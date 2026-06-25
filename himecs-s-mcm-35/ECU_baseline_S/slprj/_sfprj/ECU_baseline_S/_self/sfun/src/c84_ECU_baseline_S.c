/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c84_ECU_baseline_S.h"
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
#define c84_IN_CKECK                   (1U)
#define c84_IN_DELAY_SET1              (2U)
#define c84_IN_INIT                    (3U)
#define c84_IN_ACTION_1                (1U)
#define c84_IN_READY                   (2U)
#define c84_IN_DELAY1                  (2U)
#define c84_IN_DELAY                   (2U)
#define c84_b_IN_READY                 (3U)
#define c84_IN_DELAY_SET               (2U)
#define CALL_EVENT                     (-1)
#define c84_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c84_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c84_ECU_baseline_S(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c84_ECU_baseline_S
  (SFc84_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c84_ECU_baseline_S(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c84_ECU_baseline_S(SFc84_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c84_ECU_baseline_S
  (SFc84_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c84_ECU_baseline_S
  (SFc84_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c84_ECU_baseline_S(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c84_ECU_baseline_S(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c84_set_sim_state_side_effects_c84_ECU_baseline_S
  (SFc84_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c84_ECU_baseline_S(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c84_ECU_baseline_S(SFc84_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c84_update_jit_animation_c84_ECU_baseline_S
  (SFc84_ECU_baseline_SInstanceStruct *chartInstance);
static void c84_do_animation_call_c84_ECU_baseline_S
  (SFc84_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c84_ECU_baseline_S
  (SFc84_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c84_ECU_baseline_S(SFc84_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c84_st);
static void c84_initialize_debuginfo_c84_ECU_baseline_S
  (SFc84_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc84_ECU_baseline_S(SFc84_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c84_SD_RUP_DISC_1(SFc84_ECU_baseline_SInstanceStruct *chartInstance);
static void c84_broadcast_Timer_c84_ECU_baseline_S
  (SFc84_ECU_baseline_SInstanceStruct *chartInstance);
static uint8_T c84_emlrt_marshallIn(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c84_b_is_active_c84_ECU_baseline_S, const
  char_T *c84_identifier);
static uint8_T c84_b_emlrt_marshallIn(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c84_u, const emlrtMsgIdentifier *c84_parentId);
static uint32_T c84_c_emlrt_marshallIn(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c84_b_is_STOP_VV_ACTIVATED, const char_T
  *c84_identifier);
static uint32_T c84_d_emlrt_marshallIn(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c84_u, const emlrtMsgIdentifier *c84_parentId);
static const mxArray *c84_e_emlrt_marshallIn(SFc84_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c84_b_setSimStateSideEffectsInfo, const char_T
  *c84_identifier);
static const mxArray *c84_f_emlrt_marshallIn(SFc84_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c84_u, const emlrtMsgIdentifier *c84_parentId);
static void c84_slStringInitializeDynamicBuffers
  (SFc84_ECU_baseline_SInstanceStruct *chartInstance);
static void c84_init_sf_message_store_memory(SFc84_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c84_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c84_inData);
static void c84_g_emlrt_marshallIn(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c84_u, const emlrtMsgIdentifier *c84_parentId,
  real_T c84_y[5000]);
static void c84_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c84_mxArrayInData, const char_T *c84_varName, void *c84_outData);
static const mxArray *c84_sf_marshallOut_matrix600_boolean_T(void
  *chartInstanceVoid, void *c84_inData);
static void c84_h_emlrt_marshallIn(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c84_u, const emlrtMsgIdentifier *c84_parentId,
  boolean_T c84_y[600]);
static void c84_sf_marshallIn_matrix600_boolean_T(void *chartInstanceVoid, const
  mxArray *c84_mxArrayInData, const char_T *c84_varName, void *c84_outData);
static const mxArray *c84_sf_marshallOut_matrix600_real_T(void
  *chartInstanceVoid, void *c84_inData);
static void c84_i_emlrt_marshallIn(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c84_u, const emlrtMsgIdentifier *c84_parentId,
  real_T c84_y[600]);
static void c84_sf_marshallIn_matrix600_real_T(void *chartInstanceVoid, const
  mxArray *c84_mxArrayInData, const char_T *c84_varName, void *c84_outData);
static void c84_chart_data_browse_helper(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c84_ssIdNumber, const mxArray **c84_mxData, uint8_T
  *c84_isValueTooBig);
static void c84_get_ENGINE_CTRL(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c84_set_ENGINE_CTRL_legacy(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c84_set_ENGINE_CTRL(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c84_get_ENGINE_CTRL_element(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c84_elementIndex);
static void c84_set_ENGINE_CTRL_element(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c84_elementIndex);
static void init_dsm_address_info(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c84_ECU_baseline_S(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c84_doSetSimStateSideEffects = 0U;
  chartInstance->c84_setSimStateSideEffectsInfo = NULL;
  chartInstance->c84_is_active_MSS_CHARGE_AIR_PR_D1 = 0U;
  chartInstance->c84_is_MSS_CHARGE_AIR_PR_D1 = c84_IN_NO_ACTIVE_CHILD;
  chartInstance->c84_c_is_active_PRO = 0U;
  chartInstance->c84_is_PRO = c84_IN_NO_ACTIVE_CHILD;
  chartInstance->c84_temporalCounter_i1 = 0U;
  chartInstance->c84_is_active_SD_RUP_DISC_1 = 0U;
  chartInstance->c84_is_SD_RUP_DISC_1 = c84_IN_NO_ACTIVE_CHILD;
  chartInstance->c84_b_is_active_PRO = 0U;
  chartInstance->c84_c_is_PRO = c84_IN_NO_ACTIVE_CHILD;
  chartInstance->c84_temporalCounter_i3 = 0U;
  chartInstance->c84_temporalCounter_i3 = 0U;
  chartInstance->c84_is_active_STOP_VV_ACTIVATED_GRU = 0U;
  chartInstance->c84_is_active_STOP_VV_ACTIVATED = 0U;
  chartInstance->c84_is_STOP_VV_ACTIVATED = c84_IN_NO_ACTIVE_CHILD;
  chartInstance->c84_is_active_PRO = 0U;
  chartInstance->c84_b_is_PRO = c84_IN_NO_ACTIVE_CHILD;
  chartInstance->c84_temporalCounter_i2 = 0U;
  chartInstance->c84_is_active_c84_ECU_baseline_S = 0U;
  c84_initialize_debuginfo_c84_ECU_baseline_S(chartInstance);
}

static void initialize_params_c84_ECU_baseline_S
  (SFc84_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c84_ECU_baseline_S(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c84_ECU_baseline_S(SFc84_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c84_ECU_baseline_S
  (SFc84_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c84_e_postfixPredicateTree[9] = { 0, 1, -3, 2, -3, 3, -3,
    4, -3 };

  static const int32_T c84_o_postfixPredicateTree[8] = { 0, 1, -1, -3, 2, 3, -2,
    -3 };

  static const int32_T c84_i_postfixPredicateTree[7] = { 0, 1, -2, 2, -3, 3, -3
  };

  static const int32_T c84_d_relationalopEps[4] = { 0, 0, -1, -1 };

  static const int32_T c84_d_relationalopType[4] = { 0, 0, 0, 5 };

  static const int32_T c84_d_relopTxtEndIdx[4] = { 43, 71, 133, 190 };

  static const int32_T c84_d_relopTxtStartIdx[4] = { 3, 50, 97, 139 };

  static const int32_T c84_c_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c84_h_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c84_l_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c84_m_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c84_n_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c84_p_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c84_g_relationalopEps[2] = { 0, 0 };

  static const int32_T c84_g_relationalopType[2] = { 0, 0 };

  static const int32_T c84_g_relopTxtEndIdx[2] = { 60, 100 };

  static const int32_T c84_g_relopTxtStartIdx[2] = { 46, 66 };

  static const int32_T c84_j_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c84_j_relationalopEps[2] = { 0, 0 };

  static const int32_T c84_j_relationalopType[2] = { 0, 0 };

  static const int32_T c84_j_relopTxtEndIdx[2] = { 28, 70 };

  static const int32_T c84_j_relopTxtStartIdx[2] = { 2, 34 };

  static const int32_T c84_k_relationalopEps[2] = { 0, 0 };

  static const int32_T c84_k_relationalopType[2] = { 0, 0 };

  static const int32_T c84_k_relopTxtEndIdx[2] = { 28, 70 };

  static const int32_T c84_k_relopTxtStartIdx[2] = { 2, 34 };

  static const int32_T c84_l_relationalopEps[2] = { 0, 0 };

  static const int32_T c84_l_relationalopType[2] = { 0, 0 };

  static const int32_T c84_l_relopTxtEndIdx[2] = { 33, 66 };

  static const int32_T c84_l_relopTxtStartIdx[2] = { 1, 39 };

  static const int32_T c84_r_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c84_b_postfixPredicateTree[1] = { 0 };

  static const int32_T c84_b_relationalopEps[1] = { -1 };

  static const int32_T c84_b_relationalopType[1] = { 0 };

  static const int32_T c84_b_relopTxtEndIdx[1] = { 34 };

  static const int32_T c84_b_relopTxtStartIdx[1] = { 2 };

  static const int32_T c84_c_relationalopEps[1] = { 0 };

  static const int32_T c84_c_relationalopType[1] = { 0 };

  static const int32_T c84_c_relopTxtEndIdx[1] = { 39 };

  static const int32_T c84_c_relopTxtStartIdx[1] = { 1 };

  static const int32_T c84_d_postfixPredicateTree[1] = { 0 };

  static const int32_T c84_e_relationalopEps[1] = { 0 };

  static const int32_T c84_e_relationalopType[1] = { 0 };

  static const int32_T c84_e_relopTxtEndIdx[1] = { 29 };

  static const int32_T c84_e_relopTxtStartIdx[1] = { 1 };

  static const int32_T c84_f_postfixPredicateTree[1] = { 0 };

  static const int32_T c84_f_relationalopEps[1] = { 0 };

  static const int32_T c84_f_relationalopType[1] = { 0 };

  static const int32_T c84_f_relopTxtEndIdx[1] = { 29 };

  static const int32_T c84_f_relopTxtStartIdx[1] = { 1 };

  static const int32_T c84_g_postfixPredicateTree[1] = { 0 };

  static const int32_T c84_h_relationalopEps[1] = { 0 };

  static const int32_T c84_h_relationalopType[1] = { 0 };

  static const int32_T c84_h_relopTxtEndIdx[1] = { 36 };

  static const int32_T c84_h_relopTxtStartIdx[1] = { 3 };

  static const int32_T c84_i_relationalopEps[1] = { 0 };

  static const int32_T c84_i_relationalopType[1] = { 0 };

  static const int32_T c84_i_relopTxtEndIdx[1] = { 35 };

  static const int32_T c84_i_relopTxtStartIdx[1] = { 2 };

  static const int32_T c84_k_postfixPredicateTree[1] = { 0 };

  static const int32_T c84_m_relationalopEps[1] = { 0 };

  static const int32_T c84_m_relationalopType[1] = { 0 };

  static const int32_T c84_m_relopTxtEndIdx[1] = { 29 };

  static const int32_T c84_m_relopTxtStartIdx[1] = { 2 };

  static const int32_T c84_n_relationalopEps[1] = { 0 };

  static const int32_T c84_n_relationalopType[1] = { 0 };

  static const int32_T c84_n_relopTxtEndIdx[1] = { 30 };

  static const int32_T c84_n_relopTxtStartIdx[1] = { 3 };

  static const int32_T c84_postfixPredicateTree[1] = { 0 };

  static const int32_T c84_q_postfixPredicateTree[1] = { 0 };

  static const int32_T c84_relationalopEps[1] = { -1 };

  static const int32_T c84_relationalopType[1] = { 0 };

  static const int32_T c84_relopTxtEndIdx[1] = { 34 };

  static const int32_T c84_relopTxtStartIdx[1] = { 2 };

  static const uint32_T c84_e_transitionTxtEndIdx[5] = { 43U, 71U, 91U, 133U,
    190U };

  static const uint32_T c84_e_transitionTxtStartIdx[5] = { 3U, 50U, 77U, 97U,
    139U };

  static const uint32_T c84_i_transitionTxtEndIdx[4] = { 20U, 40U, 60U, 100U };

  static const uint32_T c84_i_transitionTxtStartIdx[4] = { 2U, 24U, 46U, 66U };

  static const uint32_T c84_o_transitionTxtEndIdx[4] = { 33U, 66U, 89U, 113U };

  static const uint32_T c84_o_transitionTxtStartIdx[4] = { 1U, 39U, 73U, 95U };

  static const uint32_T c84_c_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c84_c_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c84_h_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c84_h_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c84_l_transitionTxtEndIdx[2] = { 28U, 70U };

  static const uint32_T c84_l_transitionTxtStartIdx[2] = { 2U, 34U };

  static const uint32_T c84_m_transitionTxtEndIdx[2] = { 28U, 70U };

  static const uint32_T c84_m_transitionTxtStartIdx[2] = { 2U, 34U };

  static const uint32_T c84_n_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c84_n_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c84_p_transitionTxtEndIdx[2] = { 43U, 44U };

  static const uint32_T c84_p_transitionTxtStartIdx[2] = { 38U, 0U };

  static const uint32_T c84_b_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c84_b_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c84_d_transitionTxtEndIdx[1] = { 39U };

  static const uint32_T c84_d_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c84_f_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c84_f_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c84_g_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c84_g_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c84_j_transitionTxtEndIdx[1] = { 36U };

  static const uint32_T c84_j_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c84_k_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c84_k_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c84_q_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c84_q_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c84_r_transitionTxtEndIdx[1] = { 30U };

  static const uint32_T c84_r_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c84_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c84_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c84_b_decisionTxtEndIdx = 0U;
  static const uint32_T c84_b_decisionTxtStartIdx = 0U;
  static const uint32_T c84_c_decisionTxtEndIdx = 0U;
  static const uint32_T c84_c_decisionTxtStartIdx = 0U;
  static const uint32_T c84_d_decisionTxtEndIdx = 0U;
  static const uint32_T c84_d_decisionTxtStartIdx = 0U;
  static const uint32_T c84_decisionTxtEndIdx = 0U;
  static const uint32_T c84_decisionTxtStartIdx = 0U;
  static const uint32_T c84_e_decisionTxtEndIdx = 0U;
  static const uint32_T c84_e_decisionTxtStartIdx = 0U;
  static const uint32_T c84_f_decisionTxtEndIdx = 0U;
  static const uint32_T c84_f_decisionTxtStartIdx = 0U;
  static const uint32_T c84_g_decisionTxtEndIdx = 0U;
  static const uint32_T c84_g_decisionTxtStartIdx = 0U;
  static const uint32_T c84_h_decisionTxtEndIdx = 0U;
  static const uint32_T c84_h_decisionTxtStartIdx = 0U;
  static const uint32_T c84_i_decisionTxtEndIdx = 0U;
  static const uint32_T c84_i_decisionTxtStartIdx = 0U;
  static const uint32_T c84_j_decisionTxtEndIdx = 0U;
  static const uint32_T c84_j_decisionTxtStartIdx = 0U;
  static const uint32_T c84_k_decisionTxtEndIdx = 0U;
  static const uint32_T c84_k_decisionTxtStartIdx = 0U;
  static const uint32_T c84_l_decisionTxtEndIdx = 0U;
  static const uint32_T c84_l_decisionTxtStartIdx = 0U;
  static const uint32_T c84_m_decisionTxtEndIdx = 0U;
  static const uint32_T c84_m_decisionTxtStartIdx = 0U;
  static const uint32_T c84_n_decisionTxtEndIdx = 0U;
  static const uint32_T c84_n_decisionTxtStartIdx = 0U;
  static const uint32_T c84_o_decisionTxtEndIdx = 0U;
  static const uint32_T c84_o_decisionTxtStartIdx = 0U;
  static const uint32_T c84_p_decisionTxtEndIdx = 0U;
  static const uint32_T c84_p_decisionTxtStartIdx = 0U;
  static const uint32_T c84_q_decisionTxtEndIdx = 0U;
  static const uint32_T c84_q_decisionTxtStartIdx = 0U;
  static const uint32_T c84_r_decisionTxtEndIdx = 0U;
  static const uint32_T c84_r_decisionTxtStartIdx = 0U;
  static const uint32_T c84_s_decisionTxtEndIdx = 0U;
  static const uint32_T c84_s_decisionTxtStartIdx = 0U;
  static const uint32_T c84_t_decisionTxtEndIdx = 0U;
  static const uint32_T c84_t_decisionTxtStartIdx = 0U;
  static const uint32_T c84_u_decisionTxtEndIdx = 0U;
  static const uint32_T c84_u_decisionTxtStartIdx = 0U;
  static const uint32_T c84_v_decisionTxtEndIdx = 0U;
  static const uint32_T c84_v_decisionTxtStartIdx = 0U;
  static const uint32_T c84_w_decisionTxtEndIdx = 0U;
  static const uint32_T c84_w_decisionTxtStartIdx = 0U;
  static const uint32_T c84_x_decisionTxtEndIdx = 0U;
  static const uint32_T c84_x_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c84_chart_data_browse_helper);
  chartInstance->c84_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c84_RuntimeVar,
    &chartInstance->c84_IsDebuggerActive,
    &chartInstance->c84_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c84_mlFcnLineNumber, &chartInstance->c84_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c84_covrtInstance, 24U, 1U,
    25U, 1934U);
  covrtChartInitFcn(chartInstance->c84_covrtInstance, 3U, false, false, false);
  covrtStateInitFcn(chartInstance->c84_covrtInstance, 0U, 3U, true, false, false,
                    0U, &c84_decisionTxtStartIdx, &c84_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c84_covrtInstance, 1U, 1U, false, false,
                    false, 0U, &c84_b_decisionTxtStartIdx,
                    &c84_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c84_covrtInstance, 2U, 2U, true, true, false,
                    0U, &c84_c_decisionTxtStartIdx, &c84_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c84_covrtInstance, 3U, 0U, false, false,
                    false, 0U, &c84_d_decisionTxtStartIdx,
                    &c84_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c84_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c84_e_decisionTxtStartIdx,
                    &c84_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c84_covrtInstance, 5U, 0U, false, false,
                    false, 0U, &c84_f_decisionTxtStartIdx,
                    &c84_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c84_covrtInstance, 6U, 0U, false, false,
                    false, 0U, &c84_g_decisionTxtStartIdx,
                    &c84_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c84_covrtInstance, 7U, 3U, true, false, false,
                    0U, &c84_h_decisionTxtStartIdx, &c84_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c84_covrtInstance, 8U, 1U, false, false,
                    false, 0U, &c84_i_decisionTxtStartIdx,
                    &c84_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c84_covrtInstance, 9U, 3U, true, true, false,
                    0U, &c84_j_decisionTxtStartIdx, &c84_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c84_covrtInstance, 10U, 0U, false, false,
                    false, 0U, &c84_k_decisionTxtStartIdx,
                    &c84_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c84_covrtInstance, 11U, 0U, false, false,
                    false, 0U, &c84_l_decisionTxtStartIdx,
                    &c84_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c84_covrtInstance, 12U, 0U, false, false,
                    false, 0U, &c84_m_decisionTxtStartIdx,
                    &c84_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c84_covrtInstance, 13U, 0U, false, false,
                    false, 0U, &c84_n_decisionTxtStartIdx,
                    &c84_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c84_covrtInstance, 14U, 0U, false, false,
                    false, 0U, &c84_o_decisionTxtStartIdx,
                    &c84_o_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c84_covrtInstance, 15U, 1U, false, false,
                    false, 0U, &c84_p_decisionTxtStartIdx,
                    &c84_p_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c84_covrtInstance, 16U, 3U, true, false,
                    false, 0U, &c84_q_decisionTxtStartIdx,
                    &c84_q_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c84_covrtInstance, 17U, 1U, false, false,
                    false, 0U, &c84_r_decisionTxtStartIdx,
                    &c84_r_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c84_covrtInstance, 18U, 3U, true, true, false,
                    0U, &c84_s_decisionTxtStartIdx, &c84_s_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c84_covrtInstance, 19U, 0U, false, false,
                    false, 0U, &c84_t_decisionTxtStartIdx,
                    &c84_t_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c84_covrtInstance, 20U, 0U, false, false,
                    false, 0U, &c84_u_decisionTxtStartIdx,
                    &c84_u_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c84_covrtInstance, 21U, 0U, false, false,
                    false, 0U, &c84_v_decisionTxtStartIdx,
                    &c84_v_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c84_covrtInstance, 22U, 0U, false, false,
                    false, 0U, &c84_w_decisionTxtStartIdx,
                    &c84_w_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c84_covrtInstance, 23U, 0U, false, false,
                    false, 0U, &c84_x_decisionTxtStartIdx,
                    &c84_x_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c84_covrtInstance, 18U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c84_covrtInstance, 19U, 1,
                    c84_transitionTxtStartIdx, c84_transitionTxtEndIdx, 1U,
                    c84_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c84_covrtInstance, 19U, 1,
    c84_relopTxtStartIdx, c84_relopTxtEndIdx, c84_relationalopEps,
    c84_relationalopType);
  covrtTransInitFcn(chartInstance->c84_covrtInstance, 20U, 1,
                    c84_b_transitionTxtStartIdx, c84_b_transitionTxtEndIdx, 1U,
                    c84_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c84_covrtInstance, 20U, 1,
    c84_b_relopTxtStartIdx, c84_b_relopTxtEndIdx, c84_b_relationalopEps,
    c84_b_relationalopType);
  covrtTransInitFcn(chartInstance->c84_covrtInstance, 21U, 2,
                    c84_c_transitionTxtStartIdx, c84_c_transitionTxtEndIdx, 3U,
                    c84_c_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c84_covrtInstance, 22U, 1,
                    c84_d_transitionTxtStartIdx, c84_d_transitionTxtEndIdx, 1U,
                    c84_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c84_covrtInstance, 22U, 1,
    c84_c_relopTxtStartIdx, c84_c_relopTxtEndIdx, c84_c_relationalopEps,
    c84_c_relationalopType);
  covrtTransInitFcn(chartInstance->c84_covrtInstance, 23U, 5,
                    c84_e_transitionTxtStartIdx, c84_e_transitionTxtEndIdx, 9U,
                    c84_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c84_covrtInstance, 23U, 4,
    c84_d_relopTxtStartIdx, c84_d_relopTxtEndIdx, c84_d_relationalopEps,
    c84_d_relationalopType);
  covrtTransInitFcn(chartInstance->c84_covrtInstance, 24U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c84_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c84_covrtInstance, 1U, 1,
                    c84_f_transitionTxtStartIdx, c84_f_transitionTxtEndIdx, 1U,
                    c84_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c84_covrtInstance, 1U, 1,
    c84_e_relopTxtStartIdx, c84_e_relopTxtEndIdx, c84_e_relationalopEps,
    c84_e_relationalopType);
  covrtTransInitFcn(chartInstance->c84_covrtInstance, 2U, 1,
                    c84_g_transitionTxtStartIdx, c84_g_transitionTxtEndIdx, 1U,
                    c84_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c84_covrtInstance, 2U, 1,
    c84_f_relopTxtStartIdx, c84_f_relopTxtEndIdx, c84_f_relationalopEps,
    c84_f_relationalopType);
  covrtTransInitFcn(chartInstance->c84_covrtInstance, 3U, 2,
                    c84_h_transitionTxtStartIdx, c84_h_transitionTxtEndIdx, 3U,
                    c84_h_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c84_covrtInstance, 4U, 4,
                    c84_i_transitionTxtStartIdx, c84_i_transitionTxtEndIdx, 7U,
                    c84_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c84_covrtInstance, 4U, 2,
    c84_g_relopTxtStartIdx, c84_g_relopTxtEndIdx, c84_g_relationalopEps,
    c84_g_relationalopType);
  covrtTransInitFcn(chartInstance->c84_covrtInstance, 5U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c84_covrtInstance, 6U, 1,
                    c84_j_transitionTxtStartIdx, c84_j_transitionTxtEndIdx, 2U,
                    c84_j_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c84_covrtInstance, 6U, 1,
    c84_h_relopTxtStartIdx, c84_h_relopTxtEndIdx, c84_h_relationalopEps,
    c84_h_relationalopType);
  covrtTransInitFcn(chartInstance->c84_covrtInstance, 7U, 1,
                    c84_k_transitionTxtStartIdx, c84_k_transitionTxtEndIdx, 1U,
                    c84_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c84_covrtInstance, 7U, 1,
    c84_i_relopTxtStartIdx, c84_i_relopTxtEndIdx, c84_i_relationalopEps,
    c84_i_relationalopType);
  covrtTransInitFcn(chartInstance->c84_covrtInstance, 8U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c84_covrtInstance, 9U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c84_covrtInstance, 10U, 2,
                    c84_l_transitionTxtStartIdx, c84_l_transitionTxtEndIdx, 3U,
                    c84_l_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c84_covrtInstance, 10U, 2,
    c84_j_relopTxtStartIdx, c84_j_relopTxtEndIdx, c84_j_relationalopEps,
    c84_j_relationalopType);
  covrtTransInitFcn(chartInstance->c84_covrtInstance, 11U, 2,
                    c84_m_transitionTxtStartIdx, c84_m_transitionTxtEndIdx, 3U,
                    c84_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c84_covrtInstance, 11U, 2,
    c84_k_relopTxtStartIdx, c84_k_relopTxtEndIdx, c84_k_relationalopEps,
    c84_k_relationalopType);
  covrtTransInitFcn(chartInstance->c84_covrtInstance, 12U, 2,
                    c84_n_transitionTxtStartIdx, c84_n_transitionTxtEndIdx, 3U,
                    c84_n_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c84_covrtInstance, 13U, 4,
                    c84_o_transitionTxtStartIdx, c84_o_transitionTxtEndIdx, 8U,
                    c84_o_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c84_covrtInstance, 13U, 2,
    c84_l_relopTxtStartIdx, c84_l_relopTxtEndIdx, c84_l_relationalopEps,
    c84_l_relationalopType);
  covrtTransInitFcn(chartInstance->c84_covrtInstance, 14U, 2,
                    c84_p_transitionTxtStartIdx, c84_p_transitionTxtEndIdx, 3U,
                    c84_p_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c84_covrtInstance, 15U, 1,
                    c84_q_transitionTxtStartIdx, c84_q_transitionTxtEndIdx, 1U,
                    c84_q_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c84_covrtInstance, 15U, 1,
    c84_m_relopTxtStartIdx, c84_m_relopTxtEndIdx, c84_m_relationalopEps,
    c84_m_relationalopType);
  covrtTransInitFcn(chartInstance->c84_covrtInstance, 16U, 1,
                    c84_r_transitionTxtStartIdx, c84_r_transitionTxtEndIdx, 2U,
                    c84_r_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c84_covrtInstance, 16U, 1,
    c84_n_relopTxtStartIdx, c84_n_relopTxtEndIdx, c84_n_relationalopEps,
    c84_n_relationalopType);
  covrtTransInitFcn(chartInstance->c84_covrtInstance, 17U, 0, NULL, NULL, 0U,
                    NULL);
}

static void mdl_cleanup_runtime_resources_c84_ECU_baseline_S
  (SFc84_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c84_RuntimeVar);
  sf_mex_destroy(&chartInstance->c84_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c84_covrtInstance);
}

static void enable_c84_ECU_baseline_S(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c84_ECU_baseline_S(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c84_set_sim_state_side_effects_c84_ECU_baseline_S
  (SFc84_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c84_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c84_is_STOP_VV_ACTIVATED == c84_IN_DELAY1) &&
        (sf_mex_sub(chartInstance->c84_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 9) == 0.0)) {
      chartInstance->c84_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c84_c_is_PRO == c84_IN_DELAY) && (sf_mex_sub
         (chartInstance->c84_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 15) == 0.0)) {
      chartInstance->c84_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c84_is_SD_RUP_DISC_1 == c84_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c84_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 17) == 0.0)) {
      chartInstance->c84_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c84_is_MSS_CHARGE_AIR_PR_D1 == c84_IN_DELAY_SET1) &&
        (sf_mex_sub(chartInstance->c84_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 24) == 0.0)) {
      chartInstance->c84_temporalCounter_i1 = 0U;
    }

    chartInstance->c84_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c84_ECU_baseline_S(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  c84_set_sim_state_side_effects_c84_ECU_baseline_S(chartInstance);
  chartInstance->c84_JITTransitionAnimation[0] = 0U;
  chartInstance->c84_JITTransitionAnimation[1] = 0U;
  chartInstance->c84_JITTransitionAnimation[2] = 0U;
  chartInstance->c84_JITTransitionAnimation[3] = 0U;
  chartInstance->c84_JITTransitionAnimation[4] = 0U;
  chartInstance->c84_JITTransitionAnimation[5] = 0U;
  chartInstance->c84_JITTransitionAnimation[6] = 0U;
  chartInstance->c84_JITTransitionAnimation[7] = 0U;
  chartInstance->c84_JITTransitionAnimation[8] = 0U;
  chartInstance->c84_JITTransitionAnimation[9] = 0U;
  chartInstance->c84_JITTransitionAnimation[10] = 0U;
  chartInstance->c84_JITTransitionAnimation[11] = 0U;
  chartInstance->c84_JITTransitionAnimation[12] = 0U;
  chartInstance->c84_JITTransitionAnimation[13] = 0U;
  chartInstance->c84_JITTransitionAnimation[14] = 0U;
  chartInstance->c84_JITTransitionAnimation[15] = 0U;
  chartInstance->c84_JITTransitionAnimation[16] = 0U;
  chartInstance->c84_JITTransitionAnimation[17] = 0U;
  chartInstance->c84_JITTransitionAnimation[18] = 0U;
  chartInstance->c84_JITTransitionAnimation[19] = 0U;
  chartInstance->c84_JITTransitionAnimation[20] = 0U;
  chartInstance->c84_JITTransitionAnimation[21] = 0U;
  chartInstance->c84_JITTransitionAnimation[22] = 0U;
  chartInstance->c84_JITTransitionAnimation[23] = 0U;
  chartInstance->c84_JITTransitionAnimation[24] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c84_covrtInstance, 651U,
                    *chartInstance->c84_AI_SPEED);
  if (chartInstance->c84_temporalCounter_i1 < MAX_uint32_T) {
    chartInstance->c84_temporalCounter_i1++;
  }

  if (chartInstance->c84_temporalCounter_i2 < MAX_uint32_T) {
    chartInstance->c84_temporalCounter_i2++;
  }

  if (chartInstance->c84_temporalCounter_i3 < MAX_uint32_T) {
    chartInstance->c84_temporalCounter_i3++;
  }

  c84_broadcast_Timer_c84_ECU_baseline_S(chartInstance);
  c84_update_jit_animation_c84_ECU_baseline_S(chartInstance);
  c84_do_animation_call_c84_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c84_ECU_baseline_S(SFc84_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c84_update_jit_animation_c84_ECU_baseline_S
  (SFc84_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c84_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c84_is_active_STOP_VV_ACTIVATED_GRU == 1U);
  chartInstance->c84_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c84_is_active_STOP_VV_ACTIVATED == 1U);
  chartInstance->c84_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c84_is_STOP_VV_ACTIVATED == c84_IN_INIT);
  chartInstance->c84_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c84_is_STOP_VV_ACTIVATED == c84_IN_DELAY1);
  chartInstance->c84_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c84_is_STOP_VV_ACTIVATED == c84_IN_CKECK);
  chartInstance->c84_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c84_is_active_PRO == 1U);
  chartInstance->c84_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c84_b_is_PRO == c84_IN_ACTION_1);
  chartInstance->c84_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c84_b_is_PRO == c84_IN_DELAY);
  chartInstance->c84_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c84_b_is_PRO == c84_b_IN_READY);
  chartInstance->c84_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c84_is_active_SD_RUP_DISC_1 == 1U);
  chartInstance->c84_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c84_is_SD_RUP_DISC_1 == c84_IN_INIT);
  chartInstance->c84_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c84_is_SD_RUP_DISC_1 == c84_IN_DELAY_SET);
  chartInstance->c84_JITStateAnimation[12U] = (uint8_T)
    (chartInstance->c84_is_SD_RUP_DISC_1 == c84_IN_CKECK);
  chartInstance->c84_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c84_b_is_active_PRO == 1U);
  chartInstance->c84_JITStateAnimation[14U] = (uint8_T)
    (chartInstance->c84_c_is_PRO == c84_IN_ACTION_1);
  chartInstance->c84_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c84_c_is_PRO == c84_IN_DELAY);
  chartInstance->c84_JITStateAnimation[16U] = (uint8_T)
    (chartInstance->c84_c_is_PRO == c84_b_IN_READY);
  chartInstance->c84_JITStateAnimation[17U] = (uint8_T)
    (chartInstance->c84_is_active_MSS_CHARGE_AIR_PR_D1 == 1U);
  chartInstance->c84_JITStateAnimation[18U] = (uint8_T)
    (chartInstance->c84_is_MSS_CHARGE_AIR_PR_D1 == c84_IN_INIT);
  chartInstance->c84_JITStateAnimation[19U] = (uint8_T)
    (chartInstance->c84_is_MSS_CHARGE_AIR_PR_D1 == c84_IN_DELAY_SET1);
  chartInstance->c84_JITStateAnimation[20U] = (uint8_T)
    (chartInstance->c84_is_MSS_CHARGE_AIR_PR_D1 == c84_IN_CKECK);
  chartInstance->c84_JITStateAnimation[21U] = (uint8_T)
    (chartInstance->c84_c_is_active_PRO == 1U);
  chartInstance->c84_JITStateAnimation[22U] = (uint8_T)
    (chartInstance->c84_is_PRO == c84_IN_ACTION_1);
  chartInstance->c84_JITStateAnimation[23U] = (uint8_T)
    (chartInstance->c84_is_PRO == c84_IN_READY);
}

static void c84_do_animation_call_c84_ECU_baseline_S
  (SFc84_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c84_ECU_baseline_S
  (SFc84_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c84_b_y = NULL;
  const mxArray *c84_c_y = NULL;
  const mxArray *c84_d_y = NULL;
  const mxArray *c84_e_y = NULL;
  const mxArray *c84_f_y = NULL;
  const mxArray *c84_g_y = NULL;
  const mxArray *c84_h_y = NULL;
  const mxArray *c84_i_y = NULL;
  const mxArray *c84_j_y = NULL;
  const mxArray *c84_k_y = NULL;
  const mxArray *c84_l_y = NULL;
  const mxArray *c84_m_y = NULL;
  const mxArray *c84_n_y = NULL;
  const mxArray *c84_o_y = NULL;
  const mxArray *c84_p_y = NULL;
  const mxArray *c84_q_y = NULL;
  const mxArray *c84_r_y = NULL;
  const mxArray *c84_st;
  const mxArray *c84_y = NULL;
  c84_st = NULL;
  c84_st = NULL;
  c84_y = NULL;
  sf_mex_assign(&c84_y, sf_mex_createcellmatrix(17, 1), false);
  c84_b_y = NULL;
  sf_mex_assign(&c84_b_y, sf_mex_create("y",
    &chartInstance->c84_is_active_c84_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c84_y, 0, c84_b_y);
  c84_c_y = NULL;
  sf_mex_assign(&c84_c_y, sf_mex_create("y",
    &chartInstance->c84_is_active_STOP_VV_ACTIVATED_GRU, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c84_y, 1, c84_c_y);
  c84_d_y = NULL;
  sf_mex_assign(&c84_d_y, sf_mex_create("y",
    &chartInstance->c84_is_active_STOP_VV_ACTIVATED, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c84_y, 2, c84_d_y);
  c84_e_y = NULL;
  sf_mex_assign(&c84_e_y, sf_mex_create("y", &chartInstance->c84_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c84_y, 3, c84_e_y);
  c84_f_y = NULL;
  sf_mex_assign(&c84_f_y, sf_mex_create("y",
    &chartInstance->c84_is_active_SD_RUP_DISC_1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c84_y, 4, c84_f_y);
  c84_g_y = NULL;
  sf_mex_assign(&c84_g_y, sf_mex_create("y", &chartInstance->c84_b_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c84_y, 5, c84_g_y);
  c84_h_y = NULL;
  sf_mex_assign(&c84_h_y, sf_mex_create("y",
    &chartInstance->c84_is_active_MSS_CHARGE_AIR_PR_D1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c84_y, 6, c84_h_y);
  c84_i_y = NULL;
  sf_mex_assign(&c84_i_y, sf_mex_create("y", &chartInstance->c84_c_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c84_y, 7, c84_i_y);
  c84_j_y = NULL;
  sf_mex_assign(&c84_j_y, sf_mex_create("y",
    &chartInstance->c84_is_STOP_VV_ACTIVATED, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c84_y, 8, c84_j_y);
  c84_k_y = NULL;
  sf_mex_assign(&c84_k_y, sf_mex_create("y", &chartInstance->c84_b_is_PRO, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c84_y, 9, c84_k_y);
  c84_l_y = NULL;
  sf_mex_assign(&c84_l_y, sf_mex_create("y",
    &chartInstance->c84_is_SD_RUP_DISC_1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c84_y, 10, c84_l_y);
  c84_m_y = NULL;
  sf_mex_assign(&c84_m_y, sf_mex_create("y", &chartInstance->c84_c_is_PRO, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c84_y, 11, c84_m_y);
  c84_n_y = NULL;
  sf_mex_assign(&c84_n_y, sf_mex_create("y",
    &chartInstance->c84_is_MSS_CHARGE_AIR_PR_D1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c84_y, 12, c84_n_y);
  c84_o_y = NULL;
  sf_mex_assign(&c84_o_y, sf_mex_create("y", &chartInstance->c84_is_PRO, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c84_y, 13, c84_o_y);
  c84_p_y = NULL;
  sf_mex_assign(&c84_p_y, sf_mex_create("y",
    &chartInstance->c84_temporalCounter_i2, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c84_y, 14, c84_p_y);
  c84_q_y = NULL;
  sf_mex_assign(&c84_q_y, sf_mex_create("y",
    &chartInstance->c84_temporalCounter_i1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c84_y, 15, c84_q_y);
  c84_r_y = NULL;
  sf_mex_assign(&c84_r_y, sf_mex_create("y",
    &chartInstance->c84_temporalCounter_i3, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c84_y, 16, c84_r_y);
  sf_mex_assign(&c84_st, c84_y, false);
  return c84_st;
}

static void set_sim_state_c84_ECU_baseline_S(SFc84_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c84_st)
{
  const mxArray *c84_u;
  chartInstance->c84_doneDoubleBufferReInit = true;
  c84_u = sf_mex_dup(c84_st);
  chartInstance->c84_is_active_c84_ECU_baseline_S = c84_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c84_u, 0)),
     "is_active_c84_ECU_baseline_S");
  chartInstance->c84_is_active_STOP_VV_ACTIVATED_GRU = c84_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c84_u, 1)),
     "is_active_STOP_VV_ACTIVATED_GRU");
  chartInstance->c84_is_active_STOP_VV_ACTIVATED = c84_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c84_u, 2)),
     "is_active_STOP_VV_ACTIVATED");
  chartInstance->c84_is_active_PRO = c84_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c84_u, 3)), "is_active_PRO");
  chartInstance->c84_is_active_SD_RUP_DISC_1 = c84_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c84_u, 4)),
     "is_active_SD_RUP_DISC_1");
  chartInstance->c84_b_is_active_PRO = c84_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c84_u, 5)), "is_active_PRO");
  chartInstance->c84_is_active_MSS_CHARGE_AIR_PR_D1 = c84_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c84_u, 6)),
     "is_active_MSS_CHARGE_AIR_PR_D1");
  chartInstance->c84_c_is_active_PRO = c84_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c84_u, 7)), "is_active_PRO");
  chartInstance->c84_is_STOP_VV_ACTIVATED = c84_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c84_u, 8)), "is_STOP_VV_ACTIVATED");
  chartInstance->c84_b_is_PRO = c84_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c84_u, 9)), "is_PRO");
  chartInstance->c84_is_SD_RUP_DISC_1 = c84_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c84_u, 10)), "is_SD_RUP_DISC_1");
  chartInstance->c84_c_is_PRO = c84_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c84_u, 11)), "is_PRO");
  chartInstance->c84_is_MSS_CHARGE_AIR_PR_D1 = c84_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c84_u, 12)),
     "is_MSS_CHARGE_AIR_PR_D1");
  chartInstance->c84_is_PRO = c84_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c84_u, 13)), "is_PRO");
  chartInstance->c84_temporalCounter_i2 = c84_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c84_u, 14)), "temporalCounter_i2");
  chartInstance->c84_temporalCounter_i1 = c84_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c84_u, 15)), "temporalCounter_i1");
  chartInstance->c84_temporalCounter_i3 = c84_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c84_u, 16)), "temporalCounter_i3");
  sf_mex_assign(&chartInstance->c84_setSimStateSideEffectsInfo,
                c84_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c84_u, 17)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c84_u);
  chartInstance->c84_doSetSimStateSideEffects = 1U;
  c84_update_jit_animation_c84_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c84_st);
}

static void c84_initialize_debuginfo_c84_ECU_baseline_S
  (SFc84_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c84_sv[3] = { "CPARA", "CSF_EN", "CSF_T" };

  int32_T c84_i;
  int32_T c84_i1;
  uint32_T c84_uv[3];
  uint32_T c84_uv1[3];
  void *c84_rv[3];
  void *c84_rv1[3];
  void *c84_rv2[3];
  c84_rv[0] = (void *)&c84_sf_marshallIn_matrix5000_real_T;
  c84_rv[1] = (void *)&c84_sf_marshallIn_matrix600_boolean_T;
  c84_rv[2] = (void *)&c84_sf_marshallIn_matrix600_real_T;
  c84_rv1[0] = (void *)&c84_sf_marshallOut_matrix5000_real_T;
  c84_rv1[1] = (void *)&c84_sf_marshallOut_matrix600_boolean_T;
  c84_rv1[2] = (void *)&c84_sf_marshallOut_matrix600_real_T;
  c84_rv2[0] = (void *)chartInstance->c84_CPARA;
  c84_rv2[1] = (void *)chartInstance->c84_CSF_EN;
  c84_rv2[2] = (void *)chartInstance->c84_CSF_T;
  for (c84_i = 0; c84_i < 3; c84_i++) {
    c84_uv[c84_i] = 0U;
  }

  for (c84_i1 = 0; c84_i1 < 3; c84_i1++) {
    c84_uv1[c84_i1] = 0U;
  }

  sfListenerPushScopeForChartJitOff(chartInstance->c84_RuntimeVar, 0U, 3U,
    c84_sv, c84_uv, &c84_rv2[0U], &c84_rv1[0U], &c84_rv[0U], c84_uv1);
}

static void initSimStructsc84_ECU_baseline_S(SFc84_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c84_SD_RUP_DISC_1(SFc84_ECU_baseline_SInstanceStruct *chartInstance)
{
  uint32_T c84_u;
  int16_T c84_i;
  int16_T c84_i1;
  int16_T c84_i2;
  int16_T c84_i3;
  int16_T c84_i4;
  int16_T c84_i5;
  int16_T c84_i6;
  int16_T c84_i7;
  boolean_T c84_b_out;
  boolean_T c84_b_temp;
  boolean_T c84_c_out;
  boolean_T c84_c_temp;
  boolean_T c84_d_out;
  boolean_T c84_d_temp;
  boolean_T c84_e_out;
  boolean_T c84_e_temp;
  boolean_T c84_f_out;
  boolean_T c84_f_temp;
  boolean_T c84_g_out;
  boolean_T c84_g_temp;
  boolean_T c84_out;
  boolean_T c84_temp;
  switch (chartInstance->c84_is_SD_RUP_DISC_1) {
   case c84_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 7, 0, c84_IN_CKECK);
    c84_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
      (chartInstance->S, 18050U, 1, 12, 345U, (int32_T)SD_RUP_DISC_1, 0, 139)];
    c84_temp = covrtCondUpdateFcn(chartInstance->c84_covrtInstance, 5U, 13U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c84_covrtInstance, 5U,
      13U, 0U, (real_T)c84_i, 1.0, 0, 0U, c84_i == 1) != 0U);
    if (c84_temp) {
      c84_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 18050U, 39, 3, 137U, (int32_T)DI_ACM_RUP_DISC_1, 0,
         139)];
      c84_temp = !covrtCondUpdateFcn(chartInstance->c84_covrtInstance, 5U, 13U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c84_covrtInstance, 5U, 13U, 1U, (real_T)c84_i2, 0.0, 0,
         0U, c84_i2 == 0) != 0U);
    }

    c84_d_temp = c84_temp;
    if (c84_d_temp) {
      c84_e_temp = covrtCondUpdateFcn(chartInstance->c84_covrtInstance, 5U, 13U,
        2, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
      if (!c84_e_temp) {
        c84_e_temp = covrtCondUpdateFcn(chartInstance->c84_covrtInstance, 5U,
          13U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
      }

      c84_d_temp = c84_e_temp;
    }

    c84_c_out = covrtTransitionDecUpdateFcn(chartInstance->c84_covrtInstance, 5U,
      13U, 0U, c84_d_temp != 0U);
    if (c84_c_out) {
      chartInstance->c84_JITTransitionAnimation[13U] = 1U;
      switch (chartInstance->c84_c_is_PRO) {
       case c84_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 9, 1,
                          c84_IN_ACTION_1);
        chartInstance->c84_c_is_PRO = c84_IN_NO_ACTIVE_CHILD;
        break;

       case c84_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 9, 1,
                          c84_IN_DELAY);
        chartInstance->c84_c_is_PRO = c84_IN_NO_ACTIVE_CHILD;
        break;

       case c84_b_IN_READY:
        covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 9, 1,
                          c84_b_IN_READY);
        chartInstance->c84_c_is_PRO = c84_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 9, 1, 0);
        chartInstance->c84_c_is_PRO = c84_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c84_b_is_active_PRO = 0U;
      chartInstance->c84_is_SD_RUP_DISC_1 = c84_IN_NO_ACTIVE_CHILD;
      chartInstance->c84_is_SD_RUP_DISC_1 = c84_IN_DELAY_SET;
      chartInstance->c84_temporalCounter_i3 = 0U;
    } else {
      c84_i4 = (int16_T)(*chartInstance->c84_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 18048U, 2, 6, 0U, (int32_T)P_SD_RUP_DISC_1, 0, 599)];
      c84_f_temp = covrtCondUpdateFcn(chartInstance->c84_covrtInstance, 5U, 11U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c84_covrtInstance, 5U, 11U, 0U, (real_T)c84_i4, 0.0, 0,
         0U, c84_i4 == 0) != 0U);
      if (!c84_f_temp) {
        c84_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 18048U, 34, 12, 284U, (int32_T)AL_ACP_1KA09_DI01, 0,
           699)];
        c84_f_temp = covrtCondUpdateFcn(chartInstance->c84_covrtInstance, 5U,
          11U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c84_covrtInstance, 5U, 11U, 1U, (real_T)c84_i5, 1.0, 0,
           0U, c84_i5 == 1) != 0U);
      }

      c84_d_out = covrtTransitionDecUpdateFcn(chartInstance->c84_covrtInstance,
        5U, 11U, 0U, c84_f_temp != 0U);
      if (c84_d_out) {
        chartInstance->c84_JITTransitionAnimation[11U] = 1U;
        switch (chartInstance->c84_c_is_PRO) {
         case c84_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 9, 1,
                            c84_IN_ACTION_1);
          chartInstance->c84_c_is_PRO = c84_IN_NO_ACTIVE_CHILD;
          break;

         case c84_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 9, 1,
                            c84_IN_DELAY);
          chartInstance->c84_c_is_PRO = c84_IN_NO_ACTIVE_CHILD;
          break;

         case c84_b_IN_READY:
          covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 9, 1,
                            c84_b_IN_READY);
          chartInstance->c84_c_is_PRO = c84_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 9, 1, 0);
          chartInstance->c84_c_is_PRO = c84_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c84_b_is_active_PRO = 0U;
        chartInstance->c84_is_SD_RUP_DISC_1 = c84_IN_NO_ACTIVE_CHILD;
        chartInstance->c84_is_SD_RUP_DISC_1 = c84_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
          (chartInstance->S, 18051U, 10, 12, 345U, (int32_T)SD_RUP_DISC_1, 0,
           139)] = false;
      } else {
        switch (chartInstance->c84_c_is_PRO) {
         case c84_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 9, 0,
                            c84_IN_ACTION_1);
          break;

         case c84_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 9, 0,
                            c84_IN_DELAY);
          c84_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 18057U, 3, 3, 137U, (int32_T)DI_ACM_RUP_DISC_1, 0,
             139)];
          c84_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c84_covrtInstance, 5U, 16U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c84_covrtInstance, 5U, 16U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c84_covrtInstance, 5U,
                16U, 0U, (real_T)c84_i6, 0.0, 0, 0U, c84_i6 == 0) != 0U)) != 0U);
          if (c84_e_out) {
            chartInstance->c84_JITTransitionAnimation[16U] = 1U;
            chartInstance->c84_c_is_PRO = c84_IN_NO_ACTIVE_CHILD;
            chartInstance->c84_c_is_PRO = c84_b_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 18055U, (real_T)
              (uint32_T)((*chartInstance->c84_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 18055U, 0, 5, 0U, (int32_T)
                          P_SD_RUP_DISC_1, 0, 599)] * TICK_20), 0.0);
            c84_g_temp = covrtCondUpdateFcn(chartInstance->c84_covrtInstance, 5U,
              14U, 0, (chartInstance->c84_sfEvent == c84_event_Timer) != 0U);
            if (c84_g_temp) {
              c84_u = (uint32_T)((*chartInstance->c84_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                18055U, 6, 5, 0U, (int32_T)P_SD_RUP_DISC_1, 0, 599)] * TICK_20);
              c84_g_temp = covrtCondUpdateFcn(chartInstance->c84_covrtInstance,
                5U, 14U, 1, (chartInstance->c84_temporalCounter_i3 >= c84_u) !=
                0U);
            }

            c84_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c84_covrtInstance, 5U, 14U, 0U, c84_g_temp != 0U);
            if (c84_g_out) {
              chartInstance->c84_JITTransitionAnimation[14U] = 1U;
              chartInstance->c84_c_is_PRO = c84_IN_NO_ACTIVE_CHILD;
              chartInstance->c84_c_is_PRO = c84_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
                (chartInstance->S, 18059U, 14, 12, 345U, (int32_T)SD_RUP_DISC_1,
                 0, 139)] = true;
            }
          }
          break;

         case c84_b_IN_READY:
          covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 9, 0,
                            c84_b_IN_READY);
          c84_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 18056U, 2, 3, 137U, (int32_T)DI_ACM_RUP_DISC_1, 0,
             139)];
          c84_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c84_covrtInstance, 5U, 15U, 0U, covrtCondUpdateFcn
             (chartInstance->c84_covrtInstance, 5U, 15U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c84_covrtInstance, 5U,
               15U, 0U, (real_T)c84_i7, 0.0, 0, 0U, c84_i7 == 0) != 0U) != 0U);
          if (c84_f_out) {
            chartInstance->c84_JITTransitionAnimation[15U] = 1U;
            chartInstance->c84_c_is_PRO = c84_IN_NO_ACTIVE_CHILD;
            chartInstance->c84_c_is_PRO = c84_IN_DELAY;
            chartInstance->c84_temporalCounter_i3 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 9, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c84_c_is_PRO = c84_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c84_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 7, 0,
                      c84_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 18049U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_20), 0.0);
    c84_b_temp = covrtCondUpdateFcn(chartInstance->c84_covrtInstance, 5U, 12U, 0,
      (chartInstance->c84_sfEvent == c84_event_Timer) != 0U);
    if (c84_b_temp) {
      c84_b_temp = covrtCondUpdateFcn(chartInstance->c84_covrtInstance, 5U, 12U,
        1, (chartInstance->c84_temporalCounter_i3 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_20)) != 0U);
    }

    c84_out = covrtTransitionDecUpdateFcn(chartInstance->c84_covrtInstance, 5U,
      12U, 0U, c84_b_temp != 0U);
    if (c84_out) {
      chartInstance->c84_JITTransitionAnimation[12U] = 1U;
      chartInstance->c84_is_SD_RUP_DISC_1 = c84_IN_NO_ACTIVE_CHILD;
      chartInstance->c84_is_SD_RUP_DISC_1 = c84_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
        (chartInstance->S, 18051U, 10, 12, 345U, (int32_T)SD_RUP_DISC_1, 0, 139)]
        = false;
    }
    break;

   case c84_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 7, 0, c84_IN_INIT);
    c84_i1 = (int16_T)(*chartInstance->c84_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 18047U, 2, 6, 0U, (int32_T)P_SD_RUP_DISC_1, 0, 599)];
    c84_c_temp = covrtCondUpdateFcn(chartInstance->c84_covrtInstance, 5U, 10U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c84_covrtInstance, 5U,
      10U, 0U, (real_T)c84_i1, 1.0, 0, 0U, c84_i1 == 1) != 0U);
    if (c84_c_temp) {
      c84_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 18047U, 34, 12, 284U, (int32_T)AL_ACP_1KA09_DI01, 0,
         699)];
      c84_c_temp = covrtCondUpdateFcn(chartInstance->c84_covrtInstance, 5U, 10U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c84_covrtInstance, 5U, 10U, 1U, (real_T)c84_i3, 0.0, 0,
         0U, c84_i3 == 0) != 0U);
    }

    c84_b_out = covrtTransitionDecUpdateFcn(chartInstance->c84_covrtInstance, 5U,
      10U, 0U, c84_c_temp != 0U);
    if (c84_b_out) {
      chartInstance->c84_JITTransitionAnimation[10U] = 1U;
      chartInstance->c84_is_SD_RUP_DISC_1 = c84_IN_NO_ACTIVE_CHILD;
      chartInstance->c84_is_SD_RUP_DISC_1 = c84_IN_CKECK;
      chartInstance->c84_b_is_active_PRO = 1U;
      chartInstance->c84_JITTransitionAnimation[17U] = 1U;
      chartInstance->c84_c_is_PRO = c84_b_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 7, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c84_is_SD_RUP_DISC_1 = c84_IN_NO_ACTIVE_CHILD;
    break;
  }
}

const mxArray *sf_c84_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c84_nameCaptureInfo = NULL;
  c84_nameCaptureInfo = NULL;
  sf_mex_assign(&c84_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c84_nameCaptureInfo;
}

static void c84_broadcast_Timer_c84_ECU_baseline_S
  (SFc84_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c84_d;
  real_T c84_d1;
  real_T c84_d2;
  real_T c84_d3;
  int16_T c84_i;
  int16_T c84_i1;
  int16_T c84_i2;
  int16_T c84_i3;
  int16_T c84_i4;
  int16_T c84_i5;
  int16_T c84_i6;
  int16_T c84_i7;
  boolean_T c84_b_out;
  boolean_T c84_b_temp;
  boolean_T c84_c_out;
  boolean_T c84_c_temp;
  boolean_T c84_d_out;
  boolean_T c84_d_temp;
  boolean_T c84_e_out;
  boolean_T c84_e_temp;
  boolean_T c84_f_out;
  boolean_T c84_f_temp;
  boolean_T c84_g_out;
  boolean_T c84_g_temp;
  boolean_T c84_h_out;
  boolean_T c84_h_temp;
  boolean_T c84_i_out;
  boolean_T c84_i_temp;
  boolean_T c84_j_out;
  boolean_T c84_k_out;
  boolean_T c84_out;
  boolean_T c84_temp;
  chartInstance->c84_sfEvent = c84_event_Timer;
  if (chartInstance->c84_is_active_c84_ECU_baseline_S == 0U) {
    chartInstance->c84_is_active_c84_ECU_baseline_S = 1U;
    chartInstance->c84_is_active_STOP_VV_ACTIVATED_GRU = 1U;
    chartInstance->c84_is_active_STOP_VV_ACTIVATED = 1U;
    chartInstance->c84_JITTransitionAnimation[0U] = 1U;
    chartInstance->c84_is_STOP_VV_ACTIVATED = c84_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
      (chartInstance->S, 18034U, 10, 12, 345U, (int32_T)SD_STOP_SOL_ACT, 0, 139)]
      = false;
    chartInstance->c84_is_active_SD_RUP_DISC_1 = 1U;
    chartInstance->c84_JITTransitionAnimation[9U] = 1U;
    chartInstance->c84_is_SD_RUP_DISC_1 = c84_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
      (chartInstance->S, 18051U, 10, 12, 345U, (int32_T)SD_RUP_DISC_1, 0, 139)] =
      false;
    chartInstance->c84_is_active_MSS_CHARGE_AIR_PR_D1 = 1U;
    chartInstance->c84_JITTransitionAnimation[18U] = 1U;
    chartInstance->c84_is_MSS_CHARGE_AIR_PR_D1 = c84_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 18068U, 10, 12, 308U, (int32_T)GT_CHARGE_AIR_PR_D1, 0,
       499)] = false;
  } else {
    switch (chartInstance->c84_is_STOP_VV_ACTIVATED) {
     case c84_IN_CKECK:
      covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 16, 0,
                        c84_IN_CKECK);
      c84_temp = covrtCondUpdateFcn(chartInstance->c84_covrtInstance, 5U, 4U, 0,
        (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
      if (!c84_temp) {
        c84_temp = covrtCondUpdateFcn(chartInstance->c84_covrtInstance, 5U, 4U,
          1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
      }

      c84_c_temp = c84_temp;
      if (c84_c_temp) {
        c84_c_temp = covrtCondUpdateFcn(chartInstance->c84_covrtInstance, 5U, 4U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c84_covrtInstance, 5U, 4U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_LMEM_RESET, 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_LMEM_RESET) != 0U);
      }

      c84_d_temp = c84_c_temp;
      if (c84_d_temp) {
        c84_i2 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
          (chartInstance->S, 18033U, 66, 12, 345U, (int32_T)SD_STOP_SOL_ACT, 0,
           139)];
        c84_d_temp = covrtCondUpdateFcn(chartInstance->c84_covrtInstance, 5U, 4U,
          3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c84_covrtInstance, 5U, 4U, 1U, (real_T)c84_i2, 1.0, 0,
           0U, c84_i2 == 1) != 0U);
      }

      c84_e_out = covrtTransitionDecUpdateFcn(chartInstance->c84_covrtInstance,
        5U, 4U, 0U, c84_d_temp != 0U);
      if (c84_e_out) {
        chartInstance->c84_JITTransitionAnimation[4U] = 1U;
        switch (chartInstance->c84_b_is_PRO) {
         case c84_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 18, 1,
                            c84_IN_ACTION_1);
          chartInstance->c84_b_is_PRO = c84_IN_NO_ACTIVE_CHILD;
          break;

         case c84_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 18, 1,
                            c84_IN_DELAY);
          chartInstance->c84_b_is_PRO = c84_IN_NO_ACTIVE_CHILD;
          break;

         case c84_b_IN_READY:
          covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 18, 1,
                            c84_b_IN_READY);
          chartInstance->c84_b_is_PRO = c84_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 18, 1, 0);
          chartInstance->c84_b_is_PRO = c84_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c84_is_active_PRO = 0U;
        chartInstance->c84_is_STOP_VV_ACTIVATED = c84_IN_NO_ACTIVE_CHILD;
        chartInstance->c84_is_STOP_VV_ACTIVATED = c84_IN_DELAY1;
        chartInstance->c84_temporalCounter_i2 = 0U;
        sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
          (chartInstance->S, 18035U, 15, 12, 345U, (int32_T)SD_STOP_SOL_ACT, 0,
           139)] = false;
      } else {
        c84_i3 = (int16_T)(*chartInstance->c84_CSF_EN)[sf_eml_array_bounds_check
          (chartInstance->S, 18031U, 1, 6, 0U, (int32_T)P_SD_STOP_SOL_ACT, 0,
           599)];
        c84_h_out = covrtTransitionDecUpdateFcn(chartInstance->c84_covrtInstance,
          5U, 2U, 0U, covrtCondUpdateFcn(chartInstance->c84_covrtInstance, 5U,
          2U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c84_covrtInstance, 5U, 2U, 0U, (real_T)c84_i3, 0.0, 0,
           0U, c84_i3 == 0) != 0U) != 0U);
        if (c84_h_out) {
          chartInstance->c84_JITTransitionAnimation[2U] = 1U;
          switch (chartInstance->c84_b_is_PRO) {
           case c84_IN_ACTION_1:
            covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 18, 1,
                              c84_IN_ACTION_1);
            chartInstance->c84_b_is_PRO = c84_IN_NO_ACTIVE_CHILD;
            break;

           case c84_IN_DELAY:
            covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 18, 1,
                              c84_IN_DELAY);
            chartInstance->c84_b_is_PRO = c84_IN_NO_ACTIVE_CHILD;
            break;

           case c84_b_IN_READY:
            covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 18, 1,
                              c84_b_IN_READY);
            chartInstance->c84_b_is_PRO = c84_IN_NO_ACTIVE_CHILD;
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 18, 1, 0);
            chartInstance->c84_b_is_PRO = c84_IN_NO_ACTIVE_CHILD;
            break;
          }

          chartInstance->c84_is_active_PRO = 0U;
          chartInstance->c84_is_STOP_VV_ACTIVATED = c84_IN_NO_ACTIVE_CHILD;
          chartInstance->c84_is_STOP_VV_ACTIVATED = c84_IN_INIT;
          sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
            (chartInstance->S, 18034U, 10, 12, 345U, (int32_T)SD_STOP_SOL_ACT, 0,
             139)] = false;
        } else {
          switch (chartInstance->c84_b_is_PRO) {
           case c84_IN_ACTION_1:
            covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 18, 0,
                              c84_IN_ACTION_1);
            break;

           case c84_IN_DELAY:
            covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 18, 0,
                              c84_IN_DELAY);
            c84_i5 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
              (chartInstance->S, 18039U, 3, 3, 137U, (int32_T)
               DI_STOP_VALVE_ACTIVATED, 0, 139)];
            c84_i_out = covrtTransitionDecUpdateFcn
              (chartInstance->c84_covrtInstance, 5U, 6U, 0U,
               (!covrtCondUpdateFcn(chartInstance->c84_covrtInstance, 5U, 6U, 0,
                 (boolean_T)covrtRelationalopUpdateFcn
                 (chartInstance->c84_covrtInstance, 5U, 6U, 0U, (real_T)c84_i5,
                  1.0, 0, 0U, c84_i5 == 1) != 0U)) != 0U);
            if (c84_i_out) {
              chartInstance->c84_JITTransitionAnimation[6U] = 1U;
              chartInstance->c84_b_is_PRO = c84_IN_NO_ACTIVE_CHILD;
              chartInstance->c84_b_is_PRO = c84_b_IN_READY;
            } else {
              chartInstance->c84_JITTransitionAnimation[5U] = 1U;
              chartInstance->c84_b_is_PRO = c84_IN_NO_ACTIVE_CHILD;
              chartInstance->c84_b_is_PRO = c84_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
                (chartInstance->S, 18042U, 14, 12, 345U, (int32_T)
                 SD_STOP_SOL_ACT, 0, 139)] = true;
            }
            break;

           case c84_b_IN_READY:
            covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 18, 0,
                              c84_b_IN_READY);
            c84_i6 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
              (chartInstance->S, 18040U, 2, 3, 137U, (int32_T)
               DI_STOP_VALVE_ACTIVATED, 0, 139)];
            c84_j_out = covrtTransitionDecUpdateFcn
              (chartInstance->c84_covrtInstance, 5U, 7U, 0U, covrtCondUpdateFcn
               (chartInstance->c84_covrtInstance, 5U, 7U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c84_covrtInstance, 5U,
                 7U, 0U, (real_T)c84_i6, 1.0, 0, 0U, c84_i6 == 1) != 0U) != 0U);
            if (c84_j_out) {
              chartInstance->c84_JITTransitionAnimation[7U] = 1U;
              chartInstance->c84_b_is_PRO = c84_IN_NO_ACTIVE_CHILD;
              chartInstance->c84_b_is_PRO = c84_IN_DELAY;
            }
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 18, 0, 0);

            /* Unreachable state, for coverage only */
            chartInstance->c84_b_is_PRO = c84_IN_NO_ACTIVE_CHILD;
            break;
          }
        }
      }
      break;

     case c84_IN_DELAY1:
      covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 16, 0,
                        c84_IN_DELAY1);
      sf_temporal_value_range_check_min(chartInstance->S, 18032U, (real_T)
        (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_20), 0.0);
      c84_b_temp = covrtCondUpdateFcn(chartInstance->c84_covrtInstance, 5U, 3U,
        0, (chartInstance->c84_sfEvent == c84_event_Timer) != 0U);
      if (c84_b_temp) {
        c84_b_temp = covrtCondUpdateFcn(chartInstance->c84_covrtInstance, 5U, 3U,
          1, (chartInstance->c84_temporalCounter_i2 >= (uint32_T)
              (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_20)) != 0U);
      }

      c84_b_out = covrtTransitionDecUpdateFcn(chartInstance->c84_covrtInstance,
        5U, 3U, 0U, c84_b_temp != 0U);
      if (c84_b_out) {
        chartInstance->c84_JITTransitionAnimation[3U] = 1U;
        chartInstance->c84_is_STOP_VV_ACTIVATED = c84_IN_NO_ACTIVE_CHILD;
        chartInstance->c84_is_STOP_VV_ACTIVATED = c84_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
          (chartInstance->S, 18034U, 10, 12, 345U, (int32_T)SD_STOP_SOL_ACT, 0,
           139)] = false;
      }
      break;

     case c84_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 16, 0, c84_IN_INIT);
      c84_i = (int16_T)(*chartInstance->c84_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 18030U, 1, 6, 0U, (int32_T)P_SD_STOP_SOL_ACT, 0, 599)];
      c84_out = covrtTransitionDecUpdateFcn(chartInstance->c84_covrtInstance, 5U,
        1U, 0U, covrtCondUpdateFcn(chartInstance->c84_covrtInstance, 5U, 1U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c84_covrtInstance,
        5U, 1U, 0U, (real_T)c84_i, 1.0, 0, 0U, c84_i == 1) != 0U) != 0U);
      if (c84_out) {
        chartInstance->c84_JITTransitionAnimation[1U] = 1U;
        chartInstance->c84_is_STOP_VV_ACTIVATED = c84_IN_NO_ACTIVE_CHILD;
        chartInstance->c84_is_STOP_VV_ACTIVATED = c84_IN_CKECK;
        chartInstance->c84_is_active_PRO = 1U;
        chartInstance->c84_JITTransitionAnimation[8U] = 1U;
        chartInstance->c84_b_is_PRO = c84_b_IN_READY;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 16, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c84_is_STOP_VV_ACTIVATED = c84_IN_NO_ACTIVE_CHILD;
      break;
    }

    c84_SD_RUP_DISC_1(chartInstance);
    switch (chartInstance->c84_is_MSS_CHARGE_AIR_PR_D1) {
     case c84_IN_CKECK:
      covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 0, 0, c84_IN_CKECK);
      c84_i1 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 18067U, 1, 12, 308U, (int32_T)GT_CHARGE_AIR_PR_D1, 0,
         499)];
      c84_c_out = covrtTransitionDecUpdateFcn(chartInstance->c84_covrtInstance,
        5U, 22U, 0U, covrtCondUpdateFcn(chartInstance->c84_covrtInstance, 5U,
        22U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c84_covrtInstance, 5U, 22U, 0U, (real_T)c84_i1, 1.0, 0,
         0U, c84_i1 == 1) != 0U) != 0U);
      if (c84_c_out) {
        chartInstance->c84_JITTransitionAnimation[22U] = 1U;
        switch (chartInstance->c84_is_PRO) {
         case c84_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 2, 1,
                            c84_IN_ACTION_1);
          chartInstance->c84_is_PRO = c84_IN_NO_ACTIVE_CHILD;
          break;

         case c84_IN_READY:
          covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 2, 1,
                            c84_IN_READY);
          chartInstance->c84_is_PRO = c84_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 2, 1, 0);
          chartInstance->c84_is_PRO = c84_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c84_c_is_active_PRO = 0U;
        chartInstance->c84_is_MSS_CHARGE_AIR_PR_D1 = c84_IN_NO_ACTIVE_CHILD;
        chartInstance->c84_is_MSS_CHARGE_AIR_PR_D1 = c84_IN_DELAY_SET1;
        chartInstance->c84_temporalCounter_i1 = 0U;
      } else {
        c84_d1 = (*chartInstance->c84_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 18065U, 2, 5, 0U, (int32_T)DEF_EN_CA_DEV_SURG_MAX,
           0, 4999)];
        c84_f_out = covrtTransitionDecUpdateFcn(chartInstance->c84_covrtInstance,
          5U, 20U, 0U, covrtCondUpdateFcn(chartInstance->c84_covrtInstance, 5U,
          20U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c84_covrtInstance, 5U, 20U, 0U, c84_d1, 0.0, -1, 0U,
           c84_d1 == 0.0) != 0U) != 0U);
        if (c84_f_out) {
          chartInstance->c84_JITTransitionAnimation[20U] = 1U;
          switch (chartInstance->c84_is_PRO) {
           case c84_IN_ACTION_1:
            covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 2, 1,
                              c84_IN_ACTION_1);
            chartInstance->c84_is_PRO = c84_IN_NO_ACTIVE_CHILD;
            break;

           case c84_IN_READY:
            covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 2, 1,
                              c84_IN_READY);
            chartInstance->c84_is_PRO = c84_IN_NO_ACTIVE_CHILD;
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 2, 1, 0);
            chartInstance->c84_is_PRO = c84_IN_NO_ACTIVE_CHILD;
            break;
          }

          chartInstance->c84_c_is_active_PRO = 0U;
          chartInstance->c84_is_MSS_CHARGE_AIR_PR_D1 = c84_IN_NO_ACTIVE_CHILD;
          chartInstance->c84_is_MSS_CHARGE_AIR_PR_D1 = c84_IN_INIT;
          sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
            (chartInstance->S, 18068U, 10, 12, 308U, (int32_T)
             GT_CHARGE_AIR_PR_D1, 0, 499)] = false;
        } else {
          switch (chartInstance->c84_is_PRO) {
           case c84_IN_ACTION_1:
            covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 2, 0,
                              c84_IN_ACTION_1);
            break;

           case c84_IN_READY:
            covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 2, 0,
                              c84_IN_READY);
            c84_i4 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
              (chartInstance->S, 18072U, 3, 12, 308U, (int32_T)
               GT_CHARGE_AIR_PR_1_SF, 0, 499)];
            c84_f_temp = covrtCondUpdateFcn(chartInstance->c84_covrtInstance, 5U,
              23U, 0, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c84_covrtInstance, 5U, 23U, 0U, (real_T)c84_i4,
               0.0, 0, 0U, c84_i4 == 0) != 0U);
            if (c84_f_temp) {
              c84_i7 = (int16_T)
                sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 18072U, 50, 3, 143U, (int32_T)DO_MSS_ACTIVE,
                 0, 89)];
              c84_f_temp = covrtCondUpdateFcn(chartInstance->c84_covrtInstance,
                5U, 23U, 1, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c84_covrtInstance, 5U, 23U, 1U, (real_T)c84_i7,
                 1.0, 0, 0U, c84_i7 == 1) != 0U);
            }

            c84_g_temp = c84_f_temp;
            if (c84_g_temp) {
              c84_g_temp = covrtCondUpdateFcn(chartInstance->c84_covrtInstance,
                5U, 23U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
            }

            c84_h_temp = c84_g_temp;
            if (c84_h_temp) {
              c84_d2 = (*chartInstance->c84_CPARA)[sf_eml_array_bounds_check
                (chartInstance->S, 18072U, 97, 5, 0U, (int32_T)
                 DEF_SELECT_AFR_CTRL_MANUAL, 0, 4999)];
              c84_h_temp = covrtCondUpdateFcn(chartInstance->c84_covrtInstance,
                5U, 23U, 3, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c84_covrtInstance, 5U, 23U, 2U, c84_d2, 0.0, -1,
                 0U, c84_d2 == 0.0) != 0U);
            }

            c84_i_temp = c84_h_temp;
            if (c84_i_temp) {
              c84_d3 = (*chartInstance->c84_CPARA)[sf_eml_array_bounds_check
                (chartInstance->S, 18072U, 164, 5, 0U, (int32_T)
                 DEF_CA_DEV_SURG_MAX, 0, 4999)];
              c84_i_temp = covrtCondUpdateFcn(chartInstance->c84_covrtInstance,
                5U, 23U, 4, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c84_covrtInstance, 5U, 23U, 3U,
                 -sECU_baseline_SLocalData.m_m_MEM_MSS_CAPR_DEV, c84_d3, -1, 5U,
                 -sECU_baseline_SLocalData.m_m_MEM_MSS_CAPR_DEV >= c84_d3) != 0U);
            }

            c84_k_out = covrtTransitionDecUpdateFcn
              (chartInstance->c84_covrtInstance, 5U, 23U, 0U, c84_i_temp != 0U);
            if (c84_k_out) {
              chartInstance->c84_JITTransitionAnimation[23U] = 1U;
              chartInstance->c84_is_PRO = c84_IN_NO_ACTIVE_CHILD;
              chartInstance->c84_is_PRO = c84_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                (chartInstance->S, 18074U, 14, 12, 308U, (int32_T)
                 GT_CHARGE_AIR_PR_D1, 0, 499)] = true;
            }
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 2, 0, 0);

            /* Unreachable state, for coverage only */
            chartInstance->c84_is_PRO = c84_IN_NO_ACTIVE_CHILD;
            break;
          }
        }
      }
      break;

     case c84_IN_DELAY_SET1:
      covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 0, 0,
                        c84_IN_DELAY_SET1);
      sf_temporal_value_range_check_min(chartInstance->S, 18066U, (real_T)
        (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_20), 0.0);
      c84_e_temp = covrtCondUpdateFcn(chartInstance->c84_covrtInstance, 5U, 21U,
        0, (chartInstance->c84_sfEvent == c84_event_Timer) != 0U);
      if (c84_e_temp) {
        c84_e_temp = covrtCondUpdateFcn(chartInstance->c84_covrtInstance, 5U,
          21U, 1, (chartInstance->c84_temporalCounter_i1 >= (uint32_T)
                   (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_20)) != 0U);
      }

      c84_g_out = covrtTransitionDecUpdateFcn(chartInstance->c84_covrtInstance,
        5U, 21U, 0U, c84_e_temp != 0U);
      if (c84_g_out) {
        chartInstance->c84_JITTransitionAnimation[21U] = 1U;
        chartInstance->c84_is_MSS_CHARGE_AIR_PR_D1 = c84_IN_NO_ACTIVE_CHILD;
        chartInstance->c84_is_MSS_CHARGE_AIR_PR_D1 = c84_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 18068U, 10, 12, 308U, (int32_T)GT_CHARGE_AIR_PR_D1,
           0, 499)] = false;
      }
      break;

     case c84_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 0, 0, c84_IN_INIT);
      c84_d = (*chartInstance->c84_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 18064U, 2, 5, 0U, (int32_T)DEF_EN_CA_DEV_SURG_MAX, 0,
         4999)];
      c84_d_out = covrtTransitionDecUpdateFcn(chartInstance->c84_covrtInstance,
        5U, 19U, 0U, covrtCondUpdateFcn(chartInstance->c84_covrtInstance, 5U,
        19U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c84_covrtInstance, 5U, 19U, 0U, c84_d, 1.0, -1, 0U,
         c84_d == 1.0) != 0U) != 0U);
      if (c84_d_out) {
        chartInstance->c84_JITTransitionAnimation[19U] = 1U;
        chartInstance->c84_is_MSS_CHARGE_AIR_PR_D1 = c84_IN_NO_ACTIVE_CHILD;
        chartInstance->c84_is_MSS_CHARGE_AIR_PR_D1 = c84_IN_CKECK;
        chartInstance->c84_c_is_active_PRO = 1U;
        chartInstance->c84_JITTransitionAnimation[24U] = 1U;
        chartInstance->c84_is_PRO = c84_IN_READY;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c84_covrtInstance, 4U, 0, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c84_is_MSS_CHARGE_AIR_PR_D1 = c84_IN_NO_ACTIVE_CHILD;
      break;
    }
  }
}

static uint8_T c84_emlrt_marshallIn(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c84_b_is_active_c84_ECU_baseline_S, const
  char_T *c84_identifier)
{
  emlrtMsgIdentifier c84_thisId;
  uint8_T c84_y;
  c84_thisId.fIdentifier = (const char_T *)c84_identifier;
  c84_thisId.fParent = NULL;
  c84_thisId.bParentIsCell = false;
  c84_y = c84_b_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c84_b_is_active_c84_ECU_baseline_S), &c84_thisId);
  sf_mex_destroy(&c84_b_is_active_c84_ECU_baseline_S);
  return c84_y;
}

static uint8_T c84_b_emlrt_marshallIn(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c84_u, const emlrtMsgIdentifier *c84_parentId)
{
  uint8_T c84_b_u;
  uint8_T c84_y;
  (void)chartInstance;
  sf_mex_import(c84_parentId, sf_mex_dup(c84_u), &c84_b_u, 1, 3, 0U, 0, 0U, 0);
  c84_y = c84_b_u;
  sf_mex_destroy(&c84_u);
  return c84_y;
}

static uint32_T c84_c_emlrt_marshallIn(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c84_b_is_STOP_VV_ACTIVATED, const char_T
  *c84_identifier)
{
  emlrtMsgIdentifier c84_thisId;
  uint32_T c84_y;
  c84_thisId.fIdentifier = (const char_T *)c84_identifier;
  c84_thisId.fParent = NULL;
  c84_thisId.bParentIsCell = false;
  c84_y = c84_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c84_b_is_STOP_VV_ACTIVATED), &c84_thisId);
  sf_mex_destroy(&c84_b_is_STOP_VV_ACTIVATED);
  return c84_y;
}

static uint32_T c84_d_emlrt_marshallIn(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c84_u, const emlrtMsgIdentifier *c84_parentId)
{
  uint32_T c84_b_u;
  uint32_T c84_y;
  (void)chartInstance;
  sf_mex_import(c84_parentId, sf_mex_dup(c84_u), &c84_b_u, 1, 7, 0U, 0, 0U, 0);
  c84_y = c84_b_u;
  sf_mex_destroy(&c84_u);
  return c84_y;
}

static const mxArray *c84_e_emlrt_marshallIn(SFc84_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c84_b_setSimStateSideEffectsInfo, const char_T
  *c84_identifier)
{
  emlrtMsgIdentifier c84_thisId;
  const mxArray *c84_y = NULL;
  c84_y = NULL;
  c84_thisId.fIdentifier = (const char_T *)c84_identifier;
  c84_thisId.fParent = NULL;
  c84_thisId.bParentIsCell = false;
  sf_mex_assign(&c84_y, c84_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c84_b_setSimStateSideEffectsInfo), &c84_thisId), true);
  sf_mex_destroy(&c84_b_setSimStateSideEffectsInfo);
  return c84_y;
}

static const mxArray *c84_f_emlrt_marshallIn(SFc84_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c84_u, const emlrtMsgIdentifier *c84_parentId)
{
  const mxArray *c84_y = NULL;
  (void)chartInstance;
  (void)c84_parentId;
  c84_y = NULL;
  sf_mex_assign(&c84_y, sf_mex_duplicatearraysafe(&c84_u), true);
  sf_mex_destroy(&c84_u);
  return c84_y;
}

static void c84_slStringInitializeDynamicBuffers
  (SFc84_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c84_init_sf_message_store_memory(SFc84_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c84_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c84_inData)
{
  SFc84_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c84_mxArrayOutData;
  const mxArray *c84_y = NULL;
  real_T c84_u[5000];
  int32_T c84_i;
  chartInstance = (SFc84_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c84_mxArrayOutData = NULL;
  c84_mxArrayOutData = NULL;
  for (c84_i = 0; c84_i < 5000; c84_i++) {
    c84_u[c84_i] = (*(real_T (*)[5000])c84_inData)[c84_i];
  }

  c84_y = NULL;
  sf_mex_assign(&c84_y, sf_mex_create("y", c84_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c84_mxArrayOutData, c84_y, false);
  return c84_mxArrayOutData;
}

static void c84_g_emlrt_marshallIn(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c84_u, const emlrtMsgIdentifier *c84_parentId,
  real_T c84_y[5000])
{
  real_T c84_dv[5000];
  int32_T c84_i;
  (void)chartInstance;
  sf_mex_import(c84_parentId, sf_mex_dup(c84_u), c84_dv, 1, 0, 0U, 1, 0U, 1,
                5000);
  for (c84_i = 0; c84_i < 5000; c84_i++) {
    c84_y[c84_i] = c84_dv[c84_i];
  }

  sf_mex_destroy(&c84_u);
}

static void c84_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c84_mxArrayInData, const char_T *c84_varName, void *c84_outData)
{
  SFc84_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c84_thisId;
  const mxArray *c84_b_CPARA;
  real_T c84_y[5000];
  int32_T c84_i;
  const char_T *c84_identifier;
  chartInstance = (SFc84_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c84_b_CPARA = sf_mex_dup(c84_mxArrayInData);
  c84_identifier = c84_varName;
  c84_thisId.fIdentifier = (const char_T *)c84_identifier;
  c84_thisId.fParent = NULL;
  c84_thisId.bParentIsCell = false;
  c84_g_emlrt_marshallIn(chartInstance, sf_mex_dup(c84_b_CPARA), &c84_thisId,
    c84_y);
  sf_mex_destroy(&c84_b_CPARA);
  for (c84_i = 0; c84_i < 5000; c84_i++) {
    (*(real_T (*)[5000])c84_outData)[c84_i] = c84_y[c84_i];
  }

  sf_mex_destroy(&c84_mxArrayInData);
}

static const mxArray *c84_sf_marshallOut_matrix600_boolean_T(void
  *chartInstanceVoid, void *c84_inData)
{
  SFc84_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c84_mxArrayOutData;
  const mxArray *c84_y = NULL;
  int32_T c84_i;
  boolean_T c84_u[600];
  chartInstance = (SFc84_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c84_mxArrayOutData = NULL;
  c84_mxArrayOutData = NULL;
  for (c84_i = 0; c84_i < 600; c84_i++) {
    c84_u[c84_i] = (*(boolean_T (*)[600])c84_inData)[c84_i];
  }

  c84_y = NULL;
  sf_mex_assign(&c84_y, sf_mex_create("y", c84_u, 11, 0U, 1U, 0U, 1, 600), false);
  sf_mex_assign(&c84_mxArrayOutData, c84_y, false);
  return c84_mxArrayOutData;
}

static void c84_h_emlrt_marshallIn(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c84_u, const emlrtMsgIdentifier *c84_parentId,
  boolean_T c84_y[600])
{
  int32_T c84_i;
  boolean_T c84_bv[600];
  (void)chartInstance;
  sf_mex_import(c84_parentId, sf_mex_dup(c84_u), c84_bv, 1, 11, 0U, 1, 0U, 1,
                600);
  for (c84_i = 0; c84_i < 600; c84_i++) {
    c84_y[c84_i] = c84_bv[c84_i];
  }

  sf_mex_destroy(&c84_u);
}

static void c84_sf_marshallIn_matrix600_boolean_T(void *chartInstanceVoid, const
  mxArray *c84_mxArrayInData, const char_T *c84_varName, void *c84_outData)
{
  SFc84_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c84_thisId;
  const mxArray *c84_b_CSF_EN;
  int32_T c84_i;
  const char_T *c84_identifier;
  boolean_T c84_y[600];
  chartInstance = (SFc84_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c84_b_CSF_EN = sf_mex_dup(c84_mxArrayInData);
  c84_identifier = c84_varName;
  c84_thisId.fIdentifier = (const char_T *)c84_identifier;
  c84_thisId.fParent = NULL;
  c84_thisId.bParentIsCell = false;
  c84_h_emlrt_marshallIn(chartInstance, sf_mex_dup(c84_b_CSF_EN), &c84_thisId,
    c84_y);
  sf_mex_destroy(&c84_b_CSF_EN);
  for (c84_i = 0; c84_i < 600; c84_i++) {
    (*(boolean_T (*)[600])c84_outData)[c84_i] = c84_y[c84_i];
  }

  sf_mex_destroy(&c84_mxArrayInData);
}

static const mxArray *c84_sf_marshallOut_matrix600_real_T(void
  *chartInstanceVoid, void *c84_inData)
{
  SFc84_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c84_mxArrayOutData;
  const mxArray *c84_y = NULL;
  real_T c84_u[600];
  int32_T c84_i;
  chartInstance = (SFc84_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c84_mxArrayOutData = NULL;
  c84_mxArrayOutData = NULL;
  for (c84_i = 0; c84_i < 600; c84_i++) {
    c84_u[c84_i] = (*(real_T (*)[600])c84_inData)[c84_i];
  }

  c84_y = NULL;
  sf_mex_assign(&c84_y, sf_mex_create("y", c84_u, 0, 0U, 1U, 0U, 1, 600), false);
  sf_mex_assign(&c84_mxArrayOutData, c84_y, false);
  return c84_mxArrayOutData;
}

static void c84_i_emlrt_marshallIn(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c84_u, const emlrtMsgIdentifier *c84_parentId,
  real_T c84_y[600])
{
  real_T c84_dv[600];
  int32_T c84_i;
  (void)chartInstance;
  sf_mex_import(c84_parentId, sf_mex_dup(c84_u), c84_dv, 1, 0, 0U, 1, 0U, 1, 600);
  for (c84_i = 0; c84_i < 600; c84_i++) {
    c84_y[c84_i] = c84_dv[c84_i];
  }

  sf_mex_destroy(&c84_u);
}

static void c84_sf_marshallIn_matrix600_real_T(void *chartInstanceVoid, const
  mxArray *c84_mxArrayInData, const char_T *c84_varName, void *c84_outData)
{
  SFc84_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c84_thisId;
  const mxArray *c84_b_CSF_T;
  real_T c84_y[600];
  int32_T c84_i;
  const char_T *c84_identifier;
  chartInstance = (SFc84_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c84_b_CSF_T = sf_mex_dup(c84_mxArrayInData);
  c84_identifier = c84_varName;
  c84_thisId.fIdentifier = (const char_T *)c84_identifier;
  c84_thisId.fParent = NULL;
  c84_thisId.bParentIsCell = false;
  c84_i_emlrt_marshallIn(chartInstance, sf_mex_dup(c84_b_CSF_T), &c84_thisId,
    c84_y);
  sf_mex_destroy(&c84_b_CSF_T);
  for (c84_i = 0; c84_i < 600; c84_i++) {
    (*(real_T (*)[600])c84_outData)[c84_i] = c84_y[c84_i];
  }

  sf_mex_destroy(&c84_mxArrayInData);
}

static void c84_chart_data_browse_helper(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c84_ssIdNumber, const mxArray **c84_mxData, uint8_T
  *c84_isValueTooBig)
{
  real_T c84_d;
  *c84_mxData = NULL;
  *c84_mxData = NULL;
  *c84_isValueTooBig = 0U;
  switch (c84_ssIdNumber) {
   case 15358U:
    sf_mex_assign(c84_mxData, sf_mex_create("mxData",
      chartInstance->c84_ENGINE_CTRL_address, 11, 0U, 0U, 0U, 0), false);
    break;

   case 18009U:
    c84_d = *chartInstance->c84_AI_SPEED;
    sf_mex_assign(c84_mxData, sf_mex_create("mxData", &c84_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void c84_get_ENGINE_CTRL(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c84_dsmdiag_ENGINE_CTRL) {
    ssReadFromDataStore_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  }
}

static void c84_set_ENGINE_CTRL_legacy(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c84_dsmdiag_ENGINE_CTRL) {
    ssWriteToDataStore_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  }
}

static void c84_set_ENGINE_CTRL(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c84_dsmdiag_ENGINE_CTRL) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  }
}

static void c84_get_ENGINE_CTRL_element(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c84_elementIndex)
{
  if (chartInstance->c84_dsmdiag_ENGINE_CTRL) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 0, "ENGINE_CTRL",
      c84_elementIndex);
  }
}

static void c84_set_ENGINE_CTRL_element(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c84_elementIndex)
{
  if (chartInstance->c84_dsmdiag_ENGINE_CTRL) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 0, "ENGINE_CTRL",
      c84_elementIndex);
  }
}

static void init_dsm_address_info(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "ENGINE_CTRL",
    (void **)&chartInstance->c84_ENGINE_CTRL_address);
}

static void init_simulink_io_address(SFc84_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c84_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 1))[0U];
  chartInstance->c84_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c84_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c84_AI_SPEED = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c84_dsmdiag_ENGINE_CTRL = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  get_CPARA_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c84_CPARA);
  get_CSF_EN_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c84_CSF_EN);
  get_CSF_T_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c84_CSF_T);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c84_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(1771184474U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(1418483768U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(1292521251U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2594563943U);
}

mxArray *sf_c84_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c84_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_OP_MODE");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c84_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c84_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrtl09rwjAYxtPqxB0cdQgeHCo77Dy3HbytpYr2IEqrXkPXdVDQKlplu3ncZ9gfZIjfw+uOfpN"
    "9hEXbahuKLevATBYIL29o3uaXp31CACXUAGonqD8nAYihGEedBmY7snIK9aQVzfHoZjyPuvHUV1"
    "fjw4Ei3KOoy911Lo8eBf2ht65fBNv6MY/6lKP+sTVutjwbbr7J13DMj3rMP3PMZ6xcG0JZMbSxC"
    "pXiDSzzLXgnD9WOpqtQsuvacV98i5clG4Qvh/HlXHxSs96A7Tbk+KbQ5prlEqyILSL4wGswvgzG"
    "l9nNB0jRj303+VgfvgTGl3DxNcQ6KTxTk6fqw5PGeNJuvUpQbDVgSZB4WCCCa/JxWDpNZsH+qyz"
    "Gk3Xx1CQJ8lVOrJQhJ4gID5YKhPjinDS9zn/FB/3+qxTGkzJ5PA2QBC7b/4o+XDGMK2ZyrQUigm"
    "Ma7HtjMA7G0sdpeCTw2H7313Wxfe6H55GnwZHAZfvb/vW5CKdP5DOQPqcYxyo31G6/N5A7fG+kG"
    "+oAaldbntXDu+4zFHafiVj5am2qAXpDoBjO+8Olz/po1/pooI7D7evibRny3vN1ezC6Fg5HV3b+"
    "r+tG1+utDnFCdGV99oXG9oWxX4rOy3Wchdf3G8Us1jo="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c84_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "szknRfGmpNF2sLD1nPllxqF";
}

static void sf_opaque_initialize_c84_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c84_ECU_baseline_S((SFc84_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c84_ECU_baseline_S((SFc84_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c84_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c84_ECU_baseline_S((SFc84_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c84_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c84_ECU_baseline_S((SFc84_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c84_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c84_ECU_baseline_S((SFc84_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c84_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c84_ECU_baseline_S((SFc84_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c84_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c84_ECU_baseline_S((SFc84_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c84_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc84_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c84_ECU_baseline_S
      ((SFc84_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c84_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c84_ECU_baseline_S((SFc84_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c84_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c84_ECU_baseline_S((SFc84_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc84_ECU_baseline_S((SFc84_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c84_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c84_ECU_baseline_S((SFc84_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc84_ECU_baseline_S((SFc84_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c84_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [47] = {
    "eNrtXF9oHMcZn5Nl4b9BMW5riJscIW5saFXLTlrZuK7O98e+5iQd2pOilMAy2p27m2hv9rwzqz8",
    "mhbykuIWW9qkm/RNC4oeCUoqjgNOGIAs7sopbklAbCintQyjuQ6GPfWr7ze6e7rQ63+3eWfHZlo",
    "7V3s7MN9/3+75vfjO7OxKKpIcQ/DwCx4UkQj1w3gZHF3J/tnrXkZrDLe9GJ7zrl3cipJk6KRCm2",
    "Pk8nUXhfphdymILlzgK/8NwiYwSbhq2oCZLs7wZXJayPLEI06CDsmmJUHo5LdkGZVMpm2lSM3++",
    "SLWiUjRtQz8FHWJ9hBlzd9JbtkUWNCaoRTSRIkQXRcu0C8WUgQuNvWCJmXiRaFPcLoX2FSdCscs",
    "SKh+yDUHLBknOEi3NuMDgBd4EryKwIHExG87JEi9XKtJmqWxQzIL7uoi5QsqQHYKMlXX4PWIL8F",
    "4gWa2ILXGKFPE04Rk65Wg3GQmknXJoPUkZFqZFsZEsGXHZW0C8WQMwDsGQMMLGCPCesgieKpuUi",
    "ZADQkmBn5MMTxokQSbtQki9Cjlry9EwTskMscLFNx83p4mFC2SEhbPZiVFy1knK1bEUUFbQEhnH",
    "VkyD3OVED8cbMOi4giEdSQ66CSVLHBenec6i05AbYbkuLYd/S1xnl9zs5y3JOnqT0yR0Xq3qTWk",
    "sjg2Dh5PNmeUMmSaGoz+BBW5B1tUfQphzqudMyA7JNiEZy2YURoInGzeZToNn5bRPypnYhmGSCi",
    "BOS3IYEB3cvGr6akfNxpHNhVmKA+UkMpmA+tbLppkgVh5rJPAcY2HKCRjs5FVIvTrlciCBNHhJO",
    "CgD9+COwZZEEc/bLDFjWlPg47CTWdVXciSEkyZ6AYhZEIfkkpDd49iwA9pc4gUYP5AeYxxYNpxe",
    "kJXjpyVhDWtFosuZkxpkCHgWOggaYi6n/BignaZiLkG4ZtFy0JFkA6HDpCu9lJsrkzE2xcwZlrL",
    "MkuKtvBrkFSHAGthilBVOwRRuzaXA+GBWW+RszmH3sIsc6WcsDDwpc+M0YTAbSqxy1YA1GFVJBk",
    "tkMKgdWYWeg0UM45QLmKjn3Knenffk+v0Mqq7fu+us3/fUrN97vWtt4Bk1GR9TJzEn4FWiKmi1v",
    "8M1/e0KcD8QRA6tk6vqq5wP1shH6uhFNWe/vu1da9t3+fR1wScSceUGa+R2+/R0++R6PJ/t/dUH",
    "bzz/z//+489/M3+4838X/9pMf2Sd/siq3QN7wt1vPeJd76+sm1ZZenodkQXJhy/58kFe83NTbDR",
    "/ulQeTh3hmUQ/yxrG7NmU09/5Rxvb+6jP3kp5VK7VYBA7nGBpad27b5PX2HbvJxx/1Njb08Qf22",
    "vyCTQMtifv+ivbxF/7ff7a76x9VSwZjqj1R1JtXt8rfIuvfTwYBN8TPnxPrMGn5Eay6vi4Govn0",
    "uOxXDKhnh4d6wh86OfB8D3mw/dYY3yoU+I3+EsX32ATfLt9+HavwZcdHekUPK+7eFrhp5p4JdTR",
    "sayaSCtxtb8jcL3yxoMVp1feDDauHvfheXwNniFFUeNnYqOnk2osPQrw1ER/h/DixU6L15N3hQe",
    "bjau9Pjx7XTx1CbATcFX4b6AJrh4frh4XlxOgjsDxerB86/Xh6PXiU0t4nYCnwnf3e1wqPNfifF",
    "SX4DoBV4Xf7n18vtJefLasDLZ6fyuIfKiGjbhpy2dbKj1Sc78ZCXf/tcW7lrYRgUyONIHucB9az",
    "76uNfZ1ITLdnl8Xf/Fxm/c9//72AxPX/gcnroMXN+O6Gtej1Ths65C4DjbxS5fPL70VpTBfOuc3",
    "7058wz53igR4XtboedWm3L2VizyE+II8d25VDj0k+sI+T7/f2zfideRr39vBOPznVt+rbLi/exu",
    "33+JrP7s13Dz+Re/6NTjMyZeIJhQlra/dgeK9moyxpGWZ3uaVkluWI7O1+3a80rHRDFpfmvNeU6",
    "wtzZia80JOEc4WIF9phrCCKN4hTrub4Ou5Ay+E4Vnp4EbrGBKpysl3NH+Avn90pf9KFD2Ntv3x8",
    "G9yt6Lo06UoOnjj8idR9NnSD24eRFdXXl0+BPViOYoSH7x4q/9K7ta+hYVrUXR++cTy4u9fvBxF",
    "ry4fgN9i+a33pdwJhFEUFZGFCMqjb6EnUQlKBDLg9yQ6jjiUlqGWommnnECePe2UjkA5QQzOk+g",
    "l+KZB7Sk0hxSURjq0+SocB+DbHLTB0CuFFgfgKMKVBW05fCjUHwAt8tOPjsDa6jD6JsgdAjtOwj",
    "kHLUrQtwXfT6Cvg+RJ9BGgmVgWN6Po8ifz75XnowtRlHm34odOwFO1v1F7t5Q47SvYxDKM4vlDg",
    "MCN8L6FxZUo+s61BMRz35KM4rtL1y99dqkPSR9cfWfiT7J2EGr/8s5Pl2WrQ+8vrkzcfOqy+F1z",
    "X0Tv4A3i2DYJ7QhS4Zh1vKE6LVRoy+AQjkei6Fn0DXQMjiMeZpl5MkulLW7+Tdz819KnS099WMH",
    "Yh3bApzruyk3W88d8vC+vnW2JecOcOa7p1vGcRQsFYhHd2eyX5sOmkDskbUH0mEgzKig26Dlcsx",
    "8nyPOVrT698lq+6bc+53VERW5wk3/vKv/e7moc/xd8/HsJ2ncSWz6LjsIxUMM2STSMTkN/w/BNR",
    "XFgz1GUqcsuX7g+sbxv4fq1xZUb70XBBuFZmwckJppBLpt+dG0/zDbzi7/+sMJDVfbxeyJah10k",
    "UwiHvSUmA0Y+X6epDzBRp9ZEBajvQ2PQ2oZvBGpqvZWAs2Qkt8c+KJO63d7W1h1s25eSxb48v3D",
    "jZfDO24v7r1c8OHGzPH/ht8HQ188F08uDOHxj0IIC6qxjl7SUQyxSgEZ6pAD1puMxaT93cmQAeP",
    "aow7munVdXbl+STGu83X+laqPLt36ebWUfwVqeHWNyf5fczjliOTsH70seHdjk0bvKo39vwqPjP",
    "h6d7zAelWvOw7CqqPJoDPpSoccs8GgSRuMmg4b34oPFoJv8WZU7szscf1b8cnJ1f3+8SA29zg5j",
    "rzpDcL5eraf/wq7Gzy12NXiuFIQPjZTHayHfW+ypeT+iSYRpfTZnyv3tQ7hcY8/5SGP7e9q0P9L",
    "O/c1zyfhzLertCqi33nvrRDITe6G/Nb1bAr4X6l6jtxulh9O5VvTZXn7c3qD8+EmH5Mc2X5zktd",
    "xkNDLs7mPZqPyol5dOfqD28qMVvaPJWKJVvd97SPJko3ik2X6r7T692yt5oirJXBu4P28++f4mn",
    "2zySQC9P97kkw3lkx0+vTtq+aT//uGTn3l5Ut6gPNnXJE+6H0I+qR3XnfY++j8oXB5U9ssm5f2a",
    "948nvns0xrAxx6n755iV4qwl/3/AapVFMK//d6L3Yh8LCjjud/riKa9nKNPNGf61Y88ca2tfzP8",
    "B9nTX5w==",
    ""
  };

  static char newstr [3385] = "";
  newstr[0] = '\0';
  for (i = 0; i < 47; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c84_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c84_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(2713624084U));
  ssSetChecksum1(S,(3875465559U));
  ssSetChecksum2(S,(2322587604U));
  ssSetChecksum3(S,(3718643467U));
}

static void mdlRTW_c84_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c84_ECU_baseline_S(SimStruct *S)
{
  SFc84_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc84_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc84_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc84_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c84_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c84_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c84_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c84_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c84_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c84_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c84_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c84_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c84_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c84_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c84_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c84_ECU_baseline_S;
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
    chartInstance->c84_JITStateAnimation,
    chartInstance->c84_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c84_ECU_baseline_S(chartInstance);
}

void c84_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c84_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c84_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c84_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c84_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

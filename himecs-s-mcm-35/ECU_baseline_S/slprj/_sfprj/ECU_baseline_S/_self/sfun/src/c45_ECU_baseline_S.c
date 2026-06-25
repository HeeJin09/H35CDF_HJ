/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c45_ECU_baseline_S.h"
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
#define c45_IN_RUN                     (1U)
#define c45_IN_LAMP_CTRL               (1U)
#define c45_IN_LAMP_TEST               (2U)
#define c45_IN_AL                      (1U)
#define c45_IN_AL_FREE                 (2U)
#define c45_IN_AL_ACTIVE               (1U)
#define c45_IN_AL_ALL_CLOSED           (2U)
#define c45_IN_AL_LAMP_OFF             (1U)
#define c45_IN_AL_LAMP_ON              (2U)
#define c45_IN_SAVE_NO_OF_AL           (1U)
#define c45_IN_NORMAL                  (1U)
#define c45_IN_SD                      (2U)
#define c45_const_LOOPCNT              ((uint16_T)10U)
#define CALL_EVENT                     (-1)
#define c45_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c45_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c45_ECU_baseline_S(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c45_ECU_baseline_S
  (SFc45_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c45_ECU_baseline_S(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c45_ECU_baseline_S(SFc45_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c45_ECU_baseline_S
  (SFc45_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c45_ECU_baseline_S
  (SFc45_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c45_ECU_baseline_S(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c45_ECU_baseline_S(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c45_set_sim_state_side_effects_c45_ECU_baseline_S
  (SFc45_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c45_ECU_baseline_S(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c45_ECU_baseline_S(SFc45_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c45_update_jit_animation_c45_ECU_baseline_S
  (SFc45_ECU_baseline_SInstanceStruct *chartInstance);
static void c45_do_animation_call_c45_ECU_baseline_S
  (SFc45_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c45_ECU_baseline_S
  (SFc45_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c45_ECU_baseline_S(SFc45_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c45_st);
static void initSimStructsc45_ECU_baseline_S(SFc45_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c45_LAMP_CTRL_GRU(SFc45_ECU_baseline_SInstanceStruct *chartInstance);
static void c45_enter_internal_RUN(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c45_exit_internal_AL(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance);
static boolean_T c45_emlrt_marshallIn(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c45_b_bAlFlag, const char_T *c45_identifier);
static boolean_T c45_b_emlrt_marshallIn(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c45_u, const emlrtMsgIdentifier *c45_parentId);
static uint16_T c45_c_emlrt_marshallIn(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c45_b_uiCnt, const char_T *c45_identifier);
static uint16_T c45_d_emlrt_marshallIn(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c45_u, const emlrtMsgIdentifier *c45_parentId);
static uint32_T c45_e_emlrt_marshallIn(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c45_b_uiNoOfAl, const char_T *c45_identifier);
static uint32_T c45_f_emlrt_marshallIn(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c45_u, const emlrtMsgIdentifier *c45_parentId);
static uint8_T c45_g_emlrt_marshallIn(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c45_b_is_active_c45_ECU_baseline_S, const
  char_T *c45_identifier);
static uint8_T c45_h_emlrt_marshallIn(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c45_u, const emlrtMsgIdentifier *c45_parentId);
static const mxArray *c45_i_emlrt_marshallIn(SFc45_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c45_b_setSimStateSideEffectsInfo, const char_T
  *c45_identifier);
static const mxArray *c45_j_emlrt_marshallIn(SFc45_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c45_u, const emlrtMsgIdentifier *c45_parentId);
static void c45_slStringInitializeDynamicBuffers
  (SFc45_ECU_baseline_SInstanceStruct *chartInstance);
static void c45_init_sf_message_store_memory(SFc45_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c45_chart_data_browse_helper(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c45_ssIdNumber, const mxArray **c45_mxData, uint8_T
  *c45_isValueTooBig);
static int32_T c45__s32_add__(SFc45_ECU_baseline_SInstanceStruct *chartInstance,
  int32_T c45_b, int32_T c45_c, int32_T c45_EMLOvCount_src_loc, uint32_T
  c45_ssid_src_loc, int32_T c45_offset_src_loc, int32_T c45_length_src_loc);
static void init_dsm_address_info(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c45_ECU_baseline_S(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c45_doSetSimStateSideEffects = 0U;
  chartInstance->c45_setSimStateSideEffectsInfo = NULL;
  chartInstance->c45_is_active_LAMP_CTRL_GRU = 0U;
  chartInstance->c45_is_active_AL_LAMP_CTRL = 0U;
  chartInstance->c45_is_AL_LAMP_CTRL = c45_IN_NO_ACTIVE_CHILD;
  chartInstance->c45_is_LAMP_CTRL = c45_IN_NO_ACTIVE_CHILD;
  chartInstance->c45_is_AL = c45_IN_NO_ACTIVE_CHILD;
  chartInstance->c45_is_AL_ACTIVE = c45_IN_NO_ACTIVE_CHILD;
  chartInstance->c45_temporalCounter_i2 = 0U;
  chartInstance->c45_temporalCounter_i2 = 0U;
  chartInstance->c45_is_active_CHECK_AL = 0U;
  chartInstance->c45_is_CHECK_AL = c45_IN_NO_ACTIVE_CHILD;
  chartInstance->c45_temporalCounter_i1 = 0U;
  chartInstance->c45_is_active_SAVE_STATE = 0U;
  chartInstance->c45_is_SAVE_STATE = c45_IN_NO_ACTIVE_CHILD;
  chartInstance->c45_temporalCounter_i3 = 0U;
  chartInstance->c45_is_active_SD_LAMP_CTRL = 0U;
  chartInstance->c45_is_SD_LAMP_CTRL = c45_IN_NO_ACTIVE_CHILD;
  chartInstance->c45_b_is_LAMP_CTRL = c45_IN_NO_ACTIVE_CHILD;
  chartInstance->c45_is_active_c45_ECU_baseline_S = 0U;
  chartInstance->c45_bAlFlag = false;
  chartInstance->c45_uiNoOfAl = 0U;
  chartInstance->c45_uiCnt = 0U;
  chartInstance->c45_uiNoOfAl_prevState = 0U;
  chartInstance->c45_LOOPCNT = 10U;
  covrtSigUpdateFcn(chartInstance->c45_covrtInstance, 651U, (real_T)
                    chartInstance->c45_bAlFlag);
  covrtSigUpdateFcn(chartInstance->c45_covrtInstance, 653U, (real_T)
                    chartInstance->c45_uiNoOfAl);
  covrtSigUpdateFcn(chartInstance->c45_covrtInstance, 652U, (real_T)
                    chartInstance->c45_uiCnt);
  covrtSigUpdateFcn(chartInstance->c45_covrtInstance, 654U, (real_T)
                    chartInstance->c45_uiNoOfAl_prevState);
  covrtSigUpdateFcn(chartInstance->c45_covrtInstance, 656U, (real_T)
                    chartInstance->c45_LOOPCNT);
}

static void initialize_params_c45_ECU_baseline_S
  (SFc45_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c45_ECU_baseline_S(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c45_ECU_baseline_S(SFc45_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c45_ECU_baseline_S
  (SFc45_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c45_g_postfixPredicateTree[4] = { 0, -1, 1, -3 };

  static const int32_T c45_p_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c45_i_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c45_j_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c45_k_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c45_l_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c45_o_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c45_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c45_e_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c45_f_relationalopEps[2] = { 0, -1 };

  static const int32_T c45_f_relationalopType[2] = { 0, 0 };

  static const int32_T c45_f_relopTxtEndIdx[2] = { 15, 33 };

  static const int32_T c45_f_relopTxtStartIdx[2] = { 3, 21 };

  static const int32_T c45_h_relationalopEps[2] = { 0, 0 };

  static const int32_T c45_h_relationalopType[2] = { 3, 0 };

  static const int32_T c45_h_relopTxtEndIdx[2] = { 32, 53 };

  static const int32_T c45_h_relopTxtStartIdx[2] = { 2, 38 };

  static const int32_T c45_k_relationalopEps[2] = { -1, -1 };

  static const int32_T c45_k_relationalopType[2] = { 0, 0 };

  static const int32_T c45_k_relopTxtEndIdx[2] = { 16, 34 };

  static const int32_T c45_k_relopTxtStartIdx[2] = { 3, 22 };

  static const int32_T c45_l_relationalopEps[2] = { -1, -1 };

  static const int32_T c45_l_relationalopType[2] = { 0, 0 };

  static const int32_T c45_l_relopTxtEndIdx[2] = { 17, 35 };

  static const int32_T c45_l_relopTxtStartIdx[2] = { 4, 23 };

  static const int32_T c45_n_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c45_b_postfixPredicateTree[1] = { 0 };

  static const int32_T c45_b_relationalopEps[1] = { 0 };

  static const int32_T c45_b_relationalopType[1] = { 4 };

  static const int32_T c45_b_relopTxtEndIdx[1] = { 13 };

  static const int32_T c45_b_relopTxtStartIdx[1] = { 1 };

  static const int32_T c45_c_postfixPredicateTree[1] = { 0 };

  static const int32_T c45_c_relationalopEps[1] = { 0 };

  static const int32_T c45_c_relationalopType[1] = { 0 };

  static const int32_T c45_c_relopTxtEndIdx[1] = { 21 };

  static const int32_T c45_c_relopTxtStartIdx[1] = { 2 };

  static const int32_T c45_d_postfixPredicateTree[1] = { 0 };

  static const int32_T c45_d_relationalopEps[1] = { 0 };

  static const int32_T c45_d_relationalopType[1] = { 0 };

  static const int32_T c45_d_relopTxtEndIdx[1] = { 22 };

  static const int32_T c45_d_relopTxtStartIdx[1] = { 3 };

  static const int32_T c45_e_relationalopEps[1] = { 0 };

  static const int32_T c45_e_relationalopType[1] = { 0 };

  static const int32_T c45_e_relopTxtEndIdx[1] = { 14 };

  static const int32_T c45_e_relopTxtStartIdx[1] = { 2 };

  static const int32_T c45_f_postfixPredicateTree[1] = { 0 };

  static const int32_T c45_g_relationalopEps[1] = { 0 };

  static const int32_T c45_g_relationalopType[1] = { 4 };

  static const int32_T c45_g_relopTxtEndIdx[1] = { 31 };

  static const int32_T c45_g_relopTxtStartIdx[1] = { 2 };

  static const int32_T c45_h_postfixPredicateTree[1] = { 0 };

  static const int32_T c45_i_relationalopEps[1] = { 0 };

  static const int32_T c45_i_relationalopType[1] = { 0 };

  static const int32_T c45_i_relopTxtEndIdx[1] = { 21 };

  static const int32_T c45_i_relopTxtStartIdx[1] = { 2 };

  static const int32_T c45_j_relationalopEps[1] = { 0 };

  static const int32_T c45_j_relationalopType[1] = { 0 };

  static const int32_T c45_j_relopTxtEndIdx[1] = { 22 };

  static const int32_T c45_j_relopTxtStartIdx[1] = { 3 };

  static const int32_T c45_m_postfixPredicateTree[1] = { 0 };

  static const int32_T c45_relationalopEps[1] = { 0 };

  static const int32_T c45_relationalopType[1] = { 2 };

  static const int32_T c45_relopTxtEndIdx[1] = { 16 };

  static const int32_T c45_relopTxtStartIdx[1] = { 1 };

  static const uint32_T c45_g_transitionTxtEndIdx[2] = { 15U, 33U };

  static const uint32_T c45_g_transitionTxtStartIdx[2] = { 3U, 21U };

  static const uint32_T c45_i_transitionTxtEndIdx[2] = { 32U, 53U };

  static const uint32_T c45_i_transitionTxtStartIdx[2] = { 2U, 38U };

  static const uint32_T c45_j_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c45_j_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c45_k_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c45_k_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c45_l_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c45_l_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c45_o_transitionTxtEndIdx[2] = { 16U, 34U };

  static const uint32_T c45_o_transitionTxtStartIdx[2] = { 3U, 22U };

  static const uint32_T c45_p_transitionTxtEndIdx[2] = { 17U, 35U };

  static const uint32_T c45_p_transitionTxtStartIdx[2] = { 4U, 23U };

  static const uint32_T c45_saturationTxtEndIdx[2] = { 40U, 75U };

  static const uint32_T c45_saturationTxtStartIdx[2] = { 39U, 74U };

  static const uint32_T c45_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c45_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c45_b_transitionTxtEndIdx[1] = { 16U };

  static const uint32_T c45_b_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c45_c_transitionTxtEndIdx[1] = { 13U };

  static const uint32_T c45_c_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c45_d_transitionTxtEndIdx[1] = { 21U };

  static const uint32_T c45_d_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c45_e_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c45_e_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c45_f_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c45_f_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c45_h_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c45_h_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c45_m_transitionTxtEndIdx[1] = { 21U };

  static const uint32_T c45_m_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c45_n_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c45_n_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c45_b_decisionTxtEndIdx = 0U;
  static const uint32_T c45_b_decisionTxtStartIdx = 0U;
  static const uint32_T c45_c_decisionTxtEndIdx = 0U;
  static const uint32_T c45_c_decisionTxtStartIdx = 0U;
  static const uint32_T c45_d_decisionTxtEndIdx = 0U;
  static const uint32_T c45_d_decisionTxtStartIdx = 0U;
  static const uint32_T c45_decisionTxtEndIdx = 0U;
  static const uint32_T c45_decisionTxtStartIdx = 0U;
  static const uint32_T c45_e_decisionTxtEndIdx = 0U;
  static const uint32_T c45_e_decisionTxtStartIdx = 0U;
  static const uint32_T c45_f_decisionTxtEndIdx = 0U;
  static const uint32_T c45_f_decisionTxtStartIdx = 0U;
  static const uint32_T c45_g_decisionTxtEndIdx = 0U;
  static const uint32_T c45_g_decisionTxtStartIdx = 0U;
  static const uint32_T c45_h_decisionTxtEndIdx = 0U;
  static const uint32_T c45_h_decisionTxtStartIdx = 0U;
  static const uint32_T c45_i_decisionTxtEndIdx = 0U;
  static const uint32_T c45_i_decisionTxtStartIdx = 0U;
  static const uint32_T c45_j_decisionTxtEndIdx = 0U;
  static const uint32_T c45_j_decisionTxtStartIdx = 0U;
  static const uint32_T c45_k_decisionTxtEndIdx = 0U;
  static const uint32_T c45_k_decisionTxtStartIdx = 0U;
  static const uint32_T c45_l_decisionTxtEndIdx = 0U;
  static const uint32_T c45_l_decisionTxtStartIdx = 0U;
  static const uint32_T c45_m_decisionTxtEndIdx = 0U;
  static const uint32_T c45_m_decisionTxtStartIdx = 0U;
  static const uint32_T c45_n_decisionTxtEndIdx = 0U;
  static const uint32_T c45_n_decisionTxtStartIdx = 0U;
  static const uint32_T c45_o_decisionTxtEndIdx = 0U;
  static const uint32_T c45_o_decisionTxtStartIdx = 0U;
  static const uint32_T c45_p_decisionTxtEndIdx = 0U;
  static const uint32_T c45_p_decisionTxtStartIdx = 0U;
  static const uint32_T c45_q_decisionTxtEndIdx = 0U;
  static const uint32_T c45_q_decisionTxtStartIdx = 0U;
  static const uint32_T c45_r_decisionTxtEndIdx = 0U;
  static const uint32_T c45_r_decisionTxtStartIdx = 0U;
  static const uint32_T c45_s_decisionTxtEndIdx = 0U;
  static const uint32_T c45_s_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c45_chart_data_browse_helper);
  chartInstance->c45_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c45_RuntimeVar,
    &chartInstance->c45_IsDebuggerActive,
    &chartInstance->c45_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c45_mlFcnLineNumber, &chartInstance->c45_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c45_covrtInstance, 19U, 1U,
    32U, 1938U);
  covrtChartInitFcn(chartInstance->c45_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c45_covrtInstance, 0U, 4U, false, false,
                    false, 0U, &c45_decisionTxtStartIdx, &c45_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c45_covrtInstance, 1U, 2U, true, false, false,
                    0U, &c45_b_decisionTxtStartIdx, &c45_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c45_covrtInstance, 2U, 2U, true, true, false,
                    0U, &c45_c_decisionTxtStartIdx, &c45_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c45_covrtInstance, 3U, 2U, true, true, false,
                    0U, &c45_d_decisionTxtStartIdx, &c45_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c45_covrtInstance, 4U, 2U, true, true, false,
                    0U, &c45_e_decisionTxtStartIdx, &c45_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c45_covrtInstance, 5U, 0U, false, false,
                    false, 0U, &c45_f_decisionTxtStartIdx,
                    &c45_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c45_covrtInstance, 6U, 0U, false, false,
                    false, 0U, &c45_g_decisionTxtStartIdx,
                    &c45_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c45_covrtInstance, 7U, 0U, false, false,
                    false, 0U, &c45_h_decisionTxtStartIdx,
                    &c45_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c45_covrtInstance, 8U, 0U, false, false,
                    false, 0U, &c45_i_decisionTxtStartIdx,
                    &c45_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c45_covrtInstance, 9U, 0U, false, false,
                    false, 0U, &c45_j_decisionTxtStartIdx,
                    &c45_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c45_covrtInstance, 10U, 1U, false, false,
                    false, 0U, &c45_k_decisionTxtStartIdx,
                    &c45_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c45_covrtInstance, 11U, 0U, false, false,
                    false, 0U, &c45_l_decisionTxtStartIdx,
                    &c45_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c45_covrtInstance, 12U, 1U, false, false,
                    false, 0U, &c45_m_decisionTxtStartIdx,
                    &c45_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c45_covrtInstance, 13U, 0U, false, false,
                    false, 0U, &c45_n_decisionTxtStartIdx,
                    &c45_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c45_covrtInstance, 14U, 2U, true, false,
                    false, 0U, &c45_o_decisionTxtStartIdx,
                    &c45_o_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c45_covrtInstance, 15U, 2U, true, true, false,
                    0U, &c45_p_decisionTxtStartIdx, &c45_p_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c45_covrtInstance, 16U, 0U, false, false,
                    false, 0U, &c45_q_decisionTxtStartIdx,
                    &c45_q_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c45_covrtInstance, 17U, 0U, false, false,
                    false, 0U, &c45_r_decisionTxtStartIdx,
                    &c45_r_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c45_covrtInstance, 18U, 0U, false, false,
                    false, 0U, &c45_s_decisionTxtStartIdx,
                    &c45_s_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 26U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 27U, 2,
                    c45_transitionTxtStartIdx, c45_transitionTxtEndIdx, 3U,
                    c45_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 21U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 17U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 22U, 1,
                    c45_b_transitionTxtStartIdx, c45_b_transitionTxtEndIdx, 1U,
                    c45_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c45_covrtInstance, 22U, 1,
    c45_relopTxtStartIdx, c45_relopTxtEndIdx, c45_relationalopEps,
    c45_relationalopType);
  covrtSaturationInitFcn(chartInstance->c45_covrtInstance, 5U, 22U, 2U,
    c45_saturationTxtStartIdx, c45_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 18U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 19U, 1,
                    c45_c_transitionTxtStartIdx, c45_c_transitionTxtEndIdx, 1U,
                    c45_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c45_covrtInstance, 19U, 1,
    c45_b_relopTxtStartIdx, c45_b_relopTxtEndIdx, c45_b_relationalopEps,
    c45_b_relationalopType);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 20U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 23U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 24U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 25U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 9U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 10U, 1,
                    c45_d_transitionTxtStartIdx, c45_d_transitionTxtEndIdx, 1U,
                    c45_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c45_covrtInstance, 10U, 1,
    c45_c_relopTxtStartIdx, c45_c_relopTxtEndIdx, c45_c_relationalopEps,
    c45_c_relationalopType);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 11U, 1,
                    c45_e_transitionTxtStartIdx, c45_e_transitionTxtEndIdx, 2U,
                    c45_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c45_covrtInstance, 11U, 1,
    c45_d_relopTxtStartIdx, c45_d_relopTxtEndIdx, c45_d_relationalopEps,
    c45_d_relationalopType);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 7U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 8U, 1,
                    c45_f_transitionTxtStartIdx, c45_f_transitionTxtEndIdx, 1U,
                    c45_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c45_covrtInstance, 8U, 1,
    c45_e_relopTxtStartIdx, c45_e_relopTxtEndIdx, c45_e_relationalopEps,
    c45_e_relationalopType);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 6U, 2,
                    c45_g_transitionTxtStartIdx, c45_g_transitionTxtEndIdx, 4U,
                    c45_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c45_covrtInstance, 6U, 2,
    c45_f_relopTxtStartIdx, c45_f_relopTxtEndIdx, c45_f_relationalopEps,
    c45_f_relationalopType);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 12U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 31U, 1,
                    c45_h_transitionTxtStartIdx, c45_h_transitionTxtEndIdx, 1U,
                    c45_h_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c45_covrtInstance, 31U, 1,
    c45_g_relopTxtStartIdx, c45_g_relopTxtEndIdx, c45_g_relationalopEps,
    c45_g_relationalopType);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 13U, 2,
                    c45_i_transitionTxtStartIdx, c45_i_transitionTxtEndIdx, 3U,
                    c45_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c45_covrtInstance, 13U, 2,
    c45_h_relopTxtStartIdx, c45_h_relopTxtEndIdx, c45_h_relationalopEps,
    c45_h_relationalopType);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 14U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 15U, 2,
                    c45_j_transitionTxtStartIdx, c45_j_transitionTxtEndIdx, 3U,
                    c45_j_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 16U, 2,
                    c45_k_transitionTxtStartIdx, c45_k_transitionTxtEndIdx, 3U,
                    c45_k_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 28U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 29U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 30U, 2,
                    c45_l_transitionTxtStartIdx, c45_l_transitionTxtEndIdx, 3U,
                    c45_l_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 4U, 1,
                    c45_m_transitionTxtStartIdx, c45_m_transitionTxtEndIdx, 1U,
                    c45_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c45_covrtInstance, 4U, 1,
    c45_i_relopTxtStartIdx, c45_i_relopTxtEndIdx, c45_i_relationalopEps,
    c45_i_relationalopType);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 5U, 1,
                    c45_n_transitionTxtStartIdx, c45_n_transitionTxtEndIdx, 2U,
                    c45_n_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c45_covrtInstance, 5U, 1,
    c45_j_relopTxtStartIdx, c45_j_relopTxtEndIdx, c45_j_relationalopEps,
    c45_j_relationalopType);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 3U, 2,
                    c45_o_transitionTxtStartIdx, c45_o_transitionTxtEndIdx, 3U,
                    c45_o_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c45_covrtInstance, 3U, 2,
    c45_k_relopTxtStartIdx, c45_k_relopTxtEndIdx, c45_k_relationalopEps,
    c45_k_relationalopType);
  covrtTransInitFcn(chartInstance->c45_covrtInstance, 2U, 2,
                    c45_p_transitionTxtStartIdx, c45_p_transitionTxtEndIdx, 4U,
                    c45_p_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c45_covrtInstance, 2U, 2,
    c45_l_relopTxtStartIdx, c45_l_relopTxtEndIdx, c45_l_relationalopEps,
    c45_l_relationalopType);
}

static void mdl_cleanup_runtime_resources_c45_ECU_baseline_S
  (SFc45_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c45_RuntimeVar);
  sf_mex_destroy(&chartInstance->c45_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c45_covrtInstance);
}

static void enable_c45_ECU_baseline_S(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c45_ECU_baseline_S(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c45_set_sim_state_side_effects_c45_ECU_baseline_S
  (SFc45_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c45_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c45_is_CHECK_AL == c45_IN_RUN) && (sf_mex_sub
         (chartInstance->c45_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 4) == 0.0)) {
      chartInstance->c45_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c45_is_AL_ACTIVE == c45_IN_AL_LAMP_OFF) && (sf_mex_sub
         (chartInstance->c45_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 9) == 0.0)) {
      chartInstance->c45_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c45_is_AL_ACTIVE == c45_IN_AL_LAMP_ON) && (sf_mex_sub
         (chartInstance->c45_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 10) == 0.0)) {
      chartInstance->c45_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c45_is_SAVE_STATE == c45_IN_SAVE_NO_OF_AL) &&
        (sf_mex_sub(chartInstance->c45_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 15) == 0.0)) {
      chartInstance->c45_temporalCounter_i3 = 0U;
    }

    chartInstance->c45_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c45_ECU_baseline_S(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c45_i;
  c45_set_sim_state_side_effects_c45_ECU_baseline_S(chartInstance);
  chartInstance->c45_JITTransitionAnimation[0] = 0U;
  chartInstance->c45_JITTransitionAnimation[1] = 0U;
  chartInstance->c45_JITTransitionAnimation[2] = 0U;
  chartInstance->c45_JITTransitionAnimation[3] = 0U;
  chartInstance->c45_JITTransitionAnimation[4] = 0U;
  chartInstance->c45_JITTransitionAnimation[5] = 0U;
  chartInstance->c45_JITTransitionAnimation[6] = 0U;
  chartInstance->c45_JITTransitionAnimation[7] = 0U;
  chartInstance->c45_JITTransitionAnimation[8] = 0U;
  chartInstance->c45_JITTransitionAnimation[9] = 0U;
  chartInstance->c45_JITTransitionAnimation[10] = 0U;
  chartInstance->c45_JITTransitionAnimation[11] = 0U;
  chartInstance->c45_JITTransitionAnimation[12] = 0U;
  chartInstance->c45_JITTransitionAnimation[13] = 0U;
  chartInstance->c45_JITTransitionAnimation[14] = 0U;
  chartInstance->c45_JITTransitionAnimation[15] = 0U;
  chartInstance->c45_JITTransitionAnimation[16] = 0U;
  chartInstance->c45_JITTransitionAnimation[17] = 0U;
  chartInstance->c45_JITTransitionAnimation[18] = 0U;
  chartInstance->c45_JITTransitionAnimation[19] = 0U;
  chartInstance->c45_JITTransitionAnimation[20] = 0U;
  chartInstance->c45_JITTransitionAnimation[21] = 0U;
  chartInstance->c45_JITTransitionAnimation[22] = 0U;
  chartInstance->c45_JITTransitionAnimation[23] = 0U;
  chartInstance->c45_JITTransitionAnimation[24] = 0U;
  chartInstance->c45_JITTransitionAnimation[25] = 0U;
  chartInstance->c45_JITTransitionAnimation[26] = 0U;
  chartInstance->c45_JITTransitionAnimation[27] = 0U;
  chartInstance->c45_JITTransitionAnimation[28] = 0U;
  chartInstance->c45_JITTransitionAnimation[29] = 0U;
  chartInstance->c45_JITTransitionAnimation[30] = 0U;
  chartInstance->c45_JITTransitionAnimation[31] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  for (c45_i = 0; c45_i < 10; c45_i++) {
    covrtSigUpdateFcn(chartInstance->c45_covrtInstance, 655U, (real_T)
                      (*chartInstance->c45_IN_AL_ITEM)[c45_i]);
  }

  if (chartInstance->c45_temporalCounter_i1 < 1U) {
    chartInstance->c45_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c45_temporalCounter_i1 + 1U);
  }

  if (chartInstance->c45_temporalCounter_i2 < 7U) {
    chartInstance->c45_temporalCounter_i2 = (uint8_T)((uint32_T)
      chartInstance->c45_temporalCounter_i2 + 1U);
  }

  if (chartInstance->c45_temporalCounter_i3 < 1U) {
    chartInstance->c45_temporalCounter_i3 = (uint8_T)((uint32_T)
      chartInstance->c45_temporalCounter_i3 + 1U);
  }

  chartInstance->c45_sfEvent = c45_event_Timer;
  if (chartInstance->c45_is_active_c45_ECU_baseline_S == 0U) {
    chartInstance->c45_is_active_c45_ECU_baseline_S = 1U;
    chartInstance->c45_is_active_LAMP_CTRL_GRU = 1U;
    chartInstance->c45_is_active_CHECK_AL = 1U;
    chartInstance->c45_is_CHECK_AL = c45_IN_RUN;
    chartInstance->c45_temporalCounter_i1 = 0U;
    c45_enter_internal_RUN(chartInstance);
    if ((chartInstance->c45_is_active_CHECK_AL == 1U) &&
        (!(chartInstance->c45_is_CHECK_AL == c45_IN_RUN))) {
      sf_state_inconsistency_error(chartInstance->S, 126);
    }

    chartInstance->c45_is_active_AL_LAMP_CTRL = 1U;
    chartInstance->c45_JITTransitionAnimation[9U] = 1U;
    chartInstance->c45_is_AL_LAMP_CTRL = c45_IN_LAMP_CTRL;
    chartInstance->c45_JITTransitionAnimation[7U] = 1U;
    chartInstance->c45_is_LAMP_CTRL = c45_IN_AL_FREE;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      109U, 17, 3, 143U, (int32_T)DO_ALARM_LAMP_ACP, 0, 89)] = false;
    chartInstance->c45_is_active_SAVE_STATE = 1U;
    chartInstance->c45_JITTransitionAnimation[28U] = 1U;
    chartInstance->c45_is_SAVE_STATE = c45_IN_SAVE_NO_OF_AL;
    chartInstance->c45_temporalCounter_i3 = 0U;
    chartInstance->c45_uiNoOfAl_prevState = chartInstance->c45_uiNoOfAl;
    covrtSigUpdateFcn(chartInstance->c45_covrtInstance, 654U, (real_T)
                      chartInstance->c45_uiNoOfAl_prevState);
    chartInstance->c45_is_active_SD_LAMP_CTRL = 1U;
    chartInstance->c45_JITTransitionAnimation[0U] = 1U;
    chartInstance->c45_is_SD_LAMP_CTRL = c45_IN_LAMP_CTRL;
    chartInstance->c45_JITTransitionAnimation[1U] = 1U;
    chartInstance->c45_b_is_LAMP_CTRL = c45_IN_NORMAL;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 90U,
      16, 3, 143U, (int32_T)DO_SD_LAMP_ACP, 0, 89)] = false;
  } else {
    c45_LAMP_CTRL_GRU(chartInstance);
  }

  c45_update_jit_animation_c45_ECU_baseline_S(chartInstance);
  c45_do_animation_call_c45_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c45_ECU_baseline_S(SFc45_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c45_update_jit_animation_c45_ECU_baseline_S
  (SFc45_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c45_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c45_is_active_LAMP_CTRL_GRU == 1U);
  chartInstance->c45_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c45_is_active_AL_LAMP_CTRL == 1U);
  chartInstance->c45_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c45_is_active_SD_LAMP_CTRL == 1U);
  chartInstance->c45_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c45_is_SD_LAMP_CTRL == c45_IN_LAMP_CTRL);
  chartInstance->c45_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c45_b_is_LAMP_CTRL == c45_IN_NORMAL);
  chartInstance->c45_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c45_b_is_LAMP_CTRL == c45_IN_SD);
  chartInstance->c45_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c45_is_SD_LAMP_CTRL == c45_IN_LAMP_TEST);
  chartInstance->c45_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c45_is_AL_LAMP_CTRL == c45_IN_LAMP_TEST);
  chartInstance->c45_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c45_is_AL_LAMP_CTRL == c45_IN_LAMP_CTRL);
  chartInstance->c45_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c45_is_LAMP_CTRL == c45_IN_AL);
  chartInstance->c45_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c45_is_LAMP_CTRL == c45_IN_AL_FREE);
  chartInstance->c45_JITStateAnimation[11U] = (uint8_T)(chartInstance->c45_is_AL
    == c45_IN_AL_ALL_CLOSED);
  chartInstance->c45_JITStateAnimation[12U] = (uint8_T)(chartInstance->c45_is_AL
    == c45_IN_AL_ACTIVE);
  chartInstance->c45_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c45_is_AL_ACTIVE == c45_IN_AL_LAMP_ON);
  chartInstance->c45_JITStateAnimation[14U] = (uint8_T)
    (chartInstance->c45_is_AL_ACTIVE == c45_IN_AL_LAMP_OFF);
  chartInstance->c45_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c45_is_active_CHECK_AL == 1U);
  chartInstance->c45_JITStateAnimation[16U] = (uint8_T)
    (chartInstance->c45_is_CHECK_AL == c45_IN_RUN);
  chartInstance->c45_JITStateAnimation[17U] = (uint8_T)
    (chartInstance->c45_is_active_SAVE_STATE == 1U);
  chartInstance->c45_JITStateAnimation[18U] = (uint8_T)
    (chartInstance->c45_is_SAVE_STATE == c45_IN_SAVE_NO_OF_AL);
}

static void c45_do_animation_call_c45_ECU_baseline_S
  (SFc45_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c45_ECU_baseline_S
  (SFc45_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c45_b_y = NULL;
  const mxArray *c45_c_y = NULL;
  const mxArray *c45_d_y = NULL;
  const mxArray *c45_e_y = NULL;
  const mxArray *c45_f_y = NULL;
  const mxArray *c45_g_y = NULL;
  const mxArray *c45_h_y = NULL;
  const mxArray *c45_i_y = NULL;
  const mxArray *c45_j_y = NULL;
  const mxArray *c45_k_y = NULL;
  const mxArray *c45_l_y = NULL;
  const mxArray *c45_m_y = NULL;
  const mxArray *c45_n_y = NULL;
  const mxArray *c45_o_y = NULL;
  const mxArray *c45_p_y = NULL;
  const mxArray *c45_q_y = NULL;
  const mxArray *c45_r_y = NULL;
  const mxArray *c45_s_y = NULL;
  const mxArray *c45_st;
  const mxArray *c45_t_y = NULL;
  const mxArray *c45_u_y = NULL;
  const mxArray *c45_v_y = NULL;
  const mxArray *c45_y = NULL;
  c45_st = NULL;
  c45_st = NULL;
  c45_y = NULL;
  sf_mex_assign(&c45_y, sf_mex_createcellmatrix(21, 1), false);
  c45_b_y = NULL;
  sf_mex_assign(&c45_b_y, sf_mex_create("y", &chartInstance->c45_bAlFlag, 11, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c45_y, 0, c45_b_y);
  c45_c_y = NULL;
  sf_mex_assign(&c45_c_y, sf_mex_create("y", &chartInstance->c45_uiCnt, 5, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c45_y, 1, c45_c_y);
  c45_d_y = NULL;
  sf_mex_assign(&c45_d_y, sf_mex_create("y", &chartInstance->c45_uiNoOfAl, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c45_y, 2, c45_d_y);
  c45_e_y = NULL;
  sf_mex_assign(&c45_e_y, sf_mex_create("y",
    &chartInstance->c45_uiNoOfAl_prevState, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c45_y, 3, c45_e_y);
  c45_f_y = NULL;
  sf_mex_assign(&c45_f_y, sf_mex_create("y",
    &chartInstance->c45_is_active_c45_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c45_y, 4, c45_f_y);
  c45_g_y = NULL;
  sf_mex_assign(&c45_g_y, sf_mex_create("y",
    &chartInstance->c45_is_active_LAMP_CTRL_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c45_y, 5, c45_g_y);
  c45_h_y = NULL;
  sf_mex_assign(&c45_h_y, sf_mex_create("y",
    &chartInstance->c45_is_active_AL_LAMP_CTRL, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c45_y, 6, c45_h_y);
  c45_i_y = NULL;
  sf_mex_assign(&c45_i_y, sf_mex_create("y",
    &chartInstance->c45_is_active_SD_LAMP_CTRL, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c45_y, 7, c45_i_y);
  c45_j_y = NULL;
  sf_mex_assign(&c45_j_y, sf_mex_create("y",
    &chartInstance->c45_is_active_CHECK_AL, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c45_y, 8, c45_j_y);
  c45_k_y = NULL;
  sf_mex_assign(&c45_k_y, sf_mex_create("y",
    &chartInstance->c45_is_active_SAVE_STATE, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c45_y, 9, c45_k_y);
  c45_l_y = NULL;
  sf_mex_assign(&c45_l_y, sf_mex_create("y", &chartInstance->c45_is_AL_LAMP_CTRL,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c45_y, 10, c45_l_y);
  c45_m_y = NULL;
  sf_mex_assign(&c45_m_y, sf_mex_create("y", &chartInstance->c45_is_SD_LAMP_CTRL,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c45_y, 11, c45_m_y);
  c45_n_y = NULL;
  sf_mex_assign(&c45_n_y, sf_mex_create("y", &chartInstance->c45_b_is_LAMP_CTRL,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c45_y, 12, c45_n_y);
  c45_o_y = NULL;
  sf_mex_assign(&c45_o_y, sf_mex_create("y", &chartInstance->c45_is_LAMP_CTRL, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c45_y, 13, c45_o_y);
  c45_p_y = NULL;
  sf_mex_assign(&c45_p_y, sf_mex_create("y", &chartInstance->c45_is_AL, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c45_y, 14, c45_p_y);
  c45_q_y = NULL;
  sf_mex_assign(&c45_q_y, sf_mex_create("y", &chartInstance->c45_is_AL_ACTIVE, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c45_y, 15, c45_q_y);
  c45_r_y = NULL;
  sf_mex_assign(&c45_r_y, sf_mex_create("y", &chartInstance->c45_is_CHECK_AL, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c45_y, 16, c45_r_y);
  c45_s_y = NULL;
  sf_mex_assign(&c45_s_y, sf_mex_create("y", &chartInstance->c45_is_SAVE_STATE,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c45_y, 17, c45_s_y);
  c45_t_y = NULL;
  sf_mex_assign(&c45_t_y, sf_mex_create("y",
    &chartInstance->c45_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c45_y, 18, c45_t_y);
  c45_u_y = NULL;
  sf_mex_assign(&c45_u_y, sf_mex_create("y",
    &chartInstance->c45_temporalCounter_i3, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c45_y, 19, c45_u_y);
  c45_v_y = NULL;
  sf_mex_assign(&c45_v_y, sf_mex_create("y",
    &chartInstance->c45_temporalCounter_i2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c45_y, 20, c45_v_y);
  sf_mex_assign(&c45_st, c45_y, false);
  return c45_st;
}

static void set_sim_state_c45_ECU_baseline_S(SFc45_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c45_st)
{
  const mxArray *c45_u;
  c45_u = sf_mex_dup(c45_st);
  chartInstance->c45_bAlFlag = c45_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c45_u, 0)), "bAlFlag");
  chartInstance->c45_uiCnt = c45_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c45_u, 1)), "uiCnt");
  chartInstance->c45_uiNoOfAl = c45_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c45_u, 2)), "uiNoOfAl");
  chartInstance->c45_uiNoOfAl_prevState = c45_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c45_u, 3)), "uiNoOfAl_prevState");
  chartInstance->c45_is_active_c45_ECU_baseline_S = c45_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c45_u, 4)),
     "is_active_c45_ECU_baseline_S");
  chartInstance->c45_is_active_LAMP_CTRL_GRU = c45_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c45_u, 5)),
     "is_active_LAMP_CTRL_GRU");
  chartInstance->c45_is_active_AL_LAMP_CTRL = c45_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c45_u, 6)),
     "is_active_AL_LAMP_CTRL");
  chartInstance->c45_is_active_SD_LAMP_CTRL = c45_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c45_u, 7)),
     "is_active_SD_LAMP_CTRL");
  chartInstance->c45_is_active_CHECK_AL = c45_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c45_u, 8)), "is_active_CHECK_AL");
  chartInstance->c45_is_active_SAVE_STATE = c45_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c45_u, 9)), "is_active_SAVE_STATE");
  chartInstance->c45_is_AL_LAMP_CTRL = c45_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c45_u, 10)), "is_AL_LAMP_CTRL");
  chartInstance->c45_is_SD_LAMP_CTRL = c45_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c45_u, 11)), "is_SD_LAMP_CTRL");
  chartInstance->c45_b_is_LAMP_CTRL = c45_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c45_u, 12)), "is_LAMP_CTRL");
  chartInstance->c45_is_LAMP_CTRL = c45_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c45_u, 13)), "is_LAMP_CTRL");
  chartInstance->c45_is_AL = c45_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c45_u, 14)), "is_AL");
  chartInstance->c45_is_AL_ACTIVE = c45_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c45_u, 15)), "is_AL_ACTIVE");
  chartInstance->c45_is_CHECK_AL = c45_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c45_u, 16)), "is_CHECK_AL");
  chartInstance->c45_is_SAVE_STATE = c45_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c45_u, 17)), "is_SAVE_STATE");
  chartInstance->c45_temporalCounter_i1 = c45_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c45_u, 18)), "temporalCounter_i1");
  chartInstance->c45_temporalCounter_i3 = c45_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c45_u, 19)), "temporalCounter_i3");
  chartInstance->c45_temporalCounter_i2 = c45_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c45_u, 20)), "temporalCounter_i2");
  sf_mex_assign(&chartInstance->c45_setSimStateSideEffectsInfo,
                c45_i_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c45_u, 21)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c45_u);
  chartInstance->c45_doSetSimStateSideEffects = 1U;
  c45_update_jit_animation_c45_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c45_st);
}

static void initSimStructsc45_ECU_baseline_S(SFc45_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c45_LAMP_CTRL_GRU(SFc45_ECU_baseline_SInstanceStruct *chartInstance)
{
  boolean_T c45_b_out;
  boolean_T c45_b_temp;
  boolean_T c45_c_out;
  boolean_T c45_c_temp;
  boolean_T c45_d_out;
  boolean_T c45_d_temp;
  boolean_T c45_e_out;
  boolean_T c45_e_temp;
  boolean_T c45_f_out;
  boolean_T c45_f_temp;
  boolean_T c45_g_out;
  boolean_T c45_g_temp;
  boolean_T c45_h_out;
  boolean_T c45_h_temp;
  boolean_T c45_i_out;
  boolean_T c45_j_out;
  boolean_T c45_k_out;
  boolean_T c45_l_out;
  boolean_T c45_m_out;
  boolean_T c45_n_out;
  boolean_T c45_out;
  boolean_T c45_temp;
  sf_temporal_value_range_check_min(chartInstance->S, 145U, 1.0, 0.0);
  c45_temp = covrtCondUpdateFcn(chartInstance->c45_covrtInstance, 5U, 27U, 0,
    (chartInstance->c45_sfEvent == c45_event_Timer) != 0U);
  if (c45_temp) {
    c45_temp = covrtCondUpdateFcn(chartInstance->c45_covrtInstance, 5U, 27U, 1,
      (chartInstance->c45_temporalCounter_i1 >= 1) != 0U);
  }

  c45_out = covrtTransitionDecUpdateFcn(chartInstance->c45_covrtInstance, 5U,
    27U, 0U, c45_temp != 0U);
  if (c45_out) {
    chartInstance->c45_JITTransitionAnimation[27U] = 1U;
    chartInstance->c45_JITTransitionAnimation[26U] = 1U;
    chartInstance->c45_is_CHECK_AL = c45_IN_NO_ACTIVE_CHILD;
    chartInstance->c45_is_CHECK_AL = c45_IN_RUN;
    chartInstance->c45_temporalCounter_i1 = 0U;
    c45_enter_internal_RUN(chartInstance);
  }

  switch (chartInstance->c45_is_AL_LAMP_CTRL) {
   case c45_IN_LAMP_CTRL:
    covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 1, 0,
                      c45_IN_LAMP_CTRL);
    c45_b_out = covrtTransitionDecUpdateFcn(chartInstance->c45_covrtInstance, 5U,
      10U, 0U, covrtCondUpdateFcn(chartInstance->c45_covrtInstance, 5U, 10U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c45_covrtInstance, 5U,
      10U, 0U, (real_T)sECU_baseline_SLocalData.m_m_LMEM_LAMP_TEST, 1.0, 0, 0U,
      (int32_T)sECU_baseline_SLocalData.m_m_LMEM_LAMP_TEST) != 0U) != 0U);
    if (c45_b_out) {
      chartInstance->c45_JITTransitionAnimation[10U] = 1U;
      switch (chartInstance->c45_is_LAMP_CTRL) {
       case c45_IN_AL:
        covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 2, 1, c45_IN_AL);
        c45_exit_internal_AL(chartInstance);
        chartInstance->c45_is_LAMP_CTRL = c45_IN_NO_ACTIVE_CHILD;
        break;

       case c45_IN_AL_FREE:
        covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 2, 1,
                          c45_IN_AL_FREE);
        chartInstance->c45_is_LAMP_CTRL = c45_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 2, 1, 0);
        chartInstance->c45_is_LAMP_CTRL = c45_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c45_is_AL_LAMP_CTRL = c45_IN_NO_ACTIVE_CHILD;
      chartInstance->c45_is_AL_LAMP_CTRL = c45_IN_LAMP_TEST;
    } else {
      switch (chartInstance->c45_is_LAMP_CTRL) {
       case c45_IN_AL:
        covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 2, 0, c45_IN_AL);
        c45_c_temp = !covrtCondUpdateFcn(chartInstance->c45_covrtInstance, 5U,
          6U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c45_covrtInstance, 5U, 6U, 0U, (real_T)
           chartInstance->c45_bAlFlag, 1.0, 0, 0U, (int32_T)
           chartInstance->c45_bAlFlag) != 0U);
        if (c45_c_temp) {
          c45_c_temp = covrtCondUpdateFcn(chartInstance->c45_covrtInstance, 5U,
            6U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c45_covrtInstance, 5U, 6U, 1U,
             sECU_baseline_SLocalData.m_m_AL_MODE, 0.0, -1, 0U,
             sECU_baseline_SLocalData.m_m_AL_MODE == 0.0) != 0U);
        }

        c45_f_out = covrtTransitionDecUpdateFcn(chartInstance->c45_covrtInstance,
          5U, 6U, 0U, c45_c_temp != 0U);
        if (c45_f_out) {
          chartInstance->c45_JITTransitionAnimation[6U] = 1U;
          c45_exit_internal_AL(chartInstance);
          chartInstance->c45_is_LAMP_CTRL = c45_IN_NO_ACTIVE_CHILD;
          chartInstance->c45_is_LAMP_CTRL = c45_IN_AL_FREE;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 109U, 17, 3, 143U, (int32_T)DO_ALARM_LAMP_ACP, 0,
             89)] = false;
        } else {
          switch (chartInstance->c45_is_AL) {
           case c45_IN_AL_ACTIVE:
            covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 3, 0,
                              c45_IN_AL_ACTIVE);
            c45_d_temp = covrtCondUpdateFcn(chartInstance->c45_covrtInstance, 5U,
              13U, 0, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c45_covrtInstance, 5U, 13U, 0U, (real_T)
               chartInstance->c45_uiNoOfAl, (real_T)
               chartInstance->c45_uiNoOfAl_prevState, 0, 3U,
               chartInstance->c45_uiNoOfAl <=
               chartInstance->c45_uiNoOfAl_prevState) != 0U);
            if (c45_d_temp) {
              c45_d_temp = covrtCondUpdateFcn(chartInstance->c45_covrtInstance,
                5U, 13U, 1, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c45_covrtInstance, 5U, 13U, 1U, (real_T)
                 sECU_baseline_SLocalData.m_m_LMEM_RESET, 1.0, 0, 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_LMEM_RESET) != 0U);
            }

            c45_j_out = covrtTransitionDecUpdateFcn
              (chartInstance->c45_covrtInstance, 5U, 13U, 0U, c45_d_temp != 0U);
            if (c45_j_out) {
              chartInstance->c45_JITTransitionAnimation[13U] = 1U;
              switch (chartInstance->c45_is_AL_ACTIVE) {
               case c45_IN_AL_LAMP_OFF:
                covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 4, 1,
                                  c45_IN_AL_LAMP_OFF);
                chartInstance->c45_is_AL_ACTIVE = c45_IN_NO_ACTIVE_CHILD;
                break;

               case c45_IN_AL_LAMP_ON:
                covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 4, 1,
                                  c45_IN_AL_LAMP_ON);
                chartInstance->c45_is_AL_ACTIVE = c45_IN_NO_ACTIVE_CHILD;
                break;

               default:
                covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 4, 1, 0);
                chartInstance->c45_is_AL_ACTIVE = c45_IN_NO_ACTIVE_CHILD;
                break;
              }

              chartInstance->c45_is_AL = c45_IN_NO_ACTIVE_CHILD;
              chartInstance->c45_is_AL = c45_IN_AL_ALL_CLOSED;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 114U, 21, 3, 143U, (int32_T)DO_ALARM_LAMP_ACP,
                 0, 89)] = true;
            } else {
              switch (chartInstance->c45_is_AL_ACTIVE) {
               case c45_IN_AL_LAMP_OFF:
                covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 4, 0,
                                  c45_IN_AL_LAMP_OFF);
                sf_temporal_value_range_check_min(chartInstance->S, 123U, 5.0,
                  0.0);
                c45_g_temp = covrtCondUpdateFcn(chartInstance->c45_covrtInstance,
                  5U, 16U, 0, (chartInstance->c45_sfEvent == c45_event_Timer) !=
                  0U);
                if (c45_g_temp) {
                  c45_g_temp = covrtCondUpdateFcn
                    (chartInstance->c45_covrtInstance, 5U, 16U, 1,
                     (chartInstance->c45_temporalCounter_i2 >= 5) != 0U);
                }

                c45_m_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c45_covrtInstance, 5U, 16U, 0U, c45_g_temp !=
                   0U);
                if (c45_m_out) {
                  chartInstance->c45_JITTransitionAnimation[16U] = 1U;
                  chartInstance->c45_is_AL_ACTIVE = c45_IN_NO_ACTIVE_CHILD;
                  chartInstance->c45_is_AL_ACTIVE = c45_IN_AL_LAMP_ON;
                  chartInstance->c45_temporalCounter_i2 = 0U;
                  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                    (chartInstance->S, 119U, 15, 3, 143U, (int32_T)
                     DO_ALARM_LAMP_ACP, 0, 89)] = true;
                }
                break;

               case c45_IN_AL_LAMP_ON:
                covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 4, 0,
                                  c45_IN_AL_LAMP_ON);
                sf_temporal_value_range_check_min(chartInstance->S, 122U, 5.0,
                  0.0);
                c45_h_temp = covrtCondUpdateFcn(chartInstance->c45_covrtInstance,
                  5U, 15U, 0, (chartInstance->c45_sfEvent == c45_event_Timer) !=
                  0U);
                if (c45_h_temp) {
                  c45_h_temp = covrtCondUpdateFcn
                    (chartInstance->c45_covrtInstance, 5U, 15U, 1,
                     (chartInstance->c45_temporalCounter_i2 >= 5) != 0U);
                }

                c45_n_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c45_covrtInstance, 5U, 15U, 0U, c45_h_temp !=
                   0U);
                if (c45_n_out) {
                  chartInstance->c45_JITTransitionAnimation[15U] = 1U;
                  chartInstance->c45_is_AL_ACTIVE = c45_IN_NO_ACTIVE_CHILD;
                  chartInstance->c45_is_AL_ACTIVE = c45_IN_AL_LAMP_OFF;
                  chartInstance->c45_temporalCounter_i2 = 0U;
                  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                    (chartInstance->S, 121U, 16, 3, 143U, (int32_T)
                     DO_ALARM_LAMP_ACP, 0, 89)] = false;
                }
                break;

               default:
                covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 4, 0, 0);

                /* Unreachable state, for coverage only */
                chartInstance->c45_is_AL_ACTIVE = c45_IN_NO_ACTIVE_CHILD;
                break;
              }
            }
            break;

           case c45_IN_AL_ALL_CLOSED:
            covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 3, 0,
                              c45_IN_AL_ALL_CLOSED);
            c45_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c45_covrtInstance, 5U, 31U, 0U, covrtCondUpdateFcn
               (chartInstance->c45_covrtInstance, 5U, 31U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c45_covrtInstance, 5U,
                 31U, 0U, (real_T)chartInstance->c45_uiNoOfAl, (real_T)
                 chartInstance->c45_uiNoOfAl_prevState, 0, 4U,
                 chartInstance->c45_uiNoOfAl >
                 chartInstance->c45_uiNoOfAl_prevState) != 0U) != 0U);
            if (c45_g_out) {
              chartInstance->c45_JITTransitionAnimation[31U] = 1U;
              chartInstance->c45_is_AL = c45_IN_NO_ACTIVE_CHILD;
              chartInstance->c45_is_AL = c45_IN_AL_ACTIVE;
              chartInstance->c45_JITTransitionAnimation[14U] = 1U;
              chartInstance->c45_is_AL_ACTIVE = c45_IN_AL_LAMP_ON;
              chartInstance->c45_temporalCounter_i2 = 0U;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 119U, 15, 3, 143U, (int32_T)DO_ALARM_LAMP_ACP,
                 0, 89)] = true;
            } else {
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 114U, 21, 3, 143U, (int32_T)DO_ALARM_LAMP_ACP,
                 0, 89)] = true;
            }
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 3, 0, 0);

            /* Unreachable state, for coverage only */
            chartInstance->c45_is_AL = c45_IN_NO_ACTIVE_CHILD;
            break;
          }
        }
        break;

       case c45_IN_AL_FREE:
        covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 2, 0,
                          c45_IN_AL_FREE);
        c45_d_out = covrtTransitionDecUpdateFcn(chartInstance->c45_covrtInstance,
          5U, 8U, 0U, covrtCondUpdateFcn(chartInstance->c45_covrtInstance, 5U,
          8U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c45_covrtInstance, 5U, 8U, 0U, (real_T)
           chartInstance->c45_bAlFlag, 1.0, 0, 0U, (int32_T)
           chartInstance->c45_bAlFlag) != 0U) != 0U);
        if (c45_d_out) {
          chartInstance->c45_JITTransitionAnimation[8U] = 1U;
          chartInstance->c45_is_LAMP_CTRL = c45_IN_NO_ACTIVE_CHILD;
          chartInstance->c45_is_LAMP_CTRL = c45_IN_AL;
          chartInstance->c45_JITTransitionAnimation[12U] = 1U;
          chartInstance->c45_is_AL = c45_IN_AL_ACTIVE;
          chartInstance->c45_JITTransitionAnimation[14U] = 1U;
          chartInstance->c45_is_AL_ACTIVE = c45_IN_AL_LAMP_ON;
          chartInstance->c45_temporalCounter_i2 = 0U;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 119U, 15, 3, 143U, (int32_T)DO_ALARM_LAMP_ACP, 0,
             89)] = true;
        } else {
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 109U, 17, 3, 143U, (int32_T)DO_ALARM_LAMP_ACP, 0,
             89)] = false;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 2, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c45_is_LAMP_CTRL = c45_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   case c45_IN_LAMP_TEST:
    covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 1, 0,
                      c45_IN_LAMP_TEST);
    c45_c_out = covrtTransitionDecUpdateFcn(chartInstance->c45_covrtInstance, 5U,
      11U, 0U, (!covrtCondUpdateFcn(chartInstance->c45_covrtInstance, 5U, 11U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c45_covrtInstance, 5U,
      11U, 0U, (real_T)sECU_baseline_SLocalData.m_m_LMEM_LAMP_TEST, 1.0, 0, 0U,
      (int32_T)sECU_baseline_SLocalData.m_m_LMEM_LAMP_TEST) != 0U)) != 0U);
    if (c45_c_out) {
      chartInstance->c45_JITTransitionAnimation[11U] = 1U;
      chartInstance->c45_is_AL_LAMP_CTRL = c45_IN_NO_ACTIVE_CHILD;
      chartInstance->c45_is_AL_LAMP_CTRL = c45_IN_LAMP_CTRL;
      chartInstance->c45_JITTransitionAnimation[7U] = 1U;
      chartInstance->c45_is_LAMP_CTRL = c45_IN_AL_FREE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        109U, 17, 3, 143U, (int32_T)DO_ALARM_LAMP_ACP, 0, 89)] = false;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 1, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c45_is_AL_LAMP_CTRL = c45_IN_NO_ACTIVE_CHILD;
    break;
  }

  sf_temporal_value_range_check_min(chartInstance->S, 157U, 1.0, 0.0);
  c45_b_temp = covrtCondUpdateFcn(chartInstance->c45_covrtInstance, 5U, 30U, 0,
    (chartInstance->c45_sfEvent == c45_event_Timer) != 0U);
  if (c45_b_temp) {
    c45_b_temp = covrtCondUpdateFcn(chartInstance->c45_covrtInstance, 5U, 30U, 1,
      (chartInstance->c45_temporalCounter_i3 >= 1) != 0U);
  }

  c45_e_out = covrtTransitionDecUpdateFcn(chartInstance->c45_covrtInstance, 5U,
    30U, 0U, c45_b_temp != 0U);
  if (c45_e_out) {
    chartInstance->c45_JITTransitionAnimation[30U] = 1U;
    chartInstance->c45_JITTransitionAnimation[29U] = 1U;
    chartInstance->c45_is_SAVE_STATE = c45_IN_NO_ACTIVE_CHILD;
    chartInstance->c45_is_SAVE_STATE = c45_IN_SAVE_NO_OF_AL;
    chartInstance->c45_temporalCounter_i3 = 0U;
    chartInstance->c45_uiNoOfAl_prevState = chartInstance->c45_uiNoOfAl;
    covrtSigUpdateFcn(chartInstance->c45_covrtInstance, 654U, (real_T)
                      chartInstance->c45_uiNoOfAl_prevState);
  }

  switch (chartInstance->c45_is_SD_LAMP_CTRL) {
   case c45_IN_LAMP_CTRL:
    covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 14, 0,
                      c45_IN_LAMP_CTRL);
    c45_h_out = covrtTransitionDecUpdateFcn(chartInstance->c45_covrtInstance, 5U,
      4U, 0U, covrtCondUpdateFcn(chartInstance->c45_covrtInstance, 5U, 4U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c45_covrtInstance, 5U,
      4U, 0U, (real_T)sECU_baseline_SLocalData.m_m_LMEM_LAMP_TEST, 1.0, 0, 0U,
      (int32_T)sECU_baseline_SLocalData.m_m_LMEM_LAMP_TEST) != 0U) != 0U);
    if (c45_h_out) {
      chartInstance->c45_JITTransitionAnimation[4U] = 1U;
      switch (chartInstance->c45_b_is_LAMP_CTRL) {
       case c45_IN_NORMAL:
        covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 15, 1,
                          c45_IN_NORMAL);
        chartInstance->c45_b_is_LAMP_CTRL = c45_IN_NO_ACTIVE_CHILD;
        break;

       case c45_IN_SD:
        covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 15, 1, c45_IN_SD);
        chartInstance->c45_b_is_LAMP_CTRL = c45_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 15, 1, 0);
        chartInstance->c45_b_is_LAMP_CTRL = c45_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c45_is_SD_LAMP_CTRL = c45_IN_NO_ACTIVE_CHILD;
      chartInstance->c45_is_SD_LAMP_CTRL = c45_IN_LAMP_TEST;
    } else {
      switch (chartInstance->c45_b_is_LAMP_CTRL) {
       case c45_IN_NORMAL:
        covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 15, 0,
                          c45_IN_NORMAL);
        c45_e_temp = covrtCondUpdateFcn(chartInstance->c45_covrtInstance, 5U, 3U,
          0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c45_covrtInstance, 5U, 3U, 0U,
           sECU_baseline_SLocalData.m_m_ESD_MODE, 1.0, -1, 0U,
           sECU_baseline_SLocalData.m_m_ESD_MODE == 1.0) != 0U);
        if (!c45_e_temp) {
          c45_e_temp = covrtCondUpdateFcn(chartInstance->c45_covrtInstance, 5U,
            3U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c45_covrtInstance, 5U, 3U, 1U,
             sECU_baseline_SLocalData.m_m_SD_MODE, 1.0, -1, 0U,
             sECU_baseline_SLocalData.m_m_SD_MODE == 1.0) != 0U);
        }

        c45_k_out = covrtTransitionDecUpdateFcn(chartInstance->c45_covrtInstance,
          5U, 3U, 0U, c45_e_temp != 0U);
        if (c45_k_out) {
          chartInstance->c45_JITTransitionAnimation[3U] = 1U;
          chartInstance->c45_b_is_LAMP_CTRL = c45_IN_NO_ACTIVE_CHILD;
          chartInstance->c45_b_is_LAMP_CTRL = c45_IN_SD;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 91U, 12, 3, 143U, (int32_T)DO_SD_LAMP_ACP, 0, 89)]
            = true;
        } else {
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 90U, 16, 3, 143U, (int32_T)DO_SD_LAMP_ACP, 0, 89)]
            = false;
        }
        break;

       case c45_IN_SD:
        covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 15, 0, c45_IN_SD);
        c45_f_temp = covrtCondUpdateFcn(chartInstance->c45_covrtInstance, 5U, 2U,
          0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c45_covrtInstance, 5U, 2U, 0U,
           sECU_baseline_SLocalData.m_m_ESD_MODE, 1.0, -1, 0U,
           sECU_baseline_SLocalData.m_m_ESD_MODE == 1.0) != 0U);
        if (!c45_f_temp) {
          c45_f_temp = covrtCondUpdateFcn(chartInstance->c45_covrtInstance, 5U,
            2U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c45_covrtInstance, 5U, 2U, 1U,
             sECU_baseline_SLocalData.m_m_SD_MODE, 1.0, -1, 0U,
             sECU_baseline_SLocalData.m_m_SD_MODE == 1.0) != 0U);
        }

        c45_l_out = covrtTransitionDecUpdateFcn(chartInstance->c45_covrtInstance,
          5U, 2U, 0U, (!c45_f_temp) != 0U);
        if (c45_l_out) {
          chartInstance->c45_JITTransitionAnimation[2U] = 1U;
          chartInstance->c45_b_is_LAMP_CTRL = c45_IN_NO_ACTIVE_CHILD;
          chartInstance->c45_b_is_LAMP_CTRL = c45_IN_NORMAL;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 90U, 16, 3, 143U, (int32_T)DO_SD_LAMP_ACP, 0, 89)]
            = false;
        } else {
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 91U, 12, 3, 143U, (int32_T)DO_SD_LAMP_ACP, 0, 89)]
            = true;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 15, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c45_b_is_LAMP_CTRL = c45_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   case c45_IN_LAMP_TEST:
    covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 14, 0,
                      c45_IN_LAMP_TEST);
    c45_i_out = covrtTransitionDecUpdateFcn(chartInstance->c45_covrtInstance, 5U,
      5U, 0U, (!covrtCondUpdateFcn(chartInstance->c45_covrtInstance, 5U, 5U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c45_covrtInstance, 5U,
      5U, 0U, (real_T)sECU_baseline_SLocalData.m_m_LMEM_LAMP_TEST, 1.0, 0, 0U,
      (int32_T)sECU_baseline_SLocalData.m_m_LMEM_LAMP_TEST) != 0U)) != 0U);
    if (c45_i_out) {
      chartInstance->c45_JITTransitionAnimation[5U] = 1U;
      chartInstance->c45_is_SD_LAMP_CTRL = c45_IN_NO_ACTIVE_CHILD;
      chartInstance->c45_is_SD_LAMP_CTRL = c45_IN_LAMP_CTRL;
      chartInstance->c45_JITTransitionAnimation[1U] = 1U;
      chartInstance->c45_b_is_LAMP_CTRL = c45_IN_NORMAL;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        90U, 16, 3, 143U, (int32_T)DO_SD_LAMP_ACP, 0, 89)] = false;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 14, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c45_is_SD_LAMP_CTRL = c45_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c45_enter_internal_RUN(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c45_exitg1;
  int32_T c45_i;
  uint32_T c45_q0;
  uint32_T c45_qY;
  boolean_T c45_b_covSaturation;
  boolean_T c45_b_out;
  boolean_T c45_covSaturation;
  boolean_T c45_out;
  chartInstance->c45_JITTransitionAnimation[21U] = 1U;
  chartInstance->c45_JITTransitionAnimation[17U] = 1U;
  chartInstance->c45_uiCnt = 0U;
  covrtSigUpdateFcn(chartInstance->c45_covrtInstance, 652U, (real_T)
                    chartInstance->c45_uiCnt);
  chartInstance->c45_uiNoOfAl = 0U;
  covrtSigUpdateFcn(chartInstance->c45_covrtInstance, 653U, (real_T)
                    chartInstance->c45_uiNoOfAl);
  do {
    c45_exitg1 = 0;
    c45_out = covrtTransitionDecUpdateFcn(chartInstance->c45_covrtInstance, 5U,
      22U, 0U, covrtCondUpdateFcn(chartInstance->c45_covrtInstance, 5U, 22U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c45_covrtInstance, 5U,
      22U, 0U, (real_T)chartInstance->c45_uiCnt, (real_T)c45_const_LOOPCNT, 0,
      2U, chartInstance->c45_uiCnt < c45_const_LOOPCNT) != 0U) != 0U);
    if (c45_out) {
      chartInstance->c45_JITTransitionAnimation[22U] = 1U;
      c45_q0 = chartInstance->c45_uiNoOfAl;
      c45_qY = c45_q0 + (uint32_T)(*chartInstance->c45_IN_AL_ITEM)[(uint16_T)
        sf_array_bounds_check(chartInstance->S, 139U, 41, 10, 655U, (int32_T)
        chartInstance->c45_uiCnt, 0, 9)];
      c45_covSaturation = false;
      if (c45_qY < c45_q0) {
        c45_covSaturation = true;
        c45_qY = MAX_uint32_T;
        sf_data_saturate_error(chartInstance->S, 139U, 39, 1);
      }

      covrtSaturationUpdateFcn(chartInstance->c45_covrtInstance, 5, 22, 0, 0,
        c45_covSaturation);
      chartInstance->c45_uiNoOfAl = c45_qY;
      covrtSigUpdateFcn(chartInstance->c45_covrtInstance, 653U, (real_T)
                        chartInstance->c45_uiNoOfAl);
      c45_i = c45__s32_add__(chartInstance, (int32_T)chartInstance->c45_uiCnt, 1,
        0, 139U, 74, 1);
      c45_b_covSaturation = false;
      if (c45_i < 0) {
        c45_i = 0;
        sf_data_saturate_error(chartInstance->S, 139U, 74, 1);
      } else {
        if (c45_i > 65535) {
          c45_i = 65535;
          sf_data_saturate_error(chartInstance->S, 139U, 74, 1);
        }

        covrtSaturationUpdateFcn(chartInstance->c45_covrtInstance, 5, 22, 1, 0,
          c45_b_covSaturation);
      }

      chartInstance->c45_uiCnt = (uint16_T)c45_i;
      covrtSigUpdateFcn(chartInstance->c45_covrtInstance, 652U, (real_T)
                        chartInstance->c45_uiCnt);
      _SF_MEX_LISTEN_FOR_CTRL_C(chartInstance->S);
    } else {
      c45_exitg1 = 1;
    }
  } while (c45_exitg1 == 0);

  chartInstance->c45_JITTransitionAnimation[18U] = 1U;
  c45_b_out = covrtTransitionDecUpdateFcn(chartInstance->c45_covrtInstance, 5U,
    19U, 0U, covrtCondUpdateFcn(chartInstance->c45_covrtInstance, 5U, 19U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c45_covrtInstance, 5U,
    19U, 0U, (real_T)chartInstance->c45_uiNoOfAl, 0.0, 0, 4U,
    chartInstance->c45_uiNoOfAl > 0U) != 0U) != 0U);
  if (c45_b_out) {
    chartInstance->c45_JITTransitionAnimation[19U] = 1U;
    chartInstance->c45_JITTransitionAnimation[23U] = 1U;
    chartInstance->c45_bAlFlag = true;
    covrtSigUpdateFcn(chartInstance->c45_covrtInstance, 651U, (real_T)
                      chartInstance->c45_bAlFlag);
    chartInstance->c45_JITTransitionAnimation[24U] = 1U;
  } else {
    chartInstance->c45_JITTransitionAnimation[20U] = 1U;
    chartInstance->c45_bAlFlag = false;
    covrtSigUpdateFcn(chartInstance->c45_covrtInstance, 651U, (real_T)
                      chartInstance->c45_bAlFlag);
  }

  chartInstance->c45_JITTransitionAnimation[25U] = 1U;
}

static void c45_exit_internal_AL(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  switch (chartInstance->c45_is_AL) {
   case c45_IN_AL_ACTIVE:
    covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 3, 1,
                      c45_IN_AL_ACTIVE);
    switch (chartInstance->c45_is_AL_ACTIVE) {
     case c45_IN_AL_LAMP_OFF:
      covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 4, 1,
                        c45_IN_AL_LAMP_OFF);
      chartInstance->c45_is_AL_ACTIVE = c45_IN_NO_ACTIVE_CHILD;
      break;

     case c45_IN_AL_LAMP_ON:
      covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 4, 1,
                        c45_IN_AL_LAMP_ON);
      chartInstance->c45_is_AL_ACTIVE = c45_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 4, 1, 0);
      chartInstance->c45_is_AL_ACTIVE = c45_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c45_is_AL = c45_IN_NO_ACTIVE_CHILD;
    break;

   case c45_IN_AL_ALL_CLOSED:
    covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 3, 1,
                      c45_IN_AL_ALL_CLOSED);
    chartInstance->c45_is_AL = c45_IN_NO_ACTIVE_CHILD;
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c45_covrtInstance, 4U, 3, 1, 0);
    chartInstance->c45_is_AL = c45_IN_NO_ACTIVE_CHILD;
    break;
  }
}

const mxArray *sf_c45_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c45_nameCaptureInfo = NULL;
  c45_nameCaptureInfo = NULL;
  sf_mex_assign(&c45_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c45_nameCaptureInfo;
}

static boolean_T c45_emlrt_marshallIn(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c45_b_bAlFlag, const char_T *c45_identifier)
{
  emlrtMsgIdentifier c45_thisId;
  boolean_T c45_y;
  c45_thisId.fIdentifier = (const char_T *)c45_identifier;
  c45_thisId.fParent = NULL;
  c45_thisId.bParentIsCell = false;
  c45_y = c45_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c45_b_bAlFlag),
    &c45_thisId);
  sf_mex_destroy(&c45_b_bAlFlag);
  return c45_y;
}

static boolean_T c45_b_emlrt_marshallIn(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c45_u, const emlrtMsgIdentifier *c45_parentId)
{
  boolean_T c45_b;
  boolean_T c45_y;
  (void)chartInstance;
  sf_mex_import(c45_parentId, sf_mex_dup(c45_u), &c45_b, 1, 11, 0U, 0, 0U, 0);
  c45_y = c45_b;
  sf_mex_destroy(&c45_u);
  return c45_y;
}

static uint16_T c45_c_emlrt_marshallIn(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c45_b_uiCnt, const char_T *c45_identifier)
{
  emlrtMsgIdentifier c45_thisId;
  uint16_T c45_y;
  c45_thisId.fIdentifier = (const char_T *)c45_identifier;
  c45_thisId.fParent = NULL;
  c45_thisId.bParentIsCell = false;
  c45_y = c45_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c45_b_uiCnt),
    &c45_thisId);
  sf_mex_destroy(&c45_b_uiCnt);
  return c45_y;
}

static uint16_T c45_d_emlrt_marshallIn(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c45_u, const emlrtMsgIdentifier *c45_parentId)
{
  uint16_T c45_b_u;
  uint16_T c45_y;
  (void)chartInstance;
  sf_mex_import(c45_parentId, sf_mex_dup(c45_u), &c45_b_u, 1, 5, 0U, 0, 0U, 0);
  c45_y = c45_b_u;
  sf_mex_destroy(&c45_u);
  return c45_y;
}

static uint32_T c45_e_emlrt_marshallIn(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c45_b_uiNoOfAl, const char_T *c45_identifier)
{
  emlrtMsgIdentifier c45_thisId;
  uint32_T c45_y;
  c45_thisId.fIdentifier = (const char_T *)c45_identifier;
  c45_thisId.fParent = NULL;
  c45_thisId.bParentIsCell = false;
  c45_y = c45_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c45_b_uiNoOfAl),
    &c45_thisId);
  sf_mex_destroy(&c45_b_uiNoOfAl);
  return c45_y;
}

static uint32_T c45_f_emlrt_marshallIn(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c45_u, const emlrtMsgIdentifier *c45_parentId)
{
  uint32_T c45_b_u;
  uint32_T c45_y;
  (void)chartInstance;
  sf_mex_import(c45_parentId, sf_mex_dup(c45_u), &c45_b_u, 1, 7, 0U, 0, 0U, 0);
  c45_y = c45_b_u;
  sf_mex_destroy(&c45_u);
  return c45_y;
}

static uint8_T c45_g_emlrt_marshallIn(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c45_b_is_active_c45_ECU_baseline_S, const
  char_T *c45_identifier)
{
  emlrtMsgIdentifier c45_thisId;
  uint8_T c45_y;
  c45_thisId.fIdentifier = (const char_T *)c45_identifier;
  c45_thisId.fParent = NULL;
  c45_thisId.bParentIsCell = false;
  c45_y = c45_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c45_b_is_active_c45_ECU_baseline_S), &c45_thisId);
  sf_mex_destroy(&c45_b_is_active_c45_ECU_baseline_S);
  return c45_y;
}

static uint8_T c45_h_emlrt_marshallIn(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c45_u, const emlrtMsgIdentifier *c45_parentId)
{
  uint8_T c45_b_u;
  uint8_T c45_y;
  (void)chartInstance;
  sf_mex_import(c45_parentId, sf_mex_dup(c45_u), &c45_b_u, 1, 3, 0U, 0, 0U, 0);
  c45_y = c45_b_u;
  sf_mex_destroy(&c45_u);
  return c45_y;
}

static const mxArray *c45_i_emlrt_marshallIn(SFc45_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c45_b_setSimStateSideEffectsInfo, const char_T
  *c45_identifier)
{
  emlrtMsgIdentifier c45_thisId;
  const mxArray *c45_y = NULL;
  c45_y = NULL;
  c45_thisId.fIdentifier = (const char_T *)c45_identifier;
  c45_thisId.fParent = NULL;
  c45_thisId.bParentIsCell = false;
  sf_mex_assign(&c45_y, c45_j_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c45_b_setSimStateSideEffectsInfo), &c45_thisId), true);
  sf_mex_destroy(&c45_b_setSimStateSideEffectsInfo);
  return c45_y;
}

static const mxArray *c45_j_emlrt_marshallIn(SFc45_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c45_u, const emlrtMsgIdentifier *c45_parentId)
{
  const mxArray *c45_y = NULL;
  (void)chartInstance;
  (void)c45_parentId;
  c45_y = NULL;
  sf_mex_assign(&c45_y, sf_mex_duplicatearraysafe(&c45_u), true);
  sf_mex_destroy(&c45_u);
  return c45_y;
}

static void c45_slStringInitializeDynamicBuffers
  (SFc45_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c45_init_sf_message_store_memory(SFc45_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c45_chart_data_browse_helper(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c45_ssIdNumber, const mxArray **c45_mxData, uint8_T
  *c45_isValueTooBig)
{
  *c45_mxData = NULL;
  *c45_mxData = NULL;
  *c45_isValueTooBig = 0U;
  switch (c45_ssIdNumber) {
   case 146U:
    sf_mex_assign(c45_mxData, sf_mex_create("mxData",
      *chartInstance->c45_IN_AL_ITEM, 5, 0U, 1U, 0U, 1, 10), false);
    break;

   case 147U:
    sf_mex_assign(c45_mxData, sf_mex_create("mxData",
      &chartInstance->c45_bAlFlag, 11, 0U, 0U, 0U, 0), false);
    break;

   case 148U:
    sf_mex_assign(c45_mxData, sf_mex_create("mxData",
      &chartInstance->c45_uiNoOfAl, 7, 0U, 0U, 0U, 0), false);
    break;

   case 149U:
    sf_mex_assign(c45_mxData, sf_mex_create("mxData", &chartInstance->c45_uiCnt,
      5, 0U, 0U, 0U, 0), false);
    break;

   case 150U:
    sf_mex_assign(c45_mxData, sf_mex_create("mxData",
      &chartInstance->c45_LOOPCNT, 5, 0U, 0U, 0U, 0), false);
    break;

   case 151U:
    sf_mex_assign(c45_mxData, sf_mex_create("mxData",
      &chartInstance->c45_uiNoOfAl_prevState, 7, 0U, 0U, 0U, 0), false);
    break;
  }
}

static int32_T c45__s32_add__(SFc45_ECU_baseline_SInstanceStruct *chartInstance,
  int32_T c45_b, int32_T c45_c, int32_T c45_EMLOvCount_src_loc, uint32_T
  c45_ssid_src_loc, int32_T c45_offset_src_loc, int32_T c45_length_src_loc)
{
  int32_T c45_a;
  (void)c45_EMLOvCount_src_loc;
  c45_a = c45_b + c45_c;
  if (((c45_a ^ c45_b) & (c45_a ^ c45_c)) < 0) {
    sf_data_overflow_error(chartInstance->S, c45_ssid_src_loc,
      c45_offset_src_loc, c45_length_src_loc);
  }

  return c45_a;
}

static void init_dsm_address_info(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc45_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c45_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 1))[0U];
  chartInstance->c45_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c45_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c45_IN_AL_ITEM = (uint16_T (*)[10])ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c45_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(4126198544U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(1201238879U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(2270102829U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(687968318U);
}

mxArray *sf_c45_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c45_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("DO_SD_LAMP_ACP");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c45_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c45_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrt181OwjAAB/AOUWcQNQY/Dh6IB89+Jt7cMlGJ+BEZHEiwjFnNkrkRKERvPIpHH8NH8RF8BMt"
    "W3FaNWyiJDXFJs7RJR3/9064DUvECkGuBlNccADPkLpOSAv41TesSKSv07renv9rzpODnFhq0d9"
    "pm8Y7cHePRqxvdp6Jz73rPPwTB82d+eL4Uev4cbfcvWeHq32h+65/+of9sqP8SrTdV+8Q2HrzxD"
    "+fpzxwvyRzTjGNQ71qag+n4/9zRT+aQGYfsOS7dq3vVFsLx7jvOYhzLjGM55ICtNuqVsYFR4OF3"
    "5flc9PevY1wbjGtQtzrQMLHVQ9DcP4AFrQKbRgfZloNgWRzfZqLc1hjfWsRXUi+uoabflODpTUU"
    "Q13Yi1yrjWo241FJAEyUvfQyu8rFwrj4cef8IXNpZQTsnqYm0f5iJXDnGlYvmpVYLsKyremF8rs"
    "2xrC8lxrXIuBZ9V2RhieHReTyRBSWEp19J5JlnPPO+J7Q7iPJ/q02WR6mNfH711o8wudR5ciH7g"
    "Krpxao4+xp9D8V5Mown43siLyAx8jETebKMJ0v3tfCLZzyeLU7P+sjnBIweW27bsDW362DUhtZO"
    "6Jwg/f69LzHf+1O0PhgbwsDtABOHvxe2Y8aXiowvBVCPc14bDc55/TiamFz3JijXvPmf6zDX3SA"
    "HWZBclZh5STHzsjT80be64p8Dbrnz/QQhKc0h"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c45_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sqGMag4ArY5j9s9grlqPxdF";
}

static void sf_opaque_initialize_c45_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c45_ECU_baseline_S((SFc45_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c45_ECU_baseline_S((SFc45_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c45_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c45_ECU_baseline_S((SFc45_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c45_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c45_ECU_baseline_S((SFc45_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c45_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c45_ECU_baseline_S((SFc45_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c45_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c45_ECU_baseline_S((SFc45_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c45_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c45_ECU_baseline_S((SFc45_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c45_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc45_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c45_ECU_baseline_S
      ((SFc45_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c45_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c45_ECU_baseline_S((SFc45_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c45_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c45_ECU_baseline_S((SFc45_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc45_ECU_baseline_S((SFc45_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c45_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c45_ECU_baseline_S((SFc45_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc45_ECU_baseline_S((SFc45_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c45_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [42] = {
    "eNrtW0tsG8cZHtK2Kj+UKIGTGqiBEEbc2ECT2omdVobriuLDYUpKgnalqkZSerg7JMdaztI7s5Q",
    "UtIUPDdAeeuipRg9FDj3kYLRA4gBuGwS2kFQ10ARFABsoEKA95NBLgRxz6KH/7C5FckWRu0vJZm",
    "xzsVzO459/vv81szNDFMsVEHweg3vlHEIj8ByFO47czx4vHWu73fzd6KyX/sl+hDRTJxXCFLtcp",
    "iso3IfZtVls4RpH4T8M18gc4aZhC2qyHCubwWkpKxOLMA0aqJuWCMWX05ptULaUtZkmOfMfVqlW",
    "VaqmbehT0CDWZ5ixuhXfui1mgWOaWkQTWUJ0UbVMu1LNGrjSWwqWWE5VibbE7VpoWXEiFLsuofK",
    "CbQhaN0hmhWg5xgUGKfA+eBWBBUmJlXBClni50qQ2a3WDYhZc1lXMFVIH6xBkvq7D94wtQHqBaL",
    "UqtsQUqeIG4Xm65HA3GQnEnXKoXaIMC9Oi2MjUjJRsLSDeWQMwFsAljLA6ArxTFsFLdZMyEdIhl",
    "CzIOcNwySBpUrIrIfkq5LItvWGBkmVihdNvOWU2iIUrZIaF67Ojo8yKY5QbvhSQVtAaWcBWUgPb",
    "5UQPFzfA6biCwRyJCs2EoiWOiHNctWgDbCNsrMtJ948U6+yaa/08Eq3DN9Mgoe1qg29WYylsGDw",
    "crWrW86RBDId/GgscgdblH4KYc6qrJliHjDYhI5bNKHiCR5symU6DW2XDR+UMbNMwSAUgpzXpBk",
    "QHMW90faOhfn5kc2HWUhBy0vl8QH6baXNMEKuMNRJ4jLEw5QQ67NhVSL465dKRgBqkJByUgVtwf",
    "TASKeJlm6WXTWsJZBx2MGvJSnpCOGqiVyAwC+IEuQxY9wI27IB9rvEK+A+YxzyHKBuOL9BK/4lE",
    "rGGtSnQ5clKDFCDOQgNBVczlkJ8EtA0qVtOEaxatB/UkGwI6DLpSSupqncyzJWYus6xl1hRv5tX",
    "DrgiBqIEtRlllCoZwazULnQ/Wa4tcVp3oHnaSI+WMhYFL0jbOEwajocQqZw1YA6/KMJgiQ4cGoV",
    "XoGzCJYZxyAQP1qjvUu+OenL+/glrz991d5u9Pts3fx720dup0MZOaL5YwJyBVUlTQRnsn2to7E",
    "OB9IAgd2kTX4td8Hmujj3Xhi9qefn5745314z5+cbhiMZduso1uzMdnt49uxJPZz1/9ae3lkQ/+",
    "N/avbxSe+c0ff9ePf2wT/9hGvxefCve+9ZiXPtycN21E6camQBbEHr7usweZ5pfPF3DlVNL60el",
    "LE3yiYhmXZ1f0rNPe2wd79/cpX3+b+Qk5VwMndmKCpeV0771NprHtvk/I9r/b1t+RPvLY22ZP8G",
    "tyIPqLpU303eT1NZ+8ZLqUNORLW4f93jccbwXDsceHQ6ZtmnLei4YCx5VgOEZ9OEYdHNPmTDlpD",
    "AWOf7s4osTlJo5i3SIN5915c5yMjisxGC6P/2wfXId9uA4774pFLGcEpNh95BkOfEcmo8bPFr58",
    "sjBbTKlz+eL5ufkhwXUiEK6nfbie7sCVzLegDYu+1G3ApaSHDteVYuT40cKVeiWT+gFobZjihxY",
    "I10EfroOd+kouZIqKmlQz24fryLb412QfXI/7cD3u4upwrOHAow6Cp8OhhgLPlflAeA748Bxw8b",
    "RFh2GxtwsPFp7JC5Hnr47/DI1eXh9ELxAHkik1tzA8cc0bh/rh2e/Ds9/F0zEADYd+tEB4xnx4x",
    "ry41j7wbA+ebw6I51DkeYIgctEZGynTlmu/RXqybZ4QC7c+sctLy74RgUyONIG2WKfp1r94R//i",
    "iDQGlOvFiwPK9YvvPzB6fekB0mtCe6TXpl5fbOlhdEj0OtlHLnGfXMabTG++PunOA368LfoNuy4",
    "bC7Ce3Gs99xHd/aWLPYT4guzLRKVDDwm/sPtNX/X6veI68tUfH2Ic/mfUfced7udbe3rXj/nq1/",
    "eEG8eb65q/hdssXSKaUJSc3nlCy9u6T7KMZZne4a6am6eSlfZzbV7u/Fwebc5VvW28zty8qTkb1",
    "opwjsj5cvOEVUR1Cz2N9cE3skVcCBNnv4z3nsfgWIvuCbjXoP6vbp28lUDPodGPT/xBvZtAn60l",
    "0LG/3/g0gT5f++WdY+jD22+uH4dysZ5A6Q9eu3vylnr30PXrHyXQL9bPrt/8y2s3EujN9aPwLdZ",
    "//76kO4swSqAqshBBZfQ9dATVIEcgA75L6AzikFuHUooaTj4BO3vOyZ2BfIIYPEvoEvzSoHQKrS",
    "IF5ZAOdb4F91H4tQp1MLRKocZRuKuQsqAuh4tC+VHgIq+Xof5x4H8OniqU1KBNC36fRd8GinPoH",
    "4BicV3cSaAbn177U/1a4noC5d9r4h8GHK3+96rv5hKnfhObWAfvvXYcELiaPXT95u0EevWjNOjx",
    "0JrU3ntrf3vn83deQFIGH767+IksnYTSf77763VZ6/j7N28v3nn2hvhzf1kktpAGcfpWgnoEFeF",
    "ecaRRdGoUoS6DWzgSSaDvoAl0Er2ITnuYpcVJ65R9ce1u8c5/1z5be/avTYwvoH1wtcWTPvP4CV",
    "+8l2lny7FsmMtnNN06o1q0UiEW0Z1DsDk+bQp5ctgWRE+KHKOCYoO+gdvOqUVdx5MnYKx7PH9o0",
    "l0dCxd3n/HS5zbOG6aq1NC7nHjyivMEl7uVevz/c6D3ODHeYxwPEkfHPborId8Tn2x7H9Ukwpy+",
    "opryvF0B19vHxVjv/u8esP/NeV6/dbu9PruS6Y7F7oj844PyVzOKOgD/2Uf6+0rrb8Gjq+6Q/sb",
    "vkf76xfURn/xkenpmrpDMD6a3sOtRSjoav+oDoqew8hpUP1HOzyXzxexcJhOJL32I42HHJuEOx8",
    "Nu+2CSfz5fTOVnlEw6In/xkOiv275o87DHTDa74/rb5+O/r53/dHT8P/PovkA7o7+rfdZZ4vcoT",
    "u7qkN8uNDc/HYnf1Yj7b0Hl9fY9kleUeOFsmk/PgL23zmkM23rilyHtuHn+U8Zg7v2x9sJLSYaN",
    "VU7dv5s0s2ct+f/IjSKLYN79fzD3Yx8CDRDHlinTzWX+/MSpiYH2Nf4PEgs6qg==",
    ""
  };

  static char newstr [3065] = "";
  newstr[0] = '\0';
  for (i = 0; i < 42; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c45_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c45_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(1836927620U));
  ssSetChecksum1(S,(4240311862U));
  ssSetChecksum2(S,(1293672205U));
  ssSetChecksum3(S,(2662307615U));
}

static void mdlRTW_c45_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c45_ECU_baseline_S(SimStruct *S)
{
  SFc45_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc45_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc45_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc45_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c45_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c45_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c45_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c45_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c45_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c45_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c45_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c45_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c45_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c45_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c45_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c45_ECU_baseline_S;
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
    chartInstance->c45_JITStateAnimation,
    chartInstance->c45_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c45_ECU_baseline_S(chartInstance);
}

void c45_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c45_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c45_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c45_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c45_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

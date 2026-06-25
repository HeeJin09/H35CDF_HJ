/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c73_ECU_baseline_S.h"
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
#define c73_IN_RUN                     (1U)
#define c73_const_ACTIVATE             (true)
#define c73_const_DEACTIVATE           (false)
#define c73_const_NONE                 ((int16_T)0)
#define CALL_EVENT                     (-1)
#define c73_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c73_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c73_ECU_baseline_S(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c73_ECU_baseline_S
  (SFc73_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c73_ECU_baseline_S(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c73_ECU_baseline_S(SFc73_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c73_ECU_baseline_S
  (SFc73_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c73_ECU_baseline_S
  (SFc73_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c73_ECU_baseline_S(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c73_ECU_baseline_S(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c73_set_sim_state_side_effects_c73_ECU_baseline_S
  (SFc73_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c73_ECU_baseline_S(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c73_ECU_baseline_S(SFc73_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c73_update_jit_animation_c73_ECU_baseline_S
  (SFc73_ECU_baseline_SInstanceStruct *chartInstance);
static void c73_do_animation_call_c73_ECU_baseline_S
  (SFc73_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c73_ECU_baseline_S
  (SFc73_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c73_ECU_baseline_S(SFc73_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c73_st);
static void initSimStructsc73_ECU_baseline_S(SFc73_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c73_enter_internal_RUN(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance);
static boolean_T c73_emlrt_marshallIn(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c73_b_OUTPUT, const char_T *c73_identifier);
static boolean_T c73_b_emlrt_marshallIn(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c73_u, const emlrtMsgIdentifier *c73_parentId);
static int16_T c73_c_emlrt_marshallIn(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c73_b_AL_TYPE, const char_T *c73_identifier);
static int16_T c73_d_emlrt_marshallIn(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c73_u, const emlrtMsgIdentifier *c73_parentId);
static real_T c73_e_emlrt_marshallIn(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c73_b_DO_DELAY, const char_T *c73_identifier);
static real_T c73_f_emlrt_marshallIn(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c73_u, const emlrtMsgIdentifier *c73_parentId);
static uint16_T c73_g_emlrt_marshallIn(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c73_b_TYPE, const char_T *c73_identifier);
static uint16_T c73_h_emlrt_marshallIn(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c73_u, const emlrtMsgIdentifier *c73_parentId);
static uint8_T c73_i_emlrt_marshallIn(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c73_b_is_active_c73_ECU_baseline_S, const
  char_T *c73_identifier);
static uint8_T c73_j_emlrt_marshallIn(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c73_u, const emlrtMsgIdentifier *c73_parentId);
static uint32_T c73_k_emlrt_marshallIn(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c73_b_is_UPDATE_PARAM, const char_T
  *c73_identifier);
static uint32_T c73_l_emlrt_marshallIn(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c73_u, const emlrtMsgIdentifier *c73_parentId);
static const mxArray *c73_m_emlrt_marshallIn(SFc73_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c73_b_setSimStateSideEffectsInfo, const char_T
  *c73_identifier);
static const mxArray *c73_n_emlrt_marshallIn(SFc73_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c73_u, const emlrtMsgIdentifier *c73_parentId);
static void c73_slStringInitializeDynamicBuffers
  (SFc73_ECU_baseline_SInstanceStruct *chartInstance);
static void c73_init_sf_message_store_memory(SFc73_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c73_chart_data_browse_helper(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c73_ssIdNumber, const mxArray **c73_mxData, uint8_T
  *c73_isValueTooBig);
static void init_dsm_address_info(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c73_ECU_baseline_S(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c73_doSetSimStateSideEffects = 0U;
  chartInstance->c73_setSimStateSideEffectsInfo = NULL;
  chartInstance->c73_is_active_CONF_DO = 0U;
  chartInstance->c73_is_active_CHECK_PARAM = 0U;
  chartInstance->c73_is_active_UPDATE_DO_TYPE = 0U;
  chartInstance->c73_is_UPDATE_DO_TYPE = c73_IN_NO_ACTIVE_CHILD;
  chartInstance->c73_temporalCounter_i2 = 0U;
  chartInstance->c73_is_active_UPDATE_PARAM = 0U;
  chartInstance->c73_is_UPDATE_PARAM = c73_IN_NO_ACTIVE_CHILD;
  chartInstance->c73_temporalCounter_i1 = 0U;
  chartInstance->c73_is_active_c73_ECU_baseline_S = 0U;
  chartInstance->c73_TYPE = 0U;
  chartInstance->c73_DO_DELAY = 0.0;
  chartInstance->c73_CONT_TYPE = false;
  chartInstance->c73_AL_TYPE = 0;
  chartInstance->c73_CONT_CHK = 0;
  chartInstance->c73_ACTIVATE = true;
  chartInstance->c73_DEACTIVATE = false;
  chartInstance->c73_NONE = 0;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    *chartInstance->c73_OUTPUT = false;
  }

  covrtSigUpdateFcn(chartInstance->c73_covrtInstance, 655U, (real_T)
                    chartInstance->c73_TYPE);
  covrtSigUpdateFcn(chartInstance->c73_covrtInstance, 654U,
                    chartInstance->c73_DO_DELAY);
  covrtSigUpdateFcn(chartInstance->c73_covrtInstance, 653U, (real_T)
                    chartInstance->c73_CONT_TYPE);
  covrtSigUpdateFcn(chartInstance->c73_covrtInstance, 651U, (real_T)
                    chartInstance->c73_AL_TYPE);
  covrtSigUpdateFcn(chartInstance->c73_covrtInstance, 652U, (real_T)
                    chartInstance->c73_CONT_CHK);
  covrtSigUpdateFcn(chartInstance->c73_covrtInstance, 659U, (real_T)
                    chartInstance->c73_ACTIVATE);
  covrtSigUpdateFcn(chartInstance->c73_covrtInstance, 660U, (real_T)
                    chartInstance->c73_DEACTIVATE);
  covrtSigUpdateFcn(chartInstance->c73_covrtInstance, 661U, (real_T)
                    chartInstance->c73_NONE);
  covrtSigUpdateFcn(chartInstance->c73_covrtInstance, 658U, (real_T)
                    *chartInstance->c73_OUTPUT);
}

static void initialize_params_c73_ECU_baseline_S
  (SFc73_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c73_ECU_baseline_S(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c73_ECU_baseline_S(SFc73_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c73_ECU_baseline_S
  (SFc73_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c73_b_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c73_c_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c73_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c73_relationalopEps[2] = { 0, 0 };

  static const int32_T c73_relationalopType[2] = { 1, 2 };

  static const int32_T c73_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c73_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c73_b_relationalopEps[1] = { 0 };

  static const int32_T c73_b_relationalopType[1] = { 0 };

  static const int32_T c73_b_relopTxtEndIdx[1] = { 11 };

  static const int32_T c73_b_relopTxtStartIdx[1] = { 2 };

  static const int32_T c73_c_relationalopEps[1] = { 0 };

  static const int32_T c73_c_relationalopType[1] = { 0 };

  static const int32_T c73_c_relopTxtEndIdx[1] = { 11 };

  static const int32_T c73_c_relopTxtStartIdx[1] = { 2 };

  static const int32_T c73_d_postfixPredicateTree[1] = { 0 };

  static const int32_T c73_d_relationalopEps[1] = { 0 };

  static const int32_T c73_d_relationalopType[1] = { 0 };

  static const int32_T c73_d_relopTxtEndIdx[1] = { 11 };

  static const int32_T c73_d_relopTxtStartIdx[1] = { 2 };

  static const int32_T c73_e_postfixPredicateTree[1] = { 0 };

  static const int32_T c73_e_relationalopEps[1] = { 0 };

  static const int32_T c73_e_relationalopType[1] = { 0 };

  static const int32_T c73_e_relopTxtEndIdx[1] = { 11 };

  static const int32_T c73_e_relopTxtStartIdx[1] = { 2 };

  static const int32_T c73_f_postfixPredicateTree[1] = { 0 };

  static const int32_T c73_f_relationalopEps[1] = { 0 };

  static const int32_T c73_f_relationalopType[1] = { 0 };

  static const int32_T c73_f_relopTxtEndIdx[1] = { 11 };

  static const int32_T c73_f_relopTxtStartIdx[1] = { 2 };

  static const int32_T c73_g_postfixPredicateTree[1] = { 0 };

  static const int32_T c73_g_relationalopEps[1] = { 0 };

  static const int32_T c73_g_relationalopType[1] = { 0 };

  static const int32_T c73_g_relopTxtEndIdx[1] = { 11 };

  static const int32_T c73_g_relopTxtStartIdx[1] = { 2 };

  static const int32_T c73_h_postfixPredicateTree[1] = { 0 };

  static const int32_T c73_h_relationalopEps[1] = { 0 };

  static const int32_T c73_h_relationalopType[1] = { 0 };

  static const int32_T c73_h_relopTxtEndIdx[1] = { 11 };

  static const int32_T c73_h_relopTxtStartIdx[1] = { 2 };

  static const int32_T c73_i_postfixPredicateTree[1] = { 0 };

  static const int32_T c73_i_relationalopEps[1] = { 0 };

  static const int32_T c73_i_relationalopType[1] = { 0 };

  static const int32_T c73_i_relopTxtEndIdx[1] = { 11 };

  static const int32_T c73_i_relopTxtStartIdx[1] = { 2 };

  static const int32_T c73_j_postfixPredicateTree[1] = { 0 };

  static const int32_T c73_j_relationalopEps[1] = { 0 };

  static const int32_T c73_j_relationalopType[1] = { 0 };

  static const int32_T c73_j_relopTxtEndIdx[1] = { 11 };

  static const int32_T c73_j_relopTxtStartIdx[1] = { 2 };

  static const int32_T c73_k_postfixPredicateTree[1] = { 0 };

  static const int32_T c73_k_relationalopEps[1] = { 0 };

  static const int32_T c73_k_relationalopType[1] = { 0 };

  static const int32_T c73_k_relopTxtEndIdx[1] = { 12 };

  static const int32_T c73_k_relopTxtStartIdx[1] = { 2 };

  static const int32_T c73_l_postfixPredicateTree[1] = { 0 };

  static const int32_T c73_l_relationalopEps[1] = { 0 };

  static const int32_T c73_l_relationalopType[1] = { 0 };

  static const int32_T c73_l_relopTxtEndIdx[1] = { 12 };

  static const int32_T c73_l_relopTxtStartIdx[1] = { 2 };

  static const int32_T c73_m_postfixPredicateTree[1] = { 0 };

  static const int32_T c73_m_relationalopEps[1] = { 0 };

  static const int32_T c73_m_relationalopType[1] = { 0 };

  static const int32_T c73_m_relopTxtEndIdx[1] = { 12 };

  static const int32_T c73_m_relopTxtStartIdx[1] = { 2 };

  static const int32_T c73_n_postfixPredicateTree[1] = { 0 };

  static const int32_T c73_o_postfixPredicateTree[1] = { 0 };

  static const uint32_T c73_b_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c73_b_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c73_c_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c73_c_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c73_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c73_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c73_d_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c73_d_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c73_e_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c73_e_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c73_f_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c73_f_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c73_g_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c73_g_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c73_h_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c73_h_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c73_i_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c73_i_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c73_j_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c73_j_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c73_k_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c73_k_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c73_l_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c73_l_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c73_m_transitionTxtEndIdx[1] = { 12U };

  static const uint32_T c73_m_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c73_n_transitionTxtEndIdx[1] = { 12U };

  static const uint32_T c73_n_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c73_o_transitionTxtEndIdx[1] = { 12U };

  static const uint32_T c73_o_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c73_b_decisionTxtEndIdx = 0U;
  static const uint32_T c73_b_decisionTxtStartIdx = 0U;
  static const uint32_T c73_c_decisionTxtEndIdx = 0U;
  static const uint32_T c73_c_decisionTxtStartIdx = 0U;
  static const uint32_T c73_d_decisionTxtEndIdx = 0U;
  static const uint32_T c73_d_decisionTxtStartIdx = 0U;
  static const uint32_T c73_decisionTxtEndIdx = 0U;
  static const uint32_T c73_decisionTxtStartIdx = 0U;
  static const uint32_T c73_e_decisionTxtEndIdx = 0U;
  static const uint32_T c73_e_decisionTxtStartIdx = 0U;
  static const uint32_T c73_f_decisionTxtEndIdx = 0U;
  static const uint32_T c73_f_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c73_chart_data_browse_helper);
  chartInstance->c73_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c73_RuntimeVar,
    &chartInstance->c73_IsDebuggerActive,
    &chartInstance->c73_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c73_mlFcnLineNumber, &chartInstance->c73_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c73_covrtInstance, 6U, 1U, 61U,
    1943U);
  covrtChartInitFcn(chartInstance->c73_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c73_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c73_decisionTxtStartIdx, &c73_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c73_covrtInstance, 1U, 2U, false, false,
                    false, 0U, &c73_b_decisionTxtStartIdx,
                    &c73_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c73_covrtInstance, 2U, 1U, false, false,
                    false, 0U, &c73_c_decisionTxtStartIdx,
                    &c73_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c73_covrtInstance, 3U, 0U, false, false,
                    false, 0U, &c73_d_decisionTxtStartIdx,
                    &c73_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c73_covrtInstance, 4U, 1U, false, false,
                    false, 0U, &c73_e_decisionTxtStartIdx,
                    &c73_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c73_covrtInstance, 5U, 0U, false, false,
                    false, 0U, &c73_f_decisionTxtStartIdx,
                    &c73_f_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 31U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 30U, 2,
                    c73_transitionTxtStartIdx, c73_transitionTxtEndIdx, 3U,
                    c73_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 32U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 34U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 33U, 2,
                    c73_b_transitionTxtStartIdx, c73_b_transitionTxtEndIdx, 3U,
                    c73_b_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 3U, 2,
                    c73_c_transitionTxtStartIdx, c73_c_transitionTxtEndIdx, 3U,
                    c73_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c73_covrtInstance, 3U, 2,
    c73_relopTxtStartIdx, c73_relopTxtEndIdx, c73_relationalopEps,
    c73_relationalopType);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 2U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 4U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 5U, 1,
                    c73_d_transitionTxtStartIdx, c73_d_transitionTxtEndIdx, 1U,
                    c73_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c73_covrtInstance, 5U, 1,
    c73_b_relopTxtStartIdx, c73_b_relopTxtEndIdx, c73_b_relationalopEps,
    c73_b_relationalopType);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 6U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 19U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 7U, 1,
                    c73_e_transitionTxtStartIdx, c73_e_transitionTxtEndIdx, 1U,
                    c73_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c73_covrtInstance, 7U, 1,
    c73_c_relopTxtStartIdx, c73_c_relopTxtEndIdx, c73_c_relationalopEps,
    c73_c_relationalopType);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 8U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 20U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 9U, 1,
                    c73_f_transitionTxtStartIdx, c73_f_transitionTxtEndIdx, 1U,
                    c73_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c73_covrtInstance, 9U, 1,
    c73_d_relopTxtStartIdx, c73_d_relopTxtEndIdx, c73_d_relationalopEps,
    c73_d_relationalopType);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 10U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 21U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 11U, 1,
                    c73_g_transitionTxtStartIdx, c73_g_transitionTxtEndIdx, 1U,
                    c73_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c73_covrtInstance, 11U, 1,
    c73_e_relopTxtStartIdx, c73_e_relopTxtEndIdx, c73_e_relationalopEps,
    c73_e_relationalopType);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 12U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 22U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 13U, 1,
                    c73_h_transitionTxtStartIdx, c73_h_transitionTxtEndIdx, 1U,
                    c73_h_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c73_covrtInstance, 13U, 1,
    c73_f_relopTxtStartIdx, c73_f_relopTxtEndIdx, c73_f_relationalopEps,
    c73_f_relationalopType);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 14U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 23U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 15U, 1,
                    c73_i_transitionTxtStartIdx, c73_i_transitionTxtEndIdx, 1U,
                    c73_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c73_covrtInstance, 15U, 1,
    c73_g_relopTxtStartIdx, c73_g_relopTxtEndIdx, c73_g_relationalopEps,
    c73_g_relationalopType);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 35U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 24U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 36U, 1,
                    c73_j_transitionTxtStartIdx, c73_j_transitionTxtEndIdx, 1U,
                    c73_j_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c73_covrtInstance, 36U, 1,
    c73_h_relopTxtStartIdx, c73_h_relopTxtEndIdx, c73_h_relationalopEps,
    c73_h_relationalopType);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 39U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 38U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 40U, 1,
                    c73_k_transitionTxtStartIdx, c73_k_transitionTxtEndIdx, 1U,
                    c73_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c73_covrtInstance, 40U, 1,
    c73_i_relopTxtStartIdx, c73_i_relopTxtEndIdx, c73_i_relationalopEps,
    c73_i_relationalopType);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 16U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 42U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 43U, 1,
                    c73_l_transitionTxtStartIdx, c73_l_transitionTxtEndIdx, 1U,
                    c73_l_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c73_covrtInstance, 43U, 1,
    c73_j_relopTxtStartIdx, c73_j_relopTxtEndIdx, c73_j_relationalopEps,
    c73_j_relationalopType);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 46U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 45U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 47U, 1,
                    c73_m_transitionTxtStartIdx, c73_m_transitionTxtEndIdx, 1U,
                    c73_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c73_covrtInstance, 47U, 1,
    c73_k_relopTxtStartIdx, c73_k_relopTxtEndIdx, c73_k_relationalopEps,
    c73_k_relationalopType);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 51U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 48U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 52U, 1,
                    c73_n_transitionTxtStartIdx, c73_n_transitionTxtEndIdx, 1U,
                    c73_n_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c73_covrtInstance, 52U, 1,
    c73_l_relopTxtStartIdx, c73_l_relopTxtEndIdx, c73_l_relationalopEps,
    c73_l_relationalopType);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 56U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 53U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 58U, 1,
                    c73_o_transitionTxtStartIdx, c73_o_transitionTxtEndIdx, 1U,
                    c73_o_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c73_covrtInstance, 58U, 1,
    c73_m_relopTxtStartIdx, c73_m_relopTxtEndIdx, c73_m_relationalopEps,
    c73_m_relationalopType);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 57U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 59U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 50U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 17U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 55U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 60U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 54U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 49U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 44U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 41U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 37U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 29U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 28U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 27U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 26U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 25U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c73_covrtInstance, 18U, 0, NULL, NULL, 0U,
                    NULL);
}

static void mdl_cleanup_runtime_resources_c73_ECU_baseline_S
  (SFc73_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c73_RuntimeVar);
  sf_mex_destroy(&chartInstance->c73_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c73_covrtInstance);
}

static void enable_c73_ECU_baseline_S(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c73_ECU_baseline_S(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c73_set_sim_state_side_effects_c73_ECU_baseline_S
  (SFc73_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c73_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c73_is_UPDATE_PARAM == c73_IN_RUN) && (sf_mex_sub
         (chartInstance->c73_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 5) == 0.0)) {
      chartInstance->c73_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c73_is_UPDATE_DO_TYPE == c73_IN_RUN) && (sf_mex_sub
         (chartInstance->c73_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 7) == 0.0)) {
      chartInstance->c73_temporalCounter_i2 = 0U;
    }

    chartInstance->c73_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c73_ECU_baseline_S(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c73_b_out;
  boolean_T c73_b_temp;
  boolean_T c73_out;
  boolean_T c73_temp;
  c73_set_sim_state_side_effects_c73_ECU_baseline_S(chartInstance);
  chartInstance->c73_JITTransitionAnimation[0] = 0U;
  chartInstance->c73_JITTransitionAnimation[1] = 0U;
  chartInstance->c73_JITTransitionAnimation[2] = 0U;
  chartInstance->c73_JITTransitionAnimation[3] = 0U;
  chartInstance->c73_JITTransitionAnimation[4] = 0U;
  chartInstance->c73_JITTransitionAnimation[5] = 0U;
  chartInstance->c73_JITTransitionAnimation[6] = 0U;
  chartInstance->c73_JITTransitionAnimation[7] = 0U;
  chartInstance->c73_JITTransitionAnimation[8] = 0U;
  chartInstance->c73_JITTransitionAnimation[9] = 0U;
  chartInstance->c73_JITTransitionAnimation[10] = 0U;
  chartInstance->c73_JITTransitionAnimation[11] = 0U;
  chartInstance->c73_JITTransitionAnimation[12] = 0U;
  chartInstance->c73_JITTransitionAnimation[13] = 0U;
  chartInstance->c73_JITTransitionAnimation[14] = 0U;
  chartInstance->c73_JITTransitionAnimation[15] = 0U;
  chartInstance->c73_JITTransitionAnimation[16] = 0U;
  chartInstance->c73_JITTransitionAnimation[17] = 0U;
  chartInstance->c73_JITTransitionAnimation[18] = 0U;
  chartInstance->c73_JITTransitionAnimation[19] = 0U;
  chartInstance->c73_JITTransitionAnimation[20] = 0U;
  chartInstance->c73_JITTransitionAnimation[21] = 0U;
  chartInstance->c73_JITTransitionAnimation[22] = 0U;
  chartInstance->c73_JITTransitionAnimation[23] = 0U;
  chartInstance->c73_JITTransitionAnimation[24] = 0U;
  chartInstance->c73_JITTransitionAnimation[25] = 0U;
  chartInstance->c73_JITTransitionAnimation[26] = 0U;
  chartInstance->c73_JITTransitionAnimation[27] = 0U;
  chartInstance->c73_JITTransitionAnimation[28] = 0U;
  chartInstance->c73_JITTransitionAnimation[29] = 0U;
  chartInstance->c73_JITTransitionAnimation[30] = 0U;
  chartInstance->c73_JITTransitionAnimation[31] = 0U;
  chartInstance->c73_JITTransitionAnimation[32] = 0U;
  chartInstance->c73_JITTransitionAnimation[33] = 0U;
  chartInstance->c73_JITTransitionAnimation[34] = 0U;
  chartInstance->c73_JITTransitionAnimation[35] = 0U;
  chartInstance->c73_JITTransitionAnimation[36] = 0U;
  chartInstance->c73_JITTransitionAnimation[37] = 0U;
  chartInstance->c73_JITTransitionAnimation[38] = 0U;
  chartInstance->c73_JITTransitionAnimation[39] = 0U;
  chartInstance->c73_JITTransitionAnimation[40] = 0U;
  chartInstance->c73_JITTransitionAnimation[41] = 0U;
  chartInstance->c73_JITTransitionAnimation[42] = 0U;
  chartInstance->c73_JITTransitionAnimation[43] = 0U;
  chartInstance->c73_JITTransitionAnimation[44] = 0U;
  chartInstance->c73_JITTransitionAnimation[45] = 0U;
  chartInstance->c73_JITTransitionAnimation[46] = 0U;
  chartInstance->c73_JITTransitionAnimation[47] = 0U;
  chartInstance->c73_JITTransitionAnimation[48] = 0U;
  chartInstance->c73_JITTransitionAnimation[49] = 0U;
  chartInstance->c73_JITTransitionAnimation[50] = 0U;
  chartInstance->c73_JITTransitionAnimation[51] = 0U;
  chartInstance->c73_JITTransitionAnimation[52] = 0U;
  chartInstance->c73_JITTransitionAnimation[53] = 0U;
  chartInstance->c73_JITTransitionAnimation[54] = 0U;
  chartInstance->c73_JITTransitionAnimation[55] = 0U;
  chartInstance->c73_JITTransitionAnimation[56] = 0U;
  chartInstance->c73_JITTransitionAnimation[57] = 0U;
  chartInstance->c73_JITTransitionAnimation[58] = 0U;
  chartInstance->c73_JITTransitionAnimation[59] = 0U;
  chartInstance->c73_JITTransitionAnimation[60] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c73_covrtInstance, 657U,
                    *chartInstance->c73_IN_DELAY);
  covrtSigUpdateFcn(chartInstance->c73_covrtInstance, 656U, (real_T)
                    *chartInstance->c73_IN_TYPE);
  if (chartInstance->c73_temporalCounter_i1 < 1U) {
    chartInstance->c73_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c73_temporalCounter_i1 + 1U);
  }

  if (chartInstance->c73_temporalCounter_i2 < 1U) {
    chartInstance->c73_temporalCounter_i2 = (uint8_T)((uint32_T)
      chartInstance->c73_temporalCounter_i2 + 1U);
  }

  chartInstance->c73_sfEvent = c73_event_Timer;
  if (chartInstance->c73_is_active_c73_ECU_baseline_S == 0U) {
    chartInstance->c73_is_active_c73_ECU_baseline_S = 1U;
    chartInstance->c73_is_active_CONF_DO = 1U;
    chartInstance->c73_is_active_CHECK_PARAM = 1U;
    chartInstance->c73_is_active_UPDATE_PARAM = 1U;
    chartInstance->c73_JITTransitionAnimation[0U] = 1U;
    chartInstance->c73_is_UPDATE_PARAM = c73_IN_RUN;
    chartInstance->c73_temporalCounter_i1 = 0U;
    chartInstance->c73_TYPE = *chartInstance->c73_IN_TYPE;
    covrtSigUpdateFcn(chartInstance->c73_covrtInstance, 655U, (real_T)
                      chartInstance->c73_TYPE);
    chartInstance->c73_DO_DELAY = *chartInstance->c73_IN_DELAY;
    covrtSigUpdateFcn(chartInstance->c73_covrtInstance, 654U,
                      chartInstance->c73_DO_DELAY);
    chartInstance->c73_is_active_UPDATE_DO_TYPE = 1U;
    chartInstance->c73_JITTransitionAnimation[32U] = 1U;
    chartInstance->c73_is_UPDATE_DO_TYPE = c73_IN_RUN;
    chartInstance->c73_temporalCounter_i2 = 0U;
    c73_enter_internal_RUN(chartInstance);
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 268U, 1.0, 0.0);
    c73_temp = covrtCondUpdateFcn(chartInstance->c73_covrtInstance, 5U, 30U, 0,
      (chartInstance->c73_sfEvent == c73_event_Timer) != 0U);
    if (c73_temp) {
      c73_temp = covrtCondUpdateFcn(chartInstance->c73_covrtInstance, 5U, 30U, 1,
        (chartInstance->c73_temporalCounter_i1 >= 1) != 0U);
    }

    c73_out = covrtTransitionDecUpdateFcn(chartInstance->c73_covrtInstance, 5U,
      30U, 0U, c73_temp != 0U);
    if (c73_out) {
      chartInstance->c73_JITTransitionAnimation[30U] = 1U;
      chartInstance->c73_JITTransitionAnimation[31U] = 1U;
      chartInstance->c73_is_UPDATE_PARAM = c73_IN_NO_ACTIVE_CHILD;
      chartInstance->c73_is_UPDATE_PARAM = c73_IN_RUN;
      chartInstance->c73_temporalCounter_i1 = 0U;
      chartInstance->c73_TYPE = *chartInstance->c73_IN_TYPE;
      covrtSigUpdateFcn(chartInstance->c73_covrtInstance, 655U, (real_T)
                        chartInstance->c73_TYPE);
      chartInstance->c73_DO_DELAY = *chartInstance->c73_IN_DELAY;
      covrtSigUpdateFcn(chartInstance->c73_covrtInstance, 654U,
                        chartInstance->c73_DO_DELAY);
    } else {
      chartInstance->c73_TYPE = *chartInstance->c73_IN_TYPE;
      covrtSigUpdateFcn(chartInstance->c73_covrtInstance, 655U, (real_T)
                        chartInstance->c73_TYPE);
      chartInstance->c73_DO_DELAY = *chartInstance->c73_IN_DELAY;
      covrtSigUpdateFcn(chartInstance->c73_covrtInstance, 654U,
                        chartInstance->c73_DO_DELAY);
    }

    sf_temporal_value_range_check_min(chartInstance->S, 278U, 1.0, 0.0);
    c73_b_temp = covrtCondUpdateFcn(chartInstance->c73_covrtInstance, 5U, 33U, 0,
      (chartInstance->c73_sfEvent == c73_event_Timer) != 0U);
    if (c73_b_temp) {
      c73_b_temp = covrtCondUpdateFcn(chartInstance->c73_covrtInstance, 5U, 33U,
        1, (chartInstance->c73_temporalCounter_i2 >= 1) != 0U);
    }

    c73_b_out = covrtTransitionDecUpdateFcn(chartInstance->c73_covrtInstance, 5U,
      33U, 0U, c73_b_temp != 0U);
    if (c73_b_out) {
      chartInstance->c73_JITTransitionAnimation[33U] = 1U;
      chartInstance->c73_JITTransitionAnimation[34U] = 1U;
      chartInstance->c73_is_UPDATE_DO_TYPE = c73_IN_NO_ACTIVE_CHILD;
      chartInstance->c73_is_UPDATE_DO_TYPE = c73_IN_RUN;
      chartInstance->c73_temporalCounter_i2 = 0U;
      c73_enter_internal_RUN(chartInstance);
    }
  }

  c73_update_jit_animation_c73_ECU_baseline_S(chartInstance);
  c73_do_animation_call_c73_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c73_ECU_baseline_S(SFc73_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c73_update_jit_animation_c73_ECU_baseline_S
  (SFc73_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c73_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c73_is_active_CONF_DO == 1U);
  chartInstance->c73_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c73_is_active_CHECK_PARAM == 1U);
  chartInstance->c73_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c73_is_active_UPDATE_PARAM == 1U);
  chartInstance->c73_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c73_is_UPDATE_PARAM == c73_IN_RUN);
  chartInstance->c73_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c73_is_active_UPDATE_DO_TYPE == 1U);
  chartInstance->c73_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c73_is_UPDATE_DO_TYPE == c73_IN_RUN);
}

static void c73_do_animation_call_c73_ECU_baseline_S
  (SFc73_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c73_ECU_baseline_S
  (SFc73_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c73_b_y = NULL;
  const mxArray *c73_c_y = NULL;
  const mxArray *c73_d_y = NULL;
  const mxArray *c73_e_y = NULL;
  const mxArray *c73_f_y = NULL;
  const mxArray *c73_g_y = NULL;
  const mxArray *c73_h_y = NULL;
  const mxArray *c73_i_y = NULL;
  const mxArray *c73_j_y = NULL;
  const mxArray *c73_k_y = NULL;
  const mxArray *c73_l_y = NULL;
  const mxArray *c73_m_y = NULL;
  const mxArray *c73_n_y = NULL;
  const mxArray *c73_o_y = NULL;
  const mxArray *c73_p_y = NULL;
  const mxArray *c73_st;
  const mxArray *c73_y = NULL;
  c73_st = NULL;
  c73_st = NULL;
  c73_y = NULL;
  sf_mex_assign(&c73_y, sf_mex_createcellmatrix(15, 1), false);
  c73_b_y = NULL;
  sf_mex_assign(&c73_b_y, sf_mex_create("y", chartInstance->c73_OUTPUT, 11, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c73_y, 0, c73_b_y);
  c73_c_y = NULL;
  sf_mex_assign(&c73_c_y, sf_mex_create("y", &chartInstance->c73_AL_TYPE, 4, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c73_y, 1, c73_c_y);
  c73_d_y = NULL;
  sf_mex_assign(&c73_d_y, sf_mex_create("y", &chartInstance->c73_CONT_CHK, 4, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c73_y, 2, c73_d_y);
  c73_e_y = NULL;
  sf_mex_assign(&c73_e_y, sf_mex_create("y", &chartInstance->c73_CONT_TYPE, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c73_y, 3, c73_e_y);
  c73_f_y = NULL;
  sf_mex_assign(&c73_f_y, sf_mex_create("y", &chartInstance->c73_DO_DELAY, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c73_y, 4, c73_f_y);
  c73_g_y = NULL;
  sf_mex_assign(&c73_g_y, sf_mex_create("y", &chartInstance->c73_TYPE, 5, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c73_y, 5, c73_g_y);
  c73_h_y = NULL;
  sf_mex_assign(&c73_h_y, sf_mex_create("y",
    &chartInstance->c73_is_active_c73_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c73_y, 6, c73_h_y);
  c73_i_y = NULL;
  sf_mex_assign(&c73_i_y, sf_mex_create("y",
    &chartInstance->c73_is_active_CONF_DO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c73_y, 7, c73_i_y);
  c73_j_y = NULL;
  sf_mex_assign(&c73_j_y, sf_mex_create("y",
    &chartInstance->c73_is_active_CHECK_PARAM, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c73_y, 8, c73_j_y);
  c73_k_y = NULL;
  sf_mex_assign(&c73_k_y, sf_mex_create("y",
    &chartInstance->c73_is_active_UPDATE_PARAM, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c73_y, 9, c73_k_y);
  c73_l_y = NULL;
  sf_mex_assign(&c73_l_y, sf_mex_create("y",
    &chartInstance->c73_is_active_UPDATE_DO_TYPE, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c73_y, 10, c73_l_y);
  c73_m_y = NULL;
  sf_mex_assign(&c73_m_y, sf_mex_create("y", &chartInstance->c73_is_UPDATE_PARAM,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c73_y, 11, c73_m_y);
  c73_n_y = NULL;
  sf_mex_assign(&c73_n_y, sf_mex_create("y",
    &chartInstance->c73_is_UPDATE_DO_TYPE, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c73_y, 12, c73_n_y);
  c73_o_y = NULL;
  sf_mex_assign(&c73_o_y, sf_mex_create("y",
    &chartInstance->c73_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c73_y, 13, c73_o_y);
  c73_p_y = NULL;
  sf_mex_assign(&c73_p_y, sf_mex_create("y",
    &chartInstance->c73_temporalCounter_i2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c73_y, 14, c73_p_y);
  sf_mex_assign(&c73_st, c73_y, false);
  return c73_st;
}

static void set_sim_state_c73_ECU_baseline_S(SFc73_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c73_st)
{
  const mxArray *c73_u;
  chartInstance->c73_doneDoubleBufferReInit = true;
  c73_u = sf_mex_dup(c73_st);
  *chartInstance->c73_OUTPUT = c73_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c73_u, 0)), "OUTPUT");
  chartInstance->c73_AL_TYPE = c73_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c73_u, 1)), "AL_TYPE");
  chartInstance->c73_CONT_CHK = c73_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c73_u, 2)), "CONT_CHK");
  chartInstance->c73_CONT_TYPE = c73_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c73_u, 3)), "CONT_TYPE");
  chartInstance->c73_DO_DELAY = c73_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c73_u, 4)), "DO_DELAY");
  chartInstance->c73_TYPE = c73_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c73_u, 5)), "TYPE");
  chartInstance->c73_is_active_c73_ECU_baseline_S = c73_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c73_u, 6)),
     "is_active_c73_ECU_baseline_S");
  chartInstance->c73_is_active_CONF_DO = c73_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c73_u, 7)), "is_active_CONF_DO");
  chartInstance->c73_is_active_CHECK_PARAM = c73_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c73_u, 8)),
     "is_active_CHECK_PARAM");
  chartInstance->c73_is_active_UPDATE_PARAM = c73_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c73_u, 9)),
     "is_active_UPDATE_PARAM");
  chartInstance->c73_is_active_UPDATE_DO_TYPE = c73_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c73_u, 10)),
     "is_active_UPDATE_DO_TYPE");
  chartInstance->c73_is_UPDATE_PARAM = c73_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c73_u, 11)), "is_UPDATE_PARAM");
  chartInstance->c73_is_UPDATE_DO_TYPE = c73_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c73_u, 12)), "is_UPDATE_DO_TYPE");
  chartInstance->c73_temporalCounter_i1 = c73_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c73_u, 13)), "temporalCounter_i1");
  chartInstance->c73_temporalCounter_i2 = c73_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c73_u, 14)), "temporalCounter_i2");
  sf_mex_assign(&chartInstance->c73_setSimStateSideEffectsInfo,
                c73_m_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c73_u, 15)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c73_u);
  chartInstance->c73_doSetSimStateSideEffects = 1U;
  c73_update_jit_animation_c73_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c73_st);
}

static void initSimStructsc73_ECU_baseline_S(SFc73_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c73_enter_internal_RUN(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c73_b_out;
  boolean_T c73_c_out;
  boolean_T c73_d_out;
  boolean_T c73_e_out;
  boolean_T c73_f_out;
  boolean_T c73_g_out;
  boolean_T c73_guard1;
  boolean_T c73_guard10;
  boolean_T c73_guard11;
  boolean_T c73_guard2;
  boolean_T c73_guard3;
  boolean_T c73_guard4;
  boolean_T c73_guard5;
  boolean_T c73_guard6;
  boolean_T c73_guard7;
  boolean_T c73_guard8;
  boolean_T c73_guard9;
  boolean_T c73_h_out;
  boolean_T c73_i_out;
  boolean_T c73_j_out;
  boolean_T c73_k_out;
  boolean_T c73_l_out;
  boolean_T c73_m_out;
  boolean_T c73_out;
  boolean_T c73_temp;
  chartInstance->c73_JITTransitionAnimation[1U] = 1U;
  c73_temp = covrtCondUpdateFcn(chartInstance->c73_covrtInstance, 5U, 3U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c73_covrtInstance, 5U,
    3U, 0U, (real_T)chartInstance->c73_TYPE, 0.0, 0, 1U, chartInstance->c73_TYPE
    != 0) != 0U);
  if (c73_temp) {
    c73_temp = covrtCondUpdateFcn(chartInstance->c73_covrtInstance, 5U, 3U, 1,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c73_covrtInstance, 5U,
      3U, 1U, (real_T)chartInstance->c73_TYPE, 14.0, 0, 2U,
      chartInstance->c73_TYPE < 14) != 0U);
  }

  c73_out = covrtTransitionDecUpdateFcn(chartInstance->c73_covrtInstance, 5U, 3U,
    0U, c73_temp != 0U);
  c73_guard1 = false;
  c73_guard2 = false;
  c73_guard3 = false;
  c73_guard4 = false;
  c73_guard5 = false;
  c73_guard6 = false;
  c73_guard7 = false;
  c73_guard8 = false;
  c73_guard9 = false;
  c73_guard10 = false;
  c73_guard11 = false;
  if (c73_out) {
    chartInstance->c73_JITTransitionAnimation[3U] = 1U;
    chartInstance->c73_JITTransitionAnimation[4U] = 1U;
    c73_b_out = covrtTransitionDecUpdateFcn(chartInstance->c73_covrtInstance, 5U,
      5U, 0U, covrtCondUpdateFcn(chartInstance->c73_covrtInstance, 5U, 5U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c73_covrtInstance, 5U,
      5U, 0U, (real_T)chartInstance->c73_TYPE, 1.0, 0, 0U,
      chartInstance->c73_TYPE == 1) != 0U) != 0U);
    if (c73_b_out) {
      chartInstance->c73_JITTransitionAnimation[5U] = 1U;
      chartInstance->c73_JITTransitionAnimation[19U] = 1U;
      *chartInstance->c73_OUTPUT =
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        128U, 10, 3, 143U, (int32_T)DO_ENABLE_CIRCUIT_BREAKER_TO_MSB, 0, 89)];
      covrtSigUpdateFcn(chartInstance->c73_covrtInstance, 658U, (real_T)
                        *chartInstance->c73_OUTPUT);
      chartInstance->c73_JITTransitionAnimation[25U] = 1U;
      c73_guard11 = true;
    } else {
      chartInstance->c73_JITTransitionAnimation[6U] = 1U;
      c73_c_out = covrtTransitionDecUpdateFcn(chartInstance->c73_covrtInstance,
        5U, 7U, 0U, covrtCondUpdateFcn(chartInstance->c73_covrtInstance, 5U, 7U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c73_covrtInstance, 5U, 7U, 0U, (real_T)
         chartInstance->c73_TYPE, 2.0, 0, 0U, chartInstance->c73_TYPE == 2) !=
        0U) != 0U);
      if (c73_c_out) {
        chartInstance->c73_JITTransitionAnimation[7U] = 1U;
        chartInstance->c73_JITTransitionAnimation[20U] = 1U;
        *chartInstance->c73_OUTPUT =
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
          (chartInstance->S, 129U, 10, 3, 143U, (int32_T)
           DO_READY_TO_START_TO_MSB, 0, 89)];
        covrtSigUpdateFcn(chartInstance->c73_covrtInstance, 658U, (real_T)
                          *chartInstance->c73_OUTPUT);
        c73_guard11 = true;
      } else {
        chartInstance->c73_JITTransitionAnimation[8U] = 1U;
        c73_d_out = covrtTransitionDecUpdateFcn(chartInstance->c73_covrtInstance,
          5U, 9U, 0U, covrtCondUpdateFcn(chartInstance->c73_covrtInstance, 5U,
          9U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c73_covrtInstance, 5U, 9U, 0U, (real_T)
           chartInstance->c73_TYPE, 3.0, 0, 0U, chartInstance->c73_TYPE == 3) !=
          0U) != 0U);
        if (c73_d_out) {
          chartInstance->c73_JITTransitionAnimation[9U] = 1U;
          chartInstance->c73_JITTransitionAnimation[21U] = 1U;
          *chartInstance->c73_OUTPUT =
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 130U, 10, 3, 143U, (int32_T)
             DO_DIESEL_MODE_ACT_TO_PMS, 0, 89)];
          covrtSigUpdateFcn(chartInstance->c73_covrtInstance, 658U, (real_T)
                            *chartInstance->c73_OUTPUT);
          c73_guard10 = true;
        } else {
          chartInstance->c73_JITTransitionAnimation[10U] = 1U;
          c73_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c73_covrtInstance, 5U, 11U, 0U, covrtCondUpdateFcn
             (chartInstance->c73_covrtInstance, 5U, 11U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c73_covrtInstance, 5U,
               11U, 0U, (real_T)chartInstance->c73_TYPE, 4.0, 0, 0U,
               chartInstance->c73_TYPE == 4) != 0U) != 0U);
          if (c73_e_out) {
            chartInstance->c73_JITTransitionAnimation[11U] = 1U;
            chartInstance->c73_JITTransitionAnimation[22U] = 1U;
            *chartInstance->c73_OUTPUT =
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 131U, 10, 3, 143U, (int32_T)
               DO_GAS_MODE_ACT_TO_PMS, 0, 89)];
            covrtSigUpdateFcn(chartInstance->c73_covrtInstance, 658U, (real_T)
                              *chartInstance->c73_OUTPUT);
            c73_guard9 = true;
          } else {
            chartInstance->c73_JITTransitionAnimation[12U] = 1U;
            c73_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c73_covrtInstance, 5U, 13U, 0U, covrtCondUpdateFcn
               (chartInstance->c73_covrtInstance, 5U, 13U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c73_covrtInstance, 5U,
                 13U, 0U, (real_T)chartInstance->c73_TYPE, 5.0, 0, 0U,
                 chartInstance->c73_TYPE == 5) != 0U) != 0U);
            if (c73_f_out) {
              chartInstance->c73_JITTransitionAnimation[13U] = 1U;
              chartInstance->c73_JITTransitionAnimation[23U] = 1U;
              *chartInstance->c73_OUTPUT =
                sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 132U, 10, 3, 143U, (int32_T)
                 DO_BACKUP_MODE_ACT_TO_PMS, 0, 89)];
              covrtSigUpdateFcn(chartInstance->c73_covrtInstance, 658U, (real_T)*
                                chartInstance->c73_OUTPUT);
              c73_guard8 = true;
            } else {
              chartInstance->c73_JITTransitionAnimation[14U] = 1U;
              c73_g_out = covrtTransitionDecUpdateFcn
                (chartInstance->c73_covrtInstance, 5U, 15U, 0U,
                 covrtCondUpdateFcn(chartInstance->c73_covrtInstance, 5U, 15U, 0,
                                    (boolean_T)covrtRelationalopUpdateFcn
                                    (chartInstance->c73_covrtInstance, 5U, 15U,
                   0U, (real_T)chartInstance->c73_TYPE, 6.0, 0, 0U,
                   chartInstance->c73_TYPE == 6) != 0U) != 0U);
              if (c73_g_out) {
                chartInstance->c73_JITTransitionAnimation[15U] = 1U;
                chartInstance->c73_JITTransitionAnimation[24U] = 1U;
                *chartInstance->c73_OUTPUT =
                  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                  (chartInstance->S, 133U, 10, 3, 143U, (int32_T)
                   DO_ENGINE_STOPPED_PMS, 0, 89)];
                covrtSigUpdateFcn(chartInstance->c73_covrtInstance, 658U,
                                  (real_T)*chartInstance->c73_OUTPUT);
                c73_guard7 = true;
              } else {
                chartInstance->c73_JITTransitionAnimation[35U] = 1U;
                c73_h_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c73_covrtInstance, 5U, 36U, 0U,
                   covrtCondUpdateFcn(chartInstance->c73_covrtInstance, 5U, 36U,
                                      0, (boolean_T)covrtRelationalopUpdateFcn
                                      (chartInstance->c73_covrtInstance, 5U, 36U,
                     0U, (real_T)chartInstance->c73_TYPE, 7.0, 0, 0U,
                     chartInstance->c73_TYPE == 7) != 0U) != 0U);
                if (c73_h_out) {
                  chartInstance->c73_JITTransitionAnimation[36U] = 1U;
                  chartInstance->c73_JITTransitionAnimation[38U] = 1U;
                  *chartInstance->c73_OUTPUT =
                    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                    (chartInstance->S, 297U, 10, 3, 143U, (int32_T)
                     DO_ENGINE_SHUT_DOWN_AMS, 0, 89)];
                  covrtSigUpdateFcn(chartInstance->c73_covrtInstance, 658U,
                                    (real_T)*chartInstance->c73_OUTPUT);
                  c73_guard6 = true;
                } else {
                  chartInstance->c73_JITTransitionAnimation[39U] = 1U;
                  c73_i_out = covrtTransitionDecUpdateFcn
                    (chartInstance->c73_covrtInstance, 5U, 40U, 0U,
                     covrtCondUpdateFcn(chartInstance->c73_covrtInstance, 5U,
                                        40U, 0, (boolean_T)
                                        covrtRelationalopUpdateFcn
                                        (chartInstance->c73_covrtInstance, 5U,
                       40U, 0U, (real_T)chartInstance->c73_TYPE, 8.0, 0, 0U,
                       chartInstance->c73_TYPE == 8) != 0U) != 0U);
                  if (c73_i_out) {
                    chartInstance->c73_JITTransitionAnimation[40U] = 1U;
                    chartInstance->c73_JITTransitionAnimation[42U] = 1U;
                    *chartInstance->c73_OUTPUT =
                      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                      (chartInstance->S, 304U, 10, 3, 143U, (int32_T)
                       DO_READY_FOR_GAS_OP_PMS, 0, 89)];
                    covrtSigUpdateFcn(chartInstance->c73_covrtInstance, 658U,
                                      (real_T)*chartInstance->c73_OUTPUT);
                    c73_guard5 = true;
                  } else {
                    chartInstance->c73_JITTransitionAnimation[16U] = 1U;
                    c73_j_out = covrtTransitionDecUpdateFcn
                      (chartInstance->c73_covrtInstance, 5U, 43U, 0U,
                       covrtCondUpdateFcn(chartInstance->c73_covrtInstance, 5U,
                                          43U, 0, (boolean_T)
                                          covrtRelationalopUpdateFcn
                                          (chartInstance->c73_covrtInstance, 5U,
                         43U, 0U, (real_T)chartInstance->c73_TYPE, 9.0, 0, 0U,
                         chartInstance->c73_TYPE == 9) != 0U) != 0U);
                    if (c73_j_out) {
                      chartInstance->c73_JITTransitionAnimation[43U] = 1U;
                      chartInstance->c73_JITTransitionAnimation[45U] = 1U;
                      *chartInstance->c73_OUTPUT = true;
                      covrtSigUpdateFcn(chartInstance->c73_covrtInstance, 658U,
                                        (real_T)*chartInstance->c73_OUTPUT);
                      c73_guard4 = true;
                    } else {
                      chartInstance->c73_JITTransitionAnimation[46U] = 1U;
                      c73_k_out = covrtTransitionDecUpdateFcn
                        (chartInstance->c73_covrtInstance, 5U, 47U, 0U,
                         covrtCondUpdateFcn(chartInstance->c73_covrtInstance, 5U,
                                            47U, 0, (boolean_T)
                                            covrtRelationalopUpdateFcn
                                            (chartInstance->c73_covrtInstance,
                           5U, 47U, 0U, (real_T)chartInstance->c73_TYPE, 10.0, 0,
                           0U, chartInstance->c73_TYPE == 10) != 0U) != 0U);
                      if (c73_k_out) {
                        chartInstance->c73_JITTransitionAnimation[47U] = 1U;
                        chartInstance->c73_JITTransitionAnimation[48U] = 1U;
                        *chartInstance->c73_OUTPUT =
                          sECU_baseline_SLocalData.m_m_MASTER_PURGING_POSSIBLE;
                        covrtSigUpdateFcn(chartInstance->c73_covrtInstance, 658U,
                                          (real_T)*chartInstance->c73_OUTPUT);
                        c73_guard3 = true;
                      } else {
                        chartInstance->c73_JITTransitionAnimation[51U] = 1U;
                        c73_l_out = covrtTransitionDecUpdateFcn
                          (chartInstance->c73_covrtInstance, 5U, 52U, 0U,
                           covrtCondUpdateFcn(chartInstance->c73_covrtInstance,
                                              5U, 52U, 0, (boolean_T)
                                              covrtRelationalopUpdateFcn
                                              (chartInstance->c73_covrtInstance,
                             5U, 52U, 0U, (real_T)chartInstance->c73_TYPE, 11.0,
                             0, 0U, chartInstance->c73_TYPE == 11) != 0U) != 0U);
                        if (c73_l_out) {
                          chartInstance->c73_JITTransitionAnimation[52U] = 1U;
                          chartInstance->c73_JITTransitionAnimation[53U] = 1U;
                          *chartInstance->c73_OUTPUT =
                            sECU_baseline_SLocalData.m_m_MASTER_PURGING_STATE;
                          covrtSigUpdateFcn(chartInstance->c73_covrtInstance,
                                            658U, (real_T)
                                            *chartInstance->c73_OUTPUT);
                          c73_guard2 = true;
                        } else {
                          chartInstance->c73_JITTransitionAnimation[56U] = 1U;
                          c73_m_out = covrtTransitionDecUpdateFcn
                            (chartInstance->c73_covrtInstance, 5U, 58U, 0U,
                             covrtCondUpdateFcn(chartInstance->c73_covrtInstance,
                                                5U, 58U, 0, (boolean_T)
                                                covrtRelationalopUpdateFcn
                                                (chartInstance->c73_covrtInstance,
                               5U, 58U, 0U, (real_T)chartInstance->c73_TYPE,
                               12.0, 0, 0U, chartInstance->c73_TYPE == 12) != 0U)
                             != 0U);
                          if (c73_m_out) {
                            chartInstance->c73_JITTransitionAnimation[58U] = 1U;
                            chartInstance->c73_JITTransitionAnimation[59U] = 1U;
                            *chartInstance->c73_OUTPUT =
                              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                              (chartInstance->S, 372U, 10, 3, 143U, (int32_T)
                               DO_ENG_RUNNING_TO_MSB, 0, 89)];
                            covrtSigUpdateFcn(chartInstance->c73_covrtInstance,
                                              658U, (real_T)
                                              *chartInstance->c73_OUTPUT);
                            chartInstance->c73_JITTransitionAnimation[55U] = 1U;
                          } else {
                            chartInstance->c73_JITTransitionAnimation[57U] = 1U;
                            chartInstance->c73_JITTransitionAnimation[50U] = 1U;
                            c73_guard1 = true;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  } else {
    chartInstance->c73_JITTransitionAnimation[2U] = 1U;
    c73_guard1 = true;
  }

  if (c73_guard11) {
    chartInstance->c73_JITTransitionAnimation[26U] = 1U;
    c73_guard10 = true;
  }

  if (c73_guard10) {
    chartInstance->c73_JITTransitionAnimation[27U] = 1U;
    c73_guard9 = true;
  }

  if (c73_guard9) {
    chartInstance->c73_JITTransitionAnimation[28U] = 1U;
    c73_guard8 = true;
  }

  if (c73_guard8) {
    chartInstance->c73_JITTransitionAnimation[29U] = 1U;
    c73_guard7 = true;
  }

  if (c73_guard7) {
    chartInstance->c73_JITTransitionAnimation[37U] = 1U;
    c73_guard6 = true;
  }

  if (c73_guard6) {
    chartInstance->c73_JITTransitionAnimation[41U] = 1U;
    c73_guard5 = true;
  }

  if (c73_guard5) {
    chartInstance->c73_JITTransitionAnimation[44U] = 1U;
    c73_guard4 = true;
  }

  if (c73_guard4) {
    chartInstance->c73_JITTransitionAnimation[49U] = 1U;
    c73_guard3 = true;
  }

  if (c73_guard3) {
    chartInstance->c73_JITTransitionAnimation[54U] = 1U;
    c73_guard2 = true;
  }

  if (c73_guard2) {
    chartInstance->c73_JITTransitionAnimation[60U] = 1U;
    chartInstance->c73_JITTransitionAnimation[55U] = 1U;
  }

  if (c73_guard1) {
    chartInstance->c73_JITTransitionAnimation[17U] = 1U;
    *chartInstance->c73_OUTPUT = false;
    covrtSigUpdateFcn(chartInstance->c73_covrtInstance, 658U, (real_T)
                      *chartInstance->c73_OUTPUT);
  }

  chartInstance->c73_JITTransitionAnimation[18U] = 1U;
}

const mxArray *sf_c73_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c73_nameCaptureInfo = NULL;
  c73_nameCaptureInfo = NULL;
  sf_mex_assign(&c73_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c73_nameCaptureInfo;
}

static boolean_T c73_emlrt_marshallIn(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c73_b_OUTPUT, const char_T *c73_identifier)
{
  emlrtMsgIdentifier c73_thisId;
  boolean_T c73_y;
  c73_thisId.fIdentifier = (const char_T *)c73_identifier;
  c73_thisId.fParent = NULL;
  c73_thisId.bParentIsCell = false;
  c73_y = c73_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c73_b_OUTPUT),
    &c73_thisId);
  sf_mex_destroy(&c73_b_OUTPUT);
  return c73_y;
}

static boolean_T c73_b_emlrt_marshallIn(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c73_u, const emlrtMsgIdentifier *c73_parentId)
{
  boolean_T c73_b;
  boolean_T c73_y;
  (void)chartInstance;
  sf_mex_import(c73_parentId, sf_mex_dup(c73_u), &c73_b, 1, 11, 0U, 0, 0U, 0);
  c73_y = c73_b;
  sf_mex_destroy(&c73_u);
  return c73_y;
}

static int16_T c73_c_emlrt_marshallIn(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c73_b_AL_TYPE, const char_T *c73_identifier)
{
  emlrtMsgIdentifier c73_thisId;
  int16_T c73_y;
  c73_thisId.fIdentifier = (const char_T *)c73_identifier;
  c73_thisId.fParent = NULL;
  c73_thisId.bParentIsCell = false;
  c73_y = c73_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c73_b_AL_TYPE),
    &c73_thisId);
  sf_mex_destroy(&c73_b_AL_TYPE);
  return c73_y;
}

static int16_T c73_d_emlrt_marshallIn(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c73_u, const emlrtMsgIdentifier *c73_parentId)
{
  int16_T c73_i;
  int16_T c73_y;
  (void)chartInstance;
  sf_mex_import(c73_parentId, sf_mex_dup(c73_u), &c73_i, 1, 4, 0U, 0, 0U, 0);
  c73_y = c73_i;
  sf_mex_destroy(&c73_u);
  return c73_y;
}

static real_T c73_e_emlrt_marshallIn(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c73_b_DO_DELAY, const char_T *c73_identifier)
{
  emlrtMsgIdentifier c73_thisId;
  real_T c73_y;
  c73_thisId.fIdentifier = (const char_T *)c73_identifier;
  c73_thisId.fParent = NULL;
  c73_thisId.bParentIsCell = false;
  c73_y = c73_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c73_b_DO_DELAY),
    &c73_thisId);
  sf_mex_destroy(&c73_b_DO_DELAY);
  return c73_y;
}

static real_T c73_f_emlrt_marshallIn(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c73_u, const emlrtMsgIdentifier *c73_parentId)
{
  real_T c73_d;
  real_T c73_y;
  (void)chartInstance;
  sf_mex_import(c73_parentId, sf_mex_dup(c73_u), &c73_d, 1, 0, 0U, 0, 0U, 0);
  c73_y = c73_d;
  sf_mex_destroy(&c73_u);
  return c73_y;
}

static uint16_T c73_g_emlrt_marshallIn(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c73_b_TYPE, const char_T *c73_identifier)
{
  emlrtMsgIdentifier c73_thisId;
  uint16_T c73_y;
  c73_thisId.fIdentifier = (const char_T *)c73_identifier;
  c73_thisId.fParent = NULL;
  c73_thisId.bParentIsCell = false;
  c73_y = c73_h_emlrt_marshallIn(chartInstance, sf_mex_dup(c73_b_TYPE),
    &c73_thisId);
  sf_mex_destroy(&c73_b_TYPE);
  return c73_y;
}

static uint16_T c73_h_emlrt_marshallIn(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c73_u, const emlrtMsgIdentifier *c73_parentId)
{
  uint16_T c73_b_u;
  uint16_T c73_y;
  (void)chartInstance;
  sf_mex_import(c73_parentId, sf_mex_dup(c73_u), &c73_b_u, 1, 5, 0U, 0, 0U, 0);
  c73_y = c73_b_u;
  sf_mex_destroy(&c73_u);
  return c73_y;
}

static uint8_T c73_i_emlrt_marshallIn(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c73_b_is_active_c73_ECU_baseline_S, const
  char_T *c73_identifier)
{
  emlrtMsgIdentifier c73_thisId;
  uint8_T c73_y;
  c73_thisId.fIdentifier = (const char_T *)c73_identifier;
  c73_thisId.fParent = NULL;
  c73_thisId.bParentIsCell = false;
  c73_y = c73_j_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c73_b_is_active_c73_ECU_baseline_S), &c73_thisId);
  sf_mex_destroy(&c73_b_is_active_c73_ECU_baseline_S);
  return c73_y;
}

static uint8_T c73_j_emlrt_marshallIn(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c73_u, const emlrtMsgIdentifier *c73_parentId)
{
  uint8_T c73_b_u;
  uint8_T c73_y;
  (void)chartInstance;
  sf_mex_import(c73_parentId, sf_mex_dup(c73_u), &c73_b_u, 1, 3, 0U, 0, 0U, 0);
  c73_y = c73_b_u;
  sf_mex_destroy(&c73_u);
  return c73_y;
}

static uint32_T c73_k_emlrt_marshallIn(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c73_b_is_UPDATE_PARAM, const char_T
  *c73_identifier)
{
  emlrtMsgIdentifier c73_thisId;
  uint32_T c73_y;
  c73_thisId.fIdentifier = (const char_T *)c73_identifier;
  c73_thisId.fParent = NULL;
  c73_thisId.bParentIsCell = false;
  c73_y = c73_l_emlrt_marshallIn(chartInstance, sf_mex_dup(c73_b_is_UPDATE_PARAM),
    &c73_thisId);
  sf_mex_destroy(&c73_b_is_UPDATE_PARAM);
  return c73_y;
}

static uint32_T c73_l_emlrt_marshallIn(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c73_u, const emlrtMsgIdentifier *c73_parentId)
{
  uint32_T c73_b_u;
  uint32_T c73_y;
  (void)chartInstance;
  sf_mex_import(c73_parentId, sf_mex_dup(c73_u), &c73_b_u, 1, 7, 0U, 0, 0U, 0);
  c73_y = c73_b_u;
  sf_mex_destroy(&c73_u);
  return c73_y;
}

static const mxArray *c73_m_emlrt_marshallIn(SFc73_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c73_b_setSimStateSideEffectsInfo, const char_T
  *c73_identifier)
{
  emlrtMsgIdentifier c73_thisId;
  const mxArray *c73_y = NULL;
  c73_y = NULL;
  c73_thisId.fIdentifier = (const char_T *)c73_identifier;
  c73_thisId.fParent = NULL;
  c73_thisId.bParentIsCell = false;
  sf_mex_assign(&c73_y, c73_n_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c73_b_setSimStateSideEffectsInfo), &c73_thisId), true);
  sf_mex_destroy(&c73_b_setSimStateSideEffectsInfo);
  return c73_y;
}

static const mxArray *c73_n_emlrt_marshallIn(SFc73_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c73_u, const emlrtMsgIdentifier *c73_parentId)
{
  const mxArray *c73_y = NULL;
  (void)chartInstance;
  (void)c73_parentId;
  c73_y = NULL;
  sf_mex_assign(&c73_y, sf_mex_duplicatearraysafe(&c73_u), true);
  sf_mex_destroy(&c73_u);
  return c73_y;
}

static void c73_slStringInitializeDynamicBuffers
  (SFc73_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c73_init_sf_message_store_memory(SFc73_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c73_chart_data_browse_helper(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c73_ssIdNumber, const mxArray **c73_mxData, uint8_T
  *c73_isValueTooBig)
{
  real_T c73_d;
  uint16_T c73_u;
  boolean_T c73_b;
  *c73_mxData = NULL;
  *c73_mxData = NULL;
  *c73_isValueTooBig = 0U;
  switch (c73_ssIdNumber) {
   case 6U:
    c73_u = *chartInstance->c73_IN_TYPE;
    sf_mex_assign(c73_mxData, sf_mex_create("mxData", &c73_u, 5, 0U, 0U, 0U, 0),
                  false);
    break;

   case 11U:
    c73_d = *chartInstance->c73_IN_DELAY;
    sf_mex_assign(c73_mxData, sf_mex_create("mxData", &c73_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 14U:
    sf_mex_assign(c73_mxData, sf_mex_create("mxData", &chartInstance->c73_TYPE,
      5, 0U, 0U, 0U, 0), false);
    break;

   case 15U:
    sf_mex_assign(c73_mxData, sf_mex_create("mxData",
      &chartInstance->c73_DO_DELAY, 0, 0U, 0U, 0U, 0), false);
    break;

   case 17U:
    sf_mex_assign(c73_mxData, sf_mex_create("mxData",
      &chartInstance->c73_CONT_TYPE, 11, 0U, 0U, 0U, 0), false);
    break;

   case 70U:
    sf_mex_assign(c73_mxData, sf_mex_create("mxData",
      &chartInstance->c73_ACTIVATE, 11, 0U, 0U, 0U, 0), false);
    break;

   case 71U:
    sf_mex_assign(c73_mxData, sf_mex_create("mxData",
      &chartInstance->c73_DEACTIVATE, 11, 0U, 0U, 0U, 0), false);
    break;

   case 72U:
    sf_mex_assign(c73_mxData, sf_mex_create("mxData", &chartInstance->c73_NONE,
      4, 0U, 0U, 0U, 0), false);
    break;

   case 86U:
    sf_mex_assign(c73_mxData, sf_mex_create("mxData",
      &chartInstance->c73_AL_TYPE, 4, 0U, 0U, 0U, 0), false);
    break;

   case 144U:
    sf_mex_assign(c73_mxData, sf_mex_create("mxData",
      &chartInstance->c73_CONT_CHK, 4, 0U, 0U, 0U, 0), false);
    break;

   case 16U:
    c73_b = *chartInstance->c73_OUTPUT;
    sf_mex_assign(c73_mxData, sf_mex_create("mxData", &c73_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void init_dsm_address_info(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc73_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c73_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 2))[0U];
  chartInstance->c73_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c73_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c73_IN_TYPE = (uint16_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c73_IN_DELAY = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c73_OUTPUT = (boolean_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c73_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(657216791U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(291570648U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(841537046U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(510805173U);
}

mxArray *sf_c73_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c73_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_MASTER_PURGING_POSSIBLE");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c73_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c73_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrdl81OwkAQx7dYES4iJhAOHIgHT8aAGPRmm7YGAthG2wOnTalr0gRbpIXozUfxEX0Etx9IuyG"
    "2YZvQuMl2M5PMdn7z734UMIMxwO0Y9y/8KOKxhHsBBO0wtBncK+EY+Nlffwt392OOPL+zMAbPeL"
    "T0V9/Wl+8D68X2578Fm/mLW+ZnIvOXQ3/Qvu/o4tscGc9uiS9G4k9CW9ZURVOD+qzrtHseJY4q/"
    "lNLxXFEcHg2P4LqRJHywQGmqThKBIdnC/KDCoX+MB8cHT+eS+AoExzlNYevyIZj/zyXO+siylCU"
    "RvwkHxwXfnw7gYONcbDAkyOb/FuU+QfvVxLybxI6eLbpQN1wzRWCxk0XSoIGp7qDZqaF4FN23xk"
    "1nx/fT+CrEnzVGB9eQfdQlDNdP7RczVRcNYKrFufqS8IQKvwjP84NVzcVV53gqse4NEXkVWkNlg"
    "+uXiquBsHV2MaFN8Ds9o+zTPRKOpcqBFcl4IoJlQ+eHs1+ERco0/3inMviXpvEdUpwebaLXuf2Q"
    "p8J9tJy0QKanQgX8/c9niHu8QeRewpyge0Aw42eQ0nnaCGWXwGgFW1dr7n9/i/kSNerf6Rr+426"
    "rj+LCYxN"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c73_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sUgBo0VJFlY9NFSrhWI1XeB";
}

static void sf_opaque_initialize_c73_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c73_ECU_baseline_S((SFc73_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c73_ECU_baseline_S((SFc73_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c73_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c73_ECU_baseline_S((SFc73_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c73_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c73_ECU_baseline_S((SFc73_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c73_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c73_ECU_baseline_S((SFc73_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c73_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c73_ECU_baseline_S((SFc73_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c73_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c73_ECU_baseline_S((SFc73_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c73_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc73_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c73_ECU_baseline_S
      ((SFc73_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c73_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c73_ECU_baseline_S((SFc73_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c73_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c73_ECU_baseline_S((SFc73_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc73_ECU_baseline_S((SFc73_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c73_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c73_ECU_baseline_S((SFc73_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc73_ECU_baseline_S((SFc73_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c73_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [45] = {
    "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",
    ""
  };

  static char newstr [3285] = "";
  newstr[0] = '\0';
  for (i = 0; i < 45; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c73_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c73_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(442690593U));
  ssSetChecksum1(S,(192618157U));
  ssSetChecksum2(S,(2444525331U));
  ssSetChecksum3(S,(2078216335U));
}

static void mdlRTW_c73_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c73_ECU_baseline_S(SimStruct *S)
{
  SFc73_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc73_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc73_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc73_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c73_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c73_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c73_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c73_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c73_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c73_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c73_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c73_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c73_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c73_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c73_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c73_ECU_baseline_S;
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
    chartInstance->c73_JITStateAnimation,
    chartInstance->c73_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c73_ECU_baseline_S(chartInstance);
}

void c73_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c73_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c73_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c73_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c73_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

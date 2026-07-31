/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c72_ECU_baseline_S.h"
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
#define c72_IN_RUN                     (1U)
#define c72_const_ACTIVATE             (true)
#define c72_const_DEACTIVATE           (false)
#define c72_const_NONE                 ((int16_T)0)
#define CALL_EVENT                     (-1)
#define c72_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c72_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c72_ECU_baseline_S(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c72_ECU_baseline_S
  (SFc72_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c72_ECU_baseline_S(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c72_ECU_baseline_S(SFc72_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c72_ECU_baseline_S
  (SFc72_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c72_ECU_baseline_S
  (SFc72_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c72_ECU_baseline_S(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c72_ECU_baseline_S(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c72_set_sim_state_side_effects_c72_ECU_baseline_S
  (SFc72_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c72_ECU_baseline_S(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c72_ECU_baseline_S(SFc72_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c72_update_jit_animation_c72_ECU_baseline_S
  (SFc72_ECU_baseline_SInstanceStruct *chartInstance);
static void c72_do_animation_call_c72_ECU_baseline_S
  (SFc72_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c72_ECU_baseline_S
  (SFc72_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c72_ECU_baseline_S(SFc72_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c72_st);
static void initSimStructsc72_ECU_baseline_S(SFc72_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c72_enter_internal_RUN(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance);
static boolean_T c72_emlrt_marshallIn(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c72_b_OUTPUT, const char_T *c72_identifier);
static boolean_T c72_b_emlrt_marshallIn(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c72_u, const emlrtMsgIdentifier *c72_parentId);
static int16_T c72_c_emlrt_marshallIn(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c72_b_AL_TYPE, const char_T *c72_identifier);
static int16_T c72_d_emlrt_marshallIn(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c72_u, const emlrtMsgIdentifier *c72_parentId);
static real_T c72_e_emlrt_marshallIn(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c72_b_DO_DELAY, const char_T *c72_identifier);
static real_T c72_f_emlrt_marshallIn(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c72_u, const emlrtMsgIdentifier *c72_parentId);
static uint16_T c72_g_emlrt_marshallIn(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c72_b_TYPE, const char_T *c72_identifier);
static uint16_T c72_h_emlrt_marshallIn(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c72_u, const emlrtMsgIdentifier *c72_parentId);
static uint8_T c72_i_emlrt_marshallIn(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c72_b_is_active_c72_ECU_baseline_S, const
  char_T *c72_identifier);
static uint8_T c72_j_emlrt_marshallIn(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c72_u, const emlrtMsgIdentifier *c72_parentId);
static uint32_T c72_k_emlrt_marshallIn(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c72_b_is_UPDATE_PARAM, const char_T
  *c72_identifier);
static uint32_T c72_l_emlrt_marshallIn(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c72_u, const emlrtMsgIdentifier *c72_parentId);
static const mxArray *c72_m_emlrt_marshallIn(SFc72_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c72_b_setSimStateSideEffectsInfo, const char_T
  *c72_identifier);
static const mxArray *c72_n_emlrt_marshallIn(SFc72_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c72_u, const emlrtMsgIdentifier *c72_parentId);
static void c72_slStringInitializeDynamicBuffers
  (SFc72_ECU_baseline_SInstanceStruct *chartInstance);
static void c72_init_sf_message_store_memory(SFc72_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c72_chart_data_browse_helper(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c72_ssIdNumber, const mxArray **c72_mxData, uint8_T
  *c72_isValueTooBig);
static void init_dsm_address_info(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c72_ECU_baseline_S(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c72_doSetSimStateSideEffects = 0U;
  chartInstance->c72_setSimStateSideEffectsInfo = NULL;
  chartInstance->c72_is_active_CONF_DO = 0U;
  chartInstance->c72_is_active_CHECK_PARAM = 0U;
  chartInstance->c72_is_active_UPDATE_DO_TYPE = 0U;
  chartInstance->c72_is_UPDATE_DO_TYPE = c72_IN_NO_ACTIVE_CHILD;
  chartInstance->c72_temporalCounter_i2 = 0U;
  chartInstance->c72_is_active_UPDATE_PARAM = 0U;
  chartInstance->c72_is_UPDATE_PARAM = c72_IN_NO_ACTIVE_CHILD;
  chartInstance->c72_temporalCounter_i1 = 0U;
  chartInstance->c72_is_active_c72_ECU_baseline_S = 0U;
  chartInstance->c72_TYPE = 0U;
  chartInstance->c72_DO_DELAY = 0.0;
  chartInstance->c72_CONT_TYPE = false;
  chartInstance->c72_AL_TYPE = 0;
  chartInstance->c72_CONT_CHK = 0;
  chartInstance->c72_ACTIVATE = true;
  chartInstance->c72_DEACTIVATE = false;
  chartInstance->c72_NONE = 0;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    *chartInstance->c72_OUTPUT = false;
  }

  covrtSigUpdateFcn(chartInstance->c72_covrtInstance, 662U, (real_T)
                    chartInstance->c72_TYPE);
  covrtSigUpdateFcn(chartInstance->c72_covrtInstance, 661U,
                    chartInstance->c72_DO_DELAY);
  covrtSigUpdateFcn(chartInstance->c72_covrtInstance, 660U, (real_T)
                    chartInstance->c72_CONT_TYPE);
  covrtSigUpdateFcn(chartInstance->c72_covrtInstance, 658U, (real_T)
                    chartInstance->c72_AL_TYPE);
  covrtSigUpdateFcn(chartInstance->c72_covrtInstance, 659U, (real_T)
                    chartInstance->c72_CONT_CHK);
  covrtSigUpdateFcn(chartInstance->c72_covrtInstance, 666U, (real_T)
                    chartInstance->c72_ACTIVATE);
  covrtSigUpdateFcn(chartInstance->c72_covrtInstance, 667U, (real_T)
                    chartInstance->c72_DEACTIVATE);
  covrtSigUpdateFcn(chartInstance->c72_covrtInstance, 668U, (real_T)
                    chartInstance->c72_NONE);
  covrtSigUpdateFcn(chartInstance->c72_covrtInstance, 665U, (real_T)
                    *chartInstance->c72_OUTPUT);
}

static void initialize_params_c72_ECU_baseline_S
  (SFc72_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c72_ECU_baseline_S(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c72_ECU_baseline_S(SFc72_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c72_ECU_baseline_S
  (SFc72_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c72_b_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c72_c_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c72_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c72_relationalopEps[2] = { 0, 0 };

  static const int32_T c72_relationalopType[2] = { 1, 2 };

  static const int32_T c72_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c72_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c72_b_relationalopEps[1] = { 0 };

  static const int32_T c72_b_relationalopType[1] = { 0 };

  static const int32_T c72_b_relopTxtEndIdx[1] = { 11 };

  static const int32_T c72_b_relopTxtStartIdx[1] = { 2 };

  static const int32_T c72_c_relationalopEps[1] = { 0 };

  static const int32_T c72_c_relationalopType[1] = { 0 };

  static const int32_T c72_c_relopTxtEndIdx[1] = { 11 };

  static const int32_T c72_c_relopTxtStartIdx[1] = { 2 };

  static const int32_T c72_d_postfixPredicateTree[1] = { 0 };

  static const int32_T c72_d_relationalopEps[1] = { 0 };

  static const int32_T c72_d_relationalopType[1] = { 0 };

  static const int32_T c72_d_relopTxtEndIdx[1] = { 11 };

  static const int32_T c72_d_relopTxtStartIdx[1] = { 2 };

  static const int32_T c72_e_postfixPredicateTree[1] = { 0 };

  static const int32_T c72_e_relationalopEps[1] = { 0 };

  static const int32_T c72_e_relationalopType[1] = { 0 };

  static const int32_T c72_e_relopTxtEndIdx[1] = { 11 };

  static const int32_T c72_e_relopTxtStartIdx[1] = { 2 };

  static const int32_T c72_f_postfixPredicateTree[1] = { 0 };

  static const int32_T c72_f_relationalopEps[1] = { 0 };

  static const int32_T c72_f_relationalopType[1] = { 0 };

  static const int32_T c72_f_relopTxtEndIdx[1] = { 11 };

  static const int32_T c72_f_relopTxtStartIdx[1] = { 2 };

  static const int32_T c72_g_postfixPredicateTree[1] = { 0 };

  static const int32_T c72_g_relationalopEps[1] = { 0 };

  static const int32_T c72_g_relationalopType[1] = { 0 };

  static const int32_T c72_g_relopTxtEndIdx[1] = { 11 };

  static const int32_T c72_g_relopTxtStartIdx[1] = { 2 };

  static const int32_T c72_h_postfixPredicateTree[1] = { 0 };

  static const int32_T c72_h_relationalopEps[1] = { 0 };

  static const int32_T c72_h_relationalopType[1] = { 0 };

  static const int32_T c72_h_relopTxtEndIdx[1] = { 11 };

  static const int32_T c72_h_relopTxtStartIdx[1] = { 2 };

  static const int32_T c72_i_postfixPredicateTree[1] = { 0 };

  static const int32_T c72_i_relationalopEps[1] = { 0 };

  static const int32_T c72_i_relationalopType[1] = { 0 };

  static const int32_T c72_i_relopTxtEndIdx[1] = { 11 };

  static const int32_T c72_i_relopTxtStartIdx[1] = { 2 };

  static const int32_T c72_j_postfixPredicateTree[1] = { 0 };

  static const int32_T c72_j_relationalopEps[1] = { 0 };

  static const int32_T c72_j_relationalopType[1] = { 0 };

  static const int32_T c72_j_relopTxtEndIdx[1] = { 11 };

  static const int32_T c72_j_relopTxtStartIdx[1] = { 2 };

  static const int32_T c72_k_postfixPredicateTree[1] = { 0 };

  static const int32_T c72_k_relationalopEps[1] = { 0 };

  static const int32_T c72_k_relationalopType[1] = { 0 };

  static const int32_T c72_k_relopTxtEndIdx[1] = { 12 };

  static const int32_T c72_k_relopTxtStartIdx[1] = { 2 };

  static const int32_T c72_l_postfixPredicateTree[1] = { 0 };

  static const int32_T c72_l_relationalopEps[1] = { 0 };

  static const int32_T c72_l_relationalopType[1] = { 0 };

  static const int32_T c72_l_relopTxtEndIdx[1] = { 12 };

  static const int32_T c72_l_relopTxtStartIdx[1] = { 2 };

  static const int32_T c72_m_postfixPredicateTree[1] = { 0 };

  static const int32_T c72_m_relationalopEps[1] = { 0 };

  static const int32_T c72_m_relationalopType[1] = { 0 };

  static const int32_T c72_m_relopTxtEndIdx[1] = { 12 };

  static const int32_T c72_m_relopTxtStartIdx[1] = { 2 };

  static const int32_T c72_n_postfixPredicateTree[1] = { 0 };

  static const int32_T c72_o_postfixPredicateTree[1] = { 0 };

  static const uint32_T c72_b_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c72_b_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c72_c_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c72_c_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c72_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c72_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c72_d_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c72_d_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c72_e_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c72_e_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c72_f_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c72_f_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c72_g_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c72_g_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c72_h_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c72_h_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c72_i_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c72_i_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c72_j_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c72_j_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c72_k_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c72_k_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c72_l_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c72_l_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c72_m_transitionTxtEndIdx[1] = { 12U };

  static const uint32_T c72_m_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c72_n_transitionTxtEndIdx[1] = { 12U };

  static const uint32_T c72_n_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c72_o_transitionTxtEndIdx[1] = { 12U };

  static const uint32_T c72_o_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c72_b_decisionTxtEndIdx = 0U;
  static const uint32_T c72_b_decisionTxtStartIdx = 0U;
  static const uint32_T c72_c_decisionTxtEndIdx = 0U;
  static const uint32_T c72_c_decisionTxtStartIdx = 0U;
  static const uint32_T c72_d_decisionTxtEndIdx = 0U;
  static const uint32_T c72_d_decisionTxtStartIdx = 0U;
  static const uint32_T c72_decisionTxtEndIdx = 0U;
  static const uint32_T c72_decisionTxtStartIdx = 0U;
  static const uint32_T c72_e_decisionTxtEndIdx = 0U;
  static const uint32_T c72_e_decisionTxtStartIdx = 0U;
  static const uint32_T c72_f_decisionTxtEndIdx = 0U;
  static const uint32_T c72_f_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c72_chart_data_browse_helper);
  chartInstance->c72_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c72_RuntimeVar,
    &chartInstance->c72_IsDebuggerActive,
    &chartInstance->c72_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c72_mlFcnLineNumber, &chartInstance->c72_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c72_covrtInstance, 6U, 1U, 61U,
    1967U);
  covrtChartInitFcn(chartInstance->c72_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c72_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c72_decisionTxtStartIdx, &c72_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c72_covrtInstance, 1U, 2U, false, false,
                    false, 0U, &c72_b_decisionTxtStartIdx,
                    &c72_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c72_covrtInstance, 2U, 1U, false, false,
                    false, 0U, &c72_c_decisionTxtStartIdx,
                    &c72_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c72_covrtInstance, 3U, 0U, false, false,
                    false, 0U, &c72_d_decisionTxtStartIdx,
                    &c72_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c72_covrtInstance, 4U, 1U, false, false,
                    false, 0U, &c72_e_decisionTxtStartIdx,
                    &c72_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c72_covrtInstance, 5U, 0U, false, false,
                    false, 0U, &c72_f_decisionTxtStartIdx,
                    &c72_f_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 31U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 30U, 2,
                    c72_transitionTxtStartIdx, c72_transitionTxtEndIdx, 3U,
                    c72_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 32U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 34U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 33U, 2,
                    c72_b_transitionTxtStartIdx, c72_b_transitionTxtEndIdx, 3U,
                    c72_b_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 3U, 2,
                    c72_c_transitionTxtStartIdx, c72_c_transitionTxtEndIdx, 3U,
                    c72_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c72_covrtInstance, 3U, 2,
    c72_relopTxtStartIdx, c72_relopTxtEndIdx, c72_relationalopEps,
    c72_relationalopType);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 2U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 4U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 5U, 1,
                    c72_d_transitionTxtStartIdx, c72_d_transitionTxtEndIdx, 1U,
                    c72_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c72_covrtInstance, 5U, 1,
    c72_b_relopTxtStartIdx, c72_b_relopTxtEndIdx, c72_b_relationalopEps,
    c72_b_relationalopType);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 6U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 19U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 7U, 1,
                    c72_e_transitionTxtStartIdx, c72_e_transitionTxtEndIdx, 1U,
                    c72_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c72_covrtInstance, 7U, 1,
    c72_c_relopTxtStartIdx, c72_c_relopTxtEndIdx, c72_c_relationalopEps,
    c72_c_relationalopType);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 8U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 20U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 9U, 1,
                    c72_f_transitionTxtStartIdx, c72_f_transitionTxtEndIdx, 1U,
                    c72_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c72_covrtInstance, 9U, 1,
    c72_d_relopTxtStartIdx, c72_d_relopTxtEndIdx, c72_d_relationalopEps,
    c72_d_relationalopType);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 10U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 21U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 11U, 1,
                    c72_g_transitionTxtStartIdx, c72_g_transitionTxtEndIdx, 1U,
                    c72_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c72_covrtInstance, 11U, 1,
    c72_e_relopTxtStartIdx, c72_e_relopTxtEndIdx, c72_e_relationalopEps,
    c72_e_relationalopType);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 12U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 22U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 13U, 1,
                    c72_h_transitionTxtStartIdx, c72_h_transitionTxtEndIdx, 1U,
                    c72_h_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c72_covrtInstance, 13U, 1,
    c72_f_relopTxtStartIdx, c72_f_relopTxtEndIdx, c72_f_relationalopEps,
    c72_f_relationalopType);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 14U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 23U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 15U, 1,
                    c72_i_transitionTxtStartIdx, c72_i_transitionTxtEndIdx, 1U,
                    c72_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c72_covrtInstance, 15U, 1,
    c72_g_relopTxtStartIdx, c72_g_relopTxtEndIdx, c72_g_relationalopEps,
    c72_g_relationalopType);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 35U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 24U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 36U, 1,
                    c72_j_transitionTxtStartIdx, c72_j_transitionTxtEndIdx, 1U,
                    c72_j_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c72_covrtInstance, 36U, 1,
    c72_h_relopTxtStartIdx, c72_h_relopTxtEndIdx, c72_h_relationalopEps,
    c72_h_relationalopType);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 39U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 38U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 40U, 1,
                    c72_k_transitionTxtStartIdx, c72_k_transitionTxtEndIdx, 1U,
                    c72_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c72_covrtInstance, 40U, 1,
    c72_i_relopTxtStartIdx, c72_i_relopTxtEndIdx, c72_i_relationalopEps,
    c72_i_relationalopType);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 16U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 42U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 43U, 1,
                    c72_l_transitionTxtStartIdx, c72_l_transitionTxtEndIdx, 1U,
                    c72_l_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c72_covrtInstance, 43U, 1,
    c72_j_relopTxtStartIdx, c72_j_relopTxtEndIdx, c72_j_relationalopEps,
    c72_j_relationalopType);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 46U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 45U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 47U, 1,
                    c72_m_transitionTxtStartIdx, c72_m_transitionTxtEndIdx, 1U,
                    c72_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c72_covrtInstance, 47U, 1,
    c72_k_relopTxtStartIdx, c72_k_relopTxtEndIdx, c72_k_relationalopEps,
    c72_k_relationalopType);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 51U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 48U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 52U, 1,
                    c72_n_transitionTxtStartIdx, c72_n_transitionTxtEndIdx, 1U,
                    c72_n_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c72_covrtInstance, 52U, 1,
    c72_l_relopTxtStartIdx, c72_l_relopTxtEndIdx, c72_l_relationalopEps,
    c72_l_relationalopType);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 56U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 53U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 58U, 1,
                    c72_o_transitionTxtStartIdx, c72_o_transitionTxtEndIdx, 1U,
                    c72_o_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c72_covrtInstance, 58U, 1,
    c72_m_relopTxtStartIdx, c72_m_relopTxtEndIdx, c72_m_relationalopEps,
    c72_m_relationalopType);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 57U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 59U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 50U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 17U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 55U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 60U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 54U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 49U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 44U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 41U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 37U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 29U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 28U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 27U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 26U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 25U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c72_covrtInstance, 18U, 0, NULL, NULL, 0U,
                    NULL);
}

static void mdl_cleanup_runtime_resources_c72_ECU_baseline_S
  (SFc72_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c72_RuntimeVar);
  sf_mex_destroy(&chartInstance->c72_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c72_covrtInstance);
}

static void enable_c72_ECU_baseline_S(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c72_ECU_baseline_S(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c72_set_sim_state_side_effects_c72_ECU_baseline_S
  (SFc72_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c72_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c72_is_UPDATE_PARAM == c72_IN_RUN) && (sf_mex_sub
         (chartInstance->c72_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 5) == 0.0)) {
      chartInstance->c72_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c72_is_UPDATE_DO_TYPE == c72_IN_RUN) && (sf_mex_sub
         (chartInstance->c72_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 7) == 0.0)) {
      chartInstance->c72_temporalCounter_i2 = 0U;
    }

    chartInstance->c72_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c72_ECU_baseline_S(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c72_b_out;
  boolean_T c72_b_temp;
  boolean_T c72_out;
  boolean_T c72_temp;
  c72_set_sim_state_side_effects_c72_ECU_baseline_S(chartInstance);
  chartInstance->c72_JITTransitionAnimation[0] = 0U;
  chartInstance->c72_JITTransitionAnimation[1] = 0U;
  chartInstance->c72_JITTransitionAnimation[2] = 0U;
  chartInstance->c72_JITTransitionAnimation[3] = 0U;
  chartInstance->c72_JITTransitionAnimation[4] = 0U;
  chartInstance->c72_JITTransitionAnimation[5] = 0U;
  chartInstance->c72_JITTransitionAnimation[6] = 0U;
  chartInstance->c72_JITTransitionAnimation[7] = 0U;
  chartInstance->c72_JITTransitionAnimation[8] = 0U;
  chartInstance->c72_JITTransitionAnimation[9] = 0U;
  chartInstance->c72_JITTransitionAnimation[10] = 0U;
  chartInstance->c72_JITTransitionAnimation[11] = 0U;
  chartInstance->c72_JITTransitionAnimation[12] = 0U;
  chartInstance->c72_JITTransitionAnimation[13] = 0U;
  chartInstance->c72_JITTransitionAnimation[14] = 0U;
  chartInstance->c72_JITTransitionAnimation[15] = 0U;
  chartInstance->c72_JITTransitionAnimation[16] = 0U;
  chartInstance->c72_JITTransitionAnimation[17] = 0U;
  chartInstance->c72_JITTransitionAnimation[18] = 0U;
  chartInstance->c72_JITTransitionAnimation[19] = 0U;
  chartInstance->c72_JITTransitionAnimation[20] = 0U;
  chartInstance->c72_JITTransitionAnimation[21] = 0U;
  chartInstance->c72_JITTransitionAnimation[22] = 0U;
  chartInstance->c72_JITTransitionAnimation[23] = 0U;
  chartInstance->c72_JITTransitionAnimation[24] = 0U;
  chartInstance->c72_JITTransitionAnimation[25] = 0U;
  chartInstance->c72_JITTransitionAnimation[26] = 0U;
  chartInstance->c72_JITTransitionAnimation[27] = 0U;
  chartInstance->c72_JITTransitionAnimation[28] = 0U;
  chartInstance->c72_JITTransitionAnimation[29] = 0U;
  chartInstance->c72_JITTransitionAnimation[30] = 0U;
  chartInstance->c72_JITTransitionAnimation[31] = 0U;
  chartInstance->c72_JITTransitionAnimation[32] = 0U;
  chartInstance->c72_JITTransitionAnimation[33] = 0U;
  chartInstance->c72_JITTransitionAnimation[34] = 0U;
  chartInstance->c72_JITTransitionAnimation[35] = 0U;
  chartInstance->c72_JITTransitionAnimation[36] = 0U;
  chartInstance->c72_JITTransitionAnimation[37] = 0U;
  chartInstance->c72_JITTransitionAnimation[38] = 0U;
  chartInstance->c72_JITTransitionAnimation[39] = 0U;
  chartInstance->c72_JITTransitionAnimation[40] = 0U;
  chartInstance->c72_JITTransitionAnimation[41] = 0U;
  chartInstance->c72_JITTransitionAnimation[42] = 0U;
  chartInstance->c72_JITTransitionAnimation[43] = 0U;
  chartInstance->c72_JITTransitionAnimation[44] = 0U;
  chartInstance->c72_JITTransitionAnimation[45] = 0U;
  chartInstance->c72_JITTransitionAnimation[46] = 0U;
  chartInstance->c72_JITTransitionAnimation[47] = 0U;
  chartInstance->c72_JITTransitionAnimation[48] = 0U;
  chartInstance->c72_JITTransitionAnimation[49] = 0U;
  chartInstance->c72_JITTransitionAnimation[50] = 0U;
  chartInstance->c72_JITTransitionAnimation[51] = 0U;
  chartInstance->c72_JITTransitionAnimation[52] = 0U;
  chartInstance->c72_JITTransitionAnimation[53] = 0U;
  chartInstance->c72_JITTransitionAnimation[54] = 0U;
  chartInstance->c72_JITTransitionAnimation[55] = 0U;
  chartInstance->c72_JITTransitionAnimation[56] = 0U;
  chartInstance->c72_JITTransitionAnimation[57] = 0U;
  chartInstance->c72_JITTransitionAnimation[58] = 0U;
  chartInstance->c72_JITTransitionAnimation[59] = 0U;
  chartInstance->c72_JITTransitionAnimation[60] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c72_covrtInstance, 664U,
                    *chartInstance->c72_IN_DELAY);
  covrtSigUpdateFcn(chartInstance->c72_covrtInstance, 663U, (real_T)
                    *chartInstance->c72_IN_TYPE);
  if (chartInstance->c72_temporalCounter_i1 < 1U) {
    chartInstance->c72_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c72_temporalCounter_i1 + 1U);
  }

  if (chartInstance->c72_temporalCounter_i2 < 1U) {
    chartInstance->c72_temporalCounter_i2 = (uint8_T)((uint32_T)
      chartInstance->c72_temporalCounter_i2 + 1U);
  }

  chartInstance->c72_sfEvent = c72_event_Timer;
  if (chartInstance->c72_is_active_c72_ECU_baseline_S == 0U) {
    chartInstance->c72_is_active_c72_ECU_baseline_S = 1U;
    chartInstance->c72_is_active_CONF_DO = 1U;
    chartInstance->c72_is_active_CHECK_PARAM = 1U;
    chartInstance->c72_is_active_UPDATE_PARAM = 1U;
    chartInstance->c72_JITTransitionAnimation[0U] = 1U;
    chartInstance->c72_is_UPDATE_PARAM = c72_IN_RUN;
    chartInstance->c72_temporalCounter_i1 = 0U;
    chartInstance->c72_TYPE = *chartInstance->c72_IN_TYPE;
    covrtSigUpdateFcn(chartInstance->c72_covrtInstance, 662U, (real_T)
                      chartInstance->c72_TYPE);
    chartInstance->c72_DO_DELAY = *chartInstance->c72_IN_DELAY;
    covrtSigUpdateFcn(chartInstance->c72_covrtInstance, 661U,
                      chartInstance->c72_DO_DELAY);
    chartInstance->c72_is_active_UPDATE_DO_TYPE = 1U;
    chartInstance->c72_JITTransitionAnimation[32U] = 1U;
    chartInstance->c72_is_UPDATE_DO_TYPE = c72_IN_RUN;
    chartInstance->c72_temporalCounter_i2 = 0U;
    c72_enter_internal_RUN(chartInstance);
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 268U, 1.0, 0.0);
    c72_temp = covrtCondUpdateFcn(chartInstance->c72_covrtInstance, 5U, 30U, 0,
      (chartInstance->c72_sfEvent == c72_event_Timer) != 0U);
    if (c72_temp) {
      c72_temp = covrtCondUpdateFcn(chartInstance->c72_covrtInstance, 5U, 30U, 1,
        (chartInstance->c72_temporalCounter_i1 >= 1) != 0U);
    }

    c72_out = covrtTransitionDecUpdateFcn(chartInstance->c72_covrtInstance, 5U,
      30U, 0U, c72_temp != 0U);
    if (c72_out) {
      chartInstance->c72_JITTransitionAnimation[30U] = 1U;
      chartInstance->c72_JITTransitionAnimation[31U] = 1U;
      chartInstance->c72_is_UPDATE_PARAM = c72_IN_NO_ACTIVE_CHILD;
      chartInstance->c72_is_UPDATE_PARAM = c72_IN_RUN;
      chartInstance->c72_temporalCounter_i1 = 0U;
      chartInstance->c72_TYPE = *chartInstance->c72_IN_TYPE;
      covrtSigUpdateFcn(chartInstance->c72_covrtInstance, 662U, (real_T)
                        chartInstance->c72_TYPE);
      chartInstance->c72_DO_DELAY = *chartInstance->c72_IN_DELAY;
      covrtSigUpdateFcn(chartInstance->c72_covrtInstance, 661U,
                        chartInstance->c72_DO_DELAY);
    } else {
      chartInstance->c72_TYPE = *chartInstance->c72_IN_TYPE;
      covrtSigUpdateFcn(chartInstance->c72_covrtInstance, 662U, (real_T)
                        chartInstance->c72_TYPE);
      chartInstance->c72_DO_DELAY = *chartInstance->c72_IN_DELAY;
      covrtSigUpdateFcn(chartInstance->c72_covrtInstance, 661U,
                        chartInstance->c72_DO_DELAY);
    }

    sf_temporal_value_range_check_min(chartInstance->S, 278U, 1.0, 0.0);
    c72_b_temp = covrtCondUpdateFcn(chartInstance->c72_covrtInstance, 5U, 33U, 0,
      (chartInstance->c72_sfEvent == c72_event_Timer) != 0U);
    if (c72_b_temp) {
      c72_b_temp = covrtCondUpdateFcn(chartInstance->c72_covrtInstance, 5U, 33U,
        1, (chartInstance->c72_temporalCounter_i2 >= 1) != 0U);
    }

    c72_b_out = covrtTransitionDecUpdateFcn(chartInstance->c72_covrtInstance, 5U,
      33U, 0U, c72_b_temp != 0U);
    if (c72_b_out) {
      chartInstance->c72_JITTransitionAnimation[33U] = 1U;
      chartInstance->c72_JITTransitionAnimation[34U] = 1U;
      chartInstance->c72_is_UPDATE_DO_TYPE = c72_IN_NO_ACTIVE_CHILD;
      chartInstance->c72_is_UPDATE_DO_TYPE = c72_IN_RUN;
      chartInstance->c72_temporalCounter_i2 = 0U;
      c72_enter_internal_RUN(chartInstance);
    }
  }

  c72_update_jit_animation_c72_ECU_baseline_S(chartInstance);
  c72_do_animation_call_c72_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c72_ECU_baseline_S(SFc72_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c72_update_jit_animation_c72_ECU_baseline_S
  (SFc72_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c72_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c72_is_active_CONF_DO == 1U);
  chartInstance->c72_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c72_is_active_CHECK_PARAM == 1U);
  chartInstance->c72_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c72_is_active_UPDATE_PARAM == 1U);
  chartInstance->c72_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c72_is_UPDATE_PARAM == c72_IN_RUN);
  chartInstance->c72_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c72_is_active_UPDATE_DO_TYPE == 1U);
  chartInstance->c72_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c72_is_UPDATE_DO_TYPE == c72_IN_RUN);
}

static void c72_do_animation_call_c72_ECU_baseline_S
  (SFc72_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c72_ECU_baseline_S
  (SFc72_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c72_b_y = NULL;
  const mxArray *c72_c_y = NULL;
  const mxArray *c72_d_y = NULL;
  const mxArray *c72_e_y = NULL;
  const mxArray *c72_f_y = NULL;
  const mxArray *c72_g_y = NULL;
  const mxArray *c72_h_y = NULL;
  const mxArray *c72_i_y = NULL;
  const mxArray *c72_j_y = NULL;
  const mxArray *c72_k_y = NULL;
  const mxArray *c72_l_y = NULL;
  const mxArray *c72_m_y = NULL;
  const mxArray *c72_n_y = NULL;
  const mxArray *c72_o_y = NULL;
  const mxArray *c72_p_y = NULL;
  const mxArray *c72_st;
  const mxArray *c72_y = NULL;
  c72_st = NULL;
  c72_st = NULL;
  c72_y = NULL;
  sf_mex_assign(&c72_y, sf_mex_createcellmatrix(15, 1), false);
  c72_b_y = NULL;
  sf_mex_assign(&c72_b_y, sf_mex_create("y", chartInstance->c72_OUTPUT, 11, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c72_y, 0, c72_b_y);
  c72_c_y = NULL;
  sf_mex_assign(&c72_c_y, sf_mex_create("y", &chartInstance->c72_AL_TYPE, 4, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c72_y, 1, c72_c_y);
  c72_d_y = NULL;
  sf_mex_assign(&c72_d_y, sf_mex_create("y", &chartInstance->c72_CONT_CHK, 4, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c72_y, 2, c72_d_y);
  c72_e_y = NULL;
  sf_mex_assign(&c72_e_y, sf_mex_create("y", &chartInstance->c72_CONT_TYPE, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c72_y, 3, c72_e_y);
  c72_f_y = NULL;
  sf_mex_assign(&c72_f_y, sf_mex_create("y", &chartInstance->c72_DO_DELAY, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c72_y, 4, c72_f_y);
  c72_g_y = NULL;
  sf_mex_assign(&c72_g_y, sf_mex_create("y", &chartInstance->c72_TYPE, 5, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c72_y, 5, c72_g_y);
  c72_h_y = NULL;
  sf_mex_assign(&c72_h_y, sf_mex_create("y",
    &chartInstance->c72_is_active_c72_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c72_y, 6, c72_h_y);
  c72_i_y = NULL;
  sf_mex_assign(&c72_i_y, sf_mex_create("y",
    &chartInstance->c72_is_active_CONF_DO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c72_y, 7, c72_i_y);
  c72_j_y = NULL;
  sf_mex_assign(&c72_j_y, sf_mex_create("y",
    &chartInstance->c72_is_active_CHECK_PARAM, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c72_y, 8, c72_j_y);
  c72_k_y = NULL;
  sf_mex_assign(&c72_k_y, sf_mex_create("y",
    &chartInstance->c72_is_active_UPDATE_PARAM, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c72_y, 9, c72_k_y);
  c72_l_y = NULL;
  sf_mex_assign(&c72_l_y, sf_mex_create("y",
    &chartInstance->c72_is_active_UPDATE_DO_TYPE, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c72_y, 10, c72_l_y);
  c72_m_y = NULL;
  sf_mex_assign(&c72_m_y, sf_mex_create("y", &chartInstance->c72_is_UPDATE_PARAM,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c72_y, 11, c72_m_y);
  c72_n_y = NULL;
  sf_mex_assign(&c72_n_y, sf_mex_create("y",
    &chartInstance->c72_is_UPDATE_DO_TYPE, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c72_y, 12, c72_n_y);
  c72_o_y = NULL;
  sf_mex_assign(&c72_o_y, sf_mex_create("y",
    &chartInstance->c72_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c72_y, 13, c72_o_y);
  c72_p_y = NULL;
  sf_mex_assign(&c72_p_y, sf_mex_create("y",
    &chartInstance->c72_temporalCounter_i2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c72_y, 14, c72_p_y);
  sf_mex_assign(&c72_st, c72_y, false);
  return c72_st;
}

static void set_sim_state_c72_ECU_baseline_S(SFc72_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c72_st)
{
  const mxArray *c72_u;
  chartInstance->c72_doneDoubleBufferReInit = true;
  c72_u = sf_mex_dup(c72_st);
  *chartInstance->c72_OUTPUT = c72_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c72_u, 0)), "OUTPUT");
  chartInstance->c72_AL_TYPE = c72_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c72_u, 1)), "AL_TYPE");
  chartInstance->c72_CONT_CHK = c72_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c72_u, 2)), "CONT_CHK");
  chartInstance->c72_CONT_TYPE = c72_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c72_u, 3)), "CONT_TYPE");
  chartInstance->c72_DO_DELAY = c72_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c72_u, 4)), "DO_DELAY");
  chartInstance->c72_TYPE = c72_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c72_u, 5)), "TYPE");
  chartInstance->c72_is_active_c72_ECU_baseline_S = c72_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c72_u, 6)),
     "is_active_c72_ECU_baseline_S");
  chartInstance->c72_is_active_CONF_DO = c72_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c72_u, 7)), "is_active_CONF_DO");
  chartInstance->c72_is_active_CHECK_PARAM = c72_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c72_u, 8)),
     "is_active_CHECK_PARAM");
  chartInstance->c72_is_active_UPDATE_PARAM = c72_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c72_u, 9)),
     "is_active_UPDATE_PARAM");
  chartInstance->c72_is_active_UPDATE_DO_TYPE = c72_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c72_u, 10)),
     "is_active_UPDATE_DO_TYPE");
  chartInstance->c72_is_UPDATE_PARAM = c72_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c72_u, 11)), "is_UPDATE_PARAM");
  chartInstance->c72_is_UPDATE_DO_TYPE = c72_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c72_u, 12)), "is_UPDATE_DO_TYPE");
  chartInstance->c72_temporalCounter_i1 = c72_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c72_u, 13)), "temporalCounter_i1");
  chartInstance->c72_temporalCounter_i2 = c72_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c72_u, 14)), "temporalCounter_i2");
  sf_mex_assign(&chartInstance->c72_setSimStateSideEffectsInfo,
                c72_m_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c72_u, 15)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c72_u);
  chartInstance->c72_doSetSimStateSideEffects = 1U;
  c72_update_jit_animation_c72_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c72_st);
}

static void initSimStructsc72_ECU_baseline_S(SFc72_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c72_enter_internal_RUN(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c72_b_out;
  boolean_T c72_c_out;
  boolean_T c72_d_out;
  boolean_T c72_e_out;
  boolean_T c72_f_out;
  boolean_T c72_g_out;
  boolean_T c72_guard1;
  boolean_T c72_guard10;
  boolean_T c72_guard11;
  boolean_T c72_guard2;
  boolean_T c72_guard3;
  boolean_T c72_guard4;
  boolean_T c72_guard5;
  boolean_T c72_guard6;
  boolean_T c72_guard7;
  boolean_T c72_guard8;
  boolean_T c72_guard9;
  boolean_T c72_h_out;
  boolean_T c72_i_out;
  boolean_T c72_j_out;
  boolean_T c72_k_out;
  boolean_T c72_l_out;
  boolean_T c72_m_out;
  boolean_T c72_out;
  boolean_T c72_temp;
  chartInstance->c72_JITTransitionAnimation[1U] = 1U;
  c72_temp = covrtCondUpdateFcn(chartInstance->c72_covrtInstance, 5U, 3U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c72_covrtInstance, 5U,
    3U, 0U, (real_T)chartInstance->c72_TYPE, 0.0, 0, 1U, chartInstance->c72_TYPE
    != 0) != 0U);
  if (c72_temp) {
    c72_temp = covrtCondUpdateFcn(chartInstance->c72_covrtInstance, 5U, 3U, 1,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c72_covrtInstance, 5U,
      3U, 1U, (real_T)chartInstance->c72_TYPE, 14.0, 0, 2U,
      chartInstance->c72_TYPE < 14) != 0U);
  }

  c72_out = covrtTransitionDecUpdateFcn(chartInstance->c72_covrtInstance, 5U, 3U,
    0U, c72_temp != 0U);
  c72_guard1 = false;
  c72_guard2 = false;
  c72_guard3 = false;
  c72_guard4 = false;
  c72_guard5 = false;
  c72_guard6 = false;
  c72_guard7 = false;
  c72_guard8 = false;
  c72_guard9 = false;
  c72_guard10 = false;
  c72_guard11 = false;
  if (c72_out) {
    chartInstance->c72_JITTransitionAnimation[3U] = 1U;
    chartInstance->c72_JITTransitionAnimation[4U] = 1U;
    c72_b_out = covrtTransitionDecUpdateFcn(chartInstance->c72_covrtInstance, 5U,
      5U, 0U, covrtCondUpdateFcn(chartInstance->c72_covrtInstance, 5U, 5U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c72_covrtInstance, 5U,
      5U, 0U, (real_T)chartInstance->c72_TYPE, 1.0, 0, 0U,
      chartInstance->c72_TYPE == 1) != 0U) != 0U);
    if (c72_b_out) {
      chartInstance->c72_JITTransitionAnimation[5U] = 1U;
      chartInstance->c72_JITTransitionAnimation[19U] = 1U;
      *chartInstance->c72_OUTPUT =
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        128U, 10, 3, 146U, (int32_T)DO_ENABLE_CIRCUIT_BREAKER_TO_MSB, 0, 89)];
      covrtSigUpdateFcn(chartInstance->c72_covrtInstance, 665U, (real_T)
                        *chartInstance->c72_OUTPUT);
      chartInstance->c72_JITTransitionAnimation[25U] = 1U;
      c72_guard11 = true;
    } else {
      chartInstance->c72_JITTransitionAnimation[6U] = 1U;
      c72_c_out = covrtTransitionDecUpdateFcn(chartInstance->c72_covrtInstance,
        5U, 7U, 0U, covrtCondUpdateFcn(chartInstance->c72_covrtInstance, 5U, 7U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c72_covrtInstance, 5U, 7U, 0U, (real_T)
         chartInstance->c72_TYPE, 2.0, 0, 0U, chartInstance->c72_TYPE == 2) !=
        0U) != 0U);
      if (c72_c_out) {
        chartInstance->c72_JITTransitionAnimation[7U] = 1U;
        chartInstance->c72_JITTransitionAnimation[20U] = 1U;
        *chartInstance->c72_OUTPUT =
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
          (chartInstance->S, 129U, 10, 3, 146U, (int32_T)
           DO_READY_TO_START_TO_MSB, 0, 89)];
        covrtSigUpdateFcn(chartInstance->c72_covrtInstance, 665U, (real_T)
                          *chartInstance->c72_OUTPUT);
        c72_guard11 = true;
      } else {
        chartInstance->c72_JITTransitionAnimation[8U] = 1U;
        c72_d_out = covrtTransitionDecUpdateFcn(chartInstance->c72_covrtInstance,
          5U, 9U, 0U, covrtCondUpdateFcn(chartInstance->c72_covrtInstance, 5U,
          9U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c72_covrtInstance, 5U, 9U, 0U, (real_T)
           chartInstance->c72_TYPE, 3.0, 0, 0U, chartInstance->c72_TYPE == 3) !=
          0U) != 0U);
        if (c72_d_out) {
          chartInstance->c72_JITTransitionAnimation[9U] = 1U;
          chartInstance->c72_JITTransitionAnimation[21U] = 1U;
          *chartInstance->c72_OUTPUT =
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 130U, 10, 3, 146U, (int32_T)
             DO_DIESEL_MODE_ACT_TO_PMS, 0, 89)];
          covrtSigUpdateFcn(chartInstance->c72_covrtInstance, 665U, (real_T)
                            *chartInstance->c72_OUTPUT);
          c72_guard10 = true;
        } else {
          chartInstance->c72_JITTransitionAnimation[10U] = 1U;
          c72_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c72_covrtInstance, 5U, 11U, 0U, covrtCondUpdateFcn
             (chartInstance->c72_covrtInstance, 5U, 11U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c72_covrtInstance, 5U,
               11U, 0U, (real_T)chartInstance->c72_TYPE, 4.0, 0, 0U,
               chartInstance->c72_TYPE == 4) != 0U) != 0U);
          if (c72_e_out) {
            chartInstance->c72_JITTransitionAnimation[11U] = 1U;
            chartInstance->c72_JITTransitionAnimation[22U] = 1U;
            *chartInstance->c72_OUTPUT =
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 131U, 10, 3, 146U, (int32_T)
               DO_GAS_MODE_ACT_TO_PMS, 0, 89)];
            covrtSigUpdateFcn(chartInstance->c72_covrtInstance, 665U, (real_T)
                              *chartInstance->c72_OUTPUT);
            c72_guard9 = true;
          } else {
            chartInstance->c72_JITTransitionAnimation[12U] = 1U;
            c72_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c72_covrtInstance, 5U, 13U, 0U, covrtCondUpdateFcn
               (chartInstance->c72_covrtInstance, 5U, 13U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c72_covrtInstance, 5U,
                 13U, 0U, (real_T)chartInstance->c72_TYPE, 5.0, 0, 0U,
                 chartInstance->c72_TYPE == 5) != 0U) != 0U);
            if (c72_f_out) {
              chartInstance->c72_JITTransitionAnimation[13U] = 1U;
              chartInstance->c72_JITTransitionAnimation[23U] = 1U;
              *chartInstance->c72_OUTPUT =
                sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 132U, 10, 3, 146U, (int32_T)
                 DO_BACKUP_MODE_ACT_TO_PMS, 0, 89)];
              covrtSigUpdateFcn(chartInstance->c72_covrtInstance, 665U, (real_T)*
                                chartInstance->c72_OUTPUT);
              c72_guard8 = true;
            } else {
              chartInstance->c72_JITTransitionAnimation[14U] = 1U;
              c72_g_out = covrtTransitionDecUpdateFcn
                (chartInstance->c72_covrtInstance, 5U, 15U, 0U,
                 covrtCondUpdateFcn(chartInstance->c72_covrtInstance, 5U, 15U, 0,
                                    (boolean_T)covrtRelationalopUpdateFcn
                                    (chartInstance->c72_covrtInstance, 5U, 15U,
                   0U, (real_T)chartInstance->c72_TYPE, 6.0, 0, 0U,
                   chartInstance->c72_TYPE == 6) != 0U) != 0U);
              if (c72_g_out) {
                chartInstance->c72_JITTransitionAnimation[15U] = 1U;
                chartInstance->c72_JITTransitionAnimation[24U] = 1U;
                *chartInstance->c72_OUTPUT =
                  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                  (chartInstance->S, 133U, 10, 3, 146U, (int32_T)
                   DO_ENGINE_STOPPED_PMS, 0, 89)];
                covrtSigUpdateFcn(chartInstance->c72_covrtInstance, 665U,
                                  (real_T)*chartInstance->c72_OUTPUT);
                c72_guard7 = true;
              } else {
                chartInstance->c72_JITTransitionAnimation[35U] = 1U;
                c72_h_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c72_covrtInstance, 5U, 36U, 0U,
                   covrtCondUpdateFcn(chartInstance->c72_covrtInstance, 5U, 36U,
                                      0, (boolean_T)covrtRelationalopUpdateFcn
                                      (chartInstance->c72_covrtInstance, 5U, 36U,
                     0U, (real_T)chartInstance->c72_TYPE, 7.0, 0, 0U,
                     chartInstance->c72_TYPE == 7) != 0U) != 0U);
                if (c72_h_out) {
                  chartInstance->c72_JITTransitionAnimation[36U] = 1U;
                  chartInstance->c72_JITTransitionAnimation[38U] = 1U;
                  *chartInstance->c72_OUTPUT =
                    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                    (chartInstance->S, 297U, 10, 3, 146U, (int32_T)
                     DO_ENGINE_SHUT_DOWN_AMS, 0, 89)];
                  covrtSigUpdateFcn(chartInstance->c72_covrtInstance, 665U,
                                    (real_T)*chartInstance->c72_OUTPUT);
                  c72_guard6 = true;
                } else {
                  chartInstance->c72_JITTransitionAnimation[39U] = 1U;
                  c72_i_out = covrtTransitionDecUpdateFcn
                    (chartInstance->c72_covrtInstance, 5U, 40U, 0U,
                     covrtCondUpdateFcn(chartInstance->c72_covrtInstance, 5U,
                                        40U, 0, (boolean_T)
                                        covrtRelationalopUpdateFcn
                                        (chartInstance->c72_covrtInstance, 5U,
                       40U, 0U, (real_T)chartInstance->c72_TYPE, 8.0, 0, 0U,
                       chartInstance->c72_TYPE == 8) != 0U) != 0U);
                  if (c72_i_out) {
                    chartInstance->c72_JITTransitionAnimation[40U] = 1U;
                    chartInstance->c72_JITTransitionAnimation[42U] = 1U;
                    *chartInstance->c72_OUTPUT =
                      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                      (chartInstance->S, 304U, 10, 3, 146U, (int32_T)
                       DO_READY_FOR_GAS_OP_PMS, 0, 89)];
                    covrtSigUpdateFcn(chartInstance->c72_covrtInstance, 665U,
                                      (real_T)*chartInstance->c72_OUTPUT);
                    c72_guard5 = true;
                  } else {
                    chartInstance->c72_JITTransitionAnimation[16U] = 1U;
                    c72_j_out = covrtTransitionDecUpdateFcn
                      (chartInstance->c72_covrtInstance, 5U, 43U, 0U,
                       covrtCondUpdateFcn(chartInstance->c72_covrtInstance, 5U,
                                          43U, 0, (boolean_T)
                                          covrtRelationalopUpdateFcn
                                          (chartInstance->c72_covrtInstance, 5U,
                         43U, 0U, (real_T)chartInstance->c72_TYPE, 9.0, 0, 0U,
                         chartInstance->c72_TYPE == 9) != 0U) != 0U);
                    if (c72_j_out) {
                      chartInstance->c72_JITTransitionAnimation[43U] = 1U;
                      chartInstance->c72_JITTransitionAnimation[45U] = 1U;
                      *chartInstance->c72_OUTPUT = true;
                      covrtSigUpdateFcn(chartInstance->c72_covrtInstance, 665U,
                                        (real_T)*chartInstance->c72_OUTPUT);
                      c72_guard4 = true;
                    } else {
                      chartInstance->c72_JITTransitionAnimation[46U] = 1U;
                      c72_k_out = covrtTransitionDecUpdateFcn
                        (chartInstance->c72_covrtInstance, 5U, 47U, 0U,
                         covrtCondUpdateFcn(chartInstance->c72_covrtInstance, 5U,
                                            47U, 0, (boolean_T)
                                            covrtRelationalopUpdateFcn
                                            (chartInstance->c72_covrtInstance,
                           5U, 47U, 0U, (real_T)chartInstance->c72_TYPE, 10.0, 0,
                           0U, chartInstance->c72_TYPE == 10) != 0U) != 0U);
                      if (c72_k_out) {
                        chartInstance->c72_JITTransitionAnimation[47U] = 1U;
                        chartInstance->c72_JITTransitionAnimation[48U] = 1U;
                        *chartInstance->c72_OUTPUT =
                          sECU_baseline_SLocalData.m_m_MASTER_PURGING_POSSIBLE;
                        covrtSigUpdateFcn(chartInstance->c72_covrtInstance, 665U,
                                          (real_T)*chartInstance->c72_OUTPUT);
                        c72_guard3 = true;
                      } else {
                        chartInstance->c72_JITTransitionAnimation[51U] = 1U;
                        c72_l_out = covrtTransitionDecUpdateFcn
                          (chartInstance->c72_covrtInstance, 5U, 52U, 0U,
                           covrtCondUpdateFcn(chartInstance->c72_covrtInstance,
                                              5U, 52U, 0, (boolean_T)
                                              covrtRelationalopUpdateFcn
                                              (chartInstance->c72_covrtInstance,
                             5U, 52U, 0U, (real_T)chartInstance->c72_TYPE, 11.0,
                             0, 0U, chartInstance->c72_TYPE == 11) != 0U) != 0U);
                        if (c72_l_out) {
                          chartInstance->c72_JITTransitionAnimation[52U] = 1U;
                          chartInstance->c72_JITTransitionAnimation[53U] = 1U;
                          *chartInstance->c72_OUTPUT =
                            sECU_baseline_SLocalData.m_m_MASTER_PURGING_STATE;
                          covrtSigUpdateFcn(chartInstance->c72_covrtInstance,
                                            665U, (real_T)
                                            *chartInstance->c72_OUTPUT);
                          c72_guard2 = true;
                        } else {
                          chartInstance->c72_JITTransitionAnimation[56U] = 1U;
                          c72_m_out = covrtTransitionDecUpdateFcn
                            (chartInstance->c72_covrtInstance, 5U, 58U, 0U,
                             covrtCondUpdateFcn(chartInstance->c72_covrtInstance,
                                                5U, 58U, 0, (boolean_T)
                                                covrtRelationalopUpdateFcn
                                                (chartInstance->c72_covrtInstance,
                               5U, 58U, 0U, (real_T)chartInstance->c72_TYPE,
                               12.0, 0, 0U, chartInstance->c72_TYPE == 12) != 0U)
                             != 0U);
                          if (c72_m_out) {
                            chartInstance->c72_JITTransitionAnimation[58U] = 1U;
                            chartInstance->c72_JITTransitionAnimation[59U] = 1U;
                            *chartInstance->c72_OUTPUT =
                              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                              (chartInstance->S, 372U, 10, 3, 146U, (int32_T)
                               DO_ENG_RUNNING_TO_MSB, 0, 89)];
                            covrtSigUpdateFcn(chartInstance->c72_covrtInstance,
                                              665U, (real_T)
                                              *chartInstance->c72_OUTPUT);
                            chartInstance->c72_JITTransitionAnimation[55U] = 1U;
                          } else {
                            chartInstance->c72_JITTransitionAnimation[57U] = 1U;
                            chartInstance->c72_JITTransitionAnimation[50U] = 1U;
                            c72_guard1 = true;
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
    chartInstance->c72_JITTransitionAnimation[2U] = 1U;
    c72_guard1 = true;
  }

  if (c72_guard11) {
    chartInstance->c72_JITTransitionAnimation[26U] = 1U;
    c72_guard10 = true;
  }

  if (c72_guard10) {
    chartInstance->c72_JITTransitionAnimation[27U] = 1U;
    c72_guard9 = true;
  }

  if (c72_guard9) {
    chartInstance->c72_JITTransitionAnimation[28U] = 1U;
    c72_guard8 = true;
  }

  if (c72_guard8) {
    chartInstance->c72_JITTransitionAnimation[29U] = 1U;
    c72_guard7 = true;
  }

  if (c72_guard7) {
    chartInstance->c72_JITTransitionAnimation[37U] = 1U;
    c72_guard6 = true;
  }

  if (c72_guard6) {
    chartInstance->c72_JITTransitionAnimation[41U] = 1U;
    c72_guard5 = true;
  }

  if (c72_guard5) {
    chartInstance->c72_JITTransitionAnimation[44U] = 1U;
    c72_guard4 = true;
  }

  if (c72_guard4) {
    chartInstance->c72_JITTransitionAnimation[49U] = 1U;
    c72_guard3 = true;
  }

  if (c72_guard3) {
    chartInstance->c72_JITTransitionAnimation[54U] = 1U;
    c72_guard2 = true;
  }

  if (c72_guard2) {
    chartInstance->c72_JITTransitionAnimation[60U] = 1U;
    chartInstance->c72_JITTransitionAnimation[55U] = 1U;
  }

  if (c72_guard1) {
    chartInstance->c72_JITTransitionAnimation[17U] = 1U;
    *chartInstance->c72_OUTPUT = false;
    covrtSigUpdateFcn(chartInstance->c72_covrtInstance, 665U, (real_T)
                      *chartInstance->c72_OUTPUT);
  }

  chartInstance->c72_JITTransitionAnimation[18U] = 1U;
}

const mxArray *sf_c72_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c72_nameCaptureInfo = NULL;
  c72_nameCaptureInfo = NULL;
  sf_mex_assign(&c72_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c72_nameCaptureInfo;
}

static boolean_T c72_emlrt_marshallIn(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c72_b_OUTPUT, const char_T *c72_identifier)
{
  emlrtMsgIdentifier c72_thisId;
  boolean_T c72_y;
  c72_thisId.fIdentifier = (const char_T *)c72_identifier;
  c72_thisId.fParent = NULL;
  c72_thisId.bParentIsCell = false;
  c72_y = c72_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c72_b_OUTPUT),
    &c72_thisId);
  sf_mex_destroy(&c72_b_OUTPUT);
  return c72_y;
}

static boolean_T c72_b_emlrt_marshallIn(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c72_u, const emlrtMsgIdentifier *c72_parentId)
{
  boolean_T c72_b;
  boolean_T c72_y;
  (void)chartInstance;
  sf_mex_import(c72_parentId, sf_mex_dup(c72_u), &c72_b, 1, 11, 0U, 0, 0U, 0);
  c72_y = c72_b;
  sf_mex_destroy(&c72_u);
  return c72_y;
}

static int16_T c72_c_emlrt_marshallIn(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c72_b_AL_TYPE, const char_T *c72_identifier)
{
  emlrtMsgIdentifier c72_thisId;
  int16_T c72_y;
  c72_thisId.fIdentifier = (const char_T *)c72_identifier;
  c72_thisId.fParent = NULL;
  c72_thisId.bParentIsCell = false;
  c72_y = c72_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c72_b_AL_TYPE),
    &c72_thisId);
  sf_mex_destroy(&c72_b_AL_TYPE);
  return c72_y;
}

static int16_T c72_d_emlrt_marshallIn(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c72_u, const emlrtMsgIdentifier *c72_parentId)
{
  int16_T c72_i;
  int16_T c72_y;
  (void)chartInstance;
  sf_mex_import(c72_parentId, sf_mex_dup(c72_u), &c72_i, 1, 4, 0U, 0, 0U, 0);
  c72_y = c72_i;
  sf_mex_destroy(&c72_u);
  return c72_y;
}

static real_T c72_e_emlrt_marshallIn(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c72_b_DO_DELAY, const char_T *c72_identifier)
{
  emlrtMsgIdentifier c72_thisId;
  real_T c72_y;
  c72_thisId.fIdentifier = (const char_T *)c72_identifier;
  c72_thisId.fParent = NULL;
  c72_thisId.bParentIsCell = false;
  c72_y = c72_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c72_b_DO_DELAY),
    &c72_thisId);
  sf_mex_destroy(&c72_b_DO_DELAY);
  return c72_y;
}

static real_T c72_f_emlrt_marshallIn(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c72_u, const emlrtMsgIdentifier *c72_parentId)
{
  real_T c72_d;
  real_T c72_y;
  (void)chartInstance;
  sf_mex_import(c72_parentId, sf_mex_dup(c72_u), &c72_d, 1, 0, 0U, 0, 0U, 0);
  c72_y = c72_d;
  sf_mex_destroy(&c72_u);
  return c72_y;
}

static uint16_T c72_g_emlrt_marshallIn(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c72_b_TYPE, const char_T *c72_identifier)
{
  emlrtMsgIdentifier c72_thisId;
  uint16_T c72_y;
  c72_thisId.fIdentifier = (const char_T *)c72_identifier;
  c72_thisId.fParent = NULL;
  c72_thisId.bParentIsCell = false;
  c72_y = c72_h_emlrt_marshallIn(chartInstance, sf_mex_dup(c72_b_TYPE),
    &c72_thisId);
  sf_mex_destroy(&c72_b_TYPE);
  return c72_y;
}

static uint16_T c72_h_emlrt_marshallIn(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c72_u, const emlrtMsgIdentifier *c72_parentId)
{
  uint16_T c72_b_u;
  uint16_T c72_y;
  (void)chartInstance;
  sf_mex_import(c72_parentId, sf_mex_dup(c72_u), &c72_b_u, 1, 5, 0U, 0, 0U, 0);
  c72_y = c72_b_u;
  sf_mex_destroy(&c72_u);
  return c72_y;
}

static uint8_T c72_i_emlrt_marshallIn(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c72_b_is_active_c72_ECU_baseline_S, const
  char_T *c72_identifier)
{
  emlrtMsgIdentifier c72_thisId;
  uint8_T c72_y;
  c72_thisId.fIdentifier = (const char_T *)c72_identifier;
  c72_thisId.fParent = NULL;
  c72_thisId.bParentIsCell = false;
  c72_y = c72_j_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c72_b_is_active_c72_ECU_baseline_S), &c72_thisId);
  sf_mex_destroy(&c72_b_is_active_c72_ECU_baseline_S);
  return c72_y;
}

static uint8_T c72_j_emlrt_marshallIn(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c72_u, const emlrtMsgIdentifier *c72_parentId)
{
  uint8_T c72_b_u;
  uint8_T c72_y;
  (void)chartInstance;
  sf_mex_import(c72_parentId, sf_mex_dup(c72_u), &c72_b_u, 1, 3, 0U, 0, 0U, 0);
  c72_y = c72_b_u;
  sf_mex_destroy(&c72_u);
  return c72_y;
}

static uint32_T c72_k_emlrt_marshallIn(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c72_b_is_UPDATE_PARAM, const char_T
  *c72_identifier)
{
  emlrtMsgIdentifier c72_thisId;
  uint32_T c72_y;
  c72_thisId.fIdentifier = (const char_T *)c72_identifier;
  c72_thisId.fParent = NULL;
  c72_thisId.bParentIsCell = false;
  c72_y = c72_l_emlrt_marshallIn(chartInstance, sf_mex_dup(c72_b_is_UPDATE_PARAM),
    &c72_thisId);
  sf_mex_destroy(&c72_b_is_UPDATE_PARAM);
  return c72_y;
}

static uint32_T c72_l_emlrt_marshallIn(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c72_u, const emlrtMsgIdentifier *c72_parentId)
{
  uint32_T c72_b_u;
  uint32_T c72_y;
  (void)chartInstance;
  sf_mex_import(c72_parentId, sf_mex_dup(c72_u), &c72_b_u, 1, 7, 0U, 0, 0U, 0);
  c72_y = c72_b_u;
  sf_mex_destroy(&c72_u);
  return c72_y;
}

static const mxArray *c72_m_emlrt_marshallIn(SFc72_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c72_b_setSimStateSideEffectsInfo, const char_T
  *c72_identifier)
{
  emlrtMsgIdentifier c72_thisId;
  const mxArray *c72_y = NULL;
  c72_y = NULL;
  c72_thisId.fIdentifier = (const char_T *)c72_identifier;
  c72_thisId.fParent = NULL;
  c72_thisId.bParentIsCell = false;
  sf_mex_assign(&c72_y, c72_n_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c72_b_setSimStateSideEffectsInfo), &c72_thisId), true);
  sf_mex_destroy(&c72_b_setSimStateSideEffectsInfo);
  return c72_y;
}

static const mxArray *c72_n_emlrt_marshallIn(SFc72_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c72_u, const emlrtMsgIdentifier *c72_parentId)
{
  const mxArray *c72_y = NULL;
  (void)chartInstance;
  (void)c72_parentId;
  c72_y = NULL;
  sf_mex_assign(&c72_y, sf_mex_duplicatearraysafe(&c72_u), true);
  sf_mex_destroy(&c72_u);
  return c72_y;
}

static void c72_slStringInitializeDynamicBuffers
  (SFc72_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c72_init_sf_message_store_memory(SFc72_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c72_chart_data_browse_helper(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c72_ssIdNumber, const mxArray **c72_mxData, uint8_T
  *c72_isValueTooBig)
{
  real_T c72_d;
  uint16_T c72_u;
  boolean_T c72_b;
  *c72_mxData = NULL;
  *c72_mxData = NULL;
  *c72_isValueTooBig = 0U;
  switch (c72_ssIdNumber) {
   case 6U:
    c72_u = *chartInstance->c72_IN_TYPE;
    sf_mex_assign(c72_mxData, sf_mex_create("mxData", &c72_u, 5, 0U, 0U, 0U, 0),
                  false);
    break;

   case 11U:
    c72_d = *chartInstance->c72_IN_DELAY;
    sf_mex_assign(c72_mxData, sf_mex_create("mxData", &c72_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 14U:
    sf_mex_assign(c72_mxData, sf_mex_create("mxData", &chartInstance->c72_TYPE,
      5, 0U, 0U, 0U, 0), false);
    break;

   case 15U:
    sf_mex_assign(c72_mxData, sf_mex_create("mxData",
      &chartInstance->c72_DO_DELAY, 0, 0U, 0U, 0U, 0), false);
    break;

   case 17U:
    sf_mex_assign(c72_mxData, sf_mex_create("mxData",
      &chartInstance->c72_CONT_TYPE, 11, 0U, 0U, 0U, 0), false);
    break;

   case 70U:
    sf_mex_assign(c72_mxData, sf_mex_create("mxData",
      &chartInstance->c72_ACTIVATE, 11, 0U, 0U, 0U, 0), false);
    break;

   case 71U:
    sf_mex_assign(c72_mxData, sf_mex_create("mxData",
      &chartInstance->c72_DEACTIVATE, 11, 0U, 0U, 0U, 0), false);
    break;

   case 72U:
    sf_mex_assign(c72_mxData, sf_mex_create("mxData", &chartInstance->c72_NONE,
      4, 0U, 0U, 0U, 0), false);
    break;

   case 86U:
    sf_mex_assign(c72_mxData, sf_mex_create("mxData",
      &chartInstance->c72_AL_TYPE, 4, 0U, 0U, 0U, 0), false);
    break;

   case 144U:
    sf_mex_assign(c72_mxData, sf_mex_create("mxData",
      &chartInstance->c72_CONT_CHK, 4, 0U, 0U, 0U, 0), false);
    break;

   case 16U:
    c72_b = *chartInstance->c72_OUTPUT;
    sf_mex_assign(c72_mxData, sf_mex_create("mxData", &c72_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void init_dsm_address_info(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc72_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c72_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 2))[0U];
  chartInstance->c72_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c72_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c72_IN_TYPE = (uint16_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c72_IN_DELAY = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c72_OUTPUT = (boolean_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c72_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2650448442U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(3777955497U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(1719465474U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(3634485386U);
}

mxArray *sf_c72_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c72_ECU_baseline_S_jit_fallback_info(void)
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

mxArray *sf_c72_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c72_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrdl81OwkAQx7dYES4iJhAOHIgHT8YAGvRmm7YGAthG2wOnTalr0gRbpIXozUfxEX0Etx9IuyG"
    "2YZvQuMl2M5PMdn7z734UMIMxwO0Y9y/8KOKxhHsBBO0wtBncK+EY+Nlffwt392OOPL+zMAbPeL"
    "T0V9/Wl+8D68X2578Fm/mLW+ZnIvOXQ3/Qvu/o4tscGc9uiS9G4k9CW9ZURVOD+qzrtHseJY4q/"
    "lNLxXFEcHg2P4LqRJHywQGmqThKBIdnC/KDCoX+MB8cHT+eS+AoExzlNYevyIZj/zyXO+siylCU"
    "RvwkHxwXfnw7gYONcbDAkyOb/FuU+QfvVxLybxI6eLbpQN1wzRWCxk0XSoIGp7qDZqaF4FN23xk"
    "1nx/fT+CrEnzVGB9eQfdQlDNdP7RczVRcNYKrFufqS8IQKvwjP84N11UqrjrBVY9xaYrIq9IaLB"
    "9cvVRcDYKrsY0Lb4DZ7R9nmeiVdC5VCK5KwBUTKh88PZr9Ii5QpvvFOZfFvTaJ65Tg8mwXvc7th"
    "T4T7KXlogU0OxEu5u97PEPc4w8i9xTkAtsBhhs9h5LO0UIsvwJAK9q6XnP7/V/Ika7df6Rr+426"
    "rj+CNYxM"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c72_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "smFIY4jqcZveouKeOtXDtI";
}

static void sf_opaque_initialize_c72_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c72_ECU_baseline_S((SFc72_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c72_ECU_baseline_S((SFc72_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c72_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c72_ECU_baseline_S((SFc72_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c72_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c72_ECU_baseline_S((SFc72_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c72_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c72_ECU_baseline_S((SFc72_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c72_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c72_ECU_baseline_S((SFc72_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c72_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c72_ECU_baseline_S((SFc72_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c72_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc72_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c72_ECU_baseline_S
      ((SFc72_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c72_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c72_ECU_baseline_S((SFc72_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c72_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c72_ECU_baseline_S((SFc72_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc72_ECU_baseline_S((SFc72_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c72_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c72_ECU_baseline_S((SFc72_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc72_ECU_baseline_S((SFc72_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c72_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [45] = {
    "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",
    "3bn8Z918KlIL1BN0RfYaxfPXuzqfOF/AWWTnS8=",
    ""
  };

  static char newstr [3265] = "";
  newstr[0] = '\0';
  for (i = 0; i < 45; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c72_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c72_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(3903678857U));
  ssSetChecksum1(S,(828630420U));
  ssSetChecksum2(S,(760306150U));
  ssSetChecksum3(S,(227808637U));
}

static void mdlRTW_c72_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c72_ECU_baseline_S(SimStruct *S)
{
  SFc72_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc72_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc72_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc72_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c72_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c72_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c72_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c72_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c72_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c72_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c72_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c72_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c72_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c72_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c72_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c72_ECU_baseline_S;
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
    chartInstance->c72_JITStateAnimation,
    chartInstance->c72_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c72_ECU_baseline_S(chartInstance);
}

void c72_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c72_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c72_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c72_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c72_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

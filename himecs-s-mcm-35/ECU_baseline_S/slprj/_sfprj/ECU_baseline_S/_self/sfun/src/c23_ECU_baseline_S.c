/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c23_ECU_baseline_S.h"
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
#define c23_IN_RUN                     (1U)
#define c23_const_ACTIVATE             (true)
#define c23_const_DEACTIVATE           (false)
#define c23_const_NONE                 ((int16_T)0)
#define CALL_EVENT                     (-1)
#define c23_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c23_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c23_ECU_baseline_S(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c23_ECU_baseline_S
  (SFc23_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c23_ECU_baseline_S(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c23_ECU_baseline_S(SFc23_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c23_ECU_baseline_S
  (SFc23_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c23_ECU_baseline_S
  (SFc23_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c23_ECU_baseline_S(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c23_ECU_baseline_S(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c23_set_sim_state_side_effects_c23_ECU_baseline_S
  (SFc23_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c23_ECU_baseline_S(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c23_ECU_baseline_S(SFc23_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c23_update_jit_animation_c23_ECU_baseline_S
  (SFc23_ECU_baseline_SInstanceStruct *chartInstance);
static void c23_do_animation_call_c23_ECU_baseline_S
  (SFc23_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c23_ECU_baseline_S
  (SFc23_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c23_ECU_baseline_S(SFc23_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c23_st);
static void initSimStructsc23_ECU_baseline_S(SFc23_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c23_enter_internal_RUN(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance);
static boolean_T c23_emlrt_marshallIn(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c23_b_OUTPUT, const char_T *c23_identifier);
static boolean_T c23_b_emlrt_marshallIn(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c23_u, const emlrtMsgIdentifier *c23_parentId);
static int16_T c23_c_emlrt_marshallIn(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c23_b_AL_TYPE, const char_T *c23_identifier);
static int16_T c23_d_emlrt_marshallIn(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c23_u, const emlrtMsgIdentifier *c23_parentId);
static real_T c23_e_emlrt_marshallIn(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c23_b_DO_DELAY, const char_T *c23_identifier);
static real_T c23_f_emlrt_marshallIn(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c23_u, const emlrtMsgIdentifier *c23_parentId);
static uint16_T c23_g_emlrt_marshallIn(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c23_b_TYPE, const char_T *c23_identifier);
static uint16_T c23_h_emlrt_marshallIn(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c23_u, const emlrtMsgIdentifier *c23_parentId);
static uint8_T c23_i_emlrt_marshallIn(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c23_b_is_active_c23_ECU_baseline_S, const
  char_T *c23_identifier);
static uint8_T c23_j_emlrt_marshallIn(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c23_u, const emlrtMsgIdentifier *c23_parentId);
static uint32_T c23_k_emlrt_marshallIn(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c23_b_is_UPDATE_PARAM, const char_T
  *c23_identifier);
static uint32_T c23_l_emlrt_marshallIn(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c23_u, const emlrtMsgIdentifier *c23_parentId);
static const mxArray *c23_m_emlrt_marshallIn(SFc23_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c23_b_setSimStateSideEffectsInfo, const char_T
  *c23_identifier);
static const mxArray *c23_n_emlrt_marshallIn(SFc23_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c23_u, const emlrtMsgIdentifier *c23_parentId);
static void c23_slStringInitializeDynamicBuffers
  (SFc23_ECU_baseline_SInstanceStruct *chartInstance);
static void c23_init_sf_message_store_memory(SFc23_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c23_chart_data_browse_helper(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c23_ssIdNumber, const mxArray **c23_mxData, uint8_T
  *c23_isValueTooBig);
static void init_dsm_address_info(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c23_ECU_baseline_S(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c23_doSetSimStateSideEffects = 0U;
  chartInstance->c23_setSimStateSideEffectsInfo = NULL;
  chartInstance->c23_is_active_CONF_DO = 0U;
  chartInstance->c23_is_active_CHECK_PARAM = 0U;
  chartInstance->c23_is_active_UPDATE_DO_TYPE = 0U;
  chartInstance->c23_is_UPDATE_DO_TYPE = c23_IN_NO_ACTIVE_CHILD;
  chartInstance->c23_temporalCounter_i2 = 0U;
  chartInstance->c23_is_active_UPDATE_PARAM = 0U;
  chartInstance->c23_is_UPDATE_PARAM = c23_IN_NO_ACTIVE_CHILD;
  chartInstance->c23_temporalCounter_i1 = 0U;
  chartInstance->c23_is_active_c23_ECU_baseline_S = 0U;
  chartInstance->c23_TYPE = 0U;
  chartInstance->c23_DO_DELAY = 0.0;
  chartInstance->c23_CONT_TYPE = false;
  chartInstance->c23_AL_TYPE = 0;
  chartInstance->c23_CONT_CHK = 0;
  chartInstance->c23_ACTIVATE = true;
  chartInstance->c23_DEACTIVATE = false;
  chartInstance->c23_NONE = 0;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    *chartInstance->c23_OUTPUT = false;
  }

  covrtSigUpdateFcn(chartInstance->c23_covrtInstance, 655U, (real_T)
                    chartInstance->c23_TYPE);
  covrtSigUpdateFcn(chartInstance->c23_covrtInstance, 654U,
                    chartInstance->c23_DO_DELAY);
  covrtSigUpdateFcn(chartInstance->c23_covrtInstance, 653U, (real_T)
                    chartInstance->c23_CONT_TYPE);
  covrtSigUpdateFcn(chartInstance->c23_covrtInstance, 651U, (real_T)
                    chartInstance->c23_AL_TYPE);
  covrtSigUpdateFcn(chartInstance->c23_covrtInstance, 652U, (real_T)
                    chartInstance->c23_CONT_CHK);
  covrtSigUpdateFcn(chartInstance->c23_covrtInstance, 659U, (real_T)
                    chartInstance->c23_ACTIVATE);
  covrtSigUpdateFcn(chartInstance->c23_covrtInstance, 660U, (real_T)
                    chartInstance->c23_DEACTIVATE);
  covrtSigUpdateFcn(chartInstance->c23_covrtInstance, 661U, (real_T)
                    chartInstance->c23_NONE);
  covrtSigUpdateFcn(chartInstance->c23_covrtInstance, 658U, (real_T)
                    *chartInstance->c23_OUTPUT);
}

static void initialize_params_c23_ECU_baseline_S
  (SFc23_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c23_ECU_baseline_S(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c23_ECU_baseline_S(SFc23_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c23_ECU_baseline_S
  (SFc23_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c23_b_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c23_c_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c23_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c23_relationalopEps[2] = { 0, 0 };

  static const int32_T c23_relationalopType[2] = { 1, 2 };

  static const int32_T c23_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c23_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c23_b_relationalopEps[1] = { 0 };

  static const int32_T c23_b_relationalopType[1] = { 0 };

  static const int32_T c23_b_relopTxtEndIdx[1] = { 11 };

  static const int32_T c23_b_relopTxtStartIdx[1] = { 2 };

  static const int32_T c23_c_relationalopEps[1] = { 0 };

  static const int32_T c23_c_relationalopType[1] = { 0 };

  static const int32_T c23_c_relopTxtEndIdx[1] = { 11 };

  static const int32_T c23_c_relopTxtStartIdx[1] = { 2 };

  static const int32_T c23_d_postfixPredicateTree[1] = { 0 };

  static const int32_T c23_d_relationalopEps[1] = { 0 };

  static const int32_T c23_d_relationalopType[1] = { 0 };

  static const int32_T c23_d_relopTxtEndIdx[1] = { 11 };

  static const int32_T c23_d_relopTxtStartIdx[1] = { 2 };

  static const int32_T c23_e_postfixPredicateTree[1] = { 0 };

  static const int32_T c23_e_relationalopEps[1] = { 0 };

  static const int32_T c23_e_relationalopType[1] = { 0 };

  static const int32_T c23_e_relopTxtEndIdx[1] = { 11 };

  static const int32_T c23_e_relopTxtStartIdx[1] = { 2 };

  static const int32_T c23_f_postfixPredicateTree[1] = { 0 };

  static const int32_T c23_f_relationalopEps[1] = { 0 };

  static const int32_T c23_f_relationalopType[1] = { 0 };

  static const int32_T c23_f_relopTxtEndIdx[1] = { 11 };

  static const int32_T c23_f_relopTxtStartIdx[1] = { 2 };

  static const int32_T c23_g_postfixPredicateTree[1] = { 0 };

  static const int32_T c23_g_relationalopEps[1] = { 0 };

  static const int32_T c23_g_relationalopType[1] = { 0 };

  static const int32_T c23_g_relopTxtEndIdx[1] = { 11 };

  static const int32_T c23_g_relopTxtStartIdx[1] = { 2 };

  static const int32_T c23_h_postfixPredicateTree[1] = { 0 };

  static const int32_T c23_h_relationalopEps[1] = { 0 };

  static const int32_T c23_h_relationalopType[1] = { 0 };

  static const int32_T c23_h_relopTxtEndIdx[1] = { 11 };

  static const int32_T c23_h_relopTxtStartIdx[1] = { 2 };

  static const int32_T c23_i_postfixPredicateTree[1] = { 0 };

  static const int32_T c23_i_relationalopEps[1] = { 0 };

  static const int32_T c23_i_relationalopType[1] = { 0 };

  static const int32_T c23_i_relopTxtEndIdx[1] = { 11 };

  static const int32_T c23_i_relopTxtStartIdx[1] = { 2 };

  static const int32_T c23_j_postfixPredicateTree[1] = { 0 };

  static const int32_T c23_j_relationalopEps[1] = { 0 };

  static const int32_T c23_j_relationalopType[1] = { 0 };

  static const int32_T c23_j_relopTxtEndIdx[1] = { 11 };

  static const int32_T c23_j_relopTxtStartIdx[1] = { 2 };

  static const int32_T c23_k_postfixPredicateTree[1] = { 0 };

  static const int32_T c23_k_relationalopEps[1] = { 0 };

  static const int32_T c23_k_relationalopType[1] = { 0 };

  static const int32_T c23_k_relopTxtEndIdx[1] = { 12 };

  static const int32_T c23_k_relopTxtStartIdx[1] = { 2 };

  static const int32_T c23_l_postfixPredicateTree[1] = { 0 };

  static const int32_T c23_l_relationalopEps[1] = { 0 };

  static const int32_T c23_l_relationalopType[1] = { 0 };

  static const int32_T c23_l_relopTxtEndIdx[1] = { 12 };

  static const int32_T c23_l_relopTxtStartIdx[1] = { 2 };

  static const int32_T c23_m_postfixPredicateTree[1] = { 0 };

  static const int32_T c23_m_relationalopEps[1] = { 0 };

  static const int32_T c23_m_relationalopType[1] = { 0 };

  static const int32_T c23_m_relopTxtEndIdx[1] = { 12 };

  static const int32_T c23_m_relopTxtStartIdx[1] = { 2 };

  static const int32_T c23_n_postfixPredicateTree[1] = { 0 };

  static const int32_T c23_o_postfixPredicateTree[1] = { 0 };

  static const uint32_T c23_b_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c23_b_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c23_c_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c23_c_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c23_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c23_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c23_d_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c23_d_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c23_e_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c23_e_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c23_f_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c23_f_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c23_g_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c23_g_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c23_h_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c23_h_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c23_i_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c23_i_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c23_j_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c23_j_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c23_k_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c23_k_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c23_l_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c23_l_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c23_m_transitionTxtEndIdx[1] = { 12U };

  static const uint32_T c23_m_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c23_n_transitionTxtEndIdx[1] = { 12U };

  static const uint32_T c23_n_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c23_o_transitionTxtEndIdx[1] = { 12U };

  static const uint32_T c23_o_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c23_b_decisionTxtEndIdx = 0U;
  static const uint32_T c23_b_decisionTxtStartIdx = 0U;
  static const uint32_T c23_c_decisionTxtEndIdx = 0U;
  static const uint32_T c23_c_decisionTxtStartIdx = 0U;
  static const uint32_T c23_d_decisionTxtEndIdx = 0U;
  static const uint32_T c23_d_decisionTxtStartIdx = 0U;
  static const uint32_T c23_decisionTxtEndIdx = 0U;
  static const uint32_T c23_decisionTxtStartIdx = 0U;
  static const uint32_T c23_e_decisionTxtEndIdx = 0U;
  static const uint32_T c23_e_decisionTxtStartIdx = 0U;
  static const uint32_T c23_f_decisionTxtEndIdx = 0U;
  static const uint32_T c23_f_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c23_chart_data_browse_helper);
  chartInstance->c23_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c23_RuntimeVar,
    &chartInstance->c23_IsDebuggerActive,
    &chartInstance->c23_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c23_mlFcnLineNumber, &chartInstance->c23_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c23_covrtInstance, 6U, 1U, 61U,
    1943U);
  covrtChartInitFcn(chartInstance->c23_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c23_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c23_decisionTxtStartIdx, &c23_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c23_covrtInstance, 1U, 2U, false, false,
                    false, 0U, &c23_b_decisionTxtStartIdx,
                    &c23_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c23_covrtInstance, 2U, 1U, false, false,
                    false, 0U, &c23_c_decisionTxtStartIdx,
                    &c23_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c23_covrtInstance, 3U, 0U, false, false,
                    false, 0U, &c23_d_decisionTxtStartIdx,
                    &c23_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c23_covrtInstance, 4U, 1U, false, false,
                    false, 0U, &c23_e_decisionTxtStartIdx,
                    &c23_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c23_covrtInstance, 5U, 0U, false, false,
                    false, 0U, &c23_f_decisionTxtStartIdx,
                    &c23_f_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 31U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 30U, 2,
                    c23_transitionTxtStartIdx, c23_transitionTxtEndIdx, 3U,
                    c23_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 32U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 34U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 33U, 2,
                    c23_b_transitionTxtStartIdx, c23_b_transitionTxtEndIdx, 3U,
                    c23_b_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 3U, 2,
                    c23_c_transitionTxtStartIdx, c23_c_transitionTxtEndIdx, 3U,
                    c23_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c23_covrtInstance, 3U, 2,
    c23_relopTxtStartIdx, c23_relopTxtEndIdx, c23_relationalopEps,
    c23_relationalopType);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 2U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 4U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 5U, 1,
                    c23_d_transitionTxtStartIdx, c23_d_transitionTxtEndIdx, 1U,
                    c23_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c23_covrtInstance, 5U, 1,
    c23_b_relopTxtStartIdx, c23_b_relopTxtEndIdx, c23_b_relationalopEps,
    c23_b_relationalopType);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 6U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 19U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 7U, 1,
                    c23_e_transitionTxtStartIdx, c23_e_transitionTxtEndIdx, 1U,
                    c23_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c23_covrtInstance, 7U, 1,
    c23_c_relopTxtStartIdx, c23_c_relopTxtEndIdx, c23_c_relationalopEps,
    c23_c_relationalopType);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 8U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 20U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 9U, 1,
                    c23_f_transitionTxtStartIdx, c23_f_transitionTxtEndIdx, 1U,
                    c23_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c23_covrtInstance, 9U, 1,
    c23_d_relopTxtStartIdx, c23_d_relopTxtEndIdx, c23_d_relationalopEps,
    c23_d_relationalopType);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 10U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 21U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 11U, 1,
                    c23_g_transitionTxtStartIdx, c23_g_transitionTxtEndIdx, 1U,
                    c23_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c23_covrtInstance, 11U, 1,
    c23_e_relopTxtStartIdx, c23_e_relopTxtEndIdx, c23_e_relationalopEps,
    c23_e_relationalopType);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 12U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 22U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 13U, 1,
                    c23_h_transitionTxtStartIdx, c23_h_transitionTxtEndIdx, 1U,
                    c23_h_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c23_covrtInstance, 13U, 1,
    c23_f_relopTxtStartIdx, c23_f_relopTxtEndIdx, c23_f_relationalopEps,
    c23_f_relationalopType);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 14U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 23U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 15U, 1,
                    c23_i_transitionTxtStartIdx, c23_i_transitionTxtEndIdx, 1U,
                    c23_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c23_covrtInstance, 15U, 1,
    c23_g_relopTxtStartIdx, c23_g_relopTxtEndIdx, c23_g_relationalopEps,
    c23_g_relationalopType);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 35U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 24U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 36U, 1,
                    c23_j_transitionTxtStartIdx, c23_j_transitionTxtEndIdx, 1U,
                    c23_j_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c23_covrtInstance, 36U, 1,
    c23_h_relopTxtStartIdx, c23_h_relopTxtEndIdx, c23_h_relationalopEps,
    c23_h_relationalopType);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 39U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 38U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 40U, 1,
                    c23_k_transitionTxtStartIdx, c23_k_transitionTxtEndIdx, 1U,
                    c23_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c23_covrtInstance, 40U, 1,
    c23_i_relopTxtStartIdx, c23_i_relopTxtEndIdx, c23_i_relationalopEps,
    c23_i_relationalopType);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 16U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 42U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 43U, 1,
                    c23_l_transitionTxtStartIdx, c23_l_transitionTxtEndIdx, 1U,
                    c23_l_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c23_covrtInstance, 43U, 1,
    c23_j_relopTxtStartIdx, c23_j_relopTxtEndIdx, c23_j_relationalopEps,
    c23_j_relationalopType);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 46U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 45U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 47U, 1,
                    c23_m_transitionTxtStartIdx, c23_m_transitionTxtEndIdx, 1U,
                    c23_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c23_covrtInstance, 47U, 1,
    c23_k_relopTxtStartIdx, c23_k_relopTxtEndIdx, c23_k_relationalopEps,
    c23_k_relationalopType);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 51U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 48U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 52U, 1,
                    c23_n_transitionTxtStartIdx, c23_n_transitionTxtEndIdx, 1U,
                    c23_n_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c23_covrtInstance, 52U, 1,
    c23_l_relopTxtStartIdx, c23_l_relopTxtEndIdx, c23_l_relationalopEps,
    c23_l_relationalopType);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 56U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 53U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 58U, 1,
                    c23_o_transitionTxtStartIdx, c23_o_transitionTxtEndIdx, 1U,
                    c23_o_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c23_covrtInstance, 58U, 1,
    c23_m_relopTxtStartIdx, c23_m_relopTxtEndIdx, c23_m_relationalopEps,
    c23_m_relationalopType);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 57U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 59U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 50U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 17U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 55U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 60U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 54U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 49U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 44U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 41U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 37U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 29U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 28U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 27U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 26U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 25U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c23_covrtInstance, 18U, 0, NULL, NULL, 0U,
                    NULL);
}

static void mdl_cleanup_runtime_resources_c23_ECU_baseline_S
  (SFc23_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c23_RuntimeVar);
  sf_mex_destroy(&chartInstance->c23_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c23_covrtInstance);
}

static void enable_c23_ECU_baseline_S(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c23_ECU_baseline_S(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c23_set_sim_state_side_effects_c23_ECU_baseline_S
  (SFc23_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c23_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c23_is_UPDATE_PARAM == c23_IN_RUN) && (sf_mex_sub
         (chartInstance->c23_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 5) == 0.0)) {
      chartInstance->c23_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c23_is_UPDATE_DO_TYPE == c23_IN_RUN) && (sf_mex_sub
         (chartInstance->c23_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 7) == 0.0)) {
      chartInstance->c23_temporalCounter_i2 = 0U;
    }

    chartInstance->c23_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c23_ECU_baseline_S(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c23_b_out;
  boolean_T c23_b_temp;
  boolean_T c23_out;
  boolean_T c23_temp;
  c23_set_sim_state_side_effects_c23_ECU_baseline_S(chartInstance);
  chartInstance->c23_JITTransitionAnimation[0] = 0U;
  chartInstance->c23_JITTransitionAnimation[1] = 0U;
  chartInstance->c23_JITTransitionAnimation[2] = 0U;
  chartInstance->c23_JITTransitionAnimation[3] = 0U;
  chartInstance->c23_JITTransitionAnimation[4] = 0U;
  chartInstance->c23_JITTransitionAnimation[5] = 0U;
  chartInstance->c23_JITTransitionAnimation[6] = 0U;
  chartInstance->c23_JITTransitionAnimation[7] = 0U;
  chartInstance->c23_JITTransitionAnimation[8] = 0U;
  chartInstance->c23_JITTransitionAnimation[9] = 0U;
  chartInstance->c23_JITTransitionAnimation[10] = 0U;
  chartInstance->c23_JITTransitionAnimation[11] = 0U;
  chartInstance->c23_JITTransitionAnimation[12] = 0U;
  chartInstance->c23_JITTransitionAnimation[13] = 0U;
  chartInstance->c23_JITTransitionAnimation[14] = 0U;
  chartInstance->c23_JITTransitionAnimation[15] = 0U;
  chartInstance->c23_JITTransitionAnimation[16] = 0U;
  chartInstance->c23_JITTransitionAnimation[17] = 0U;
  chartInstance->c23_JITTransitionAnimation[18] = 0U;
  chartInstance->c23_JITTransitionAnimation[19] = 0U;
  chartInstance->c23_JITTransitionAnimation[20] = 0U;
  chartInstance->c23_JITTransitionAnimation[21] = 0U;
  chartInstance->c23_JITTransitionAnimation[22] = 0U;
  chartInstance->c23_JITTransitionAnimation[23] = 0U;
  chartInstance->c23_JITTransitionAnimation[24] = 0U;
  chartInstance->c23_JITTransitionAnimation[25] = 0U;
  chartInstance->c23_JITTransitionAnimation[26] = 0U;
  chartInstance->c23_JITTransitionAnimation[27] = 0U;
  chartInstance->c23_JITTransitionAnimation[28] = 0U;
  chartInstance->c23_JITTransitionAnimation[29] = 0U;
  chartInstance->c23_JITTransitionAnimation[30] = 0U;
  chartInstance->c23_JITTransitionAnimation[31] = 0U;
  chartInstance->c23_JITTransitionAnimation[32] = 0U;
  chartInstance->c23_JITTransitionAnimation[33] = 0U;
  chartInstance->c23_JITTransitionAnimation[34] = 0U;
  chartInstance->c23_JITTransitionAnimation[35] = 0U;
  chartInstance->c23_JITTransitionAnimation[36] = 0U;
  chartInstance->c23_JITTransitionAnimation[37] = 0U;
  chartInstance->c23_JITTransitionAnimation[38] = 0U;
  chartInstance->c23_JITTransitionAnimation[39] = 0U;
  chartInstance->c23_JITTransitionAnimation[40] = 0U;
  chartInstance->c23_JITTransitionAnimation[41] = 0U;
  chartInstance->c23_JITTransitionAnimation[42] = 0U;
  chartInstance->c23_JITTransitionAnimation[43] = 0U;
  chartInstance->c23_JITTransitionAnimation[44] = 0U;
  chartInstance->c23_JITTransitionAnimation[45] = 0U;
  chartInstance->c23_JITTransitionAnimation[46] = 0U;
  chartInstance->c23_JITTransitionAnimation[47] = 0U;
  chartInstance->c23_JITTransitionAnimation[48] = 0U;
  chartInstance->c23_JITTransitionAnimation[49] = 0U;
  chartInstance->c23_JITTransitionAnimation[50] = 0U;
  chartInstance->c23_JITTransitionAnimation[51] = 0U;
  chartInstance->c23_JITTransitionAnimation[52] = 0U;
  chartInstance->c23_JITTransitionAnimation[53] = 0U;
  chartInstance->c23_JITTransitionAnimation[54] = 0U;
  chartInstance->c23_JITTransitionAnimation[55] = 0U;
  chartInstance->c23_JITTransitionAnimation[56] = 0U;
  chartInstance->c23_JITTransitionAnimation[57] = 0U;
  chartInstance->c23_JITTransitionAnimation[58] = 0U;
  chartInstance->c23_JITTransitionAnimation[59] = 0U;
  chartInstance->c23_JITTransitionAnimation[60] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c23_covrtInstance, 657U,
                    *chartInstance->c23_IN_DELAY);
  covrtSigUpdateFcn(chartInstance->c23_covrtInstance, 656U, (real_T)
                    *chartInstance->c23_IN_TYPE);
  if (chartInstance->c23_temporalCounter_i1 < 1U) {
    chartInstance->c23_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c23_temporalCounter_i1 + 1U);
  }

  if (chartInstance->c23_temporalCounter_i2 < 1U) {
    chartInstance->c23_temporalCounter_i2 = (uint8_T)((uint32_T)
      chartInstance->c23_temporalCounter_i2 + 1U);
  }

  chartInstance->c23_sfEvent = c23_event_Timer;
  if (chartInstance->c23_is_active_c23_ECU_baseline_S == 0U) {
    chartInstance->c23_is_active_c23_ECU_baseline_S = 1U;
    chartInstance->c23_is_active_CONF_DO = 1U;
    chartInstance->c23_is_active_CHECK_PARAM = 1U;
    chartInstance->c23_is_active_UPDATE_PARAM = 1U;
    chartInstance->c23_JITTransitionAnimation[0U] = 1U;
    chartInstance->c23_is_UPDATE_PARAM = c23_IN_RUN;
    chartInstance->c23_temporalCounter_i1 = 0U;
    chartInstance->c23_TYPE = *chartInstance->c23_IN_TYPE;
    covrtSigUpdateFcn(chartInstance->c23_covrtInstance, 655U, (real_T)
                      chartInstance->c23_TYPE);
    chartInstance->c23_DO_DELAY = *chartInstance->c23_IN_DELAY;
    covrtSigUpdateFcn(chartInstance->c23_covrtInstance, 654U,
                      chartInstance->c23_DO_DELAY);
    chartInstance->c23_is_active_UPDATE_DO_TYPE = 1U;
    chartInstance->c23_JITTransitionAnimation[32U] = 1U;
    chartInstance->c23_is_UPDATE_DO_TYPE = c23_IN_RUN;
    chartInstance->c23_temporalCounter_i2 = 0U;
    c23_enter_internal_RUN(chartInstance);
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 268U, 1.0, 0.0);
    c23_temp = covrtCondUpdateFcn(chartInstance->c23_covrtInstance, 5U, 30U, 0,
      (chartInstance->c23_sfEvent == c23_event_Timer) != 0U);
    if (c23_temp) {
      c23_temp = covrtCondUpdateFcn(chartInstance->c23_covrtInstance, 5U, 30U, 1,
        (chartInstance->c23_temporalCounter_i1 >= 1) != 0U);
    }

    c23_out = covrtTransitionDecUpdateFcn(chartInstance->c23_covrtInstance, 5U,
      30U, 0U, c23_temp != 0U);
    if (c23_out) {
      chartInstance->c23_JITTransitionAnimation[30U] = 1U;
      chartInstance->c23_JITTransitionAnimation[31U] = 1U;
      chartInstance->c23_is_UPDATE_PARAM = c23_IN_NO_ACTIVE_CHILD;
      chartInstance->c23_is_UPDATE_PARAM = c23_IN_RUN;
      chartInstance->c23_temporalCounter_i1 = 0U;
      chartInstance->c23_TYPE = *chartInstance->c23_IN_TYPE;
      covrtSigUpdateFcn(chartInstance->c23_covrtInstance, 655U, (real_T)
                        chartInstance->c23_TYPE);
      chartInstance->c23_DO_DELAY = *chartInstance->c23_IN_DELAY;
      covrtSigUpdateFcn(chartInstance->c23_covrtInstance, 654U,
                        chartInstance->c23_DO_DELAY);
    } else {
      chartInstance->c23_TYPE = *chartInstance->c23_IN_TYPE;
      covrtSigUpdateFcn(chartInstance->c23_covrtInstance, 655U, (real_T)
                        chartInstance->c23_TYPE);
      chartInstance->c23_DO_DELAY = *chartInstance->c23_IN_DELAY;
      covrtSigUpdateFcn(chartInstance->c23_covrtInstance, 654U,
                        chartInstance->c23_DO_DELAY);
    }

    sf_temporal_value_range_check_min(chartInstance->S, 278U, 1.0, 0.0);
    c23_b_temp = covrtCondUpdateFcn(chartInstance->c23_covrtInstance, 5U, 33U, 0,
      (chartInstance->c23_sfEvent == c23_event_Timer) != 0U);
    if (c23_b_temp) {
      c23_b_temp = covrtCondUpdateFcn(chartInstance->c23_covrtInstance, 5U, 33U,
        1, (chartInstance->c23_temporalCounter_i2 >= 1) != 0U);
    }

    c23_b_out = covrtTransitionDecUpdateFcn(chartInstance->c23_covrtInstance, 5U,
      33U, 0U, c23_b_temp != 0U);
    if (c23_b_out) {
      chartInstance->c23_JITTransitionAnimation[33U] = 1U;
      chartInstance->c23_JITTransitionAnimation[34U] = 1U;
      chartInstance->c23_is_UPDATE_DO_TYPE = c23_IN_NO_ACTIVE_CHILD;
      chartInstance->c23_is_UPDATE_DO_TYPE = c23_IN_RUN;
      chartInstance->c23_temporalCounter_i2 = 0U;
      c23_enter_internal_RUN(chartInstance);
    }
  }

  c23_update_jit_animation_c23_ECU_baseline_S(chartInstance);
  c23_do_animation_call_c23_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c23_ECU_baseline_S(SFc23_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c23_update_jit_animation_c23_ECU_baseline_S
  (SFc23_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c23_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c23_is_active_CONF_DO == 1U);
  chartInstance->c23_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c23_is_active_CHECK_PARAM == 1U);
  chartInstance->c23_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c23_is_active_UPDATE_PARAM == 1U);
  chartInstance->c23_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c23_is_UPDATE_PARAM == c23_IN_RUN);
  chartInstance->c23_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c23_is_active_UPDATE_DO_TYPE == 1U);
  chartInstance->c23_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c23_is_UPDATE_DO_TYPE == c23_IN_RUN);
}

static void c23_do_animation_call_c23_ECU_baseline_S
  (SFc23_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c23_ECU_baseline_S
  (SFc23_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c23_b_y = NULL;
  const mxArray *c23_c_y = NULL;
  const mxArray *c23_d_y = NULL;
  const mxArray *c23_e_y = NULL;
  const mxArray *c23_f_y = NULL;
  const mxArray *c23_g_y = NULL;
  const mxArray *c23_h_y = NULL;
  const mxArray *c23_i_y = NULL;
  const mxArray *c23_j_y = NULL;
  const mxArray *c23_k_y = NULL;
  const mxArray *c23_l_y = NULL;
  const mxArray *c23_m_y = NULL;
  const mxArray *c23_n_y = NULL;
  const mxArray *c23_o_y = NULL;
  const mxArray *c23_p_y = NULL;
  const mxArray *c23_st;
  const mxArray *c23_y = NULL;
  c23_st = NULL;
  c23_st = NULL;
  c23_y = NULL;
  sf_mex_assign(&c23_y, sf_mex_createcellmatrix(15, 1), false);
  c23_b_y = NULL;
  sf_mex_assign(&c23_b_y, sf_mex_create("y", chartInstance->c23_OUTPUT, 11, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c23_y, 0, c23_b_y);
  c23_c_y = NULL;
  sf_mex_assign(&c23_c_y, sf_mex_create("y", &chartInstance->c23_AL_TYPE, 4, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c23_y, 1, c23_c_y);
  c23_d_y = NULL;
  sf_mex_assign(&c23_d_y, sf_mex_create("y", &chartInstance->c23_CONT_CHK, 4, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c23_y, 2, c23_d_y);
  c23_e_y = NULL;
  sf_mex_assign(&c23_e_y, sf_mex_create("y", &chartInstance->c23_CONT_TYPE, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c23_y, 3, c23_e_y);
  c23_f_y = NULL;
  sf_mex_assign(&c23_f_y, sf_mex_create("y", &chartInstance->c23_DO_DELAY, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c23_y, 4, c23_f_y);
  c23_g_y = NULL;
  sf_mex_assign(&c23_g_y, sf_mex_create("y", &chartInstance->c23_TYPE, 5, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c23_y, 5, c23_g_y);
  c23_h_y = NULL;
  sf_mex_assign(&c23_h_y, sf_mex_create("y",
    &chartInstance->c23_is_active_c23_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c23_y, 6, c23_h_y);
  c23_i_y = NULL;
  sf_mex_assign(&c23_i_y, sf_mex_create("y",
    &chartInstance->c23_is_active_CONF_DO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c23_y, 7, c23_i_y);
  c23_j_y = NULL;
  sf_mex_assign(&c23_j_y, sf_mex_create("y",
    &chartInstance->c23_is_active_CHECK_PARAM, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c23_y, 8, c23_j_y);
  c23_k_y = NULL;
  sf_mex_assign(&c23_k_y, sf_mex_create("y",
    &chartInstance->c23_is_active_UPDATE_PARAM, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c23_y, 9, c23_k_y);
  c23_l_y = NULL;
  sf_mex_assign(&c23_l_y, sf_mex_create("y",
    &chartInstance->c23_is_active_UPDATE_DO_TYPE, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c23_y, 10, c23_l_y);
  c23_m_y = NULL;
  sf_mex_assign(&c23_m_y, sf_mex_create("y", &chartInstance->c23_is_UPDATE_PARAM,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c23_y, 11, c23_m_y);
  c23_n_y = NULL;
  sf_mex_assign(&c23_n_y, sf_mex_create("y",
    &chartInstance->c23_is_UPDATE_DO_TYPE, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c23_y, 12, c23_n_y);
  c23_o_y = NULL;
  sf_mex_assign(&c23_o_y, sf_mex_create("y",
    &chartInstance->c23_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c23_y, 13, c23_o_y);
  c23_p_y = NULL;
  sf_mex_assign(&c23_p_y, sf_mex_create("y",
    &chartInstance->c23_temporalCounter_i2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c23_y, 14, c23_p_y);
  sf_mex_assign(&c23_st, c23_y, false);
  return c23_st;
}

static void set_sim_state_c23_ECU_baseline_S(SFc23_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c23_st)
{
  const mxArray *c23_u;
  chartInstance->c23_doneDoubleBufferReInit = true;
  c23_u = sf_mex_dup(c23_st);
  *chartInstance->c23_OUTPUT = c23_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c23_u, 0)), "OUTPUT");
  chartInstance->c23_AL_TYPE = c23_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c23_u, 1)), "AL_TYPE");
  chartInstance->c23_CONT_CHK = c23_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c23_u, 2)), "CONT_CHK");
  chartInstance->c23_CONT_TYPE = c23_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c23_u, 3)), "CONT_TYPE");
  chartInstance->c23_DO_DELAY = c23_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c23_u, 4)), "DO_DELAY");
  chartInstance->c23_TYPE = c23_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c23_u, 5)), "TYPE");
  chartInstance->c23_is_active_c23_ECU_baseline_S = c23_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c23_u, 6)),
     "is_active_c23_ECU_baseline_S");
  chartInstance->c23_is_active_CONF_DO = c23_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c23_u, 7)), "is_active_CONF_DO");
  chartInstance->c23_is_active_CHECK_PARAM = c23_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c23_u, 8)),
     "is_active_CHECK_PARAM");
  chartInstance->c23_is_active_UPDATE_PARAM = c23_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c23_u, 9)),
     "is_active_UPDATE_PARAM");
  chartInstance->c23_is_active_UPDATE_DO_TYPE = c23_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c23_u, 10)),
     "is_active_UPDATE_DO_TYPE");
  chartInstance->c23_is_UPDATE_PARAM = c23_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c23_u, 11)), "is_UPDATE_PARAM");
  chartInstance->c23_is_UPDATE_DO_TYPE = c23_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c23_u, 12)), "is_UPDATE_DO_TYPE");
  chartInstance->c23_temporalCounter_i1 = c23_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c23_u, 13)), "temporalCounter_i1");
  chartInstance->c23_temporalCounter_i2 = c23_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c23_u, 14)), "temporalCounter_i2");
  sf_mex_assign(&chartInstance->c23_setSimStateSideEffectsInfo,
                c23_m_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c23_u, 15)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c23_u);
  chartInstance->c23_doSetSimStateSideEffects = 1U;
  c23_update_jit_animation_c23_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c23_st);
}

static void initSimStructsc23_ECU_baseline_S(SFc23_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c23_enter_internal_RUN(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c23_b_out;
  boolean_T c23_c_out;
  boolean_T c23_d_out;
  boolean_T c23_e_out;
  boolean_T c23_f_out;
  boolean_T c23_g_out;
  boolean_T c23_guard1;
  boolean_T c23_guard10;
  boolean_T c23_guard11;
  boolean_T c23_guard2;
  boolean_T c23_guard3;
  boolean_T c23_guard4;
  boolean_T c23_guard5;
  boolean_T c23_guard6;
  boolean_T c23_guard7;
  boolean_T c23_guard8;
  boolean_T c23_guard9;
  boolean_T c23_h_out;
  boolean_T c23_i_out;
  boolean_T c23_j_out;
  boolean_T c23_k_out;
  boolean_T c23_l_out;
  boolean_T c23_m_out;
  boolean_T c23_out;
  boolean_T c23_temp;
  chartInstance->c23_JITTransitionAnimation[1U] = 1U;
  c23_temp = covrtCondUpdateFcn(chartInstance->c23_covrtInstance, 5U, 3U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c23_covrtInstance, 5U,
    3U, 0U, (real_T)chartInstance->c23_TYPE, 0.0, 0, 1U, chartInstance->c23_TYPE
    != 0) != 0U);
  if (c23_temp) {
    c23_temp = covrtCondUpdateFcn(chartInstance->c23_covrtInstance, 5U, 3U, 1,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c23_covrtInstance, 5U,
      3U, 1U, (real_T)chartInstance->c23_TYPE, 14.0, 0, 2U,
      chartInstance->c23_TYPE < 14) != 0U);
  }

  c23_out = covrtTransitionDecUpdateFcn(chartInstance->c23_covrtInstance, 5U, 3U,
    0U, c23_temp != 0U);
  c23_guard1 = false;
  c23_guard2 = false;
  c23_guard3 = false;
  c23_guard4 = false;
  c23_guard5 = false;
  c23_guard6 = false;
  c23_guard7 = false;
  c23_guard8 = false;
  c23_guard9 = false;
  c23_guard10 = false;
  c23_guard11 = false;
  if (c23_out) {
    chartInstance->c23_JITTransitionAnimation[3U] = 1U;
    chartInstance->c23_JITTransitionAnimation[4U] = 1U;
    c23_b_out = covrtTransitionDecUpdateFcn(chartInstance->c23_covrtInstance, 5U,
      5U, 0U, covrtCondUpdateFcn(chartInstance->c23_covrtInstance, 5U, 5U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c23_covrtInstance, 5U,
      5U, 0U, (real_T)chartInstance->c23_TYPE, 1.0, 0, 0U,
      chartInstance->c23_TYPE == 1) != 0U) != 0U);
    if (c23_b_out) {
      chartInstance->c23_JITTransitionAnimation[5U] = 1U;
      chartInstance->c23_JITTransitionAnimation[19U] = 1U;
      *chartInstance->c23_OUTPUT =
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        128U, 10, 3, 143U, (int32_T)DO_ENABLE_CIRCUIT_BREAKER_TO_MSB, 0, 89)];
      covrtSigUpdateFcn(chartInstance->c23_covrtInstance, 658U, (real_T)
                        *chartInstance->c23_OUTPUT);
      chartInstance->c23_JITTransitionAnimation[25U] = 1U;
      c23_guard11 = true;
    } else {
      chartInstance->c23_JITTransitionAnimation[6U] = 1U;
      c23_c_out = covrtTransitionDecUpdateFcn(chartInstance->c23_covrtInstance,
        5U, 7U, 0U, covrtCondUpdateFcn(chartInstance->c23_covrtInstance, 5U, 7U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c23_covrtInstance, 5U, 7U, 0U, (real_T)
         chartInstance->c23_TYPE, 2.0, 0, 0U, chartInstance->c23_TYPE == 2) !=
        0U) != 0U);
      if (c23_c_out) {
        chartInstance->c23_JITTransitionAnimation[7U] = 1U;
        chartInstance->c23_JITTransitionAnimation[20U] = 1U;
        *chartInstance->c23_OUTPUT =
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
          (chartInstance->S, 129U, 10, 3, 143U, (int32_T)
           DO_READY_TO_START_TO_MSB, 0, 89)];
        covrtSigUpdateFcn(chartInstance->c23_covrtInstance, 658U, (real_T)
                          *chartInstance->c23_OUTPUT);
        c23_guard11 = true;
      } else {
        chartInstance->c23_JITTransitionAnimation[8U] = 1U;
        c23_d_out = covrtTransitionDecUpdateFcn(chartInstance->c23_covrtInstance,
          5U, 9U, 0U, covrtCondUpdateFcn(chartInstance->c23_covrtInstance, 5U,
          9U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c23_covrtInstance, 5U, 9U, 0U, (real_T)
           chartInstance->c23_TYPE, 3.0, 0, 0U, chartInstance->c23_TYPE == 3) !=
          0U) != 0U);
        if (c23_d_out) {
          chartInstance->c23_JITTransitionAnimation[9U] = 1U;
          chartInstance->c23_JITTransitionAnimation[21U] = 1U;
          *chartInstance->c23_OUTPUT =
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 130U, 10, 3, 143U, (int32_T)
             DO_DIESEL_MODE_ACT_TO_PMS, 0, 89)];
          covrtSigUpdateFcn(chartInstance->c23_covrtInstance, 658U, (real_T)
                            *chartInstance->c23_OUTPUT);
          c23_guard10 = true;
        } else {
          chartInstance->c23_JITTransitionAnimation[10U] = 1U;
          c23_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c23_covrtInstance, 5U, 11U, 0U, covrtCondUpdateFcn
             (chartInstance->c23_covrtInstance, 5U, 11U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c23_covrtInstance, 5U,
               11U, 0U, (real_T)chartInstance->c23_TYPE, 4.0, 0, 0U,
               chartInstance->c23_TYPE == 4) != 0U) != 0U);
          if (c23_e_out) {
            chartInstance->c23_JITTransitionAnimation[11U] = 1U;
            chartInstance->c23_JITTransitionAnimation[22U] = 1U;
            *chartInstance->c23_OUTPUT =
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 131U, 10, 3, 143U, (int32_T)
               DO_GAS_MODE_ACT_TO_PMS, 0, 89)];
            covrtSigUpdateFcn(chartInstance->c23_covrtInstance, 658U, (real_T)
                              *chartInstance->c23_OUTPUT);
            c23_guard9 = true;
          } else {
            chartInstance->c23_JITTransitionAnimation[12U] = 1U;
            c23_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c23_covrtInstance, 5U, 13U, 0U, covrtCondUpdateFcn
               (chartInstance->c23_covrtInstance, 5U, 13U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c23_covrtInstance, 5U,
                 13U, 0U, (real_T)chartInstance->c23_TYPE, 5.0, 0, 0U,
                 chartInstance->c23_TYPE == 5) != 0U) != 0U);
            if (c23_f_out) {
              chartInstance->c23_JITTransitionAnimation[13U] = 1U;
              chartInstance->c23_JITTransitionAnimation[23U] = 1U;
              *chartInstance->c23_OUTPUT =
                sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 132U, 10, 3, 143U, (int32_T)
                 DO_BACKUP_MODE_ACT_TO_PMS, 0, 89)];
              covrtSigUpdateFcn(chartInstance->c23_covrtInstance, 658U, (real_T)*
                                chartInstance->c23_OUTPUT);
              c23_guard8 = true;
            } else {
              chartInstance->c23_JITTransitionAnimation[14U] = 1U;
              c23_g_out = covrtTransitionDecUpdateFcn
                (chartInstance->c23_covrtInstance, 5U, 15U, 0U,
                 covrtCondUpdateFcn(chartInstance->c23_covrtInstance, 5U, 15U, 0,
                                    (boolean_T)covrtRelationalopUpdateFcn
                                    (chartInstance->c23_covrtInstance, 5U, 15U,
                   0U, (real_T)chartInstance->c23_TYPE, 6.0, 0, 0U,
                   chartInstance->c23_TYPE == 6) != 0U) != 0U);
              if (c23_g_out) {
                chartInstance->c23_JITTransitionAnimation[15U] = 1U;
                chartInstance->c23_JITTransitionAnimation[24U] = 1U;
                *chartInstance->c23_OUTPUT =
                  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                  (chartInstance->S, 133U, 10, 3, 143U, (int32_T)
                   DO_ENGINE_STOPPED_PMS, 0, 89)];
                covrtSigUpdateFcn(chartInstance->c23_covrtInstance, 658U,
                                  (real_T)*chartInstance->c23_OUTPUT);
                c23_guard7 = true;
              } else {
                chartInstance->c23_JITTransitionAnimation[35U] = 1U;
                c23_h_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c23_covrtInstance, 5U, 36U, 0U,
                   covrtCondUpdateFcn(chartInstance->c23_covrtInstance, 5U, 36U,
                                      0, (boolean_T)covrtRelationalopUpdateFcn
                                      (chartInstance->c23_covrtInstance, 5U, 36U,
                     0U, (real_T)chartInstance->c23_TYPE, 7.0, 0, 0U,
                     chartInstance->c23_TYPE == 7) != 0U) != 0U);
                if (c23_h_out) {
                  chartInstance->c23_JITTransitionAnimation[36U] = 1U;
                  chartInstance->c23_JITTransitionAnimation[38U] = 1U;
                  *chartInstance->c23_OUTPUT =
                    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                    (chartInstance->S, 297U, 10, 3, 143U, (int32_T)
                     DO_ENGINE_SHUT_DOWN_AMS, 0, 89)];
                  covrtSigUpdateFcn(chartInstance->c23_covrtInstance, 658U,
                                    (real_T)*chartInstance->c23_OUTPUT);
                  c23_guard6 = true;
                } else {
                  chartInstance->c23_JITTransitionAnimation[39U] = 1U;
                  c23_i_out = covrtTransitionDecUpdateFcn
                    (chartInstance->c23_covrtInstance, 5U, 40U, 0U,
                     covrtCondUpdateFcn(chartInstance->c23_covrtInstance, 5U,
                                        40U, 0, (boolean_T)
                                        covrtRelationalopUpdateFcn
                                        (chartInstance->c23_covrtInstance, 5U,
                       40U, 0U, (real_T)chartInstance->c23_TYPE, 8.0, 0, 0U,
                       chartInstance->c23_TYPE == 8) != 0U) != 0U);
                  if (c23_i_out) {
                    chartInstance->c23_JITTransitionAnimation[40U] = 1U;
                    chartInstance->c23_JITTransitionAnimation[42U] = 1U;
                    *chartInstance->c23_OUTPUT =
                      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                      (chartInstance->S, 304U, 10, 3, 143U, (int32_T)
                       DO_READY_FOR_GAS_OP_PMS, 0, 89)];
                    covrtSigUpdateFcn(chartInstance->c23_covrtInstance, 658U,
                                      (real_T)*chartInstance->c23_OUTPUT);
                    c23_guard5 = true;
                  } else {
                    chartInstance->c23_JITTransitionAnimation[16U] = 1U;
                    c23_j_out = covrtTransitionDecUpdateFcn
                      (chartInstance->c23_covrtInstance, 5U, 43U, 0U,
                       covrtCondUpdateFcn(chartInstance->c23_covrtInstance, 5U,
                                          43U, 0, (boolean_T)
                                          covrtRelationalopUpdateFcn
                                          (chartInstance->c23_covrtInstance, 5U,
                         43U, 0U, (real_T)chartInstance->c23_TYPE, 9.0, 0, 0U,
                         chartInstance->c23_TYPE == 9) != 0U) != 0U);
                    if (c23_j_out) {
                      chartInstance->c23_JITTransitionAnimation[43U] = 1U;
                      chartInstance->c23_JITTransitionAnimation[45U] = 1U;
                      *chartInstance->c23_OUTPUT = true;
                      covrtSigUpdateFcn(chartInstance->c23_covrtInstance, 658U,
                                        (real_T)*chartInstance->c23_OUTPUT);
                      c23_guard4 = true;
                    } else {
                      chartInstance->c23_JITTransitionAnimation[46U] = 1U;
                      c23_k_out = covrtTransitionDecUpdateFcn
                        (chartInstance->c23_covrtInstance, 5U, 47U, 0U,
                         covrtCondUpdateFcn(chartInstance->c23_covrtInstance, 5U,
                                            47U, 0, (boolean_T)
                                            covrtRelationalopUpdateFcn
                                            (chartInstance->c23_covrtInstance,
                           5U, 47U, 0U, (real_T)chartInstance->c23_TYPE, 10.0, 0,
                           0U, chartInstance->c23_TYPE == 10) != 0U) != 0U);
                      if (c23_k_out) {
                        chartInstance->c23_JITTransitionAnimation[47U] = 1U;
                        chartInstance->c23_JITTransitionAnimation[48U] = 1U;
                        *chartInstance->c23_OUTPUT =
                          sECU_baseline_SLocalData.m_m_MASTER_PURGING_POSSIBLE;
                        covrtSigUpdateFcn(chartInstance->c23_covrtInstance, 658U,
                                          (real_T)*chartInstance->c23_OUTPUT);
                        c23_guard3 = true;
                      } else {
                        chartInstance->c23_JITTransitionAnimation[51U] = 1U;
                        c23_l_out = covrtTransitionDecUpdateFcn
                          (chartInstance->c23_covrtInstance, 5U, 52U, 0U,
                           covrtCondUpdateFcn(chartInstance->c23_covrtInstance,
                                              5U, 52U, 0, (boolean_T)
                                              covrtRelationalopUpdateFcn
                                              (chartInstance->c23_covrtInstance,
                             5U, 52U, 0U, (real_T)chartInstance->c23_TYPE, 11.0,
                             0, 0U, chartInstance->c23_TYPE == 11) != 0U) != 0U);
                        if (c23_l_out) {
                          chartInstance->c23_JITTransitionAnimation[52U] = 1U;
                          chartInstance->c23_JITTransitionAnimation[53U] = 1U;
                          *chartInstance->c23_OUTPUT =
                            sECU_baseline_SLocalData.m_m_MASTER_PURGING_STATE;
                          covrtSigUpdateFcn(chartInstance->c23_covrtInstance,
                                            658U, (real_T)
                                            *chartInstance->c23_OUTPUT);
                          c23_guard2 = true;
                        } else {
                          chartInstance->c23_JITTransitionAnimation[56U] = 1U;
                          c23_m_out = covrtTransitionDecUpdateFcn
                            (chartInstance->c23_covrtInstance, 5U, 58U, 0U,
                             covrtCondUpdateFcn(chartInstance->c23_covrtInstance,
                                                5U, 58U, 0, (boolean_T)
                                                covrtRelationalopUpdateFcn
                                                (chartInstance->c23_covrtInstance,
                               5U, 58U, 0U, (real_T)chartInstance->c23_TYPE,
                               12.0, 0, 0U, chartInstance->c23_TYPE == 12) != 0U)
                             != 0U);
                          if (c23_m_out) {
                            chartInstance->c23_JITTransitionAnimation[58U] = 1U;
                            chartInstance->c23_JITTransitionAnimation[59U] = 1U;
                            *chartInstance->c23_OUTPUT =
                              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                              (chartInstance->S, 372U, 10, 3, 143U, (int32_T)
                               DO_ENG_RUNNING_TO_MSB, 0, 89)];
                            covrtSigUpdateFcn(chartInstance->c23_covrtInstance,
                                              658U, (real_T)
                                              *chartInstance->c23_OUTPUT);
                            chartInstance->c23_JITTransitionAnimation[55U] = 1U;
                          } else {
                            chartInstance->c23_JITTransitionAnimation[57U] = 1U;
                            chartInstance->c23_JITTransitionAnimation[50U] = 1U;
                            c23_guard1 = true;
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
    chartInstance->c23_JITTransitionAnimation[2U] = 1U;
    c23_guard1 = true;
  }

  if (c23_guard11) {
    chartInstance->c23_JITTransitionAnimation[26U] = 1U;
    c23_guard10 = true;
  }

  if (c23_guard10) {
    chartInstance->c23_JITTransitionAnimation[27U] = 1U;
    c23_guard9 = true;
  }

  if (c23_guard9) {
    chartInstance->c23_JITTransitionAnimation[28U] = 1U;
    c23_guard8 = true;
  }

  if (c23_guard8) {
    chartInstance->c23_JITTransitionAnimation[29U] = 1U;
    c23_guard7 = true;
  }

  if (c23_guard7) {
    chartInstance->c23_JITTransitionAnimation[37U] = 1U;
    c23_guard6 = true;
  }

  if (c23_guard6) {
    chartInstance->c23_JITTransitionAnimation[41U] = 1U;
    c23_guard5 = true;
  }

  if (c23_guard5) {
    chartInstance->c23_JITTransitionAnimation[44U] = 1U;
    c23_guard4 = true;
  }

  if (c23_guard4) {
    chartInstance->c23_JITTransitionAnimation[49U] = 1U;
    c23_guard3 = true;
  }

  if (c23_guard3) {
    chartInstance->c23_JITTransitionAnimation[54U] = 1U;
    c23_guard2 = true;
  }

  if (c23_guard2) {
    chartInstance->c23_JITTransitionAnimation[60U] = 1U;
    chartInstance->c23_JITTransitionAnimation[55U] = 1U;
  }

  if (c23_guard1) {
    chartInstance->c23_JITTransitionAnimation[17U] = 1U;
    *chartInstance->c23_OUTPUT = false;
    covrtSigUpdateFcn(chartInstance->c23_covrtInstance, 658U, (real_T)
                      *chartInstance->c23_OUTPUT);
  }

  chartInstance->c23_JITTransitionAnimation[18U] = 1U;
}

const mxArray *sf_c23_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c23_nameCaptureInfo = NULL;
  c23_nameCaptureInfo = NULL;
  sf_mex_assign(&c23_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c23_nameCaptureInfo;
}

static boolean_T c23_emlrt_marshallIn(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c23_b_OUTPUT, const char_T *c23_identifier)
{
  emlrtMsgIdentifier c23_thisId;
  boolean_T c23_y;
  c23_thisId.fIdentifier = (const char_T *)c23_identifier;
  c23_thisId.fParent = NULL;
  c23_thisId.bParentIsCell = false;
  c23_y = c23_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c23_b_OUTPUT),
    &c23_thisId);
  sf_mex_destroy(&c23_b_OUTPUT);
  return c23_y;
}

static boolean_T c23_b_emlrt_marshallIn(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c23_u, const emlrtMsgIdentifier *c23_parentId)
{
  boolean_T c23_b;
  boolean_T c23_y;
  (void)chartInstance;
  sf_mex_import(c23_parentId, sf_mex_dup(c23_u), &c23_b, 1, 11, 0U, 0, 0U, 0);
  c23_y = c23_b;
  sf_mex_destroy(&c23_u);
  return c23_y;
}

static int16_T c23_c_emlrt_marshallIn(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c23_b_AL_TYPE, const char_T *c23_identifier)
{
  emlrtMsgIdentifier c23_thisId;
  int16_T c23_y;
  c23_thisId.fIdentifier = (const char_T *)c23_identifier;
  c23_thisId.fParent = NULL;
  c23_thisId.bParentIsCell = false;
  c23_y = c23_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c23_b_AL_TYPE),
    &c23_thisId);
  sf_mex_destroy(&c23_b_AL_TYPE);
  return c23_y;
}

static int16_T c23_d_emlrt_marshallIn(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c23_u, const emlrtMsgIdentifier *c23_parentId)
{
  int16_T c23_i;
  int16_T c23_y;
  (void)chartInstance;
  sf_mex_import(c23_parentId, sf_mex_dup(c23_u), &c23_i, 1, 4, 0U, 0, 0U, 0);
  c23_y = c23_i;
  sf_mex_destroy(&c23_u);
  return c23_y;
}

static real_T c23_e_emlrt_marshallIn(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c23_b_DO_DELAY, const char_T *c23_identifier)
{
  emlrtMsgIdentifier c23_thisId;
  real_T c23_y;
  c23_thisId.fIdentifier = (const char_T *)c23_identifier;
  c23_thisId.fParent = NULL;
  c23_thisId.bParentIsCell = false;
  c23_y = c23_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c23_b_DO_DELAY),
    &c23_thisId);
  sf_mex_destroy(&c23_b_DO_DELAY);
  return c23_y;
}

static real_T c23_f_emlrt_marshallIn(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c23_u, const emlrtMsgIdentifier *c23_parentId)
{
  real_T c23_d;
  real_T c23_y;
  (void)chartInstance;
  sf_mex_import(c23_parentId, sf_mex_dup(c23_u), &c23_d, 1, 0, 0U, 0, 0U, 0);
  c23_y = c23_d;
  sf_mex_destroy(&c23_u);
  return c23_y;
}

static uint16_T c23_g_emlrt_marshallIn(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c23_b_TYPE, const char_T *c23_identifier)
{
  emlrtMsgIdentifier c23_thisId;
  uint16_T c23_y;
  c23_thisId.fIdentifier = (const char_T *)c23_identifier;
  c23_thisId.fParent = NULL;
  c23_thisId.bParentIsCell = false;
  c23_y = c23_h_emlrt_marshallIn(chartInstance, sf_mex_dup(c23_b_TYPE),
    &c23_thisId);
  sf_mex_destroy(&c23_b_TYPE);
  return c23_y;
}

static uint16_T c23_h_emlrt_marshallIn(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c23_u, const emlrtMsgIdentifier *c23_parentId)
{
  uint16_T c23_b_u;
  uint16_T c23_y;
  (void)chartInstance;
  sf_mex_import(c23_parentId, sf_mex_dup(c23_u), &c23_b_u, 1, 5, 0U, 0, 0U, 0);
  c23_y = c23_b_u;
  sf_mex_destroy(&c23_u);
  return c23_y;
}

static uint8_T c23_i_emlrt_marshallIn(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c23_b_is_active_c23_ECU_baseline_S, const
  char_T *c23_identifier)
{
  emlrtMsgIdentifier c23_thisId;
  uint8_T c23_y;
  c23_thisId.fIdentifier = (const char_T *)c23_identifier;
  c23_thisId.fParent = NULL;
  c23_thisId.bParentIsCell = false;
  c23_y = c23_j_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c23_b_is_active_c23_ECU_baseline_S), &c23_thisId);
  sf_mex_destroy(&c23_b_is_active_c23_ECU_baseline_S);
  return c23_y;
}

static uint8_T c23_j_emlrt_marshallIn(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c23_u, const emlrtMsgIdentifier *c23_parentId)
{
  uint8_T c23_b_u;
  uint8_T c23_y;
  (void)chartInstance;
  sf_mex_import(c23_parentId, sf_mex_dup(c23_u), &c23_b_u, 1, 3, 0U, 0, 0U, 0);
  c23_y = c23_b_u;
  sf_mex_destroy(&c23_u);
  return c23_y;
}

static uint32_T c23_k_emlrt_marshallIn(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c23_b_is_UPDATE_PARAM, const char_T
  *c23_identifier)
{
  emlrtMsgIdentifier c23_thisId;
  uint32_T c23_y;
  c23_thisId.fIdentifier = (const char_T *)c23_identifier;
  c23_thisId.fParent = NULL;
  c23_thisId.bParentIsCell = false;
  c23_y = c23_l_emlrt_marshallIn(chartInstance, sf_mex_dup(c23_b_is_UPDATE_PARAM),
    &c23_thisId);
  sf_mex_destroy(&c23_b_is_UPDATE_PARAM);
  return c23_y;
}

static uint32_T c23_l_emlrt_marshallIn(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c23_u, const emlrtMsgIdentifier *c23_parentId)
{
  uint32_T c23_b_u;
  uint32_T c23_y;
  (void)chartInstance;
  sf_mex_import(c23_parentId, sf_mex_dup(c23_u), &c23_b_u, 1, 7, 0U, 0, 0U, 0);
  c23_y = c23_b_u;
  sf_mex_destroy(&c23_u);
  return c23_y;
}

static const mxArray *c23_m_emlrt_marshallIn(SFc23_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c23_b_setSimStateSideEffectsInfo, const char_T
  *c23_identifier)
{
  emlrtMsgIdentifier c23_thisId;
  const mxArray *c23_y = NULL;
  c23_y = NULL;
  c23_thisId.fIdentifier = (const char_T *)c23_identifier;
  c23_thisId.fParent = NULL;
  c23_thisId.bParentIsCell = false;
  sf_mex_assign(&c23_y, c23_n_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c23_b_setSimStateSideEffectsInfo), &c23_thisId), true);
  sf_mex_destroy(&c23_b_setSimStateSideEffectsInfo);
  return c23_y;
}

static const mxArray *c23_n_emlrt_marshallIn(SFc23_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c23_u, const emlrtMsgIdentifier *c23_parentId)
{
  const mxArray *c23_y = NULL;
  (void)chartInstance;
  (void)c23_parentId;
  c23_y = NULL;
  sf_mex_assign(&c23_y, sf_mex_duplicatearraysafe(&c23_u), true);
  sf_mex_destroy(&c23_u);
  return c23_y;
}

static void c23_slStringInitializeDynamicBuffers
  (SFc23_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c23_init_sf_message_store_memory(SFc23_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c23_chart_data_browse_helper(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c23_ssIdNumber, const mxArray **c23_mxData, uint8_T
  *c23_isValueTooBig)
{
  real_T c23_d;
  uint16_T c23_u;
  boolean_T c23_b;
  *c23_mxData = NULL;
  *c23_mxData = NULL;
  *c23_isValueTooBig = 0U;
  switch (c23_ssIdNumber) {
   case 6U:
    c23_u = *chartInstance->c23_IN_TYPE;
    sf_mex_assign(c23_mxData, sf_mex_create("mxData", &c23_u, 5, 0U, 0U, 0U, 0),
                  false);
    break;

   case 11U:
    c23_d = *chartInstance->c23_IN_DELAY;
    sf_mex_assign(c23_mxData, sf_mex_create("mxData", &c23_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 14U:
    sf_mex_assign(c23_mxData, sf_mex_create("mxData", &chartInstance->c23_TYPE,
      5, 0U, 0U, 0U, 0), false);
    break;

   case 15U:
    sf_mex_assign(c23_mxData, sf_mex_create("mxData",
      &chartInstance->c23_DO_DELAY, 0, 0U, 0U, 0U, 0), false);
    break;

   case 17U:
    sf_mex_assign(c23_mxData, sf_mex_create("mxData",
      &chartInstance->c23_CONT_TYPE, 11, 0U, 0U, 0U, 0), false);
    break;

   case 70U:
    sf_mex_assign(c23_mxData, sf_mex_create("mxData",
      &chartInstance->c23_ACTIVATE, 11, 0U, 0U, 0U, 0), false);
    break;

   case 71U:
    sf_mex_assign(c23_mxData, sf_mex_create("mxData",
      &chartInstance->c23_DEACTIVATE, 11, 0U, 0U, 0U, 0), false);
    break;

   case 72U:
    sf_mex_assign(c23_mxData, sf_mex_create("mxData", &chartInstance->c23_NONE,
      4, 0U, 0U, 0U, 0), false);
    break;

   case 86U:
    sf_mex_assign(c23_mxData, sf_mex_create("mxData",
      &chartInstance->c23_AL_TYPE, 4, 0U, 0U, 0U, 0), false);
    break;

   case 144U:
    sf_mex_assign(c23_mxData, sf_mex_create("mxData",
      &chartInstance->c23_CONT_CHK, 4, 0U, 0U, 0U, 0), false);
    break;

   case 16U:
    c23_b = *chartInstance->c23_OUTPUT;
    sf_mex_assign(c23_mxData, sf_mex_create("mxData", &c23_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void init_dsm_address_info(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc23_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c23_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 2))[0U];
  chartInstance->c23_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c23_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c23_IN_TYPE = (uint16_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c23_IN_DELAY = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c23_OUTPUT = (boolean_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c23_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(657216791U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(291570648U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(841537046U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(510805173U);
}

mxArray *sf_c23_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c23_ECU_baseline_S_jit_fallback_info(void)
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

mxArray *sf_c23_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c23_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrdl8tOwkAUhqdYETYiJhAWLIgLV8ZwMcadbdoaCGAbbResJqWOSRNokRaiOx/FR/QRnF6QdkJ"
    "swzShcZLp5JzkTM93/s6lgBmMAW6nuH/hRxGPJdwLIGjHoc3gXgnHwM/++lu4ux8L5PmdpTF4wa"
    "Olz31bX70PrFfbn/8ObOcv7pificxfDv1B+76ni29zZDy7I74YiT8LbVlTFU0N6rOp0/55lDiq+"
    "E8tFccJweHZ/AiqE0XKBweYpuIoERyeLciPKhT6w3xwdPx4LoGjTHCUNxy+IluOw/Nc762LKENR"
    "GvGTfHBc+fHtBA42xsECT45s8m9R5h+8X0nIv0no4NmmA3XDNdcIGt0elAQNTnUHzUwLwefsvjN"
    "qPj++n8BXJfiqMT68gh6gKGe6fmi5mqm4agRXLc7Vl4QhVPgnfpwbrl4qrjrBVY9xaYrIq9IGLB"
    "9ct6m4GgRXYxcX3gCz2z8uMtEr6VyqEFyVgCsmVD54bmn2i7hAme4Xl1wW99okrnOCy7NdNF/YS"
    "30m2CvLRUtodiJczN/3eIa4xx9F7inIBbYDDDd6DiWdo4VYfgWA1rR1veEO+7+QI127/0jX9ht1"
    "XX8AXuCMSA=="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c23_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sUgBo0VJFlY9NFSrhWI1XeB";
}

static void sf_opaque_initialize_c23_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c23_ECU_baseline_S((SFc23_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c23_ECU_baseline_S((SFc23_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c23_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c23_ECU_baseline_S((SFc23_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c23_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c23_ECU_baseline_S((SFc23_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c23_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c23_ECU_baseline_S((SFc23_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c23_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c23_ECU_baseline_S((SFc23_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c23_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c23_ECU_baseline_S((SFc23_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c23_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc23_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c23_ECU_baseline_S
      ((SFc23_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c23_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c23_ECU_baseline_S((SFc23_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c23_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c23_ECU_baseline_S((SFc23_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc23_ECU_baseline_S((SFc23_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c23_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c23_ECU_baseline_S((SFc23_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc23_ECU_baseline_S((SFc23_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c23_ECU_baseline_S_get_post_codegen_info(void)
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

static void mdlSetWorkWidths_c23_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c23_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(442690593U));
  ssSetChecksum1(S,(192618157U));
  ssSetChecksum2(S,(2444525331U));
  ssSetChecksum3(S,(2078216335U));
}

static void mdlRTW_c23_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c23_ECU_baseline_S(SimStruct *S)
{
  SFc23_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc23_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc23_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc23_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c23_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c23_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c23_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c23_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c23_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c23_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c23_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c23_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c23_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c23_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c23_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c23_ECU_baseline_S;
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
    chartInstance->c23_JITStateAnimation,
    chartInstance->c23_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c23_ECU_baseline_S(chartInstance);
}

void c23_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c23_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c23_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c23_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c23_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

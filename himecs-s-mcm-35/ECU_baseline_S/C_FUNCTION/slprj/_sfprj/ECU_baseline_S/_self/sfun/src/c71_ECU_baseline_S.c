/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c71_ECU_baseline_S.h"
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
#define c71_IN_RUN                     (1U)
#define c71_const_ACTIVATE             (true)
#define c71_const_DEACTIVATE           (false)
#define c71_const_NONE                 ((int16_T)0)
#define CALL_EVENT                     (-1)
#define c71_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c71_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c71_ECU_baseline_S(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c71_ECU_baseline_S
  (SFc71_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c71_ECU_baseline_S(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c71_ECU_baseline_S(SFc71_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c71_ECU_baseline_S
  (SFc71_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c71_ECU_baseline_S
  (SFc71_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c71_ECU_baseline_S(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c71_ECU_baseline_S(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c71_set_sim_state_side_effects_c71_ECU_baseline_S
  (SFc71_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c71_ECU_baseline_S(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c71_ECU_baseline_S(SFc71_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c71_update_jit_animation_c71_ECU_baseline_S
  (SFc71_ECU_baseline_SInstanceStruct *chartInstance);
static void c71_do_animation_call_c71_ECU_baseline_S
  (SFc71_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c71_ECU_baseline_S
  (SFc71_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c71_ECU_baseline_S(SFc71_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c71_st);
static void initSimStructsc71_ECU_baseline_S(SFc71_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c71_enter_internal_RUN(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance);
static boolean_T c71_emlrt_marshallIn(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c71_b_OUTPUT, const char_T *c71_identifier);
static boolean_T c71_b_emlrt_marshallIn(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c71_u, const emlrtMsgIdentifier *c71_parentId);
static int16_T c71_c_emlrt_marshallIn(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c71_b_AL_TYPE, const char_T *c71_identifier);
static int16_T c71_d_emlrt_marshallIn(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c71_u, const emlrtMsgIdentifier *c71_parentId);
static real_T c71_e_emlrt_marshallIn(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c71_b_DO_DELAY, const char_T *c71_identifier);
static real_T c71_f_emlrt_marshallIn(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c71_u, const emlrtMsgIdentifier *c71_parentId);
static uint16_T c71_g_emlrt_marshallIn(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c71_b_TYPE, const char_T *c71_identifier);
static uint16_T c71_h_emlrt_marshallIn(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c71_u, const emlrtMsgIdentifier *c71_parentId);
static uint8_T c71_i_emlrt_marshallIn(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c71_b_is_active_c71_ECU_baseline_S, const
  char_T *c71_identifier);
static uint8_T c71_j_emlrt_marshallIn(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c71_u, const emlrtMsgIdentifier *c71_parentId);
static uint32_T c71_k_emlrt_marshallIn(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c71_b_is_UPDATE_PARAM, const char_T
  *c71_identifier);
static uint32_T c71_l_emlrt_marshallIn(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c71_u, const emlrtMsgIdentifier *c71_parentId);
static const mxArray *c71_m_emlrt_marshallIn(SFc71_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c71_b_setSimStateSideEffectsInfo, const char_T
  *c71_identifier);
static const mxArray *c71_n_emlrt_marshallIn(SFc71_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c71_u, const emlrtMsgIdentifier *c71_parentId);
static void c71_slStringInitializeDynamicBuffers
  (SFc71_ECU_baseline_SInstanceStruct *chartInstance);
static void c71_init_sf_message_store_memory(SFc71_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c71_chart_data_browse_helper(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c71_ssIdNumber, const mxArray **c71_mxData, uint8_T
  *c71_isValueTooBig);
static void init_dsm_address_info(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c71_ECU_baseline_S(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c71_doSetSimStateSideEffects = 0U;
  chartInstance->c71_setSimStateSideEffectsInfo = NULL;
  chartInstance->c71_is_active_CONF_DO = 0U;
  chartInstance->c71_is_active_CHECK_PARAM = 0U;
  chartInstance->c71_is_active_UPDATE_DO_TYPE = 0U;
  chartInstance->c71_is_UPDATE_DO_TYPE = c71_IN_NO_ACTIVE_CHILD;
  chartInstance->c71_temporalCounter_i2 = 0U;
  chartInstance->c71_is_active_UPDATE_PARAM = 0U;
  chartInstance->c71_is_UPDATE_PARAM = c71_IN_NO_ACTIVE_CHILD;
  chartInstance->c71_temporalCounter_i1 = 0U;
  chartInstance->c71_is_active_c71_ECU_baseline_S = 0U;
  chartInstance->c71_TYPE = 0U;
  chartInstance->c71_DO_DELAY = 0.0;
  chartInstance->c71_CONT_TYPE = false;
  chartInstance->c71_AL_TYPE = 0;
  chartInstance->c71_CONT_CHK = 0;
  chartInstance->c71_ACTIVATE = true;
  chartInstance->c71_DEACTIVATE = false;
  chartInstance->c71_NONE = 0;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    *chartInstance->c71_OUTPUT = false;
  }

  covrtSigUpdateFcn(chartInstance->c71_covrtInstance, 662U, (real_T)
                    chartInstance->c71_TYPE);
  covrtSigUpdateFcn(chartInstance->c71_covrtInstance, 661U,
                    chartInstance->c71_DO_DELAY);
  covrtSigUpdateFcn(chartInstance->c71_covrtInstance, 660U, (real_T)
                    chartInstance->c71_CONT_TYPE);
  covrtSigUpdateFcn(chartInstance->c71_covrtInstance, 658U, (real_T)
                    chartInstance->c71_AL_TYPE);
  covrtSigUpdateFcn(chartInstance->c71_covrtInstance, 659U, (real_T)
                    chartInstance->c71_CONT_CHK);
  covrtSigUpdateFcn(chartInstance->c71_covrtInstance, 666U, (real_T)
                    chartInstance->c71_ACTIVATE);
  covrtSigUpdateFcn(chartInstance->c71_covrtInstance, 667U, (real_T)
                    chartInstance->c71_DEACTIVATE);
  covrtSigUpdateFcn(chartInstance->c71_covrtInstance, 668U, (real_T)
                    chartInstance->c71_NONE);
  covrtSigUpdateFcn(chartInstance->c71_covrtInstance, 665U, (real_T)
                    *chartInstance->c71_OUTPUT);
}

static void initialize_params_c71_ECU_baseline_S
  (SFc71_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c71_ECU_baseline_S(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c71_ECU_baseline_S(SFc71_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c71_ECU_baseline_S
  (SFc71_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c71_b_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c71_c_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c71_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c71_relationalopEps[2] = { 0, 0 };

  static const int32_T c71_relationalopType[2] = { 1, 2 };

  static const int32_T c71_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c71_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c71_b_relationalopEps[1] = { 0 };

  static const int32_T c71_b_relationalopType[1] = { 0 };

  static const int32_T c71_b_relopTxtEndIdx[1] = { 11 };

  static const int32_T c71_b_relopTxtStartIdx[1] = { 2 };

  static const int32_T c71_c_relationalopEps[1] = { 0 };

  static const int32_T c71_c_relationalopType[1] = { 0 };

  static const int32_T c71_c_relopTxtEndIdx[1] = { 11 };

  static const int32_T c71_c_relopTxtStartIdx[1] = { 2 };

  static const int32_T c71_d_postfixPredicateTree[1] = { 0 };

  static const int32_T c71_d_relationalopEps[1] = { 0 };

  static const int32_T c71_d_relationalopType[1] = { 0 };

  static const int32_T c71_d_relopTxtEndIdx[1] = { 11 };

  static const int32_T c71_d_relopTxtStartIdx[1] = { 2 };

  static const int32_T c71_e_postfixPredicateTree[1] = { 0 };

  static const int32_T c71_e_relationalopEps[1] = { 0 };

  static const int32_T c71_e_relationalopType[1] = { 0 };

  static const int32_T c71_e_relopTxtEndIdx[1] = { 11 };

  static const int32_T c71_e_relopTxtStartIdx[1] = { 2 };

  static const int32_T c71_f_postfixPredicateTree[1] = { 0 };

  static const int32_T c71_f_relationalopEps[1] = { 0 };

  static const int32_T c71_f_relationalopType[1] = { 0 };

  static const int32_T c71_f_relopTxtEndIdx[1] = { 11 };

  static const int32_T c71_f_relopTxtStartIdx[1] = { 2 };

  static const int32_T c71_g_postfixPredicateTree[1] = { 0 };

  static const int32_T c71_g_relationalopEps[1] = { 0 };

  static const int32_T c71_g_relationalopType[1] = { 0 };

  static const int32_T c71_g_relopTxtEndIdx[1] = { 11 };

  static const int32_T c71_g_relopTxtStartIdx[1] = { 2 };

  static const int32_T c71_h_postfixPredicateTree[1] = { 0 };

  static const int32_T c71_h_relationalopEps[1] = { 0 };

  static const int32_T c71_h_relationalopType[1] = { 0 };

  static const int32_T c71_h_relopTxtEndIdx[1] = { 11 };

  static const int32_T c71_h_relopTxtStartIdx[1] = { 2 };

  static const int32_T c71_i_postfixPredicateTree[1] = { 0 };

  static const int32_T c71_i_relationalopEps[1] = { 0 };

  static const int32_T c71_i_relationalopType[1] = { 0 };

  static const int32_T c71_i_relopTxtEndIdx[1] = { 11 };

  static const int32_T c71_i_relopTxtStartIdx[1] = { 2 };

  static const int32_T c71_j_postfixPredicateTree[1] = { 0 };

  static const int32_T c71_j_relationalopEps[1] = { 0 };

  static const int32_T c71_j_relationalopType[1] = { 0 };

  static const int32_T c71_j_relopTxtEndIdx[1] = { 11 };

  static const int32_T c71_j_relopTxtStartIdx[1] = { 2 };

  static const int32_T c71_k_postfixPredicateTree[1] = { 0 };

  static const int32_T c71_k_relationalopEps[1] = { 0 };

  static const int32_T c71_k_relationalopType[1] = { 0 };

  static const int32_T c71_k_relopTxtEndIdx[1] = { 12 };

  static const int32_T c71_k_relopTxtStartIdx[1] = { 2 };

  static const int32_T c71_l_postfixPredicateTree[1] = { 0 };

  static const int32_T c71_l_relationalopEps[1] = { 0 };

  static const int32_T c71_l_relationalopType[1] = { 0 };

  static const int32_T c71_l_relopTxtEndIdx[1] = { 12 };

  static const int32_T c71_l_relopTxtStartIdx[1] = { 2 };

  static const int32_T c71_m_postfixPredicateTree[1] = { 0 };

  static const int32_T c71_m_relationalopEps[1] = { 0 };

  static const int32_T c71_m_relationalopType[1] = { 0 };

  static const int32_T c71_m_relopTxtEndIdx[1] = { 12 };

  static const int32_T c71_m_relopTxtStartIdx[1] = { 2 };

  static const int32_T c71_n_postfixPredicateTree[1] = { 0 };

  static const int32_T c71_o_postfixPredicateTree[1] = { 0 };

  static const uint32_T c71_b_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c71_b_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c71_c_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c71_c_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c71_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c71_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c71_d_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c71_d_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c71_e_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c71_e_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c71_f_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c71_f_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c71_g_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c71_g_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c71_h_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c71_h_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c71_i_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c71_i_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c71_j_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c71_j_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c71_k_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c71_k_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c71_l_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c71_l_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c71_m_transitionTxtEndIdx[1] = { 12U };

  static const uint32_T c71_m_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c71_n_transitionTxtEndIdx[1] = { 12U };

  static const uint32_T c71_n_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c71_o_transitionTxtEndIdx[1] = { 12U };

  static const uint32_T c71_o_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c71_b_decisionTxtEndIdx = 0U;
  static const uint32_T c71_b_decisionTxtStartIdx = 0U;
  static const uint32_T c71_c_decisionTxtEndIdx = 0U;
  static const uint32_T c71_c_decisionTxtStartIdx = 0U;
  static const uint32_T c71_d_decisionTxtEndIdx = 0U;
  static const uint32_T c71_d_decisionTxtStartIdx = 0U;
  static const uint32_T c71_decisionTxtEndIdx = 0U;
  static const uint32_T c71_decisionTxtStartIdx = 0U;
  static const uint32_T c71_e_decisionTxtEndIdx = 0U;
  static const uint32_T c71_e_decisionTxtStartIdx = 0U;
  static const uint32_T c71_f_decisionTxtEndIdx = 0U;
  static const uint32_T c71_f_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c71_chart_data_browse_helper);
  chartInstance->c71_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c71_RuntimeVar,
    &chartInstance->c71_IsDebuggerActive,
    &chartInstance->c71_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c71_mlFcnLineNumber, &chartInstance->c71_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c71_covrtInstance, 6U, 1U, 61U,
    1967U);
  covrtChartInitFcn(chartInstance->c71_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c71_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c71_decisionTxtStartIdx, &c71_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c71_covrtInstance, 1U, 2U, false, false,
                    false, 0U, &c71_b_decisionTxtStartIdx,
                    &c71_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c71_covrtInstance, 2U, 1U, false, false,
                    false, 0U, &c71_c_decisionTxtStartIdx,
                    &c71_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c71_covrtInstance, 3U, 0U, false, false,
                    false, 0U, &c71_d_decisionTxtStartIdx,
                    &c71_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c71_covrtInstance, 4U, 1U, false, false,
                    false, 0U, &c71_e_decisionTxtStartIdx,
                    &c71_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c71_covrtInstance, 5U, 0U, false, false,
                    false, 0U, &c71_f_decisionTxtStartIdx,
                    &c71_f_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 31U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 30U, 2,
                    c71_transitionTxtStartIdx, c71_transitionTxtEndIdx, 3U,
                    c71_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 32U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 34U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 33U, 2,
                    c71_b_transitionTxtStartIdx, c71_b_transitionTxtEndIdx, 3U,
                    c71_b_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 3U, 2,
                    c71_c_transitionTxtStartIdx, c71_c_transitionTxtEndIdx, 3U,
                    c71_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c71_covrtInstance, 3U, 2,
    c71_relopTxtStartIdx, c71_relopTxtEndIdx, c71_relationalopEps,
    c71_relationalopType);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 2U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 4U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 5U, 1,
                    c71_d_transitionTxtStartIdx, c71_d_transitionTxtEndIdx, 1U,
                    c71_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c71_covrtInstance, 5U, 1,
    c71_b_relopTxtStartIdx, c71_b_relopTxtEndIdx, c71_b_relationalopEps,
    c71_b_relationalopType);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 6U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 19U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 7U, 1,
                    c71_e_transitionTxtStartIdx, c71_e_transitionTxtEndIdx, 1U,
                    c71_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c71_covrtInstance, 7U, 1,
    c71_c_relopTxtStartIdx, c71_c_relopTxtEndIdx, c71_c_relationalopEps,
    c71_c_relationalopType);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 8U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 20U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 9U, 1,
                    c71_f_transitionTxtStartIdx, c71_f_transitionTxtEndIdx, 1U,
                    c71_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c71_covrtInstance, 9U, 1,
    c71_d_relopTxtStartIdx, c71_d_relopTxtEndIdx, c71_d_relationalopEps,
    c71_d_relationalopType);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 10U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 21U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 11U, 1,
                    c71_g_transitionTxtStartIdx, c71_g_transitionTxtEndIdx, 1U,
                    c71_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c71_covrtInstance, 11U, 1,
    c71_e_relopTxtStartIdx, c71_e_relopTxtEndIdx, c71_e_relationalopEps,
    c71_e_relationalopType);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 12U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 22U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 13U, 1,
                    c71_h_transitionTxtStartIdx, c71_h_transitionTxtEndIdx, 1U,
                    c71_h_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c71_covrtInstance, 13U, 1,
    c71_f_relopTxtStartIdx, c71_f_relopTxtEndIdx, c71_f_relationalopEps,
    c71_f_relationalopType);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 14U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 23U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 15U, 1,
                    c71_i_transitionTxtStartIdx, c71_i_transitionTxtEndIdx, 1U,
                    c71_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c71_covrtInstance, 15U, 1,
    c71_g_relopTxtStartIdx, c71_g_relopTxtEndIdx, c71_g_relationalopEps,
    c71_g_relationalopType);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 35U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 24U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 36U, 1,
                    c71_j_transitionTxtStartIdx, c71_j_transitionTxtEndIdx, 1U,
                    c71_j_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c71_covrtInstance, 36U, 1,
    c71_h_relopTxtStartIdx, c71_h_relopTxtEndIdx, c71_h_relationalopEps,
    c71_h_relationalopType);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 39U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 38U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 40U, 1,
                    c71_k_transitionTxtStartIdx, c71_k_transitionTxtEndIdx, 1U,
                    c71_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c71_covrtInstance, 40U, 1,
    c71_i_relopTxtStartIdx, c71_i_relopTxtEndIdx, c71_i_relationalopEps,
    c71_i_relationalopType);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 16U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 42U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 43U, 1,
                    c71_l_transitionTxtStartIdx, c71_l_transitionTxtEndIdx, 1U,
                    c71_l_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c71_covrtInstance, 43U, 1,
    c71_j_relopTxtStartIdx, c71_j_relopTxtEndIdx, c71_j_relationalopEps,
    c71_j_relationalopType);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 46U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 45U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 47U, 1,
                    c71_m_transitionTxtStartIdx, c71_m_transitionTxtEndIdx, 1U,
                    c71_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c71_covrtInstance, 47U, 1,
    c71_k_relopTxtStartIdx, c71_k_relopTxtEndIdx, c71_k_relationalopEps,
    c71_k_relationalopType);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 51U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 48U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 52U, 1,
                    c71_n_transitionTxtStartIdx, c71_n_transitionTxtEndIdx, 1U,
                    c71_n_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c71_covrtInstance, 52U, 1,
    c71_l_relopTxtStartIdx, c71_l_relopTxtEndIdx, c71_l_relationalopEps,
    c71_l_relationalopType);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 56U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 53U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 58U, 1,
                    c71_o_transitionTxtStartIdx, c71_o_transitionTxtEndIdx, 1U,
                    c71_o_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c71_covrtInstance, 58U, 1,
    c71_m_relopTxtStartIdx, c71_m_relopTxtEndIdx, c71_m_relationalopEps,
    c71_m_relationalopType);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 57U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 59U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 50U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 17U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 55U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 60U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 54U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 49U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 44U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 41U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 37U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 29U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 28U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 27U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 26U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 25U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c71_covrtInstance, 18U, 0, NULL, NULL, 0U,
                    NULL);
}

static void mdl_cleanup_runtime_resources_c71_ECU_baseline_S
  (SFc71_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c71_RuntimeVar);
  sf_mex_destroy(&chartInstance->c71_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c71_covrtInstance);
}

static void enable_c71_ECU_baseline_S(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c71_ECU_baseline_S(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c71_set_sim_state_side_effects_c71_ECU_baseline_S
  (SFc71_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c71_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c71_is_UPDATE_PARAM == c71_IN_RUN) && (sf_mex_sub
         (chartInstance->c71_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 5) == 0.0)) {
      chartInstance->c71_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c71_is_UPDATE_DO_TYPE == c71_IN_RUN) && (sf_mex_sub
         (chartInstance->c71_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 7) == 0.0)) {
      chartInstance->c71_temporalCounter_i2 = 0U;
    }

    chartInstance->c71_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c71_ECU_baseline_S(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c71_b_out;
  boolean_T c71_b_temp;
  boolean_T c71_out;
  boolean_T c71_temp;
  c71_set_sim_state_side_effects_c71_ECU_baseline_S(chartInstance);
  chartInstance->c71_JITTransitionAnimation[0] = 0U;
  chartInstance->c71_JITTransitionAnimation[1] = 0U;
  chartInstance->c71_JITTransitionAnimation[2] = 0U;
  chartInstance->c71_JITTransitionAnimation[3] = 0U;
  chartInstance->c71_JITTransitionAnimation[4] = 0U;
  chartInstance->c71_JITTransitionAnimation[5] = 0U;
  chartInstance->c71_JITTransitionAnimation[6] = 0U;
  chartInstance->c71_JITTransitionAnimation[7] = 0U;
  chartInstance->c71_JITTransitionAnimation[8] = 0U;
  chartInstance->c71_JITTransitionAnimation[9] = 0U;
  chartInstance->c71_JITTransitionAnimation[10] = 0U;
  chartInstance->c71_JITTransitionAnimation[11] = 0U;
  chartInstance->c71_JITTransitionAnimation[12] = 0U;
  chartInstance->c71_JITTransitionAnimation[13] = 0U;
  chartInstance->c71_JITTransitionAnimation[14] = 0U;
  chartInstance->c71_JITTransitionAnimation[15] = 0U;
  chartInstance->c71_JITTransitionAnimation[16] = 0U;
  chartInstance->c71_JITTransitionAnimation[17] = 0U;
  chartInstance->c71_JITTransitionAnimation[18] = 0U;
  chartInstance->c71_JITTransitionAnimation[19] = 0U;
  chartInstance->c71_JITTransitionAnimation[20] = 0U;
  chartInstance->c71_JITTransitionAnimation[21] = 0U;
  chartInstance->c71_JITTransitionAnimation[22] = 0U;
  chartInstance->c71_JITTransitionAnimation[23] = 0U;
  chartInstance->c71_JITTransitionAnimation[24] = 0U;
  chartInstance->c71_JITTransitionAnimation[25] = 0U;
  chartInstance->c71_JITTransitionAnimation[26] = 0U;
  chartInstance->c71_JITTransitionAnimation[27] = 0U;
  chartInstance->c71_JITTransitionAnimation[28] = 0U;
  chartInstance->c71_JITTransitionAnimation[29] = 0U;
  chartInstance->c71_JITTransitionAnimation[30] = 0U;
  chartInstance->c71_JITTransitionAnimation[31] = 0U;
  chartInstance->c71_JITTransitionAnimation[32] = 0U;
  chartInstance->c71_JITTransitionAnimation[33] = 0U;
  chartInstance->c71_JITTransitionAnimation[34] = 0U;
  chartInstance->c71_JITTransitionAnimation[35] = 0U;
  chartInstance->c71_JITTransitionAnimation[36] = 0U;
  chartInstance->c71_JITTransitionAnimation[37] = 0U;
  chartInstance->c71_JITTransitionAnimation[38] = 0U;
  chartInstance->c71_JITTransitionAnimation[39] = 0U;
  chartInstance->c71_JITTransitionAnimation[40] = 0U;
  chartInstance->c71_JITTransitionAnimation[41] = 0U;
  chartInstance->c71_JITTransitionAnimation[42] = 0U;
  chartInstance->c71_JITTransitionAnimation[43] = 0U;
  chartInstance->c71_JITTransitionAnimation[44] = 0U;
  chartInstance->c71_JITTransitionAnimation[45] = 0U;
  chartInstance->c71_JITTransitionAnimation[46] = 0U;
  chartInstance->c71_JITTransitionAnimation[47] = 0U;
  chartInstance->c71_JITTransitionAnimation[48] = 0U;
  chartInstance->c71_JITTransitionAnimation[49] = 0U;
  chartInstance->c71_JITTransitionAnimation[50] = 0U;
  chartInstance->c71_JITTransitionAnimation[51] = 0U;
  chartInstance->c71_JITTransitionAnimation[52] = 0U;
  chartInstance->c71_JITTransitionAnimation[53] = 0U;
  chartInstance->c71_JITTransitionAnimation[54] = 0U;
  chartInstance->c71_JITTransitionAnimation[55] = 0U;
  chartInstance->c71_JITTransitionAnimation[56] = 0U;
  chartInstance->c71_JITTransitionAnimation[57] = 0U;
  chartInstance->c71_JITTransitionAnimation[58] = 0U;
  chartInstance->c71_JITTransitionAnimation[59] = 0U;
  chartInstance->c71_JITTransitionAnimation[60] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c71_covrtInstance, 664U,
                    *chartInstance->c71_IN_DELAY);
  covrtSigUpdateFcn(chartInstance->c71_covrtInstance, 663U, (real_T)
                    *chartInstance->c71_IN_TYPE);
  if (chartInstance->c71_temporalCounter_i1 < 1U) {
    chartInstance->c71_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c71_temporalCounter_i1 + 1U);
  }

  if (chartInstance->c71_temporalCounter_i2 < 1U) {
    chartInstance->c71_temporalCounter_i2 = (uint8_T)((uint32_T)
      chartInstance->c71_temporalCounter_i2 + 1U);
  }

  chartInstance->c71_sfEvent = c71_event_Timer;
  if (chartInstance->c71_is_active_c71_ECU_baseline_S == 0U) {
    chartInstance->c71_is_active_c71_ECU_baseline_S = 1U;
    chartInstance->c71_is_active_CONF_DO = 1U;
    chartInstance->c71_is_active_CHECK_PARAM = 1U;
    chartInstance->c71_is_active_UPDATE_PARAM = 1U;
    chartInstance->c71_JITTransitionAnimation[0U] = 1U;
    chartInstance->c71_is_UPDATE_PARAM = c71_IN_RUN;
    chartInstance->c71_temporalCounter_i1 = 0U;
    chartInstance->c71_TYPE = *chartInstance->c71_IN_TYPE;
    covrtSigUpdateFcn(chartInstance->c71_covrtInstance, 662U, (real_T)
                      chartInstance->c71_TYPE);
    chartInstance->c71_DO_DELAY = *chartInstance->c71_IN_DELAY;
    covrtSigUpdateFcn(chartInstance->c71_covrtInstance, 661U,
                      chartInstance->c71_DO_DELAY);
    chartInstance->c71_is_active_UPDATE_DO_TYPE = 1U;
    chartInstance->c71_JITTransitionAnimation[32U] = 1U;
    chartInstance->c71_is_UPDATE_DO_TYPE = c71_IN_RUN;
    chartInstance->c71_temporalCounter_i2 = 0U;
    c71_enter_internal_RUN(chartInstance);
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 268U, 1.0, 0.0);
    c71_temp = covrtCondUpdateFcn(chartInstance->c71_covrtInstance, 5U, 30U, 0,
      (chartInstance->c71_sfEvent == c71_event_Timer) != 0U);
    if (c71_temp) {
      c71_temp = covrtCondUpdateFcn(chartInstance->c71_covrtInstance, 5U, 30U, 1,
        (chartInstance->c71_temporalCounter_i1 >= 1) != 0U);
    }

    c71_out = covrtTransitionDecUpdateFcn(chartInstance->c71_covrtInstance, 5U,
      30U, 0U, c71_temp != 0U);
    if (c71_out) {
      chartInstance->c71_JITTransitionAnimation[30U] = 1U;
      chartInstance->c71_JITTransitionAnimation[31U] = 1U;
      chartInstance->c71_is_UPDATE_PARAM = c71_IN_NO_ACTIVE_CHILD;
      chartInstance->c71_is_UPDATE_PARAM = c71_IN_RUN;
      chartInstance->c71_temporalCounter_i1 = 0U;
      chartInstance->c71_TYPE = *chartInstance->c71_IN_TYPE;
      covrtSigUpdateFcn(chartInstance->c71_covrtInstance, 662U, (real_T)
                        chartInstance->c71_TYPE);
      chartInstance->c71_DO_DELAY = *chartInstance->c71_IN_DELAY;
      covrtSigUpdateFcn(chartInstance->c71_covrtInstance, 661U,
                        chartInstance->c71_DO_DELAY);
    } else {
      chartInstance->c71_TYPE = *chartInstance->c71_IN_TYPE;
      covrtSigUpdateFcn(chartInstance->c71_covrtInstance, 662U, (real_T)
                        chartInstance->c71_TYPE);
      chartInstance->c71_DO_DELAY = *chartInstance->c71_IN_DELAY;
      covrtSigUpdateFcn(chartInstance->c71_covrtInstance, 661U,
                        chartInstance->c71_DO_DELAY);
    }

    sf_temporal_value_range_check_min(chartInstance->S, 278U, 1.0, 0.0);
    c71_b_temp = covrtCondUpdateFcn(chartInstance->c71_covrtInstance, 5U, 33U, 0,
      (chartInstance->c71_sfEvent == c71_event_Timer) != 0U);
    if (c71_b_temp) {
      c71_b_temp = covrtCondUpdateFcn(chartInstance->c71_covrtInstance, 5U, 33U,
        1, (chartInstance->c71_temporalCounter_i2 >= 1) != 0U);
    }

    c71_b_out = covrtTransitionDecUpdateFcn(chartInstance->c71_covrtInstance, 5U,
      33U, 0U, c71_b_temp != 0U);
    if (c71_b_out) {
      chartInstance->c71_JITTransitionAnimation[33U] = 1U;
      chartInstance->c71_JITTransitionAnimation[34U] = 1U;
      chartInstance->c71_is_UPDATE_DO_TYPE = c71_IN_NO_ACTIVE_CHILD;
      chartInstance->c71_is_UPDATE_DO_TYPE = c71_IN_RUN;
      chartInstance->c71_temporalCounter_i2 = 0U;
      c71_enter_internal_RUN(chartInstance);
    }
  }

  c71_update_jit_animation_c71_ECU_baseline_S(chartInstance);
  c71_do_animation_call_c71_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c71_ECU_baseline_S(SFc71_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c71_update_jit_animation_c71_ECU_baseline_S
  (SFc71_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c71_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c71_is_active_CONF_DO == 1U);
  chartInstance->c71_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c71_is_active_CHECK_PARAM == 1U);
  chartInstance->c71_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c71_is_active_UPDATE_PARAM == 1U);
  chartInstance->c71_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c71_is_UPDATE_PARAM == c71_IN_RUN);
  chartInstance->c71_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c71_is_active_UPDATE_DO_TYPE == 1U);
  chartInstance->c71_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c71_is_UPDATE_DO_TYPE == c71_IN_RUN);
}

static void c71_do_animation_call_c71_ECU_baseline_S
  (SFc71_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c71_ECU_baseline_S
  (SFc71_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c71_b_y = NULL;
  const mxArray *c71_c_y = NULL;
  const mxArray *c71_d_y = NULL;
  const mxArray *c71_e_y = NULL;
  const mxArray *c71_f_y = NULL;
  const mxArray *c71_g_y = NULL;
  const mxArray *c71_h_y = NULL;
  const mxArray *c71_i_y = NULL;
  const mxArray *c71_j_y = NULL;
  const mxArray *c71_k_y = NULL;
  const mxArray *c71_l_y = NULL;
  const mxArray *c71_m_y = NULL;
  const mxArray *c71_n_y = NULL;
  const mxArray *c71_o_y = NULL;
  const mxArray *c71_p_y = NULL;
  const mxArray *c71_st;
  const mxArray *c71_y = NULL;
  c71_st = NULL;
  c71_st = NULL;
  c71_y = NULL;
  sf_mex_assign(&c71_y, sf_mex_createcellmatrix(15, 1), false);
  c71_b_y = NULL;
  sf_mex_assign(&c71_b_y, sf_mex_create("y", chartInstance->c71_OUTPUT, 11, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c71_y, 0, c71_b_y);
  c71_c_y = NULL;
  sf_mex_assign(&c71_c_y, sf_mex_create("y", &chartInstance->c71_AL_TYPE, 4, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c71_y, 1, c71_c_y);
  c71_d_y = NULL;
  sf_mex_assign(&c71_d_y, sf_mex_create("y", &chartInstance->c71_CONT_CHK, 4, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c71_y, 2, c71_d_y);
  c71_e_y = NULL;
  sf_mex_assign(&c71_e_y, sf_mex_create("y", &chartInstance->c71_CONT_TYPE, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c71_y, 3, c71_e_y);
  c71_f_y = NULL;
  sf_mex_assign(&c71_f_y, sf_mex_create("y", &chartInstance->c71_DO_DELAY, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c71_y, 4, c71_f_y);
  c71_g_y = NULL;
  sf_mex_assign(&c71_g_y, sf_mex_create("y", &chartInstance->c71_TYPE, 5, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c71_y, 5, c71_g_y);
  c71_h_y = NULL;
  sf_mex_assign(&c71_h_y, sf_mex_create("y",
    &chartInstance->c71_is_active_c71_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c71_y, 6, c71_h_y);
  c71_i_y = NULL;
  sf_mex_assign(&c71_i_y, sf_mex_create("y",
    &chartInstance->c71_is_active_CONF_DO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c71_y, 7, c71_i_y);
  c71_j_y = NULL;
  sf_mex_assign(&c71_j_y, sf_mex_create("y",
    &chartInstance->c71_is_active_CHECK_PARAM, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c71_y, 8, c71_j_y);
  c71_k_y = NULL;
  sf_mex_assign(&c71_k_y, sf_mex_create("y",
    &chartInstance->c71_is_active_UPDATE_PARAM, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c71_y, 9, c71_k_y);
  c71_l_y = NULL;
  sf_mex_assign(&c71_l_y, sf_mex_create("y",
    &chartInstance->c71_is_active_UPDATE_DO_TYPE, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c71_y, 10, c71_l_y);
  c71_m_y = NULL;
  sf_mex_assign(&c71_m_y, sf_mex_create("y", &chartInstance->c71_is_UPDATE_PARAM,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c71_y, 11, c71_m_y);
  c71_n_y = NULL;
  sf_mex_assign(&c71_n_y, sf_mex_create("y",
    &chartInstance->c71_is_UPDATE_DO_TYPE, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c71_y, 12, c71_n_y);
  c71_o_y = NULL;
  sf_mex_assign(&c71_o_y, sf_mex_create("y",
    &chartInstance->c71_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c71_y, 13, c71_o_y);
  c71_p_y = NULL;
  sf_mex_assign(&c71_p_y, sf_mex_create("y",
    &chartInstance->c71_temporalCounter_i2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c71_y, 14, c71_p_y);
  sf_mex_assign(&c71_st, c71_y, false);
  return c71_st;
}

static void set_sim_state_c71_ECU_baseline_S(SFc71_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c71_st)
{
  const mxArray *c71_u;
  chartInstance->c71_doneDoubleBufferReInit = true;
  c71_u = sf_mex_dup(c71_st);
  *chartInstance->c71_OUTPUT = c71_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c71_u, 0)), "OUTPUT");
  chartInstance->c71_AL_TYPE = c71_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c71_u, 1)), "AL_TYPE");
  chartInstance->c71_CONT_CHK = c71_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c71_u, 2)), "CONT_CHK");
  chartInstance->c71_CONT_TYPE = c71_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c71_u, 3)), "CONT_TYPE");
  chartInstance->c71_DO_DELAY = c71_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c71_u, 4)), "DO_DELAY");
  chartInstance->c71_TYPE = c71_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c71_u, 5)), "TYPE");
  chartInstance->c71_is_active_c71_ECU_baseline_S = c71_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c71_u, 6)),
     "is_active_c71_ECU_baseline_S");
  chartInstance->c71_is_active_CONF_DO = c71_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c71_u, 7)), "is_active_CONF_DO");
  chartInstance->c71_is_active_CHECK_PARAM = c71_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c71_u, 8)),
     "is_active_CHECK_PARAM");
  chartInstance->c71_is_active_UPDATE_PARAM = c71_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c71_u, 9)),
     "is_active_UPDATE_PARAM");
  chartInstance->c71_is_active_UPDATE_DO_TYPE = c71_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c71_u, 10)),
     "is_active_UPDATE_DO_TYPE");
  chartInstance->c71_is_UPDATE_PARAM = c71_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c71_u, 11)), "is_UPDATE_PARAM");
  chartInstance->c71_is_UPDATE_DO_TYPE = c71_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c71_u, 12)), "is_UPDATE_DO_TYPE");
  chartInstance->c71_temporalCounter_i1 = c71_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c71_u, 13)), "temporalCounter_i1");
  chartInstance->c71_temporalCounter_i2 = c71_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c71_u, 14)), "temporalCounter_i2");
  sf_mex_assign(&chartInstance->c71_setSimStateSideEffectsInfo,
                c71_m_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c71_u, 15)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c71_u);
  chartInstance->c71_doSetSimStateSideEffects = 1U;
  c71_update_jit_animation_c71_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c71_st);
}

static void initSimStructsc71_ECU_baseline_S(SFc71_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c71_enter_internal_RUN(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c71_b_out;
  boolean_T c71_c_out;
  boolean_T c71_d_out;
  boolean_T c71_e_out;
  boolean_T c71_f_out;
  boolean_T c71_g_out;
  boolean_T c71_guard1;
  boolean_T c71_guard10;
  boolean_T c71_guard11;
  boolean_T c71_guard2;
  boolean_T c71_guard3;
  boolean_T c71_guard4;
  boolean_T c71_guard5;
  boolean_T c71_guard6;
  boolean_T c71_guard7;
  boolean_T c71_guard8;
  boolean_T c71_guard9;
  boolean_T c71_h_out;
  boolean_T c71_i_out;
  boolean_T c71_j_out;
  boolean_T c71_k_out;
  boolean_T c71_l_out;
  boolean_T c71_m_out;
  boolean_T c71_out;
  boolean_T c71_temp;
  chartInstance->c71_JITTransitionAnimation[1U] = 1U;
  c71_temp = covrtCondUpdateFcn(chartInstance->c71_covrtInstance, 5U, 3U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c71_covrtInstance, 5U,
    3U, 0U, (real_T)chartInstance->c71_TYPE, 0.0, 0, 1U, chartInstance->c71_TYPE
    != 0) != 0U);
  if (c71_temp) {
    c71_temp = covrtCondUpdateFcn(chartInstance->c71_covrtInstance, 5U, 3U, 1,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c71_covrtInstance, 5U,
      3U, 1U, (real_T)chartInstance->c71_TYPE, 14.0, 0, 2U,
      chartInstance->c71_TYPE < 14) != 0U);
  }

  c71_out = covrtTransitionDecUpdateFcn(chartInstance->c71_covrtInstance, 5U, 3U,
    0U, c71_temp != 0U);
  c71_guard1 = false;
  c71_guard2 = false;
  c71_guard3 = false;
  c71_guard4 = false;
  c71_guard5 = false;
  c71_guard6 = false;
  c71_guard7 = false;
  c71_guard8 = false;
  c71_guard9 = false;
  c71_guard10 = false;
  c71_guard11 = false;
  if (c71_out) {
    chartInstance->c71_JITTransitionAnimation[3U] = 1U;
    chartInstance->c71_JITTransitionAnimation[4U] = 1U;
    c71_b_out = covrtTransitionDecUpdateFcn(chartInstance->c71_covrtInstance, 5U,
      5U, 0U, covrtCondUpdateFcn(chartInstance->c71_covrtInstance, 5U, 5U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c71_covrtInstance, 5U,
      5U, 0U, (real_T)chartInstance->c71_TYPE, 1.0, 0, 0U,
      chartInstance->c71_TYPE == 1) != 0U) != 0U);
    if (c71_b_out) {
      chartInstance->c71_JITTransitionAnimation[5U] = 1U;
      chartInstance->c71_JITTransitionAnimation[19U] = 1U;
      *chartInstance->c71_OUTPUT =
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        128U, 10, 3, 146U, (int32_T)DO_ENABLE_CIRCUIT_BREAKER_TO_MSB, 0, 89)];
      covrtSigUpdateFcn(chartInstance->c71_covrtInstance, 665U, (real_T)
                        *chartInstance->c71_OUTPUT);
      chartInstance->c71_JITTransitionAnimation[25U] = 1U;
      c71_guard11 = true;
    } else {
      chartInstance->c71_JITTransitionAnimation[6U] = 1U;
      c71_c_out = covrtTransitionDecUpdateFcn(chartInstance->c71_covrtInstance,
        5U, 7U, 0U, covrtCondUpdateFcn(chartInstance->c71_covrtInstance, 5U, 7U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c71_covrtInstance, 5U, 7U, 0U, (real_T)
         chartInstance->c71_TYPE, 2.0, 0, 0U, chartInstance->c71_TYPE == 2) !=
        0U) != 0U);
      if (c71_c_out) {
        chartInstance->c71_JITTransitionAnimation[7U] = 1U;
        chartInstance->c71_JITTransitionAnimation[20U] = 1U;
        *chartInstance->c71_OUTPUT =
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
          (chartInstance->S, 129U, 10, 3, 146U, (int32_T)
           DO_READY_TO_START_TO_MSB, 0, 89)];
        covrtSigUpdateFcn(chartInstance->c71_covrtInstance, 665U, (real_T)
                          *chartInstance->c71_OUTPUT);
        c71_guard11 = true;
      } else {
        chartInstance->c71_JITTransitionAnimation[8U] = 1U;
        c71_d_out = covrtTransitionDecUpdateFcn(chartInstance->c71_covrtInstance,
          5U, 9U, 0U, covrtCondUpdateFcn(chartInstance->c71_covrtInstance, 5U,
          9U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c71_covrtInstance, 5U, 9U, 0U, (real_T)
           chartInstance->c71_TYPE, 3.0, 0, 0U, chartInstance->c71_TYPE == 3) !=
          0U) != 0U);
        if (c71_d_out) {
          chartInstance->c71_JITTransitionAnimation[9U] = 1U;
          chartInstance->c71_JITTransitionAnimation[21U] = 1U;
          *chartInstance->c71_OUTPUT =
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 130U, 10, 3, 146U, (int32_T)
             DO_DIESEL_MODE_ACT_TO_PMS, 0, 89)];
          covrtSigUpdateFcn(chartInstance->c71_covrtInstance, 665U, (real_T)
                            *chartInstance->c71_OUTPUT);
          c71_guard10 = true;
        } else {
          chartInstance->c71_JITTransitionAnimation[10U] = 1U;
          c71_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c71_covrtInstance, 5U, 11U, 0U, covrtCondUpdateFcn
             (chartInstance->c71_covrtInstance, 5U, 11U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c71_covrtInstance, 5U,
               11U, 0U, (real_T)chartInstance->c71_TYPE, 4.0, 0, 0U,
               chartInstance->c71_TYPE == 4) != 0U) != 0U);
          if (c71_e_out) {
            chartInstance->c71_JITTransitionAnimation[11U] = 1U;
            chartInstance->c71_JITTransitionAnimation[22U] = 1U;
            *chartInstance->c71_OUTPUT =
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 131U, 10, 3, 146U, (int32_T)
               DO_GAS_MODE_ACT_TO_PMS, 0, 89)];
            covrtSigUpdateFcn(chartInstance->c71_covrtInstance, 665U, (real_T)
                              *chartInstance->c71_OUTPUT);
            c71_guard9 = true;
          } else {
            chartInstance->c71_JITTransitionAnimation[12U] = 1U;
            c71_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c71_covrtInstance, 5U, 13U, 0U, covrtCondUpdateFcn
               (chartInstance->c71_covrtInstance, 5U, 13U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c71_covrtInstance, 5U,
                 13U, 0U, (real_T)chartInstance->c71_TYPE, 5.0, 0, 0U,
                 chartInstance->c71_TYPE == 5) != 0U) != 0U);
            if (c71_f_out) {
              chartInstance->c71_JITTransitionAnimation[13U] = 1U;
              chartInstance->c71_JITTransitionAnimation[23U] = 1U;
              *chartInstance->c71_OUTPUT =
                sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 132U, 10, 3, 146U, (int32_T)
                 DO_BACKUP_MODE_ACT_TO_PMS, 0, 89)];
              covrtSigUpdateFcn(chartInstance->c71_covrtInstance, 665U, (real_T)*
                                chartInstance->c71_OUTPUT);
              c71_guard8 = true;
            } else {
              chartInstance->c71_JITTransitionAnimation[14U] = 1U;
              c71_g_out = covrtTransitionDecUpdateFcn
                (chartInstance->c71_covrtInstance, 5U, 15U, 0U,
                 covrtCondUpdateFcn(chartInstance->c71_covrtInstance, 5U, 15U, 0,
                                    (boolean_T)covrtRelationalopUpdateFcn
                                    (chartInstance->c71_covrtInstance, 5U, 15U,
                   0U, (real_T)chartInstance->c71_TYPE, 6.0, 0, 0U,
                   chartInstance->c71_TYPE == 6) != 0U) != 0U);
              if (c71_g_out) {
                chartInstance->c71_JITTransitionAnimation[15U] = 1U;
                chartInstance->c71_JITTransitionAnimation[24U] = 1U;
                *chartInstance->c71_OUTPUT =
                  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                  (chartInstance->S, 133U, 10, 3, 146U, (int32_T)
                   DO_ENGINE_STOPPED_PMS, 0, 89)];
                covrtSigUpdateFcn(chartInstance->c71_covrtInstance, 665U,
                                  (real_T)*chartInstance->c71_OUTPUT);
                c71_guard7 = true;
              } else {
                chartInstance->c71_JITTransitionAnimation[35U] = 1U;
                c71_h_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c71_covrtInstance, 5U, 36U, 0U,
                   covrtCondUpdateFcn(chartInstance->c71_covrtInstance, 5U, 36U,
                                      0, (boolean_T)covrtRelationalopUpdateFcn
                                      (chartInstance->c71_covrtInstance, 5U, 36U,
                     0U, (real_T)chartInstance->c71_TYPE, 7.0, 0, 0U,
                     chartInstance->c71_TYPE == 7) != 0U) != 0U);
                if (c71_h_out) {
                  chartInstance->c71_JITTransitionAnimation[36U] = 1U;
                  chartInstance->c71_JITTransitionAnimation[38U] = 1U;
                  *chartInstance->c71_OUTPUT =
                    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                    (chartInstance->S, 297U, 10, 3, 146U, (int32_T)
                     DO_ENGINE_SHUT_DOWN_AMS, 0, 89)];
                  covrtSigUpdateFcn(chartInstance->c71_covrtInstance, 665U,
                                    (real_T)*chartInstance->c71_OUTPUT);
                  c71_guard6 = true;
                } else {
                  chartInstance->c71_JITTransitionAnimation[39U] = 1U;
                  c71_i_out = covrtTransitionDecUpdateFcn
                    (chartInstance->c71_covrtInstance, 5U, 40U, 0U,
                     covrtCondUpdateFcn(chartInstance->c71_covrtInstance, 5U,
                                        40U, 0, (boolean_T)
                                        covrtRelationalopUpdateFcn
                                        (chartInstance->c71_covrtInstance, 5U,
                       40U, 0U, (real_T)chartInstance->c71_TYPE, 8.0, 0, 0U,
                       chartInstance->c71_TYPE == 8) != 0U) != 0U);
                  if (c71_i_out) {
                    chartInstance->c71_JITTransitionAnimation[40U] = 1U;
                    chartInstance->c71_JITTransitionAnimation[42U] = 1U;
                    *chartInstance->c71_OUTPUT =
                      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                      (chartInstance->S, 304U, 10, 3, 146U, (int32_T)
                       DO_READY_FOR_GAS_OP_PMS, 0, 89)];
                    covrtSigUpdateFcn(chartInstance->c71_covrtInstance, 665U,
                                      (real_T)*chartInstance->c71_OUTPUT);
                    c71_guard5 = true;
                  } else {
                    chartInstance->c71_JITTransitionAnimation[16U] = 1U;
                    c71_j_out = covrtTransitionDecUpdateFcn
                      (chartInstance->c71_covrtInstance, 5U, 43U, 0U,
                       covrtCondUpdateFcn(chartInstance->c71_covrtInstance, 5U,
                                          43U, 0, (boolean_T)
                                          covrtRelationalopUpdateFcn
                                          (chartInstance->c71_covrtInstance, 5U,
                         43U, 0U, (real_T)chartInstance->c71_TYPE, 9.0, 0, 0U,
                         chartInstance->c71_TYPE == 9) != 0U) != 0U);
                    if (c71_j_out) {
                      chartInstance->c71_JITTransitionAnimation[43U] = 1U;
                      chartInstance->c71_JITTransitionAnimation[45U] = 1U;
                      *chartInstance->c71_OUTPUT = true;
                      covrtSigUpdateFcn(chartInstance->c71_covrtInstance, 665U,
                                        (real_T)*chartInstance->c71_OUTPUT);
                      c71_guard4 = true;
                    } else {
                      chartInstance->c71_JITTransitionAnimation[46U] = 1U;
                      c71_k_out = covrtTransitionDecUpdateFcn
                        (chartInstance->c71_covrtInstance, 5U, 47U, 0U,
                         covrtCondUpdateFcn(chartInstance->c71_covrtInstance, 5U,
                                            47U, 0, (boolean_T)
                                            covrtRelationalopUpdateFcn
                                            (chartInstance->c71_covrtInstance,
                           5U, 47U, 0U, (real_T)chartInstance->c71_TYPE, 10.0, 0,
                           0U, chartInstance->c71_TYPE == 10) != 0U) != 0U);
                      if (c71_k_out) {
                        chartInstance->c71_JITTransitionAnimation[47U] = 1U;
                        chartInstance->c71_JITTransitionAnimation[48U] = 1U;
                        *chartInstance->c71_OUTPUT =
                          sECU_baseline_SLocalData.m_m_MASTER_PURGING_POSSIBLE;
                        covrtSigUpdateFcn(chartInstance->c71_covrtInstance, 665U,
                                          (real_T)*chartInstance->c71_OUTPUT);
                        c71_guard3 = true;
                      } else {
                        chartInstance->c71_JITTransitionAnimation[51U] = 1U;
                        c71_l_out = covrtTransitionDecUpdateFcn
                          (chartInstance->c71_covrtInstance, 5U, 52U, 0U,
                           covrtCondUpdateFcn(chartInstance->c71_covrtInstance,
                                              5U, 52U, 0, (boolean_T)
                                              covrtRelationalopUpdateFcn
                                              (chartInstance->c71_covrtInstance,
                             5U, 52U, 0U, (real_T)chartInstance->c71_TYPE, 11.0,
                             0, 0U, chartInstance->c71_TYPE == 11) != 0U) != 0U);
                        if (c71_l_out) {
                          chartInstance->c71_JITTransitionAnimation[52U] = 1U;
                          chartInstance->c71_JITTransitionAnimation[53U] = 1U;
                          *chartInstance->c71_OUTPUT =
                            sECU_baseline_SLocalData.m_m_MASTER_PURGING_STATE;
                          covrtSigUpdateFcn(chartInstance->c71_covrtInstance,
                                            665U, (real_T)
                                            *chartInstance->c71_OUTPUT);
                          c71_guard2 = true;
                        } else {
                          chartInstance->c71_JITTransitionAnimation[56U] = 1U;
                          c71_m_out = covrtTransitionDecUpdateFcn
                            (chartInstance->c71_covrtInstance, 5U, 58U, 0U,
                             covrtCondUpdateFcn(chartInstance->c71_covrtInstance,
                                                5U, 58U, 0, (boolean_T)
                                                covrtRelationalopUpdateFcn
                                                (chartInstance->c71_covrtInstance,
                               5U, 58U, 0U, (real_T)chartInstance->c71_TYPE,
                               12.0, 0, 0U, chartInstance->c71_TYPE == 12) != 0U)
                             != 0U);
                          if (c71_m_out) {
                            chartInstance->c71_JITTransitionAnimation[58U] = 1U;
                            chartInstance->c71_JITTransitionAnimation[59U] = 1U;
                            *chartInstance->c71_OUTPUT =
                              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                              (chartInstance->S, 372U, 10, 3, 146U, (int32_T)
                               DO_ENG_RUNNING_TO_MSB, 0, 89)];
                            covrtSigUpdateFcn(chartInstance->c71_covrtInstance,
                                              665U, (real_T)
                                              *chartInstance->c71_OUTPUT);
                            chartInstance->c71_JITTransitionAnimation[55U] = 1U;
                          } else {
                            chartInstance->c71_JITTransitionAnimation[57U] = 1U;
                            chartInstance->c71_JITTransitionAnimation[50U] = 1U;
                            c71_guard1 = true;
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
    chartInstance->c71_JITTransitionAnimation[2U] = 1U;
    c71_guard1 = true;
  }

  if (c71_guard11) {
    chartInstance->c71_JITTransitionAnimation[26U] = 1U;
    c71_guard10 = true;
  }

  if (c71_guard10) {
    chartInstance->c71_JITTransitionAnimation[27U] = 1U;
    c71_guard9 = true;
  }

  if (c71_guard9) {
    chartInstance->c71_JITTransitionAnimation[28U] = 1U;
    c71_guard8 = true;
  }

  if (c71_guard8) {
    chartInstance->c71_JITTransitionAnimation[29U] = 1U;
    c71_guard7 = true;
  }

  if (c71_guard7) {
    chartInstance->c71_JITTransitionAnimation[37U] = 1U;
    c71_guard6 = true;
  }

  if (c71_guard6) {
    chartInstance->c71_JITTransitionAnimation[41U] = 1U;
    c71_guard5 = true;
  }

  if (c71_guard5) {
    chartInstance->c71_JITTransitionAnimation[44U] = 1U;
    c71_guard4 = true;
  }

  if (c71_guard4) {
    chartInstance->c71_JITTransitionAnimation[49U] = 1U;
    c71_guard3 = true;
  }

  if (c71_guard3) {
    chartInstance->c71_JITTransitionAnimation[54U] = 1U;
    c71_guard2 = true;
  }

  if (c71_guard2) {
    chartInstance->c71_JITTransitionAnimation[60U] = 1U;
    chartInstance->c71_JITTransitionAnimation[55U] = 1U;
  }

  if (c71_guard1) {
    chartInstance->c71_JITTransitionAnimation[17U] = 1U;
    *chartInstance->c71_OUTPUT = false;
    covrtSigUpdateFcn(chartInstance->c71_covrtInstance, 665U, (real_T)
                      *chartInstance->c71_OUTPUT);
  }

  chartInstance->c71_JITTransitionAnimation[18U] = 1U;
}

const mxArray *sf_c71_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c71_nameCaptureInfo = NULL;
  c71_nameCaptureInfo = NULL;
  sf_mex_assign(&c71_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c71_nameCaptureInfo;
}

static boolean_T c71_emlrt_marshallIn(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c71_b_OUTPUT, const char_T *c71_identifier)
{
  emlrtMsgIdentifier c71_thisId;
  boolean_T c71_y;
  c71_thisId.fIdentifier = (const char_T *)c71_identifier;
  c71_thisId.fParent = NULL;
  c71_thisId.bParentIsCell = false;
  c71_y = c71_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c71_b_OUTPUT),
    &c71_thisId);
  sf_mex_destroy(&c71_b_OUTPUT);
  return c71_y;
}

static boolean_T c71_b_emlrt_marshallIn(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c71_u, const emlrtMsgIdentifier *c71_parentId)
{
  boolean_T c71_b;
  boolean_T c71_y;
  (void)chartInstance;
  sf_mex_import(c71_parentId, sf_mex_dup(c71_u), &c71_b, 1, 11, 0U, 0, 0U, 0);
  c71_y = c71_b;
  sf_mex_destroy(&c71_u);
  return c71_y;
}

static int16_T c71_c_emlrt_marshallIn(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c71_b_AL_TYPE, const char_T *c71_identifier)
{
  emlrtMsgIdentifier c71_thisId;
  int16_T c71_y;
  c71_thisId.fIdentifier = (const char_T *)c71_identifier;
  c71_thisId.fParent = NULL;
  c71_thisId.bParentIsCell = false;
  c71_y = c71_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c71_b_AL_TYPE),
    &c71_thisId);
  sf_mex_destroy(&c71_b_AL_TYPE);
  return c71_y;
}

static int16_T c71_d_emlrt_marshallIn(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c71_u, const emlrtMsgIdentifier *c71_parentId)
{
  int16_T c71_i;
  int16_T c71_y;
  (void)chartInstance;
  sf_mex_import(c71_parentId, sf_mex_dup(c71_u), &c71_i, 1, 4, 0U, 0, 0U, 0);
  c71_y = c71_i;
  sf_mex_destroy(&c71_u);
  return c71_y;
}

static real_T c71_e_emlrt_marshallIn(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c71_b_DO_DELAY, const char_T *c71_identifier)
{
  emlrtMsgIdentifier c71_thisId;
  real_T c71_y;
  c71_thisId.fIdentifier = (const char_T *)c71_identifier;
  c71_thisId.fParent = NULL;
  c71_thisId.bParentIsCell = false;
  c71_y = c71_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c71_b_DO_DELAY),
    &c71_thisId);
  sf_mex_destroy(&c71_b_DO_DELAY);
  return c71_y;
}

static real_T c71_f_emlrt_marshallIn(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c71_u, const emlrtMsgIdentifier *c71_parentId)
{
  real_T c71_d;
  real_T c71_y;
  (void)chartInstance;
  sf_mex_import(c71_parentId, sf_mex_dup(c71_u), &c71_d, 1, 0, 0U, 0, 0U, 0);
  c71_y = c71_d;
  sf_mex_destroy(&c71_u);
  return c71_y;
}

static uint16_T c71_g_emlrt_marshallIn(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c71_b_TYPE, const char_T *c71_identifier)
{
  emlrtMsgIdentifier c71_thisId;
  uint16_T c71_y;
  c71_thisId.fIdentifier = (const char_T *)c71_identifier;
  c71_thisId.fParent = NULL;
  c71_thisId.bParentIsCell = false;
  c71_y = c71_h_emlrt_marshallIn(chartInstance, sf_mex_dup(c71_b_TYPE),
    &c71_thisId);
  sf_mex_destroy(&c71_b_TYPE);
  return c71_y;
}

static uint16_T c71_h_emlrt_marshallIn(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c71_u, const emlrtMsgIdentifier *c71_parentId)
{
  uint16_T c71_b_u;
  uint16_T c71_y;
  (void)chartInstance;
  sf_mex_import(c71_parentId, sf_mex_dup(c71_u), &c71_b_u, 1, 5, 0U, 0, 0U, 0);
  c71_y = c71_b_u;
  sf_mex_destroy(&c71_u);
  return c71_y;
}

static uint8_T c71_i_emlrt_marshallIn(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c71_b_is_active_c71_ECU_baseline_S, const
  char_T *c71_identifier)
{
  emlrtMsgIdentifier c71_thisId;
  uint8_T c71_y;
  c71_thisId.fIdentifier = (const char_T *)c71_identifier;
  c71_thisId.fParent = NULL;
  c71_thisId.bParentIsCell = false;
  c71_y = c71_j_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c71_b_is_active_c71_ECU_baseline_S), &c71_thisId);
  sf_mex_destroy(&c71_b_is_active_c71_ECU_baseline_S);
  return c71_y;
}

static uint8_T c71_j_emlrt_marshallIn(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c71_u, const emlrtMsgIdentifier *c71_parentId)
{
  uint8_T c71_b_u;
  uint8_T c71_y;
  (void)chartInstance;
  sf_mex_import(c71_parentId, sf_mex_dup(c71_u), &c71_b_u, 1, 3, 0U, 0, 0U, 0);
  c71_y = c71_b_u;
  sf_mex_destroy(&c71_u);
  return c71_y;
}

static uint32_T c71_k_emlrt_marshallIn(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c71_b_is_UPDATE_PARAM, const char_T
  *c71_identifier)
{
  emlrtMsgIdentifier c71_thisId;
  uint32_T c71_y;
  c71_thisId.fIdentifier = (const char_T *)c71_identifier;
  c71_thisId.fParent = NULL;
  c71_thisId.bParentIsCell = false;
  c71_y = c71_l_emlrt_marshallIn(chartInstance, sf_mex_dup(c71_b_is_UPDATE_PARAM),
    &c71_thisId);
  sf_mex_destroy(&c71_b_is_UPDATE_PARAM);
  return c71_y;
}

static uint32_T c71_l_emlrt_marshallIn(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c71_u, const emlrtMsgIdentifier *c71_parentId)
{
  uint32_T c71_b_u;
  uint32_T c71_y;
  (void)chartInstance;
  sf_mex_import(c71_parentId, sf_mex_dup(c71_u), &c71_b_u, 1, 7, 0U, 0, 0U, 0);
  c71_y = c71_b_u;
  sf_mex_destroy(&c71_u);
  return c71_y;
}

static const mxArray *c71_m_emlrt_marshallIn(SFc71_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c71_b_setSimStateSideEffectsInfo, const char_T
  *c71_identifier)
{
  emlrtMsgIdentifier c71_thisId;
  const mxArray *c71_y = NULL;
  c71_y = NULL;
  c71_thisId.fIdentifier = (const char_T *)c71_identifier;
  c71_thisId.fParent = NULL;
  c71_thisId.bParentIsCell = false;
  sf_mex_assign(&c71_y, c71_n_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c71_b_setSimStateSideEffectsInfo), &c71_thisId), true);
  sf_mex_destroy(&c71_b_setSimStateSideEffectsInfo);
  return c71_y;
}

static const mxArray *c71_n_emlrt_marshallIn(SFc71_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c71_u, const emlrtMsgIdentifier *c71_parentId)
{
  const mxArray *c71_y = NULL;
  (void)chartInstance;
  (void)c71_parentId;
  c71_y = NULL;
  sf_mex_assign(&c71_y, sf_mex_duplicatearraysafe(&c71_u), true);
  sf_mex_destroy(&c71_u);
  return c71_y;
}

static void c71_slStringInitializeDynamicBuffers
  (SFc71_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c71_init_sf_message_store_memory(SFc71_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c71_chart_data_browse_helper(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c71_ssIdNumber, const mxArray **c71_mxData, uint8_T
  *c71_isValueTooBig)
{
  real_T c71_d;
  uint16_T c71_u;
  boolean_T c71_b;
  *c71_mxData = NULL;
  *c71_mxData = NULL;
  *c71_isValueTooBig = 0U;
  switch (c71_ssIdNumber) {
   case 6U:
    c71_u = *chartInstance->c71_IN_TYPE;
    sf_mex_assign(c71_mxData, sf_mex_create("mxData", &c71_u, 5, 0U, 0U, 0U, 0),
                  false);
    break;

   case 11U:
    c71_d = *chartInstance->c71_IN_DELAY;
    sf_mex_assign(c71_mxData, sf_mex_create("mxData", &c71_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 14U:
    sf_mex_assign(c71_mxData, sf_mex_create("mxData", &chartInstance->c71_TYPE,
      5, 0U, 0U, 0U, 0), false);
    break;

   case 15U:
    sf_mex_assign(c71_mxData, sf_mex_create("mxData",
      &chartInstance->c71_DO_DELAY, 0, 0U, 0U, 0U, 0), false);
    break;

   case 17U:
    sf_mex_assign(c71_mxData, sf_mex_create("mxData",
      &chartInstance->c71_CONT_TYPE, 11, 0U, 0U, 0U, 0), false);
    break;

   case 70U:
    sf_mex_assign(c71_mxData, sf_mex_create("mxData",
      &chartInstance->c71_ACTIVATE, 11, 0U, 0U, 0U, 0), false);
    break;

   case 71U:
    sf_mex_assign(c71_mxData, sf_mex_create("mxData",
      &chartInstance->c71_DEACTIVATE, 11, 0U, 0U, 0U, 0), false);
    break;

   case 72U:
    sf_mex_assign(c71_mxData, sf_mex_create("mxData", &chartInstance->c71_NONE,
      4, 0U, 0U, 0U, 0), false);
    break;

   case 86U:
    sf_mex_assign(c71_mxData, sf_mex_create("mxData",
      &chartInstance->c71_AL_TYPE, 4, 0U, 0U, 0U, 0), false);
    break;

   case 144U:
    sf_mex_assign(c71_mxData, sf_mex_create("mxData",
      &chartInstance->c71_CONT_CHK, 4, 0U, 0U, 0U, 0), false);
    break;

   case 16U:
    c71_b = *chartInstance->c71_OUTPUT;
    sf_mex_assign(c71_mxData, sf_mex_create("mxData", &c71_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void init_dsm_address_info(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc71_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c71_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 2))[0U];
  chartInstance->c71_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c71_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c71_IN_TYPE = (uint16_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c71_IN_DELAY = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c71_OUTPUT = (boolean_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c71_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2650448442U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(3777955497U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(1719465474U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(3634485386U);
}

mxArray *sf_c71_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c71_ECU_baseline_S_jit_fallback_info(void)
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

mxArray *sf_c71_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c71_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrdl81OwkAQx7dYES4iJhAOHIgHT8aAGvRmm7YGAthG2wOnTalr0gRapIXozUfxEX0Etx9IuyG"
    "2YZvQuMl2M5PMdn7z734UMP0RwO0Y9y/8KOKxhHsBBO0wtBncK+EY+Nlffwt392OOPL+zMPoveL"
    "T0mW/ry/e+9Wr789+BzfzFLfMzkfnLoT9o3/d08W2OjGe3xBcj8SehLWuqoqlBfdZ12j2PEkcV/"
    "6ml4jgiODybH0J1rEj54ACTVBwlgsOzBflRhUJvkA+Ojh/PJXCUCY7ymsNXZMOxf57LnXURZShK"
    "Q36cD44LP76dwMHGOFjgyZFN/i3K/IP3Kwn5NwkdPNt0oG645gpB47YDJUGDE91BU9NC8Dm774y"
    "az4/vJfBVCb5qjA+voAcoypmuH1quZiquGsFVi3P1JGEAFf6JH+WG6zoVV53gqse4NEXkVWkNlg"
    "+ubiquBsHV2MaFN8Ds9o+zTPRKOpcqBFcl4IoJlQ+eLs1+ERco0/3inMviXpvEdUpwebaLZnN7o"
    "U8Fe2m5aAHNToSL+fsezxD3+IPIPQW5wHaA4UbPoaRztBDLrwDQirauN9x+/xdypOvVP9K1/UZd"
    "1x95YYxL"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c71_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "smFIY4jqcZveouKeOtXDtI";
}

static void sf_opaque_initialize_c71_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c71_ECU_baseline_S((SFc71_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c71_ECU_baseline_S((SFc71_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c71_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c71_ECU_baseline_S((SFc71_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c71_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c71_ECU_baseline_S((SFc71_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c71_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c71_ECU_baseline_S((SFc71_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c71_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c71_ECU_baseline_S((SFc71_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c71_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c71_ECU_baseline_S((SFc71_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c71_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc71_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c71_ECU_baseline_S
      ((SFc71_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c71_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c71_ECU_baseline_S((SFc71_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c71_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c71_ECU_baseline_S((SFc71_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc71_ECU_baseline_S((SFc71_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c71_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c71_ECU_baseline_S((SFc71_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc71_ECU_baseline_S((SFc71_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c71_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [45] = {
    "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",
    "3n8Zx18KtILVFP0BfbaxbMXezpf+F/1cJ0t",
    ""
  };

  static char newstr [3261] = "";
  newstr[0] = '\0';
  for (i = 0; i < 45; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c71_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c71_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(3903678857U));
  ssSetChecksum1(S,(828630420U));
  ssSetChecksum2(S,(760306150U));
  ssSetChecksum3(S,(227808637U));
}

static void mdlRTW_c71_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c71_ECU_baseline_S(SimStruct *S)
{
  SFc71_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc71_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc71_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc71_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c71_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c71_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c71_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c71_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c71_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c71_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c71_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c71_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c71_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c71_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c71_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c71_ECU_baseline_S;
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
    chartInstance->c71_JITStateAnimation,
    chartInstance->c71_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c71_ECU_baseline_S(chartInstance);
}

void c71_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c71_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c71_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c71_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c71_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

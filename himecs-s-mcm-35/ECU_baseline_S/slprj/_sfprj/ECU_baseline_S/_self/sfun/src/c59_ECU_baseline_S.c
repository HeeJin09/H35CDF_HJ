/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c59_ECU_baseline_S.h"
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
#define c59_IN_INACTIVATED             (1U)
#define c59_IN_RUN                     (2U)
#define c59_IN_GASTRIP                 (1U)
#define c59_IN_INIT                    (2U)
#define CALL_EVENT                     (-1)
#define c59_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c59_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c59_ECU_baseline_S(SFc59_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c59_ECU_baseline_S
  (SFc59_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c59_ECU_baseline_S(SFc59_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c59_ECU_baseline_S(SFc59_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c59_ECU_baseline_S
  (SFc59_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c59_ECU_baseline_S
  (SFc59_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c59_ECU_baseline_S(SFc59_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c59_ECU_baseline_S(SFc59_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c59_set_sim_state_side_effects_c59_ECU_baseline_S
  (SFc59_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c59_ECU_baseline_S(SFc59_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c59_ECU_baseline_S(SFc59_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c59_update_jit_animation_c59_ECU_baseline_S
  (SFc59_ECU_baseline_SInstanceStruct *chartInstance);
static void c59_do_animation_call_c59_ECU_baseline_S
  (SFc59_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c59_ECU_baseline_S
  (SFc59_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c59_ECU_baseline_S(SFc59_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c59_st);
static void initSimStructsc59_ECU_baseline_S(SFc59_ECU_baseline_SInstanceStruct *
  chartInstance);
static uint8_T c59_emlrt_marshallIn(SFc59_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c59_b_is_active_c59_ECU_baseline_S, const
  char_T *c59_identifier);
static uint8_T c59_b_emlrt_marshallIn(SFc59_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c59_u, const emlrtMsgIdentifier *c59_parentId);
static uint32_T c59_c_emlrt_marshallIn(SFc59_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c59_b_is_GASTRIP_NO_PRO, const char_T
  *c59_identifier);
static uint32_T c59_d_emlrt_marshallIn(SFc59_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c59_u, const emlrtMsgIdentifier *c59_parentId);
static const mxArray *c59_e_emlrt_marshallIn(SFc59_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c59_b_setSimStateSideEffectsInfo, const char_T
  *c59_identifier);
static const mxArray *c59_f_emlrt_marshallIn(SFc59_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c59_u, const emlrtMsgIdentifier *c59_parentId);
static void c59_slStringInitializeDynamicBuffers
  (SFc59_ECU_baseline_SInstanceStruct *chartInstance);
static void c59_init_sf_message_store_memory(SFc59_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c59_chart_data_browse_helper(SFc59_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c59_ssIdNumber, const mxArray **c59_mxData, uint8_T
  *c59_isValueTooBig);
static void init_dsm_address_info(SFc59_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc59_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c59_ECU_baseline_S(SFc59_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c59_doSetSimStateSideEffects = 0U;
  chartInstance->c59_setSimStateSideEffectsInfo = NULL;
  chartInstance->c59_is_active_CONF_DO_GRU = 0U;
  chartInstance->c59_is_active_CONF_DO_GASTRIP = 0U;
  chartInstance->c59_is_active_GASTRIP_NO_PRO = 0U;
  chartInstance->c59_is_GASTRIP_NO_PRO = c59_IN_NO_ACTIVE_CHILD;
  chartInstance->c59_is_RUN = c59_IN_NO_ACTIVE_CHILD;
  chartInstance->c59_is_active_GASTRIP_PT99_PRO = 0U;
  chartInstance->c59_is_GASTRIP_PT99_PRO = c59_IN_NO_ACTIVE_CHILD;
  chartInstance->c59_b_is_RUN = c59_IN_NO_ACTIVE_CHILD;
  chartInstance->c59_is_active_c59_ECU_baseline_S = 0U;
}

static void initialize_params_c59_ECU_baseline_S
  (SFc59_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c59_ECU_baseline_S(SFc59_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c59_ECU_baseline_S(SFc59_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c59_ECU_baseline_S
  (SFc59_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c59_d_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c59_h_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c59_b_postfixPredicateTree[1] = { 0 };

  static const int32_T c59_b_relationalopEps[1] = { 0 };

  static const int32_T c59_b_relationalopType[1] = { 0 };

  static const int32_T c59_b_relopTxtEndIdx[1] = { 18 };

  static const int32_T c59_b_relopTxtStartIdx[1] = { 2 };

  static const int32_T c59_c_postfixPredicateTree[1] = { 0 };

  static const int32_T c59_c_relationalopEps[1] = { 0 };

  static const int32_T c59_c_relationalopType[1] = { 0 };

  static const int32_T c59_c_relopTxtEndIdx[1] = { 14 };

  static const int32_T c59_c_relopTxtStartIdx[1] = { 2 };

  static const int32_T c59_d_relationalopEps[1] = { 0 };

  static const int32_T c59_d_relationalopType[1] = { 0 };

  static const int32_T c59_d_relopTxtEndIdx[1] = { 15 };

  static const int32_T c59_d_relopTxtStartIdx[1] = { 3 };

  static const int32_T c59_e_postfixPredicateTree[1] = { 0 };

  static const int32_T c59_e_relationalopEps[1] = { 0 };

  static const int32_T c59_e_relationalopType[1] = { 0 };

  static const int32_T c59_e_relopTxtEndIdx[1] = { 18 };

  static const int32_T c59_e_relopTxtStartIdx[1] = { 2 };

  static const int32_T c59_f_postfixPredicateTree[1] = { 0 };

  static const int32_T c59_f_relationalopEps[1] = { 0 };

  static const int32_T c59_f_relationalopType[1] = { 0 };

  static const int32_T c59_f_relopTxtEndIdx[1] = { 18 };

  static const int32_T c59_f_relopTxtStartIdx[1] = { 2 };

  static const int32_T c59_g_postfixPredicateTree[1] = { 0 };

  static const int32_T c59_g_relationalopEps[1] = { 0 };

  static const int32_T c59_g_relationalopType[1] = { 0 };

  static const int32_T c59_g_relopTxtEndIdx[1] = { 38 };

  static const int32_T c59_g_relopTxtStartIdx[1] = { 2 };

  static const int32_T c59_h_relationalopEps[1] = { 0 };

  static const int32_T c59_h_relationalopType[1] = { 0 };

  static const int32_T c59_h_relopTxtEndIdx[1] = { 39 };

  static const int32_T c59_h_relopTxtStartIdx[1] = { 3 };

  static const int32_T c59_postfixPredicateTree[1] = { 0 };

  static const int32_T c59_relationalopEps[1] = { 0 };

  static const int32_T c59_relationalopType[1] = { 0 };

  static const int32_T c59_relopTxtEndIdx[1] = { 18 };

  static const int32_T c59_relopTxtStartIdx[1] = { 2 };

  static const uint32_T c59_b_transitionTxtEndIdx[1] = { 18U };

  static const uint32_T c59_b_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c59_c_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c59_c_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c59_d_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c59_d_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c59_e_transitionTxtEndIdx[1] = { 18U };

  static const uint32_T c59_e_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c59_f_transitionTxtEndIdx[1] = { 18U };

  static const uint32_T c59_f_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c59_g_transitionTxtEndIdx[1] = { 38U };

  static const uint32_T c59_g_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c59_h_transitionTxtEndIdx[1] = { 39U };

  static const uint32_T c59_h_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c59_transitionTxtEndIdx[1] = { 18U };

  static const uint32_T c59_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c59_b_decisionTxtEndIdx = 0U;
  static const uint32_T c59_b_decisionTxtStartIdx = 0U;
  static const uint32_T c59_c_decisionTxtEndIdx = 0U;
  static const uint32_T c59_c_decisionTxtStartIdx = 0U;
  static const uint32_T c59_d_decisionTxtEndIdx = 0U;
  static const uint32_T c59_d_decisionTxtStartIdx = 0U;
  static const uint32_T c59_decisionTxtEndIdx = 0U;
  static const uint32_T c59_decisionTxtStartIdx = 0U;
  static const uint32_T c59_e_decisionTxtEndIdx = 0U;
  static const uint32_T c59_e_decisionTxtStartIdx = 0U;
  static const uint32_T c59_f_decisionTxtEndIdx = 0U;
  static const uint32_T c59_f_decisionTxtStartIdx = 0U;
  static const uint32_T c59_g_decisionTxtEndIdx = 0U;
  static const uint32_T c59_g_decisionTxtStartIdx = 0U;
  static const uint32_T c59_h_decisionTxtEndIdx = 0U;
  static const uint32_T c59_h_decisionTxtStartIdx = 0U;
  static const uint32_T c59_i_decisionTxtEndIdx = 0U;
  static const uint32_T c59_i_decisionTxtStartIdx = 0U;
  static const uint32_T c59_j_decisionTxtEndIdx = 0U;
  static const uint32_T c59_j_decisionTxtStartIdx = 0U;
  static const uint32_T c59_k_decisionTxtEndIdx = 0U;
  static const uint32_T c59_k_decisionTxtStartIdx = 0U;
  static const uint32_T c59_l_decisionTxtEndIdx = 0U;
  static const uint32_T c59_l_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c59_chart_data_browse_helper);
  chartInstance->c59_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c59_RuntimeVar,
    &chartInstance->c59_IsDebuggerActive,
    &chartInstance->c59_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c59_mlFcnLineNumber, &chartInstance->c59_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c59_covrtInstance, 12U, 1U,
    12U, 1943U);
  covrtChartInitFcn(chartInstance->c59_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c59_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c59_decisionTxtStartIdx, &c59_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c59_covrtInstance, 1U, 2U, false, false,
                    false, 0U, &c59_b_decisionTxtStartIdx,
                    &c59_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c59_covrtInstance, 2U, 2U, true, false, false,
                    0U, &c59_c_decisionTxtStartIdx, &c59_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c59_covrtInstance, 3U, 0U, false, false,
                    false, 0U, &c59_d_decisionTxtStartIdx,
                    &c59_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c59_covrtInstance, 4U, 2U, true, true, false,
                    0U, &c59_e_decisionTxtStartIdx, &c59_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c59_covrtInstance, 5U, 0U, false, false,
                    false, 0U, &c59_f_decisionTxtStartIdx,
                    &c59_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c59_covrtInstance, 6U, 0U, false, false,
                    false, 0U, &c59_g_decisionTxtStartIdx,
                    &c59_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c59_covrtInstance, 7U, 2U, true, false, false,
                    0U, &c59_h_decisionTxtStartIdx, &c59_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c59_covrtInstance, 8U, 0U, false, false,
                    false, 0U, &c59_i_decisionTxtStartIdx,
                    &c59_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c59_covrtInstance, 9U, 2U, true, true, false,
                    0U, &c59_j_decisionTxtStartIdx, &c59_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c59_covrtInstance, 10U, 0U, false, false,
                    false, 0U, &c59_k_decisionTxtStartIdx,
                    &c59_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c59_covrtInstance, 11U, 0U, false, false,
                    false, 0U, &c59_l_decisionTxtStartIdx,
                    &c59_l_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c59_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c59_covrtInstance, 1U, 1,
                    c59_transitionTxtStartIdx, c59_transitionTxtEndIdx, 1U,
                    c59_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c59_covrtInstance, 1U, 1,
    c59_relopTxtStartIdx, c59_relopTxtEndIdx, c59_relationalopEps,
    c59_relationalopType);
  covrtTransInitFcn(chartInstance->c59_covrtInstance, 2U, 1,
                    c59_b_transitionTxtStartIdx, c59_b_transitionTxtEndIdx, 1U,
                    c59_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c59_covrtInstance, 2U, 1,
    c59_b_relopTxtStartIdx, c59_b_relopTxtEndIdx, c59_b_relationalopEps,
    c59_b_relationalopType);
  covrtTransInitFcn(chartInstance->c59_covrtInstance, 3U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c59_covrtInstance, 4U, 1,
                    c59_c_transitionTxtStartIdx, c59_c_transitionTxtEndIdx, 1U,
                    c59_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c59_covrtInstance, 4U, 1,
    c59_c_relopTxtStartIdx, c59_c_relopTxtEndIdx, c59_c_relationalopEps,
    c59_c_relationalopType);
  covrtTransInitFcn(chartInstance->c59_covrtInstance, 5U, 1,
                    c59_d_transitionTxtStartIdx, c59_d_transitionTxtEndIdx, 2U,
                    c59_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c59_covrtInstance, 5U, 1,
    c59_d_relopTxtStartIdx, c59_d_relopTxtEndIdx, c59_d_relationalopEps,
    c59_d_relationalopType);
  covrtTransInitFcn(chartInstance->c59_covrtInstance, 8U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c59_covrtInstance, 7U, 1,
                    c59_e_transitionTxtStartIdx, c59_e_transitionTxtEndIdx, 1U,
                    c59_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c59_covrtInstance, 7U, 1,
    c59_e_relopTxtStartIdx, c59_e_relopTxtEndIdx, c59_e_relationalopEps,
    c59_e_relationalopType);
  covrtTransInitFcn(chartInstance->c59_covrtInstance, 10U, 1,
                    c59_f_transitionTxtStartIdx, c59_f_transitionTxtEndIdx, 1U,
                    c59_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c59_covrtInstance, 10U, 1,
    c59_f_relopTxtStartIdx, c59_f_relopTxtEndIdx, c59_f_relationalopEps,
    c59_f_relationalopType);
  covrtTransInitFcn(chartInstance->c59_covrtInstance, 9U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c59_covrtInstance, 6U, 1,
                    c59_g_transitionTxtStartIdx, c59_g_transitionTxtEndIdx, 1U,
                    c59_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c59_covrtInstance, 6U, 1,
    c59_g_relopTxtStartIdx, c59_g_relopTxtEndIdx, c59_g_relationalopEps,
    c59_g_relationalopType);
  covrtTransInitFcn(chartInstance->c59_covrtInstance, 11U, 1,
                    c59_h_transitionTxtStartIdx, c59_h_transitionTxtEndIdx, 2U,
                    c59_h_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c59_covrtInstance, 11U, 1,
    c59_h_relopTxtStartIdx, c59_h_relopTxtEndIdx, c59_h_relationalopEps,
    c59_h_relationalopType);
}

static void mdl_cleanup_runtime_resources_c59_ECU_baseline_S
  (SFc59_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c59_RuntimeVar);
  sf_mex_destroy(&chartInstance->c59_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c59_covrtInstance);
}

static void enable_c59_ECU_baseline_S(SFc59_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c59_ECU_baseline_S(SFc59_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c59_set_sim_state_side_effects_c59_ECU_baseline_S
  (SFc59_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c59_doSetSimStateSideEffects != 0) {
    chartInstance->c59_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c59_ECU_baseline_S(SFc59_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c59_i;
  int16_T c59_i1;
  boolean_T c59_b_out;
  boolean_T c59_c_out;
  boolean_T c59_d_out;
  boolean_T c59_e_out;
  boolean_T c59_f_out;
  boolean_T c59_g_out;
  boolean_T c59_h_out;
  boolean_T c59_out;
  c59_set_sim_state_side_effects_c59_ECU_baseline_S(chartInstance);
  chartInstance->c59_JITTransitionAnimation[0] = 0U;
  chartInstance->c59_JITTransitionAnimation[1] = 0U;
  chartInstance->c59_JITTransitionAnimation[2] = 0U;
  chartInstance->c59_JITTransitionAnimation[3] = 0U;
  chartInstance->c59_JITTransitionAnimation[4] = 0U;
  chartInstance->c59_JITTransitionAnimation[5] = 0U;
  chartInstance->c59_JITTransitionAnimation[6] = 0U;
  chartInstance->c59_JITTransitionAnimation[7] = 0U;
  chartInstance->c59_JITTransitionAnimation[8] = 0U;
  chartInstance->c59_JITTransitionAnimation[9] = 0U;
  chartInstance->c59_JITTransitionAnimation[10] = 0U;
  chartInstance->c59_JITTransitionAnimation[11] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c59_covrtInstance, 652U, (real_T)
                    *chartInstance->c59_IN_CONF_VAL);
  chartInstance->c59_sfEvent = c59_event_Timer;
  if (chartInstance->c59_is_active_c59_ECU_baseline_S == 0U) {
    chartInstance->c59_is_active_c59_ECU_baseline_S = 1U;
    chartInstance->c59_is_active_CONF_DO_GRU = 1U;
    chartInstance->c59_is_active_CONF_DO_GASTRIP = 1U;
    chartInstance->c59_is_active_GASTRIP_NO_PRO = 1U;
    chartInstance->c59_JITTransitionAnimation[0U] = 1U;
    chartInstance->c59_is_GASTRIP_NO_PRO = c59_IN_INACTIVATED;
    chartInstance->c59_is_active_GASTRIP_PT99_PRO = 1U;
    chartInstance->c59_JITTransitionAnimation[8U] = 1U;
    chartInstance->c59_is_GASTRIP_PT99_PRO = c59_IN_INACTIVATED;
  } else {
    switch (chartInstance->c59_is_GASTRIP_NO_PRO) {
     case c59_IN_INACTIVATED:
      covrtDecUpdateFcn(chartInstance->c59_covrtInstance, 4U, 2, 0,
                        c59_IN_INACTIVATED);
      c59_out = covrtTransitionDecUpdateFcn(chartInstance->c59_covrtInstance, 5U,
        1U, 0U, covrtCondUpdateFcn(chartInstance->c59_covrtInstance, 5U, 1U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c59_covrtInstance,
        5U, 1U, 0U, (real_T)*chartInstance->c59_IN_CONF_VAL, 1.0, 0, 0U,
        *chartInstance->c59_IN_CONF_VAL == 1) != 0U) != 0U);
      if (c59_out) {
        chartInstance->c59_JITTransitionAnimation[1U] = 1U;
        chartInstance->c59_is_GASTRIP_NO_PRO = c59_IN_NO_ACTIVE_CHILD;
        chartInstance->c59_is_GASTRIP_NO_PRO = c59_IN_RUN;
        chartInstance->c59_JITTransitionAnimation[3U] = 1U;
        chartInstance->c59_is_RUN = c59_IN_INIT;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          349U, 9, 3, 144U, (int32_T)DO_ACM_RSVD_04_10, 0, 89)] = false;
      }
      break;

     case c59_IN_RUN:
      covrtDecUpdateFcn(chartInstance->c59_covrtInstance, 4U, 2, 0, c59_IN_RUN);
      c59_b_out = covrtTransitionDecUpdateFcn(chartInstance->c59_covrtInstance,
        5U, 2U, 0U, covrtCondUpdateFcn(chartInstance->c59_covrtInstance, 5U, 2U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c59_covrtInstance, 5U, 2U, 0U, (real_T)
         *chartInstance->c59_IN_CONF_VAL, 0.0, 0, 0U,
         *chartInstance->c59_IN_CONF_VAL == 0) != 0U) != 0U);
      if (c59_b_out) {
        chartInstance->c59_JITTransitionAnimation[2U] = 1U;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          348U, 21, 3, 144U, (int32_T)DO_ACM_RSVD_04_10, 0, 89)] = false;
        switch (chartInstance->c59_is_RUN) {
         case c59_IN_GASTRIP:
          covrtDecUpdateFcn(chartInstance->c59_covrtInstance, 4U, 4, 1,
                            c59_IN_GASTRIP);
          chartInstance->c59_is_RUN = c59_IN_NO_ACTIVE_CHILD;
          break;

         case c59_IN_INIT:
          covrtDecUpdateFcn(chartInstance->c59_covrtInstance, 4U, 4, 1,
                            c59_IN_INIT);
          chartInstance->c59_is_RUN = c59_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c59_covrtInstance, 4U, 4, 1, 0);
          chartInstance->c59_is_RUN = c59_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c59_is_GASTRIP_NO_PRO = c59_IN_NO_ACTIVE_CHILD;
        chartInstance->c59_is_GASTRIP_NO_PRO = c59_IN_INACTIVATED;
      } else {
        switch (chartInstance->c59_is_RUN) {
         case c59_IN_GASTRIP:
          covrtDecUpdateFcn(chartInstance->c59_covrtInstance, 4U, 4, 0,
                            c59_IN_GASTRIP);
          c59_c_out = covrtTransitionDecUpdateFcn
            (chartInstance->c59_covrtInstance, 5U, 5U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c59_covrtInstance, 5U, 5U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c59_covrtInstance, 5U,
                5U, 0U, (real_T)sECU_baseline_SLocalData.m_m_GT_MODE, 1.0, 0, 0U,
                (int32_T)sECU_baseline_SLocalData.m_m_GT_MODE) != 0U)) != 0U);
          if (c59_c_out) {
            chartInstance->c59_JITTransitionAnimation[5U] = 1U;
            chartInstance->c59_is_RUN = c59_IN_NO_ACTIVE_CHILD;
            chartInstance->c59_is_RUN = c59_IN_INIT;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 349U, 9, 3, 144U, (int32_T)DO_ACM_RSVD_04_10, 0,
               89)] = false;
          }
          break;

         case c59_IN_INIT:
          covrtDecUpdateFcn(chartInstance->c59_covrtInstance, 4U, 4, 0,
                            c59_IN_INIT);
          c59_d_out = covrtTransitionDecUpdateFcn
            (chartInstance->c59_covrtInstance, 5U, 4U, 0U, covrtCondUpdateFcn
             (chartInstance->c59_covrtInstance, 5U, 4U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c59_covrtInstance, 5U,
               4U, 0U, (real_T)sECU_baseline_SLocalData.m_m_GT_MODE, 1.0, 0, 0U,
               (int32_T)sECU_baseline_SLocalData.m_m_GT_MODE) != 0U) != 0U);
          if (c59_d_out) {
            chartInstance->c59_JITTransitionAnimation[4U] = 1U;
            chartInstance->c59_is_RUN = c59_IN_NO_ACTIVE_CHILD;
            chartInstance->c59_is_RUN = c59_IN_GASTRIP;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 351U, 12, 3, 144U, (int32_T)DO_ACM_RSVD_04_10,
               0, 89)] = true;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c59_covrtInstance, 4U, 4, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c59_is_RUN = c59_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c59_covrtInstance, 4U, 2, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c59_is_GASTRIP_NO_PRO = c59_IN_NO_ACTIVE_CHILD;
      break;
    }

    switch (chartInstance->c59_is_GASTRIP_PT99_PRO) {
     case c59_IN_INACTIVATED:
      covrtDecUpdateFcn(chartInstance->c59_covrtInstance, 4U, 7, 0,
                        c59_IN_INACTIVATED);
      c59_e_out = covrtTransitionDecUpdateFcn(chartInstance->c59_covrtInstance,
        5U, 7U, 0U, covrtCondUpdateFcn(chartInstance->c59_covrtInstance, 5U, 7U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c59_covrtInstance, 5U, 7U, 0U, (real_T)
         *chartInstance->c59_IN_CONF_VAL, 2.0, 0, 0U,
         *chartInstance->c59_IN_CONF_VAL == 2) != 0U) != 0U);
      if (c59_e_out) {
        chartInstance->c59_JITTransitionAnimation[7U] = 1U;
        chartInstance->c59_is_GASTRIP_PT99_PRO = c59_IN_NO_ACTIVE_CHILD;
        chartInstance->c59_is_GASTRIP_PT99_PRO = c59_IN_RUN;
        chartInstance->c59_JITTransitionAnimation[9U] = 1U;
        chartInstance->c59_b_is_RUN = c59_IN_INIT;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          367U, 9, 3, 144U, (int32_T)DO_ACM_RSVD_04_10, 0, 89)] = false;
      }
      break;

     case c59_IN_RUN:
      covrtDecUpdateFcn(chartInstance->c59_covrtInstance, 4U, 7, 0, c59_IN_RUN);
      c59_f_out = covrtTransitionDecUpdateFcn(chartInstance->c59_covrtInstance,
        5U, 10U, 0U, covrtCondUpdateFcn(chartInstance->c59_covrtInstance, 5U,
        10U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c59_covrtInstance, 5U, 10U, 0U, (real_T)
         *chartInstance->c59_IN_CONF_VAL, 0.0, 0, 0U,
         *chartInstance->c59_IN_CONF_VAL == 0) != 0U) != 0U);
      if (c59_f_out) {
        chartInstance->c59_JITTransitionAnimation[10U] = 1U;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          374U, 21, 3, 144U, (int32_T)DO_ACM_RSVD_04_10, 0, 89)] = false;
        switch (chartInstance->c59_b_is_RUN) {
         case c59_IN_GASTRIP:
          covrtDecUpdateFcn(chartInstance->c59_covrtInstance, 4U, 9, 1,
                            c59_IN_GASTRIP);
          chartInstance->c59_b_is_RUN = c59_IN_NO_ACTIVE_CHILD;
          break;

         case c59_IN_INIT:
          covrtDecUpdateFcn(chartInstance->c59_covrtInstance, 4U, 9, 1,
                            c59_IN_INIT);
          chartInstance->c59_b_is_RUN = c59_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c59_covrtInstance, 4U, 9, 1, 0);
          chartInstance->c59_b_is_RUN = c59_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c59_is_GASTRIP_PT99_PRO = c59_IN_NO_ACTIVE_CHILD;
        chartInstance->c59_is_GASTRIP_PT99_PRO = c59_IN_INACTIVATED;
      } else {
        switch (chartInstance->c59_b_is_RUN) {
         case c59_IN_GASTRIP:
          covrtDecUpdateFcn(chartInstance->c59_covrtInstance, 4U, 9, 0,
                            c59_IN_GASTRIP);
          c59_i = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
            (chartInstance->S, 377U, 3, 12, 309U, (int32_T)GT_GRU_ENCL_PR_H2, 0,
             499)];
          c59_g_out = covrtTransitionDecUpdateFcn
            (chartInstance->c59_covrtInstance, 5U, 11U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c59_covrtInstance, 5U, 11U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c59_covrtInstance, 5U,
                11U, 0U, (real_T)c59_i, 1.0, 0, 0U, c59_i == 1) != 0U)) != 0U);
          if (c59_g_out) {
            chartInstance->c59_JITTransitionAnimation[11U] = 1U;
            chartInstance->c59_b_is_RUN = c59_IN_NO_ACTIVE_CHILD;
            chartInstance->c59_b_is_RUN = c59_IN_INIT;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 367U, 9, 3, 144U, (int32_T)DO_ACM_RSVD_04_10, 0,
               89)] = false;
          }
          break;

         case c59_IN_INIT:
          covrtDecUpdateFcn(chartInstance->c59_covrtInstance, 4U, 9, 0,
                            c59_IN_INIT);
          c59_i1 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
            (chartInstance->S, 369U, 2, 12, 309U, (int32_T)GT_GRU_ENCL_PR_H2, 0,
             499)];
          c59_h_out = covrtTransitionDecUpdateFcn
            (chartInstance->c59_covrtInstance, 5U, 6U, 0U, covrtCondUpdateFcn
             (chartInstance->c59_covrtInstance, 5U, 6U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c59_covrtInstance, 5U,
               6U, 0U, (real_T)c59_i1, 1.0, 0, 0U, c59_i1 == 1) != 0U) != 0U);
          if (c59_h_out) {
            chartInstance->c59_JITTransitionAnimation[6U] = 1U;
            chartInstance->c59_b_is_RUN = c59_IN_NO_ACTIVE_CHILD;
            chartInstance->c59_b_is_RUN = c59_IN_GASTRIP;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 368U, 12, 3, 144U, (int32_T)DO_ACM_RSVD_04_10,
               0, 89)] = true;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c59_covrtInstance, 4U, 9, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c59_b_is_RUN = c59_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c59_covrtInstance, 4U, 7, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c59_is_GASTRIP_PT99_PRO = c59_IN_NO_ACTIVE_CHILD;
      break;
    }
  }

  c59_update_jit_animation_c59_ECU_baseline_S(chartInstance);
  c59_do_animation_call_c59_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c59_ECU_baseline_S(SFc59_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c59_update_jit_animation_c59_ECU_baseline_S
  (SFc59_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c59_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c59_is_active_CONF_DO_GRU == 1U);
  chartInstance->c59_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c59_is_active_CONF_DO_GASTRIP == 1U);
  chartInstance->c59_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c59_is_active_GASTRIP_NO_PRO == 1U);
  chartInstance->c59_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c59_is_GASTRIP_NO_PRO == c59_IN_INACTIVATED);
  chartInstance->c59_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c59_is_GASTRIP_NO_PRO == c59_IN_RUN);
  chartInstance->c59_JITStateAnimation[5U] = (uint8_T)(chartInstance->c59_is_RUN
    == c59_IN_INIT);
  chartInstance->c59_JITStateAnimation[6U] = (uint8_T)(chartInstance->c59_is_RUN
    == c59_IN_GASTRIP);
  chartInstance->c59_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c59_is_GASTRIP_PT99_PRO == c59_IN_INACTIVATED);
  chartInstance->c59_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c59_b_is_RUN == c59_IN_INIT);
  chartInstance->c59_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c59_b_is_RUN == c59_IN_GASTRIP);
  chartInstance->c59_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c59_is_active_GASTRIP_PT99_PRO == 1U);
  chartInstance->c59_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c59_is_GASTRIP_PT99_PRO == c59_IN_RUN);
}

static void c59_do_animation_call_c59_ECU_baseline_S
  (SFc59_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c59_ECU_baseline_S
  (SFc59_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c59_b_y = NULL;
  const mxArray *c59_c_y = NULL;
  const mxArray *c59_d_y = NULL;
  const mxArray *c59_e_y = NULL;
  const mxArray *c59_f_y = NULL;
  const mxArray *c59_g_y = NULL;
  const mxArray *c59_h_y = NULL;
  const mxArray *c59_i_y = NULL;
  const mxArray *c59_j_y = NULL;
  const mxArray *c59_st;
  const mxArray *c59_y = NULL;
  c59_st = NULL;
  c59_st = NULL;
  c59_y = NULL;
  sf_mex_assign(&c59_y, sf_mex_createcellmatrix(9, 1), false);
  c59_b_y = NULL;
  sf_mex_assign(&c59_b_y, sf_mex_create("y",
    &chartInstance->c59_is_active_c59_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c59_y, 0, c59_b_y);
  c59_c_y = NULL;
  sf_mex_assign(&c59_c_y, sf_mex_create("y",
    &chartInstance->c59_is_active_CONF_DO_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c59_y, 1, c59_c_y);
  c59_d_y = NULL;
  sf_mex_assign(&c59_d_y, sf_mex_create("y",
    &chartInstance->c59_is_active_CONF_DO_GASTRIP, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c59_y, 2, c59_d_y);
  c59_e_y = NULL;
  sf_mex_assign(&c59_e_y, sf_mex_create("y",
    &chartInstance->c59_is_active_GASTRIP_NO_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c59_y, 3, c59_e_y);
  c59_f_y = NULL;
  sf_mex_assign(&c59_f_y, sf_mex_create("y",
    &chartInstance->c59_is_active_GASTRIP_PT99_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c59_y, 4, c59_f_y);
  c59_g_y = NULL;
  sf_mex_assign(&c59_g_y, sf_mex_create("y",
    &chartInstance->c59_is_GASTRIP_NO_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c59_y, 5, c59_g_y);
  c59_h_y = NULL;
  sf_mex_assign(&c59_h_y, sf_mex_create("y", &chartInstance->c59_is_RUN, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c59_y, 6, c59_h_y);
  c59_i_y = NULL;
  sf_mex_assign(&c59_i_y, sf_mex_create("y",
    &chartInstance->c59_is_GASTRIP_PT99_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c59_y, 7, c59_i_y);
  c59_j_y = NULL;
  sf_mex_assign(&c59_j_y, sf_mex_create("y", &chartInstance->c59_b_is_RUN, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c59_y, 8, c59_j_y);
  sf_mex_assign(&c59_st, c59_y, false);
  return c59_st;
}

static void set_sim_state_c59_ECU_baseline_S(SFc59_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c59_st)
{
  const mxArray *c59_u;
  c59_u = sf_mex_dup(c59_st);
  chartInstance->c59_is_active_c59_ECU_baseline_S = c59_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c59_u, 0)),
     "is_active_c59_ECU_baseline_S");
  chartInstance->c59_is_active_CONF_DO_GRU = c59_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c59_u, 1)), "is_active_CONF_DO_GRU");
  chartInstance->c59_is_active_CONF_DO_GASTRIP = c59_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c59_u, 2)),
     "is_active_CONF_DO_GASTRIP");
  chartInstance->c59_is_active_GASTRIP_NO_PRO = c59_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c59_u, 3)),
     "is_active_GASTRIP_NO_PRO");
  chartInstance->c59_is_active_GASTRIP_PT99_PRO = c59_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c59_u, 4)),
     "is_active_GASTRIP_PT99_PRO");
  chartInstance->c59_is_GASTRIP_NO_PRO = c59_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c59_u, 5)), "is_GASTRIP_NO_PRO");
  chartInstance->c59_is_RUN = c59_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c59_u, 6)), "is_RUN");
  chartInstance->c59_is_GASTRIP_PT99_PRO = c59_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c59_u, 7)), "is_GASTRIP_PT99_PRO");
  chartInstance->c59_b_is_RUN = c59_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c59_u, 8)), "is_RUN");
  sf_mex_assign(&chartInstance->c59_setSimStateSideEffectsInfo,
                c59_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c59_u, 9)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c59_u);
  chartInstance->c59_doSetSimStateSideEffects = 1U;
  c59_update_jit_animation_c59_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c59_st);
}

static void initSimStructsc59_ECU_baseline_S(SFc59_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c59_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c59_nameCaptureInfo = NULL;
  c59_nameCaptureInfo = NULL;
  sf_mex_assign(&c59_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c59_nameCaptureInfo;
}

static uint8_T c59_emlrt_marshallIn(SFc59_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c59_b_is_active_c59_ECU_baseline_S, const
  char_T *c59_identifier)
{
  emlrtMsgIdentifier c59_thisId;
  uint8_T c59_y;
  c59_thisId.fIdentifier = (const char_T *)c59_identifier;
  c59_thisId.fParent = NULL;
  c59_thisId.bParentIsCell = false;
  c59_y = c59_b_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c59_b_is_active_c59_ECU_baseline_S), &c59_thisId);
  sf_mex_destroy(&c59_b_is_active_c59_ECU_baseline_S);
  return c59_y;
}

static uint8_T c59_b_emlrt_marshallIn(SFc59_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c59_u, const emlrtMsgIdentifier *c59_parentId)
{
  uint8_T c59_b_u;
  uint8_T c59_y;
  (void)chartInstance;
  sf_mex_import(c59_parentId, sf_mex_dup(c59_u), &c59_b_u, 1, 3, 0U, 0, 0U, 0);
  c59_y = c59_b_u;
  sf_mex_destroy(&c59_u);
  return c59_y;
}

static uint32_T c59_c_emlrt_marshallIn(SFc59_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c59_b_is_GASTRIP_NO_PRO, const char_T
  *c59_identifier)
{
  emlrtMsgIdentifier c59_thisId;
  uint32_T c59_y;
  c59_thisId.fIdentifier = (const char_T *)c59_identifier;
  c59_thisId.fParent = NULL;
  c59_thisId.bParentIsCell = false;
  c59_y = c59_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c59_b_is_GASTRIP_NO_PRO), &c59_thisId);
  sf_mex_destroy(&c59_b_is_GASTRIP_NO_PRO);
  return c59_y;
}

static uint32_T c59_d_emlrt_marshallIn(SFc59_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c59_u, const emlrtMsgIdentifier *c59_parentId)
{
  uint32_T c59_b_u;
  uint32_T c59_y;
  (void)chartInstance;
  sf_mex_import(c59_parentId, sf_mex_dup(c59_u), &c59_b_u, 1, 7, 0U, 0, 0U, 0);
  c59_y = c59_b_u;
  sf_mex_destroy(&c59_u);
  return c59_y;
}

static const mxArray *c59_e_emlrt_marshallIn(SFc59_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c59_b_setSimStateSideEffectsInfo, const char_T
  *c59_identifier)
{
  emlrtMsgIdentifier c59_thisId;
  const mxArray *c59_y = NULL;
  c59_y = NULL;
  c59_thisId.fIdentifier = (const char_T *)c59_identifier;
  c59_thisId.fParent = NULL;
  c59_thisId.bParentIsCell = false;
  sf_mex_assign(&c59_y, c59_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c59_b_setSimStateSideEffectsInfo), &c59_thisId), true);
  sf_mex_destroy(&c59_b_setSimStateSideEffectsInfo);
  return c59_y;
}

static const mxArray *c59_f_emlrt_marshallIn(SFc59_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c59_u, const emlrtMsgIdentifier *c59_parentId)
{
  const mxArray *c59_y = NULL;
  (void)chartInstance;
  (void)c59_parentId;
  c59_y = NULL;
  sf_mex_assign(&c59_y, sf_mex_duplicatearraysafe(&c59_u), true);
  sf_mex_destroy(&c59_u);
  return c59_y;
}

static void c59_slStringInitializeDynamicBuffers
  (SFc59_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c59_init_sf_message_store_memory(SFc59_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c59_chart_data_browse_helper(SFc59_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c59_ssIdNumber, const mxArray **c59_mxData, uint8_T
  *c59_isValueTooBig)
{
  uint16_T c59_u;
  *c59_mxData = NULL;
  *c59_mxData = NULL;
  *c59_isValueTooBig = 0U;
  if (c59_ssIdNumber == 340U) {
    c59_u = *chartInstance->c59_IN_CONF_VAL;
    sf_mex_assign(c59_mxData, sf_mex_create("mxData", &c59_u, 5, 0U, 0U, 0U, 0),
                  false);
  }
}

static void init_dsm_address_info(SFc59_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc59_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c59_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 1))[0U];
  chartInstance->c59_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c59_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c59_IN_CONF_VAL = (uint16_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c59_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2308080194U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(4059286527U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3380426178U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2766045517U);
}

mxArray *sf_c59_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c59_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("DO_ACM_RSVD_04_10");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c59_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c59_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiB+wc7AwAakOYCYiQECWKF8RiDmhNIQcRa4uAIQl1QWpILEi4uSPVOAdF5iLpi"
    "fWFrhmZeWDzbfggFhPhsW8xmRzOeEikOAggNl+iH+C0DSz4JFvwySfgEoP7M4PjG5JLMsNT7Z1D"
    "Le1Tk0PimxODUnMy81PhhmLoweQP+B9XsQ8J8omv9EUfzn7O/nFu/iH+8eFDpY/OVQ5EBMvEmi+"
    "UsSu78cg0OCPAOQ/DXg/jMoISreJND8J4HiP6i/4v384wOC/AeFvwrKiYo3KTR/SWH1V0CIpSXI"
    "Z9SMNyW6xJsgmv8EIf5DjTCGQeSvhlIM/dj8xYbmLzaIv4JC/QaJP6Dpj1D8CKP5Qxg1flAS3uC"
    "In3KqxQ8AjyZglQ=="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c59_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "s5rVwhSYt37C0Re4mlWpjDC";
}

static void sf_opaque_initialize_c59_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c59_ECU_baseline_S((SFc59_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c59_ECU_baseline_S((SFc59_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c59_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c59_ECU_baseline_S((SFc59_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c59_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c59_ECU_baseline_S((SFc59_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c59_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c59_ECU_baseline_S((SFc59_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c59_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c59_ECU_baseline_S((SFc59_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c59_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c59_ECU_baseline_S((SFc59_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c59_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc59_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c59_ECU_baseline_S
      ((SFc59_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c59_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c59_ECU_baseline_S((SFc59_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c59_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c59_ECU_baseline_S((SFc59_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc59_ECU_baseline_S((SFc59_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c59_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c59_ECU_baseline_S((SFc59_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc59_ECU_baseline_S((SFc59_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c59_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [33] = {
    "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",
    ""
  };

  static char newstr [2385] = "";
  newstr[0] = '\0';
  for (i = 0; i < 33; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c59_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c59_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(3446770021U));
  ssSetChecksum1(S,(2518217343U));
  ssSetChecksum2(S,(3427303919U));
  ssSetChecksum3(S,(3375460040U));
}

static void mdlRTW_c59_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c59_ECU_baseline_S(SimStruct *S)
{
  SFc59_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc59_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc59_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc59_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c59_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c59_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c59_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c59_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c59_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c59_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c59_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c59_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c59_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c59_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c59_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c59_ECU_baseline_S;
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
    chartInstance->c59_JITStateAnimation,
    chartInstance->c59_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c59_ECU_baseline_S(chartInstance);
}

void c59_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c59_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c59_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c59_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c59_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

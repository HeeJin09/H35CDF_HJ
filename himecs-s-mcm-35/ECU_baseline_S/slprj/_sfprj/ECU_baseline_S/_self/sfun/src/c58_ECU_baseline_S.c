/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c58_ECU_baseline_S.h"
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
#define c58_IN_RUN                     (1U)
#define c58_IN_INIT                    (1U)
#define c58_b_IN_RUN                   (2U)
#define CALL_EVENT                     (-1)
#define c58_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c58_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c58_ECU_baseline_S(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c58_ECU_baseline_S
  (SFc58_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c58_ECU_baseline_S(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c58_ECU_baseline_S(SFc58_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c58_ECU_baseline_S
  (SFc58_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c58_ECU_baseline_S
  (SFc58_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c58_ECU_baseline_S(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c58_ECU_baseline_S(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c58_set_sim_state_side_effects_c58_ECU_baseline_S
  (SFc58_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c58_ECU_baseline_S(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c58_ECU_baseline_S(SFc58_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c58_update_jit_animation_c58_ECU_baseline_S
  (SFc58_ECU_baseline_SInstanceStruct *chartInstance);
static void c58_do_animation_call_c58_ECU_baseline_S
  (SFc58_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c58_ECU_baseline_S
  (SFc58_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c58_ECU_baseline_S(SFc58_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c58_st);
static void initSimStructsc58_ECU_baseline_S(SFc58_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c58_enter_internal_RUN(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance);
static boolean_T c58_emlrt_marshallIn(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c58_b_OUT_MON_TEST_ENABLE, const char_T
  *c58_identifier);
static boolean_T c58_b_emlrt_marshallIn(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c58_u, const emlrtMsgIdentifier *c58_parentId);
static uint8_T c58_c_emlrt_marshallIn(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c58_b_is_active_c58_ECU_baseline_S, const
  char_T *c58_identifier);
static uint8_T c58_d_emlrt_marshallIn(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c58_u, const emlrtMsgIdentifier *c58_parentId);
static uint32_T c58_e_emlrt_marshallIn(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c58_b_is_SET_MON_TEST_ENABLE, const char_T
  *c58_identifier);
static uint32_T c58_f_emlrt_marshallIn(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c58_u, const emlrtMsgIdentifier *c58_parentId);
static const mxArray *c58_g_emlrt_marshallIn(SFc58_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c58_b_setSimStateSideEffectsInfo, const char_T
  *c58_identifier);
static const mxArray *c58_h_emlrt_marshallIn(SFc58_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c58_u, const emlrtMsgIdentifier *c58_parentId);
static void c58_slStringInitializeDynamicBuffers
  (SFc58_ECU_baseline_SInstanceStruct *chartInstance);
static void c58_init_sf_message_store_memory(SFc58_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c58_chart_data_browse_helper(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c58_ssIdNumber, const mxArray **c58_mxData, uint8_T
  *c58_isValueTooBig);
static void c58_get_ENGINE_CTRL(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c58_set_ENGINE_CTRL_legacy(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c58_set_ENGINE_CTRL(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c58_get_ENGINE_CTRL_element(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c58_elementIndex);
static void c58_set_ENGINE_CTRL_element(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c58_elementIndex);
static void init_dsm_address_info(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c58_ECU_baseline_S(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c58_doSetSimStateSideEffects = 0U;
  chartInstance->c58_setSimStateSideEffectsInfo = NULL;
  chartInstance->c58_is_active_MONITORING_TEST_MODE_BLK = 0U;
  chartInstance->c58_is_active_SET_MON_TEST_ENABLE = 0U;
  chartInstance->c58_is_SET_MON_TEST_ENABLE = c58_IN_NO_ACTIVE_CHILD;
  chartInstance->c58_temporalCounter_i1 = 0U;
  chartInstance->c58_is_active_SET_OPMODE_FUELMODE = 0U;
  chartInstance->c58_is_SET_OPMODE_FUELMODE = c58_IN_NO_ACTIVE_CHILD;
  chartInstance->c58_is_active_c58_ECU_baseline_S = 0U;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    *chartInstance->c58_OUT_MON_TEST_ENABLE = false;
  }

  covrtSigUpdateFcn(chartInstance->c58_covrtInstance, 656U, (real_T)
                    *chartInstance->c58_OUT_MON_TEST_ENABLE);
}

static void initialize_params_c58_ECU_baseline_S
  (SFc58_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c58_ECU_baseline_S(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c58_ECU_baseline_S(SFc58_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c58_ECU_baseline_S
  (SFc58_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c58_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c58_e_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c58_b_postfixPredicateTree[1] = { 0 };

  static const int32_T c58_b_relationalopEps[1] = { 0 };

  static const int32_T c58_b_relationalopType[1] = { 0 };

  static const int32_T c58_b_relopTxtEndIdx[1] = { 17 };

  static const int32_T c58_b_relopTxtStartIdx[1] = { 1 };

  static const int32_T c58_c_postfixPredicateTree[1] = { 0 };

  static const int32_T c58_c_relationalopEps[1] = { -1 };

  static const int32_T c58_c_relationalopType[1] = { 0 };

  static const int32_T c58_c_relopTxtEndIdx[1] = { 26 };

  static const int32_T c58_c_relopTxtStartIdx[1] = { 1 };

  static const int32_T c58_d_postfixPredicateTree[1] = { 0 };

  static const int32_T c58_d_relationalopEps[1] = { -1 };

  static const int32_T c58_d_relationalopType[1] = { 0 };

  static const int32_T c58_d_relopTxtEndIdx[1] = { 28 };

  static const int32_T c58_d_relopTxtStartIdx[1] = { 3 };

  static const int32_T c58_relationalopEps[1] = { 0 };

  static const int32_T c58_relationalopType[1] = { 0 };

  static const int32_T c58_relopTxtEndIdx[1] = { 15 };

  static const int32_T c58_relopTxtStartIdx[1] = { 1 };

  static const uint32_T c58_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c58_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c58_b_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c58_b_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c58_c_transitionTxtEndIdx[1] = { 17U };

  static const uint32_T c58_c_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c58_d_transitionTxtEndIdx[1] = { 26U };

  static const uint32_T c58_d_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c58_e_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c58_e_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c58_b_decisionTxtEndIdx = 0U;
  static const uint32_T c58_b_decisionTxtStartIdx = 0U;
  static const uint32_T c58_c_decisionTxtEndIdx = 0U;
  static const uint32_T c58_c_decisionTxtStartIdx = 0U;
  static const uint32_T c58_d_decisionTxtEndIdx = 0U;
  static const uint32_T c58_d_decisionTxtStartIdx = 0U;
  static const uint32_T c58_decisionTxtEndIdx = 0U;
  static const uint32_T c58_decisionTxtStartIdx = 0U;
  static const uint32_T c58_e_decisionTxtEndIdx = 0U;
  static const uint32_T c58_e_decisionTxtStartIdx = 0U;
  static const uint32_T c58_f_decisionTxtEndIdx = 0U;
  static const uint32_T c58_f_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c58_chart_data_browse_helper);
  chartInstance->c58_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c58_RuntimeVar,
    &chartInstance->c58_IsDebuggerActive,
    &chartInstance->c58_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c58_mlFcnLineNumber, &chartInstance->c58_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c58_covrtInstance, 6U, 1U, 14U,
    1940U);
  covrtChartInitFcn(chartInstance->c58_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c58_covrtInstance, 0U, 2U, false, false,
                    false, 0U, &c58_decisionTxtStartIdx, &c58_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c58_covrtInstance, 1U, 1U, false, false,
                    false, 0U, &c58_b_decisionTxtStartIdx,
                    &c58_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c58_covrtInstance, 2U, 0U, false, false,
                    false, 0U, &c58_c_decisionTxtStartIdx,
                    &c58_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c58_covrtInstance, 3U, 2U, true, false, false,
                    0U, &c58_d_decisionTxtStartIdx, &c58_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c58_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c58_e_decisionTxtStartIdx,
                    &c58_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c58_covrtInstance, 5U, 0U, false, false,
                    false, 0U, &c58_f_decisionTxtStartIdx,
                    &c58_f_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c58_covrtInstance, 13U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c58_covrtInstance, 12U, 2,
                    c58_transitionTxtStartIdx, c58_transitionTxtEndIdx, 3U,
                    c58_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c58_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c58_covrtInstance, 1U, 1,
                    c58_b_transitionTxtStartIdx, c58_b_transitionTxtEndIdx, 1U,
                    c58_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c58_covrtInstance, 1U, 1,
    c58_relopTxtStartIdx, c58_relopTxtEndIdx, c58_relationalopEps,
    c58_relationalopType);
  covrtTransInitFcn(chartInstance->c58_covrtInstance, 4U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c58_covrtInstance, 2U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c58_covrtInstance, 5U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c58_covrtInstance, 3U, 1,
                    c58_c_transitionTxtStartIdx, c58_c_transitionTxtEndIdx, 1U,
                    c58_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c58_covrtInstance, 3U, 1,
    c58_b_relopTxtStartIdx, c58_b_relopTxtEndIdx, c58_b_relationalopEps,
    c58_b_relationalopType);
  covrtTransInitFcn(chartInstance->c58_covrtInstance, 7U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c58_covrtInstance, 6U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c58_covrtInstance, 8U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c58_covrtInstance, 9U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c58_covrtInstance, 10U, 1,
                    c58_d_transitionTxtStartIdx, c58_d_transitionTxtEndIdx, 1U,
                    c58_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c58_covrtInstance, 10U, 1,
    c58_c_relopTxtStartIdx, c58_c_relopTxtEndIdx, c58_c_relationalopEps,
    c58_c_relationalopType);
  covrtTransInitFcn(chartInstance->c58_covrtInstance, 11U, 1,
                    c58_e_transitionTxtStartIdx, c58_e_transitionTxtEndIdx, 2U,
                    c58_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c58_covrtInstance, 11U, 1,
    c58_d_relopTxtStartIdx, c58_d_relopTxtEndIdx, c58_d_relationalopEps,
    c58_d_relationalopType);
}

static void mdl_cleanup_runtime_resources_c58_ECU_baseline_S
  (SFc58_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c58_RuntimeVar);
  sf_mex_destroy(&chartInstance->c58_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c58_covrtInstance);
}

static void enable_c58_ECU_baseline_S(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c58_ECU_baseline_S(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c58_set_sim_state_side_effects_c58_ECU_baseline_S
  (SFc58_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c58_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c58_is_SET_MON_TEST_ENABLE == c58_IN_RUN) && (sf_mex_sub
         (chartInstance->c58_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 4) == 0.0)) {
      chartInstance->c58_temporalCounter_i1 = 0U;
    }

    chartInstance->c58_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c58_ECU_baseline_S(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c58_b_out;
  boolean_T c58_c_out;
  boolean_T c58_out;
  boolean_T c58_temp;
  c58_set_sim_state_side_effects_c58_ECU_baseline_S(chartInstance);
  chartInstance->c58_JITTransitionAnimation[0] = 0U;
  chartInstance->c58_JITTransitionAnimation[1] = 0U;
  chartInstance->c58_JITTransitionAnimation[2] = 0U;
  chartInstance->c58_JITTransitionAnimation[3] = 0U;
  chartInstance->c58_JITTransitionAnimation[4] = 0U;
  chartInstance->c58_JITTransitionAnimation[5] = 0U;
  chartInstance->c58_JITTransitionAnimation[6] = 0U;
  chartInstance->c58_JITTransitionAnimation[7] = 0U;
  chartInstance->c58_JITTransitionAnimation[8] = 0U;
  chartInstance->c58_JITTransitionAnimation[9] = 0U;
  chartInstance->c58_JITTransitionAnimation[10] = 0U;
  chartInstance->c58_JITTransitionAnimation[11] = 0U;
  chartInstance->c58_JITTransitionAnimation[12] = 0U;
  chartInstance->c58_JITTransitionAnimation[13] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c58_covrtInstance, 655U,
                    *chartInstance->c58_IN_SPEED);
  covrtSigUpdateFcn(chartInstance->c58_covrtInstance, 654U,
                    *chartInstance->c58_IN_LOAD);
  covrtSigUpdateFcn(chartInstance->c58_covrtInstance, 653U, (real_T)
                    *chartInstance->c58_IN_FUELMODE);
  covrtSigUpdateFcn(chartInstance->c58_covrtInstance, 652U, (real_T)
                    *chartInstance->c58_IN_OPMODE);
  covrtSigUpdateFcn(chartInstance->c58_covrtInstance, 651U, (real_T)
                    *chartInstance->c58_IN_ENABLE);
  if (chartInstance->c58_temporalCounter_i1 < 1U) {
    chartInstance->c58_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c58_temporalCounter_i1 + 1U);
  }

  chartInstance->c58_sfEvent = c58_event_Timer;
  if (chartInstance->c58_is_active_c58_ECU_baseline_S == 0U) {
    chartInstance->c58_is_active_c58_ECU_baseline_S = 1U;
    chartInstance->c58_is_active_MONITORING_TEST_MODE_BLK = 1U;
    chartInstance->c58_is_active_SET_MON_TEST_ENABLE = 1U;
    chartInstance->c58_JITTransitionAnimation[13U] = 1U;
    chartInstance->c58_is_SET_MON_TEST_ENABLE = c58_IN_RUN;
    chartInstance->c58_temporalCounter_i1 = 0U;
    c58_enter_internal_RUN(chartInstance);
    chartInstance->c58_is_active_SET_OPMODE_FUELMODE = 1U;
    chartInstance->c58_JITTransitionAnimation[9U] = 1U;
    chartInstance->c58_is_SET_OPMODE_FUELMODE = c58_IN_INIT;
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 99U, 1.0, 0.0);
    c58_temp = covrtCondUpdateFcn(chartInstance->c58_covrtInstance, 5U, 12U, 0,
      (chartInstance->c58_sfEvent == c58_event_Timer) != 0U);
    if (c58_temp) {
      c58_temp = covrtCondUpdateFcn(chartInstance->c58_covrtInstance, 5U, 12U, 1,
        (chartInstance->c58_temporalCounter_i1 >= 1) != 0U);
    }

    c58_out = covrtTransitionDecUpdateFcn(chartInstance->c58_covrtInstance, 5U,
      12U, 0U, c58_temp != 0U);
    if (c58_out) {
      chartInstance->c58_JITTransitionAnimation[12U] = 1U;
      chartInstance->c58_is_SET_MON_TEST_ENABLE = c58_IN_NO_ACTIVE_CHILD;
      chartInstance->c58_is_SET_MON_TEST_ENABLE = c58_IN_RUN;
      chartInstance->c58_temporalCounter_i1 = 0U;
      c58_enter_internal_RUN(chartInstance);
    }

    switch (chartInstance->c58_is_SET_OPMODE_FUELMODE) {
     case c58_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c58_covrtInstance, 4U, 3, 0, c58_IN_INIT);
      c58_b_out = covrtTransitionDecUpdateFcn(chartInstance->c58_covrtInstance,
        5U, 10U, 0U, covrtCondUpdateFcn(chartInstance->c58_covrtInstance, 5U,
        10U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c58_covrtInstance, 5U, 10U, 0U,
         sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE, 1.0, -1, 0U,
         sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE == 1.0) != 0U) != 0U);
      if (c58_b_out) {
        chartInstance->c58_JITTransitionAnimation[10U] = 1U;
        chartInstance->c58_is_SET_OPMODE_FUELMODE = c58_IN_NO_ACTIVE_CHILD;
        chartInstance->c58_is_SET_OPMODE_FUELMODE = c58_b_IN_RUN;
        sECU_baseline_SLocalData.m_m_OP_MODE = *chartInstance->c58_IN_OPMODE;
        sECU_baseline_SLocalData.m_m_MODE = *chartInstance->c58_IN_FUELMODE;
        sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_LOAD =
          *chartInstance->c58_IN_LOAD;
        sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_SPEED =
          *chartInstance->c58_IN_SPEED;
      }
      break;

     case c58_b_IN_RUN:
      covrtDecUpdateFcn(chartInstance->c58_covrtInstance, 4U, 3, 0, c58_b_IN_RUN);
      c58_c_out = covrtTransitionDecUpdateFcn(chartInstance->c58_covrtInstance,
        5U, 11U, 0U, (!covrtCondUpdateFcn(chartInstance->c58_covrtInstance, 5U,
        11U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c58_covrtInstance, 5U, 11U, 0U,
         sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE, 1.0, -1, 0U,
         sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE == 1.0) != 0U)) != 0U);
      if (c58_c_out) {
        chartInstance->c58_JITTransitionAnimation[11U] = 1U;
        sECU_baseline_SLocalData.m_m_OP_MODE = (uint16_T)STOPPED;
        chartInstance->c58_is_SET_OPMODE_FUELMODE = c58_IN_NO_ACTIVE_CHILD;
        chartInstance->c58_is_SET_OPMODE_FUELMODE = c58_IN_INIT;
      } else {
        sECU_baseline_SLocalData.m_m_OP_MODE = *chartInstance->c58_IN_OPMODE;
        sECU_baseline_SLocalData.m_m_MODE = *chartInstance->c58_IN_FUELMODE;
        sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_LOAD =
          *chartInstance->c58_IN_LOAD;
        sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_SPEED =
          *chartInstance->c58_IN_SPEED;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c58_covrtInstance, 4U, 3, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c58_is_SET_OPMODE_FUELMODE = c58_IN_NO_ACTIVE_CHILD;
      break;
    }
  }

  c58_update_jit_animation_c58_ECU_baseline_S(chartInstance);
  c58_do_animation_call_c58_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c58_ECU_baseline_S(SFc58_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c58_update_jit_animation_c58_ECU_baseline_S
  (SFc58_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c58_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c58_is_active_MONITORING_TEST_MODE_BLK == 1U);
  chartInstance->c58_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c58_is_active_SET_MON_TEST_ENABLE == 1U);
  chartInstance->c58_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c58_is_active_SET_OPMODE_FUELMODE == 1U);
  chartInstance->c58_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c58_is_SET_OPMODE_FUELMODE == c58_IN_INIT);
  chartInstance->c58_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c58_is_SET_OPMODE_FUELMODE == c58_b_IN_RUN);
  chartInstance->c58_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c58_is_SET_MON_TEST_ENABLE == c58_IN_RUN);
}

static void c58_do_animation_call_c58_ECU_baseline_S
  (SFc58_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c58_ECU_baseline_S
  (SFc58_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c58_b_y = NULL;
  const mxArray *c58_c_y = NULL;
  const mxArray *c58_d_y = NULL;
  const mxArray *c58_e_y = NULL;
  const mxArray *c58_f_y = NULL;
  const mxArray *c58_g_y = NULL;
  const mxArray *c58_h_y = NULL;
  const mxArray *c58_i_y = NULL;
  const mxArray *c58_st;
  const mxArray *c58_y = NULL;
  c58_st = NULL;
  c58_st = NULL;
  c58_y = NULL;
  sf_mex_assign(&c58_y, sf_mex_createcellmatrix(8, 1), false);
  c58_b_y = NULL;
  sf_mex_assign(&c58_b_y, sf_mex_create("y",
    chartInstance->c58_OUT_MON_TEST_ENABLE, 11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c58_y, 0, c58_b_y);
  c58_c_y = NULL;
  sf_mex_assign(&c58_c_y, sf_mex_create("y",
    &chartInstance->c58_is_active_c58_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c58_y, 1, c58_c_y);
  c58_d_y = NULL;
  sf_mex_assign(&c58_d_y, sf_mex_create("y",
    &chartInstance->c58_is_active_MONITORING_TEST_MODE_BLK, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c58_y, 2, c58_d_y);
  c58_e_y = NULL;
  sf_mex_assign(&c58_e_y, sf_mex_create("y",
    &chartInstance->c58_is_active_SET_MON_TEST_ENABLE, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c58_y, 3, c58_e_y);
  c58_f_y = NULL;
  sf_mex_assign(&c58_f_y, sf_mex_create("y",
    &chartInstance->c58_is_active_SET_OPMODE_FUELMODE, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c58_y, 4, c58_f_y);
  c58_g_y = NULL;
  sf_mex_assign(&c58_g_y, sf_mex_create("y",
    &chartInstance->c58_is_SET_MON_TEST_ENABLE, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c58_y, 5, c58_g_y);
  c58_h_y = NULL;
  sf_mex_assign(&c58_h_y, sf_mex_create("y",
    &chartInstance->c58_is_SET_OPMODE_FUELMODE, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c58_y, 6, c58_h_y);
  c58_i_y = NULL;
  sf_mex_assign(&c58_i_y, sf_mex_create("y",
    &chartInstance->c58_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c58_y, 7, c58_i_y);
  sf_mex_assign(&c58_st, c58_y, false);
  return c58_st;
}

static void set_sim_state_c58_ECU_baseline_S(SFc58_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c58_st)
{
  const mxArray *c58_u;
  c58_u = sf_mex_dup(c58_st);
  *chartInstance->c58_OUT_MON_TEST_ENABLE = c58_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c58_u, 0)), "OUT_MON_TEST_ENABLE");
  chartInstance->c58_is_active_c58_ECU_baseline_S = c58_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c58_u, 1)),
     "is_active_c58_ECU_baseline_S");
  chartInstance->c58_is_active_MONITORING_TEST_MODE_BLK = c58_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c58_u, 2)),
     "is_active_MONITORING_TEST_MODE_BLK");
  chartInstance->c58_is_active_SET_MON_TEST_ENABLE = c58_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c58_u, 3)),
     "is_active_SET_MON_TEST_ENABLE");
  chartInstance->c58_is_active_SET_OPMODE_FUELMODE = c58_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c58_u, 4)),
     "is_active_SET_OPMODE_FUELMODE");
  chartInstance->c58_is_SET_MON_TEST_ENABLE = c58_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c58_u, 5)),
     "is_SET_MON_TEST_ENABLE");
  chartInstance->c58_is_SET_OPMODE_FUELMODE = c58_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c58_u, 6)),
     "is_SET_OPMODE_FUELMODE");
  chartInstance->c58_temporalCounter_i1 = c58_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c58_u, 7)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c58_setSimStateSideEffectsInfo,
                c58_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c58_u, 8)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c58_u);
  chartInstance->c58_doSetSimStateSideEffects = 1U;
  c58_update_jit_animation_c58_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c58_st);
}

static void initSimStructsc58_ECU_baseline_S(SFc58_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c58_enter_internal_RUN(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c58_b_out;
  boolean_T c58_guard1;
  boolean_T c58_out;
  chartInstance->c58_JITTransitionAnimation[0U] = 1U;
  c58_out = covrtTransitionDecUpdateFcn(chartInstance->c58_covrtInstance, 5U, 1U,
    0U, covrtCondUpdateFcn(chartInstance->c58_covrtInstance, 5U, 1U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c58_covrtInstance, 5U,
    1U, 0U, (real_T)*chartInstance->c58_IN_ENABLE, 1.0, 0, 0U, (int32_T)
    *chartInstance->c58_IN_ENABLE) != 0U) != 0U);
  c58_guard1 = false;
  if (c58_out) {
    chartInstance->c58_JITTransitionAnimation[1U] = 1U;
    chartInstance->c58_JITTransitionAnimation[2U] = 1U;
    c58_get_ENGINE_CTRL(chartInstance);
    c58_get_ENGINE_CTRL(chartInstance);
    c58_b_out = covrtTransitionDecUpdateFcn(chartInstance->c58_covrtInstance, 5U,
      3U, 0U, covrtCondUpdateFcn(chartInstance->c58_covrtInstance, 5U, 3U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c58_covrtInstance, 5U,
      3U, 0U, (real_T)*chartInstance->c58_ENGINE_CTRL_address, 0.0, 0, 0U,
      !*chartInstance->c58_ENGINE_CTRL_address) != 0U) != 0U);
    if (c58_b_out) {
      chartInstance->c58_JITTransitionAnimation[3U] = 1U;
      chartInstance->c58_JITTransitionAnimation[6U] = 1U;
      sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE = 1.0;
      *chartInstance->c58_OUT_MON_TEST_ENABLE = true;
      covrtSigUpdateFcn(chartInstance->c58_covrtInstance, 656U, (real_T)
                        *chartInstance->c58_OUT_MON_TEST_ENABLE);
      chartInstance->c58_JITTransitionAnimation[8U] = 1U;
    } else {
      chartInstance->c58_JITTransitionAnimation[5U] = 1U;
      c58_guard1 = true;
    }
  } else {
    chartInstance->c58_JITTransitionAnimation[4U] = 1U;
    c58_guard1 = true;
  }

  if (c58_guard1) {
    chartInstance->c58_JITTransitionAnimation[7U] = 1U;
    sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE = 0.0;
    *chartInstance->c58_OUT_MON_TEST_ENABLE = false;
    covrtSigUpdateFcn(chartInstance->c58_covrtInstance, 656U, (real_T)
                      *chartInstance->c58_OUT_MON_TEST_ENABLE);
  }
}

const mxArray *sf_c58_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c58_nameCaptureInfo = NULL;
  c58_nameCaptureInfo = NULL;
  sf_mex_assign(&c58_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c58_nameCaptureInfo;
}

static boolean_T c58_emlrt_marshallIn(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c58_b_OUT_MON_TEST_ENABLE, const char_T
  *c58_identifier)
{
  emlrtMsgIdentifier c58_thisId;
  boolean_T c58_y;
  c58_thisId.fIdentifier = (const char_T *)c58_identifier;
  c58_thisId.fParent = NULL;
  c58_thisId.bParentIsCell = false;
  c58_y = c58_b_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c58_b_OUT_MON_TEST_ENABLE), &c58_thisId);
  sf_mex_destroy(&c58_b_OUT_MON_TEST_ENABLE);
  return c58_y;
}

static boolean_T c58_b_emlrt_marshallIn(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c58_u, const emlrtMsgIdentifier *c58_parentId)
{
  boolean_T c58_b;
  boolean_T c58_y;
  (void)chartInstance;
  sf_mex_import(c58_parentId, sf_mex_dup(c58_u), &c58_b, 1, 11, 0U, 0, 0U, 0);
  c58_y = c58_b;
  sf_mex_destroy(&c58_u);
  return c58_y;
}

static uint8_T c58_c_emlrt_marshallIn(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c58_b_is_active_c58_ECU_baseline_S, const
  char_T *c58_identifier)
{
  emlrtMsgIdentifier c58_thisId;
  uint8_T c58_y;
  c58_thisId.fIdentifier = (const char_T *)c58_identifier;
  c58_thisId.fParent = NULL;
  c58_thisId.bParentIsCell = false;
  c58_y = c58_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c58_b_is_active_c58_ECU_baseline_S), &c58_thisId);
  sf_mex_destroy(&c58_b_is_active_c58_ECU_baseline_S);
  return c58_y;
}

static uint8_T c58_d_emlrt_marshallIn(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c58_u, const emlrtMsgIdentifier *c58_parentId)
{
  uint8_T c58_b_u;
  uint8_T c58_y;
  (void)chartInstance;
  sf_mex_import(c58_parentId, sf_mex_dup(c58_u), &c58_b_u, 1, 3, 0U, 0, 0U, 0);
  c58_y = c58_b_u;
  sf_mex_destroy(&c58_u);
  return c58_y;
}

static uint32_T c58_e_emlrt_marshallIn(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c58_b_is_SET_MON_TEST_ENABLE, const char_T
  *c58_identifier)
{
  emlrtMsgIdentifier c58_thisId;
  uint32_T c58_y;
  c58_thisId.fIdentifier = (const char_T *)c58_identifier;
  c58_thisId.fParent = NULL;
  c58_thisId.bParentIsCell = false;
  c58_y = c58_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c58_b_is_SET_MON_TEST_ENABLE), &c58_thisId);
  sf_mex_destroy(&c58_b_is_SET_MON_TEST_ENABLE);
  return c58_y;
}

static uint32_T c58_f_emlrt_marshallIn(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c58_u, const emlrtMsgIdentifier *c58_parentId)
{
  uint32_T c58_b_u;
  uint32_T c58_y;
  (void)chartInstance;
  sf_mex_import(c58_parentId, sf_mex_dup(c58_u), &c58_b_u, 1, 7, 0U, 0, 0U, 0);
  c58_y = c58_b_u;
  sf_mex_destroy(&c58_u);
  return c58_y;
}

static const mxArray *c58_g_emlrt_marshallIn(SFc58_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c58_b_setSimStateSideEffectsInfo, const char_T
  *c58_identifier)
{
  emlrtMsgIdentifier c58_thisId;
  const mxArray *c58_y = NULL;
  c58_y = NULL;
  c58_thisId.fIdentifier = (const char_T *)c58_identifier;
  c58_thisId.fParent = NULL;
  c58_thisId.bParentIsCell = false;
  sf_mex_assign(&c58_y, c58_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c58_b_setSimStateSideEffectsInfo), &c58_thisId), true);
  sf_mex_destroy(&c58_b_setSimStateSideEffectsInfo);
  return c58_y;
}

static const mxArray *c58_h_emlrt_marshallIn(SFc58_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c58_u, const emlrtMsgIdentifier *c58_parentId)
{
  const mxArray *c58_y = NULL;
  (void)chartInstance;
  (void)c58_parentId;
  c58_y = NULL;
  sf_mex_assign(&c58_y, sf_mex_duplicatearraysafe(&c58_u), true);
  sf_mex_destroy(&c58_u);
  return c58_y;
}

static void c58_slStringInitializeDynamicBuffers
  (SFc58_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c58_init_sf_message_store_memory(SFc58_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c58_chart_data_browse_helper(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c58_ssIdNumber, const mxArray **c58_mxData, uint8_T
  *c58_isValueTooBig)
{
  real_T c58_d;
  real_T c58_d1;
  uint8_T c58_u;
  uint8_T c58_u1;
  boolean_T c58_b;
  boolean_T c58_b1;
  *c58_mxData = NULL;
  *c58_mxData = NULL;
  *c58_isValueTooBig = 0U;
  switch (c58_ssIdNumber) {
   case 63U:
    c58_b = *chartInstance->c58_IN_ENABLE;
    sf_mex_assign(c58_mxData, sf_mex_create("mxData", &c58_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 64U:
    c58_u = *chartInstance->c58_IN_OPMODE;
    sf_mex_assign(c58_mxData, sf_mex_create("mxData", &c58_u, 3, 0U, 0U, 0U, 0),
                  false);
    break;

   case 65U:
    c58_u1 = *chartInstance->c58_IN_FUELMODE;
    sf_mex_assign(c58_mxData, sf_mex_create("mxData", &c58_u1, 3, 0U, 0U, 0U, 0),
                  false);
    break;

   case 80U:
    sf_mex_assign(c58_mxData, sf_mex_create("mxData",
      chartInstance->c58_ENGINE_CTRL_address, 11, 0U, 0U, 0U, 0), false);
    break;

   case 90U:
    c58_b1 = *chartInstance->c58_OUT_MON_TEST_ENABLE;
    sf_mex_assign(c58_mxData, sf_mex_create("mxData", &c58_b1, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 96U:
    c58_d = *chartInstance->c58_IN_LOAD;
    sf_mex_assign(c58_mxData, sf_mex_create("mxData", &c58_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 101U:
    c58_d1 = *chartInstance->c58_IN_SPEED;
    sf_mex_assign(c58_mxData, sf_mex_create("mxData", &c58_d1, 0, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void c58_get_ENGINE_CTRL(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c58_dsmdiag_ENGINE_CTRL) {
    ssReadFromDataStore_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  }
}

static void c58_set_ENGINE_CTRL_legacy(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c58_dsmdiag_ENGINE_CTRL) {
    ssWriteToDataStore_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  }
}

static void c58_set_ENGINE_CTRL(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c58_dsmdiag_ENGINE_CTRL) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  }
}

static void c58_get_ENGINE_CTRL_element(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c58_elementIndex)
{
  if (chartInstance->c58_dsmdiag_ENGINE_CTRL) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 0, "ENGINE_CTRL",
      c58_elementIndex);
  }
}

static void c58_set_ENGINE_CTRL_element(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c58_elementIndex)
{
  if (chartInstance->c58_dsmdiag_ENGINE_CTRL) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 0, "ENGINE_CTRL",
      c58_elementIndex);
  }
}

static void init_dsm_address_info(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "ENGINE_CTRL",
    (void **)&chartInstance->c58_ENGINE_CTRL_address);
}

static void init_simulink_io_address(SFc58_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c58_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 5))[0U];
  chartInstance->c58_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c58_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c58_IN_ENABLE = (boolean_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c58_IN_OPMODE = (uint8_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c58_IN_FUELMODE = (uint8_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 2);
  chartInstance->c58_OUT_MON_TEST_ENABLE = (boolean_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 1);
  chartInstance->c58_IN_LOAD = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 3);
  chartInstance->c58_IN_SPEED = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 4);
  chartInstance->c58_dsmdiag_ENGINE_CTRL = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c58_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2461802105U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(646556915U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3152211055U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(1218329088U);
}

mxArray *sf_c58_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c58_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_LMEM_MON_TEST_ENABLE");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c58_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c58_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiB24GBgYAPSQIqBiQECWKF8RiQaIs4C5ysAcUllQSpIvLgo2TMFSOcl5oL5iaU"
    "Vnnlp+WDzLRgQ5rNhMZ8RyXxOqDgEfLCnSH9DmANIvweSfhYs+oWR9AtA+f6hIfG+/n7xIa7BIf"
    "Gufo5OPq4MsPCC0eT7S8GBMv0Q+wMI+EsGzV8gfmZxfGJySWZZanyyqUW8q3NofFJicWpOZl5qf"
    "PDg8Z8SWH8EAf8poflPCcV/wNjzDPEP8vRzh0Sir7+La7yTjzfDIIpHAwdi4lEWzZ+yKP4MdsWW"
    "UgeH/8Ko5D//AHDsuYW6+oAYVPOfElXij1D5IobmPzGI/7BG3ODwVxil/sKIMOr4S41Cf0kQ5S8"
    "hNH+B+CWpuQX5RYk5zvmleSWpRfGZhkjlCCP++pMRrf5khvJBbkstYcgvZkguQS7XDQi4jwnFfU"
    "wMqWUUhqtDhAOl9TQAfM9rOA=="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c58_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sFWh55G07DcBxq7DG74D2JE";
}

static void sf_opaque_initialize_c58_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c58_ECU_baseline_S((SFc58_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c58_ECU_baseline_S((SFc58_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c58_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c58_ECU_baseline_S((SFc58_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c58_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c58_ECU_baseline_S((SFc58_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c58_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c58_ECU_baseline_S((SFc58_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c58_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c58_ECU_baseline_S((SFc58_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c58_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c58_ECU_baseline_S((SFc58_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c58_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc58_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c58_ECU_baseline_S
      ((SFc58_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c58_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c58_ECU_baseline_S((SFc58_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c58_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c58_ECU_baseline_S((SFc58_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc58_ECU_baseline_S((SFc58_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c58_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c58_ECU_baseline_S((SFc58_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc58_ECU_baseline_S((SFc58_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c58_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [37] = {
    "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",
    "+1v/wO+4HsT",
    ""
  };

  static char newstr [2637] = "";
  newstr[0] = '\0';
  for (i = 0; i < 37; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c58_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c58_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(2581179138U));
  ssSetChecksum1(S,(4242368940U));
  ssSetChecksum2(S,(3191294874U));
  ssSetChecksum3(S,(3947696345U));
}

static void mdlRTW_c58_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c58_ECU_baseline_S(SimStruct *S)
{
  SFc58_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc58_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc58_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc58_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c58_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c58_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c58_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c58_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c58_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c58_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c58_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c58_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c58_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c58_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c58_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c58_ECU_baseline_S;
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
    chartInstance->c58_JITStateAnimation,
    chartInstance->c58_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c58_ECU_baseline_S(chartInstance);
}

void c58_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c58_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c58_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c58_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c58_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

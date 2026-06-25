/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c51_ECU_baseline_S.h"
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
#define c51_IN_CKECK                   (1U)
#define c51_IN_INIT                    (2U)
#define c51_IN_ACTION_1                (1U)
#define c51_IN_DELAY                   (2U)
#define c51_IN_READY                   (3U)
#define CALL_EVENT                     (-1)
#define c51_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c51_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c51_ECU_baseline_S(SFc51_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c51_ECU_baseline_S
  (SFc51_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c51_ECU_baseline_S(SFc51_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c51_ECU_baseline_S(SFc51_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c51_ECU_baseline_S
  (SFc51_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c51_ECU_baseline_S
  (SFc51_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c51_ECU_baseline_S(SFc51_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c51_ECU_baseline_S(SFc51_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c51_set_sim_state_side_effects_c51_ECU_baseline_S
  (SFc51_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c51_ECU_baseline_S(SFc51_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c51_ECU_baseline_S(SFc51_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c51_update_jit_animation_c51_ECU_baseline_S
  (SFc51_ECU_baseline_SInstanceStruct *chartInstance);
static void c51_do_animation_call_c51_ECU_baseline_S
  (SFc51_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c51_ECU_baseline_S
  (SFc51_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c51_ECU_baseline_S(SFc51_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c51_st);
static void c51_initialize_debuginfo_c51_ECU_baseline_S
  (SFc51_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc51_ECU_baseline_S(SFc51_ECU_baseline_SInstanceStruct *
  chartInstance);
static uint8_T c51_emlrt_marshallIn(SFc51_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c51_b_is_active_c51_ECU_baseline_S, const
  char_T *c51_identifier);
static uint8_T c51_b_emlrt_marshallIn(SFc51_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c51_u, const emlrtMsgIdentifier *c51_parentId);
static uint32_T c51_c_emlrt_marshallIn(SFc51_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c51_b_is_PRO, const char_T *c51_identifier);
static uint32_T c51_d_emlrt_marshallIn(SFc51_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c51_u, const emlrtMsgIdentifier *c51_parentId);
static const mxArray *c51_e_emlrt_marshallIn(SFc51_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c51_b_setSimStateSideEffectsInfo, const char_T
  *c51_identifier);
static const mxArray *c51_f_emlrt_marshallIn(SFc51_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c51_u, const emlrtMsgIdentifier *c51_parentId);
static void c51_slStringInitializeDynamicBuffers
  (SFc51_ECU_baseline_SInstanceStruct *chartInstance);
static void c51_init_sf_message_store_memory(SFc51_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c51_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c51_inData);
static void c51_g_emlrt_marshallIn(SFc51_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c51_u, const emlrtMsgIdentifier *c51_parentId,
  real_T c51_y[5000]);
static void c51_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c51_mxArrayInData, const char_T *c51_varName, void *c51_outData);
static void c51_chart_data_browse_helper(SFc51_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c51_ssIdNumber, const mxArray **c51_mxData, uint8_T
  *c51_isValueTooBig);
static void init_dsm_address_info(SFc51_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc51_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c51_ECU_baseline_S(SFc51_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c51_doSetSimStateSideEffects = 0U;
  chartInstance->c51_setSimStateSideEffectsInfo = NULL;
  chartInstance->c51_is_active_AFTER_RATED_SPEED_30S_GRU = 0U;
  chartInstance->c51_is_active_AFTER_RATED_SPEED_30S = 0U;
  chartInstance->c51_is_AFTER_RATED_SPEED_30S = c51_IN_NO_ACTIVE_CHILD;
  chartInstance->c51_is_active_PRO = 0U;
  chartInstance->c51_is_PRO = c51_IN_NO_ACTIVE_CHILD;
  chartInstance->c51_temporalCounter_i1 = 0U;
  chartInstance->c51_is_active_c51_ECU_baseline_S = 0U;
  c51_initialize_debuginfo_c51_ECU_baseline_S(chartInstance);
}

static void initialize_params_c51_ECU_baseline_S
  (SFc51_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c51_ECU_baseline_S(SFc51_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c51_ECU_baseline_S(SFc51_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c51_ECU_baseline_S
  (SFc51_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c51_b_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c51_c_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c51_d_postfixPredicateTree[1] = { 0 };

  static const int32_T c51_postfixPredicateTree[1] = { 0 };

  static const int32_T c51_relationalopEps[1] = { -1 };

  static const int32_T c51_relationalopType[1] = { 5 };

  static const int32_T c51_relopTxtEndIdx[1] = { 36 };

  static const int32_T c51_relopTxtStartIdx[1] = { 1 };

  static const uint32_T c51_b_transitionTxtEndIdx[2] = { 21U, 43U };

  static const uint32_T c51_b_transitionTxtStartIdx[2] = { 3U, 27U };

  static const uint32_T c51_c_transitionTxtEndIdx[2] = { 24U, 25U };

  static const uint32_T c51_c_transitionTxtStartIdx[2] = { 19U, 0U };

  static const uint32_T c51_d_transitionTxtEndIdx[1] = { 36U };

  static const uint32_T c51_d_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c51_transitionTxtEndIdx[1] = { 18U };

  static const uint32_T c51_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c51_b_decisionTxtEndIdx = 0U;
  static const uint32_T c51_b_decisionTxtStartIdx = 0U;
  static const uint32_T c51_c_decisionTxtEndIdx = 0U;
  static const uint32_T c51_c_decisionTxtStartIdx = 0U;
  static const uint32_T c51_d_decisionTxtEndIdx = 0U;
  static const uint32_T c51_d_decisionTxtStartIdx = 0U;
  static const uint32_T c51_decisionTxtEndIdx = 0U;
  static const uint32_T c51_decisionTxtStartIdx = 0U;
  static const uint32_T c51_e_decisionTxtEndIdx = 0U;
  static const uint32_T c51_e_decisionTxtStartIdx = 0U;
  static const uint32_T c51_f_decisionTxtEndIdx = 0U;
  static const uint32_T c51_f_decisionTxtStartIdx = 0U;
  static const uint32_T c51_g_decisionTxtEndIdx = 0U;
  static const uint32_T c51_g_decisionTxtStartIdx = 0U;
  static const uint32_T c51_h_decisionTxtEndIdx = 0U;
  static const uint32_T c51_h_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c51_chart_data_browse_helper);
  chartInstance->c51_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c51_RuntimeVar,
    &chartInstance->c51_IsDebuggerActive,
    &chartInstance->c51_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c51_mlFcnLineNumber, &chartInstance->c51_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c51_covrtInstance, 8U, 1U, 6U,
    1931U);
  covrtChartInitFcn(chartInstance->c51_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c51_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c51_decisionTxtStartIdx, &c51_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c51_covrtInstance, 1U, 2U, true, false, false,
                    0U, &c51_b_decisionTxtStartIdx, &c51_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c51_covrtInstance, 2U, 1U, false, false,
                    false, 0U, &c51_c_decisionTxtStartIdx,
                    &c51_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c51_covrtInstance, 3U, 3U, true, true, false,
                    0U, &c51_d_decisionTxtStartIdx, &c51_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c51_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c51_e_decisionTxtStartIdx,
                    &c51_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c51_covrtInstance, 5U, 0U, false, false,
                    false, 0U, &c51_f_decisionTxtStartIdx,
                    &c51_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c51_covrtInstance, 6U, 0U, false, false,
                    false, 0U, &c51_g_decisionTxtStartIdx,
                    &c51_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c51_covrtInstance, 7U, 0U, false, false,
                    false, 0U, &c51_h_decisionTxtStartIdx,
                    &c51_h_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c51_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c51_covrtInstance, 1U, 1,
                    c51_transitionTxtStartIdx, c51_transitionTxtEndIdx, 1U,
                    c51_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c51_covrtInstance, 3U, 2,
                    c51_b_transitionTxtStartIdx, c51_b_transitionTxtEndIdx, 3U,
                    c51_b_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c51_covrtInstance, 2U, 2,
                    c51_c_transitionTxtStartIdx, c51_c_transitionTxtEndIdx, 3U,
                    c51_c_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c51_covrtInstance, 4U, 1,
                    c51_d_transitionTxtStartIdx, c51_d_transitionTxtEndIdx, 1U,
                    c51_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c51_covrtInstance, 4U, 1,
    c51_relopTxtStartIdx, c51_relopTxtEndIdx, c51_relationalopEps,
    c51_relationalopType);
  covrtTransInitFcn(chartInstance->c51_covrtInstance, 5U, 0, NULL, NULL, 0U,
                    NULL);
}

static void mdl_cleanup_runtime_resources_c51_ECU_baseline_S
  (SFc51_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c51_RuntimeVar);
  sf_mex_destroy(&chartInstance->c51_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c51_covrtInstance);
}

static void enable_c51_ECU_baseline_S(SFc51_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c51_ECU_baseline_S(SFc51_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c51_set_sim_state_side_effects_c51_ECU_baseline_S
  (SFc51_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c51_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c51_is_PRO == c51_IN_DELAY) && (sf_mex_sub
         (chartInstance->c51_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 7) == 0.0)) {
      chartInstance->c51_temporalCounter_i1 = 0U;
    }

    chartInstance->c51_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c51_ECU_baseline_S(SFc51_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c51_d;
  boolean_T c51_b_out;
  boolean_T c51_b_temp;
  boolean_T c51_c_out;
  boolean_T c51_d_out;
  boolean_T c51_out;
  boolean_T c51_temp;
  c51_set_sim_state_side_effects_c51_ECU_baseline_S(chartInstance);
  chartInstance->c51_JITTransitionAnimation[0] = 0U;
  chartInstance->c51_JITTransitionAnimation[1] = 0U;
  chartInstance->c51_JITTransitionAnimation[2] = 0U;
  chartInstance->c51_JITTransitionAnimation[3] = 0U;
  chartInstance->c51_JITTransitionAnimation[4] = 0U;
  chartInstance->c51_JITTransitionAnimation[5] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c51_covrtInstance, 650U,
                    *chartInstance->c51_AI_SPEED);
  if (chartInstance->c51_temporalCounter_i1 < MAX_uint32_T) {
    chartInstance->c51_temporalCounter_i1++;
  }

  chartInstance->c51_sfEvent = c51_event_Timer;
  if (chartInstance->c51_is_active_c51_ECU_baseline_S == 0U) {
    chartInstance->c51_is_active_c51_ECU_baseline_S = 1U;
    chartInstance->c51_is_active_AFTER_RATED_SPEED_30S_GRU = 1U;
    chartInstance->c51_is_active_AFTER_RATED_SPEED_30S = 1U;
    chartInstance->c51_JITTransitionAnimation[0U] = 1U;
    chartInstance->c51_is_AFTER_RATED_SPEED_30S = c51_IN_INIT;
    sECU_baseline_SLocalData.m_m_AFTER_30S_RATED = false;
  } else {
    switch (chartInstance->c51_is_AFTER_RATED_SPEED_30S) {
     case c51_IN_CKECK:
      covrtDecUpdateFcn(chartInstance->c51_covrtInstance, 4U, 1, 0, c51_IN_CKECK);
      c51_temp = covrtCondUpdateFcn(chartInstance->c51_covrtInstance, 5U, 3U, 0,
        (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
      if (!c51_temp) {
        c51_temp = covrtCondUpdateFcn(chartInstance->c51_covrtInstance, 5U, 3U,
          1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
      }

      c51_b_out = covrtTransitionDecUpdateFcn(chartInstance->c51_covrtInstance,
        5U, 3U, 0U, c51_temp != 0U);
      if (c51_b_out) {
        chartInstance->c51_JITTransitionAnimation[3U] = 1U;
        switch (chartInstance->c51_is_PRO) {
         case c51_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c51_covrtInstance, 4U, 3, 1,
                            c51_IN_ACTION_1);
          chartInstance->c51_is_PRO = c51_IN_NO_ACTIVE_CHILD;
          break;

         case c51_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c51_covrtInstance, 4U, 3, 1,
                            c51_IN_DELAY);
          chartInstance->c51_is_PRO = c51_IN_NO_ACTIVE_CHILD;
          break;

         case c51_IN_READY:
          covrtDecUpdateFcn(chartInstance->c51_covrtInstance, 4U, 3, 1,
                            c51_IN_READY);
          chartInstance->c51_is_PRO = c51_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c51_covrtInstance, 4U, 3, 1, 0);
          chartInstance->c51_is_PRO = c51_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c51_is_active_PRO = 0U;
        chartInstance->c51_is_AFTER_RATED_SPEED_30S = c51_IN_NO_ACTIVE_CHILD;
        chartInstance->c51_is_AFTER_RATED_SPEED_30S = c51_IN_INIT;
        sECU_baseline_SLocalData.m_m_AFTER_30S_RATED = false;
      } else {
        switch (chartInstance->c51_is_PRO) {
         case c51_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c51_covrtInstance, 4U, 3, 0,
                            c51_IN_ACTION_1);
          break;

         case c51_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c51_covrtInstance, 4U, 3, 0,
                            c51_IN_DELAY);
          sf_temporal_value_range_check_min(chartInstance->S, 923U, (real_T)
            (uint32_T)(30 * TICK_100), 0.0);
          c51_b_temp = covrtCondUpdateFcn(chartInstance->c51_covrtInstance, 5U,
            2U, 0, (chartInstance->c51_sfEvent == c51_event_Timer) != 0U);
          if (c51_b_temp) {
            c51_b_temp = covrtCondUpdateFcn(chartInstance->c51_covrtInstance, 5U,
              2U, 1, (chartInstance->c51_temporalCounter_i1 >= (uint32_T)(30 *
              TICK_100)) != 0U);
          }

          c51_d_out = covrtTransitionDecUpdateFcn
            (chartInstance->c51_covrtInstance, 5U, 2U, 0U, c51_b_temp != 0U);
          if (c51_d_out) {
            chartInstance->c51_JITTransitionAnimation[2U] = 1U;
            chartInstance->c51_is_PRO = c51_IN_NO_ACTIVE_CHILD;
            chartInstance->c51_is_PRO = c51_IN_ACTION_1;
            sECU_baseline_SLocalData.m_m_AFTER_30S_RATED = true;
          }
          break;

         case c51_IN_READY:
          covrtDecUpdateFcn(chartInstance->c51_covrtInstance, 4U, 3, 0,
                            c51_IN_READY);
          c51_d = (*chartInstance->c51_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 928U, 14, 5, 0U, (int32_T)DEF_RATED_SPEED, 0,
             4999)];
          c51_c_out = covrtTransitionDecUpdateFcn
            (chartInstance->c51_covrtInstance, 5U, 4U, 0U, covrtCondUpdateFcn
             (chartInstance->c51_covrtInstance, 5U, 4U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c51_covrtInstance, 5U,
               4U, 0U, *chartInstance->c51_AI_SPEED, c51_d, -1, 5U,
               *chartInstance->c51_AI_SPEED >= c51_d) != 0U) != 0U);
          if (c51_c_out) {
            chartInstance->c51_JITTransitionAnimation[4U] = 1U;
            chartInstance->c51_is_PRO = c51_IN_NO_ACTIVE_CHILD;
            chartInstance->c51_is_PRO = c51_IN_DELAY;
            chartInstance->c51_temporalCounter_i1 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c51_covrtInstance, 4U, 3, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c51_is_PRO = c51_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
      break;

     case c51_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c51_covrtInstance, 4U, 1, 0, c51_IN_INIT);
      c51_out = covrtTransitionDecUpdateFcn(chartInstance->c51_covrtInstance, 5U,
        1U, 0U, covrtCondUpdateFcn(chartInstance->c51_covrtInstance, 5U, 1U, 0,
        (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U) != 0U);
      if (c51_out) {
        chartInstance->c51_JITTransitionAnimation[1U] = 1U;
        chartInstance->c51_is_AFTER_RATED_SPEED_30S = c51_IN_NO_ACTIVE_CHILD;
        chartInstance->c51_is_AFTER_RATED_SPEED_30S = c51_IN_CKECK;
        chartInstance->c51_is_active_PRO = 1U;
        chartInstance->c51_JITTransitionAnimation[5U] = 1U;
        chartInstance->c51_is_PRO = c51_IN_READY;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c51_covrtInstance, 4U, 1, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c51_is_AFTER_RATED_SPEED_30S = c51_IN_NO_ACTIVE_CHILD;
      break;
    }
  }

  c51_update_jit_animation_c51_ECU_baseline_S(chartInstance);
  c51_do_animation_call_c51_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c51_ECU_baseline_S(SFc51_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c51_update_jit_animation_c51_ECU_baseline_S
  (SFc51_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c51_JITStateAnimation[0U] = (uint8_T)(chartInstance->c51_is_PRO
    == c51_IN_READY);
  chartInstance->c51_JITStateAnimation[1U] = (uint8_T)(chartInstance->c51_is_PRO
    == c51_IN_ACTION_1);
  chartInstance->c51_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c51_is_active_PRO == 1U);
  chartInstance->c51_JITStateAnimation[3U] = (uint8_T)(chartInstance->c51_is_PRO
    == c51_IN_DELAY);
  chartInstance->c51_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c51_is_AFTER_RATED_SPEED_30S == c51_IN_INIT);
  chartInstance->c51_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c51_is_active_AFTER_RATED_SPEED_30S == 1U);
  chartInstance->c51_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c51_is_AFTER_RATED_SPEED_30S == c51_IN_CKECK);
  chartInstance->c51_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c51_is_active_AFTER_RATED_SPEED_30S_GRU == 1U);
}

static void c51_do_animation_call_c51_ECU_baseline_S
  (SFc51_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c51_ECU_baseline_S
  (SFc51_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c51_b_y = NULL;
  const mxArray *c51_c_y = NULL;
  const mxArray *c51_d_y = NULL;
  const mxArray *c51_e_y = NULL;
  const mxArray *c51_f_y = NULL;
  const mxArray *c51_g_y = NULL;
  const mxArray *c51_h_y = NULL;
  const mxArray *c51_st;
  const mxArray *c51_y = NULL;
  c51_st = NULL;
  c51_st = NULL;
  c51_y = NULL;
  sf_mex_assign(&c51_y, sf_mex_createcellmatrix(7, 1), false);
  c51_b_y = NULL;
  sf_mex_assign(&c51_b_y, sf_mex_create("y",
    &chartInstance->c51_is_active_c51_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c51_y, 0, c51_b_y);
  c51_c_y = NULL;
  sf_mex_assign(&c51_c_y, sf_mex_create("y", &chartInstance->c51_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c51_y, 1, c51_c_y);
  c51_d_y = NULL;
  sf_mex_assign(&c51_d_y, sf_mex_create("y",
    &chartInstance->c51_is_active_AFTER_RATED_SPEED_30S, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c51_y, 2, c51_d_y);
  c51_e_y = NULL;
  sf_mex_assign(&c51_e_y, sf_mex_create("y",
    &chartInstance->c51_is_active_AFTER_RATED_SPEED_30S_GRU, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c51_y, 3, c51_e_y);
  c51_f_y = NULL;
  sf_mex_assign(&c51_f_y, sf_mex_create("y", &chartInstance->c51_is_PRO, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c51_y, 4, c51_f_y);
  c51_g_y = NULL;
  sf_mex_assign(&c51_g_y, sf_mex_create("y",
    &chartInstance->c51_is_AFTER_RATED_SPEED_30S, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c51_y, 5, c51_g_y);
  c51_h_y = NULL;
  sf_mex_assign(&c51_h_y, sf_mex_create("y",
    &chartInstance->c51_temporalCounter_i1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c51_y, 6, c51_h_y);
  sf_mex_assign(&c51_st, c51_y, false);
  return c51_st;
}

static void set_sim_state_c51_ECU_baseline_S(SFc51_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c51_st)
{
  const mxArray *c51_u;
  c51_u = sf_mex_dup(c51_st);
  chartInstance->c51_is_active_c51_ECU_baseline_S = c51_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c51_u, 0)),
     "is_active_c51_ECU_baseline_S");
  chartInstance->c51_is_active_PRO = c51_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c51_u, 1)), "is_active_PRO");
  chartInstance->c51_is_active_AFTER_RATED_SPEED_30S = c51_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c51_u, 2)),
     "is_active_AFTER_RATED_SPEED_30S");
  chartInstance->c51_is_active_AFTER_RATED_SPEED_30S_GRU = c51_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c51_u, 3)),
     "is_active_AFTER_RATED_SPEED_30S_GRU");
  chartInstance->c51_is_PRO = c51_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c51_u, 4)), "is_PRO");
  chartInstance->c51_is_AFTER_RATED_SPEED_30S = c51_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c51_u, 5)),
     "is_AFTER_RATED_SPEED_30S");
  chartInstance->c51_temporalCounter_i1 = c51_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c51_u, 6)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c51_setSimStateSideEffectsInfo,
                c51_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c51_u, 7)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c51_u);
  chartInstance->c51_doSetSimStateSideEffects = 1U;
  c51_update_jit_animation_c51_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c51_st);
}

static void c51_initialize_debuginfo_c51_ECU_baseline_S
  (SFc51_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c51_sv[1] = { "CPARA" };

  uint32_T c51_uv[1];
  uint32_T c51_uv1[1];
  void *c51_rv[1];
  void *c51_rv1[1];
  void *c51_rv2[1];
  c51_rv[0] = (void *)&c51_sf_marshallIn_matrix5000_real_T;
  c51_rv1[0] = (void *)&c51_sf_marshallOut_matrix5000_real_T;
  c51_rv2[0] = (void *)chartInstance->c51_CPARA;
  c51_uv[0] = 0U;
  c51_uv1[0] = 0U;
  sfListenerPushScopeForChartJitOff(chartInstance->c51_RuntimeVar, 0U, 1U,
    c51_sv, c51_uv, &c51_rv2[0U], &c51_rv1[0U], &c51_rv[0U], c51_uv1);
}

static void initSimStructsc51_ECU_baseline_S(SFc51_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c51_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c51_nameCaptureInfo = NULL;
  c51_nameCaptureInfo = NULL;
  sf_mex_assign(&c51_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c51_nameCaptureInfo;
}

static uint8_T c51_emlrt_marshallIn(SFc51_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c51_b_is_active_c51_ECU_baseline_S, const
  char_T *c51_identifier)
{
  emlrtMsgIdentifier c51_thisId;
  uint8_T c51_y;
  c51_thisId.fIdentifier = (const char_T *)c51_identifier;
  c51_thisId.fParent = NULL;
  c51_thisId.bParentIsCell = false;
  c51_y = c51_b_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c51_b_is_active_c51_ECU_baseline_S), &c51_thisId);
  sf_mex_destroy(&c51_b_is_active_c51_ECU_baseline_S);
  return c51_y;
}

static uint8_T c51_b_emlrt_marshallIn(SFc51_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c51_u, const emlrtMsgIdentifier *c51_parentId)
{
  uint8_T c51_b_u;
  uint8_T c51_y;
  (void)chartInstance;
  sf_mex_import(c51_parentId, sf_mex_dup(c51_u), &c51_b_u, 1, 3, 0U, 0, 0U, 0);
  c51_y = c51_b_u;
  sf_mex_destroy(&c51_u);
  return c51_y;
}

static uint32_T c51_c_emlrt_marshallIn(SFc51_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c51_b_is_PRO, const char_T *c51_identifier)
{
  emlrtMsgIdentifier c51_thisId;
  uint32_T c51_y;
  c51_thisId.fIdentifier = (const char_T *)c51_identifier;
  c51_thisId.fParent = NULL;
  c51_thisId.bParentIsCell = false;
  c51_y = c51_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c51_b_is_PRO),
    &c51_thisId);
  sf_mex_destroy(&c51_b_is_PRO);
  return c51_y;
}

static uint32_T c51_d_emlrt_marshallIn(SFc51_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c51_u, const emlrtMsgIdentifier *c51_parentId)
{
  uint32_T c51_b_u;
  uint32_T c51_y;
  (void)chartInstance;
  sf_mex_import(c51_parentId, sf_mex_dup(c51_u), &c51_b_u, 1, 7, 0U, 0, 0U, 0);
  c51_y = c51_b_u;
  sf_mex_destroy(&c51_u);
  return c51_y;
}

static const mxArray *c51_e_emlrt_marshallIn(SFc51_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c51_b_setSimStateSideEffectsInfo, const char_T
  *c51_identifier)
{
  emlrtMsgIdentifier c51_thisId;
  const mxArray *c51_y = NULL;
  c51_y = NULL;
  c51_thisId.fIdentifier = (const char_T *)c51_identifier;
  c51_thisId.fParent = NULL;
  c51_thisId.bParentIsCell = false;
  sf_mex_assign(&c51_y, c51_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c51_b_setSimStateSideEffectsInfo), &c51_thisId), true);
  sf_mex_destroy(&c51_b_setSimStateSideEffectsInfo);
  return c51_y;
}

static const mxArray *c51_f_emlrt_marshallIn(SFc51_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c51_u, const emlrtMsgIdentifier *c51_parentId)
{
  const mxArray *c51_y = NULL;
  (void)chartInstance;
  (void)c51_parentId;
  c51_y = NULL;
  sf_mex_assign(&c51_y, sf_mex_duplicatearraysafe(&c51_u), true);
  sf_mex_destroy(&c51_u);
  return c51_y;
}

static void c51_slStringInitializeDynamicBuffers
  (SFc51_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c51_init_sf_message_store_memory(SFc51_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c51_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c51_inData)
{
  SFc51_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c51_mxArrayOutData;
  const mxArray *c51_y = NULL;
  real_T c51_u[5000];
  int32_T c51_i;
  chartInstance = (SFc51_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c51_mxArrayOutData = NULL;
  c51_mxArrayOutData = NULL;
  for (c51_i = 0; c51_i < 5000; c51_i++) {
    c51_u[c51_i] = (*(real_T (*)[5000])c51_inData)[c51_i];
  }

  c51_y = NULL;
  sf_mex_assign(&c51_y, sf_mex_create("y", c51_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c51_mxArrayOutData, c51_y, false);
  return c51_mxArrayOutData;
}

static void c51_g_emlrt_marshallIn(SFc51_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c51_u, const emlrtMsgIdentifier *c51_parentId,
  real_T c51_y[5000])
{
  real_T c51_dv[5000];
  int32_T c51_i;
  (void)chartInstance;
  sf_mex_import(c51_parentId, sf_mex_dup(c51_u), c51_dv, 1, 0, 0U, 1, 0U, 1,
                5000);
  for (c51_i = 0; c51_i < 5000; c51_i++) {
    c51_y[c51_i] = c51_dv[c51_i];
  }

  sf_mex_destroy(&c51_u);
}

static void c51_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c51_mxArrayInData, const char_T *c51_varName, void *c51_outData)
{
  SFc51_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c51_thisId;
  const mxArray *c51_b_CPARA;
  real_T c51_y[5000];
  int32_T c51_i;
  const char_T *c51_identifier;
  chartInstance = (SFc51_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c51_b_CPARA = sf_mex_dup(c51_mxArrayInData);
  c51_identifier = c51_varName;
  c51_thisId.fIdentifier = (const char_T *)c51_identifier;
  c51_thisId.fParent = NULL;
  c51_thisId.bParentIsCell = false;
  c51_g_emlrt_marshallIn(chartInstance, sf_mex_dup(c51_b_CPARA), &c51_thisId,
    c51_y);
  sf_mex_destroy(&c51_b_CPARA);
  for (c51_i = 0; c51_i < 5000; c51_i++) {
    (*(real_T (*)[5000])c51_outData)[c51_i] = c51_y[c51_i];
  }

  sf_mex_destroy(&c51_mxArrayInData);
}

static void c51_chart_data_browse_helper(SFc51_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c51_ssIdNumber, const mxArray **c51_mxData, uint8_T
  *c51_isValueTooBig)
{
  real_T c51_d;
  *c51_mxData = NULL;
  *c51_mxData = NULL;
  *c51_isValueTooBig = 0U;
  if (c51_ssIdNumber == 920U) {
    c51_d = *chartInstance->c51_AI_SPEED;
    sf_mex_assign(c51_mxData, sf_mex_create("mxData", &c51_d, 0, 0U, 0U, 0U, 0),
                  false);
  }
}

static void init_dsm_address_info(SFc51_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc51_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c51_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 1))[0U];
  chartInstance->c51_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c51_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c51_AI_SPEED = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  get_CPARA_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c51_CPARA);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c51_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(3382373995U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(1659954858U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(1611973197U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(3304677383U);
}

mxArray *sf_c51_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c51_ECU_baseline_S_jit_fallback_info(void)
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

mxArray *sf_c51_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c51_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiD2YGdgYAPSHEDMxAABrFA+IxCzQ2mIOAtcXAGISyoLUkHixUXJnilAOi8xF8x"
    "PLK3wzEvLB5tvwYAwnw2L+YxI5nNCxSFAwYEy/RD/BSDpZ8GiXwZJvwCUn1kcn5hcklmWGp9sah"
    "jv6hwan5RYnJqTmZcaHwwzF0YPmP8+9ID1OxDwHy+a/3hR/BcQ5D9Y/KPQ60BMfMmj+UcexT+Ob"
    "iGuQfFBjiGuLvHBAa5A0tggeHD4zwDivwgC/lNG858yYf/FuweFMlAvXSpRJV1aEPAnG5o/2SD+"
    "BCfIQeEPaHr0IOAPCTR/SED8gTWiqOMvNcr8FVBAlL+E0PwF4pek5hbkFyXmOOeX5pWkFsVnGiL"
    "8A1KMrx5hRKtHmKF8kNtSSxjyixmSS5DLbQMC7mNCcR8TQ2oZheEq0EthffPBHgDZcFyh"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c51_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sxYME4Bf39L6eR1CzzbBQTH";
}

static void sf_opaque_initialize_c51_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c51_ECU_baseline_S((SFc51_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c51_ECU_baseline_S((SFc51_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c51_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c51_ECU_baseline_S((SFc51_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c51_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c51_ECU_baseline_S((SFc51_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c51_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c51_ECU_baseline_S((SFc51_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c51_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c51_ECU_baseline_S((SFc51_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c51_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c51_ECU_baseline_S((SFc51_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c51_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc51_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c51_ECU_baseline_S
      ((SFc51_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c51_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c51_ECU_baseline_S((SFc51_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c51_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c51_ECU_baseline_S((SFc51_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc51_ECU_baseline_S((SFc51_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c51_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c51_ECU_baseline_S((SFc51_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc51_ECU_baseline_S((SFc51_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c51_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [37] = {
    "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",
    "jrjlrMunjj19Kmx9vn/AdoQdBM=",
    ""
  };

  static char newstr [2653] = "";
  newstr[0] = '\0';
  for (i = 0; i < 37; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c51_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c51_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(4051174555U));
  ssSetChecksum1(S,(1213103048U));
  ssSetChecksum2(S,(2319147916U));
  ssSetChecksum3(S,(258005143U));
}

static void mdlRTW_c51_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c51_ECU_baseline_S(SimStruct *S)
{
  SFc51_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc51_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc51_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc51_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c51_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c51_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c51_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c51_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c51_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c51_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c51_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c51_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c51_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c51_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c51_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c51_ECU_baseline_S;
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
    chartInstance->c51_JITStateAnimation,
    chartInstance->c51_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c51_ECU_baseline_S(chartInstance);
}

void c51_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c51_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c51_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c51_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c51_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

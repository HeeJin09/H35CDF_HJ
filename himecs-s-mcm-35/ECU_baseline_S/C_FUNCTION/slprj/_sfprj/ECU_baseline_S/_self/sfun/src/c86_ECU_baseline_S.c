/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c86_ECU_baseline_S.h"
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
#define c86_IN_INIT                    (1U)
#define c86_IN_WAIT                    (2U)
#define CALL_EVENT                     (-1)
#define c86_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c86_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c86_ECU_baseline_S(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c86_ECU_baseline_S
  (SFc86_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c86_ECU_baseline_S(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c86_ECU_baseline_S(SFc86_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c86_ECU_baseline_S
  (SFc86_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c86_ECU_baseline_S
  (SFc86_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c86_ECU_baseline_S(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c86_ECU_baseline_S(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c86_set_sim_state_side_effects_c86_ECU_baseline_S
  (SFc86_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c86_ECU_baseline_S(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c86_ECU_baseline_S(SFc86_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c86_update_jit_animation_c86_ECU_baseline_S
  (SFc86_ECU_baseline_SInstanceStruct *chartInstance);
static void c86_do_animation_call_c86_ECU_baseline_S
  (SFc86_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c86_ECU_baseline_S
  (SFc86_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c86_ECU_baseline_S(SFc86_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c86_st);
static void c86_initialize_debuginfo_c86_ECU_baseline_S
  (SFc86_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc86_ECU_baseline_S(SFc86_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c86_enter_atomic_INIT(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance);
static real_T c86_emlrt_marshallIn(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c86_b_AO_MAIN_GAS_PR_CTRL_SET_2, const char_T
  *c86_identifier);
static real_T c86_b_emlrt_marshallIn(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c86_u, const emlrtMsgIdentifier *c86_parentId);
static boolean_T c86_c_emlrt_marshallIn(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c86_b_STOP_SIG, const char_T *c86_identifier);
static boolean_T c86_d_emlrt_marshallIn(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c86_u, const emlrtMsgIdentifier *c86_parentId);
static uint8_T c86_e_emlrt_marshallIn(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c86_b_is_active_c86_ECU_baseline_S, const
  char_T *c86_identifier);
static uint8_T c86_f_emlrt_marshallIn(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c86_u, const emlrtMsgIdentifier *c86_parentId);
static uint32_T c86_g_emlrt_marshallIn(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c86_b_is_STOP_SIG, const char_T *c86_identifier);
static uint32_T c86_h_emlrt_marshallIn(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c86_u, const emlrtMsgIdentifier *c86_parentId);
static const mxArray *c86_i_emlrt_marshallIn(SFc86_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c86_b_setSimStateSideEffectsInfo, const char_T
  *c86_identifier);
static const mxArray *c86_j_emlrt_marshallIn(SFc86_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c86_u, const emlrtMsgIdentifier *c86_parentId);
static void c86_slStringInitializeDynamicBuffers
  (SFc86_ECU_baseline_SInstanceStruct *chartInstance);
static void c86_init_sf_message_store_memory(SFc86_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c86_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c86_inData);
static void c86_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c86_mxArrayInData, const char_T *c86_varName, void *c86_outData);
static const mxArray *c86_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c86_inData);
static void c86_k_emlrt_marshallIn(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c86_u, const emlrtMsgIdentifier *c86_parentId,
  real_T c86_y[5000]);
static void c86_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c86_mxArrayInData, const char_T *c86_varName, void *c86_outData);
static void c86_chart_data_browse_helper(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c86_ssIdNumber, const mxArray **c86_mxData, uint8_T
  *c86_isValueTooBig);
static void init_dsm_address_info(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c86_ECU_baseline_S(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c86_doSetSimStateSideEffects = 0U;
  chartInstance->c86_setSimStateSideEffectsInfo = NULL;
  chartInstance->c86_is_active_Model_Var = 0U;
  chartInstance->c86_is_Model_Var = c86_IN_NO_ACTIVE_CHILD;
  chartInstance->c86_temporalCounter_i1 = 0U;
  chartInstance->c86_is_active_STOP_SIG = 0U;
  chartInstance->c86_is_STOP_SIG = c86_IN_NO_ACTIVE_CHILD;
  chartInstance->c86_is_active_c86_ECU_baseline_S = 0U;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    *chartInstance->c86_STOP_SIG = false;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 2) == 0) {
    *chartInstance->c86_AO_MAIN_GAS_PR_CTRL_SET_2 = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 3) == 0) {
    *chartInstance->c86_RATED_POWER = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 4) == 0) {
    *chartInstance->c86_ENGINE_TYPE = 0.0;
  }

  covrtSigUpdateFcn(chartInstance->c86_covrtInstance, 658U, (real_T)
                    *chartInstance->c86_STOP_SIG);
  covrtSigUpdateFcn(chartInstance->c86_covrtInstance, 659U,
                    *chartInstance->c86_AO_MAIN_GAS_PR_CTRL_SET_2);
  covrtSigUpdateFcn(chartInstance->c86_covrtInstance, 660U,
                    *chartInstance->c86_RATED_POWER);
  covrtSigUpdateFcn(chartInstance->c86_covrtInstance, 661U,
                    *chartInstance->c86_ENGINE_TYPE);
  c86_initialize_debuginfo_c86_ECU_baseline_S(chartInstance);
}

static void initialize_params_c86_ECU_baseline_S
  (SFc86_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c86_ECU_baseline_S(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c86_ECU_baseline_S(SFc86_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c86_ECU_baseline_S
  (SFc86_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c86_b_postfixPredicateTree[6] = { 0, 1, -2, 2, -2, -1 };

  static const int32_T c86_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c86_c_postfixPredicateTree[3] = { 0, 1, -3 };

  static const uint32_T c86_b_transitionTxtEndIdx[3] = { 23U, 41U, 62U };

  static const uint32_T c86_b_transitionTxtStartIdx[3] = { 4U, 29U, 48U };

  static const uint32_T c86_transitionTxtEndIdx[3] = { 21U, 40U, 61U };

  static const uint32_T c86_transitionTxtStartIdx[3] = { 2U, 27U, 47U };

  static const uint32_T c86_c_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c86_c_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c86_b_decisionTxtEndIdx = 0U;
  static const uint32_T c86_b_decisionTxtStartIdx = 0U;
  static const uint32_T c86_c_decisionTxtEndIdx = 0U;
  static const uint32_T c86_c_decisionTxtStartIdx = 0U;
  static const uint32_T c86_d_decisionTxtEndIdx = 0U;
  static const uint32_T c86_d_decisionTxtStartIdx = 0U;
  static const uint32_T c86_decisionTxtEndIdx = 0U;
  static const uint32_T c86_decisionTxtStartIdx = 0U;
  static const uint32_T c86_e_decisionTxtEndIdx = 0U;
  static const uint32_T c86_e_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c86_chart_data_browse_helper);
  chartInstance->c86_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c86_RuntimeVar,
    &chartInstance->c86_IsDebuggerActive,
    &chartInstance->c86_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c86_mlFcnLineNumber, &chartInstance->c86_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c86_covrtInstance, 5U, 1U, 5U,
    1960U);
  covrtChartInitFcn(chartInstance->c86_covrtInstance, 2U, false, false, false);
  covrtStateInitFcn(chartInstance->c86_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c86_decisionTxtStartIdx, &c86_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c86_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c86_b_decisionTxtStartIdx,
                    &c86_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c86_covrtInstance, 2U, 2U, true, false, false,
                    0U, &c86_c_decisionTxtStartIdx, &c86_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c86_covrtInstance, 3U, 0U, false, false,
                    false, 0U, &c86_d_decisionTxtStartIdx,
                    &c86_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c86_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c86_e_decisionTxtStartIdx,
                    &c86_e_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c86_covrtInstance, 2U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c86_covrtInstance, 0U, 3,
                    c86_transitionTxtStartIdx, c86_transitionTxtEndIdx, 5U,
                    c86_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c86_covrtInstance, 1U, 3,
                    c86_b_transitionTxtStartIdx, c86_b_transitionTxtEndIdx, 6U,
                    c86_b_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c86_covrtInstance, 3U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c86_covrtInstance, 4U, 2,
                    c86_c_transitionTxtStartIdx, c86_c_transitionTxtEndIdx, 3U,
                    c86_c_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c86_ECU_baseline_S
  (SFc86_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c86_RuntimeVar);
  sf_mex_destroy(&chartInstance->c86_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c86_covrtInstance);
}

static void enable_c86_ECU_baseline_S(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c86_ECU_baseline_S(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c86_set_sim_state_side_effects_c86_ECU_baseline_S
  (SFc86_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c86_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c86_is_Model_Var == c86_IN_INIT) && (sf_mex_sub
         (chartInstance->c86_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 6) == 0.0)) {
      chartInstance->c86_temporalCounter_i1 = 0U;
    }

    chartInstance->c86_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c86_ECU_baseline_S(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c86_b_out;
  boolean_T c86_b_temp;
  boolean_T c86_c_out;
  boolean_T c86_c_temp;
  boolean_T c86_d_temp;
  boolean_T c86_e_temp;
  boolean_T c86_out;
  boolean_T c86_temp;
  c86_set_sim_state_side_effects_c86_ECU_baseline_S(chartInstance);
  chartInstance->c86_JITTransitionAnimation[0] = 0U;
  chartInstance->c86_JITTransitionAnimation[1] = 0U;
  chartInstance->c86_JITTransitionAnimation[2] = 0U;
  chartInstance->c86_JITTransitionAnimation[3] = 0U;
  chartInstance->c86_JITTransitionAnimation[4] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  if (chartInstance->c86_temporalCounter_i1 < 1U) {
    chartInstance->c86_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c86_temporalCounter_i1 + 1U);
  }

  chartInstance->c86_sfEvent = c86_event_Timer;
  if (chartInstance->c86_is_active_c86_ECU_baseline_S == 0U) {
    chartInstance->c86_is_active_c86_ECU_baseline_S = 1U;
    chartInstance->c86_is_active_STOP_SIG = 1U;
    chartInstance->c86_JITTransitionAnimation[2U] = 1U;
    chartInstance->c86_is_STOP_SIG = c86_IN_INIT;
    *chartInstance->c86_STOP_SIG = false;
    covrtSigUpdateFcn(chartInstance->c86_covrtInstance, 658U, (real_T)
                      *chartInstance->c86_STOP_SIG);
    chartInstance->c86_is_active_Model_Var = 1U;
    chartInstance->c86_JITTransitionAnimation[3U] = 1U;
    chartInstance->c86_is_Model_Var = c86_IN_INIT;
    chartInstance->c86_temporalCounter_i1 = 0U;
    c86_enter_atomic_INIT(chartInstance);
  } else {
    switch (chartInstance->c86_is_STOP_SIG) {
     case c86_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c86_covrtInstance, 4U, 2, 0, c86_IN_INIT);
      c86_temp = covrtCondUpdateFcn(chartInstance->c86_covrtInstance, 5U, 0U, 0,
        (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPING) != 0U);
      if (!c86_temp) {
        c86_temp = covrtCondUpdateFcn(chartInstance->c86_covrtInstance, 5U, 0U,
          1, (sECU_baseline_SLocalData.m_m_EV_MODE == SD) != 0U);
      }

      c86_c_temp = c86_temp;
      if (!c86_c_temp) {
        c86_c_temp = covrtCondUpdateFcn(chartInstance->c86_covrtInstance, 5U, 0U,
          2, (sECU_baseline_SLocalData.m_m_EV_MODE == ESD) != 0U);
      }

      c86_out = covrtTransitionDecUpdateFcn(chartInstance->c86_covrtInstance, 5U,
        0U, 0U, c86_c_temp != 0U);
      if (c86_out) {
        chartInstance->c86_JITTransitionAnimation[0U] = 1U;
        chartInstance->c86_is_STOP_SIG = c86_IN_NO_ACTIVE_CHILD;
        chartInstance->c86_is_STOP_SIG = c86_IN_WAIT;
        *chartInstance->c86_STOP_SIG = true;
        covrtSigUpdateFcn(chartInstance->c86_covrtInstance, 658U, (real_T)
                          *chartInstance->c86_STOP_SIG);
      }
      break;

     case c86_IN_WAIT:
      covrtDecUpdateFcn(chartInstance->c86_covrtInstance, 4U, 2, 0, c86_IN_WAIT);
      c86_b_temp = covrtCondUpdateFcn(chartInstance->c86_covrtInstance, 5U, 1U,
        0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPING) != 0U);
      if (!c86_b_temp) {
        c86_b_temp = covrtCondUpdateFcn(chartInstance->c86_covrtInstance, 5U, 1U,
          1, (sECU_baseline_SLocalData.m_m_EV_MODE == SD) != 0U);
      }

      c86_d_temp = c86_b_temp;
      if (!c86_d_temp) {
        c86_d_temp = covrtCondUpdateFcn(chartInstance->c86_covrtInstance, 5U, 1U,
          2, (sECU_baseline_SLocalData.m_m_EV_MODE == ESD) != 0U);
      }

      c86_b_out = covrtTransitionDecUpdateFcn(chartInstance->c86_covrtInstance,
        5U, 1U, 0U, (!c86_d_temp) != 0U);
      if (c86_b_out) {
        chartInstance->c86_JITTransitionAnimation[1U] = 1U;
        chartInstance->c86_is_STOP_SIG = c86_IN_NO_ACTIVE_CHILD;
        chartInstance->c86_is_STOP_SIG = c86_IN_INIT;
        *chartInstance->c86_STOP_SIG = false;
        covrtSigUpdateFcn(chartInstance->c86_covrtInstance, 658U, (real_T)
                          *chartInstance->c86_STOP_SIG);
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c86_covrtInstance, 4U, 2, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c86_is_STOP_SIG = c86_IN_NO_ACTIVE_CHILD;
      break;
    }

    sf_temporal_value_range_check_min(chartInstance->S, 62U, 1.0, 0.0);
    c86_e_temp = covrtCondUpdateFcn(chartInstance->c86_covrtInstance, 5U, 4U, 0,
      (chartInstance->c86_sfEvent == c86_event_Timer) != 0U);
    if (c86_e_temp) {
      c86_e_temp = covrtCondUpdateFcn(chartInstance->c86_covrtInstance, 5U, 4U,
        1, (chartInstance->c86_temporalCounter_i1 >= 1) != 0U);
    }

    c86_c_out = covrtTransitionDecUpdateFcn(chartInstance->c86_covrtInstance, 5U,
      4U, 0U, c86_e_temp != 0U);
    if (c86_c_out) {
      chartInstance->c86_JITTransitionAnimation[4U] = 1U;
      chartInstance->c86_is_Model_Var = c86_IN_NO_ACTIVE_CHILD;
      chartInstance->c86_is_Model_Var = c86_IN_INIT;
      chartInstance->c86_temporalCounter_i1 = 0U;
      c86_enter_atomic_INIT(chartInstance);
    }
  }

  c86_update_jit_animation_c86_ECU_baseline_S(chartInstance);
  c86_do_animation_call_c86_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c86_ECU_baseline_S(SFc86_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c86_update_jit_animation_c86_ECU_baseline_S
  (SFc86_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c86_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c86_is_active_STOP_SIG == 1U);
  chartInstance->c86_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c86_is_STOP_SIG == c86_IN_INIT);
  chartInstance->c86_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c86_is_STOP_SIG == c86_IN_WAIT);
  chartInstance->c86_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c86_is_active_Model_Var == 1U);
  chartInstance->c86_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c86_is_Model_Var == c86_IN_INIT);
}

static void c86_do_animation_call_c86_ECU_baseline_S
  (SFc86_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c86_ECU_baseline_S
  (SFc86_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c86_b_y = NULL;
  const mxArray *c86_c_y = NULL;
  const mxArray *c86_d_y = NULL;
  const mxArray *c86_e_y = NULL;
  const mxArray *c86_f_y = NULL;
  const mxArray *c86_g_y = NULL;
  const mxArray *c86_h_y = NULL;
  const mxArray *c86_i_y = NULL;
  const mxArray *c86_j_y = NULL;
  const mxArray *c86_k_y = NULL;
  const mxArray *c86_st;
  const mxArray *c86_y = NULL;
  c86_st = NULL;
  c86_st = NULL;
  c86_y = NULL;
  sf_mex_assign(&c86_y, sf_mex_createcellmatrix(10, 1), false);
  c86_b_y = NULL;
  sf_mex_assign(&c86_b_y, sf_mex_create("y",
    chartInstance->c86_AO_MAIN_GAS_PR_CTRL_SET_2, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c86_y, 0, c86_b_y);
  c86_c_y = NULL;
  sf_mex_assign(&c86_c_y, sf_mex_create("y", chartInstance->c86_ENGINE_TYPE, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c86_y, 1, c86_c_y);
  c86_d_y = NULL;
  sf_mex_assign(&c86_d_y, sf_mex_create("y", chartInstance->c86_RATED_POWER, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c86_y, 2, c86_d_y);
  c86_e_y = NULL;
  sf_mex_assign(&c86_e_y, sf_mex_create("y", chartInstance->c86_STOP_SIG, 11, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c86_y, 3, c86_e_y);
  c86_f_y = NULL;
  sf_mex_assign(&c86_f_y, sf_mex_create("y",
    &chartInstance->c86_is_active_c86_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c86_y, 4, c86_f_y);
  c86_g_y = NULL;
  sf_mex_assign(&c86_g_y, sf_mex_create("y",
    &chartInstance->c86_is_active_STOP_SIG, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c86_y, 5, c86_g_y);
  c86_h_y = NULL;
  sf_mex_assign(&c86_h_y, sf_mex_create("y",
    &chartInstance->c86_is_active_Model_Var, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c86_y, 6, c86_h_y);
  c86_i_y = NULL;
  sf_mex_assign(&c86_i_y, sf_mex_create("y", &chartInstance->c86_is_STOP_SIG, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c86_y, 7, c86_i_y);
  c86_j_y = NULL;
  sf_mex_assign(&c86_j_y, sf_mex_create("y", &chartInstance->c86_is_Model_Var, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c86_y, 8, c86_j_y);
  c86_k_y = NULL;
  sf_mex_assign(&c86_k_y, sf_mex_create("y",
    &chartInstance->c86_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c86_y, 9, c86_k_y);
  sf_mex_assign(&c86_st, c86_y, false);
  return c86_st;
}

static void set_sim_state_c86_ECU_baseline_S(SFc86_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c86_st)
{
  const mxArray *c86_u;
  c86_u = sf_mex_dup(c86_st);
  *chartInstance->c86_AO_MAIN_GAS_PR_CTRL_SET_2 = c86_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c86_u, 0)),
     "AO_MAIN_GAS_PR_CTRL_SET_2");
  *chartInstance->c86_ENGINE_TYPE = c86_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c86_u, 1)), "ENGINE_TYPE");
  *chartInstance->c86_RATED_POWER = c86_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c86_u, 2)), "RATED_POWER");
  *chartInstance->c86_STOP_SIG = c86_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c86_u, 3)), "STOP_SIG");
  chartInstance->c86_is_active_c86_ECU_baseline_S = c86_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c86_u, 4)),
     "is_active_c86_ECU_baseline_S");
  chartInstance->c86_is_active_STOP_SIG = c86_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c86_u, 5)), "is_active_STOP_SIG");
  chartInstance->c86_is_active_Model_Var = c86_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c86_u, 6)), "is_active_Model_Var");
  chartInstance->c86_is_STOP_SIG = c86_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c86_u, 7)), "is_STOP_SIG");
  chartInstance->c86_is_Model_Var = c86_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c86_u, 8)), "is_Model_Var");
  chartInstance->c86_temporalCounter_i1 = c86_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c86_u, 9)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c86_setSimStateSideEffectsInfo,
                c86_i_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c86_u, 10)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c86_u);
  chartInstance->c86_doSetSimStateSideEffects = 1U;
  c86_update_jit_animation_c86_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c86_st);
}

static void c86_initialize_debuginfo_c86_ECU_baseline_S
  (SFc86_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c86_sv[2] = { "CMEM_AI_GAS_PR_REG_OUT", "CPARA" };

  int32_T c86_i;
  int32_T c86_i1;
  uint32_T c86_uv[2];
  uint32_T c86_uv1[2];
  void *c86_rv[2];
  void *c86_rv1[2];
  void *c86_rv2[2];
  c86_rv[0] = (void *)&c86_sf_marshallIn_real_T;
  c86_rv[1] = (void *)&c86_sf_marshallIn_matrix5000_real_T;
  c86_rv1[0] = (void *)&c86_sf_marshallOut_real_T;
  c86_rv1[1] = (void *)&c86_sf_marshallOut_matrix5000_real_T;
  c86_rv2[0] = (void *)chartInstance->c86_CMEM_AI_GAS_PR_REG_OUT;
  c86_rv2[1] = (void *)chartInstance->c86_CPARA;
  for (c86_i = 0; c86_i < 2; c86_i++) {
    c86_uv[c86_i] = 0U;
  }

  for (c86_i1 = 0; c86_i1 < 2; c86_i1++) {
    c86_uv1[c86_i1] = 0U;
  }

  sfListenerPushScopeForChartJitOff(chartInstance->c86_RuntimeVar, 0U, 2U,
    c86_sv, c86_uv, &c86_rv2[0U], &c86_rv1[0U], &c86_rv[0U], c86_uv1);
}

static void initSimStructsc86_ECU_baseline_S(SFc86_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c86_enter_atomic_INIT(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  *chartInstance->c86_AO_MAIN_GAS_PR_CTRL_SET_2 =
    *chartInstance->c86_CMEM_AI_GAS_PR_REG_OUT;
  covrtSigUpdateFcn(chartInstance->c86_covrtInstance, 659U,
                    *chartInstance->c86_AO_MAIN_GAS_PR_CTRL_SET_2);
  *chartInstance->c86_RATED_POWER = (*chartInstance->c86_CPARA)
    [sf_eml_array_bounds_check(chartInstance->S, 60U, 73, 5, 0U, (int32_T)
    DEF_RATED_POWER, 0, 4999)];
  covrtSigUpdateFcn(chartInstance->c86_covrtInstance, 660U,
                    *chartInstance->c86_RATED_POWER);
  *chartInstance->c86_ENGINE_TYPE = sECU_baseline_SLocalData.m_m_ENG_TYPE;
  covrtSigUpdateFcn(chartInstance->c86_covrtInstance, 661U,
                    *chartInstance->c86_ENGINE_TYPE);
}

const mxArray *sf_c86_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c86_nameCaptureInfo = NULL;
  c86_nameCaptureInfo = NULL;
  sf_mex_assign(&c86_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c86_nameCaptureInfo;
}

static real_T c86_emlrt_marshallIn(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c86_b_AO_MAIN_GAS_PR_CTRL_SET_2, const char_T
  *c86_identifier)
{
  emlrtMsgIdentifier c86_thisId;
  real_T c86_y;
  c86_thisId.fIdentifier = (const char_T *)c86_identifier;
  c86_thisId.fParent = NULL;
  c86_thisId.bParentIsCell = false;
  c86_y = c86_b_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c86_b_AO_MAIN_GAS_PR_CTRL_SET_2), &c86_thisId);
  sf_mex_destroy(&c86_b_AO_MAIN_GAS_PR_CTRL_SET_2);
  return c86_y;
}

static real_T c86_b_emlrt_marshallIn(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c86_u, const emlrtMsgIdentifier *c86_parentId)
{
  real_T c86_d;
  real_T c86_y;
  (void)chartInstance;
  sf_mex_import(c86_parentId, sf_mex_dup(c86_u), &c86_d, 1, 0, 0U, 0, 0U, 0);
  c86_y = c86_d;
  sf_mex_destroy(&c86_u);
  return c86_y;
}

static boolean_T c86_c_emlrt_marshallIn(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c86_b_STOP_SIG, const char_T *c86_identifier)
{
  emlrtMsgIdentifier c86_thisId;
  boolean_T c86_y;
  c86_thisId.fIdentifier = (const char_T *)c86_identifier;
  c86_thisId.fParent = NULL;
  c86_thisId.bParentIsCell = false;
  c86_y = c86_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c86_b_STOP_SIG),
    &c86_thisId);
  sf_mex_destroy(&c86_b_STOP_SIG);
  return c86_y;
}

static boolean_T c86_d_emlrt_marshallIn(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c86_u, const emlrtMsgIdentifier *c86_parentId)
{
  boolean_T c86_b;
  boolean_T c86_y;
  (void)chartInstance;
  sf_mex_import(c86_parentId, sf_mex_dup(c86_u), &c86_b, 1, 11, 0U, 0, 0U, 0);
  c86_y = c86_b;
  sf_mex_destroy(&c86_u);
  return c86_y;
}

static uint8_T c86_e_emlrt_marshallIn(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c86_b_is_active_c86_ECU_baseline_S, const
  char_T *c86_identifier)
{
  emlrtMsgIdentifier c86_thisId;
  uint8_T c86_y;
  c86_thisId.fIdentifier = (const char_T *)c86_identifier;
  c86_thisId.fParent = NULL;
  c86_thisId.bParentIsCell = false;
  c86_y = c86_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c86_b_is_active_c86_ECU_baseline_S), &c86_thisId);
  sf_mex_destroy(&c86_b_is_active_c86_ECU_baseline_S);
  return c86_y;
}

static uint8_T c86_f_emlrt_marshallIn(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c86_u, const emlrtMsgIdentifier *c86_parentId)
{
  uint8_T c86_b_u;
  uint8_T c86_y;
  (void)chartInstance;
  sf_mex_import(c86_parentId, sf_mex_dup(c86_u), &c86_b_u, 1, 3, 0U, 0, 0U, 0);
  c86_y = c86_b_u;
  sf_mex_destroy(&c86_u);
  return c86_y;
}

static uint32_T c86_g_emlrt_marshallIn(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c86_b_is_STOP_SIG, const char_T *c86_identifier)
{
  emlrtMsgIdentifier c86_thisId;
  uint32_T c86_y;
  c86_thisId.fIdentifier = (const char_T *)c86_identifier;
  c86_thisId.fParent = NULL;
  c86_thisId.bParentIsCell = false;
  c86_y = c86_h_emlrt_marshallIn(chartInstance, sf_mex_dup(c86_b_is_STOP_SIG),
    &c86_thisId);
  sf_mex_destroy(&c86_b_is_STOP_SIG);
  return c86_y;
}

static uint32_T c86_h_emlrt_marshallIn(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c86_u, const emlrtMsgIdentifier *c86_parentId)
{
  uint32_T c86_b_u;
  uint32_T c86_y;
  (void)chartInstance;
  sf_mex_import(c86_parentId, sf_mex_dup(c86_u), &c86_b_u, 1, 7, 0U, 0, 0U, 0);
  c86_y = c86_b_u;
  sf_mex_destroy(&c86_u);
  return c86_y;
}

static const mxArray *c86_i_emlrt_marshallIn(SFc86_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c86_b_setSimStateSideEffectsInfo, const char_T
  *c86_identifier)
{
  emlrtMsgIdentifier c86_thisId;
  const mxArray *c86_y = NULL;
  c86_y = NULL;
  c86_thisId.fIdentifier = (const char_T *)c86_identifier;
  c86_thisId.fParent = NULL;
  c86_thisId.bParentIsCell = false;
  sf_mex_assign(&c86_y, c86_j_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c86_b_setSimStateSideEffectsInfo), &c86_thisId), true);
  sf_mex_destroy(&c86_b_setSimStateSideEffectsInfo);
  return c86_y;
}

static const mxArray *c86_j_emlrt_marshallIn(SFc86_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c86_u, const emlrtMsgIdentifier *c86_parentId)
{
  const mxArray *c86_y = NULL;
  (void)chartInstance;
  (void)c86_parentId;
  c86_y = NULL;
  sf_mex_assign(&c86_y, sf_mex_duplicatearraysafe(&c86_u), true);
  sf_mex_destroy(&c86_u);
  return c86_y;
}

static void c86_slStringInitializeDynamicBuffers
  (SFc86_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c86_init_sf_message_store_memory(SFc86_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c86_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c86_inData)
{
  SFc86_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c86_mxArrayOutData;
  const mxArray *c86_y = NULL;
  real_T c86_u;
  chartInstance = (SFc86_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c86_mxArrayOutData = NULL;
  c86_mxArrayOutData = NULL;
  c86_u = *(real_T *)c86_inData;
  c86_y = NULL;
  sf_mex_assign(&c86_y, sf_mex_create("y", &c86_u, 0, 0U, 0U, 0U, 0), false);
  sf_mex_assign(&c86_mxArrayOutData, c86_y, false);
  return c86_mxArrayOutData;
}

static void c86_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c86_mxArrayInData, const char_T *c86_varName, void *c86_outData)
{
  SFc86_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c86_thisId;
  const mxArray *c86_b_AO_MAIN_GAS_PR_CTRL_SET_2;
  real_T c86_y;
  const char_T *c86_identifier;
  chartInstance = (SFc86_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c86_b_AO_MAIN_GAS_PR_CTRL_SET_2 = sf_mex_dup(c86_mxArrayInData);
  c86_identifier = c86_varName;
  c86_thisId.fIdentifier = (const char_T *)c86_identifier;
  c86_thisId.fParent = NULL;
  c86_thisId.bParentIsCell = false;
  c86_y = c86_b_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c86_b_AO_MAIN_GAS_PR_CTRL_SET_2), &c86_thisId);
  sf_mex_destroy(&c86_b_AO_MAIN_GAS_PR_CTRL_SET_2);
  *(real_T *)c86_outData = c86_y;
  sf_mex_destroy(&c86_mxArrayInData);
}

static const mxArray *c86_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c86_inData)
{
  SFc86_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c86_mxArrayOutData;
  const mxArray *c86_y = NULL;
  real_T c86_u[5000];
  int32_T c86_i;
  chartInstance = (SFc86_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c86_mxArrayOutData = NULL;
  c86_mxArrayOutData = NULL;
  for (c86_i = 0; c86_i < 5000; c86_i++) {
    c86_u[c86_i] = (*(real_T (*)[5000])c86_inData)[c86_i];
  }

  c86_y = NULL;
  sf_mex_assign(&c86_y, sf_mex_create("y", c86_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c86_mxArrayOutData, c86_y, false);
  return c86_mxArrayOutData;
}

static void c86_k_emlrt_marshallIn(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c86_u, const emlrtMsgIdentifier *c86_parentId,
  real_T c86_y[5000])
{
  real_T c86_dv[5000];
  int32_T c86_i;
  (void)chartInstance;
  sf_mex_import(c86_parentId, sf_mex_dup(c86_u), c86_dv, 1, 0, 0U, 1, 0U, 1,
                5000);
  for (c86_i = 0; c86_i < 5000; c86_i++) {
    c86_y[c86_i] = c86_dv[c86_i];
  }

  sf_mex_destroy(&c86_u);
}

static void c86_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c86_mxArrayInData, const char_T *c86_varName, void *c86_outData)
{
  SFc86_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c86_thisId;
  const mxArray *c86_b_CPARA;
  real_T c86_y[5000];
  int32_T c86_i;
  const char_T *c86_identifier;
  chartInstance = (SFc86_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c86_b_CPARA = sf_mex_dup(c86_mxArrayInData);
  c86_identifier = c86_varName;
  c86_thisId.fIdentifier = (const char_T *)c86_identifier;
  c86_thisId.fParent = NULL;
  c86_thisId.bParentIsCell = false;
  c86_k_emlrt_marshallIn(chartInstance, sf_mex_dup(c86_b_CPARA), &c86_thisId,
    c86_y);
  sf_mex_destroy(&c86_b_CPARA);
  for (c86_i = 0; c86_i < 5000; c86_i++) {
    (*(real_T (*)[5000])c86_outData)[c86_i] = c86_y[c86_i];
  }

  sf_mex_destroy(&c86_mxArrayInData);
}

static void c86_chart_data_browse_helper(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c86_ssIdNumber, const mxArray **c86_mxData, uint8_T
  *c86_isValueTooBig)
{
  real_T c86_d;
  real_T c86_d1;
  real_T c86_d2;
  boolean_T c86_b;
  *c86_mxData = NULL;
  *c86_mxData = NULL;
  *c86_isValueTooBig = 0U;
  switch (c86_ssIdNumber) {
   case 12U:
    c86_b = *chartInstance->c86_STOP_SIG;
    sf_mex_assign(c86_mxData, sf_mex_create("mxData", &c86_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 64U:
    c86_d = *chartInstance->c86_AO_MAIN_GAS_PR_CTRL_SET_2;
    sf_mex_assign(c86_mxData, sf_mex_create("mxData", &c86_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 65U:
    c86_d1 = *chartInstance->c86_RATED_POWER;
    sf_mex_assign(c86_mxData, sf_mex_create("mxData", &c86_d1, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 69U:
    c86_d2 = *chartInstance->c86_ENGINE_TYPE;
    sf_mex_assign(c86_mxData, sf_mex_create("mxData", &c86_d2, 0, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void init_dsm_address_info(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc86_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c86_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 0))[0U];
  chartInstance->c86_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c86_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c86_STOP_SIG = (boolean_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c86_AO_MAIN_GAS_PR_CTRL_SET_2 = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 2);
  chartInstance->c86_RATED_POWER = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 3);
  chartInstance->c86_ENGINE_TYPE = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 4);
  get_CMEM_AI_GAS_PR_REG_OUT_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c86_CMEM_AI_GAS_PR_REG_OUT);
  get_CPARA_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c86_CPARA);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c86_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2936027386U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(3169489797U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(86731651U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(1274909497U);
}

mxArray *sf_c86_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c86_ECU_baseline_S_jit_fallback_info(void)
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

mxArray *sf_c86_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c86_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrNls1Kw0AQxze1llZLkfYkeCgexKN6kN5MqEsNmHRNouJpiOkKgTYpSVr05uP4eD6Cmw81WYo"
    "pzYJdGIYZ8p/sb4cdFkmqhtjqMPtoIdRgvsmshtK1m8USs73Mp/n6T77PLHqb0zgfBo46Yd6zZ0"
    "lsL15V78VP6g/Qb/3GivpSrn4ry6fr86qansixnuT09RX6w5z+IIuVMWiKqsNIMYEYMLSMWzCxB"
    "RfZd52c/zc++S7hk0v49jm+OMb6SNUxWE8EbxEP2ZjHUCx8DWT8iI3t4UGnMq9fxdPkeOLYtMYE"
    "THUkhqMvV9On/y+7R0ccRxy7IdhO5C4pOINLwMN7eLZDOnU9Cqa4PlXke1cS/U0JX5fj6xb4vjs"
    "mcj5U5dLW4upxXL0Cl+ZP6BQe7EAg17GQfm0yJxhXoVHbwaOtxdPmeNopT6FBYnhOZBFzc5P7FN"
    "HZ3A/s6dBfeBENwD3P3Sfp73eKxL1TdrI43huNkB8iJ8rPs7OS/dUK+6shuqx6rnrlc/0Cl/ppe"
    "g=="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c86_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sulK6LPCO3hZvgk6R24jWgB";
}

static void sf_opaque_initialize_c86_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c86_ECU_baseline_S((SFc86_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c86_ECU_baseline_S((SFc86_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c86_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c86_ECU_baseline_S((SFc86_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c86_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c86_ECU_baseline_S((SFc86_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c86_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c86_ECU_baseline_S((SFc86_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c86_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c86_ECU_baseline_S((SFc86_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c86_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c86_ECU_baseline_S((SFc86_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c86_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc86_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c86_ECU_baseline_S
      ((SFc86_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c86_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c86_ECU_baseline_S((SFc86_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c86_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c86_ECU_baseline_S((SFc86_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc86_ECU_baseline_S((SFc86_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c86_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c86_ECU_baseline_S((SFc86_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc86_ECU_baseline_S((SFc86_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c86_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [37] = {
    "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",
    "j4Y97nhKuO2uyqeOvvc2R3tc78GerB5sA==",
    ""
  };

  static char newstr [2661] = "";
  newstr[0] = '\0';
  for (i = 0; i < 37; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c86_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c86_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(554459878U));
  ssSetChecksum1(S,(1816083715U));
  ssSetChecksum2(S,(3596286891U));
  ssSetChecksum3(S,(2511393128U));
}

static void mdlRTW_c86_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c86_ECU_baseline_S(SimStruct *S)
{
  SFc86_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc86_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc86_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc86_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c86_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c86_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c86_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c86_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c86_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c86_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c86_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c86_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c86_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c86_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c86_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c86_ECU_baseline_S;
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
    chartInstance->c86_JITStateAnimation,
    chartInstance->c86_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c86_ECU_baseline_S(chartInstance);
}

void c86_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c86_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c86_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c86_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c86_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

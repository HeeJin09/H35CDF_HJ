/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c76_ECU_baseline_S.h"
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
#define c76_IN_INIT                    (1U)
#define c76_IN_RUN                     (1U)
#define CALL_EVENT                     (-1)
#define c76_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c76_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c76_ECU_baseline_S(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c76_ECU_baseline_S
  (SFc76_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c76_ECU_baseline_S(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c76_ECU_baseline_S(SFc76_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c76_ECU_baseline_S
  (SFc76_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c76_ECU_baseline_S
  (SFc76_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c76_ECU_baseline_S(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c76_ECU_baseline_S(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c76_set_sim_state_side_effects_c76_ECU_baseline_S
  (SFc76_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c76_ECU_baseline_S(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c76_ECU_baseline_S(SFc76_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c76_update_jit_animation_c76_ECU_baseline_S
  (SFc76_ECU_baseline_SInstanceStruct *chartInstance);
static void c76_do_animation_call_c76_ECU_baseline_S
  (SFc76_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c76_ECU_baseline_S
  (SFc76_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c76_ECU_baseline_S(SFc76_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c76_st);
static void initSimStructsc76_ECU_baseline_S(SFc76_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c76_enter_atomic_INIT(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c76_enter_atomic_RUN(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance);
static boolean_T c76_emlrt_marshallIn(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c76_b_OUT_CONF_DI1, const char_T
  *c76_identifier);
static boolean_T c76_b_emlrt_marshallIn(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c76_u, const emlrtMsgIdentifier *c76_parentId);
static void c76_c_emlrt_marshallIn(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c76_b_OUT_IND_CONF1, const char_T
  *c76_identifier, int32_T c76_y[6]);
static void c76_d_emlrt_marshallIn(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c76_u, const emlrtMsgIdentifier *c76_parentId,
  int32_T c76_y[6]);
static uint8_T c76_e_emlrt_marshallIn(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c76_b_is_active_c76_ECU_baseline_S, const
  char_T *c76_identifier);
static uint8_T c76_f_emlrt_marshallIn(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c76_u, const emlrtMsgIdentifier *c76_parentId);
static uint32_T c76_g_emlrt_marshallIn(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c76_b_is_CHECK_INDEX, const char_T
  *c76_identifier);
static uint32_T c76_h_emlrt_marshallIn(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c76_u, const emlrtMsgIdentifier *c76_parentId);
static const mxArray *c76_i_emlrt_marshallIn(SFc76_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c76_b_setSimStateSideEffectsInfo, const char_T
  *c76_identifier);
static const mxArray *c76_j_emlrt_marshallIn(SFc76_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c76_u, const emlrtMsgIdentifier *c76_parentId);
static void c76_slStringInitializeDynamicBuffers
  (SFc76_ECU_baseline_SInstanceStruct *chartInstance);
static void c76_init_sf_message_store_memory(SFc76_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c76_chart_data_browse_helper(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c76_ssIdNumber, const mxArray **c76_mxData, uint8_T
  *c76_isValueTooBig);
static void init_dsm_address_info(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c76_ECU_baseline_S(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c76_i;
  int32_T c76_i1;
  int32_T c76_i2;
  int32_T c76_i3;
  int32_T c76_i4;
  int32_T c76_i5;
  int32_T c76_i6;
  int32_T c76_i7;
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c76_doSetSimStateSideEffects = 0U;
  chartInstance->c76_setSimStateSideEffectsInfo = NULL;
  chartInstance->c76_is_active_CHECK_CONF_DI = 0U;
  chartInstance->c76_is_CHECK_CONF_DI = c76_IN_NO_ACTIVE_CHILD;
  chartInstance->c76_temporalCounter_i2 = 0U;
  chartInstance->c76_is_active_CHECK_INDEX = 0U;
  chartInstance->c76_is_CHECK_INDEX = c76_IN_NO_ACTIVE_CHILD;
  chartInstance->c76_temporalCounter_i1 = 0U;
  chartInstance->c76_is_active_c76_ECU_baseline_S = 0U;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    for (c76_i = 0; c76_i < 6; c76_i++) {
      (*chartInstance->c76_OUT_IND_CONF1)[c76_i] = 0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 2) == 0) {
    for (c76_i1 = 0; c76_i1 < 6; c76_i1++) {
      (*chartInstance->c76_OUT_IND_CONF2)[c76_i1] = 0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 3) == 0) {
    for (c76_i2 = 0; c76_i2 < 6; c76_i2++) {
      (*chartInstance->c76_OUT_IND_CONF3)[c76_i2] = 0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 4) == 0) {
    for (c76_i3 = 0; c76_i3 < 6; c76_i3++) {
      (*chartInstance->c76_OUT_IND_CONF4)[c76_i3] = 0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 5) == 0) {
    *chartInstance->c76_OUT_CONF_DI1 = false;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 6) == 0) {
    *chartInstance->c76_OUT_CONF_DI2 = false;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 7) == 0) {
    *chartInstance->c76_OUT_CONF_DI3 = false;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 8) == 0) {
    *chartInstance->c76_OUT_CONF_DI4 = false;
  }

  for (c76_i4 = 0; c76_i4 < 6; c76_i4++) {
    covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 651U, (real_T)
                      (*chartInstance->c76_OUT_IND_CONF1)[c76_i4]);
  }

  for (c76_i5 = 0; c76_i5 < 6; c76_i5++) {
    covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 652U, (real_T)
                      (*chartInstance->c76_OUT_IND_CONF2)[c76_i5]);
  }

  for (c76_i6 = 0; c76_i6 < 6; c76_i6++) {
    covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 653U, (real_T)
                      (*chartInstance->c76_OUT_IND_CONF3)[c76_i6]);
  }

  for (c76_i7 = 0; c76_i7 < 6; c76_i7++) {
    covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 654U, (real_T)
                      (*chartInstance->c76_OUT_IND_CONF4)[c76_i7]);
  }

  covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 655U, (real_T)
                    *chartInstance->c76_OUT_CONF_DI1);
  covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 656U, (real_T)
                    *chartInstance->c76_OUT_CONF_DI2);
  covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 657U, (real_T)
                    *chartInstance->c76_OUT_CONF_DI3);
  covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 658U, (real_T)
                    *chartInstance->c76_OUT_CONF_DI4);
}

static void initialize_params_c76_ECU_baseline_S
  (SFc76_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c76_ECU_baseline_S(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c76_ECU_baseline_S(SFc76_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c76_ECU_baseline_S
  (SFc76_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c76_b_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c76_postfixPredicateTree[3] = { 0, 1, -3 };

  static const uint32_T c76_b_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c76_b_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c76_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c76_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c76_b_decisionTxtEndIdx = 0U;
  static const uint32_T c76_b_decisionTxtStartIdx = 0U;
  static const uint32_T c76_c_decisionTxtEndIdx = 0U;
  static const uint32_T c76_c_decisionTxtStartIdx = 0U;
  static const uint32_T c76_d_decisionTxtEndIdx = 0U;
  static const uint32_T c76_d_decisionTxtStartIdx = 0U;
  static const uint32_T c76_decisionTxtEndIdx = 0U;
  static const uint32_T c76_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c76_chart_data_browse_helper);
  chartInstance->c76_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c76_RuntimeVar,
    &chartInstance->c76_IsDebuggerActive,
    &chartInstance->c76_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c76_mlFcnLineNumber, &chartInstance->c76_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c76_covrtInstance, 4U, 1U, 6U,
    1940U);
  covrtChartInitFcn(chartInstance->c76_covrtInstance, 2U, false, false, false);
  covrtStateInitFcn(chartInstance->c76_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c76_decisionTxtStartIdx, &c76_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c76_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c76_b_decisionTxtStartIdx,
                    &c76_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c76_covrtInstance, 2U, 1U, false, false,
                    false, 0U, &c76_c_decisionTxtStartIdx,
                    &c76_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c76_covrtInstance, 3U, 0U, false, false,
                    false, 0U, &c76_d_decisionTxtStartIdx,
                    &c76_d_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c76_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c76_covrtInstance, 5U, 2,
                    c76_transitionTxtStartIdx, c76_transitionTxtEndIdx, 3U,
                    c76_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c76_covrtInstance, 4U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c76_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c76_covrtInstance, 2U, 2,
                    c76_b_transitionTxtStartIdx, c76_b_transitionTxtEndIdx, 3U,
                    c76_b_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c76_covrtInstance, 3U, 0, NULL, NULL, 0U,
                    NULL);
}

static void mdl_cleanup_runtime_resources_c76_ECU_baseline_S
  (SFc76_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c76_RuntimeVar);
  sf_mex_destroy(&chartInstance->c76_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c76_covrtInstance);
}

static void enable_c76_ECU_baseline_S(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c76_ECU_baseline_S(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c76_set_sim_state_side_effects_c76_ECU_baseline_S
  (SFc76_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c76_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c76_is_CHECK_INDEX == c76_IN_INIT) && (sf_mex_sub
         (chartInstance->c76_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 3) == 0.0)) {
      chartInstance->c76_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c76_is_CHECK_CONF_DI == c76_IN_RUN) && (sf_mex_sub
         (chartInstance->c76_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 5) == 0.0)) {
      chartInstance->c76_temporalCounter_i2 = 0U;
    }

    chartInstance->c76_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c76_ECU_baseline_S(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c76_b_out;
  boolean_T c76_b_temp;
  boolean_T c76_out;
  boolean_T c76_temp;
  c76_set_sim_state_side_effects_c76_ECU_baseline_S(chartInstance);
  chartInstance->c76_JITTransitionAnimation[0] = 0U;
  chartInstance->c76_JITTransitionAnimation[1] = 0U;
  chartInstance->c76_JITTransitionAnimation[2] = 0U;
  chartInstance->c76_JITTransitionAnimation[3] = 0U;
  chartInstance->c76_JITTransitionAnimation[4] = 0U;
  chartInstance->c76_JITTransitionAnimation[5] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  if (chartInstance->c76_temporalCounter_i1 < 1U) {
    chartInstance->c76_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c76_temporalCounter_i1 + 1U);
  }

  if (chartInstance->c76_temporalCounter_i2 < 1U) {
    chartInstance->c76_temporalCounter_i2 = (uint8_T)((uint32_T)
      chartInstance->c76_temporalCounter_i2 + 1U);
  }

  chartInstance->c76_sfEvent = c76_event_Timer;
  if (chartInstance->c76_is_active_c76_ECU_baseline_S == 0U) {
    chartInstance->c76_is_active_c76_ECU_baseline_S = 1U;
    chartInstance->c76_is_active_CHECK_INDEX = 1U;
    chartInstance->c76_JITTransitionAnimation[0U] = 1U;
    chartInstance->c76_is_CHECK_INDEX = c76_IN_INIT;
    chartInstance->c76_temporalCounter_i1 = 0U;
    c76_enter_atomic_INIT(chartInstance);
    chartInstance->c76_is_active_CHECK_CONF_DI = 1U;
    chartInstance->c76_JITTransitionAnimation[1U] = 1U;
    chartInstance->c76_is_CHECK_CONF_DI = c76_IN_RUN;
    chartInstance->c76_temporalCounter_i2 = 0U;
    c76_enter_atomic_RUN(chartInstance);
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 33U, 1.0, 0.0);
    c76_temp = covrtCondUpdateFcn(chartInstance->c76_covrtInstance, 5U, 5U, 0,
      (chartInstance->c76_sfEvent == c76_event_Timer) != 0U);
    if (c76_temp) {
      c76_temp = covrtCondUpdateFcn(chartInstance->c76_covrtInstance, 5U, 5U, 1,
        (chartInstance->c76_temporalCounter_i1 >= 1) != 0U);
    }

    c76_out = covrtTransitionDecUpdateFcn(chartInstance->c76_covrtInstance, 5U,
      5U, 0U, c76_temp != 0U);
    if (c76_out) {
      chartInstance->c76_JITTransitionAnimation[5U] = 1U;
      chartInstance->c76_JITTransitionAnimation[4U] = 1U;
      chartInstance->c76_is_CHECK_INDEX = c76_IN_NO_ACTIVE_CHILD;
      chartInstance->c76_is_CHECK_INDEX = c76_IN_INIT;
      chartInstance->c76_temporalCounter_i1 = 0U;
      c76_enter_atomic_INIT(chartInstance);
    }

    sf_temporal_value_range_check_min(chartInstance->S, 29U, 1.0, 0.0);
    c76_b_temp = covrtCondUpdateFcn(chartInstance->c76_covrtInstance, 5U, 2U, 0,
      (chartInstance->c76_sfEvent == c76_event_Timer) != 0U);
    if (c76_b_temp) {
      c76_b_temp = covrtCondUpdateFcn(chartInstance->c76_covrtInstance, 5U, 2U,
        1, (chartInstance->c76_temporalCounter_i2 >= 1) != 0U);
    }

    c76_b_out = covrtTransitionDecUpdateFcn(chartInstance->c76_covrtInstance, 5U,
      2U, 0U, c76_b_temp != 0U);
    if (c76_b_out) {
      chartInstance->c76_JITTransitionAnimation[2U] = 1U;
      chartInstance->c76_JITTransitionAnimation[3U] = 1U;
      chartInstance->c76_is_CHECK_CONF_DI = c76_IN_NO_ACTIVE_CHILD;
      chartInstance->c76_is_CHECK_CONF_DI = c76_IN_RUN;
      chartInstance->c76_temporalCounter_i2 = 0U;
      c76_enter_atomic_RUN(chartInstance);
    }
  }

  c76_update_jit_animation_c76_ECU_baseline_S(chartInstance);
  c76_do_animation_call_c76_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c76_ECU_baseline_S(SFc76_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c76_update_jit_animation_c76_ECU_baseline_S
  (SFc76_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c76_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c76_is_active_CHECK_INDEX == 1U);
  chartInstance->c76_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c76_is_CHECK_INDEX == c76_IN_INIT);
  chartInstance->c76_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c76_is_active_CHECK_CONF_DI == 1U);
  chartInstance->c76_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c76_is_CHECK_CONF_DI == c76_IN_RUN);
}

static void c76_do_animation_call_c76_ECU_baseline_S
  (SFc76_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c76_ECU_baseline_S
  (SFc76_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c76_b_y = NULL;
  const mxArray *c76_c_y = NULL;
  const mxArray *c76_d_y = NULL;
  const mxArray *c76_e_y = NULL;
  const mxArray *c76_f_y = NULL;
  const mxArray *c76_g_y = NULL;
  const mxArray *c76_h_y = NULL;
  const mxArray *c76_i_y = NULL;
  const mxArray *c76_j_y = NULL;
  const mxArray *c76_k_y = NULL;
  const mxArray *c76_l_y = NULL;
  const mxArray *c76_m_y = NULL;
  const mxArray *c76_n_y = NULL;
  const mxArray *c76_o_y = NULL;
  const mxArray *c76_p_y = NULL;
  const mxArray *c76_st;
  const mxArray *c76_y = NULL;
  c76_st = NULL;
  c76_st = NULL;
  c76_y = NULL;
  sf_mex_assign(&c76_y, sf_mex_createcellmatrix(15, 1), false);
  c76_b_y = NULL;
  sf_mex_assign(&c76_b_y, sf_mex_create("y", chartInstance->c76_OUT_CONF_DI1, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c76_y, 0, c76_b_y);
  c76_c_y = NULL;
  sf_mex_assign(&c76_c_y, sf_mex_create("y", chartInstance->c76_OUT_CONF_DI2, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c76_y, 1, c76_c_y);
  c76_d_y = NULL;
  sf_mex_assign(&c76_d_y, sf_mex_create("y", chartInstance->c76_OUT_CONF_DI3, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c76_y, 2, c76_d_y);
  c76_e_y = NULL;
  sf_mex_assign(&c76_e_y, sf_mex_create("y", chartInstance->c76_OUT_CONF_DI4, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c76_y, 3, c76_e_y);
  c76_f_y = NULL;
  sf_mex_assign(&c76_f_y, sf_mex_create("y", *chartInstance->c76_OUT_IND_CONF1,
    6, 0U, 1U, 0U, 1, 6), false);
  sf_mex_setcell(c76_y, 4, c76_f_y);
  c76_g_y = NULL;
  sf_mex_assign(&c76_g_y, sf_mex_create("y", *chartInstance->c76_OUT_IND_CONF2,
    6, 0U, 1U, 0U, 1, 6), false);
  sf_mex_setcell(c76_y, 5, c76_g_y);
  c76_h_y = NULL;
  sf_mex_assign(&c76_h_y, sf_mex_create("y", *chartInstance->c76_OUT_IND_CONF3,
    6, 0U, 1U, 0U, 1, 6), false);
  sf_mex_setcell(c76_y, 6, c76_h_y);
  c76_i_y = NULL;
  sf_mex_assign(&c76_i_y, sf_mex_create("y", *chartInstance->c76_OUT_IND_CONF4,
    6, 0U, 1U, 0U, 1, 6), false);
  sf_mex_setcell(c76_y, 7, c76_i_y);
  c76_j_y = NULL;
  sf_mex_assign(&c76_j_y, sf_mex_create("y",
    &chartInstance->c76_is_active_c76_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c76_y, 8, c76_j_y);
  c76_k_y = NULL;
  sf_mex_assign(&c76_k_y, sf_mex_create("y",
    &chartInstance->c76_is_active_CHECK_INDEX, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c76_y, 9, c76_k_y);
  c76_l_y = NULL;
  sf_mex_assign(&c76_l_y, sf_mex_create("y",
    &chartInstance->c76_is_active_CHECK_CONF_DI, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c76_y, 10, c76_l_y);
  c76_m_y = NULL;
  sf_mex_assign(&c76_m_y, sf_mex_create("y", &chartInstance->c76_is_CHECK_INDEX,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c76_y, 11, c76_m_y);
  c76_n_y = NULL;
  sf_mex_assign(&c76_n_y, sf_mex_create("y",
    &chartInstance->c76_is_CHECK_CONF_DI, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c76_y, 12, c76_n_y);
  c76_o_y = NULL;
  sf_mex_assign(&c76_o_y, sf_mex_create("y",
    &chartInstance->c76_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c76_y, 13, c76_o_y);
  c76_p_y = NULL;
  sf_mex_assign(&c76_p_y, sf_mex_create("y",
    &chartInstance->c76_temporalCounter_i2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c76_y, 14, c76_p_y);
  sf_mex_assign(&c76_st, c76_y, false);
  return c76_st;
}

static void set_sim_state_c76_ECU_baseline_S(SFc76_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c76_st)
{
  const mxArray *c76_u;
  int32_T c76_iv[6];
  int32_T c76_iv1[6];
  int32_T c76_iv2[6];
  int32_T c76_iv3[6];
  int32_T c76_i;
  int32_T c76_i1;
  int32_T c76_i2;
  int32_T c76_i3;
  c76_u = sf_mex_dup(c76_st);
  *chartInstance->c76_OUT_CONF_DI1 = c76_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c76_u, 0)), "OUT_CONF_DI1");
  *chartInstance->c76_OUT_CONF_DI2 = c76_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c76_u, 1)), "OUT_CONF_DI2");
  *chartInstance->c76_OUT_CONF_DI3 = c76_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c76_u, 2)), "OUT_CONF_DI3");
  *chartInstance->c76_OUT_CONF_DI4 = c76_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c76_u, 3)), "OUT_CONF_DI4");
  c76_c_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c76_u, 4)),
    "OUT_IND_CONF1", c76_iv);
  for (c76_i = 0; c76_i < 6; c76_i++) {
    (*chartInstance->c76_OUT_IND_CONF1)[c76_i] = c76_iv[c76_i];
  }

  c76_c_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c76_u, 5)),
    "OUT_IND_CONF2", c76_iv1);
  for (c76_i1 = 0; c76_i1 < 6; c76_i1++) {
    (*chartInstance->c76_OUT_IND_CONF2)[c76_i1] = c76_iv1[c76_i1];
  }

  c76_c_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c76_u, 6)),
    "OUT_IND_CONF3", c76_iv2);
  for (c76_i2 = 0; c76_i2 < 6; c76_i2++) {
    (*chartInstance->c76_OUT_IND_CONF3)[c76_i2] = c76_iv2[c76_i2];
  }

  c76_c_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c76_u, 7)),
    "OUT_IND_CONF4", c76_iv3);
  for (c76_i3 = 0; c76_i3 < 6; c76_i3++) {
    (*chartInstance->c76_OUT_IND_CONF4)[c76_i3] = c76_iv3[c76_i3];
  }

  chartInstance->c76_is_active_c76_ECU_baseline_S = c76_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c76_u, 8)),
     "is_active_c76_ECU_baseline_S");
  chartInstance->c76_is_active_CHECK_INDEX = c76_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c76_u, 9)),
     "is_active_CHECK_INDEX");
  chartInstance->c76_is_active_CHECK_CONF_DI = c76_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c76_u, 10)),
     "is_active_CHECK_CONF_DI");
  chartInstance->c76_is_CHECK_INDEX = c76_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c76_u, 11)), "is_CHECK_INDEX");
  chartInstance->c76_is_CHECK_CONF_DI = c76_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c76_u, 12)), "is_CHECK_CONF_DI");
  chartInstance->c76_temporalCounter_i1 = c76_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c76_u, 13)), "temporalCounter_i1");
  chartInstance->c76_temporalCounter_i2 = c76_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c76_u, 14)), "temporalCounter_i2");
  sf_mex_assign(&chartInstance->c76_setSimStateSideEffectsInfo,
                c76_i_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c76_u, 15)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c76_u);
  chartInstance->c76_doSetSimStateSideEffects = 1U;
  c76_update_jit_animation_c76_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c76_st);
}

static void initSimStructsc76_ECU_baseline_S(SFc76_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c76_enter_atomic_INIT(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c76_i;
  int32_T c76_i1;
  int32_T c76_i10;
  int32_T c76_i11;
  int32_T c76_i12;
  int32_T c76_i13;
  int32_T c76_i14;
  int32_T c76_i15;
  int32_T c76_i16;
  int32_T c76_i17;
  int32_T c76_i18;
  int32_T c76_i19;
  int32_T c76_i2;
  int32_T c76_i20;
  int32_T c76_i21;
  int32_T c76_i22;
  int32_T c76_i23;
  int32_T c76_i3;
  int32_T c76_i4;
  int32_T c76_i5;
  int32_T c76_i6;
  int32_T c76_i7;
  int32_T c76_i8;
  int32_T c76_i9;
  (*chartInstance->c76_OUT_IND_CONF1)[0] = (int32_T)AL_DI_CONFI_1;
  for (c76_i = 0; c76_i < 6; c76_i++) {
    covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 651U, (real_T)
                      (*chartInstance->c76_OUT_IND_CONF1)[c76_i]);
  }

  (*chartInstance->c76_OUT_IND_CONF2)[0] = (int32_T)AL_DI_CONFI_2;
  for (c76_i1 = 0; c76_i1 < 6; c76_i1++) {
    covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 652U, (real_T)
                      (*chartInstance->c76_OUT_IND_CONF2)[c76_i1]);
  }

  (*chartInstance->c76_OUT_IND_CONF3)[0] = (int32_T)AL_DI_CONFI_3;
  for (c76_i2 = 0; c76_i2 < 6; c76_i2++) {
    covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 653U, (real_T)
                      (*chartInstance->c76_OUT_IND_CONF3)[c76_i2]);
  }

  (*chartInstance->c76_OUT_IND_CONF4)[0] = (int32_T)AL_DI_CONFI_4;
  for (c76_i3 = 0; c76_i3 < 6; c76_i3++) {
    covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 654U, (real_T)
                      (*chartInstance->c76_OUT_IND_CONF4)[c76_i3]);
  }

  (*chartInstance->c76_OUT_IND_CONF1)[1] = (int32_T)GT_DI_CONFI_1;
  for (c76_i4 = 0; c76_i4 < 6; c76_i4++) {
    covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 651U, (real_T)
                      (*chartInstance->c76_OUT_IND_CONF1)[c76_i4]);
  }

  (*chartInstance->c76_OUT_IND_CONF2)[1] = (int32_T)GT_DI_CONFI_2;
  for (c76_i5 = 0; c76_i5 < 6; c76_i5++) {
    covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 652U, (real_T)
                      (*chartInstance->c76_OUT_IND_CONF2)[c76_i5]);
  }

  (*chartInstance->c76_OUT_IND_CONF3)[1] = (int32_T)GT_DI_CONFI_3;
  for (c76_i6 = 0; c76_i6 < 6; c76_i6++) {
    covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 653U, (real_T)
                      (*chartInstance->c76_OUT_IND_CONF3)[c76_i6]);
  }

  (*chartInstance->c76_OUT_IND_CONF4)[1] = (int32_T)GT_DI_CONFI_4;
  for (c76_i7 = 0; c76_i7 < 6; c76_i7++) {
    covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 654U, (real_T)
                      (*chartInstance->c76_OUT_IND_CONF4)[c76_i7]);
  }

  (*chartInstance->c76_OUT_IND_CONF1)[2] = (int32_T)PT_DI_CONFI_1;
  for (c76_i8 = 0; c76_i8 < 6; c76_i8++) {
    covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 651U, (real_T)
                      (*chartInstance->c76_OUT_IND_CONF1)[c76_i8]);
  }

  (*chartInstance->c76_OUT_IND_CONF2)[2] = (int32_T)PT_DI_CONFI_2;
  for (c76_i9 = 0; c76_i9 < 6; c76_i9++) {
    covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 652U, (real_T)
                      (*chartInstance->c76_OUT_IND_CONF2)[c76_i9]);
  }

  (*chartInstance->c76_OUT_IND_CONF3)[2] = (int32_T)PT_DI_CONFI_3;
  for (c76_i10 = 0; c76_i10 < 6; c76_i10++) {
    covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 653U, (real_T)
                      (*chartInstance->c76_OUT_IND_CONF3)[c76_i10]);
  }

  (*chartInstance->c76_OUT_IND_CONF4)[2] = (int32_T)PT_DI_CONFI_4;
  for (c76_i11 = 0; c76_i11 < 6; c76_i11++) {
    covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 654U, (real_T)
                      (*chartInstance->c76_OUT_IND_CONF4)[c76_i11]);
  }

  (*chartInstance->c76_OUT_IND_CONF1)[3] = (int32_T)SD_DI_CONFI_1;
  for (c76_i12 = 0; c76_i12 < 6; c76_i12++) {
    covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 651U, (real_T)
                      (*chartInstance->c76_OUT_IND_CONF1)[c76_i12]);
  }

  (*chartInstance->c76_OUT_IND_CONF2)[3] = (int32_T)SD_DI_CONFI_2;
  for (c76_i13 = 0; c76_i13 < 6; c76_i13++) {
    covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 652U, (real_T)
                      (*chartInstance->c76_OUT_IND_CONF2)[c76_i13]);
  }

  (*chartInstance->c76_OUT_IND_CONF3)[3] = (int32_T)SD_DI_CONFI_3;
  for (c76_i14 = 0; c76_i14 < 6; c76_i14++) {
    covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 653U, (real_T)
                      (*chartInstance->c76_OUT_IND_CONF3)[c76_i14]);
  }

  (*chartInstance->c76_OUT_IND_CONF4)[3] = (int32_T)SD_DI_CONFI_4;
  for (c76_i15 = 0; c76_i15 < 6; c76_i15++) {
    covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 654U, (real_T)
                      (*chartInstance->c76_OUT_IND_CONF4)[c76_i15]);
  }

  (*chartInstance->c76_OUT_IND_CONF1)[4] = (int32_T)LL_DI_CONFI_1;
  for (c76_i16 = 0; c76_i16 < 6; c76_i16++) {
    covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 651U, (real_T)
                      (*chartInstance->c76_OUT_IND_CONF1)[c76_i16]);
  }

  (*chartInstance->c76_OUT_IND_CONF2)[4] = (int32_T)LL_DI_CONFI_2;
  for (c76_i17 = 0; c76_i17 < 6; c76_i17++) {
    covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 652U, (real_T)
                      (*chartInstance->c76_OUT_IND_CONF2)[c76_i17]);
  }

  (*chartInstance->c76_OUT_IND_CONF3)[4] = (int32_T)LL_DI_CONFI_3;
  for (c76_i18 = 0; c76_i18 < 6; c76_i18++) {
    covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 653U, (real_T)
                      (*chartInstance->c76_OUT_IND_CONF3)[c76_i18]);
  }

  (*chartInstance->c76_OUT_IND_CONF4)[4] = (int32_T)LL_DI_CONFI_4;
  for (c76_i19 = 0; c76_i19 < 6; c76_i19++) {
    covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 654U, (real_T)
                      (*chartInstance->c76_OUT_IND_CONF4)[c76_i19]);
  }

  (*chartInstance->c76_OUT_IND_CONF1)[5] = (int32_T)LR_DI_CONFI_1;
  for (c76_i20 = 0; c76_i20 < 6; c76_i20++) {
    covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 651U, (real_T)
                      (*chartInstance->c76_OUT_IND_CONF1)[c76_i20]);
  }

  (*chartInstance->c76_OUT_IND_CONF2)[5] = (int32_T)LR_DI_CONFI_2;
  for (c76_i21 = 0; c76_i21 < 6; c76_i21++) {
    covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 652U, (real_T)
                      (*chartInstance->c76_OUT_IND_CONF2)[c76_i21]);
  }

  (*chartInstance->c76_OUT_IND_CONF3)[5] = (int32_T)LR_DI_CONFI_3;
  for (c76_i22 = 0; c76_i22 < 6; c76_i22++) {
    covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 653U, (real_T)
                      (*chartInstance->c76_OUT_IND_CONF3)[c76_i22]);
  }

  (*chartInstance->c76_OUT_IND_CONF4)[5] = (int32_T)LR_DI_CONFI_4;
  for (c76_i23 = 0; c76_i23 < 6; c76_i23++) {
    covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 654U, (real_T)
                      (*chartInstance->c76_OUT_IND_CONF4)[c76_i23]);
  }
}

static void c76_enter_atomic_RUN(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  *chartInstance->c76_OUT_CONF_DI1 =
    sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check(chartInstance->S, 17U,
    23, 3, 137U, (int32_T)DI_CONFIG_1, 0, 139)];
  covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 655U, (real_T)
                    *chartInstance->c76_OUT_CONF_DI1);
  *chartInstance->c76_OUT_CONF_DI2 =
    sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check(chartInstance->S, 17U,
    56, 3, 137U, (int32_T)DI_CONFIG_2, 0, 139)];
  covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 656U, (real_T)
                    *chartInstance->c76_OUT_CONF_DI2);
  *chartInstance->c76_OUT_CONF_DI3 =
    sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check(chartInstance->S, 17U,
    89, 3, 137U, (int32_T)DI_CONFIG_3, 0, 139)];
  covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 657U, (real_T)
                    *chartInstance->c76_OUT_CONF_DI3);
  *chartInstance->c76_OUT_CONF_DI4 =
    sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check(chartInstance->S, 17U,
    122, 3, 137U, (int32_T)DI_CONFIG_4, 0, 139)];
  covrtSigUpdateFcn(chartInstance->c76_covrtInstance, 658U, (real_T)
                    *chartInstance->c76_OUT_CONF_DI4);
}

const mxArray *sf_c76_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c76_nameCaptureInfo = NULL;
  c76_nameCaptureInfo = NULL;
  sf_mex_assign(&c76_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c76_nameCaptureInfo;
}

static boolean_T c76_emlrt_marshallIn(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c76_b_OUT_CONF_DI1, const char_T
  *c76_identifier)
{
  emlrtMsgIdentifier c76_thisId;
  boolean_T c76_y;
  c76_thisId.fIdentifier = (const char_T *)c76_identifier;
  c76_thisId.fParent = NULL;
  c76_thisId.bParentIsCell = false;
  c76_y = c76_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c76_b_OUT_CONF_DI1),
    &c76_thisId);
  sf_mex_destroy(&c76_b_OUT_CONF_DI1);
  return c76_y;
}

static boolean_T c76_b_emlrt_marshallIn(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c76_u, const emlrtMsgIdentifier *c76_parentId)
{
  boolean_T c76_b;
  boolean_T c76_y;
  (void)chartInstance;
  sf_mex_import(c76_parentId, sf_mex_dup(c76_u), &c76_b, 1, 11, 0U, 0, 0U, 0);
  c76_y = c76_b;
  sf_mex_destroy(&c76_u);
  return c76_y;
}

static void c76_c_emlrt_marshallIn(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c76_b_OUT_IND_CONF1, const char_T
  *c76_identifier, int32_T c76_y[6])
{
  emlrtMsgIdentifier c76_thisId;
  c76_thisId.fIdentifier = (const char_T *)c76_identifier;
  c76_thisId.fParent = NULL;
  c76_thisId.bParentIsCell = false;
  c76_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c76_b_OUT_IND_CONF1),
    &c76_thisId, c76_y);
  sf_mex_destroy(&c76_b_OUT_IND_CONF1);
}

static void c76_d_emlrt_marshallIn(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c76_u, const emlrtMsgIdentifier *c76_parentId,
  int32_T c76_y[6])
{
  int32_T c76_iv[6];
  int32_T c76_i;
  (void)chartInstance;
  sf_mex_import(c76_parentId, sf_mex_dup(c76_u), c76_iv, 1, 6, 0U, 1, 0U, 1, 6);
  for (c76_i = 0; c76_i < 6; c76_i++) {
    c76_y[c76_i] = c76_iv[c76_i];
  }

  sf_mex_destroy(&c76_u);
}

static uint8_T c76_e_emlrt_marshallIn(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c76_b_is_active_c76_ECU_baseline_S, const
  char_T *c76_identifier)
{
  emlrtMsgIdentifier c76_thisId;
  uint8_T c76_y;
  c76_thisId.fIdentifier = (const char_T *)c76_identifier;
  c76_thisId.fParent = NULL;
  c76_thisId.bParentIsCell = false;
  c76_y = c76_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c76_b_is_active_c76_ECU_baseline_S), &c76_thisId);
  sf_mex_destroy(&c76_b_is_active_c76_ECU_baseline_S);
  return c76_y;
}

static uint8_T c76_f_emlrt_marshallIn(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c76_u, const emlrtMsgIdentifier *c76_parentId)
{
  uint8_T c76_b_u;
  uint8_T c76_y;
  (void)chartInstance;
  sf_mex_import(c76_parentId, sf_mex_dup(c76_u), &c76_b_u, 1, 3, 0U, 0, 0U, 0);
  c76_y = c76_b_u;
  sf_mex_destroy(&c76_u);
  return c76_y;
}

static uint32_T c76_g_emlrt_marshallIn(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c76_b_is_CHECK_INDEX, const char_T
  *c76_identifier)
{
  emlrtMsgIdentifier c76_thisId;
  uint32_T c76_y;
  c76_thisId.fIdentifier = (const char_T *)c76_identifier;
  c76_thisId.fParent = NULL;
  c76_thisId.bParentIsCell = false;
  c76_y = c76_h_emlrt_marshallIn(chartInstance, sf_mex_dup(c76_b_is_CHECK_INDEX),
    &c76_thisId);
  sf_mex_destroy(&c76_b_is_CHECK_INDEX);
  return c76_y;
}

static uint32_T c76_h_emlrt_marshallIn(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c76_u, const emlrtMsgIdentifier *c76_parentId)
{
  uint32_T c76_b_u;
  uint32_T c76_y;
  (void)chartInstance;
  sf_mex_import(c76_parentId, sf_mex_dup(c76_u), &c76_b_u, 1, 7, 0U, 0, 0U, 0);
  c76_y = c76_b_u;
  sf_mex_destroy(&c76_u);
  return c76_y;
}

static const mxArray *c76_i_emlrt_marshallIn(SFc76_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c76_b_setSimStateSideEffectsInfo, const char_T
  *c76_identifier)
{
  emlrtMsgIdentifier c76_thisId;
  const mxArray *c76_y = NULL;
  c76_y = NULL;
  c76_thisId.fIdentifier = (const char_T *)c76_identifier;
  c76_thisId.fParent = NULL;
  c76_thisId.bParentIsCell = false;
  sf_mex_assign(&c76_y, c76_j_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c76_b_setSimStateSideEffectsInfo), &c76_thisId), true);
  sf_mex_destroy(&c76_b_setSimStateSideEffectsInfo);
  return c76_y;
}

static const mxArray *c76_j_emlrt_marshallIn(SFc76_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c76_u, const emlrtMsgIdentifier *c76_parentId)
{
  const mxArray *c76_y = NULL;
  (void)chartInstance;
  (void)c76_parentId;
  c76_y = NULL;
  sf_mex_assign(&c76_y, sf_mex_duplicatearraysafe(&c76_u), true);
  sf_mex_destroy(&c76_u);
  return c76_y;
}

static void c76_slStringInitializeDynamicBuffers
  (SFc76_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c76_init_sf_message_store_memory(SFc76_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c76_chart_data_browse_helper(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c76_ssIdNumber, const mxArray **c76_mxData, uint8_T
  *c76_isValueTooBig)
{
  boolean_T c76_b;
  boolean_T c76_b1;
  boolean_T c76_b2;
  boolean_T c76_b3;
  *c76_mxData = NULL;
  *c76_mxData = NULL;
  *c76_isValueTooBig = 0U;
  switch (c76_ssIdNumber) {
   case 12U:
    sf_mex_assign(c76_mxData, sf_mex_create("mxData",
      *chartInstance->c76_OUT_IND_CONF1, 6, 0U, 1U, 0U, 1, 6), false);
    break;

   case 13U:
    sf_mex_assign(c76_mxData, sf_mex_create("mxData",
      *chartInstance->c76_OUT_IND_CONF2, 6, 0U, 1U, 0U, 1, 6), false);
    break;

   case 14U:
    sf_mex_assign(c76_mxData, sf_mex_create("mxData",
      *chartInstance->c76_OUT_IND_CONF3, 6, 0U, 1U, 0U, 1, 6), false);
    break;

   case 15U:
    sf_mex_assign(c76_mxData, sf_mex_create("mxData",
      *chartInstance->c76_OUT_IND_CONF4, 6, 0U, 1U, 0U, 1, 6), false);
    break;

   case 20U:
    c76_b = *chartInstance->c76_OUT_CONF_DI1;
    sf_mex_assign(c76_mxData, sf_mex_create("mxData", &c76_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 21U:
    c76_b1 = *chartInstance->c76_OUT_CONF_DI2;
    sf_mex_assign(c76_mxData, sf_mex_create("mxData", &c76_b1, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 22U:
    c76_b2 = *chartInstance->c76_OUT_CONF_DI3;
    sf_mex_assign(c76_mxData, sf_mex_create("mxData", &c76_b2, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 23U:
    c76_b3 = *chartInstance->c76_OUT_CONF_DI4;
    sf_mex_assign(c76_mxData, sf_mex_create("mxData", &c76_b3, 11, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void init_dsm_address_info(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc76_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c76_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 0))[0U];
  chartInstance->c76_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c76_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c76_OUT_IND_CONF1 = (int32_T (*)[6])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 1);
  chartInstance->c76_OUT_IND_CONF2 = (int32_T (*)[6])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 2);
  chartInstance->c76_OUT_IND_CONF3 = (int32_T (*)[6])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 3);
  chartInstance->c76_OUT_IND_CONF4 = (int32_T (*)[6])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 4);
  chartInstance->c76_OUT_CONF_DI1 = (boolean_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 5);
  chartInstance->c76_OUT_CONF_DI2 = (boolean_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 6);
  chartInstance->c76_OUT_CONF_DI3 = (boolean_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 7);
  chartInstance->c76_OUT_CONF_DI4 = (boolean_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 8);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c76_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2345063839U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(4071441091U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3240612568U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(631722570U);
}

mxArray *sf_c76_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c76_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("AL_DI_CONFI_1");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c76_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c76_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrd1lFLwkAcAPCbmRjkGoH40oP0EBERzpn21mAuHJEGJfR2rHXBQDfZptQ362P1EbpzZ27HaIM"
    "deHRwHv/D/+1++89zQLIeAG4y7l/4o4bHOu4VELd9Gku4H9Exnq/+zrdxjz4XiMyHgWO94dGz5+"
    "vYXn5Y3ru/Xv8GbNevZawvJdY/oPNx+74tl9/TSb6eyK9m5B8m8hUaT6bP0JiM7+DQUjf3aTPuz"
    "nPNw9MVx9Pn4dHE8Qx4eHrieM4LeRqMp0E91ni4NqnCeC64eLrCeC65eDRhPFdcPD1unrZeLj++"
    "/mOO54TxkNgNoe1E7gpBZ9CHpjGFr3aIZq6H4BMQxhfXe5TjazK+ZspnjEzjntTOfBHG1dGLuFq"
    "Mq5Xhomc6J9cpl3rl/b5kxiXHrlShxPB0Cp0XCuNRkh5aID6es5IerdBzd8x4SByh+cIP7JnhL7"
    "0IBdBVtx7y5b/e7yXm/X6PxmRvKAJ+CJwoeZ51cvZXSe2vAtCq7H2t67v9XxKort3/VFe1dF1/A"
    "G1tk2U="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c76_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "s34E3ZNerpwbRBk2hFyhxSH";
}

static void sf_opaque_initialize_c76_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c76_ECU_baseline_S((SFc76_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c76_ECU_baseline_S((SFc76_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c76_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c76_ECU_baseline_S((SFc76_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c76_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c76_ECU_baseline_S((SFc76_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c76_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c76_ECU_baseline_S((SFc76_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c76_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c76_ECU_baseline_S((SFc76_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c76_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c76_ECU_baseline_S((SFc76_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c76_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc76_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c76_ECU_baseline_S
      ((SFc76_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c76_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c76_ECU_baseline_S((SFc76_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c76_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c76_ECU_baseline_S((SFc76_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc76_ECU_baseline_S((SFc76_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c76_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c76_ECU_baseline_S((SFc76_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc76_ECU_baseline_S((SFc76_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c76_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [37] = {
    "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",
    ""
  };

  static char newstr [2669] = "";
  newstr[0] = '\0';
  for (i = 0; i < 37; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c76_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c76_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(1572700609U));
  ssSetChecksum1(S,(3796534170U));
  ssSetChecksum2(S,(131649504U));
  ssSetChecksum3(S,(3342339732U));
}

static void mdlRTW_c76_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c76_ECU_baseline_S(SimStruct *S)
{
  SFc76_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc76_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc76_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc76_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c76_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c76_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c76_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c76_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c76_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c76_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c76_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c76_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c76_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c76_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c76_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c76_ECU_baseline_S;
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
    chartInstance->c76_JITStateAnimation,
    chartInstance->c76_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c76_ECU_baseline_S(chartInstance);
}

void c76_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c76_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c76_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c76_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c76_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

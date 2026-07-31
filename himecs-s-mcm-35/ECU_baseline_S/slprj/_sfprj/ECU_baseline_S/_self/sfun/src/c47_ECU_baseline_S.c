/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c47_ECU_baseline_S.h"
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
#define c47_IN_OUTPUT                  (1U)
#define CALL_EVENT                     (-1)
#define c47_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c47_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c47_ECU_baseline_S(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c47_ECU_baseline_S
  (SFc47_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c47_ECU_baseline_S(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c47_ECU_baseline_S(SFc47_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c47_ECU_baseline_S
  (SFc47_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c47_ECU_baseline_S
  (SFc47_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c47_ECU_baseline_S(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c47_ECU_baseline_S(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c47_set_sim_state_side_effects_c47_ECU_baseline_S
  (SFc47_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c47_ECU_baseline_S(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c47_ECU_baseline_S(SFc47_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c47_update_jit_animation_c47_ECU_baseline_S
  (SFc47_ECU_baseline_SInstanceStruct *chartInstance);
static void c47_do_animation_call_c47_ECU_baseline_S
  (SFc47_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c47_ECU_baseline_S
  (SFc47_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c47_ECU_baseline_S(SFc47_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c47_st);
static void c47_initialize_debuginfo_c47_ECU_baseline_S
  (SFc47_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc47_ECU_baseline_S(SFc47_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c47_enter_atomic_OUTPUT(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance);
static real_T c47_emlrt_marshallIn(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c47_b_OUT_CPARA2036, const char_T
  *c47_identifier);
static real_T c47_b_emlrt_marshallIn(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c47_u, const emlrtMsgIdentifier *c47_parentId);
static void c47_c_emlrt_marshallIn(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c47_b_OUT_CPARA_2047_2049, const char_T
  *c47_identifier, real_T c47_y[3]);
static void c47_d_emlrt_marshallIn(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c47_u, const emlrtMsgIdentifier *c47_parentId,
  real_T c47_y[3]);
static uint8_T c47_e_emlrt_marshallIn(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c47_b_is_active_c47_ECU_baseline_S, const
  char_T *c47_identifier);
static uint8_T c47_f_emlrt_marshallIn(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c47_u, const emlrtMsgIdentifier *c47_parentId);
static uint32_T c47_g_emlrt_marshallIn(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c47_b_is_OUTPUT_FOR_DEBUGGING, const char_T
  *c47_identifier);
static uint32_T c47_h_emlrt_marshallIn(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c47_u, const emlrtMsgIdentifier *c47_parentId);
static const mxArray *c47_i_emlrt_marshallIn(SFc47_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c47_b_setSimStateSideEffectsInfo, const char_T
  *c47_identifier);
static const mxArray *c47_j_emlrt_marshallIn(SFc47_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c47_u, const emlrtMsgIdentifier *c47_parentId);
static void c47_slStringInitializeDynamicBuffers
  (SFc47_ECU_baseline_SInstanceStruct *chartInstance);
static void c47_init_sf_message_store_memory(SFc47_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c47_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c47_inData);
static void c47_k_emlrt_marshallIn(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c47_u, const emlrtMsgIdentifier *c47_parentId,
  real_T c47_y[5000]);
static void c47_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c47_mxArrayInData, const char_T *c47_varName, void *c47_outData);
static void c47_chart_data_browse_helper(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c47_ssIdNumber, const mxArray **c47_mxData, uint8_T
  *c47_isValueTooBig);
static void init_dsm_address_info(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c47_ECU_baseline_S(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c47_i;
  int32_T c47_i1;
  int32_T c47_i2;
  int32_T c47_i3;
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c47_doSetSimStateSideEffects = 0U;
  chartInstance->c47_setSimStateSideEffectsInfo = NULL;
  chartInstance->c47_is_active_TEST_GRU = 0U;
  chartInstance->c47_is_active_OUTPUT_FOR_DEBUGGING = 0U;
  chartInstance->c47_is_OUTPUT_FOR_DEBUGGING = c47_IN_NO_ACTIVE_CHILD;
  chartInstance->c47_temporalCounter_i1 = 0U;
  chartInstance->c47_is_active_c47_ECU_baseline_S = 0U;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    *chartInstance->c47_OUT_CPARA2036 = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 2) == 0) {
    for (c47_i = 0; c47_i < 3; c47_i++) {
      (*chartInstance->c47_OUT_IF_PARAMETER_2047_2049)[c47_i] = 0.0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 3) == 0) {
    for (c47_i1 = 0; c47_i1 < 3; c47_i1++) {
      (*chartInstance->c47_OUT_CPARA_2047_2049)[c47_i1] = 0.0;
    }
  }

  covrtSigUpdateFcn(chartInstance->c47_covrtInstance, 658U,
                    *chartInstance->c47_OUT_CPARA2036);
  for (c47_i2 = 0; c47_i2 < 3; c47_i2++) {
    covrtSigUpdateFcn(chartInstance->c47_covrtInstance, 659U,
                      (*chartInstance->c47_OUT_IF_PARAMETER_2047_2049)[c47_i2]);
  }

  for (c47_i3 = 0; c47_i3 < 3; c47_i3++) {
    covrtSigUpdateFcn(chartInstance->c47_covrtInstance, 660U,
                      (*chartInstance->c47_OUT_CPARA_2047_2049)[c47_i3]);
  }

  c47_initialize_debuginfo_c47_ECU_baseline_S(chartInstance);
}

static void initialize_params_c47_ECU_baseline_S
  (SFc47_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c47_ECU_baseline_S(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c47_ECU_baseline_S(SFc47_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c47_ECU_baseline_S
  (SFc47_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c47_postfixPredicateTree[3] = { 0, 1, -3 };

  static const uint32_T c47_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c47_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c47_b_decisionTxtEndIdx = 0U;
  static const uint32_T c47_b_decisionTxtStartIdx = 0U;
  static const uint32_T c47_c_decisionTxtEndIdx = 0U;
  static const uint32_T c47_c_decisionTxtStartIdx = 0U;
  static const uint32_T c47_decisionTxtEndIdx = 0U;
  static const uint32_T c47_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c47_chart_data_browse_helper);
  chartInstance->c47_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c47_RuntimeVar,
    &chartInstance->c47_IsDebuggerActive,
    &chartInstance->c47_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c47_mlFcnLineNumber, &chartInstance->c47_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c47_covrtInstance, 3U, 1U, 2U,
    1960U);
  covrtChartInitFcn(chartInstance->c47_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c47_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c47_decisionTxtStartIdx, &c47_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c47_covrtInstance, 1U, 1U, false, false,
                    false, 0U, &c47_b_decisionTxtStartIdx,
                    &c47_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c47_covrtInstance, 2U, 0U, false, false,
                    false, 0U, &c47_c_decisionTxtStartIdx,
                    &c47_c_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c47_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c47_covrtInstance, 1U, 2,
                    c47_transitionTxtStartIdx, c47_transitionTxtEndIdx, 3U,
                    c47_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c47_ECU_baseline_S
  (SFc47_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c47_RuntimeVar);
  sf_mex_destroy(&chartInstance->c47_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c47_covrtInstance);
}

static void enable_c47_ECU_baseline_S(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c47_ECU_baseline_S(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c47_set_sim_state_side_effects_c47_ECU_baseline_S
  (SFc47_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c47_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c47_is_OUTPUT_FOR_DEBUGGING == c47_IN_OUTPUT) &&
        (sf_mex_sub(chartInstance->c47_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 4) == 0.0)) {
      chartInstance->c47_temporalCounter_i1 = 0U;
    }

    chartInstance->c47_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c47_ECU_baseline_S(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c47_out;
  boolean_T c47_temp;
  c47_set_sim_state_side_effects_c47_ECU_baseline_S(chartInstance);
  chartInstance->c47_JITTransitionAnimation[0] = 0U;
  chartInstance->c47_JITTransitionAnimation[1] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  if (chartInstance->c47_temporalCounter_i1 < 1U) {
    chartInstance->c47_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c47_temporalCounter_i1 + 1U);
  }

  chartInstance->c47_sfEvent = c47_event_Timer;
  if (chartInstance->c47_is_active_c47_ECU_baseline_S == 0U) {
    chartInstance->c47_is_active_c47_ECU_baseline_S = 1U;
    chartInstance->c47_is_active_TEST_GRU = 1U;
    chartInstance->c47_is_active_OUTPUT_FOR_DEBUGGING = 1U;
    chartInstance->c47_JITTransitionAnimation[0U] = 1U;
    chartInstance->c47_is_OUTPUT_FOR_DEBUGGING = c47_IN_OUTPUT;
    chartInstance->c47_temporalCounter_i1 = 0U;
    c47_enter_atomic_OUTPUT(chartInstance);
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 77U, 1.0, 0.0);
    c47_temp = covrtCondUpdateFcn(chartInstance->c47_covrtInstance, 5U, 1U, 0,
      (chartInstance->c47_sfEvent == c47_event_Timer) != 0U);
    if (c47_temp) {
      c47_temp = covrtCondUpdateFcn(chartInstance->c47_covrtInstance, 5U, 1U, 1,
        (chartInstance->c47_temporalCounter_i1 >= 1) != 0U);
    }

    c47_out = covrtTransitionDecUpdateFcn(chartInstance->c47_covrtInstance, 5U,
      1U, 0U, c47_temp != 0U);
    if (c47_out) {
      chartInstance->c47_JITTransitionAnimation[1U] = 1U;
      chartInstance->c47_is_OUTPUT_FOR_DEBUGGING = c47_IN_NO_ACTIVE_CHILD;
      chartInstance->c47_is_OUTPUT_FOR_DEBUGGING = c47_IN_OUTPUT;
      chartInstance->c47_temporalCounter_i1 = 0U;
      c47_enter_atomic_OUTPUT(chartInstance);
    }
  }

  c47_update_jit_animation_c47_ECU_baseline_S(chartInstance);
  c47_do_animation_call_c47_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c47_ECU_baseline_S(SFc47_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c47_update_jit_animation_c47_ECU_baseline_S
  (SFc47_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c47_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c47_is_active_TEST_GRU == 1U);
  chartInstance->c47_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c47_is_active_OUTPUT_FOR_DEBUGGING == 1U);
  chartInstance->c47_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c47_is_OUTPUT_FOR_DEBUGGING == c47_IN_OUTPUT);
}

static void c47_do_animation_call_c47_ECU_baseline_S
  (SFc47_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c47_ECU_baseline_S
  (SFc47_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c47_b_y = NULL;
  const mxArray *c47_c_y = NULL;
  const mxArray *c47_d_y = NULL;
  const mxArray *c47_e_y = NULL;
  const mxArray *c47_f_y = NULL;
  const mxArray *c47_g_y = NULL;
  const mxArray *c47_h_y = NULL;
  const mxArray *c47_i_y = NULL;
  const mxArray *c47_st;
  const mxArray *c47_y = NULL;
  c47_st = NULL;
  c47_st = NULL;
  c47_y = NULL;
  sf_mex_assign(&c47_y, sf_mex_createcellmatrix(8, 1), false);
  c47_b_y = NULL;
  sf_mex_assign(&c47_b_y, sf_mex_create("y", chartInstance->c47_OUT_CPARA2036, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c47_y, 0, c47_b_y);
  c47_c_y = NULL;
  sf_mex_assign(&c47_c_y, sf_mex_create("y",
    *chartInstance->c47_OUT_CPARA_2047_2049, 0, 0U, 1U, 0U, 1, 3), false);
  sf_mex_setcell(c47_y, 1, c47_c_y);
  c47_d_y = NULL;
  sf_mex_assign(&c47_d_y, sf_mex_create("y",
    *chartInstance->c47_OUT_IF_PARAMETER_2047_2049, 0, 0U, 1U, 0U, 1, 3), false);
  sf_mex_setcell(c47_y, 2, c47_d_y);
  c47_e_y = NULL;
  sf_mex_assign(&c47_e_y, sf_mex_create("y",
    &chartInstance->c47_is_active_c47_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c47_y, 3, c47_e_y);
  c47_f_y = NULL;
  sf_mex_assign(&c47_f_y, sf_mex_create("y",
    &chartInstance->c47_is_active_TEST_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c47_y, 4, c47_f_y);
  c47_g_y = NULL;
  sf_mex_assign(&c47_g_y, sf_mex_create("y",
    &chartInstance->c47_is_active_OUTPUT_FOR_DEBUGGING, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c47_y, 5, c47_g_y);
  c47_h_y = NULL;
  sf_mex_assign(&c47_h_y, sf_mex_create("y",
    &chartInstance->c47_is_OUTPUT_FOR_DEBUGGING, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c47_y, 6, c47_h_y);
  c47_i_y = NULL;
  sf_mex_assign(&c47_i_y, sf_mex_create("y",
    &chartInstance->c47_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c47_y, 7, c47_i_y);
  sf_mex_assign(&c47_st, c47_y, false);
  return c47_st;
}

static void set_sim_state_c47_ECU_baseline_S(SFc47_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c47_st)
{
  const mxArray *c47_u;
  real_T c47_dv[3];
  real_T c47_dv1[3];
  int32_T c47_i;
  int32_T c47_i1;
  c47_u = sf_mex_dup(c47_st);
  *chartInstance->c47_OUT_CPARA2036 = c47_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c47_u, 0)), "OUT_CPARA2036");
  c47_c_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c47_u, 1)),
    "OUT_CPARA_2047_2049", c47_dv);
  for (c47_i = 0; c47_i < 3; c47_i++) {
    (*chartInstance->c47_OUT_CPARA_2047_2049)[c47_i] = c47_dv[c47_i];
  }

  c47_c_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c47_u, 2)),
    "OUT_IF_PARAMETER_2047_2049", c47_dv1);
  for (c47_i1 = 0; c47_i1 < 3; c47_i1++) {
    (*chartInstance->c47_OUT_IF_PARAMETER_2047_2049)[c47_i1] = c47_dv1[c47_i1];
  }

  chartInstance->c47_is_active_c47_ECU_baseline_S = c47_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c47_u, 3)),
     "is_active_c47_ECU_baseline_S");
  chartInstance->c47_is_active_TEST_GRU = c47_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c47_u, 4)), "is_active_TEST_GRU");
  chartInstance->c47_is_active_OUTPUT_FOR_DEBUGGING = c47_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c47_u, 5)),
     "is_active_OUTPUT_FOR_DEBUGGING");
  chartInstance->c47_is_OUTPUT_FOR_DEBUGGING = c47_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c47_u, 6)),
     "is_OUTPUT_FOR_DEBUGGING");
  chartInstance->c47_temporalCounter_i1 = c47_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c47_u, 7)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c47_setSimStateSideEffectsInfo,
                c47_i_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c47_u, 8)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c47_u);
  chartInstance->c47_doSetSimStateSideEffects = 1U;
  c47_update_jit_animation_c47_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c47_st);
}

static void c47_initialize_debuginfo_c47_ECU_baseline_S
  (SFc47_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c47_sv[1] = { "CPARA" };

  uint32_T c47_uv[1];
  uint32_T c47_uv1[1];
  void *c47_rv[1];
  void *c47_rv1[1];
  void *c47_rv2[1];
  c47_rv[0] = (void *)&c47_sf_marshallIn_matrix5000_real_T;
  c47_rv1[0] = (void *)&c47_sf_marshallOut_matrix5000_real_T;
  c47_rv2[0] = (void *)chartInstance->c47_CPARA;
  c47_uv[0] = 0U;
  c47_uv1[0] = 0U;
  sfListenerPushScopeForChartJitOff(chartInstance->c47_RuntimeVar, 0U, 1U,
    c47_sv, c47_uv, &c47_rv2[0U], &c47_rv1[0U], &c47_rv[0U], c47_uv1);
}

static void initSimStructsc47_ECU_baseline_S(SFc47_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c47_enter_atomic_OUTPUT(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c47_i;
  int32_T c47_i1;
  int32_T c47_i2;
  int32_T c47_i3;
  int32_T c47_i4;
  int32_T c47_i5;
  *chartInstance->c47_OUT_CPARA2036 = (*chartInstance->c47_CPARA)
    [sf_eml_array_bounds_check(chartInstance->S, 55U, 28, 5, 0U, (int32_T)
    TIME_GAS_LEAK_MAX_DP_INC, 0, 4999)];
  covrtSigUpdateFcn(chartInstance->c47_covrtInstance, 658U,
                    *chartInstance->c47_OUT_CPARA2036);
  (*chartInstance->c47_OUT_IF_PARAMETER_2047_2049)[0] =
    sECU_baseline_SLocalData.m_m_LMEM_DEF_GAS_PR_DEV;
  for (c47_i = 0; c47_i < 3; c47_i++) {
    covrtSigUpdateFcn(chartInstance->c47_covrtInstance, 659U,
                      (*chartInstance->c47_OUT_IF_PARAMETER_2047_2049)[c47_i]);
  }

  (*chartInstance->c47_OUT_IF_PARAMETER_2047_2049)[1] =
    sECU_baseline_SLocalData.m_m_LMEM_TIME_SV88_OPEN_DELAY;
  for (c47_i1 = 0; c47_i1 < 3; c47_i1++) {
    covrtSigUpdateFcn(chartInstance->c47_covrtInstance, 659U,
                      (*chartInstance->c47_OUT_IF_PARAMETER_2047_2049)[c47_i1]);
  }

  (*chartInstance->c47_OUT_IF_PARAMETER_2047_2049)[2] =
    sECU_baseline_SLocalData.m_m_LMEM_DEF_GAS_PR_DEV_CLOSE;
  for (c47_i2 = 0; c47_i2 < 3; c47_i2++) {
    covrtSigUpdateFcn(chartInstance->c47_covrtInstance, 659U,
                      (*chartInstance->c47_OUT_IF_PARAMETER_2047_2049)[c47_i2]);
  }

  (*chartInstance->c47_OUT_CPARA_2047_2049)[0] = (*chartInstance->c47_CPARA)
    [sf_eml_array_bounds_check(chartInstance->S, 55U, 257, 5, 0U, (int32_T)
    DEF_GAS_PR_DEV, 0, 4999)];
  for (c47_i3 = 0; c47_i3 < 3; c47_i3++) {
    covrtSigUpdateFcn(chartInstance->c47_covrtInstance, 660U,
                      (*chartInstance->c47_OUT_CPARA_2047_2049)[c47_i3]);
  }

  (*chartInstance->c47_OUT_CPARA_2047_2049)[1] = (*chartInstance->c47_CPARA)
    [sf_eml_array_bounds_check(chartInstance->S, 55U, 305, 5, 0U, (int32_T)
    TIME_SV88_OPEN_DELAY, 0, 4999)];
  for (c47_i4 = 0; c47_i4 < 3; c47_i4++) {
    covrtSigUpdateFcn(chartInstance->c47_covrtInstance, 660U,
                      (*chartInstance->c47_OUT_CPARA_2047_2049)[c47_i4]);
  }

  (*chartInstance->c47_OUT_CPARA_2047_2049)[2] = (*chartInstance->c47_CPARA)
    [sf_eml_array_bounds_check(chartInstance->S, 55U, 359, 5, 0U, (int32_T)
    DEF_GAS_PR_DEV_CLOSE, 0, 4999)];
  for (c47_i5 = 0; c47_i5 < 3; c47_i5++) {
    covrtSigUpdateFcn(chartInstance->c47_covrtInstance, 660U,
                      (*chartInstance->c47_OUT_CPARA_2047_2049)[c47_i5]);
  }
}

const mxArray *sf_c47_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c47_nameCaptureInfo = NULL;
  c47_nameCaptureInfo = NULL;
  sf_mex_assign(&c47_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c47_nameCaptureInfo;
}

static real_T c47_emlrt_marshallIn(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c47_b_OUT_CPARA2036, const char_T
  *c47_identifier)
{
  emlrtMsgIdentifier c47_thisId;
  real_T c47_y;
  c47_thisId.fIdentifier = (const char_T *)c47_identifier;
  c47_thisId.fParent = NULL;
  c47_thisId.bParentIsCell = false;
  c47_y = c47_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c47_b_OUT_CPARA2036),
    &c47_thisId);
  sf_mex_destroy(&c47_b_OUT_CPARA2036);
  return c47_y;
}

static real_T c47_b_emlrt_marshallIn(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c47_u, const emlrtMsgIdentifier *c47_parentId)
{
  real_T c47_d;
  real_T c47_y;
  (void)chartInstance;
  sf_mex_import(c47_parentId, sf_mex_dup(c47_u), &c47_d, 1, 0, 0U, 0, 0U, 0);
  c47_y = c47_d;
  sf_mex_destroy(&c47_u);
  return c47_y;
}

static void c47_c_emlrt_marshallIn(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c47_b_OUT_CPARA_2047_2049, const char_T
  *c47_identifier, real_T c47_y[3])
{
  emlrtMsgIdentifier c47_thisId;
  c47_thisId.fIdentifier = (const char_T *)c47_identifier;
  c47_thisId.fParent = NULL;
  c47_thisId.bParentIsCell = false;
  c47_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c47_b_OUT_CPARA_2047_2049),
    &c47_thisId, c47_y);
  sf_mex_destroy(&c47_b_OUT_CPARA_2047_2049);
}

static void c47_d_emlrt_marshallIn(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c47_u, const emlrtMsgIdentifier *c47_parentId,
  real_T c47_y[3])
{
  real_T c47_dv[3];
  int32_T c47_i;
  (void)chartInstance;
  sf_mex_import(c47_parentId, sf_mex_dup(c47_u), c47_dv, 1, 0, 0U, 1, 0U, 1, 3);
  for (c47_i = 0; c47_i < 3; c47_i++) {
    c47_y[c47_i] = c47_dv[c47_i];
  }

  sf_mex_destroy(&c47_u);
}

static uint8_T c47_e_emlrt_marshallIn(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c47_b_is_active_c47_ECU_baseline_S, const
  char_T *c47_identifier)
{
  emlrtMsgIdentifier c47_thisId;
  uint8_T c47_y;
  c47_thisId.fIdentifier = (const char_T *)c47_identifier;
  c47_thisId.fParent = NULL;
  c47_thisId.bParentIsCell = false;
  c47_y = c47_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c47_b_is_active_c47_ECU_baseline_S), &c47_thisId);
  sf_mex_destroy(&c47_b_is_active_c47_ECU_baseline_S);
  return c47_y;
}

static uint8_T c47_f_emlrt_marshallIn(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c47_u, const emlrtMsgIdentifier *c47_parentId)
{
  uint8_T c47_b_u;
  uint8_T c47_y;
  (void)chartInstance;
  sf_mex_import(c47_parentId, sf_mex_dup(c47_u), &c47_b_u, 1, 3, 0U, 0, 0U, 0);
  c47_y = c47_b_u;
  sf_mex_destroy(&c47_u);
  return c47_y;
}

static uint32_T c47_g_emlrt_marshallIn(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c47_b_is_OUTPUT_FOR_DEBUGGING, const char_T
  *c47_identifier)
{
  emlrtMsgIdentifier c47_thisId;
  uint32_T c47_y;
  c47_thisId.fIdentifier = (const char_T *)c47_identifier;
  c47_thisId.fParent = NULL;
  c47_thisId.bParentIsCell = false;
  c47_y = c47_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c47_b_is_OUTPUT_FOR_DEBUGGING), &c47_thisId);
  sf_mex_destroy(&c47_b_is_OUTPUT_FOR_DEBUGGING);
  return c47_y;
}

static uint32_T c47_h_emlrt_marshallIn(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c47_u, const emlrtMsgIdentifier *c47_parentId)
{
  uint32_T c47_b_u;
  uint32_T c47_y;
  (void)chartInstance;
  sf_mex_import(c47_parentId, sf_mex_dup(c47_u), &c47_b_u, 1, 7, 0U, 0, 0U, 0);
  c47_y = c47_b_u;
  sf_mex_destroy(&c47_u);
  return c47_y;
}

static const mxArray *c47_i_emlrt_marshallIn(SFc47_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c47_b_setSimStateSideEffectsInfo, const char_T
  *c47_identifier)
{
  emlrtMsgIdentifier c47_thisId;
  const mxArray *c47_y = NULL;
  c47_y = NULL;
  c47_thisId.fIdentifier = (const char_T *)c47_identifier;
  c47_thisId.fParent = NULL;
  c47_thisId.bParentIsCell = false;
  sf_mex_assign(&c47_y, c47_j_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c47_b_setSimStateSideEffectsInfo), &c47_thisId), true);
  sf_mex_destroy(&c47_b_setSimStateSideEffectsInfo);
  return c47_y;
}

static const mxArray *c47_j_emlrt_marshallIn(SFc47_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c47_u, const emlrtMsgIdentifier *c47_parentId)
{
  const mxArray *c47_y = NULL;
  (void)chartInstance;
  (void)c47_parentId;
  c47_y = NULL;
  sf_mex_assign(&c47_y, sf_mex_duplicatearraysafe(&c47_u), true);
  sf_mex_destroy(&c47_u);
  return c47_y;
}

static void c47_slStringInitializeDynamicBuffers
  (SFc47_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c47_init_sf_message_store_memory(SFc47_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c47_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c47_inData)
{
  SFc47_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c47_mxArrayOutData;
  const mxArray *c47_y = NULL;
  real_T c47_u[5000];
  int32_T c47_i;
  chartInstance = (SFc47_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c47_mxArrayOutData = NULL;
  c47_mxArrayOutData = NULL;
  for (c47_i = 0; c47_i < 5000; c47_i++) {
    c47_u[c47_i] = (*(real_T (*)[5000])c47_inData)[c47_i];
  }

  c47_y = NULL;
  sf_mex_assign(&c47_y, sf_mex_create("y", c47_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c47_mxArrayOutData, c47_y, false);
  return c47_mxArrayOutData;
}

static void c47_k_emlrt_marshallIn(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c47_u, const emlrtMsgIdentifier *c47_parentId,
  real_T c47_y[5000])
{
  real_T c47_dv[5000];
  int32_T c47_i;
  (void)chartInstance;
  sf_mex_import(c47_parentId, sf_mex_dup(c47_u), c47_dv, 1, 0, 0U, 1, 0U, 1,
                5000);
  for (c47_i = 0; c47_i < 5000; c47_i++) {
    c47_y[c47_i] = c47_dv[c47_i];
  }

  sf_mex_destroy(&c47_u);
}

static void c47_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c47_mxArrayInData, const char_T *c47_varName, void *c47_outData)
{
  SFc47_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c47_thisId;
  const mxArray *c47_b_CPARA;
  real_T c47_y[5000];
  int32_T c47_i;
  const char_T *c47_identifier;
  chartInstance = (SFc47_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c47_b_CPARA = sf_mex_dup(c47_mxArrayInData);
  c47_identifier = c47_varName;
  c47_thisId.fIdentifier = (const char_T *)c47_identifier;
  c47_thisId.fParent = NULL;
  c47_thisId.bParentIsCell = false;
  c47_k_emlrt_marshallIn(chartInstance, sf_mex_dup(c47_b_CPARA), &c47_thisId,
    c47_y);
  sf_mex_destroy(&c47_b_CPARA);
  for (c47_i = 0; c47_i < 5000; c47_i++) {
    (*(real_T (*)[5000])c47_outData)[c47_i] = c47_y[c47_i];
  }

  sf_mex_destroy(&c47_mxArrayInData);
}

static void c47_chart_data_browse_helper(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c47_ssIdNumber, const mxArray **c47_mxData, uint8_T
  *c47_isValueTooBig)
{
  real_T c47_d;
  *c47_mxData = NULL;
  *c47_mxData = NULL;
  *c47_isValueTooBig = 0U;
  switch (c47_ssIdNumber) {
   case 78U:
    c47_d = *chartInstance->c47_OUT_CPARA2036;
    sf_mex_assign(c47_mxData, sf_mex_create("mxData", &c47_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 79U:
    sf_mex_assign(c47_mxData, sf_mex_create("mxData",
      *chartInstance->c47_OUT_IF_PARAMETER_2047_2049, 0, 0U, 1U, 0U, 1, 3),
                  false);
    break;

   case 80U:
    sf_mex_assign(c47_mxData, sf_mex_create("mxData",
      *chartInstance->c47_OUT_CPARA_2047_2049, 0, 0U, 1U, 0U, 1, 3), false);
    break;
  }
}

static void init_dsm_address_info(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc47_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c47_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 0))[0U];
  chartInstance->c47_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c47_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c47_OUT_CPARA2036 = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c47_OUT_IF_PARAMETER_2047_2049 = (real_T (*)[3])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 2);
  chartInstance->c47_OUT_CPARA_2047_2049 = (real_T (*)[3])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 3);
  get_CPARA_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c47_CPARA);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c47_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(3434483920U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(3723964024U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3316003382U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(1897523226U);
}

mxArray *sf_c47_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c47_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_LMEM_DEF_GAS_PR_DEV");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c47_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c47_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiDW4GBgYAPSQIqBiQECWKF8RiQaIs4C5ysAcUllQSpIvLgo2TMFSOcl5oL5iaU"
    "Vnnlp+WDzLRgQ5rNhMZ8RyXxOqDgEfLCnSH9DsANIvwOSfhYs+nmR9AtA+f6hIfHOAY5BjkYGxm"
    "bQcIKF14D5hyEE7B8PAv4RRvOPMLJ/4o0MTMxBhCXcPwPurwOQeAog4C8pNH9JQf3l6RYP8pmva"
    "4hrEJr3qOQ/BQfK9EPsJ+Q/GTT/gfiZxfGJySWZZanxyUB/uTqHxiclFqfmZOalxgcPHv8pEZUu"
    "hdD8J4TivxDX4JB496DQwRRvBkSlSzk0f8mh+AuYQgOAidTNPyjexdUp1N3d08+dWv5Toor/CMW"
    "bOJr/xCH+w+ox6vhLjUJ/SZCdHktScwvyixJznPNL80pSi+IzDZHSIyP+epIRrZ5khvJBbkstYc"
    "gvZkguQS4PDAi4jwnFfUwMqWUUhmuDtwOl5TwAzp9iQQ=="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c47_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sC27DyzyAYJnqjPhMobuucC";
}

static void sf_opaque_initialize_c47_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c47_ECU_baseline_S((SFc47_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c47_ECU_baseline_S((SFc47_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c47_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c47_ECU_baseline_S((SFc47_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c47_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c47_ECU_baseline_S((SFc47_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c47_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c47_ECU_baseline_S((SFc47_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c47_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c47_ECU_baseline_S((SFc47_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c47_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c47_ECU_baseline_S((SFc47_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c47_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc47_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c47_ECU_baseline_S
      ((SFc47_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c47_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c47_ECU_baseline_S((SFc47_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c47_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c47_ECU_baseline_S((SFc47_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc47_ECU_baseline_S((SFc47_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c47_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c47_ECU_baseline_S((SFc47_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc47_ECU_baseline_S((SFc47_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c47_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [36] = {
    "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",
    ""
  };

  static char newstr [2593] = "";
  newstr[0] = '\0';
  for (i = 0; i < 36; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c47_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c47_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(2252199648U));
  ssSetChecksum1(S,(1442281937U));
  ssSetChecksum2(S,(2614138045U));
  ssSetChecksum3(S,(4205864917U));
}

static void mdlRTW_c47_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c47_ECU_baseline_S(SimStruct *S)
{
  SFc47_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc47_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc47_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc47_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c47_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c47_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c47_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c47_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c47_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c47_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c47_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c47_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c47_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c47_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c47_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c47_ECU_baseline_S;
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
    chartInstance->c47_JITStateAnimation,
    chartInstance->c47_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c47_ECU_baseline_S(chartInstance);
}

void c47_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c47_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c47_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c47_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c47_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

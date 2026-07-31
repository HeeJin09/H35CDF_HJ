/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c55_ECU_baseline_S.h"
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
#define c55_IN_RUN                     (1U)
#define CALL_EVENT                     (-1)
#define c55_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c55_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c55_ECU_baseline_S(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c55_ECU_baseline_S
  (SFc55_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c55_ECU_baseline_S(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c55_ECU_baseline_S(SFc55_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c55_ECU_baseline_S
  (SFc55_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c55_ECU_baseline_S
  (SFc55_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c55_ECU_baseline_S(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c55_ECU_baseline_S(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c55_set_sim_state_side_effects_c55_ECU_baseline_S
  (SFc55_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c55_ECU_baseline_S(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c55_ECU_baseline_S(SFc55_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c55_update_jit_animation_c55_ECU_baseline_S
  (SFc55_ECU_baseline_SInstanceStruct *chartInstance);
static void c55_do_animation_call_c55_ECU_baseline_S
  (SFc55_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c55_ECU_baseline_S
  (SFc55_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c55_ECU_baseline_S(SFc55_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c55_st);
static void c55_initialize_debuginfo_c55_ECU_baseline_S
  (SFc55_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc55_ECU_baseline_S(SFc55_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c55_enter_atomic_RUN(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c55_emlrt_marshallIn(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c55_b_OUT_ENG_COMM_AL_DATA, const char_T
  *c55_identifier, uint16_T c55_y[10]);
static void c55_b_emlrt_marshallIn(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c55_u, const emlrtMsgIdentifier *c55_parentId,
  uint16_T c55_y[10]);
static uint32_T c55_c_emlrt_marshallIn(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c55_b_OUT_ENG_COMM_AL_DO_IND, const char_T
  *c55_identifier);
static uint32_T c55_d_emlrt_marshallIn(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c55_u, const emlrtMsgIdentifier *c55_parentId);
static void c55_e_emlrt_marshallIn(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c55_b_OUT_MOTOR_COMM_AL_DATA, const char_T
  *c55_identifier, boolean_T c55_y[10]);
static void c55_f_emlrt_marshallIn(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c55_u, const emlrtMsgIdentifier *c55_parentId,
  boolean_T c55_y[10]);
static uint8_T c55_g_emlrt_marshallIn(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c55_b_is_active_c55_ECU_baseline_S, const
  char_T *c55_identifier);
static uint8_T c55_h_emlrt_marshallIn(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c55_u, const emlrtMsgIdentifier *c55_parentId);
static const mxArray *c55_i_emlrt_marshallIn(SFc55_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c55_b_setSimStateSideEffectsInfo, const char_T
  *c55_identifier);
static const mxArray *c55_j_emlrt_marshallIn(SFc55_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c55_u, const emlrtMsgIdentifier *c55_parentId);
static void c55_slStringInitializeDynamicBuffers
  (SFc55_ECU_baseline_SInstanceStruct *chartInstance);
static void c55_init_sf_message_store_memory(SFc55_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c55_sf_marshallOut_uint32_T(void *chartInstanceVoid, void *
  c55_inData);
static void c55_sf_marshallIn_uint32_T(void *chartInstanceVoid, const mxArray
  *c55_mxArrayInData, const char_T *c55_varName, void *c55_outData);
static void c55_chart_data_browse_helper(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c55_ssIdNumber, const mxArray **c55_mxData, uint8_T
  *c55_isValueTooBig);
static void init_dsm_address_info(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c55_ECU_baseline_S(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c55_i;
  int32_T c55_i1;
  int32_T c55_i2;
  int32_T c55_i3;
  int32_T c55_i4;
  int32_T c55_i5;
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c55_doSetSimStateSideEffects = 0U;
  chartInstance->c55_setSimStateSideEffectsInfo = NULL;
  chartInstance->c55_is_active_PREPARE_DATA_GRU = 0U;
  chartInstance->c55_is_active_CHECK_DATA = 0U;
  chartInstance->c55_is_CHECK_DATA = c55_IN_NO_ACTIVE_CHILD;
  chartInstance->c55_temporalCounter_i1 = 0U;
  chartInstance->c55_is_active_c55_ECU_baseline_S = 0U;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    for (c55_i = 0; c55_i < 10; c55_i++) {
      (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[c55_i] = false;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 2) == 0) {
    for (c55_i1 = 0; c55_i1 < 10; c55_i1++) {
      (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[c55_i1] = false;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 3) == 0) {
    for (c55_i2 = 0; c55_i2 < 10; c55_i2++) {
      (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[c55_i2] = 0U;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 4) == 0) {
    *chartInstance->c55_OUT_MOTOR_COMM_AL_DO_IND = 0U;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 5) == 0) {
    *chartInstance->c55_OUT_UPS_COMM_AL_DO_IND = 0U;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 6) == 0) {
    *chartInstance->c55_OUT_ENG_COMM_AL_DO_IND = 0U;
  }

  for (c55_i3 = 0; c55_i3 < 10; c55_i3++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 658U, (real_T)
                      (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[c55_i3]);
  }

  for (c55_i4 = 0; c55_i4 < 10; c55_i4++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 659U, (real_T)
                      (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[c55_i4]);
  }

  for (c55_i5 = 0; c55_i5 < 10; c55_i5++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 660U, (real_T)
                      (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[c55_i5]);
  }

  covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 661U, (real_T)
                    *chartInstance->c55_OUT_MOTOR_COMM_AL_DO_IND);
  covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 662U, (real_T)
                    *chartInstance->c55_OUT_UPS_COMM_AL_DO_IND);
  covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 663U, (real_T)
                    *chartInstance->c55_OUT_ENG_COMM_AL_DO_IND);
  c55_initialize_debuginfo_c55_ECU_baseline_S(chartInstance);
}

static void initialize_params_c55_ECU_baseline_S
  (SFc55_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c55_ECU_baseline_S(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c55_ECU_baseline_S(SFc55_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c55_ECU_baseline_S
  (SFc55_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c55_postfixPredicateTree[3] = { 0, 1, -3 };

  static const uint32_T c55_saturationTxtEndIdx[5] = { 1012U, 1048U, 1084U, 940U,
    976U };

  static const uint32_T c55_saturationTxtStartIdx[5] = { 1004U, 1040U, 1076U,
    932U, 968U };

  static const uint32_T c55_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c55_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c55_b_decisionTxtEndIdx = 0U;
  static const uint32_T c55_b_decisionTxtStartIdx = 0U;
  static const uint32_T c55_c_decisionTxtEndIdx = 0U;
  static const uint32_T c55_c_decisionTxtStartIdx = 0U;
  static const uint32_T c55_decisionTxtEndIdx = 0U;
  static const uint32_T c55_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c55_chart_data_browse_helper);
  chartInstance->c55_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c55_RuntimeVar,
    &chartInstance->c55_IsDebuggerActive,
    &chartInstance->c55_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c55_mlFcnLineNumber, &chartInstance->c55_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c55_covrtInstance, 3U, 1U, 3U,
    1962U);
  covrtChartInitFcn(chartInstance->c55_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c55_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c55_decisionTxtStartIdx, &c55_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c55_covrtInstance, 1U, 1U, false, false,
                    false, 0U, &c55_b_decisionTxtStartIdx,
                    &c55_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c55_covrtInstance, 2U, 0U, false, false,
                    false, 0U, &c55_c_decisionTxtStartIdx,
                    &c55_c_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c55_covrtInstance, 4U, 2U, 5U,
    c55_saturationTxtStartIdx, c55_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c55_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c55_covrtInstance, 2U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c55_covrtInstance, 1U, 2,
                    c55_transitionTxtStartIdx, c55_transitionTxtEndIdx, 3U,
                    c55_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c55_ECU_baseline_S
  (SFc55_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c55_RuntimeVar);
  sf_mex_destroy(&chartInstance->c55_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c55_covrtInstance);
}

static void enable_c55_ECU_baseline_S(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c55_ECU_baseline_S(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c55_set_sim_state_side_effects_c55_ECU_baseline_S
  (SFc55_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c55_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c55_is_CHECK_DATA == c55_IN_RUN) && (sf_mex_sub
         (chartInstance->c55_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 4) == 0.0)) {
      chartInstance->c55_temporalCounter_i1 = 0U;
    }

    chartInstance->c55_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c55_ECU_baseline_S(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c55_out;
  boolean_T c55_temp;
  c55_set_sim_state_side_effects_c55_ECU_baseline_S(chartInstance);
  chartInstance->c55_JITTransitionAnimation[0] = 0U;
  chartInstance->c55_JITTransitionAnimation[1] = 0U;
  chartInstance->c55_JITTransitionAnimation[2] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  if (chartInstance->c55_temporalCounter_i1 < 1U) {
    chartInstance->c55_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c55_temporalCounter_i1 + 1U);
  }

  chartInstance->c55_sfEvent = c55_event_Timer;
  if (chartInstance->c55_is_active_c55_ECU_baseline_S == 0U) {
    chartInstance->c55_is_active_c55_ECU_baseline_S = 1U;
    chartInstance->c55_is_active_PREPARE_DATA_GRU = 1U;
    chartInstance->c55_is_active_CHECK_DATA = 1U;
    chartInstance->c55_JITTransitionAnimation[0U] = 1U;
    chartInstance->c55_is_CHECK_DATA = c55_IN_RUN;
    chartInstance->c55_temporalCounter_i1 = 0U;
    c55_enter_atomic_RUN(chartInstance);
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 365U, 1.0, 0.0);
    c55_temp = covrtCondUpdateFcn(chartInstance->c55_covrtInstance, 5U, 1U, 0,
      (chartInstance->c55_sfEvent == c55_event_Timer) != 0U);
    if (c55_temp) {
      c55_temp = covrtCondUpdateFcn(chartInstance->c55_covrtInstance, 5U, 1U, 1,
        (chartInstance->c55_temporalCounter_i1 >= 1) != 0U);
    }

    c55_out = covrtTransitionDecUpdateFcn(chartInstance->c55_covrtInstance, 5U,
      1U, 0U, c55_temp != 0U);
    if (c55_out) {
      chartInstance->c55_JITTransitionAnimation[1U] = 1U;
      chartInstance->c55_JITTransitionAnimation[2U] = 1U;
      chartInstance->c55_is_CHECK_DATA = c55_IN_NO_ACTIVE_CHILD;
      chartInstance->c55_is_CHECK_DATA = c55_IN_RUN;
      chartInstance->c55_temporalCounter_i1 = 0U;
      c55_enter_atomic_RUN(chartInstance);
    }
  }

  c55_update_jit_animation_c55_ECU_baseline_S(chartInstance);
  c55_do_animation_call_c55_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c55_ECU_baseline_S(SFc55_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c55_update_jit_animation_c55_ECU_baseline_S
  (SFc55_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c55_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c55_is_active_PREPARE_DATA_GRU == 1U);
  chartInstance->c55_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c55_is_active_CHECK_DATA == 1U);
  chartInstance->c55_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c55_is_CHECK_DATA == c55_IN_RUN);
}

static void c55_do_animation_call_c55_ECU_baseline_S
  (SFc55_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c55_ECU_baseline_S
  (SFc55_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c55_b_y = NULL;
  const mxArray *c55_c_y = NULL;
  const mxArray *c55_d_y = NULL;
  const mxArray *c55_e_y = NULL;
  const mxArray *c55_f_y = NULL;
  const mxArray *c55_g_y = NULL;
  const mxArray *c55_h_y = NULL;
  const mxArray *c55_i_y = NULL;
  const mxArray *c55_j_y = NULL;
  const mxArray *c55_k_y = NULL;
  const mxArray *c55_l_y = NULL;
  const mxArray *c55_st;
  const mxArray *c55_y = NULL;
  c55_st = NULL;
  c55_st = NULL;
  c55_y = NULL;
  sf_mex_assign(&c55_y, sf_mex_createcellmatrix(11, 1), false);
  c55_b_y = NULL;
  sf_mex_assign(&c55_b_y, sf_mex_create("y",
    *chartInstance->c55_OUT_ENG_COMM_AL_DATA, 5, 0U, 1U, 0U, 1, 10), false);
  sf_mex_setcell(c55_y, 0, c55_b_y);
  c55_c_y = NULL;
  sf_mex_assign(&c55_c_y, sf_mex_create("y",
    chartInstance->c55_OUT_ENG_COMM_AL_DO_IND, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c55_y, 1, c55_c_y);
  c55_d_y = NULL;
  sf_mex_assign(&c55_d_y, sf_mex_create("y",
    *chartInstance->c55_OUT_MOTOR_COMM_AL_DATA, 11, 0U, 1U, 0U, 1, 10), false);
  sf_mex_setcell(c55_y, 2, c55_d_y);
  c55_e_y = NULL;
  sf_mex_assign(&c55_e_y, sf_mex_create("y",
    chartInstance->c55_OUT_MOTOR_COMM_AL_DO_IND, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c55_y, 3, c55_e_y);
  c55_f_y = NULL;
  sf_mex_assign(&c55_f_y, sf_mex_create("y",
    *chartInstance->c55_OUT_UPS_COMM_AL_DATA, 11, 0U, 1U, 0U, 1, 10), false);
  sf_mex_setcell(c55_y, 4, c55_f_y);
  c55_g_y = NULL;
  sf_mex_assign(&c55_g_y, sf_mex_create("y",
    chartInstance->c55_OUT_UPS_COMM_AL_DO_IND, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c55_y, 5, c55_g_y);
  c55_h_y = NULL;
  sf_mex_assign(&c55_h_y, sf_mex_create("y",
    &chartInstance->c55_is_active_c55_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c55_y, 6, c55_h_y);
  c55_i_y = NULL;
  sf_mex_assign(&c55_i_y, sf_mex_create("y",
    &chartInstance->c55_is_active_PREPARE_DATA_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c55_y, 7, c55_i_y);
  c55_j_y = NULL;
  sf_mex_assign(&c55_j_y, sf_mex_create("y",
    &chartInstance->c55_is_active_CHECK_DATA, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c55_y, 8, c55_j_y);
  c55_k_y = NULL;
  sf_mex_assign(&c55_k_y, sf_mex_create("y", &chartInstance->c55_is_CHECK_DATA,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c55_y, 9, c55_k_y);
  c55_l_y = NULL;
  sf_mex_assign(&c55_l_y, sf_mex_create("y",
    &chartInstance->c55_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c55_y, 10, c55_l_y);
  sf_mex_assign(&c55_st, c55_y, false);
  return c55_st;
}

static void set_sim_state_c55_ECU_baseline_S(SFc55_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c55_st)
{
  const mxArray *c55_u;
  int32_T c55_i;
  int32_T c55_i1;
  int32_T c55_i2;
  uint16_T c55_uv[10];
  boolean_T c55_bv[10];
  boolean_T c55_bv1[10];
  c55_u = sf_mex_dup(c55_st);
  c55_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c55_u, 0)),
                       "OUT_ENG_COMM_AL_DATA", c55_uv);
  for (c55_i = 0; c55_i < 10; c55_i++) {
    (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[c55_i] = c55_uv[c55_i];
  }

  *chartInstance->c55_OUT_ENG_COMM_AL_DO_IND = c55_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c55_u, 1)),
     "OUT_ENG_COMM_AL_DO_IND");
  c55_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c55_u, 2)),
    "OUT_MOTOR_COMM_AL_DATA", c55_bv);
  for (c55_i1 = 0; c55_i1 < 10; c55_i1++) {
    (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[c55_i1] = c55_bv[c55_i1];
  }

  *chartInstance->c55_OUT_MOTOR_COMM_AL_DO_IND = c55_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c55_u, 3)),
     "OUT_MOTOR_COMM_AL_DO_IND");
  c55_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c55_u, 4)),
    "OUT_UPS_COMM_AL_DATA", c55_bv1);
  for (c55_i2 = 0; c55_i2 < 10; c55_i2++) {
    (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[c55_i2] = c55_bv1[c55_i2];
  }

  *chartInstance->c55_OUT_UPS_COMM_AL_DO_IND = c55_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c55_u, 5)),
     "OUT_UPS_COMM_AL_DO_IND");
  chartInstance->c55_is_active_c55_ECU_baseline_S = c55_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c55_u, 6)),
     "is_active_c55_ECU_baseline_S");
  chartInstance->c55_is_active_PREPARE_DATA_GRU = c55_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c55_u, 7)),
     "is_active_PREPARE_DATA_GRU");
  chartInstance->c55_is_active_CHECK_DATA = c55_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c55_u, 8)), "is_active_CHECK_DATA");
  chartInstance->c55_is_CHECK_DATA = c55_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c55_u, 9)), "is_CHECK_DATA");
  chartInstance->c55_temporalCounter_i1 = c55_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c55_u, 10)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c55_setSimStateSideEffectsInfo,
                c55_i_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c55_u, 11)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c55_u);
  chartInstance->c55_doSetSimStateSideEffects = 1U;
  c55_update_jit_animation_c55_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c55_st);
}

static void c55_initialize_debuginfo_c55_ECU_baseline_S
  (SFc55_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c55_sv[5] = { "CAL_CODE", "CLL_CODE", "CLR_CODE",
    "CPT_CODE", "CGT_CODE" };

  int32_T c55_i;
  int32_T c55_i1;
  uint32_T c55_uv[5];
  uint32_T c55_uv1[5];
  void *c55_rv[5];
  void *c55_rv1[5];
  void *c55_rv2[5];
  c55_rv[0] = (void *)&c55_sf_marshallIn_uint32_T;
  c55_rv[1] = (void *)&c55_sf_marshallIn_uint32_T;
  c55_rv[2] = (void *)&c55_sf_marshallIn_uint32_T;
  c55_rv[3] = (void *)&c55_sf_marshallIn_uint32_T;
  c55_rv[4] = (void *)&c55_sf_marshallIn_uint32_T;
  c55_rv1[0] = (void *)&c55_sf_marshallOut_uint32_T;
  c55_rv1[1] = (void *)&c55_sf_marshallOut_uint32_T;
  c55_rv1[2] = (void *)&c55_sf_marshallOut_uint32_T;
  c55_rv1[3] = (void *)&c55_sf_marshallOut_uint32_T;
  c55_rv1[4] = (void *)&c55_sf_marshallOut_uint32_T;
  c55_rv2[0] = (void *)chartInstance->c55_CAL_CODE;
  c55_rv2[1] = (void *)chartInstance->c55_CLL_CODE;
  c55_rv2[2] = (void *)chartInstance->c55_CLR_CODE;
  c55_rv2[3] = (void *)chartInstance->c55_CPT_CODE;
  c55_rv2[4] = (void *)chartInstance->c55_CGT_CODE;
  for (c55_i = 0; c55_i < 5; c55_i++) {
    c55_uv[c55_i] = 0U;
  }

  for (c55_i1 = 0; c55_i1 < 5; c55_i1++) {
    c55_uv1[c55_i1] = 0U;
  }

  sfListenerPushScopeForChartJitOff(chartInstance->c55_RuntimeVar, 0U, 5U,
    c55_sv, c55_uv, &c55_rv2[0U], &c55_rv1[0U], &c55_rv[0U], c55_uv1);
}

static void initSimStructsc55_ECU_baseline_S(SFc55_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c55_enter_atomic_RUN(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c55_i;
  int32_T c55_i1;
  int32_T c55_i10;
  int32_T c55_i11;
  int32_T c55_i12;
  int32_T c55_i13;
  int32_T c55_i14;
  int32_T c55_i15;
  int32_T c55_i16;
  int32_T c55_i17;
  int32_T c55_i18;
  int32_T c55_i19;
  int32_T c55_i2;
  int32_T c55_i20;
  int32_T c55_i21;
  int32_T c55_i22;
  int32_T c55_i23;
  int32_T c55_i24;
  int32_T c55_i25;
  int32_T c55_i26;
  int32_T c55_i27;
  int32_T c55_i28;
  int32_T c55_i29;
  int32_T c55_i3;
  int32_T c55_i4;
  int32_T c55_i5;
  int32_T c55_i6;
  int32_T c55_i7;
  int32_T c55_i8;
  int32_T c55_i9;
  uint32_T c55_u;
  uint32_T c55_u1;
  uint32_T c55_u2;
  uint32_T c55_u3;
  uint32_T c55_u4;
  boolean_T c55_b_covSaturation;
  boolean_T c55_c_covSaturation;
  boolean_T c55_covSaturation;
  boolean_T c55_d_covSaturation;
  boolean_T c55_e_covSaturation;
  (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[0] =
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 323U, 36, 12, 290U, (int32_T)AL_PRE_LO_PUMP_ALARM_ACT, 0,
     799)];
  for (c55_i = 0; c55_i < 10; c55_i++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 658U, (real_T)
                      (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[c55_i]);
  }

  (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[1] =
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 323U, 104, 12, 290U, (int32_T)
     AL_JACKET_COOL_PRE_ALARM_ACT, 0, 799)];
  for (c55_i1 = 0; c55_i1 < 10; c55_i1++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 658U, (real_T)
                      (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[c55_i1]);
  }

  (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[2] =
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 323U, 176, 12, 290U, (int32_T)AL_TURNING_GEAR_ALARM_ACT,
     0, 799)];
  for (c55_i2 = 0; c55_i2 < 10; c55_i2++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 658U, (real_T)
                      (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[c55_i2]);
  }

  (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[3] =
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 323U, 245, 12, 290U, (int32_T)AL_PILOT_FO_PUMP_ALARM_ACT,
     0, 799)];
  for (c55_i3 = 0; c55_i3 < 10; c55_i3++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 658U, (real_T)
                      (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[c55_i3]);
  }

  (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[4] =
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 323U, 315, 12, 290U, (int32_T)AL_VENT_FAN_SF, 0, 799)];
  for (c55_i4 = 0; c55_i4 < 10; c55_i4++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 658U, (real_T)
                      (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[c55_i4]);
  }

  (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[5] = false;
  for (c55_i5 = 0; c55_i5 < 10; c55_i5++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 658U, (real_T)
                      (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[c55_i5]);
  }

  (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[6] = false;
  for (c55_i6 = 0; c55_i6 < 10; c55_i6++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 658U, (real_T)
                      (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[c55_i6]);
  }

  (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[7] = false;
  for (c55_i7 = 0; c55_i7 < 10; c55_i7++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 658U, (real_T)
                      (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[c55_i7]);
  }

  (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[8] = false;
  for (c55_i8 = 0; c55_i8 < 10; c55_i8++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 658U, (real_T)
                      (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[c55_i8]);
  }

  (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[9] = false;
  for (c55_i9 = 0; c55_i9 < 10; c55_i9++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 658U, (real_T)
                      (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[c55_i9]);
  }

  (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[0] =
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 323U, 527, 12, 290U, (int32_T)AL_MAIN_POWER_F, 0, 799)];
  for (c55_i10 = 0; c55_i10 < 10; c55_i10++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 659U, (real_T)
                      (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[c55_i10]);
  }

  (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[1] =
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 323U, 584, 12, 290U, (int32_T)AL_EMERGENCY_POWER_F, 0,
     799)];
  for (c55_i11 = 0; c55_i11 < 10; c55_i11++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 659U, (real_T)
                      (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[c55_i11]);
  }

  (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[2] =
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 323U, 646, 12, 290U, (int32_T)AL_INSULATION_F, 0, 799)];
  for (c55_i12 = 0; c55_i12 < 10; c55_i12++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 659U, (real_T)
                      (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[c55_i12]);
  }

  (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[3] =
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 323U, 703, 12, 290U, (int32_T)AL_UPS_ALARM, 0, 799)];
  for (c55_i13 = 0; c55_i13 < 10; c55_i13++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 659U, (real_T)
                      (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[c55_i13]);
  }

  (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[4] = false;
  for (c55_i14 = 0; c55_i14 < 10; c55_i14++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 659U, (real_T)
                      (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[c55_i14]);
  }

  (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[5] = false;
  for (c55_i15 = 0; c55_i15 < 10; c55_i15++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 659U, (real_T)
                      (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[c55_i15]);
  }

  (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[6] = false;
  for (c55_i16 = 0; c55_i16 < 10; c55_i16++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 659U, (real_T)
                      (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[c55_i16]);
  }

  (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[7] = false;
  for (c55_i17 = 0; c55_i17 < 10; c55_i17++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 659U, (real_T)
                      (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[c55_i17]);
  }

  (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[8] = false;
  for (c55_i18 = 0; c55_i18 < 10; c55_i18++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 659U, (real_T)
                      (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[c55_i18]);
  }

  (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[9] = false;
  for (c55_i19 = 0; c55_i19 < 10; c55_i19++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 659U, (real_T)
                      (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[c55_i19]);
  }

  c55_u = *chartInstance->c55_CAL_CODE;
  c55_covSaturation = false;
  if (c55_u > 65535U) {
    c55_covSaturation = true;
    c55_u = 65535U;
    sf_data_saturate_error(chartInstance->S, 323U, 932, 8);
  }

  covrtSaturationUpdateFcn(chartInstance->c55_covrtInstance, 4, 2, 3, 0,
    c55_covSaturation);
  (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[0] = (uint16_T)c55_u;
  for (c55_i20 = 0; c55_i20 < 10; c55_i20++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 660U, (real_T)
                      (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[c55_i20]);
  }

  c55_u1 = *chartInstance->c55_CLL_CODE;
  c55_b_covSaturation = false;
  if (c55_u1 > 65535U) {
    c55_b_covSaturation = true;
    c55_u1 = 65535U;
    sf_data_saturate_error(chartInstance->S, 323U, 968, 8);
  }

  covrtSaturationUpdateFcn(chartInstance->c55_covrtInstance, 4, 2, 4, 0,
    c55_b_covSaturation);
  (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[1] = (uint16_T)c55_u1;
  for (c55_i21 = 0; c55_i21 < 10; c55_i21++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 660U, (real_T)
                      (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[c55_i21]);
  }

  c55_u2 = *chartInstance->c55_CLR_CODE;
  c55_c_covSaturation = false;
  if (c55_u2 > 65535U) {
    c55_c_covSaturation = true;
    c55_u2 = 65535U;
    sf_data_saturate_error(chartInstance->S, 323U, 1004, 8);
  }

  covrtSaturationUpdateFcn(chartInstance->c55_covrtInstance, 4, 2, 0, 0,
    c55_c_covSaturation);
  (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[2] = (uint16_T)c55_u2;
  for (c55_i22 = 0; c55_i22 < 10; c55_i22++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 660U, (real_T)
                      (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[c55_i22]);
  }

  c55_u3 = *chartInstance->c55_CPT_CODE;
  c55_d_covSaturation = false;
  if (c55_u3 > 65535U) {
    c55_d_covSaturation = true;
    c55_u3 = 65535U;
    sf_data_saturate_error(chartInstance->S, 323U, 1040, 8);
  }

  covrtSaturationUpdateFcn(chartInstance->c55_covrtInstance, 4, 2, 1, 0,
    c55_d_covSaturation);
  (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[3] = (uint16_T)c55_u3;
  for (c55_i23 = 0; c55_i23 < 10; c55_i23++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 660U, (real_T)
                      (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[c55_i23]);
  }

  c55_u4 = *chartInstance->c55_CGT_CODE;
  c55_e_covSaturation = false;
  if (c55_u4 > 65535U) {
    c55_e_covSaturation = true;
    c55_u4 = 65535U;
    sf_data_saturate_error(chartInstance->S, 323U, 1076, 8);
  }

  covrtSaturationUpdateFcn(chartInstance->c55_covrtInstance, 4, 2, 2, 0,
    c55_e_covSaturation);
  (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[4] = (uint16_T)c55_u4;
  for (c55_i24 = 0; c55_i24 < 10; c55_i24++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 660U, (real_T)
                      (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[c55_i24]);
  }

  (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[5] = 0U;
  for (c55_i25 = 0; c55_i25 < 10; c55_i25++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 660U, (real_T)
                      (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[c55_i25]);
  }

  (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[6] = 0U;
  for (c55_i26 = 0; c55_i26 < 10; c55_i26++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 660U, (real_T)
                      (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[c55_i26]);
  }

  (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[7] = 0U;
  for (c55_i27 = 0; c55_i27 < 10; c55_i27++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 660U, (real_T)
                      (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[c55_i27]);
  }

  (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[8] = 0U;
  for (c55_i28 = 0; c55_i28 < 10; c55_i28++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 660U, (real_T)
                      (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[c55_i28]);
  }

  (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[9] = 0U;
  for (c55_i29 = 0; c55_i29 < 10; c55_i29++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 660U, (real_T)
                      (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[c55_i29]);
  }

  *chartInstance->c55_OUT_MOTOR_COMM_AL_DO_IND = (uint32_T)DO_MCC_ALARM_AMS;
  covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 661U, (real_T)
                    *chartInstance->c55_OUT_MOTOR_COMM_AL_DO_IND);
  *chartInstance->c55_OUT_UPS_COMM_AL_DO_IND = (uint32_T)DO_UPS_ALARM_AMS;
  covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 662U, (real_T)
                    *chartInstance->c55_OUT_UPS_COMM_AL_DO_IND);
  *chartInstance->c55_OUT_ENG_COMM_AL_DO_IND = (uint32_T)DO_ENG_COMMON_ALARM_AMS;
  covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 663U, (real_T)
                    *chartInstance->c55_OUT_ENG_COMM_AL_DO_IND);
}

const mxArray *sf_c55_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c55_nameCaptureInfo = NULL;
  c55_nameCaptureInfo = NULL;
  sf_mex_assign(&c55_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c55_nameCaptureInfo;
}

static void c55_emlrt_marshallIn(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c55_b_OUT_ENG_COMM_AL_DATA, const char_T
  *c55_identifier, uint16_T c55_y[10])
{
  emlrtMsgIdentifier c55_thisId;
  c55_thisId.fIdentifier = (const char_T *)c55_identifier;
  c55_thisId.fParent = NULL;
  c55_thisId.bParentIsCell = false;
  c55_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c55_b_OUT_ENG_COMM_AL_DATA),
    &c55_thisId, c55_y);
  sf_mex_destroy(&c55_b_OUT_ENG_COMM_AL_DATA);
}

static void c55_b_emlrt_marshallIn(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c55_u, const emlrtMsgIdentifier *c55_parentId,
  uint16_T c55_y[10])
{
  int32_T c55_i;
  uint16_T c55_uv[10];
  (void)chartInstance;
  sf_mex_import(c55_parentId, sf_mex_dup(c55_u), c55_uv, 1, 5, 0U, 1, 0U, 1, 10);
  for (c55_i = 0; c55_i < 10; c55_i++) {
    c55_y[c55_i] = c55_uv[c55_i];
  }

  sf_mex_destroy(&c55_u);
}

static uint32_T c55_c_emlrt_marshallIn(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c55_b_OUT_ENG_COMM_AL_DO_IND, const char_T
  *c55_identifier)
{
  emlrtMsgIdentifier c55_thisId;
  uint32_T c55_y;
  c55_thisId.fIdentifier = (const char_T *)c55_identifier;
  c55_thisId.fParent = NULL;
  c55_thisId.bParentIsCell = false;
  c55_y = c55_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c55_b_OUT_ENG_COMM_AL_DO_IND), &c55_thisId);
  sf_mex_destroy(&c55_b_OUT_ENG_COMM_AL_DO_IND);
  return c55_y;
}

static uint32_T c55_d_emlrt_marshallIn(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c55_u, const emlrtMsgIdentifier *c55_parentId)
{
  uint32_T c55_b_u;
  uint32_T c55_y;
  (void)chartInstance;
  sf_mex_import(c55_parentId, sf_mex_dup(c55_u), &c55_b_u, 1, 7, 0U, 0, 0U, 0);
  c55_y = c55_b_u;
  sf_mex_destroy(&c55_u);
  return c55_y;
}

static void c55_e_emlrt_marshallIn(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c55_b_OUT_MOTOR_COMM_AL_DATA, const char_T
  *c55_identifier, boolean_T c55_y[10])
{
  emlrtMsgIdentifier c55_thisId;
  c55_thisId.fIdentifier = (const char_T *)c55_identifier;
  c55_thisId.fParent = NULL;
  c55_thisId.bParentIsCell = false;
  c55_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c55_b_OUT_MOTOR_COMM_AL_DATA),
    &c55_thisId, c55_y);
  sf_mex_destroy(&c55_b_OUT_MOTOR_COMM_AL_DATA);
}

static void c55_f_emlrt_marshallIn(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c55_u, const emlrtMsgIdentifier *c55_parentId,
  boolean_T c55_y[10])
{
  int32_T c55_i;
  boolean_T c55_bv[10];
  (void)chartInstance;
  sf_mex_import(c55_parentId, sf_mex_dup(c55_u), c55_bv, 1, 11, 0U, 1, 0U, 1, 10);
  for (c55_i = 0; c55_i < 10; c55_i++) {
    c55_y[c55_i] = c55_bv[c55_i];
  }

  sf_mex_destroy(&c55_u);
}

static uint8_T c55_g_emlrt_marshallIn(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c55_b_is_active_c55_ECU_baseline_S, const
  char_T *c55_identifier)
{
  emlrtMsgIdentifier c55_thisId;
  uint8_T c55_y;
  c55_thisId.fIdentifier = (const char_T *)c55_identifier;
  c55_thisId.fParent = NULL;
  c55_thisId.bParentIsCell = false;
  c55_y = c55_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c55_b_is_active_c55_ECU_baseline_S), &c55_thisId);
  sf_mex_destroy(&c55_b_is_active_c55_ECU_baseline_S);
  return c55_y;
}

static uint8_T c55_h_emlrt_marshallIn(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c55_u, const emlrtMsgIdentifier *c55_parentId)
{
  uint8_T c55_b_u;
  uint8_T c55_y;
  (void)chartInstance;
  sf_mex_import(c55_parentId, sf_mex_dup(c55_u), &c55_b_u, 1, 3, 0U, 0, 0U, 0);
  c55_y = c55_b_u;
  sf_mex_destroy(&c55_u);
  return c55_y;
}

static const mxArray *c55_i_emlrt_marshallIn(SFc55_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c55_b_setSimStateSideEffectsInfo, const char_T
  *c55_identifier)
{
  emlrtMsgIdentifier c55_thisId;
  const mxArray *c55_y = NULL;
  c55_y = NULL;
  c55_thisId.fIdentifier = (const char_T *)c55_identifier;
  c55_thisId.fParent = NULL;
  c55_thisId.bParentIsCell = false;
  sf_mex_assign(&c55_y, c55_j_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c55_b_setSimStateSideEffectsInfo), &c55_thisId), true);
  sf_mex_destroy(&c55_b_setSimStateSideEffectsInfo);
  return c55_y;
}

static const mxArray *c55_j_emlrt_marshallIn(SFc55_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c55_u, const emlrtMsgIdentifier *c55_parentId)
{
  const mxArray *c55_y = NULL;
  (void)chartInstance;
  (void)c55_parentId;
  c55_y = NULL;
  sf_mex_assign(&c55_y, sf_mex_duplicatearraysafe(&c55_u), true);
  sf_mex_destroy(&c55_u);
  return c55_y;
}

static void c55_slStringInitializeDynamicBuffers
  (SFc55_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c55_init_sf_message_store_memory(SFc55_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c55_sf_marshallOut_uint32_T(void *chartInstanceVoid, void *
  c55_inData)
{
  SFc55_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c55_mxArrayOutData;
  const mxArray *c55_y = NULL;
  uint32_T c55_u;
  chartInstance = (SFc55_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c55_mxArrayOutData = NULL;
  c55_mxArrayOutData = NULL;
  c55_u = *(uint32_T *)c55_inData;
  c55_y = NULL;
  sf_mex_assign(&c55_y, sf_mex_create("y", &c55_u, 7, 0U, 0U, 0U, 0), false);
  sf_mex_assign(&c55_mxArrayOutData, c55_y, false);
  return c55_mxArrayOutData;
}

static void c55_sf_marshallIn_uint32_T(void *chartInstanceVoid, const mxArray
  *c55_mxArrayInData, const char_T *c55_varName, void *c55_outData)
{
  SFc55_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c55_thisId;
  const mxArray *c55_b_OUT_ENG_COMM_AL_DO_IND;
  uint32_T c55_y;
  const char_T *c55_identifier;
  chartInstance = (SFc55_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c55_b_OUT_ENG_COMM_AL_DO_IND = sf_mex_dup(c55_mxArrayInData);
  c55_identifier = c55_varName;
  c55_thisId.fIdentifier = (const char_T *)c55_identifier;
  c55_thisId.fParent = NULL;
  c55_thisId.bParentIsCell = false;
  c55_y = c55_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c55_b_OUT_ENG_COMM_AL_DO_IND), &c55_thisId);
  sf_mex_destroy(&c55_b_OUT_ENG_COMM_AL_DO_IND);
  *(uint32_T *)c55_outData = c55_y;
  sf_mex_destroy(&c55_mxArrayInData);
}

static void c55_chart_data_browse_helper(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c55_ssIdNumber, const mxArray **c55_mxData, uint8_T
  *c55_isValueTooBig)
{
  uint32_T c55_u;
  uint32_T c55_u1;
  uint32_T c55_u2;
  *c55_mxData = NULL;
  *c55_mxData = NULL;
  *c55_isValueTooBig = 0U;
  switch (c55_ssIdNumber) {
   case 357U:
    sf_mex_assign(c55_mxData, sf_mex_create("mxData",
      *chartInstance->c55_OUT_MOTOR_COMM_AL_DATA, 11, 0U, 1U, 0U, 1, 10), false);
    break;

   case 358U:
    sf_mex_assign(c55_mxData, sf_mex_create("mxData",
      *chartInstance->c55_OUT_UPS_COMM_AL_DATA, 11, 0U, 1U, 0U, 1, 10), false);
    break;

   case 359U:
    sf_mex_assign(c55_mxData, sf_mex_create("mxData",
      *chartInstance->c55_OUT_ENG_COMM_AL_DATA, 5, 0U, 1U, 0U, 1, 10), false);
    break;

   case 360U:
    c55_u = *chartInstance->c55_OUT_MOTOR_COMM_AL_DO_IND;
    sf_mex_assign(c55_mxData, sf_mex_create("mxData", &c55_u, 7, 0U, 0U, 0U, 0),
                  false);
    break;

   case 361U:
    c55_u1 = *chartInstance->c55_OUT_UPS_COMM_AL_DO_IND;
    sf_mex_assign(c55_mxData, sf_mex_create("mxData", &c55_u1, 7, 0U, 0U, 0U, 0),
                  false);
    break;

   case 362U:
    c55_u2 = *chartInstance->c55_OUT_ENG_COMM_AL_DO_IND;
    sf_mex_assign(c55_mxData, sf_mex_create("mxData", &c55_u2, 7, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void init_dsm_address_info(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc55_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c55_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 0))[0U];
  chartInstance->c55_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c55_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c55_OUT_MOTOR_COMM_AL_DATA = (boolean_T (*)[10])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 1);
  chartInstance->c55_OUT_UPS_COMM_AL_DATA = (boolean_T (*)[10])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 2);
  chartInstance->c55_OUT_ENG_COMM_AL_DATA = (uint16_T (*)[10])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 3);
  chartInstance->c55_OUT_MOTOR_COMM_AL_DO_IND = (uint32_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 4);
  chartInstance->c55_OUT_UPS_COMM_AL_DO_IND = (uint32_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 5);
  chartInstance->c55_OUT_ENG_COMM_AL_DO_IND = (uint32_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 6);
  get_CAL_CODE_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c55_CAL_CODE);
  get_CLL_CODE_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c55_CLL_CODE);
  get_CLR_CODE_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c55_CLR_CODE);
  get_CPT_CODE_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c55_CPT_CODE);
  get_CGT_CODE_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c55_CGT_CODE);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c55_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2999788245U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(2861658457U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3863246891U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(3279550139U);
}

mxArray *sf_c55_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c55_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("DO_MCC_ALARM_AMS");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c55_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c55_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiBewcXAwAakOYCYiQECWKF8RiDmhtIQcRa4uAIQl1QWpILEi4uSPVOAdF5iLpi"
    "fWFrhmZeWDzbfggFhPhsW8xmRzOeEikPAB3uK9BeUOYD0eyDpZ8GiXwRJvwCU7x8aEu/q5x7v7O"
    "/rG+/oE+/iGOIICy8YPWD+WkCcv8TQ/CWGzV/+8Z5+LoPEXwGU+cvXP8Q/CC3GBoW/GojzlwSav"
    "ySw+wscY4PCXwmU5a/QgODBmb8mUJYOUfxF1fyl4ECZfoj9AQT8JYPmLxA/szg+Mbkksyw1PtnU"
    "NN7VOTQ+KbE4NSczLzU+mHrxRrH/HIjxnxSa/6RQ/BcQ5BrgGOQKTpHx7kGhCH8NuP8cisjObwj"
    "/OXu4OntTOb8pUcVfDgT8xYvmL16Iv1A8RB3/qDlQo/whFE9CaP4B8UtScwvyixJznPNL80pSi+"
    "IzDZHSHyP+dhojWjuNGcoHuS21hCG/mCG5BLkcMCDgPiYU9zExpJZRGK4GJRSHKwC8JIVp"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c55_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "shEYeeQxFpF2ZYq5ZbTLqyE";
}

static void sf_opaque_initialize_c55_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c55_ECU_baseline_S((SFc55_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c55_ECU_baseline_S((SFc55_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c55_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c55_ECU_baseline_S((SFc55_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c55_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c55_ECU_baseline_S((SFc55_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c55_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c55_ECU_baseline_S((SFc55_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c55_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c55_ECU_baseline_S((SFc55_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c55_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c55_ECU_baseline_S((SFc55_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c55_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc55_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c55_ECU_baseline_S
      ((SFc55_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c55_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c55_ECU_baseline_S((SFc55_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c55_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c55_ECU_baseline_S((SFc55_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc55_ECU_baseline_S((SFc55_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c55_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c55_ECU_baseline_S((SFc55_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc55_ECU_baseline_S((SFc55_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c55_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [37] = {
    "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",
    "A==",
    ""
  };

  static char newstr [2629] = "";
  newstr[0] = '\0';
  for (i = 0; i < 37; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c55_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c55_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(1644976934U));
  ssSetChecksum1(S,(797162141U));
  ssSetChecksum2(S,(3162917806U));
  ssSetChecksum3(S,(2426984252U));
}

static void mdlRTW_c55_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c55_ECU_baseline_S(SimStruct *S)
{
  SFc55_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc55_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc55_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc55_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c55_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c55_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c55_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c55_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c55_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c55_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c55_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c55_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c55_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c55_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c55_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c55_ECU_baseline_S;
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
    chartInstance->c55_JITStateAnimation,
    chartInstance->c55_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c55_ECU_baseline_S(chartInstance);
}

void c55_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c55_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c55_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c55_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c55_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

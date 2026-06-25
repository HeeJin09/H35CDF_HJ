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
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 651U, (real_T)
                      (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[c55_i3]);
  }

  for (c55_i4 = 0; c55_i4 < 10; c55_i4++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 652U, (real_T)
                      (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[c55_i4]);
  }

  for (c55_i5 = 0; c55_i5 < 10; c55_i5++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 653U, (real_T)
                      (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[c55_i5]);
  }

  covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 654U, (real_T)
                    *chartInstance->c55_OUT_MOTOR_COMM_AL_DO_IND);
  covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 655U, (real_T)
                    *chartInstance->c55_OUT_UPS_COMM_AL_DO_IND);
  covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 656U, (real_T)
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
    1938U);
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
    (chartInstance->S, 323U, 36, 12, 284U, (int32_T)AL_PRE_LO_PUMP_ALARM_ACT, 0,
     699)];
  for (c55_i = 0; c55_i < 10; c55_i++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 651U, (real_T)
                      (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[c55_i]);
  }

  (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[1] =
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 323U, 104, 12, 284U, (int32_T)
     AL_JACKET_COOL_PRE_ALARM_ACT, 0, 699)];
  for (c55_i1 = 0; c55_i1 < 10; c55_i1++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 651U, (real_T)
                      (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[c55_i1]);
  }

  (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[2] =
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 323U, 176, 12, 284U, (int32_T)AL_TURNING_GEAR_ALARM_ACT,
     0, 699)];
  for (c55_i2 = 0; c55_i2 < 10; c55_i2++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 651U, (real_T)
                      (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[c55_i2]);
  }

  (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[3] =
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 323U, 245, 12, 284U, (int32_T)AL_PILOT_FO_PUMP_ALARM_ACT,
     0, 699)];
  for (c55_i3 = 0; c55_i3 < 10; c55_i3++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 651U, (real_T)
                      (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[c55_i3]);
  }

  (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[4] =
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 323U, 315, 12, 284U, (int32_T)AL_VENT_FAN_SF, 0, 699)];
  for (c55_i4 = 0; c55_i4 < 10; c55_i4++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 651U, (real_T)
                      (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[c55_i4]);
  }

  (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[5] = false;
  for (c55_i5 = 0; c55_i5 < 10; c55_i5++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 651U, (real_T)
                      (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[c55_i5]);
  }

  (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[6] = false;
  for (c55_i6 = 0; c55_i6 < 10; c55_i6++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 651U, (real_T)
                      (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[c55_i6]);
  }

  (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[7] = false;
  for (c55_i7 = 0; c55_i7 < 10; c55_i7++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 651U, (real_T)
                      (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[c55_i7]);
  }

  (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[8] = false;
  for (c55_i8 = 0; c55_i8 < 10; c55_i8++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 651U, (real_T)
                      (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[c55_i8]);
  }

  (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[9] = false;
  for (c55_i9 = 0; c55_i9 < 10; c55_i9++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 651U, (real_T)
                      (*chartInstance->c55_OUT_MOTOR_COMM_AL_DATA)[c55_i9]);
  }

  (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[0] =
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 323U, 527, 12, 284U, (int32_T)AL_MAIN_POWER_F, 0, 699)];
  for (c55_i10 = 0; c55_i10 < 10; c55_i10++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 652U, (real_T)
                      (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[c55_i10]);
  }

  (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[1] =
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 323U, 584, 12, 284U, (int32_T)AL_EMERGENCY_POWER_F, 0,
     699)];
  for (c55_i11 = 0; c55_i11 < 10; c55_i11++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 652U, (real_T)
                      (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[c55_i11]);
  }

  (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[2] =
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 323U, 646, 12, 284U, (int32_T)AL_INSULATION_F, 0, 699)];
  for (c55_i12 = 0; c55_i12 < 10; c55_i12++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 652U, (real_T)
                      (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[c55_i12]);
  }

  (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[3] =
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 323U, 703, 12, 284U, (int32_T)AL_UPS_ALARM, 0, 699)];
  for (c55_i13 = 0; c55_i13 < 10; c55_i13++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 652U, (real_T)
                      (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[c55_i13]);
  }

  (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[4] = false;
  for (c55_i14 = 0; c55_i14 < 10; c55_i14++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 652U, (real_T)
                      (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[c55_i14]);
  }

  (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[5] = false;
  for (c55_i15 = 0; c55_i15 < 10; c55_i15++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 652U, (real_T)
                      (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[c55_i15]);
  }

  (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[6] = false;
  for (c55_i16 = 0; c55_i16 < 10; c55_i16++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 652U, (real_T)
                      (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[c55_i16]);
  }

  (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[7] = false;
  for (c55_i17 = 0; c55_i17 < 10; c55_i17++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 652U, (real_T)
                      (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[c55_i17]);
  }

  (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[8] = false;
  for (c55_i18 = 0; c55_i18 < 10; c55_i18++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 652U, (real_T)
                      (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[c55_i18]);
  }

  (*chartInstance->c55_OUT_UPS_COMM_AL_DATA)[9] = false;
  for (c55_i19 = 0; c55_i19 < 10; c55_i19++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 652U, (real_T)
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
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 653U, (real_T)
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
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 653U, (real_T)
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
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 653U, (real_T)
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
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 653U, (real_T)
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
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 653U, (real_T)
                      (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[c55_i24]);
  }

  (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[5] = 0U;
  for (c55_i25 = 0; c55_i25 < 10; c55_i25++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 653U, (real_T)
                      (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[c55_i25]);
  }

  (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[6] = 0U;
  for (c55_i26 = 0; c55_i26 < 10; c55_i26++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 653U, (real_T)
                      (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[c55_i26]);
  }

  (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[7] = 0U;
  for (c55_i27 = 0; c55_i27 < 10; c55_i27++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 653U, (real_T)
                      (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[c55_i27]);
  }

  (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[8] = 0U;
  for (c55_i28 = 0; c55_i28 < 10; c55_i28++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 653U, (real_T)
                      (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[c55_i28]);
  }

  (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[9] = 0U;
  for (c55_i29 = 0; c55_i29 < 10; c55_i29++) {
    covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 653U, (real_T)
                      (*chartInstance->c55_OUT_ENG_COMM_AL_DATA)[c55_i29]);
  }

  *chartInstance->c55_OUT_MOTOR_COMM_AL_DO_IND = (uint32_T)DO_MCC_ALARM_AMS;
  covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 654U, (real_T)
                    *chartInstance->c55_OUT_MOTOR_COMM_AL_DO_IND);
  *chartInstance->c55_OUT_UPS_COMM_AL_DO_IND = (uint32_T)DO_UPS_ALARM_AMS;
  covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 655U, (real_T)
                    *chartInstance->c55_OUT_UPS_COMM_AL_DO_IND);
  *chartInstance->c55_OUT_ENG_COMM_AL_DO_IND = (uint32_T)DO_ENG_COMMON_ALARM_AMS;
  covrtSigUpdateFcn(chartInstance->c55_covrtInstance, 656U, (real_T)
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
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(3301925406U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(834039136U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(720201353U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2332814721U);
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
  return "sNJpUKBAxRN3JXgsOAoG3bD";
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
  const char* encStrCodegen [36] = {
    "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",
    ""
  };

  static char newstr [2625] = "";
  newstr[0] = '\0';
  for (i = 0; i < 36; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c55_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c55_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(514654107U));
  ssSetChecksum1(S,(3855251705U));
  ssSetChecksum2(S,(3052131131U));
  ssSetChecksum3(S,(3993729952U));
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

/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c60_ECU_baseline_S.h"
#include <math.h>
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
#define c60_IN_CONVER                  (1U)
#define CALL_EVENT                     (-1)
#define c60_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c60_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c60_ECU_baseline_S(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c60_ECU_baseline_S
  (SFc60_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c60_ECU_baseline_S(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c60_ECU_baseline_S(SFc60_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c60_ECU_baseline_S
  (SFc60_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c60_ECU_baseline_S
  (SFc60_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c60_ECU_baseline_S(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c60_ECU_baseline_S(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c60_set_sim_state_side_effects_c60_ECU_baseline_S
  (SFc60_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c60_ECU_baseline_S(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c60_ECU_baseline_S(SFc60_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c60_update_jit_animation_c60_ECU_baseline_S
  (SFc60_ECU_baseline_SInstanceStruct *chartInstance);
static void c60_do_animation_call_c60_ECU_baseline_S
  (SFc60_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c60_ECU_baseline_S
  (SFc60_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c60_ECU_baseline_S(SFc60_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c60_st);
static void c60_initialize_debuginfo_c60_ECU_baseline_S
  (SFc60_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc60_ECU_baseline_S(SFc60_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c60_enter_atomic_CONVER(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c60_emlrt_marshallIn(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c60_b_AI_IMEP, const char_T *c60_identifier,
  real_T c60_y[10]);
static void c60_b_emlrt_marshallIn(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c60_u, const emlrtMsgIdentifier *c60_parentId,
  real_T c60_y[10]);
static uint8_T c60_c_emlrt_marshallIn(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c60_b_is_active_c60_ECU_baseline_S, const
  char_T *c60_identifier);
static uint8_T c60_d_emlrt_marshallIn(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c60_u, const emlrtMsgIdentifier *c60_parentId);
static uint32_T c60_e_emlrt_marshallIn(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c60_b_is_CONVER_GRU, const char_T
  *c60_identifier);
static uint32_T c60_f_emlrt_marshallIn(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c60_u, const emlrtMsgIdentifier *c60_parentId);
static const mxArray *c60_g_emlrt_marshallIn(SFc60_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c60_b_setSimStateSideEffectsInfo, const char_T
  *c60_identifier);
static const mxArray *c60_h_emlrt_marshallIn(SFc60_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c60_u, const emlrtMsgIdentifier *c60_parentId);
static void c60_slStringInitializeDynamicBuffers
  (SFc60_ECU_baseline_SInstanceStruct *chartInstance);
static void c60_init_sf_message_store_memory(SFc60_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c60_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c60_inData);
static void c60_i_emlrt_marshallIn(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c60_u, const emlrtMsgIdentifier *c60_parentId,
  real_T c60_y[5000]);
static void c60_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c60_mxArrayInData, const char_T *c60_varName, void *c60_outData);
static const mxArray *c60_sf_marshallOut_matrix16_real_T(void *chartInstanceVoid,
  void *c60_inData);
static void c60_j_emlrt_marshallIn(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c60_u, const emlrtMsgIdentifier *c60_parentId,
  real_T c60_y[16]);
static void c60_sf_marshallIn_matrix16_real_T(void *chartInstanceVoid, const
  mxArray *c60_mxArrayInData, const char_T *c60_varName, void *c60_outData);
static void c60_chart_data_browse_helper(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c60_ssIdNumber, const mxArray **c60_mxData, uint8_T
  *c60_isValueTooBig);
static void init_dsm_address_info(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c60_ECU_baseline_S(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c60_i;
  int32_T c60_i1;
  int32_T c60_i2;
  int32_T c60_i3;
  int32_T c60_i4;
  int32_T c60_i5;
  int32_T c60_i6;
  int32_T c60_i7;
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c60_doSetSimStateSideEffects = 0U;
  chartInstance->c60_setSimStateSideEffectsInfo = NULL;
  chartInstance->c60_is_active_CONVER_GRU = 0U;
  chartInstance->c60_is_CONVER_GRU = c60_IN_NO_ACTIVE_CHILD;
  chartInstance->c60_temporalCounter_i1 = 0U;
  chartInstance->c60_is_active_c60_ECU_baseline_S = 0U;
  for (c60_i = 0; c60_i < 10; c60_i++) {
    chartInstance->c60_gCNT[c60_i] = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    for (c60_i1 = 0; c60_i1 < 10; c60_i1++) {
      (*chartInstance->c60_AI_PMAX)[c60_i1] = 0.0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 2) == 0) {
    for (c60_i2 = 0; c60_i2 < 10; c60_i2++) {
      (*chartInstance->c60_AI_IMEP)[c60_i2] = 0.0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 3) == 0) {
    for (c60_i3 = 0; c60_i3 < 10; c60_i3++) {
      (*chartInstance->c60_AI_SOC)[c60_i3] = 0.0;
    }
  }

  for (c60_i4 = 0; c60_i4 < 10; c60_i4++) {
    covrtSigUpdateFcn(chartInstance->c60_covrtInstance, 651U,
                      chartInstance->c60_gCNT[c60_i4]);
  }

  for (c60_i5 = 0; c60_i5 < 10; c60_i5++) {
    covrtSigUpdateFcn(chartInstance->c60_covrtInstance, 656U,
                      (*chartInstance->c60_AI_PMAX)[c60_i5]);
  }

  for (c60_i6 = 0; c60_i6 < 10; c60_i6++) {
    covrtSigUpdateFcn(chartInstance->c60_covrtInstance, 657U,
                      (*chartInstance->c60_AI_IMEP)[c60_i6]);
  }

  for (c60_i7 = 0; c60_i7 < 10; c60_i7++) {
    covrtSigUpdateFcn(chartInstance->c60_covrtInstance, 658U,
                      (*chartInstance->c60_AI_SOC)[c60_i7]);
  }

  c60_initialize_debuginfo_c60_ECU_baseline_S(chartInstance);
}

static void initialize_params_c60_ECU_baseline_S
  (SFc60_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c60_ECU_baseline_S(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c60_ECU_baseline_S(SFc60_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c60_ECU_baseline_S
  (SFc60_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c60_postfixPredicateTree[3] = { 0, 1, -3 };

  static const uint32_T c60_saturationTxtEndIdx[3] = { 26U, 55U, 84U };

  static const uint32_T c60_saturationTxtStartIdx[3] = { 21U, 50U, 79U };

  static const uint32_T c60_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c60_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c60_b_decisionTxtEndIdx = 0U;
  static const uint32_T c60_b_decisionTxtStartIdx = 0U;
  static const uint32_T c60_decisionTxtEndIdx = 0U;
  static const uint32_T c60_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c60_chart_data_browse_helper);
  chartInstance->c60_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c60_RuntimeVar,
    &chartInstance->c60_IsDebuggerActive,
    &chartInstance->c60_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c60_mlFcnLineNumber, &chartInstance->c60_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c60_covrtInstance, 2U, 1U, 3U,
    1940U);
  covrtChartInitFcn(chartInstance->c60_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c60_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c60_decisionTxtStartIdx, &c60_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c60_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c60_b_decisionTxtStartIdx,
                    &c60_b_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c60_covrtInstance, 4U, 1U, 3U,
    c60_saturationTxtStartIdx, c60_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c60_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c60_covrtInstance, 2U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c60_covrtInstance, 1U, 2,
                    c60_transitionTxtStartIdx, c60_transitionTxtEndIdx, 3U,
                    c60_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c60_ECU_baseline_S
  (SFc60_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c60_RuntimeVar);
  sf_mex_destroy(&chartInstance->c60_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c60_covrtInstance);
}

static void enable_c60_ECU_baseline_S(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c60_ECU_baseline_S(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c60_set_sim_state_side_effects_c60_ECU_baseline_S
  (SFc60_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c60_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c60_is_CONVER_GRU == c60_IN_CONVER) && (sf_mex_sub
         (chartInstance->c60_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 3) == 0.0)) {
      chartInstance->c60_temporalCounter_i1 = 0U;
    }

    chartInstance->c60_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c60_ECU_baseline_S(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c60_i;
  int32_T c60_i1;
  int32_T c60_i2;
  int32_T c60_i3;
  boolean_T c60_out;
  boolean_T c60_temp;
  c60_set_sim_state_side_effects_c60_ECU_baseline_S(chartInstance);
  chartInstance->c60_JITTransitionAnimation[0] = 0U;
  chartInstance->c60_JITTransitionAnimation[1] = 0U;
  chartInstance->c60_JITTransitionAnimation[2] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  for (c60_i = 0; c60_i < 10; c60_i++) {
    covrtSigUpdateFcn(chartInstance->c60_covrtInstance, 655U,
                      (*chartInstance->c60_IN_AI_COC)[c60_i]);
  }

  for (c60_i1 = 0; c60_i1 < 10; c60_i1++) {
    covrtSigUpdateFcn(chartInstance->c60_covrtInstance, 654U,
                      (*chartInstance->c60_IN_AI_SOC)[c60_i1]);
  }

  for (c60_i2 = 0; c60_i2 < 10; c60_i2++) {
    covrtSigUpdateFcn(chartInstance->c60_covrtInstance, 653U,
                      (*chartInstance->c60_IN_AI_PMAX)[c60_i2]);
  }

  for (c60_i3 = 0; c60_i3 < 10; c60_i3++) {
    covrtSigUpdateFcn(chartInstance->c60_covrtInstance, 652U,
                      (*chartInstance->c60_IN_AI_IMEP)[c60_i3]);
  }

  if (chartInstance->c60_temporalCounter_i1 < 3U) {
    chartInstance->c60_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c60_temporalCounter_i1 + 1U);
  }

  chartInstance->c60_sfEvent = c60_event_Timer;
  if (chartInstance->c60_is_active_c60_ECU_baseline_S == 0U) {
    chartInstance->c60_is_active_c60_ECU_baseline_S = 1U;
    chartInstance->c60_is_active_CONVER_GRU = 1U;
    chartInstance->c60_JITTransitionAnimation[0U] = 1U;
    chartInstance->c60_is_CONVER_GRU = c60_IN_CONVER;
    chartInstance->c60_temporalCounter_i1 = 0U;
    c60_enter_atomic_CONVER(chartInstance);
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 4U, 3.0, 0.0);
    c60_temp = covrtCondUpdateFcn(chartInstance->c60_covrtInstance, 5U, 1U, 0,
      (chartInstance->c60_sfEvent == c60_event_Timer) != 0U);
    if (c60_temp) {
      c60_temp = covrtCondUpdateFcn(chartInstance->c60_covrtInstance, 5U, 1U, 1,
        (chartInstance->c60_temporalCounter_i1 >= 3) != 0U);
    }

    c60_out = covrtTransitionDecUpdateFcn(chartInstance->c60_covrtInstance, 5U,
      1U, 0U, c60_temp != 0U);
    if (c60_out) {
      chartInstance->c60_JITTransitionAnimation[1U] = 1U;
      chartInstance->c60_JITTransitionAnimation[2U] = 1U;
      chartInstance->c60_is_CONVER_GRU = c60_IN_NO_ACTIVE_CHILD;
      chartInstance->c60_is_CONVER_GRU = c60_IN_CONVER;
      chartInstance->c60_temporalCounter_i1 = 0U;
      c60_enter_atomic_CONVER(chartInstance);
    }
  }

  c60_update_jit_animation_c60_ECU_baseline_S(chartInstance);
  c60_do_animation_call_c60_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c60_ECU_baseline_S(SFc60_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c60_update_jit_animation_c60_ECU_baseline_S
  (SFc60_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c60_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c60_is_active_CONVER_GRU == 1U);
  chartInstance->c60_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c60_is_CONVER_GRU == c60_IN_CONVER);
}

static void c60_do_animation_call_c60_ECU_baseline_S
  (SFc60_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c60_ECU_baseline_S
  (SFc60_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c60_b_y = NULL;
  const mxArray *c60_c_y = NULL;
  const mxArray *c60_d_y = NULL;
  const mxArray *c60_e_y = NULL;
  const mxArray *c60_f_y = NULL;
  const mxArray *c60_g_y = NULL;
  const mxArray *c60_h_y = NULL;
  const mxArray *c60_i_y = NULL;
  const mxArray *c60_st;
  const mxArray *c60_y = NULL;
  c60_st = NULL;
  c60_st = NULL;
  c60_y = NULL;
  sf_mex_assign(&c60_y, sf_mex_createcellmatrix(8, 1), false);
  c60_b_y = NULL;
  sf_mex_assign(&c60_b_y, sf_mex_create("y", *chartInstance->c60_AI_IMEP, 0, 0U,
    1U, 0U, 1, 10), false);
  sf_mex_setcell(c60_y, 0, c60_b_y);
  c60_c_y = NULL;
  sf_mex_assign(&c60_c_y, sf_mex_create("y", *chartInstance->c60_AI_PMAX, 0, 0U,
    1U, 0U, 1, 10), false);
  sf_mex_setcell(c60_y, 1, c60_c_y);
  c60_d_y = NULL;
  sf_mex_assign(&c60_d_y, sf_mex_create("y", *chartInstance->c60_AI_SOC, 0, 0U,
    1U, 0U, 1, 10), false);
  sf_mex_setcell(c60_y, 2, c60_d_y);
  c60_e_y = NULL;
  sf_mex_assign(&c60_e_y, sf_mex_create("y", chartInstance->c60_gCNT, 0, 0U, 1U,
    0U, 1, 10), false);
  sf_mex_setcell(c60_y, 3, c60_e_y);
  c60_f_y = NULL;
  sf_mex_assign(&c60_f_y, sf_mex_create("y",
    &chartInstance->c60_is_active_c60_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c60_y, 4, c60_f_y);
  c60_g_y = NULL;
  sf_mex_assign(&c60_g_y, sf_mex_create("y",
    &chartInstance->c60_is_active_CONVER_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c60_y, 5, c60_g_y);
  c60_h_y = NULL;
  sf_mex_assign(&c60_h_y, sf_mex_create("y", &chartInstance->c60_is_CONVER_GRU,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c60_y, 6, c60_h_y);
  c60_i_y = NULL;
  sf_mex_assign(&c60_i_y, sf_mex_create("y",
    &chartInstance->c60_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c60_y, 7, c60_i_y);
  sf_mex_assign(&c60_st, c60_y, false);
  return c60_st;
}

static void set_sim_state_c60_ECU_baseline_S(SFc60_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c60_st)
{
  const mxArray *c60_u;
  real_T c60_dv[10];
  real_T c60_dv1[10];
  real_T c60_dv2[10];
  real_T c60_dv3[10];
  int32_T c60_i;
  int32_T c60_i1;
  int32_T c60_i2;
  int32_T c60_i3;
  c60_u = sf_mex_dup(c60_st);
  c60_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c60_u, 0)),
                       "AI_IMEP", c60_dv);
  for (c60_i = 0; c60_i < 10; c60_i++) {
    (*chartInstance->c60_AI_IMEP)[c60_i] = c60_dv[c60_i];
  }

  c60_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c60_u, 1)),
                       "AI_PMAX", c60_dv1);
  for (c60_i1 = 0; c60_i1 < 10; c60_i1++) {
    (*chartInstance->c60_AI_PMAX)[c60_i1] = c60_dv1[c60_i1];
  }

  c60_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c60_u, 2)),
                       "AI_SOC", c60_dv2);
  for (c60_i2 = 0; c60_i2 < 10; c60_i2++) {
    (*chartInstance->c60_AI_SOC)[c60_i2] = c60_dv2[c60_i2];
  }

  c60_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c60_u, 3)),
                       "gCNT", c60_dv3);
  for (c60_i3 = 0; c60_i3 < 10; c60_i3++) {
    chartInstance->c60_gCNT[c60_i3] = c60_dv3[c60_i3];
  }

  chartInstance->c60_is_active_c60_ECU_baseline_S = c60_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c60_u, 4)),
     "is_active_c60_ECU_baseline_S");
  chartInstance->c60_is_active_CONVER_GRU = c60_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c60_u, 5)), "is_active_CONVER_GRU");
  chartInstance->c60_is_CONVER_GRU = c60_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c60_u, 6)), "is_CONVER_GRU");
  chartInstance->c60_temporalCounter_i1 = c60_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c60_u, 7)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c60_setSimStateSideEffectsInfo,
                c60_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c60_u, 8)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c60_u);
  chartInstance->c60_doSetSimStateSideEffects = 1U;
  c60_update_jit_animation_c60_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c60_st);
}

static void c60_initialize_debuginfo_c60_ECU_baseline_S
  (SFc60_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c60_sv[5] = { "CPARA", "MEM_CYL_AVR_AI_PMAX",
    "MEM_CYL_AVR_AI_IMEP", "MEM_CYL_AVR_AI_SOC", "MEM_CYL_AVR_AI_COC" };

  int32_T c60_i;
  int32_T c60_i1;
  uint32_T c60_uv[5];
  uint32_T c60_uv1[5];
  void *c60_rv[5];
  void *c60_rv1[5];
  void *c60_rv2[5];
  c60_rv[0] = (void *)&c60_sf_marshallIn_matrix5000_real_T;
  c60_rv[1] = (void *)&c60_sf_marshallIn_matrix16_real_T;
  c60_rv[2] = (void *)&c60_sf_marshallIn_matrix16_real_T;
  c60_rv[3] = (void *)&c60_sf_marshallIn_matrix16_real_T;
  c60_rv[4] = (void *)&c60_sf_marshallIn_matrix16_real_T;
  c60_rv1[0] = (void *)&c60_sf_marshallOut_matrix5000_real_T;
  c60_rv1[1] = (void *)&c60_sf_marshallOut_matrix16_real_T;
  c60_rv1[2] = (void *)&c60_sf_marshallOut_matrix16_real_T;
  c60_rv1[3] = (void *)&c60_sf_marshallOut_matrix16_real_T;
  c60_rv1[4] = (void *)&c60_sf_marshallOut_matrix16_real_T;
  c60_rv2[0] = (void *)chartInstance->c60_CPARA;
  c60_rv2[1] = (void *)chartInstance->c60_MEM_CYL_AVR_AI_PMAX;
  c60_rv2[2] = (void *)chartInstance->c60_MEM_CYL_AVR_AI_IMEP;
  c60_rv2[3] = (void *)chartInstance->c60_MEM_CYL_AVR_AI_SOC;
  c60_rv2[4] = (void *)chartInstance->c60_MEM_CYL_AVR_AI_COC;
  for (c60_i = 0; c60_i < 5; c60_i++) {
    c60_uv[c60_i] = 0U;
  }

  for (c60_i1 = 0; c60_i1 < 5; c60_i1++) {
    c60_uv1[c60_i1] = 0U;
  }

  sfListenerPushScopeForChartJitOff(chartInstance->c60_RuntimeVar, 0U, 5U,
    c60_sv, c60_uv, &c60_rv2[0U], &c60_rv1[0U], &c60_rv[0U], c60_uv1);
}

static void initSimStructsc60_ECU_baseline_S(SFc60_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c60_enter_atomic_CONVER(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c60_d;
  real_T c60_d1;
  real_T c60_d2;
  uint8_T c60_u;
  uint8_T c60_u1;
  uint8_T c60_u2;
  boolean_T c60_b_covSaturation;
  boolean_T c60_c_covSaturation;
  boolean_T c60_covSaturation;
  c60_d = trunc((*chartInstance->c60_CPARA)[sf_eml_array_bounds_check
                (chartInstance->S, 6U, 21, 5, 0U, (int32_T)DEF_CYL_AVR_NUM_PMAX,
                 0, 4999)]);
  c60_covSaturation = false;
  if (c60_d < 256.0) {
    if (c60_d >= 0.0) {
      c60_u = (uint8_T)c60_d;
    } else {
      c60_covSaturation = true;
      c60_u = 0U;
      sf_data_saturate_error(chartInstance->S, 6U, 21, 5);
    }
  } else if (c60_d >= 256.0) {
    c60_covSaturation = true;
    c60_u = MAX_uint8_T;
    sf_data_saturate_error(chartInstance->S, 6U, 21, 5);
  } else {
    c60_u = 0U;
  }

  covrtSaturationUpdateFcn(chartInstance->c60_covrtInstance, 4, 1, 0, 0,
    c60_covSaturation);
  c60_d1 = trunc((*chartInstance->c60_CPARA)[sf_eml_array_bounds_check
                 (chartInstance->S, 6U, 50, 5, 0U, (int32_T)DEF_CYL_AVR_NUM_IMEP,
                  0, 4999)]);
  c60_b_covSaturation = false;
  if (c60_d1 < 256.0) {
    if (c60_d1 >= 0.0) {
      c60_u1 = (uint8_T)c60_d1;
    } else {
      c60_b_covSaturation = true;
      c60_u1 = 0U;
      sf_data_saturate_error(chartInstance->S, 6U, 50, 5);
    }
  } else if (c60_d1 >= 256.0) {
    c60_b_covSaturation = true;
    c60_u1 = MAX_uint8_T;
    sf_data_saturate_error(chartInstance->S, 6U, 50, 5);
  } else {
    c60_u1 = 0U;
  }

  covrtSaturationUpdateFcn(chartInstance->c60_covrtInstance, 4, 1, 1, 0,
    c60_b_covSaturation);
  c60_d2 = trunc((*chartInstance->c60_CPARA)[sf_eml_array_bounds_check
                 (chartInstance->S, 6U, 79, 5, 0U, (int32_T)DEF_CYL_AVR_NUM_SOC,
                  0, 4999)]);
  c60_c_covSaturation = false;
  if (c60_d2 < 256.0) {
    if (c60_d2 >= 0.0) {
      c60_u2 = (uint8_T)c60_d2;
    } else {
      c60_c_covSaturation = true;
      c60_u2 = 0U;
      sf_data_saturate_error(chartInstance->S, 6U, 79, 5);
    }
  } else if (c60_d2 >= 256.0) {
    c60_c_covSaturation = true;
    c60_u2 = MAX_uint8_T;
    sf_data_saturate_error(chartInstance->S, 6U, 79, 5);
  } else {
    c60_u2 = 0U;
  }

  covrtSaturationUpdateFcn(chartInstance->c60_covrtInstance, 4, 1, 2, 0,
    c60_c_covSaturation);
  CMM_QAl7lwekdsjF7siSPUjnnC(10, c60_u, c60_u1, c60_u2,
    &(*chartInstance->c60_IN_AI_PMAX)[0], &(*chartInstance->c60_IN_AI_IMEP)[0],
    &(*chartInstance->c60_IN_AI_SOC)[0], &(*chartInstance->c60_IN_AI_COC)[0]);
  AMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&(*chartInstance->c60_AI_PMAX)[0],
    &(*chartInstance->c60_MEM_CYL_AVR_AI_PMAX)[0], 10U);
  AMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&(*chartInstance->c60_AI_IMEP)[0],
    &(*chartInstance->c60_MEM_CYL_AVR_AI_IMEP)[0], 10U);
  AMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&(*chartInstance->c60_AI_SOC)[0],
    &(*chartInstance->c60_MEM_CYL_AVR_AI_SOC)[0], 10U);
  AMEMCOPY_QAl7lwekdsjF7siSPUjnnC
    (&sECU_baseline_SLocalData.m_m_LSM2_AI_AVR_PMAX[0],
     &(*chartInstance->c60_MEM_CYL_AVR_AI_PMAX)[0], 10U);
  AMEMCOPY_QAl7lwekdsjF7siSPUjnnC
    (&sECU_baseline_SLocalData.m_m_LSM2_AI_AVR_IMEP[0],
     &(*chartInstance->c60_MEM_CYL_AVR_AI_IMEP)[0], 10U);
  AMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&sECU_baseline_SLocalData.m_m_LSM2_AI_AVR_SOC
    [0], &(*chartInstance->c60_MEM_CYL_AVR_AI_SOC)[0], 10U);
  AMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&sECU_baseline_SLocalData.m_m_LSM2_AI_AVR_COC
    [0], &(*chartInstance->c60_MEM_CYL_AVR_AI_COC)[0], 10U);
  AMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0],
    &(*chartInstance->c60_IN_AI_PMAX)[0], 10U);
  AMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&sECU_baseline_SLocalData.m_m_LSM2_AI_IMEP[0],
    &(*chartInstance->c60_IN_AI_IMEP)[0], 10U);
  AMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&sECU_baseline_SLocalData.m_m_LSM2_AI_SOC[0],
    &(*chartInstance->c60_IN_AI_SOC)[0], 10U);
  CAVR_FILTER_SOC_QAl7lwekdsjF7siSPUjnnC((int32_T)
    sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL, 1U,
    &(*chartInstance->c60_IN_AI_SOC)[0]);
  FUNC_COV_QAl7lwekdsjF7siSPUjnnC(10U, &(*chartInstance->c60_IN_AI_PMAX)[0],
    &(*chartInstance->c60_IN_AI_IMEP)[0]);
}

const mxArray *sf_c60_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c60_nameCaptureInfo = NULL;
  c60_nameCaptureInfo = NULL;
  sf_mex_assign(&c60_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c60_nameCaptureInfo;
}

static void c60_emlrt_marshallIn(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c60_b_AI_IMEP, const char_T *c60_identifier,
  real_T c60_y[10])
{
  emlrtMsgIdentifier c60_thisId;
  c60_thisId.fIdentifier = (const char_T *)c60_identifier;
  c60_thisId.fParent = NULL;
  c60_thisId.bParentIsCell = false;
  c60_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c60_b_AI_IMEP), &c60_thisId,
    c60_y);
  sf_mex_destroy(&c60_b_AI_IMEP);
}

static void c60_b_emlrt_marshallIn(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c60_u, const emlrtMsgIdentifier *c60_parentId,
  real_T c60_y[10])
{
  real_T c60_dv[10];
  int32_T c60_i;
  (void)chartInstance;
  sf_mex_import(c60_parentId, sf_mex_dup(c60_u), c60_dv, 1, 0, 0U, 1, 0U, 1, 10);
  for (c60_i = 0; c60_i < 10; c60_i++) {
    c60_y[c60_i] = c60_dv[c60_i];
  }

  sf_mex_destroy(&c60_u);
}

static uint8_T c60_c_emlrt_marshallIn(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c60_b_is_active_c60_ECU_baseline_S, const
  char_T *c60_identifier)
{
  emlrtMsgIdentifier c60_thisId;
  uint8_T c60_y;
  c60_thisId.fIdentifier = (const char_T *)c60_identifier;
  c60_thisId.fParent = NULL;
  c60_thisId.bParentIsCell = false;
  c60_y = c60_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c60_b_is_active_c60_ECU_baseline_S), &c60_thisId);
  sf_mex_destroy(&c60_b_is_active_c60_ECU_baseline_S);
  return c60_y;
}

static uint8_T c60_d_emlrt_marshallIn(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c60_u, const emlrtMsgIdentifier *c60_parentId)
{
  uint8_T c60_b_u;
  uint8_T c60_y;
  (void)chartInstance;
  sf_mex_import(c60_parentId, sf_mex_dup(c60_u), &c60_b_u, 1, 3, 0U, 0, 0U, 0);
  c60_y = c60_b_u;
  sf_mex_destroy(&c60_u);
  return c60_y;
}

static uint32_T c60_e_emlrt_marshallIn(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c60_b_is_CONVER_GRU, const char_T
  *c60_identifier)
{
  emlrtMsgIdentifier c60_thisId;
  uint32_T c60_y;
  c60_thisId.fIdentifier = (const char_T *)c60_identifier;
  c60_thisId.fParent = NULL;
  c60_thisId.bParentIsCell = false;
  c60_y = c60_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c60_b_is_CONVER_GRU),
    &c60_thisId);
  sf_mex_destroy(&c60_b_is_CONVER_GRU);
  return c60_y;
}

static uint32_T c60_f_emlrt_marshallIn(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c60_u, const emlrtMsgIdentifier *c60_parentId)
{
  uint32_T c60_b_u;
  uint32_T c60_y;
  (void)chartInstance;
  sf_mex_import(c60_parentId, sf_mex_dup(c60_u), &c60_b_u, 1, 7, 0U, 0, 0U, 0);
  c60_y = c60_b_u;
  sf_mex_destroy(&c60_u);
  return c60_y;
}

static const mxArray *c60_g_emlrt_marshallIn(SFc60_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c60_b_setSimStateSideEffectsInfo, const char_T
  *c60_identifier)
{
  emlrtMsgIdentifier c60_thisId;
  const mxArray *c60_y = NULL;
  c60_y = NULL;
  c60_thisId.fIdentifier = (const char_T *)c60_identifier;
  c60_thisId.fParent = NULL;
  c60_thisId.bParentIsCell = false;
  sf_mex_assign(&c60_y, c60_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c60_b_setSimStateSideEffectsInfo), &c60_thisId), true);
  sf_mex_destroy(&c60_b_setSimStateSideEffectsInfo);
  return c60_y;
}

static const mxArray *c60_h_emlrt_marshallIn(SFc60_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c60_u, const emlrtMsgIdentifier *c60_parentId)
{
  const mxArray *c60_y = NULL;
  (void)chartInstance;
  (void)c60_parentId;
  c60_y = NULL;
  sf_mex_assign(&c60_y, sf_mex_duplicatearraysafe(&c60_u), true);
  sf_mex_destroy(&c60_u);
  return c60_y;
}

static void c60_slStringInitializeDynamicBuffers
  (SFc60_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c60_init_sf_message_store_memory(SFc60_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c60_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c60_inData)
{
  SFc60_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c60_mxArrayOutData;
  const mxArray *c60_y = NULL;
  real_T c60_u[5000];
  int32_T c60_i;
  chartInstance = (SFc60_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c60_mxArrayOutData = NULL;
  c60_mxArrayOutData = NULL;
  for (c60_i = 0; c60_i < 5000; c60_i++) {
    c60_u[c60_i] = (*(real_T (*)[5000])c60_inData)[c60_i];
  }

  c60_y = NULL;
  sf_mex_assign(&c60_y, sf_mex_create("y", c60_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c60_mxArrayOutData, c60_y, false);
  return c60_mxArrayOutData;
}

static void c60_i_emlrt_marshallIn(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c60_u, const emlrtMsgIdentifier *c60_parentId,
  real_T c60_y[5000])
{
  real_T c60_dv[5000];
  int32_T c60_i;
  (void)chartInstance;
  sf_mex_import(c60_parentId, sf_mex_dup(c60_u), c60_dv, 1, 0, 0U, 1, 0U, 1,
                5000);
  for (c60_i = 0; c60_i < 5000; c60_i++) {
    c60_y[c60_i] = c60_dv[c60_i];
  }

  sf_mex_destroy(&c60_u);
}

static void c60_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c60_mxArrayInData, const char_T *c60_varName, void *c60_outData)
{
  SFc60_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c60_thisId;
  const mxArray *c60_b_CPARA;
  real_T c60_y[5000];
  int32_T c60_i;
  const char_T *c60_identifier;
  chartInstance = (SFc60_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c60_b_CPARA = sf_mex_dup(c60_mxArrayInData);
  c60_identifier = c60_varName;
  c60_thisId.fIdentifier = (const char_T *)c60_identifier;
  c60_thisId.fParent = NULL;
  c60_thisId.bParentIsCell = false;
  c60_i_emlrt_marshallIn(chartInstance, sf_mex_dup(c60_b_CPARA), &c60_thisId,
    c60_y);
  sf_mex_destroy(&c60_b_CPARA);
  for (c60_i = 0; c60_i < 5000; c60_i++) {
    (*(real_T (*)[5000])c60_outData)[c60_i] = c60_y[c60_i];
  }

  sf_mex_destroy(&c60_mxArrayInData);
}

static const mxArray *c60_sf_marshallOut_matrix16_real_T(void *chartInstanceVoid,
  void *c60_inData)
{
  SFc60_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c60_mxArrayOutData;
  const mxArray *c60_y = NULL;
  real_T c60_u[16];
  int32_T c60_i;
  chartInstance = (SFc60_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c60_mxArrayOutData = NULL;
  c60_mxArrayOutData = NULL;
  for (c60_i = 0; c60_i < 16; c60_i++) {
    c60_u[c60_i] = (*(real_T (*)[16])c60_inData)[c60_i];
  }

  c60_y = NULL;
  sf_mex_assign(&c60_y, sf_mex_create("y", c60_u, 0, 0U, 1U, 0U, 1, 16), false);
  sf_mex_assign(&c60_mxArrayOutData, c60_y, false);
  return c60_mxArrayOutData;
}

static void c60_j_emlrt_marshallIn(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c60_u, const emlrtMsgIdentifier *c60_parentId,
  real_T c60_y[16])
{
  real_T c60_dv[16];
  int32_T c60_i;
  (void)chartInstance;
  sf_mex_import(c60_parentId, sf_mex_dup(c60_u), c60_dv, 1, 0, 0U, 1, 0U, 1, 16);
  for (c60_i = 0; c60_i < 16; c60_i++) {
    c60_y[c60_i] = c60_dv[c60_i];
  }

  sf_mex_destroy(&c60_u);
}

static void c60_sf_marshallIn_matrix16_real_T(void *chartInstanceVoid, const
  mxArray *c60_mxArrayInData, const char_T *c60_varName, void *c60_outData)
{
  SFc60_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c60_thisId;
  const mxArray *c60_b_MEM_CYL_AVR_AI_PMAX;
  real_T c60_y[16];
  int32_T c60_i;
  const char_T *c60_identifier;
  chartInstance = (SFc60_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c60_b_MEM_CYL_AVR_AI_PMAX = sf_mex_dup(c60_mxArrayInData);
  c60_identifier = c60_varName;
  c60_thisId.fIdentifier = (const char_T *)c60_identifier;
  c60_thisId.fParent = NULL;
  c60_thisId.bParentIsCell = false;
  c60_j_emlrt_marshallIn(chartInstance, sf_mex_dup(c60_b_MEM_CYL_AVR_AI_PMAX),
    &c60_thisId, c60_y);
  sf_mex_destroy(&c60_b_MEM_CYL_AVR_AI_PMAX);
  for (c60_i = 0; c60_i < 16; c60_i++) {
    (*(real_T (*)[16])c60_outData)[c60_i] = c60_y[c60_i];
  }

  sf_mex_destroy(&c60_mxArrayInData);
}

static void c60_chart_data_browse_helper(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c60_ssIdNumber, const mxArray **c60_mxData, uint8_T
  *c60_isValueTooBig)
{
  real_T c60_dv[10];
  int32_T c60_i;
  int32_T c60_i1;
  int32_T c60_i2;
  int32_T c60_i3;
  int32_T c60_i4;
  int32_T c60_i5;
  int32_T c60_i6;
  *c60_mxData = NULL;
  *c60_mxData = NULL;
  *c60_isValueTooBig = 0U;
  switch (c60_ssIdNumber) {
   case 10U:
    for (c60_i = 0; c60_i < 10; c60_i++) {
      c60_dv[c60_i] = (*chartInstance->c60_AI_PMAX)[c60_i];
    }

    sf_mex_assign(c60_mxData, sf_mex_create("mxData", c60_dv, 0, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 9U:
    for (c60_i1 = 0; c60_i1 < 10; c60_i1++) {
      c60_dv[c60_i1] = (*chartInstance->c60_AI_IMEP)[c60_i1];
    }

    sf_mex_assign(c60_mxData, sf_mex_create("mxData", c60_dv, 0, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 11U:
    for (c60_i2 = 0; c60_i2 < 10; c60_i2++) {
      c60_dv[c60_i2] = (*chartInstance->c60_IN_AI_IMEP)[c60_i2];
    }

    sf_mex_assign(c60_mxData, sf_mex_create("mxData", c60_dv, 0, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 8U:
    for (c60_i3 = 0; c60_i3 < 10; c60_i3++) {
      c60_dv[c60_i3] = (*chartInstance->c60_IN_AI_PMAX)[c60_i3];
    }

    sf_mex_assign(c60_mxData, sf_mex_create("mxData", c60_dv, 0, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 25U:
    sf_mex_assign(c60_mxData, sf_mex_create("mxData", chartInstance->c60_gCNT, 0,
      0U, 1U, 0U, 1, 10), false);
    break;

   case 26U:
    for (c60_i4 = 0; c60_i4 < 10; c60_i4++) {
      c60_dv[c60_i4] = (*chartInstance->c60_IN_AI_SOC)[c60_i4];
    }

    sf_mex_assign(c60_mxData, sf_mex_create("mxData", c60_dv, 0, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 27U:
    for (c60_i5 = 0; c60_i5 < 10; c60_i5++) {
      c60_dv[c60_i5] = (*chartInstance->c60_AI_SOC)[c60_i5];
    }

    sf_mex_assign(c60_mxData, sf_mex_create("mxData", c60_dv, 0, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 29U:
    for (c60_i6 = 0; c60_i6 < 10; c60_i6++) {
      c60_dv[c60_i6] = (*chartInstance->c60_IN_AI_COC)[c60_i6];
    }

    sf_mex_assign(c60_mxData, sf_mex_create("mxData", c60_dv, 0, 0U, 1U, 0U, 1,
      10), false);
    break;
  }
}

static void init_dsm_address_info(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc60_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c60_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 4))[0U];
  chartInstance->c60_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c60_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c60_AI_PMAX = (real_T (*)[10])ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c60_AI_IMEP = (real_T (*)[10])ssGetOutputPortSignal_wrapper
    (chartInstance->S, 2);
  chartInstance->c60_IN_AI_IMEP = (real_T (*)[10])ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c60_IN_AI_PMAX = (real_T (*)[10])ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c60_IN_AI_SOC = (real_T (*)[10])ssGetInputPortSignal_wrapper
    (chartInstance->S, 2);
  chartInstance->c60_AI_SOC = (real_T (*)[10])ssGetOutputPortSignal_wrapper
    (chartInstance->S, 3);
  chartInstance->c60_IN_AI_COC = (real_T (*)[10])ssGetInputPortSignal_wrapper
    (chartInstance->S, 3);
  get_CPARA_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c60_CPARA);
  get_MEM_CYL_AVR_AI_PMAX_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c60_MEM_CYL_AVR_AI_PMAX);
  get_MEM_CYL_AVR_AI_IMEP_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c60_MEM_CYL_AVR_AI_IMEP);
  get_MEM_CYL_AVR_AI_SOC_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c60_MEM_CYL_AVR_AI_SOC);
  get_MEM_CYL_AVR_AI_COC_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c60_MEM_CYL_AVR_AI_COC);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c60_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(418976173U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(941147528U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3835352746U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2561318524U);
}

mxArray *sf_c60_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c60_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_LREAL_NUM_CYL");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c60_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c60_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiC+wM7AwAakOYCYiQECWKF8RiQaIs4C5ysAcUllQSpIvLgo2TMFSOcl5oL5iaU"
    "Vnnlp+WDzLRgQ5rNhMZ8RyXxOqDgEfLCnTL+SA7p+Fiz62ZH0C0D5jp7xnr6uAWD3w8Jp4PyhQo"
    "k/AnwdIwaJP6yJ8gcbmj/YIP4I9ndmoJI/OBwo028J1m9AwB8sKP5gYUh39guhjvsVKHQ/xP4AA"
    "u6XQYsHED+zOD4xuSSzLDU+2cwg3tU5ND4psTg1JzMvNT4YZu4g8B9YvwcB/4mg+U8ExX/O/n5h"
    "rkHx7kGh1POXElX85UDAX7xo/uKF+AvFQ9TxjxqF/pEhKp6E0PwD4pek5hbkFyXmOOeX5pWkFsV"
    "nGiL8A1KMrz5jRKvPmKF8kNtSSxjyixmSS5DzCaF8zoTiPiaG1DJKw1XCgdJyGgAHoUnr"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c60_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "s0X6gp2OfqtrrAphqDcmtBF";
}

static void sf_opaque_initialize_c60_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c60_ECU_baseline_S((SFc60_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c60_ECU_baseline_S((SFc60_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c60_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c60_ECU_baseline_S((SFc60_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c60_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c60_ECU_baseline_S((SFc60_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c60_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c60_ECU_baseline_S((SFc60_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c60_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c60_ECU_baseline_S((SFc60_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c60_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c60_ECU_baseline_S((SFc60_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c60_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc60_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c60_ECU_baseline_S
      ((SFc60_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c60_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c60_ECU_baseline_S((SFc60_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c60_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c60_ECU_baseline_S((SFc60_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc60_ECU_baseline_S((SFc60_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c60_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c60_ECU_baseline_S((SFc60_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc60_ECU_baseline_S((SFc60_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c60_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [49] = {
    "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",
    "fbq6NWO+eCf/w8cLICP",
    ""
  };

  static char newstr [3545] = "";
  newstr[0] = '\0';
  for (i = 0; i < 49; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c60_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c60_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(3532919988U));
  ssSetChecksum1(S,(4272841310U));
  ssSetChecksum2(S,(4205416327U));
  ssSetChecksum3(S,(3483227451U));
}

static void mdlRTW_c60_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c60_ECU_baseline_S(SimStruct *S)
{
  SFc60_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc60_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc60_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc60_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c60_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c60_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c60_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c60_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c60_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c60_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c60_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c60_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c60_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c60_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c60_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c60_ECU_baseline_S;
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
    chartInstance->c60_JITStateAnimation,
    chartInstance->c60_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c60_ECU_baseline_S(chartInstance);
}

void c60_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c60_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c60_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c60_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c60_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

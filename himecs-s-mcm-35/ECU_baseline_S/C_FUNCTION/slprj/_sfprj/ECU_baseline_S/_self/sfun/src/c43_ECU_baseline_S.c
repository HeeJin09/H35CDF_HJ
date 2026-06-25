/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c43_ECU_baseline_S.h"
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
#define c43_IN_CONVER                  (1U)
#define CALL_EVENT                     (-1)
#define c43_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c43_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c43_ECU_baseline_S(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c43_ECU_baseline_S
  (SFc43_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c43_ECU_baseline_S(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c43_ECU_baseline_S(SFc43_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c43_ECU_baseline_S
  (SFc43_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c43_ECU_baseline_S
  (SFc43_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c43_ECU_baseline_S(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c43_ECU_baseline_S(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c43_set_sim_state_side_effects_c43_ECU_baseline_S
  (SFc43_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c43_ECU_baseline_S(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c43_ECU_baseline_S(SFc43_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c43_update_jit_animation_c43_ECU_baseline_S
  (SFc43_ECU_baseline_SInstanceStruct *chartInstance);
static void c43_do_animation_call_c43_ECU_baseline_S
  (SFc43_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c43_ECU_baseline_S
  (SFc43_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c43_ECU_baseline_S(SFc43_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c43_st);
static void initSimStructsc43_ECU_baseline_S(SFc43_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c43_enter_atomic_CONVER(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c43_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_b_OUT_AL_CODE, const char_T *c43_identifier,
  boolean_T c43_y[800]);
static void c43_b_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_u, const emlrtMsgIdentifier *c43_parentId,
  boolean_T c43_y[800]);
static void c43_c_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_b_OUT_ESD_CODE, const char_T
  *c43_identifier, boolean_T c43_y[30]);
static void c43_d_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_u, const emlrtMsgIdentifier *c43_parentId,
  boolean_T c43_y[30]);
static void c43_e_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_b_OUT_GT_CODE, const char_T *c43_identifier,
  boolean_T c43_y[500]);
static void c43_f_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_u, const emlrtMsgIdentifier *c43_parentId,
  boolean_T c43_y[500]);
static void c43_g_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_b_OUT_LL_CODE, const char_T *c43_identifier,
  boolean_T c43_y[20]);
static void c43_h_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_u, const emlrtMsgIdentifier *c43_parentId,
  boolean_T c43_y[20]);
static void c43_i_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_b_OUT_LR_CODE, const char_T *c43_identifier,
  boolean_T c43_y[200]);
static void c43_j_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_u, const emlrtMsgIdentifier *c43_parentId,
  boolean_T c43_y[200]);
static void c43_k_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_b_OUT_MON_MODE, const char_T
  *c43_identifier, boolean_T c43_y[8]);
static void c43_l_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_u, const emlrtMsgIdentifier *c43_parentId,
  boolean_T c43_y[8]);
static void c43_m_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_b_OUT_MSG_CODE, const char_T
  *c43_identifier, boolean_T c43_y[130]);
static void c43_n_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_u, const emlrtMsgIdentifier *c43_parentId,
  boolean_T c43_y[130]);
static void c43_o_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_b_OUT_SD_CODE, const char_T *c43_identifier,
  boolean_T c43_y[150]);
static void c43_p_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_u, const emlrtMsgIdentifier *c43_parentId,
  boolean_T c43_y[150]);
static uint8_T c43_q_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_b_is_active_c43_ECU_baseline_S, const
  char_T *c43_identifier);
static uint8_T c43_r_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_u, const emlrtMsgIdentifier *c43_parentId);
static uint32_T c43_s_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_b_is_CONVER_GRU, const char_T
  *c43_identifier);
static uint32_T c43_t_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_u, const emlrtMsgIdentifier *c43_parentId);
static const mxArray *c43_u_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c43_b_setSimStateSideEffectsInfo, const char_T
  *c43_identifier);
static const mxArray *c43_v_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c43_u, const emlrtMsgIdentifier *c43_parentId);
static void c43_slStringInitializeDynamicBuffers
  (SFc43_ECU_baseline_SInstanceStruct *chartInstance);
static void c43_init_sf_message_store_memory(SFc43_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c43_chart_data_browse_helper(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c43_ssIdNumber, const mxArray **c43_mxData, uint8_T
  *c43_isValueTooBig);
static void init_dsm_address_info(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c43_ECU_baseline_S(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c43_i;
  int32_T c43_i1;
  int32_T c43_i10;
  int32_T c43_i11;
  int32_T c43_i12;
  int32_T c43_i13;
  int32_T c43_i14;
  int32_T c43_i15;
  int32_T c43_i16;
  int32_T c43_i17;
  int32_T c43_i18;
  int32_T c43_i19;
  int32_T c43_i2;
  int32_T c43_i3;
  int32_T c43_i4;
  int32_T c43_i5;
  int32_T c43_i6;
  int32_T c43_i7;
  int32_T c43_i8;
  int32_T c43_i9;
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c43_doSetSimStateSideEffects = 0U;
  chartInstance->c43_setSimStateSideEffectsInfo = NULL;
  chartInstance->c43_is_active_CONVER_GRU = 0U;
  chartInstance->c43_is_CONVER_GRU = c43_IN_NO_ACTIVE_CHILD;
  chartInstance->c43_temporalCounter_i1 = 0U;
  chartInstance->c43_is_active_c43_ECU_baseline_S = 0U;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    for (c43_i = 0; c43_i < 800; c43_i++) {
      (*chartInstance->c43_OUT_AL_CODE)[c43_i] = false;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 2) == 0) {
    for (c43_i1 = 0; c43_i1 < 130; c43_i1++) {
      (*chartInstance->c43_OUT_PT_CODE)[c43_i1] = false;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 3) == 0) {
    for (c43_i2 = 0; c43_i2 < 500; c43_i2++) {
      (*chartInstance->c43_OUT_GT_CODE)[c43_i2] = false;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 4) == 0) {
    for (c43_i3 = 0; c43_i3 < 30; c43_i3++) {
      (*chartInstance->c43_OUT_SB_CODE)[c43_i3] = false;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 5) == 0) {
    for (c43_i4 = 0; c43_i4 < 150; c43_i4++) {
      (*chartInstance->c43_OUT_SD_CODE)[c43_i4] = false;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 6) == 0) {
    for (c43_i5 = 0; c43_i5 < 30; c43_i5++) {
      (*chartInstance->c43_OUT_ESD_CODE)[c43_i5] = false;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 7) == 0) {
    for (c43_i6 = 0; c43_i6 < 20; c43_i6++) {
      (*chartInstance->c43_OUT_LL_CODE)[c43_i6] = false;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 8) == 0) {
    for (c43_i7 = 0; c43_i7 < 200; c43_i7++) {
      (*chartInstance->c43_OUT_LR_CODE)[c43_i7] = false;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 9) == 0) {
    for (c43_i8 = 0; c43_i8 < 130; c43_i8++) {
      (*chartInstance->c43_OUT_MSG_CODE)[c43_i8] = false;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 10) == 0) {
    for (c43_i9 = 0; c43_i9 < 8; c43_i9++) {
      (*chartInstance->c43_OUT_MON_MODE)[c43_i9] = false;
    }
  }

  for (c43_i10 = 0; c43_i10 < 800; c43_i10++) {
    covrtSigUpdateFcn(chartInstance->c43_covrtInstance, 650U, (real_T)
                      (*chartInstance->c43_OUT_AL_CODE)[c43_i10]);
  }

  for (c43_i11 = 0; c43_i11 < 130; c43_i11++) {
    covrtSigUpdateFcn(chartInstance->c43_covrtInstance, 651U, (real_T)
                      (*chartInstance->c43_OUT_PT_CODE)[c43_i11]);
  }

  for (c43_i12 = 0; c43_i12 < 500; c43_i12++) {
    covrtSigUpdateFcn(chartInstance->c43_covrtInstance, 652U, (real_T)
                      (*chartInstance->c43_OUT_GT_CODE)[c43_i12]);
  }

  for (c43_i13 = 0; c43_i13 < 30; c43_i13++) {
    covrtSigUpdateFcn(chartInstance->c43_covrtInstance, 653U, (real_T)
                      (*chartInstance->c43_OUT_SB_CODE)[c43_i13]);
  }

  for (c43_i14 = 0; c43_i14 < 150; c43_i14++) {
    covrtSigUpdateFcn(chartInstance->c43_covrtInstance, 654U, (real_T)
                      (*chartInstance->c43_OUT_SD_CODE)[c43_i14]);
  }

  for (c43_i15 = 0; c43_i15 < 30; c43_i15++) {
    covrtSigUpdateFcn(chartInstance->c43_covrtInstance, 655U, (real_T)
                      (*chartInstance->c43_OUT_ESD_CODE)[c43_i15]);
  }

  for (c43_i16 = 0; c43_i16 < 20; c43_i16++) {
    covrtSigUpdateFcn(chartInstance->c43_covrtInstance, 656U, (real_T)
                      (*chartInstance->c43_OUT_LL_CODE)[c43_i16]);
  }

  for (c43_i17 = 0; c43_i17 < 200; c43_i17++) {
    covrtSigUpdateFcn(chartInstance->c43_covrtInstance, 657U, (real_T)
                      (*chartInstance->c43_OUT_LR_CODE)[c43_i17]);
  }

  for (c43_i18 = 0; c43_i18 < 130; c43_i18++) {
    covrtSigUpdateFcn(chartInstance->c43_covrtInstance, 658U, (real_T)
                      (*chartInstance->c43_OUT_MSG_CODE)[c43_i18]);
  }

  for (c43_i19 = 0; c43_i19 < 8; c43_i19++) {
    covrtSigUpdateFcn(chartInstance->c43_covrtInstance, 659U, (real_T)
                      (*chartInstance->c43_OUT_MON_MODE)[c43_i19]);
  }
}

static void initialize_params_c43_ECU_baseline_S
  (SFc43_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c43_ECU_baseline_S(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c43_ECU_baseline_S(SFc43_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c43_ECU_baseline_S
  (SFc43_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c43_postfixPredicateTree[3] = { 0, 1, -3 };

  static const uint32_T c43_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c43_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c43_b_decisionTxtEndIdx = 0U;
  static const uint32_T c43_b_decisionTxtStartIdx = 0U;
  static const uint32_T c43_decisionTxtEndIdx = 0U;
  static const uint32_T c43_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c43_chart_data_browse_helper);
  chartInstance->c43_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c43_RuntimeVar,
    &chartInstance->c43_IsDebuggerActive,
    &chartInstance->c43_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c43_mlFcnLineNumber, &chartInstance->c43_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c43_covrtInstance, 2U, 1U, 3U,
    1940U);
  covrtChartInitFcn(chartInstance->c43_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c43_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c43_decisionTxtStartIdx, &c43_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c43_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c43_b_decisionTxtStartIdx,
                    &c43_b_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c43_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c43_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c43_covrtInstance, 2U, 2,
                    c43_transitionTxtStartIdx, c43_transitionTxtEndIdx, 3U,
                    c43_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c43_ECU_baseline_S
  (SFc43_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c43_RuntimeVar);
  sf_mex_destroy(&chartInstance->c43_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c43_covrtInstance);
}

static void enable_c43_ECU_baseline_S(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c43_ECU_baseline_S(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c43_set_sim_state_side_effects_c43_ECU_baseline_S
  (SFc43_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c43_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c43_is_CONVER_GRU == c43_IN_CONVER) && (sf_mex_sub
         (chartInstance->c43_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 3) == 0.0)) {
      chartInstance->c43_temporalCounter_i1 = 0U;
    }

    chartInstance->c43_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c43_ECU_baseline_S(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c43_out;
  boolean_T c43_temp;
  c43_set_sim_state_side_effects_c43_ECU_baseline_S(chartInstance);
  chartInstance->c43_JITTransitionAnimation[0] = 0U;
  chartInstance->c43_JITTransitionAnimation[1] = 0U;
  chartInstance->c43_JITTransitionAnimation[2] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  if (chartInstance->c43_temporalCounter_i1 < 1U) {
    chartInstance->c43_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c43_temporalCounter_i1 + 1U);
  }

  chartInstance->c43_sfEvent = c43_event_Timer;
  if (chartInstance->c43_is_active_c43_ECU_baseline_S == 0U) {
    chartInstance->c43_is_active_c43_ECU_baseline_S = 1U;
    chartInstance->c43_is_active_CONVER_GRU = 1U;
    chartInstance->c43_JITTransitionAnimation[0U] = 1U;
    chartInstance->c43_is_CONVER_GRU = c43_IN_CONVER;
    chartInstance->c43_temporalCounter_i1 = 0U;
    c43_enter_atomic_CONVER(chartInstance);
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 21U, 1.0, 0.0);
    c43_temp = covrtCondUpdateFcn(chartInstance->c43_covrtInstance, 5U, 2U, 0,
      (chartInstance->c43_sfEvent == c43_event_Timer) != 0U);
    if (c43_temp) {
      c43_temp = covrtCondUpdateFcn(chartInstance->c43_covrtInstance, 5U, 2U, 1,
        (chartInstance->c43_temporalCounter_i1 >= 1) != 0U);
    }

    c43_out = covrtTransitionDecUpdateFcn(chartInstance->c43_covrtInstance, 5U,
      2U, 0U, c43_temp != 0U);
    if (c43_out) {
      chartInstance->c43_JITTransitionAnimation[2U] = 1U;
      chartInstance->c43_JITTransitionAnimation[1U] = 1U;
      chartInstance->c43_is_CONVER_GRU = c43_IN_NO_ACTIVE_CHILD;
      chartInstance->c43_is_CONVER_GRU = c43_IN_CONVER;
      chartInstance->c43_temporalCounter_i1 = 0U;
      c43_enter_atomic_CONVER(chartInstance);
    }
  }

  c43_update_jit_animation_c43_ECU_baseline_S(chartInstance);
  c43_do_animation_call_c43_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c43_ECU_baseline_S(SFc43_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c43_update_jit_animation_c43_ECU_baseline_S
  (SFc43_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c43_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c43_is_active_CONVER_GRU == 1U);
  chartInstance->c43_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c43_is_CONVER_GRU == c43_IN_CONVER);
}

static void c43_do_animation_call_c43_ECU_baseline_S
  (SFc43_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c43_ECU_baseline_S
  (SFc43_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c43_b_y = NULL;
  const mxArray *c43_c_y = NULL;
  const mxArray *c43_d_y = NULL;
  const mxArray *c43_e_y = NULL;
  const mxArray *c43_f_y = NULL;
  const mxArray *c43_g_y = NULL;
  const mxArray *c43_h_y = NULL;
  const mxArray *c43_i_y = NULL;
  const mxArray *c43_j_y = NULL;
  const mxArray *c43_k_y = NULL;
  const mxArray *c43_l_y = NULL;
  const mxArray *c43_m_y = NULL;
  const mxArray *c43_n_y = NULL;
  const mxArray *c43_o_y = NULL;
  const mxArray *c43_st;
  const mxArray *c43_y = NULL;
  c43_st = NULL;
  c43_st = NULL;
  c43_y = NULL;
  sf_mex_assign(&c43_y, sf_mex_createcellmatrix(14, 1), false);
  c43_b_y = NULL;
  sf_mex_assign(&c43_b_y, sf_mex_create("y", *chartInstance->c43_OUT_AL_CODE, 11,
    0U, 1U, 0U, 1, 800), false);
  sf_mex_setcell(c43_y, 0, c43_b_y);
  c43_c_y = NULL;
  sf_mex_assign(&c43_c_y, sf_mex_create("y", *chartInstance->c43_OUT_ESD_CODE,
    11, 0U, 1U, 0U, 1, 30), false);
  sf_mex_setcell(c43_y, 1, c43_c_y);
  c43_d_y = NULL;
  sf_mex_assign(&c43_d_y, sf_mex_create("y", *chartInstance->c43_OUT_GT_CODE, 11,
    0U, 1U, 0U, 1, 500), false);
  sf_mex_setcell(c43_y, 2, c43_d_y);
  c43_e_y = NULL;
  sf_mex_assign(&c43_e_y, sf_mex_create("y", *chartInstance->c43_OUT_LL_CODE, 11,
    0U, 1U, 0U, 1, 20), false);
  sf_mex_setcell(c43_y, 3, c43_e_y);
  c43_f_y = NULL;
  sf_mex_assign(&c43_f_y, sf_mex_create("y", *chartInstance->c43_OUT_LR_CODE, 11,
    0U, 1U, 0U, 1, 200), false);
  sf_mex_setcell(c43_y, 4, c43_f_y);
  c43_g_y = NULL;
  sf_mex_assign(&c43_g_y, sf_mex_create("y", *chartInstance->c43_OUT_MON_MODE,
    11, 0U, 1U, 0U, 1, 8), false);
  sf_mex_setcell(c43_y, 5, c43_g_y);
  c43_h_y = NULL;
  sf_mex_assign(&c43_h_y, sf_mex_create("y", *chartInstance->c43_OUT_MSG_CODE,
    11, 0U, 1U, 0U, 1, 130), false);
  sf_mex_setcell(c43_y, 6, c43_h_y);
  c43_i_y = NULL;
  sf_mex_assign(&c43_i_y, sf_mex_create("y", *chartInstance->c43_OUT_PT_CODE, 11,
    0U, 1U, 0U, 1, 130), false);
  sf_mex_setcell(c43_y, 7, c43_i_y);
  c43_j_y = NULL;
  sf_mex_assign(&c43_j_y, sf_mex_create("y", *chartInstance->c43_OUT_SB_CODE, 11,
    0U, 1U, 0U, 1, 30), false);
  sf_mex_setcell(c43_y, 8, c43_j_y);
  c43_k_y = NULL;
  sf_mex_assign(&c43_k_y, sf_mex_create("y", *chartInstance->c43_OUT_SD_CODE, 11,
    0U, 1U, 0U, 1, 150), false);
  sf_mex_setcell(c43_y, 9, c43_k_y);
  c43_l_y = NULL;
  sf_mex_assign(&c43_l_y, sf_mex_create("y",
    &chartInstance->c43_is_active_c43_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c43_y, 10, c43_l_y);
  c43_m_y = NULL;
  sf_mex_assign(&c43_m_y, sf_mex_create("y",
    &chartInstance->c43_is_active_CONVER_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c43_y, 11, c43_m_y);
  c43_n_y = NULL;
  sf_mex_assign(&c43_n_y, sf_mex_create("y", &chartInstance->c43_is_CONVER_GRU,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c43_y, 12, c43_n_y);
  c43_o_y = NULL;
  sf_mex_assign(&c43_o_y, sf_mex_create("y",
    &chartInstance->c43_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c43_y, 13, c43_o_y);
  sf_mex_assign(&c43_st, c43_y, false);
  return c43_st;
}

static void set_sim_state_c43_ECU_baseline_S(SFc43_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c43_st)
{
  const mxArray *c43_u;
  int32_T c43_i;
  int32_T c43_i1;
  int32_T c43_i2;
  int32_T c43_i3;
  int32_T c43_i4;
  int32_T c43_i5;
  int32_T c43_i6;
  int32_T c43_i7;
  int32_T c43_i8;
  int32_T c43_i9;
  boolean_T c43_bv[800];
  boolean_T c43_bv2[500];
  boolean_T c43_bv4[200];
  boolean_T c43_bv9[150];
  boolean_T c43_bv6[130];
  boolean_T c43_bv7[130];
  boolean_T c43_bv1[30];
  boolean_T c43_bv8[30];
  boolean_T c43_bv3[20];
  boolean_T c43_bv5[8];
  c43_u = sf_mex_dup(c43_st);
  c43_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c43_u, 0)),
                       "OUT_AL_CODE", c43_bv);
  for (c43_i = 0; c43_i < 800; c43_i++) {
    (*chartInstance->c43_OUT_AL_CODE)[c43_i] = c43_bv[c43_i];
  }

  c43_c_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c43_u, 1)),
    "OUT_ESD_CODE", c43_bv1);
  for (c43_i1 = 0; c43_i1 < 30; c43_i1++) {
    (*chartInstance->c43_OUT_ESD_CODE)[c43_i1] = c43_bv1[c43_i1];
  }

  c43_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c43_u, 2)),
    "OUT_GT_CODE", c43_bv2);
  for (c43_i2 = 0; c43_i2 < 500; c43_i2++) {
    (*chartInstance->c43_OUT_GT_CODE)[c43_i2] = c43_bv2[c43_i2];
  }

  c43_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c43_u, 3)),
    "OUT_LL_CODE", c43_bv3);
  for (c43_i3 = 0; c43_i3 < 20; c43_i3++) {
    (*chartInstance->c43_OUT_LL_CODE)[c43_i3] = c43_bv3[c43_i3];
  }

  c43_i_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c43_u, 4)),
    "OUT_LR_CODE", c43_bv4);
  for (c43_i4 = 0; c43_i4 < 200; c43_i4++) {
    (*chartInstance->c43_OUT_LR_CODE)[c43_i4] = c43_bv4[c43_i4];
  }

  c43_k_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c43_u, 5)),
    "OUT_MON_MODE", c43_bv5);
  for (c43_i5 = 0; c43_i5 < 8; c43_i5++) {
    (*chartInstance->c43_OUT_MON_MODE)[c43_i5] = c43_bv5[c43_i5];
  }

  c43_m_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c43_u, 6)),
    "OUT_MSG_CODE", c43_bv6);
  for (c43_i6 = 0; c43_i6 < 130; c43_i6++) {
    (*chartInstance->c43_OUT_MSG_CODE)[c43_i6] = c43_bv6[c43_i6];
  }

  c43_m_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c43_u, 7)),
    "OUT_PT_CODE", c43_bv7);
  for (c43_i7 = 0; c43_i7 < 130; c43_i7++) {
    (*chartInstance->c43_OUT_PT_CODE)[c43_i7] = c43_bv7[c43_i7];
  }

  c43_c_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c43_u, 8)),
    "OUT_SB_CODE", c43_bv8);
  for (c43_i8 = 0; c43_i8 < 30; c43_i8++) {
    (*chartInstance->c43_OUT_SB_CODE)[c43_i8] = c43_bv8[c43_i8];
  }

  c43_o_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c43_u, 9)),
    "OUT_SD_CODE", c43_bv9);
  for (c43_i9 = 0; c43_i9 < 150; c43_i9++) {
    (*chartInstance->c43_OUT_SD_CODE)[c43_i9] = c43_bv9[c43_i9];
  }

  chartInstance->c43_is_active_c43_ECU_baseline_S = c43_q_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c43_u, 10)),
     "is_active_c43_ECU_baseline_S");
  chartInstance->c43_is_active_CONVER_GRU = c43_q_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c43_u, 11)), "is_active_CONVER_GRU");
  chartInstance->c43_is_CONVER_GRU = c43_s_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c43_u, 12)), "is_CONVER_GRU");
  chartInstance->c43_temporalCounter_i1 = c43_q_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c43_u, 13)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c43_setSimStateSideEffectsInfo,
                c43_u_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c43_u, 14)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c43_u);
  chartInstance->c43_doSetSimStateSideEffects = 1U;
  c43_update_jit_animation_c43_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c43_st);
}

static void initSimStructsc43_ECU_baseline_S(SFc43_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c43_enter_atomic_CONVER(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c43_i;
  int32_T c43_i1;
  int32_T c43_i2;
  int32_T c43_i3;
  int32_T c43_i4;
  int32_T c43_i5;
  int32_T c43_i6;
  DMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&(*chartInstance->c43_OUT_AL_CODE)[0],
    &sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[0], 800U);
  DMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&(*chartInstance->c43_OUT_PT_CODE)[0],
    &sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[0], 130U);
  DMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&(*chartInstance->c43_OUT_GT_CODE)[0],
    &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], 500U);
  DMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&(*chartInstance->c43_OUT_SB_CODE)[0],
    &sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[0], 30U);
  DMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&(*chartInstance->c43_OUT_SD_CODE)[0],
    &sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[0], 150U);
  DMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&(*chartInstance->c43_OUT_ESD_CODE)[0],
    &sECU_baseline_SLocalData.m_m_LMEM_ESD_CODE[0], 30U);
  DMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&(*chartInstance->c43_OUT_LL_CODE)[0],
    &sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[0], 20U);
  DMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&(*chartInstance->c43_OUT_LR_CODE)[0],
    &sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[0], 200U);
  DMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&(*chartInstance->c43_OUT_MSG_CODE)[0],
    &sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[0], 130U);
  (*chartInstance->c43_OUT_MON_MODE)[0] = (sECU_baseline_SLocalData.m_m_AL_MODE
    != 0.0);
  for (c43_i = 0; c43_i < 8; c43_i++) {
    covrtSigUpdateFcn(chartInstance->c43_covrtInstance, 659U, (real_T)
                      (*chartInstance->c43_OUT_MON_MODE)[c43_i]);
  }

  (*chartInstance->c43_OUT_MON_MODE)[2] = sECU_baseline_SLocalData.m_m_PT_MODE;
  for (c43_i1 = 0; c43_i1 < 8; c43_i1++) {
    covrtSigUpdateFcn(chartInstance->c43_covrtInstance, 659U, (real_T)
                      (*chartInstance->c43_OUT_MON_MODE)[c43_i1]);
  }

  (*chartInstance->c43_OUT_MON_MODE)[3] = sECU_baseline_SLocalData.m_m_GT_MODE;
  for (c43_i2 = 0; c43_i2 < 8; c43_i2++) {
    covrtSigUpdateFcn(chartInstance->c43_covrtInstance, 659U, (real_T)
                      (*chartInstance->c43_OUT_MON_MODE)[c43_i2]);
  }

  (*chartInstance->c43_OUT_MON_MODE)[4] = (sECU_baseline_SLocalData.m_m_LL_MODE
    != 0.0);
  for (c43_i3 = 0; c43_i3 < 8; c43_i3++) {
    covrtSigUpdateFcn(chartInstance->c43_covrtInstance, 659U, (real_T)
                      (*chartInstance->c43_OUT_MON_MODE)[c43_i3]);
  }

  (*chartInstance->c43_OUT_MON_MODE)[5] = (sECU_baseline_SLocalData.m_m_LR_MODE
    != 0.0);
  for (c43_i4 = 0; c43_i4 < 8; c43_i4++) {
    covrtSigUpdateFcn(chartInstance->c43_covrtInstance, 659U, (real_T)
                      (*chartInstance->c43_OUT_MON_MODE)[c43_i4]);
  }

  (*chartInstance->c43_OUT_MON_MODE)[6] = (sECU_baseline_SLocalData.m_m_SD_MODE
    != 0.0);
  for (c43_i5 = 0; c43_i5 < 8; c43_i5++) {
    covrtSigUpdateFcn(chartInstance->c43_covrtInstance, 659U, (real_T)
                      (*chartInstance->c43_OUT_MON_MODE)[c43_i5]);
  }

  (*chartInstance->c43_OUT_MON_MODE)[7] = (sECU_baseline_SLocalData.m_m_ESD_MODE
    != 0.0);
  for (c43_i6 = 0; c43_i6 < 8; c43_i6++) {
    covrtSigUpdateFcn(chartInstance->c43_covrtInstance, 659U, (real_T)
                      (*chartInstance->c43_OUT_MON_MODE)[c43_i6]);
  }
}

const mxArray *sf_c43_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c43_nameCaptureInfo = NULL;
  c43_nameCaptureInfo = NULL;
  sf_mex_assign(&c43_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c43_nameCaptureInfo;
}

static void c43_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_b_OUT_AL_CODE, const char_T *c43_identifier,
  boolean_T c43_y[800])
{
  emlrtMsgIdentifier c43_thisId;
  c43_thisId.fIdentifier = (const char_T *)c43_identifier;
  c43_thisId.fParent = NULL;
  c43_thisId.bParentIsCell = false;
  c43_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c43_b_OUT_AL_CODE),
    &c43_thisId, c43_y);
  sf_mex_destroy(&c43_b_OUT_AL_CODE);
}

static void c43_b_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_u, const emlrtMsgIdentifier *c43_parentId,
  boolean_T c43_y[800])
{
  int32_T c43_i;
  boolean_T c43_bv[800];
  (void)chartInstance;
  sf_mex_import(c43_parentId, sf_mex_dup(c43_u), c43_bv, 1, 11, 0U, 1, 0U, 1,
                800);
  for (c43_i = 0; c43_i < 800; c43_i++) {
    c43_y[c43_i] = c43_bv[c43_i];
  }

  sf_mex_destroy(&c43_u);
}

static void c43_c_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_b_OUT_ESD_CODE, const char_T
  *c43_identifier, boolean_T c43_y[30])
{
  emlrtMsgIdentifier c43_thisId;
  c43_thisId.fIdentifier = (const char_T *)c43_identifier;
  c43_thisId.fParent = NULL;
  c43_thisId.bParentIsCell = false;
  c43_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c43_b_OUT_ESD_CODE),
    &c43_thisId, c43_y);
  sf_mex_destroy(&c43_b_OUT_ESD_CODE);
}

static void c43_d_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_u, const emlrtMsgIdentifier *c43_parentId,
  boolean_T c43_y[30])
{
  int32_T c43_i;
  boolean_T c43_bv[30];
  (void)chartInstance;
  sf_mex_import(c43_parentId, sf_mex_dup(c43_u), c43_bv, 1, 11, 0U, 1, 0U, 1, 30);
  for (c43_i = 0; c43_i < 30; c43_i++) {
    c43_y[c43_i] = c43_bv[c43_i];
  }

  sf_mex_destroy(&c43_u);
}

static void c43_e_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_b_OUT_GT_CODE, const char_T *c43_identifier,
  boolean_T c43_y[500])
{
  emlrtMsgIdentifier c43_thisId;
  c43_thisId.fIdentifier = (const char_T *)c43_identifier;
  c43_thisId.fParent = NULL;
  c43_thisId.bParentIsCell = false;
  c43_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c43_b_OUT_GT_CODE),
    &c43_thisId, c43_y);
  sf_mex_destroy(&c43_b_OUT_GT_CODE);
}

static void c43_f_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_u, const emlrtMsgIdentifier *c43_parentId,
  boolean_T c43_y[500])
{
  int32_T c43_i;
  boolean_T c43_bv[500];
  (void)chartInstance;
  sf_mex_import(c43_parentId, sf_mex_dup(c43_u), c43_bv, 1, 11, 0U, 1, 0U, 1,
                500);
  for (c43_i = 0; c43_i < 500; c43_i++) {
    c43_y[c43_i] = c43_bv[c43_i];
  }

  sf_mex_destroy(&c43_u);
}

static void c43_g_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_b_OUT_LL_CODE, const char_T *c43_identifier,
  boolean_T c43_y[20])
{
  emlrtMsgIdentifier c43_thisId;
  c43_thisId.fIdentifier = (const char_T *)c43_identifier;
  c43_thisId.fParent = NULL;
  c43_thisId.bParentIsCell = false;
  c43_h_emlrt_marshallIn(chartInstance, sf_mex_dup(c43_b_OUT_LL_CODE),
    &c43_thisId, c43_y);
  sf_mex_destroy(&c43_b_OUT_LL_CODE);
}

static void c43_h_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_u, const emlrtMsgIdentifier *c43_parentId,
  boolean_T c43_y[20])
{
  int32_T c43_i;
  boolean_T c43_bv[20];
  (void)chartInstance;
  sf_mex_import(c43_parentId, sf_mex_dup(c43_u), c43_bv, 1, 11, 0U, 1, 0U, 1, 20);
  for (c43_i = 0; c43_i < 20; c43_i++) {
    c43_y[c43_i] = c43_bv[c43_i];
  }

  sf_mex_destroy(&c43_u);
}

static void c43_i_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_b_OUT_LR_CODE, const char_T *c43_identifier,
  boolean_T c43_y[200])
{
  emlrtMsgIdentifier c43_thisId;
  c43_thisId.fIdentifier = (const char_T *)c43_identifier;
  c43_thisId.fParent = NULL;
  c43_thisId.bParentIsCell = false;
  c43_j_emlrt_marshallIn(chartInstance, sf_mex_dup(c43_b_OUT_LR_CODE),
    &c43_thisId, c43_y);
  sf_mex_destroy(&c43_b_OUT_LR_CODE);
}

static void c43_j_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_u, const emlrtMsgIdentifier *c43_parentId,
  boolean_T c43_y[200])
{
  int32_T c43_i;
  boolean_T c43_bv[200];
  (void)chartInstance;
  sf_mex_import(c43_parentId, sf_mex_dup(c43_u), c43_bv, 1, 11, 0U, 1, 0U, 1,
                200);
  for (c43_i = 0; c43_i < 200; c43_i++) {
    c43_y[c43_i] = c43_bv[c43_i];
  }

  sf_mex_destroy(&c43_u);
}

static void c43_k_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_b_OUT_MON_MODE, const char_T
  *c43_identifier, boolean_T c43_y[8])
{
  emlrtMsgIdentifier c43_thisId;
  c43_thisId.fIdentifier = (const char_T *)c43_identifier;
  c43_thisId.fParent = NULL;
  c43_thisId.bParentIsCell = false;
  c43_l_emlrt_marshallIn(chartInstance, sf_mex_dup(c43_b_OUT_MON_MODE),
    &c43_thisId, c43_y);
  sf_mex_destroy(&c43_b_OUT_MON_MODE);
}

static void c43_l_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_u, const emlrtMsgIdentifier *c43_parentId,
  boolean_T c43_y[8])
{
  int32_T c43_i;
  boolean_T c43_bv[8];
  (void)chartInstance;
  sf_mex_import(c43_parentId, sf_mex_dup(c43_u), c43_bv, 1, 11, 0U, 1, 0U, 1, 8);
  for (c43_i = 0; c43_i < 8; c43_i++) {
    c43_y[c43_i] = c43_bv[c43_i];
  }

  sf_mex_destroy(&c43_u);
}

static void c43_m_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_b_OUT_MSG_CODE, const char_T
  *c43_identifier, boolean_T c43_y[130])
{
  emlrtMsgIdentifier c43_thisId;
  c43_thisId.fIdentifier = (const char_T *)c43_identifier;
  c43_thisId.fParent = NULL;
  c43_thisId.bParentIsCell = false;
  c43_n_emlrt_marshallIn(chartInstance, sf_mex_dup(c43_b_OUT_MSG_CODE),
    &c43_thisId, c43_y);
  sf_mex_destroy(&c43_b_OUT_MSG_CODE);
}

static void c43_n_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_u, const emlrtMsgIdentifier *c43_parentId,
  boolean_T c43_y[130])
{
  int32_T c43_i;
  boolean_T c43_bv[130];
  (void)chartInstance;
  sf_mex_import(c43_parentId, sf_mex_dup(c43_u), c43_bv, 1, 11, 0U, 1, 0U, 1,
                130);
  for (c43_i = 0; c43_i < 130; c43_i++) {
    c43_y[c43_i] = c43_bv[c43_i];
  }

  sf_mex_destroy(&c43_u);
}

static void c43_o_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_b_OUT_SD_CODE, const char_T *c43_identifier,
  boolean_T c43_y[150])
{
  emlrtMsgIdentifier c43_thisId;
  c43_thisId.fIdentifier = (const char_T *)c43_identifier;
  c43_thisId.fParent = NULL;
  c43_thisId.bParentIsCell = false;
  c43_p_emlrt_marshallIn(chartInstance, sf_mex_dup(c43_b_OUT_SD_CODE),
    &c43_thisId, c43_y);
  sf_mex_destroy(&c43_b_OUT_SD_CODE);
}

static void c43_p_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_u, const emlrtMsgIdentifier *c43_parentId,
  boolean_T c43_y[150])
{
  int32_T c43_i;
  boolean_T c43_bv[150];
  (void)chartInstance;
  sf_mex_import(c43_parentId, sf_mex_dup(c43_u), c43_bv, 1, 11, 0U, 1, 0U, 1,
                150);
  for (c43_i = 0; c43_i < 150; c43_i++) {
    c43_y[c43_i] = c43_bv[c43_i];
  }

  sf_mex_destroy(&c43_u);
}

static uint8_T c43_q_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_b_is_active_c43_ECU_baseline_S, const
  char_T *c43_identifier)
{
  emlrtMsgIdentifier c43_thisId;
  uint8_T c43_y;
  c43_thisId.fIdentifier = (const char_T *)c43_identifier;
  c43_thisId.fParent = NULL;
  c43_thisId.bParentIsCell = false;
  c43_y = c43_r_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c43_b_is_active_c43_ECU_baseline_S), &c43_thisId);
  sf_mex_destroy(&c43_b_is_active_c43_ECU_baseline_S);
  return c43_y;
}

static uint8_T c43_r_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_u, const emlrtMsgIdentifier *c43_parentId)
{
  uint8_T c43_b_u;
  uint8_T c43_y;
  (void)chartInstance;
  sf_mex_import(c43_parentId, sf_mex_dup(c43_u), &c43_b_u, 1, 3, 0U, 0, 0U, 0);
  c43_y = c43_b_u;
  sf_mex_destroy(&c43_u);
  return c43_y;
}

static uint32_T c43_s_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_b_is_CONVER_GRU, const char_T
  *c43_identifier)
{
  emlrtMsgIdentifier c43_thisId;
  uint32_T c43_y;
  c43_thisId.fIdentifier = (const char_T *)c43_identifier;
  c43_thisId.fParent = NULL;
  c43_thisId.bParentIsCell = false;
  c43_y = c43_t_emlrt_marshallIn(chartInstance, sf_mex_dup(c43_b_is_CONVER_GRU),
    &c43_thisId);
  sf_mex_destroy(&c43_b_is_CONVER_GRU);
  return c43_y;
}

static uint32_T c43_t_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c43_u, const emlrtMsgIdentifier *c43_parentId)
{
  uint32_T c43_b_u;
  uint32_T c43_y;
  (void)chartInstance;
  sf_mex_import(c43_parentId, sf_mex_dup(c43_u), &c43_b_u, 1, 7, 0U, 0, 0U, 0);
  c43_y = c43_b_u;
  sf_mex_destroy(&c43_u);
  return c43_y;
}

static const mxArray *c43_u_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c43_b_setSimStateSideEffectsInfo, const char_T
  *c43_identifier)
{
  emlrtMsgIdentifier c43_thisId;
  const mxArray *c43_y = NULL;
  c43_y = NULL;
  c43_thisId.fIdentifier = (const char_T *)c43_identifier;
  c43_thisId.fParent = NULL;
  c43_thisId.bParentIsCell = false;
  sf_mex_assign(&c43_y, c43_v_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c43_b_setSimStateSideEffectsInfo), &c43_thisId), true);
  sf_mex_destroy(&c43_b_setSimStateSideEffectsInfo);
  return c43_y;
}

static const mxArray *c43_v_emlrt_marshallIn(SFc43_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c43_u, const emlrtMsgIdentifier *c43_parentId)
{
  const mxArray *c43_y = NULL;
  (void)chartInstance;
  (void)c43_parentId;
  c43_y = NULL;
  sf_mex_assign(&c43_y, sf_mex_duplicatearraysafe(&c43_u), true);
  sf_mex_destroy(&c43_u);
  return c43_y;
}

static void c43_slStringInitializeDynamicBuffers
  (SFc43_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c43_init_sf_message_store_memory(SFc43_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c43_chart_data_browse_helper(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c43_ssIdNumber, const mxArray **c43_mxData, uint8_T
  *c43_isValueTooBig)
{
  int32_T c43_i;
  int32_T c43_i1;
  int32_T c43_i2;
  int32_T c43_i3;
  int32_T c43_i4;
  int32_T c43_i5;
  int32_T c43_i6;
  int32_T c43_i7;
  int32_T c43_i8;
  boolean_T c43_bv[800];
  boolean_T c43_bv2[500];
  boolean_T c43_bv6[200];
  boolean_T c43_bv4[150];
  boolean_T c43_bv1[130];
  boolean_T c43_bv3[30];
  boolean_T c43_bv5[20];
  *c43_mxData = NULL;
  *c43_mxData = NULL;
  *c43_isValueTooBig = 0U;
  switch (c43_ssIdNumber) {
   case 46U:
    for (c43_i = 0; c43_i < 800; c43_i++) {
      c43_bv[c43_i] = (*chartInstance->c43_OUT_AL_CODE)[c43_i];
    }

    sf_mex_assign(c43_mxData, sf_mex_create("mxData", c43_bv, 11, 0U, 1U, 0U, 1,
      800), false);
    break;

   case 47U:
    for (c43_i1 = 0; c43_i1 < 130; c43_i1++) {
      c43_bv1[c43_i1] = (*chartInstance->c43_OUT_PT_CODE)[c43_i1];
    }

    sf_mex_assign(c43_mxData, sf_mex_create("mxData", c43_bv1, 11, 0U, 1U, 0U, 1,
      130), false);
    break;

   case 48U:
    for (c43_i2 = 0; c43_i2 < 500; c43_i2++) {
      c43_bv2[c43_i2] = (*chartInstance->c43_OUT_GT_CODE)[c43_i2];
    }

    sf_mex_assign(c43_mxData, sf_mex_create("mxData", c43_bv2, 11, 0U, 1U, 0U, 1,
      500), false);
    break;

   case 49U:
    for (c43_i3 = 0; c43_i3 < 30; c43_i3++) {
      c43_bv3[c43_i3] = (*chartInstance->c43_OUT_SB_CODE)[c43_i3];
    }

    sf_mex_assign(c43_mxData, sf_mex_create("mxData", c43_bv3, 11, 0U, 1U, 0U, 1,
      30), false);
    break;

   case 50U:
    for (c43_i4 = 0; c43_i4 < 150; c43_i4++) {
      c43_bv4[c43_i4] = (*chartInstance->c43_OUT_SD_CODE)[c43_i4];
    }

    sf_mex_assign(c43_mxData, sf_mex_create("mxData", c43_bv4, 11, 0U, 1U, 0U, 1,
      150), false);
    break;

   case 51U:
    for (c43_i5 = 0; c43_i5 < 30; c43_i5++) {
      c43_bv3[c43_i5] = (*chartInstance->c43_OUT_ESD_CODE)[c43_i5];
    }

    sf_mex_assign(c43_mxData, sf_mex_create("mxData", c43_bv3, 11, 0U, 1U, 0U, 1,
      30), false);
    break;

   case 52U:
    for (c43_i6 = 0; c43_i6 < 20; c43_i6++) {
      c43_bv5[c43_i6] = (*chartInstance->c43_OUT_LL_CODE)[c43_i6];
    }

    sf_mex_assign(c43_mxData, sf_mex_create("mxData", c43_bv5, 11, 0U, 1U, 0U, 1,
      20), false);
    break;

   case 53U:
    for (c43_i7 = 0; c43_i7 < 200; c43_i7++) {
      c43_bv6[c43_i7] = (*chartInstance->c43_OUT_LR_CODE)[c43_i7];
    }

    sf_mex_assign(c43_mxData, sf_mex_create("mxData", c43_bv6, 11, 0U, 1U, 0U, 1,
      200), false);
    break;

   case 54U:
    for (c43_i8 = 0; c43_i8 < 130; c43_i8++) {
      c43_bv1[c43_i8] = (*chartInstance->c43_OUT_MSG_CODE)[c43_i8];
    }

    sf_mex_assign(c43_mxData, sf_mex_create("mxData", c43_bv1, 11, 0U, 1U, 0U, 1,
      130), false);
    break;

   case 55U:
    sf_mex_assign(c43_mxData, sf_mex_create("mxData",
      *chartInstance->c43_OUT_MON_MODE, 11, 0U, 1U, 0U, 1, 8), false);
    break;
  }
}

static void init_dsm_address_info(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc43_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c43_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 0))[0U];
  chartInstance->c43_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c43_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c43_OUT_AL_CODE = (boolean_T (*)[800])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 1);
  chartInstance->c43_OUT_PT_CODE = (boolean_T (*)[130])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 2);
  chartInstance->c43_OUT_GT_CODE = (boolean_T (*)[500])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 3);
  chartInstance->c43_OUT_SB_CODE = (boolean_T (*)[30])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 4);
  chartInstance->c43_OUT_SD_CODE = (boolean_T (*)[150])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 5);
  chartInstance->c43_OUT_ESD_CODE = (boolean_T (*)[30])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 6);
  chartInstance->c43_OUT_LL_CODE = (boolean_T (*)[20])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 7);
  chartInstance->c43_OUT_LR_CODE = (boolean_T (*)[200])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 8);
  chartInstance->c43_OUT_MSG_CODE = (boolean_T (*)[130])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 9);
  chartInstance->c43_OUT_MON_MODE = (boolean_T (*)[8])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 10);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c43_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2146440974U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(1180969573U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(2246541772U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2656863185U);
}

mxArray *sf_c43_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c43_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_AL_MODE");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c43_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c43_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiC+wcPAwAakOYCYiQECWKF8RqgaRrg4C1xcAYhLKgtSQeLFRcmeKUA6LzEXzE8"
    "srfDMS8sH67VgQJjPhsV8RiTzOaHiEPDBnjL97g4g/Q5I+lmw6OdG0i8A5fuHhsQ7+sQ7+7u4Ms"
    "DCCUYPmH8aPInyDw+af3ig/nENdoF7aFD4h8GDovhxDxlk8cPgRZF/fAZdeqPQP0GDzT/eFOUfX"
    "38/IB5M+YdC/wS7D67yoIGy8jpgsJUHDZSVb8FOg61886TMPy7U9o+CA2X6IfYHEPCPDJp/QPzM"
    "4vjE5JLMstT4ZBPjeFfn0PikxOLUnMy81PjgweM/JbB+DwL+E0HznwiK/5z9/cJcg+Ldg0Kp5y8"
    "lqviLUDrkRfMXL8RfKB6ijn/UKPSPBFHxJITmHxC/JDW3IL8oMcc5vzSvJLUoPtMQ4R+QYnztek"
    "a0dj0zlA9yW2oJQ34xQ3IJcj4xIOA+JhT3MTGkllEargYOlJZ3AK3TfiY="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c43_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "s0ZBbQrzcJYnlDsBobkd7KD";
}

static void sf_opaque_initialize_c43_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c43_ECU_baseline_S((SFc43_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c43_ECU_baseline_S((SFc43_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c43_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c43_ECU_baseline_S((SFc43_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c43_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c43_ECU_baseline_S((SFc43_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c43_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c43_ECU_baseline_S((SFc43_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c43_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c43_ECU_baseline_S((SFc43_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c43_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c43_ECU_baseline_S((SFc43_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c43_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc43_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c43_ECU_baseline_S
      ((SFc43_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c43_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c43_ECU_baseline_S((SFc43_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c43_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c43_ECU_baseline_S((SFc43_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc43_ECU_baseline_S((SFc43_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c43_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c43_ECU_baseline_S((SFc43_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc43_ECU_baseline_S((SFc43_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c43_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [44] = {
    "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",
    "==",
    ""
  };

  static char newstr [3153] = "";
  newstr[0] = '\0';
  for (i = 0; i < 44; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c43_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c43_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(458260656U));
  ssSetChecksum1(S,(2936219896U));
  ssSetChecksum2(S,(667705251U));
  ssSetChecksum3(S,(2139587782U));
}

static void mdlRTW_c43_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c43_ECU_baseline_S(SimStruct *S)
{
  SFc43_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc43_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc43_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc43_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c43_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c43_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c43_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c43_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c43_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c43_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c43_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c43_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c43_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c43_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c43_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c43_ECU_baseline_S;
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
    chartInstance->c43_JITStateAnimation,
    chartInstance->c43_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c43_ECU_baseline_S(chartInstance);
}

void c43_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c43_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c43_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c43_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c43_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

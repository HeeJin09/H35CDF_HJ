/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c10_ECU_baseline_S.h"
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
#define c10_IN_PILOT_DU_RAMP_ADVANCE_MAX (1U)
#define c10_IN_CONVER                  (1U)
#define c10_IN_PILOT_TIMING_RAMP_ADVANCE_MAX (1U)
#define c10_IN_EFIP_TIMING_RAMP_ADVANCE_MAX (1U)
#define CALL_EVENT                     (-1)
#define c10_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c10_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c10_ECU_baseline_S(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c10_ECU_baseline_S
  (SFc10_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c10_ECU_baseline_S(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c10_ECU_baseline_S(SFc10_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c10_ECU_baseline_S
  (SFc10_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c10_ECU_baseline_S
  (SFc10_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c10_ECU_baseline_S(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c10_ECU_baseline_S(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c10_set_sim_state_side_effects_c10_ECU_baseline_S
  (SFc10_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c10_ECU_baseline_S(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c10_ECU_baseline_S(SFc10_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c10_update_jit_animation_c10_ECU_baseline_S
  (SFc10_ECU_baseline_SInstanceStruct *chartInstance);
static void c10_do_animation_call_c10_ECU_baseline_S
  (SFc10_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c10_ECU_baseline_S
  (SFc10_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c10_ECU_baseline_S(SFc10_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c10_st);
static void c10_initialize_debuginfo_c10_ECU_baseline_S
  (SFc10_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc10_ECU_baseline_S(SFc10_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c10_enter_atomic_CONVER(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c10_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c10_b_AL_CODE, const char_T *c10_identifier,
  boolean_T c10_y[460]);
static void c10_b_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c10_u, const emlrtMsgIdentifier *c10_parentId,
  boolean_T c10_y[460]);
static void c10_c_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c10_b_DO, const char_T *c10_identifier,
  boolean_T c10_y[79]);
static void c10_d_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c10_u, const emlrtMsgIdentifier *c10_parentId,
  boolean_T c10_y[79]);
static void c10_e_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c10_b_OUT_LIMIT_ABP_RAMP, const char_T
  *c10_identifier, real_T c10_y[2]);
static void c10_f_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c10_u, const emlrtMsgIdentifier *c10_parentId,
  real_T c10_y[2]);
static real_T c10_g_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c10_b_OUT_LIMIT_EFIP_RAMP, const char_T
  *c10_identifier);
static real_T c10_h_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c10_u, const emlrtMsgIdentifier *c10_parentId);
static void c10_i_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c10_b_OUT_LIMIT_PILOT_RAMP, const char_T
  *c10_identifier, real_T c10_y[3]);
static void c10_j_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c10_u, const emlrtMsgIdentifier *c10_parentId,
  real_T c10_y[3]);
static uint8_T c10_k_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c10_b_is_active_c10_ECU_baseline_S, const
  char_T *c10_identifier);
static uint8_T c10_l_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c10_u, const emlrtMsgIdentifier *c10_parentId);
static uint32_T c10_m_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c10_b_is_PILOT_DU_RAMP_ADVANCE_MAX_PRO, const
  char_T *c10_identifier);
static uint32_T c10_n_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c10_u, const emlrtMsgIdentifier *c10_parentId);
static const mxArray *c10_o_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c10_b_setSimStateSideEffectsInfo, const char_T
  *c10_identifier);
static const mxArray *c10_p_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c10_u, const emlrtMsgIdentifier *c10_parentId);
static void c10_slStringInitializeDynamicBuffers
  (SFc10_ECU_baseline_SInstanceStruct *chartInstance);
static void c10_init_sf_message_store_memory(SFc10_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c10_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c10_inData);
static void c10_q_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c10_u, const emlrtMsgIdentifier *c10_parentId,
  real_T c10_y[5000]);
static void c10_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c10_mxArrayInData, const char_T *c10_varName, void *c10_outData);
static void c10_chart_data_browse_helper(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c10_ssIdNumber, const mxArray **c10_mxData, uint8_T
  *c10_isValueTooBig);
static void init_dsm_address_info(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c10_ECU_baseline_S(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c10_i;
  int32_T c10_i1;
  int32_T c10_i2;
  int32_T c10_i3;
  int32_T c10_i4;
  int32_T c10_i5;
  int32_T c10_i6;
  int32_T c10_i7;
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c10_doSetSimStateSideEffects = 0U;
  chartInstance->c10_setSimStateSideEffectsInfo = NULL;
  chartInstance->c10_is_active_CONVER_GRU = 0U;
  chartInstance->c10_is_CONVER_GRU = c10_IN_NO_ACTIVE_CHILD;
  chartInstance->c10_temporalCounter_i2 = 0U;
  chartInstance->c10_is_active_EFIP_TIMING_RAMP_ADVANCE_MAX_PRO = 0U;
  chartInstance->c10_is_EFIP_TIMING_RAMP_ADVANCE_MAX_PRO =
    c10_IN_NO_ACTIVE_CHILD;
  chartInstance->c10_temporalCounter_i4 = 0U;
  chartInstance->c10_is_active_PILOT_DU_RAMP_ADVANCE_MAX_PRO = 0U;
  chartInstance->c10_is_PILOT_DU_RAMP_ADVANCE_MAX_PRO = c10_IN_NO_ACTIVE_CHILD;
  chartInstance->c10_temporalCounter_i1 = 0U;
  chartInstance->c10_is_active_PILOT_TIMING_RAMP_ADVANCE_MAX_PRO = 0U;
  chartInstance->c10_is_PILOT_TIMING_RAMP_ADVANCE_MAX_PRO =
    c10_IN_NO_ACTIVE_CHILD;
  chartInstance->c10_temporalCounter_i3 = 0U;
  chartInstance->c10_is_active_c10_ECU_baseline_S = 0U;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    for (c10_i = 0; c10_i < 79; c10_i++) {
      (*chartInstance->c10_DO)[c10_i] = false;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 2) == 0) {
    for (c10_i1 = 0; c10_i1 < 460; c10_i1++) {
      (*chartInstance->c10_AL_CODE)[c10_i1] = false;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 3) == 0) {
    for (c10_i2 = 0; c10_i2 < 3; c10_i2++) {
      (*chartInstance->c10_OUT_LIMIT_PILOT_RAMP)[c10_i2] = 0.0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 4) == 0) {
    for (c10_i3 = 0; c10_i3 < 2; c10_i3++) {
      (*chartInstance->c10_OUT_LIMIT_ABP_RAMP)[c10_i3] = 0.0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 5) == 0) {
    *chartInstance->c10_OUT_MAIN_INJECTION_TESTING_MODE = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 6) == 0) {
    *chartInstance->c10_OUT_MAIN_INJECTION_SET_VALUE = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 7) == 0) {
    *chartInstance->c10_OUT_MAIN_INJECTION_RAMP = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 8) == 0) {
    *chartInstance->c10_PILOT_GLO_BAL_RAMP_MIN = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 9) == 0) {
    *chartInstance->c10_PILOT_GLO_BAL_RAMP_MAX = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 10) == 0) {
    *chartInstance->c10_OUT_LIMIT_EFIP_RAMP = 0.0;
  }

  for (c10_i4 = 0; c10_i4 < 79; c10_i4++) {
    covrtSigUpdateFcn(chartInstance->c10_covrtInstance, 654U, (real_T)
                      (*chartInstance->c10_DO)[c10_i4]);
  }

  for (c10_i5 = 0; c10_i5 < 460; c10_i5++) {
    covrtSigUpdateFcn(chartInstance->c10_covrtInstance, 655U, (real_T)
                      (*chartInstance->c10_AL_CODE)[c10_i5]);
  }

  for (c10_i6 = 0; c10_i6 < 3; c10_i6++) {
    covrtSigUpdateFcn(chartInstance->c10_covrtInstance, 656U,
                      (*chartInstance->c10_OUT_LIMIT_PILOT_RAMP)[c10_i6]);
  }

  for (c10_i7 = 0; c10_i7 < 2; c10_i7++) {
    covrtSigUpdateFcn(chartInstance->c10_covrtInstance, 657U,
                      (*chartInstance->c10_OUT_LIMIT_ABP_RAMP)[c10_i7]);
  }

  covrtSigUpdateFcn(chartInstance->c10_covrtInstance, 658U,
                    *chartInstance->c10_OUT_MAIN_INJECTION_TESTING_MODE);
  covrtSigUpdateFcn(chartInstance->c10_covrtInstance, 659U,
                    *chartInstance->c10_OUT_MAIN_INJECTION_SET_VALUE);
  covrtSigUpdateFcn(chartInstance->c10_covrtInstance, 660U,
                    *chartInstance->c10_OUT_MAIN_INJECTION_RAMP);
  covrtSigUpdateFcn(chartInstance->c10_covrtInstance, 661U,
                    *chartInstance->c10_PILOT_GLO_BAL_RAMP_MIN);
  covrtSigUpdateFcn(chartInstance->c10_covrtInstance, 662U,
                    *chartInstance->c10_PILOT_GLO_BAL_RAMP_MAX);
  covrtSigUpdateFcn(chartInstance->c10_covrtInstance, 663U,
                    *chartInstance->c10_OUT_LIMIT_EFIP_RAMP);
  c10_initialize_debuginfo_c10_ECU_baseline_S(chartInstance);
}

static void initialize_params_c10_ECU_baseline_S
  (SFc10_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c10_ECU_baseline_S(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c10_ECU_baseline_S(SFc10_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c10_ECU_baseline_S
  (SFc10_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c10_b_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c10_e_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c10_c_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c10_d_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c10_f_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c10_g_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c10_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c10_b_relationalopEps[1] = { 0 };

  static const int32_T c10_b_relationalopType[1] = { 0 };

  static const int32_T c10_b_relopTxtEndIdx[1] = { 71 };

  static const int32_T c10_b_relopTxtStartIdx[1] = { 41 };

  static const int32_T c10_relationalopEps[1] = { 0 };

  static const int32_T c10_relationalopType[1] = { 0 };

  static const int32_T c10_relopTxtEndIdx[1] = { 52 };

  static const int32_T c10_relopTxtStartIdx[1] = { 41 };

  static const uint32_T c10_b_transitionTxtEndIdx[3] = { 16U, 37U, 52U };

  static const uint32_T c10_b_transitionTxtStartIdx[3] = { 1U, 20U, 41U };

  static const uint32_T c10_e_transitionTxtEndIdx[3] = { 16U, 37U, 71U };

  static const uint32_T c10_e_transitionTxtStartIdx[3] = { 1U, 20U, 41U };

  static const uint32_T c10_c_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c10_c_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c10_d_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c10_d_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c10_f_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c10_f_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c10_g_transitionTxtEndIdx[2] = { 16U, 37U };

  static const uint32_T c10_g_transitionTxtStartIdx[2] = { 1U, 20U };

  static const uint32_T c10_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c10_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c10_b_decisionTxtEndIdx = 0U;
  static const uint32_T c10_b_decisionTxtStartIdx = 0U;
  static const uint32_T c10_c_decisionTxtEndIdx = 0U;
  static const uint32_T c10_c_decisionTxtStartIdx = 0U;
  static const uint32_T c10_d_decisionTxtEndIdx = 0U;
  static const uint32_T c10_d_decisionTxtStartIdx = 0U;
  static const uint32_T c10_decisionTxtEndIdx = 0U;
  static const uint32_T c10_decisionTxtStartIdx = 0U;
  static const uint32_T c10_e_decisionTxtEndIdx = 0U;
  static const uint32_T c10_e_decisionTxtStartIdx = 0U;
  static const uint32_T c10_f_decisionTxtEndIdx = 0U;
  static const uint32_T c10_f_decisionTxtStartIdx = 0U;
  static const uint32_T c10_g_decisionTxtEndIdx = 0U;
  static const uint32_T c10_g_decisionTxtStartIdx = 0U;
  static const uint32_T c10_h_decisionTxtEndIdx = 0U;
  static const uint32_T c10_h_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c10_chart_data_browse_helper);
  chartInstance->c10_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c10_RuntimeVar,
    &chartInstance->c10_IsDebuggerActive,
    &chartInstance->c10_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c10_mlFcnLineNumber, &chartInstance->c10_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c10_covrtInstance, 8U, 1U, 21U,
    1945U);
  covrtChartInitFcn(chartInstance->c10_covrtInstance, 4U, false, false, false);
  covrtStateInitFcn(chartInstance->c10_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c10_decisionTxtStartIdx, &c10_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c10_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c10_b_decisionTxtStartIdx,
                    &c10_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c10_covrtInstance, 2U, 1U, false, false,
                    false, 0U, &c10_c_decisionTxtStartIdx,
                    &c10_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c10_covrtInstance, 3U, 0U, false, false,
                    false, 0U, &c10_d_decisionTxtStartIdx,
                    &c10_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c10_covrtInstance, 4U, 1U, false, false,
                    false, 0U, &c10_e_decisionTxtStartIdx,
                    &c10_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c10_covrtInstance, 5U, 0U, false, false,
                    false, 0U, &c10_f_decisionTxtStartIdx,
                    &c10_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c10_covrtInstance, 6U, 1U, false, false,
                    false, 0U, &c10_g_decisionTxtStartIdx,
                    &c10_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c10_covrtInstance, 7U, 0U, false, false,
                    false, 0U, &c10_h_decisionTxtStartIdx,
                    &c10_h_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c10_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c10_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c10_covrtInstance, 2U, 2,
                    c10_transitionTxtStartIdx, c10_transitionTxtEndIdx, 3U,
                    c10_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c10_covrtInstance, 3U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c10_covrtInstance, 4U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c10_covrtInstance, 5U, 3,
                    c10_b_transitionTxtStartIdx, c10_b_transitionTxtEndIdx, 5U,
                    c10_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c10_covrtInstance, 5U, 1,
    c10_relopTxtStartIdx, c10_relopTxtEndIdx, c10_relationalopEps,
    c10_relationalopType);
  covrtTransInitFcn(chartInstance->c10_covrtInstance, 10U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c10_covrtInstance, 7U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c10_covrtInstance, 6U, 2,
                    c10_c_transitionTxtStartIdx, c10_c_transitionTxtEndIdx, 3U,
                    c10_c_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c10_covrtInstance, 8U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c10_covrtInstance, 9U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c10_covrtInstance, 11U, 2,
                    c10_d_transitionTxtStartIdx, c10_d_transitionTxtEndIdx, 3U,
                    c10_d_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c10_covrtInstance, 13U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c10_covrtInstance, 12U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c10_covrtInstance, 14U, 3,
                    c10_e_transitionTxtStartIdx, c10_e_transitionTxtEndIdx, 5U,
                    c10_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c10_covrtInstance, 14U, 1,
    c10_b_relopTxtStartIdx, c10_b_relopTxtEndIdx, c10_b_relationalopEps,
    c10_b_relationalopType);
  covrtTransInitFcn(chartInstance->c10_covrtInstance, 15U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c10_covrtInstance, 18U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c10_covrtInstance, 16U, 2,
                    c10_f_transitionTxtStartIdx, c10_f_transitionTxtEndIdx, 3U,
                    c10_f_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c10_covrtInstance, 19U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c10_covrtInstance, 20U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c10_covrtInstance, 17U, 2,
                    c10_g_transitionTxtStartIdx, c10_g_transitionTxtEndIdx, 3U,
                    c10_g_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c10_ECU_baseline_S
  (SFc10_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c10_RuntimeVar);
  sf_mex_destroy(&chartInstance->c10_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c10_covrtInstance);
}

static void enable_c10_ECU_baseline_S(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c10_ECU_baseline_S(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c10_set_sim_state_side_effects_c10_ECU_baseline_S
  (SFc10_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c10_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c10_is_CONVER_GRU == c10_IN_CONVER) && (sf_mex_sub
         (chartInstance->c10_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 3) == 0.0)) {
      chartInstance->c10_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c10_is_PILOT_TIMING_RAMP_ADVANCE_MAX_PRO ==
         c10_IN_PILOT_TIMING_RAMP_ADVANCE_MAX) && (sf_mex_sub
         (chartInstance->c10_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 5) == 0.0)) {
      chartInstance->c10_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c10_is_PILOT_DU_RAMP_ADVANCE_MAX_PRO ==
         c10_IN_PILOT_DU_RAMP_ADVANCE_MAX) && (sf_mex_sub
         (chartInstance->c10_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 7) == 0.0)) {
      chartInstance->c10_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c10_is_EFIP_TIMING_RAMP_ADVANCE_MAX_PRO ==
         c10_IN_EFIP_TIMING_RAMP_ADVANCE_MAX) && (sf_mex_sub
         (chartInstance->c10_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 9) == 0.0)) {
      chartInstance->c10_temporalCounter_i4 = 0U;
    }

    chartInstance->c10_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c10_ECU_baseline_S(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c10_i;
  int32_T c10_i1;
  int32_T c10_i2;
  int32_T c10_i3;
  int32_T c10_i4;
  int32_T c10_i5;
  boolean_T c10_b_out;
  boolean_T c10_b_temp;
  boolean_T c10_c_out;
  boolean_T c10_c_temp;
  boolean_T c10_d_out;
  boolean_T c10_d_temp;
  boolean_T c10_e_out;
  boolean_T c10_e_temp;
  boolean_T c10_f_out;
  boolean_T c10_f_temp;
  boolean_T c10_g_out;
  boolean_T c10_g_temp;
  boolean_T c10_h_temp;
  boolean_T c10_i_temp;
  boolean_T c10_out;
  boolean_T c10_temp;
  c10_set_sim_state_side_effects_c10_ECU_baseline_S(chartInstance);
  chartInstance->c10_JITTransitionAnimation[0] = 0U;
  chartInstance->c10_JITTransitionAnimation[1] = 0U;
  chartInstance->c10_JITTransitionAnimation[2] = 0U;
  chartInstance->c10_JITTransitionAnimation[3] = 0U;
  chartInstance->c10_JITTransitionAnimation[4] = 0U;
  chartInstance->c10_JITTransitionAnimation[5] = 0U;
  chartInstance->c10_JITTransitionAnimation[6] = 0U;
  chartInstance->c10_JITTransitionAnimation[7] = 0U;
  chartInstance->c10_JITTransitionAnimation[8] = 0U;
  chartInstance->c10_JITTransitionAnimation[9] = 0U;
  chartInstance->c10_JITTransitionAnimation[10] = 0U;
  chartInstance->c10_JITTransitionAnimation[11] = 0U;
  chartInstance->c10_JITTransitionAnimation[12] = 0U;
  chartInstance->c10_JITTransitionAnimation[13] = 0U;
  chartInstance->c10_JITTransitionAnimation[14] = 0U;
  chartInstance->c10_JITTransitionAnimation[15] = 0U;
  chartInstance->c10_JITTransitionAnimation[16] = 0U;
  chartInstance->c10_JITTransitionAnimation[17] = 0U;
  chartInstance->c10_JITTransitionAnimation[18] = 0U;
  chartInstance->c10_JITTransitionAnimation[19] = 0U;
  chartInstance->c10_JITTransitionAnimation[20] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c10_covrtInstance, 653U,
                    *chartInstance->c10_IN_FEED_ABP_A);
  covrtSigUpdateFcn(chartInstance->c10_covrtInstance, 652U, (real_T)
                    *chartInstance->c10_IN_LOAD_REJECT);
  covrtSigUpdateFcn(chartInstance->c10_covrtInstance, 651U, (real_T)
                    *chartInstance->c10_IN_OUT_GAS_PR_MONITORING);
  if (chartInstance->c10_temporalCounter_i1 < 1U) {
    chartInstance->c10_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c10_temporalCounter_i1 + 1U);
  }

  if (chartInstance->c10_temporalCounter_i2 < 1U) {
    chartInstance->c10_temporalCounter_i2 = (uint8_T)((uint32_T)
      chartInstance->c10_temporalCounter_i2 + 1U);
  }

  if (chartInstance->c10_temporalCounter_i3 < 1U) {
    chartInstance->c10_temporalCounter_i3 = (uint8_T)((uint32_T)
      chartInstance->c10_temporalCounter_i3 + 1U);
  }

  if (chartInstance->c10_temporalCounter_i4 < 1U) {
    chartInstance->c10_temporalCounter_i4 = (uint8_T)((uint32_T)
      chartInstance->c10_temporalCounter_i4 + 1U);
  }

  chartInstance->c10_sfEvent = c10_event_Timer;
  if (chartInstance->c10_is_active_c10_ECU_baseline_S == 0U) {
    chartInstance->c10_is_active_c10_ECU_baseline_S = 1U;
    chartInstance->c10_is_active_CONVER_GRU = 1U;
    chartInstance->c10_JITTransitionAnimation[10U] = 1U;
    chartInstance->c10_is_CONVER_GRU = c10_IN_CONVER;
    chartInstance->c10_temporalCounter_i2 = 0U;
    c10_enter_atomic_CONVER(chartInstance);
    chartInstance->c10_is_active_PILOT_TIMING_RAMP_ADVANCE_MAX_PRO = 1U;
    chartInstance->c10_JITTransitionAnimation[8U] = 1U;
    chartInstance->c10_is_PILOT_TIMING_RAMP_ADVANCE_MAX_PRO =
      c10_IN_PILOT_TIMING_RAMP_ADVANCE_MAX;
    chartInstance->c10_temporalCounter_i3 = 0U;
    chartInstance->c10_is_active_PILOT_DU_RAMP_ADVANCE_MAX_PRO = 1U;
    chartInstance->c10_JITTransitionAnimation[0U] = 1U;
    chartInstance->c10_is_PILOT_DU_RAMP_ADVANCE_MAX_PRO =
      c10_IN_PILOT_DU_RAMP_ADVANCE_MAX;
    chartInstance->c10_temporalCounter_i1 = 0U;
    chartInstance->c10_is_active_EFIP_TIMING_RAMP_ADVANCE_MAX_PRO = 1U;
    chartInstance->c10_JITTransitionAnimation[15U] = 1U;
    chartInstance->c10_is_EFIP_TIMING_RAMP_ADVANCE_MAX_PRO =
      c10_IN_EFIP_TIMING_RAMP_ADVANCE_MAX;
    chartInstance->c10_temporalCounter_i4 = 0U;
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 149U, 1.0, 0.0);
    c10_temp = covrtCondUpdateFcn(chartInstance->c10_covrtInstance, 5U, 6U, 0,
      (chartInstance->c10_sfEvent == c10_event_Timer) != 0U);
    if (c10_temp) {
      c10_temp = covrtCondUpdateFcn(chartInstance->c10_covrtInstance, 5U, 6U, 1,
        (chartInstance->c10_temporalCounter_i2 >= 1) != 0U);
    }

    c10_out = covrtTransitionDecUpdateFcn(chartInstance->c10_covrtInstance, 5U,
      6U, 0U, c10_temp != 0U);
    if (c10_out) {
      chartInstance->c10_JITTransitionAnimation[6U] = 1U;
      chartInstance->c10_JITTransitionAnimation[7U] = 1U;
      chartInstance->c10_is_CONVER_GRU = c10_IN_NO_ACTIVE_CHILD;
      chartInstance->c10_is_CONVER_GRU = c10_IN_CONVER;
      chartInstance->c10_temporalCounter_i2 = 0U;
      c10_enter_atomic_CONVER(chartInstance);
    }

    sf_temporal_value_range_check_min(chartInstance->S, 162U, 1.0, 0.0);
    c10_b_temp = covrtCondUpdateFcn(chartInstance->c10_covrtInstance, 5U, 11U, 0,
      (chartInstance->c10_sfEvent == c10_event_Timer) != 0U);
    if (c10_b_temp) {
      c10_b_temp = covrtCondUpdateFcn(chartInstance->c10_covrtInstance, 5U, 11U,
        1, (chartInstance->c10_temporalCounter_i3 >= 1) != 0U);
    }

    c10_b_out = covrtTransitionDecUpdateFcn(chartInstance->c10_covrtInstance, 5U,
      11U, 0U, c10_b_temp != 0U);
    if (c10_b_out) {
      chartInstance->c10_JITTransitionAnimation[11U] = 1U;
      c10_c_temp = covrtCondUpdateFcn(chartInstance->c10_covrtInstance, 5U, 14U,
        0, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
      if (!c10_c_temp) {
        c10_c_temp = covrtCondUpdateFcn(chartInstance->c10_covrtInstance, 5U,
          14U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
      }

      c10_e_temp = c10_c_temp;
      if (!c10_e_temp) {
        c10_e_temp = covrtCondUpdateFcn(chartInstance->c10_covrtInstance, 5U,
          14U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c10_covrtInstance, 5U, 14U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) !=
          0U);
      }

      c10_d_out = covrtTransitionDecUpdateFcn(chartInstance->c10_covrtInstance,
        5U, 14U, 0U, c10_e_temp != 0U);
      if (c10_d_out) {
        chartInstance->c10_JITTransitionAnimation[14U] = 1U;
        chartInstance->c10_JITTransitionAnimation[12U] = 1U;
        (*chartInstance->c10_OUT_LIMIT_PILOT_RAMP)[2] = 10000.0;
        for (c10_i1 = 0; c10_i1 < 3; c10_i1++) {
          covrtSigUpdateFcn(chartInstance->c10_covrtInstance, 656U,
                            (*chartInstance->c10_OUT_LIMIT_PILOT_RAMP)[c10_i1]);
        }
      } else {
        chartInstance->c10_JITTransitionAnimation[13U] = 1U;
        (*chartInstance->c10_OUT_LIMIT_PILOT_RAMP)[2] =
          (*chartInstance->c10_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          175U, 26, 5, 0U, (int32_T)DEF_PILOT_TIME_RAMP_ADVANCE_MAX, 0, 4999)];
        for (c10_i = 0; c10_i < 3; c10_i++) {
          covrtSigUpdateFcn(chartInstance->c10_covrtInstance, 656U,
                            (*chartInstance->c10_OUT_LIMIT_PILOT_RAMP)[c10_i]);
        }
      }

      chartInstance->c10_JITTransitionAnimation[9U] = 1U;
      chartInstance->c10_is_PILOT_TIMING_RAMP_ADVANCE_MAX_PRO =
        c10_IN_NO_ACTIVE_CHILD;
      chartInstance->c10_is_PILOT_TIMING_RAMP_ADVANCE_MAX_PRO =
        c10_IN_PILOT_TIMING_RAMP_ADVANCE_MAX;
      chartInstance->c10_temporalCounter_i3 = 0U;
    }

    sf_temporal_value_range_check_min(chartInstance->S, 143U, 1.0, 0.0);
    c10_d_temp = covrtCondUpdateFcn(chartInstance->c10_covrtInstance, 5U, 2U, 0,
      (chartInstance->c10_sfEvent == c10_event_Timer) != 0U);
    if (c10_d_temp) {
      c10_d_temp = covrtCondUpdateFcn(chartInstance->c10_covrtInstance, 5U, 2U,
        1, (chartInstance->c10_temporalCounter_i1 >= 1) != 0U);
    }

    c10_c_out = covrtTransitionDecUpdateFcn(chartInstance->c10_covrtInstance, 5U,
      2U, 0U, c10_d_temp != 0U);
    if (c10_c_out) {
      chartInstance->c10_JITTransitionAnimation[2U] = 1U;
      c10_f_temp = covrtCondUpdateFcn(chartInstance->c10_covrtInstance, 5U, 5U,
        0, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
      if (!c10_f_temp) {
        c10_f_temp = covrtCondUpdateFcn(chartInstance->c10_covrtInstance, 5U, 5U,
          1, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
      }

      c10_h_temp = c10_f_temp;
      if (!c10_h_temp) {
        c10_h_temp = covrtCondUpdateFcn(chartInstance->c10_covrtInstance, 5U, 5U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c10_covrtInstance, 5U, 5U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_RESET_PT, 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_RESET_PT) != 0U);
      }

      c10_f_out = covrtTransitionDecUpdateFcn(chartInstance->c10_covrtInstance,
        5U, 5U, 0U, c10_h_temp != 0U);
      if (c10_f_out) {
        chartInstance->c10_JITTransitionAnimation[5U] = 1U;
        chartInstance->c10_JITTransitionAnimation[4U] = 1U;
        (*chartInstance->c10_OUT_LIMIT_PILOT_RAMP)[0] = 10000.0;
        for (c10_i3 = 0; c10_i3 < 3; c10_i3++) {
          covrtSigUpdateFcn(chartInstance->c10_covrtInstance, 656U,
                            (*chartInstance->c10_OUT_LIMIT_PILOT_RAMP)[c10_i3]);
        }

        (*chartInstance->c10_OUT_LIMIT_PILOT_RAMP)[1] = 10000.0;
        for (c10_i5 = 0; c10_i5 < 3; c10_i5++) {
          covrtSigUpdateFcn(chartInstance->c10_covrtInstance, 656U,
                            (*chartInstance->c10_OUT_LIMIT_PILOT_RAMP)[c10_i5]);
        }
      } else {
        chartInstance->c10_JITTransitionAnimation[3U] = 1U;
        (*chartInstance->c10_OUT_LIMIT_PILOT_RAMP)[0] =
          (*chartInstance->c10_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          144U, 26, 5, 0U, (int32_T)DEF_PILOT_DU_RAMP_DWON_MAX, 0, 4999)];
        for (c10_i2 = 0; c10_i2 < 3; c10_i2++) {
          covrtSigUpdateFcn(chartInstance->c10_covrtInstance, 656U,
                            (*chartInstance->c10_OUT_LIMIT_PILOT_RAMP)[c10_i2]);
        }

        (*chartInstance->c10_OUT_LIMIT_PILOT_RAMP)[1] =
          (*chartInstance->c10_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          144U, 86, 5, 0U, (int32_T)DEF_PILOT_DU_RAMP_UP_MAX, 0, 4999)];
        for (c10_i4 = 0; c10_i4 < 3; c10_i4++) {
          covrtSigUpdateFcn(chartInstance->c10_covrtInstance, 656U,
                            (*chartInstance->c10_OUT_LIMIT_PILOT_RAMP)[c10_i4]);
        }
      }

      chartInstance->c10_JITTransitionAnimation[1U] = 1U;
      chartInstance->c10_is_PILOT_DU_RAMP_ADVANCE_MAX_PRO =
        c10_IN_NO_ACTIVE_CHILD;
      chartInstance->c10_is_PILOT_DU_RAMP_ADVANCE_MAX_PRO =
        c10_IN_PILOT_DU_RAMP_ADVANCE_MAX;
      chartInstance->c10_temporalCounter_i1 = 0U;
    }

    sf_temporal_value_range_check_min(chartInstance->S, 195U, 1.0, 0.0);
    c10_g_temp = covrtCondUpdateFcn(chartInstance->c10_covrtInstance, 5U, 16U, 0,
      (chartInstance->c10_sfEvent == c10_event_Timer) != 0U);
    if (c10_g_temp) {
      c10_g_temp = covrtCondUpdateFcn(chartInstance->c10_covrtInstance, 5U, 16U,
        1, (chartInstance->c10_temporalCounter_i4 >= 1) != 0U);
    }

    c10_e_out = covrtTransitionDecUpdateFcn(chartInstance->c10_covrtInstance, 5U,
      16U, 0U, c10_g_temp != 0U);
    if (c10_e_out) {
      chartInstance->c10_JITTransitionAnimation[16U] = 1U;
      c10_i_temp = covrtCondUpdateFcn(chartInstance->c10_covrtInstance, 5U, 17U,
        0, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
      if (!c10_i_temp) {
        c10_i_temp = covrtCondUpdateFcn(chartInstance->c10_covrtInstance, 5U,
          17U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
      }

      c10_g_out = covrtTransitionDecUpdateFcn(chartInstance->c10_covrtInstance,
        5U, 17U, 0U, c10_i_temp != 0U);
      if (c10_g_out) {
        chartInstance->c10_JITTransitionAnimation[17U] = 1U;
        chartInstance->c10_JITTransitionAnimation[20U] = 1U;
        *chartInstance->c10_OUT_LIMIT_EFIP_RAMP = 10000.0;
        covrtSigUpdateFcn(chartInstance->c10_covrtInstance, 663U,
                          *chartInstance->c10_OUT_LIMIT_EFIP_RAMP);
      } else {
        chartInstance->c10_JITTransitionAnimation[19U] = 1U;
        *chartInstance->c10_OUT_LIMIT_EFIP_RAMP = (*chartInstance->c10_CPARA)
          [sf_eml_array_bounds_check(chartInstance->S, 199U, 22, 5, 0U, (int32_T)
          DEF_DIESEL_TIMING_RAMP_MAX, 0, 4999)];
        covrtSigUpdateFcn(chartInstance->c10_covrtInstance, 663U,
                          *chartInstance->c10_OUT_LIMIT_EFIP_RAMP);
      }

      chartInstance->c10_JITTransitionAnimation[18U] = 1U;
      chartInstance->c10_is_EFIP_TIMING_RAMP_ADVANCE_MAX_PRO =
        c10_IN_NO_ACTIVE_CHILD;
      chartInstance->c10_is_EFIP_TIMING_RAMP_ADVANCE_MAX_PRO =
        c10_IN_EFIP_TIMING_RAMP_ADVANCE_MAX;
      chartInstance->c10_temporalCounter_i4 = 0U;
    }
  }

  c10_update_jit_animation_c10_ECU_baseline_S(chartInstance);
  c10_do_animation_call_c10_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c10_ECU_baseline_S(SFc10_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c10_update_jit_animation_c10_ECU_baseline_S
  (SFc10_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c10_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c10_is_CONVER_GRU == c10_IN_CONVER);
  chartInstance->c10_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c10_is_active_PILOT_DU_RAMP_ADVANCE_MAX_PRO == 1U);
  chartInstance->c10_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c10_is_PILOT_DU_RAMP_ADVANCE_MAX_PRO ==
     c10_IN_PILOT_DU_RAMP_ADVANCE_MAX);
  chartInstance->c10_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c10_is_active_PILOT_TIMING_RAMP_ADVANCE_MAX_PRO == 1U);
  chartInstance->c10_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c10_is_active_CONVER_GRU == 1U);
  chartInstance->c10_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c10_is_PILOT_TIMING_RAMP_ADVANCE_MAX_PRO ==
     c10_IN_PILOT_TIMING_RAMP_ADVANCE_MAX);
  chartInstance->c10_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c10_is_EFIP_TIMING_RAMP_ADVANCE_MAX_PRO ==
     c10_IN_EFIP_TIMING_RAMP_ADVANCE_MAX);
  chartInstance->c10_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c10_is_active_EFIP_TIMING_RAMP_ADVANCE_MAX_PRO == 1U);
}

static void c10_do_animation_call_c10_ECU_baseline_S
  (SFc10_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c10_ECU_baseline_S
  (SFc10_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c10_b_y = NULL;
  const mxArray *c10_c_y = NULL;
  const mxArray *c10_d_y = NULL;
  const mxArray *c10_e_y = NULL;
  const mxArray *c10_f_y = NULL;
  const mxArray *c10_g_y = NULL;
  const mxArray *c10_h_y = NULL;
  const mxArray *c10_i_y = NULL;
  const mxArray *c10_j_y = NULL;
  const mxArray *c10_k_y = NULL;
  const mxArray *c10_l_y = NULL;
  const mxArray *c10_m_y = NULL;
  const mxArray *c10_n_y = NULL;
  const mxArray *c10_o_y = NULL;
  const mxArray *c10_p_y = NULL;
  const mxArray *c10_q_y = NULL;
  const mxArray *c10_r_y = NULL;
  const mxArray *c10_s_y = NULL;
  const mxArray *c10_st;
  const mxArray *c10_t_y = NULL;
  const mxArray *c10_u_y = NULL;
  const mxArray *c10_v_y = NULL;
  const mxArray *c10_w_y = NULL;
  const mxArray *c10_x_y = NULL;
  const mxArray *c10_y = NULL;
  c10_st = NULL;
  c10_st = NULL;
  c10_y = NULL;
  sf_mex_assign(&c10_y, sf_mex_createcellmatrix(23, 1), false);
  c10_b_y = NULL;
  sf_mex_assign(&c10_b_y, sf_mex_create("y", *chartInstance->c10_AL_CODE, 11, 0U,
    1U, 0U, 1, 460), false);
  sf_mex_setcell(c10_y, 0, c10_b_y);
  c10_c_y = NULL;
  sf_mex_assign(&c10_c_y, sf_mex_create("y", *chartInstance->c10_DO, 11, 0U, 1U,
    0U, 1, 79), false);
  sf_mex_setcell(c10_y, 1, c10_c_y);
  c10_d_y = NULL;
  sf_mex_assign(&c10_d_y, sf_mex_create("y",
    *chartInstance->c10_OUT_LIMIT_ABP_RAMP, 0, 0U, 1U, 0U, 1, 2), false);
  sf_mex_setcell(c10_y, 2, c10_d_y);
  c10_e_y = NULL;
  sf_mex_assign(&c10_e_y, sf_mex_create("y",
    chartInstance->c10_OUT_LIMIT_EFIP_RAMP, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c10_y, 3, c10_e_y);
  c10_f_y = NULL;
  sf_mex_assign(&c10_f_y, sf_mex_create("y",
    *chartInstance->c10_OUT_LIMIT_PILOT_RAMP, 0, 0U, 1U, 0U, 1, 3), false);
  sf_mex_setcell(c10_y, 4, c10_f_y);
  c10_g_y = NULL;
  sf_mex_assign(&c10_g_y, sf_mex_create("y",
    chartInstance->c10_OUT_MAIN_INJECTION_RAMP, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c10_y, 5, c10_g_y);
  c10_h_y = NULL;
  sf_mex_assign(&c10_h_y, sf_mex_create("y",
    chartInstance->c10_OUT_MAIN_INJECTION_SET_VALUE, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c10_y, 6, c10_h_y);
  c10_i_y = NULL;
  sf_mex_assign(&c10_i_y, sf_mex_create("y",
    chartInstance->c10_OUT_MAIN_INJECTION_TESTING_MODE, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c10_y, 7, c10_i_y);
  c10_j_y = NULL;
  sf_mex_assign(&c10_j_y, sf_mex_create("y",
    chartInstance->c10_PILOT_GLO_BAL_RAMP_MAX, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c10_y, 8, c10_j_y);
  c10_k_y = NULL;
  sf_mex_assign(&c10_k_y, sf_mex_create("y",
    chartInstance->c10_PILOT_GLO_BAL_RAMP_MIN, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c10_y, 9, c10_k_y);
  c10_l_y = NULL;
  sf_mex_assign(&c10_l_y, sf_mex_create("y",
    &chartInstance->c10_is_active_c10_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c10_y, 10, c10_l_y);
  c10_m_y = NULL;
  sf_mex_assign(&c10_m_y, sf_mex_create("y",
    &chartInstance->c10_is_active_PILOT_DU_RAMP_ADVANCE_MAX_PRO, 3, 0U, 0U, 0U,
    0), false);
  sf_mex_setcell(c10_y, 11, c10_m_y);
  c10_n_y = NULL;
  sf_mex_assign(&c10_n_y, sf_mex_create("y",
    &chartInstance->c10_is_active_PILOT_TIMING_RAMP_ADVANCE_MAX_PRO, 3, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c10_y, 12, c10_n_y);
  c10_o_y = NULL;
  sf_mex_assign(&c10_o_y, sf_mex_create("y",
    &chartInstance->c10_is_active_CONVER_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c10_y, 13, c10_o_y);
  c10_p_y = NULL;
  sf_mex_assign(&c10_p_y, sf_mex_create("y",
    &chartInstance->c10_is_active_EFIP_TIMING_RAMP_ADVANCE_MAX_PRO, 3, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c10_y, 14, c10_p_y);
  c10_q_y = NULL;
  sf_mex_assign(&c10_q_y, sf_mex_create("y",
    &chartInstance->c10_is_PILOT_DU_RAMP_ADVANCE_MAX_PRO, 7, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c10_y, 15, c10_q_y);
  c10_r_y = NULL;
  sf_mex_assign(&c10_r_y, sf_mex_create("y",
    &chartInstance->c10_is_PILOT_TIMING_RAMP_ADVANCE_MAX_PRO, 7, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c10_y, 16, c10_r_y);
  c10_s_y = NULL;
  sf_mex_assign(&c10_s_y, sf_mex_create("y", &chartInstance->c10_is_CONVER_GRU,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c10_y, 17, c10_s_y);
  c10_t_y = NULL;
  sf_mex_assign(&c10_t_y, sf_mex_create("y",
    &chartInstance->c10_is_EFIP_TIMING_RAMP_ADVANCE_MAX_PRO, 7, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c10_y, 18, c10_t_y);
  c10_u_y = NULL;
  sf_mex_assign(&c10_u_y, sf_mex_create("y",
    &chartInstance->c10_temporalCounter_i2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c10_y, 19, c10_u_y);
  c10_v_y = NULL;
  sf_mex_assign(&c10_v_y, sf_mex_create("y",
    &chartInstance->c10_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c10_y, 20, c10_v_y);
  c10_w_y = NULL;
  sf_mex_assign(&c10_w_y, sf_mex_create("y",
    &chartInstance->c10_temporalCounter_i3, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c10_y, 21, c10_w_y);
  c10_x_y = NULL;
  sf_mex_assign(&c10_x_y, sf_mex_create("y",
    &chartInstance->c10_temporalCounter_i4, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c10_y, 22, c10_x_y);
  sf_mex_assign(&c10_st, c10_y, false);
  return c10_st;
}

static void set_sim_state_c10_ECU_baseline_S(SFc10_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c10_st)
{
  const mxArray *c10_u;
  real_T c10_dv1[3];
  real_T c10_dv[2];
  int32_T c10_i;
  int32_T c10_i1;
  int32_T c10_i2;
  int32_T c10_i3;
  boolean_T c10_bv[460];
  boolean_T c10_bv1[79];
  chartInstance->c10_doneDoubleBufferReInit = true;
  c10_u = sf_mex_dup(c10_st);
  c10_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c10_u, 0)),
                       "AL_CODE", c10_bv);
  for (c10_i = 0; c10_i < 460; c10_i++) {
    (*chartInstance->c10_AL_CODE)[c10_i] = c10_bv[c10_i];
  }

  c10_c_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c10_u, 1)),
    "DO", c10_bv1);
  for (c10_i1 = 0; c10_i1 < 79; c10_i1++) {
    (*chartInstance->c10_DO)[c10_i1] = c10_bv1[c10_i1];
  }

  c10_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c10_u, 2)),
    "OUT_LIMIT_ABP_RAMP", c10_dv);
  for (c10_i2 = 0; c10_i2 < 2; c10_i2++) {
    (*chartInstance->c10_OUT_LIMIT_ABP_RAMP)[c10_i2] = c10_dv[c10_i2];
  }

  *chartInstance->c10_OUT_LIMIT_EFIP_RAMP = c10_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c10_u, 3)), "OUT_LIMIT_EFIP_RAMP");
  c10_i_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c10_u, 4)),
    "OUT_LIMIT_PILOT_RAMP", c10_dv1);
  for (c10_i3 = 0; c10_i3 < 3; c10_i3++) {
    (*chartInstance->c10_OUT_LIMIT_PILOT_RAMP)[c10_i3] = c10_dv1[c10_i3];
  }

  *chartInstance->c10_OUT_MAIN_INJECTION_RAMP = c10_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c10_u, 5)),
     "OUT_MAIN_INJECTION_RAMP");
  *chartInstance->c10_OUT_MAIN_INJECTION_SET_VALUE = c10_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c10_u, 6)),
     "OUT_MAIN_INJECTION_SET_VALUE");
  *chartInstance->c10_OUT_MAIN_INJECTION_TESTING_MODE = c10_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c10_u, 7)),
     "OUT_MAIN_INJECTION_TESTING_MODE");
  *chartInstance->c10_PILOT_GLO_BAL_RAMP_MAX = c10_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c10_u, 8)),
     "PILOT_GLO_BAL_RAMP_MAX");
  *chartInstance->c10_PILOT_GLO_BAL_RAMP_MIN = c10_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c10_u, 9)),
     "PILOT_GLO_BAL_RAMP_MIN");
  chartInstance->c10_is_active_c10_ECU_baseline_S = c10_k_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c10_u, 10)),
     "is_active_c10_ECU_baseline_S");
  chartInstance->c10_is_active_PILOT_DU_RAMP_ADVANCE_MAX_PRO =
    c10_k_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c10_u, 11)),
    "is_active_PILOT_DU_RAMP_ADVANCE_MAX_PRO");
  chartInstance->c10_is_active_PILOT_TIMING_RAMP_ADVANCE_MAX_PRO =
    c10_k_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c10_u, 12)),
    "is_active_PILOT_TIMING_RAMP_ADVANCE_MAX_PRO");
  chartInstance->c10_is_active_CONVER_GRU = c10_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c10_u, 13)), "is_active_CONVER_GRU");
  chartInstance->c10_is_active_EFIP_TIMING_RAMP_ADVANCE_MAX_PRO =
    c10_k_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c10_u, 14)),
    "is_active_EFIP_TIMING_RAMP_ADVANCE_MAX_PRO");
  chartInstance->c10_is_PILOT_DU_RAMP_ADVANCE_MAX_PRO = c10_m_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c10_u, 15)),
     "is_PILOT_DU_RAMP_ADVANCE_MAX_PRO");
  chartInstance->c10_is_PILOT_TIMING_RAMP_ADVANCE_MAX_PRO =
    c10_m_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c10_u, 16)),
    "is_PILOT_TIMING_RAMP_ADVANCE_MAX_PRO");
  chartInstance->c10_is_CONVER_GRU = c10_m_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c10_u, 17)), "is_CONVER_GRU");
  chartInstance->c10_is_EFIP_TIMING_RAMP_ADVANCE_MAX_PRO =
    c10_m_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c10_u, 18)),
    "is_EFIP_TIMING_RAMP_ADVANCE_MAX_PRO");
  chartInstance->c10_temporalCounter_i2 = c10_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c10_u, 19)), "temporalCounter_i2");
  chartInstance->c10_temporalCounter_i1 = c10_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c10_u, 20)), "temporalCounter_i1");
  chartInstance->c10_temporalCounter_i3 = c10_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c10_u, 21)), "temporalCounter_i3");
  chartInstance->c10_temporalCounter_i4 = c10_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c10_u, 22)), "temporalCounter_i4");
  sf_mex_assign(&chartInstance->c10_setSimStateSideEffectsInfo,
                c10_o_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c10_u, 23)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c10_u);
  chartInstance->c10_doSetSimStateSideEffects = 1U;
  c10_update_jit_animation_c10_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c10_st);
}

static void c10_initialize_debuginfo_c10_ECU_baseline_S
  (SFc10_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c10_sv[1] = { "CPARA" };

  uint32_T c10_uv[1];
  uint32_T c10_uv1[1];
  void *c10_rv[1];
  void *c10_rv1[1];
  void *c10_rv2[1];
  c10_rv[0] = (void *)&c10_sf_marshallIn_matrix5000_real_T;
  c10_rv1[0] = (void *)&c10_sf_marshallOut_matrix5000_real_T;
  c10_rv2[0] = (void *)chartInstance->c10_CPARA;
  c10_uv[0] = 0U;
  c10_uv1[0] = 0U;
  sfListenerPushScopeForChartJitOff(chartInstance->c10_RuntimeVar, 0U, 1U,
    c10_sv, c10_uv, &c10_rv2[0U], &c10_rv1[0U], &c10_rv[0U], c10_uv1);
}

static void initSimStructsc10_ECU_baseline_S(SFc10_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c10_enter_atomic_CONVER(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c10_i;
  int32_T c10_i1;
  DMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&(*chartInstance->c10_DO)[0],
    &sECU_baseline_SLocalData.m_m_LDO[0], 79U);
  (*chartInstance->c10_OUT_LIMIT_ABP_RAMP)[0] = (*chartInstance->c10_CPARA)
    [sf_eml_array_bounds_check(chartInstance->S, 135U, 270, 5, 0U, (int32_T)
    DEF_ABP_RAMP, 0, 4999)];
  for (c10_i = 0; c10_i < 2; c10_i++) {
    covrtSigUpdateFcn(chartInstance->c10_covrtInstance, 657U,
                      (*chartInstance->c10_OUT_LIMIT_ABP_RAMP)[c10_i]);
  }

  (*chartInstance->c10_OUT_LIMIT_ABP_RAMP)[1] = -(*chartInstance->c10_CPARA)
    [sf_eml_array_bounds_check(chartInstance->S, 135U, 319, 5, 0U, (int32_T)
    DEF_ABP_RAMP, 0, 4999)];
  for (c10_i1 = 0; c10_i1 < 2; c10_i1++) {
    covrtSigUpdateFcn(chartInstance->c10_covrtInstance, 657U,
                      (*chartInstance->c10_OUT_LIMIT_ABP_RAMP)[c10_i1]);
  }

  sECU_baseline_SLocalData.m_m_LFEED_ABP_A = *chartInstance->c10_IN_FEED_ABP_A;
  sECU_baseline_SLocalData.m_m_LLOAD_REJECT_ON =
    *chartInstance->c10_IN_LOAD_REJECT;
  *chartInstance->c10_PILOT_GLO_BAL_RAMP_MAX = (*chartInstance->c10_CPARA)
    [sf_eml_array_bounds_check(chartInstance->S, 135U, 426, 5, 0U, (int32_T)
    DEF_PILOT_FUEL_TARGET_GLO_BAL_RAMP_MAX, 0, 4999)];
  covrtSigUpdateFcn(chartInstance->c10_covrtInstance, 662U,
                    *chartInstance->c10_PILOT_GLO_BAL_RAMP_MAX);
  *chartInstance->c10_PILOT_GLO_BAL_RAMP_MIN = -(*chartInstance->c10_CPARA)
    [sf_eml_array_bounds_check(chartInstance->S, 135U, 497, 5, 0U, (int32_T)
    DEF_PILOT_FUEL_TARGET_GLO_BAL_RAMP_MAX, 0, 4999)];
  covrtSigUpdateFcn(chartInstance->c10_covrtInstance, 661U,
                    *chartInstance->c10_PILOT_GLO_BAL_RAMP_MIN);
}

const mxArray *sf_c10_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c10_nameCaptureInfo = NULL;
  c10_nameCaptureInfo = NULL;
  sf_mex_assign(&c10_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c10_nameCaptureInfo;
}

static void c10_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c10_b_AL_CODE, const char_T *c10_identifier,
  boolean_T c10_y[460])
{
  emlrtMsgIdentifier c10_thisId;
  c10_thisId.fIdentifier = (const char_T *)c10_identifier;
  c10_thisId.fParent = NULL;
  c10_thisId.bParentIsCell = false;
  c10_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c10_b_AL_CODE), &c10_thisId,
    c10_y);
  sf_mex_destroy(&c10_b_AL_CODE);
}

static void c10_b_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c10_u, const emlrtMsgIdentifier *c10_parentId,
  boolean_T c10_y[460])
{
  int32_T c10_i;
  boolean_T c10_bv[460];
  (void)chartInstance;
  sf_mex_import(c10_parentId, sf_mex_dup(c10_u), c10_bv, 1, 11, 0U, 1, 0U, 1,
                460);
  for (c10_i = 0; c10_i < 460; c10_i++) {
    c10_y[c10_i] = c10_bv[c10_i];
  }

  sf_mex_destroy(&c10_u);
}

static void c10_c_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c10_b_DO, const char_T *c10_identifier,
  boolean_T c10_y[79])
{
  emlrtMsgIdentifier c10_thisId;
  c10_thisId.fIdentifier = (const char_T *)c10_identifier;
  c10_thisId.fParent = NULL;
  c10_thisId.bParentIsCell = false;
  c10_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c10_b_DO), &c10_thisId, c10_y);
  sf_mex_destroy(&c10_b_DO);
}

static void c10_d_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c10_u, const emlrtMsgIdentifier *c10_parentId,
  boolean_T c10_y[79])
{
  int32_T c10_i;
  boolean_T c10_bv[79];
  (void)chartInstance;
  sf_mex_import(c10_parentId, sf_mex_dup(c10_u), c10_bv, 1, 11, 0U, 1, 0U, 1, 79);
  for (c10_i = 0; c10_i < 79; c10_i++) {
    c10_y[c10_i] = c10_bv[c10_i];
  }

  sf_mex_destroy(&c10_u);
}

static void c10_e_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c10_b_OUT_LIMIT_ABP_RAMP, const char_T
  *c10_identifier, real_T c10_y[2])
{
  emlrtMsgIdentifier c10_thisId;
  c10_thisId.fIdentifier = (const char_T *)c10_identifier;
  c10_thisId.fParent = NULL;
  c10_thisId.bParentIsCell = false;
  c10_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c10_b_OUT_LIMIT_ABP_RAMP),
    &c10_thisId, c10_y);
  sf_mex_destroy(&c10_b_OUT_LIMIT_ABP_RAMP);
}

static void c10_f_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c10_u, const emlrtMsgIdentifier *c10_parentId,
  real_T c10_y[2])
{
  real_T c10_dv[2];
  int32_T c10_i;
  (void)chartInstance;
  sf_mex_import(c10_parentId, sf_mex_dup(c10_u), c10_dv, 1, 0, 0U, 1, 0U, 1, 2);
  for (c10_i = 0; c10_i < 2; c10_i++) {
    c10_y[c10_i] = c10_dv[c10_i];
  }

  sf_mex_destroy(&c10_u);
}

static real_T c10_g_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c10_b_OUT_LIMIT_EFIP_RAMP, const char_T
  *c10_identifier)
{
  emlrtMsgIdentifier c10_thisId;
  real_T c10_y;
  c10_thisId.fIdentifier = (const char_T *)c10_identifier;
  c10_thisId.fParent = NULL;
  c10_thisId.bParentIsCell = false;
  c10_y = c10_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c10_b_OUT_LIMIT_EFIP_RAMP), &c10_thisId);
  sf_mex_destroy(&c10_b_OUT_LIMIT_EFIP_RAMP);
  return c10_y;
}

static real_T c10_h_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c10_u, const emlrtMsgIdentifier *c10_parentId)
{
  real_T c10_d;
  real_T c10_y;
  (void)chartInstance;
  sf_mex_import(c10_parentId, sf_mex_dup(c10_u), &c10_d, 1, 0, 0U, 0, 0U, 0);
  c10_y = c10_d;
  sf_mex_destroy(&c10_u);
  return c10_y;
}

static void c10_i_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c10_b_OUT_LIMIT_PILOT_RAMP, const char_T
  *c10_identifier, real_T c10_y[3])
{
  emlrtMsgIdentifier c10_thisId;
  c10_thisId.fIdentifier = (const char_T *)c10_identifier;
  c10_thisId.fParent = NULL;
  c10_thisId.bParentIsCell = false;
  c10_j_emlrt_marshallIn(chartInstance, sf_mex_dup(c10_b_OUT_LIMIT_PILOT_RAMP),
    &c10_thisId, c10_y);
  sf_mex_destroy(&c10_b_OUT_LIMIT_PILOT_RAMP);
}

static void c10_j_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c10_u, const emlrtMsgIdentifier *c10_parentId,
  real_T c10_y[3])
{
  real_T c10_dv[3];
  int32_T c10_i;
  (void)chartInstance;
  sf_mex_import(c10_parentId, sf_mex_dup(c10_u), c10_dv, 1, 0, 0U, 1, 0U, 1, 3);
  for (c10_i = 0; c10_i < 3; c10_i++) {
    c10_y[c10_i] = c10_dv[c10_i];
  }

  sf_mex_destroy(&c10_u);
}

static uint8_T c10_k_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c10_b_is_active_c10_ECU_baseline_S, const
  char_T *c10_identifier)
{
  emlrtMsgIdentifier c10_thisId;
  uint8_T c10_y;
  c10_thisId.fIdentifier = (const char_T *)c10_identifier;
  c10_thisId.fParent = NULL;
  c10_thisId.bParentIsCell = false;
  c10_y = c10_l_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c10_b_is_active_c10_ECU_baseline_S), &c10_thisId);
  sf_mex_destroy(&c10_b_is_active_c10_ECU_baseline_S);
  return c10_y;
}

static uint8_T c10_l_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c10_u, const emlrtMsgIdentifier *c10_parentId)
{
  uint8_T c10_b_u;
  uint8_T c10_y;
  (void)chartInstance;
  sf_mex_import(c10_parentId, sf_mex_dup(c10_u), &c10_b_u, 1, 3, 0U, 0, 0U, 0);
  c10_y = c10_b_u;
  sf_mex_destroy(&c10_u);
  return c10_y;
}

static uint32_T c10_m_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c10_b_is_PILOT_DU_RAMP_ADVANCE_MAX_PRO, const
  char_T *c10_identifier)
{
  emlrtMsgIdentifier c10_thisId;
  uint32_T c10_y;
  c10_thisId.fIdentifier = (const char_T *)c10_identifier;
  c10_thisId.fParent = NULL;
  c10_thisId.bParentIsCell = false;
  c10_y = c10_n_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c10_b_is_PILOT_DU_RAMP_ADVANCE_MAX_PRO), &c10_thisId);
  sf_mex_destroy(&c10_b_is_PILOT_DU_RAMP_ADVANCE_MAX_PRO);
  return c10_y;
}

static uint32_T c10_n_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c10_u, const emlrtMsgIdentifier *c10_parentId)
{
  uint32_T c10_b_u;
  uint32_T c10_y;
  (void)chartInstance;
  sf_mex_import(c10_parentId, sf_mex_dup(c10_u), &c10_b_u, 1, 7, 0U, 0, 0U, 0);
  c10_y = c10_b_u;
  sf_mex_destroy(&c10_u);
  return c10_y;
}

static const mxArray *c10_o_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c10_b_setSimStateSideEffectsInfo, const char_T
  *c10_identifier)
{
  emlrtMsgIdentifier c10_thisId;
  const mxArray *c10_y = NULL;
  c10_y = NULL;
  c10_thisId.fIdentifier = (const char_T *)c10_identifier;
  c10_thisId.fParent = NULL;
  c10_thisId.bParentIsCell = false;
  sf_mex_assign(&c10_y, c10_p_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c10_b_setSimStateSideEffectsInfo), &c10_thisId), true);
  sf_mex_destroy(&c10_b_setSimStateSideEffectsInfo);
  return c10_y;
}

static const mxArray *c10_p_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c10_u, const emlrtMsgIdentifier *c10_parentId)
{
  const mxArray *c10_y = NULL;
  (void)chartInstance;
  (void)c10_parentId;
  c10_y = NULL;
  sf_mex_assign(&c10_y, sf_mex_duplicatearraysafe(&c10_u), true);
  sf_mex_destroy(&c10_u);
  return c10_y;
}

static void c10_slStringInitializeDynamicBuffers
  (SFc10_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c10_init_sf_message_store_memory(SFc10_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c10_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c10_inData)
{
  SFc10_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c10_mxArrayOutData;
  const mxArray *c10_y = NULL;
  real_T c10_u[5000];
  int32_T c10_i;
  chartInstance = (SFc10_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c10_mxArrayOutData = NULL;
  c10_mxArrayOutData = NULL;
  for (c10_i = 0; c10_i < 5000; c10_i++) {
    c10_u[c10_i] = (*(real_T (*)[5000])c10_inData)[c10_i];
  }

  c10_y = NULL;
  sf_mex_assign(&c10_y, sf_mex_create("y", c10_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c10_mxArrayOutData, c10_y, false);
  return c10_mxArrayOutData;
}

static void c10_q_emlrt_marshallIn(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c10_u, const emlrtMsgIdentifier *c10_parentId,
  real_T c10_y[5000])
{
  real_T c10_dv[5000];
  int32_T c10_i;
  (void)chartInstance;
  sf_mex_import(c10_parentId, sf_mex_dup(c10_u), c10_dv, 1, 0, 0U, 1, 0U, 1,
                5000);
  for (c10_i = 0; c10_i < 5000; c10_i++) {
    c10_y[c10_i] = c10_dv[c10_i];
  }

  sf_mex_destroy(&c10_u);
}

static void c10_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c10_mxArrayInData, const char_T *c10_varName, void *c10_outData)
{
  SFc10_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c10_thisId;
  const mxArray *c10_b_CPARA;
  real_T c10_y[5000];
  int32_T c10_i;
  const char_T *c10_identifier;
  chartInstance = (SFc10_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c10_b_CPARA = sf_mex_dup(c10_mxArrayInData);
  c10_identifier = c10_varName;
  c10_thisId.fIdentifier = (const char_T *)c10_identifier;
  c10_thisId.fParent = NULL;
  c10_thisId.bParentIsCell = false;
  c10_q_emlrt_marshallIn(chartInstance, sf_mex_dup(c10_b_CPARA), &c10_thisId,
    c10_y);
  sf_mex_destroy(&c10_b_CPARA);
  for (c10_i = 0; c10_i < 5000; c10_i++) {
    (*(real_T (*)[5000])c10_outData)[c10_i] = c10_y[c10_i];
  }

  sf_mex_destroy(&c10_mxArrayInData);
}

static void c10_chart_data_browse_helper(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c10_ssIdNumber, const mxArray **c10_mxData, uint8_T
  *c10_isValueTooBig)
{
  real_T c10_d;
  real_T c10_d1;
  real_T c10_d2;
  real_T c10_d3;
  real_T c10_d4;
  real_T c10_d5;
  real_T c10_d6;
  int32_T c10_i;
  boolean_T c10_bv[79];
  boolean_T c10_b;
  boolean_T c10_b1;
  *c10_mxData = NULL;
  *c10_mxData = NULL;
  *c10_isValueTooBig = 0U;
  switch (c10_ssIdNumber) {
   case 2U:
    for (c10_i = 0; c10_i < 79; c10_i++) {
      c10_bv[c10_i] = (*chartInstance->c10_DO)[c10_i];
    }

    sf_mex_assign(c10_mxData, sf_mex_create("mxData", c10_bv, 11, 0U, 1U, 0U, 1,
      79), false);
    break;

   case 38U:
    sf_mex_assign(c10_mxData, sf_mex_create("mxData",
      *chartInstance->c10_AL_CODE, 11, 0U, 1U, 0U, 1, 460), false);
    break;

   case 44U:
    sf_mex_assign(c10_mxData, sf_mex_create("mxData",
      *chartInstance->c10_OUT_LIMIT_PILOT_RAMP, 0, 0U, 1U, 0U, 1, 3), false);
    break;

   case 49U:
    c10_b = *chartInstance->c10_IN_OUT_GAS_PR_MONITORING;
    sf_mex_assign(c10_mxData, sf_mex_create("mxData", &c10_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 66U:
    c10_b1 = *chartInstance->c10_IN_LOAD_REJECT;
    sf_mex_assign(c10_mxData, sf_mex_create("mxData", &c10_b1, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 78U:
    sf_mex_assign(c10_mxData, sf_mex_create("mxData",
      *chartInstance->c10_OUT_LIMIT_ABP_RAMP, 0, 0U, 1U, 0U, 1, 2), false);
    break;

   case 79U:
    c10_d = *chartInstance->c10_IN_FEED_ABP_A;
    sf_mex_assign(c10_mxData, sf_mex_create("mxData", &c10_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 107U:
    c10_d1 = *chartInstance->c10_OUT_MAIN_INJECTION_TESTING_MODE;
    sf_mex_assign(c10_mxData, sf_mex_create("mxData", &c10_d1, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 108U:
    c10_d2 = *chartInstance->c10_OUT_MAIN_INJECTION_SET_VALUE;
    sf_mex_assign(c10_mxData, sf_mex_create("mxData", &c10_d2, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 109U:
    c10_d3 = *chartInstance->c10_OUT_MAIN_INJECTION_RAMP;
    sf_mex_assign(c10_mxData, sf_mex_create("mxData", &c10_d3, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 106U:
    c10_d4 = *chartInstance->c10_PILOT_GLO_BAL_RAMP_MIN;
    sf_mex_assign(c10_mxData, sf_mex_create("mxData", &c10_d4, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 190U:
    c10_d5 = *chartInstance->c10_PILOT_GLO_BAL_RAMP_MAX;
    sf_mex_assign(c10_mxData, sf_mex_create("mxData", &c10_d5, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 202U:
    c10_d6 = *chartInstance->c10_OUT_LIMIT_EFIP_RAMP;
    sf_mex_assign(c10_mxData, sf_mex_create("mxData", &c10_d6, 0, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void init_dsm_address_info(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc10_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c10_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 3))[0U];
  chartInstance->c10_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c10_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c10_DO = (boolean_T (*)[79])ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c10_AL_CODE = (boolean_T (*)[460])ssGetOutputPortSignal_wrapper
    (chartInstance->S, 2);
  chartInstance->c10_OUT_LIMIT_PILOT_RAMP = (real_T (*)[3])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 3);
  chartInstance->c10_IN_OUT_GAS_PR_MONITORING = (boolean_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 0);
  chartInstance->c10_IN_LOAD_REJECT = (boolean_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c10_OUT_LIMIT_ABP_RAMP = (real_T (*)[2])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 4);
  chartInstance->c10_IN_FEED_ABP_A = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 2);
  chartInstance->c10_OUT_MAIN_INJECTION_TESTING_MODE = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 5);
  chartInstance->c10_OUT_MAIN_INJECTION_SET_VALUE = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 6);
  chartInstance->c10_OUT_MAIN_INJECTION_RAMP = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 7);
  chartInstance->c10_PILOT_GLO_BAL_RAMP_MIN = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 8);
  chartInstance->c10_PILOT_GLO_BAL_RAMP_MAX = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 9);
  chartInstance->c10_OUT_LIMIT_EFIP_RAMP = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 10);
  get_CPARA_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c10_CPARA);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c10_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(1730783827U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(2502413204U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(1288266188U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2389936416U);
}

mxArray *sf_c10_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c10_ECU_baseline_S_jit_fallback_info(void)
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

mxArray *sf_c10_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c10_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrt2G9Pm0AcB/Cjc24+cDHTrD4wkUwzE32ibg/2bCDF7hb+pYXGuAdXypiSaGtaNPpsL60vZS/"
    "Bl7CDoxYuxGOFpJdGEkKO5Mh9+N7v+AMEqAO8vcP72iYAy/j4Fu81QLbXSVvAez05kvNLT+dFvI"
    "cPN350fjT04C987LvXcdu9vYf934P4+l/B9PrLOdcXUtdfSc6T7fFbuf6KRPdfyun/JtV/LWnLG"
    "lLMhhqPf3Kf5ucAseOQ4ahlHDXQMAEf4//Tjsf/nTH+91QOUdt0bKRBHdpIPrFQS9atqWfuLiko"
    "5FqnXOsZl3oKUzA+5ttpIdcG5drIuCyomfYTjI+8fhZy1SlXPXHpMjQQNH6oig1Ng9D4yIu4LIZ"
    "ri3Jt5bvaqo06suao3OQ2Pi/k26Z82/k+W23b0GginZv1fXxRaF5+oHxRm1RZUzPRCX5kRVMSc8"
    "94WffPK3VBoyqXKJV8HoNZ6y0YIdcLgzsfeUeHSFUc1HNH/lXQ91G7unor6RPduP8Zw7dH+fYyP"
    "pJgwyHhyY2ObChqNDmR1TL5cI57cf8uw3lAOQ9ynDZ+5uE1JdfKTa7Am/m5PvUqptFRW6jZcviZ"
    "r5eFctynXPsZV/wexoqxIu/HSuqTtf6IlFck3mcLkwtfUpes9WeX8u2mfYwkuXAm9SgxnKuUc5U"
    "4M4XIx7y8LJTbDuXZIZ5CBViN81PJ3DZn/p4N/eubwdC9Uga3/dAfouA4ta4Iz/+HEaj/MK+Sdj"
    "Q2PwSDEfDC9PvJ//4v8O9K3te/XWm+30Ec5Xq0QLl2ey+5TnL9vEC5St5LrpNcvyzSOnxROtd/5"
    "vUpEA=="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c10_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sMfNPJRicmooTen2vFeTUIF";
}

static void sf_opaque_initialize_c10_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c10_ECU_baseline_S((SFc10_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c10_ECU_baseline_S((SFc10_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c10_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c10_ECU_baseline_S((SFc10_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c10_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c10_ECU_baseline_S((SFc10_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c10_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c10_ECU_baseline_S((SFc10_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c10_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c10_ECU_baseline_S((SFc10_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c10_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c10_ECU_baseline_S((SFc10_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c10_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc10_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c10_ECU_baseline_S
      ((SFc10_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c10_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c10_ECU_baseline_S((SFc10_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c10_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c10_ECU_baseline_S((SFc10_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc10_ECU_baseline_S((SFc10_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c10_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c10_ECU_baseline_S((SFc10_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc10_ECU_baseline_S((SFc10_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c10_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [54] = {
    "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",
    "DLf7SR93+Jmm54lUkOfVly6MXujpfY//A7/p2OE=",
    ""
  };

  static char newstr [3941] = "";
  newstr[0] = '\0';
  for (i = 0; i < 54; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c10_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c10_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(3582006164U));
  ssSetChecksum1(S,(3398768365U));
  ssSetChecksum2(S,(2856854363U));
  ssSetChecksum3(S,(1492646461U));
}

static void mdlRTW_c10_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c10_ECU_baseline_S(SimStruct *S)
{
  SFc10_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc10_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc10_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc10_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c10_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c10_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c10_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c10_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c10_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c10_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c10_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c10_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c10_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c10_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c10_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c10_ECU_baseline_S;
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
    chartInstance->c10_JITStateAnimation,
    chartInstance->c10_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c10_ECU_baseline_S(chartInstance);
}

void c10_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c10_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c10_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c10_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c10_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

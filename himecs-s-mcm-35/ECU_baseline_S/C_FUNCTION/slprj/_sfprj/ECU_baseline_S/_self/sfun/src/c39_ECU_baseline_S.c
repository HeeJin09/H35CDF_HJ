/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c39_ECU_baseline_S.h"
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
#define c39_IN_PRO                     (1U)
#define CALL_EVENT                     (-1)
#define c39_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c39_ECU_baseline_S(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c39_ECU_baseline_S
  (SFc39_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c39_ECU_baseline_S(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c39_ECU_baseline_S(SFc39_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c39_ECU_baseline_S
  (SFc39_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c39_ECU_baseline_S
  (SFc39_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c39_ECU_baseline_S(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c39_ECU_baseline_S(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c39_set_sim_state_side_effects_c39_ECU_baseline_S
  (SFc39_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c39_ECU_baseline_S(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c39_ECU_baseline_S(SFc39_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c39_update_jit_animation_c39_ECU_baseline_S
  (SFc39_ECU_baseline_SInstanceStruct *chartInstance);
static void c39_do_animation_call_c39_ECU_baseline_S
  (SFc39_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c39_ECU_baseline_S
  (SFc39_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c39_ECU_baseline_S(SFc39_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c39_st);
static void c39_initialize_debuginfo_c39_ECU_baseline_S
  (SFc39_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc39_ECU_baseline_S(SFc39_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c39_emlrt_marshallIn(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c39_b_abOpLog, const char_T *c39_identifier,
  boolean_T c39_y[100]);
static void c39_b_emlrt_marshallIn(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c39_u, const emlrtMsgIdentifier *c39_parentId,
  boolean_T c39_y[100]);
static boolean_T c39_c_emlrt_marshallIn(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c39_b_bGtMode, const char_T *c39_identifier);
static boolean_T c39_d_emlrt_marshallIn(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c39_u, const emlrtMsgIdentifier *c39_parentId);
static uint16_T c39_e_emlrt_marshallIn(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c39_b_uEvMove, const char_T *c39_identifier);
static uint16_T c39_f_emlrt_marshallIn(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c39_u, const emlrtMsgIdentifier *c39_parentId);
static uint8_T c39_g_emlrt_marshallIn(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c39_b_is_active_c39_ECU_baseline_S, const
  char_T *c39_identifier);
static uint8_T c39_h_emlrt_marshallIn(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c39_u, const emlrtMsgIdentifier *c39_parentId);
static uint32_T c39_i_emlrt_marshallIn(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c39_b_is_RUN_Cyclic, const char_T
  *c39_identifier);
static uint32_T c39_j_emlrt_marshallIn(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c39_u, const emlrtMsgIdentifier *c39_parentId);
static const mxArray *c39_k_emlrt_marshallIn(SFc39_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c39_b_setSimStateSideEffectsInfo, const char_T
  *c39_identifier);
static const mxArray *c39_l_emlrt_marshallIn(SFc39_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c39_u, const emlrtMsgIdentifier *c39_parentId);
static void c39_slStringInitializeDynamicBuffers
  (SFc39_ECU_baseline_SInstanceStruct *chartInstance);
static void c39_init_sf_message_store_memory(SFc39_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c39_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c39_inData);
static real_T c39_m_emlrt_marshallIn(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c39_u, const emlrtMsgIdentifier *c39_parentId);
static void c39_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c39_mxArrayInData, const char_T *c39_varName, void *c39_outData);
static void c39_chart_data_browse_helper(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c39_ssIdNumber, const mxArray **c39_mxData, uint8_T
  *c39_isValueTooBig);
static void c39_get_dSpChargeAirPr(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c39_set_dSpChargeAirPr_legacy(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c39_set_dSpChargeAirPr(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c39_get_dSpChargeAirPr_element(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c39_elementIndex);
static void c39_set_dSpChargeAirPr_element(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c39_elementIndex);
static void init_dsm_address_info(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c39_ECU_baseline_S(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c39_i;
  int32_T c39_i1;
  sim_mode_is_external(chartInstance->S);
  chartInstance->c39_sfEvent = CALL_EVENT;
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c39_doSetSimStateSideEffects = 0U;
  chartInstance->c39_setSimStateSideEffectsInfo = NULL;
  chartInstance->c39_is_active_shareVars = 0U;
  chartInstance->c39_is_active_RUN_Cyclic = 0U;
  chartInstance->c39_is_RUN_Cyclic = c39_IN_NO_ACTIVE_CHILD;
  chartInstance->c39_temporalCounter_i1 = 0U;
  chartInstance->c39_is_active_shareVars1 = 0U;
  chartInstance->c39_is_active_c39_ECU_baseline_S = 0U;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    *chartInstance->c39_uOpMode = 0U;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 2) == 0) {
    *chartInstance->c39_uFuelMode = 0U;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 3) == 0) {
    *chartInstance->c39_uEvMove = 0U;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 4) == 0) {
    *chartInstance->c39_bPtMode = false;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 5) == 0) {
    *chartInstance->c39_bGtMode = false;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 6) == 0) {
    for (c39_i = 0; c39_i < 100; c39_i++) {
      (*chartInstance->c39_abOpLog)[c39_i] = false;
    }
  }

  covrtSigUpdateFcn(chartInstance->c39_covrtInstance, 650U, (real_T)
                    *chartInstance->c39_uOpMode);
  covrtSigUpdateFcn(chartInstance->c39_covrtInstance, 651U, (real_T)
                    *chartInstance->c39_uFuelMode);
  covrtSigUpdateFcn(chartInstance->c39_covrtInstance, 652U, (real_T)
                    *chartInstance->c39_uEvMove);
  covrtSigUpdateFcn(chartInstance->c39_covrtInstance, 653U, (real_T)
                    *chartInstance->c39_bPtMode);
  covrtSigUpdateFcn(chartInstance->c39_covrtInstance, 654U, (real_T)
                    *chartInstance->c39_bGtMode);
  for (c39_i1 = 0; c39_i1 < 100; c39_i1++) {
    covrtSigUpdateFcn(chartInstance->c39_covrtInstance, 655U, (real_T)
                      (*chartInstance->c39_abOpLog)[c39_i1]);
  }

  c39_initialize_debuginfo_c39_ECU_baseline_S(chartInstance);
}

static void initialize_params_c39_ECU_baseline_S
  (SFc39_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c39_ECU_baseline_S(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c39_ECU_baseline_S(SFc39_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c39_ECU_baseline_S
  (SFc39_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c39_postfixPredicateTree[3] = { 0, 1, -3 };

  static const uint32_T c39_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c39_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c39_b_decisionTxtEndIdx = 0U;
  static const uint32_T c39_b_decisionTxtStartIdx = 0U;
  static const uint32_T c39_c_decisionTxtEndIdx = 0U;
  static const uint32_T c39_c_decisionTxtStartIdx = 0U;
  static const uint32_T c39_d_decisionTxtEndIdx = 0U;
  static const uint32_T c39_d_decisionTxtStartIdx = 0U;
  static const uint32_T c39_decisionTxtEndIdx = 0U;
  static const uint32_T c39_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c39_chart_data_browse_helper);
  chartInstance->c39_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c39_RuntimeVar,
    &chartInstance->c39_IsDebuggerActive,
    &chartInstance->c39_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c39_mlFcnLineNumber, &chartInstance->c39_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c39_covrtInstance, 4U, 0U, 2U,
    1937U);
  covrtChartInitFcn(chartInstance->c39_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c39_covrtInstance, 0U, 2U, false, false,
                    false, 0U, &c39_decisionTxtStartIdx, &c39_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c39_covrtInstance, 1U, 1U, false, false,
                    false, 0U, &c39_b_decisionTxtStartIdx,
                    &c39_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c39_covrtInstance, 2U, 0U, false, false,
                    false, 0U, &c39_c_decisionTxtStartIdx,
                    &c39_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c39_covrtInstance, 3U, 0U, false, false,
                    false, 0U, &c39_d_decisionTxtStartIdx,
                    &c39_d_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c39_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c39_covrtInstance, 1U, 2,
                    c39_transitionTxtStartIdx, c39_transitionTxtEndIdx, 3U,
                    c39_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c39_ECU_baseline_S
  (SFc39_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c39_RuntimeVar);
  sf_mex_destroy(&chartInstance->c39_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c39_covrtInstance);
}

static void enable_c39_ECU_baseline_S(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c39_ECU_baseline_S(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c39_set_sim_state_side_effects_c39_ECU_baseline_S
  (SFc39_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c39_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c39_is_RUN_Cyclic == c39_IN_PRO) && (sf_mex_sub
         (chartInstance->c39_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 5) == 0.0)) {
      chartInstance->c39_temporalCounter_i1 = 0U;
    }

    chartInstance->c39_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c39_ECU_baseline_S(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c39_i;
  int32_T c39_i1;
  int32_T c39_i2;
  int32_T c39_i3;
  boolean_T c39_out;
  boolean_T c39_temp;
  c39_set_sim_state_side_effects_c39_ECU_baseline_S(chartInstance);
  chartInstance->c39_JITTransitionAnimation[0] = 0U;
  chartInstance->c39_JITTransitionAnimation[1] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c39_sfEvent = CALL_EVENT;
  if (chartInstance->c39_temporalCounter_i1 < 1U) {
    chartInstance->c39_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c39_temporalCounter_i1 + 1U);
  }

  if (chartInstance->c39_is_active_c39_ECU_baseline_S == 0U) {
    chartInstance->c39_is_active_c39_ECU_baseline_S = 1U;
    chartInstance->c39_is_active_shareVars = 1U;
    chartInstance->c39_is_active_shareVars1 = 1U;
    *chartInstance->c39_uOpMode = sECU_baseline_SLocalData.m_m_OP_MODE;
    covrtSigUpdateFcn(chartInstance->c39_covrtInstance, 650U, (real_T)
                      *chartInstance->c39_uOpMode);
    *chartInstance->c39_uFuelMode = sECU_baseline_SLocalData.m_m_MODE;
    covrtSigUpdateFcn(chartInstance->c39_covrtInstance, 651U, (real_T)
                      *chartInstance->c39_uFuelMode);
    *chartInstance->c39_uEvMove = sECU_baseline_SLocalData.m_m_EV_MODE;
    covrtSigUpdateFcn(chartInstance->c39_covrtInstance, 652U, (real_T)
                      *chartInstance->c39_uEvMove);
    *chartInstance->c39_bPtMode = sECU_baseline_SLocalData.m_m_PT_MODE;
    covrtSigUpdateFcn(chartInstance->c39_covrtInstance, 653U, (real_T)
                      *chartInstance->c39_bPtMode);
    *chartInstance->c39_bGtMode = sECU_baseline_SLocalData.m_m_GT_MODE;
    covrtSigUpdateFcn(chartInstance->c39_covrtInstance, 654U, (real_T)
                      *chartInstance->c39_bGtMode);
    for (c39_i2 = 0; c39_i2 < 100; c39_i2++) {
      (*chartInstance->c39_abOpLog)[c39_i2] =
        sECU_baseline_SLocalData.m_m_STEP[c39_i2];
    }

    for (c39_i3 = 0; c39_i3 < 100; c39_i3++) {
      covrtSigUpdateFcn(chartInstance->c39_covrtInstance, 655U, (real_T)
                        (*chartInstance->c39_abOpLog)[c39_i3]);
    }

    chartInstance->c39_is_active_RUN_Cyclic = 1U;
    chartInstance->c39_JITTransitionAnimation[0U] = 1U;
    chartInstance->c39_is_RUN_Cyclic = c39_IN_PRO;
    chartInstance->c39_temporalCounter_i1 = 0U;
    *chartInstance->c39_dSpChargeAirPr_address =
      *chartInstance->c39_CMEM_REF_CHARGE_AIR_PR;
    c39_set_dSpChargeAirPr_legacy(chartInstance);
    ssUpdateDataStoreLog_wrapper(chartInstance->S, 0);
  } else {
    *chartInstance->c39_uOpMode = sECU_baseline_SLocalData.m_m_OP_MODE;
    covrtSigUpdateFcn(chartInstance->c39_covrtInstance, 650U, (real_T)
                      *chartInstance->c39_uOpMode);
    *chartInstance->c39_uFuelMode = sECU_baseline_SLocalData.m_m_MODE;
    covrtSigUpdateFcn(chartInstance->c39_covrtInstance, 651U, (real_T)
                      *chartInstance->c39_uFuelMode);
    *chartInstance->c39_uEvMove = sECU_baseline_SLocalData.m_m_EV_MODE;
    covrtSigUpdateFcn(chartInstance->c39_covrtInstance, 652U, (real_T)
                      *chartInstance->c39_uEvMove);
    *chartInstance->c39_bPtMode = sECU_baseline_SLocalData.m_m_PT_MODE;
    covrtSigUpdateFcn(chartInstance->c39_covrtInstance, 653U, (real_T)
                      *chartInstance->c39_bPtMode);
    *chartInstance->c39_bGtMode = sECU_baseline_SLocalData.m_m_GT_MODE;
    covrtSigUpdateFcn(chartInstance->c39_covrtInstance, 654U, (real_T)
                      *chartInstance->c39_bGtMode);
    for (c39_i = 0; c39_i < 100; c39_i++) {
      (*chartInstance->c39_abOpLog)[c39_i] =
        sECU_baseline_SLocalData.m_m_STEP[c39_i];
    }

    for (c39_i1 = 0; c39_i1 < 100; c39_i1++) {
      covrtSigUpdateFcn(chartInstance->c39_covrtInstance, 655U, (real_T)
                        (*chartInstance->c39_abOpLog)[c39_i1]);
    }

    sf_temporal_value_range_check_min(chartInstance->S, 279U, 1.0, 0.0);
    c39_temp = covrtCondUpdateFcn(chartInstance->c39_covrtInstance, 5U, 1U, 0,
      true != 0U);
    if (c39_temp) {
      c39_temp = covrtCondUpdateFcn(chartInstance->c39_covrtInstance, 5U, 1U, 1,
        (chartInstance->c39_temporalCounter_i1 >= 1) != 0U);
    }

    c39_out = covrtTransitionDecUpdateFcn(chartInstance->c39_covrtInstance, 5U,
      1U, 0U, c39_temp != 0U);
    if (c39_out) {
      chartInstance->c39_JITTransitionAnimation[1U] = 1U;
      chartInstance->c39_is_RUN_Cyclic = c39_IN_NO_ACTIVE_CHILD;
      chartInstance->c39_is_RUN_Cyclic = c39_IN_PRO;
      chartInstance->c39_temporalCounter_i1 = 0U;
      *chartInstance->c39_dSpChargeAirPr_address =
        *chartInstance->c39_CMEM_REF_CHARGE_AIR_PR;
      c39_set_dSpChargeAirPr_legacy(chartInstance);
      ssUpdateDataStoreLog_wrapper(chartInstance->S, 0);
    }
  }

  c39_update_jit_animation_c39_ECU_baseline_S(chartInstance);
  c39_do_animation_call_c39_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c39_ECU_baseline_S(SFc39_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c39_update_jit_animation_c39_ECU_baseline_S
  (SFc39_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c39_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c39_is_active_shareVars == 1U);
  chartInstance->c39_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c39_is_active_shareVars1 == 1U);
  chartInstance->c39_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c39_is_active_RUN_Cyclic == 1U);
  chartInstance->c39_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c39_is_RUN_Cyclic == c39_IN_PRO);
}

static void c39_do_animation_call_c39_ECU_baseline_S
  (SFc39_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c39_ECU_baseline_S
  (SFc39_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c39_b_y = NULL;
  const mxArray *c39_c_y = NULL;
  const mxArray *c39_d_y = NULL;
  const mxArray *c39_e_y = NULL;
  const mxArray *c39_f_y = NULL;
  const mxArray *c39_g_y = NULL;
  const mxArray *c39_h_y = NULL;
  const mxArray *c39_i_y = NULL;
  const mxArray *c39_j_y = NULL;
  const mxArray *c39_k_y = NULL;
  const mxArray *c39_l_y = NULL;
  const mxArray *c39_m_y = NULL;
  const mxArray *c39_st;
  const mxArray *c39_y = NULL;
  c39_st = NULL;
  c39_st = NULL;
  c39_y = NULL;
  sf_mex_assign(&c39_y, sf_mex_createcellmatrix(12, 1), false);
  c39_b_y = NULL;
  sf_mex_assign(&c39_b_y, sf_mex_create("y", *chartInstance->c39_abOpLog, 11, 0U,
    1U, 0U, 1, 100), false);
  sf_mex_setcell(c39_y, 0, c39_b_y);
  c39_c_y = NULL;
  sf_mex_assign(&c39_c_y, sf_mex_create("y", chartInstance->c39_bGtMode, 11, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c39_y, 1, c39_c_y);
  c39_d_y = NULL;
  sf_mex_assign(&c39_d_y, sf_mex_create("y", chartInstance->c39_bPtMode, 11, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c39_y, 2, c39_d_y);
  c39_e_y = NULL;
  sf_mex_assign(&c39_e_y, sf_mex_create("y", chartInstance->c39_uEvMove, 5, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c39_y, 3, c39_e_y);
  c39_f_y = NULL;
  sf_mex_assign(&c39_f_y, sf_mex_create("y", chartInstance->c39_uFuelMode, 5, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c39_y, 4, c39_f_y);
  c39_g_y = NULL;
  sf_mex_assign(&c39_g_y, sf_mex_create("y", chartInstance->c39_uOpMode, 5, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c39_y, 5, c39_g_y);
  c39_h_y = NULL;
  sf_mex_assign(&c39_h_y, sf_mex_create("y",
    &chartInstance->c39_is_active_c39_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c39_y, 6, c39_h_y);
  c39_i_y = NULL;
  sf_mex_assign(&c39_i_y, sf_mex_create("y",
    &chartInstance->c39_is_active_shareVars, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c39_y, 7, c39_i_y);
  c39_j_y = NULL;
  sf_mex_assign(&c39_j_y, sf_mex_create("y",
    &chartInstance->c39_is_active_shareVars1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c39_y, 8, c39_j_y);
  c39_k_y = NULL;
  sf_mex_assign(&c39_k_y, sf_mex_create("y",
    &chartInstance->c39_is_active_RUN_Cyclic, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c39_y, 9, c39_k_y);
  c39_l_y = NULL;
  sf_mex_assign(&c39_l_y, sf_mex_create("y", &chartInstance->c39_is_RUN_Cyclic,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c39_y, 10, c39_l_y);
  c39_m_y = NULL;
  sf_mex_assign(&c39_m_y, sf_mex_create("y",
    &chartInstance->c39_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c39_y, 11, c39_m_y);
  sf_mex_assign(&c39_st, c39_y, false);
  return c39_st;
}

static void set_sim_state_c39_ECU_baseline_S(SFc39_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c39_st)
{
  const mxArray *c39_u;
  int32_T c39_i;
  boolean_T c39_bv[100];
  c39_u = sf_mex_dup(c39_st);
  c39_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c39_u, 0)),
                       "abOpLog", c39_bv);
  for (c39_i = 0; c39_i < 100; c39_i++) {
    (*chartInstance->c39_abOpLog)[c39_i] = c39_bv[c39_i];
  }

  *chartInstance->c39_bGtMode = c39_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c39_u, 1)), "bGtMode");
  *chartInstance->c39_bPtMode = c39_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c39_u, 2)), "bPtMode");
  *chartInstance->c39_uEvMove = c39_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c39_u, 3)), "uEvMove");
  *chartInstance->c39_uFuelMode = c39_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c39_u, 4)), "uFuelMode");
  *chartInstance->c39_uOpMode = c39_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c39_u, 5)), "uOpMode");
  chartInstance->c39_is_active_c39_ECU_baseline_S = c39_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c39_u, 6)),
     "is_active_c39_ECU_baseline_S");
  chartInstance->c39_is_active_shareVars = c39_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c39_u, 7)), "is_active_shareVars");
  chartInstance->c39_is_active_shareVars1 = c39_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c39_u, 8)), "is_active_shareVars1");
  chartInstance->c39_is_active_RUN_Cyclic = c39_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c39_u, 9)), "is_active_RUN_Cyclic");
  chartInstance->c39_is_RUN_Cyclic = c39_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c39_u, 10)), "is_RUN_Cyclic");
  chartInstance->c39_temporalCounter_i1 = c39_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c39_u, 11)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c39_setSimStateSideEffectsInfo,
                c39_k_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c39_u, 12)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c39_u);
  chartInstance->c39_doSetSimStateSideEffects = 1U;
  c39_update_jit_animation_c39_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c39_st);
}

static void c39_initialize_debuginfo_c39_ECU_baseline_S
  (SFc39_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c39_sv[1] = { "CMEM_REF_CHARGE_AIR_PR" };

  uint32_T c39_uv[1];
  uint32_T c39_uv1[1];
  void *c39_rv[1];
  void *c39_rv1[1];
  void *c39_rv2[1];
  c39_rv[0] = (void *)&c39_sf_marshallIn_real_T;
  c39_rv1[0] = (void *)&c39_sf_marshallOut_real_T;
  c39_rv2[0] = (void *)chartInstance->c39_CMEM_REF_CHARGE_AIR_PR;
  c39_uv[0] = 0U;
  c39_uv1[0] = 0U;
  sfListenerPushScopeForChartJitOff(chartInstance->c39_RuntimeVar, 0U, 1U,
    c39_sv, c39_uv, &c39_rv2[0U], &c39_rv1[0U], &c39_rv[0U], c39_uv1);
}

static void initSimStructsc39_ECU_baseline_S(SFc39_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c39_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c39_nameCaptureInfo = NULL;
  c39_nameCaptureInfo = NULL;
  sf_mex_assign(&c39_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c39_nameCaptureInfo;
}

static void c39_emlrt_marshallIn(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c39_b_abOpLog, const char_T *c39_identifier,
  boolean_T c39_y[100])
{
  emlrtMsgIdentifier c39_thisId;
  c39_thisId.fIdentifier = (const char_T *)c39_identifier;
  c39_thisId.fParent = NULL;
  c39_thisId.bParentIsCell = false;
  c39_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c39_b_abOpLog), &c39_thisId,
    c39_y);
  sf_mex_destroy(&c39_b_abOpLog);
}

static void c39_b_emlrt_marshallIn(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c39_u, const emlrtMsgIdentifier *c39_parentId,
  boolean_T c39_y[100])
{
  int32_T c39_i;
  boolean_T c39_bv[100];
  (void)chartInstance;
  sf_mex_import(c39_parentId, sf_mex_dup(c39_u), c39_bv, 1, 11, 0U, 1, 0U, 1,
                100);
  for (c39_i = 0; c39_i < 100; c39_i++) {
    c39_y[c39_i] = c39_bv[c39_i];
  }

  sf_mex_destroy(&c39_u);
}

static boolean_T c39_c_emlrt_marshallIn(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c39_b_bGtMode, const char_T *c39_identifier)
{
  emlrtMsgIdentifier c39_thisId;
  boolean_T c39_y;
  c39_thisId.fIdentifier = (const char_T *)c39_identifier;
  c39_thisId.fParent = NULL;
  c39_thisId.bParentIsCell = false;
  c39_y = c39_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c39_b_bGtMode),
    &c39_thisId);
  sf_mex_destroy(&c39_b_bGtMode);
  return c39_y;
}

static boolean_T c39_d_emlrt_marshallIn(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c39_u, const emlrtMsgIdentifier *c39_parentId)
{
  boolean_T c39_b;
  boolean_T c39_y;
  (void)chartInstance;
  sf_mex_import(c39_parentId, sf_mex_dup(c39_u), &c39_b, 1, 11, 0U, 0, 0U, 0);
  c39_y = c39_b;
  sf_mex_destroy(&c39_u);
  return c39_y;
}

static uint16_T c39_e_emlrt_marshallIn(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c39_b_uEvMove, const char_T *c39_identifier)
{
  emlrtMsgIdentifier c39_thisId;
  uint16_T c39_y;
  c39_thisId.fIdentifier = (const char_T *)c39_identifier;
  c39_thisId.fParent = NULL;
  c39_thisId.bParentIsCell = false;
  c39_y = c39_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c39_b_uEvMove),
    &c39_thisId);
  sf_mex_destroy(&c39_b_uEvMove);
  return c39_y;
}

static uint16_T c39_f_emlrt_marshallIn(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c39_u, const emlrtMsgIdentifier *c39_parentId)
{
  uint16_T c39_b_u;
  uint16_T c39_y;
  (void)chartInstance;
  sf_mex_import(c39_parentId, sf_mex_dup(c39_u), &c39_b_u, 1, 5, 0U, 0, 0U, 0);
  c39_y = c39_b_u;
  sf_mex_destroy(&c39_u);
  return c39_y;
}

static uint8_T c39_g_emlrt_marshallIn(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c39_b_is_active_c39_ECU_baseline_S, const
  char_T *c39_identifier)
{
  emlrtMsgIdentifier c39_thisId;
  uint8_T c39_y;
  c39_thisId.fIdentifier = (const char_T *)c39_identifier;
  c39_thisId.fParent = NULL;
  c39_thisId.bParentIsCell = false;
  c39_y = c39_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c39_b_is_active_c39_ECU_baseline_S), &c39_thisId);
  sf_mex_destroy(&c39_b_is_active_c39_ECU_baseline_S);
  return c39_y;
}

static uint8_T c39_h_emlrt_marshallIn(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c39_u, const emlrtMsgIdentifier *c39_parentId)
{
  uint8_T c39_b_u;
  uint8_T c39_y;
  (void)chartInstance;
  sf_mex_import(c39_parentId, sf_mex_dup(c39_u), &c39_b_u, 1, 3, 0U, 0, 0U, 0);
  c39_y = c39_b_u;
  sf_mex_destroy(&c39_u);
  return c39_y;
}

static uint32_T c39_i_emlrt_marshallIn(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c39_b_is_RUN_Cyclic, const char_T
  *c39_identifier)
{
  emlrtMsgIdentifier c39_thisId;
  uint32_T c39_y;
  c39_thisId.fIdentifier = (const char_T *)c39_identifier;
  c39_thisId.fParent = NULL;
  c39_thisId.bParentIsCell = false;
  c39_y = c39_j_emlrt_marshallIn(chartInstance, sf_mex_dup(c39_b_is_RUN_Cyclic),
    &c39_thisId);
  sf_mex_destroy(&c39_b_is_RUN_Cyclic);
  return c39_y;
}

static uint32_T c39_j_emlrt_marshallIn(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c39_u, const emlrtMsgIdentifier *c39_parentId)
{
  uint32_T c39_b_u;
  uint32_T c39_y;
  (void)chartInstance;
  sf_mex_import(c39_parentId, sf_mex_dup(c39_u), &c39_b_u, 1, 7, 0U, 0, 0U, 0);
  c39_y = c39_b_u;
  sf_mex_destroy(&c39_u);
  return c39_y;
}

static const mxArray *c39_k_emlrt_marshallIn(SFc39_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c39_b_setSimStateSideEffectsInfo, const char_T
  *c39_identifier)
{
  emlrtMsgIdentifier c39_thisId;
  const mxArray *c39_y = NULL;
  c39_y = NULL;
  c39_thisId.fIdentifier = (const char_T *)c39_identifier;
  c39_thisId.fParent = NULL;
  c39_thisId.bParentIsCell = false;
  sf_mex_assign(&c39_y, c39_l_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c39_b_setSimStateSideEffectsInfo), &c39_thisId), true);
  sf_mex_destroy(&c39_b_setSimStateSideEffectsInfo);
  return c39_y;
}

static const mxArray *c39_l_emlrt_marshallIn(SFc39_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c39_u, const emlrtMsgIdentifier *c39_parentId)
{
  const mxArray *c39_y = NULL;
  (void)chartInstance;
  (void)c39_parentId;
  c39_y = NULL;
  sf_mex_assign(&c39_y, sf_mex_duplicatearraysafe(&c39_u), true);
  sf_mex_destroy(&c39_u);
  return c39_y;
}

static void c39_slStringInitializeDynamicBuffers
  (SFc39_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c39_init_sf_message_store_memory(SFc39_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c39_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c39_inData)
{
  SFc39_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c39_mxArrayOutData;
  const mxArray *c39_y = NULL;
  real_T c39_u;
  chartInstance = (SFc39_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c39_mxArrayOutData = NULL;
  c39_mxArrayOutData = NULL;
  c39_u = *(real_T *)c39_inData;
  c39_y = NULL;
  sf_mex_assign(&c39_y, sf_mex_create("y", &c39_u, 0, 0U, 0U, 0U, 0), false);
  sf_mex_assign(&c39_mxArrayOutData, c39_y, false);
  return c39_mxArrayOutData;
}

static real_T c39_m_emlrt_marshallIn(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c39_u, const emlrtMsgIdentifier *c39_parentId)
{
  real_T c39_d;
  real_T c39_y;
  (void)chartInstance;
  sf_mex_import(c39_parentId, sf_mex_dup(c39_u), &c39_d, 1, 0, 0U, 0, 0U, 0);
  c39_y = c39_d;
  sf_mex_destroy(&c39_u);
  return c39_y;
}

static void c39_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c39_mxArrayInData, const char_T *c39_varName, void *c39_outData)
{
  SFc39_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c39_thisId;
  const mxArray *c39_b_CMEM_REF_CHARGE_AIR_PR;
  real_T c39_y;
  const char_T *c39_identifier;
  chartInstance = (SFc39_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c39_b_CMEM_REF_CHARGE_AIR_PR = sf_mex_dup(c39_mxArrayInData);
  c39_identifier = c39_varName;
  c39_thisId.fIdentifier = (const char_T *)c39_identifier;
  c39_thisId.fParent = NULL;
  c39_thisId.bParentIsCell = false;
  c39_y = c39_m_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c39_b_CMEM_REF_CHARGE_AIR_PR), &c39_thisId);
  sf_mex_destroy(&c39_b_CMEM_REF_CHARGE_AIR_PR);
  *(real_T *)c39_outData = c39_y;
  sf_mex_destroy(&c39_mxArrayInData);
}

static void c39_chart_data_browse_helper(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c39_ssIdNumber, const mxArray **c39_mxData, uint8_T
  *c39_isValueTooBig)
{
  uint16_T c39_u;
  uint16_T c39_u1;
  uint16_T c39_u2;
  boolean_T c39_b;
  boolean_T c39_b1;
  *c39_mxData = NULL;
  *c39_mxData = NULL;
  *c39_isValueTooBig = 0U;
  switch (c39_ssIdNumber) {
   case 5U:
    c39_u = *chartInstance->c39_uOpMode;
    sf_mex_assign(c39_mxData, sf_mex_create("mxData", &c39_u, 5, 0U, 0U, 0U, 0),
                  false);
    break;

   case 6U:
    c39_u1 = *chartInstance->c39_uFuelMode;
    sf_mex_assign(c39_mxData, sf_mex_create("mxData", &c39_u1, 5, 0U, 0U, 0U, 0),
                  false);
    break;

   case 7U:
    c39_u2 = *chartInstance->c39_uEvMove;
    sf_mex_assign(c39_mxData, sf_mex_create("mxData", &c39_u2, 5, 0U, 0U, 0U, 0),
                  false);
    break;

   case 271U:
    c39_b = *chartInstance->c39_bPtMode;
    sf_mex_assign(c39_mxData, sf_mex_create("mxData", &c39_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 272U:
    c39_b1 = *chartInstance->c39_bGtMode;
    sf_mex_assign(c39_mxData, sf_mex_create("mxData", &c39_b1, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 8U:
    sf_mex_assign(c39_mxData, sf_mex_create("mxData",
      *chartInstance->c39_abOpLog, 11, 0U, 1U, 0U, 1, 100), false);
    break;

   case 273U:
    sf_mex_assign(c39_mxData, sf_mex_create("mxData",
      chartInstance->c39_dSpChargeAirPr_address, 0, 0U, 0U, 0U, 0), false);
    break;
  }
}

static void c39_get_dSpChargeAirPr(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c39_dsmdiag_dSpChargeAirPr) {
    ssReadFromDataStore_wrapper(chartInstance->S, 0, "dSpChargeAirPr");
  }
}

static void c39_set_dSpChargeAirPr_legacy(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c39_dsmdiag_dSpChargeAirPr) {
    ssWriteToDataStore_wrapper(chartInstance->S, 0, "dSpChargeAirPr");
  }
}

static void c39_set_dSpChargeAirPr(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c39_dsmdiag_dSpChargeAirPr) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 0, "dSpChargeAirPr");
  }
}

static void c39_get_dSpChargeAirPr_element(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c39_elementIndex)
{
  if (chartInstance->c39_dsmdiag_dSpChargeAirPr) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 0, "dSpChargeAirPr",
      c39_elementIndex);
  }
}

static void c39_set_dSpChargeAirPr_element(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c39_elementIndex)
{
  if (chartInstance->c39_dsmdiag_dSpChargeAirPr) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 0, "dSpChargeAirPr",
      c39_elementIndex);
  }
}

static void init_dsm_address_info(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "dSpChargeAirPr", (void **)&chartInstance->c39_dSpChargeAirPr_address);
}

static void init_simulink_io_address(SFc39_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c39_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c39_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c39_uOpMode = (uint16_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c39_uFuelMode = (uint16_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 2);
  chartInstance->c39_uEvMove = (uint16_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 3);
  chartInstance->c39_bPtMode = (boolean_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 4);
  chartInstance->c39_bGtMode = (boolean_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 5);
  chartInstance->c39_abOpLog = (boolean_T (*)[100])ssGetOutputPortSignal_wrapper
    (chartInstance->S, 6);
  chartInstance->c39_dsmdiag_dSpChargeAirPr = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 0,
    "dSpChargeAirPr");
  get_CMEM_REF_CHARGE_AIR_PR_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c39_CMEM_REF_CHARGE_AIR_PR);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c39_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(1321283721U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(47791911U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(263135076U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2160192815U);
}

mxArray *sf_c39_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c39_ECU_baseline_S_jit_fallback_info(void)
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

mxArray *sf_c39_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c39_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrN1s1LwzAUAPC0zrmhE3E7eNihePDs8KInC2PqwLmizGvIuqiFrulHWt1/vT/B9EPXxmK1Day"
    "BEF7gpfn1jbcCaTwBbByyqewD0GRri00ZxGM3iSU2D5I13m987yts0pWNw33P1ccLtlpoGcXI/x"
    "hbLyQ6/xJszm/mnC+lzm8n+/FYX1fLV1Q+v5GTv5fKP0piNJ/a9+Q1uv/Xe9qewyntmN/SCVnge"
    "jjWdnmHViMH6Jd2+KNgQoK6OE4ih1rgaHOOMPZvfGxGFdk4tu/pla/L1Bb4+/rZd/6XHz9fK3D0"
    "OUcYGx5EOjUCDPWLKzgazuAcedg0LAyfxNWpqi+u812Br8v5uhmf94Zc/IxcD9TH1VL/4upxrl6"
    "+a1Abl+IIcD3OHuBwpZuGLs51KsRV1P86nKsTuzIgMZ4zIX2jqE7HnCeMKV7axEXmkPgWxS40Bq"
    "m+Lv3+fShx34c7qf8NTAHxgE7T9zsvuJ+cuZ8M3v2K71VzKverT/5tc10="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c39_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sZ0vZmpRr0AROV9mAxWE2YH";
}

static void sf_opaque_initialize_c39_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c39_ECU_baseline_S((SFc39_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c39_ECU_baseline_S((SFc39_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c39_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c39_ECU_baseline_S((SFc39_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c39_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c39_ECU_baseline_S((SFc39_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c39_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c39_ECU_baseline_S((SFc39_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c39_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c39_ECU_baseline_S((SFc39_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c39_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c39_ECU_baseline_S((SFc39_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c39_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc39_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c39_ECU_baseline_S
      ((SFc39_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c39_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c39_ECU_baseline_S((SFc39_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c39_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c39_ECU_baseline_S((SFc39_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc39_ECU_baseline_S((SFc39_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c39_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c39_ECU_baseline_S((SFc39_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc39_ECU_baseline_S((SFc39_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c39_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [26] = {
    "eNrtWk9vG0UUH7sltGpTVW0lOEQiAglxQWopAiIhSOLYraWktmInhV6s8e6zPcru7Gb+2DHiUyA",
    "hIfEZuHGDE+KMOCI+AcceOfJmd+06m228szHECFZy1mP7N+/93rx/MxtSqu8RvG7h64+3CFnB+z",
    "V8lUl8vZKMSzOv+POr5ONk/OUNQpzAhT7wlu712Amxu7j2m1RQXxL7i1Mf9kEGnlYs4HXeC/JjG",
    "e+BAO7gBGEglJVcyXztMX5U09wxkuXTAXMGrUGgPXcbJ6Rug3vjl8kNtWqixB0mwFE1AFcNRKD7",
    "g5pH++dbQahRZQDOkdS+ta0kqJYODVW5pz3FQg+qJ+DUuVQUrSDn8G0pqqCiTuyMbPjK1gQd+KH",
    "HKM9v6wGVLQjROxQchC7+bWiF1suFdQZUqG0Y0CHIXXYUSQ845JLOJP66yzhVgWDUq/pexcyWk2",
    "/TQ457GBKe7Roh320B9CgMGFeWAdGqoZ2rnHY92IGu7lvKbcGxNtFwyGAEwm59e5VgCIL2ocHtd",
    "I7WqHoSOeU0lnJiFfPhkIotB31XgmuXNzDoZIuiO0Ibp7HCQmTiumwLNkTfsM11dRP+hXKd9mPv",
    "l4WwkdzqEKz9aiq35vAK9Txph20H4S4MwYvk71BFC2Bj+RZgKZnbDtA7TLaxzFiaM4yEBFsJuMv",
    "ye+UwhYoK2xMsUjngzDdhAC6aear6dKJ5caSlCvwKppyd3d2c8s5i61yB6FEHctcYQZkEVDjyK0",
    "u5LpMmkBCNVlIRy9wzxDFYCEpkT/OdUSCO0Ma2xeyFrUwk2KHB7WNiVhAluSp69yH1dE6dfdnH+",
    "EH3OJCYZe3kItbETyGwQ50BuKZyMg/2MM/iBHmXWJqSv4Vsh0yNd0A6goV5I0ljQseia6zUHodw",
    "wI94MOI1EfitpPM6x68AMGtQwRnvb2MJF+MaKp9PawHH7Si72zY5xs5UebRrfOMRcKyGhqvpGqi",
    "DUVXl2CKjQhfBttgX2MRwyaTCQj2OS31c90z//pi86N+vZvTvd2b699vJ2Hm40alWDjpdKgGtCp",
    "0Wmc53f2a+mzn2A3lw5AzuhbzJ/Z0ZfClDLpm5p+VdL5+vZxnflRLc5gxuNSXnagq3ktjslw9+v",
    "/X1jz9899vPle9/+vDbr4rIn+j96w27/datZLw26ZumWXp4JpHl8YfXUv5gxvLZ/eEzP9wX97f2",
    "G4cb/tbJ0+p7nz+O5lufo+/NlL6Tz9dNr4ZBHOUE4dTdZN9mxlTH+wkz/0cz+q7Mscf1GX8i5Pm",
    "nF8Ovb6bxWfZ6NWUvM6bdRrgb9E/57+XxOC7Mo/so2q8sB4/nYXEezSXiQdYK89DV4R5uqZaEx+",
    "ub6XyZxeN6iocZ65oGL1qRs3n+8vjcK74ujXCB/nU279jhY/nNOTzWUjzWoj17h5rODDrZHcBy8",
    "IvXeV4du5vid/cUP4mV0mzmJFkeXtc28/C6l+J1L5vXg6XhtX68AF77B086lbHjMWdxvN5cCK95",
    "+W81xWs15nWK0GL4vL2QvFFkv6DAHFJQrxJoc1bQYQ9m8nrJrp+9MlM3QJFAEkeRl/T1WfqVT+l",
    "XJiN9Qbs2jxeSr4ruR4ruI/7HXS6u9B/kt6jzgCzcyj8sj1wSP9tzjn/778/L5yT1+9tLzCN9L3",
    "retWy8rpXt6vcbyfiT6fOWyoB5bsaJb/L1LtBe1reJ/M9K5+tbPsefVufou4L63inFuOfEjuedm",
    "X7IMQzr7kk7MM8b9mg4o8835O/Vv5SzL7pyKo6ukOZ+Yyn97U/LdZicV1aNvyX/yPDs4Ran3liy",
    "eHs3+bgpzPPo6VcCqMx+7nAZ9ZdknD9nreONVD404xHjbjCS7268v3Ghev4XzQd/IQ==",
    ""
  };

  static char newstr [1869] = "";
  newstr[0] = '\0';
  for (i = 0; i < 26; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c39_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c39_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(249181902U));
  ssSetChecksum1(S,(2914761877U));
  ssSetChecksum2(S,(3024340184U));
  ssSetChecksum3(S,(2459645890U));
}

static void mdlRTW_c39_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c39_ECU_baseline_S(SimStruct *S)
{
  SFc39_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc39_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc39_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc39_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c39_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c39_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c39_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c39_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c39_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c39_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c39_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c39_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c39_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c39_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c39_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c39_ECU_baseline_S;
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
    chartInstance->c39_JITStateAnimation,
    chartInstance->c39_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c39_ECU_baseline_S(chartInstance);
}

void c39_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c39_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c39_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c39_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c39_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

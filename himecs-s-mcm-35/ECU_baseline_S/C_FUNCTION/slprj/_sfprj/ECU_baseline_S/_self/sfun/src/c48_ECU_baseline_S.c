/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c48_ECU_baseline_S.h"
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
#define c48_IN_CONVER                  (1U)
#define CALL_EVENT                     (-1)
#define c48_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c48_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c48_ECU_baseline_S(SFc48_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c48_ECU_baseline_S
  (SFc48_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c48_ECU_baseline_S(SFc48_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c48_ECU_baseline_S(SFc48_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c48_ECU_baseline_S
  (SFc48_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c48_ECU_baseline_S
  (SFc48_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c48_ECU_baseline_S(SFc48_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c48_ECU_baseline_S(SFc48_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c48_set_sim_state_side_effects_c48_ECU_baseline_S
  (SFc48_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c48_ECU_baseline_S(SFc48_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c48_ECU_baseline_S(SFc48_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c48_update_jit_animation_c48_ECU_baseline_S
  (SFc48_ECU_baseline_SInstanceStruct *chartInstance);
static void c48_do_animation_call_c48_ECU_baseline_S
  (SFc48_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c48_ECU_baseline_S
  (SFc48_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c48_ECU_baseline_S(SFc48_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c48_st);
static void initSimStructsc48_ECU_baseline_S(SFc48_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c48_enter_atomic_CONVER(SFc48_ECU_baseline_SInstanceStruct
  *chartInstance);
static real_T c48_emlrt_marshallIn(SFc48_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c48_b_OUT_ICM_SPD_A, const char_T
  *c48_identifier);
static real_T c48_b_emlrt_marshallIn(SFc48_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c48_u, const emlrtMsgIdentifier *c48_parentId);
static uint8_T c48_c_emlrt_marshallIn(SFc48_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c48_b_is_active_c48_ECU_baseline_S, const
  char_T *c48_identifier);
static uint8_T c48_d_emlrt_marshallIn(SFc48_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c48_u, const emlrtMsgIdentifier *c48_parentId);
static uint32_T c48_e_emlrt_marshallIn(SFc48_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c48_b_is_CONVER_GRU, const char_T
  *c48_identifier);
static uint32_T c48_f_emlrt_marshallIn(SFc48_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c48_u, const emlrtMsgIdentifier *c48_parentId);
static const mxArray *c48_g_emlrt_marshallIn(SFc48_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c48_b_setSimStateSideEffectsInfo, const char_T
  *c48_identifier);
static const mxArray *c48_h_emlrt_marshallIn(SFc48_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c48_u, const emlrtMsgIdentifier *c48_parentId);
static void c48_slStringInitializeDynamicBuffers
  (SFc48_ECU_baseline_SInstanceStruct *chartInstance);
static void c48_init_sf_message_store_memory(SFc48_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c48_chart_data_browse_helper(SFc48_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c48_ssIdNumber, const mxArray **c48_mxData, uint8_T
  *c48_isValueTooBig);
static void init_dsm_address_info(SFc48_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc48_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c48_ECU_baseline_S(SFc48_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c48_doSetSimStateSideEffects = 0U;
  chartInstance->c48_setSimStateSideEffectsInfo = NULL;
  chartInstance->c48_is_active_CONVER_GRU = 0U;
  chartInstance->c48_is_CONVER_GRU = c48_IN_NO_ACTIVE_CHILD;
  chartInstance->c48_temporalCounter_i1 = 0U;
  chartInstance->c48_is_active_c48_ECU_baseline_S = 0U;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    *chartInstance->c48_OUT_TC_SPD_A = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 2) == 0) {
    *chartInstance->c48_OUT_ICM_SPD_A = 0.0;
  }

  covrtSigUpdateFcn(chartInstance->c48_covrtInstance, 667U,
                    *chartInstance->c48_OUT_TC_SPD_A);
  covrtSigUpdateFcn(chartInstance->c48_covrtInstance, 668U,
                    *chartInstance->c48_OUT_ICM_SPD_A);
}

static void initialize_params_c48_ECU_baseline_S
  (SFc48_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c48_ECU_baseline_S(SFc48_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c48_ECU_baseline_S(SFc48_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c48_ECU_baseline_S
  (SFc48_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c48_postfixPredicateTree[3] = { 0, 1, -3 };

  static const uint32_T c48_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c48_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c48_b_decisionTxtEndIdx = 0U;
  static const uint32_T c48_b_decisionTxtStartIdx = 0U;
  static const uint32_T c48_decisionTxtEndIdx = 0U;
  static const uint32_T c48_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c48_chart_data_browse_helper);
  chartInstance->c48_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c48_RuntimeVar,
    &chartInstance->c48_IsDebuggerActive,
    &chartInstance->c48_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c48_mlFcnLineNumber, &chartInstance->c48_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c48_covrtInstance, 2U, 1U, 3U,
    1967U);
  covrtChartInitFcn(chartInstance->c48_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c48_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c48_decisionTxtStartIdx, &c48_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c48_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c48_b_decisionTxtStartIdx,
                    &c48_b_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c48_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c48_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c48_covrtInstance, 2U, 2,
                    c48_transitionTxtStartIdx, c48_transitionTxtEndIdx, 3U,
                    c48_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c48_ECU_baseline_S
  (SFc48_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c48_RuntimeVar);
  sf_mex_destroy(&chartInstance->c48_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c48_covrtInstance);
}

static void enable_c48_ECU_baseline_S(SFc48_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c48_ECU_baseline_S(SFc48_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c48_set_sim_state_side_effects_c48_ECU_baseline_S
  (SFc48_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c48_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c48_is_CONVER_GRU == c48_IN_CONVER) && (sf_mex_sub
         (chartInstance->c48_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 3) == 0.0)) {
      chartInstance->c48_temporalCounter_i1 = 0U;
    }

    chartInstance->c48_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c48_ECU_baseline_S(SFc48_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c48_i;
  int32_T c48_i1;
  int32_T c48_i2;
  int32_T c48_i3;
  int32_T c48_i4;
  int32_T c48_i5;
  boolean_T c48_out;
  boolean_T c48_temp;
  c48_set_sim_state_side_effects_c48_ECU_baseline_S(chartInstance);
  chartInstance->c48_JITTransitionAnimation[0] = 0U;
  chartInstance->c48_JITTransitionAnimation[1] = 0U;
  chartInstance->c48_JITTransitionAnimation[2] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  for (c48_i = 0; c48_i < 10; c48_i++) {
    covrtSigUpdateFcn(chartInstance->c48_covrtInstance, 666U, (real_T)
                      (*chartInstance->c48_IN_EFIP_DET_ERR)[c48_i]);
  }

  for (c48_i1 = 0; c48_i1 < 10; c48_i1++) {
    covrtSigUpdateFcn(chartInstance->c48_covrtInstance, 665U, (real_T)
                      (*chartInstance->c48_IN_ExVVT_DET_ERR)[c48_i1]);
  }

  for (c48_i2 = 0; c48_i2 < 10; c48_i2++) {
    covrtSigUpdateFcn(chartInstance->c48_covrtInstance, 664U, (real_T)
                      (*chartInstance->c48_IN_InVVT_DET_ERR)[c48_i2]);
  }

  for (c48_i3 = 0; c48_i3 < 20; c48_i3++) {
    covrtSigUpdateFcn(chartInstance->c48_covrtInstance, 663U, (real_T)
                      (*chartInstance->c48_IN_SCR)[c48_i3]);
  }

  covrtSigUpdateFcn(chartInstance->c48_covrtInstance, 662U,
                    *chartInstance->c48_IN_LOAD_PCNT);
  covrtSigUpdateFcn(chartInstance->c48_covrtInstance, 661U,
                    *chartInstance->c48_IN_ICM_SPD_A_HZ);
  for (c48_i4 = 0; c48_i4 < 20; c48_i4++) {
    covrtSigUpdateFcn(chartInstance->c48_covrtInstance, 660U, (real_T)
                      (*chartInstance->c48_IN_GAV_DET_ERR)[c48_i4]);
  }

  for (c48_i5 = 0; c48_i5 < 20; c48_i5++) {
    covrtSigUpdateFcn(chartInstance->c48_covrtInstance, 659U, (real_T)
                      (*chartInstance->c48_IN_PILOT_DET_ERR)[c48_i5]);
  }

  covrtSigUpdateFcn(chartInstance->c48_covrtInstance, 658U,
                    *chartInstance->c48_IN_TC_SPD_A_HZ);
  if (chartInstance->c48_temporalCounter_i1 < 1U) {
    chartInstance->c48_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c48_temporalCounter_i1 + 1U);
  }

  chartInstance->c48_sfEvent = c48_event_Timer;
  if (chartInstance->c48_is_active_c48_ECU_baseline_S == 0U) {
    chartInstance->c48_is_active_c48_ECU_baseline_S = 1U;
    chartInstance->c48_is_active_CONVER_GRU = 1U;
    chartInstance->c48_JITTransitionAnimation[0U] = 1U;
    chartInstance->c48_is_CONVER_GRU = c48_IN_CONVER;
    chartInstance->c48_temporalCounter_i1 = 0U;
    c48_enter_atomic_CONVER(chartInstance);
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 21U, 1.0, 0.0);
    c48_temp = covrtCondUpdateFcn(chartInstance->c48_covrtInstance, 5U, 2U, 0,
      (chartInstance->c48_sfEvent == c48_event_Timer) != 0U);
    if (c48_temp) {
      c48_temp = covrtCondUpdateFcn(chartInstance->c48_covrtInstance, 5U, 2U, 1,
        (chartInstance->c48_temporalCounter_i1 >= 1) != 0U);
    }

    c48_out = covrtTransitionDecUpdateFcn(chartInstance->c48_covrtInstance, 5U,
      2U, 0U, c48_temp != 0U);
    if (c48_out) {
      chartInstance->c48_JITTransitionAnimation[2U] = 1U;
      chartInstance->c48_JITTransitionAnimation[1U] = 1U;
      chartInstance->c48_is_CONVER_GRU = c48_IN_NO_ACTIVE_CHILD;
      chartInstance->c48_is_CONVER_GRU = c48_IN_CONVER;
      chartInstance->c48_temporalCounter_i1 = 0U;
      c48_enter_atomic_CONVER(chartInstance);
    }
  }

  c48_update_jit_animation_c48_ECU_baseline_S(chartInstance);
  c48_do_animation_call_c48_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c48_ECU_baseline_S(SFc48_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c48_update_jit_animation_c48_ECU_baseline_S
  (SFc48_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c48_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c48_is_active_CONVER_GRU == 1U);
  chartInstance->c48_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c48_is_CONVER_GRU == c48_IN_CONVER);
}

static void c48_do_animation_call_c48_ECU_baseline_S
  (SFc48_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c48_ECU_baseline_S
  (SFc48_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c48_b_y = NULL;
  const mxArray *c48_c_y = NULL;
  const mxArray *c48_d_y = NULL;
  const mxArray *c48_e_y = NULL;
  const mxArray *c48_f_y = NULL;
  const mxArray *c48_g_y = NULL;
  const mxArray *c48_st;
  const mxArray *c48_y = NULL;
  c48_st = NULL;
  c48_st = NULL;
  c48_y = NULL;
  sf_mex_assign(&c48_y, sf_mex_createcellmatrix(6, 1), false);
  c48_b_y = NULL;
  sf_mex_assign(&c48_b_y, sf_mex_create("y", chartInstance->c48_OUT_ICM_SPD_A, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c48_y, 0, c48_b_y);
  c48_c_y = NULL;
  sf_mex_assign(&c48_c_y, sf_mex_create("y", chartInstance->c48_OUT_TC_SPD_A, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c48_y, 1, c48_c_y);
  c48_d_y = NULL;
  sf_mex_assign(&c48_d_y, sf_mex_create("y",
    &chartInstance->c48_is_active_c48_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c48_y, 2, c48_d_y);
  c48_e_y = NULL;
  sf_mex_assign(&c48_e_y, sf_mex_create("y",
    &chartInstance->c48_is_active_CONVER_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c48_y, 3, c48_e_y);
  c48_f_y = NULL;
  sf_mex_assign(&c48_f_y, sf_mex_create("y", &chartInstance->c48_is_CONVER_GRU,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c48_y, 4, c48_f_y);
  c48_g_y = NULL;
  sf_mex_assign(&c48_g_y, sf_mex_create("y",
    &chartInstance->c48_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c48_y, 5, c48_g_y);
  sf_mex_assign(&c48_st, c48_y, false);
  return c48_st;
}

static void set_sim_state_c48_ECU_baseline_S(SFc48_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c48_st)
{
  const mxArray *c48_u;
  c48_u = sf_mex_dup(c48_st);
  *chartInstance->c48_OUT_ICM_SPD_A = c48_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c48_u, 0)), "OUT_ICM_SPD_A");
  *chartInstance->c48_OUT_TC_SPD_A = c48_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c48_u, 1)), "OUT_TC_SPD_A");
  chartInstance->c48_is_active_c48_ECU_baseline_S = c48_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c48_u, 2)),
     "is_active_c48_ECU_baseline_S");
  chartInstance->c48_is_active_CONVER_GRU = c48_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c48_u, 3)), "is_active_CONVER_GRU");
  chartInstance->c48_is_CONVER_GRU = c48_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c48_u, 4)), "is_CONVER_GRU");
  chartInstance->c48_temporalCounter_i1 = c48_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c48_u, 5)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c48_setSimStateSideEffectsInfo,
                c48_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c48_u, 6)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c48_u);
  chartInstance->c48_doSetSimStateSideEffects = 1U;
  c48_update_jit_animation_c48_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c48_st);
}

static void initSimStructsc48_ECU_baseline_S(SFc48_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c48_enter_atomic_CONVER(SFc48_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  *chartInstance->c48_OUT_TC_SPD_A = *chartInstance->c48_IN_TC_SPD_A_HZ /
    sECU_baseline_SLocalData.m_m_NO_OF_T_TC * 60.0;
  covrtSigUpdateFcn(chartInstance->c48_covrtInstance, 667U,
                    *chartInstance->c48_OUT_TC_SPD_A);
  *chartInstance->c48_OUT_ICM_SPD_A = *chartInstance->c48_IN_ICM_SPD_A_HZ /
    sECU_baseline_SLocalData.m_m_NO_OF_T_CAM * 60.0 * 2.0;
  covrtSigUpdateFcn(chartInstance->c48_covrtInstance, 668U,
                    *chartInstance->c48_OUT_ICM_SPD_A);
  sECU_baseline_SLocalData.m_m_LICP_A_AI_SPEED =
    *chartInstance->c48_OUT_ICM_SPD_A;
  DMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&sECU_baseline_SLocalData.m_m_ICM_PILOT_SF[0],
    &(*chartInstance->c48_IN_PILOT_DET_ERR)[0], 20U);
  DMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&sECU_baseline_SLocalData.m_m_ICM_GAV_SF[0],
    &(*chartInstance->c48_IN_GAV_DET_ERR)[0], 20U);
  sECU_baseline_SLocalData.m_m_LAI_LOAD_INST = *chartInstance->c48_IN_LOAD_PCNT;
  sECU_baseline_SLocalData.m_m_iCommSCR = (*chartInstance->c48_IN_SCR)[19];
  sECU_baseline_SLocalData.m_m_iBothbypassSCR = (*chartInstance->c48_IN_SCR)[6];
  sECU_baseline_SLocalData.m_m_iSBformSCR = (*chartInstance->c48_IN_SCR)[7];
  sECU_baseline_SLocalData.m_m_iGtfromSCR = (*chartInstance->c48_IN_SCR)[8];
  sECU_baseline_SLocalData.m_m_iTier3Act = (*chartInstance->c48_IN_SCR)[10];
  sECU_baseline_SLocalData.m_m_iTier3ActPre = (*chartInstance->c48_IN_SCR)[11];
  DMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&sECU_baseline_SLocalData.m_m_ICM_InVVT_SF_AL
    [0], &(*chartInstance->c48_IN_InVVT_DET_ERR)[0], 10U);
  DMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&sECU_baseline_SLocalData.m_m_ICM_ExVVT_SF_AL
    [0], &(*chartInstance->c48_IN_ExVVT_DET_ERR)[0], 10U);
  DMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&sECU_baseline_SLocalData.m_m_ICM_EFIP_SF_LL[0],
    &(*chartInstance->c48_IN_EFIP_DET_ERR)[0], 10U);
}

const mxArray *sf_c48_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c48_nameCaptureInfo = NULL;
  c48_nameCaptureInfo = NULL;
  sf_mex_assign(&c48_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c48_nameCaptureInfo;
}

static real_T c48_emlrt_marshallIn(SFc48_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c48_b_OUT_ICM_SPD_A, const char_T
  *c48_identifier)
{
  emlrtMsgIdentifier c48_thisId;
  real_T c48_y;
  c48_thisId.fIdentifier = (const char_T *)c48_identifier;
  c48_thisId.fParent = NULL;
  c48_thisId.bParentIsCell = false;
  c48_y = c48_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c48_b_OUT_ICM_SPD_A),
    &c48_thisId);
  sf_mex_destroy(&c48_b_OUT_ICM_SPD_A);
  return c48_y;
}

static real_T c48_b_emlrt_marshallIn(SFc48_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c48_u, const emlrtMsgIdentifier *c48_parentId)
{
  real_T c48_d;
  real_T c48_y;
  (void)chartInstance;
  sf_mex_import(c48_parentId, sf_mex_dup(c48_u), &c48_d, 1, 0, 0U, 0, 0U, 0);
  c48_y = c48_d;
  sf_mex_destroy(&c48_u);
  return c48_y;
}

static uint8_T c48_c_emlrt_marshallIn(SFc48_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c48_b_is_active_c48_ECU_baseline_S, const
  char_T *c48_identifier)
{
  emlrtMsgIdentifier c48_thisId;
  uint8_T c48_y;
  c48_thisId.fIdentifier = (const char_T *)c48_identifier;
  c48_thisId.fParent = NULL;
  c48_thisId.bParentIsCell = false;
  c48_y = c48_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c48_b_is_active_c48_ECU_baseline_S), &c48_thisId);
  sf_mex_destroy(&c48_b_is_active_c48_ECU_baseline_S);
  return c48_y;
}

static uint8_T c48_d_emlrt_marshallIn(SFc48_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c48_u, const emlrtMsgIdentifier *c48_parentId)
{
  uint8_T c48_b_u;
  uint8_T c48_y;
  (void)chartInstance;
  sf_mex_import(c48_parentId, sf_mex_dup(c48_u), &c48_b_u, 1, 3, 0U, 0, 0U, 0);
  c48_y = c48_b_u;
  sf_mex_destroy(&c48_u);
  return c48_y;
}

static uint32_T c48_e_emlrt_marshallIn(SFc48_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c48_b_is_CONVER_GRU, const char_T
  *c48_identifier)
{
  emlrtMsgIdentifier c48_thisId;
  uint32_T c48_y;
  c48_thisId.fIdentifier = (const char_T *)c48_identifier;
  c48_thisId.fParent = NULL;
  c48_thisId.bParentIsCell = false;
  c48_y = c48_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c48_b_is_CONVER_GRU),
    &c48_thisId);
  sf_mex_destroy(&c48_b_is_CONVER_GRU);
  return c48_y;
}

static uint32_T c48_f_emlrt_marshallIn(SFc48_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c48_u, const emlrtMsgIdentifier *c48_parentId)
{
  uint32_T c48_b_u;
  uint32_T c48_y;
  (void)chartInstance;
  sf_mex_import(c48_parentId, sf_mex_dup(c48_u), &c48_b_u, 1, 7, 0U, 0, 0U, 0);
  c48_y = c48_b_u;
  sf_mex_destroy(&c48_u);
  return c48_y;
}

static const mxArray *c48_g_emlrt_marshallIn(SFc48_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c48_b_setSimStateSideEffectsInfo, const char_T
  *c48_identifier)
{
  emlrtMsgIdentifier c48_thisId;
  const mxArray *c48_y = NULL;
  c48_y = NULL;
  c48_thisId.fIdentifier = (const char_T *)c48_identifier;
  c48_thisId.fParent = NULL;
  c48_thisId.bParentIsCell = false;
  sf_mex_assign(&c48_y, c48_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c48_b_setSimStateSideEffectsInfo), &c48_thisId), true);
  sf_mex_destroy(&c48_b_setSimStateSideEffectsInfo);
  return c48_y;
}

static const mxArray *c48_h_emlrt_marshallIn(SFc48_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c48_u, const emlrtMsgIdentifier *c48_parentId)
{
  const mxArray *c48_y = NULL;
  (void)chartInstance;
  (void)c48_parentId;
  c48_y = NULL;
  sf_mex_assign(&c48_y, sf_mex_duplicatearraysafe(&c48_u), true);
  sf_mex_destroy(&c48_u);
  return c48_y;
}

static void c48_slStringInitializeDynamicBuffers
  (SFc48_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c48_init_sf_message_store_memory(SFc48_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c48_chart_data_browse_helper(SFc48_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c48_ssIdNumber, const mxArray **c48_mxData, uint8_T
  *c48_isValueTooBig)
{
  real_T c48_d;
  real_T c48_d1;
  real_T c48_d2;
  real_T c48_d3;
  real_T c48_d4;
  int32_T c48_i;
  int32_T c48_i1;
  int32_T c48_i2;
  int32_T c48_i3;
  int32_T c48_i4;
  boolean_T c48_bv[20];
  boolean_T c48_bv1[10];
  *c48_mxData = NULL;
  *c48_mxData = NULL;
  *c48_isValueTooBig = 0U;
  switch (c48_ssIdNumber) {
   case 71U:
    c48_d = *chartInstance->c48_IN_TC_SPD_A_HZ;
    sf_mex_assign(c48_mxData, sf_mex_create("mxData", &c48_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 72U:
    c48_d1 = *chartInstance->c48_OUT_TC_SPD_A;
    sf_mex_assign(c48_mxData, sf_mex_create("mxData", &c48_d1, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 73U:
    for (c48_i = 0; c48_i < 20; c48_i++) {
      c48_bv[c48_i] = (*chartInstance->c48_IN_PILOT_DET_ERR)[c48_i];
    }

    sf_mex_assign(c48_mxData, sf_mex_create("mxData", c48_bv, 11, 0U, 1U, 0U, 1,
      20), false);
    break;

   case 74U:
    for (c48_i1 = 0; c48_i1 < 20; c48_i1++) {
      c48_bv[c48_i1] = (*chartInstance->c48_IN_GAV_DET_ERR)[c48_i1];
    }

    sf_mex_assign(c48_mxData, sf_mex_create("mxData", c48_bv, 11, 0U, 1U, 0U, 1,
      20), false);
    break;

   case 75U:
    c48_d2 = *chartInstance->c48_IN_ICM_SPD_A_HZ;
    sf_mex_assign(c48_mxData, sf_mex_create("mxData", &c48_d2, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 76U:
    c48_d3 = *chartInstance->c48_OUT_ICM_SPD_A;
    sf_mex_assign(c48_mxData, sf_mex_create("mxData", &c48_d3, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 77U:
    c48_d4 = *chartInstance->c48_IN_LOAD_PCNT;
    sf_mex_assign(c48_mxData, sf_mex_create("mxData", &c48_d4, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 78U:
    sf_mex_assign(c48_mxData, sf_mex_create("mxData", *chartInstance->c48_IN_SCR,
      4, 0U, 1U, 0U, 1, 20), false);
    break;

   case 79U:
    for (c48_i2 = 0; c48_i2 < 10; c48_i2++) {
      c48_bv1[c48_i2] = (*chartInstance->c48_IN_InVVT_DET_ERR)[c48_i2];
    }

    sf_mex_assign(c48_mxData, sf_mex_create("mxData", c48_bv1, 11, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 80U:
    for (c48_i3 = 0; c48_i3 < 10; c48_i3++) {
      c48_bv1[c48_i3] = (*chartInstance->c48_IN_ExVVT_DET_ERR)[c48_i3];
    }

    sf_mex_assign(c48_mxData, sf_mex_create("mxData", c48_bv1, 11, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 81U:
    for (c48_i4 = 0; c48_i4 < 10; c48_i4++) {
      c48_bv1[c48_i4] = (*chartInstance->c48_IN_EFIP_DET_ERR)[c48_i4];
    }

    sf_mex_assign(c48_mxData, sf_mex_create("mxData", c48_bv1, 11, 0U, 1U, 0U, 1,
      10), false);
    break;
  }
}

static void init_dsm_address_info(SFc48_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc48_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c48_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 9))[0U];
  chartInstance->c48_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c48_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c48_IN_TC_SPD_A_HZ = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c48_OUT_TC_SPD_A = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c48_IN_PILOT_DET_ERR = (boolean_T (*)[20])
    ssGetInputPortSignal_wrapper(chartInstance->S, 1);
  chartInstance->c48_IN_GAV_DET_ERR = (boolean_T (*)[20])
    ssGetInputPortSignal_wrapper(chartInstance->S, 2);
  chartInstance->c48_IN_ICM_SPD_A_HZ = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 3);
  chartInstance->c48_OUT_ICM_SPD_A = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 2);
  chartInstance->c48_IN_LOAD_PCNT = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 4);
  chartInstance->c48_IN_SCR = (int16_T (*)[20])ssGetInputPortSignal_wrapper
    (chartInstance->S, 5);
  chartInstance->c48_IN_InVVT_DET_ERR = (boolean_T (*)[10])
    ssGetInputPortSignal_wrapper(chartInstance->S, 6);
  chartInstance->c48_IN_ExVVT_DET_ERR = (boolean_T (*)[10])
    ssGetInputPortSignal_wrapper(chartInstance->S, 7);
  chartInstance->c48_IN_EFIP_DET_ERR = (boolean_T (*)[10])
    ssGetInputPortSignal_wrapper(chartInstance->S, 8);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c48_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(3159809066U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(2433057700U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(760876163U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(982124585U);
}

mxArray *sf_c48_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c48_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_NO_OF_T_TC");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c48_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c48_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiCOYGNgACIGDiBmYoAAViifkQEixwgXZ4GLKwBxSWVBKki8uCjZMwVI5yXmgvm"
    "JpRWeeWn5YPMtGBDms2ExnxHJfE6oOAR8sKdMf7ADSL8Dkn4WLPp5kfQLQPn+oSHxns6+8cEBLv"
    "GO0HCChdfA+SeIKP/woPmHB+qfEGe4d6jkHwUHyvRD7A8g4B8ZNP+A+JnF8YnJJZllqfHJJhbxr"
    "s6h8UmJxak5mXmp8cGDx39KYP0eBPwnguY/ERT/Ofv7hbkGxbsHhVLPX0pU8Rc5+QroLxQPUcc/"
    "ahT6R4KoeBJC8w+IX5KaW5BflJjjnF+aV5JaFJ9piPAPSDG+cpURrVxlhvJBbkstYcgvZkguQc4"
    "nBgTcx4TiPiaG1DJKw9XAgdLyDgC65kWD"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c48_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sX9UORYCHXL491605PqCw2E";
}

static void sf_opaque_initialize_c48_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c48_ECU_baseline_S((SFc48_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c48_ECU_baseline_S((SFc48_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c48_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c48_ECU_baseline_S((SFc48_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c48_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c48_ECU_baseline_S((SFc48_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c48_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c48_ECU_baseline_S((SFc48_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c48_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c48_ECU_baseline_S((SFc48_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c48_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c48_ECU_baseline_S((SFc48_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c48_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc48_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c48_ECU_baseline_S
      ((SFc48_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c48_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c48_ECU_baseline_S((SFc48_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c48_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c48_ECU_baseline_S((SFc48_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc48_ECU_baseline_S((SFc48_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c48_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c48_ECU_baseline_S((SFc48_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc48_ECU_baseline_S((SFc48_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c48_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [40] = {
    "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",
    ""
  };

  static char newstr [2925] = "";
  newstr[0] = '\0';
  for (i = 0; i < 40; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c48_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c48_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(1924051925U));
  ssSetChecksum1(S,(2882853213U));
  ssSetChecksum2(S,(3084344108U));
  ssSetChecksum3(S,(2963628956U));
}

static void mdlRTW_c48_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c48_ECU_baseline_S(SimStruct *S)
{
  SFc48_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc48_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc48_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc48_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c48_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c48_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c48_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c48_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c48_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c48_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c48_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c48_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c48_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c48_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c48_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c48_ECU_baseline_S;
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
    chartInstance->c48_JITStateAnimation,
    chartInstance->c48_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c48_ECU_baseline_S(chartInstance);
}

void c48_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c48_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c48_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c48_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c48_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

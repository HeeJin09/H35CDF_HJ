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

  covrtSigUpdateFcn(chartInstance->c48_covrtInstance, 660U,
                    *chartInstance->c48_OUT_TC_SPD_A);
  covrtSigUpdateFcn(chartInstance->c48_covrtInstance, 661U,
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
    1944U);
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
    covrtSigUpdateFcn(chartInstance->c48_covrtInstance, 659U, (real_T)
                      (*chartInstance->c48_IN_EFIP_DET_ERR)[c48_i]);
  }

  for (c48_i1 = 0; c48_i1 < 10; c48_i1++) {
    covrtSigUpdateFcn(chartInstance->c48_covrtInstance, 658U, (real_T)
                      (*chartInstance->c48_IN_ExVVT_DET_ERR)[c48_i1]);
  }

  for (c48_i2 = 0; c48_i2 < 10; c48_i2++) {
    covrtSigUpdateFcn(chartInstance->c48_covrtInstance, 657U, (real_T)
                      (*chartInstance->c48_IN_InVVT_DET_ERR)[c48_i2]);
  }

  for (c48_i3 = 0; c48_i3 < 20; c48_i3++) {
    covrtSigUpdateFcn(chartInstance->c48_covrtInstance, 656U, (real_T)
                      (*chartInstance->c48_IN_SCR)[c48_i3]);
  }

  covrtSigUpdateFcn(chartInstance->c48_covrtInstance, 655U,
                    *chartInstance->c48_IN_LOAD_PCNT);
  covrtSigUpdateFcn(chartInstance->c48_covrtInstance, 654U,
                    *chartInstance->c48_IN_ICM_SPD_A_HZ);
  for (c48_i4 = 0; c48_i4 < 20; c48_i4++) {
    covrtSigUpdateFcn(chartInstance->c48_covrtInstance, 653U, (real_T)
                      (*chartInstance->c48_IN_GAV_DET_ERR)[c48_i4]);
  }

  for (c48_i5 = 0; c48_i5 < 20; c48_i5++) {
    covrtSigUpdateFcn(chartInstance->c48_covrtInstance, 652U, (real_T)
                      (*chartInstance->c48_IN_PILOT_DET_ERR)[c48_i5]);
  }

  covrtSigUpdateFcn(chartInstance->c48_covrtInstance, 651U,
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
  covrtSigUpdateFcn(chartInstance->c48_covrtInstance, 660U,
                    *chartInstance->c48_OUT_TC_SPD_A);
  *chartInstance->c48_OUT_ICM_SPD_A = *chartInstance->c48_IN_ICM_SPD_A_HZ /
    sECU_baseline_SLocalData.m_m_NO_OF_T_CAM * 60.0 * 2.0;
  covrtSigUpdateFcn(chartInstance->c48_covrtInstance, 661U,
                    *chartInstance->c48_OUT_ICM_SPD_A);
  sECU_baseline_SLocalData.m_m_LICP_A_AI_SPEED =
    *chartInstance->c48_OUT_ICM_SPD_A;
  DMEMCOPY_vR35E9EUY4DoxbW6NTV10F(&sECU_baseline_SLocalData.m_m_ICM_PILOT_SF[0],
    &(*chartInstance->c48_IN_PILOT_DET_ERR)[0], 20U);
  DMEMCOPY_vR35E9EUY4DoxbW6NTV10F(&sECU_baseline_SLocalData.m_m_ICM_GAV_SF[0],
    &(*chartInstance->c48_IN_GAV_DET_ERR)[0], 20U);
  sECU_baseline_SLocalData.m_m_LAI_LOAD_INST = *chartInstance->c48_IN_LOAD_PCNT;
  sECU_baseline_SLocalData.m_m_iCommSCR = (*chartInstance->c48_IN_SCR)[19];
  sECU_baseline_SLocalData.m_m_iBothbypassSCR = (*chartInstance->c48_IN_SCR)[6];
  sECU_baseline_SLocalData.m_m_iSBformSCR = (*chartInstance->c48_IN_SCR)[7];
  sECU_baseline_SLocalData.m_m_iGtfromSCR = (*chartInstance->c48_IN_SCR)[8];
  sECU_baseline_SLocalData.m_m_iTier3Act = (*chartInstance->c48_IN_SCR)[10];
  sECU_baseline_SLocalData.m_m_iTier3ActPre = (*chartInstance->c48_IN_SCR)[11];
  DMEMCOPY_vR35E9EUY4DoxbW6NTV10F(&sECU_baseline_SLocalData.m_m_ICM_InVVT_SF_AL
    [0], &(*chartInstance->c48_IN_InVVT_DET_ERR)[0], 10U);
  DMEMCOPY_vR35E9EUY4DoxbW6NTV10F(&sECU_baseline_SLocalData.m_m_ICM_ExVVT_SF_AL
    [0], &(*chartInstance->c48_IN_ExVVT_DET_ERR)[0], 10U);
  DMEMCOPY_vR35E9EUY4DoxbW6NTV10F(&sECU_baseline_SLocalData.m_m_ICM_EFIP_SF_LL[0],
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
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2546281223U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(2768506525U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(1599445090U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2851540378U);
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
  return "s9eq95EnnypvYdunyJLBXmH";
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

  static char newstr [2917] = "";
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
  ssSetChecksum0(S,(2621207637U));
  ssSetChecksum1(S,(92687796U));
  ssSetChecksum2(S,(3296111610U));
  ssSetChecksum3(S,(660486533U));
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

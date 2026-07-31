/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c50_ECU_baseline_S.h"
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
#define c50_IN_CONVERT                 (1U)
#define CALL_EVENT                     (-1)
#define c50_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c50_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c50_ECU_baseline_S(SFc50_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c50_ECU_baseline_S
  (SFc50_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c50_ECU_baseline_S(SFc50_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c50_ECU_baseline_S(SFc50_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c50_ECU_baseline_S
  (SFc50_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c50_ECU_baseline_S
  (SFc50_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c50_ECU_baseline_S(SFc50_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c50_ECU_baseline_S(SFc50_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c50_set_sim_state_side_effects_c50_ECU_baseline_S
  (SFc50_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c50_ECU_baseline_S(SFc50_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c50_ECU_baseline_S(SFc50_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c50_update_jit_animation_c50_ECU_baseline_S
  (SFc50_ECU_baseline_SInstanceStruct *chartInstance);
static void c50_do_animation_call_c50_ECU_baseline_S
  (SFc50_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c50_ECU_baseline_S
  (SFc50_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c50_ECU_baseline_S(SFc50_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c50_st);
static void initSimStructsc50_ECU_baseline_S(SFc50_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c50_enter_atomic_CONVERT(SFc50_ECU_baseline_SInstanceStruct
  *chartInstance);
static uint8_T c50_emlrt_marshallIn(SFc50_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c50_b_is_active_c50_ECU_baseline_S, const
  char_T *c50_identifier);
static uint8_T c50_b_emlrt_marshallIn(SFc50_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c50_u, const emlrtMsgIdentifier *c50_parentId);
static uint32_T c50_c_emlrt_marshallIn(SFc50_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c50_b_is_CONVERT_GRU, const char_T
  *c50_identifier);
static uint32_T c50_d_emlrt_marshallIn(SFc50_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c50_u, const emlrtMsgIdentifier *c50_parentId);
static const mxArray *c50_e_emlrt_marshallIn(SFc50_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c50_b_setSimStateSideEffectsInfo, const char_T
  *c50_identifier);
static const mxArray *c50_f_emlrt_marshallIn(SFc50_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c50_u, const emlrtMsgIdentifier *c50_parentId);
static void c50_slStringInitializeDynamicBuffers
  (SFc50_ECU_baseline_SInstanceStruct *chartInstance);
static void c50_init_sf_message_store_memory(SFc50_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c50_chart_data_browse_helper(SFc50_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c50_ssIdNumber, const mxArray **c50_mxData, uint8_T
  *c50_isValueTooBig);
static void init_dsm_address_info(SFc50_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc50_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c50_ECU_baseline_S(SFc50_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c50_doSetSimStateSideEffects = 0U;
  chartInstance->c50_setSimStateSideEffectsInfo = NULL;
  chartInstance->c50_is_active_CONVERT_GRU = 0U;
  chartInstance->c50_is_CONVERT_GRU = c50_IN_NO_ACTIVE_CHILD;
  chartInstance->c50_temporalCounter_i1 = 0U;
  chartInstance->c50_is_active_c50_ECU_baseline_S = 0U;
}

static void initialize_params_c50_ECU_baseline_S
  (SFc50_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c50_ECU_baseline_S(SFc50_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c50_ECU_baseline_S(SFc50_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c50_ECU_baseline_S
  (SFc50_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c50_postfixPredicateTree[3] = { 0, 1, -3 };

  static const uint32_T c50_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c50_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c50_b_decisionTxtEndIdx = 0U;
  static const uint32_T c50_b_decisionTxtStartIdx = 0U;
  static const uint32_T c50_decisionTxtEndIdx = 0U;
  static const uint32_T c50_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c50_chart_data_browse_helper);
  chartInstance->c50_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c50_RuntimeVar,
    &chartInstance->c50_IsDebuggerActive,
    &chartInstance->c50_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c50_mlFcnLineNumber, &chartInstance->c50_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c50_covrtInstance, 2U, 1U, 3U,
    1968U);
  covrtChartInitFcn(chartInstance->c50_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c50_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c50_decisionTxtStartIdx, &c50_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c50_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c50_b_decisionTxtStartIdx,
                    &c50_b_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c50_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c50_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c50_covrtInstance, 2U, 2,
                    c50_transitionTxtStartIdx, c50_transitionTxtEndIdx, 3U,
                    c50_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c50_ECU_baseline_S
  (SFc50_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c50_RuntimeVar);
  sf_mex_destroy(&chartInstance->c50_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c50_covrtInstance);
}

static void enable_c50_ECU_baseline_S(SFc50_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c50_ECU_baseline_S(SFc50_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c50_set_sim_state_side_effects_c50_ECU_baseline_S
  (SFc50_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c50_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c50_is_CONVERT_GRU == c50_IN_CONVERT) && (sf_mex_sub
         (chartInstance->c50_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 3) == 0.0)) {
      chartInstance->c50_temporalCounter_i1 = 0U;
    }

    chartInstance->c50_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c50_ECU_baseline_S(SFc50_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c50_out;
  boolean_T c50_temp;
  c50_set_sim_state_side_effects_c50_ECU_baseline_S(chartInstance);
  chartInstance->c50_JITTransitionAnimation[0] = 0U;
  chartInstance->c50_JITTransitionAnimation[1] = 0U;
  chartInstance->c50_JITTransitionAnimation[2] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c50_covrtInstance, 668U, (real_T)
                    *chartInstance->c50_IN_IF_LO_PR_TC_IN_MIN_AL_REF);
  covrtSigUpdateFcn(chartInstance->c50_covrtInstance, 667U, (real_T)
                    *chartInstance->c50_IN_IF_LO_PR_ENG_IN_MIN_SD_REF);
  covrtSigUpdateFcn(chartInstance->c50_covrtInstance, 666U,
                    *chartInstance->c50_IN_IF_LO_PR_ENG_IN_MIN_AL_REF);
  covrtSigUpdateFcn(chartInstance->c50_covrtInstance, 665U,
                    *chartInstance->c50_IN_DEF_AL_LT_CAC_PR_L1);
  covrtSigUpdateFcn(chartInstance->c50_covrtInstance, 664U,
                    *chartInstance->c50_IN_DEF_LR_HT_JACKET_PR_L2);
  covrtSigUpdateFcn(chartInstance->c50_covrtInstance, 663U,
                    *chartInstance->c50_IN_DEF_AL_HT_JACKET_PR_L1);
  covrtSigUpdateFcn(chartInstance->c50_covrtInstance, 662U,
                    *chartInstance->c50_IN_DEF_AL_EX_TEMP_D1);
  covrtSigUpdateFcn(chartInstance->c50_covrtInstance, 661U,
                    *chartInstance->c50_IN_DEF_AL_LO_TC_A_PR_L1);
  covrtSigUpdateFcn(chartInstance->c50_covrtInstance, 660U,
                    *chartInstance->c50_IN_DEF_SD_LO_ENG_PR_1_L4);
  covrtSigUpdateFcn(chartInstance->c50_covrtInstance, 659U,
                    *chartInstance->c50_IN_DEF_LR_LO_ENG_PR_1_L3);
  covrtSigUpdateFcn(chartInstance->c50_covrtInstance, 658U,
                    *chartInstance->c50_IN_DEF_AL_LO_ENG_PR_1_L2);
  if (chartInstance->c50_temporalCounter_i1 < 1U) {
    chartInstance->c50_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c50_temporalCounter_i1 + 1U);
  }

  chartInstance->c50_sfEvent = c50_event_Timer;
  if (chartInstance->c50_is_active_c50_ECU_baseline_S == 0U) {
    chartInstance->c50_is_active_c50_ECU_baseline_S = 1U;
    chartInstance->c50_is_active_CONVERT_GRU = 1U;
    chartInstance->c50_JITTransitionAnimation[0U] = 1U;
    chartInstance->c50_is_CONVERT_GRU = c50_IN_CONVERT;
    chartInstance->c50_temporalCounter_i1 = 0U;
    c50_enter_atomic_CONVERT(chartInstance);
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 21U, 1.0, 0.0);
    c50_temp = covrtCondUpdateFcn(chartInstance->c50_covrtInstance, 5U, 2U, 0,
      (chartInstance->c50_sfEvent == c50_event_Timer) != 0U);
    if (c50_temp) {
      c50_temp = covrtCondUpdateFcn(chartInstance->c50_covrtInstance, 5U, 2U, 1,
        (chartInstance->c50_temporalCounter_i1 >= 1) != 0U);
    }

    c50_out = covrtTransitionDecUpdateFcn(chartInstance->c50_covrtInstance, 5U,
      2U, 0U, c50_temp != 0U);
    if (c50_out) {
      chartInstance->c50_JITTransitionAnimation[2U] = 1U;
      chartInstance->c50_JITTransitionAnimation[1U] = 1U;
      chartInstance->c50_is_CONVERT_GRU = c50_IN_NO_ACTIVE_CHILD;
      chartInstance->c50_is_CONVERT_GRU = c50_IN_CONVERT;
      chartInstance->c50_temporalCounter_i1 = 0U;
      c50_enter_atomic_CONVERT(chartInstance);
    }
  }

  c50_update_jit_animation_c50_ECU_baseline_S(chartInstance);
  c50_do_animation_call_c50_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c50_ECU_baseline_S(SFc50_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c50_update_jit_animation_c50_ECU_baseline_S
  (SFc50_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c50_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c50_is_active_CONVERT_GRU == 1U);
  chartInstance->c50_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c50_is_CONVERT_GRU == c50_IN_CONVERT);
}

static void c50_do_animation_call_c50_ECU_baseline_S
  (SFc50_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c50_ECU_baseline_S
  (SFc50_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c50_b_y = NULL;
  const mxArray *c50_c_y = NULL;
  const mxArray *c50_d_y = NULL;
  const mxArray *c50_e_y = NULL;
  const mxArray *c50_st;
  const mxArray *c50_y = NULL;
  c50_st = NULL;
  c50_st = NULL;
  c50_y = NULL;
  sf_mex_assign(&c50_y, sf_mex_createcellmatrix(4, 1), false);
  c50_b_y = NULL;
  sf_mex_assign(&c50_b_y, sf_mex_create("y",
    &chartInstance->c50_is_active_c50_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c50_y, 0, c50_b_y);
  c50_c_y = NULL;
  sf_mex_assign(&c50_c_y, sf_mex_create("y",
    &chartInstance->c50_is_active_CONVERT_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c50_y, 1, c50_c_y);
  c50_d_y = NULL;
  sf_mex_assign(&c50_d_y, sf_mex_create("y", &chartInstance->c50_is_CONVERT_GRU,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c50_y, 2, c50_d_y);
  c50_e_y = NULL;
  sf_mex_assign(&c50_e_y, sf_mex_create("y",
    &chartInstance->c50_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c50_y, 3, c50_e_y);
  sf_mex_assign(&c50_st, c50_y, false);
  return c50_st;
}

static void set_sim_state_c50_ECU_baseline_S(SFc50_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c50_st)
{
  const mxArray *c50_u;
  c50_u = sf_mex_dup(c50_st);
  chartInstance->c50_is_active_c50_ECU_baseline_S = c50_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c50_u, 0)),
     "is_active_c50_ECU_baseline_S");
  chartInstance->c50_is_active_CONVERT_GRU = c50_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c50_u, 1)), "is_active_CONVERT_GRU");
  chartInstance->c50_is_CONVERT_GRU = c50_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c50_u, 2)), "is_CONVERT_GRU");
  chartInstance->c50_temporalCounter_i1 = c50_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c50_u, 3)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c50_setSimStateSideEffectsInfo,
                c50_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c50_u, 4)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c50_u);
  chartInstance->c50_doSetSimStateSideEffects = 1U;
  c50_update_jit_animation_c50_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c50_st);
}

static void initSimStructsc50_ECU_baseline_S(SFc50_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c50_enter_atomic_CONVERT(SFc50_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sECU_baseline_SLocalData.m_m_LDEF_AL_LO_ENG_PR_1_L2 =
    *chartInstance->c50_IN_DEF_AL_LO_ENG_PR_1_L2;
  sECU_baseline_SLocalData.m_m_LDEF_LR_LO_ENG_PR_1_L3 =
    *chartInstance->c50_IN_DEF_LR_LO_ENG_PR_1_L3;
  sECU_baseline_SLocalData.m_m_LDEF_SD_LO_ENG_PR_1_L4 =
    *chartInstance->c50_IN_DEF_SD_LO_ENG_PR_1_L4;
  sECU_baseline_SLocalData.m_m_LDEF_AL_LO_TC_A_PR_L1 =
    *chartInstance->c50_IN_DEF_AL_LO_TC_A_PR_L1;
  sECU_baseline_SLocalData.m_m_LDEF_AL_EX_TEMP_D1 =
    *chartInstance->c50_IN_DEF_AL_EX_TEMP_D1;
  sECU_baseline_SLocalData.m_m_LDEF_AL_HT_JACKET_PR_L1 =
    *chartInstance->c50_IN_DEF_AL_HT_JACKET_PR_L1;
  sECU_baseline_SLocalData.m_m_LDEF_LR_HT_JACKET_PR_L2 =
    *chartInstance->c50_IN_DEF_LR_HT_JACKET_PR_L2;
  sECU_baseline_SLocalData.m_m_LDEF_AL_LT_CAC_PR_L1 =
    *chartInstance->c50_IN_DEF_AL_LT_CAC_PR_L1;
  sECU_baseline_SLocalData.m_m_LDEF_IF_LO_PR_ENG_IN_MIN_AL_REF =
    *chartInstance->c50_IN_IF_LO_PR_ENG_IN_MIN_AL_REF;
  sECU_baseline_SLocalData.m_m_LDEF_IF_LO_PR_ENG_IN_MIN_SD_REF =
    *chartInstance->c50_IN_IF_LO_PR_ENG_IN_MIN_SD_REF;
  sECU_baseline_SLocalData.m_m_LDEF_IF_LO_PR_TC_IN_MIN_AL_REF =
    *chartInstance->c50_IN_IF_LO_PR_TC_IN_MIN_AL_REF;
}

const mxArray *sf_c50_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c50_nameCaptureInfo = NULL;
  c50_nameCaptureInfo = NULL;
  sf_mex_assign(&c50_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c50_nameCaptureInfo;
}

static uint8_T c50_emlrt_marshallIn(SFc50_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c50_b_is_active_c50_ECU_baseline_S, const
  char_T *c50_identifier)
{
  emlrtMsgIdentifier c50_thisId;
  uint8_T c50_y;
  c50_thisId.fIdentifier = (const char_T *)c50_identifier;
  c50_thisId.fParent = NULL;
  c50_thisId.bParentIsCell = false;
  c50_y = c50_b_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c50_b_is_active_c50_ECU_baseline_S), &c50_thisId);
  sf_mex_destroy(&c50_b_is_active_c50_ECU_baseline_S);
  return c50_y;
}

static uint8_T c50_b_emlrt_marshallIn(SFc50_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c50_u, const emlrtMsgIdentifier *c50_parentId)
{
  uint8_T c50_b_u;
  uint8_T c50_y;
  (void)chartInstance;
  sf_mex_import(c50_parentId, sf_mex_dup(c50_u), &c50_b_u, 1, 3, 0U, 0, 0U, 0);
  c50_y = c50_b_u;
  sf_mex_destroy(&c50_u);
  return c50_y;
}

static uint32_T c50_c_emlrt_marshallIn(SFc50_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c50_b_is_CONVERT_GRU, const char_T
  *c50_identifier)
{
  emlrtMsgIdentifier c50_thisId;
  uint32_T c50_y;
  c50_thisId.fIdentifier = (const char_T *)c50_identifier;
  c50_thisId.fParent = NULL;
  c50_thisId.bParentIsCell = false;
  c50_y = c50_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c50_b_is_CONVERT_GRU),
    &c50_thisId);
  sf_mex_destroy(&c50_b_is_CONVERT_GRU);
  return c50_y;
}

static uint32_T c50_d_emlrt_marshallIn(SFc50_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c50_u, const emlrtMsgIdentifier *c50_parentId)
{
  uint32_T c50_b_u;
  uint32_T c50_y;
  (void)chartInstance;
  sf_mex_import(c50_parentId, sf_mex_dup(c50_u), &c50_b_u, 1, 7, 0U, 0, 0U, 0);
  c50_y = c50_b_u;
  sf_mex_destroy(&c50_u);
  return c50_y;
}

static const mxArray *c50_e_emlrt_marshallIn(SFc50_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c50_b_setSimStateSideEffectsInfo, const char_T
  *c50_identifier)
{
  emlrtMsgIdentifier c50_thisId;
  const mxArray *c50_y = NULL;
  c50_y = NULL;
  c50_thisId.fIdentifier = (const char_T *)c50_identifier;
  c50_thisId.fParent = NULL;
  c50_thisId.bParentIsCell = false;
  sf_mex_assign(&c50_y, c50_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c50_b_setSimStateSideEffectsInfo), &c50_thisId), true);
  sf_mex_destroy(&c50_b_setSimStateSideEffectsInfo);
  return c50_y;
}

static const mxArray *c50_f_emlrt_marshallIn(SFc50_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c50_u, const emlrtMsgIdentifier *c50_parentId)
{
  const mxArray *c50_y = NULL;
  (void)chartInstance;
  (void)c50_parentId;
  c50_y = NULL;
  sf_mex_assign(&c50_y, sf_mex_duplicatearraysafe(&c50_u), true);
  sf_mex_destroy(&c50_u);
  return c50_y;
}

static void c50_slStringInitializeDynamicBuffers
  (SFc50_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c50_init_sf_message_store_memory(SFc50_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c50_chart_data_browse_helper(SFc50_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c50_ssIdNumber, const mxArray **c50_mxData, uint8_T
  *c50_isValueTooBig)
{
  real_T c50_d;
  real_T c50_d1;
  real_T c50_d2;
  real_T c50_d3;
  real_T c50_d4;
  real_T c50_d5;
  real_T c50_d6;
  real_T c50_d7;
  real_T c50_d8;
  real32_T c50_f;
  real32_T c50_f1;
  *c50_mxData = NULL;
  *c50_mxData = NULL;
  *c50_isValueTooBig = 0U;
  switch (c50_ssIdNumber) {
   case 63U:
    c50_d = *chartInstance->c50_IN_DEF_AL_LO_ENG_PR_1_L2;
    sf_mex_assign(c50_mxData, sf_mex_create("mxData", &c50_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 64U:
    c50_d1 = *chartInstance->c50_IN_DEF_LR_LO_ENG_PR_1_L3;
    sf_mex_assign(c50_mxData, sf_mex_create("mxData", &c50_d1, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 65U:
    c50_d2 = *chartInstance->c50_IN_DEF_SD_LO_ENG_PR_1_L4;
    sf_mex_assign(c50_mxData, sf_mex_create("mxData", &c50_d2, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 66U:
    c50_d3 = *chartInstance->c50_IN_DEF_AL_LO_TC_A_PR_L1;
    sf_mex_assign(c50_mxData, sf_mex_create("mxData", &c50_d3, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 67U:
    c50_d4 = *chartInstance->c50_IN_DEF_AL_EX_TEMP_D1;
    sf_mex_assign(c50_mxData, sf_mex_create("mxData", &c50_d4, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 68U:
    c50_d5 = *chartInstance->c50_IN_DEF_AL_HT_JACKET_PR_L1;
    sf_mex_assign(c50_mxData, sf_mex_create("mxData", &c50_d5, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 69U:
    c50_d6 = *chartInstance->c50_IN_DEF_LR_HT_JACKET_PR_L2;
    sf_mex_assign(c50_mxData, sf_mex_create("mxData", &c50_d6, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 70U:
    c50_d7 = *chartInstance->c50_IN_DEF_AL_LT_CAC_PR_L1;
    sf_mex_assign(c50_mxData, sf_mex_create("mxData", &c50_d7, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 71U:
    c50_d8 = *chartInstance->c50_IN_IF_LO_PR_ENG_IN_MIN_AL_REF;
    sf_mex_assign(c50_mxData, sf_mex_create("mxData", &c50_d8, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 74U:
    c50_f = *chartInstance->c50_IN_IF_LO_PR_ENG_IN_MIN_SD_REF;
    sf_mex_assign(c50_mxData, sf_mex_create("mxData", &c50_f, 1, 0U, 0U, 0U, 0),
                  false);
    break;

   case 77U:
    c50_f1 = *chartInstance->c50_IN_IF_LO_PR_TC_IN_MIN_AL_REF;
    sf_mex_assign(c50_mxData, sf_mex_create("mxData", &c50_f1, 1, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void init_dsm_address_info(SFc50_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc50_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c50_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 11))[0U];
  chartInstance->c50_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c50_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c50_IN_DEF_AL_LO_ENG_PR_1_L2 = (real_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 0);
  chartInstance->c50_IN_DEF_LR_LO_ENG_PR_1_L3 = (real_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 1);
  chartInstance->c50_IN_DEF_SD_LO_ENG_PR_1_L4 = (real_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 2);
  chartInstance->c50_IN_DEF_AL_LO_TC_A_PR_L1 = (real_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 3);
  chartInstance->c50_IN_DEF_AL_EX_TEMP_D1 = (real_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 4);
  chartInstance->c50_IN_DEF_AL_HT_JACKET_PR_L1 = (real_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 5);
  chartInstance->c50_IN_DEF_LR_HT_JACKET_PR_L2 = (real_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 6);
  chartInstance->c50_IN_DEF_AL_LT_CAC_PR_L1 = (real_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 7);
  chartInstance->c50_IN_IF_LO_PR_ENG_IN_MIN_AL_REF = (real_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 8);
  chartInstance->c50_IN_IF_LO_PR_ENG_IN_MIN_SD_REF = (real32_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 9);
  chartInstance->c50_IN_IF_LO_PR_TC_IN_MIN_AL_REF = (real32_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 10);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c50_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(1223553055U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(801509878U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(2582485702U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(1555028399U);
}

mxArray *sf_c50_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c50_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_LDEF_AL_LO_ENG_PR_1_L2");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c50_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c50_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiDewcLAwAakOYCYiQECWKF8RiBmgdIQcRa4uAIQl1QWpILEi4uSPVOAdF5iLpi"
    "fWFrhmZeWDzbfggFhPhsW8xmRzOeEikOAggNl+iH+C0DSz4JFvwySfgEoP7M4PjG5JLMsNT7Z1C"
    "De1Tk0PimxODUnMy81PhhmLoweOP8pgfV7EPCfKJr/RFH85+zvF+YaFBLvHhRKNX8pUcVfDgT8x"
    "YfmLz6Iv1A8RB3/qFHoHwmi4kkIzT8gfklqbkF+UWKOc35pXklqUXymIcI/IMX48i0jWr5lhvJB"
    "bkstYcgvZkguQc4nBgTcx4TiPiaG1DJKw9WAwnD9YA8AbM833w=="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c50_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sRcRBj09TsVnX7qnqgAqPvB";
}

static void sf_opaque_initialize_c50_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c50_ECU_baseline_S((SFc50_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c50_ECU_baseline_S((SFc50_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c50_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c50_ECU_baseline_S((SFc50_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c50_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c50_ECU_baseline_S((SFc50_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c50_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c50_ECU_baseline_S((SFc50_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c50_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c50_ECU_baseline_S((SFc50_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c50_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c50_ECU_baseline_S((SFc50_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c50_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc50_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c50_ECU_baseline_S
      ((SFc50_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c50_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c50_ECU_baseline_S((SFc50_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c50_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c50_ECU_baseline_S((SFc50_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc50_ECU_baseline_S((SFc50_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c50_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c50_ECU_baseline_S((SFc50_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc50_ECU_baseline_S((SFc50_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c50_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [34] = {
    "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",
    ""
  };

  static char newstr [2453] = "";
  newstr[0] = '\0';
  for (i = 0; i < 34; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c50_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c50_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(4148366415U));
  ssSetChecksum1(S,(2655672650U));
  ssSetChecksum2(S,(141345741U));
  ssSetChecksum3(S,(2592952761U));
}

static void mdlRTW_c50_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c50_ECU_baseline_S(SimStruct *S)
{
  SFc50_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc50_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc50_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc50_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c50_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c50_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c50_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c50_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c50_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c50_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c50_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c50_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c50_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c50_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c50_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c50_ECU_baseline_S;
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
    chartInstance->c50_JITStateAnimation,
    chartInstance->c50_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c50_ECU_baseline_S(chartInstance);
}

void c50_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c50_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c50_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c50_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c50_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

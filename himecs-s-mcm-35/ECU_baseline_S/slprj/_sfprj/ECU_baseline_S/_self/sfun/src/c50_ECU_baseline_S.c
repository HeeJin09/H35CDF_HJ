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
    1944U);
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
  covrtSigUpdateFcn(chartInstance->c50_covrtInstance, 661U, (real_T)
                    *chartInstance->c50_IN_IF_LO_PR_TC_IN_MIN_AL_REF);
  covrtSigUpdateFcn(chartInstance->c50_covrtInstance, 660U, (real_T)
                    *chartInstance->c50_IN_IF_LO_PR_ENG_IN_MIN_SD_REF);
  covrtSigUpdateFcn(chartInstance->c50_covrtInstance, 659U,
                    *chartInstance->c50_IN_IF_LO_PR_ENG_IN_MIN_AL_REF);
  covrtSigUpdateFcn(chartInstance->c50_covrtInstance, 658U,
                    *chartInstance->c50_IN_DEF_AL_LT_CAC_PR_L1);
  covrtSigUpdateFcn(chartInstance->c50_covrtInstance, 657U,
                    *chartInstance->c50_IN_DEF_LR_HT_JACKET_PR_L2);
  covrtSigUpdateFcn(chartInstance->c50_covrtInstance, 656U,
                    *chartInstance->c50_IN_DEF_AL_HT_JACKET_PR_L1);
  covrtSigUpdateFcn(chartInstance->c50_covrtInstance, 655U,
                    *chartInstance->c50_IN_DEF_AL_EX_TEMP_D1);
  covrtSigUpdateFcn(chartInstance->c50_covrtInstance, 654U,
                    *chartInstance->c50_IN_DEF_AL_LO_TC_A_PR_L1);
  covrtSigUpdateFcn(chartInstance->c50_covrtInstance, 653U,
                    *chartInstance->c50_IN_DEF_SD_LO_ENG_PR_1_L4);
  covrtSigUpdateFcn(chartInstance->c50_covrtInstance, 652U,
                    *chartInstance->c50_IN_DEF_LR_LO_ENG_PR_1_L3);
  covrtSigUpdateFcn(chartInstance->c50_covrtInstance, 651U,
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
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2190451738U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(1049397000U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3132388737U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2232338672U);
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
  return "ssvWceC0NEFcDFs6rm6747G";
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
  ssSetChecksum0(S,(3256899576U));
  ssSetChecksum1(S,(3037827567U));
  ssSetChecksum2(S,(2422846535U));
  ssSetChecksum3(S,(2061775581U));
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

/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c49_ECU_baseline_S.h"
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
#define c49_IN_CONVERT                 (1U)
#define CALL_EVENT                     (-1)
#define c49_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c49_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c49_ECU_baseline_S(SFc49_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c49_ECU_baseline_S
  (SFc49_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c49_ECU_baseline_S(SFc49_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c49_ECU_baseline_S(SFc49_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c49_ECU_baseline_S
  (SFc49_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c49_ECU_baseline_S
  (SFc49_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c49_ECU_baseline_S(SFc49_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c49_ECU_baseline_S(SFc49_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c49_set_sim_state_side_effects_c49_ECU_baseline_S
  (SFc49_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c49_ECU_baseline_S(SFc49_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c49_ECU_baseline_S(SFc49_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c49_update_jit_animation_c49_ECU_baseline_S
  (SFc49_ECU_baseline_SInstanceStruct *chartInstance);
static void c49_do_animation_call_c49_ECU_baseline_S
  (SFc49_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c49_ECU_baseline_S
  (SFc49_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c49_ECU_baseline_S(SFc49_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c49_st);
static void initSimStructsc49_ECU_baseline_S(SFc49_ECU_baseline_SInstanceStruct *
  chartInstance);
static real_T c49_emlrt_marshallIn(SFc49_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c49_b_OUT_AI_LOAD, const char_T *c49_identifier);
static real_T c49_b_emlrt_marshallIn(SFc49_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c49_u, const emlrtMsgIdentifier *c49_parentId);
static uint8_T c49_c_emlrt_marshallIn(SFc49_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c49_b_is_active_c49_ECU_baseline_S, const
  char_T *c49_identifier);
static uint8_T c49_d_emlrt_marshallIn(SFc49_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c49_u, const emlrtMsgIdentifier *c49_parentId);
static uint32_T c49_e_emlrt_marshallIn(SFc49_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c49_b_is_CONVERT_GRU, const char_T
  *c49_identifier);
static uint32_T c49_f_emlrt_marshallIn(SFc49_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c49_u, const emlrtMsgIdentifier *c49_parentId);
static const mxArray *c49_g_emlrt_marshallIn(SFc49_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c49_b_setSimStateSideEffectsInfo, const char_T
  *c49_identifier);
static const mxArray *c49_h_emlrt_marshallIn(SFc49_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c49_u, const emlrtMsgIdentifier *c49_parentId);
static void c49_slStringInitializeDynamicBuffers
  (SFc49_ECU_baseline_SInstanceStruct *chartInstance);
static void c49_init_sf_message_store_memory(SFc49_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c49_chart_data_browse_helper(SFc49_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c49_ssIdNumber, const mxArray **c49_mxData, uint8_T
  *c49_isValueTooBig);
static void init_dsm_address_info(SFc49_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc49_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c49_ECU_baseline_S(SFc49_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c49_doSetSimStateSideEffects = 0U;
  chartInstance->c49_setSimStateSideEffectsInfo = NULL;
  chartInstance->c49_is_active_CONVERT_GRU = 0U;
  chartInstance->c49_is_CONVERT_GRU = c49_IN_NO_ACTIVE_CHILD;
  chartInstance->c49_temporalCounter_i1 = 0U;
  chartInstance->c49_is_active_c49_ECU_baseline_S = 0U;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    *chartInstance->c49_OUT_AI_LOAD = 0.0;
  }

  covrtSigUpdateFcn(chartInstance->c49_covrtInstance, 658U,
                    *chartInstance->c49_OUT_AI_LOAD);
}

static void initialize_params_c49_ECU_baseline_S
  (SFc49_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c49_ECU_baseline_S(SFc49_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c49_ECU_baseline_S(SFc49_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c49_ECU_baseline_S
  (SFc49_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c49_postfixPredicateTree[3] = { 0, 1, -3 };

  static const uint32_T c49_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c49_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c49_b_decisionTxtEndIdx = 0U;
  static const uint32_T c49_b_decisionTxtStartIdx = 0U;
  static const uint32_T c49_decisionTxtEndIdx = 0U;
  static const uint32_T c49_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c49_chart_data_browse_helper);
  chartInstance->c49_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c49_RuntimeVar,
    &chartInstance->c49_IsDebuggerActive,
    &chartInstance->c49_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c49_mlFcnLineNumber, &chartInstance->c49_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c49_covrtInstance, 2U, 1U, 3U,
    1958U);
  covrtChartInitFcn(chartInstance->c49_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c49_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c49_decisionTxtStartIdx, &c49_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c49_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c49_b_decisionTxtStartIdx,
                    &c49_b_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c49_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c49_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c49_covrtInstance, 2U, 2,
                    c49_transitionTxtStartIdx, c49_transitionTxtEndIdx, 3U,
                    c49_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c49_ECU_baseline_S
  (SFc49_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c49_RuntimeVar);
  sf_mex_destroy(&chartInstance->c49_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c49_covrtInstance);
}

static void enable_c49_ECU_baseline_S(SFc49_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c49_ECU_baseline_S(SFc49_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c49_set_sim_state_side_effects_c49_ECU_baseline_S
  (SFc49_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c49_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c49_is_CONVERT_GRU == c49_IN_CONVERT) && (sf_mex_sub
         (chartInstance->c49_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 3) == 0.0)) {
      chartInstance->c49_temporalCounter_i1 = 0U;
    }

    chartInstance->c49_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c49_ECU_baseline_S(SFc49_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c49_out;
  boolean_T c49_temp;
  c49_set_sim_state_side_effects_c49_ECU_baseline_S(chartInstance);
  chartInstance->c49_JITTransitionAnimation[0] = 0U;
  chartInstance->c49_JITTransitionAnimation[1] = 0U;
  chartInstance->c49_JITTransitionAnimation[2] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  if (chartInstance->c49_temporalCounter_i1 < 1U) {
    chartInstance->c49_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c49_temporalCounter_i1 + 1U);
  }

  chartInstance->c49_sfEvent = c49_event_Timer;
  if (chartInstance->c49_is_active_c49_ECU_baseline_S == 0U) {
    chartInstance->c49_is_active_c49_ECU_baseline_S = 1U;
    chartInstance->c49_is_active_CONVERT_GRU = 1U;
    chartInstance->c49_JITTransitionAnimation[0U] = 1U;
    chartInstance->c49_is_CONVERT_GRU = c49_IN_CONVERT;
    chartInstance->c49_temporalCounter_i1 = 0U;
    *chartInstance->c49_OUT_AI_LOAD = sECU_baseline_SLocalData.m_m_LAI_LOAD;
    covrtSigUpdateFcn(chartInstance->c49_covrtInstance, 658U,
                      *chartInstance->c49_OUT_AI_LOAD);
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 21U, 1.0, 0.0);
    c49_temp = covrtCondUpdateFcn(chartInstance->c49_covrtInstance, 5U, 2U, 0,
      (chartInstance->c49_sfEvent == c49_event_Timer) != 0U);
    if (c49_temp) {
      c49_temp = covrtCondUpdateFcn(chartInstance->c49_covrtInstance, 5U, 2U, 1,
        (chartInstance->c49_temporalCounter_i1 >= 1) != 0U);
    }

    c49_out = covrtTransitionDecUpdateFcn(chartInstance->c49_covrtInstance, 5U,
      2U, 0U, c49_temp != 0U);
    if (c49_out) {
      chartInstance->c49_JITTransitionAnimation[2U] = 1U;
      chartInstance->c49_JITTransitionAnimation[1U] = 1U;
      chartInstance->c49_is_CONVERT_GRU = c49_IN_NO_ACTIVE_CHILD;
      chartInstance->c49_is_CONVERT_GRU = c49_IN_CONVERT;
      chartInstance->c49_temporalCounter_i1 = 0U;
      *chartInstance->c49_OUT_AI_LOAD = sECU_baseline_SLocalData.m_m_LAI_LOAD;
      covrtSigUpdateFcn(chartInstance->c49_covrtInstance, 658U,
                        *chartInstance->c49_OUT_AI_LOAD);
    }
  }

  c49_update_jit_animation_c49_ECU_baseline_S(chartInstance);
  c49_do_animation_call_c49_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c49_ECU_baseline_S(SFc49_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c49_update_jit_animation_c49_ECU_baseline_S
  (SFc49_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c49_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c49_is_active_CONVERT_GRU == 1U);
  chartInstance->c49_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c49_is_CONVERT_GRU == c49_IN_CONVERT);
}

static void c49_do_animation_call_c49_ECU_baseline_S
  (SFc49_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c49_ECU_baseline_S
  (SFc49_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c49_b_y = NULL;
  const mxArray *c49_c_y = NULL;
  const mxArray *c49_d_y = NULL;
  const mxArray *c49_e_y = NULL;
  const mxArray *c49_f_y = NULL;
  const mxArray *c49_st;
  const mxArray *c49_y = NULL;
  c49_st = NULL;
  c49_st = NULL;
  c49_y = NULL;
  sf_mex_assign(&c49_y, sf_mex_createcellmatrix(5, 1), false);
  c49_b_y = NULL;
  sf_mex_assign(&c49_b_y, sf_mex_create("y", chartInstance->c49_OUT_AI_LOAD, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c49_y, 0, c49_b_y);
  c49_c_y = NULL;
  sf_mex_assign(&c49_c_y, sf_mex_create("y",
    &chartInstance->c49_is_active_c49_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c49_y, 1, c49_c_y);
  c49_d_y = NULL;
  sf_mex_assign(&c49_d_y, sf_mex_create("y",
    &chartInstance->c49_is_active_CONVERT_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c49_y, 2, c49_d_y);
  c49_e_y = NULL;
  sf_mex_assign(&c49_e_y, sf_mex_create("y", &chartInstance->c49_is_CONVERT_GRU,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c49_y, 3, c49_e_y);
  c49_f_y = NULL;
  sf_mex_assign(&c49_f_y, sf_mex_create("y",
    &chartInstance->c49_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c49_y, 4, c49_f_y);
  sf_mex_assign(&c49_st, c49_y, false);
  return c49_st;
}

static void set_sim_state_c49_ECU_baseline_S(SFc49_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c49_st)
{
  const mxArray *c49_u;
  c49_u = sf_mex_dup(c49_st);
  *chartInstance->c49_OUT_AI_LOAD = c49_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c49_u, 0)), "OUT_AI_LOAD");
  chartInstance->c49_is_active_c49_ECU_baseline_S = c49_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c49_u, 1)),
     "is_active_c49_ECU_baseline_S");
  chartInstance->c49_is_active_CONVERT_GRU = c49_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c49_u, 2)),
     "is_active_CONVERT_GRU");
  chartInstance->c49_is_CONVERT_GRU = c49_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c49_u, 3)), "is_CONVERT_GRU");
  chartInstance->c49_temporalCounter_i1 = c49_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c49_u, 4)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c49_setSimStateSideEffectsInfo,
                c49_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c49_u, 5)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c49_u);
  chartInstance->c49_doSetSimStateSideEffects = 1U;
  c49_update_jit_animation_c49_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c49_st);
}

static void initSimStructsc49_ECU_baseline_S(SFc49_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c49_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c49_nameCaptureInfo = NULL;
  c49_nameCaptureInfo = NULL;
  sf_mex_assign(&c49_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c49_nameCaptureInfo;
}

static real_T c49_emlrt_marshallIn(SFc49_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c49_b_OUT_AI_LOAD, const char_T *c49_identifier)
{
  emlrtMsgIdentifier c49_thisId;
  real_T c49_y;
  c49_thisId.fIdentifier = (const char_T *)c49_identifier;
  c49_thisId.fParent = NULL;
  c49_thisId.bParentIsCell = false;
  c49_y = c49_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c49_b_OUT_AI_LOAD),
    &c49_thisId);
  sf_mex_destroy(&c49_b_OUT_AI_LOAD);
  return c49_y;
}

static real_T c49_b_emlrt_marshallIn(SFc49_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c49_u, const emlrtMsgIdentifier *c49_parentId)
{
  real_T c49_d;
  real_T c49_y;
  (void)chartInstance;
  sf_mex_import(c49_parentId, sf_mex_dup(c49_u), &c49_d, 1, 0, 0U, 0, 0U, 0);
  c49_y = c49_d;
  sf_mex_destroy(&c49_u);
  return c49_y;
}

static uint8_T c49_c_emlrt_marshallIn(SFc49_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c49_b_is_active_c49_ECU_baseline_S, const
  char_T *c49_identifier)
{
  emlrtMsgIdentifier c49_thisId;
  uint8_T c49_y;
  c49_thisId.fIdentifier = (const char_T *)c49_identifier;
  c49_thisId.fParent = NULL;
  c49_thisId.bParentIsCell = false;
  c49_y = c49_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c49_b_is_active_c49_ECU_baseline_S), &c49_thisId);
  sf_mex_destroy(&c49_b_is_active_c49_ECU_baseline_S);
  return c49_y;
}

static uint8_T c49_d_emlrt_marshallIn(SFc49_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c49_u, const emlrtMsgIdentifier *c49_parentId)
{
  uint8_T c49_b_u;
  uint8_T c49_y;
  (void)chartInstance;
  sf_mex_import(c49_parentId, sf_mex_dup(c49_u), &c49_b_u, 1, 3, 0U, 0, 0U, 0);
  c49_y = c49_b_u;
  sf_mex_destroy(&c49_u);
  return c49_y;
}

static uint32_T c49_e_emlrt_marshallIn(SFc49_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c49_b_is_CONVERT_GRU, const char_T
  *c49_identifier)
{
  emlrtMsgIdentifier c49_thisId;
  uint32_T c49_y;
  c49_thisId.fIdentifier = (const char_T *)c49_identifier;
  c49_thisId.fParent = NULL;
  c49_thisId.bParentIsCell = false;
  c49_y = c49_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c49_b_is_CONVERT_GRU),
    &c49_thisId);
  sf_mex_destroy(&c49_b_is_CONVERT_GRU);
  return c49_y;
}

static uint32_T c49_f_emlrt_marshallIn(SFc49_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c49_u, const emlrtMsgIdentifier *c49_parentId)
{
  uint32_T c49_b_u;
  uint32_T c49_y;
  (void)chartInstance;
  sf_mex_import(c49_parentId, sf_mex_dup(c49_u), &c49_b_u, 1, 7, 0U, 0, 0U, 0);
  c49_y = c49_b_u;
  sf_mex_destroy(&c49_u);
  return c49_y;
}

static const mxArray *c49_g_emlrt_marshallIn(SFc49_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c49_b_setSimStateSideEffectsInfo, const char_T
  *c49_identifier)
{
  emlrtMsgIdentifier c49_thisId;
  const mxArray *c49_y = NULL;
  c49_y = NULL;
  c49_thisId.fIdentifier = (const char_T *)c49_identifier;
  c49_thisId.fParent = NULL;
  c49_thisId.bParentIsCell = false;
  sf_mex_assign(&c49_y, c49_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c49_b_setSimStateSideEffectsInfo), &c49_thisId), true);
  sf_mex_destroy(&c49_b_setSimStateSideEffectsInfo);
  return c49_y;
}

static const mxArray *c49_h_emlrt_marshallIn(SFc49_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c49_u, const emlrtMsgIdentifier *c49_parentId)
{
  const mxArray *c49_y = NULL;
  (void)chartInstance;
  (void)c49_parentId;
  c49_y = NULL;
  sf_mex_assign(&c49_y, sf_mex_duplicatearraysafe(&c49_u), true);
  sf_mex_destroy(&c49_u);
  return c49_y;
}

static void c49_slStringInitializeDynamicBuffers
  (SFc49_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c49_init_sf_message_store_memory(SFc49_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c49_chart_data_browse_helper(SFc49_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c49_ssIdNumber, const mxArray **c49_mxData, uint8_T
  *c49_isValueTooBig)
{
  real_T c49_d;
  *c49_mxData = NULL;
  *c49_mxData = NULL;
  *c49_isValueTooBig = 0U;
  if (c49_ssIdNumber == 62U) {
    c49_d = *chartInstance->c49_OUT_AI_LOAD;
    sf_mex_assign(c49_mxData, sf_mex_create("mxData", &c49_d, 0, 0U, 0U, 0U, 0),
                  false);
  }
}

static void init_dsm_address_info(SFc49_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc49_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c49_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 0))[0U];
  chartInstance->c49_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c49_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c49_OUT_AI_LOAD = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c49_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(1623896752U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(3971551440U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3500102250U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(943767661U);
}

mxArray *sf_c49_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c49_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_LAI_LOAD");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c49_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c49_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiDuYGVgYAPSHEDMxAABrFA+I5TNCBdngYsrAHFJZUEqSLy4KNkzBUjnJeaC+Ym"
    "lFZ55aflg8y0YEOazYTGfEcl8Tqg4BHywp0y/vwNIvwOSfhYs+rmR9AtA+f6hIfGOnvE+/o4uDL"
    "BwgtHku0fBgTL9EPsDCPhHBs0/IH5mcXxicklmWWp8sollvKtzaHxSYnFqTmZeanzw4PGfEli/B"
    "wH/iaL5TxTFf87+fmGuQSHx7kGhVPOXElX8RSgd8qH5iw/iLxQPUcc/ahT6R4KoeBJC8w+IX5Ka"
    "W5BflJjjnF+aV5JaFJ9piPAPSDG+cogRrRxihvJBbkstYcgvZkguQc4nBgTcx4TiPiaG1DJKw9X"
    "AgdLyDgDVij5w"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c49_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "snGf14JOpfeZCb9Q8XFlDe";
}

static void sf_opaque_initialize_c49_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c49_ECU_baseline_S((SFc49_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c49_ECU_baseline_S((SFc49_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c49_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c49_ECU_baseline_S((SFc49_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c49_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c49_ECU_baseline_S((SFc49_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c49_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c49_ECU_baseline_S((SFc49_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c49_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c49_ECU_baseline_S((SFc49_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c49_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c49_ECU_baseline_S((SFc49_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c49_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc49_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c49_ECU_baseline_S
      ((SFc49_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c49_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c49_ECU_baseline_S((SFc49_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c49_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c49_ECU_baseline_S((SFc49_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc49_ECU_baseline_S((SFc49_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c49_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c49_ECU_baseline_S((SFc49_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc49_ECU_baseline_S((SFc49_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c49_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [34] = {
    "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",
    ""
  };

  static char newstr [2457] = "";
  newstr[0] = '\0';
  for (i = 0; i < 34; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c49_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c49_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(1824102999U));
  ssSetChecksum1(S,(470025582U));
  ssSetChecksum2(S,(981199090U));
  ssSetChecksum3(S,(1478822213U));
}

static void mdlRTW_c49_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c49_ECU_baseline_S(SimStruct *S)
{
  SFc49_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc49_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc49_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc49_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c49_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c49_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c49_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c49_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c49_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c49_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c49_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c49_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c49_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c49_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c49_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c49_ECU_baseline_S;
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
    chartInstance->c49_JITStateAnimation,
    chartInstance->c49_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c49_ECU_baseline_S(chartInstance);
}

void c49_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c49_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c49_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c49_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c49_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

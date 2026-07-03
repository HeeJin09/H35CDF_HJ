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

  covrtSigUpdateFcn(chartInstance->c49_covrtInstance, 651U,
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
    1941U);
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
    covrtSigUpdateFcn(chartInstance->c49_covrtInstance, 651U,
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
      covrtSigUpdateFcn(chartInstance->c49_covrtInstance, 651U,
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
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(195000651U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(1435223545U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(2069083720U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2144909430U);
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
  return "seupuFtJmdZqTh6fZh1z52G";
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
  const char* encStrCodegen [31] = {
    "eNrtWc1vG0UUX4c00JZGUaVSDpVYRQouUiktlKqJSonj2MXIqaOsE0RBMuPdZ++Q3ZntzKwdV1y",
    "4ceTMif8AceDOP8ARCakXuCFx4ciRmd21a28ce8dJSRFY2mxmdn/zPvZ9zRsjV9ky5G9RXj8uG8",
    "aCvL8krzkj/p1JxrmhK56fN+4m4y/OG4ZNHWgDscJWCx8Yej8S+tuIIZ8b+j+CfNgBTr1QYEoqp",
    "EWzYzFpAQNiywUCyoQWXY790MNkvxwSW1HmH7nYdi2Xhp6zIRdETo14vaPoBqHYlhQ3MQNblAEc",
    "4TIatt2yh9qTtcBEt+iCvc9DX1tXHIQVBkpUvhV6AgcelA7ArhAukNQCnyKvJZCAojjQU7KSl1t",
    "9NPUDDyOSXdcu4hYE0joE7AaO/FsLhdReJqztIiY2wEUd4FW8H1GnBDJRx1y+3cQECcow8kq+V1",
    "SrZZR325MybkmX8HS/kZR3gwHaDygmQtMhrLLUc4mgpgeb0AzbmnQteBQqb9jD0AWm931bRdoBh",
    "tpQI3o8R9+odBAZ5cCXMmIF9mEPsYItbZeDoxc3pNNxC0lzhLpcRgsLkYorvM5wR9qGbqyrKPef",
    "KdaFfmz9fCZsRLfUAW27GtAt26SIPI/rYes0qEIHvIj+JhJoBmxMXwPMOXbqVFqHijaaESskWHp",
    "Cgi1S4uDsVtlJoaLE9kAmqQxw7Cs3AEeqecD6YKFpfhRyQf2iDDmb1WpGeoexFSKAtZANmXMMQ5",
    "iDZDiyK026DubKkSRaaklEUmZeIfbBmaAGb4Vks0vZvtSxbjJ7qivlCXpocNoyMAuIglxJWvce8",
    "sKMPPu8Lf1Hmscul1FWj67EKv+ZCWwj2wVHZU7swZaMs3KBrJ+Yq5RfkNJ2sOhtArcZDrJ6UigD",
    "uky6Skv1XgC7ZJ/QLikz6ltJ5TXBrgBk1ECMYNLekCmc9cqS+WxcM3hUj6K7bpGj9IyEh5rKNu4",
    "DkdlQyaqqBmRLryoRWSJLho6DtfBjWcQQjrmQiboXp/o476n6/QPjaf0+P6Z+vzhUvy8lY/vWaq",
    "NU3G00EQepVWhYxmC9G0PrvZxhP5AFZxzCPaXXv18dwufG0DWG7ml6Z+cm8zkn/8sluPUh3IUUn",
    "fkUbiHR2a+r+789+fmnL7978ukvf3z8yQ+z0O/zfWdBb7+1mIyv9OumQZTuHApkWezhcsoeLkd7",
    "hDAIy+JD33n4qO7ebj10bz5+9+370XpfnZnM75kUv/15U9Vq0omjmMDsipPs29QYhfF+ItLHEL8",
    "LU/RxdsieDOPP94+Hr62n7WGcvs6n9KXGtd16o1BpVGuFzUN2PDs/5vrx8DH97SnyXEnJcyWq5R",
    "tIRWxojI8Mz4d8y+tZ7PtSSr5LI/IVaw/2Sjv1xv2d3ROTa/lE5Jpmh4spuRZjuUYEOhl5Xj+mP",
    "K+uz5qXBKhiGHlFGqqatIFvDuWJnF7cfCEZK95AGJQbtjCOyB/j+Jsb4W/OgM5x9Xpj/STi3ax5",
    "b9Z89T/udHG5/6B8J1V3jsPl/mGccUry6dbT//b3J8VzI/X+0nMsR/o+677qWfP59fzk93Op9z+",
    "b18vfryTjb+RFm5+DLSyr4ox2oJPWRIGUGKNJ89qP5+pwMNy3T2Z3d6rG4dl6sk0Zna1SO9qQWy",
    "I6AkjNVoG0hXvEd7owRb6FI/xbJ87+nptcv3yfG7V3NY5OM8y7yHQZtN5bjtsPa7wVMNxBAq7me",
    "asWAKlF6t7oSX3nr+VXnJ7ct2F7Jdp9qhbrSv6N5XupebW1W8nffQvdM33UM5tghgQTLDDy8GNw",
    "zK4LxMTCxNwUDLfbwORks2dGx2ImqEbiCTC2trZ2O2JOtfdZzE4TbBRyMIULZsBoAEz0zLw6Aws",
    "FmFdBVZpvmNEaJpIM9pmOPnNeMZy0LJ3rZp2aqEOxEwkngDhKCHXWhCm7doh/c0iAuHXZAEm2gU",
    "RDUclfM2/fuSm5jZ+NMKg4v37u3JB9BVPq1dVUfFPj6Pit5dHumu2wtXpf75EZVPgDKhItOAVRG",
    "RH7iH3E/JT9/1IyVh0tdkr5cmlOL868lozvDc4Pii72nDEdzORxFVBr3NN+nMtNjotzE/JWlrhx",
    "NsH9ZejJeXFo32UrCSvOQZ2q/vkWCob4+dZ4tvznMtrViym7UuNks/tc5m3d79Hvw5WU3SUH9A/",
    "fKRDk9TiO29b96W2mzlkHjxggPr6ffhr1vjGmr5q1j9bFxKFd/ubqrdVj7R/+Bnm4K0E=",
    ""
  };

  static char newstr [2245] = "";
  newstr[0] = '\0';
  for (i = 0; i < 31; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c49_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c49_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(3781900768U));
  ssSetChecksum1(S,(2177750491U));
  ssSetChecksum2(S,(3629964207U));
  ssSetChecksum3(S,(3042662891U));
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

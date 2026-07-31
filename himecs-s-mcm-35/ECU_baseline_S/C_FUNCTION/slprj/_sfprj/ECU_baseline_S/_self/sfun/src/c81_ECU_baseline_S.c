/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c81_ECU_baseline_S.h"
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
#define c81_IN_CONV_CPU_TEMP           (1U)
#define CALL_EVENT                     (-1)
#define c81_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c81_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c81_ECU_baseline_S(SFc81_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c81_ECU_baseline_S
  (SFc81_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c81_ECU_baseline_S(SFc81_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c81_ECU_baseline_S(SFc81_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c81_ECU_baseline_S
  (SFc81_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c81_ECU_baseline_S
  (SFc81_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c81_ECU_baseline_S(SFc81_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c81_ECU_baseline_S(SFc81_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c81_set_sim_state_side_effects_c81_ECU_baseline_S
  (SFc81_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c81_ECU_baseline_S(SFc81_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c81_ECU_baseline_S(SFc81_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c81_update_jit_animation_c81_ECU_baseline_S
  (SFc81_ECU_baseline_SInstanceStruct *chartInstance);
static void c81_do_animation_call_c81_ECU_baseline_S
  (SFc81_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c81_ECU_baseline_S
  (SFc81_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c81_ECU_baseline_S(SFc81_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c81_st);
static void initSimStructsc81_ECU_baseline_S(SFc81_ECU_baseline_SInstanceStruct *
  chartInstance);
static uint8_T c81_emlrt_marshallIn(SFc81_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c81_b_is_active_c81_ECU_baseline_S, const
  char_T *c81_identifier);
static uint8_T c81_b_emlrt_marshallIn(SFc81_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c81_u, const emlrtMsgIdentifier *c81_parentId);
static uint32_T c81_c_emlrt_marshallIn(SFc81_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c81_b_is_CONV_TEMP, const char_T
  *c81_identifier);
static uint32_T c81_d_emlrt_marshallIn(SFc81_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c81_u, const emlrtMsgIdentifier *c81_parentId);
static const mxArray *c81_e_emlrt_marshallIn(SFc81_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c81_b_setSimStateSideEffectsInfo, const char_T
  *c81_identifier);
static const mxArray *c81_f_emlrt_marshallIn(SFc81_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c81_u, const emlrtMsgIdentifier *c81_parentId);
static void c81_slStringInitializeDynamicBuffers
  (SFc81_ECU_baseline_SInstanceStruct *chartInstance);
static void c81_init_sf_message_store_memory(SFc81_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c81_chart_data_browse_helper(SFc81_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c81_ssIdNumber, const mxArray **c81_mxData, uint8_T
  *c81_isValueTooBig);
static void init_dsm_address_info(SFc81_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc81_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c81_ECU_baseline_S(SFc81_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c81_doSetSimStateSideEffects = 0U;
  chartInstance->c81_setSimStateSideEffectsInfo = NULL;
  chartInstance->c81_is_active_CONV_TEMP = 0U;
  chartInstance->c81_is_CONV_TEMP = c81_IN_NO_ACTIVE_CHILD;
  chartInstance->c81_temporalCounter_i1 = 0U;
  chartInstance->c81_is_active_c81_ECU_baseline_S = 0U;
}

static void initialize_params_c81_ECU_baseline_S
  (SFc81_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c81_ECU_baseline_S(SFc81_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c81_ECU_baseline_S(SFc81_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c81_ECU_baseline_S
  (SFc81_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c81_postfixPredicateTree[3] = { 0, 1, -3 };

  static const uint32_T c81_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c81_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c81_b_decisionTxtEndIdx = 0U;
  static const uint32_T c81_b_decisionTxtStartIdx = 0U;
  static const uint32_T c81_decisionTxtEndIdx = 0U;
  static const uint32_T c81_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c81_chart_data_browse_helper);
  chartInstance->c81_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c81_RuntimeVar,
    &chartInstance->c81_IsDebuggerActive,
    &chartInstance->c81_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c81_mlFcnLineNumber, &chartInstance->c81_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c81_covrtInstance, 2U, 1U, 3U,
    1964U);
  covrtChartInitFcn(chartInstance->c81_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c81_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c81_decisionTxtStartIdx, &c81_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c81_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c81_b_decisionTxtStartIdx,
                    &c81_b_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c81_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c81_covrtInstance, 2U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c81_covrtInstance, 1U, 2,
                    c81_transitionTxtStartIdx, c81_transitionTxtEndIdx, 3U,
                    c81_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c81_ECU_baseline_S
  (SFc81_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c81_RuntimeVar);
  sf_mex_destroy(&chartInstance->c81_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c81_covrtInstance);
}

static void enable_c81_ECU_baseline_S(SFc81_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c81_ECU_baseline_S(SFc81_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c81_set_sim_state_side_effects_c81_ECU_baseline_S
  (SFc81_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c81_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c81_is_CONV_TEMP == c81_IN_CONV_CPU_TEMP) && (sf_mex_sub
         (chartInstance->c81_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 3) == 0.0)) {
      chartInstance->c81_temporalCounter_i1 = 0U;
    }

    chartInstance->c81_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c81_ECU_baseline_S(SFc81_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c81_out;
  boolean_T c81_temp;
  c81_set_sim_state_side_effects_c81_ECU_baseline_S(chartInstance);
  chartInstance->c81_JITTransitionAnimation[0] = 0U;
  chartInstance->c81_JITTransitionAnimation[1] = 0U;
  chartInstance->c81_JITTransitionAnimation[2] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c81_covrtInstance, 665U,
                    *chartInstance->c81_IN_ACM_FAN_CTRL_HYS);
  covrtSigUpdateFcn(chartInstance->c81_covrtInstance, 664U,
                    *chartInstance->c81_IN_ACM_FAN_CTRL_LIM);
  covrtSigUpdateFcn(chartInstance->c81_covrtInstance, 663U,
                    *chartInstance->c81_IN_MCM_FAN_CTRL_HYS);
  covrtSigUpdateFcn(chartInstance->c81_covrtInstance, 662U,
                    *chartInstance->c81_IN_MCM_FAN_CTRL_LIM);
  covrtSigUpdateFcn(chartInstance->c81_covrtInstance, 661U, (real_T)
                    *chartInstance->c81_IN_FAN_CTRL_CPU_TEMP);
  covrtSigUpdateFcn(chartInstance->c81_covrtInstance, 660U,
                    *chartInstance->c81_IN_ESM_TEMP);
  covrtSigUpdateFcn(chartInstance->c81_covrtInstance, 659U,
                    *chartInstance->c81_IN_ACM_TEMP);
  covrtSigUpdateFcn(chartInstance->c81_covrtInstance, 658U,
                    *chartInstance->c81_IN_MCM_TEMP);
  if (chartInstance->c81_temporalCounter_i1 < 1U) {
    chartInstance->c81_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c81_temporalCounter_i1 + 1U);
  }

  chartInstance->c81_sfEvent = c81_event_Timer;
  if (chartInstance->c81_is_active_c81_ECU_baseline_S == 0U) {
    chartInstance->c81_is_active_c81_ECU_baseline_S = 1U;
    chartInstance->c81_is_active_CONV_TEMP = 1U;
    chartInstance->c81_JITTransitionAnimation[0U] = 1U;
    chartInstance->c81_is_CONV_TEMP = c81_IN_CONV_CPU_TEMP;
    chartInstance->c81_temporalCounter_i1 = 0U;
    sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_TEMP =
      *chartInstance->c81_IN_MCM_TEMP / 10.0;
    sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_TEMP =
      *chartInstance->c81_IN_ACM_TEMP / 10.0;
    sECU_baseline_SLocalData.m_m_LMEM_ESM_CPU_TEMP =
      *chartInstance->c81_IN_ESM_TEMP / 10.0;
    sECU_baseline_SLocalData.m_m_LMEM_EN_FAN_CTRL_CPU_TEMP =
      *chartInstance->c81_IN_FAN_CTRL_CPU_TEMP;
    sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_FAN_CTRL_LIM =
      *chartInstance->c81_IN_MCM_FAN_CTRL_LIM;
    sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_FAN_CTRL_HYS =
      *chartInstance->c81_IN_MCM_FAN_CTRL_HYS;
    sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_FAN_CTRL_LIM =
      *chartInstance->c81_IN_ACM_FAN_CTRL_LIM;
    sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_FAN_CTRL_HYS =
      *chartInstance->c81_IN_ACM_FAN_CTRL_HYS;
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 292U, 1.0, 0.0);
    c81_temp = covrtCondUpdateFcn(chartInstance->c81_covrtInstance, 5U, 1U, 0,
      (chartInstance->c81_sfEvent == c81_event_Timer) != 0U);
    if (c81_temp) {
      c81_temp = covrtCondUpdateFcn(chartInstance->c81_covrtInstance, 5U, 1U, 1,
        (chartInstance->c81_temporalCounter_i1 >= 1) != 0U);
    }

    c81_out = covrtTransitionDecUpdateFcn(chartInstance->c81_covrtInstance, 5U,
      1U, 0U, c81_temp != 0U);
    if (c81_out) {
      chartInstance->c81_JITTransitionAnimation[1U] = 1U;
      chartInstance->c81_JITTransitionAnimation[2U] = 1U;
      chartInstance->c81_is_CONV_TEMP = c81_IN_NO_ACTIVE_CHILD;
      chartInstance->c81_is_CONV_TEMP = c81_IN_CONV_CPU_TEMP;
      chartInstance->c81_temporalCounter_i1 = 0U;
      sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_TEMP =
        *chartInstance->c81_IN_MCM_TEMP / 10.0;
      sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_TEMP =
        *chartInstance->c81_IN_ACM_TEMP / 10.0;
      sECU_baseline_SLocalData.m_m_LMEM_ESM_CPU_TEMP =
        *chartInstance->c81_IN_ESM_TEMP / 10.0;
      sECU_baseline_SLocalData.m_m_LMEM_EN_FAN_CTRL_CPU_TEMP =
        *chartInstance->c81_IN_FAN_CTRL_CPU_TEMP;
      sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_FAN_CTRL_LIM =
        *chartInstance->c81_IN_MCM_FAN_CTRL_LIM;
      sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_FAN_CTRL_HYS =
        *chartInstance->c81_IN_MCM_FAN_CTRL_HYS;
      sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_FAN_CTRL_LIM =
        *chartInstance->c81_IN_ACM_FAN_CTRL_LIM;
      sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_FAN_CTRL_HYS =
        *chartInstance->c81_IN_ACM_FAN_CTRL_HYS;
    }
  }

  c81_update_jit_animation_c81_ECU_baseline_S(chartInstance);
  c81_do_animation_call_c81_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c81_ECU_baseline_S(SFc81_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c81_update_jit_animation_c81_ECU_baseline_S
  (SFc81_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c81_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c81_is_active_CONV_TEMP == 1U);
  chartInstance->c81_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c81_is_CONV_TEMP == c81_IN_CONV_CPU_TEMP);
}

static void c81_do_animation_call_c81_ECU_baseline_S
  (SFc81_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c81_ECU_baseline_S
  (SFc81_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c81_b_y = NULL;
  const mxArray *c81_c_y = NULL;
  const mxArray *c81_d_y = NULL;
  const mxArray *c81_e_y = NULL;
  const mxArray *c81_st;
  const mxArray *c81_y = NULL;
  c81_st = NULL;
  c81_st = NULL;
  c81_y = NULL;
  sf_mex_assign(&c81_y, sf_mex_createcellmatrix(4, 1), false);
  c81_b_y = NULL;
  sf_mex_assign(&c81_b_y, sf_mex_create("y",
    &chartInstance->c81_is_active_c81_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c81_y, 0, c81_b_y);
  c81_c_y = NULL;
  sf_mex_assign(&c81_c_y, sf_mex_create("y",
    &chartInstance->c81_is_active_CONV_TEMP, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c81_y, 1, c81_c_y);
  c81_d_y = NULL;
  sf_mex_assign(&c81_d_y, sf_mex_create("y", &chartInstance->c81_is_CONV_TEMP, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c81_y, 2, c81_d_y);
  c81_e_y = NULL;
  sf_mex_assign(&c81_e_y, sf_mex_create("y",
    &chartInstance->c81_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c81_y, 3, c81_e_y);
  sf_mex_assign(&c81_st, c81_y, false);
  return c81_st;
}

static void set_sim_state_c81_ECU_baseline_S(SFc81_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c81_st)
{
  const mxArray *c81_u;
  c81_u = sf_mex_dup(c81_st);
  chartInstance->c81_is_active_c81_ECU_baseline_S = c81_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c81_u, 0)),
     "is_active_c81_ECU_baseline_S");
  chartInstance->c81_is_active_CONV_TEMP = c81_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c81_u, 1)), "is_active_CONV_TEMP");
  chartInstance->c81_is_CONV_TEMP = c81_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c81_u, 2)), "is_CONV_TEMP");
  chartInstance->c81_temporalCounter_i1 = c81_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c81_u, 3)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c81_setSimStateSideEffectsInfo,
                c81_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c81_u, 4)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c81_u);
  chartInstance->c81_doSetSimStateSideEffects = 1U;
  c81_update_jit_animation_c81_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c81_st);
}

static void initSimStructsc81_ECU_baseline_S(SFc81_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c81_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c81_nameCaptureInfo = NULL;
  c81_nameCaptureInfo = NULL;
  sf_mex_assign(&c81_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c81_nameCaptureInfo;
}

static uint8_T c81_emlrt_marshallIn(SFc81_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c81_b_is_active_c81_ECU_baseline_S, const
  char_T *c81_identifier)
{
  emlrtMsgIdentifier c81_thisId;
  uint8_T c81_y;
  c81_thisId.fIdentifier = (const char_T *)c81_identifier;
  c81_thisId.fParent = NULL;
  c81_thisId.bParentIsCell = false;
  c81_y = c81_b_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c81_b_is_active_c81_ECU_baseline_S), &c81_thisId);
  sf_mex_destroy(&c81_b_is_active_c81_ECU_baseline_S);
  return c81_y;
}

static uint8_T c81_b_emlrt_marshallIn(SFc81_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c81_u, const emlrtMsgIdentifier *c81_parentId)
{
  uint8_T c81_b_u;
  uint8_T c81_y;
  (void)chartInstance;
  sf_mex_import(c81_parentId, sf_mex_dup(c81_u), &c81_b_u, 1, 3, 0U, 0, 0U, 0);
  c81_y = c81_b_u;
  sf_mex_destroy(&c81_u);
  return c81_y;
}

static uint32_T c81_c_emlrt_marshallIn(SFc81_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c81_b_is_CONV_TEMP, const char_T
  *c81_identifier)
{
  emlrtMsgIdentifier c81_thisId;
  uint32_T c81_y;
  c81_thisId.fIdentifier = (const char_T *)c81_identifier;
  c81_thisId.fParent = NULL;
  c81_thisId.bParentIsCell = false;
  c81_y = c81_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c81_b_is_CONV_TEMP),
    &c81_thisId);
  sf_mex_destroy(&c81_b_is_CONV_TEMP);
  return c81_y;
}

static uint32_T c81_d_emlrt_marshallIn(SFc81_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c81_u, const emlrtMsgIdentifier *c81_parentId)
{
  uint32_T c81_b_u;
  uint32_T c81_y;
  (void)chartInstance;
  sf_mex_import(c81_parentId, sf_mex_dup(c81_u), &c81_b_u, 1, 7, 0U, 0, 0U, 0);
  c81_y = c81_b_u;
  sf_mex_destroy(&c81_u);
  return c81_y;
}

static const mxArray *c81_e_emlrt_marshallIn(SFc81_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c81_b_setSimStateSideEffectsInfo, const char_T
  *c81_identifier)
{
  emlrtMsgIdentifier c81_thisId;
  const mxArray *c81_y = NULL;
  c81_y = NULL;
  c81_thisId.fIdentifier = (const char_T *)c81_identifier;
  c81_thisId.fParent = NULL;
  c81_thisId.bParentIsCell = false;
  sf_mex_assign(&c81_y, c81_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c81_b_setSimStateSideEffectsInfo), &c81_thisId), true);
  sf_mex_destroy(&c81_b_setSimStateSideEffectsInfo);
  return c81_y;
}

static const mxArray *c81_f_emlrt_marshallIn(SFc81_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c81_u, const emlrtMsgIdentifier *c81_parentId)
{
  const mxArray *c81_y = NULL;
  (void)chartInstance;
  (void)c81_parentId;
  c81_y = NULL;
  sf_mex_assign(&c81_y, sf_mex_duplicatearraysafe(&c81_u), true);
  sf_mex_destroy(&c81_u);
  return c81_y;
}

static void c81_slStringInitializeDynamicBuffers
  (SFc81_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c81_init_sf_message_store_memory(SFc81_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c81_chart_data_browse_helper(SFc81_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c81_ssIdNumber, const mxArray **c81_mxData, uint8_T
  *c81_isValueTooBig)
{
  real_T c81_d;
  real_T c81_d1;
  real_T c81_d2;
  real_T c81_d3;
  real_T c81_d4;
  real_T c81_d5;
  real_T c81_d6;
  boolean_T c81_b;
  *c81_mxData = NULL;
  *c81_mxData = NULL;
  *c81_isValueTooBig = 0U;
  switch (c81_ssIdNumber) {
   case 294U:
    c81_d = *chartInstance->c81_IN_MCM_TEMP;
    sf_mex_assign(c81_mxData, sf_mex_create("mxData", &c81_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 295U:
    c81_d1 = *chartInstance->c81_IN_ACM_TEMP;
    sf_mex_assign(c81_mxData, sf_mex_create("mxData", &c81_d1, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 296U:
    c81_d2 = *chartInstance->c81_IN_ESM_TEMP;
    sf_mex_assign(c81_mxData, sf_mex_create("mxData", &c81_d2, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 297U:
    c81_b = *chartInstance->c81_IN_FAN_CTRL_CPU_TEMP;
    sf_mex_assign(c81_mxData, sf_mex_create("mxData", &c81_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 298U:
    c81_d3 = *chartInstance->c81_IN_MCM_FAN_CTRL_LIM;
    sf_mex_assign(c81_mxData, sf_mex_create("mxData", &c81_d3, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 299U:
    c81_d4 = *chartInstance->c81_IN_MCM_FAN_CTRL_HYS;
    sf_mex_assign(c81_mxData, sf_mex_create("mxData", &c81_d4, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 300U:
    c81_d5 = *chartInstance->c81_IN_ACM_FAN_CTRL_LIM;
    sf_mex_assign(c81_mxData, sf_mex_create("mxData", &c81_d5, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 301U:
    c81_d6 = *chartInstance->c81_IN_ACM_FAN_CTRL_HYS;
    sf_mex_assign(c81_mxData, sf_mex_create("mxData", &c81_d6, 0, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void init_dsm_address_info(SFc81_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc81_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c81_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 8))[0U];
  chartInstance->c81_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c81_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c81_IN_MCM_TEMP = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c81_IN_ACM_TEMP = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c81_IN_ESM_TEMP = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 2);
  chartInstance->c81_IN_FAN_CTRL_CPU_TEMP = (boolean_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 3);
  chartInstance->c81_IN_MCM_FAN_CTRL_LIM = (real_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 4);
  chartInstance->c81_IN_MCM_FAN_CTRL_HYS = (real_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 5);
  chartInstance->c81_IN_ACM_FAN_CTRL_LIM = (real_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 6);
  chartInstance->c81_IN_ACM_FAN_CTRL_HYS = (real_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 7);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c81_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(1868217890U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(2325871639U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(228330743U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(1519534525U);
}

mxArray *sf_c81_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c81_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_LMEM_MCM_CPU_TEMP");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c81_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c81_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiDewcLAwAakOYCYiQECWKF8RiBmgdIQcRa4uAIQl1QWpILEi4uSPVOAdF5iLpi"
    "fWFrhmZeWDzbfggFhPhsW8xmRzOeEikOAggNl+iH+C0DSz4JFvwySfgEoP7M4PjG5JLMsNT7Zwj"
    "De1Tk0PimxODUnMy81PhhmLoweQP+B9XsQ8J8wmv+EUfzn7O8XFh/i6hvAQD1/KVHFXw4E/MWD5"
    "i8eiL9QPEQd/6hR6J8P9sTEkxCaf0D8ktTcgvyixBzn/NK8ktSi+ExDhH9AivHlW0a0fMsM5YPc"
    "llrCkF/MkFyCnE8MCLiPCcV9TAypZZSGqwrF4QoA6z83HA=="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c81_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sfNNPhC24rf8ZaxTKaufDSC";
}

static void sf_opaque_initialize_c81_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c81_ECU_baseline_S((SFc81_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c81_ECU_baseline_S((SFc81_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c81_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c81_ECU_baseline_S((SFc81_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c81_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c81_ECU_baseline_S((SFc81_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c81_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c81_ECU_baseline_S((SFc81_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c81_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c81_ECU_baseline_S((SFc81_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c81_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c81_ECU_baseline_S((SFc81_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c81_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc81_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c81_ECU_baseline_S
      ((SFc81_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c81_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c81_ECU_baseline_S((SFc81_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c81_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c81_ECU_baseline_S((SFc81_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc81_ECU_baseline_S((SFc81_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c81_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c81_ECU_baseline_S((SFc81_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc81_ECU_baseline_S((SFc81_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c81_ECU_baseline_S_get_post_codegen_info(void)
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

static void mdlSetWorkWidths_c81_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c81_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(3036636711U));
  ssSetChecksum1(S,(2987141024U));
  ssSetChecksum2(S,(356010903U));
  ssSetChecksum3(S,(1819508624U));
}

static void mdlRTW_c81_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c81_ECU_baseline_S(SimStruct *S)
{
  SFc81_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc81_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc81_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc81_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c81_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c81_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c81_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c81_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c81_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c81_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c81_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c81_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c81_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c81_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c81_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c81_ECU_baseline_S;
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
    chartInstance->c81_JITStateAnimation,
    chartInstance->c81_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c81_ECU_baseline_S(chartInstance);
}

void c81_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c81_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c81_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c81_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c81_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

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
    1948U);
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
  covrtSigUpdateFcn(chartInstance->c81_covrtInstance, 658U,
                    *chartInstance->c81_IN_ACM_FAN_CTRL_HYS);
  covrtSigUpdateFcn(chartInstance->c81_covrtInstance, 657U,
                    *chartInstance->c81_IN_ACM_FAN_CTRL_LIM);
  covrtSigUpdateFcn(chartInstance->c81_covrtInstance, 656U,
                    *chartInstance->c81_IN_MCM_FAN_CTRL_HYS);
  covrtSigUpdateFcn(chartInstance->c81_covrtInstance, 655U,
                    *chartInstance->c81_IN_MCM_FAN_CTRL_LIM);
  covrtSigUpdateFcn(chartInstance->c81_covrtInstance, 654U, (real_T)
                    *chartInstance->c81_IN_FAN_CTRL_CPU_TEMP);
  covrtSigUpdateFcn(chartInstance->c81_covrtInstance, 653U,
                    *chartInstance->c81_IN_ESM_TEMP);
  covrtSigUpdateFcn(chartInstance->c81_covrtInstance, 652U,
                    *chartInstance->c81_IN_ACM_TEMP);
  covrtSigUpdateFcn(chartInstance->c81_covrtInstance, 651U,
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
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(3478660116U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(1762169847U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3997140538U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2802708666U);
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
  return "sMGNrt9bps91QSCX8R51rbE";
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
  const char* encStrCodegen [31] = {
    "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",
    ""
  };

  static char newstr [2229] = "";
  newstr[0] = '\0';
  for (i = 0; i < 31; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c81_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c81_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(1323437164U));
  ssSetChecksum1(S,(3483944692U));
  ssSetChecksum2(S,(549526066U));
  ssSetChecksum3(S,(1856417324U));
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

/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c31_ECU_baseline_S.h"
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
#define c31_IN_CONVER                  (1U)
#define CALL_EVENT                     (-1)
#define c31_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c31_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c31_ECU_baseline_S(SFc31_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c31_ECU_baseline_S
  (SFc31_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c31_ECU_baseline_S(SFc31_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c31_ECU_baseline_S(SFc31_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c31_ECU_baseline_S
  (SFc31_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c31_ECU_baseline_S
  (SFc31_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c31_ECU_baseline_S(SFc31_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c31_ECU_baseline_S(SFc31_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c31_set_sim_state_side_effects_c31_ECU_baseline_S
  (SFc31_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c31_ECU_baseline_S(SFc31_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c31_ECU_baseline_S(SFc31_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c31_update_jit_animation_c31_ECU_baseline_S
  (SFc31_ECU_baseline_SInstanceStruct *chartInstance);
static void c31_do_animation_call_c31_ECU_baseline_S
  (SFc31_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c31_ECU_baseline_S
  (SFc31_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c31_ECU_baseline_S(SFc31_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c31_st);
static void initSimStructsc31_ECU_baseline_S(SFc31_ECU_baseline_SInstanceStruct *
  chartInstance);
static boolean_T c31_emlrt_marshallIn(SFc31_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c31_b_SPEED_1_SF, const char_T *c31_identifier);
static boolean_T c31_b_emlrt_marshallIn(SFc31_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c31_u, const emlrtMsgIdentifier *c31_parentId);
static uint8_T c31_c_emlrt_marshallIn(SFc31_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c31_b_is_active_c31_ECU_baseline_S, const
  char_T *c31_identifier);
static uint8_T c31_d_emlrt_marshallIn(SFc31_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c31_u, const emlrtMsgIdentifier *c31_parentId);
static uint32_T c31_e_emlrt_marshallIn(SFc31_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c31_b_is_CONVER_GRU, const char_T
  *c31_identifier);
static uint32_T c31_f_emlrt_marshallIn(SFc31_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c31_u, const emlrtMsgIdentifier *c31_parentId);
static const mxArray *c31_g_emlrt_marshallIn(SFc31_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c31_b_setSimStateSideEffectsInfo, const char_T
  *c31_identifier);
static const mxArray *c31_h_emlrt_marshallIn(SFc31_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c31_u, const emlrtMsgIdentifier *c31_parentId);
static void c31_slStringInitializeDynamicBuffers
  (SFc31_ECU_baseline_SInstanceStruct *chartInstance);
static void c31_init_sf_message_store_memory(SFc31_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c31_chart_data_browse_helper(SFc31_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c31_ssIdNumber, const mxArray **c31_mxData, uint8_T
  *c31_isValueTooBig);
static void init_dsm_address_info(SFc31_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc31_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c31_ECU_baseline_S(SFc31_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c31_doSetSimStateSideEffects = 0U;
  chartInstance->c31_setSimStateSideEffectsInfo = NULL;
  chartInstance->c31_is_active_CONVER_GRU = 0U;
  chartInstance->c31_is_CONVER_GRU = c31_IN_NO_ACTIVE_CHILD;
  chartInstance->c31_temporalCounter_i1 = 0U;
  chartInstance->c31_is_active_c31_ECU_baseline_S = 0U;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    *chartInstance->c31_SPEED_1_SF = false;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 2) == 0) {
    *chartInstance->c31_SPEED_2_SF = false;
  }

  covrtSigUpdateFcn(chartInstance->c31_covrtInstance, 651U, (real_T)
                    *chartInstance->c31_SPEED_1_SF);
  covrtSigUpdateFcn(chartInstance->c31_covrtInstance, 652U, (real_T)
                    *chartInstance->c31_SPEED_2_SF);
}

static void initialize_params_c31_ECU_baseline_S
  (SFc31_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c31_ECU_baseline_S(SFc31_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c31_ECU_baseline_S(SFc31_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c31_ECU_baseline_S
  (SFc31_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c31_postfixPredicateTree[3] = { 0, 1, -3 };

  static const uint32_T c31_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c31_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c31_b_decisionTxtEndIdx = 0U;
  static const uint32_T c31_b_decisionTxtStartIdx = 0U;
  static const uint32_T c31_decisionTxtEndIdx = 0U;
  static const uint32_T c31_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c31_chart_data_browse_helper);
  chartInstance->c31_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c31_RuntimeVar,
    &chartInstance->c31_IsDebuggerActive,
    &chartInstance->c31_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c31_mlFcnLineNumber, &chartInstance->c31_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c31_covrtInstance, 2U, 1U, 3U,
    1934U);
  covrtChartInitFcn(chartInstance->c31_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c31_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c31_decisionTxtStartIdx, &c31_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c31_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c31_b_decisionTxtStartIdx,
                    &c31_b_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c31_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c31_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c31_covrtInstance, 2U, 2,
                    c31_transitionTxtStartIdx, c31_transitionTxtEndIdx, 3U,
                    c31_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c31_ECU_baseline_S
  (SFc31_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c31_RuntimeVar);
  sf_mex_destroy(&chartInstance->c31_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c31_covrtInstance);
}

static void enable_c31_ECU_baseline_S(SFc31_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c31_ECU_baseline_S(SFc31_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c31_set_sim_state_side_effects_c31_ECU_baseline_S
  (SFc31_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c31_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c31_is_CONVER_GRU == c31_IN_CONVER) && (sf_mex_sub
         (chartInstance->c31_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 3) == 0.0)) {
      chartInstance->c31_temporalCounter_i1 = 0U;
    }

    chartInstance->c31_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c31_ECU_baseline_S(SFc31_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c31_out;
  boolean_T c31_temp;
  c31_set_sim_state_side_effects_c31_ECU_baseline_S(chartInstance);
  chartInstance->c31_JITTransitionAnimation[0] = 0U;
  chartInstance->c31_JITTransitionAnimation[1] = 0U;
  chartInstance->c31_JITTransitionAnimation[2] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  if (chartInstance->c31_temporalCounter_i1 < 1U) {
    chartInstance->c31_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c31_temporalCounter_i1 + 1U);
  }

  chartInstance->c31_sfEvent = c31_event_Timer;
  if (chartInstance->c31_is_active_c31_ECU_baseline_S == 0U) {
    chartInstance->c31_is_active_c31_ECU_baseline_S = 1U;
    chartInstance->c31_is_active_CONVER_GRU = 1U;
    chartInstance->c31_JITTransitionAnimation[0U] = 1U;
    chartInstance->c31_is_CONVER_GRU = c31_IN_CONVER;
    chartInstance->c31_temporalCounter_i1 = 0U;
    *chartInstance->c31_SPEED_1_SF =
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 16U, 23, 12, 284U, (int32_T)AL_SPEED_1_SF, 0, 699)];
    covrtSigUpdateFcn(chartInstance->c31_covrtInstance, 651U, (real_T)
                      *chartInstance->c31_SPEED_1_SF);
    *chartInstance->c31_SPEED_2_SF =
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 16U, 64, 12, 284U, (int32_T)AL_SPEED_2_SF, 0, 699)];
    covrtSigUpdateFcn(chartInstance->c31_covrtInstance, 652U, (real_T)
                      *chartInstance->c31_SPEED_2_SF);
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 21U, 1.0, 0.0);
    c31_temp = covrtCondUpdateFcn(chartInstance->c31_covrtInstance, 5U, 2U, 0,
      (chartInstance->c31_sfEvent == c31_event_Timer) != 0U);
    if (c31_temp) {
      c31_temp = covrtCondUpdateFcn(chartInstance->c31_covrtInstance, 5U, 2U, 1,
        (chartInstance->c31_temporalCounter_i1 >= 1) != 0U);
    }

    c31_out = covrtTransitionDecUpdateFcn(chartInstance->c31_covrtInstance, 5U,
      2U, 0U, c31_temp != 0U);
    if (c31_out) {
      chartInstance->c31_JITTransitionAnimation[2U] = 1U;
      chartInstance->c31_JITTransitionAnimation[1U] = 1U;
      chartInstance->c31_is_CONVER_GRU = c31_IN_NO_ACTIVE_CHILD;
      chartInstance->c31_is_CONVER_GRU = c31_IN_CONVER;
      chartInstance->c31_temporalCounter_i1 = 0U;
      *chartInstance->c31_SPEED_1_SF =
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 16U, 23, 12, 284U, (int32_T)AL_SPEED_1_SF, 0, 699)];
      covrtSigUpdateFcn(chartInstance->c31_covrtInstance, 651U, (real_T)
                        *chartInstance->c31_SPEED_1_SF);
      *chartInstance->c31_SPEED_2_SF =
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 16U, 64, 12, 284U, (int32_T)AL_SPEED_2_SF, 0, 699)];
      covrtSigUpdateFcn(chartInstance->c31_covrtInstance, 652U, (real_T)
                        *chartInstance->c31_SPEED_2_SF);
    }
  }

  c31_update_jit_animation_c31_ECU_baseline_S(chartInstance);
  c31_do_animation_call_c31_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c31_ECU_baseline_S(SFc31_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c31_update_jit_animation_c31_ECU_baseline_S
  (SFc31_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c31_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c31_is_active_CONVER_GRU == 1U);
  chartInstance->c31_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c31_is_CONVER_GRU == c31_IN_CONVER);
}

static void c31_do_animation_call_c31_ECU_baseline_S
  (SFc31_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c31_ECU_baseline_S
  (SFc31_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c31_b_y = NULL;
  const mxArray *c31_c_y = NULL;
  const mxArray *c31_d_y = NULL;
  const mxArray *c31_e_y = NULL;
  const mxArray *c31_f_y = NULL;
  const mxArray *c31_g_y = NULL;
  const mxArray *c31_st;
  const mxArray *c31_y = NULL;
  c31_st = NULL;
  c31_st = NULL;
  c31_y = NULL;
  sf_mex_assign(&c31_y, sf_mex_createcellmatrix(6, 1), false);
  c31_b_y = NULL;
  sf_mex_assign(&c31_b_y, sf_mex_create("y", chartInstance->c31_SPEED_1_SF, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c31_y, 0, c31_b_y);
  c31_c_y = NULL;
  sf_mex_assign(&c31_c_y, sf_mex_create("y", chartInstance->c31_SPEED_2_SF, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c31_y, 1, c31_c_y);
  c31_d_y = NULL;
  sf_mex_assign(&c31_d_y, sf_mex_create("y",
    &chartInstance->c31_is_active_c31_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c31_y, 2, c31_d_y);
  c31_e_y = NULL;
  sf_mex_assign(&c31_e_y, sf_mex_create("y",
    &chartInstance->c31_is_active_CONVER_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c31_y, 3, c31_e_y);
  c31_f_y = NULL;
  sf_mex_assign(&c31_f_y, sf_mex_create("y", &chartInstance->c31_is_CONVER_GRU,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c31_y, 4, c31_f_y);
  c31_g_y = NULL;
  sf_mex_assign(&c31_g_y, sf_mex_create("y",
    &chartInstance->c31_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c31_y, 5, c31_g_y);
  sf_mex_assign(&c31_st, c31_y, false);
  return c31_st;
}

static void set_sim_state_c31_ECU_baseline_S(SFc31_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c31_st)
{
  const mxArray *c31_u;
  c31_u = sf_mex_dup(c31_st);
  *chartInstance->c31_SPEED_1_SF = c31_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c31_u, 0)), "SPEED_1_SF");
  *chartInstance->c31_SPEED_2_SF = c31_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c31_u, 1)), "SPEED_2_SF");
  chartInstance->c31_is_active_c31_ECU_baseline_S = c31_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c31_u, 2)),
     "is_active_c31_ECU_baseline_S");
  chartInstance->c31_is_active_CONVER_GRU = c31_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c31_u, 3)), "is_active_CONVER_GRU");
  chartInstance->c31_is_CONVER_GRU = c31_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c31_u, 4)), "is_CONVER_GRU");
  chartInstance->c31_temporalCounter_i1 = c31_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c31_u, 5)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c31_setSimStateSideEffectsInfo,
                c31_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c31_u, 6)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c31_u);
  chartInstance->c31_doSetSimStateSideEffects = 1U;
  c31_update_jit_animation_c31_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c31_st);
}

static void initSimStructsc31_ECU_baseline_S(SFc31_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c31_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c31_nameCaptureInfo = NULL;
  c31_nameCaptureInfo = NULL;
  sf_mex_assign(&c31_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c31_nameCaptureInfo;
}

static boolean_T c31_emlrt_marshallIn(SFc31_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c31_b_SPEED_1_SF, const char_T *c31_identifier)
{
  emlrtMsgIdentifier c31_thisId;
  boolean_T c31_y;
  c31_thisId.fIdentifier = (const char_T *)c31_identifier;
  c31_thisId.fParent = NULL;
  c31_thisId.bParentIsCell = false;
  c31_y = c31_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c31_b_SPEED_1_SF),
    &c31_thisId);
  sf_mex_destroy(&c31_b_SPEED_1_SF);
  return c31_y;
}

static boolean_T c31_b_emlrt_marshallIn(SFc31_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c31_u, const emlrtMsgIdentifier *c31_parentId)
{
  boolean_T c31_b;
  boolean_T c31_y;
  (void)chartInstance;
  sf_mex_import(c31_parentId, sf_mex_dup(c31_u), &c31_b, 1, 11, 0U, 0, 0U, 0);
  c31_y = c31_b;
  sf_mex_destroy(&c31_u);
  return c31_y;
}

static uint8_T c31_c_emlrt_marshallIn(SFc31_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c31_b_is_active_c31_ECU_baseline_S, const
  char_T *c31_identifier)
{
  emlrtMsgIdentifier c31_thisId;
  uint8_T c31_y;
  c31_thisId.fIdentifier = (const char_T *)c31_identifier;
  c31_thisId.fParent = NULL;
  c31_thisId.bParentIsCell = false;
  c31_y = c31_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c31_b_is_active_c31_ECU_baseline_S), &c31_thisId);
  sf_mex_destroy(&c31_b_is_active_c31_ECU_baseline_S);
  return c31_y;
}

static uint8_T c31_d_emlrt_marshallIn(SFc31_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c31_u, const emlrtMsgIdentifier *c31_parentId)
{
  uint8_T c31_b_u;
  uint8_T c31_y;
  (void)chartInstance;
  sf_mex_import(c31_parentId, sf_mex_dup(c31_u), &c31_b_u, 1, 3, 0U, 0, 0U, 0);
  c31_y = c31_b_u;
  sf_mex_destroy(&c31_u);
  return c31_y;
}

static uint32_T c31_e_emlrt_marshallIn(SFc31_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c31_b_is_CONVER_GRU, const char_T
  *c31_identifier)
{
  emlrtMsgIdentifier c31_thisId;
  uint32_T c31_y;
  c31_thisId.fIdentifier = (const char_T *)c31_identifier;
  c31_thisId.fParent = NULL;
  c31_thisId.bParentIsCell = false;
  c31_y = c31_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c31_b_is_CONVER_GRU),
    &c31_thisId);
  sf_mex_destroy(&c31_b_is_CONVER_GRU);
  return c31_y;
}

static uint32_T c31_f_emlrt_marshallIn(SFc31_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c31_u, const emlrtMsgIdentifier *c31_parentId)
{
  uint32_T c31_b_u;
  uint32_T c31_y;
  (void)chartInstance;
  sf_mex_import(c31_parentId, sf_mex_dup(c31_u), &c31_b_u, 1, 7, 0U, 0, 0U, 0);
  c31_y = c31_b_u;
  sf_mex_destroy(&c31_u);
  return c31_y;
}

static const mxArray *c31_g_emlrt_marshallIn(SFc31_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c31_b_setSimStateSideEffectsInfo, const char_T
  *c31_identifier)
{
  emlrtMsgIdentifier c31_thisId;
  const mxArray *c31_y = NULL;
  c31_y = NULL;
  c31_thisId.fIdentifier = (const char_T *)c31_identifier;
  c31_thisId.fParent = NULL;
  c31_thisId.bParentIsCell = false;
  sf_mex_assign(&c31_y, c31_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c31_b_setSimStateSideEffectsInfo), &c31_thisId), true);
  sf_mex_destroy(&c31_b_setSimStateSideEffectsInfo);
  return c31_y;
}

static const mxArray *c31_h_emlrt_marshallIn(SFc31_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c31_u, const emlrtMsgIdentifier *c31_parentId)
{
  const mxArray *c31_y = NULL;
  (void)chartInstance;
  (void)c31_parentId;
  c31_y = NULL;
  sf_mex_assign(&c31_y, sf_mex_duplicatearraysafe(&c31_u), true);
  sf_mex_destroy(&c31_u);
  return c31_y;
}

static void c31_slStringInitializeDynamicBuffers
  (SFc31_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c31_init_sf_message_store_memory(SFc31_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c31_chart_data_browse_helper(SFc31_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c31_ssIdNumber, const mxArray **c31_mxData, uint8_T
  *c31_isValueTooBig)
{
  boolean_T c31_b;
  boolean_T c31_b1;
  *c31_mxData = NULL;
  *c31_mxData = NULL;
  *c31_isValueTooBig = 0U;
  switch (c31_ssIdNumber) {
   case 23U:
    c31_b = *chartInstance->c31_SPEED_1_SF;
    sf_mex_assign(c31_mxData, sf_mex_create("mxData", &c31_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 27U:
    c31_b1 = *chartInstance->c31_SPEED_2_SF;
    sf_mex_assign(c31_mxData, sf_mex_create("mxData", &c31_b1, 11, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void init_dsm_address_info(SFc31_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc31_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c31_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 0))[0U];
  chartInstance->c31_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c31_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c31_SPEED_1_SF = (boolean_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c31_SPEED_2_SF = (boolean_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 2);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c31_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(1431562493U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(117898339U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(877680012U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(3793898597U);
}

mxArray *sf_c31_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c31_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_LMEM_AL_CODE");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c31_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c31_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiCOYGNgACIGDiBmYoAAViifkQEixwgXZ4GLKwBxSWVBKki8uCjZMwVI5yXmgvm"
    "JpRWeeWn5YPMtGBDms2ExnxHJfE6oOAR8sKdMv7kDSL8Dkn4WLPq5kPQLQPnBAa6uLvGG8cFuEH"
    "E+BgQ9cP6xptA/RlT2j4IDZfoh9gcQ8I8Mmn9A/Mzi+MTkksyy1PhkY8N4V+fQ+KTE4tSczLzU+"
    "ODB4z8lsH4PAv4TQfOfCIr/nP39wlyD4t2DQqnnLyWq+ItQOuRF8xcvxF8oHqKOf9Qo9I8EUfEk"
    "hOYfEL8kNbcgvygxxzm/NK8ktSg+0xApfzHiL1cZ0cpVZigf5LbUEob8YobkEuR8YkDAfUwo7mN"
    "iSC2jNFwNHCgt7wDHxENH"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c31_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "shlz1ej4Xr38cQ2GNLaAKUC";
}

static void sf_opaque_initialize_c31_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c31_ECU_baseline_S((SFc31_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c31_ECU_baseline_S((SFc31_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c31_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c31_ECU_baseline_S((SFc31_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c31_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c31_ECU_baseline_S((SFc31_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c31_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c31_ECU_baseline_S((SFc31_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c31_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c31_ECU_baseline_S((SFc31_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c31_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c31_ECU_baseline_S((SFc31_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c31_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc31_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c31_ECU_baseline_S
      ((SFc31_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c31_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c31_ECU_baseline_S((SFc31_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c31_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c31_ECU_baseline_S((SFc31_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc31_ECU_baseline_S((SFc31_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c31_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c31_ECU_baseline_S((SFc31_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc31_ECU_baseline_S((SFc31_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c31_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [35] = {
    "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",
    "n/gKf9Ec3",
    ""
  };

  static char newstr [2485] = "";
  newstr[0] = '\0';
  for (i = 0; i < 35; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c31_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c31_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(2559758440U));
  ssSetChecksum1(S,(3795238217U));
  ssSetChecksum2(S,(1233358392U));
  ssSetChecksum3(S,(3535927616U));
}

static void mdlRTW_c31_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c31_ECU_baseline_S(SimStruct *S)
{
  SFc31_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc31_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc31_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc31_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c31_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c31_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c31_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c31_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c31_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c31_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c31_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c31_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c31_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c31_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c31_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c31_ECU_baseline_S;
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
    chartInstance->c31_JITStateAnimation,
    chartInstance->c31_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c31_ECU_baseline_S(chartInstance);
}

void c31_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c31_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c31_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c31_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c31_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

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
    1935U);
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
    "qL6/yRzo=",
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

/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c99_ECU_baseline_S.h"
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
#define c99_IN_RUN                     (1U)
#define CALL_EVENT                     (-1)
#define c99_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c99_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c99_ECU_baseline_S(SFc99_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c99_ECU_baseline_S
  (SFc99_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c99_ECU_baseline_S(SFc99_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c99_ECU_baseline_S(SFc99_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c99_ECU_baseline_S
  (SFc99_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c99_ECU_baseline_S
  (SFc99_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c99_ECU_baseline_S(SFc99_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c99_ECU_baseline_S(SFc99_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c99_set_sim_state_side_effects_c99_ECU_baseline_S
  (SFc99_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c99_ECU_baseline_S(SFc99_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c99_ECU_baseline_S(SFc99_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c99_update_jit_animation_c99_ECU_baseline_S
  (SFc99_ECU_baseline_SInstanceStruct *chartInstance);
static void c99_do_animation_call_c99_ECU_baseline_S
  (SFc99_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c99_ECU_baseline_S
  (SFc99_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c99_ECU_baseline_S(SFc99_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c99_st);
static void c99_initialize_debuginfo_c99_ECU_baseline_S
  (SFc99_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc99_ECU_baseline_S(SFc99_ECU_baseline_SInstanceStruct *
  chartInstance);
static real_T c99_emlrt_marshallIn(SFc99_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c99_b_OUT_MS, const char_T *c99_identifier);
static real_T c99_b_emlrt_marshallIn(SFc99_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c99_u, const emlrtMsgIdentifier *c99_parentId);
static uint8_T c99_c_emlrt_marshallIn(SFc99_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c99_b_is_active_c99_ECU_baseline_S, const
  char_T *c99_identifier);
static uint8_T c99_d_emlrt_marshallIn(SFc99_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c99_u, const emlrtMsgIdentifier *c99_parentId);
static uint32_T c99_e_emlrt_marshallIn(SFc99_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c99_b_is_DURATON_MS, const char_T
  *c99_identifier);
static uint32_T c99_f_emlrt_marshallIn(SFc99_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c99_u, const emlrtMsgIdentifier *c99_parentId);
static const mxArray *c99_g_emlrt_marshallIn(SFc99_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c99_b_setSimStateSideEffectsInfo, const char_T
  *c99_identifier);
static const mxArray *c99_h_emlrt_marshallIn(SFc99_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c99_u, const emlrtMsgIdentifier *c99_parentId);
static void c99_slStringInitializeDynamicBuffers
  (SFc99_ECU_baseline_SInstanceStruct *chartInstance);
static void c99_init_sf_message_store_memory(SFc99_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c99_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c99_inData);
static void c99_i_emlrt_marshallIn(SFc99_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c99_u, const emlrtMsgIdentifier *c99_parentId,
  real_T c99_y[5000]);
static void c99_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c99_mxArrayInData, const char_T *c99_varName, void *c99_outData);
static void c99_chart_data_browse_helper(SFc99_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c99_ssIdNumber, const mxArray **c99_mxData, uint8_T
  *c99_isValueTooBig);
static void init_dsm_address_info(SFc99_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc99_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c99_ECU_baseline_S(SFc99_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c99_doSetSimStateSideEffects = 0U;
  chartInstance->c99_setSimStateSideEffectsInfo = NULL;
  chartInstance->c99_is_active_DURATON_MS = 0U;
  chartInstance->c99_is_DURATON_MS = c99_IN_NO_ACTIVE_CHILD;
  chartInstance->c99_temporalCounter_i1 = 0U;
  chartInstance->c99_is_active_c99_ECU_baseline_S = 0U;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    *chartInstance->c99_OUT_MS = 0.0;
  }

  covrtSigUpdateFcn(chartInstance->c99_covrtInstance, 652U,
                    *chartInstance->c99_OUT_MS);
  c99_initialize_debuginfo_c99_ECU_baseline_S(chartInstance);
}

static void initialize_params_c99_ECU_baseline_S
  (SFc99_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c99_ECU_baseline_S(SFc99_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c99_ECU_baseline_S(SFc99_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c99_ECU_baseline_S
  (SFc99_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c99_postfixPredicateTree[3] = { 0, 1, -3 };

  static const uint32_T c99_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c99_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c99_b_decisionTxtEndIdx = 0U;
  static const uint32_T c99_b_decisionTxtStartIdx = 0U;
  static const uint32_T c99_decisionTxtEndIdx = 0U;
  static const uint32_T c99_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c99_chart_data_browse_helper);
  chartInstance->c99_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c99_RuntimeVar,
    &chartInstance->c99_IsDebuggerActive,
    &chartInstance->c99_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c99_mlFcnLineNumber, &chartInstance->c99_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c99_covrtInstance, 2U, 1U, 3U,
    1933U);
  covrtChartInitFcn(chartInstance->c99_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c99_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c99_decisionTxtStartIdx, &c99_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c99_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c99_b_decisionTxtStartIdx,
                    &c99_b_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c99_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c99_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c99_covrtInstance, 2U, 2,
                    c99_transitionTxtStartIdx, c99_transitionTxtEndIdx, 3U,
                    c99_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c99_ECU_baseline_S
  (SFc99_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c99_RuntimeVar);
  sf_mex_destroy(&chartInstance->c99_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c99_covrtInstance);
}

static void enable_c99_ECU_baseline_S(SFc99_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c99_ECU_baseline_S(SFc99_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c99_set_sim_state_side_effects_c99_ECU_baseline_S
  (SFc99_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c99_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c99_is_DURATON_MS == c99_IN_RUN) && (sf_mex_sub
         (chartInstance->c99_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 3) == 0.0)) {
      chartInstance->c99_temporalCounter_i1 = 0U;
    }

    chartInstance->c99_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c99_ECU_baseline_S(SFc99_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c99_out;
  boolean_T c99_temp;
  c99_set_sim_state_side_effects_c99_ECU_baseline_S(chartInstance);
  chartInstance->c99_JITTransitionAnimation[0] = 0U;
  chartInstance->c99_JITTransitionAnimation[1] = 0U;
  chartInstance->c99_JITTransitionAnimation[2] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c99_covrtInstance, 651U,
                    *chartInstance->c99_IN_SPEED);
  covrtSigUpdateFcn(chartInstance->c99_covrtInstance, 650U,
                    *chartInstance->c99_IN_CAD);
  if (chartInstance->c99_temporalCounter_i1 < 1U) {
    chartInstance->c99_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c99_temporalCounter_i1 + 1U);
  }

  chartInstance->c99_sfEvent = c99_event_Timer;
  if (chartInstance->c99_is_active_c99_ECU_baseline_S == 0U) {
    chartInstance->c99_is_active_c99_ECU_baseline_S = 1U;
    chartInstance->c99_is_active_DURATON_MS = 1U;
    chartInstance->c99_JITTransitionAnimation[1U] = 1U;
    chartInstance->c99_is_DURATON_MS = c99_IN_RUN;
    chartInstance->c99_temporalCounter_i1 = 0U;
    *chartInstance->c99_OUT_MS = CAD2MSLIMIT_QAl7lwekdsjF7siSPUjnnC
      (*chartInstance->c99_IN_CAD, (real_T)
       sECU_baseline_SLocalData.m_m_LENABLE_CIRCUIT_BREAKER,
       *chartInstance->c99_IN_SPEED, (*chartInstance->c99_CPARA)
       [sf_eml_array_bounds_check(chartInstance->S, 55U, 76, 5, 0U, (int32_T)
        DEF_RATED_SPEED, 0, 4999)], sECU_baseline_SLocalData.m_m_LAI_LOAD,
       (uint16_T)GAS_OUT);
    covrtSigUpdateFcn(chartInstance->c99_covrtInstance, 652U,
                      *chartInstance->c99_OUT_MS);
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 111U, 1.0, 0.0);
    c99_temp = covrtCondUpdateFcn(chartInstance->c99_covrtInstance, 5U, 2U, 0,
      (chartInstance->c99_sfEvent == c99_event_Timer) != 0U);
    if (c99_temp) {
      c99_temp = covrtCondUpdateFcn(chartInstance->c99_covrtInstance, 5U, 2U, 1,
        (chartInstance->c99_temporalCounter_i1 >= 1) != 0U);
    }

    c99_out = covrtTransitionDecUpdateFcn(chartInstance->c99_covrtInstance, 5U,
      2U, 0U, c99_temp != 0U);
    if (c99_out) {
      chartInstance->c99_JITTransitionAnimation[2U] = 1U;
      chartInstance->c99_JITTransitionAnimation[0U] = 1U;
      chartInstance->c99_is_DURATON_MS = c99_IN_NO_ACTIVE_CHILD;
      chartInstance->c99_is_DURATON_MS = c99_IN_RUN;
      chartInstance->c99_temporalCounter_i1 = 0U;
      *chartInstance->c99_OUT_MS = CAD2MSLIMIT_QAl7lwekdsjF7siSPUjnnC
        (*chartInstance->c99_IN_CAD, (real_T)
         sECU_baseline_SLocalData.m_m_LENABLE_CIRCUIT_BREAKER,
         *chartInstance->c99_IN_SPEED, (*chartInstance->c99_CPARA)
         [sf_eml_array_bounds_check(chartInstance->S, 55U, 76, 5, 0U, (int32_T)
          DEF_RATED_SPEED, 0, 4999)], sECU_baseline_SLocalData.m_m_LAI_LOAD,
         (uint16_T)GAS_OUT);
      covrtSigUpdateFcn(chartInstance->c99_covrtInstance, 652U,
                        *chartInstance->c99_OUT_MS);
    }
  }

  c99_update_jit_animation_c99_ECU_baseline_S(chartInstance);
  c99_do_animation_call_c99_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c99_ECU_baseline_S(SFc99_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c99_update_jit_animation_c99_ECU_baseline_S
  (SFc99_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c99_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c99_is_active_DURATON_MS == 1U);
  chartInstance->c99_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c99_is_DURATON_MS == c99_IN_RUN);
}

static void c99_do_animation_call_c99_ECU_baseline_S
  (SFc99_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c99_ECU_baseline_S
  (SFc99_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c99_b_y = NULL;
  const mxArray *c99_c_y = NULL;
  const mxArray *c99_d_y = NULL;
  const mxArray *c99_e_y = NULL;
  const mxArray *c99_f_y = NULL;
  const mxArray *c99_st;
  const mxArray *c99_y = NULL;
  c99_st = NULL;
  c99_st = NULL;
  c99_y = NULL;
  sf_mex_assign(&c99_y, sf_mex_createcellmatrix(5, 1), false);
  c99_b_y = NULL;
  sf_mex_assign(&c99_b_y, sf_mex_create("y", chartInstance->c99_OUT_MS, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c99_y, 0, c99_b_y);
  c99_c_y = NULL;
  sf_mex_assign(&c99_c_y, sf_mex_create("y",
    &chartInstance->c99_is_active_c99_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c99_y, 1, c99_c_y);
  c99_d_y = NULL;
  sf_mex_assign(&c99_d_y, sf_mex_create("y",
    &chartInstance->c99_is_active_DURATON_MS, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c99_y, 2, c99_d_y);
  c99_e_y = NULL;
  sf_mex_assign(&c99_e_y, sf_mex_create("y", &chartInstance->c99_is_DURATON_MS,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c99_y, 3, c99_e_y);
  c99_f_y = NULL;
  sf_mex_assign(&c99_f_y, sf_mex_create("y",
    &chartInstance->c99_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c99_y, 4, c99_f_y);
  sf_mex_assign(&c99_st, c99_y, false);
  return c99_st;
}

static void set_sim_state_c99_ECU_baseline_S(SFc99_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c99_st)
{
  const mxArray *c99_u;
  c99_u = sf_mex_dup(c99_st);
  *chartInstance->c99_OUT_MS = c99_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c99_u, 0)), "OUT_MS");
  chartInstance->c99_is_active_c99_ECU_baseline_S = c99_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c99_u, 1)),
     "is_active_c99_ECU_baseline_S");
  chartInstance->c99_is_active_DURATON_MS = c99_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c99_u, 2)), "is_active_DURATON_MS");
  chartInstance->c99_is_DURATON_MS = c99_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c99_u, 3)), "is_DURATON_MS");
  chartInstance->c99_temporalCounter_i1 = c99_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c99_u, 4)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c99_setSimStateSideEffectsInfo,
                c99_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c99_u, 5)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c99_u);
  chartInstance->c99_doSetSimStateSideEffects = 1U;
  c99_update_jit_animation_c99_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c99_st);
}

static void c99_initialize_debuginfo_c99_ECU_baseline_S
  (SFc99_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c99_sv[1] = { "CPARA" };

  uint32_T c99_uv[1];
  uint32_T c99_uv1[1];
  void *c99_rv[1];
  void *c99_rv1[1];
  void *c99_rv2[1];
  c99_rv[0] = (void *)&c99_sf_marshallIn_matrix5000_real_T;
  c99_rv1[0] = (void *)&c99_sf_marshallOut_matrix5000_real_T;
  c99_rv2[0] = (void *)chartInstance->c99_CPARA;
  c99_uv[0] = 0U;
  c99_uv1[0] = 0U;
  sfListenerPushScopeForChartJitOff(chartInstance->c99_RuntimeVar, 0U, 1U,
    c99_sv, c99_uv, &c99_rv2[0U], &c99_rv1[0U], &c99_rv[0U], c99_uv1);
}

static void initSimStructsc99_ECU_baseline_S(SFc99_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c99_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c99_nameCaptureInfo = NULL;
  c99_nameCaptureInfo = NULL;
  sf_mex_assign(&c99_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c99_nameCaptureInfo;
}

static real_T c99_emlrt_marshallIn(SFc99_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c99_b_OUT_MS, const char_T *c99_identifier)
{
  emlrtMsgIdentifier c99_thisId;
  real_T c99_y;
  c99_thisId.fIdentifier = (const char_T *)c99_identifier;
  c99_thisId.fParent = NULL;
  c99_thisId.bParentIsCell = false;
  c99_y = c99_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c99_b_OUT_MS),
    &c99_thisId);
  sf_mex_destroy(&c99_b_OUT_MS);
  return c99_y;
}

static real_T c99_b_emlrt_marshallIn(SFc99_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c99_u, const emlrtMsgIdentifier *c99_parentId)
{
  real_T c99_d;
  real_T c99_y;
  (void)chartInstance;
  sf_mex_import(c99_parentId, sf_mex_dup(c99_u), &c99_d, 1, 0, 0U, 0, 0U, 0);
  c99_y = c99_d;
  sf_mex_destroy(&c99_u);
  return c99_y;
}

static uint8_T c99_c_emlrt_marshallIn(SFc99_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c99_b_is_active_c99_ECU_baseline_S, const
  char_T *c99_identifier)
{
  emlrtMsgIdentifier c99_thisId;
  uint8_T c99_y;
  c99_thisId.fIdentifier = (const char_T *)c99_identifier;
  c99_thisId.fParent = NULL;
  c99_thisId.bParentIsCell = false;
  c99_y = c99_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c99_b_is_active_c99_ECU_baseline_S), &c99_thisId);
  sf_mex_destroy(&c99_b_is_active_c99_ECU_baseline_S);
  return c99_y;
}

static uint8_T c99_d_emlrt_marshallIn(SFc99_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c99_u, const emlrtMsgIdentifier *c99_parentId)
{
  uint8_T c99_b_u;
  uint8_T c99_y;
  (void)chartInstance;
  sf_mex_import(c99_parentId, sf_mex_dup(c99_u), &c99_b_u, 1, 3, 0U, 0, 0U, 0);
  c99_y = c99_b_u;
  sf_mex_destroy(&c99_u);
  return c99_y;
}

static uint32_T c99_e_emlrt_marshallIn(SFc99_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c99_b_is_DURATON_MS, const char_T
  *c99_identifier)
{
  emlrtMsgIdentifier c99_thisId;
  uint32_T c99_y;
  c99_thisId.fIdentifier = (const char_T *)c99_identifier;
  c99_thisId.fParent = NULL;
  c99_thisId.bParentIsCell = false;
  c99_y = c99_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c99_b_is_DURATON_MS),
    &c99_thisId);
  sf_mex_destroy(&c99_b_is_DURATON_MS);
  return c99_y;
}

static uint32_T c99_f_emlrt_marshallIn(SFc99_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c99_u, const emlrtMsgIdentifier *c99_parentId)
{
  uint32_T c99_b_u;
  uint32_T c99_y;
  (void)chartInstance;
  sf_mex_import(c99_parentId, sf_mex_dup(c99_u), &c99_b_u, 1, 7, 0U, 0, 0U, 0);
  c99_y = c99_b_u;
  sf_mex_destroy(&c99_u);
  return c99_y;
}

static const mxArray *c99_g_emlrt_marshallIn(SFc99_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c99_b_setSimStateSideEffectsInfo, const char_T
  *c99_identifier)
{
  emlrtMsgIdentifier c99_thisId;
  const mxArray *c99_y = NULL;
  c99_y = NULL;
  c99_thisId.fIdentifier = (const char_T *)c99_identifier;
  c99_thisId.fParent = NULL;
  c99_thisId.bParentIsCell = false;
  sf_mex_assign(&c99_y, c99_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c99_b_setSimStateSideEffectsInfo), &c99_thisId), true);
  sf_mex_destroy(&c99_b_setSimStateSideEffectsInfo);
  return c99_y;
}

static const mxArray *c99_h_emlrt_marshallIn(SFc99_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c99_u, const emlrtMsgIdentifier *c99_parentId)
{
  const mxArray *c99_y = NULL;
  (void)chartInstance;
  (void)c99_parentId;
  c99_y = NULL;
  sf_mex_assign(&c99_y, sf_mex_duplicatearraysafe(&c99_u), true);
  sf_mex_destroy(&c99_u);
  return c99_y;
}

static void c99_slStringInitializeDynamicBuffers
  (SFc99_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c99_init_sf_message_store_memory(SFc99_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c99_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c99_inData)
{
  SFc99_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c99_mxArrayOutData;
  const mxArray *c99_y = NULL;
  real_T c99_u[5000];
  int32_T c99_i;
  chartInstance = (SFc99_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c99_mxArrayOutData = NULL;
  c99_mxArrayOutData = NULL;
  for (c99_i = 0; c99_i < 5000; c99_i++) {
    c99_u[c99_i] = (*(real_T (*)[5000])c99_inData)[c99_i];
  }

  c99_y = NULL;
  sf_mex_assign(&c99_y, sf_mex_create("y", c99_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c99_mxArrayOutData, c99_y, false);
  return c99_mxArrayOutData;
}

static void c99_i_emlrt_marshallIn(SFc99_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c99_u, const emlrtMsgIdentifier *c99_parentId,
  real_T c99_y[5000])
{
  real_T c99_dv[5000];
  int32_T c99_i;
  (void)chartInstance;
  sf_mex_import(c99_parentId, sf_mex_dup(c99_u), c99_dv, 1, 0, 0U, 1, 0U, 1,
                5000);
  for (c99_i = 0; c99_i < 5000; c99_i++) {
    c99_y[c99_i] = c99_dv[c99_i];
  }

  sf_mex_destroy(&c99_u);
}

static void c99_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c99_mxArrayInData, const char_T *c99_varName, void *c99_outData)
{
  SFc99_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c99_thisId;
  const mxArray *c99_b_CPARA;
  real_T c99_y[5000];
  int32_T c99_i;
  const char_T *c99_identifier;
  chartInstance = (SFc99_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c99_b_CPARA = sf_mex_dup(c99_mxArrayInData);
  c99_identifier = c99_varName;
  c99_thisId.fIdentifier = (const char_T *)c99_identifier;
  c99_thisId.fParent = NULL;
  c99_thisId.bParentIsCell = false;
  c99_i_emlrt_marshallIn(chartInstance, sf_mex_dup(c99_b_CPARA), &c99_thisId,
    c99_y);
  sf_mex_destroy(&c99_b_CPARA);
  for (c99_i = 0; c99_i < 5000; c99_i++) {
    (*(real_T (*)[5000])c99_outData)[c99_i] = c99_y[c99_i];
  }

  sf_mex_destroy(&c99_mxArrayInData);
}

static void c99_chart_data_browse_helper(SFc99_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c99_ssIdNumber, const mxArray **c99_mxData, uint8_T
  *c99_isValueTooBig)
{
  real_T c99_d;
  real_T c99_d1;
  real_T c99_d2;
  *c99_mxData = NULL;
  *c99_mxData = NULL;
  *c99_isValueTooBig = 0U;
  switch (c99_ssIdNumber) {
   case 117U:
    c99_d = *chartInstance->c99_IN_CAD;
    sf_mex_assign(c99_mxData, sf_mex_create("mxData", &c99_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 118U:
    c99_d1 = *chartInstance->c99_OUT_MS;
    sf_mex_assign(c99_mxData, sf_mex_create("mxData", &c99_d1, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 119U:
    c99_d2 = *chartInstance->c99_IN_SPEED;
    sf_mex_assign(c99_mxData, sf_mex_create("mxData", &c99_d2, 0, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void init_dsm_address_info(SFc99_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc99_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c99_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 2))[0U];
  chartInstance->c99_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c99_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c99_IN_CAD = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c99_OUT_MS = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c99_IN_SPEED = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  get_CPARA_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c99_CPARA);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c99_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(4000121971U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(1539315916U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(1693140821U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(3936345734U);
}

mxArray *sf_c99_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c99_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_LENABLE_CIRCUIT_BREAKER");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c99_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c99_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiBuYGVgYAPSHEDMxAABrFA+I5TNCBdngYsrAHFJZUEqSLy4KNkzBUjnJeaC+Ym"
    "lFZ55aflg8y0YEOazYTGfEcl8Tqg4BHywp0h/Q6wDun4WLPrZkPQLQPn+oSHxvsGQ8IGFE/n+UH"
    "CgTD/E/gAC/pBB8weIn1kcn5hcklmWGp9saRnv6hwan5RYnJqTmZcaHwwzd+D95wjW70HAfyJo/"
    "hNB8Z9LaJBjiL8fONao5S8lqvjLgYC/eNH8xQvxF4qHqOMfNQr9Y0xUPAmh+QfEL0nNLcgvSsxx"
    "zi/NK0ktis80RPgHpBhf+cOIVv4wQ/kgt6WWMOQXMySXIOcTAwLuY0JxHxNDahmF4drg7UBpOQc"
    "Asa09zA=="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c99_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sMkSHmJFZMmZrZrzv4VG5OF";
}

static void sf_opaque_initialize_c99_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c99_ECU_baseline_S((SFc99_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c99_ECU_baseline_S((SFc99_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c99_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c99_ECU_baseline_S((SFc99_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c99_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c99_ECU_baseline_S((SFc99_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c99_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c99_ECU_baseline_S((SFc99_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c99_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c99_ECU_baseline_S((SFc99_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c99_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c99_ECU_baseline_S((SFc99_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c99_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc99_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c99_ECU_baseline_S
      ((SFc99_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c99_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c99_ECU_baseline_S((SFc99_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c99_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c99_ECU_baseline_S((SFc99_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc99_ECU_baseline_S((SFc99_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c99_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c99_ECU_baseline_S((SFc99_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc99_ECU_baseline_S((SFc99_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c99_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [40] = {
    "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",
    "6r/A+FxE8w",
    ""
  };

  static char newstr [2861] = "";
  newstr[0] = '\0';
  for (i = 0; i < 40; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c99_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c99_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(3805910996U));
  ssSetChecksum1(S,(263702177U));
  ssSetChecksum2(S,(3224445509U));
  ssSetChecksum3(S,(4145096824U));
}

static void mdlRTW_c99_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c99_ECU_baseline_S(SimStruct *S)
{
  SFc99_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc99_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc99_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc99_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c99_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c99_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c99_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c99_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c99_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c99_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c99_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c99_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c99_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c99_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c99_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c99_ECU_baseline_S;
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
    chartInstance->c99_JITStateAnimation,
    chartInstance->c99_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c99_ECU_baseline_S(chartInstance);
}

void c99_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c99_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c99_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c99_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c99_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

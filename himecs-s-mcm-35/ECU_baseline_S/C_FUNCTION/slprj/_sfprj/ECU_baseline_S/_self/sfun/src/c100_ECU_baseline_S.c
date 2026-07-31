/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c100_ECU_baseline_S.h"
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
#define c100_IN_RUN                    (1U)
#define CALL_EVENT                     (-1)
#define c100_IN_NO_ACTIVE_CHILD        ((uint8_T)0U)
#define c100_event_Timer               (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c100_ECU_baseline_S(SFc100_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c100_ECU_baseline_S
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c100_ECU_baseline_S(SFc100_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c100_ECU_baseline_S
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_setup_runtime_resources_c100_ECU_baseline_S
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c100_ECU_baseline_S
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c100_ECU_baseline_S(SFc100_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c100_ECU_baseline_S(SFc100_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c100_set_sim_state_side_effects_c100_ECU_baseline_S
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c100_ECU_baseline_S(SFc100_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c100_ECU_baseline_S
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance);
static void c100_update_jit_animation_c100_ECU_baseline_S
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance);
static void c100_do_animation_call_c100_ECU_baseline_S
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c100_ECU_baseline_S
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c100_ECU_baseline_S
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance, const mxArray *c100_st);
static void c100_initialize_debuginfo_c100_ECU_baseline_S
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc100_ECU_baseline_S
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance);
static real_T c100_emlrt_marshallIn(SFc100_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c100_b_OUT_MS, const char_T *c100_identifier);
static real_T c100_b_emlrt_marshallIn(SFc100_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c100_u, const emlrtMsgIdentifier *c100_parentId);
static uint8_T c100_c_emlrt_marshallIn(SFc100_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c100_b_is_active_c100_ECU_baseline_S, const
  char_T *c100_identifier);
static uint8_T c100_d_emlrt_marshallIn(SFc100_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c100_u, const emlrtMsgIdentifier *c100_parentId);
static uint32_T c100_e_emlrt_marshallIn(SFc100_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c100_b_is_DURATON_MS, const char_T
  *c100_identifier);
static uint32_T c100_f_emlrt_marshallIn(SFc100_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c100_u, const emlrtMsgIdentifier *c100_parentId);
static const mxArray *c100_g_emlrt_marshallIn
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance, const mxArray
   *c100_b_setSimStateSideEffectsInfo, const char_T *c100_identifier);
static const mxArray *c100_h_emlrt_marshallIn
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance, const mxArray *c100_u,
   const emlrtMsgIdentifier *c100_parentId);
static void c100_slStringInitializeDynamicBuffers
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance);
static void c100_init_sf_message_store_memory
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *c100_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c100_inData);
static void c100_i_emlrt_marshallIn(SFc100_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c100_u, const emlrtMsgIdentifier *c100_parentId,
  real_T c100_y[5000]);
static void c100_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c100_mxArrayInData, const char_T *c100_varName, void *c100_outData);
static void c100_chart_data_browse_helper(SFc100_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c100_ssIdNumber, const mxArray **c100_mxData, uint8_T *
  c100_isValueTooBig);
static void init_dsm_address_info(SFc100_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc100_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c100_ECU_baseline_S(SFc100_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c100_doSetSimStateSideEffects = 0U;
  chartInstance->c100_setSimStateSideEffectsInfo = NULL;
  chartInstance->c100_is_active_DURATON_MS = 0U;
  chartInstance->c100_is_DURATON_MS = c100_IN_NO_ACTIVE_CHILD;
  chartInstance->c100_temporalCounter_i1 = 0U;
  chartInstance->c100_is_active_c100_ECU_baseline_S = 0U;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    *chartInstance->c100_OUT_MS = 0.0;
  }

  covrtSigUpdateFcn(chartInstance->c100_covrtInstance, 660U,
                    *chartInstance->c100_OUT_MS);
  c100_initialize_debuginfo_c100_ECU_baseline_S(chartInstance);
}

static void initialize_params_c100_ECU_baseline_S
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c100_ECU_baseline_S(SFc100_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c100_ECU_baseline_S
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c100_ECU_baseline_S
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c100_postfixPredicateTree[3] = { 0, 1, -3 };

  static const uint32_T c100_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c100_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c100_b_decisionTxtEndIdx = 0U;
  static const uint32_T c100_b_decisionTxtStartIdx = 0U;
  static const uint32_T c100_decisionTxtEndIdx = 0U;
  static const uint32_T c100_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c100_chart_data_browse_helper);
  chartInstance->c100_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c100_RuntimeVar,
    &chartInstance->c100_IsDebuggerActive,
    &chartInstance->c100_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c100_mlFcnLineNumber, &chartInstance->c100_IsHeatMapPresent,
    0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c100_covrtInstance, 2U, 1U, 3U,
    1959U);
  covrtChartInitFcn(chartInstance->c100_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c100_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c100_decisionTxtStartIdx,
                    &c100_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c100_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c100_b_decisionTxtStartIdx,
                    &c100_b_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c100_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c100_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c100_covrtInstance, 2U, 2,
                    c100_transitionTxtStartIdx, c100_transitionTxtEndIdx, 3U,
                    c100_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c100_ECU_baseline_S
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c100_RuntimeVar);
  sf_mex_destroy(&chartInstance->c100_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c100_covrtInstance);
}

static void enable_c100_ECU_baseline_S(SFc100_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c100_ECU_baseline_S(SFc100_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c100_set_sim_state_side_effects_c100_ECU_baseline_S
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c100_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c100_is_DURATON_MS == c100_IN_RUN) && (sf_mex_sub
         (chartInstance->c100_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 3) == 0.0)) {
      chartInstance->c100_temporalCounter_i1 = 0U;
    }

    chartInstance->c100_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c100_ECU_baseline_S(SFc100_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c100_out;
  boolean_T c100_temp;
  c100_set_sim_state_side_effects_c100_ECU_baseline_S(chartInstance);
  chartInstance->c100_JITTransitionAnimation[0] = 0U;
  chartInstance->c100_JITTransitionAnimation[1] = 0U;
  chartInstance->c100_JITTransitionAnimation[2] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c100_covrtInstance, 659U,
                    *chartInstance->c100_IN_SPEED);
  covrtSigUpdateFcn(chartInstance->c100_covrtInstance, 658U,
                    *chartInstance->c100_IN_CAD);
  if (chartInstance->c100_temporalCounter_i1 < 1U) {
    chartInstance->c100_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c100_temporalCounter_i1 + 1U);
  }

  chartInstance->c100_sfEvent = c100_event_Timer;
  if (chartInstance->c100_is_active_c100_ECU_baseline_S == 0U) {
    chartInstance->c100_is_active_c100_ECU_baseline_S = 1U;
    chartInstance->c100_is_active_DURATON_MS = 1U;
    chartInstance->c100_JITTransitionAnimation[1U] = 1U;
    chartInstance->c100_is_DURATON_MS = c100_IN_RUN;
    chartInstance->c100_temporalCounter_i1 = 0U;
    *chartInstance->c100_OUT_MS = CAD2MSLIMIT_QAl7lwekdsjF7siSPUjnnC
      (*chartInstance->c100_IN_CAD, (real_T)
       sECU_baseline_SLocalData.m_m_LENABLE_CIRCUIT_BREAKER,
       *chartInstance->c100_IN_SPEED, (*chartInstance->c100_CPARA)
       [sf_eml_array_bounds_check(chartInstance->S, 55U, 76, 5, 0U, (int32_T)
        DEF_RATED_SPEED, 0, 4999)],
       sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR, (uint16_T)
       BOOST_CA_PR_DIESEL);
    covrtSigUpdateFcn(chartInstance->c100_covrtInstance, 660U,
                      *chartInstance->c100_OUT_MS);
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 111U, 1.0, 0.0);
    c100_temp = covrtCondUpdateFcn(chartInstance->c100_covrtInstance, 5U, 2U, 0,
      (chartInstance->c100_sfEvent == c100_event_Timer) != 0U);
    if (c100_temp) {
      c100_temp = covrtCondUpdateFcn(chartInstance->c100_covrtInstance, 5U, 2U,
        1, (chartInstance->c100_temporalCounter_i1 >= 1) != 0U);
    }

    c100_out = covrtTransitionDecUpdateFcn(chartInstance->c100_covrtInstance, 5U,
      2U, 0U, c100_temp != 0U);
    if (c100_out) {
      chartInstance->c100_JITTransitionAnimation[2U] = 1U;
      chartInstance->c100_JITTransitionAnimation[0U] = 1U;
      chartInstance->c100_is_DURATON_MS = c100_IN_NO_ACTIVE_CHILD;
      chartInstance->c100_is_DURATON_MS = c100_IN_RUN;
      chartInstance->c100_temporalCounter_i1 = 0U;
      *chartInstance->c100_OUT_MS = CAD2MSLIMIT_QAl7lwekdsjF7siSPUjnnC
        (*chartInstance->c100_IN_CAD, (real_T)
         sECU_baseline_SLocalData.m_m_LENABLE_CIRCUIT_BREAKER,
         *chartInstance->c100_IN_SPEED, (*chartInstance->c100_CPARA)
         [sf_eml_array_bounds_check(chartInstance->S, 55U, 76, 5, 0U, (int32_T)
          DEF_RATED_SPEED, 0, 4999)],
         sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR, (uint16_T)
         BOOST_CA_PR_DIESEL);
      covrtSigUpdateFcn(chartInstance->c100_covrtInstance, 660U,
                        *chartInstance->c100_OUT_MS);
    }
  }

  c100_update_jit_animation_c100_ECU_baseline_S(chartInstance);
  c100_do_animation_call_c100_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c100_ECU_baseline_S
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c100_update_jit_animation_c100_ECU_baseline_S
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c100_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c100_is_active_DURATON_MS == 1U);
  chartInstance->c100_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c100_is_DURATON_MS == c100_IN_RUN);
}

static void c100_do_animation_call_c100_ECU_baseline_S
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c100_ECU_baseline_S
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c100_b_y = NULL;
  const mxArray *c100_c_y = NULL;
  const mxArray *c100_d_y = NULL;
  const mxArray *c100_e_y = NULL;
  const mxArray *c100_f_y = NULL;
  const mxArray *c100_st;
  const mxArray *c100_y = NULL;
  c100_st = NULL;
  c100_st = NULL;
  c100_y = NULL;
  sf_mex_assign(&c100_y, sf_mex_createcellmatrix(5, 1), false);
  c100_b_y = NULL;
  sf_mex_assign(&c100_b_y, sf_mex_create("y", chartInstance->c100_OUT_MS, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c100_y, 0, c100_b_y);
  c100_c_y = NULL;
  sf_mex_assign(&c100_c_y, sf_mex_create("y",
    &chartInstance->c100_is_active_c100_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c100_y, 1, c100_c_y);
  c100_d_y = NULL;
  sf_mex_assign(&c100_d_y, sf_mex_create("y",
    &chartInstance->c100_is_active_DURATON_MS, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c100_y, 2, c100_d_y);
  c100_e_y = NULL;
  sf_mex_assign(&c100_e_y, sf_mex_create("y", &chartInstance->c100_is_DURATON_MS,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c100_y, 3, c100_e_y);
  c100_f_y = NULL;
  sf_mex_assign(&c100_f_y, sf_mex_create("y",
    &chartInstance->c100_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c100_y, 4, c100_f_y);
  sf_mex_assign(&c100_st, c100_y, false);
  return c100_st;
}

static void set_sim_state_c100_ECU_baseline_S
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance, const mxArray *c100_st)
{
  const mxArray *c100_u;
  c100_u = sf_mex_dup(c100_st);
  *chartInstance->c100_OUT_MS = c100_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c100_u, 0)), "OUT_MS");
  chartInstance->c100_is_active_c100_ECU_baseline_S = c100_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c100_u, 1)),
     "is_active_c100_ECU_baseline_S");
  chartInstance->c100_is_active_DURATON_MS = c100_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c100_u, 2)),
     "is_active_DURATON_MS");
  chartInstance->c100_is_DURATON_MS = c100_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c100_u, 3)), "is_DURATON_MS");
  chartInstance->c100_temporalCounter_i1 = c100_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c100_u, 4)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c100_setSimStateSideEffectsInfo,
                c100_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c100_u, 5)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c100_u);
  chartInstance->c100_doSetSimStateSideEffects = 1U;
  c100_update_jit_animation_c100_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c100_st);
}

static void c100_initialize_debuginfo_c100_ECU_baseline_S
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c100_sv[1] = { "CPARA" };

  uint32_T c100_uv[1];
  uint32_T c100_uv1[1];
  void *c100_rv[1];
  void *c100_rv1[1];
  void *c100_rv2[1];
  c100_rv[0] = (void *)&c100_sf_marshallIn_matrix5000_real_T;
  c100_rv1[0] = (void *)&c100_sf_marshallOut_matrix5000_real_T;
  c100_rv2[0] = (void *)chartInstance->c100_CPARA;
  c100_uv[0] = 0U;
  c100_uv1[0] = 0U;
  sfListenerPushScopeForChartJitOff(chartInstance->c100_RuntimeVar, 0U, 1U,
    c100_sv, c100_uv, &c100_rv2[0U], &c100_rv1[0U], &c100_rv[0U], c100_uv1);
}

static void initSimStructsc100_ECU_baseline_S
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c100_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c100_nameCaptureInfo = NULL;
  c100_nameCaptureInfo = NULL;
  sf_mex_assign(&c100_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c100_nameCaptureInfo;
}

static real_T c100_emlrt_marshallIn(SFc100_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c100_b_OUT_MS, const char_T *c100_identifier)
{
  emlrtMsgIdentifier c100_thisId;
  real_T c100_y;
  c100_thisId.fIdentifier = (const char_T *)c100_identifier;
  c100_thisId.fParent = NULL;
  c100_thisId.bParentIsCell = false;
  c100_y = c100_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c100_b_OUT_MS),
    &c100_thisId);
  sf_mex_destroy(&c100_b_OUT_MS);
  return c100_y;
}

static real_T c100_b_emlrt_marshallIn(SFc100_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c100_u, const emlrtMsgIdentifier *c100_parentId)
{
  real_T c100_d;
  real_T c100_y;
  (void)chartInstance;
  sf_mex_import(c100_parentId, sf_mex_dup(c100_u), &c100_d, 1, 0, 0U, 0, 0U, 0);
  c100_y = c100_d;
  sf_mex_destroy(&c100_u);
  return c100_y;
}

static uint8_T c100_c_emlrt_marshallIn(SFc100_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c100_b_is_active_c100_ECU_baseline_S, const
  char_T *c100_identifier)
{
  emlrtMsgIdentifier c100_thisId;
  uint8_T c100_y;
  c100_thisId.fIdentifier = (const char_T *)c100_identifier;
  c100_thisId.fParent = NULL;
  c100_thisId.bParentIsCell = false;
  c100_y = c100_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c100_b_is_active_c100_ECU_baseline_S), &c100_thisId);
  sf_mex_destroy(&c100_b_is_active_c100_ECU_baseline_S);
  return c100_y;
}

static uint8_T c100_d_emlrt_marshallIn(SFc100_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c100_u, const emlrtMsgIdentifier *c100_parentId)
{
  uint8_T c100_b_u;
  uint8_T c100_y;
  (void)chartInstance;
  sf_mex_import(c100_parentId, sf_mex_dup(c100_u), &c100_b_u, 1, 3, 0U, 0, 0U, 0);
  c100_y = c100_b_u;
  sf_mex_destroy(&c100_u);
  return c100_y;
}

static uint32_T c100_e_emlrt_marshallIn(SFc100_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c100_b_is_DURATON_MS, const char_T
  *c100_identifier)
{
  emlrtMsgIdentifier c100_thisId;
  uint32_T c100_y;
  c100_thisId.fIdentifier = (const char_T *)c100_identifier;
  c100_thisId.fParent = NULL;
  c100_thisId.bParentIsCell = false;
  c100_y = c100_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c100_b_is_DURATON_MS), &c100_thisId);
  sf_mex_destroy(&c100_b_is_DURATON_MS);
  return c100_y;
}

static uint32_T c100_f_emlrt_marshallIn(SFc100_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c100_u, const emlrtMsgIdentifier *c100_parentId)
{
  uint32_T c100_b_u;
  uint32_T c100_y;
  (void)chartInstance;
  sf_mex_import(c100_parentId, sf_mex_dup(c100_u), &c100_b_u, 1, 7, 0U, 0, 0U, 0);
  c100_y = c100_b_u;
  sf_mex_destroy(&c100_u);
  return c100_y;
}

static const mxArray *c100_g_emlrt_marshallIn
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance, const mxArray
   *c100_b_setSimStateSideEffectsInfo, const char_T *c100_identifier)
{
  emlrtMsgIdentifier c100_thisId;
  const mxArray *c100_y = NULL;
  c100_y = NULL;
  c100_thisId.fIdentifier = (const char_T *)c100_identifier;
  c100_thisId.fParent = NULL;
  c100_thisId.bParentIsCell = false;
  sf_mex_assign(&c100_y, c100_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c100_b_setSimStateSideEffectsInfo), &c100_thisId), true);
  sf_mex_destroy(&c100_b_setSimStateSideEffectsInfo);
  return c100_y;
}

static const mxArray *c100_h_emlrt_marshallIn
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance, const mxArray *c100_u,
   const emlrtMsgIdentifier *c100_parentId)
{
  const mxArray *c100_y = NULL;
  (void)chartInstance;
  (void)c100_parentId;
  c100_y = NULL;
  sf_mex_assign(&c100_y, sf_mex_duplicatearraysafe(&c100_u), true);
  sf_mex_destroy(&c100_u);
  return c100_y;
}

static void c100_slStringInitializeDynamicBuffers
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c100_init_sf_message_store_memory
  (SFc100_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c100_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c100_inData)
{
  SFc100_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c100_mxArrayOutData;
  const mxArray *c100_y = NULL;
  real_T c100_u[5000];
  int32_T c100_i;
  chartInstance = (SFc100_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c100_mxArrayOutData = NULL;
  c100_mxArrayOutData = NULL;
  for (c100_i = 0; c100_i < 5000; c100_i++) {
    c100_u[c100_i] = (*(real_T (*)[5000])c100_inData)[c100_i];
  }

  c100_y = NULL;
  sf_mex_assign(&c100_y, sf_mex_create("y", c100_u, 0, 0U, 1U, 0U, 1, 5000),
                false);
  sf_mex_assign(&c100_mxArrayOutData, c100_y, false);
  return c100_mxArrayOutData;
}

static void c100_i_emlrt_marshallIn(SFc100_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c100_u, const emlrtMsgIdentifier *c100_parentId,
  real_T c100_y[5000])
{
  real_T c100_dv[5000];
  int32_T c100_i;
  (void)chartInstance;
  sf_mex_import(c100_parentId, sf_mex_dup(c100_u), c100_dv, 1, 0, 0U, 1, 0U, 1,
                5000);
  for (c100_i = 0; c100_i < 5000; c100_i++) {
    c100_y[c100_i] = c100_dv[c100_i];
  }

  sf_mex_destroy(&c100_u);
}

static void c100_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c100_mxArrayInData, const char_T *c100_varName, void *c100_outData)
{
  SFc100_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c100_thisId;
  const mxArray *c100_b_CPARA;
  real_T c100_y[5000];
  int32_T c100_i;
  const char_T *c100_identifier;
  chartInstance = (SFc100_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c100_b_CPARA = sf_mex_dup(c100_mxArrayInData);
  c100_identifier = c100_varName;
  c100_thisId.fIdentifier = (const char_T *)c100_identifier;
  c100_thisId.fParent = NULL;
  c100_thisId.bParentIsCell = false;
  c100_i_emlrt_marshallIn(chartInstance, sf_mex_dup(c100_b_CPARA), &c100_thisId,
    c100_y);
  sf_mex_destroy(&c100_b_CPARA);
  for (c100_i = 0; c100_i < 5000; c100_i++) {
    (*(real_T (*)[5000])c100_outData)[c100_i] = c100_y[c100_i];
  }

  sf_mex_destroy(&c100_mxArrayInData);
}

static void c100_chart_data_browse_helper(SFc100_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c100_ssIdNumber, const mxArray **c100_mxData, uint8_T *
  c100_isValueTooBig)
{
  real_T c100_d;
  real_T c100_d1;
  real_T c100_d2;
  *c100_mxData = NULL;
  *c100_mxData = NULL;
  *c100_isValueTooBig = 0U;
  switch (c100_ssIdNumber) {
   case 117U:
    c100_d = *chartInstance->c100_IN_CAD;
    sf_mex_assign(c100_mxData, sf_mex_create("mxData", &c100_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 118U:
    c100_d1 = *chartInstance->c100_OUT_MS;
    sf_mex_assign(c100_mxData, sf_mex_create("mxData", &c100_d1, 0, 0U, 0U, 0U,
      0), false);
    break;

   case 119U:
    c100_d2 = *chartInstance->c100_IN_SPEED;
    sf_mex_assign(c100_mxData, sf_mex_create("mxData", &c100_d2, 0, 0U, 0U, 0U,
      0), false);
    break;
  }
}

static void init_dsm_address_info(SFc100_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc100_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c100_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 2))[0U];
  chartInstance->c100_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c100_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c100_IN_CAD = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c100_OUT_MS = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c100_IN_SPEED = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  get_CPARA_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c100_CPARA);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c100_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(4004023285U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(3644499672U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(121344489U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(3402969658U);
}

mxArray *sf_c100_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c100_ECU_baseline_S_jit_fallback_info(void)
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

mxArray *sf_c100_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c100_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiBuYGVgYAPSHEDMxAABrFA+I5TNCBdngYsrAHFJZUEqSLy4KNkzBUjnJeaC+Ym"
    "lFZ55aflg8y0YEOazYTGfEcl8Tqg4BHywp0h/Q6wDun4WLPrZkPQLQPn+oSHxvsGQ8IGFE/n+UH"
    "CgTD/E/gAC/pBF8weIn1kcn5hcklmWGp9saGAQ7+ocGp+UWJyak5mXGh/MMFj85wjW70HAfyJo/"
    "hNB8Z9LaJBjiL8fONao5S8lqvjLgYC/eNH8xQvxF4qHqOMfNQr9Y0xUPAmh+QfEL0nNLcgvSsxx"
    "zi/NK0ktis80RPgHpBhf+cOIVv4wQ/kgt6WWMOQXMySXIOcTAwLuY0JxHxNDahmF4drg7UBpOQc"
    "AI0A97Q=="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c100_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sFleMJdUOA0DIHlOzIgwm8F";
}

static void sf_opaque_initialize_c100_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c100_ECU_baseline_S((SFc100_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c100_ECU_baseline_S((SFc100_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c100_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c100_ECU_baseline_S((SFc100_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c100_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c100_ECU_baseline_S((SFc100_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c100_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c100_ECU_baseline_S((SFc100_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c100_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c100_ECU_baseline_S((SFc100_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c100_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c100_ECU_baseline_S((SFc100_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c100_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc100_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c100_ECU_baseline_S
      ((SFc100_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c100_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c100_ECU_baseline_S((SFc100_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c100_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c100_ECU_baseline_S((SFc100_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc100_ECU_baseline_S((SFc100_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c100_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c100_ECU_baseline_S((SFc100_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc100_ECU_baseline_S((SFc100_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c100_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [40] = {
    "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",
    "f5HzLxTlc=",
    ""
  };

  static char newstr [2861] = "";
  newstr[0] = '\0';
  for (i = 0; i < 40; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c100_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c100_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(3335401122U));
  ssSetChecksum1(S,(3929117491U));
  ssSetChecksum2(S,(4127377726U));
  ssSetChecksum3(S,(2065000233U));
}

static void mdlRTW_c100_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c100_ECU_baseline_S(SimStruct *S)
{
  SFc100_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc100_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc100_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc100_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c100_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c100_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c100_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c100_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c100_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c100_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c100_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c100_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c100_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c100_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c100_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c100_ECU_baseline_S;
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
    chartInstance->c100_JITStateAnimation,
    chartInstance->c100_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c100_ECU_baseline_S(chartInstance);
}

void c100_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void
  *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c100_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c100_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c100_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c100_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

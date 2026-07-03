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

  covrtSigUpdateFcn(chartInstance->c100_covrtInstance, 653U,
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
    1943U);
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
  covrtSigUpdateFcn(chartInstance->c100_covrtInstance, 652U,
                    *chartInstance->c100_IN_SPEED);
  covrtSigUpdateFcn(chartInstance->c100_covrtInstance, 651U,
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
    *chartInstance->c100_OUT_MS = CAD2MSLIMIT_vR35E9EUY4DoxbW6NTV10F
      (*chartInstance->c100_IN_CAD, (real_T)
       sECU_baseline_SLocalData.m_m_LENABLE_CIRCUIT_BREAKER,
       *chartInstance->c100_IN_SPEED, (*chartInstance->c100_CPARA)
       [sf_eml_array_bounds_check(chartInstance->S, 55U, 76, 5, 0U, (int32_T)
        DEF_RATED_SPEED, 0, 4999)],
       sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR, (uint16_T)
       BOOST_CA_PR_DIESEL);
    covrtSigUpdateFcn(chartInstance->c100_covrtInstance, 653U,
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
      *chartInstance->c100_OUT_MS = CAD2MSLIMIT_vR35E9EUY4DoxbW6NTV10F
        (*chartInstance->c100_IN_CAD, (real_T)
         sECU_baseline_SLocalData.m_m_LENABLE_CIRCUIT_BREAKER,
         *chartInstance->c100_IN_SPEED, (*chartInstance->c100_CPARA)
         [sf_eml_array_bounds_check(chartInstance->S, 55U, 76, 5, 0U, (int32_T)
          DEF_RATED_SPEED, 0, 4999)],
         sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR, (uint16_T)
         BOOST_CA_PR_DIESEL);
      covrtSigUpdateFcn(chartInstance->c100_covrtInstance, 653U,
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
  get_CPARA_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c100_CPARA);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c100_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(1638873199U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(3525025391U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(2781076838U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(104392371U);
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
  return "s6uixdB6C2UZEIXu9JlWXjE";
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
  const char* encStrCodegen [36] = {
    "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",
    ""
  };

  static char newstr [2625] = "";
  newstr[0] = '\0';
  for (i = 0; i < 36; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c100_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c100_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(2081359466U));
  ssSetChecksum1(S,(846000196U));
  ssSetChecksum2(S,(1558586479U));
  ssSetChecksum3(S,(232420165U));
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

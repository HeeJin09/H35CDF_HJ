/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c70_ECU_baseline_S.h"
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
#define c70_IN_OUTPUT                  (1U)
#define CALL_EVENT                     (-1)
#define c70_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c70_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c70_ECU_baseline_S(SFc70_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c70_ECU_baseline_S
  (SFc70_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c70_ECU_baseline_S(SFc70_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c70_ECU_baseline_S(SFc70_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c70_ECU_baseline_S
  (SFc70_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c70_ECU_baseline_S
  (SFc70_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c70_ECU_baseline_S(SFc70_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c70_ECU_baseline_S(SFc70_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c70_set_sim_state_side_effects_c70_ECU_baseline_S
  (SFc70_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c70_ECU_baseline_S(SFc70_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c70_ECU_baseline_S(SFc70_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c70_update_jit_animation_c70_ECU_baseline_S
  (SFc70_ECU_baseline_SInstanceStruct *chartInstance);
static void c70_do_animation_call_c70_ECU_baseline_S
  (SFc70_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c70_ECU_baseline_S
  (SFc70_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c70_ECU_baseline_S(SFc70_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c70_st);
static void initSimStructsc70_ECU_baseline_S(SFc70_ECU_baseline_SInstanceStruct *
  chartInstance);
static uint8_T c70_emlrt_marshallIn(SFc70_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c70_b_is_active_c70_ECU_baseline_S, const
  char_T *c70_identifier);
static uint8_T c70_b_emlrt_marshallIn(SFc70_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c70_u, const emlrtMsgIdentifier *c70_parentId);
static uint32_T c70_c_emlrt_marshallIn(SFc70_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c70_b_is_RUN, const char_T *c70_identifier);
static uint32_T c70_d_emlrt_marshallIn(SFc70_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c70_u, const emlrtMsgIdentifier *c70_parentId);
static const mxArray *c70_e_emlrt_marshallIn(SFc70_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c70_b_setSimStateSideEffectsInfo, const char_T
  *c70_identifier);
static const mxArray *c70_f_emlrt_marshallIn(SFc70_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c70_u, const emlrtMsgIdentifier *c70_parentId);
static void c70_slStringInitializeDynamicBuffers
  (SFc70_ECU_baseline_SInstanceStruct *chartInstance);
static void c70_init_sf_message_store_memory(SFc70_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c70_chart_data_browse_helper(SFc70_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c70_ssIdNumber, const mxArray **c70_mxData, uint8_T
  *c70_isValueTooBig);
static void init_dsm_address_info(SFc70_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc70_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c70_ECU_baseline_S(SFc70_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c70_doSetSimStateSideEffects = 0U;
  chartInstance->c70_setSimStateSideEffectsInfo = NULL;
  chartInstance->c70_is_active_CHECK_DEGASING_OUTPUT_GRU = 0U;
  chartInstance->c70_is_active_RUN = 0U;
  chartInstance->c70_is_RUN = c70_IN_NO_ACTIVE_CHILD;
  chartInstance->c70_temporalCounter_i1 = 0U;
  chartInstance->c70_is_active_c70_ECU_baseline_S = 0U;
}

static void initialize_params_c70_ECU_baseline_S
  (SFc70_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c70_ECU_baseline_S(SFc70_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c70_ECU_baseline_S(SFc70_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c70_ECU_baseline_S
  (SFc70_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c70_postfixPredicateTree[3] = { 0, 1, -3 };

  static const uint32_T c70_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c70_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c70_b_decisionTxtEndIdx = 0U;
  static const uint32_T c70_b_decisionTxtStartIdx = 0U;
  static const uint32_T c70_c_decisionTxtEndIdx = 0U;
  static const uint32_T c70_c_decisionTxtStartIdx = 0U;
  static const uint32_T c70_decisionTxtEndIdx = 0U;
  static const uint32_T c70_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c70_chart_data_browse_helper);
  chartInstance->c70_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c70_RuntimeVar,
    &chartInstance->c70_IsDebuggerActive,
    &chartInstance->c70_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c70_mlFcnLineNumber, &chartInstance->c70_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c70_covrtInstance, 3U, 1U, 2U,
    1934U);
  covrtChartInitFcn(chartInstance->c70_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c70_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c70_decisionTxtStartIdx, &c70_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c70_covrtInstance, 1U, 1U, false, false,
                    false, 0U, &c70_b_decisionTxtStartIdx,
                    &c70_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c70_covrtInstance, 2U, 0U, false, false,
                    false, 0U, &c70_c_decisionTxtStartIdx,
                    &c70_c_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c70_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c70_covrtInstance, 1U, 2,
                    c70_transitionTxtStartIdx, c70_transitionTxtEndIdx, 3U,
                    c70_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c70_ECU_baseline_S
  (SFc70_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c70_RuntimeVar);
  sf_mex_destroy(&chartInstance->c70_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c70_covrtInstance);
}

static void enable_c70_ECU_baseline_S(SFc70_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c70_ECU_baseline_S(SFc70_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c70_set_sim_state_side_effects_c70_ECU_baseline_S
  (SFc70_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c70_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c70_is_RUN == c70_IN_OUTPUT) && (sf_mex_sub
         (chartInstance->c70_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 4) == 0.0)) {
      chartInstance->c70_temporalCounter_i1 = 0U;
    }

    chartInstance->c70_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c70_ECU_baseline_S(SFc70_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c70_out;
  boolean_T c70_temp;
  c70_set_sim_state_side_effects_c70_ECU_baseline_S(chartInstance);
  chartInstance->c70_JITTransitionAnimation[0] = 0U;
  chartInstance->c70_JITTransitionAnimation[1] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c70_covrtInstance, 652U, (real_T)
                    *chartInstance->c70_IN_SV88B);
  covrtSigUpdateFcn(chartInstance->c70_covrtInstance, 651U, (real_T)
                    *chartInstance->c70_IN_SV88A);
  if (chartInstance->c70_temporalCounter_i1 < 1U) {
    chartInstance->c70_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c70_temporalCounter_i1 + 1U);
  }

  chartInstance->c70_sfEvent = c70_event_Timer;
  if (chartInstance->c70_is_active_c70_ECU_baseline_S == 0U) {
    chartInstance->c70_is_active_c70_ECU_baseline_S = 1U;
    chartInstance->c70_is_active_CHECK_DEGASING_OUTPUT_GRU = 1U;
    chartInstance->c70_is_active_RUN = 1U;
    chartInstance->c70_JITTransitionAnimation[0U] = 1U;
    chartInstance->c70_is_RUN = c70_IN_OUTPUT;
    chartInstance->c70_temporalCounter_i1 = 0U;
    sECU_baseline_SLocalData.m_m_LMEM_SV88A = *chartInstance->c70_IN_SV88A;
    sECU_baseline_SLocalData.m_m_LMEM_SV88B = *chartInstance->c70_IN_SV88B;
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 77U, 1.0, 0.0);
    c70_temp = covrtCondUpdateFcn(chartInstance->c70_covrtInstance, 5U, 1U, 0,
      (chartInstance->c70_sfEvent == c70_event_Timer) != 0U);
    if (c70_temp) {
      c70_temp = covrtCondUpdateFcn(chartInstance->c70_covrtInstance, 5U, 1U, 1,
        (chartInstance->c70_temporalCounter_i1 >= 1) != 0U);
    }

    c70_out = covrtTransitionDecUpdateFcn(chartInstance->c70_covrtInstance, 5U,
      1U, 0U, c70_temp != 0U);
    if (c70_out) {
      chartInstance->c70_JITTransitionAnimation[1U] = 1U;
      chartInstance->c70_is_RUN = c70_IN_NO_ACTIVE_CHILD;
      chartInstance->c70_is_RUN = c70_IN_OUTPUT;
      chartInstance->c70_temporalCounter_i1 = 0U;
      sECU_baseline_SLocalData.m_m_LMEM_SV88A = *chartInstance->c70_IN_SV88A;
      sECU_baseline_SLocalData.m_m_LMEM_SV88B = *chartInstance->c70_IN_SV88B;
    }
  }

  c70_update_jit_animation_c70_ECU_baseline_S(chartInstance);
  c70_do_animation_call_c70_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c70_ECU_baseline_S(SFc70_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c70_update_jit_animation_c70_ECU_baseline_S
  (SFc70_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c70_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c70_is_active_CHECK_DEGASING_OUTPUT_GRU == 1U);
  chartInstance->c70_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c70_is_active_RUN == 1U);
  chartInstance->c70_JITStateAnimation[2U] = (uint8_T)(chartInstance->c70_is_RUN
    == c70_IN_OUTPUT);
}

static void c70_do_animation_call_c70_ECU_baseline_S
  (SFc70_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c70_ECU_baseline_S
  (SFc70_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c70_b_y = NULL;
  const mxArray *c70_c_y = NULL;
  const mxArray *c70_d_y = NULL;
  const mxArray *c70_e_y = NULL;
  const mxArray *c70_f_y = NULL;
  const mxArray *c70_st;
  const mxArray *c70_y = NULL;
  c70_st = NULL;
  c70_st = NULL;
  c70_y = NULL;
  sf_mex_assign(&c70_y, sf_mex_createcellmatrix(5, 1), false);
  c70_b_y = NULL;
  sf_mex_assign(&c70_b_y, sf_mex_create("y",
    &chartInstance->c70_is_active_c70_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c70_y, 0, c70_b_y);
  c70_c_y = NULL;
  sf_mex_assign(&c70_c_y, sf_mex_create("y",
    &chartInstance->c70_is_active_CHECK_DEGASING_OUTPUT_GRU, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c70_y, 1, c70_c_y);
  c70_d_y = NULL;
  sf_mex_assign(&c70_d_y, sf_mex_create("y", &chartInstance->c70_is_active_RUN,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c70_y, 2, c70_d_y);
  c70_e_y = NULL;
  sf_mex_assign(&c70_e_y, sf_mex_create("y", &chartInstance->c70_is_RUN, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c70_y, 3, c70_e_y);
  c70_f_y = NULL;
  sf_mex_assign(&c70_f_y, sf_mex_create("y",
    &chartInstance->c70_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c70_y, 4, c70_f_y);
  sf_mex_assign(&c70_st, c70_y, false);
  return c70_st;
}

static void set_sim_state_c70_ECU_baseline_S(SFc70_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c70_st)
{
  const mxArray *c70_u;
  c70_u = sf_mex_dup(c70_st);
  chartInstance->c70_is_active_c70_ECU_baseline_S = c70_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c70_u, 0)),
     "is_active_c70_ECU_baseline_S");
  chartInstance->c70_is_active_CHECK_DEGASING_OUTPUT_GRU = c70_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c70_u, 1)),
     "is_active_CHECK_DEGASING_OUTPUT_GRU");
  chartInstance->c70_is_active_RUN = c70_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c70_u, 2)), "is_active_RUN");
  chartInstance->c70_is_RUN = c70_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c70_u, 3)), "is_RUN");
  chartInstance->c70_temporalCounter_i1 = c70_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c70_u, 4)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c70_setSimStateSideEffectsInfo,
                c70_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c70_u, 5)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c70_u);
  chartInstance->c70_doSetSimStateSideEffects = 1U;
  c70_update_jit_animation_c70_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c70_st);
}

static void initSimStructsc70_ECU_baseline_S(SFc70_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c70_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c70_nameCaptureInfo = NULL;
  c70_nameCaptureInfo = NULL;
  sf_mex_assign(&c70_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c70_nameCaptureInfo;
}

static uint8_T c70_emlrt_marshallIn(SFc70_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c70_b_is_active_c70_ECU_baseline_S, const
  char_T *c70_identifier)
{
  emlrtMsgIdentifier c70_thisId;
  uint8_T c70_y;
  c70_thisId.fIdentifier = (const char_T *)c70_identifier;
  c70_thisId.fParent = NULL;
  c70_thisId.bParentIsCell = false;
  c70_y = c70_b_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c70_b_is_active_c70_ECU_baseline_S), &c70_thisId);
  sf_mex_destroy(&c70_b_is_active_c70_ECU_baseline_S);
  return c70_y;
}

static uint8_T c70_b_emlrt_marshallIn(SFc70_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c70_u, const emlrtMsgIdentifier *c70_parentId)
{
  uint8_T c70_b_u;
  uint8_T c70_y;
  (void)chartInstance;
  sf_mex_import(c70_parentId, sf_mex_dup(c70_u), &c70_b_u, 1, 3, 0U, 0, 0U, 0);
  c70_y = c70_b_u;
  sf_mex_destroy(&c70_u);
  return c70_y;
}

static uint32_T c70_c_emlrt_marshallIn(SFc70_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c70_b_is_RUN, const char_T *c70_identifier)
{
  emlrtMsgIdentifier c70_thisId;
  uint32_T c70_y;
  c70_thisId.fIdentifier = (const char_T *)c70_identifier;
  c70_thisId.fParent = NULL;
  c70_thisId.bParentIsCell = false;
  c70_y = c70_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c70_b_is_RUN),
    &c70_thisId);
  sf_mex_destroy(&c70_b_is_RUN);
  return c70_y;
}

static uint32_T c70_d_emlrt_marshallIn(SFc70_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c70_u, const emlrtMsgIdentifier *c70_parentId)
{
  uint32_T c70_b_u;
  uint32_T c70_y;
  (void)chartInstance;
  sf_mex_import(c70_parentId, sf_mex_dup(c70_u), &c70_b_u, 1, 7, 0U, 0, 0U, 0);
  c70_y = c70_b_u;
  sf_mex_destroy(&c70_u);
  return c70_y;
}

static const mxArray *c70_e_emlrt_marshallIn(SFc70_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c70_b_setSimStateSideEffectsInfo, const char_T
  *c70_identifier)
{
  emlrtMsgIdentifier c70_thisId;
  const mxArray *c70_y = NULL;
  c70_y = NULL;
  c70_thisId.fIdentifier = (const char_T *)c70_identifier;
  c70_thisId.fParent = NULL;
  c70_thisId.bParentIsCell = false;
  sf_mex_assign(&c70_y, c70_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c70_b_setSimStateSideEffectsInfo), &c70_thisId), true);
  sf_mex_destroy(&c70_b_setSimStateSideEffectsInfo);
  return c70_y;
}

static const mxArray *c70_f_emlrt_marshallIn(SFc70_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c70_u, const emlrtMsgIdentifier *c70_parentId)
{
  const mxArray *c70_y = NULL;
  (void)chartInstance;
  (void)c70_parentId;
  c70_y = NULL;
  sf_mex_assign(&c70_y, sf_mex_duplicatearraysafe(&c70_u), true);
  sf_mex_destroy(&c70_u);
  return c70_y;
}

static void c70_slStringInitializeDynamicBuffers
  (SFc70_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c70_init_sf_message_store_memory(SFc70_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c70_chart_data_browse_helper(SFc70_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c70_ssIdNumber, const mxArray **c70_mxData, uint8_T
  *c70_isValueTooBig)
{
  boolean_T c70_b;
  boolean_T c70_b1;
  *c70_mxData = NULL;
  *c70_mxData = NULL;
  *c70_isValueTooBig = 0U;
  switch (c70_ssIdNumber) {
   case 79U:
    c70_b = *chartInstance->c70_IN_SV88A;
    sf_mex_assign(c70_mxData, sf_mex_create("mxData", &c70_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 80U:
    c70_b1 = *chartInstance->c70_IN_SV88B;
    sf_mex_assign(c70_mxData, sf_mex_create("mxData", &c70_b1, 11, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void init_dsm_address_info(SFc70_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc70_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c70_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 2))[0U];
  chartInstance->c70_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c70_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c70_IN_SV88A = (boolean_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c70_IN_SV88B = (boolean_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c70_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(3573343190U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(1507153866U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(945683966U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(98859650U);
}

mxArray *sf_c70_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c70_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_LMEM_SV88A");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c70_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c70_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiCewMrAwAakOYCYiQECWKF8RiibES7OAhdXAOKSyoJUkHhxUbJnCpDOS8wF8xN"
    "LKzzz0vLB5lswIMxnw2I+I5L5nFBxCFBwoEw/xH8BSPpZsOiXQdIvAOVnFscnJpdklqXGJ5sbxL"
    "s6h8YnJRan5mTmpcYHw8yF0QPnPyWw/ggC/lNG858yiv+cPVydveNdXN0dgz393OP9Q0MCQkPi3"
    "YNCGQaPPw3A+h0I+JMXzZ+8KP4MCvWjmn+UqOIfCwL+YUPzDxvEP2CPUMcfahT6QwKs34OAP4TQ"
    "/AHil6TmFuQXJeY455fmlaQWxWcaIvwDUoyvPGJEK4+YoXyQ21JLGPKLGZJLkPO/AQH3MaG4j4k"
    "htYzCcG3wpjBcP9gDALM1QaU="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c70_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "s5lHTc1ZwX3hRfp5lkQ0fqH";
}

static void sf_opaque_initialize_c70_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c70_ECU_baseline_S((SFc70_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c70_ECU_baseline_S((SFc70_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c70_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c70_ECU_baseline_S((SFc70_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c70_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c70_ECU_baseline_S((SFc70_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c70_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c70_ECU_baseline_S((SFc70_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c70_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c70_ECU_baseline_S((SFc70_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c70_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c70_ECU_baseline_S((SFc70_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c70_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc70_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c70_ECU_baseline_S
      ((SFc70_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c70_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c70_ECU_baseline_S((SFc70_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c70_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c70_ECU_baseline_S((SFc70_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc70_ECU_baseline_S((SFc70_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c70_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c70_ECU_baseline_S((SFc70_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc70_ECU_baseline_S((SFc70_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c70_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [35] = {
    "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",
    "47S7K+w88fGBL56m/AW0FRT4=",
    ""
  };

  static char newstr [2501] = "";
  newstr[0] = '\0';
  for (i = 0; i < 35; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c70_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c70_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(22458274U));
  ssSetChecksum1(S,(224711810U));
  ssSetChecksum2(S,(2369471477U));
  ssSetChecksum3(S,(1258870756U));
}

static void mdlRTW_c70_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c70_ECU_baseline_S(SimStruct *S)
{
  SFc70_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc70_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc70_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc70_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c70_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c70_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c70_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c70_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c70_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c70_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c70_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c70_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c70_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c70_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c70_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c70_ECU_baseline_S;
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
    chartInstance->c70_JITStateAnimation,
    chartInstance->c70_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c70_ECU_baseline_S(chartInstance);
}

void c70_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c70_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c70_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c70_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c70_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

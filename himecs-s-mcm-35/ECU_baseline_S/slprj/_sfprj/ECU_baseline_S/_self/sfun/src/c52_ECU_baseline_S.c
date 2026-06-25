/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c52_ECU_baseline_S.h"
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
#define c52_IN_CONVER                  (1U)
#define CALL_EVENT                     (-1)
#define c52_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c52_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c52_ECU_baseline_S(SFc52_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c52_ECU_baseline_S
  (SFc52_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c52_ECU_baseline_S(SFc52_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c52_ECU_baseline_S(SFc52_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c52_ECU_baseline_S
  (SFc52_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c52_ECU_baseline_S
  (SFc52_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c52_ECU_baseline_S(SFc52_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c52_ECU_baseline_S(SFc52_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c52_set_sim_state_side_effects_c52_ECU_baseline_S
  (SFc52_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c52_ECU_baseline_S(SFc52_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c52_ECU_baseline_S(SFc52_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c52_update_jit_animation_c52_ECU_baseline_S
  (SFc52_ECU_baseline_SInstanceStruct *chartInstance);
static void c52_do_animation_call_c52_ECU_baseline_S
  (SFc52_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c52_ECU_baseline_S
  (SFc52_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c52_ECU_baseline_S(SFc52_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c52_st);
static void initSimStructsc52_ECU_baseline_S(SFc52_ECU_baseline_SInstanceStruct *
  chartInstance);
static uint8_T c52_emlrt_marshallIn(SFc52_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c52_b_is_active_c52_ECU_baseline_S, const
  char_T *c52_identifier);
static uint8_T c52_b_emlrt_marshallIn(SFc52_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c52_u, const emlrtMsgIdentifier *c52_parentId);
static uint32_T c52_c_emlrt_marshallIn(SFc52_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c52_b_is_CONVER_GRU, const char_T
  *c52_identifier);
static uint32_T c52_d_emlrt_marshallIn(SFc52_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c52_u, const emlrtMsgIdentifier *c52_parentId);
static const mxArray *c52_e_emlrt_marshallIn(SFc52_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c52_b_setSimStateSideEffectsInfo, const char_T
  *c52_identifier);
static const mxArray *c52_f_emlrt_marshallIn(SFc52_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c52_u, const emlrtMsgIdentifier *c52_parentId);
static void c52_slStringInitializeDynamicBuffers
  (SFc52_ECU_baseline_SInstanceStruct *chartInstance);
static void c52_init_sf_message_store_memory(SFc52_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c52_chart_data_browse_helper(SFc52_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c52_ssIdNumber, const mxArray **c52_mxData, uint8_T
  *c52_isValueTooBig);
static void init_dsm_address_info(SFc52_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc52_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c52_ECU_baseline_S(SFc52_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c52_doSetSimStateSideEffects = 0U;
  chartInstance->c52_setSimStateSideEffectsInfo = NULL;
  chartInstance->c52_is_active_CONVER_GRU = 0U;
  chartInstance->c52_is_CONVER_GRU = c52_IN_NO_ACTIVE_CHILD;
  chartInstance->c52_temporalCounter_i1 = 0U;
  chartInstance->c52_is_active_c52_ECU_baseline_S = 0U;
}

static void initialize_params_c52_ECU_baseline_S
  (SFc52_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c52_ECU_baseline_S(SFc52_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c52_ECU_baseline_S(SFc52_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c52_ECU_baseline_S
  (SFc52_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c52_postfixPredicateTree[3] = { 0, 1, -3 };

  static const uint32_T c52_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c52_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c52_b_decisionTxtEndIdx = 0U;
  static const uint32_T c52_b_decisionTxtStartIdx = 0U;
  static const uint32_T c52_decisionTxtEndIdx = 0U;
  static const uint32_T c52_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c52_chart_data_browse_helper);
  chartInstance->c52_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c52_RuntimeVar,
    &chartInstance->c52_IsDebuggerActive,
    &chartInstance->c52_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c52_mlFcnLineNumber, &chartInstance->c52_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c52_covrtInstance, 2U, 1U, 3U,
    1933U);
  covrtChartInitFcn(chartInstance->c52_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c52_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c52_decisionTxtStartIdx, &c52_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c52_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c52_b_decisionTxtStartIdx,
                    &c52_b_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c52_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c52_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c52_covrtInstance, 2U, 2,
                    c52_transitionTxtStartIdx, c52_transitionTxtEndIdx, 3U,
                    c52_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c52_ECU_baseline_S
  (SFc52_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c52_RuntimeVar);
  sf_mex_destroy(&chartInstance->c52_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c52_covrtInstance);
}

static void enable_c52_ECU_baseline_S(SFc52_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c52_ECU_baseline_S(SFc52_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c52_set_sim_state_side_effects_c52_ECU_baseline_S
  (SFc52_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c52_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c52_is_CONVER_GRU == c52_IN_CONVER) && (sf_mex_sub
         (chartInstance->c52_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 3) == 0.0)) {
      chartInstance->c52_temporalCounter_i1 = 0U;
    }

    chartInstance->c52_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c52_ECU_baseline_S(SFc52_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c52_out;
  boolean_T c52_temp;
  c52_set_sim_state_side_effects_c52_ECU_baseline_S(chartInstance);
  chartInstance->c52_JITTransitionAnimation[0] = 0U;
  chartInstance->c52_JITTransitionAnimation[1] = 0U;
  chartInstance->c52_JITTransitionAnimation[2] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c52_covrtInstance, 651U, (real_T)
                    *chartInstance->c52_IN_KMM_COMM_FAIL);
  if (chartInstance->c52_temporalCounter_i1 < 1U) {
    chartInstance->c52_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c52_temporalCounter_i1 + 1U);
  }

  chartInstance->c52_sfEvent = c52_event_Timer;
  if (chartInstance->c52_is_active_c52_ECU_baseline_S == 0U) {
    chartInstance->c52_is_active_c52_ECU_baseline_S = 1U;
    chartInstance->c52_is_active_CONVER_GRU = 1U;
    chartInstance->c52_JITTransitionAnimation[0U] = 1U;
    chartInstance->c52_is_CONVER_GRU = c52_IN_CONVER;
    chartInstance->c52_temporalCounter_i1 = 0U;
    sECU_baseline_SLocalData.m_m_LKMM_COMM_FAIL_FLAG =
      *chartInstance->c52_IN_KMM_COMM_FAIL;
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 21U, 1.0, 0.0);
    c52_temp = covrtCondUpdateFcn(chartInstance->c52_covrtInstance, 5U, 2U, 0,
      (chartInstance->c52_sfEvent == c52_event_Timer) != 0U);
    if (c52_temp) {
      c52_temp = covrtCondUpdateFcn(chartInstance->c52_covrtInstance, 5U, 2U, 1,
        (chartInstance->c52_temporalCounter_i1 >= 1) != 0U);
    }

    c52_out = covrtTransitionDecUpdateFcn(chartInstance->c52_covrtInstance, 5U,
      2U, 0U, c52_temp != 0U);
    if (c52_out) {
      chartInstance->c52_JITTransitionAnimation[2U] = 1U;
      chartInstance->c52_JITTransitionAnimation[1U] = 1U;
      chartInstance->c52_is_CONVER_GRU = c52_IN_NO_ACTIVE_CHILD;
      chartInstance->c52_is_CONVER_GRU = c52_IN_CONVER;
      chartInstance->c52_temporalCounter_i1 = 0U;
      sECU_baseline_SLocalData.m_m_LKMM_COMM_FAIL_FLAG =
        *chartInstance->c52_IN_KMM_COMM_FAIL;
    }
  }

  c52_update_jit_animation_c52_ECU_baseline_S(chartInstance);
  c52_do_animation_call_c52_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c52_ECU_baseline_S(SFc52_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c52_update_jit_animation_c52_ECU_baseline_S
  (SFc52_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c52_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c52_is_active_CONVER_GRU == 1U);
  chartInstance->c52_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c52_is_CONVER_GRU == c52_IN_CONVER);
}

static void c52_do_animation_call_c52_ECU_baseline_S
  (SFc52_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c52_ECU_baseline_S
  (SFc52_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c52_b_y = NULL;
  const mxArray *c52_c_y = NULL;
  const mxArray *c52_d_y = NULL;
  const mxArray *c52_e_y = NULL;
  const mxArray *c52_st;
  const mxArray *c52_y = NULL;
  c52_st = NULL;
  c52_st = NULL;
  c52_y = NULL;
  sf_mex_assign(&c52_y, sf_mex_createcellmatrix(4, 1), false);
  c52_b_y = NULL;
  sf_mex_assign(&c52_b_y, sf_mex_create("y",
    &chartInstance->c52_is_active_c52_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c52_y, 0, c52_b_y);
  c52_c_y = NULL;
  sf_mex_assign(&c52_c_y, sf_mex_create("y",
    &chartInstance->c52_is_active_CONVER_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c52_y, 1, c52_c_y);
  c52_d_y = NULL;
  sf_mex_assign(&c52_d_y, sf_mex_create("y", &chartInstance->c52_is_CONVER_GRU,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c52_y, 2, c52_d_y);
  c52_e_y = NULL;
  sf_mex_assign(&c52_e_y, sf_mex_create("y",
    &chartInstance->c52_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c52_y, 3, c52_e_y);
  sf_mex_assign(&c52_st, c52_y, false);
  return c52_st;
}

static void set_sim_state_c52_ECU_baseline_S(SFc52_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c52_st)
{
  const mxArray *c52_u;
  c52_u = sf_mex_dup(c52_st);
  chartInstance->c52_is_active_c52_ECU_baseline_S = c52_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c52_u, 0)),
     "is_active_c52_ECU_baseline_S");
  chartInstance->c52_is_active_CONVER_GRU = c52_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c52_u, 1)), "is_active_CONVER_GRU");
  chartInstance->c52_is_CONVER_GRU = c52_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c52_u, 2)), "is_CONVER_GRU");
  chartInstance->c52_temporalCounter_i1 = c52_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c52_u, 3)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c52_setSimStateSideEffectsInfo,
                c52_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c52_u, 4)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c52_u);
  chartInstance->c52_doSetSimStateSideEffects = 1U;
  c52_update_jit_animation_c52_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c52_st);
}

static void initSimStructsc52_ECU_baseline_S(SFc52_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c52_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c52_nameCaptureInfo = NULL;
  c52_nameCaptureInfo = NULL;
  sf_mex_assign(&c52_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c52_nameCaptureInfo;
}

static uint8_T c52_emlrt_marshallIn(SFc52_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c52_b_is_active_c52_ECU_baseline_S, const
  char_T *c52_identifier)
{
  emlrtMsgIdentifier c52_thisId;
  uint8_T c52_y;
  c52_thisId.fIdentifier = (const char_T *)c52_identifier;
  c52_thisId.fParent = NULL;
  c52_thisId.bParentIsCell = false;
  c52_y = c52_b_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c52_b_is_active_c52_ECU_baseline_S), &c52_thisId);
  sf_mex_destroy(&c52_b_is_active_c52_ECU_baseline_S);
  return c52_y;
}

static uint8_T c52_b_emlrt_marshallIn(SFc52_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c52_u, const emlrtMsgIdentifier *c52_parentId)
{
  uint8_T c52_b_u;
  uint8_T c52_y;
  (void)chartInstance;
  sf_mex_import(c52_parentId, sf_mex_dup(c52_u), &c52_b_u, 1, 3, 0U, 0, 0U, 0);
  c52_y = c52_b_u;
  sf_mex_destroy(&c52_u);
  return c52_y;
}

static uint32_T c52_c_emlrt_marshallIn(SFc52_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c52_b_is_CONVER_GRU, const char_T
  *c52_identifier)
{
  emlrtMsgIdentifier c52_thisId;
  uint32_T c52_y;
  c52_thisId.fIdentifier = (const char_T *)c52_identifier;
  c52_thisId.fParent = NULL;
  c52_thisId.bParentIsCell = false;
  c52_y = c52_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c52_b_is_CONVER_GRU),
    &c52_thisId);
  sf_mex_destroy(&c52_b_is_CONVER_GRU);
  return c52_y;
}

static uint32_T c52_d_emlrt_marshallIn(SFc52_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c52_u, const emlrtMsgIdentifier *c52_parentId)
{
  uint32_T c52_b_u;
  uint32_T c52_y;
  (void)chartInstance;
  sf_mex_import(c52_parentId, sf_mex_dup(c52_u), &c52_b_u, 1, 7, 0U, 0, 0U, 0);
  c52_y = c52_b_u;
  sf_mex_destroy(&c52_u);
  return c52_y;
}

static const mxArray *c52_e_emlrt_marshallIn(SFc52_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c52_b_setSimStateSideEffectsInfo, const char_T
  *c52_identifier)
{
  emlrtMsgIdentifier c52_thisId;
  const mxArray *c52_y = NULL;
  c52_y = NULL;
  c52_thisId.fIdentifier = (const char_T *)c52_identifier;
  c52_thisId.fParent = NULL;
  c52_thisId.bParentIsCell = false;
  sf_mex_assign(&c52_y, c52_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c52_b_setSimStateSideEffectsInfo), &c52_thisId), true);
  sf_mex_destroy(&c52_b_setSimStateSideEffectsInfo);
  return c52_y;
}

static const mxArray *c52_f_emlrt_marshallIn(SFc52_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c52_u, const emlrtMsgIdentifier *c52_parentId)
{
  const mxArray *c52_y = NULL;
  (void)chartInstance;
  (void)c52_parentId;
  c52_y = NULL;
  sf_mex_assign(&c52_y, sf_mex_duplicatearraysafe(&c52_u), true);
  sf_mex_destroy(&c52_u);
  return c52_y;
}

static void c52_slStringInitializeDynamicBuffers
  (SFc52_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c52_init_sf_message_store_memory(SFc52_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c52_chart_data_browse_helper(SFc52_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c52_ssIdNumber, const mxArray **c52_mxData, uint8_T
  *c52_isValueTooBig)
{
  boolean_T c52_b;
  *c52_mxData = NULL;
  *c52_mxData = NULL;
  *c52_isValueTooBig = 0U;
  if (c52_ssIdNumber == 78U) {
    c52_b = *chartInstance->c52_IN_KMM_COMM_FAIL;
    sf_mex_assign(c52_mxData, sf_mex_create("mxData", &c52_b, 11, 0U, 0U, 0U, 0),
                  false);
  }
}

static void init_dsm_address_info(SFc52_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc52_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c52_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 1))[0U];
  chartInstance->c52_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c52_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c52_IN_KMM_COMM_FAIL = (boolean_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 0);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c52_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(3425640788U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(455802008U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(1637632150U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(390050185U);
}

mxArray *sf_c52_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c52_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_LKMM_COMM_FAIL_FLAG");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c52_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c52_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiDewcLAwAakOYCYiQECWKF8RiBmgdIQcRa4uAIQl1QWpILEi4uSPVOAdF5iLpi"
    "fWFrhmZeWDzbfggFhPhsW8xmRzOeEikOAggNl+iH+C0DSz4JFvwySfgEoP7M4PjG5JLMsNT7Z1C"
    "je1Tk0PimxODUnMy81PhhmLoweOP8pgfV7EPCfCJr/RFD85+zvF+YaFO8eFEo9fylRxV8OBPzFi"
    "+YvXoi/UDxEHf+oUegfCaLiSQjNPyB+SWpuQX5RYo5zfmleSWpRfKYhwj8gxfjyLSNavmWG8kFu"
    "Sy1hyC9mSC5BzicGBNzHhOI+JobUMkrD1YDCcP1gDwDotzc1"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c52_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "ss1RgXBfmxDjhh2WpQToelG";
}

static void sf_opaque_initialize_c52_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c52_ECU_baseline_S((SFc52_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c52_ECU_baseline_S((SFc52_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c52_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c52_ECU_baseline_S((SFc52_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c52_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c52_ECU_baseline_S((SFc52_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c52_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c52_ECU_baseline_S((SFc52_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c52_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c52_ECU_baseline_S((SFc52_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c52_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c52_ECU_baseline_S((SFc52_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c52_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc52_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c52_ECU_baseline_S
      ((SFc52_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c52_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c52_ECU_baseline_S((SFc52_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c52_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c52_ECU_baseline_S((SFc52_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc52_ECU_baseline_S((SFc52_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c52_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c52_ECU_baseline_S((SFc52_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc52_ECU_baseline_S((SFc52_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c52_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [34] = {
    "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",
    "+93n3BTZT92fY9x05+SDhx47tKXz1F/2Kzuq",
    ""
  };

  static char newstr [2437] = "";
  newstr[0] = '\0';
  for (i = 0; i < 34; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c52_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c52_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(3216650531U));
  ssSetChecksum1(S,(734455509U));
  ssSetChecksum2(S,(2409325315U));
  ssSetChecksum3(S,(2812181489U));
}

static void mdlRTW_c52_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c52_ECU_baseline_S(SimStruct *S)
{
  SFc52_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc52_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc52_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc52_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c52_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c52_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c52_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c52_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c52_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c52_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c52_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c52_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c52_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c52_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c52_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c52_ECU_baseline_S;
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
    chartInstance->c52_JITStateAnimation,
    chartInstance->c52_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c52_ECU_baseline_S(chartInstance);
}

void c52_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c52_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c52_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c52_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c52_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

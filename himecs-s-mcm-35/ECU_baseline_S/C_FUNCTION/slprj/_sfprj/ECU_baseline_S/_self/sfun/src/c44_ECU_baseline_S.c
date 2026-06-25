/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c44_ECU_baseline_S.h"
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
#define c44_IN_CONVER                  (1U)
#define CALL_EVENT                     (-1)
#define c44_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c44_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c44_ECU_baseline_S(SFc44_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c44_ECU_baseline_S
  (SFc44_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c44_ECU_baseline_S(SFc44_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c44_ECU_baseline_S(SFc44_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c44_ECU_baseline_S
  (SFc44_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c44_ECU_baseline_S
  (SFc44_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c44_ECU_baseline_S(SFc44_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c44_ECU_baseline_S(SFc44_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c44_set_sim_state_side_effects_c44_ECU_baseline_S
  (SFc44_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c44_ECU_baseline_S(SFc44_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c44_ECU_baseline_S(SFc44_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c44_update_jit_animation_c44_ECU_baseline_S
  (SFc44_ECU_baseline_SInstanceStruct *chartInstance);
static void c44_do_animation_call_c44_ECU_baseline_S
  (SFc44_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c44_ECU_baseline_S
  (SFc44_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c44_ECU_baseline_S(SFc44_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c44_st);
static void initSimStructsc44_ECU_baseline_S(SFc44_ECU_baseline_SInstanceStruct *
  chartInstance);
static uint8_T c44_emlrt_marshallIn(SFc44_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c44_b_is_active_c44_ECU_baseline_S, const
  char_T *c44_identifier);
static uint8_T c44_b_emlrt_marshallIn(SFc44_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c44_u, const emlrtMsgIdentifier *c44_parentId);
static uint32_T c44_c_emlrt_marshallIn(SFc44_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c44_b_is_CONVER_GRU, const char_T
  *c44_identifier);
static uint32_T c44_d_emlrt_marshallIn(SFc44_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c44_u, const emlrtMsgIdentifier *c44_parentId);
static const mxArray *c44_e_emlrt_marshallIn(SFc44_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c44_b_setSimStateSideEffectsInfo, const char_T
  *c44_identifier);
static const mxArray *c44_f_emlrt_marshallIn(SFc44_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c44_u, const emlrtMsgIdentifier *c44_parentId);
static void c44_slStringInitializeDynamicBuffers
  (SFc44_ECU_baseline_SInstanceStruct *chartInstance);
static void c44_init_sf_message_store_memory(SFc44_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c44_chart_data_browse_helper(SFc44_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c44_ssIdNumber, const mxArray **c44_mxData, uint8_T
  *c44_isValueTooBig);
static void init_dsm_address_info(SFc44_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc44_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c44_ECU_baseline_S(SFc44_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c44_doSetSimStateSideEffects = 0U;
  chartInstance->c44_setSimStateSideEffectsInfo = NULL;
  chartInstance->c44_is_active_CONVER_GRU = 0U;
  chartInstance->c44_is_CONVER_GRU = c44_IN_NO_ACTIVE_CHILD;
  chartInstance->c44_temporalCounter_i1 = 0U;
  chartInstance->c44_is_active_c44_ECU_baseline_S = 0U;
}

static void initialize_params_c44_ECU_baseline_S
  (SFc44_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c44_ECU_baseline_S(SFc44_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c44_ECU_baseline_S(SFc44_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c44_ECU_baseline_S
  (SFc44_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c44_postfixPredicateTree[3] = { 0, 1, -3 };

  static const uint32_T c44_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c44_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c44_b_decisionTxtEndIdx = 0U;
  static const uint32_T c44_b_decisionTxtStartIdx = 0U;
  static const uint32_T c44_decisionTxtEndIdx = 0U;
  static const uint32_T c44_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c44_chart_data_browse_helper);
  chartInstance->c44_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c44_RuntimeVar,
    &chartInstance->c44_IsDebuggerActive,
    &chartInstance->c44_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c44_mlFcnLineNumber, &chartInstance->c44_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c44_covrtInstance, 2U, 1U, 3U,
    1931U);
  covrtChartInitFcn(chartInstance->c44_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c44_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c44_decisionTxtStartIdx, &c44_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c44_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c44_b_decisionTxtStartIdx,
                    &c44_b_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c44_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c44_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c44_covrtInstance, 2U, 2,
                    c44_transitionTxtStartIdx, c44_transitionTxtEndIdx, 3U,
                    c44_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c44_ECU_baseline_S
  (SFc44_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c44_RuntimeVar);
  sf_mex_destroy(&chartInstance->c44_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c44_covrtInstance);
}

static void enable_c44_ECU_baseline_S(SFc44_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c44_ECU_baseline_S(SFc44_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c44_set_sim_state_side_effects_c44_ECU_baseline_S
  (SFc44_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c44_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c44_is_CONVER_GRU == c44_IN_CONVER) && (sf_mex_sub
         (chartInstance->c44_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 3) == 0.0)) {
      chartInstance->c44_temporalCounter_i1 = 0U;
    }

    chartInstance->c44_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c44_ECU_baseline_S(SFc44_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c44_i;
  boolean_T c44_out;
  boolean_T c44_temp;
  c44_set_sim_state_side_effects_c44_ECU_baseline_S(chartInstance);
  chartInstance->c44_JITTransitionAnimation[0] = 0U;
  chartInstance->c44_JITTransitionAnimation[1] = 0U;
  chartInstance->c44_JITTransitionAnimation[2] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  for (c44_i = 0; c44_i < 134; c44_i++) {
    covrtSigUpdateFcn(chartInstance->c44_covrtInstance, 650U, (real_T)
                      (*chartInstance->c44_DI)[c44_i]);
  }

  if (chartInstance->c44_temporalCounter_i1 < 1U) {
    chartInstance->c44_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c44_temporalCounter_i1 + 1U);
  }

  chartInstance->c44_sfEvent = c44_event_Timer;
  if (chartInstance->c44_is_active_c44_ECU_baseline_S == 0U) {
    chartInstance->c44_is_active_c44_ECU_baseline_S = 1U;
    chartInstance->c44_is_active_CONVER_GRU = 1U;
    chartInstance->c44_JITTransitionAnimation[0U] = 1U;
    chartInstance->c44_is_CONVER_GRU = c44_IN_CONVER;
    chartInstance->c44_temporalCounter_i1 = 0U;
    DMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&sECU_baseline_SLocalData.m_m_LDI[0],
      &(*chartInstance->c44_DI)[0], 134U);
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 21U, 1.0, 0.0);
    c44_temp = covrtCondUpdateFcn(chartInstance->c44_covrtInstance, 5U, 2U, 0,
      (chartInstance->c44_sfEvent == c44_event_Timer) != 0U);
    if (c44_temp) {
      c44_temp = covrtCondUpdateFcn(chartInstance->c44_covrtInstance, 5U, 2U, 1,
        (chartInstance->c44_temporalCounter_i1 >= 1) != 0U);
    }

    c44_out = covrtTransitionDecUpdateFcn(chartInstance->c44_covrtInstance, 5U,
      2U, 0U, c44_temp != 0U);
    if (c44_out) {
      chartInstance->c44_JITTransitionAnimation[2U] = 1U;
      chartInstance->c44_JITTransitionAnimation[1U] = 1U;
      chartInstance->c44_is_CONVER_GRU = c44_IN_NO_ACTIVE_CHILD;
      chartInstance->c44_is_CONVER_GRU = c44_IN_CONVER;
      chartInstance->c44_temporalCounter_i1 = 0U;
      DMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&sECU_baseline_SLocalData.m_m_LDI[0],
        &(*chartInstance->c44_DI)[0], 134U);
    }
  }

  c44_update_jit_animation_c44_ECU_baseline_S(chartInstance);
  c44_do_animation_call_c44_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c44_ECU_baseline_S(SFc44_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c44_update_jit_animation_c44_ECU_baseline_S
  (SFc44_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c44_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c44_is_active_CONVER_GRU == 1U);
  chartInstance->c44_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c44_is_CONVER_GRU == c44_IN_CONVER);
}

static void c44_do_animation_call_c44_ECU_baseline_S
  (SFc44_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c44_ECU_baseline_S
  (SFc44_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c44_b_y = NULL;
  const mxArray *c44_c_y = NULL;
  const mxArray *c44_d_y = NULL;
  const mxArray *c44_e_y = NULL;
  const mxArray *c44_st;
  const mxArray *c44_y = NULL;
  c44_st = NULL;
  c44_st = NULL;
  c44_y = NULL;
  sf_mex_assign(&c44_y, sf_mex_createcellmatrix(4, 1), false);
  c44_b_y = NULL;
  sf_mex_assign(&c44_b_y, sf_mex_create("y",
    &chartInstance->c44_is_active_c44_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c44_y, 0, c44_b_y);
  c44_c_y = NULL;
  sf_mex_assign(&c44_c_y, sf_mex_create("y",
    &chartInstance->c44_is_active_CONVER_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c44_y, 1, c44_c_y);
  c44_d_y = NULL;
  sf_mex_assign(&c44_d_y, sf_mex_create("y", &chartInstance->c44_is_CONVER_GRU,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c44_y, 2, c44_d_y);
  c44_e_y = NULL;
  sf_mex_assign(&c44_e_y, sf_mex_create("y",
    &chartInstance->c44_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c44_y, 3, c44_e_y);
  sf_mex_assign(&c44_st, c44_y, false);
  return c44_st;
}

static void set_sim_state_c44_ECU_baseline_S(SFc44_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c44_st)
{
  const mxArray *c44_u;
  c44_u = sf_mex_dup(c44_st);
  chartInstance->c44_is_active_c44_ECU_baseline_S = c44_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c44_u, 0)),
     "is_active_c44_ECU_baseline_S");
  chartInstance->c44_is_active_CONVER_GRU = c44_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c44_u, 1)), "is_active_CONVER_GRU");
  chartInstance->c44_is_CONVER_GRU = c44_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c44_u, 2)), "is_CONVER_GRU");
  chartInstance->c44_temporalCounter_i1 = c44_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c44_u, 3)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c44_setSimStateSideEffectsInfo,
                c44_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c44_u, 4)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c44_u);
  chartInstance->c44_doSetSimStateSideEffects = 1U;
  c44_update_jit_animation_c44_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c44_st);
}

static void initSimStructsc44_ECU_baseline_S(SFc44_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c44_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c44_nameCaptureInfo = NULL;
  c44_nameCaptureInfo = NULL;
  sf_mex_assign(&c44_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c44_nameCaptureInfo;
}

static uint8_T c44_emlrt_marshallIn(SFc44_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c44_b_is_active_c44_ECU_baseline_S, const
  char_T *c44_identifier)
{
  emlrtMsgIdentifier c44_thisId;
  uint8_T c44_y;
  c44_thisId.fIdentifier = (const char_T *)c44_identifier;
  c44_thisId.fParent = NULL;
  c44_thisId.bParentIsCell = false;
  c44_y = c44_b_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c44_b_is_active_c44_ECU_baseline_S), &c44_thisId);
  sf_mex_destroy(&c44_b_is_active_c44_ECU_baseline_S);
  return c44_y;
}

static uint8_T c44_b_emlrt_marshallIn(SFc44_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c44_u, const emlrtMsgIdentifier *c44_parentId)
{
  uint8_T c44_b_u;
  uint8_T c44_y;
  (void)chartInstance;
  sf_mex_import(c44_parentId, sf_mex_dup(c44_u), &c44_b_u, 1, 3, 0U, 0, 0U, 0);
  c44_y = c44_b_u;
  sf_mex_destroy(&c44_u);
  return c44_y;
}

static uint32_T c44_c_emlrt_marshallIn(SFc44_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c44_b_is_CONVER_GRU, const char_T
  *c44_identifier)
{
  emlrtMsgIdentifier c44_thisId;
  uint32_T c44_y;
  c44_thisId.fIdentifier = (const char_T *)c44_identifier;
  c44_thisId.fParent = NULL;
  c44_thisId.bParentIsCell = false;
  c44_y = c44_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c44_b_is_CONVER_GRU),
    &c44_thisId);
  sf_mex_destroy(&c44_b_is_CONVER_GRU);
  return c44_y;
}

static uint32_T c44_d_emlrt_marshallIn(SFc44_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c44_u, const emlrtMsgIdentifier *c44_parentId)
{
  uint32_T c44_b_u;
  uint32_T c44_y;
  (void)chartInstance;
  sf_mex_import(c44_parentId, sf_mex_dup(c44_u), &c44_b_u, 1, 7, 0U, 0, 0U, 0);
  c44_y = c44_b_u;
  sf_mex_destroy(&c44_u);
  return c44_y;
}

static const mxArray *c44_e_emlrt_marshallIn(SFc44_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c44_b_setSimStateSideEffectsInfo, const char_T
  *c44_identifier)
{
  emlrtMsgIdentifier c44_thisId;
  const mxArray *c44_y = NULL;
  c44_y = NULL;
  c44_thisId.fIdentifier = (const char_T *)c44_identifier;
  c44_thisId.fParent = NULL;
  c44_thisId.bParentIsCell = false;
  sf_mex_assign(&c44_y, c44_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c44_b_setSimStateSideEffectsInfo), &c44_thisId), true);
  sf_mex_destroy(&c44_b_setSimStateSideEffectsInfo);
  return c44_y;
}

static const mxArray *c44_f_emlrt_marshallIn(SFc44_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c44_u, const emlrtMsgIdentifier *c44_parentId)
{
  const mxArray *c44_y = NULL;
  (void)chartInstance;
  (void)c44_parentId;
  c44_y = NULL;
  sf_mex_assign(&c44_y, sf_mex_duplicatearraysafe(&c44_u), true);
  sf_mex_destroy(&c44_u);
  return c44_y;
}

static void c44_slStringInitializeDynamicBuffers
  (SFc44_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c44_init_sf_message_store_memory(SFc44_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c44_chart_data_browse_helper(SFc44_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c44_ssIdNumber, const mxArray **c44_mxData, uint8_T
  *c44_isValueTooBig)
{
  int32_T c44_i;
  boolean_T c44_bv[134];
  *c44_mxData = NULL;
  *c44_mxData = NULL;
  *c44_isValueTooBig = 0U;
  if (c44_ssIdNumber == 59U) {
    for (c44_i = 0; c44_i < 134; c44_i++) {
      c44_bv[c44_i] = (*chartInstance->c44_DI)[c44_i];
    }

    sf_mex_assign(c44_mxData, sf_mex_create("mxData", c44_bv, 11, 0U, 1U, 0U, 1,
      134), false);
  }
}

static void init_dsm_address_info(SFc44_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc44_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c44_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 1))[0U];
  chartInstance->c44_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c44_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c44_DI = (boolean_T (*)[134])ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c44_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(428672265U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(118913287U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3828983053U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(499717003U);
}

mxArray *sf_c44_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c44_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_LDI");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c44_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c44_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiDewcLAwAakOYCYiQECWKF8RiBmgdIQcRa4uAIQl1QWpILEi4uSPVOAdF5iLpi"
    "fWFrhmZeWDzbfggFhPhsW8xmRzOeEikOAggNl+iH+C0DSz4JFvwySfgEoP7M4PjG5JLMsNT7ZxC"
    "Te1Tk0PimxODUnMy81PhhmLoweOP8pgfV7EPCfCJr/RFD85+zvF+YaFO8eFEo9fylRxV8OBPzFi"
    "+YvXoi/UDxEHf+oUegfCaLiSQjNPyB+SWpuQX5RYo5zfmleSWpRfKYhwj8gxfjyLSNavmWG8kFu"
    "Sy1hyC9mSC5BzicGBNzHhOI+JobUMkrD1YDCcP1gDwDsUjc2"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c44_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sZ086s24Ow5xQYnKxUZdLgF";
}

static void sf_opaque_initialize_c44_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c44_ECU_baseline_S((SFc44_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c44_ECU_baseline_S((SFc44_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c44_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c44_ECU_baseline_S((SFc44_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c44_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c44_ECU_baseline_S((SFc44_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c44_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c44_ECU_baseline_S((SFc44_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c44_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c44_ECU_baseline_S((SFc44_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c44_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c44_ECU_baseline_S((SFc44_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c44_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc44_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c44_ECU_baseline_S
      ((SFc44_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c44_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c44_ECU_baseline_S((SFc44_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c44_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c44_ECU_baseline_S((SFc44_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc44_ECU_baseline_S((SFc44_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c44_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c44_ECU_baseline_S((SFc44_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc44_ECU_baseline_S((SFc44_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c44_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [39] = {
    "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",
    "OdVblU9NT00Oda/wHWqPuMQ==",
    ""
  };

  static char newstr [2801] = "";
  newstr[0] = '\0';
  for (i = 0; i < 39; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c44_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c44_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(160299855U));
  ssSetChecksum1(S,(2407608959U));
  ssSetChecksum2(S,(2113504488U));
  ssSetChecksum3(S,(4247258938U));
}

static void mdlRTW_c44_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c44_ECU_baseline_S(SimStruct *S)
{
  SFc44_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc44_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc44_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc44_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c44_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c44_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c44_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c44_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c44_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c44_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c44_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c44_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c44_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c44_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c44_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c44_ECU_baseline_S;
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
    chartInstance->c44_JITStateAnimation,
    chartInstance->c44_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c44_ECU_baseline_S(chartInstance);
}

void c44_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c44_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c44_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c44_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c44_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

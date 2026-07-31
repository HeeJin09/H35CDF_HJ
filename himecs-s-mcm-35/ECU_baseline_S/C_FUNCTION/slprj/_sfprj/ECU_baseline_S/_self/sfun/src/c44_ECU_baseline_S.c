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
    1957U);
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
    covrtSigUpdateFcn(chartInstance->c44_covrtInstance, 658U, (real_T)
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
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2810486994U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(2697259507U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(199262425U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(1354517609U);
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
  return "skahAeslfQ8V2PrHBe4vdnC";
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
    "kc43/AE2F7kM=",
    ""
  };

  static char newstr [2789] = "";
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
  ssSetChecksum0(S,(2305537913U));
  ssSetChecksum1(S,(1071479057U));
  ssSetChecksum2(S,(2171385634U));
  ssSetChecksum3(S,(1556077321U));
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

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
    1941U);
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
    covrtSigUpdateFcn(chartInstance->c44_covrtInstance, 651U, (real_T)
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
    DMEMCOPY_vR35E9EUY4DoxbW6NTV10F(&sECU_baseline_SLocalData.m_m_LDI[0],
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
      DMEMCOPY_vR35E9EUY4DoxbW6NTV10F(&sECU_baseline_SLocalData.m_m_LDI[0],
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
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2862756174U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(3670876253U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(4139179257U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2404268357U);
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
  return "scSAAHI5N05Anz1LNaNPTCG";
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
  const char* encStrCodegen [36] = {
    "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",
    "h/Afh20do=",
    ""
  };

  static char newstr [2561] = "";
  newstr[0] = '\0';
  for (i = 0; i < 36; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c44_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c44_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(3202299204U));
  ssSetChecksum1(S,(201697865U));
  ssSetChecksum2(S,(3310030928U));
  ssSetChecksum3(S,(455668817U));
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

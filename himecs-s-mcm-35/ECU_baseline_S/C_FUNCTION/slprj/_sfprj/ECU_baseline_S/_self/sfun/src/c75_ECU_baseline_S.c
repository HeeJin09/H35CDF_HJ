/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c75_ECU_baseline_S.h"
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
#define c75_IN_RUN                     (1U)
#define CALL_EVENT                     (-1)
#define c75_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c75_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c75_ECU_baseline_S(SFc75_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c75_ECU_baseline_S
  (SFc75_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c75_ECU_baseline_S(SFc75_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c75_ECU_baseline_S(SFc75_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c75_ECU_baseline_S
  (SFc75_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c75_ECU_baseline_S
  (SFc75_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c75_ECU_baseline_S(SFc75_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c75_ECU_baseline_S(SFc75_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c75_set_sim_state_side_effects_c75_ECU_baseline_S
  (SFc75_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c75_ECU_baseline_S(SFc75_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c75_ECU_baseline_S(SFc75_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c75_update_jit_animation_c75_ECU_baseline_S
  (SFc75_ECU_baseline_SInstanceStruct *chartInstance);
static void c75_do_animation_call_c75_ECU_baseline_S
  (SFc75_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c75_ECU_baseline_S
  (SFc75_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c75_ECU_baseline_S(SFc75_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c75_st);
static void initSimStructsc75_ECU_baseline_S(SFc75_ECU_baseline_SInstanceStruct *
  chartInstance);
static uint8_T c75_emlrt_marshallIn(SFc75_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c75_b_is_active_c75_ECU_baseline_S, const
  char_T *c75_identifier);
static uint8_T c75_b_emlrt_marshallIn(SFc75_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c75_u, const emlrtMsgIdentifier *c75_parentId);
static uint32_T c75_c_emlrt_marshallIn(SFc75_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c75_b_is_SIMULATE_DO, const char_T
  *c75_identifier);
static uint32_T c75_d_emlrt_marshallIn(SFc75_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c75_u, const emlrtMsgIdentifier *c75_parentId);
static const mxArray *c75_e_emlrt_marshallIn(SFc75_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c75_b_setSimStateSideEffectsInfo, const char_T
  *c75_identifier);
static const mxArray *c75_f_emlrt_marshallIn(SFc75_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c75_u, const emlrtMsgIdentifier *c75_parentId);
static void c75_slStringInitializeDynamicBuffers
  (SFc75_ECU_baseline_SInstanceStruct *chartInstance);
static void c75_init_sf_message_store_memory(SFc75_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c75_chart_data_browse_helper(SFc75_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c75_ssIdNumber, const mxArray **c75_mxData, uint8_T
  *c75_isValueTooBig);
static void init_dsm_address_info(SFc75_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc75_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c75_ECU_baseline_S(SFc75_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c75_doSetSimStateSideEffects = 0U;
  chartInstance->c75_setSimStateSideEffectsInfo = NULL;
  chartInstance->c75_is_active_SIMULATE_DO = 0U;
  chartInstance->c75_is_SIMULATE_DO = c75_IN_NO_ACTIVE_CHILD;
  chartInstance->c75_temporalCounter_i1 = 0U;
  chartInstance->c75_is_active_c75_ECU_baseline_S = 0U;
}

static void initialize_params_c75_ECU_baseline_S
  (SFc75_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c75_ECU_baseline_S(SFc75_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c75_ECU_baseline_S(SFc75_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c75_ECU_baseline_S
  (SFc75_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c75_postfixPredicateTree[3] = { 0, 1, -3 };

  static const uint32_T c75_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c75_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c75_b_decisionTxtEndIdx = 0U;
  static const uint32_T c75_b_decisionTxtStartIdx = 0U;
  static const uint32_T c75_decisionTxtEndIdx = 0U;
  static const uint32_T c75_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c75_chart_data_browse_helper);
  chartInstance->c75_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c75_RuntimeVar,
    &chartInstance->c75_IsDebuggerActive,
    &chartInstance->c75_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c75_mlFcnLineNumber, &chartInstance->c75_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c75_covrtInstance, 2U, 1U, 3U,
    1931U);
  covrtChartInitFcn(chartInstance->c75_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c75_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c75_decisionTxtStartIdx, &c75_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c75_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c75_b_decisionTxtStartIdx,
                    &c75_b_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c75_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c75_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c75_covrtInstance, 2U, 2,
                    c75_transitionTxtStartIdx, c75_transitionTxtEndIdx, 3U,
                    c75_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c75_ECU_baseline_S
  (SFc75_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c75_RuntimeVar);
  sf_mex_destroy(&chartInstance->c75_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c75_covrtInstance);
}

static void enable_c75_ECU_baseline_S(SFc75_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c75_ECU_baseline_S(SFc75_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c75_set_sim_state_side_effects_c75_ECU_baseline_S
  (SFc75_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c75_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c75_is_SIMULATE_DO == c75_IN_RUN) && (sf_mex_sub
         (chartInstance->c75_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 3) == 0.0)) {
      chartInstance->c75_temporalCounter_i1 = 0U;
    }

    chartInstance->c75_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c75_ECU_baseline_S(SFc75_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c75_i;
  boolean_T c75_out;
  boolean_T c75_temp;
  c75_set_sim_state_side_effects_c75_ECU_baseline_S(chartInstance);
  chartInstance->c75_JITTransitionAnimation[0] = 0U;
  chartInstance->c75_JITTransitionAnimation[1] = 0U;
  chartInstance->c75_JITTransitionAnimation[2] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  for (c75_i = 0; c75_i < 4; c75_i++) {
    covrtSigUpdateFcn(chartInstance->c75_covrtInstance, 650U, (real_T)
                      (*chartInstance->c75_IN_VALUE)[c75_i]);
  }

  if (chartInstance->c75_temporalCounter_i1 < 1U) {
    chartInstance->c75_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c75_temporalCounter_i1 + 1U);
  }

  chartInstance->c75_sfEvent = c75_event_Timer;
  if (chartInstance->c75_is_active_c75_ECU_baseline_S == 0U) {
    chartInstance->c75_is_active_c75_ECU_baseline_S = 1U;
    chartInstance->c75_is_active_SIMULATE_DO = 1U;
    chartInstance->c75_JITTransitionAnimation[1U] = 1U;
    chartInstance->c75_is_SIMULATE_DO = c75_IN_RUN;
    chartInstance->c75_temporalCounter_i1 = 0U;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 55U,
      8, 3, 143U, (int32_T)DO_CONFIG_1, 0, 89)] = (*chartInstance->c75_IN_VALUE)
      [0];
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 55U,
      40, 3, 143U, (int32_T)DO_CONFIG_2, 0, 89)] = (*chartInstance->c75_IN_VALUE)
      [1];
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 55U,
      72, 3, 143U, (int32_T)DO_CONFIG_3, 0, 89)] = (*chartInstance->c75_IN_VALUE)
      [2];
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 55U,
      104, 3, 143U, (int32_T)DO_CONFIG_4, 0, 89)] =
      (*chartInstance->c75_IN_VALUE)[3];
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 111U, 1.0, 0.0);
    c75_temp = covrtCondUpdateFcn(chartInstance->c75_covrtInstance, 5U, 2U, 0,
      (chartInstance->c75_sfEvent == c75_event_Timer) != 0U);
    if (c75_temp) {
      c75_temp = covrtCondUpdateFcn(chartInstance->c75_covrtInstance, 5U, 2U, 1,
        (chartInstance->c75_temporalCounter_i1 >= 1) != 0U);
    }

    c75_out = covrtTransitionDecUpdateFcn(chartInstance->c75_covrtInstance, 5U,
      2U, 0U, c75_temp != 0U);
    if (c75_out) {
      chartInstance->c75_JITTransitionAnimation[2U] = 1U;
      chartInstance->c75_JITTransitionAnimation[0U] = 1U;
      chartInstance->c75_is_SIMULATE_DO = c75_IN_NO_ACTIVE_CHILD;
      chartInstance->c75_is_SIMULATE_DO = c75_IN_RUN;
      chartInstance->c75_temporalCounter_i1 = 0U;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        55U, 8, 3, 143U, (int32_T)DO_CONFIG_1, 0, 89)] =
        (*chartInstance->c75_IN_VALUE)[0];
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        55U, 40, 3, 143U, (int32_T)DO_CONFIG_2, 0, 89)] =
        (*chartInstance->c75_IN_VALUE)[1];
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        55U, 72, 3, 143U, (int32_T)DO_CONFIG_3, 0, 89)] =
        (*chartInstance->c75_IN_VALUE)[2];
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        55U, 104, 3, 143U, (int32_T)DO_CONFIG_4, 0, 89)] =
        (*chartInstance->c75_IN_VALUE)[3];
    }
  }

  c75_update_jit_animation_c75_ECU_baseline_S(chartInstance);
  c75_do_animation_call_c75_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c75_ECU_baseline_S(SFc75_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c75_update_jit_animation_c75_ECU_baseline_S
  (SFc75_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c75_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c75_is_active_SIMULATE_DO == 1U);
  chartInstance->c75_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c75_is_SIMULATE_DO == c75_IN_RUN);
}

static void c75_do_animation_call_c75_ECU_baseline_S
  (SFc75_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c75_ECU_baseline_S
  (SFc75_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c75_b_y = NULL;
  const mxArray *c75_c_y = NULL;
  const mxArray *c75_d_y = NULL;
  const mxArray *c75_e_y = NULL;
  const mxArray *c75_st;
  const mxArray *c75_y = NULL;
  c75_st = NULL;
  c75_st = NULL;
  c75_y = NULL;
  sf_mex_assign(&c75_y, sf_mex_createcellmatrix(4, 1), false);
  c75_b_y = NULL;
  sf_mex_assign(&c75_b_y, sf_mex_create("y",
    &chartInstance->c75_is_active_c75_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c75_y, 0, c75_b_y);
  c75_c_y = NULL;
  sf_mex_assign(&c75_c_y, sf_mex_create("y",
    &chartInstance->c75_is_active_SIMULATE_DO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c75_y, 1, c75_c_y);
  c75_d_y = NULL;
  sf_mex_assign(&c75_d_y, sf_mex_create("y", &chartInstance->c75_is_SIMULATE_DO,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c75_y, 2, c75_d_y);
  c75_e_y = NULL;
  sf_mex_assign(&c75_e_y, sf_mex_create("y",
    &chartInstance->c75_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c75_y, 3, c75_e_y);
  sf_mex_assign(&c75_st, c75_y, false);
  return c75_st;
}

static void set_sim_state_c75_ECU_baseline_S(SFc75_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c75_st)
{
  const mxArray *c75_u;
  c75_u = sf_mex_dup(c75_st);
  chartInstance->c75_is_active_c75_ECU_baseline_S = c75_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c75_u, 0)),
     "is_active_c75_ECU_baseline_S");
  chartInstance->c75_is_active_SIMULATE_DO = c75_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c75_u, 1)), "is_active_SIMULATE_DO");
  chartInstance->c75_is_SIMULATE_DO = c75_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c75_u, 2)), "is_SIMULATE_DO");
  chartInstance->c75_temporalCounter_i1 = c75_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c75_u, 3)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c75_setSimStateSideEffectsInfo,
                c75_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c75_u, 4)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c75_u);
  chartInstance->c75_doSetSimStateSideEffects = 1U;
  c75_update_jit_animation_c75_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c75_st);
}

static void initSimStructsc75_ECU_baseline_S(SFc75_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c75_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c75_nameCaptureInfo = NULL;
  c75_nameCaptureInfo = NULL;
  sf_mex_assign(&c75_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c75_nameCaptureInfo;
}

static uint8_T c75_emlrt_marshallIn(SFc75_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c75_b_is_active_c75_ECU_baseline_S, const
  char_T *c75_identifier)
{
  emlrtMsgIdentifier c75_thisId;
  uint8_T c75_y;
  c75_thisId.fIdentifier = (const char_T *)c75_identifier;
  c75_thisId.fParent = NULL;
  c75_thisId.bParentIsCell = false;
  c75_y = c75_b_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c75_b_is_active_c75_ECU_baseline_S), &c75_thisId);
  sf_mex_destroy(&c75_b_is_active_c75_ECU_baseline_S);
  return c75_y;
}

static uint8_T c75_b_emlrt_marshallIn(SFc75_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c75_u, const emlrtMsgIdentifier *c75_parentId)
{
  uint8_T c75_b_u;
  uint8_T c75_y;
  (void)chartInstance;
  sf_mex_import(c75_parentId, sf_mex_dup(c75_u), &c75_b_u, 1, 3, 0U, 0, 0U, 0);
  c75_y = c75_b_u;
  sf_mex_destroy(&c75_u);
  return c75_y;
}

static uint32_T c75_c_emlrt_marshallIn(SFc75_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c75_b_is_SIMULATE_DO, const char_T
  *c75_identifier)
{
  emlrtMsgIdentifier c75_thisId;
  uint32_T c75_y;
  c75_thisId.fIdentifier = (const char_T *)c75_identifier;
  c75_thisId.fParent = NULL;
  c75_thisId.bParentIsCell = false;
  c75_y = c75_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c75_b_is_SIMULATE_DO),
    &c75_thisId);
  sf_mex_destroy(&c75_b_is_SIMULATE_DO);
  return c75_y;
}

static uint32_T c75_d_emlrt_marshallIn(SFc75_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c75_u, const emlrtMsgIdentifier *c75_parentId)
{
  uint32_T c75_b_u;
  uint32_T c75_y;
  (void)chartInstance;
  sf_mex_import(c75_parentId, sf_mex_dup(c75_u), &c75_b_u, 1, 7, 0U, 0, 0U, 0);
  c75_y = c75_b_u;
  sf_mex_destroy(&c75_u);
  return c75_y;
}

static const mxArray *c75_e_emlrt_marshallIn(SFc75_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c75_b_setSimStateSideEffectsInfo, const char_T
  *c75_identifier)
{
  emlrtMsgIdentifier c75_thisId;
  const mxArray *c75_y = NULL;
  c75_y = NULL;
  c75_thisId.fIdentifier = (const char_T *)c75_identifier;
  c75_thisId.fParent = NULL;
  c75_thisId.bParentIsCell = false;
  sf_mex_assign(&c75_y, c75_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c75_b_setSimStateSideEffectsInfo), &c75_thisId), true);
  sf_mex_destroy(&c75_b_setSimStateSideEffectsInfo);
  return c75_y;
}

static const mxArray *c75_f_emlrt_marshallIn(SFc75_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c75_u, const emlrtMsgIdentifier *c75_parentId)
{
  const mxArray *c75_y = NULL;
  (void)chartInstance;
  (void)c75_parentId;
  c75_y = NULL;
  sf_mex_assign(&c75_y, sf_mex_duplicatearraysafe(&c75_u), true);
  sf_mex_destroy(&c75_u);
  return c75_y;
}

static void c75_slStringInitializeDynamicBuffers
  (SFc75_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c75_init_sf_message_store_memory(SFc75_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c75_chart_data_browse_helper(SFc75_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c75_ssIdNumber, const mxArray **c75_mxData, uint8_T
  *c75_isValueTooBig)
{
  *c75_mxData = NULL;
  *c75_mxData = NULL;
  *c75_isValueTooBig = 0U;
  if (c75_ssIdNumber == 117U) {
    sf_mex_assign(c75_mxData, sf_mex_create("mxData",
      *chartInstance->c75_IN_VALUE, 11, 0U, 1U, 0U, 1, 4), false);
  }
}

static void init_dsm_address_info(SFc75_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc75_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c75_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 1))[0U];
  chartInstance->c75_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c75_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c75_IN_VALUE = (boolean_T (*)[4])ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c75_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2936321424U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(1565291255U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(1065811043U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(1569462470U);
}

mxArray *sf_c75_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c75_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_LDO");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c75_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c75_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiDewcLAwAakOYCYiQECWKF8RiBmgdIQcRa4uAIQl1QWpILEi4uSPVOAdF5iLpi"
    "fWFrhmZeWDzbfggFhPhsW8xmRzOeEikOAggNl+iH+C0DSz4JFvwySfgEoP7M4PjG5JLMsNT7Z3D"
    "Te1Tk0PimxODUnMy81PhhmLoweOP85gvV7EPCfKJr/RFH8F+zpG+rjGOIa7+JPNX8pUcVfDgT8x"
    "YfmLz6Iv1A8RB3/qFHoH2Oi4kkIzT8gfklqbkF+UWKOc35pXklqUXymIcI/IMX48i0jWr5lhvJB"
    "bkstYcgvZkguQc4nBgTcx4TiPiaG1DIKw7XBm8Jw/WAPAAVMOKo="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c75_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "s86ZNvppbVgacuVDA7LVW0E";
}

static void sf_opaque_initialize_c75_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c75_ECU_baseline_S((SFc75_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c75_ECU_baseline_S((SFc75_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c75_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c75_ECU_baseline_S((SFc75_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c75_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c75_ECU_baseline_S((SFc75_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c75_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c75_ECU_baseline_S((SFc75_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c75_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c75_ECU_baseline_S((SFc75_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c75_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c75_ECU_baseline_S((SFc75_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c75_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc75_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c75_ECU_baseline_S
      ((SFc75_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c75_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c75_ECU_baseline_S((SFc75_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c75_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c75_ECU_baseline_S((SFc75_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc75_ECU_baseline_S((SFc75_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c75_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c75_ECU_baseline_S((SFc75_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc75_ECU_baseline_S((SFc75_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c75_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [34] = {
    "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",
    ""
  };

  static char newstr [2457] = "";
  newstr[0] = '\0';
  for (i = 0; i < 34; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c75_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c75_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(3235837187U));
  ssSetChecksum1(S,(498874180U));
  ssSetChecksum2(S,(1633302643U));
  ssSetChecksum3(S,(3874136376U));
}

static void mdlRTW_c75_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c75_ECU_baseline_S(SimStruct *S)
{
  SFc75_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc75_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc75_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc75_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c75_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c75_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c75_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c75_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c75_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c75_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c75_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c75_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c75_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c75_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c75_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c75_ECU_baseline_S;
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
    chartInstance->c75_JITStateAnimation,
    chartInstance->c75_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c75_ECU_baseline_S(chartInstance);
}

void c75_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c75_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c75_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c75_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c75_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

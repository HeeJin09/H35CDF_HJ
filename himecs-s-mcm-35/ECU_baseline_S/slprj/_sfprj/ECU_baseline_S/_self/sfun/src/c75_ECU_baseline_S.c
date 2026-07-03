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
    1943U);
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
    covrtSigUpdateFcn(chartInstance->c75_covrtInstance, 652U, (real_T)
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
      8, 3, 144U, (int32_T)DO_CONFIG_1, 0, 89)] = (*chartInstance->c75_IN_VALUE)
      [0];
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 55U,
      40, 3, 144U, (int32_T)DO_CONFIG_2, 0, 89)] = (*chartInstance->c75_IN_VALUE)
      [1];
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 55U,
      72, 3, 144U, (int32_T)DO_CONFIG_3, 0, 89)] = (*chartInstance->c75_IN_VALUE)
      [2];
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 55U,
      104, 3, 144U, (int32_T)DO_CONFIG_4, 0, 89)] =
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
        55U, 8, 3, 144U, (int32_T)DO_CONFIG_1, 0, 89)] =
        (*chartInstance->c75_IN_VALUE)[0];
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        55U, 40, 3, 144U, (int32_T)DO_CONFIG_2, 0, 89)] =
        (*chartInstance->c75_IN_VALUE)[1];
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        55U, 72, 3, 144U, (int32_T)DO_CONFIG_3, 0, 89)] =
        (*chartInstance->c75_IN_VALUE)[2];
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        55U, 104, 3, 144U, (int32_T)DO_CONFIG_4, 0, 89)] =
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
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2855689880U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(2892887743U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3891897792U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2334383342U);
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
  return "sHB6acj7tfZd7s4e9TampOB";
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
  const char* encStrCodegen [31] = {
    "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",
    ""
  };

  static char newstr [2233] = "";
  newstr[0] = '\0';
  for (i = 0; i < 31; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c75_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c75_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(3513911426U));
  ssSetChecksum1(S,(3167591519U));
  ssSetChecksum2(S,(2109978424U));
  ssSetChecksum3(S,(3954319347U));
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

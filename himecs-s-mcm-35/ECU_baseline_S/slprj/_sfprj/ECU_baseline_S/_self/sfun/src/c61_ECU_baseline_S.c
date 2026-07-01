/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c61_ECU_baseline_S.h"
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
#define c61_IN_CONVERT                 (1U)
#define CALL_EVENT                     (-1)
#define c61_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c61_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c61_ECU_baseline_S(SFc61_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c61_ECU_baseline_S
  (SFc61_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c61_ECU_baseline_S(SFc61_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c61_ECU_baseline_S(SFc61_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c61_ECU_baseline_S
  (SFc61_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c61_ECU_baseline_S
  (SFc61_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c61_ECU_baseline_S(SFc61_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c61_ECU_baseline_S(SFc61_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c61_set_sim_state_side_effects_c61_ECU_baseline_S
  (SFc61_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c61_ECU_baseline_S(SFc61_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c61_ECU_baseline_S(SFc61_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c61_update_jit_animation_c61_ECU_baseline_S
  (SFc61_ECU_baseline_SInstanceStruct *chartInstance);
static void c61_do_animation_call_c61_ECU_baseline_S
  (SFc61_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c61_ECU_baseline_S
  (SFc61_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c61_ECU_baseline_S(SFc61_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c61_st);
static void initSimStructsc61_ECU_baseline_S(SFc61_ECU_baseline_SInstanceStruct *
  chartInstance);
static uint8_T c61_emlrt_marshallIn(SFc61_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c61_b_is_active_c61_ECU_baseline_S, const
  char_T *c61_identifier);
static uint8_T c61_b_emlrt_marshallIn(SFc61_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c61_u, const emlrtMsgIdentifier *c61_parentId);
static uint32_T c61_c_emlrt_marshallIn(SFc61_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c61_b_is_CONVERT_GRU, const char_T
  *c61_identifier);
static uint32_T c61_d_emlrt_marshallIn(SFc61_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c61_u, const emlrtMsgIdentifier *c61_parentId);
static const mxArray *c61_e_emlrt_marshallIn(SFc61_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c61_b_setSimStateSideEffectsInfo, const char_T
  *c61_identifier);
static const mxArray *c61_f_emlrt_marshallIn(SFc61_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c61_u, const emlrtMsgIdentifier *c61_parentId);
static void c61_slStringInitializeDynamicBuffers
  (SFc61_ECU_baseline_SInstanceStruct *chartInstance);
static void c61_init_sf_message_store_memory(SFc61_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c61_chart_data_browse_helper(SFc61_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c61_ssIdNumber, const mxArray **c61_mxData, uint8_T
  *c61_isValueTooBig);
static void init_dsm_address_info(SFc61_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc61_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c61_ECU_baseline_S(SFc61_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c61_doSetSimStateSideEffects = 0U;
  chartInstance->c61_setSimStateSideEffectsInfo = NULL;
  chartInstance->c61_is_active_CONVERT_GRU = 0U;
  chartInstance->c61_is_CONVERT_GRU = c61_IN_NO_ACTIVE_CHILD;
  chartInstance->c61_temporalCounter_i1 = 0U;
  chartInstance->c61_is_active_c61_ECU_baseline_S = 0U;
}

static void initialize_params_c61_ECU_baseline_S
  (SFc61_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c61_ECU_baseline_S(SFc61_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c61_ECU_baseline_S(SFc61_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c61_ECU_baseline_S
  (SFc61_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c61_postfixPredicateTree[3] = { 0, 1, -3 };

  static const uint32_T c61_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c61_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c61_b_decisionTxtEndIdx = 0U;
  static const uint32_T c61_b_decisionTxtStartIdx = 0U;
  static const uint32_T c61_decisionTxtEndIdx = 0U;
  static const uint32_T c61_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c61_chart_data_browse_helper);
  chartInstance->c61_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c61_RuntimeVar,
    &chartInstance->c61_IsDebuggerActive,
    &chartInstance->c61_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c61_mlFcnLineNumber, &chartInstance->c61_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c61_covrtInstance, 2U, 1U, 3U,
    1935U);
  covrtChartInitFcn(chartInstance->c61_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c61_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c61_decisionTxtStartIdx, &c61_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c61_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c61_b_decisionTxtStartIdx,
                    &c61_b_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c61_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c61_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c61_covrtInstance, 2U, 2,
                    c61_transitionTxtStartIdx, c61_transitionTxtEndIdx, 3U,
                    c61_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c61_ECU_baseline_S
  (SFc61_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c61_RuntimeVar);
  sf_mex_destroy(&chartInstance->c61_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c61_covrtInstance);
}

static void enable_c61_ECU_baseline_S(SFc61_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c61_ECU_baseline_S(SFc61_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c61_set_sim_state_side_effects_c61_ECU_baseline_S
  (SFc61_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c61_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c61_is_CONVERT_GRU == c61_IN_CONVERT) && (sf_mex_sub
         (chartInstance->c61_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 3) == 0.0)) {
      chartInstance->c61_temporalCounter_i1 = 0U;
    }

    chartInstance->c61_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c61_ECU_baseline_S(SFc61_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c61_i;
  int32_T c61_i1;
  boolean_T c61_out;
  boolean_T c61_temp;
  c61_set_sim_state_side_effects_c61_ECU_baseline_S(chartInstance);
  chartInstance->c61_JITTransitionAnimation[0] = 0U;
  chartInstance->c61_JITTransitionAnimation[1] = 0U;
  chartInstance->c61_JITTransitionAnimation[2] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  for (c61_i = 0; c61_i < 16; c61_i++) {
    covrtSigUpdateFcn(chartInstance->c61_covrtInstance, 652U, (real_T)
                      (*chartInstance->c61_MCM_DO_0_FORCED)[c61_i]);
  }

  for (c61_i1 = 0; c61_i1 < 16; c61_i1++) {
    covrtSigUpdateFcn(chartInstance->c61_covrtInstance, 651U, (real_T)
                      (*chartInstance->c61_ACM_DO_1_FORCED)[c61_i1]);
  }

  if (chartInstance->c61_temporalCounter_i1 < 1U) {
    chartInstance->c61_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c61_temporalCounter_i1 + 1U);
  }

  chartInstance->c61_sfEvent = c61_event_Timer;
  if (chartInstance->c61_is_active_c61_ECU_baseline_S == 0U) {
    chartInstance->c61_is_active_c61_ECU_baseline_S = 1U;
    chartInstance->c61_is_active_CONVERT_GRU = 1U;
    chartInstance->c61_JITTransitionAnimation[0U] = 1U;
    chartInstance->c61_is_CONVERT_GRU = c61_IN_CONVERT;
    chartInstance->c61_temporalCounter_i1 = 0U;
    DMEMCOPY_vR35E9EUY4DoxbW6NTV10F
      (&sECU_baseline_SLocalData.m_m_LMEM_ACM_DO1_FORCED[0],
       &(*chartInstance->c61_ACM_DO_1_FORCED)[0], 16U);
    DMEMCOPY_vR35E9EUY4DoxbW6NTV10F
      (&sECU_baseline_SLocalData.m_m_LMEM_MCM_DO0_FORCED[0],
       &(*chartInstance->c61_MCM_DO_0_FORCED)[0], 16U);
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 21U, 1.0, 0.0);
    c61_temp = covrtCondUpdateFcn(chartInstance->c61_covrtInstance, 5U, 2U, 0,
      (chartInstance->c61_sfEvent == c61_event_Timer) != 0U);
    if (c61_temp) {
      c61_temp = covrtCondUpdateFcn(chartInstance->c61_covrtInstance, 5U, 2U, 1,
        (chartInstance->c61_temporalCounter_i1 >= 1) != 0U);
    }

    c61_out = covrtTransitionDecUpdateFcn(chartInstance->c61_covrtInstance, 5U,
      2U, 0U, c61_temp != 0U);
    if (c61_out) {
      chartInstance->c61_JITTransitionAnimation[2U] = 1U;
      chartInstance->c61_JITTransitionAnimation[1U] = 1U;
      chartInstance->c61_is_CONVERT_GRU = c61_IN_NO_ACTIVE_CHILD;
      chartInstance->c61_is_CONVERT_GRU = c61_IN_CONVERT;
      chartInstance->c61_temporalCounter_i1 = 0U;
      DMEMCOPY_vR35E9EUY4DoxbW6NTV10F
        (&sECU_baseline_SLocalData.m_m_LMEM_ACM_DO1_FORCED[0],
         &(*chartInstance->c61_ACM_DO_1_FORCED)[0], 16U);
      DMEMCOPY_vR35E9EUY4DoxbW6NTV10F
        (&sECU_baseline_SLocalData.m_m_LMEM_MCM_DO0_FORCED[0],
         &(*chartInstance->c61_MCM_DO_0_FORCED)[0], 16U);
    }
  }

  c61_update_jit_animation_c61_ECU_baseline_S(chartInstance);
  c61_do_animation_call_c61_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c61_ECU_baseline_S(SFc61_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c61_update_jit_animation_c61_ECU_baseline_S
  (SFc61_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c61_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c61_is_active_CONVERT_GRU == 1U);
  chartInstance->c61_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c61_is_CONVERT_GRU == c61_IN_CONVERT);
}

static void c61_do_animation_call_c61_ECU_baseline_S
  (SFc61_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c61_ECU_baseline_S
  (SFc61_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c61_b_y = NULL;
  const mxArray *c61_c_y = NULL;
  const mxArray *c61_d_y = NULL;
  const mxArray *c61_e_y = NULL;
  const mxArray *c61_st;
  const mxArray *c61_y = NULL;
  c61_st = NULL;
  c61_st = NULL;
  c61_y = NULL;
  sf_mex_assign(&c61_y, sf_mex_createcellmatrix(4, 1), false);
  c61_b_y = NULL;
  sf_mex_assign(&c61_b_y, sf_mex_create("y",
    &chartInstance->c61_is_active_c61_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c61_y, 0, c61_b_y);
  c61_c_y = NULL;
  sf_mex_assign(&c61_c_y, sf_mex_create("y",
    &chartInstance->c61_is_active_CONVERT_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c61_y, 1, c61_c_y);
  c61_d_y = NULL;
  sf_mex_assign(&c61_d_y, sf_mex_create("y", &chartInstance->c61_is_CONVERT_GRU,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c61_y, 2, c61_d_y);
  c61_e_y = NULL;
  sf_mex_assign(&c61_e_y, sf_mex_create("y",
    &chartInstance->c61_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c61_y, 3, c61_e_y);
  sf_mex_assign(&c61_st, c61_y, false);
  return c61_st;
}

static void set_sim_state_c61_ECU_baseline_S(SFc61_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c61_st)
{
  const mxArray *c61_u;
  chartInstance->c61_doneDoubleBufferReInit = true;
  c61_u = sf_mex_dup(c61_st);
  chartInstance->c61_is_active_c61_ECU_baseline_S = c61_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c61_u, 0)),
     "is_active_c61_ECU_baseline_S");
  chartInstance->c61_is_active_CONVERT_GRU = c61_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c61_u, 1)), "is_active_CONVERT_GRU");
  chartInstance->c61_is_CONVERT_GRU = c61_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c61_u, 2)), "is_CONVERT_GRU");
  chartInstance->c61_temporalCounter_i1 = c61_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c61_u, 3)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c61_setSimStateSideEffectsInfo,
                c61_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c61_u, 4)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c61_u);
  chartInstance->c61_doSetSimStateSideEffects = 1U;
  c61_update_jit_animation_c61_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c61_st);
}

static void initSimStructsc61_ECU_baseline_S(SFc61_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c61_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c61_nameCaptureInfo = NULL;
  c61_nameCaptureInfo = NULL;
  sf_mex_assign(&c61_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c61_nameCaptureInfo;
}

static uint8_T c61_emlrt_marshallIn(SFc61_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c61_b_is_active_c61_ECU_baseline_S, const
  char_T *c61_identifier)
{
  emlrtMsgIdentifier c61_thisId;
  uint8_T c61_y;
  c61_thisId.fIdentifier = (const char_T *)c61_identifier;
  c61_thisId.fParent = NULL;
  c61_thisId.bParentIsCell = false;
  c61_y = c61_b_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c61_b_is_active_c61_ECU_baseline_S), &c61_thisId);
  sf_mex_destroy(&c61_b_is_active_c61_ECU_baseline_S);
  return c61_y;
}

static uint8_T c61_b_emlrt_marshallIn(SFc61_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c61_u, const emlrtMsgIdentifier *c61_parentId)
{
  uint8_T c61_b_u;
  uint8_T c61_y;
  (void)chartInstance;
  sf_mex_import(c61_parentId, sf_mex_dup(c61_u), &c61_b_u, 1, 3, 0U, 0, 0U, 0);
  c61_y = c61_b_u;
  sf_mex_destroy(&c61_u);
  return c61_y;
}

static uint32_T c61_c_emlrt_marshallIn(SFc61_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c61_b_is_CONVERT_GRU, const char_T
  *c61_identifier)
{
  emlrtMsgIdentifier c61_thisId;
  uint32_T c61_y;
  c61_thisId.fIdentifier = (const char_T *)c61_identifier;
  c61_thisId.fParent = NULL;
  c61_thisId.bParentIsCell = false;
  c61_y = c61_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c61_b_is_CONVERT_GRU),
    &c61_thisId);
  sf_mex_destroy(&c61_b_is_CONVERT_GRU);
  return c61_y;
}

static uint32_T c61_d_emlrt_marshallIn(SFc61_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c61_u, const emlrtMsgIdentifier *c61_parentId)
{
  uint32_T c61_b_u;
  uint32_T c61_y;
  (void)chartInstance;
  sf_mex_import(c61_parentId, sf_mex_dup(c61_u), &c61_b_u, 1, 7, 0U, 0, 0U, 0);
  c61_y = c61_b_u;
  sf_mex_destroy(&c61_u);
  return c61_y;
}

static const mxArray *c61_e_emlrt_marshallIn(SFc61_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c61_b_setSimStateSideEffectsInfo, const char_T
  *c61_identifier)
{
  emlrtMsgIdentifier c61_thisId;
  const mxArray *c61_y = NULL;
  c61_y = NULL;
  c61_thisId.fIdentifier = (const char_T *)c61_identifier;
  c61_thisId.fParent = NULL;
  c61_thisId.bParentIsCell = false;
  sf_mex_assign(&c61_y, c61_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c61_b_setSimStateSideEffectsInfo), &c61_thisId), true);
  sf_mex_destroy(&c61_b_setSimStateSideEffectsInfo);
  return c61_y;
}

static const mxArray *c61_f_emlrt_marshallIn(SFc61_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c61_u, const emlrtMsgIdentifier *c61_parentId)
{
  const mxArray *c61_y = NULL;
  (void)chartInstance;
  (void)c61_parentId;
  c61_y = NULL;
  sf_mex_assign(&c61_y, sf_mex_duplicatearraysafe(&c61_u), true);
  sf_mex_destroy(&c61_u);
  return c61_y;
}

static void c61_slStringInitializeDynamicBuffers
  (SFc61_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c61_init_sf_message_store_memory(SFc61_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c61_chart_data_browse_helper(SFc61_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c61_ssIdNumber, const mxArray **c61_mxData, uint8_T
  *c61_isValueTooBig)
{
  int32_T c61_i;
  int32_T c61_i1;
  boolean_T c61_bv[16];
  *c61_mxData = NULL;
  *c61_mxData = NULL;
  *c61_isValueTooBig = 0U;
  switch (c61_ssIdNumber) {
   case 49U:
    for (c61_i = 0; c61_i < 16; c61_i++) {
      c61_bv[c61_i] = (*chartInstance->c61_ACM_DO_1_FORCED)[c61_i];
    }

    sf_mex_assign(c61_mxData, sf_mex_create("mxData", c61_bv, 11, 0U, 1U, 0U, 1,
      16), false);
    break;

   case 59U:
    for (c61_i1 = 0; c61_i1 < 16; c61_i1++) {
      c61_bv[c61_i1] = (*chartInstance->c61_MCM_DO_0_FORCED)[c61_i1];
    }

    sf_mex_assign(c61_mxData, sf_mex_create("mxData", c61_bv, 11, 0U, 1U, 0U, 1,
      16), false);
    break;
  }
}

static void init_dsm_address_info(SFc61_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc61_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c61_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 2))[0U];
  chartInstance->c61_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c61_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c61_ACM_DO_1_FORCED = (boolean_T (*)[16])
    ssGetInputPortSignal_wrapper(chartInstance->S, 0);
  chartInstance->c61_MCM_DO_0_FORCED = (boolean_T (*)[16])
    ssGetInputPortSignal_wrapper(chartInstance->S, 1);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c61_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(4284084666U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(3319476038U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(4031145012U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2374034700U);
}

mxArray *sf_c61_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c61_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_LMEM_ACM_DO1_FORCED");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c61_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c61_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiDewcLAwAakOYCYiQECWKF8RiBmgdIQcRa4uAIQl1QWpILEi4uSPVOAdF5iLpi"
    "fWFrhmZeWDzbfggFhPhsW8xmRzOeEikOAggNl+iH+C0DSz4JFvwySfgEoP7M4PjG5JLMsNT7ZzD"
    "De1Tk0PimxODUnMy81PhhmLoweOP8pgfV7EPCfKJr/RFH85+zvF+YaFBLvHhRKNX8pUcVfDgT8x"
    "YfmLz6Iv1A8RB3/qFHoHwmi4kkIzT8gfklqbkF+UWKOc35pXklqUXymIcI/IMX48i0jWr5lhvJB"
    "bkstYcgvZkguQc4nBgTcx4TiPiaG1DJKw9WAwnD9YA8AdAg34Q=="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c61_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "s7DmD99veQZ2qOZMb7EmdTB";
}

static void sf_opaque_initialize_c61_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c61_ECU_baseline_S((SFc61_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c61_ECU_baseline_S((SFc61_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c61_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c61_ECU_baseline_S((SFc61_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c61_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c61_ECU_baseline_S((SFc61_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c61_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c61_ECU_baseline_S((SFc61_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c61_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c61_ECU_baseline_S((SFc61_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c61_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c61_ECU_baseline_S((SFc61_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c61_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc61_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c61_ECU_baseline_S
      ((SFc61_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c61_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c61_ECU_baseline_S((SFc61_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c61_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c61_ECU_baseline_S((SFc61_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc61_ECU_baseline_S((SFc61_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c61_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c61_ECU_baseline_S((SFc61_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc61_ECU_baseline_S((SFc61_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c61_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [39] = {
    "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",
    ""
  };

  static char newstr [2841] = "";
  newstr[0] = '\0';
  for (i = 0; i < 39; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c61_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c61_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(4279609556U));
  ssSetChecksum1(S,(2170633025U));
  ssSetChecksum2(S,(895469245U));
  ssSetChecksum3(S,(4010542497U));
}

static void mdlRTW_c61_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c61_ECU_baseline_S(SimStruct *S)
{
  SFc61_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc61_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc61_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc61_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c61_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c61_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c61_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c61_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c61_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c61_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c61_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c61_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c61_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c61_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c61_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c61_ECU_baseline_S;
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
    chartInstance->c61_JITStateAnimation,
    chartInstance->c61_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c61_ECU_baseline_S(chartInstance);
}

void c61_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c61_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c61_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c61_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c61_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

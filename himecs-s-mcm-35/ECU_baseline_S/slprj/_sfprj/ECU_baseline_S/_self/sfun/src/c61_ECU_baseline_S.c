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
    1944U);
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
    covrtSigUpdateFcn(chartInstance->c61_covrtInstance, 653U, (real_T)
                      (*chartInstance->c61_MCM_DO_0_FORCED)[c61_i]);
  }

  for (c61_i1 = 0; c61_i1 < 16; c61_i1++) {
    covrtSigUpdateFcn(chartInstance->c61_covrtInstance, 652U, (real_T)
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
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(3905169605U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(2620982815U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3764583063U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2752172165U);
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
  return "sfYG2idy1kclkIlDnMhLaIG";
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
  const char* encStrCodegen [36] = {
    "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",
    ""
  };

  static char newstr [2609] = "";
  newstr[0] = '\0';
  for (i = 0; i < 36; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c61_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c61_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(2561177428U));
  ssSetChecksum1(S,(1443035288U));
  ssSetChecksum2(S,(3367735699U));
  ssSetChecksum3(S,(238089493U));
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

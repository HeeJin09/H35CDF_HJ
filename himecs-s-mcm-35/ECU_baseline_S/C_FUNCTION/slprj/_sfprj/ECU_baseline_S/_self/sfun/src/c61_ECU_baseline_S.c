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
    1932U);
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
    covrtSigUpdateFcn(chartInstance->c61_covrtInstance, 651U, (real_T)
                      (*chartInstance->c61_MCM_DO_0_FORCED)[c61_i]);
  }

  for (c61_i1 = 0; c61_i1 < 16; c61_i1++) {
    covrtSigUpdateFcn(chartInstance->c61_covrtInstance, 650U, (real_T)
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
    DMEMCOPY_QAl7lwekdsjF7siSPUjnnC
      (&sECU_baseline_SLocalData.m_m_LMEM_ACM_DO1_FORCED[0],
       &(*chartInstance->c61_ACM_DO_1_FORCED)[0], 16U);
    DMEMCOPY_QAl7lwekdsjF7siSPUjnnC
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
      DMEMCOPY_QAl7lwekdsjF7siSPUjnnC
        (&sECU_baseline_SLocalData.m_m_LMEM_ACM_DO1_FORCED[0],
         &(*chartInstance->c61_ACM_DO_1_FORCED)[0], 16U);
      DMEMCOPY_QAl7lwekdsjF7siSPUjnnC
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
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2750539453U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(2687999795U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(2589145623U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2743313294U);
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
  return "seLzXfOGu6JrakYH6Zxg9BB";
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

  static char newstr [2849] = "";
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
  ssSetChecksum0(S,(4224613918U));
  ssSetChecksum1(S,(3670095173U));
  ssSetChecksum2(S,(854255777U));
  ssSetChecksum3(S,(2509940590U));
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

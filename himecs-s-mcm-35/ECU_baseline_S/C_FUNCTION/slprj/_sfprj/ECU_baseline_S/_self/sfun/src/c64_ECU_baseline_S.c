/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c64_ECU_baseline_S.h"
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
#define c64_IN_INIT                    (1U)
#define c64_IN_WAIT                    (2U)
#define CALL_EVENT                     (-1)
#define c64_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c64_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c64_ECU_baseline_S(SFc64_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c64_ECU_baseline_S
  (SFc64_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c64_ECU_baseline_S(SFc64_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c64_ECU_baseline_S(SFc64_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c64_ECU_baseline_S
  (SFc64_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c64_ECU_baseline_S
  (SFc64_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c64_ECU_baseline_S(SFc64_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c64_ECU_baseline_S(SFc64_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c64_set_sim_state_side_effects_c64_ECU_baseline_S
  (SFc64_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c64_ECU_baseline_S(SFc64_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c64_ECU_baseline_S(SFc64_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c64_update_jit_animation_c64_ECU_baseline_S
  (SFc64_ECU_baseline_SInstanceStruct *chartInstance);
static void c64_do_animation_call_c64_ECU_baseline_S
  (SFc64_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c64_ECU_baseline_S
  (SFc64_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c64_ECU_baseline_S(SFc64_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c64_st);
static void initSimStructsc64_ECU_baseline_S(SFc64_ECU_baseline_SInstanceStruct *
  chartInstance);
static boolean_T c64_emlrt_marshallIn(SFc64_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c64_b_OUT_PULSE, const char_T *c64_identifier);
static boolean_T c64_b_emlrt_marshallIn(SFc64_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c64_u, const emlrtMsgIdentifier *c64_parentId);
static uint8_T c64_c_emlrt_marshallIn(SFc64_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c64_b_is_active_c64_ECU_baseline_S, const
  char_T *c64_identifier);
static uint8_T c64_d_emlrt_marshallIn(SFc64_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c64_u, const emlrtMsgIdentifier *c64_parentId);
static uint32_T c64_e_emlrt_marshallIn(SFc64_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c64_b_is_gen_pulse, const char_T
  *c64_identifier);
static uint32_T c64_f_emlrt_marshallIn(SFc64_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c64_u, const emlrtMsgIdentifier *c64_parentId);
static const mxArray *c64_g_emlrt_marshallIn(SFc64_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c64_b_setSimStateSideEffectsInfo, const char_T
  *c64_identifier);
static const mxArray *c64_h_emlrt_marshallIn(SFc64_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c64_u, const emlrtMsgIdentifier *c64_parentId);
static void c64_slStringInitializeDynamicBuffers
  (SFc64_ECU_baseline_SInstanceStruct *chartInstance);
static void c64_init_sf_message_store_memory(SFc64_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c64_chart_data_browse_helper(SFc64_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c64_ssIdNumber, const mxArray **c64_mxData, uint8_T
  *c64_isValueTooBig);
static void init_dsm_address_info(SFc64_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc64_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c64_ECU_baseline_S(SFc64_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c64_doSetSimStateSideEffects = 0U;
  chartInstance->c64_setSimStateSideEffectsInfo = NULL;
  chartInstance->c64_is_active_gen_pulse = 0U;
  chartInstance->c64_is_gen_pulse = c64_IN_NO_ACTIVE_CHILD;
  chartInstance->c64_temporalCounter_i1 = 0U;
  chartInstance->c64_is_active_c64_ECU_baseline_S = 0U;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    *chartInstance->c64_OUT_PULSE = false;
  }

  covrtSigUpdateFcn(chartInstance->c64_covrtInstance, 653U, (real_T)
                    *chartInstance->c64_OUT_PULSE);
}

static void initialize_params_c64_ECU_baseline_S
  (SFc64_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c64_ECU_baseline_S(SFc64_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c64_ECU_baseline_S(SFc64_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c64_ECU_baseline_S
  (SFc64_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c64_b_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c64_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c64_relationalopEps[2] = { 0, 0 };

  static const int32_T c64_relationalopType[2] = { 0, 1 };

  static const int32_T c64_relopTxtEndIdx[2] = { 16, 39 };

  static const int32_T c64_relopTxtStartIdx[2] = { 3, 22 };

  static const uint32_T c64_b_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c64_b_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c64_transitionTxtEndIdx[2] = { 16U, 39U };

  static const uint32_T c64_transitionTxtStartIdx[2] = { 3U, 22U };

  static const uint32_T c64_b_decisionTxtEndIdx = 0U;
  static const uint32_T c64_b_decisionTxtStartIdx = 0U;
  static const uint32_T c64_c_decisionTxtEndIdx = 0U;
  static const uint32_T c64_c_decisionTxtStartIdx = 0U;
  static const uint32_T c64_decisionTxtEndIdx = 0U;
  static const uint32_T c64_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c64_chart_data_browse_helper);
  chartInstance->c64_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c64_RuntimeVar,
    &chartInstance->c64_IsDebuggerActive,
    &chartInstance->c64_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c64_mlFcnLineNumber, &chartInstance->c64_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c64_covrtInstance, 3U, 1U, 3U,
    1934U);
  covrtChartInitFcn(chartInstance->c64_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c64_covrtInstance, 0U, 2U, true, false, false,
                    0U, &c64_decisionTxtStartIdx, &c64_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c64_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c64_b_decisionTxtStartIdx,
                    &c64_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c64_covrtInstance, 2U, 0U, false, false,
                    false, 0U, &c64_c_decisionTxtStartIdx,
                    &c64_c_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c64_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c64_covrtInstance, 1U, 2,
                    c64_transitionTxtStartIdx, c64_transitionTxtEndIdx, 3U,
                    c64_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c64_covrtInstance, 1U, 2,
    c64_relopTxtStartIdx, c64_relopTxtEndIdx, c64_relationalopEps,
    c64_relationalopType);
  covrtTransInitFcn(chartInstance->c64_covrtInstance, 2U, 2,
                    c64_b_transitionTxtStartIdx, c64_b_transitionTxtEndIdx, 3U,
                    c64_b_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c64_ECU_baseline_S
  (SFc64_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c64_RuntimeVar);
  sf_mex_destroy(&chartInstance->c64_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c64_covrtInstance);
}

static void enable_c64_ECU_baseline_S(SFc64_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c64_ECU_baseline_S(SFc64_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c64_set_sim_state_side_effects_c64_ECU_baseline_S
  (SFc64_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c64_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c64_is_gen_pulse == c64_IN_WAIT) && (sf_mex_sub
         (chartInstance->c64_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 4) == 0.0)) {
      chartInstance->c64_temporalCounter_i1 = 0U;
    }

    chartInstance->c64_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c64_ECU_baseline_S(SFc64_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c64_b_out;
  boolean_T c64_b_temp;
  boolean_T c64_out;
  boolean_T c64_temp;
  c64_set_sim_state_side_effects_c64_ECU_baseline_S(chartInstance);
  chartInstance->c64_JITTransitionAnimation[0] = 0U;
  chartInstance->c64_JITTransitionAnimation[1] = 0U;
  chartInstance->c64_JITTransitionAnimation[2] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c64_covrtInstance, 652U, (real_T)
                    *chartInstance->c64_IN_EXCEPTION);
  covrtSigUpdateFcn(chartInstance->c64_covrtInstance, 651U,
                    *chartInstance->c64_IN_PULSE_DUR);
  covrtSigUpdateFcn(chartInstance->c64_covrtInstance, 650U, (real_T)
                    *chartInstance->c64_IN_REDGE);
  if (chartInstance->c64_temporalCounter_i1 < MAX_uint32_T) {
    chartInstance->c64_temporalCounter_i1++;
  }

  chartInstance->c64_sfEvent = c64_event_Timer;
  if (chartInstance->c64_is_active_c64_ECU_baseline_S == 0U) {
    chartInstance->c64_is_active_c64_ECU_baseline_S = 1U;
    chartInstance->c64_is_active_gen_pulse = 1U;
    chartInstance->c64_JITTransitionAnimation[0U] = 1U;
    chartInstance->c64_is_gen_pulse = c64_IN_INIT;
    *chartInstance->c64_OUT_PULSE = false;
    covrtSigUpdateFcn(chartInstance->c64_covrtInstance, 653U, (real_T)
                      *chartInstance->c64_OUT_PULSE);
  } else {
    switch (chartInstance->c64_is_gen_pulse) {
     case c64_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c64_covrtInstance, 4U, 0, 0, c64_IN_INIT);
      c64_temp = covrtCondUpdateFcn(chartInstance->c64_covrtInstance, 5U, 1U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c64_covrtInstance,
        5U, 1U, 0U, (real_T)*chartInstance->c64_IN_REDGE, 1.0, 0, 0U, (int32_T)
        *chartInstance->c64_IN_REDGE) != 0U);
      if (c64_temp) {
        c64_temp = covrtCondUpdateFcn(chartInstance->c64_covrtInstance, 5U, 1U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c64_covrtInstance, 5U, 1U, 1U, (real_T)
           *chartInstance->c64_IN_EXCEPTION, 1.0, 0, 1U,
           !*chartInstance->c64_IN_EXCEPTION) != 0U);
      }

      c64_out = covrtTransitionDecUpdateFcn(chartInstance->c64_covrtInstance, 5U,
        1U, 0U, c64_temp != 0U);
      if (c64_out) {
        chartInstance->c64_JITTransitionAnimation[1U] = 1U;
        chartInstance->c64_is_gen_pulse = c64_IN_NO_ACTIVE_CHILD;
        chartInstance->c64_is_gen_pulse = c64_IN_WAIT;
        chartInstance->c64_temporalCounter_i1 = 0U;
        *chartInstance->c64_OUT_PULSE = true;
        covrtSigUpdateFcn(chartInstance->c64_covrtInstance, 653U, (real_T)
                          *chartInstance->c64_OUT_PULSE);
      }
      break;

     case c64_IN_WAIT:
      covrtDecUpdateFcn(chartInstance->c64_covrtInstance, 4U, 0, 0, c64_IN_WAIT);
      sf_temporal_value_range_check_min(chartInstance->S, 9U, (real_T)(uint32_T)
        (*chartInstance->c64_IN_PULSE_DUR * TICK_50), 0.0);
      c64_b_temp = covrtCondUpdateFcn(chartInstance->c64_covrtInstance, 5U, 2U,
        0, (chartInstance->c64_sfEvent == c64_event_Timer) != 0U);
      if (c64_b_temp) {
        c64_b_temp = covrtCondUpdateFcn(chartInstance->c64_covrtInstance, 5U, 2U,
          1, (chartInstance->c64_temporalCounter_i1 >= (uint32_T)
              (*chartInstance->c64_IN_PULSE_DUR * TICK_50)) != 0U);
      }

      c64_b_out = covrtTransitionDecUpdateFcn(chartInstance->c64_covrtInstance,
        5U, 2U, 0U, c64_b_temp != 0U);
      if (c64_b_out) {
        chartInstance->c64_JITTransitionAnimation[2U] = 1U;
        chartInstance->c64_is_gen_pulse = c64_IN_NO_ACTIVE_CHILD;
        chartInstance->c64_is_gen_pulse = c64_IN_INIT;
        *chartInstance->c64_OUT_PULSE = false;
        covrtSigUpdateFcn(chartInstance->c64_covrtInstance, 653U, (real_T)
                          *chartInstance->c64_OUT_PULSE);
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c64_covrtInstance, 4U, 0, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c64_is_gen_pulse = c64_IN_NO_ACTIVE_CHILD;
      break;
    }
  }

  c64_update_jit_animation_c64_ECU_baseline_S(chartInstance);
  c64_do_animation_call_c64_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c64_ECU_baseline_S(SFc64_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c64_update_jit_animation_c64_ECU_baseline_S
  (SFc64_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c64_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c64_is_active_gen_pulse == 1U);
  chartInstance->c64_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c64_is_gen_pulse == c64_IN_INIT);
  chartInstance->c64_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c64_is_gen_pulse == c64_IN_WAIT);
}

static void c64_do_animation_call_c64_ECU_baseline_S
  (SFc64_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c64_ECU_baseline_S
  (SFc64_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c64_b_y = NULL;
  const mxArray *c64_c_y = NULL;
  const mxArray *c64_d_y = NULL;
  const mxArray *c64_e_y = NULL;
  const mxArray *c64_f_y = NULL;
  const mxArray *c64_st;
  const mxArray *c64_y = NULL;
  c64_st = NULL;
  c64_st = NULL;
  c64_y = NULL;
  sf_mex_assign(&c64_y, sf_mex_createcellmatrix(5, 1), false);
  c64_b_y = NULL;
  sf_mex_assign(&c64_b_y, sf_mex_create("y", chartInstance->c64_OUT_PULSE, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c64_y, 0, c64_b_y);
  c64_c_y = NULL;
  sf_mex_assign(&c64_c_y, sf_mex_create("y",
    &chartInstance->c64_is_active_c64_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c64_y, 1, c64_c_y);
  c64_d_y = NULL;
  sf_mex_assign(&c64_d_y, sf_mex_create("y",
    &chartInstance->c64_is_active_gen_pulse, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c64_y, 2, c64_d_y);
  c64_e_y = NULL;
  sf_mex_assign(&c64_e_y, sf_mex_create("y", &chartInstance->c64_is_gen_pulse, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c64_y, 3, c64_e_y);
  c64_f_y = NULL;
  sf_mex_assign(&c64_f_y, sf_mex_create("y",
    &chartInstance->c64_temporalCounter_i1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c64_y, 4, c64_f_y);
  sf_mex_assign(&c64_st, c64_y, false);
  return c64_st;
}

static void set_sim_state_c64_ECU_baseline_S(SFc64_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c64_st)
{
  const mxArray *c64_u;
  c64_u = sf_mex_dup(c64_st);
  *chartInstance->c64_OUT_PULSE = c64_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c64_u, 0)), "OUT_PULSE");
  chartInstance->c64_is_active_c64_ECU_baseline_S = c64_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c64_u, 1)),
     "is_active_c64_ECU_baseline_S");
  chartInstance->c64_is_active_gen_pulse = c64_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c64_u, 2)), "is_active_gen_pulse");
  chartInstance->c64_is_gen_pulse = c64_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c64_u, 3)), "is_gen_pulse");
  chartInstance->c64_temporalCounter_i1 = c64_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c64_u, 4)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c64_setSimStateSideEffectsInfo,
                c64_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c64_u, 5)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c64_u);
  chartInstance->c64_doSetSimStateSideEffects = 1U;
  c64_update_jit_animation_c64_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c64_st);
}

static void initSimStructsc64_ECU_baseline_S(SFc64_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c64_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c64_nameCaptureInfo = NULL;
  c64_nameCaptureInfo = NULL;
  sf_mex_assign(&c64_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c64_nameCaptureInfo;
}

static boolean_T c64_emlrt_marshallIn(SFc64_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c64_b_OUT_PULSE, const char_T *c64_identifier)
{
  emlrtMsgIdentifier c64_thisId;
  boolean_T c64_y;
  c64_thisId.fIdentifier = (const char_T *)c64_identifier;
  c64_thisId.fParent = NULL;
  c64_thisId.bParentIsCell = false;
  c64_y = c64_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c64_b_OUT_PULSE),
    &c64_thisId);
  sf_mex_destroy(&c64_b_OUT_PULSE);
  return c64_y;
}

static boolean_T c64_b_emlrt_marshallIn(SFc64_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c64_u, const emlrtMsgIdentifier *c64_parentId)
{
  boolean_T c64_b;
  boolean_T c64_y;
  (void)chartInstance;
  sf_mex_import(c64_parentId, sf_mex_dup(c64_u), &c64_b, 1, 11, 0U, 0, 0U, 0);
  c64_y = c64_b;
  sf_mex_destroy(&c64_u);
  return c64_y;
}

static uint8_T c64_c_emlrt_marshallIn(SFc64_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c64_b_is_active_c64_ECU_baseline_S, const
  char_T *c64_identifier)
{
  emlrtMsgIdentifier c64_thisId;
  uint8_T c64_y;
  c64_thisId.fIdentifier = (const char_T *)c64_identifier;
  c64_thisId.fParent = NULL;
  c64_thisId.bParentIsCell = false;
  c64_y = c64_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c64_b_is_active_c64_ECU_baseline_S), &c64_thisId);
  sf_mex_destroy(&c64_b_is_active_c64_ECU_baseline_S);
  return c64_y;
}

static uint8_T c64_d_emlrt_marshallIn(SFc64_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c64_u, const emlrtMsgIdentifier *c64_parentId)
{
  uint8_T c64_b_u;
  uint8_T c64_y;
  (void)chartInstance;
  sf_mex_import(c64_parentId, sf_mex_dup(c64_u), &c64_b_u, 1, 3, 0U, 0, 0U, 0);
  c64_y = c64_b_u;
  sf_mex_destroy(&c64_u);
  return c64_y;
}

static uint32_T c64_e_emlrt_marshallIn(SFc64_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c64_b_is_gen_pulse, const char_T
  *c64_identifier)
{
  emlrtMsgIdentifier c64_thisId;
  uint32_T c64_y;
  c64_thisId.fIdentifier = (const char_T *)c64_identifier;
  c64_thisId.fParent = NULL;
  c64_thisId.bParentIsCell = false;
  c64_y = c64_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c64_b_is_gen_pulse),
    &c64_thisId);
  sf_mex_destroy(&c64_b_is_gen_pulse);
  return c64_y;
}

static uint32_T c64_f_emlrt_marshallIn(SFc64_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c64_u, const emlrtMsgIdentifier *c64_parentId)
{
  uint32_T c64_b_u;
  uint32_T c64_y;
  (void)chartInstance;
  sf_mex_import(c64_parentId, sf_mex_dup(c64_u), &c64_b_u, 1, 7, 0U, 0, 0U, 0);
  c64_y = c64_b_u;
  sf_mex_destroy(&c64_u);
  return c64_y;
}

static const mxArray *c64_g_emlrt_marshallIn(SFc64_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c64_b_setSimStateSideEffectsInfo, const char_T
  *c64_identifier)
{
  emlrtMsgIdentifier c64_thisId;
  const mxArray *c64_y = NULL;
  c64_y = NULL;
  c64_thisId.fIdentifier = (const char_T *)c64_identifier;
  c64_thisId.fParent = NULL;
  c64_thisId.bParentIsCell = false;
  sf_mex_assign(&c64_y, c64_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c64_b_setSimStateSideEffectsInfo), &c64_thisId), true);
  sf_mex_destroy(&c64_b_setSimStateSideEffectsInfo);
  return c64_y;
}

static const mxArray *c64_h_emlrt_marshallIn(SFc64_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c64_u, const emlrtMsgIdentifier *c64_parentId)
{
  const mxArray *c64_y = NULL;
  (void)chartInstance;
  (void)c64_parentId;
  c64_y = NULL;
  sf_mex_assign(&c64_y, sf_mex_duplicatearraysafe(&c64_u), true);
  sf_mex_destroy(&c64_u);
  return c64_y;
}

static void c64_slStringInitializeDynamicBuffers
  (SFc64_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c64_init_sf_message_store_memory(SFc64_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c64_chart_data_browse_helper(SFc64_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c64_ssIdNumber, const mxArray **c64_mxData, uint8_T
  *c64_isValueTooBig)
{
  real_T c64_d;
  boolean_T c64_b;
  boolean_T c64_b1;
  boolean_T c64_b2;
  *c64_mxData = NULL;
  *c64_mxData = NULL;
  *c64_isValueTooBig = 0U;
  switch (c64_ssIdNumber) {
   case 2U:
    c64_b = *chartInstance->c64_IN_REDGE;
    sf_mex_assign(c64_mxData, sf_mex_create("mxData", &c64_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 8U:
    c64_b1 = *chartInstance->c64_OUT_PULSE;
    sf_mex_assign(c64_mxData, sf_mex_create("mxData", &c64_b1, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 10U:
    c64_d = *chartInstance->c64_IN_PULSE_DUR;
    sf_mex_assign(c64_mxData, sf_mex_create("mxData", &c64_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 11U:
    c64_b2 = *chartInstance->c64_IN_EXCEPTION;
    sf_mex_assign(c64_mxData, sf_mex_create("mxData", &c64_b2, 11, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void init_dsm_address_info(SFc64_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc64_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c64_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 3))[0U];
  chartInstance->c64_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c64_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c64_IN_REDGE = (boolean_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c64_OUT_PULSE = (boolean_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c64_IN_PULSE_DUR = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c64_IN_EXCEPTION = (boolean_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 2);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c64_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(4280208581U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(4262854488U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3418565893U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2450394854U);
}

mxArray *sf_c64_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c64_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("custom_code");
  mxArray *incompatibleSymbol = mxCreateString("TICK_50");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c64_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c64_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiDuYGVgYAPSHEDMxAABrFA+I5TNCBdngYsrAHFJZUEqSLy4KNkzBUjnJeaC+Ym"
    "lFZ55aflg8y0YEOazYTGfEcl8Tqg4BHywp0y/ggNIvwOSfhYs+jmR9AtA+f6hIfEBoT7BrlBxPi"
    "SaUveQrx9ifwAB/8ig+QfEzyyOT0wuySxLjU82M4l3dQ6NT0osTs3JzEuNDx48/uMA6/cg4D9hN"
    "P8Jo/gvPTUvvqA0pziVivGmRBV/EUqHPGj+4oH4C8VD1PGPmgM18iWheBJC8w+IX5KaW5BflJjj"
    "nF+aV5JaFJ9piJS/GPGXQ4xo5RAzUv5NLWHIL2ZILkHOJwYE3MeE4j4mhtQySsNVguJwBQC0eD7"
    "l"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c64_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sQ2ZVE8r9h5WJIyGPjqAxu";
}

static void sf_opaque_initialize_c64_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c64_ECU_baseline_S((SFc64_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c64_ECU_baseline_S((SFc64_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c64_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c64_ECU_baseline_S((SFc64_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c64_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c64_ECU_baseline_S((SFc64_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c64_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c64_ECU_baseline_S((SFc64_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c64_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c64_ECU_baseline_S((SFc64_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c64_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c64_ECU_baseline_S((SFc64_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c64_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc64_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c64_ECU_baseline_S
      ((SFc64_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c64_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c64_ECU_baseline_S((SFc64_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c64_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c64_ECU_baseline_S((SFc64_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc64_ECU_baseline_S((SFc64_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c64_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c64_ECU_baseline_S((SFc64_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc64_ECU_baseline_S((SFc64_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c64_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [35] = {
    "eNrtGktsG8f1kZVUu3ECNwFaHwyUCOzGBto0buM0NlRXEkWlDChLyVK2EQRghruP5FjLWXpmliK",
    "DngqkSA859JpTDr0UMHpIHMBtg8AWkjIG0iAIYBcFcsy1QIFecuyb3aVErShyl1ITFe0Sw+XMvD",
    "fvM++9eTNDyBSXgZ5HqDx7CmCG3keoZCF8pqN6ZqCE7VMwG9V/+RCA7TlYR2H5tRrvQLpH+M1VJ",
    "llTQfpHsCa+iMpzfc09URQ1LzkuFzWUKGwaoOVJnYqu4k3f5WJ9yRe2oayuNrjdsBqe7zoLNCBz",
    "VoTb3Ytuy9erRHGRS7T1EqKjG9Lz640ll9VHa0HqjXwD7XXlN1PrSqG2/JYRVS37ruYtFwsdtIt",
    "CaUZaUGPktTTTmNeddEo28iqrj+01Wy5nIrmuG0xZ2CLr0LjWcuh7xdekvUS4doNJvYAN1kZV4u",
    "sBdU9gIupcEXSVC6Y9yZlbaLp5M1pCeVddknGZXMJNO0ck74JEtt7yuNApHcJaIj0XBKu6uIhVv",
    "56SroU3fOMNVzhuoEw3v7W810bJ6rgi0vEczFGhExjlli8lxNW8iVeYnLfJdhU66eIGOZ2yGJkj",
    "lmmYVLgYqLioypK3yTbSxrqicf+JYp3fDK1fTYQb0C20MbVdbdFdskWeua5Kh1v2WiVsoxvQX2S",
    "aTYAb0k+BrBR3yh5Zh4k2KSOWLzh5QoSb94TDk1tlO4YVLGyXaZFKgM6bxg3QITVvsb410Dg/8p",
    "X2mnkKOYulUkJ6u3GLQqOsMRsTrzGScYXEcGBXKek6XBlHImzSkg6kTDxC6IMToYKq+WJxw5Prp",
    "OO0i9m2rownpMNGp06BWWMQ5Apk3VeY6yfkuanq5D9kHmuKomw6uoRr/GciZJvZDXTMysldXKY4",
    "SwMknWJllvx5krbNdXcRlS15K6kn+RTQadE1Wip3W7gm1oW3IZak17SizGuEXSFS1GBScFFfoCV",
    "cdpeI+WRcS7xRDqJ72iTH6Jlpl1WNbTyHglZDI6vJGphNXlUQlCITQ/vBtfirlMQIxZWmhbobLv",
    "Xhumfy91/Adv4+NSR/f3Qgfz8e1e1nnq4U8muVKlNIWsWKBVvjPTUw3rEE+4EkeLALb5te/31mA",
    "D8zhC4MvOP0jmZ3wk/F6GWpJUOPwZsbwHsYRuPNRDpjm//a+Obsm2+9cffXv/r9316pjaOf2UU/",
    "E/wO9lsz6fZbj0T1k/28aStKt3cFsiT28J2YPZi6euHHL10pPCsvNM5ffb7YfW71+o35jh+O9/r",
    "0aH6nY/z223MmVyMnDmKCtItOtG8zdeaH+4lAHwP8zozRx9EBewL458/3h5+bi9vDMH0djenL1F",
    "fWypXVtZJVGGLH++VncvyQ/uoYeU7G5DkZ5PIVZiI2VoZHhsMh35G5JPb9WEy+x3bIV0dRafmuw",
    "gOct8cPRK5xdngsJtexUK4dAh2MPN+fOwi/nGRd0miSYebmPd/kpBV+bsC/Muni5jcG/Bc1eAps",
    "DXusH8P4y+7gLwvY3q9eTxyIXiddd9Liwf/xDgVe5n9QvmMJ/XsSvMxXjAdfk3xp8+n/dvhR8Rx",
    "i8McPsRzx96T7qv80n29Nj4bPxOBb0+nW7/4+5U0qXvU62tqyis7OE+joaGJeFKT0osPrZthWxs",
    "7guX3UuvZiCXa3lqNtys7WkmcHG3JLB1cAsdYSirpu7DFPD4+Rb2aPuJAmzn6ZHZ2/sMw23repb",
    "BL8G3fP3c3BE3Dkr0/9ofwgB59v5uDMx7c/y8EXm7+5fwY+uPda7yz1614OFt9/+cG5u+UHJ27d",
    "+jAHr/dme3f+/PLtHLzWO03fuve79wzeLDDa6TVAAkINfgaPQ5NaNLj0XYWLoKi1Rb0c2kE7kp0",
    "9EbSuUDuCoHcVrtMvm3oXoAsWFMEhmB9QOU2/ugTDaFROEKepNKgmCVbRh1P/aaJiPucI/izRv0",
    "TvMvU0aUxJv2fhR4RxCT4lKa719P0c3P7s5h9bN3O3clB6ty//YZBjm/9R8GErBvB92XSPvPfmW",
    "ZIgnNkTt+7cy8HzHy7SPJ7YNLP37uZHb3/x9pNgdPDBO9c+Mb1z1Pv3d37bM1Bn37tz79r9U7f1",
    "n8brIreHNjDgrUpwCBUqnUAblQCiQrCCig40koOfwnl4hubsfCSzsThjnYaX0O6u3f/H5uebp/7",
    "Sl/FJ+BZ9BuLJmPz9Qizem3pwHVlzvY2LtiMvliWv11GiE1zyFdVlT5ubUV+jM6+LgmvOXP4qGz",
    "iHj+fvU2POQ45HdXPCJ7/i/KGP18mmi7vfi+qXtu5T8g3uOkNOdKPuErLasN6I/keZ0etEdsQ6n",
    "iSO9vOkV1LuDx8d2IfaRsKi0yl75j5hmbUG+Dkyhv+pffKfSbgfndphV1NQvFwsT0IvOyG9q/Mh",
    "vcOWL30J6eb9u1HdnN2p6I8RL/1kXjC3q3h4XdBvXpXmfnurSyJTw+8xvo59Vv897tzooVg8MvU",
    "NLhxvQ/3wwtMX9rVv+zdgyUOI",
    ""
  };

  static char newstr [2501] = "";
  newstr[0] = '\0';
  for (i = 0; i < 35; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c64_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c64_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(2012463713U));
  ssSetChecksum1(S,(2694462471U));
  ssSetChecksum2(S,(2189869453U));
  ssSetChecksum3(S,(1717622697U));
}

static void mdlRTW_c64_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c64_ECU_baseline_S(SimStruct *S)
{
  SFc64_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc64_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc64_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc64_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c64_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c64_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c64_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c64_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c64_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c64_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c64_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c64_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c64_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c64_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c64_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c64_ECU_baseline_S;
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
    chartInstance->c64_JITStateAnimation,
    chartInstance->c64_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c64_ECU_baseline_S(chartInstance);
}

void c64_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c64_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c64_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c64_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c64_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

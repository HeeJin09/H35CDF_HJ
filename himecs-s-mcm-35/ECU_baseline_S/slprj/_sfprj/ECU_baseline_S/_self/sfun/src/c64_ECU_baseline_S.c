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

  covrtSigUpdateFcn(chartInstance->c64_covrtInstance, 661U, (real_T)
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
    1961U);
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
  covrtSigUpdateFcn(chartInstance->c64_covrtInstance, 660U, (real_T)
                    *chartInstance->c64_IN_EXCEPTION);
  covrtSigUpdateFcn(chartInstance->c64_covrtInstance, 659U,
                    *chartInstance->c64_IN_PULSE_DUR);
  covrtSigUpdateFcn(chartInstance->c64_covrtInstance, 658U, (real_T)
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
    covrtSigUpdateFcn(chartInstance->c64_covrtInstance, 661U, (real_T)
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
        covrtSigUpdateFcn(chartInstance->c64_covrtInstance, 661U, (real_T)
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
        covrtSigUpdateFcn(chartInstance->c64_covrtInstance, 661U, (real_T)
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
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(454573497U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(2450738323U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(2147496030U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(4050958872U);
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
  return "sJR3XQtWp1dAeG3P6UXLmhF";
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
    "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",
    "0b/sLXS1B7w==",
    ""
  };

  static char newstr [2489] = "";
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
  ssSetChecksum0(S,(3962541268U));
  ssSetChecksum1(S,(537898242U));
  ssSetChecksum2(S,(3879287100U));
  ssSetChecksum3(S,(904806569U));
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

/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c69_ECU_baseline_S.h"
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
#define c69_IN_INIT                    (1U)
#define c69_IN_WAIT                    (2U)
#define CALL_EVENT                     (-1)
#define c69_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c69_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c69_ECU_baseline_S(SFc69_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c69_ECU_baseline_S
  (SFc69_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c69_ECU_baseline_S(SFc69_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c69_ECU_baseline_S(SFc69_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c69_ECU_baseline_S
  (SFc69_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c69_ECU_baseline_S
  (SFc69_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c69_ECU_baseline_S(SFc69_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c69_ECU_baseline_S(SFc69_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c69_set_sim_state_side_effects_c69_ECU_baseline_S
  (SFc69_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c69_ECU_baseline_S(SFc69_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c69_ECU_baseline_S(SFc69_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c69_update_jit_animation_c69_ECU_baseline_S
  (SFc69_ECU_baseline_SInstanceStruct *chartInstance);
static void c69_do_animation_call_c69_ECU_baseline_S
  (SFc69_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c69_ECU_baseline_S
  (SFc69_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c69_ECU_baseline_S(SFc69_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c69_st);
static void initSimStructsc69_ECU_baseline_S(SFc69_ECU_baseline_SInstanceStruct *
  chartInstance);
static boolean_T c69_emlrt_marshallIn(SFc69_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c69_b_OUT_PULSE, const char_T *c69_identifier);
static boolean_T c69_b_emlrt_marshallIn(SFc69_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c69_u, const emlrtMsgIdentifier *c69_parentId);
static uint8_T c69_c_emlrt_marshallIn(SFc69_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c69_b_is_active_c69_ECU_baseline_S, const
  char_T *c69_identifier);
static uint8_T c69_d_emlrt_marshallIn(SFc69_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c69_u, const emlrtMsgIdentifier *c69_parentId);
static uint32_T c69_e_emlrt_marshallIn(SFc69_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c69_b_is_gen_pulse, const char_T
  *c69_identifier);
static uint32_T c69_f_emlrt_marshallIn(SFc69_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c69_u, const emlrtMsgIdentifier *c69_parentId);
static const mxArray *c69_g_emlrt_marshallIn(SFc69_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c69_b_setSimStateSideEffectsInfo, const char_T
  *c69_identifier);
static const mxArray *c69_h_emlrt_marshallIn(SFc69_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c69_u, const emlrtMsgIdentifier *c69_parentId);
static void c69_slStringInitializeDynamicBuffers
  (SFc69_ECU_baseline_SInstanceStruct *chartInstance);
static void c69_init_sf_message_store_memory(SFc69_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c69_chart_data_browse_helper(SFc69_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c69_ssIdNumber, const mxArray **c69_mxData, uint8_T
  *c69_isValueTooBig);
static void init_dsm_address_info(SFc69_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc69_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c69_ECU_baseline_S(SFc69_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c69_doSetSimStateSideEffects = 0U;
  chartInstance->c69_setSimStateSideEffectsInfo = NULL;
  chartInstance->c69_is_active_gen_pulse = 0U;
  chartInstance->c69_is_gen_pulse = c69_IN_NO_ACTIVE_CHILD;
  chartInstance->c69_temporalCounter_i1 = 0U;
  chartInstance->c69_is_active_c69_ECU_baseline_S = 0U;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    *chartInstance->c69_OUT_PULSE = false;
  }

  covrtSigUpdateFcn(chartInstance->c69_covrtInstance, 661U, (real_T)
                    *chartInstance->c69_OUT_PULSE);
}

static void initialize_params_c69_ECU_baseline_S
  (SFc69_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c69_ECU_baseline_S(SFc69_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c69_ECU_baseline_S(SFc69_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c69_ECU_baseline_S
  (SFc69_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c69_b_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c69_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c69_relationalopEps[2] = { 0, 0 };

  static const int32_T c69_relationalopType[2] = { 0, 1 };

  static const int32_T c69_relopTxtEndIdx[2] = { 16, 39 };

  static const int32_T c69_relopTxtStartIdx[2] = { 3, 22 };

  static const uint32_T c69_b_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c69_b_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c69_transitionTxtEndIdx[2] = { 16U, 39U };

  static const uint32_T c69_transitionTxtStartIdx[2] = { 3U, 22U };

  static const uint32_T c69_b_decisionTxtEndIdx = 0U;
  static const uint32_T c69_b_decisionTxtStartIdx = 0U;
  static const uint32_T c69_c_decisionTxtEndIdx = 0U;
  static const uint32_T c69_c_decisionTxtStartIdx = 0U;
  static const uint32_T c69_decisionTxtEndIdx = 0U;
  static const uint32_T c69_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c69_chart_data_browse_helper);
  chartInstance->c69_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c69_RuntimeVar,
    &chartInstance->c69_IsDebuggerActive,
    &chartInstance->c69_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c69_mlFcnLineNumber, &chartInstance->c69_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c69_covrtInstance, 3U, 1U, 3U,
    1960U);
  covrtChartInitFcn(chartInstance->c69_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c69_covrtInstance, 0U, 2U, true, false, false,
                    0U, &c69_decisionTxtStartIdx, &c69_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c69_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c69_b_decisionTxtStartIdx,
                    &c69_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c69_covrtInstance, 2U, 0U, false, false,
                    false, 0U, &c69_c_decisionTxtStartIdx,
                    &c69_c_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c69_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c69_covrtInstance, 1U, 2,
                    c69_transitionTxtStartIdx, c69_transitionTxtEndIdx, 3U,
                    c69_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c69_covrtInstance, 1U, 2,
    c69_relopTxtStartIdx, c69_relopTxtEndIdx, c69_relationalopEps,
    c69_relationalopType);
  covrtTransInitFcn(chartInstance->c69_covrtInstance, 2U, 2,
                    c69_b_transitionTxtStartIdx, c69_b_transitionTxtEndIdx, 3U,
                    c69_b_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c69_ECU_baseline_S
  (SFc69_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c69_RuntimeVar);
  sf_mex_destroy(&chartInstance->c69_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c69_covrtInstance);
}

static void enable_c69_ECU_baseline_S(SFc69_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c69_ECU_baseline_S(SFc69_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c69_set_sim_state_side_effects_c69_ECU_baseline_S
  (SFc69_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c69_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c69_is_gen_pulse == c69_IN_WAIT) && (sf_mex_sub
         (chartInstance->c69_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 4) == 0.0)) {
      chartInstance->c69_temporalCounter_i1 = 0U;
    }

    chartInstance->c69_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c69_ECU_baseline_S(SFc69_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c69_b_out;
  boolean_T c69_b_temp;
  boolean_T c69_out;
  boolean_T c69_temp;
  c69_set_sim_state_side_effects_c69_ECU_baseline_S(chartInstance);
  chartInstance->c69_JITTransitionAnimation[0] = 0U;
  chartInstance->c69_JITTransitionAnimation[1] = 0U;
  chartInstance->c69_JITTransitionAnimation[2] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c69_covrtInstance, 660U, (real_T)
                    *chartInstance->c69_IN_EXCEPTION);
  covrtSigUpdateFcn(chartInstance->c69_covrtInstance, 659U,
                    *chartInstance->c69_IN_PULSE_DUR);
  covrtSigUpdateFcn(chartInstance->c69_covrtInstance, 658U, (real_T)
                    *chartInstance->c69_IN_REDGE);
  if (chartInstance->c69_temporalCounter_i1 < MAX_uint32_T) {
    chartInstance->c69_temporalCounter_i1++;
  }

  chartInstance->c69_sfEvent = c69_event_Timer;
  if (chartInstance->c69_is_active_c69_ECU_baseline_S == 0U) {
    chartInstance->c69_is_active_c69_ECU_baseline_S = 1U;
    chartInstance->c69_is_active_gen_pulse = 1U;
    chartInstance->c69_JITTransitionAnimation[0U] = 1U;
    chartInstance->c69_is_gen_pulse = c69_IN_INIT;
    *chartInstance->c69_OUT_PULSE = false;
    covrtSigUpdateFcn(chartInstance->c69_covrtInstance, 661U, (real_T)
                      *chartInstance->c69_OUT_PULSE);
  } else {
    switch (chartInstance->c69_is_gen_pulse) {
     case c69_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c69_covrtInstance, 4U, 0, 0, c69_IN_INIT);
      c69_temp = covrtCondUpdateFcn(chartInstance->c69_covrtInstance, 5U, 1U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c69_covrtInstance,
        5U, 1U, 0U, (real_T)*chartInstance->c69_IN_REDGE, 1.0, 0, 0U, (int32_T)
        *chartInstance->c69_IN_REDGE) != 0U);
      if (c69_temp) {
        c69_temp = covrtCondUpdateFcn(chartInstance->c69_covrtInstance, 5U, 1U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c69_covrtInstance, 5U, 1U, 1U, (real_T)
           *chartInstance->c69_IN_EXCEPTION, 1.0, 0, 1U,
           !*chartInstance->c69_IN_EXCEPTION) != 0U);
      }

      c69_out = covrtTransitionDecUpdateFcn(chartInstance->c69_covrtInstance, 5U,
        1U, 0U, c69_temp != 0U);
      if (c69_out) {
        chartInstance->c69_JITTransitionAnimation[1U] = 1U;
        chartInstance->c69_is_gen_pulse = c69_IN_NO_ACTIVE_CHILD;
        chartInstance->c69_is_gen_pulse = c69_IN_WAIT;
        chartInstance->c69_temporalCounter_i1 = 0U;
        *chartInstance->c69_OUT_PULSE = true;
        covrtSigUpdateFcn(chartInstance->c69_covrtInstance, 661U, (real_T)
                          *chartInstance->c69_OUT_PULSE);
      }
      break;

     case c69_IN_WAIT:
      covrtDecUpdateFcn(chartInstance->c69_covrtInstance, 4U, 0, 0, c69_IN_WAIT);
      sf_temporal_value_range_check_min(chartInstance->S, 9U, (real_T)(uint32_T)
        (*chartInstance->c69_IN_PULSE_DUR * TICK_50), 0.0);
      c69_b_temp = covrtCondUpdateFcn(chartInstance->c69_covrtInstance, 5U, 2U,
        0, (chartInstance->c69_sfEvent == c69_event_Timer) != 0U);
      if (c69_b_temp) {
        c69_b_temp = covrtCondUpdateFcn(chartInstance->c69_covrtInstance, 5U, 2U,
          1, (chartInstance->c69_temporalCounter_i1 >= (uint32_T)
              (*chartInstance->c69_IN_PULSE_DUR * TICK_50)) != 0U);
      }

      c69_b_out = covrtTransitionDecUpdateFcn(chartInstance->c69_covrtInstance,
        5U, 2U, 0U, c69_b_temp != 0U);
      if (c69_b_out) {
        chartInstance->c69_JITTransitionAnimation[2U] = 1U;
        chartInstance->c69_is_gen_pulse = c69_IN_NO_ACTIVE_CHILD;
        chartInstance->c69_is_gen_pulse = c69_IN_INIT;
        *chartInstance->c69_OUT_PULSE = false;
        covrtSigUpdateFcn(chartInstance->c69_covrtInstance, 661U, (real_T)
                          *chartInstance->c69_OUT_PULSE);
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c69_covrtInstance, 4U, 0, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c69_is_gen_pulse = c69_IN_NO_ACTIVE_CHILD;
      break;
    }
  }

  c69_update_jit_animation_c69_ECU_baseline_S(chartInstance);
  c69_do_animation_call_c69_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c69_ECU_baseline_S(SFc69_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c69_update_jit_animation_c69_ECU_baseline_S
  (SFc69_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c69_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c69_is_active_gen_pulse == 1U);
  chartInstance->c69_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c69_is_gen_pulse == c69_IN_INIT);
  chartInstance->c69_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c69_is_gen_pulse == c69_IN_WAIT);
}

static void c69_do_animation_call_c69_ECU_baseline_S
  (SFc69_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c69_ECU_baseline_S
  (SFc69_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c69_b_y = NULL;
  const mxArray *c69_c_y = NULL;
  const mxArray *c69_d_y = NULL;
  const mxArray *c69_e_y = NULL;
  const mxArray *c69_f_y = NULL;
  const mxArray *c69_st;
  const mxArray *c69_y = NULL;
  c69_st = NULL;
  c69_st = NULL;
  c69_y = NULL;
  sf_mex_assign(&c69_y, sf_mex_createcellmatrix(5, 1), false);
  c69_b_y = NULL;
  sf_mex_assign(&c69_b_y, sf_mex_create("y", chartInstance->c69_OUT_PULSE, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c69_y, 0, c69_b_y);
  c69_c_y = NULL;
  sf_mex_assign(&c69_c_y, sf_mex_create("y",
    &chartInstance->c69_is_active_c69_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c69_y, 1, c69_c_y);
  c69_d_y = NULL;
  sf_mex_assign(&c69_d_y, sf_mex_create("y",
    &chartInstance->c69_is_active_gen_pulse, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c69_y, 2, c69_d_y);
  c69_e_y = NULL;
  sf_mex_assign(&c69_e_y, sf_mex_create("y", &chartInstance->c69_is_gen_pulse, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c69_y, 3, c69_e_y);
  c69_f_y = NULL;
  sf_mex_assign(&c69_f_y, sf_mex_create("y",
    &chartInstance->c69_temporalCounter_i1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c69_y, 4, c69_f_y);
  sf_mex_assign(&c69_st, c69_y, false);
  return c69_st;
}

static void set_sim_state_c69_ECU_baseline_S(SFc69_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c69_st)
{
  const mxArray *c69_u;
  c69_u = sf_mex_dup(c69_st);
  *chartInstance->c69_OUT_PULSE = c69_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c69_u, 0)), "OUT_PULSE");
  chartInstance->c69_is_active_c69_ECU_baseline_S = c69_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c69_u, 1)),
     "is_active_c69_ECU_baseline_S");
  chartInstance->c69_is_active_gen_pulse = c69_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c69_u, 2)), "is_active_gen_pulse");
  chartInstance->c69_is_gen_pulse = c69_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c69_u, 3)), "is_gen_pulse");
  chartInstance->c69_temporalCounter_i1 = c69_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c69_u, 4)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c69_setSimStateSideEffectsInfo,
                c69_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c69_u, 5)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c69_u);
  chartInstance->c69_doSetSimStateSideEffects = 1U;
  c69_update_jit_animation_c69_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c69_st);
}

static void initSimStructsc69_ECU_baseline_S(SFc69_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c69_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c69_nameCaptureInfo = NULL;
  c69_nameCaptureInfo = NULL;
  sf_mex_assign(&c69_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c69_nameCaptureInfo;
}

static boolean_T c69_emlrt_marshallIn(SFc69_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c69_b_OUT_PULSE, const char_T *c69_identifier)
{
  emlrtMsgIdentifier c69_thisId;
  boolean_T c69_y;
  c69_thisId.fIdentifier = (const char_T *)c69_identifier;
  c69_thisId.fParent = NULL;
  c69_thisId.bParentIsCell = false;
  c69_y = c69_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c69_b_OUT_PULSE),
    &c69_thisId);
  sf_mex_destroy(&c69_b_OUT_PULSE);
  return c69_y;
}

static boolean_T c69_b_emlrt_marshallIn(SFc69_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c69_u, const emlrtMsgIdentifier *c69_parentId)
{
  boolean_T c69_b;
  boolean_T c69_y;
  (void)chartInstance;
  sf_mex_import(c69_parentId, sf_mex_dup(c69_u), &c69_b, 1, 11, 0U, 0, 0U, 0);
  c69_y = c69_b;
  sf_mex_destroy(&c69_u);
  return c69_y;
}

static uint8_T c69_c_emlrt_marshallIn(SFc69_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c69_b_is_active_c69_ECU_baseline_S, const
  char_T *c69_identifier)
{
  emlrtMsgIdentifier c69_thisId;
  uint8_T c69_y;
  c69_thisId.fIdentifier = (const char_T *)c69_identifier;
  c69_thisId.fParent = NULL;
  c69_thisId.bParentIsCell = false;
  c69_y = c69_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c69_b_is_active_c69_ECU_baseline_S), &c69_thisId);
  sf_mex_destroy(&c69_b_is_active_c69_ECU_baseline_S);
  return c69_y;
}

static uint8_T c69_d_emlrt_marshallIn(SFc69_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c69_u, const emlrtMsgIdentifier *c69_parentId)
{
  uint8_T c69_b_u;
  uint8_T c69_y;
  (void)chartInstance;
  sf_mex_import(c69_parentId, sf_mex_dup(c69_u), &c69_b_u, 1, 3, 0U, 0, 0U, 0);
  c69_y = c69_b_u;
  sf_mex_destroy(&c69_u);
  return c69_y;
}

static uint32_T c69_e_emlrt_marshallIn(SFc69_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c69_b_is_gen_pulse, const char_T
  *c69_identifier)
{
  emlrtMsgIdentifier c69_thisId;
  uint32_T c69_y;
  c69_thisId.fIdentifier = (const char_T *)c69_identifier;
  c69_thisId.fParent = NULL;
  c69_thisId.bParentIsCell = false;
  c69_y = c69_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c69_b_is_gen_pulse),
    &c69_thisId);
  sf_mex_destroy(&c69_b_is_gen_pulse);
  return c69_y;
}

static uint32_T c69_f_emlrt_marshallIn(SFc69_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c69_u, const emlrtMsgIdentifier *c69_parentId)
{
  uint32_T c69_b_u;
  uint32_T c69_y;
  (void)chartInstance;
  sf_mex_import(c69_parentId, sf_mex_dup(c69_u), &c69_b_u, 1, 7, 0U, 0, 0U, 0);
  c69_y = c69_b_u;
  sf_mex_destroy(&c69_u);
  return c69_y;
}

static const mxArray *c69_g_emlrt_marshallIn(SFc69_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c69_b_setSimStateSideEffectsInfo, const char_T
  *c69_identifier)
{
  emlrtMsgIdentifier c69_thisId;
  const mxArray *c69_y = NULL;
  c69_y = NULL;
  c69_thisId.fIdentifier = (const char_T *)c69_identifier;
  c69_thisId.fParent = NULL;
  c69_thisId.bParentIsCell = false;
  sf_mex_assign(&c69_y, c69_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c69_b_setSimStateSideEffectsInfo), &c69_thisId), true);
  sf_mex_destroy(&c69_b_setSimStateSideEffectsInfo);
  return c69_y;
}

static const mxArray *c69_h_emlrt_marshallIn(SFc69_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c69_u, const emlrtMsgIdentifier *c69_parentId)
{
  const mxArray *c69_y = NULL;
  (void)chartInstance;
  (void)c69_parentId;
  c69_y = NULL;
  sf_mex_assign(&c69_y, sf_mex_duplicatearraysafe(&c69_u), true);
  sf_mex_destroy(&c69_u);
  return c69_y;
}

static void c69_slStringInitializeDynamicBuffers
  (SFc69_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c69_init_sf_message_store_memory(SFc69_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c69_chart_data_browse_helper(SFc69_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c69_ssIdNumber, const mxArray **c69_mxData, uint8_T
  *c69_isValueTooBig)
{
  real_T c69_d;
  boolean_T c69_b;
  boolean_T c69_b1;
  boolean_T c69_b2;
  *c69_mxData = NULL;
  *c69_mxData = NULL;
  *c69_isValueTooBig = 0U;
  switch (c69_ssIdNumber) {
   case 2U:
    c69_b = *chartInstance->c69_IN_REDGE;
    sf_mex_assign(c69_mxData, sf_mex_create("mxData", &c69_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 8U:
    c69_b1 = *chartInstance->c69_OUT_PULSE;
    sf_mex_assign(c69_mxData, sf_mex_create("mxData", &c69_b1, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 10U:
    c69_d = *chartInstance->c69_IN_PULSE_DUR;
    sf_mex_assign(c69_mxData, sf_mex_create("mxData", &c69_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 11U:
    c69_b2 = *chartInstance->c69_IN_EXCEPTION;
    sf_mex_assign(c69_mxData, sf_mex_create("mxData", &c69_b2, 11, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void init_dsm_address_info(SFc69_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc69_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c69_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 3))[0U];
  chartInstance->c69_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c69_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c69_IN_REDGE = (boolean_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c69_OUT_PULSE = (boolean_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c69_IN_PULSE_DUR = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c69_IN_EXCEPTION = (boolean_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 2);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c69_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(454573497U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(2450738323U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(2147496030U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(4050958872U);
}

mxArray *sf_c69_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c69_ECU_baseline_S_jit_fallback_info(void)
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

mxArray *sf_c69_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c69_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiDuYGVgYAPSHEDMxAABrFA+I5TNCBdngYsrAHFJZUEqSLy4KNkzBUjnJeaC+Ym"
    "lFZ55aflg8y0YEOazYTGfEcl8Tqg4BHywp0y/ggNIvwOSfhYs+jmR9AtA+f6hIfEBoT7BrlBxPi"
    "SaUveQrx9ifwAB/8ig+QfEzyyOT0wuySxLjU82s4x3dQ6NT0osTs3JzEuNDx48/uMA6/cg4D9hN"
    "P8Jo/gvPTUvvqA0pziVivGmRBV/EUqHPGj+4oH4C8VD1PGPmgM18iWheBJC8w+IX5KaW5BflJjj"
    "nF+aV5JaFJ9piJS/GPGXQ4xo5RAzUv5NLWHIL2ZILkHOJwYE3MeE4j4mhtQySsNVguJwBQDGhD7"
    "q"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c69_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sJR3XQtWp1dAeG3P6UXLmhF";
}

static void sf_opaque_initialize_c69_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c69_ECU_baseline_S((SFc69_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c69_ECU_baseline_S((SFc69_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c69_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c69_ECU_baseline_S((SFc69_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c69_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c69_ECU_baseline_S((SFc69_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c69_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c69_ECU_baseline_S((SFc69_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c69_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c69_ECU_baseline_S((SFc69_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c69_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c69_ECU_baseline_S((SFc69_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c69_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc69_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c69_ECU_baseline_S
      ((SFc69_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c69_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c69_ECU_baseline_S((SFc69_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c69_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c69_ECU_baseline_S((SFc69_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc69_ECU_baseline_S((SFc69_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c69_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c69_ECU_baseline_S((SFc69_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc69_ECU_baseline_S((SFc69_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c69_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [35] = {
    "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",
    "v+xNYLEH+",
    ""
  };

  static char newstr [2485] = "";
  newstr[0] = '\0';
  for (i = 0; i < 35; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c69_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c69_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(3962541268U));
  ssSetChecksum1(S,(537898242U));
  ssSetChecksum2(S,(3879287100U));
  ssSetChecksum3(S,(904806569U));
}

static void mdlRTW_c69_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c69_ECU_baseline_S(SimStruct *S)
{
  SFc69_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc69_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc69_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc69_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c69_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c69_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c69_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c69_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c69_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c69_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c69_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c69_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c69_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c69_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c69_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c69_ECU_baseline_S;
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
    chartInstance->c69_JITStateAnimation,
    chartInstance->c69_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c69_ECU_baseline_S(chartInstance);
}

void c69_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c69_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c69_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c69_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c69_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

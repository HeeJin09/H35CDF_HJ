/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c68_ECU_baseline_S.h"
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
#define c68_IN_INIT                    (1U)
#define c68_IN_WAIT                    (2U)
#define CALL_EVENT                     (-1)
#define c68_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c68_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c68_ECU_baseline_S(SFc68_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c68_ECU_baseline_S
  (SFc68_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c68_ECU_baseline_S(SFc68_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c68_ECU_baseline_S(SFc68_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c68_ECU_baseline_S
  (SFc68_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c68_ECU_baseline_S
  (SFc68_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c68_ECU_baseline_S(SFc68_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c68_ECU_baseline_S(SFc68_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c68_set_sim_state_side_effects_c68_ECU_baseline_S
  (SFc68_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c68_ECU_baseline_S(SFc68_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c68_ECU_baseline_S(SFc68_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c68_update_jit_animation_c68_ECU_baseline_S
  (SFc68_ECU_baseline_SInstanceStruct *chartInstance);
static void c68_do_animation_call_c68_ECU_baseline_S
  (SFc68_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c68_ECU_baseline_S
  (SFc68_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c68_ECU_baseline_S(SFc68_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c68_st);
static void initSimStructsc68_ECU_baseline_S(SFc68_ECU_baseline_SInstanceStruct *
  chartInstance);
static boolean_T c68_emlrt_marshallIn(SFc68_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c68_b_OUT_PULSE, const char_T *c68_identifier);
static boolean_T c68_b_emlrt_marshallIn(SFc68_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c68_u, const emlrtMsgIdentifier *c68_parentId);
static uint8_T c68_c_emlrt_marshallIn(SFc68_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c68_b_is_active_c68_ECU_baseline_S, const
  char_T *c68_identifier);
static uint8_T c68_d_emlrt_marshallIn(SFc68_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c68_u, const emlrtMsgIdentifier *c68_parentId);
static uint32_T c68_e_emlrt_marshallIn(SFc68_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c68_b_is_gen_pulse, const char_T
  *c68_identifier);
static uint32_T c68_f_emlrt_marshallIn(SFc68_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c68_u, const emlrtMsgIdentifier *c68_parentId);
static const mxArray *c68_g_emlrt_marshallIn(SFc68_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c68_b_setSimStateSideEffectsInfo, const char_T
  *c68_identifier);
static const mxArray *c68_h_emlrt_marshallIn(SFc68_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c68_u, const emlrtMsgIdentifier *c68_parentId);
static void c68_slStringInitializeDynamicBuffers
  (SFc68_ECU_baseline_SInstanceStruct *chartInstance);
static void c68_init_sf_message_store_memory(SFc68_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c68_chart_data_browse_helper(SFc68_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c68_ssIdNumber, const mxArray **c68_mxData, uint8_T
  *c68_isValueTooBig);
static void init_dsm_address_info(SFc68_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc68_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c68_ECU_baseline_S(SFc68_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c68_doSetSimStateSideEffects = 0U;
  chartInstance->c68_setSimStateSideEffectsInfo = NULL;
  chartInstance->c68_is_active_gen_pulse = 0U;
  chartInstance->c68_is_gen_pulse = c68_IN_NO_ACTIVE_CHILD;
  chartInstance->c68_temporalCounter_i1 = 0U;
  chartInstance->c68_is_active_c68_ECU_baseline_S = 0U;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    *chartInstance->c68_OUT_PULSE = false;
  }

  covrtSigUpdateFcn(chartInstance->c68_covrtInstance, 661U, (real_T)
                    *chartInstance->c68_OUT_PULSE);
}

static void initialize_params_c68_ECU_baseline_S
  (SFc68_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c68_ECU_baseline_S(SFc68_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c68_ECU_baseline_S(SFc68_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c68_ECU_baseline_S
  (SFc68_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c68_b_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c68_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c68_relationalopEps[2] = { 0, 0 };

  static const int32_T c68_relationalopType[2] = { 0, 1 };

  static const int32_T c68_relopTxtEndIdx[2] = { 16, 39 };

  static const int32_T c68_relopTxtStartIdx[2] = { 3, 22 };

  static const uint32_T c68_b_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c68_b_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c68_transitionTxtEndIdx[2] = { 16U, 39U };

  static const uint32_T c68_transitionTxtStartIdx[2] = { 3U, 22U };

  static const uint32_T c68_b_decisionTxtEndIdx = 0U;
  static const uint32_T c68_b_decisionTxtStartIdx = 0U;
  static const uint32_T c68_c_decisionTxtEndIdx = 0U;
  static const uint32_T c68_c_decisionTxtStartIdx = 0U;
  static const uint32_T c68_decisionTxtEndIdx = 0U;
  static const uint32_T c68_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c68_chart_data_browse_helper);
  chartInstance->c68_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c68_RuntimeVar,
    &chartInstance->c68_IsDebuggerActive,
    &chartInstance->c68_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c68_mlFcnLineNumber, &chartInstance->c68_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c68_covrtInstance, 3U, 1U, 3U,
    1960U);
  covrtChartInitFcn(chartInstance->c68_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c68_covrtInstance, 0U, 2U, true, false, false,
                    0U, &c68_decisionTxtStartIdx, &c68_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c68_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c68_b_decisionTxtStartIdx,
                    &c68_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c68_covrtInstance, 2U, 0U, false, false,
                    false, 0U, &c68_c_decisionTxtStartIdx,
                    &c68_c_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c68_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c68_covrtInstance, 1U, 2,
                    c68_transitionTxtStartIdx, c68_transitionTxtEndIdx, 3U,
                    c68_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c68_covrtInstance, 1U, 2,
    c68_relopTxtStartIdx, c68_relopTxtEndIdx, c68_relationalopEps,
    c68_relationalopType);
  covrtTransInitFcn(chartInstance->c68_covrtInstance, 2U, 2,
                    c68_b_transitionTxtStartIdx, c68_b_transitionTxtEndIdx, 3U,
                    c68_b_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c68_ECU_baseline_S
  (SFc68_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c68_RuntimeVar);
  sf_mex_destroy(&chartInstance->c68_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c68_covrtInstance);
}

static void enable_c68_ECU_baseline_S(SFc68_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c68_ECU_baseline_S(SFc68_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c68_set_sim_state_side_effects_c68_ECU_baseline_S
  (SFc68_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c68_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c68_is_gen_pulse == c68_IN_WAIT) && (sf_mex_sub
         (chartInstance->c68_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 4) == 0.0)) {
      chartInstance->c68_temporalCounter_i1 = 0U;
    }

    chartInstance->c68_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c68_ECU_baseline_S(SFc68_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c68_b_out;
  boolean_T c68_b_temp;
  boolean_T c68_out;
  boolean_T c68_temp;
  c68_set_sim_state_side_effects_c68_ECU_baseline_S(chartInstance);
  chartInstance->c68_JITTransitionAnimation[0] = 0U;
  chartInstance->c68_JITTransitionAnimation[1] = 0U;
  chartInstance->c68_JITTransitionAnimation[2] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c68_covrtInstance, 660U, (real_T)
                    *chartInstance->c68_IN_EXCEPTION);
  covrtSigUpdateFcn(chartInstance->c68_covrtInstance, 659U,
                    *chartInstance->c68_IN_PULSE_DUR);
  covrtSigUpdateFcn(chartInstance->c68_covrtInstance, 658U, (real_T)
                    *chartInstance->c68_IN_REDGE);
  if (chartInstance->c68_temporalCounter_i1 < MAX_uint32_T) {
    chartInstance->c68_temporalCounter_i1++;
  }

  chartInstance->c68_sfEvent = c68_event_Timer;
  if (chartInstance->c68_is_active_c68_ECU_baseline_S == 0U) {
    chartInstance->c68_is_active_c68_ECU_baseline_S = 1U;
    chartInstance->c68_is_active_gen_pulse = 1U;
    chartInstance->c68_JITTransitionAnimation[0U] = 1U;
    chartInstance->c68_is_gen_pulse = c68_IN_INIT;
    *chartInstance->c68_OUT_PULSE = false;
    covrtSigUpdateFcn(chartInstance->c68_covrtInstance, 661U, (real_T)
                      *chartInstance->c68_OUT_PULSE);
  } else {
    switch (chartInstance->c68_is_gen_pulse) {
     case c68_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c68_covrtInstance, 4U, 0, 0, c68_IN_INIT);
      c68_temp = covrtCondUpdateFcn(chartInstance->c68_covrtInstance, 5U, 1U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c68_covrtInstance,
        5U, 1U, 0U, (real_T)*chartInstance->c68_IN_REDGE, 1.0, 0, 0U, (int32_T)
        *chartInstance->c68_IN_REDGE) != 0U);
      if (c68_temp) {
        c68_temp = covrtCondUpdateFcn(chartInstance->c68_covrtInstance, 5U, 1U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c68_covrtInstance, 5U, 1U, 1U, (real_T)
           *chartInstance->c68_IN_EXCEPTION, 1.0, 0, 1U,
           !*chartInstance->c68_IN_EXCEPTION) != 0U);
      }

      c68_out = covrtTransitionDecUpdateFcn(chartInstance->c68_covrtInstance, 5U,
        1U, 0U, c68_temp != 0U);
      if (c68_out) {
        chartInstance->c68_JITTransitionAnimation[1U] = 1U;
        chartInstance->c68_is_gen_pulse = c68_IN_NO_ACTIVE_CHILD;
        chartInstance->c68_is_gen_pulse = c68_IN_WAIT;
        chartInstance->c68_temporalCounter_i1 = 0U;
        *chartInstance->c68_OUT_PULSE = true;
        covrtSigUpdateFcn(chartInstance->c68_covrtInstance, 661U, (real_T)
                          *chartInstance->c68_OUT_PULSE);
      }
      break;

     case c68_IN_WAIT:
      covrtDecUpdateFcn(chartInstance->c68_covrtInstance, 4U, 0, 0, c68_IN_WAIT);
      sf_temporal_value_range_check_min(chartInstance->S, 9U, (real_T)(uint32_T)
        (*chartInstance->c68_IN_PULSE_DUR * TICK_50), 0.0);
      c68_b_temp = covrtCondUpdateFcn(chartInstance->c68_covrtInstance, 5U, 2U,
        0, (chartInstance->c68_sfEvent == c68_event_Timer) != 0U);
      if (c68_b_temp) {
        c68_b_temp = covrtCondUpdateFcn(chartInstance->c68_covrtInstance, 5U, 2U,
          1, (chartInstance->c68_temporalCounter_i1 >= (uint32_T)
              (*chartInstance->c68_IN_PULSE_DUR * TICK_50)) != 0U);
      }

      c68_b_out = covrtTransitionDecUpdateFcn(chartInstance->c68_covrtInstance,
        5U, 2U, 0U, c68_b_temp != 0U);
      if (c68_b_out) {
        chartInstance->c68_JITTransitionAnimation[2U] = 1U;
        chartInstance->c68_is_gen_pulse = c68_IN_NO_ACTIVE_CHILD;
        chartInstance->c68_is_gen_pulse = c68_IN_INIT;
        *chartInstance->c68_OUT_PULSE = false;
        covrtSigUpdateFcn(chartInstance->c68_covrtInstance, 661U, (real_T)
                          *chartInstance->c68_OUT_PULSE);
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c68_covrtInstance, 4U, 0, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c68_is_gen_pulse = c68_IN_NO_ACTIVE_CHILD;
      break;
    }
  }

  c68_update_jit_animation_c68_ECU_baseline_S(chartInstance);
  c68_do_animation_call_c68_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c68_ECU_baseline_S(SFc68_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c68_update_jit_animation_c68_ECU_baseline_S
  (SFc68_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c68_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c68_is_active_gen_pulse == 1U);
  chartInstance->c68_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c68_is_gen_pulse == c68_IN_INIT);
  chartInstance->c68_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c68_is_gen_pulse == c68_IN_WAIT);
}

static void c68_do_animation_call_c68_ECU_baseline_S
  (SFc68_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c68_ECU_baseline_S
  (SFc68_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c68_b_y = NULL;
  const mxArray *c68_c_y = NULL;
  const mxArray *c68_d_y = NULL;
  const mxArray *c68_e_y = NULL;
  const mxArray *c68_f_y = NULL;
  const mxArray *c68_st;
  const mxArray *c68_y = NULL;
  c68_st = NULL;
  c68_st = NULL;
  c68_y = NULL;
  sf_mex_assign(&c68_y, sf_mex_createcellmatrix(5, 1), false);
  c68_b_y = NULL;
  sf_mex_assign(&c68_b_y, sf_mex_create("y", chartInstance->c68_OUT_PULSE, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c68_y, 0, c68_b_y);
  c68_c_y = NULL;
  sf_mex_assign(&c68_c_y, sf_mex_create("y",
    &chartInstance->c68_is_active_c68_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c68_y, 1, c68_c_y);
  c68_d_y = NULL;
  sf_mex_assign(&c68_d_y, sf_mex_create("y",
    &chartInstance->c68_is_active_gen_pulse, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c68_y, 2, c68_d_y);
  c68_e_y = NULL;
  sf_mex_assign(&c68_e_y, sf_mex_create("y", &chartInstance->c68_is_gen_pulse, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c68_y, 3, c68_e_y);
  c68_f_y = NULL;
  sf_mex_assign(&c68_f_y, sf_mex_create("y",
    &chartInstance->c68_temporalCounter_i1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c68_y, 4, c68_f_y);
  sf_mex_assign(&c68_st, c68_y, false);
  return c68_st;
}

static void set_sim_state_c68_ECU_baseline_S(SFc68_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c68_st)
{
  const mxArray *c68_u;
  c68_u = sf_mex_dup(c68_st);
  *chartInstance->c68_OUT_PULSE = c68_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c68_u, 0)), "OUT_PULSE");
  chartInstance->c68_is_active_c68_ECU_baseline_S = c68_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c68_u, 1)),
     "is_active_c68_ECU_baseline_S");
  chartInstance->c68_is_active_gen_pulse = c68_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c68_u, 2)), "is_active_gen_pulse");
  chartInstance->c68_is_gen_pulse = c68_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c68_u, 3)), "is_gen_pulse");
  chartInstance->c68_temporalCounter_i1 = c68_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c68_u, 4)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c68_setSimStateSideEffectsInfo,
                c68_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c68_u, 5)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c68_u);
  chartInstance->c68_doSetSimStateSideEffects = 1U;
  c68_update_jit_animation_c68_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c68_st);
}

static void initSimStructsc68_ECU_baseline_S(SFc68_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c68_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c68_nameCaptureInfo = NULL;
  c68_nameCaptureInfo = NULL;
  sf_mex_assign(&c68_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c68_nameCaptureInfo;
}

static boolean_T c68_emlrt_marshallIn(SFc68_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c68_b_OUT_PULSE, const char_T *c68_identifier)
{
  emlrtMsgIdentifier c68_thisId;
  boolean_T c68_y;
  c68_thisId.fIdentifier = (const char_T *)c68_identifier;
  c68_thisId.fParent = NULL;
  c68_thisId.bParentIsCell = false;
  c68_y = c68_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c68_b_OUT_PULSE),
    &c68_thisId);
  sf_mex_destroy(&c68_b_OUT_PULSE);
  return c68_y;
}

static boolean_T c68_b_emlrt_marshallIn(SFc68_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c68_u, const emlrtMsgIdentifier *c68_parentId)
{
  boolean_T c68_b;
  boolean_T c68_y;
  (void)chartInstance;
  sf_mex_import(c68_parentId, sf_mex_dup(c68_u), &c68_b, 1, 11, 0U, 0, 0U, 0);
  c68_y = c68_b;
  sf_mex_destroy(&c68_u);
  return c68_y;
}

static uint8_T c68_c_emlrt_marshallIn(SFc68_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c68_b_is_active_c68_ECU_baseline_S, const
  char_T *c68_identifier)
{
  emlrtMsgIdentifier c68_thisId;
  uint8_T c68_y;
  c68_thisId.fIdentifier = (const char_T *)c68_identifier;
  c68_thisId.fParent = NULL;
  c68_thisId.bParentIsCell = false;
  c68_y = c68_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c68_b_is_active_c68_ECU_baseline_S), &c68_thisId);
  sf_mex_destroy(&c68_b_is_active_c68_ECU_baseline_S);
  return c68_y;
}

static uint8_T c68_d_emlrt_marshallIn(SFc68_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c68_u, const emlrtMsgIdentifier *c68_parentId)
{
  uint8_T c68_b_u;
  uint8_T c68_y;
  (void)chartInstance;
  sf_mex_import(c68_parentId, sf_mex_dup(c68_u), &c68_b_u, 1, 3, 0U, 0, 0U, 0);
  c68_y = c68_b_u;
  sf_mex_destroy(&c68_u);
  return c68_y;
}

static uint32_T c68_e_emlrt_marshallIn(SFc68_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c68_b_is_gen_pulse, const char_T
  *c68_identifier)
{
  emlrtMsgIdentifier c68_thisId;
  uint32_T c68_y;
  c68_thisId.fIdentifier = (const char_T *)c68_identifier;
  c68_thisId.fParent = NULL;
  c68_thisId.bParentIsCell = false;
  c68_y = c68_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c68_b_is_gen_pulse),
    &c68_thisId);
  sf_mex_destroy(&c68_b_is_gen_pulse);
  return c68_y;
}

static uint32_T c68_f_emlrt_marshallIn(SFc68_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c68_u, const emlrtMsgIdentifier *c68_parentId)
{
  uint32_T c68_b_u;
  uint32_T c68_y;
  (void)chartInstance;
  sf_mex_import(c68_parentId, sf_mex_dup(c68_u), &c68_b_u, 1, 7, 0U, 0, 0U, 0);
  c68_y = c68_b_u;
  sf_mex_destroy(&c68_u);
  return c68_y;
}

static const mxArray *c68_g_emlrt_marshallIn(SFc68_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c68_b_setSimStateSideEffectsInfo, const char_T
  *c68_identifier)
{
  emlrtMsgIdentifier c68_thisId;
  const mxArray *c68_y = NULL;
  c68_y = NULL;
  c68_thisId.fIdentifier = (const char_T *)c68_identifier;
  c68_thisId.fParent = NULL;
  c68_thisId.bParentIsCell = false;
  sf_mex_assign(&c68_y, c68_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c68_b_setSimStateSideEffectsInfo), &c68_thisId), true);
  sf_mex_destroy(&c68_b_setSimStateSideEffectsInfo);
  return c68_y;
}

static const mxArray *c68_h_emlrt_marshallIn(SFc68_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c68_u, const emlrtMsgIdentifier *c68_parentId)
{
  const mxArray *c68_y = NULL;
  (void)chartInstance;
  (void)c68_parentId;
  c68_y = NULL;
  sf_mex_assign(&c68_y, sf_mex_duplicatearraysafe(&c68_u), true);
  sf_mex_destroy(&c68_u);
  return c68_y;
}

static void c68_slStringInitializeDynamicBuffers
  (SFc68_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c68_init_sf_message_store_memory(SFc68_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c68_chart_data_browse_helper(SFc68_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c68_ssIdNumber, const mxArray **c68_mxData, uint8_T
  *c68_isValueTooBig)
{
  real_T c68_d;
  boolean_T c68_b;
  boolean_T c68_b1;
  boolean_T c68_b2;
  *c68_mxData = NULL;
  *c68_mxData = NULL;
  *c68_isValueTooBig = 0U;
  switch (c68_ssIdNumber) {
   case 2U:
    c68_b = *chartInstance->c68_IN_REDGE;
    sf_mex_assign(c68_mxData, sf_mex_create("mxData", &c68_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 8U:
    c68_b1 = *chartInstance->c68_OUT_PULSE;
    sf_mex_assign(c68_mxData, sf_mex_create("mxData", &c68_b1, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 10U:
    c68_d = *chartInstance->c68_IN_PULSE_DUR;
    sf_mex_assign(c68_mxData, sf_mex_create("mxData", &c68_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 11U:
    c68_b2 = *chartInstance->c68_IN_EXCEPTION;
    sf_mex_assign(c68_mxData, sf_mex_create("mxData", &c68_b2, 11, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void init_dsm_address_info(SFc68_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc68_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c68_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 3))[0U];
  chartInstance->c68_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c68_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c68_IN_REDGE = (boolean_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c68_OUT_PULSE = (boolean_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c68_IN_PULSE_DUR = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c68_IN_EXCEPTION = (boolean_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 2);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c68_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(454573497U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(2450738323U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(2147496030U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(4050958872U);
}

mxArray *sf_c68_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c68_ECU_baseline_S_jit_fallback_info(void)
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

mxArray *sf_c68_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c68_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiDuYGVgYAPSHEDMxAABrFA+I5TNCBdngYsrAHFJZUEqSLy4KNkzBUjnJeaC+Ym"
    "lFZ55aflg8y0YEOazYTGfEcl8Tqg4BHywp0y/ggNIvwOSfhYs+jmR9AtA+f6hIfEBoT7BrlBxPi"
    "SaUveQrx9ifwAB/8ig+QfEzyyOT0wuySxLjU82s4h3dQ6NT0osTs3JzEuNDx48/uMA6/cg4D9hN"
    "P8Jo/gvPTUvvqA0pziVivGmRBV/EUqHPGj+4oH4C8VD1PGPmgM18iWheBJC8w+IX5KaW5BflJjj"
    "nF+aV5JaFJ9piJS/GPGXQ4xo5RAzUv5NLWHIL2ZILkHOJwYE3MeE4j4mhtQySsNVguJwBQDC6D7"
    "p"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c68_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sJR3XQtWp1dAeG3P6UXLmhF";
}

static void sf_opaque_initialize_c68_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c68_ECU_baseline_S((SFc68_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c68_ECU_baseline_S((SFc68_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c68_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c68_ECU_baseline_S((SFc68_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c68_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c68_ECU_baseline_S((SFc68_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c68_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c68_ECU_baseline_S((SFc68_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c68_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c68_ECU_baseline_S((SFc68_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c68_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c68_ECU_baseline_S((SFc68_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c68_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc68_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c68_ECU_baseline_S
      ((SFc68_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c68_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c68_ECU_baseline_S((SFc68_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c68_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c68_ECU_baseline_S((SFc68_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc68_ECU_baseline_S((SFc68_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c68_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c68_ECU_baseline_S((SFc68_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc68_ECU_baseline_S((SFc68_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c68_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [35] = {
    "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",
    "Ly12XT089P3Wgfdu/ARTAQfg=",
    ""
  };

  static char newstr [2501] = "";
  newstr[0] = '\0';
  for (i = 0; i < 35; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c68_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c68_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(3962541268U));
  ssSetChecksum1(S,(537898242U));
  ssSetChecksum2(S,(3879287100U));
  ssSetChecksum3(S,(904806569U));
}

static void mdlRTW_c68_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c68_ECU_baseline_S(SimStruct *S)
{
  SFc68_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc68_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc68_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc68_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c68_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c68_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c68_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c68_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c68_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c68_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c68_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c68_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c68_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c68_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c68_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c68_ECU_baseline_S;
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
    chartInstance->c68_JITStateAnimation,
    chartInstance->c68_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c68_ECU_baseline_S(chartInstance);
}

void c68_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c68_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c68_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c68_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c68_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

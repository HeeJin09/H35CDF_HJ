/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c65_ECU_baseline_S.h"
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
#define c65_IN_INIT                    (1U)
#define c65_IN_WAIT                    (2U)
#define CALL_EVENT                     (-1)
#define c65_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c65_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c65_ECU_baseline_S(SFc65_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c65_ECU_baseline_S
  (SFc65_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c65_ECU_baseline_S(SFc65_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c65_ECU_baseline_S(SFc65_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c65_ECU_baseline_S
  (SFc65_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c65_ECU_baseline_S
  (SFc65_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c65_ECU_baseline_S(SFc65_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c65_ECU_baseline_S(SFc65_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c65_set_sim_state_side_effects_c65_ECU_baseline_S
  (SFc65_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c65_ECU_baseline_S(SFc65_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c65_ECU_baseline_S(SFc65_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c65_update_jit_animation_c65_ECU_baseline_S
  (SFc65_ECU_baseline_SInstanceStruct *chartInstance);
static void c65_do_animation_call_c65_ECU_baseline_S
  (SFc65_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c65_ECU_baseline_S
  (SFc65_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c65_ECU_baseline_S(SFc65_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c65_st);
static void initSimStructsc65_ECU_baseline_S(SFc65_ECU_baseline_SInstanceStruct *
  chartInstance);
static boolean_T c65_emlrt_marshallIn(SFc65_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c65_b_OUT_PULSE, const char_T *c65_identifier);
static boolean_T c65_b_emlrt_marshallIn(SFc65_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c65_u, const emlrtMsgIdentifier *c65_parentId);
static uint8_T c65_c_emlrt_marshallIn(SFc65_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c65_b_is_active_c65_ECU_baseline_S, const
  char_T *c65_identifier);
static uint8_T c65_d_emlrt_marshallIn(SFc65_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c65_u, const emlrtMsgIdentifier *c65_parentId);
static uint32_T c65_e_emlrt_marshallIn(SFc65_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c65_b_is_gen_pulse, const char_T
  *c65_identifier);
static uint32_T c65_f_emlrt_marshallIn(SFc65_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c65_u, const emlrtMsgIdentifier *c65_parentId);
static const mxArray *c65_g_emlrt_marshallIn(SFc65_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c65_b_setSimStateSideEffectsInfo, const char_T
  *c65_identifier);
static const mxArray *c65_h_emlrt_marshallIn(SFc65_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c65_u, const emlrtMsgIdentifier *c65_parentId);
static void c65_slStringInitializeDynamicBuffers
  (SFc65_ECU_baseline_SInstanceStruct *chartInstance);
static void c65_init_sf_message_store_memory(SFc65_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c65_chart_data_browse_helper(SFc65_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c65_ssIdNumber, const mxArray **c65_mxData, uint8_T
  *c65_isValueTooBig);
static void init_dsm_address_info(SFc65_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc65_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c65_ECU_baseline_S(SFc65_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c65_doSetSimStateSideEffects = 0U;
  chartInstance->c65_setSimStateSideEffectsInfo = NULL;
  chartInstance->c65_is_active_gen_pulse = 0U;
  chartInstance->c65_is_gen_pulse = c65_IN_NO_ACTIVE_CHILD;
  chartInstance->c65_temporalCounter_i1 = 0U;
  chartInstance->c65_is_active_c65_ECU_baseline_S = 0U;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    *chartInstance->c65_OUT_PULSE = false;
  }

  covrtSigUpdateFcn(chartInstance->c65_covrtInstance, 661U, (real_T)
                    *chartInstance->c65_OUT_PULSE);
}

static void initialize_params_c65_ECU_baseline_S
  (SFc65_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c65_ECU_baseline_S(SFc65_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c65_ECU_baseline_S(SFc65_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c65_ECU_baseline_S
  (SFc65_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c65_b_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c65_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c65_relationalopEps[2] = { 0, 0 };

  static const int32_T c65_relationalopType[2] = { 0, 1 };

  static const int32_T c65_relopTxtEndIdx[2] = { 16, 39 };

  static const int32_T c65_relopTxtStartIdx[2] = { 3, 22 };

  static const uint32_T c65_b_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c65_b_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c65_transitionTxtEndIdx[2] = { 16U, 39U };

  static const uint32_T c65_transitionTxtStartIdx[2] = { 3U, 22U };

  static const uint32_T c65_b_decisionTxtEndIdx = 0U;
  static const uint32_T c65_b_decisionTxtStartIdx = 0U;
  static const uint32_T c65_c_decisionTxtEndIdx = 0U;
  static const uint32_T c65_c_decisionTxtStartIdx = 0U;
  static const uint32_T c65_decisionTxtEndIdx = 0U;
  static const uint32_T c65_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c65_chart_data_browse_helper);
  chartInstance->c65_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c65_RuntimeVar,
    &chartInstance->c65_IsDebuggerActive,
    &chartInstance->c65_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c65_mlFcnLineNumber, &chartInstance->c65_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c65_covrtInstance, 3U, 1U, 3U,
    1960U);
  covrtChartInitFcn(chartInstance->c65_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c65_covrtInstance, 0U, 2U, true, false, false,
                    0U, &c65_decisionTxtStartIdx, &c65_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c65_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c65_b_decisionTxtStartIdx,
                    &c65_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c65_covrtInstance, 2U, 0U, false, false,
                    false, 0U, &c65_c_decisionTxtStartIdx,
                    &c65_c_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c65_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c65_covrtInstance, 1U, 2,
                    c65_transitionTxtStartIdx, c65_transitionTxtEndIdx, 3U,
                    c65_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c65_covrtInstance, 1U, 2,
    c65_relopTxtStartIdx, c65_relopTxtEndIdx, c65_relationalopEps,
    c65_relationalopType);
  covrtTransInitFcn(chartInstance->c65_covrtInstance, 2U, 2,
                    c65_b_transitionTxtStartIdx, c65_b_transitionTxtEndIdx, 3U,
                    c65_b_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c65_ECU_baseline_S
  (SFc65_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c65_RuntimeVar);
  sf_mex_destroy(&chartInstance->c65_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c65_covrtInstance);
}

static void enable_c65_ECU_baseline_S(SFc65_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c65_ECU_baseline_S(SFc65_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c65_set_sim_state_side_effects_c65_ECU_baseline_S
  (SFc65_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c65_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c65_is_gen_pulse == c65_IN_WAIT) && (sf_mex_sub
         (chartInstance->c65_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 4) == 0.0)) {
      chartInstance->c65_temporalCounter_i1 = 0U;
    }

    chartInstance->c65_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c65_ECU_baseline_S(SFc65_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c65_b_out;
  boolean_T c65_b_temp;
  boolean_T c65_out;
  boolean_T c65_temp;
  c65_set_sim_state_side_effects_c65_ECU_baseline_S(chartInstance);
  chartInstance->c65_JITTransitionAnimation[0] = 0U;
  chartInstance->c65_JITTransitionAnimation[1] = 0U;
  chartInstance->c65_JITTransitionAnimation[2] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c65_covrtInstance, 660U, (real_T)
                    *chartInstance->c65_IN_EXCEPTION);
  covrtSigUpdateFcn(chartInstance->c65_covrtInstance, 659U,
                    *chartInstance->c65_IN_PULSE_DUR);
  covrtSigUpdateFcn(chartInstance->c65_covrtInstance, 658U, (real_T)
                    *chartInstance->c65_IN_REDGE);
  if (chartInstance->c65_temporalCounter_i1 < MAX_uint32_T) {
    chartInstance->c65_temporalCounter_i1++;
  }

  chartInstance->c65_sfEvent = c65_event_Timer;
  if (chartInstance->c65_is_active_c65_ECU_baseline_S == 0U) {
    chartInstance->c65_is_active_c65_ECU_baseline_S = 1U;
    chartInstance->c65_is_active_gen_pulse = 1U;
    chartInstance->c65_JITTransitionAnimation[0U] = 1U;
    chartInstance->c65_is_gen_pulse = c65_IN_INIT;
    *chartInstance->c65_OUT_PULSE = false;
    covrtSigUpdateFcn(chartInstance->c65_covrtInstance, 661U, (real_T)
                      *chartInstance->c65_OUT_PULSE);
  } else {
    switch (chartInstance->c65_is_gen_pulse) {
     case c65_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c65_covrtInstance, 4U, 0, 0, c65_IN_INIT);
      c65_temp = covrtCondUpdateFcn(chartInstance->c65_covrtInstance, 5U, 1U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c65_covrtInstance,
        5U, 1U, 0U, (real_T)*chartInstance->c65_IN_REDGE, 1.0, 0, 0U, (int32_T)
        *chartInstance->c65_IN_REDGE) != 0U);
      if (c65_temp) {
        c65_temp = covrtCondUpdateFcn(chartInstance->c65_covrtInstance, 5U, 1U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c65_covrtInstance, 5U, 1U, 1U, (real_T)
           *chartInstance->c65_IN_EXCEPTION, 1.0, 0, 1U,
           !*chartInstance->c65_IN_EXCEPTION) != 0U);
      }

      c65_out = covrtTransitionDecUpdateFcn(chartInstance->c65_covrtInstance, 5U,
        1U, 0U, c65_temp != 0U);
      if (c65_out) {
        chartInstance->c65_JITTransitionAnimation[1U] = 1U;
        chartInstance->c65_is_gen_pulse = c65_IN_NO_ACTIVE_CHILD;
        chartInstance->c65_is_gen_pulse = c65_IN_WAIT;
        chartInstance->c65_temporalCounter_i1 = 0U;
        *chartInstance->c65_OUT_PULSE = true;
        covrtSigUpdateFcn(chartInstance->c65_covrtInstance, 661U, (real_T)
                          *chartInstance->c65_OUT_PULSE);
      }
      break;

     case c65_IN_WAIT:
      covrtDecUpdateFcn(chartInstance->c65_covrtInstance, 4U, 0, 0, c65_IN_WAIT);
      sf_temporal_value_range_check_min(chartInstance->S, 9U, (real_T)(uint32_T)
        (*chartInstance->c65_IN_PULSE_DUR * TICK_50), 0.0);
      c65_b_temp = covrtCondUpdateFcn(chartInstance->c65_covrtInstance, 5U, 2U,
        0, (chartInstance->c65_sfEvent == c65_event_Timer) != 0U);
      if (c65_b_temp) {
        c65_b_temp = covrtCondUpdateFcn(chartInstance->c65_covrtInstance, 5U, 2U,
          1, (chartInstance->c65_temporalCounter_i1 >= (uint32_T)
              (*chartInstance->c65_IN_PULSE_DUR * TICK_50)) != 0U);
      }

      c65_b_out = covrtTransitionDecUpdateFcn(chartInstance->c65_covrtInstance,
        5U, 2U, 0U, c65_b_temp != 0U);
      if (c65_b_out) {
        chartInstance->c65_JITTransitionAnimation[2U] = 1U;
        chartInstance->c65_is_gen_pulse = c65_IN_NO_ACTIVE_CHILD;
        chartInstance->c65_is_gen_pulse = c65_IN_INIT;
        *chartInstance->c65_OUT_PULSE = false;
        covrtSigUpdateFcn(chartInstance->c65_covrtInstance, 661U, (real_T)
                          *chartInstance->c65_OUT_PULSE);
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c65_covrtInstance, 4U, 0, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c65_is_gen_pulse = c65_IN_NO_ACTIVE_CHILD;
      break;
    }
  }

  c65_update_jit_animation_c65_ECU_baseline_S(chartInstance);
  c65_do_animation_call_c65_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c65_ECU_baseline_S(SFc65_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c65_update_jit_animation_c65_ECU_baseline_S
  (SFc65_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c65_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c65_is_active_gen_pulse == 1U);
  chartInstance->c65_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c65_is_gen_pulse == c65_IN_INIT);
  chartInstance->c65_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c65_is_gen_pulse == c65_IN_WAIT);
}

static void c65_do_animation_call_c65_ECU_baseline_S
  (SFc65_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c65_ECU_baseline_S
  (SFc65_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c65_b_y = NULL;
  const mxArray *c65_c_y = NULL;
  const mxArray *c65_d_y = NULL;
  const mxArray *c65_e_y = NULL;
  const mxArray *c65_f_y = NULL;
  const mxArray *c65_st;
  const mxArray *c65_y = NULL;
  c65_st = NULL;
  c65_st = NULL;
  c65_y = NULL;
  sf_mex_assign(&c65_y, sf_mex_createcellmatrix(5, 1), false);
  c65_b_y = NULL;
  sf_mex_assign(&c65_b_y, sf_mex_create("y", chartInstance->c65_OUT_PULSE, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c65_y, 0, c65_b_y);
  c65_c_y = NULL;
  sf_mex_assign(&c65_c_y, sf_mex_create("y",
    &chartInstance->c65_is_active_c65_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c65_y, 1, c65_c_y);
  c65_d_y = NULL;
  sf_mex_assign(&c65_d_y, sf_mex_create("y",
    &chartInstance->c65_is_active_gen_pulse, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c65_y, 2, c65_d_y);
  c65_e_y = NULL;
  sf_mex_assign(&c65_e_y, sf_mex_create("y", &chartInstance->c65_is_gen_pulse, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c65_y, 3, c65_e_y);
  c65_f_y = NULL;
  sf_mex_assign(&c65_f_y, sf_mex_create("y",
    &chartInstance->c65_temporalCounter_i1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c65_y, 4, c65_f_y);
  sf_mex_assign(&c65_st, c65_y, false);
  return c65_st;
}

static void set_sim_state_c65_ECU_baseline_S(SFc65_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c65_st)
{
  const mxArray *c65_u;
  c65_u = sf_mex_dup(c65_st);
  *chartInstance->c65_OUT_PULSE = c65_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c65_u, 0)), "OUT_PULSE");
  chartInstance->c65_is_active_c65_ECU_baseline_S = c65_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c65_u, 1)),
     "is_active_c65_ECU_baseline_S");
  chartInstance->c65_is_active_gen_pulse = c65_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c65_u, 2)), "is_active_gen_pulse");
  chartInstance->c65_is_gen_pulse = c65_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c65_u, 3)), "is_gen_pulse");
  chartInstance->c65_temporalCounter_i1 = c65_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c65_u, 4)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c65_setSimStateSideEffectsInfo,
                c65_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c65_u, 5)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c65_u);
  chartInstance->c65_doSetSimStateSideEffects = 1U;
  c65_update_jit_animation_c65_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c65_st);
}

static void initSimStructsc65_ECU_baseline_S(SFc65_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c65_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c65_nameCaptureInfo = NULL;
  c65_nameCaptureInfo = NULL;
  sf_mex_assign(&c65_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c65_nameCaptureInfo;
}

static boolean_T c65_emlrt_marshallIn(SFc65_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c65_b_OUT_PULSE, const char_T *c65_identifier)
{
  emlrtMsgIdentifier c65_thisId;
  boolean_T c65_y;
  c65_thisId.fIdentifier = (const char_T *)c65_identifier;
  c65_thisId.fParent = NULL;
  c65_thisId.bParentIsCell = false;
  c65_y = c65_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c65_b_OUT_PULSE),
    &c65_thisId);
  sf_mex_destroy(&c65_b_OUT_PULSE);
  return c65_y;
}

static boolean_T c65_b_emlrt_marshallIn(SFc65_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c65_u, const emlrtMsgIdentifier *c65_parentId)
{
  boolean_T c65_b;
  boolean_T c65_y;
  (void)chartInstance;
  sf_mex_import(c65_parentId, sf_mex_dup(c65_u), &c65_b, 1, 11, 0U, 0, 0U, 0);
  c65_y = c65_b;
  sf_mex_destroy(&c65_u);
  return c65_y;
}

static uint8_T c65_c_emlrt_marshallIn(SFc65_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c65_b_is_active_c65_ECU_baseline_S, const
  char_T *c65_identifier)
{
  emlrtMsgIdentifier c65_thisId;
  uint8_T c65_y;
  c65_thisId.fIdentifier = (const char_T *)c65_identifier;
  c65_thisId.fParent = NULL;
  c65_thisId.bParentIsCell = false;
  c65_y = c65_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c65_b_is_active_c65_ECU_baseline_S), &c65_thisId);
  sf_mex_destroy(&c65_b_is_active_c65_ECU_baseline_S);
  return c65_y;
}

static uint8_T c65_d_emlrt_marshallIn(SFc65_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c65_u, const emlrtMsgIdentifier *c65_parentId)
{
  uint8_T c65_b_u;
  uint8_T c65_y;
  (void)chartInstance;
  sf_mex_import(c65_parentId, sf_mex_dup(c65_u), &c65_b_u, 1, 3, 0U, 0, 0U, 0);
  c65_y = c65_b_u;
  sf_mex_destroy(&c65_u);
  return c65_y;
}

static uint32_T c65_e_emlrt_marshallIn(SFc65_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c65_b_is_gen_pulse, const char_T
  *c65_identifier)
{
  emlrtMsgIdentifier c65_thisId;
  uint32_T c65_y;
  c65_thisId.fIdentifier = (const char_T *)c65_identifier;
  c65_thisId.fParent = NULL;
  c65_thisId.bParentIsCell = false;
  c65_y = c65_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c65_b_is_gen_pulse),
    &c65_thisId);
  sf_mex_destroy(&c65_b_is_gen_pulse);
  return c65_y;
}

static uint32_T c65_f_emlrt_marshallIn(SFc65_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c65_u, const emlrtMsgIdentifier *c65_parentId)
{
  uint32_T c65_b_u;
  uint32_T c65_y;
  (void)chartInstance;
  sf_mex_import(c65_parentId, sf_mex_dup(c65_u), &c65_b_u, 1, 7, 0U, 0, 0U, 0);
  c65_y = c65_b_u;
  sf_mex_destroy(&c65_u);
  return c65_y;
}

static const mxArray *c65_g_emlrt_marshallIn(SFc65_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c65_b_setSimStateSideEffectsInfo, const char_T
  *c65_identifier)
{
  emlrtMsgIdentifier c65_thisId;
  const mxArray *c65_y = NULL;
  c65_y = NULL;
  c65_thisId.fIdentifier = (const char_T *)c65_identifier;
  c65_thisId.fParent = NULL;
  c65_thisId.bParentIsCell = false;
  sf_mex_assign(&c65_y, c65_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c65_b_setSimStateSideEffectsInfo), &c65_thisId), true);
  sf_mex_destroy(&c65_b_setSimStateSideEffectsInfo);
  return c65_y;
}

static const mxArray *c65_h_emlrt_marshallIn(SFc65_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c65_u, const emlrtMsgIdentifier *c65_parentId)
{
  const mxArray *c65_y = NULL;
  (void)chartInstance;
  (void)c65_parentId;
  c65_y = NULL;
  sf_mex_assign(&c65_y, sf_mex_duplicatearraysafe(&c65_u), true);
  sf_mex_destroy(&c65_u);
  return c65_y;
}

static void c65_slStringInitializeDynamicBuffers
  (SFc65_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c65_init_sf_message_store_memory(SFc65_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c65_chart_data_browse_helper(SFc65_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c65_ssIdNumber, const mxArray **c65_mxData, uint8_T
  *c65_isValueTooBig)
{
  real_T c65_d;
  boolean_T c65_b;
  boolean_T c65_b1;
  boolean_T c65_b2;
  *c65_mxData = NULL;
  *c65_mxData = NULL;
  *c65_isValueTooBig = 0U;
  switch (c65_ssIdNumber) {
   case 2U:
    c65_b = *chartInstance->c65_IN_REDGE;
    sf_mex_assign(c65_mxData, sf_mex_create("mxData", &c65_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 8U:
    c65_b1 = *chartInstance->c65_OUT_PULSE;
    sf_mex_assign(c65_mxData, sf_mex_create("mxData", &c65_b1, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 10U:
    c65_d = *chartInstance->c65_IN_PULSE_DUR;
    sf_mex_assign(c65_mxData, sf_mex_create("mxData", &c65_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 11U:
    c65_b2 = *chartInstance->c65_IN_EXCEPTION;
    sf_mex_assign(c65_mxData, sf_mex_create("mxData", &c65_b2, 11, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void init_dsm_address_info(SFc65_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc65_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c65_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 3))[0U];
  chartInstance->c65_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c65_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c65_IN_REDGE = (boolean_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c65_OUT_PULSE = (boolean_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c65_IN_PULSE_DUR = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c65_IN_EXCEPTION = (boolean_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 2);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c65_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(454573497U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(2450738323U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(2147496030U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(4050958872U);
}

mxArray *sf_c65_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c65_ECU_baseline_S_jit_fallback_info(void)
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

mxArray *sf_c65_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c65_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiDuYGVgYAPSHEDMxAABrFA+I5TNCBdngYsrAHFJZUEqSLy4KNkzBUjnJeaC+Ym"
    "lFZ55aflg8y0YEOazYTGfEcl8Tqg4BHywp0y/ggNIvwOSfhYs+jmR9AtA+f6hIfEBoT7BrlBxPi"
    "SaUveQrx9ifwAB/8ig+QfEzyyOT0wuySxLjU82M413dQ6NT0osTs3JzEuNDx48/uMA6/cg4D9hN"
    "P8Jo/gvPTUvvqA0pziVivGmRBV/EUqHPGj+4oH4C8VD1PGPmgM18iWheBJC8w+IX5KaW5BflJjj"
    "nF+aV5JaFJ9piJS/GPGXQ4xo5RAzUv5NLWHIL2ZILkHOJwYE3MeE4j4mhtQySsNVguJwBQC4FD7"
    "m"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c65_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sJR3XQtWp1dAeG3P6UXLmhF";
}

static void sf_opaque_initialize_c65_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c65_ECU_baseline_S((SFc65_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c65_ECU_baseline_S((SFc65_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c65_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c65_ECU_baseline_S((SFc65_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c65_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c65_ECU_baseline_S((SFc65_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c65_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c65_ECU_baseline_S((SFc65_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c65_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c65_ECU_baseline_S((SFc65_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c65_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c65_ECU_baseline_S((SFc65_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c65_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc65_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c65_ECU_baseline_S
      ((SFc65_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c65_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c65_ECU_baseline_S((SFc65_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c65_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c65_ECU_baseline_S((SFc65_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc65_ECU_baseline_S((SFc65_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c65_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c65_ECU_baseline_S((SFc65_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc65_ECU_baseline_S((SFc65_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c65_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [35] = {
    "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",
    "0b/sTfhlB7w==",
    ""
  };

  static char newstr [2489] = "";
  newstr[0] = '\0';
  for (i = 0; i < 35; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c65_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c65_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(3962541268U));
  ssSetChecksum1(S,(537898242U));
  ssSetChecksum2(S,(3879287100U));
  ssSetChecksum3(S,(904806569U));
}

static void mdlRTW_c65_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c65_ECU_baseline_S(SimStruct *S)
{
  SFc65_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc65_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc65_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc65_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c65_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c65_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c65_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c65_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c65_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c65_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c65_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c65_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c65_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c65_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c65_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c65_ECU_baseline_S;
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
    chartInstance->c65_JITStateAnimation,
    chartInstance->c65_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c65_ECU_baseline_S(chartInstance);
}

void c65_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c65_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c65_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c65_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c65_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

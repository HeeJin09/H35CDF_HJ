/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c66_ECU_baseline_S.h"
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
#define c66_IN_INIT                    (1U)
#define c66_IN_WAIT                    (2U)
#define CALL_EVENT                     (-1)
#define c66_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c66_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c66_ECU_baseline_S(SFc66_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c66_ECU_baseline_S
  (SFc66_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c66_ECU_baseline_S(SFc66_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c66_ECU_baseline_S(SFc66_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c66_ECU_baseline_S
  (SFc66_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c66_ECU_baseline_S
  (SFc66_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c66_ECU_baseline_S(SFc66_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c66_ECU_baseline_S(SFc66_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c66_set_sim_state_side_effects_c66_ECU_baseline_S
  (SFc66_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c66_ECU_baseline_S(SFc66_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c66_ECU_baseline_S(SFc66_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c66_update_jit_animation_c66_ECU_baseline_S
  (SFc66_ECU_baseline_SInstanceStruct *chartInstance);
static void c66_do_animation_call_c66_ECU_baseline_S
  (SFc66_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c66_ECU_baseline_S
  (SFc66_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c66_ECU_baseline_S(SFc66_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c66_st);
static void initSimStructsc66_ECU_baseline_S(SFc66_ECU_baseline_SInstanceStruct *
  chartInstance);
static boolean_T c66_emlrt_marshallIn(SFc66_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c66_b_OUT_PULSE, const char_T *c66_identifier);
static boolean_T c66_b_emlrt_marshallIn(SFc66_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c66_u, const emlrtMsgIdentifier *c66_parentId);
static uint8_T c66_c_emlrt_marshallIn(SFc66_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c66_b_is_active_c66_ECU_baseline_S, const
  char_T *c66_identifier);
static uint8_T c66_d_emlrt_marshallIn(SFc66_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c66_u, const emlrtMsgIdentifier *c66_parentId);
static uint32_T c66_e_emlrt_marshallIn(SFc66_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c66_b_is_gen_pulse, const char_T
  *c66_identifier);
static uint32_T c66_f_emlrt_marshallIn(SFc66_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c66_u, const emlrtMsgIdentifier *c66_parentId);
static const mxArray *c66_g_emlrt_marshallIn(SFc66_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c66_b_setSimStateSideEffectsInfo, const char_T
  *c66_identifier);
static const mxArray *c66_h_emlrt_marshallIn(SFc66_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c66_u, const emlrtMsgIdentifier *c66_parentId);
static void c66_slStringInitializeDynamicBuffers
  (SFc66_ECU_baseline_SInstanceStruct *chartInstance);
static void c66_init_sf_message_store_memory(SFc66_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c66_chart_data_browse_helper(SFc66_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c66_ssIdNumber, const mxArray **c66_mxData, uint8_T
  *c66_isValueTooBig);
static void init_dsm_address_info(SFc66_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc66_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c66_ECU_baseline_S(SFc66_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c66_doSetSimStateSideEffects = 0U;
  chartInstance->c66_setSimStateSideEffectsInfo = NULL;
  chartInstance->c66_is_active_gen_pulse = 0U;
  chartInstance->c66_is_gen_pulse = c66_IN_NO_ACTIVE_CHILD;
  chartInstance->c66_temporalCounter_i1 = 0U;
  chartInstance->c66_is_active_c66_ECU_baseline_S = 0U;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    *chartInstance->c66_OUT_PULSE = false;
  }

  covrtSigUpdateFcn(chartInstance->c66_covrtInstance, 654U, (real_T)
                    *chartInstance->c66_OUT_PULSE);
}

static void initialize_params_c66_ECU_baseline_S
  (SFc66_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c66_ECU_baseline_S(SFc66_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c66_ECU_baseline_S(SFc66_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c66_ECU_baseline_S
  (SFc66_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c66_b_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c66_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c66_relationalopEps[2] = { 0, 0 };

  static const int32_T c66_relationalopType[2] = { 0, 1 };

  static const int32_T c66_relopTxtEndIdx[2] = { 16, 39 };

  static const int32_T c66_relopTxtStartIdx[2] = { 3, 22 };

  static const uint32_T c66_b_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c66_b_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c66_transitionTxtEndIdx[2] = { 16U, 39U };

  static const uint32_T c66_transitionTxtStartIdx[2] = { 3U, 22U };

  static const uint32_T c66_b_decisionTxtEndIdx = 0U;
  static const uint32_T c66_b_decisionTxtStartIdx = 0U;
  static const uint32_T c66_c_decisionTxtEndIdx = 0U;
  static const uint32_T c66_c_decisionTxtStartIdx = 0U;
  static const uint32_T c66_decisionTxtEndIdx = 0U;
  static const uint32_T c66_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c66_chart_data_browse_helper);
  chartInstance->c66_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c66_RuntimeVar,
    &chartInstance->c66_IsDebuggerActive,
    &chartInstance->c66_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c66_mlFcnLineNumber, &chartInstance->c66_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c66_covrtInstance, 3U, 1U, 3U,
    1937U);
  covrtChartInitFcn(chartInstance->c66_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c66_covrtInstance, 0U, 2U, true, false, false,
                    0U, &c66_decisionTxtStartIdx, &c66_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c66_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c66_b_decisionTxtStartIdx,
                    &c66_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c66_covrtInstance, 2U, 0U, false, false,
                    false, 0U, &c66_c_decisionTxtStartIdx,
                    &c66_c_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c66_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c66_covrtInstance, 1U, 2,
                    c66_transitionTxtStartIdx, c66_transitionTxtEndIdx, 3U,
                    c66_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c66_covrtInstance, 1U, 2,
    c66_relopTxtStartIdx, c66_relopTxtEndIdx, c66_relationalopEps,
    c66_relationalopType);
  covrtTransInitFcn(chartInstance->c66_covrtInstance, 2U, 2,
                    c66_b_transitionTxtStartIdx, c66_b_transitionTxtEndIdx, 3U,
                    c66_b_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c66_ECU_baseline_S
  (SFc66_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c66_RuntimeVar);
  sf_mex_destroy(&chartInstance->c66_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c66_covrtInstance);
}

static void enable_c66_ECU_baseline_S(SFc66_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c66_ECU_baseline_S(SFc66_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c66_set_sim_state_side_effects_c66_ECU_baseline_S
  (SFc66_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c66_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c66_is_gen_pulse == c66_IN_WAIT) && (sf_mex_sub
         (chartInstance->c66_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 4) == 0.0)) {
      chartInstance->c66_temporalCounter_i1 = 0U;
    }

    chartInstance->c66_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c66_ECU_baseline_S(SFc66_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c66_b_out;
  boolean_T c66_b_temp;
  boolean_T c66_out;
  boolean_T c66_temp;
  c66_set_sim_state_side_effects_c66_ECU_baseline_S(chartInstance);
  chartInstance->c66_JITTransitionAnimation[0] = 0U;
  chartInstance->c66_JITTransitionAnimation[1] = 0U;
  chartInstance->c66_JITTransitionAnimation[2] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c66_covrtInstance, 653U, (real_T)
                    *chartInstance->c66_IN_EXCEPTION);
  covrtSigUpdateFcn(chartInstance->c66_covrtInstance, 652U,
                    *chartInstance->c66_IN_PULSE_DUR);
  covrtSigUpdateFcn(chartInstance->c66_covrtInstance, 651U, (real_T)
                    *chartInstance->c66_IN_REDGE);
  if (chartInstance->c66_temporalCounter_i1 < MAX_uint32_T) {
    chartInstance->c66_temporalCounter_i1++;
  }

  chartInstance->c66_sfEvent = c66_event_Timer;
  if (chartInstance->c66_is_active_c66_ECU_baseline_S == 0U) {
    chartInstance->c66_is_active_c66_ECU_baseline_S = 1U;
    chartInstance->c66_is_active_gen_pulse = 1U;
    chartInstance->c66_JITTransitionAnimation[0U] = 1U;
    chartInstance->c66_is_gen_pulse = c66_IN_INIT;
    *chartInstance->c66_OUT_PULSE = false;
    covrtSigUpdateFcn(chartInstance->c66_covrtInstance, 654U, (real_T)
                      *chartInstance->c66_OUT_PULSE);
  } else {
    switch (chartInstance->c66_is_gen_pulse) {
     case c66_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c66_covrtInstance, 4U, 0, 0, c66_IN_INIT);
      c66_temp = covrtCondUpdateFcn(chartInstance->c66_covrtInstance, 5U, 1U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c66_covrtInstance,
        5U, 1U, 0U, (real_T)*chartInstance->c66_IN_REDGE, 1.0, 0, 0U, (int32_T)
        *chartInstance->c66_IN_REDGE) != 0U);
      if (c66_temp) {
        c66_temp = covrtCondUpdateFcn(chartInstance->c66_covrtInstance, 5U, 1U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c66_covrtInstance, 5U, 1U, 1U, (real_T)
           *chartInstance->c66_IN_EXCEPTION, 1.0, 0, 1U,
           !*chartInstance->c66_IN_EXCEPTION) != 0U);
      }

      c66_out = covrtTransitionDecUpdateFcn(chartInstance->c66_covrtInstance, 5U,
        1U, 0U, c66_temp != 0U);
      if (c66_out) {
        chartInstance->c66_JITTransitionAnimation[1U] = 1U;
        chartInstance->c66_is_gen_pulse = c66_IN_NO_ACTIVE_CHILD;
        chartInstance->c66_is_gen_pulse = c66_IN_WAIT;
        chartInstance->c66_temporalCounter_i1 = 0U;
        *chartInstance->c66_OUT_PULSE = true;
        covrtSigUpdateFcn(chartInstance->c66_covrtInstance, 654U, (real_T)
                          *chartInstance->c66_OUT_PULSE);
      }
      break;

     case c66_IN_WAIT:
      covrtDecUpdateFcn(chartInstance->c66_covrtInstance, 4U, 0, 0, c66_IN_WAIT);
      sf_temporal_value_range_check_min(chartInstance->S, 9U, (real_T)(uint32_T)
        (*chartInstance->c66_IN_PULSE_DUR * TICK_50), 0.0);
      c66_b_temp = covrtCondUpdateFcn(chartInstance->c66_covrtInstance, 5U, 2U,
        0, (chartInstance->c66_sfEvent == c66_event_Timer) != 0U);
      if (c66_b_temp) {
        c66_b_temp = covrtCondUpdateFcn(chartInstance->c66_covrtInstance, 5U, 2U,
          1, (chartInstance->c66_temporalCounter_i1 >= (uint32_T)
              (*chartInstance->c66_IN_PULSE_DUR * TICK_50)) != 0U);
      }

      c66_b_out = covrtTransitionDecUpdateFcn(chartInstance->c66_covrtInstance,
        5U, 2U, 0U, c66_b_temp != 0U);
      if (c66_b_out) {
        chartInstance->c66_JITTransitionAnimation[2U] = 1U;
        chartInstance->c66_is_gen_pulse = c66_IN_NO_ACTIVE_CHILD;
        chartInstance->c66_is_gen_pulse = c66_IN_INIT;
        *chartInstance->c66_OUT_PULSE = false;
        covrtSigUpdateFcn(chartInstance->c66_covrtInstance, 654U, (real_T)
                          *chartInstance->c66_OUT_PULSE);
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c66_covrtInstance, 4U, 0, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c66_is_gen_pulse = c66_IN_NO_ACTIVE_CHILD;
      break;
    }
  }

  c66_update_jit_animation_c66_ECU_baseline_S(chartInstance);
  c66_do_animation_call_c66_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c66_ECU_baseline_S(SFc66_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c66_update_jit_animation_c66_ECU_baseline_S
  (SFc66_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c66_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c66_is_active_gen_pulse == 1U);
  chartInstance->c66_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c66_is_gen_pulse == c66_IN_INIT);
  chartInstance->c66_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c66_is_gen_pulse == c66_IN_WAIT);
}

static void c66_do_animation_call_c66_ECU_baseline_S
  (SFc66_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c66_ECU_baseline_S
  (SFc66_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c66_b_y = NULL;
  const mxArray *c66_c_y = NULL;
  const mxArray *c66_d_y = NULL;
  const mxArray *c66_e_y = NULL;
  const mxArray *c66_f_y = NULL;
  const mxArray *c66_st;
  const mxArray *c66_y = NULL;
  c66_st = NULL;
  c66_st = NULL;
  c66_y = NULL;
  sf_mex_assign(&c66_y, sf_mex_createcellmatrix(5, 1), false);
  c66_b_y = NULL;
  sf_mex_assign(&c66_b_y, sf_mex_create("y", chartInstance->c66_OUT_PULSE, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c66_y, 0, c66_b_y);
  c66_c_y = NULL;
  sf_mex_assign(&c66_c_y, sf_mex_create("y",
    &chartInstance->c66_is_active_c66_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c66_y, 1, c66_c_y);
  c66_d_y = NULL;
  sf_mex_assign(&c66_d_y, sf_mex_create("y",
    &chartInstance->c66_is_active_gen_pulse, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c66_y, 2, c66_d_y);
  c66_e_y = NULL;
  sf_mex_assign(&c66_e_y, sf_mex_create("y", &chartInstance->c66_is_gen_pulse, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c66_y, 3, c66_e_y);
  c66_f_y = NULL;
  sf_mex_assign(&c66_f_y, sf_mex_create("y",
    &chartInstance->c66_temporalCounter_i1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c66_y, 4, c66_f_y);
  sf_mex_assign(&c66_st, c66_y, false);
  return c66_st;
}

static void set_sim_state_c66_ECU_baseline_S(SFc66_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c66_st)
{
  const mxArray *c66_u;
  c66_u = sf_mex_dup(c66_st);
  *chartInstance->c66_OUT_PULSE = c66_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c66_u, 0)), "OUT_PULSE");
  chartInstance->c66_is_active_c66_ECU_baseline_S = c66_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c66_u, 1)),
     "is_active_c66_ECU_baseline_S");
  chartInstance->c66_is_active_gen_pulse = c66_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c66_u, 2)), "is_active_gen_pulse");
  chartInstance->c66_is_gen_pulse = c66_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c66_u, 3)), "is_gen_pulse");
  chartInstance->c66_temporalCounter_i1 = c66_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c66_u, 4)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c66_setSimStateSideEffectsInfo,
                c66_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c66_u, 5)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c66_u);
  chartInstance->c66_doSetSimStateSideEffects = 1U;
  c66_update_jit_animation_c66_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c66_st);
}

static void initSimStructsc66_ECU_baseline_S(SFc66_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c66_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c66_nameCaptureInfo = NULL;
  c66_nameCaptureInfo = NULL;
  sf_mex_assign(&c66_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c66_nameCaptureInfo;
}

static boolean_T c66_emlrt_marshallIn(SFc66_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c66_b_OUT_PULSE, const char_T *c66_identifier)
{
  emlrtMsgIdentifier c66_thisId;
  boolean_T c66_y;
  c66_thisId.fIdentifier = (const char_T *)c66_identifier;
  c66_thisId.fParent = NULL;
  c66_thisId.bParentIsCell = false;
  c66_y = c66_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c66_b_OUT_PULSE),
    &c66_thisId);
  sf_mex_destroy(&c66_b_OUT_PULSE);
  return c66_y;
}

static boolean_T c66_b_emlrt_marshallIn(SFc66_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c66_u, const emlrtMsgIdentifier *c66_parentId)
{
  boolean_T c66_b;
  boolean_T c66_y;
  (void)chartInstance;
  sf_mex_import(c66_parentId, sf_mex_dup(c66_u), &c66_b, 1, 11, 0U, 0, 0U, 0);
  c66_y = c66_b;
  sf_mex_destroy(&c66_u);
  return c66_y;
}

static uint8_T c66_c_emlrt_marshallIn(SFc66_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c66_b_is_active_c66_ECU_baseline_S, const
  char_T *c66_identifier)
{
  emlrtMsgIdentifier c66_thisId;
  uint8_T c66_y;
  c66_thisId.fIdentifier = (const char_T *)c66_identifier;
  c66_thisId.fParent = NULL;
  c66_thisId.bParentIsCell = false;
  c66_y = c66_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c66_b_is_active_c66_ECU_baseline_S), &c66_thisId);
  sf_mex_destroy(&c66_b_is_active_c66_ECU_baseline_S);
  return c66_y;
}

static uint8_T c66_d_emlrt_marshallIn(SFc66_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c66_u, const emlrtMsgIdentifier *c66_parentId)
{
  uint8_T c66_b_u;
  uint8_T c66_y;
  (void)chartInstance;
  sf_mex_import(c66_parentId, sf_mex_dup(c66_u), &c66_b_u, 1, 3, 0U, 0, 0U, 0);
  c66_y = c66_b_u;
  sf_mex_destroy(&c66_u);
  return c66_y;
}

static uint32_T c66_e_emlrt_marshallIn(SFc66_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c66_b_is_gen_pulse, const char_T
  *c66_identifier)
{
  emlrtMsgIdentifier c66_thisId;
  uint32_T c66_y;
  c66_thisId.fIdentifier = (const char_T *)c66_identifier;
  c66_thisId.fParent = NULL;
  c66_thisId.bParentIsCell = false;
  c66_y = c66_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c66_b_is_gen_pulse),
    &c66_thisId);
  sf_mex_destroy(&c66_b_is_gen_pulse);
  return c66_y;
}

static uint32_T c66_f_emlrt_marshallIn(SFc66_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c66_u, const emlrtMsgIdentifier *c66_parentId)
{
  uint32_T c66_b_u;
  uint32_T c66_y;
  (void)chartInstance;
  sf_mex_import(c66_parentId, sf_mex_dup(c66_u), &c66_b_u, 1, 7, 0U, 0, 0U, 0);
  c66_y = c66_b_u;
  sf_mex_destroy(&c66_u);
  return c66_y;
}

static const mxArray *c66_g_emlrt_marshallIn(SFc66_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c66_b_setSimStateSideEffectsInfo, const char_T
  *c66_identifier)
{
  emlrtMsgIdentifier c66_thisId;
  const mxArray *c66_y = NULL;
  c66_y = NULL;
  c66_thisId.fIdentifier = (const char_T *)c66_identifier;
  c66_thisId.fParent = NULL;
  c66_thisId.bParentIsCell = false;
  sf_mex_assign(&c66_y, c66_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c66_b_setSimStateSideEffectsInfo), &c66_thisId), true);
  sf_mex_destroy(&c66_b_setSimStateSideEffectsInfo);
  return c66_y;
}

static const mxArray *c66_h_emlrt_marshallIn(SFc66_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c66_u, const emlrtMsgIdentifier *c66_parentId)
{
  const mxArray *c66_y = NULL;
  (void)chartInstance;
  (void)c66_parentId;
  c66_y = NULL;
  sf_mex_assign(&c66_y, sf_mex_duplicatearraysafe(&c66_u), true);
  sf_mex_destroy(&c66_u);
  return c66_y;
}

static void c66_slStringInitializeDynamicBuffers
  (SFc66_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c66_init_sf_message_store_memory(SFc66_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c66_chart_data_browse_helper(SFc66_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c66_ssIdNumber, const mxArray **c66_mxData, uint8_T
  *c66_isValueTooBig)
{
  real_T c66_d;
  boolean_T c66_b;
  boolean_T c66_b1;
  boolean_T c66_b2;
  *c66_mxData = NULL;
  *c66_mxData = NULL;
  *c66_isValueTooBig = 0U;
  switch (c66_ssIdNumber) {
   case 2U:
    c66_b = *chartInstance->c66_IN_REDGE;
    sf_mex_assign(c66_mxData, sf_mex_create("mxData", &c66_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 8U:
    c66_b1 = *chartInstance->c66_OUT_PULSE;
    sf_mex_assign(c66_mxData, sf_mex_create("mxData", &c66_b1, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 10U:
    c66_d = *chartInstance->c66_IN_PULSE_DUR;
    sf_mex_assign(c66_mxData, sf_mex_create("mxData", &c66_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 11U:
    c66_b2 = *chartInstance->c66_IN_EXCEPTION;
    sf_mex_assign(c66_mxData, sf_mex_create("mxData", &c66_b2, 11, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void init_dsm_address_info(SFc66_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc66_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c66_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 3))[0U];
  chartInstance->c66_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c66_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c66_IN_REDGE = (boolean_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c66_OUT_PULSE = (boolean_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c66_IN_PULSE_DUR = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c66_IN_EXCEPTION = (boolean_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 2);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c66_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2068737973U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(316556197U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3237784421U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(1212867184U);
}

mxArray *sf_c66_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c66_ECU_baseline_S_jit_fallback_info(void)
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

mxArray *sf_c66_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c66_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiDuYGVgYAPSHEDMxAABrFA+I5TNCBdngYsrAHFJZUEqSLy4KNkzBUjnJeaC+Ym"
    "lFZ55aflg8y0YEOazYTGfEcl8Tqg4BHywp0y/ggNIvwOSfhYs+jmR9AtA+f6hIfEBoT7BrlBxPi"
    "SaUveQrx9ifwAB/8ig+QfEzyyOT0wuySxLjU82M4t3dQ6NT0osTs3JzEuNDx48/uMA6/cg4D9hN"
    "P8Jo/gvPTUvvqA0pziVivGmRBV/EUqHPGj+4oH4C8VD1PGPmgM18iWheBJC8w+IX5KaW5BflJjj"
    "nF+aV5JaFJ9piJS/GPGXQ4xo5RAzUv5NLWHIL2ZILkHOJwYE3MeE4j4mhtQySsNVguJwBQC7sD7"
    "n"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c66_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sD5iLQxxT76hRg0MkjxsqBD";
}

static void sf_opaque_initialize_c66_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c66_ECU_baseline_S((SFc66_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c66_ECU_baseline_S((SFc66_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c66_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c66_ECU_baseline_S((SFc66_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c66_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c66_ECU_baseline_S((SFc66_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c66_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c66_ECU_baseline_S((SFc66_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c66_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c66_ECU_baseline_S((SFc66_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c66_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c66_ECU_baseline_S((SFc66_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c66_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc66_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c66_ECU_baseline_S
      ((SFc66_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c66_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c66_ECU_baseline_S((SFc66_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c66_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c66_ECU_baseline_S((SFc66_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc66_ECU_baseline_S((SFc66_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c66_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c66_ECU_baseline_S((SFc66_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc66_ECU_baseline_S((SFc66_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c66_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [35] = {
    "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",
    "13NkXz+5o3/ZvistCyw==",
    ""
  };

  static char newstr [2497] = "";
  newstr[0] = '\0';
  for (i = 0; i < 35; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c66_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c66_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(294710111U));
  ssSetChecksum1(S,(3268581324U));
  ssSetChecksum2(S,(1644477277U));
  ssSetChecksum3(S,(2051481619U));
}

static void mdlRTW_c66_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c66_ECU_baseline_S(SimStruct *S)
{
  SFc66_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc66_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc66_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc66_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c66_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c66_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c66_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c66_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c66_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c66_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c66_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c66_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c66_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c66_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c66_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c66_ECU_baseline_S;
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
    chartInstance->c66_JITStateAnimation,
    chartInstance->c66_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c66_ECU_baseline_S(chartInstance);
}

void c66_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c66_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c66_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c66_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c66_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

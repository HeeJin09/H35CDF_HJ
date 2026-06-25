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

  covrtSigUpdateFcn(chartInstance->c66_covrtInstance, 653U, (real_T)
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
    1934U);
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
  covrtSigUpdateFcn(chartInstance->c66_covrtInstance, 652U, (real_T)
                    *chartInstance->c66_IN_EXCEPTION);
  covrtSigUpdateFcn(chartInstance->c66_covrtInstance, 651U,
                    *chartInstance->c66_IN_PULSE_DUR);
  covrtSigUpdateFcn(chartInstance->c66_covrtInstance, 650U, (real_T)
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
    covrtSigUpdateFcn(chartInstance->c66_covrtInstance, 653U, (real_T)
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
        covrtSigUpdateFcn(chartInstance->c66_covrtInstance, 653U, (real_T)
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
        covrtSigUpdateFcn(chartInstance->c66_covrtInstance, 653U, (real_T)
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
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(4280208581U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(4262854488U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3418565893U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2450394854U);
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
  return "sQ2ZVE8r9h5WJIyGPjqAxu";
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
    "eNrtGktsG8f1kZVUu3ECNwFaHwyUCOzGBto0bhM3NlRXEkWlDChLyVK2EQRghruP5FjLWXpmliK",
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
    "Xhumfy91/Adv4+NSR/f3Qgfz8e1e3z5yuF/FqlyhSSVrFiwdZ4Tw2MdyzBfiAJHuzC26bXf58Zw",
    "M8MoQsD7zi9o9md8FMxellqydBj8OYG8B6G0Xgzkc7Y5r82vjn75ltv3P31r37/t1dq4+hndtHP",
    "BL+D/dZMuv3WI1H9ZD9v2orS7V2BLIk9fCdmD6auXvjxS1cKz8oLjWeuPl/sPrd6/cZ8xw/He31",
    "6NL/TMX777TmTq5ETBzFB2kUn2reZOvPD/USgjwF+Z8bo4+iAPQH88+f7w8/Nxe1hmL6OxvRl6i",
    "tr5crqWskqDLHj/fIzOX5If3WMPCdj8pwMcvkKMxEbK8Mjw+GQ78hcEvt+LCbfYzvkq6OotHxX4",
    "QHO2+MHItc4OzwWk+tYKNcOgQ5Gnu/PHYRfTrIuaTTJMHPznm9y0go/N+BfmXRx8xsD/osaPAW2",
    "hj3Wj2H8ZXfwlwVs71evJw5Er5OuO2nx4P94hwIv8z8o37GE/j0JXuYrxoOvSb60+fR/O/yoeA4",
    "x+OOHWI74e9J91X+az7emR8NnYvCt6XTrd3+f8iYVr3odbW1ZRWfnCXR0NDEvClJ60eF1M2wrY2",
    "fw3D5qXXuxBLtby9E2ZWdrybODDbmlgyuAWGsJRV039pinh8fIN7NHXEgTZ7/Mjs5fWGYb79tUN",
    "gn+jbvn7ubgCTjy16f+UH6Qg883c3Dm49uf5eCLzd/cPwMf3Hutd5b6dS8Hi++//ODc3fKDE7du",
    "fZiD13uzvTt/fvl2Dl7rnaZv3fvdewZvFhjt9BogAaEGP4PHoUktGlz6rsJFUNTaol4O7aAdyc6",
    "eCFpXqB1B0LsK1+mXTb0L0AULiuAQzA+onKZfXYJhNConiNNUGlSTBKvow6n/NFExn3MEf5boX6",
    "J3mXqaNKak37PwI8K4BJ+SFNd6+n4Obn9284+tm7lbOSi925f/MMixzf8o+LAVA/i+bLpH3nvzL",
    "EkQzuyJW3fu5eD5DxdpHk9smtl7d/Ojt794+0kwOvjgnWufmN456v37O7/tGaiz7925d+3+qdv6",
    "T+N1kdtDGxjwViU4hAqVTqCNSgBRIVhBRQcaycFP4Rk4D0/TrIUyG4sz1ml4Ce3u2v1/bH6+eeo",
    "vfRmfhG/RZyCejMnfL8TivakH15E119u4aDvyYlnyeh0lOsElX1Fd9rS5GfU1OvO6KLjmzOWvso",
    "Fz+Hj+PjXmPOR4VDcnfPIrzh/6eJ1surj7vah+aes+Jd/grjPkRDfqLiGrDeuN6H+UGb1OZEes4",
    "0niaD9PeiXl/vDRgX2obSQsOp2yZ+4TlllrgJ8jY/if2if/mYT70akddjUFxcvF8iT0shPSuzof",
    "0jts+dKXkG7evxvVzdmdiv4Y8dJP5gVzu4qH1wX95lVp7re3uiQyNfwe4+vYZ/Xf486NHorFI1P",
    "f4MLxNtQPLzx9YV/7tn8Ds/VDiw==",
    ""
  };

  static char newstr [2505] = "";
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
  ssSetChecksum0(S,(2012463713U));
  ssSetChecksum1(S,(2694462471U));
  ssSetChecksum2(S,(2189869453U));
  ssSetChecksum3(S,(1717622697U));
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

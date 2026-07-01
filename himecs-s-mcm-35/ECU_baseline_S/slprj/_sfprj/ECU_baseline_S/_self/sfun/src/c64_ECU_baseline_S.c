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

  covrtSigUpdateFcn(chartInstance->c64_covrtInstance, 654U, (real_T)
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
    1937U);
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
  covrtSigUpdateFcn(chartInstance->c64_covrtInstance, 653U, (real_T)
                    *chartInstance->c64_IN_EXCEPTION);
  covrtSigUpdateFcn(chartInstance->c64_covrtInstance, 652U,
                    *chartInstance->c64_IN_PULSE_DUR);
  covrtSigUpdateFcn(chartInstance->c64_covrtInstance, 651U, (real_T)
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
    covrtSigUpdateFcn(chartInstance->c64_covrtInstance, 654U, (real_T)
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
        covrtSigUpdateFcn(chartInstance->c64_covrtInstance, 654U, (real_T)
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
        covrtSigUpdateFcn(chartInstance->c64_covrtInstance, 654U, (real_T)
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
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2068737973U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(316556197U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3237784421U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(1212867184U);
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
  return "sD5iLQxxT76hRg0MkjxsqBD";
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
    "eNrtGl2MG8X5s7k7JSWgQCTIQ6RaKCmJRGkiQmiiNL072wdGvtw16wsRApnx7md7cutZZ2bW54v",
    "6ikQfKrVPlXjioY8RDxCk8COUnKAmEq2qSIlUiUfeqko88sg36/Wdb89n7/oOOETXGq/n55vvZ7",
    "6/mTGkCvNAz6NUfnsUYIre+6ikoftMhvVUX+m2T8D5sP7HhwFsz8EaCsuvVnkbkj3CbywyyRoKk",
    "j+CNfASKs/1NfdEQVS9+LBcVFGisGmCpid1IryKN3yXi+U5X9gGs3qlzu26Vfd815mlCZmzINzV",
    "7fA2fb1IGHNcoq3nEB1dl55fq8+5rDZcClKvZOtoLyu/kVhWCrXlNw2rat53NW+6mG+jXRBKM5K",
    "CGsGvpZnGrG4nE7LhV1k9aK/RdDkT8WVdZ8rCJmmHxqWmQ98LvibpxYK160zqWayzFqoiXw6wew",
    "JjYeeKRle4YNqTnLn5hps1s8Xkd9ElHufJJNyka0T8zkpky02PC53QIKw5knNesIqLOaz4tYR4L",
    "bzmG2u4zHEFZbL1rWa9FkpWwwWRjOZgjfLtQCnXbSkmrOYNvMzkjE26q9BJ5jfI6JTFSB2xRNMk",
    "gsVAxAVVkrxFupHU1xWM+Y/l6/xGV/vVWLAB3nwLE+vVOt45W2SZ66pksCWvWcQWugH+HNNsDNg",
    "u/gTASnGn5JF2GG+T0GP5gpMlhLBZTzg8vla2IlBBYLtIQSoGOG8YM0CHxLxO+vpEo+zIV9prZM",
    "nl5IrFmPi2whaERlllNsaOMZJxhURwoFcJ8TpcGUMiaJKSDriMPUPXBscCBVX1RW7Fk8sk46TBb",
    "ENWxhKSQaNTI8esMXByedLuy8z1Y9LcUDWyH1KPJUVeNhlegjX2Mxawzew6OiZychfnyc/SBHGX",
    "WJmQP0PctrhezaGyJW/GtSSfHDoFXSOl0moTl8Sy8FbEnPQaVph5DdErRPIaTAouarMUwuXqHBE",
    "fj2qJ10qBd0+a5Bg5M+2yitGNF1FQNDS8mqyB2WRVeUEpMhG0E1iLX6ckRiiuNAXq1W6o78Y9k7",
    "+/BBv5+8SA/P3xvvz9YFi3z5wu57NL5QpTSFLFsgXr853sm+9AjP1AHDjYAreBr/c+3gefGoAX+",
    "t5RfPvTm8dPRPClqSVFj4Gb7oN7BIbDTYUyK//3L499+bd7a69/PFE5lHnx+ij8qS34U8HvYL81",
    "lWy/9WhYP9LLm9a9dGuLI4ujD09G9MHUVe55XvxDu1164Uz9Uu3k/PLVtro2mwvme2tyOL2TEXp",
    "77RmTq5ERBz5B2gUn3LeZOvO7+4lAHn30To2Qx/4+fQL45vc7g89MR/VhkLz2R+Rl6gtLpfLiUt",
    "HKD9DjndIzPnwX/+IIfo5E+DkS5PJlZjw2lgd7hr3B377pOPp9KMLfoU381VCUm76rcBfX7ald4",
    "WuUHh6I8HWgy9cmhnaHn19N74ZdjhOXNJpkmLlZzzc5aZmf6rOvVDK/+VCf/aIGT4GtYZv4MYi+",
    "9Cb60oCtncr18K7Iddy4kxQO/g+3J+BSP0P+DsS073HgUj8wHPxI/CXNp3/q44f5c4iMP7iH+Yi",
    "+x91Xfd90vjM5fHwqMr45mSx+PxHW36biVa6irS2r4Gw+gQ6PJmZEXkovPLxudNtK2O4/tw9bly",
    "4VYWtrKdymbG4tenawIbd0cAUQaS2iqOn6Nuv0yAj+prbxC0n87Lfp4fkLS23APUZljcb/+c6pO",
    "xl4Gvb98+S7pQcZ+GotA8e/vHUvA1+v/en+cfjs7pudE9SvOxnIffrag1N3Sg8O37z5eQbe6pzv",
    "3P74tVsZeLNzjL515++fGLjzwGinVwcJCFX4HTwFDWrR4NJ3Bc6BotYm9XJoBe1IevZ00LpA7Qi",
    "C3hW4Sr9s6p2FVbCgAA6NeYbKMfq1SmMYzcppxDEqdapJGqvow6n/GGExn1M0/gThv0DvEvU0aE",
    "5Jv8/DbwjiAvybuLjS0fczcOvejQ+bNzI3M1D8oMf/XuBjg/5h47utGIzv8aY7ZL03ThAH3ZU9f",
    "PP23Qy8/HmO1vHwmlm9D9a+eO/r954FI4PP3r/yL9M7Tb3/ef+vHTPqxCe37165f/SW/mi0LDLb",
    "SAMD2io0DqFMpR1IoxyMKNNYQUUHEsnAC/A8ZcKn4UzIs9E4o52Glq7eXbn/v7Wv1o7+o8fjs/A",
    "L+vT5kxH5+9mIvzf14Dqy6nor52xHnitJXquhRCe45Cuoi542N6O+RmdGFwTXnLn8Ous7h4/m7x",
    "MjzkMOhnVzwid/4PyhB9dOJ/O7vwzrF9bvU7J17joDTnTD7iKy6qDeEP8XqeFxIj0kjsfxo7086",
    "Y2E+8PH+/ahtuGw4LRLnrlPmGfNPnr2jaB/Yof0p2LuRyc26dUEFC4WSuPgS4+J75WZLr69li99",
    "C8nWvXf+ac7uVPjHiFefmxHMXVW8e13Qa16U5n57vUsiU4PvMX6MfVbvPerc6OGIPzL1FS4cb0X",
    "9+uzpszvat30HN59CyA==",
    ""
  };

  static char newstr [2497] = "";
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
  ssSetChecksum0(S,(294710111U));
  ssSetChecksum1(S,(3268581324U));
  ssSetChecksum2(S,(1644477277U));
  ssSetChecksum3(S,(2051481619U));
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

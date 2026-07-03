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
    1944U);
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
  const char* encStrCodegen [32] = {
    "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",
    "7lb6moKPQ=",
    ""
  };

  static char newstr [2261] = "";
  newstr[0] = '\0';
  for (i = 0; i < 32; i++) {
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

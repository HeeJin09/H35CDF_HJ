/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c67_ECU_baseline_S.h"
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
#define c67_IN_INIT                    (1U)
#define c67_IN_WAIT                    (2U)
#define CALL_EVENT                     (-1)
#define c67_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c67_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c67_ECU_baseline_S(SFc67_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c67_ECU_baseline_S
  (SFc67_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c67_ECU_baseline_S(SFc67_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c67_ECU_baseline_S(SFc67_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c67_ECU_baseline_S
  (SFc67_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c67_ECU_baseline_S
  (SFc67_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c67_ECU_baseline_S(SFc67_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c67_ECU_baseline_S(SFc67_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c67_set_sim_state_side_effects_c67_ECU_baseline_S
  (SFc67_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c67_ECU_baseline_S(SFc67_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c67_ECU_baseline_S(SFc67_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c67_update_jit_animation_c67_ECU_baseline_S
  (SFc67_ECU_baseline_SInstanceStruct *chartInstance);
static void c67_do_animation_call_c67_ECU_baseline_S
  (SFc67_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c67_ECU_baseline_S
  (SFc67_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c67_ECU_baseline_S(SFc67_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c67_st);
static void initSimStructsc67_ECU_baseline_S(SFc67_ECU_baseline_SInstanceStruct *
  chartInstance);
static boolean_T c67_emlrt_marshallIn(SFc67_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c67_b_OUT_PULSE, const char_T *c67_identifier);
static boolean_T c67_b_emlrt_marshallIn(SFc67_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c67_u, const emlrtMsgIdentifier *c67_parentId);
static uint8_T c67_c_emlrt_marshallIn(SFc67_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c67_b_is_active_c67_ECU_baseline_S, const
  char_T *c67_identifier);
static uint8_T c67_d_emlrt_marshallIn(SFc67_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c67_u, const emlrtMsgIdentifier *c67_parentId);
static uint32_T c67_e_emlrt_marshallIn(SFc67_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c67_b_is_gen_pulse, const char_T
  *c67_identifier);
static uint32_T c67_f_emlrt_marshallIn(SFc67_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c67_u, const emlrtMsgIdentifier *c67_parentId);
static const mxArray *c67_g_emlrt_marshallIn(SFc67_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c67_b_setSimStateSideEffectsInfo, const char_T
  *c67_identifier);
static const mxArray *c67_h_emlrt_marshallIn(SFc67_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c67_u, const emlrtMsgIdentifier *c67_parentId);
static void c67_slStringInitializeDynamicBuffers
  (SFc67_ECU_baseline_SInstanceStruct *chartInstance);
static void c67_init_sf_message_store_memory(SFc67_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c67_chart_data_browse_helper(SFc67_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c67_ssIdNumber, const mxArray **c67_mxData, uint8_T
  *c67_isValueTooBig);
static void init_dsm_address_info(SFc67_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc67_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c67_ECU_baseline_S(SFc67_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c67_doSetSimStateSideEffects = 0U;
  chartInstance->c67_setSimStateSideEffectsInfo = NULL;
  chartInstance->c67_is_active_gen_pulse = 0U;
  chartInstance->c67_is_gen_pulse = c67_IN_NO_ACTIVE_CHILD;
  chartInstance->c67_temporalCounter_i1 = 0U;
  chartInstance->c67_is_active_c67_ECU_baseline_S = 0U;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    *chartInstance->c67_OUT_PULSE = false;
  }

  covrtSigUpdateFcn(chartInstance->c67_covrtInstance, 661U, (real_T)
                    *chartInstance->c67_OUT_PULSE);
}

static void initialize_params_c67_ECU_baseline_S
  (SFc67_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c67_ECU_baseline_S(SFc67_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c67_ECU_baseline_S(SFc67_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c67_ECU_baseline_S
  (SFc67_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c67_b_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c67_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c67_relationalopEps[2] = { 0, 0 };

  static const int32_T c67_relationalopType[2] = { 0, 1 };

  static const int32_T c67_relopTxtEndIdx[2] = { 16, 39 };

  static const int32_T c67_relopTxtStartIdx[2] = { 3, 22 };

  static const uint32_T c67_b_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c67_b_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c67_transitionTxtEndIdx[2] = { 16U, 39U };

  static const uint32_T c67_transitionTxtStartIdx[2] = { 3U, 22U };

  static const uint32_T c67_b_decisionTxtEndIdx = 0U;
  static const uint32_T c67_b_decisionTxtStartIdx = 0U;
  static const uint32_T c67_c_decisionTxtEndIdx = 0U;
  static const uint32_T c67_c_decisionTxtStartIdx = 0U;
  static const uint32_T c67_decisionTxtEndIdx = 0U;
  static const uint32_T c67_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c67_chart_data_browse_helper);
  chartInstance->c67_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c67_RuntimeVar,
    &chartInstance->c67_IsDebuggerActive,
    &chartInstance->c67_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c67_mlFcnLineNumber, &chartInstance->c67_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c67_covrtInstance, 3U, 1U, 3U,
    1960U);
  covrtChartInitFcn(chartInstance->c67_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c67_covrtInstance, 0U, 2U, true, false, false,
                    0U, &c67_decisionTxtStartIdx, &c67_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c67_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c67_b_decisionTxtStartIdx,
                    &c67_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c67_covrtInstance, 2U, 0U, false, false,
                    false, 0U, &c67_c_decisionTxtStartIdx,
                    &c67_c_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c67_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c67_covrtInstance, 1U, 2,
                    c67_transitionTxtStartIdx, c67_transitionTxtEndIdx, 3U,
                    c67_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c67_covrtInstance, 1U, 2,
    c67_relopTxtStartIdx, c67_relopTxtEndIdx, c67_relationalopEps,
    c67_relationalopType);
  covrtTransInitFcn(chartInstance->c67_covrtInstance, 2U, 2,
                    c67_b_transitionTxtStartIdx, c67_b_transitionTxtEndIdx, 3U,
                    c67_b_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c67_ECU_baseline_S
  (SFc67_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c67_RuntimeVar);
  sf_mex_destroy(&chartInstance->c67_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c67_covrtInstance);
}

static void enable_c67_ECU_baseline_S(SFc67_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c67_ECU_baseline_S(SFc67_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c67_set_sim_state_side_effects_c67_ECU_baseline_S
  (SFc67_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c67_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c67_is_gen_pulse == c67_IN_WAIT) && (sf_mex_sub
         (chartInstance->c67_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 4) == 0.0)) {
      chartInstance->c67_temporalCounter_i1 = 0U;
    }

    chartInstance->c67_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c67_ECU_baseline_S(SFc67_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c67_b_out;
  boolean_T c67_b_temp;
  boolean_T c67_out;
  boolean_T c67_temp;
  c67_set_sim_state_side_effects_c67_ECU_baseline_S(chartInstance);
  chartInstance->c67_JITTransitionAnimation[0] = 0U;
  chartInstance->c67_JITTransitionAnimation[1] = 0U;
  chartInstance->c67_JITTransitionAnimation[2] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c67_covrtInstance, 660U, (real_T)
                    *chartInstance->c67_IN_EXCEPTION);
  covrtSigUpdateFcn(chartInstance->c67_covrtInstance, 659U,
                    *chartInstance->c67_IN_PULSE_DUR);
  covrtSigUpdateFcn(chartInstance->c67_covrtInstance, 658U, (real_T)
                    *chartInstance->c67_IN_REDGE);
  if (chartInstance->c67_temporalCounter_i1 < MAX_uint32_T) {
    chartInstance->c67_temporalCounter_i1++;
  }

  chartInstance->c67_sfEvent = c67_event_Timer;
  if (chartInstance->c67_is_active_c67_ECU_baseline_S == 0U) {
    chartInstance->c67_is_active_c67_ECU_baseline_S = 1U;
    chartInstance->c67_is_active_gen_pulse = 1U;
    chartInstance->c67_JITTransitionAnimation[0U] = 1U;
    chartInstance->c67_is_gen_pulse = c67_IN_INIT;
    *chartInstance->c67_OUT_PULSE = false;
    covrtSigUpdateFcn(chartInstance->c67_covrtInstance, 661U, (real_T)
                      *chartInstance->c67_OUT_PULSE);
  } else {
    switch (chartInstance->c67_is_gen_pulse) {
     case c67_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c67_covrtInstance, 4U, 0, 0, c67_IN_INIT);
      c67_temp = covrtCondUpdateFcn(chartInstance->c67_covrtInstance, 5U, 1U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c67_covrtInstance,
        5U, 1U, 0U, (real_T)*chartInstance->c67_IN_REDGE, 1.0, 0, 0U, (int32_T)
        *chartInstance->c67_IN_REDGE) != 0U);
      if (c67_temp) {
        c67_temp = covrtCondUpdateFcn(chartInstance->c67_covrtInstance, 5U, 1U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c67_covrtInstance, 5U, 1U, 1U, (real_T)
           *chartInstance->c67_IN_EXCEPTION, 1.0, 0, 1U,
           !*chartInstance->c67_IN_EXCEPTION) != 0U);
      }

      c67_out = covrtTransitionDecUpdateFcn(chartInstance->c67_covrtInstance, 5U,
        1U, 0U, c67_temp != 0U);
      if (c67_out) {
        chartInstance->c67_JITTransitionAnimation[1U] = 1U;
        chartInstance->c67_is_gen_pulse = c67_IN_NO_ACTIVE_CHILD;
        chartInstance->c67_is_gen_pulse = c67_IN_WAIT;
        chartInstance->c67_temporalCounter_i1 = 0U;
        *chartInstance->c67_OUT_PULSE = true;
        covrtSigUpdateFcn(chartInstance->c67_covrtInstance, 661U, (real_T)
                          *chartInstance->c67_OUT_PULSE);
      }
      break;

     case c67_IN_WAIT:
      covrtDecUpdateFcn(chartInstance->c67_covrtInstance, 4U, 0, 0, c67_IN_WAIT);
      sf_temporal_value_range_check_min(chartInstance->S, 9U, (real_T)(uint32_T)
        (*chartInstance->c67_IN_PULSE_DUR * TICK_50), 0.0);
      c67_b_temp = covrtCondUpdateFcn(chartInstance->c67_covrtInstance, 5U, 2U,
        0, (chartInstance->c67_sfEvent == c67_event_Timer) != 0U);
      if (c67_b_temp) {
        c67_b_temp = covrtCondUpdateFcn(chartInstance->c67_covrtInstance, 5U, 2U,
          1, (chartInstance->c67_temporalCounter_i1 >= (uint32_T)
              (*chartInstance->c67_IN_PULSE_DUR * TICK_50)) != 0U);
      }

      c67_b_out = covrtTransitionDecUpdateFcn(chartInstance->c67_covrtInstance,
        5U, 2U, 0U, c67_b_temp != 0U);
      if (c67_b_out) {
        chartInstance->c67_JITTransitionAnimation[2U] = 1U;
        chartInstance->c67_is_gen_pulse = c67_IN_NO_ACTIVE_CHILD;
        chartInstance->c67_is_gen_pulse = c67_IN_INIT;
        *chartInstance->c67_OUT_PULSE = false;
        covrtSigUpdateFcn(chartInstance->c67_covrtInstance, 661U, (real_T)
                          *chartInstance->c67_OUT_PULSE);
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c67_covrtInstance, 4U, 0, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c67_is_gen_pulse = c67_IN_NO_ACTIVE_CHILD;
      break;
    }
  }

  c67_update_jit_animation_c67_ECU_baseline_S(chartInstance);
  c67_do_animation_call_c67_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c67_ECU_baseline_S(SFc67_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c67_update_jit_animation_c67_ECU_baseline_S
  (SFc67_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c67_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c67_is_active_gen_pulse == 1U);
  chartInstance->c67_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c67_is_gen_pulse == c67_IN_INIT);
  chartInstance->c67_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c67_is_gen_pulse == c67_IN_WAIT);
}

static void c67_do_animation_call_c67_ECU_baseline_S
  (SFc67_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c67_ECU_baseline_S
  (SFc67_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c67_b_y = NULL;
  const mxArray *c67_c_y = NULL;
  const mxArray *c67_d_y = NULL;
  const mxArray *c67_e_y = NULL;
  const mxArray *c67_f_y = NULL;
  const mxArray *c67_st;
  const mxArray *c67_y = NULL;
  c67_st = NULL;
  c67_st = NULL;
  c67_y = NULL;
  sf_mex_assign(&c67_y, sf_mex_createcellmatrix(5, 1), false);
  c67_b_y = NULL;
  sf_mex_assign(&c67_b_y, sf_mex_create("y", chartInstance->c67_OUT_PULSE, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c67_y, 0, c67_b_y);
  c67_c_y = NULL;
  sf_mex_assign(&c67_c_y, sf_mex_create("y",
    &chartInstance->c67_is_active_c67_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c67_y, 1, c67_c_y);
  c67_d_y = NULL;
  sf_mex_assign(&c67_d_y, sf_mex_create("y",
    &chartInstance->c67_is_active_gen_pulse, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c67_y, 2, c67_d_y);
  c67_e_y = NULL;
  sf_mex_assign(&c67_e_y, sf_mex_create("y", &chartInstance->c67_is_gen_pulse, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c67_y, 3, c67_e_y);
  c67_f_y = NULL;
  sf_mex_assign(&c67_f_y, sf_mex_create("y",
    &chartInstance->c67_temporalCounter_i1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c67_y, 4, c67_f_y);
  sf_mex_assign(&c67_st, c67_y, false);
  return c67_st;
}

static void set_sim_state_c67_ECU_baseline_S(SFc67_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c67_st)
{
  const mxArray *c67_u;
  c67_u = sf_mex_dup(c67_st);
  *chartInstance->c67_OUT_PULSE = c67_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c67_u, 0)), "OUT_PULSE");
  chartInstance->c67_is_active_c67_ECU_baseline_S = c67_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c67_u, 1)),
     "is_active_c67_ECU_baseline_S");
  chartInstance->c67_is_active_gen_pulse = c67_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c67_u, 2)), "is_active_gen_pulse");
  chartInstance->c67_is_gen_pulse = c67_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c67_u, 3)), "is_gen_pulse");
  chartInstance->c67_temporalCounter_i1 = c67_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c67_u, 4)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c67_setSimStateSideEffectsInfo,
                c67_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c67_u, 5)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c67_u);
  chartInstance->c67_doSetSimStateSideEffects = 1U;
  c67_update_jit_animation_c67_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c67_st);
}

static void initSimStructsc67_ECU_baseline_S(SFc67_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c67_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c67_nameCaptureInfo = NULL;
  c67_nameCaptureInfo = NULL;
  sf_mex_assign(&c67_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c67_nameCaptureInfo;
}

static boolean_T c67_emlrt_marshallIn(SFc67_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c67_b_OUT_PULSE, const char_T *c67_identifier)
{
  emlrtMsgIdentifier c67_thisId;
  boolean_T c67_y;
  c67_thisId.fIdentifier = (const char_T *)c67_identifier;
  c67_thisId.fParent = NULL;
  c67_thisId.bParentIsCell = false;
  c67_y = c67_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c67_b_OUT_PULSE),
    &c67_thisId);
  sf_mex_destroy(&c67_b_OUT_PULSE);
  return c67_y;
}

static boolean_T c67_b_emlrt_marshallIn(SFc67_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c67_u, const emlrtMsgIdentifier *c67_parentId)
{
  boolean_T c67_b;
  boolean_T c67_y;
  (void)chartInstance;
  sf_mex_import(c67_parentId, sf_mex_dup(c67_u), &c67_b, 1, 11, 0U, 0, 0U, 0);
  c67_y = c67_b;
  sf_mex_destroy(&c67_u);
  return c67_y;
}

static uint8_T c67_c_emlrt_marshallIn(SFc67_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c67_b_is_active_c67_ECU_baseline_S, const
  char_T *c67_identifier)
{
  emlrtMsgIdentifier c67_thisId;
  uint8_T c67_y;
  c67_thisId.fIdentifier = (const char_T *)c67_identifier;
  c67_thisId.fParent = NULL;
  c67_thisId.bParentIsCell = false;
  c67_y = c67_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c67_b_is_active_c67_ECU_baseline_S), &c67_thisId);
  sf_mex_destroy(&c67_b_is_active_c67_ECU_baseline_S);
  return c67_y;
}

static uint8_T c67_d_emlrt_marshallIn(SFc67_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c67_u, const emlrtMsgIdentifier *c67_parentId)
{
  uint8_T c67_b_u;
  uint8_T c67_y;
  (void)chartInstance;
  sf_mex_import(c67_parentId, sf_mex_dup(c67_u), &c67_b_u, 1, 3, 0U, 0, 0U, 0);
  c67_y = c67_b_u;
  sf_mex_destroy(&c67_u);
  return c67_y;
}

static uint32_T c67_e_emlrt_marshallIn(SFc67_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c67_b_is_gen_pulse, const char_T
  *c67_identifier)
{
  emlrtMsgIdentifier c67_thisId;
  uint32_T c67_y;
  c67_thisId.fIdentifier = (const char_T *)c67_identifier;
  c67_thisId.fParent = NULL;
  c67_thisId.bParentIsCell = false;
  c67_y = c67_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c67_b_is_gen_pulse),
    &c67_thisId);
  sf_mex_destroy(&c67_b_is_gen_pulse);
  return c67_y;
}

static uint32_T c67_f_emlrt_marshallIn(SFc67_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c67_u, const emlrtMsgIdentifier *c67_parentId)
{
  uint32_T c67_b_u;
  uint32_T c67_y;
  (void)chartInstance;
  sf_mex_import(c67_parentId, sf_mex_dup(c67_u), &c67_b_u, 1, 7, 0U, 0, 0U, 0);
  c67_y = c67_b_u;
  sf_mex_destroy(&c67_u);
  return c67_y;
}

static const mxArray *c67_g_emlrt_marshallIn(SFc67_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c67_b_setSimStateSideEffectsInfo, const char_T
  *c67_identifier)
{
  emlrtMsgIdentifier c67_thisId;
  const mxArray *c67_y = NULL;
  c67_y = NULL;
  c67_thisId.fIdentifier = (const char_T *)c67_identifier;
  c67_thisId.fParent = NULL;
  c67_thisId.bParentIsCell = false;
  sf_mex_assign(&c67_y, c67_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c67_b_setSimStateSideEffectsInfo), &c67_thisId), true);
  sf_mex_destroy(&c67_b_setSimStateSideEffectsInfo);
  return c67_y;
}

static const mxArray *c67_h_emlrt_marshallIn(SFc67_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c67_u, const emlrtMsgIdentifier *c67_parentId)
{
  const mxArray *c67_y = NULL;
  (void)chartInstance;
  (void)c67_parentId;
  c67_y = NULL;
  sf_mex_assign(&c67_y, sf_mex_duplicatearraysafe(&c67_u), true);
  sf_mex_destroy(&c67_u);
  return c67_y;
}

static void c67_slStringInitializeDynamicBuffers
  (SFc67_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c67_init_sf_message_store_memory(SFc67_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c67_chart_data_browse_helper(SFc67_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c67_ssIdNumber, const mxArray **c67_mxData, uint8_T
  *c67_isValueTooBig)
{
  real_T c67_d;
  boolean_T c67_b;
  boolean_T c67_b1;
  boolean_T c67_b2;
  *c67_mxData = NULL;
  *c67_mxData = NULL;
  *c67_isValueTooBig = 0U;
  switch (c67_ssIdNumber) {
   case 2U:
    c67_b = *chartInstance->c67_IN_REDGE;
    sf_mex_assign(c67_mxData, sf_mex_create("mxData", &c67_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 8U:
    c67_b1 = *chartInstance->c67_OUT_PULSE;
    sf_mex_assign(c67_mxData, sf_mex_create("mxData", &c67_b1, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 10U:
    c67_d = *chartInstance->c67_IN_PULSE_DUR;
    sf_mex_assign(c67_mxData, sf_mex_create("mxData", &c67_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 11U:
    c67_b2 = *chartInstance->c67_IN_EXCEPTION;
    sf_mex_assign(c67_mxData, sf_mex_create("mxData", &c67_b2, 11, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void init_dsm_address_info(SFc67_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc67_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c67_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 3))[0U];
  chartInstance->c67_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c67_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c67_IN_REDGE = (boolean_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c67_OUT_PULSE = (boolean_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c67_IN_PULSE_DUR = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c67_IN_EXCEPTION = (boolean_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 2);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c67_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(454573497U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(2450738323U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(2147496030U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(4050958872U);
}

mxArray *sf_c67_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c67_ECU_baseline_S_jit_fallback_info(void)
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

mxArray *sf_c67_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c67_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiDuYGVgYAPSHEDMxAABrFA+I5TNCBdngYsrAHFJZUEqSLy4KNkzBUjnJeaC+Ym"
    "lFZ55aflg8y0YEOazYTGfEcl8Tqg4BHywp0y/ggNIvwOSfhYs+jmR9AtA+f6hIfEBoT7BrlBxPi"
    "SaUveQrx9ifwAB/8ig+QfEzyyOT0wuySxLjU82M493dQ6NT0osTs3JzEuNDx48/uMA6/cg4D9hN"
    "P8Jo/gvPTUvvqA0pziVivGmRBV/EUqHPGj+4oH4C8VD1PGPmgM18iWheBJC8w+IX5KaW5BflJjj"
    "nF+aV5JaFJ9piJS/GPGXQ4xo5RAzUv5NLWHIL2ZILkHOJwYE3MeE4j4mhtQySsNVguJwBQC/TD7"
    "o"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c67_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sJR3XQtWp1dAeG3P6UXLmhF";
}

static void sf_opaque_initialize_c67_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c67_ECU_baseline_S((SFc67_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c67_ECU_baseline_S((SFc67_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c67_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c67_ECU_baseline_S((SFc67_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c67_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c67_ECU_baseline_S((SFc67_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c67_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c67_ECU_baseline_S((SFc67_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c67_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c67_ECU_baseline_S((SFc67_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c67_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c67_ECU_baseline_S((SFc67_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c67_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc67_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c67_ECU_baseline_S
      ((SFc67_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c67_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c67_ECU_baseline_S((SFc67_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c67_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c67_ECU_baseline_S((SFc67_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc67_ECU_baseline_S((SFc67_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c67_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c67_ECU_baseline_S((SFc67_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc67_ECU_baseline_S((SFc67_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c67_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [35] = {
    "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",
    "+7U/RRUHy",
    ""
  };

  static char newstr [2485] = "";
  newstr[0] = '\0';
  for (i = 0; i < 35; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c67_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c67_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(3962541268U));
  ssSetChecksum1(S,(537898242U));
  ssSetChecksum2(S,(3879287100U));
  ssSetChecksum3(S,(904806569U));
}

static void mdlRTW_c67_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c67_ECU_baseline_S(SimStruct *S)
{
  SFc67_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc67_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc67_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc67_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c67_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c67_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c67_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c67_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c67_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c67_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c67_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c67_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c67_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c67_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c67_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c67_ECU_baseline_S;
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
    chartInstance->c67_JITStateAnimation,
    chartInstance->c67_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c67_ECU_baseline_S(chartInstance);
}

void c67_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c67_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c67_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c67_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c67_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

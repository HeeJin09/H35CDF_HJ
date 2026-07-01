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

  covrtSigUpdateFcn(chartInstance->c65_covrtInstance, 654U, (real_T)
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
    1937U);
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
  covrtSigUpdateFcn(chartInstance->c65_covrtInstance, 653U, (real_T)
                    *chartInstance->c65_IN_EXCEPTION);
  covrtSigUpdateFcn(chartInstance->c65_covrtInstance, 652U,
                    *chartInstance->c65_IN_PULSE_DUR);
  covrtSigUpdateFcn(chartInstance->c65_covrtInstance, 651U, (real_T)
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
    covrtSigUpdateFcn(chartInstance->c65_covrtInstance, 654U, (real_T)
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
        covrtSigUpdateFcn(chartInstance->c65_covrtInstance, 654U, (real_T)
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
        covrtSigUpdateFcn(chartInstance->c65_covrtInstance, 654U, (real_T)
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
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2068737973U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(316556197U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3237784421U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(1212867184U);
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
  return "sD5iLQxxT76hRg0MkjxsqBD";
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
    "eNrtGl1sG0X6s0miFgoqVII+VMJC7dFKd1yruwKtSkliO5yR0+S6TqlOnHzj3c/2NOtZd2bWcap",
    "7ReIekOAJ6Z7u4R6re4AilR+hNoIzlbjTqVIrIfHIG0Likcf7Zr1OnI1j7zoBgmCt8Xp+vvl+5v",
    "ubGUOqMA/0PELl+aMAU/TeRyUN3WcyrKf6Srd9As6F9b8+BGB7DtZQWH61ytuQ7BF+Y5FJ1lCQ/",
    "BGsgRdRea6vuScKourFh+WiihKFTRM0PakT4VW84btcLM/5wjaY1St1btetuue7zixNyJwF4a5u",
    "h7fp60XCmOMSbT2H6Oi69Pxafc5lteFSkHolW0d7WfmNxLJSqC2/aVhV876redPFfBvtglCakRT",
    "UCH4tzTRmdTuZkA2/yupBe42my5mIL+s6UxY2STs0LjUd+l7wNUkvFqxdZ1LPYp21UBX5coDdEx",
    "gLO1c0usIF057kzM033KyZLSa/iy7xOE8m4SZdI+J3ViJbbnpc6IQGYc2RnPOCVVzMYcWvJcRr4",
    "VXfWMMljisok61vNeu1ULIaLohkNAdrlG8HSrluSzFhNW/gJSZnbNJdhU4yv0FGpyxG6oglmiYR",
    "LAYiLqiS5C3SjaS+rmDMfyxf5ze62q/Ggg3w5luYWK/W8c7ZIstcVyWDLXnNIrbQDfDnmGZjwHb",
    "xJwBWijslj7TDeJuEHssXnCwhhM16wuHxtbIVgQoC2wUKUjHAecOYATok5nXS1ycaZUe+0l4jSy",
    "4nVyzGxLcVtiA0yiqzMXaMkYwrJIIDvUqI1+HKGBJBk5R0wGXsGbo2OBYoqKovciueXCYZJw1mG",
    "7IylpAMGp0aOWaNgZPLk3ZfYq4fk+aGqpH9kHosKfKyyfASrLGfsYBtZtfRMZGTuzhPfpYmiLvE",
    "yoT8GeK2xfVqDpUteTOuJfnk0CnoGimVVpu4JJaFtyLmpNewwsxriF4hktdgUnBRm6UQLlfniPh",
    "4VEu8Wgq8e9Ikx8iZaZdVjG68hIKioeHVZA3MJqvKC0qRiaCdwFr8GiUxQnGlKVCvdkN9N+6Z/P",
    "0PsJG/TwzI3x/ry98PhnX72dPlfHapXGEKSapYtmB9vpN98x2IsR+IAwdb4Dbw9d7H++BTA/BC3",
    "zuKb3968/iJCL40taToMXDTfXAPw3C4qVBm5a/ffPTzt++u/fnDicqhzEvXRuFPbcGfCn4H+62p",
    "ZPutR8L6kV7etO6lW1scWRx9eCKiD6aucqd58Y/tdum5Z+sXayfnl6+01dXZXDDf65PD6Z2M0Nt",
    "rz5hcjYw48AnSLjjhvs3Umd/dTwTy6KN3aoQ89vfpE8C3L+4MPjMd1YdB8tofkZepLyyVyotLRS",
    "s/QI93Ss/48F38iyP4ORLh50iQy5eZ8dhYHuwZ9gZ/+6bj6PehCH+HNvFXQ1Fu+q7CXVy3p3aFr",
    "1F6eCDC14EuX5sY2h1+fjW9G3Y5TlzSaJJh5mY93+SkZX6qz75SyfzmA332ixo8BbaGbeLHIPrS",
    "m+hLA7Z2KtfDuyLXceNOUjj4BW5PwKV+hvwdiGnf48ClfmA4+JH4S5pP/9THD/PnEBl/cA/zEX2",
    "Pu6/6vun8x+Tw8anI+OZksvj9eFj/OxWvcgVtbVkFZ/MJdHg0MSPyUnrh4XWj21bCdv+5fdi6dL",
    "EIW1tL4TZlc2vRs4MNuaWDK4BIaxFFTde3WaeHR/A3tY1fSOJnv0sPz19YagPuUSprNP6N26duZ",
    "+Bp2Pefk/8q3c/Al2sZOP75zbsZ+Grtb/eOwyd3XuucoH7dyUDu41fvn7pdun/4xo1PM/B651zn",
    "1oev3szAa51j9K07//zIwJ0DRju9OkhAqMIL8BQ0qEWDS98VOAuKWpvUy6EVtCPp2dNB6wK1Iwh",
    "6V+AK/bKpdxZWwYICODTm11SO0a9VGsNoVk4jjlGpU03SWEUfTv3HCIv5nKLxJwj/eXqXqKdBc0",
    "r6fQ5+SxDn4X/ExeWOvpeBm3evv9+8nrmRgeJ7Pf73Ah8b9A8b323FYHyPN90h671+gjjoruzhG",
    "7fuZODlT3O0jofXzOq9t/bZO1+98wwYGXzy7uX/mt5p6v3i3bc6ZtSJj27duXzv6E39wWhZZLaR",
    "Bga0VWgcQplKO5BGORhRprGCig4kkoHn4DRlwqfhTMiz0TijnYaWrt5dvvfN2pdrR//d4/EZeJA",
    "+ff5kRP5+JuLvTT24jqy63spZ25FnS5LXaijRCS75CuqCp83NqK/RmdEFwTVnLr/G+s7ho/n7xI",
    "jzkINh3ZzwyR84f+jBtdPJ/O6TYf38+n1Kts5dZ8CJbthdRFYd1Bvi/yw1PE6kh8TxOH60lyf9J",
    "eH+8LG+fahtOCw47ZJn7hPmWbOPnn0j6J/YIf2pmPvRiU16NQGFC4XSOPjSY+J7ZaaLb6/lS99B",
    "snXvnX+aszsV/jHiT7+bEcxdVbx7XdBrXpTmfnu9SyJTg+8xfox9Vu896tzooYg/MvUVLhxvRf3",
    "mzO/P7Gjf9n97C0LO",
    ""
  };

  static char newstr [2493] = "";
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
  ssSetChecksum0(S,(294710111U));
  ssSetChecksum1(S,(3268581324U));
  ssSetChecksum2(S,(1644477277U));
  ssSetChecksum3(S,(2051481619U));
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

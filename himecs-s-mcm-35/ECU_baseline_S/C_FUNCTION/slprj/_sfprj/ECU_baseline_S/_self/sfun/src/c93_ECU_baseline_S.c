/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c93_ECU_baseline_S.h"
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
#define c93_IN_INIT                    (1U)
#define c93_IN_WAIT                    (2U)
#define CALL_EVENT                     (-1)
#define c93_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c93_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c93_ECU_baseline_S(SFc93_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c93_ECU_baseline_S
  (SFc93_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c93_ECU_baseline_S(SFc93_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c93_ECU_baseline_S(SFc93_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c93_ECU_baseline_S
  (SFc93_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c93_ECU_baseline_S
  (SFc93_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c93_ECU_baseline_S(SFc93_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c93_ECU_baseline_S(SFc93_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c93_set_sim_state_side_effects_c93_ECU_baseline_S
  (SFc93_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c93_ECU_baseline_S(SFc93_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c93_ECU_baseline_S(SFc93_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c93_update_jit_animation_c93_ECU_baseline_S
  (SFc93_ECU_baseline_SInstanceStruct *chartInstance);
static void c93_do_animation_call_c93_ECU_baseline_S
  (SFc93_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c93_ECU_baseline_S
  (SFc93_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c93_ECU_baseline_S(SFc93_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c93_st);
static void initSimStructsc93_ECU_baseline_S(SFc93_ECU_baseline_SInstanceStruct *
  chartInstance);
static boolean_T c93_emlrt_marshallIn(SFc93_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c93_b_OUT_PULSE, const char_T *c93_identifier);
static boolean_T c93_b_emlrt_marshallIn(SFc93_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c93_u, const emlrtMsgIdentifier *c93_parentId);
static uint8_T c93_c_emlrt_marshallIn(SFc93_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c93_b_is_active_c93_ECU_baseline_S, const
  char_T *c93_identifier);
static uint8_T c93_d_emlrt_marshallIn(SFc93_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c93_u, const emlrtMsgIdentifier *c93_parentId);
static uint32_T c93_e_emlrt_marshallIn(SFc93_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c93_b_is_gen_pulse, const char_T
  *c93_identifier);
static uint32_T c93_f_emlrt_marshallIn(SFc93_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c93_u, const emlrtMsgIdentifier *c93_parentId);
static const mxArray *c93_g_emlrt_marshallIn(SFc93_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c93_b_setSimStateSideEffectsInfo, const char_T
  *c93_identifier);
static const mxArray *c93_h_emlrt_marshallIn(SFc93_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c93_u, const emlrtMsgIdentifier *c93_parentId);
static void c93_slStringInitializeDynamicBuffers
  (SFc93_ECU_baseline_SInstanceStruct *chartInstance);
static void c93_init_sf_message_store_memory(SFc93_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c93_chart_data_browse_helper(SFc93_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c93_ssIdNumber, const mxArray **c93_mxData, uint8_T
  *c93_isValueTooBig);
static void init_dsm_address_info(SFc93_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc93_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c93_ECU_baseline_S(SFc93_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c93_doSetSimStateSideEffects = 0U;
  chartInstance->c93_setSimStateSideEffectsInfo = NULL;
  chartInstance->c93_is_active_gen_pulse = 0U;
  chartInstance->c93_is_gen_pulse = c93_IN_NO_ACTIVE_CHILD;
  chartInstance->c93_temporalCounter_i1 = 0U;
  chartInstance->c93_is_active_c93_ECU_baseline_S = 0U;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    *chartInstance->c93_OUT_PULSE = false;
  }

  covrtSigUpdateFcn(chartInstance->c93_covrtInstance, 653U, (real_T)
                    *chartInstance->c93_OUT_PULSE);
}

static void initialize_params_c93_ECU_baseline_S
  (SFc93_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c93_ECU_baseline_S(SFc93_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c93_ECU_baseline_S(SFc93_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c93_ECU_baseline_S
  (SFc93_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c93_b_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c93_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c93_relationalopEps[2] = { 0, 0 };

  static const int32_T c93_relationalopType[2] = { 0, 1 };

  static const int32_T c93_relopTxtEndIdx[2] = { 16, 39 };

  static const int32_T c93_relopTxtStartIdx[2] = { 3, 22 };

  static const uint32_T c93_b_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c93_b_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c93_transitionTxtEndIdx[2] = { 16U, 39U };

  static const uint32_T c93_transitionTxtStartIdx[2] = { 3U, 22U };

  static const uint32_T c93_b_decisionTxtEndIdx = 0U;
  static const uint32_T c93_b_decisionTxtStartIdx = 0U;
  static const uint32_T c93_c_decisionTxtEndIdx = 0U;
  static const uint32_T c93_c_decisionTxtStartIdx = 0U;
  static const uint32_T c93_decisionTxtEndIdx = 0U;
  static const uint32_T c93_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c93_chart_data_browse_helper);
  chartInstance->c93_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c93_RuntimeVar,
    &chartInstance->c93_IsDebuggerActive,
    &chartInstance->c93_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c93_mlFcnLineNumber, &chartInstance->c93_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c93_covrtInstance, 3U, 1U, 3U,
    1934U);
  covrtChartInitFcn(chartInstance->c93_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c93_covrtInstance, 0U, 2U, true, false, false,
                    0U, &c93_decisionTxtStartIdx, &c93_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c93_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c93_b_decisionTxtStartIdx,
                    &c93_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c93_covrtInstance, 2U, 0U, false, false,
                    false, 0U, &c93_c_decisionTxtStartIdx,
                    &c93_c_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c93_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c93_covrtInstance, 1U, 2,
                    c93_transitionTxtStartIdx, c93_transitionTxtEndIdx, 3U,
                    c93_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c93_covrtInstance, 1U, 2,
    c93_relopTxtStartIdx, c93_relopTxtEndIdx, c93_relationalopEps,
    c93_relationalopType);
  covrtTransInitFcn(chartInstance->c93_covrtInstance, 2U, 2,
                    c93_b_transitionTxtStartIdx, c93_b_transitionTxtEndIdx, 3U,
                    c93_b_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c93_ECU_baseline_S
  (SFc93_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c93_RuntimeVar);
  sf_mex_destroy(&chartInstance->c93_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c93_covrtInstance);
}

static void enable_c93_ECU_baseline_S(SFc93_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c93_ECU_baseline_S(SFc93_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c93_set_sim_state_side_effects_c93_ECU_baseline_S
  (SFc93_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c93_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c93_is_gen_pulse == c93_IN_WAIT) && (sf_mex_sub
         (chartInstance->c93_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 4) == 0.0)) {
      chartInstance->c93_temporalCounter_i1 = 0U;
    }

    chartInstance->c93_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c93_ECU_baseline_S(SFc93_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c93_b_out;
  boolean_T c93_b_temp;
  boolean_T c93_out;
  boolean_T c93_temp;
  c93_set_sim_state_side_effects_c93_ECU_baseline_S(chartInstance);
  chartInstance->c93_JITTransitionAnimation[0] = 0U;
  chartInstance->c93_JITTransitionAnimation[1] = 0U;
  chartInstance->c93_JITTransitionAnimation[2] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c93_covrtInstance, 652U, (real_T)
                    *chartInstance->c93_IN_EXCEPTION);
  covrtSigUpdateFcn(chartInstance->c93_covrtInstance, 651U,
                    *chartInstance->c93_IN_PULSE_DUR);
  covrtSigUpdateFcn(chartInstance->c93_covrtInstance, 650U, (real_T)
                    *chartInstance->c93_IN_REDGE);
  if (chartInstance->c93_temporalCounter_i1 < MAX_uint32_T) {
    chartInstance->c93_temporalCounter_i1++;
  }

  chartInstance->c93_sfEvent = c93_event_Timer;
  if (chartInstance->c93_is_active_c93_ECU_baseline_S == 0U) {
    chartInstance->c93_is_active_c93_ECU_baseline_S = 1U;
    chartInstance->c93_is_active_gen_pulse = 1U;
    chartInstance->c93_JITTransitionAnimation[0U] = 1U;
    chartInstance->c93_is_gen_pulse = c93_IN_INIT;
    *chartInstance->c93_OUT_PULSE = false;
    covrtSigUpdateFcn(chartInstance->c93_covrtInstance, 653U, (real_T)
                      *chartInstance->c93_OUT_PULSE);
  } else {
    switch (chartInstance->c93_is_gen_pulse) {
     case c93_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c93_covrtInstance, 4U, 0, 0, c93_IN_INIT);
      c93_temp = covrtCondUpdateFcn(chartInstance->c93_covrtInstance, 5U, 1U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c93_covrtInstance,
        5U, 1U, 0U, (real_T)*chartInstance->c93_IN_REDGE, 1.0, 0, 0U, (int32_T)
        *chartInstance->c93_IN_REDGE) != 0U);
      if (c93_temp) {
        c93_temp = covrtCondUpdateFcn(chartInstance->c93_covrtInstance, 5U, 1U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c93_covrtInstance, 5U, 1U, 1U, (real_T)
           *chartInstance->c93_IN_EXCEPTION, 1.0, 0, 1U,
           !*chartInstance->c93_IN_EXCEPTION) != 0U);
      }

      c93_out = covrtTransitionDecUpdateFcn(chartInstance->c93_covrtInstance, 5U,
        1U, 0U, c93_temp != 0U);
      if (c93_out) {
        chartInstance->c93_JITTransitionAnimation[1U] = 1U;
        chartInstance->c93_is_gen_pulse = c93_IN_NO_ACTIVE_CHILD;
        chartInstance->c93_is_gen_pulse = c93_IN_WAIT;
        chartInstance->c93_temporalCounter_i1 = 0U;
        *chartInstance->c93_OUT_PULSE = true;
        covrtSigUpdateFcn(chartInstance->c93_covrtInstance, 653U, (real_T)
                          *chartInstance->c93_OUT_PULSE);
      }
      break;

     case c93_IN_WAIT:
      covrtDecUpdateFcn(chartInstance->c93_covrtInstance, 4U, 0, 0, c93_IN_WAIT);
      sf_temporal_value_range_check_min(chartInstance->S, 9U, (real_T)(uint32_T)
        (*chartInstance->c93_IN_PULSE_DUR * TICK_50), 0.0);
      c93_b_temp = covrtCondUpdateFcn(chartInstance->c93_covrtInstance, 5U, 2U,
        0, (chartInstance->c93_sfEvent == c93_event_Timer) != 0U);
      if (c93_b_temp) {
        c93_b_temp = covrtCondUpdateFcn(chartInstance->c93_covrtInstance, 5U, 2U,
          1, (chartInstance->c93_temporalCounter_i1 >= (uint32_T)
              (*chartInstance->c93_IN_PULSE_DUR * TICK_50)) != 0U);
      }

      c93_b_out = covrtTransitionDecUpdateFcn(chartInstance->c93_covrtInstance,
        5U, 2U, 0U, c93_b_temp != 0U);
      if (c93_b_out) {
        chartInstance->c93_JITTransitionAnimation[2U] = 1U;
        chartInstance->c93_is_gen_pulse = c93_IN_NO_ACTIVE_CHILD;
        chartInstance->c93_is_gen_pulse = c93_IN_INIT;
        *chartInstance->c93_OUT_PULSE = false;
        covrtSigUpdateFcn(chartInstance->c93_covrtInstance, 653U, (real_T)
                          *chartInstance->c93_OUT_PULSE);
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c93_covrtInstance, 4U, 0, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c93_is_gen_pulse = c93_IN_NO_ACTIVE_CHILD;
      break;
    }
  }

  c93_update_jit_animation_c93_ECU_baseline_S(chartInstance);
  c93_do_animation_call_c93_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c93_ECU_baseline_S(SFc93_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c93_update_jit_animation_c93_ECU_baseline_S
  (SFc93_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c93_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c93_is_active_gen_pulse == 1U);
  chartInstance->c93_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c93_is_gen_pulse == c93_IN_INIT);
  chartInstance->c93_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c93_is_gen_pulse == c93_IN_WAIT);
}

static void c93_do_animation_call_c93_ECU_baseline_S
  (SFc93_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c93_ECU_baseline_S
  (SFc93_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c93_b_y = NULL;
  const mxArray *c93_c_y = NULL;
  const mxArray *c93_d_y = NULL;
  const mxArray *c93_e_y = NULL;
  const mxArray *c93_f_y = NULL;
  const mxArray *c93_st;
  const mxArray *c93_y = NULL;
  c93_st = NULL;
  c93_st = NULL;
  c93_y = NULL;
  sf_mex_assign(&c93_y, sf_mex_createcellmatrix(5, 1), false);
  c93_b_y = NULL;
  sf_mex_assign(&c93_b_y, sf_mex_create("y", chartInstance->c93_OUT_PULSE, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c93_y, 0, c93_b_y);
  c93_c_y = NULL;
  sf_mex_assign(&c93_c_y, sf_mex_create("y",
    &chartInstance->c93_is_active_c93_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c93_y, 1, c93_c_y);
  c93_d_y = NULL;
  sf_mex_assign(&c93_d_y, sf_mex_create("y",
    &chartInstance->c93_is_active_gen_pulse, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c93_y, 2, c93_d_y);
  c93_e_y = NULL;
  sf_mex_assign(&c93_e_y, sf_mex_create("y", &chartInstance->c93_is_gen_pulse, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c93_y, 3, c93_e_y);
  c93_f_y = NULL;
  sf_mex_assign(&c93_f_y, sf_mex_create("y",
    &chartInstance->c93_temporalCounter_i1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c93_y, 4, c93_f_y);
  sf_mex_assign(&c93_st, c93_y, false);
  return c93_st;
}

static void set_sim_state_c93_ECU_baseline_S(SFc93_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c93_st)
{
  const mxArray *c93_u;
  c93_u = sf_mex_dup(c93_st);
  *chartInstance->c93_OUT_PULSE = c93_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c93_u, 0)), "OUT_PULSE");
  chartInstance->c93_is_active_c93_ECU_baseline_S = c93_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c93_u, 1)),
     "is_active_c93_ECU_baseline_S");
  chartInstance->c93_is_active_gen_pulse = c93_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c93_u, 2)), "is_active_gen_pulse");
  chartInstance->c93_is_gen_pulse = c93_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c93_u, 3)), "is_gen_pulse");
  chartInstance->c93_temporalCounter_i1 = c93_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c93_u, 4)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c93_setSimStateSideEffectsInfo,
                c93_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c93_u, 5)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c93_u);
  chartInstance->c93_doSetSimStateSideEffects = 1U;
  c93_update_jit_animation_c93_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c93_st);
}

static void initSimStructsc93_ECU_baseline_S(SFc93_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c93_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c93_nameCaptureInfo = NULL;
  c93_nameCaptureInfo = NULL;
  sf_mex_assign(&c93_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c93_nameCaptureInfo;
}

static boolean_T c93_emlrt_marshallIn(SFc93_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c93_b_OUT_PULSE, const char_T *c93_identifier)
{
  emlrtMsgIdentifier c93_thisId;
  boolean_T c93_y;
  c93_thisId.fIdentifier = (const char_T *)c93_identifier;
  c93_thisId.fParent = NULL;
  c93_thisId.bParentIsCell = false;
  c93_y = c93_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c93_b_OUT_PULSE),
    &c93_thisId);
  sf_mex_destroy(&c93_b_OUT_PULSE);
  return c93_y;
}

static boolean_T c93_b_emlrt_marshallIn(SFc93_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c93_u, const emlrtMsgIdentifier *c93_parentId)
{
  boolean_T c93_b;
  boolean_T c93_y;
  (void)chartInstance;
  sf_mex_import(c93_parentId, sf_mex_dup(c93_u), &c93_b, 1, 11, 0U, 0, 0U, 0);
  c93_y = c93_b;
  sf_mex_destroy(&c93_u);
  return c93_y;
}

static uint8_T c93_c_emlrt_marshallIn(SFc93_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c93_b_is_active_c93_ECU_baseline_S, const
  char_T *c93_identifier)
{
  emlrtMsgIdentifier c93_thisId;
  uint8_T c93_y;
  c93_thisId.fIdentifier = (const char_T *)c93_identifier;
  c93_thisId.fParent = NULL;
  c93_thisId.bParentIsCell = false;
  c93_y = c93_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c93_b_is_active_c93_ECU_baseline_S), &c93_thisId);
  sf_mex_destroy(&c93_b_is_active_c93_ECU_baseline_S);
  return c93_y;
}

static uint8_T c93_d_emlrt_marshallIn(SFc93_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c93_u, const emlrtMsgIdentifier *c93_parentId)
{
  uint8_T c93_b_u;
  uint8_T c93_y;
  (void)chartInstance;
  sf_mex_import(c93_parentId, sf_mex_dup(c93_u), &c93_b_u, 1, 3, 0U, 0, 0U, 0);
  c93_y = c93_b_u;
  sf_mex_destroy(&c93_u);
  return c93_y;
}

static uint32_T c93_e_emlrt_marshallIn(SFc93_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c93_b_is_gen_pulse, const char_T
  *c93_identifier)
{
  emlrtMsgIdentifier c93_thisId;
  uint32_T c93_y;
  c93_thisId.fIdentifier = (const char_T *)c93_identifier;
  c93_thisId.fParent = NULL;
  c93_thisId.bParentIsCell = false;
  c93_y = c93_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c93_b_is_gen_pulse),
    &c93_thisId);
  sf_mex_destroy(&c93_b_is_gen_pulse);
  return c93_y;
}

static uint32_T c93_f_emlrt_marshallIn(SFc93_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c93_u, const emlrtMsgIdentifier *c93_parentId)
{
  uint32_T c93_b_u;
  uint32_T c93_y;
  (void)chartInstance;
  sf_mex_import(c93_parentId, sf_mex_dup(c93_u), &c93_b_u, 1, 7, 0U, 0, 0U, 0);
  c93_y = c93_b_u;
  sf_mex_destroy(&c93_u);
  return c93_y;
}

static const mxArray *c93_g_emlrt_marshallIn(SFc93_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c93_b_setSimStateSideEffectsInfo, const char_T
  *c93_identifier)
{
  emlrtMsgIdentifier c93_thisId;
  const mxArray *c93_y = NULL;
  c93_y = NULL;
  c93_thisId.fIdentifier = (const char_T *)c93_identifier;
  c93_thisId.fParent = NULL;
  c93_thisId.bParentIsCell = false;
  sf_mex_assign(&c93_y, c93_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c93_b_setSimStateSideEffectsInfo), &c93_thisId), true);
  sf_mex_destroy(&c93_b_setSimStateSideEffectsInfo);
  return c93_y;
}

static const mxArray *c93_h_emlrt_marshallIn(SFc93_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c93_u, const emlrtMsgIdentifier *c93_parentId)
{
  const mxArray *c93_y = NULL;
  (void)chartInstance;
  (void)c93_parentId;
  c93_y = NULL;
  sf_mex_assign(&c93_y, sf_mex_duplicatearraysafe(&c93_u), true);
  sf_mex_destroy(&c93_u);
  return c93_y;
}

static void c93_slStringInitializeDynamicBuffers
  (SFc93_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c93_init_sf_message_store_memory(SFc93_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c93_chart_data_browse_helper(SFc93_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c93_ssIdNumber, const mxArray **c93_mxData, uint8_T
  *c93_isValueTooBig)
{
  real_T c93_d;
  boolean_T c93_b;
  boolean_T c93_b1;
  boolean_T c93_b2;
  *c93_mxData = NULL;
  *c93_mxData = NULL;
  *c93_isValueTooBig = 0U;
  switch (c93_ssIdNumber) {
   case 2U:
    c93_b = *chartInstance->c93_IN_REDGE;
    sf_mex_assign(c93_mxData, sf_mex_create("mxData", &c93_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 8U:
    c93_b1 = *chartInstance->c93_OUT_PULSE;
    sf_mex_assign(c93_mxData, sf_mex_create("mxData", &c93_b1, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 10U:
    c93_d = *chartInstance->c93_IN_PULSE_DUR;
    sf_mex_assign(c93_mxData, sf_mex_create("mxData", &c93_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 11U:
    c93_b2 = *chartInstance->c93_IN_EXCEPTION;
    sf_mex_assign(c93_mxData, sf_mex_create("mxData", &c93_b2, 11, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void init_dsm_address_info(SFc93_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc93_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c93_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 3))[0U];
  chartInstance->c93_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c93_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c93_IN_REDGE = (boolean_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c93_OUT_PULSE = (boolean_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c93_IN_PULSE_DUR = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c93_IN_EXCEPTION = (boolean_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 2);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c93_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(4280208581U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(4262854488U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3418565893U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2450394854U);
}

mxArray *sf_c93_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c93_ECU_baseline_S_jit_fallback_info(void)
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

mxArray *sf_c93_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c93_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiDuYGVgYAPSHEDMxAABrFA+I5TNCBdngYsrAHFJZUEqSLy4KNkzBUjnJeaC+Ym"
    "lFZ55aflg8y0YEOazYTGfEcl8Tqg4BHywp0y/ggNIvwOSfhYs+jmR9AtA+f6hIfEBoT7BrlBxPi"
    "SaUveQrx9ifwAB/8ig+QfEzyyOT0wuySxLjU+2NI53dQ6NT0osTs3JzEuNDx48/uMA6/cg4D9hN"
    "P8Jo/gvPTUvvqA0pziVivGmRBV/EUqHPGj+4oH4C8VD1PGPmgM18iWheBJC8w+IX5KaW5BflJjj"
    "nF+aV5JaFJ9piJS/GPGXQ4xo5RAzUv5NLWHIL2ZILkHOJwYE3MeE4j4mhtQySsNVguJwBQC7sz7"
    "n"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c93_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sQ2ZVE8r9h5WJIyGPjqAxu";
}

static void sf_opaque_initialize_c93_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c93_ECU_baseline_S((SFc93_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c93_ECU_baseline_S((SFc93_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c93_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c93_ECU_baseline_S((SFc93_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c93_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c93_ECU_baseline_S((SFc93_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c93_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c93_ECU_baseline_S((SFc93_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c93_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c93_ECU_baseline_S((SFc93_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c93_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c93_ECU_baseline_S((SFc93_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c93_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc93_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c93_ECU_baseline_S
      ((SFc93_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c93_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c93_ECU_baseline_S((SFc93_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c93_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c93_ECU_baseline_S((SFc93_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc93_ECU_baseline_S((SFc93_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c93_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c93_ECU_baseline_S((SFc93_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc93_ECU_baseline_S((SFc93_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c93_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [35] = {
    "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",
    "NLhxvUz09+/3ZA+3b/g3cN0OS",
    ""
  };

  static char newstr [2501] = "";
  newstr[0] = '\0';
  for (i = 0; i < 35; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c93_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c93_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(2012463713U));
  ssSetChecksum1(S,(2694462471U));
  ssSetChecksum2(S,(2189869453U));
  ssSetChecksum3(S,(1717622697U));
}

static void mdlRTW_c93_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c93_ECU_baseline_S(SimStruct *S)
{
  SFc93_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc93_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc93_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc93_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c93_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c93_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c93_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c93_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c93_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c93_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c93_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c93_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c93_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c93_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c93_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c93_ECU_baseline_S;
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
    chartInstance->c93_JITStateAnimation,
    chartInstance->c93_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c93_ECU_baseline_S(chartInstance);
}

void c93_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c93_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c93_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c93_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c93_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

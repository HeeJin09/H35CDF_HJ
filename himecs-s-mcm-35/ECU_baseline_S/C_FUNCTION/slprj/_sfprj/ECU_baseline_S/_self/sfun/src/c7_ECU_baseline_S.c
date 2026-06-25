/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c7_ECU_baseline_S.h"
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
#define c7_IN_CONVER                   (1U)
#define c7_IN_INIT                     (1U)
#define CALL_EVENT                     (-1)
#define c7_IN_NO_ACTIVE_CHILD          ((uint8_T)0U)
#define c7_event_Timer                 (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c7_ECU_baseline_S(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c7_ECU_baseline_S
  (SFc7_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c7_ECU_baseline_S(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c7_ECU_baseline_S(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_setup_runtime_resources_c7_ECU_baseline_S
  (SFc7_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c7_ECU_baseline_S
  (SFc7_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c7_ECU_baseline_S(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c7_ECU_baseline_S(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c7_set_sim_state_side_effects_c7_ECU_baseline_S
  (SFc7_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c7_ECU_baseline_S(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c7_ECU_baseline_S(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c7_update_jit_animation_c7_ECU_baseline_S
  (SFc7_ECU_baseline_SInstanceStruct *chartInstance);
static void c7_do_animation_call_c7_ECU_baseline_S
  (SFc7_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c7_ECU_baseline_S
  (SFc7_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c7_ECU_baseline_S(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c7_st);
static void initSimStructsc7_ECU_baseline_S(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c7_enter_atomic_CONVER(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c7_emlrt_marshallIn(SFc7_ECU_baseline_SInstanceStruct *chartInstance,
  const mxArray *c7_b_AO, const char_T *c7_identifier, real_T c7_y[15]);
static void c7_b_emlrt_marshallIn(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c7_u, const emlrtMsgIdentifier *c7_parentId,
  real_T c7_y[15]);
static real_T c7_c_emlrt_marshallIn(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c7_b_PWM_PILOT_FUEL_PR_CON_SET, const char_T
  *c7_identifier);
static real_T c7_d_emlrt_marshallIn(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c7_u, const emlrtMsgIdentifier *c7_parentId);
static boolean_T c7_e_emlrt_marshallIn(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c7_b_bOut_ResetCmd, const char_T *c7_identifier);
static boolean_T c7_f_emlrt_marshallIn(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c7_u, const emlrtMsgIdentifier *c7_parentId);
static uint16_T c7_g_emlrt_marshallIn(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c7_b_SEL_AWG_EWG, const char_T *c7_identifier);
static uint16_T c7_h_emlrt_marshallIn(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c7_u, const emlrtMsgIdentifier *c7_parentId);
static uint8_T c7_i_emlrt_marshallIn(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c7_b_is_active_c7_ECU_baseline_S, const char_T *
  c7_identifier);
static uint8_T c7_j_emlrt_marshallIn(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c7_u, const emlrtMsgIdentifier *c7_parentId);
static uint32_T c7_k_emlrt_marshallIn(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c7_b_is_CONVER_GRU, const char_T *c7_identifier);
static uint32_T c7_l_emlrt_marshallIn(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c7_u, const emlrtMsgIdentifier *c7_parentId);
static const mxArray *c7_m_emlrt_marshallIn(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c7_b_setSimStateSideEffectsInfo, const char_T
  *c7_identifier);
static const mxArray *c7_n_emlrt_marshallIn(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c7_u, const emlrtMsgIdentifier *c7_parentId);
static void c7_slStringInitializeDynamicBuffers
  (SFc7_ECU_baseline_SInstanceStruct *chartInstance);
static void c7_init_sf_message_store_memory(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c7_chart_data_browse_helper(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c7_ssIdNumber, const mxArray **c7_mxData, uint8_T
  *c7_isValueTooBig);
static void init_dsm_address_info(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c7_ECU_baseline_S(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c7_i;
  int32_T c7_i1;
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c7_doSetSimStateSideEffects = 0U;
  chartInstance->c7_setSimStateSideEffectsInfo = NULL;
  chartInstance->c7_is_active_AO_ENG_POWER_GRU1 = 0U;
  chartInstance->c7_is_AO_ENG_POWER_GRU1 = c7_IN_NO_ACTIVE_CHILD;
  chartInstance->c7_temporalCounter_i2 = 0U;
  chartInstance->c7_is_active_CONVER_GRU = 0U;
  chartInstance->c7_is_CONVER_GRU = c7_IN_NO_ACTIVE_CHILD;
  chartInstance->c7_temporalCounter_i1 = 0U;
  chartInstance->c7_is_active_c7_ECU_baseline_S = 0U;
  chartInstance->c7_SEL_AWG_EWG = 0U;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    for (c7_i = 0; c7_i < 15; c7_i++) {
      (*chartInstance->c7_AO)[c7_i] = 0.0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 2) == 0) {
    *chartInstance->c7_PWM_PILOT_FUEL_PR_CON_SET = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 3) == 0) {
    *chartInstance->c7_PWM_PILOT_FUEL_PR_RELIEF_SET = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 4) == 0) {
    *chartInstance->c7_bOut_ResetCmd = false;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 5) == 0) {
    *chartInstance->c7_TC_VEL_1 = 0.0;
  }

  covrtSigUpdateFcn(chartInstance->c7_covrtInstance, 650U, (real_T)
                    chartInstance->c7_SEL_AWG_EWG);
  for (c7_i1 = 0; c7_i1 < 15; c7_i1++) {
    covrtSigUpdateFcn(chartInstance->c7_covrtInstance, 651U,
                      (*chartInstance->c7_AO)[c7_i1]);
  }

  covrtSigUpdateFcn(chartInstance->c7_covrtInstance, 652U,
                    *chartInstance->c7_PWM_PILOT_FUEL_PR_CON_SET);
  covrtSigUpdateFcn(chartInstance->c7_covrtInstance, 653U,
                    *chartInstance->c7_PWM_PILOT_FUEL_PR_RELIEF_SET);
  covrtSigUpdateFcn(chartInstance->c7_covrtInstance, 654U, (real_T)
                    *chartInstance->c7_bOut_ResetCmd);
  covrtSigUpdateFcn(chartInstance->c7_covrtInstance, 655U,
                    *chartInstance->c7_TC_VEL_1);
}

static void initialize_params_c7_ECU_baseline_S
  (SFc7_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c7_ECU_baseline_S(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c7_ECU_baseline_S(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c7_ECU_baseline_S
  (SFc7_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c7_b_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c7_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c7_b_relationalopEps[1] = { 0 };

  static const int32_T c7_b_relationalopType[1] = { 0 };

  static const int32_T c7_b_relopTxtEndIdx[1] = { 28 };

  static const int32_T c7_b_relopTxtStartIdx[1] = { 1 };

  static const int32_T c7_c_postfixPredicateTree[1] = { 0 };

  static const int32_T c7_d_postfixPredicateTree[1] = { 0 };

  static const int32_T c7_relationalopEps[1] = { 0 };

  static const int32_T c7_relationalopType[1] = { 0 };

  static const int32_T c7_relopTxtEndIdx[1] = { 28 };

  static const int32_T c7_relopTxtStartIdx[1] = { 1 };

  static const uint32_T c7_b_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c7_b_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c7_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c7_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c7_c_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c7_c_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c7_d_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c7_d_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c7_b_decisionTxtEndIdx = 0U;
  static const uint32_T c7_b_decisionTxtStartIdx = 0U;
  static const uint32_T c7_c_decisionTxtEndIdx = 0U;
  static const uint32_T c7_c_decisionTxtStartIdx = 0U;
  static const uint32_T c7_d_decisionTxtEndIdx = 0U;
  static const uint32_T c7_d_decisionTxtStartIdx = 0U;
  static const uint32_T c7_decisionTxtEndIdx = 0U;
  static const uint32_T c7_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c7_chart_data_browse_helper);
  chartInstance->c7_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c7_RuntimeVar,
    &chartInstance->c7_IsDebuggerActive,
    &chartInstance->c7_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c7_mlFcnLineNumber, &chartInstance->c7_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c7_covrtInstance, 4U, 1U, 9U,
    1936U);
  covrtChartInitFcn(chartInstance->c7_covrtInstance, 2U, false, false, false);
  covrtStateInitFcn(chartInstance->c7_covrtInstance, 0U, 1U, false, false, false,
                    0U, &c7_decisionTxtStartIdx, &c7_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c7_covrtInstance, 1U, 0U, false, false, false,
                    0U, &c7_b_decisionTxtStartIdx, &c7_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c7_covrtInstance, 2U, 1U, false, false, false,
                    0U, &c7_c_decisionTxtStartIdx, &c7_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c7_covrtInstance, 3U, 0U, false, false, false,
                    0U, &c7_d_decisionTxtStartIdx, &c7_d_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c7_covrtInstance, 0U, 0, NULL, NULL, 0U, NULL);
  covrtTransInitFcn(chartInstance->c7_covrtInstance, 1U, 0, NULL, NULL, 0U, NULL);
  covrtTransInitFcn(chartInstance->c7_covrtInstance, 2U, 2,
                    c7_transitionTxtStartIdx, c7_transitionTxtEndIdx, 3U,
                    c7_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c7_covrtInstance, 3U, 0, NULL, NULL, 0U, NULL);
  covrtTransInitFcn(chartInstance->c7_covrtInstance, 4U, 0, NULL, NULL, 0U, NULL);
  covrtTransInitFcn(chartInstance->c7_covrtInstance, 5U, 0, NULL, NULL, 0U, NULL);
  covrtTransInitFcn(chartInstance->c7_covrtInstance, 6U, 2,
                    c7_b_transitionTxtStartIdx, c7_b_transitionTxtEndIdx, 3U,
                    c7_b_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c7_covrtInstance, 7U, 1,
                    c7_c_transitionTxtStartIdx, c7_c_transitionTxtEndIdx, 1U,
                    c7_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c7_covrtInstance, 7U, 1,
    c7_relopTxtStartIdx, c7_relopTxtEndIdx, c7_relationalopEps,
    c7_relationalopType);
  covrtTransInitFcn(chartInstance->c7_covrtInstance, 8U, 1,
                    c7_d_transitionTxtStartIdx, c7_d_transitionTxtEndIdx, 1U,
                    c7_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c7_covrtInstance, 8U, 1,
    c7_b_relopTxtStartIdx, c7_b_relopTxtEndIdx, c7_b_relationalopEps,
    c7_b_relationalopType);
}

static void mdl_cleanup_runtime_resources_c7_ECU_baseline_S
  (SFc7_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c7_RuntimeVar);
  sf_mex_destroy(&chartInstance->c7_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c7_covrtInstance);
}

static void enable_c7_ECU_baseline_S(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c7_ECU_baseline_S(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c7_set_sim_state_side_effects_c7_ECU_baseline_S
  (SFc7_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c7_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c7_is_CONVER_GRU == c7_IN_CONVER) && (sf_mex_sub
         (chartInstance->c7_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 3) == 0.0)) {
      chartInstance->c7_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c7_is_AO_ENG_POWER_GRU1 == c7_IN_INIT) && (sf_mex_sub
         (chartInstance->c7_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 5) == 0.0)) {
      chartInstance->c7_temporalCounter_i2 = 0U;
    }

    chartInstance->c7_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c7_ECU_baseline_S(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c7_i;
  int16_T c7_i1;
  boolean_T c7_b_out;
  boolean_T c7_b_temp;
  boolean_T c7_c_out;
  boolean_T c7_d_out;
  boolean_T c7_guard1;
  boolean_T c7_out;
  boolean_T c7_temp;
  c7_set_sim_state_side_effects_c7_ECU_baseline_S(chartInstance);
  chartInstance->c7_JITTransitionAnimation[0] = 0U;
  chartInstance->c7_JITTransitionAnimation[1] = 0U;
  chartInstance->c7_JITTransitionAnimation[2] = 0U;
  chartInstance->c7_JITTransitionAnimation[3] = 0U;
  chartInstance->c7_JITTransitionAnimation[4] = 0U;
  chartInstance->c7_JITTransitionAnimation[5] = 0U;
  chartInstance->c7_JITTransitionAnimation[6] = 0U;
  chartInstance->c7_JITTransitionAnimation[7] = 0U;
  chartInstance->c7_JITTransitionAnimation[8] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  if (chartInstance->c7_temporalCounter_i1 < 1U) {
    chartInstance->c7_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c7_temporalCounter_i1 + 1U);
  }

  if (chartInstance->c7_temporalCounter_i2 < 1U) {
    chartInstance->c7_temporalCounter_i2 = (uint8_T)((uint32_T)
      chartInstance->c7_temporalCounter_i2 + 1U);
  }

  chartInstance->c7_sfEvent = c7_event_Timer;
  if (chartInstance->c7_is_active_c7_ECU_baseline_S == 0U) {
    chartInstance->c7_is_active_c7_ECU_baseline_S = 1U;
    chartInstance->c7_is_active_CONVER_GRU = 1U;
    chartInstance->c7_JITTransitionAnimation[0U] = 1U;
    chartInstance->c7_is_CONVER_GRU = c7_IN_CONVER;
    chartInstance->c7_temporalCounter_i1 = 0U;
    c7_enter_atomic_CONVER(chartInstance);
    chartInstance->c7_is_active_AO_ENG_POWER_GRU1 = 1U;
    chartInstance->c7_JITTransitionAnimation[3U] = 1U;
    chartInstance->c7_is_AO_ENG_POWER_GRU1 = c7_IN_INIT;
    chartInstance->c7_temporalCounter_i2 = 0U;
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 44U, 1.0, 0.0);
    c7_temp = covrtCondUpdateFcn(chartInstance->c7_covrtInstance, 5U, 2U, 0,
      (chartInstance->c7_sfEvent == c7_event_Timer) != 0U);
    if (c7_temp) {
      c7_temp = covrtCondUpdateFcn(chartInstance->c7_covrtInstance, 5U, 2U, 1,
        (chartInstance->c7_temporalCounter_i1 >= 1) != 0U);
    }

    c7_out = covrtTransitionDecUpdateFcn(chartInstance->c7_covrtInstance, 5U, 2U,
      0U, c7_temp != 0U);
    if (c7_out) {
      chartInstance->c7_JITTransitionAnimation[2U] = 1U;
      chartInstance->c7_JITTransitionAnimation[1U] = 1U;
      chartInstance->c7_is_CONVER_GRU = c7_IN_NO_ACTIVE_CHILD;
      chartInstance->c7_is_CONVER_GRU = c7_IN_CONVER;
      chartInstance->c7_temporalCounter_i1 = 0U;
      c7_enter_atomic_CONVER(chartInstance);
    }

    sf_temporal_value_range_check_min(chartInstance->S, 156U, 1.0, 0.0);
    c7_b_temp = covrtCondUpdateFcn(chartInstance->c7_covrtInstance, 5U, 6U, 0,
      (chartInstance->c7_sfEvent == c7_event_Timer) != 0U);
    if (c7_b_temp) {
      c7_b_temp = covrtCondUpdateFcn(chartInstance->c7_covrtInstance, 5U, 6U, 1,
        (chartInstance->c7_temporalCounter_i2 >= 1) != 0U);
    }

    c7_b_out = covrtTransitionDecUpdateFcn(chartInstance->c7_covrtInstance, 5U,
      6U, 0U, c7_b_temp != 0U);
    if (c7_b_out) {
      chartInstance->c7_JITTransitionAnimation[6U] = 1U;
      c7_i = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 160U, 1, 12, 308U, (int32_T)GT_LOAD_SF, 0, 499)];
      c7_c_out = covrtTransitionDecUpdateFcn(chartInstance->c7_covrtInstance, 5U,
        8U, 0U, covrtCondUpdateFcn(chartInstance->c7_covrtInstance, 5U, 8U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c7_covrtInstance,
        5U, 8U, 0U, (real_T)c7_i, 1.0, 0, 0U, c7_i == 1) != 0U) != 0U);
      c7_guard1 = false;
      if (c7_c_out) {
        chartInstance->c7_JITTransitionAnimation[8U] = 1U;
        chartInstance->c7_JITTransitionAnimation[4U] = 1U;
        sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
          154U, 1, 3, 94U, (int32_T)AO_ENG_POWER, 0, 14)] = -20.0;
        c7_guard1 = true;
      } else {
        c7_i1 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 158U, 1, 12, 308U, (int32_T)GT_LOAD_SF, 0, 499)];
        c7_d_out = covrtTransitionDecUpdateFcn(chartInstance->c7_covrtInstance,
          5U, 7U, 0U, covrtCondUpdateFcn(chartInstance->c7_covrtInstance, 5U, 7U,
          0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c7_covrtInstance, 5U, 7U, 0U, (real_T)c7_i1, 0.0, 0,
           0U, c7_i1 == 0) != 0U) != 0U);
        if (c7_d_out) {
          chartInstance->c7_JITTransitionAnimation[7U] = 1U;
          chartInstance->c7_JITTransitionAnimation[5U] = 1U;
          sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
            (chartInstance->S, 155U, 1, 3, 94U, (int32_T)AO_ENG_POWER, 0, 14)] =
            sECU_baseline_SLocalData.m_m_LAI_LOAD;
          c7_guard1 = true;
        }
      }

      if (c7_guard1) {
        chartInstance->c7_is_AO_ENG_POWER_GRU1 = c7_IN_NO_ACTIVE_CHILD;
        chartInstance->c7_is_AO_ENG_POWER_GRU1 = c7_IN_INIT;
        chartInstance->c7_temporalCounter_i2 = 0U;
      }
    }
  }

  c7_update_jit_animation_c7_ECU_baseline_S(chartInstance);
  c7_do_animation_call_c7_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c7_ECU_baseline_S(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void c7_update_jit_animation_c7_ECU_baseline_S
  (SFc7_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c7_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c7_is_active_CONVER_GRU == 1U);
  chartInstance->c7_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c7_is_CONVER_GRU == c7_IN_CONVER);
  chartInstance->c7_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c7_is_active_AO_ENG_POWER_GRU1 == 1U);
  chartInstance->c7_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c7_is_AO_ENG_POWER_GRU1 == c7_IN_INIT);
}

static void c7_do_animation_call_c7_ECU_baseline_S
  (SFc7_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c7_ECU_baseline_S
  (SFc7_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c7_b_y = NULL;
  const mxArray *c7_c_y = NULL;
  const mxArray *c7_d_y = NULL;
  const mxArray *c7_e_y = NULL;
  const mxArray *c7_f_y = NULL;
  const mxArray *c7_g_y = NULL;
  const mxArray *c7_h_y = NULL;
  const mxArray *c7_i_y = NULL;
  const mxArray *c7_j_y = NULL;
  const mxArray *c7_k_y = NULL;
  const mxArray *c7_l_y = NULL;
  const mxArray *c7_m_y = NULL;
  const mxArray *c7_n_y = NULL;
  const mxArray *c7_st;
  const mxArray *c7_y = NULL;
  c7_st = NULL;
  c7_st = NULL;
  c7_y = NULL;
  sf_mex_assign(&c7_y, sf_mex_createcellmatrix(13, 1), false);
  c7_b_y = NULL;
  sf_mex_assign(&c7_b_y, sf_mex_create("y", *chartInstance->c7_AO, 0, 0U, 1U, 0U,
    1, 15), false);
  sf_mex_setcell(c7_y, 0, c7_b_y);
  c7_c_y = NULL;
  sf_mex_assign(&c7_c_y, sf_mex_create("y",
    chartInstance->c7_PWM_PILOT_FUEL_PR_CON_SET, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c7_y, 1, c7_c_y);
  c7_d_y = NULL;
  sf_mex_assign(&c7_d_y, sf_mex_create("y",
    chartInstance->c7_PWM_PILOT_FUEL_PR_RELIEF_SET, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c7_y, 2, c7_d_y);
  c7_e_y = NULL;
  sf_mex_assign(&c7_e_y, sf_mex_create("y", chartInstance->c7_TC_VEL_1, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c7_y, 3, c7_e_y);
  c7_f_y = NULL;
  sf_mex_assign(&c7_f_y, sf_mex_create("y", chartInstance->c7_bOut_ResetCmd, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c7_y, 4, c7_f_y);
  c7_g_y = NULL;
  sf_mex_assign(&c7_g_y, sf_mex_create("y", &chartInstance->c7_SEL_AWG_EWG, 5,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c7_y, 5, c7_g_y);
  c7_h_y = NULL;
  sf_mex_assign(&c7_h_y, sf_mex_create("y",
    &chartInstance->c7_is_active_c7_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c7_y, 6, c7_h_y);
  c7_i_y = NULL;
  sf_mex_assign(&c7_i_y, sf_mex_create("y",
    &chartInstance->c7_is_active_CONVER_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c7_y, 7, c7_i_y);
  c7_j_y = NULL;
  sf_mex_assign(&c7_j_y, sf_mex_create("y",
    &chartInstance->c7_is_active_AO_ENG_POWER_GRU1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c7_y, 8, c7_j_y);
  c7_k_y = NULL;
  sf_mex_assign(&c7_k_y, sf_mex_create("y", &chartInstance->c7_is_CONVER_GRU, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c7_y, 9, c7_k_y);
  c7_l_y = NULL;
  sf_mex_assign(&c7_l_y, sf_mex_create("y",
    &chartInstance->c7_is_AO_ENG_POWER_GRU1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c7_y, 10, c7_l_y);
  c7_m_y = NULL;
  sf_mex_assign(&c7_m_y, sf_mex_create("y",
    &chartInstance->c7_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c7_y, 11, c7_m_y);
  c7_n_y = NULL;
  sf_mex_assign(&c7_n_y, sf_mex_create("y",
    &chartInstance->c7_temporalCounter_i2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c7_y, 12, c7_n_y);
  sf_mex_assign(&c7_st, c7_y, false);
  return c7_st;
}

static void set_sim_state_c7_ECU_baseline_S(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c7_st)
{
  const mxArray *c7_u;
  real_T c7_dv[15];
  int32_T c7_i;
  chartInstance->c7_doneDoubleBufferReInit = true;
  c7_u = sf_mex_dup(c7_st);
  c7_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c7_u, 0)), "AO",
                      c7_dv);
  for (c7_i = 0; c7_i < 15; c7_i++) {
    (*chartInstance->c7_AO)[c7_i] = c7_dv[c7_i];
  }

  *chartInstance->c7_PWM_PILOT_FUEL_PR_CON_SET = c7_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c7_u, 1)),
     "PWM_PILOT_FUEL_PR_CON_SET");
  *chartInstance->c7_PWM_PILOT_FUEL_PR_RELIEF_SET = c7_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c7_u, 2)),
     "PWM_PILOT_FUEL_PR_RELIEF_SET");
  *chartInstance->c7_TC_VEL_1 = c7_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c7_u, 3)), "TC_VEL_1");
  *chartInstance->c7_bOut_ResetCmd = c7_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c7_u, 4)), "bOut_ResetCmd");
  chartInstance->c7_SEL_AWG_EWG = c7_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c7_u, 5)), "SEL_AWG_EWG");
  chartInstance->c7_is_active_c7_ECU_baseline_S = c7_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c7_u, 6)),
     "is_active_c7_ECU_baseline_S");
  chartInstance->c7_is_active_CONVER_GRU = c7_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c7_u, 7)), "is_active_CONVER_GRU");
  chartInstance->c7_is_active_AO_ENG_POWER_GRU1 = c7_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c7_u, 8)),
     "is_active_AO_ENG_POWER_GRU1");
  chartInstance->c7_is_CONVER_GRU = c7_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c7_u, 9)), "is_CONVER_GRU");
  chartInstance->c7_is_AO_ENG_POWER_GRU1 = c7_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c7_u, 10)), "is_AO_ENG_POWER_GRU1");
  chartInstance->c7_temporalCounter_i1 = c7_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c7_u, 11)), "temporalCounter_i1");
  chartInstance->c7_temporalCounter_i2 = c7_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c7_u, 12)), "temporalCounter_i2");
  sf_mex_assign(&chartInstance->c7_setSimStateSideEffectsInfo,
                c7_m_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c7_u, 13)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c7_u);
  chartInstance->c7_doSetSimStateSideEffects = 1U;
  c7_update_jit_animation_c7_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c7_st);
}

static void initSimStructsc7_ECU_baseline_S(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void c7_enter_atomic_CONVER(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  AMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&(*chartInstance->c7_AO)[0],
    &sECU_baseline_SLocalData.m_m_LAO[0], 15U);
  *chartInstance->c7_PWM_PILOT_FUEL_PR_CON_SET =
    sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_CON_SET;
  covrtSigUpdateFcn(chartInstance->c7_covrtInstance, 652U,
                    *chartInstance->c7_PWM_PILOT_FUEL_PR_CON_SET);
  *chartInstance->c7_PWM_PILOT_FUEL_PR_RELIEF_SET =
    sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_RELIEF_SET;
  covrtSigUpdateFcn(chartInstance->c7_covrtInstance, 653U,
                    *chartInstance->c7_PWM_PILOT_FUEL_PR_RELIEF_SET);
  *chartInstance->c7_TC_VEL_1 =
    sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S, 45U,
    200, 3, 64U, (int32_T)AI_TC_VEL_1, 0, 119)];
  covrtSigUpdateFcn(chartInstance->c7_covrtInstance, 655U,
                    *chartInstance->c7_TC_VEL_1);
  *chartInstance->c7_bOut_ResetCmd = sECU_baseline_SLocalData.m_m_LMEM_RESET;
  covrtSigUpdateFcn(chartInstance->c7_covrtInstance, 654U, (real_T)
                    *chartInstance->c7_bOut_ResetCmd);
}

const mxArray *sf_c7_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c7_nameCaptureInfo = NULL;
  c7_nameCaptureInfo = NULL;
  sf_mex_assign(&c7_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c7_nameCaptureInfo;
}

static void c7_emlrt_marshallIn(SFc7_ECU_baseline_SInstanceStruct *chartInstance,
  const mxArray *c7_b_AO, const char_T *c7_identifier, real_T c7_y[15])
{
  emlrtMsgIdentifier c7_thisId;
  c7_thisId.fIdentifier = (const char_T *)c7_identifier;
  c7_thisId.fParent = NULL;
  c7_thisId.bParentIsCell = false;
  c7_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c7_b_AO), &c7_thisId, c7_y);
  sf_mex_destroy(&c7_b_AO);
}

static void c7_b_emlrt_marshallIn(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c7_u, const emlrtMsgIdentifier *c7_parentId,
  real_T c7_y[15])
{
  real_T c7_dv[15];
  int32_T c7_i;
  (void)chartInstance;
  sf_mex_import(c7_parentId, sf_mex_dup(c7_u), c7_dv, 1, 0, 0U, 1, 0U, 1, 15);
  for (c7_i = 0; c7_i < 15; c7_i++) {
    c7_y[c7_i] = c7_dv[c7_i];
  }

  sf_mex_destroy(&c7_u);
}

static real_T c7_c_emlrt_marshallIn(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c7_b_PWM_PILOT_FUEL_PR_CON_SET, const char_T
  *c7_identifier)
{
  emlrtMsgIdentifier c7_thisId;
  real_T c7_y;
  c7_thisId.fIdentifier = (const char_T *)c7_identifier;
  c7_thisId.fParent = NULL;
  c7_thisId.bParentIsCell = false;
  c7_y = c7_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c7_b_PWM_PILOT_FUEL_PR_CON_SET), &c7_thisId);
  sf_mex_destroy(&c7_b_PWM_PILOT_FUEL_PR_CON_SET);
  return c7_y;
}

static real_T c7_d_emlrt_marshallIn(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c7_u, const emlrtMsgIdentifier *c7_parentId)
{
  real_T c7_d;
  real_T c7_y;
  (void)chartInstance;
  sf_mex_import(c7_parentId, sf_mex_dup(c7_u), &c7_d, 1, 0, 0U, 0, 0U, 0);
  c7_y = c7_d;
  sf_mex_destroy(&c7_u);
  return c7_y;
}

static boolean_T c7_e_emlrt_marshallIn(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c7_b_bOut_ResetCmd, const char_T *c7_identifier)
{
  emlrtMsgIdentifier c7_thisId;
  boolean_T c7_y;
  c7_thisId.fIdentifier = (const char_T *)c7_identifier;
  c7_thisId.fParent = NULL;
  c7_thisId.bParentIsCell = false;
  c7_y = c7_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c7_b_bOut_ResetCmd),
    &c7_thisId);
  sf_mex_destroy(&c7_b_bOut_ResetCmd);
  return c7_y;
}

static boolean_T c7_f_emlrt_marshallIn(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c7_u, const emlrtMsgIdentifier *c7_parentId)
{
  boolean_T c7_b;
  boolean_T c7_y;
  (void)chartInstance;
  sf_mex_import(c7_parentId, sf_mex_dup(c7_u), &c7_b, 1, 11, 0U, 0, 0U, 0);
  c7_y = c7_b;
  sf_mex_destroy(&c7_u);
  return c7_y;
}

static uint16_T c7_g_emlrt_marshallIn(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c7_b_SEL_AWG_EWG, const char_T *c7_identifier)
{
  emlrtMsgIdentifier c7_thisId;
  uint16_T c7_y;
  c7_thisId.fIdentifier = (const char_T *)c7_identifier;
  c7_thisId.fParent = NULL;
  c7_thisId.bParentIsCell = false;
  c7_y = c7_h_emlrt_marshallIn(chartInstance, sf_mex_dup(c7_b_SEL_AWG_EWG),
    &c7_thisId);
  sf_mex_destroy(&c7_b_SEL_AWG_EWG);
  return c7_y;
}

static uint16_T c7_h_emlrt_marshallIn(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c7_u, const emlrtMsgIdentifier *c7_parentId)
{
  uint16_T c7_b_u;
  uint16_T c7_y;
  (void)chartInstance;
  sf_mex_import(c7_parentId, sf_mex_dup(c7_u), &c7_b_u, 1, 5, 0U, 0, 0U, 0);
  c7_y = c7_b_u;
  sf_mex_destroy(&c7_u);
  return c7_y;
}

static uint8_T c7_i_emlrt_marshallIn(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c7_b_is_active_c7_ECU_baseline_S, const char_T *
  c7_identifier)
{
  emlrtMsgIdentifier c7_thisId;
  uint8_T c7_y;
  c7_thisId.fIdentifier = (const char_T *)c7_identifier;
  c7_thisId.fParent = NULL;
  c7_thisId.bParentIsCell = false;
  c7_y = c7_j_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c7_b_is_active_c7_ECU_baseline_S), &c7_thisId);
  sf_mex_destroy(&c7_b_is_active_c7_ECU_baseline_S);
  return c7_y;
}

static uint8_T c7_j_emlrt_marshallIn(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c7_u, const emlrtMsgIdentifier *c7_parentId)
{
  uint8_T c7_b_u;
  uint8_T c7_y;
  (void)chartInstance;
  sf_mex_import(c7_parentId, sf_mex_dup(c7_u), &c7_b_u, 1, 3, 0U, 0, 0U, 0);
  c7_y = c7_b_u;
  sf_mex_destroy(&c7_u);
  return c7_y;
}

static uint32_T c7_k_emlrt_marshallIn(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c7_b_is_CONVER_GRU, const char_T *c7_identifier)
{
  emlrtMsgIdentifier c7_thisId;
  uint32_T c7_y;
  c7_thisId.fIdentifier = (const char_T *)c7_identifier;
  c7_thisId.fParent = NULL;
  c7_thisId.bParentIsCell = false;
  c7_y = c7_l_emlrt_marshallIn(chartInstance, sf_mex_dup(c7_b_is_CONVER_GRU),
    &c7_thisId);
  sf_mex_destroy(&c7_b_is_CONVER_GRU);
  return c7_y;
}

static uint32_T c7_l_emlrt_marshallIn(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c7_u, const emlrtMsgIdentifier *c7_parentId)
{
  uint32_T c7_b_u;
  uint32_T c7_y;
  (void)chartInstance;
  sf_mex_import(c7_parentId, sf_mex_dup(c7_u), &c7_b_u, 1, 7, 0U, 0, 0U, 0);
  c7_y = c7_b_u;
  sf_mex_destroy(&c7_u);
  return c7_y;
}

static const mxArray *c7_m_emlrt_marshallIn(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c7_b_setSimStateSideEffectsInfo, const char_T
  *c7_identifier)
{
  emlrtMsgIdentifier c7_thisId;
  const mxArray *c7_y = NULL;
  c7_y = NULL;
  c7_thisId.fIdentifier = (const char_T *)c7_identifier;
  c7_thisId.fParent = NULL;
  c7_thisId.bParentIsCell = false;
  sf_mex_assign(&c7_y, c7_n_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c7_b_setSimStateSideEffectsInfo), &c7_thisId), true);
  sf_mex_destroy(&c7_b_setSimStateSideEffectsInfo);
  return c7_y;
}

static const mxArray *c7_n_emlrt_marshallIn(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c7_u, const emlrtMsgIdentifier *c7_parentId)
{
  const mxArray *c7_y = NULL;
  (void)chartInstance;
  (void)c7_parentId;
  c7_y = NULL;
  sf_mex_assign(&c7_y, sf_mex_duplicatearraysafe(&c7_u), true);
  sf_mex_destroy(&c7_u);
  return c7_y;
}

static void c7_slStringInitializeDynamicBuffers
  (SFc7_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c7_init_sf_message_store_memory(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void c7_chart_data_browse_helper(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c7_ssIdNumber, const mxArray **c7_mxData, uint8_T
  *c7_isValueTooBig)
{
  real_T c7_dv[15];
  real_T c7_d;
  real_T c7_d1;
  real_T c7_d2;
  int32_T c7_i;
  boolean_T c7_b;
  *c7_mxData = NULL;
  *c7_mxData = NULL;
  *c7_isValueTooBig = 0U;
  switch (c7_ssIdNumber) {
   case 1U:
    for (c7_i = 0; c7_i < 15; c7_i++) {
      c7_dv[c7_i] = (*chartInstance->c7_AO)[c7_i];
    }

    sf_mex_assign(c7_mxData, sf_mex_create("mxData", c7_dv, 0, 0U, 1U, 0U, 1, 15),
                  false);
    break;

   case 24U:
    c7_d = *chartInstance->c7_PWM_PILOT_FUEL_PR_CON_SET;
    sf_mex_assign(c7_mxData, sf_mex_create("mxData", &c7_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 25U:
    c7_d1 = *chartInstance->c7_PWM_PILOT_FUEL_PR_RELIEF_SET;
    sf_mex_assign(c7_mxData, sf_mex_create("mxData", &c7_d1, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 119U:
    sf_mex_assign(c7_mxData, sf_mex_create("mxData",
      &chartInstance->c7_SEL_AWG_EWG, 5, 0U, 0U, 0U, 0), false);
    break;

   case 123U:
    c7_b = *chartInstance->c7_bOut_ResetCmd;
    sf_mex_assign(c7_mxData, sf_mex_create("mxData", &c7_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 125U:
    c7_d2 = *chartInstance->c7_TC_VEL_1;
    sf_mex_assign(c7_mxData, sf_mex_create("mxData", &c7_d2, 0, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void init_dsm_address_info(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc7_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c7_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 0))[0U];
  chartInstance->c7_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c7_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c7_AO = (real_T (*)[15])ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c7_PWM_PILOT_FUEL_PR_CON_SET = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 2);
  chartInstance->c7_PWM_PILOT_FUEL_PR_RELIEF_SET = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 3);
  chartInstance->c7_bOut_ResetCmd = (boolean_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 4);
  chartInstance->c7_TC_VEL_1 = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 5);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c7_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(1713308307U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(2901482034U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(4268241006U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2933634260U);
}

mxArray *sf_c7_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c7_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("AO_ENG_POWER");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c7_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c7_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrdlstKw0AUhie1lopURFwodlFcuG7dWFemxGkMtE1IL1npIU1HCLRpadKiuz6aj+QjOLlU0yG"
    "Y2gQaHBiG/8A5mW/+zHAQJ7URHSd0VksIFehapDOH/HEYaI7OUrD68fx3vEKn8z4jbtyeG9KIrp"
    "Y+8bS+eJOs16lXv45+6hci6nOh+kdB3B+fD2nkV0P5+Yj8XCj/lKqG7J/L+nz2t/867+YrMfu/3"
    "Ni/rxWtDYrUknvQ7OMWKCoIcge6uBfi2j/f/VZ8ZYavHMmn4paEm2vETPDxwLP5UXxFhs/VPQEG"
    "lKuWCY6PF4+Dj+EoMRyuHsoLB1RiE0eYjFLzpcgn43neiueY4XF1l5rS0ETAmpjiPaok4wm+H3e"
    "PrhgeV5s26IZjLgkYd4CFPgx1m4xNi0A3Q3yPXv5TDN85w3e+wUffvwFWQVT7meFaDfnkvjVkwB"
    "0RFFnz6Wop+nadim+7vBuUb8OwTPAEfu34H0YalQ7XTUKfLrbiOmO4XO2QyWw618fCdGE5ZA5mL"
    "dRfcL/3lRzTVx4E2t0bcdDURoYTft/+2seRZcJzXTX5/fZHGfL19h/5Whkl9vULrOeQKg=="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c7_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sJ7HmeiD5ks72efnOyqiCJF";
}

static void sf_opaque_initialize_c7_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c7_ECU_baseline_S((SFc7_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c7_ECU_baseline_S((SFc7_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c7_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c7_ECU_baseline_S((SFc7_ECU_baseline_SInstanceStruct*) chartInstanceVar);
}

static void sf_opaque_disable_c7_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c7_ECU_baseline_S((SFc7_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c7_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c7_ECU_baseline_S((SFc7_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c7_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c7_ECU_baseline_S((SFc7_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c7_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c7_ECU_baseline_S((SFc7_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c7_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc7_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c7_ECU_baseline_S
      ((SFc7_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c7_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c7_ECU_baseline_S((SFc7_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c7_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c7_ECU_baseline_S((SFc7_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc7_ECU_baseline_S((SFc7_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c7_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c7_ECU_baseline_S((SFc7_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc7_ECU_baseline_S((SFc7_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c7_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [47] = {
    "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",
    "=",
    ""
  };

  static char newstr [3377] = "";
  newstr[0] = '\0';
  for (i = 0; i < 47; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c7_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c7_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(1928036821U));
  ssSetChecksum1(S,(3152355723U));
  ssSetChecksum2(S,(3657604470U));
  ssSetChecksum3(S,(303290746U));
}

static void mdlRTW_c7_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c7_ECU_baseline_S(SimStruct *S)
{
  SFc7_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc7_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc7_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc7_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c7_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c7_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c7_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c7_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c7_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c7_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c7_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c7_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c7_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c7_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c7_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths = mdlSetWorkWidths_c7_ECU_baseline_S;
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
    chartInstance->c7_JITStateAnimation,
    chartInstance->c7_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c7_ECU_baseline_S(chartInstance);
}

void c7_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c7_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c7_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c7_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c7_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

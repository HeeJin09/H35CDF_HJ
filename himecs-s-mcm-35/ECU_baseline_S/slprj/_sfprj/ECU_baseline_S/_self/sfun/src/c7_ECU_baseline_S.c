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

  covrtSigUpdateFcn(chartInstance->c7_covrtInstance, 651U, (real_T)
                    chartInstance->c7_SEL_AWG_EWG);
  for (c7_i1 = 0; c7_i1 < 15; c7_i1++) {
    covrtSigUpdateFcn(chartInstance->c7_covrtInstance, 652U,
                      (*chartInstance->c7_AO)[c7_i1]);
  }

  covrtSigUpdateFcn(chartInstance->c7_covrtInstance, 653U,
                    *chartInstance->c7_PWM_PILOT_FUEL_PR_CON_SET);
  covrtSigUpdateFcn(chartInstance->c7_covrtInstance, 654U,
                    *chartInstance->c7_PWM_PILOT_FUEL_PR_RELIEF_SET);
  covrtSigUpdateFcn(chartInstance->c7_covrtInstance, 655U, (real_T)
                    *chartInstance->c7_bOut_ResetCmd);
  covrtSigUpdateFcn(chartInstance->c7_covrtInstance, 656U,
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
    1938U);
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
  covrtSigUpdateFcn(chartInstance->c7_covrtInstance, 653U,
                    *chartInstance->c7_PWM_PILOT_FUEL_PR_CON_SET);
  *chartInstance->c7_PWM_PILOT_FUEL_PR_RELIEF_SET =
    sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_RELIEF_SET;
  covrtSigUpdateFcn(chartInstance->c7_covrtInstance, 654U,
                    *chartInstance->c7_PWM_PILOT_FUEL_PR_RELIEF_SET);
  *chartInstance->c7_TC_VEL_1 =
    sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S, 45U,
    200, 3, 64U, (int32_T)AI_TC_VEL_1, 0, 119)];
  covrtSigUpdateFcn(chartInstance->c7_covrtInstance, 656U,
                    *chartInstance->c7_TC_VEL_1);
  *chartInstance->c7_bOut_ResetCmd = sECU_baseline_SLocalData.m_m_LMEM_RESET;
  covrtSigUpdateFcn(chartInstance->c7_covrtInstance, 655U, (real_T)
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
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(185108289U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(1098806594U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(1613796901U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(1040369235U);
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
  return "sR59J9w0xjRCupB90BD9K0E";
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
    "Oc/4Lv6PD1A==",
    ""
  };

  static char newstr [3389] = "";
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
  ssSetChecksum0(S,(3753850515U));
  ssSetChecksum1(S,(2163487905U));
  ssSetChecksum2(S,(650429275U));
  ssSetChecksum3(S,(4154268674U));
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

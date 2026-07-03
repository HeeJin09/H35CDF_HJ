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
    1946U);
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
  AMEMCOPY_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c7_AO)[0],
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
  const char* encStrCodegen [42] = {
    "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",
    ""
  };

  static char newstr [3045] = "";
  newstr[0] = '\0';
  for (i = 0; i < 42; i++) {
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

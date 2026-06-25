/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c4_ECU_baseline_S.h"
#include <math.h>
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
#define c4_IN_AI_SPEED_PRO             (1U)
#define c4_IN_MON_TEST_MODE            (1U)
#define c4_IN_NORMAL                   (2U)
#define CALL_EVENT                     (-1)
#define c4_IN_NO_ACTIVE_CHILD          ((uint8_T)0U)
#define c4_event_Timer                 (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c4_ECU_baseline_S(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c4_ECU_baseline_S
  (SFc4_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c4_ECU_baseline_S(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c4_ECU_baseline_S(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_setup_runtime_resources_c4_ECU_baseline_S
  (SFc4_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c4_ECU_baseline_S
  (SFc4_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c4_ECU_baseline_S(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c4_ECU_baseline_S(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c4_set_sim_state_side_effects_c4_ECU_baseline_S
  (SFc4_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c4_ECU_baseline_S(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c4_ECU_baseline_S(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c4_update_jit_animation_c4_ECU_baseline_S
  (SFc4_ECU_baseline_SInstanceStruct *chartInstance);
static void c4_do_animation_call_c4_ECU_baseline_S
  (SFc4_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c4_ECU_baseline_S
  (SFc4_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c4_ECU_baseline_S(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c4_st);
static void c4_initialize_debuginfo_c4_ECU_baseline_S
  (SFc4_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc4_ECU_baseline_S(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance);
static real_T c4_emlrt_marshallIn(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c4_b_AO_L_SPEED, const char_T *c4_identifier);
static real_T c4_b_emlrt_marshallIn(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c4_u, const emlrtMsgIdentifier *c4_parentId);
static void c4_c_emlrt_marshallIn(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c4_b_MEM_SPEED, const char_T *c4_identifier,
  real_T c4_y[300]);
static void c4_d_emlrt_marshallIn(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c4_u, const emlrtMsgIdentifier *c4_parentId,
  real_T c4_y[300]);
static uint8_T c4_e_emlrt_marshallIn(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c4_b_is_active_c4_ECU_baseline_S, const char_T *
  c4_identifier);
static uint8_T c4_f_emlrt_marshallIn(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c4_u, const emlrtMsgIdentifier *c4_parentId);
static uint32_T c4_g_emlrt_marshallIn(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c4_b_is_AI_SPEED_BLK, const char_T
  *c4_identifier);
static uint32_T c4_h_emlrt_marshallIn(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c4_u, const emlrtMsgIdentifier *c4_parentId);
static const mxArray *c4_i_emlrt_marshallIn(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c4_b_setSimStateSideEffectsInfo, const char_T
  *c4_identifier);
static const mxArray *c4_j_emlrt_marshallIn(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c4_u, const emlrtMsgIdentifier *c4_parentId);
static void c4_slStringInitializeDynamicBuffers
  (SFc4_ECU_baseline_SInstanceStruct *chartInstance);
static void c4_init_sf_message_store_memory(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance);
static const mxArray *c4_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c4_inData);
static void c4_k_emlrt_marshallIn(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c4_u, const emlrtMsgIdentifier *c4_parentId,
  real_T c4_y[5000]);
static void c4_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c4_mxArrayInData, const char_T *c4_varName, void *c4_outData);
static void c4_chart_data_browse_helper(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c4_ssIdNumber, const mxArray **c4_mxData, uint8_T
  *c4_isValueTooBig);
static void init_dsm_address_info(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c4_ECU_baseline_S(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c4_i;
  int32_T c4_i1;
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c4_doSetSimStateSideEffects = 0U;
  chartInstance->c4_setSimStateSideEffectsInfo = NULL;
  chartInstance->c4_is_active_AI_SPEED_BLK = 0U;
  chartInstance->c4_is_AI_SPEED_BLK = c4_IN_NO_ACTIVE_CHILD;
  chartInstance->c4_temporalCounter_i1 = 0U;
  chartInstance->c4_is_active_SPEED_MON_TEST = 0U;
  chartInstance->c4_is_SPEED_MON_TEST = c4_IN_NO_ACTIVE_CHILD;
  chartInstance->c4_is_active_c4_ECU_baseline_S = 0U;
  for (c4_i = 0; c4_i < 300; c4_i++) {
    chartInstance->c4_MEM_SPEED[c4_i] = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    *chartInstance->c4_AO_L_SPEED = 0.0;
  }

  for (c4_i1 = 0; c4_i1 < 300; c4_i1++) {
    covrtSigUpdateFcn(chartInstance->c4_covrtInstance, 650U,
                      chartInstance->c4_MEM_SPEED[c4_i1]);
  }

  covrtSigUpdateFcn(chartInstance->c4_covrtInstance, 652U,
                    *chartInstance->c4_AO_L_SPEED);
  c4_initialize_debuginfo_c4_ECU_baseline_S(chartInstance);
}

static void initialize_params_c4_ECU_baseline_S
  (SFc4_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c4_ECU_baseline_S(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c4_ECU_baseline_S(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c4_ECU_baseline_S
  (SFc4_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c4_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c4_b_postfixPredicateTree[1] = { 0 };

  static const int32_T c4_b_relationalopEps[1] = { -1 };

  static const int32_T c4_b_relationalopType[1] = { 0 };

  static const int32_T c4_b_relopTxtEndIdx[1] = { 26 };

  static const int32_T c4_b_relopTxtStartIdx[1] = { 1 };

  static const int32_T c4_c_postfixPredicateTree[1] = { 0 };

  static const int32_T c4_relationalopEps[1] = { -1 };

  static const int32_T c4_relationalopType[1] = { 0 };

  static const int32_T c4_relopTxtEndIdx[1] = { 26 };

  static const int32_T c4_relopTxtStartIdx[1] = { 1 };

  static const uint32_T c4_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c4_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c4_b_transitionTxtEndIdx[1] = { 26U };

  static const uint32_T c4_b_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c4_c_transitionTxtEndIdx[1] = { 26U };

  static const uint32_T c4_c_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c4_saturationTxtEndIdx[1] = { 47U };

  static const uint32_T c4_saturationTxtStartIdx[1] = { 42U };

  static const uint32_T c4_b_decisionTxtEndIdx = 0U;
  static const uint32_T c4_b_decisionTxtStartIdx = 0U;
  static const uint32_T c4_c_decisionTxtEndIdx = 0U;
  static const uint32_T c4_c_decisionTxtStartIdx = 0U;
  static const uint32_T c4_d_decisionTxtEndIdx = 0U;
  static const uint32_T c4_d_decisionTxtStartIdx = 0U;
  static const uint32_T c4_decisionTxtEndIdx = 0U;
  static const uint32_T c4_decisionTxtStartIdx = 0U;
  static const uint32_T c4_e_decisionTxtEndIdx = 0U;
  static const uint32_T c4_e_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c4_chart_data_browse_helper);
  chartInstance->c4_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c4_RuntimeVar,
    &chartInstance->c4_IsDebuggerActive,
    &chartInstance->c4_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c4_mlFcnLineNumber, &chartInstance->c4_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c4_covrtInstance, 5U, 1U, 6U,
    1933U);
  covrtChartInitFcn(chartInstance->c4_covrtInstance, 2U, false, false, false);
  covrtStateInitFcn(chartInstance->c4_covrtInstance, 0U, 1U, false, false, false,
                    0U, &c4_decisionTxtStartIdx, &c4_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c4_covrtInstance, 1U, 0U, false, false, false,
                    0U, &c4_b_decisionTxtStartIdx, &c4_b_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c4_covrtInstance, 4U, 1U, 1U,
    c4_saturationTxtStartIdx, c4_saturationTxtEndIdx);
  covrtStateInitFcn(chartInstance->c4_covrtInstance, 2U, 2U, true, false, false,
                    0U, &c4_c_decisionTxtStartIdx, &c4_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c4_covrtInstance, 3U, 0U, false, false, false,
                    0U, &c4_d_decisionTxtStartIdx, &c4_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c4_covrtInstance, 4U, 0U, false, false, false,
                    0U, &c4_e_decisionTxtStartIdx, &c4_e_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c4_covrtInstance, 0U, 0, NULL, NULL, 0U, NULL);
  covrtTransInitFcn(chartInstance->c4_covrtInstance, 1U, 0, NULL, NULL, 0U, NULL);
  covrtTransInitFcn(chartInstance->c4_covrtInstance, 2U, 2,
                    c4_transitionTxtStartIdx, c4_transitionTxtEndIdx, 3U,
                    c4_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c4_covrtInstance, 5U, 0, NULL, NULL, 0U, NULL);
  covrtTransInitFcn(chartInstance->c4_covrtInstance, 3U, 1,
                    c4_b_transitionTxtStartIdx, c4_b_transitionTxtEndIdx, 1U,
                    c4_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c4_covrtInstance, 3U, 1,
    c4_relopTxtStartIdx, c4_relopTxtEndIdx, c4_relationalopEps,
    c4_relationalopType);
  covrtTransInitFcn(chartInstance->c4_covrtInstance, 4U, 1,
                    c4_c_transitionTxtStartIdx, c4_c_transitionTxtEndIdx, 1U,
                    c4_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c4_covrtInstance, 4U, 1,
    c4_b_relopTxtStartIdx, c4_b_relopTxtEndIdx, c4_b_relationalopEps,
    c4_b_relationalopType);
}

static void mdl_cleanup_runtime_resources_c4_ECU_baseline_S
  (SFc4_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c4_RuntimeVar);
  sf_mex_destroy(&chartInstance->c4_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c4_covrtInstance);
}

static void enable_c4_ECU_baseline_S(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c4_ECU_baseline_S(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c4_set_sim_state_side_effects_c4_ECU_baseline_S
  (SFc4_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c4_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c4_is_AI_SPEED_BLK == c4_IN_AI_SPEED_PRO) && (sf_mex_sub
         (chartInstance->c4_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 3) == 0.0)) {
      chartInstance->c4_temporalCounter_i1 = 0U;
    }

    chartInstance->c4_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c4_ECU_baseline_S(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c4_d;
  real_T c4_d1;
  uint8_T c4_u;
  uint8_T c4_u1;
  boolean_T c4_b_out;
  boolean_T c4_c_out;
  boolean_T c4_covSaturation;
  boolean_T c4_out;
  boolean_T c4_temp;
  c4_set_sim_state_side_effects_c4_ECU_baseline_S(chartInstance);
  chartInstance->c4_JITTransitionAnimation[0] = 0U;
  chartInstance->c4_JITTransitionAnimation[1] = 0U;
  chartInstance->c4_JITTransitionAnimation[2] = 0U;
  chartInstance->c4_JITTransitionAnimation[3] = 0U;
  chartInstance->c4_JITTransitionAnimation[4] = 0U;
  chartInstance->c4_JITTransitionAnimation[5] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c4_covrtInstance, 651U,
                    *chartInstance->c4_AI_SPEED);
  if (chartInstance->c4_temporalCounter_i1 < 1U) {
    chartInstance->c4_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c4_temporalCounter_i1 + 1U);
  }

  chartInstance->c4_sfEvent = c4_event_Timer;
  if (chartInstance->c4_is_active_c4_ECU_baseline_S == 0U) {
    chartInstance->c4_is_active_c4_ECU_baseline_S = 1U;
    chartInstance->c4_is_active_AI_SPEED_BLK = 1U;
    chartInstance->c4_JITTransitionAnimation[0U] = 1U;
    chartInstance->c4_is_AI_SPEED_BLK = c4_IN_AI_SPEED_PRO;
    chartInstance->c4_temporalCounter_i1 = 0U;
    c4_d = trunc((*chartInstance->c4_CPARA)[sf_eml_array_bounds_check
                 (chartInstance->S, 454U, 42, 5, 0U, (int32_T)
                  DEF_AVR_PICK_VELOCITY, 0, 4999)]);
    if (c4_d < 256.0) {
      if (c4_d >= 0.0) {
        c4_u = (uint8_T)c4_d;
      } else {
        c4_u = 0U;
        sf_data_saturate_error(chartInstance->S, 454U, 42, 5);
      }
    } else if (c4_d >= 256.0) {
      c4_u = MAX_uint8_T;
      sf_data_saturate_error(chartInstance->S, 454U, 42, 5);
    } else {
      c4_u = 0U;
    }

    *chartInstance->c4_AO_L_SPEED = CAVR_L_SPEED_QAl7lwekdsjF7siSPUjnnC(c4_u,
      &chartInstance->c4_MEM_SPEED[0], *chartInstance->c4_AI_SPEED);
    covrtSigUpdateFcn(chartInstance->c4_covrtInstance, 652U,
                      *chartInstance->c4_AO_L_SPEED);
    sECU_baseline_SLocalData.m_m_LAO_SPEED = *chartInstance->c4_AI_SPEED;
    chartInstance->c4_is_active_SPEED_MON_TEST = 1U;
    chartInstance->c4_JITTransitionAnimation[5U] = 1U;
    chartInstance->c4_is_SPEED_MON_TEST = c4_IN_NORMAL;
    sECU_baseline_SLocalData.m_m_LAO_L_SPEED = *chartInstance->c4_AO_L_SPEED;
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 453U, 1.0, 0.0);
    c4_temp = covrtCondUpdateFcn(chartInstance->c4_covrtInstance, 5U, 2U, 0,
      (chartInstance->c4_sfEvent == c4_event_Timer) != 0U);
    if (c4_temp) {
      c4_temp = covrtCondUpdateFcn(chartInstance->c4_covrtInstance, 5U, 2U, 1,
        (chartInstance->c4_temporalCounter_i1 >= 1) != 0U);
    }

    c4_out = covrtTransitionDecUpdateFcn(chartInstance->c4_covrtInstance, 5U, 2U,
      0U, c4_temp != 0U);
    if (c4_out) {
      chartInstance->c4_JITTransitionAnimation[2U] = 1U;
      chartInstance->c4_JITTransitionAnimation[1U] = 1U;
      chartInstance->c4_is_AI_SPEED_BLK = c4_IN_NO_ACTIVE_CHILD;
      chartInstance->c4_is_AI_SPEED_BLK = c4_IN_AI_SPEED_PRO;
      chartInstance->c4_temporalCounter_i1 = 0U;
      c4_d1 = trunc((*chartInstance->c4_CPARA)[sf_eml_array_bounds_check
                    (chartInstance->S, 454U, 42, 5, 0U, (int32_T)
                     DEF_AVR_PICK_VELOCITY, 0, 4999)]);
      c4_covSaturation = false;
      if (c4_d1 < 256.0) {
        if (c4_d1 >= 0.0) {
          c4_u1 = (uint8_T)c4_d1;
        } else {
          c4_covSaturation = true;
          c4_u1 = 0U;
          sf_data_saturate_error(chartInstance->S, 454U, 42, 5);
        }
      } else if (c4_d1 >= 256.0) {
        c4_covSaturation = true;
        c4_u1 = MAX_uint8_T;
        sf_data_saturate_error(chartInstance->S, 454U, 42, 5);
      } else {
        c4_u1 = 0U;
      }

      covrtSaturationUpdateFcn(chartInstance->c4_covrtInstance, 4, 1, 0, 0,
        c4_covSaturation);
      *chartInstance->c4_AO_L_SPEED = CAVR_L_SPEED_QAl7lwekdsjF7siSPUjnnC(c4_u1,
        &chartInstance->c4_MEM_SPEED[0], *chartInstance->c4_AI_SPEED);
      covrtSigUpdateFcn(chartInstance->c4_covrtInstance, 652U,
                        *chartInstance->c4_AO_L_SPEED);
      sECU_baseline_SLocalData.m_m_LAO_SPEED = *chartInstance->c4_AI_SPEED;
    }

    switch (chartInstance->c4_is_SPEED_MON_TEST) {
     case c4_IN_MON_TEST_MODE:
      covrtDecUpdateFcn(chartInstance->c4_covrtInstance, 4U, 2, 0,
                        c4_IN_MON_TEST_MODE);
      c4_b_out = covrtTransitionDecUpdateFcn(chartInstance->c4_covrtInstance, 5U,
        4U, 0U, covrtCondUpdateFcn(chartInstance->c4_covrtInstance, 5U, 4U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c4_covrtInstance,
        5U, 4U, 0U, sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE, 0.0, -1,
        0U, sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE == 0.0) != 0U) !=
        0U);
      if (c4_b_out) {
        chartInstance->c4_JITTransitionAnimation[4U] = 1U;
        chartInstance->c4_is_SPEED_MON_TEST = c4_IN_NO_ACTIVE_CHILD;
        chartInstance->c4_is_SPEED_MON_TEST = c4_IN_NORMAL;
        sECU_baseline_SLocalData.m_m_LAO_L_SPEED = *chartInstance->c4_AO_L_SPEED;
      } else {
        sECU_baseline_SLocalData.m_m_LAO_L_SPEED =
          sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_SPEED;
      }
      break;

     case c4_IN_NORMAL:
      covrtDecUpdateFcn(chartInstance->c4_covrtInstance, 4U, 2, 0, c4_IN_NORMAL);
      c4_c_out = covrtTransitionDecUpdateFcn(chartInstance->c4_covrtInstance, 5U,
        3U, 0U, covrtCondUpdateFcn(chartInstance->c4_covrtInstance, 5U, 3U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c4_covrtInstance,
        5U, 3U, 0U, sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE, 1.0, -1,
        0U, sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE == 1.0) != 0U) !=
        0U);
      if (c4_c_out) {
        chartInstance->c4_JITTransitionAnimation[3U] = 1U;
        chartInstance->c4_is_SPEED_MON_TEST = c4_IN_NO_ACTIVE_CHILD;
        chartInstance->c4_is_SPEED_MON_TEST = c4_IN_MON_TEST_MODE;
        sECU_baseline_SLocalData.m_m_LAO_L_SPEED =
          sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_SPEED;
      } else {
        sECU_baseline_SLocalData.m_m_LAO_L_SPEED = *chartInstance->c4_AO_L_SPEED;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c4_covrtInstance, 4U, 2, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c4_is_SPEED_MON_TEST = c4_IN_NO_ACTIVE_CHILD;
      break;
    }
  }

  c4_update_jit_animation_c4_ECU_baseline_S(chartInstance);
  c4_do_animation_call_c4_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c4_ECU_baseline_S(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void c4_update_jit_animation_c4_ECU_baseline_S
  (SFc4_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c4_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c4_is_active_AI_SPEED_BLK == 1U);
  chartInstance->c4_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c4_is_AI_SPEED_BLK == c4_IN_AI_SPEED_PRO);
  chartInstance->c4_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c4_is_active_SPEED_MON_TEST == 1U);
  chartInstance->c4_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c4_is_SPEED_MON_TEST == c4_IN_NORMAL);
  chartInstance->c4_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c4_is_SPEED_MON_TEST == c4_IN_MON_TEST_MODE);
}

static void c4_do_animation_call_c4_ECU_baseline_S
  (SFc4_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c4_ECU_baseline_S
  (SFc4_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c4_b_y = NULL;
  const mxArray *c4_c_y = NULL;
  const mxArray *c4_d_y = NULL;
  const mxArray *c4_e_y = NULL;
  const mxArray *c4_f_y = NULL;
  const mxArray *c4_g_y = NULL;
  const mxArray *c4_h_y = NULL;
  const mxArray *c4_i_y = NULL;
  const mxArray *c4_st;
  const mxArray *c4_y = NULL;
  c4_st = NULL;
  c4_st = NULL;
  c4_y = NULL;
  sf_mex_assign(&c4_y, sf_mex_createcellmatrix(8, 1), false);
  c4_b_y = NULL;
  sf_mex_assign(&c4_b_y, sf_mex_create("y", chartInstance->c4_AO_L_SPEED, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c4_y, 0, c4_b_y);
  c4_c_y = NULL;
  sf_mex_assign(&c4_c_y, sf_mex_create("y", chartInstance->c4_MEM_SPEED, 0, 0U,
    1U, 0U, 1, 300), false);
  sf_mex_setcell(c4_y, 1, c4_c_y);
  c4_d_y = NULL;
  sf_mex_assign(&c4_d_y, sf_mex_create("y",
    &chartInstance->c4_is_active_c4_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c4_y, 2, c4_d_y);
  c4_e_y = NULL;
  sf_mex_assign(&c4_e_y, sf_mex_create("y",
    &chartInstance->c4_is_active_AI_SPEED_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c4_y, 3, c4_e_y);
  c4_f_y = NULL;
  sf_mex_assign(&c4_f_y, sf_mex_create("y",
    &chartInstance->c4_is_active_SPEED_MON_TEST, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c4_y, 4, c4_f_y);
  c4_g_y = NULL;
  sf_mex_assign(&c4_g_y, sf_mex_create("y", &chartInstance->c4_is_AI_SPEED_BLK,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c4_y, 5, c4_g_y);
  c4_h_y = NULL;
  sf_mex_assign(&c4_h_y, sf_mex_create("y", &chartInstance->c4_is_SPEED_MON_TEST,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c4_y, 6, c4_h_y);
  c4_i_y = NULL;
  sf_mex_assign(&c4_i_y, sf_mex_create("y",
    &chartInstance->c4_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c4_y, 7, c4_i_y);
  sf_mex_assign(&c4_st, c4_y, false);
  return c4_st;
}

static void set_sim_state_c4_ECU_baseline_S(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c4_st)
{
  const mxArray *c4_u;
  real_T c4_dv[300];
  int32_T c4_i;
  chartInstance->c4_doneDoubleBufferReInit = true;
  c4_u = sf_mex_dup(c4_st);
  *chartInstance->c4_AO_L_SPEED = c4_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c4_u, 0)), "AO_L_SPEED");
  c4_c_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c4_u, 1)),
                        "MEM_SPEED", c4_dv);
  for (c4_i = 0; c4_i < 300; c4_i++) {
    chartInstance->c4_MEM_SPEED[c4_i] = c4_dv[c4_i];
  }

  chartInstance->c4_is_active_c4_ECU_baseline_S = c4_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c4_u, 2)),
     "is_active_c4_ECU_baseline_S");
  chartInstance->c4_is_active_AI_SPEED_BLK = c4_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c4_u, 3)), "is_active_AI_SPEED_BLK");
  chartInstance->c4_is_active_SPEED_MON_TEST = c4_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c4_u, 4)),
     "is_active_SPEED_MON_TEST");
  chartInstance->c4_is_AI_SPEED_BLK = c4_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c4_u, 5)), "is_AI_SPEED_BLK");
  chartInstance->c4_is_SPEED_MON_TEST = c4_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c4_u, 6)), "is_SPEED_MON_TEST");
  chartInstance->c4_temporalCounter_i1 = c4_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c4_u, 7)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c4_setSimStateSideEffectsInfo,
                c4_i_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c4_u, 8)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c4_u);
  chartInstance->c4_doSetSimStateSideEffects = 1U;
  c4_update_jit_animation_c4_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c4_st);
}

static void c4_initialize_debuginfo_c4_ECU_baseline_S
  (SFc4_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c4_sv[1] = { "CPARA" };

  uint32_T c4_uv[1];
  uint32_T c4_uv1[1];
  void *c4_rv[1];
  void *c4_rv1[1];
  void *c4_rv2[1];
  c4_rv[0] = (void *)&c4_sf_marshallIn_matrix5000_real_T;
  c4_rv1[0] = (void *)&c4_sf_marshallOut_matrix5000_real_T;
  c4_rv2[0] = (void *)chartInstance->c4_CPARA;
  c4_uv[0] = 0U;
  c4_uv1[0] = 0U;
  sfListenerPushScopeForChartJitOff(chartInstance->c4_RuntimeVar, 0U, 1U, c4_sv,
    c4_uv, &c4_rv2[0U], &c4_rv1[0U], &c4_rv[0U], c4_uv1);
}

static void initSimStructsc4_ECU_baseline_S(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c4_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c4_nameCaptureInfo = NULL;
  c4_nameCaptureInfo = NULL;
  sf_mex_assign(&c4_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c4_nameCaptureInfo;
}

static real_T c4_emlrt_marshallIn(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c4_b_AO_L_SPEED, const char_T *c4_identifier)
{
  emlrtMsgIdentifier c4_thisId;
  real_T c4_y;
  c4_thisId.fIdentifier = (const char_T *)c4_identifier;
  c4_thisId.fParent = NULL;
  c4_thisId.bParentIsCell = false;
  c4_y = c4_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c4_b_AO_L_SPEED),
    &c4_thisId);
  sf_mex_destroy(&c4_b_AO_L_SPEED);
  return c4_y;
}

static real_T c4_b_emlrt_marshallIn(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c4_u, const emlrtMsgIdentifier *c4_parentId)
{
  real_T c4_d;
  real_T c4_y;
  (void)chartInstance;
  sf_mex_import(c4_parentId, sf_mex_dup(c4_u), &c4_d, 1, 0, 0U, 0, 0U, 0);
  c4_y = c4_d;
  sf_mex_destroy(&c4_u);
  return c4_y;
}

static void c4_c_emlrt_marshallIn(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c4_b_MEM_SPEED, const char_T *c4_identifier,
  real_T c4_y[300])
{
  emlrtMsgIdentifier c4_thisId;
  c4_thisId.fIdentifier = (const char_T *)c4_identifier;
  c4_thisId.fParent = NULL;
  c4_thisId.bParentIsCell = false;
  c4_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c4_b_MEM_SPEED), &c4_thisId,
                        c4_y);
  sf_mex_destroy(&c4_b_MEM_SPEED);
}

static void c4_d_emlrt_marshallIn(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c4_u, const emlrtMsgIdentifier *c4_parentId,
  real_T c4_y[300])
{
  real_T c4_dv[300];
  int32_T c4_i;
  (void)chartInstance;
  sf_mex_import(c4_parentId, sf_mex_dup(c4_u), c4_dv, 1, 0, 0U, 1, 0U, 1, 300);
  for (c4_i = 0; c4_i < 300; c4_i++) {
    c4_y[c4_i] = c4_dv[c4_i];
  }

  sf_mex_destroy(&c4_u);
}

static uint8_T c4_e_emlrt_marshallIn(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c4_b_is_active_c4_ECU_baseline_S, const char_T *
  c4_identifier)
{
  emlrtMsgIdentifier c4_thisId;
  uint8_T c4_y;
  c4_thisId.fIdentifier = (const char_T *)c4_identifier;
  c4_thisId.fParent = NULL;
  c4_thisId.bParentIsCell = false;
  c4_y = c4_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c4_b_is_active_c4_ECU_baseline_S), &c4_thisId);
  sf_mex_destroy(&c4_b_is_active_c4_ECU_baseline_S);
  return c4_y;
}

static uint8_T c4_f_emlrt_marshallIn(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c4_u, const emlrtMsgIdentifier *c4_parentId)
{
  uint8_T c4_b_u;
  uint8_T c4_y;
  (void)chartInstance;
  sf_mex_import(c4_parentId, sf_mex_dup(c4_u), &c4_b_u, 1, 3, 0U, 0, 0U, 0);
  c4_y = c4_b_u;
  sf_mex_destroy(&c4_u);
  return c4_y;
}

static uint32_T c4_g_emlrt_marshallIn(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c4_b_is_AI_SPEED_BLK, const char_T
  *c4_identifier)
{
  emlrtMsgIdentifier c4_thisId;
  uint32_T c4_y;
  c4_thisId.fIdentifier = (const char_T *)c4_identifier;
  c4_thisId.fParent = NULL;
  c4_thisId.bParentIsCell = false;
  c4_y = c4_h_emlrt_marshallIn(chartInstance, sf_mex_dup(c4_b_is_AI_SPEED_BLK),
    &c4_thisId);
  sf_mex_destroy(&c4_b_is_AI_SPEED_BLK);
  return c4_y;
}

static uint32_T c4_h_emlrt_marshallIn(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c4_u, const emlrtMsgIdentifier *c4_parentId)
{
  uint32_T c4_b_u;
  uint32_T c4_y;
  (void)chartInstance;
  sf_mex_import(c4_parentId, sf_mex_dup(c4_u), &c4_b_u, 1, 7, 0U, 0, 0U, 0);
  c4_y = c4_b_u;
  sf_mex_destroy(&c4_u);
  return c4_y;
}

static const mxArray *c4_i_emlrt_marshallIn(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c4_b_setSimStateSideEffectsInfo, const char_T
  *c4_identifier)
{
  emlrtMsgIdentifier c4_thisId;
  const mxArray *c4_y = NULL;
  c4_y = NULL;
  c4_thisId.fIdentifier = (const char_T *)c4_identifier;
  c4_thisId.fParent = NULL;
  c4_thisId.bParentIsCell = false;
  sf_mex_assign(&c4_y, c4_j_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c4_b_setSimStateSideEffectsInfo), &c4_thisId), true);
  sf_mex_destroy(&c4_b_setSimStateSideEffectsInfo);
  return c4_y;
}

static const mxArray *c4_j_emlrt_marshallIn(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c4_u, const emlrtMsgIdentifier *c4_parentId)
{
  const mxArray *c4_y = NULL;
  (void)chartInstance;
  (void)c4_parentId;
  c4_y = NULL;
  sf_mex_assign(&c4_y, sf_mex_duplicatearraysafe(&c4_u), true);
  sf_mex_destroy(&c4_u);
  return c4_y;
}

static void c4_slStringInitializeDynamicBuffers
  (SFc4_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c4_init_sf_message_store_memory(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c4_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c4_inData)
{
  SFc4_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c4_mxArrayOutData;
  const mxArray *c4_y = NULL;
  real_T c4_u[5000];
  int32_T c4_i;
  chartInstance = (SFc4_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c4_mxArrayOutData = NULL;
  c4_mxArrayOutData = NULL;
  for (c4_i = 0; c4_i < 5000; c4_i++) {
    c4_u[c4_i] = (*(real_T (*)[5000])c4_inData)[c4_i];
  }

  c4_y = NULL;
  sf_mex_assign(&c4_y, sf_mex_create("y", c4_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c4_mxArrayOutData, c4_y, false);
  return c4_mxArrayOutData;
}

static void c4_k_emlrt_marshallIn(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c4_u, const emlrtMsgIdentifier *c4_parentId,
  real_T c4_y[5000])
{
  real_T c4_dv[5000];
  int32_T c4_i;
  (void)chartInstance;
  sf_mex_import(c4_parentId, sf_mex_dup(c4_u), c4_dv, 1, 0, 0U, 1, 0U, 1, 5000);
  for (c4_i = 0; c4_i < 5000; c4_i++) {
    c4_y[c4_i] = c4_dv[c4_i];
  }

  sf_mex_destroy(&c4_u);
}

static void c4_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c4_mxArrayInData, const char_T *c4_varName, void *c4_outData)
{
  SFc4_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c4_thisId;
  const mxArray *c4_b_CPARA;
  real_T c4_y[5000];
  int32_T c4_i;
  const char_T *c4_identifier;
  chartInstance = (SFc4_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c4_b_CPARA = sf_mex_dup(c4_mxArrayInData);
  c4_identifier = c4_varName;
  c4_thisId.fIdentifier = (const char_T *)c4_identifier;
  c4_thisId.fParent = NULL;
  c4_thisId.bParentIsCell = false;
  c4_k_emlrt_marshallIn(chartInstance, sf_mex_dup(c4_b_CPARA), &c4_thisId, c4_y);
  sf_mex_destroy(&c4_b_CPARA);
  for (c4_i = 0; c4_i < 5000; c4_i++) {
    (*(real_T (*)[5000])c4_outData)[c4_i] = c4_y[c4_i];
  }

  sf_mex_destroy(&c4_mxArrayInData);
}

static void c4_chart_data_browse_helper(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c4_ssIdNumber, const mxArray **c4_mxData, uint8_T
  *c4_isValueTooBig)
{
  real_T c4_d;
  real_T c4_d1;
  *c4_mxData = NULL;
  *c4_mxData = NULL;
  *c4_isValueTooBig = 0U;
  switch (c4_ssIdNumber) {
   case 101U:
    c4_d = *chartInstance->c4_AI_SPEED;
    sf_mex_assign(c4_mxData, sf_mex_create("mxData", &c4_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 269U:
    c4_d1 = *chartInstance->c4_AO_L_SPEED;
    sf_mex_assign(c4_mxData, sf_mex_create("mxData", &c4_d1, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 455U:
    sf_mex_assign(c4_mxData, sf_mex_create("mxData", chartInstance->c4_MEM_SPEED,
      0, 0U, 1U, 0U, 1, 300), false);
    break;
  }
}

static void init_dsm_address_info(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc4_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c4_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 1))[0U];
  chartInstance->c4_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c4_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c4_AI_SPEED = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c4_AO_L_SPEED = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
  get_CPARA_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c4_CPARA);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c4_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(590290589U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(1626058188U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(2068290829U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(966006757U);
}

mxArray *sf_c4_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c4_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_LMEM_MON_TEST_SPEED");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c4_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c4_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiDm4GBgYAPRQMzEAAGsUD4jEg0RZ4HzFYC4pLIgFSReXJTsmQKk8xJzwfzE0gr"
    "PvLR8sPkWDAjz2bCYz4hkPidUHAI+2FOk/0KBA0i/A5J+Fiz6uZD0C0D5jv7xPvHBAa6uLhBxPg"
    "YETb5/OBwo0l9QQ5R/ONH8A+L7uvoie4dK/lGgzD9Q+wMI+EcazT8gfmZxfGJySWZZanyySbyrc"
    "2h8UmJxak5mXmp88ODxnwAkvjwI+E8MzX9iKP5z9IREXLyTj/cg8dcE4vwlgeYvCRR/QTzl6+8X"
    "H+IaHEIdfylRJb4I5S9+NH/xQ/yFElGDwj9ExpMgmn8EIf5BjSCqlhtqlPnLIYYofwmh+QvEL0n"
    "NLcgvSsxxzi/NK0ktis80RPIXI/56kBGtHmRGKm9TSxjyixmSS5DLNQMC7mNCcR8TQ2oZheGaUO"
    "NAaX0LAOSwWyI="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c4_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sD0Uxw1Tz43qY4mBAi8RcxF";
}

static void sf_opaque_initialize_c4_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c4_ECU_baseline_S((SFc4_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c4_ECU_baseline_S((SFc4_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c4_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c4_ECU_baseline_S((SFc4_ECU_baseline_SInstanceStruct*) chartInstanceVar);
}

static void sf_opaque_disable_c4_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c4_ECU_baseline_S((SFc4_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c4_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c4_ECU_baseline_S((SFc4_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c4_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c4_ECU_baseline_S((SFc4_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c4_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c4_ECU_baseline_S((SFc4_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c4_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc4_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c4_ECU_baseline_S
      ((SFc4_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c4_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c4_ECU_baseline_S((SFc4_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c4_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c4_ECU_baseline_S((SFc4_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc4_ECU_baseline_S((SFc4_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c4_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c4_ECU_baseline_S((SFc4_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc4_ECU_baseline_S((SFc4_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c4_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [41] = {
    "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",
    ""
  };

  static char newstr [2981] = "";
  newstr[0] = '\0';
  for (i = 0; i < 41; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c4_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c4_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(1235526255U));
  ssSetChecksum1(S,(2811744616U));
  ssSetChecksum2(S,(2680229504U));
  ssSetChecksum3(S,(2949765536U));
}

static void mdlRTW_c4_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c4_ECU_baseline_S(SimStruct *S)
{
  SFc4_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc4_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc4_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc4_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c4_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c4_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c4_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c4_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c4_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c4_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c4_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c4_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c4_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c4_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c4_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths = mdlSetWorkWidths_c4_ECU_baseline_S;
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
    chartInstance->c4_JITStateAnimation,
    chartInstance->c4_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c4_ECU_baseline_S(chartInstance);
}

void c4_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c4_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c4_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c4_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c4_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

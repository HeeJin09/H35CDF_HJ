/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c98_ECU_baseline_S.h"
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
#define c98_IN_FUEL_MODE_W_PID_FOR_VVT_INIT1 (1U)
#define c98_IN_FUEL_MODE_W_PID_FOR_VVT_INIT2 (2U)
#define c98_IN_FUEL_MODE_W_PID_FOR_VVT_INIT3 (3U)
#define c98_IN_LO_TEMP_FOR_VVT_INIT    (4U)
#define CALL_EVENT                     (-1)
#define c98_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c98_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c98_ECU_baseline_S(SFc98_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c98_ECU_baseline_S
  (SFc98_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c98_ECU_baseline_S(SFc98_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c98_ECU_baseline_S(SFc98_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c98_ECU_baseline_S
  (SFc98_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c98_ECU_baseline_S
  (SFc98_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c98_ECU_baseline_S(SFc98_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c98_ECU_baseline_S(SFc98_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c98_set_sim_state_side_effects_c98_ECU_baseline_S
  (SFc98_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c98_ECU_baseline_S(SFc98_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c98_ECU_baseline_S(SFc98_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c98_update_jit_animation_c98_ECU_baseline_S
  (SFc98_ECU_baseline_SInstanceStruct *chartInstance);
static void c98_do_animation_call_c98_ECU_baseline_S
  (SFc98_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c98_ECU_baseline_S
  (SFc98_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c98_ECU_baseline_S(SFc98_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c98_st);
static void initSimStructsc98_ECU_baseline_S(SFc98_ECU_baseline_SInstanceStruct *
  chartInstance);
static real_T c98_emlrt_marshallIn(SFc98_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c98_b_CHANGEOVER_MODE, const char_T
  *c98_identifier);
static real_T c98_b_emlrt_marshallIn(SFc98_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c98_u, const emlrtMsgIdentifier *c98_parentId);
static uint8_T c98_c_emlrt_marshallIn(SFc98_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c98_b_is_active_c98_ECU_baseline_S, const
  char_T *c98_identifier);
static uint8_T c98_d_emlrt_marshallIn(SFc98_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c98_u, const emlrtMsgIdentifier *c98_parentId);
static uint32_T c98_e_emlrt_marshallIn(SFc98_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c98_b_is_TAG_FOR_VVT_BLK, const char_T
  *c98_identifier);
static uint32_T c98_f_emlrt_marshallIn(SFc98_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c98_u, const emlrtMsgIdentifier *c98_parentId);
static const mxArray *c98_g_emlrt_marshallIn(SFc98_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c98_b_setSimStateSideEffectsInfo, const char_T
  *c98_identifier);
static const mxArray *c98_h_emlrt_marshallIn(SFc98_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c98_u, const emlrtMsgIdentifier *c98_parentId);
static void c98_slStringInitializeDynamicBuffers
  (SFc98_ECU_baseline_SInstanceStruct *chartInstance);
static void c98_init_sf_message_store_memory(SFc98_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c98_chart_data_browse_helper(SFc98_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c98_ssIdNumber, const mxArray **c98_mxData, uint8_T
  *c98_isValueTooBig);
static void init_dsm_address_info(SFc98_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc98_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c98_ECU_baseline_S(SFc98_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c98_doSetSimStateSideEffects = 0U;
  chartInstance->c98_setSimStateSideEffectsInfo = NULL;
  chartInstance->c98_is_active_TAG_FOR_VVT_BLK = 0U;
  chartInstance->c98_is_TAG_FOR_VVT_BLK = c98_IN_NO_ACTIVE_CHILD;
  chartInstance->c98_is_active_c98_ECU_baseline_S = 0U;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    *chartInstance->c98_FUEL_MODE_W_PID = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 2) == 0) {
    *chartInstance->c98_LO_TEMP_ENG = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 3) == 0) {
    *chartInstance->c98_CHANGEOVER_MODE = 0.0;
  }

  covrtSigUpdateFcn(chartInstance->c98_covrtInstance, 658U,
                    *chartInstance->c98_FUEL_MODE_W_PID);
  covrtSigUpdateFcn(chartInstance->c98_covrtInstance, 659U,
                    *chartInstance->c98_LO_TEMP_ENG);
  covrtSigUpdateFcn(chartInstance->c98_covrtInstance, 660U,
                    *chartInstance->c98_CHANGEOVER_MODE);
}

static void initialize_params_c98_ECU_baseline_S
  (SFc98_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c98_ECU_baseline_S(SFc98_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c98_ECU_baseline_S(SFc98_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c98_ECU_baseline_S
  (SFc98_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c98_b_postfixPredicateTree[1] = { 0 };

  static const int32_T c98_postfixPredicateTree[1] = { 0 };

  static const int32_T c98_relationalopEps[1] = { 0 };

  static const int32_T c98_relationalopType[1] = { 0 };

  static const int32_T c98_relopTxtEndIdx[1] = { 40 };

  static const int32_T c98_relopTxtStartIdx[1] = { 1 };

  static const uint32_T c98_b_transitionTxtEndIdx[1] = { 12U };

  static const uint32_T c98_b_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c98_transitionTxtEndIdx[1] = { 40U };

  static const uint32_T c98_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c98_b_decisionTxtEndIdx = 0U;
  static const uint32_T c98_b_decisionTxtStartIdx = 0U;
  static const uint32_T c98_c_decisionTxtEndIdx = 0U;
  static const uint32_T c98_c_decisionTxtStartIdx = 0U;
  static const uint32_T c98_d_decisionTxtEndIdx = 0U;
  static const uint32_T c98_d_decisionTxtStartIdx = 0U;
  static const uint32_T c98_decisionTxtEndIdx = 0U;
  static const uint32_T c98_decisionTxtStartIdx = 0U;
  static const uint32_T c98_e_decisionTxtEndIdx = 0U;
  static const uint32_T c98_e_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c98_chart_data_browse_helper);
  chartInstance->c98_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c98_RuntimeVar,
    &chartInstance->c98_IsDebuggerActive,
    &chartInstance->c98_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c98_mlFcnLineNumber, &chartInstance->c98_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c98_covrtInstance, 5U, 1U, 13U,
    1959U);
  covrtChartInitFcn(chartInstance->c98_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c98_covrtInstance, 0U, 4U, true, false, false,
                    0U, &c98_decisionTxtStartIdx, &c98_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c98_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c98_b_decisionTxtStartIdx,
                    &c98_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c98_covrtInstance, 2U, 0U, false, false,
                    false, 0U, &c98_c_decisionTxtStartIdx,
                    &c98_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c98_covrtInstance, 3U, 0U, false, false,
                    false, 0U, &c98_d_decisionTxtStartIdx,
                    &c98_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c98_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c98_e_decisionTxtStartIdx,
                    &c98_e_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c98_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c98_covrtInstance, 3U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c98_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c98_covrtInstance, 6U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c98_covrtInstance, 2U, 1,
                    c98_transitionTxtStartIdx, c98_transitionTxtEndIdx, 1U,
                    c98_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c98_covrtInstance, 2U, 1,
    c98_relopTxtStartIdx, c98_relopTxtEndIdx, c98_relationalopEps,
    c98_relationalopType);
  covrtTransInitFcn(chartInstance->c98_covrtInstance, 5U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c98_covrtInstance, 4U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c98_covrtInstance, 7U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c98_covrtInstance, 8U, 1,
                    c98_b_transitionTxtStartIdx, c98_b_transitionTxtEndIdx, 1U,
                    c98_b_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c98_covrtInstance, 9U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c98_covrtInstance, 11U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c98_covrtInstance, 12U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c98_covrtInstance, 10U, 0, NULL, NULL, 0U,
                    NULL);
}

static void mdl_cleanup_runtime_resources_c98_ECU_baseline_S
  (SFc98_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c98_RuntimeVar);
  sf_mex_destroy(&chartInstance->c98_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c98_covrtInstance);
}

static void enable_c98_ECU_baseline_S(SFc98_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c98_ECU_baseline_S(SFc98_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c98_set_sim_state_side_effects_c98_ECU_baseline_S
  (SFc98_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c98_doSetSimStateSideEffects != 0) {
    chartInstance->c98_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c98_ECU_baseline_S(SFc98_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c98_b_out;
  boolean_T c98_out;
  c98_set_sim_state_side_effects_c98_ECU_baseline_S(chartInstance);
  chartInstance->c98_JITTransitionAnimation[0] = 0U;
  chartInstance->c98_JITTransitionAnimation[1] = 0U;
  chartInstance->c98_JITTransitionAnimation[2] = 0U;
  chartInstance->c98_JITTransitionAnimation[3] = 0U;
  chartInstance->c98_JITTransitionAnimation[4] = 0U;
  chartInstance->c98_JITTransitionAnimation[5] = 0U;
  chartInstance->c98_JITTransitionAnimation[6] = 0U;
  chartInstance->c98_JITTransitionAnimation[7] = 0U;
  chartInstance->c98_JITTransitionAnimation[8] = 0U;
  chartInstance->c98_JITTransitionAnimation[9] = 0U;
  chartInstance->c98_JITTransitionAnimation[10] = 0U;
  chartInstance->c98_JITTransitionAnimation[11] = 0U;
  chartInstance->c98_JITTransitionAnimation[12] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c98_sfEvent = c98_event_Timer;
  if (chartInstance->c98_is_active_c98_ECU_baseline_S == 0U) {
    chartInstance->c98_is_active_c98_ECU_baseline_S = 1U;
    chartInstance->c98_is_active_TAG_FOR_VVT_BLK = 1U;
    chartInstance->c98_JITTransitionAnimation[0U] = 1U;
    chartInstance->c98_is_TAG_FOR_VVT_BLK = c98_IN_LO_TEMP_FOR_VVT_INIT;
    *chartInstance->c98_LO_TEMP_ENG =
      sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
      2287U, 39, 3, 67U, (int32_T)AI_LO_TEMP_ENG, 0, 119)];
    covrtSigUpdateFcn(chartInstance->c98_covrtInstance, 659U,
                      *chartInstance->c98_LO_TEMP_ENG);
  } else {
    switch (chartInstance->c98_is_TAG_FOR_VVT_BLK) {
     case c98_IN_FUEL_MODE_W_PID_FOR_VVT_INIT1:
      covrtDecUpdateFcn(chartInstance->c98_covrtInstance, 4U, 0, 0,
                        c98_IN_FUEL_MODE_W_PID_FOR_VVT_INIT1);
      chartInstance->c98_JITTransitionAnimation[6U] = 1U;
      chartInstance->c98_JITTransitionAnimation[3U] = 1U;
      chartInstance->c98_is_TAG_FOR_VVT_BLK = c98_IN_NO_ACTIVE_CHILD;
      chartInstance->c98_is_TAG_FOR_VVT_BLK = c98_IN_LO_TEMP_FOR_VVT_INIT;
      *chartInstance->c98_LO_TEMP_ENG =
        sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
        2287U, 39, 3, 67U, (int32_T)AI_LO_TEMP_ENG, 0, 119)];
      covrtSigUpdateFcn(chartInstance->c98_covrtInstance, 659U,
                        *chartInstance->c98_LO_TEMP_ENG);
      break;

     case c98_IN_FUEL_MODE_W_PID_FOR_VVT_INIT2:
      covrtDecUpdateFcn(chartInstance->c98_covrtInstance, 4U, 0, 0,
                        c98_IN_FUEL_MODE_W_PID_FOR_VVT_INIT2);
      chartInstance->c98_JITTransitionAnimation[12U] = 1U;
      chartInstance->c98_JITTransitionAnimation[9U] = 1U;
      chartInstance->c98_JITTransitionAnimation[5U] = 1U;
      chartInstance->c98_JITTransitionAnimation[3U] = 1U;
      chartInstance->c98_is_TAG_FOR_VVT_BLK = c98_IN_NO_ACTIVE_CHILD;
      chartInstance->c98_is_TAG_FOR_VVT_BLK = c98_IN_LO_TEMP_FOR_VVT_INIT;
      *chartInstance->c98_LO_TEMP_ENG =
        sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
        2287U, 39, 3, 67U, (int32_T)AI_LO_TEMP_ENG, 0, 119)];
      covrtSigUpdateFcn(chartInstance->c98_covrtInstance, 659U,
                        *chartInstance->c98_LO_TEMP_ENG);
      break;

     case c98_IN_FUEL_MODE_W_PID_FOR_VVT_INIT3:
      covrtDecUpdateFcn(chartInstance->c98_covrtInstance, 4U, 0, 0,
                        c98_IN_FUEL_MODE_W_PID_FOR_VVT_INIT3);
      chartInstance->c98_JITTransitionAnimation[7U] = 1U;
      chartInstance->c98_JITTransitionAnimation[5U] = 1U;
      chartInstance->c98_JITTransitionAnimation[3U] = 1U;
      chartInstance->c98_is_TAG_FOR_VVT_BLK = c98_IN_NO_ACTIVE_CHILD;
      chartInstance->c98_is_TAG_FOR_VVT_BLK = c98_IN_LO_TEMP_FOR_VVT_INIT;
      *chartInstance->c98_LO_TEMP_ENG =
        sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
        2287U, 39, 3, 67U, (int32_T)AI_LO_TEMP_ENG, 0, 119)];
      covrtSigUpdateFcn(chartInstance->c98_covrtInstance, 659U,
                        *chartInstance->c98_LO_TEMP_ENG);
      break;

     case c98_IN_LO_TEMP_FOR_VVT_INIT:
      covrtDecUpdateFcn(chartInstance->c98_covrtInstance, 4U, 0, 0,
                        c98_IN_LO_TEMP_FOR_VVT_INIT);
      chartInstance->c98_JITTransitionAnimation[1U] = 1U;
      c98_out = covrtTransitionDecUpdateFcn(chartInstance->c98_covrtInstance, 5U,
        2U, 0U, covrtCondUpdateFcn(chartInstance->c98_covrtInstance, 5U, 2U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c98_covrtInstance,
        5U, 2U, 0U, (real_T)
        sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_PID_1, 1.0, 0,
        0U, (int32_T)
        sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_PID_1) != 0U)
        != 0U);
      if (c98_out) {
        chartInstance->c98_JITTransitionAnimation[2U] = 1U;
        chartInstance->c98_is_TAG_FOR_VVT_BLK = c98_IN_NO_ACTIVE_CHILD;
        chartInstance->c98_is_TAG_FOR_VVT_BLK =
          c98_IN_FUEL_MODE_W_PID_FOR_VVT_INIT1;
        *chartInstance->c98_FUEL_MODE_W_PID = 1.0;
        covrtSigUpdateFcn(chartInstance->c98_covrtInstance, 658U,
                          *chartInstance->c98_FUEL_MODE_W_PID);
        *chartInstance->c98_CHANGEOVER_MODE = 1.0;
        covrtSigUpdateFcn(chartInstance->c98_covrtInstance, 660U,
                          *chartInstance->c98_CHANGEOVER_MODE);
      } else {
        chartInstance->c98_JITTransitionAnimation[4U] = 1U;
        c98_b_out = covrtTransitionDecUpdateFcn(chartInstance->c98_covrtInstance,
          5U, 8U, 0U, covrtCondUpdateFcn(chartInstance->c98_covrtInstance, 5U,
          8U, 0, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U) != 0U);
        if (c98_b_out) {
          chartInstance->c98_JITTransitionAnimation[8U] = 1U;
          chartInstance->c98_is_TAG_FOR_VVT_BLK = c98_IN_NO_ACTIVE_CHILD;
          chartInstance->c98_is_TAG_FOR_VVT_BLK =
            c98_IN_FUEL_MODE_W_PID_FOR_VVT_INIT3;
          *chartInstance->c98_FUEL_MODE_W_PID = 1.0;
          covrtSigUpdateFcn(chartInstance->c98_covrtInstance, 658U,
                            *chartInstance->c98_FUEL_MODE_W_PID);
          *chartInstance->c98_CHANGEOVER_MODE = 0.0;
          covrtSigUpdateFcn(chartInstance->c98_covrtInstance, 660U,
                            *chartInstance->c98_CHANGEOVER_MODE);
        } else {
          chartInstance->c98_JITTransitionAnimation[11U] = 1U;
          chartInstance->c98_JITTransitionAnimation[10U] = 1U;
          chartInstance->c98_is_TAG_FOR_VVT_BLK = c98_IN_NO_ACTIVE_CHILD;
          chartInstance->c98_is_TAG_FOR_VVT_BLK =
            c98_IN_FUEL_MODE_W_PID_FOR_VVT_INIT2;
          *chartInstance->c98_FUEL_MODE_W_PID = 0.0;
          covrtSigUpdateFcn(chartInstance->c98_covrtInstance, 658U,
                            *chartInstance->c98_FUEL_MODE_W_PID);
          *chartInstance->c98_CHANGEOVER_MODE = 0.0;
          covrtSigUpdateFcn(chartInstance->c98_covrtInstance, 660U,
                            *chartInstance->c98_CHANGEOVER_MODE);
        }
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c98_covrtInstance, 4U, 0, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c98_is_TAG_FOR_VVT_BLK = c98_IN_NO_ACTIVE_CHILD;
      break;
    }
  }

  c98_update_jit_animation_c98_ECU_baseline_S(chartInstance);
  c98_do_animation_call_c98_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c98_ECU_baseline_S(SFc98_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c98_update_jit_animation_c98_ECU_baseline_S
  (SFc98_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c98_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c98_is_TAG_FOR_VVT_BLK == c98_IN_LO_TEMP_FOR_VVT_INIT);
  chartInstance->c98_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c98_is_active_TAG_FOR_VVT_BLK == 1U);
  chartInstance->c98_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c98_is_TAG_FOR_VVT_BLK ==
     c98_IN_FUEL_MODE_W_PID_FOR_VVT_INIT1);
  chartInstance->c98_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c98_is_TAG_FOR_VVT_BLK ==
     c98_IN_FUEL_MODE_W_PID_FOR_VVT_INIT3);
  chartInstance->c98_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c98_is_TAG_FOR_VVT_BLK ==
     c98_IN_FUEL_MODE_W_PID_FOR_VVT_INIT2);
}

static void c98_do_animation_call_c98_ECU_baseline_S
  (SFc98_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c98_ECU_baseline_S
  (SFc98_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c98_b_y = NULL;
  const mxArray *c98_c_y = NULL;
  const mxArray *c98_d_y = NULL;
  const mxArray *c98_e_y = NULL;
  const mxArray *c98_f_y = NULL;
  const mxArray *c98_g_y = NULL;
  const mxArray *c98_st;
  const mxArray *c98_y = NULL;
  c98_st = NULL;
  c98_st = NULL;
  c98_y = NULL;
  sf_mex_assign(&c98_y, sf_mex_createcellmatrix(6, 1), false);
  c98_b_y = NULL;
  sf_mex_assign(&c98_b_y, sf_mex_create("y", chartInstance->c98_CHANGEOVER_MODE,
    0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c98_y, 0, c98_b_y);
  c98_c_y = NULL;
  sf_mex_assign(&c98_c_y, sf_mex_create("y", chartInstance->c98_FUEL_MODE_W_PID,
    0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c98_y, 1, c98_c_y);
  c98_d_y = NULL;
  sf_mex_assign(&c98_d_y, sf_mex_create("y", chartInstance->c98_LO_TEMP_ENG, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c98_y, 2, c98_d_y);
  c98_e_y = NULL;
  sf_mex_assign(&c98_e_y, sf_mex_create("y",
    &chartInstance->c98_is_active_c98_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c98_y, 3, c98_e_y);
  c98_f_y = NULL;
  sf_mex_assign(&c98_f_y, sf_mex_create("y",
    &chartInstance->c98_is_active_TAG_FOR_VVT_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c98_y, 4, c98_f_y);
  c98_g_y = NULL;
  sf_mex_assign(&c98_g_y, sf_mex_create("y",
    &chartInstance->c98_is_TAG_FOR_VVT_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c98_y, 5, c98_g_y);
  sf_mex_assign(&c98_st, c98_y, false);
  return c98_st;
}

static void set_sim_state_c98_ECU_baseline_S(SFc98_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c98_st)
{
  const mxArray *c98_u;
  c98_u = sf_mex_dup(c98_st);
  *chartInstance->c98_CHANGEOVER_MODE = c98_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c98_u, 0)), "CHANGEOVER_MODE");
  *chartInstance->c98_FUEL_MODE_W_PID = c98_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c98_u, 1)), "FUEL_MODE_W_PID");
  *chartInstance->c98_LO_TEMP_ENG = c98_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c98_u, 2)), "LO_TEMP_ENG");
  chartInstance->c98_is_active_c98_ECU_baseline_S = c98_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c98_u, 3)),
     "is_active_c98_ECU_baseline_S");
  chartInstance->c98_is_active_TAG_FOR_VVT_BLK = c98_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c98_u, 4)),
     "is_active_TAG_FOR_VVT_BLK");
  chartInstance->c98_is_TAG_FOR_VVT_BLK = c98_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c98_u, 5)), "is_TAG_FOR_VVT_BLK");
  sf_mex_assign(&chartInstance->c98_setSimStateSideEffectsInfo,
                c98_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c98_u, 6)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c98_u);
  chartInstance->c98_doSetSimStateSideEffects = 1U;
  c98_update_jit_animation_c98_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c98_st);
}

static void initSimStructsc98_ECU_baseline_S(SFc98_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c98_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c98_nameCaptureInfo = NULL;
  c98_nameCaptureInfo = NULL;
  sf_mex_assign(&c98_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c98_nameCaptureInfo;
}

static real_T c98_emlrt_marshallIn(SFc98_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c98_b_CHANGEOVER_MODE, const char_T
  *c98_identifier)
{
  emlrtMsgIdentifier c98_thisId;
  real_T c98_y;
  c98_thisId.fIdentifier = (const char_T *)c98_identifier;
  c98_thisId.fParent = NULL;
  c98_thisId.bParentIsCell = false;
  c98_y = c98_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c98_b_CHANGEOVER_MODE),
    &c98_thisId);
  sf_mex_destroy(&c98_b_CHANGEOVER_MODE);
  return c98_y;
}

static real_T c98_b_emlrt_marshallIn(SFc98_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c98_u, const emlrtMsgIdentifier *c98_parentId)
{
  real_T c98_d;
  real_T c98_y;
  (void)chartInstance;
  sf_mex_import(c98_parentId, sf_mex_dup(c98_u), &c98_d, 1, 0, 0U, 0, 0U, 0);
  c98_y = c98_d;
  sf_mex_destroy(&c98_u);
  return c98_y;
}

static uint8_T c98_c_emlrt_marshallIn(SFc98_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c98_b_is_active_c98_ECU_baseline_S, const
  char_T *c98_identifier)
{
  emlrtMsgIdentifier c98_thisId;
  uint8_T c98_y;
  c98_thisId.fIdentifier = (const char_T *)c98_identifier;
  c98_thisId.fParent = NULL;
  c98_thisId.bParentIsCell = false;
  c98_y = c98_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c98_b_is_active_c98_ECU_baseline_S), &c98_thisId);
  sf_mex_destroy(&c98_b_is_active_c98_ECU_baseline_S);
  return c98_y;
}

static uint8_T c98_d_emlrt_marshallIn(SFc98_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c98_u, const emlrtMsgIdentifier *c98_parentId)
{
  uint8_T c98_b_u;
  uint8_T c98_y;
  (void)chartInstance;
  sf_mex_import(c98_parentId, sf_mex_dup(c98_u), &c98_b_u, 1, 3, 0U, 0, 0U, 0);
  c98_y = c98_b_u;
  sf_mex_destroy(&c98_u);
  return c98_y;
}

static uint32_T c98_e_emlrt_marshallIn(SFc98_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c98_b_is_TAG_FOR_VVT_BLK, const char_T
  *c98_identifier)
{
  emlrtMsgIdentifier c98_thisId;
  uint32_T c98_y;
  c98_thisId.fIdentifier = (const char_T *)c98_identifier;
  c98_thisId.fParent = NULL;
  c98_thisId.bParentIsCell = false;
  c98_y = c98_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c98_b_is_TAG_FOR_VVT_BLK), &c98_thisId);
  sf_mex_destroy(&c98_b_is_TAG_FOR_VVT_BLK);
  return c98_y;
}

static uint32_T c98_f_emlrt_marshallIn(SFc98_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c98_u, const emlrtMsgIdentifier *c98_parentId)
{
  uint32_T c98_b_u;
  uint32_T c98_y;
  (void)chartInstance;
  sf_mex_import(c98_parentId, sf_mex_dup(c98_u), &c98_b_u, 1, 7, 0U, 0, 0U, 0);
  c98_y = c98_b_u;
  sf_mex_destroy(&c98_u);
  return c98_y;
}

static const mxArray *c98_g_emlrt_marshallIn(SFc98_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c98_b_setSimStateSideEffectsInfo, const char_T
  *c98_identifier)
{
  emlrtMsgIdentifier c98_thisId;
  const mxArray *c98_y = NULL;
  c98_y = NULL;
  c98_thisId.fIdentifier = (const char_T *)c98_identifier;
  c98_thisId.fParent = NULL;
  c98_thisId.bParentIsCell = false;
  sf_mex_assign(&c98_y, c98_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c98_b_setSimStateSideEffectsInfo), &c98_thisId), true);
  sf_mex_destroy(&c98_b_setSimStateSideEffectsInfo);
  return c98_y;
}

static const mxArray *c98_h_emlrt_marshallIn(SFc98_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c98_u, const emlrtMsgIdentifier *c98_parentId)
{
  const mxArray *c98_y = NULL;
  (void)chartInstance;
  (void)c98_parentId;
  c98_y = NULL;
  sf_mex_assign(&c98_y, sf_mex_duplicatearraysafe(&c98_u), true);
  sf_mex_destroy(&c98_u);
  return c98_y;
}

static void c98_slStringInitializeDynamicBuffers
  (SFc98_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c98_init_sf_message_store_memory(SFc98_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c98_chart_data_browse_helper(SFc98_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c98_ssIdNumber, const mxArray **c98_mxData, uint8_T
  *c98_isValueTooBig)
{
  real_T c98_d;
  real_T c98_d1;
  real_T c98_d2;
  *c98_mxData = NULL;
  *c98_mxData = NULL;
  *c98_isValueTooBig = 0U;
  switch (c98_ssIdNumber) {
   case 2283U:
    c98_d = *chartInstance->c98_FUEL_MODE_W_PID;
    sf_mex_assign(c98_mxData, sf_mex_create("mxData", &c98_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 2343U:
    c98_d1 = *chartInstance->c98_LO_TEMP_ENG;
    sf_mex_assign(c98_mxData, sf_mex_create("mxData", &c98_d1, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 2347U:
    c98_d2 = *chartInstance->c98_CHANGEOVER_MODE;
    sf_mex_assign(c98_mxData, sf_mex_create("mxData", &c98_d2, 0, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void init_dsm_address_info(SFc98_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc98_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c98_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 0))[0U];
  chartInstance->c98_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c98_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c98_FUEL_MODE_W_PID = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c98_LO_TEMP_ENG = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 2);
  chartInstance->c98_CHANGEOVER_MODE = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 3);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c98_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(1770038453U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(3757657281U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(2771137433U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(3224937490U);
}

mxArray *sf_c98_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c98_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_MODE");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c98_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c98_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiBOYGVgYAPSHEDMxAABrFA+IwNEjhEuzgIXVwDiksqCVJB4cVGyZwqQzkvMBfM"
    "TSys889LyweZbMCDMZ8NiPiOS+ZxQcQj4YE+R/rBFDiD9Dkj6WbDo50fSLwDlO3s4+rm7+oe5Bs"
    "X7+ru4gv0BC68B88+1hWT7xy3U1Qfsk/jw+ABPl8HhHz/i4ocbzT8gvo9/fIirb0C8q5873B+U+"
    "0fBgTL9EPsDCPhHBs0/IH5mcXxicklmWWp8sqVFvKtzaHxSYnFqTmZeanzwoPGfGCS+CPlPEs1/"
    "kij+C3F0j3fzD4oPCwuJd/LxRvIX5f5Toor/PAj4TwjNf0IQ/2H1GMxfAAhsRBo="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c98_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "ssHkXpmL88kHrvFgNAR4hsC";
}

static void sf_opaque_initialize_c98_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c98_ECU_baseline_S((SFc98_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c98_ECU_baseline_S((SFc98_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c98_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c98_ECU_baseline_S((SFc98_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c98_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c98_ECU_baseline_S((SFc98_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c98_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c98_ECU_baseline_S((SFc98_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c98_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c98_ECU_baseline_S((SFc98_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c98_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c98_ECU_baseline_S((SFc98_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c98_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc98_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c98_ECU_baseline_S
      ((SFc98_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c98_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c98_ECU_baseline_S((SFc98_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c98_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c98_ECU_baseline_S((SFc98_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc98_ECU_baseline_S((SFc98_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c98_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c98_ECU_baseline_S((SFc98_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc98_ECU_baseline_S((SFc98_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c98_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [35] = {
    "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",
    ""
  };

  static char newstr [2549] = "";
  newstr[0] = '\0';
  for (i = 0; i < 35; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c98_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c98_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(3207344738U));
  ssSetChecksum1(S,(4165660384U));
  ssSetChecksum2(S,(1952950172U));
  ssSetChecksum3(S,(568213746U));
}

static void mdlRTW_c98_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c98_ECU_baseline_S(SimStruct *S)
{
  SFc98_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc98_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc98_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc98_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c98_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c98_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c98_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c98_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c98_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c98_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c98_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c98_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c98_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c98_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c98_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c98_ECU_baseline_S;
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
    chartInstance->c98_JITStateAnimation,
    chartInstance->c98_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c98_ECU_baseline_S(chartInstance);
}

void c98_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c98_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c98_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c98_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c98_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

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
    1960U);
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

  static char newstr [2533] = "";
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

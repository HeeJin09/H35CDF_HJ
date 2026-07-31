/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c56_ECU_baseline_S.h"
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
#define c56_IN_RUN                     (1U)
#define c56_IN_LAMP_CONTROL            (1U)
#define c56_IN_ADDITIONAL_AL           (1U)
#define c56_IN_FIRST_AL                (2U)
#define c56_IN_INIT_STATE              (3U)
#define c56_IN_SAVE_NO_OF_AL           (1U)
#define c56_const_LOOPCNT              ((uint16_T)10U)
#define c56_const_DELAY                ((uint16_T)20U)
#define CALL_EVENT                     (-1)
#define c56_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c56_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c56_ECU_baseline_S(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c56_ECU_baseline_S
  (SFc56_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c56_ECU_baseline_S(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c56_ECU_baseline_S(SFc56_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c56_ECU_baseline_S
  (SFc56_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c56_ECU_baseline_S
  (SFc56_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c56_ECU_baseline_S(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c56_ECU_baseline_S(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c56_set_sim_state_side_effects_c56_ECU_baseline_S
  (SFc56_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c56_ECU_baseline_S(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c56_ECU_baseline_S(SFc56_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c56_update_jit_animation_c56_ECU_baseline_S
  (SFc56_ECU_baseline_SInstanceStruct *chartInstance);
static void c56_do_animation_call_c56_ECU_baseline_S
  (SFc56_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c56_ECU_baseline_S
  (SFc56_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c56_ECU_baseline_S(SFc56_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c56_st);
static void initSimStructsc56_ECU_baseline_S(SFc56_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c56_enter_internal_RUN(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance);
static boolean_T c56_emlrt_marshallIn(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c56_b_bAlFlag, const char_T *c56_identifier);
static boolean_T c56_b_emlrt_marshallIn(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c56_u, const emlrtMsgIdentifier *c56_parentId);
static uint16_T c56_c_emlrt_marshallIn(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c56_b_uiCnt, const char_T *c56_identifier);
static uint16_T c56_d_emlrt_marshallIn(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c56_u, const emlrtMsgIdentifier *c56_parentId);
static uint32_T c56_e_emlrt_marshallIn(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c56_b_uiNoOfAl, const char_T *c56_identifier);
static uint32_T c56_f_emlrt_marshallIn(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c56_u, const emlrtMsgIdentifier *c56_parentId);
static uint8_T c56_g_emlrt_marshallIn(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c56_b_is_active_c56_ECU_baseline_S, const
  char_T *c56_identifier);
static uint8_T c56_h_emlrt_marshallIn(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c56_u, const emlrtMsgIdentifier *c56_parentId);
static const mxArray *c56_i_emlrt_marshallIn(SFc56_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c56_b_setSimStateSideEffectsInfo, const char_T
  *c56_identifier);
static const mxArray *c56_j_emlrt_marshallIn(SFc56_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c56_u, const emlrtMsgIdentifier *c56_parentId);
static void c56_slStringInitializeDynamicBuffers
  (SFc56_ECU_baseline_SInstanceStruct *chartInstance);
static void c56_init_sf_message_store_memory(SFc56_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c56_chart_data_browse_helper(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c56_ssIdNumber, const mxArray **c56_mxData, uint8_T
  *c56_isValueTooBig);
static uint8_T c56__u8_u16_(SFc56_ECU_baseline_SInstanceStruct *chartInstance,
  uint16_T c56_b, int32_T c56_EMLOvCount_src_loc, uint32_T c56_ssid_src_loc,
  int32_T c56_offset_src_loc, int32_T c56_length_src_loc);
static int32_T c56__s32_add__(SFc56_ECU_baseline_SInstanceStruct *chartInstance,
  int32_T c56_b, int32_T c56_c, int32_T c56_EMLOvCount_src_loc, uint32_T
  c56_ssid_src_loc, int32_T c56_offset_src_loc, int32_T c56_length_src_loc);
static void init_dsm_address_info(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c56_ECU_baseline_S(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c56_doSetSimStateSideEffects = 0U;
  chartInstance->c56_setSimStateSideEffectsInfo = NULL;
  chartInstance->c56_is_active_REFLICKERING_LAMP_GRU = 0U;
  chartInstance->c56_is_active_AL_LAMP_CONTROL = 0U;
  chartInstance->c56_is_AL_LAMP_CONTROL = c56_IN_NO_ACTIVE_CHILD;
  chartInstance->c56_is_LAMP_CONTROL = c56_IN_NO_ACTIVE_CHILD;
  chartInstance->c56_temporalCounter_i2 = 0U;
  chartInstance->c56_is_active_CHECK_AL = 0U;
  chartInstance->c56_is_CHECK_AL = c56_IN_NO_ACTIVE_CHILD;
  chartInstance->c56_temporalCounter_i1 = 0U;
  chartInstance->c56_is_active_SAVE_STATE = 0U;
  chartInstance->c56_is_SAVE_STATE = c56_IN_NO_ACTIVE_CHILD;
  chartInstance->c56_temporalCounter_i3 = 0U;
  chartInstance->c56_is_active_c56_ECU_baseline_S = 0U;
  chartInstance->c56_bAlFlag = false;
  chartInstance->c56_uiNoOfAl = 0U;
  chartInstance->c56_uiCnt = 0U;
  chartInstance->c56_uiNoOfAl_prevState = 0U;
  chartInstance->c56_LOOPCNT = 10U;
  chartInstance->c56_DELAY = 20U;
  covrtSigUpdateFcn(chartInstance->c56_covrtInstance, 658U, (real_T)
                    chartInstance->c56_bAlFlag);
  covrtSigUpdateFcn(chartInstance->c56_covrtInstance, 660U, (real_T)
                    chartInstance->c56_uiNoOfAl);
  covrtSigUpdateFcn(chartInstance->c56_covrtInstance, 659U, (real_T)
                    chartInstance->c56_uiCnt);
  covrtSigUpdateFcn(chartInstance->c56_covrtInstance, 661U, (real_T)
                    chartInstance->c56_uiNoOfAl_prevState);
  covrtSigUpdateFcn(chartInstance->c56_covrtInstance, 665U, (real_T)
                    chartInstance->c56_LOOPCNT);
  covrtSigUpdateFcn(chartInstance->c56_covrtInstance, 664U, (real_T)
                    chartInstance->c56_DELAY);
}

static void initialize_params_c56_ECU_baseline_S
  (SFc56_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c56_ECU_baseline_S(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c56_ECU_baseline_S(SFc56_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c56_ECU_baseline_S
  (SFc56_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c56_e_postfixPredicateTree[4] = { 0, -1, 1, -3 };

  static const int32_T c56_g_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c56_h_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c56_i_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c56_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c56_d_relationalopEps[2] = { 0, -1 };

  static const int32_T c56_d_relationalopType[2] = { 0, 0 };

  static const int32_T c56_d_relopTxtEndIdx[2] = { 15, 33 };

  static const int32_T c56_d_relopTxtStartIdx[2] = { 3, 21 };

  static const int32_T c56_f_relationalopEps[2] = { 0, 0 };

  static const int32_T c56_f_relationalopType[2] = { 4, 4 };

  static const int32_T c56_f_relopTxtEndIdx[2] = { 30, 45 };

  static const int32_T c56_f_relopTxtStartIdx[2] = { 1, 35 };

  static const int32_T c56_b_postfixPredicateTree[1] = { 0 };

  static const int32_T c56_b_relationalopEps[1] = { 0 };

  static const int32_T c56_b_relationalopType[1] = { 4 };

  static const int32_T c56_b_relopTxtEndIdx[1] = { 13 };

  static const int32_T c56_b_relopTxtStartIdx[1] = { 1 };

  static const int32_T c56_c_postfixPredicateTree[1] = { 0 };

  static const int32_T c56_c_relationalopEps[1] = { 0 };

  static const int32_T c56_c_relationalopType[1] = { 0 };

  static const int32_T c56_c_relopTxtEndIdx[1] = { 14 };

  static const int32_T c56_c_relopTxtStartIdx[1] = { 2 };

  static const int32_T c56_d_postfixPredicateTree[1] = { 0 };

  static const int32_T c56_e_relationalopEps[1] = { 0 };

  static const int32_T c56_e_relationalopType[1] = { 0 };

  static const int32_T c56_e_relopTxtEndIdx[1] = { 13 };

  static const int32_T c56_e_relopTxtStartIdx[1] = { 1 };

  static const int32_T c56_f_postfixPredicateTree[1] = { 0 };

  static const int32_T c56_relationalopEps[1] = { 0 };

  static const int32_T c56_relationalopType[1] = { 2 };

  static const int32_T c56_relopTxtEndIdx[1] = { 16 };

  static const int32_T c56_relopTxtStartIdx[1] = { 1 };

  static const uint32_T c56_e_transitionTxtEndIdx[2] = { 15U, 33U };

  static const uint32_T c56_e_transitionTxtStartIdx[2] = { 3U, 21U };

  static const uint32_T c56_g_transitionTxtEndIdx[2] = { 30U, 45U };

  static const uint32_T c56_g_transitionTxtStartIdx[2] = { 1U, 35U };

  static const uint32_T c56_h_transitionTxtEndIdx[2] = { 17U, 18U };

  static const uint32_T c56_h_transitionTxtStartIdx[2] = { 12U, 0U };

  static const uint32_T c56_i_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c56_i_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c56_saturationTxtEndIdx[2] = { 40U, 75U };

  static const uint32_T c56_saturationTxtStartIdx[2] = { 39U, 74U };

  static const uint32_T c56_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c56_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c56_b_transitionTxtEndIdx[1] = { 16U };

  static const uint32_T c56_b_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c56_c_transitionTxtEndIdx[1] = { 13U };

  static const uint32_T c56_c_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c56_d_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c56_d_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c56_f_transitionTxtEndIdx[1] = { 13U };

  static const uint32_T c56_f_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c56_b_decisionTxtEndIdx = 0U;
  static const uint32_T c56_b_decisionTxtStartIdx = 0U;
  static const uint32_T c56_c_decisionTxtEndIdx = 0U;
  static const uint32_T c56_c_decisionTxtStartIdx = 0U;
  static const uint32_T c56_d_decisionTxtEndIdx = 0U;
  static const uint32_T c56_d_decisionTxtStartIdx = 0U;
  static const uint32_T c56_decisionTxtEndIdx = 0U;
  static const uint32_T c56_decisionTxtStartIdx = 0U;
  static const uint32_T c56_e_decisionTxtEndIdx = 0U;
  static const uint32_T c56_e_decisionTxtStartIdx = 0U;
  static const uint32_T c56_f_decisionTxtEndIdx = 0U;
  static const uint32_T c56_f_decisionTxtStartIdx = 0U;
  static const uint32_T c56_g_decisionTxtEndIdx = 0U;
  static const uint32_T c56_g_decisionTxtStartIdx = 0U;
  static const uint32_T c56_h_decisionTxtEndIdx = 0U;
  static const uint32_T c56_h_decisionTxtStartIdx = 0U;
  static const uint32_T c56_i_decisionTxtEndIdx = 0U;
  static const uint32_T c56_i_decisionTxtStartIdx = 0U;
  static const uint32_T c56_j_decisionTxtEndIdx = 0U;
  static const uint32_T c56_j_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c56_chart_data_browse_helper);
  chartInstance->c56_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c56_RuntimeVar,
    &chartInstance->c56_IsDebuggerActive,
    &chartInstance->c56_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c56_mlFcnLineNumber, &chartInstance->c56_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c56_covrtInstance, 10U, 1U,
    24U, 1964U);
  covrtChartInitFcn(chartInstance->c56_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c56_covrtInstance, 0U, 3U, false, false,
                    false, 0U, &c56_decisionTxtStartIdx, &c56_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c56_covrtInstance, 1U, 1U, false, false,
                    false, 0U, &c56_b_decisionTxtStartIdx,
                    &c56_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c56_covrtInstance, 2U, 3U, true, false, false,
                    0U, &c56_c_decisionTxtStartIdx, &c56_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c56_covrtInstance, 3U, 0U, false, false,
                    false, 0U, &c56_d_decisionTxtStartIdx,
                    &c56_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c56_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c56_e_decisionTxtStartIdx,
                    &c56_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c56_covrtInstance, 5U, 0U, false, false,
                    false, 0U, &c56_f_decisionTxtStartIdx,
                    &c56_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c56_covrtInstance, 6U, 1U, false, false,
                    false, 0U, &c56_g_decisionTxtStartIdx,
                    &c56_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c56_covrtInstance, 7U, 0U, false, false,
                    false, 0U, &c56_h_decisionTxtStartIdx,
                    &c56_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c56_covrtInstance, 8U, 1U, false, false,
                    false, 0U, &c56_i_decisionTxtStartIdx,
                    &c56_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c56_covrtInstance, 9U, 0U, false, false,
                    false, 0U, &c56_j_decisionTxtStartIdx,
                    &c56_j_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c56_covrtInstance, 22U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c56_covrtInstance, 21U, 2,
                    c56_transitionTxtStartIdx, c56_transitionTxtEndIdx, 3U,
                    c56_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c56_covrtInstance, 9U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c56_covrtInstance, 11U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c56_covrtInstance, 10U, 1,
                    c56_b_transitionTxtStartIdx, c56_b_transitionTxtEndIdx, 1U,
                    c56_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c56_covrtInstance, 10U, 1,
    c56_relopTxtStartIdx, c56_relopTxtEndIdx, c56_relationalopEps,
    c56_relationalopType);
  covrtSaturationInitFcn(chartInstance->c56_covrtInstance, 5U, 10U, 2U,
    c56_saturationTxtStartIdx, c56_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c56_covrtInstance, 12U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c56_covrtInstance, 13U, 1,
                    c56_c_transitionTxtStartIdx, c56_c_transitionTxtEndIdx, 1U,
                    c56_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c56_covrtInstance, 13U, 1,
    c56_b_relopTxtStartIdx, c56_b_relopTxtEndIdx, c56_b_relationalopEps,
    c56_b_relationalopType);
  covrtTransInitFcn(chartInstance->c56_covrtInstance, 14U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c56_covrtInstance, 15U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c56_covrtInstance, 16U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c56_covrtInstance, 17U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c56_covrtInstance, 7U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c56_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c56_covrtInstance, 5U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c56_covrtInstance, 4U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c56_covrtInstance, 6U, 1,
                    c56_d_transitionTxtStartIdx, c56_d_transitionTxtEndIdx, 1U,
                    c56_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c56_covrtInstance, 6U, 1,
    c56_c_relopTxtStartIdx, c56_c_relopTxtEndIdx, c56_c_relationalopEps,
    c56_c_relationalopType);
  covrtTransInitFcn(chartInstance->c56_covrtInstance, 23U, 2,
                    c56_e_transitionTxtStartIdx, c56_e_transitionTxtEndIdx, 4U,
                    c56_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c56_covrtInstance, 23U, 2,
    c56_d_relopTxtStartIdx, c56_d_relopTxtEndIdx, c56_d_relationalopEps,
    c56_d_relationalopType);
  covrtTransInitFcn(chartInstance->c56_covrtInstance, 3U, 1,
                    c56_f_transitionTxtStartIdx, c56_f_transitionTxtEndIdx, 1U,
                    c56_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c56_covrtInstance, 3U, 1,
    c56_e_relopTxtStartIdx, c56_e_relopTxtEndIdx, c56_e_relationalopEps,
    c56_e_relationalopType);
  covrtTransInitFcn(chartInstance->c56_covrtInstance, 2U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c56_covrtInstance, 8U, 2,
                    c56_g_transitionTxtStartIdx, c56_g_transitionTxtEndIdx, 3U,
                    c56_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c56_covrtInstance, 8U, 2,
    c56_f_relopTxtStartIdx, c56_f_relopTxtEndIdx, c56_f_relationalopEps,
    c56_f_relationalopType);
  covrtTransInitFcn(chartInstance->c56_covrtInstance, 1U, 2,
                    c56_h_transitionTxtStartIdx, c56_h_transitionTxtEndIdx, 3U,
                    c56_h_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c56_covrtInstance, 18U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c56_covrtInstance, 20U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c56_covrtInstance, 19U, 2,
                    c56_i_transitionTxtStartIdx, c56_i_transitionTxtEndIdx, 3U,
                    c56_i_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c56_ECU_baseline_S
  (SFc56_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c56_RuntimeVar);
  sf_mex_destroy(&chartInstance->c56_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c56_covrtInstance);
}

static void enable_c56_ECU_baseline_S(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c56_ECU_baseline_S(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c56_set_sim_state_side_effects_c56_ECU_baseline_S
  (SFc56_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c56_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c56_is_CHECK_AL == c56_IN_RUN) && (sf_mex_sub
         (chartInstance->c56_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 4) == 0.0)) {
      chartInstance->c56_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c56_is_LAMP_CONTROL == c56_IN_ADDITIONAL_AL) &&
        (sf_mex_sub(chartInstance->c56_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 7) == 0.0)) {
      chartInstance->c56_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c56_is_SAVE_STATE == c56_IN_SAVE_NO_OF_AL) &&
        (sf_mex_sub(chartInstance->c56_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 11) == 0.0)) {
      chartInstance->c56_temporalCounter_i3 = 0U;
    }

    chartInstance->c56_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c56_ECU_baseline_S(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c56_i;
  boolean_T c56_b_out;
  boolean_T c56_b_temp;
  boolean_T c56_c_out;
  boolean_T c56_c_temp;
  boolean_T c56_d_out;
  boolean_T c56_d_temp;
  boolean_T c56_e_out;
  boolean_T c56_e_temp;
  boolean_T c56_f_out;
  boolean_T c56_g_out;
  boolean_T c56_out;
  boolean_T c56_temp;
  c56_set_sim_state_side_effects_c56_ECU_baseline_S(chartInstance);
  chartInstance->c56_JITTransitionAnimation[0] = 0U;
  chartInstance->c56_JITTransitionAnimation[1] = 0U;
  chartInstance->c56_JITTransitionAnimation[2] = 0U;
  chartInstance->c56_JITTransitionAnimation[3] = 0U;
  chartInstance->c56_JITTransitionAnimation[4] = 0U;
  chartInstance->c56_JITTransitionAnimation[5] = 0U;
  chartInstance->c56_JITTransitionAnimation[6] = 0U;
  chartInstance->c56_JITTransitionAnimation[7] = 0U;
  chartInstance->c56_JITTransitionAnimation[8] = 0U;
  chartInstance->c56_JITTransitionAnimation[9] = 0U;
  chartInstance->c56_JITTransitionAnimation[10] = 0U;
  chartInstance->c56_JITTransitionAnimation[11] = 0U;
  chartInstance->c56_JITTransitionAnimation[12] = 0U;
  chartInstance->c56_JITTransitionAnimation[13] = 0U;
  chartInstance->c56_JITTransitionAnimation[14] = 0U;
  chartInstance->c56_JITTransitionAnimation[15] = 0U;
  chartInstance->c56_JITTransitionAnimation[16] = 0U;
  chartInstance->c56_JITTransitionAnimation[17] = 0U;
  chartInstance->c56_JITTransitionAnimation[18] = 0U;
  chartInstance->c56_JITTransitionAnimation[19] = 0U;
  chartInstance->c56_JITTransitionAnimation[20] = 0U;
  chartInstance->c56_JITTransitionAnimation[21] = 0U;
  chartInstance->c56_JITTransitionAnimation[22] = 0U;
  chartInstance->c56_JITTransitionAnimation[23] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c56_covrtInstance, 663U, (real_T)
                    *chartInstance->c56_IN_DO_IND);
  for (c56_i = 0; c56_i < 10; c56_i++) {
    covrtSigUpdateFcn(chartInstance->c56_covrtInstance, 662U, (real_T)
                      (*chartInstance->c56_IN_AL_ITEM)[c56_i]);
  }

  if (chartInstance->c56_temporalCounter_i1 < 1U) {
    chartInstance->c56_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c56_temporalCounter_i1 + 1U);
  }

  if (chartInstance->c56_temporalCounter_i2 < 31U) {
    chartInstance->c56_temporalCounter_i2 = (uint8_T)((uint32_T)
      chartInstance->c56_temporalCounter_i2 + 1U);
  }

  if (chartInstance->c56_temporalCounter_i3 < 1U) {
    chartInstance->c56_temporalCounter_i3 = (uint8_T)((uint32_T)
      chartInstance->c56_temporalCounter_i3 + 1U);
  }

  chartInstance->c56_sfEvent = c56_event_Timer;
  if (chartInstance->c56_is_active_c56_ECU_baseline_S == 0U) {
    chartInstance->c56_is_active_c56_ECU_baseline_S = 1U;
    chartInstance->c56_is_active_REFLICKERING_LAMP_GRU = 1U;
    chartInstance->c56_is_active_CHECK_AL = 1U;
    chartInstance->c56_is_CHECK_AL = c56_IN_RUN;
    chartInstance->c56_temporalCounter_i1 = 0U;
    c56_enter_internal_RUN(chartInstance);
    if ((chartInstance->c56_is_active_CHECK_AL == 1U) &&
        (!(chartInstance->c56_is_CHECK_AL == c56_IN_RUN))) {
      sf_state_inconsistency_error(chartInstance->S, 292);
    }

    chartInstance->c56_is_active_AL_LAMP_CONTROL = 1U;
    chartInstance->c56_JITTransitionAnimation[7U] = 1U;
    chartInstance->c56_is_AL_LAMP_CONTROL = c56_IN_LAMP_CONTROL;
    chartInstance->c56_JITTransitionAnimation[0U] = 1U;
    chartInstance->c56_is_LAMP_CONTROL = c56_IN_INIT_STATE;
    sECU_baseline_SLocalData.m_m_LDO[(uint32_T)sf_array_bounds_check
      (chartInstance->S, 266U, 15, 3, 146U, (int32_T)
       *chartInstance->c56_IN_DO_IND, 0, 89)] = true;
    chartInstance->c56_is_active_SAVE_STATE = 1U;
    chartInstance->c56_JITTransitionAnimation[18U] = 1U;
    chartInstance->c56_is_SAVE_STATE = c56_IN_SAVE_NO_OF_AL;
    chartInstance->c56_temporalCounter_i3 = 0U;
    chartInstance->c56_uiNoOfAl_prevState = chartInstance->c56_uiNoOfAl;
    covrtSigUpdateFcn(chartInstance->c56_covrtInstance, 661U, (real_T)
                      chartInstance->c56_uiNoOfAl_prevState);
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 325U, 1.0, 0.0);
    c56_temp = covrtCondUpdateFcn(chartInstance->c56_covrtInstance, 5U, 21U, 0,
      (chartInstance->c56_sfEvent == c56_event_Timer) != 0U);
    if (c56_temp) {
      c56_temp = covrtCondUpdateFcn(chartInstance->c56_covrtInstance, 5U, 21U, 1,
        (chartInstance->c56_temporalCounter_i1 >= 1) != 0U);
    }

    c56_out = covrtTransitionDecUpdateFcn(chartInstance->c56_covrtInstance, 5U,
      21U, 0U, c56_temp != 0U);
    if (c56_out) {
      chartInstance->c56_JITTransitionAnimation[21U] = 1U;
      chartInstance->c56_JITTransitionAnimation[22U] = 1U;
      chartInstance->c56_is_CHECK_AL = c56_IN_NO_ACTIVE_CHILD;
      chartInstance->c56_is_CHECK_AL = c56_IN_RUN;
      chartInstance->c56_temporalCounter_i1 = 0U;
      c56_enter_internal_RUN(chartInstance);
    }

    switch (chartInstance->c56_is_LAMP_CONTROL) {
     case c56_IN_ADDITIONAL_AL:
      covrtDecUpdateFcn(chartInstance->c56_covrtInstance, 4U, 2, 0,
                        c56_IN_ADDITIONAL_AL);
      sf_temporal_value_range_check_min(chartInstance->S, 273U, (real_T)
        c56__u8_u16_(chartInstance, chartInstance->c56_DELAY, 0, 273U, 0, 5),
        0.0);
      c56_c_temp = covrtCondUpdateFcn(chartInstance->c56_covrtInstance, 5U, 1U,
        0, (chartInstance->c56_sfEvent == c56_event_Timer) != 0U);
      if (c56_c_temp) {
        c56_c_temp = covrtCondUpdateFcn(chartInstance->c56_covrtInstance, 5U, 1U,
          1, (chartInstance->c56_temporalCounter_i2 >= c56__u8_u16_
              (chartInstance, chartInstance->c56_DELAY, 0, 273U, 0, 5)) != 0U);
      }

      c56_d_out = covrtTransitionDecUpdateFcn(chartInstance->c56_covrtInstance,
        5U, 1U, 0U, c56_c_temp != 0U);
      if (c56_d_out) {
        chartInstance->c56_JITTransitionAnimation[1U] = 1U;
        chartInstance->c56_JITTransitionAnimation[2U] = 1U;
        c56_f_out = covrtTransitionDecUpdateFcn(chartInstance->c56_covrtInstance,
          5U, 3U, 0U, covrtCondUpdateFcn(chartInstance->c56_covrtInstance, 5U,
          3U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c56_covrtInstance, 5U, 3U, 0U, (real_T)
           chartInstance->c56_bAlFlag, 1.0, 0, 0U, (int32_T)
           chartInstance->c56_bAlFlag) != 0U) != 0U);
        if (c56_f_out) {
          chartInstance->c56_JITTransitionAnimation[3U] = 1U;
          chartInstance->c56_is_LAMP_CONTROL = c56_IN_NO_ACTIVE_CHILD;
          chartInstance->c56_is_LAMP_CONTROL = c56_IN_FIRST_AL;
          sECU_baseline_SLocalData.m_m_LDO[(uint32_T)sf_array_bounds_check
            (chartInstance->S, 269U, 13, 3, 146U, (int32_T)
             *chartInstance->c56_IN_DO_IND, 0, 89)] = false;
        } else {
          chartInstance->c56_JITTransitionAnimation[4U] = 1U;
          chartInstance->c56_JITTransitionAnimation[5U] = 1U;
          chartInstance->c56_is_LAMP_CONTROL = c56_IN_NO_ACTIVE_CHILD;
          chartInstance->c56_is_LAMP_CONTROL = c56_IN_INIT_STATE;
          sECU_baseline_SLocalData.m_m_LDO[(uint32_T)sf_array_bounds_check
            (chartInstance->S, 266U, 15, 3, 146U, (int32_T)
             *chartInstance->c56_IN_DO_IND, 0, 89)] = true;
        }
      }
      break;

     case c56_IN_FIRST_AL:
      covrtDecUpdateFcn(chartInstance->c56_covrtInstance, 4U, 2, 0,
                        c56_IN_FIRST_AL);
      c56_b_temp = covrtCondUpdateFcn(chartInstance->c56_covrtInstance, 5U, 8U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c56_covrtInstance, 5U, 8U, 0U, (real_T)
         chartInstance->c56_uiNoOfAl, (real_T)
         chartInstance->c56_uiNoOfAl_prevState, 0, 4U,
         chartInstance->c56_uiNoOfAl > chartInstance->c56_uiNoOfAl_prevState) !=
        0U);
      if (c56_b_temp) {
        c56_b_temp = covrtCondUpdateFcn(chartInstance->c56_covrtInstance, 5U, 8U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c56_covrtInstance, 5U, 8U, 1U, (real_T)
           chartInstance->c56_uiNoOfAl, 1.0, 0, 4U, chartInstance->c56_uiNoOfAl >
           1U) != 0U);
      }

      c56_c_out = covrtTransitionDecUpdateFcn(chartInstance->c56_covrtInstance,
        5U, 8U, 0U, c56_b_temp != 0U);
      if (c56_c_out) {
        chartInstance->c56_JITTransitionAnimation[8U] = 1U;
        chartInstance->c56_is_LAMP_CONTROL = c56_IN_NO_ACTIVE_CHILD;
        chartInstance->c56_is_LAMP_CONTROL = c56_IN_ADDITIONAL_AL;
        chartInstance->c56_temporalCounter_i2 = 0U;
        sECU_baseline_SLocalData.m_m_LDO[(uint32_T)sf_array_bounds_check
          (chartInstance->S, 270U, 18, 3, 146U, (int32_T)
           *chartInstance->c56_IN_DO_IND, 0, 89)] = true;
      } else {
        c56_e_temp = !covrtCondUpdateFcn(chartInstance->c56_covrtInstance, 5U,
          23U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c56_covrtInstance, 5U, 23U, 0U, (real_T)
           chartInstance->c56_bAlFlag, 1.0, 0, 0U, (int32_T)
           chartInstance->c56_bAlFlag) != 0U);
        if (c56_e_temp) {
          c56_e_temp = covrtCondUpdateFcn(chartInstance->c56_covrtInstance, 5U,
            23U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c56_covrtInstance, 5U, 23U, 1U,
             sECU_baseline_SLocalData.m_m_AL_MODE, 0.0, -1, 0U,
             sECU_baseline_SLocalData.m_m_AL_MODE == 0.0) != 0U);
        }

        c56_g_out = covrtTransitionDecUpdateFcn(chartInstance->c56_covrtInstance,
          5U, 23U, 0U, c56_e_temp != 0U);
        if (c56_g_out) {
          chartInstance->c56_JITTransitionAnimation[23U] = 1U;
          chartInstance->c56_is_LAMP_CONTROL = c56_IN_NO_ACTIVE_CHILD;
          chartInstance->c56_is_LAMP_CONTROL = c56_IN_INIT_STATE;
          sECU_baseline_SLocalData.m_m_LDO[(uint32_T)sf_array_bounds_check
            (chartInstance->S, 266U, 15, 3, 146U, (int32_T)
             *chartInstance->c56_IN_DO_IND, 0, 89)] = true;
        }
      }
      break;

     case c56_IN_INIT_STATE:
      covrtDecUpdateFcn(chartInstance->c56_covrtInstance, 4U, 2, 0,
                        c56_IN_INIT_STATE);
      c56_b_out = covrtTransitionDecUpdateFcn(chartInstance->c56_covrtInstance,
        5U, 6U, 0U, covrtCondUpdateFcn(chartInstance->c56_covrtInstance, 5U, 6U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c56_covrtInstance, 5U, 6U, 0U, (real_T)
         chartInstance->c56_bAlFlag, 1.0, 0, 0U, (int32_T)
         chartInstance->c56_bAlFlag) != 0U) != 0U);
      if (c56_b_out) {
        chartInstance->c56_JITTransitionAnimation[6U] = 1U;
        chartInstance->c56_is_LAMP_CONTROL = c56_IN_NO_ACTIVE_CHILD;
        chartInstance->c56_is_LAMP_CONTROL = c56_IN_FIRST_AL;
        sECU_baseline_SLocalData.m_m_LDO[(uint32_T)sf_array_bounds_check
          (chartInstance->S, 269U, 13, 3, 146U, (int32_T)
           *chartInstance->c56_IN_DO_IND, 0, 89)] = false;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c56_covrtInstance, 4U, 2, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c56_is_LAMP_CONTROL = c56_IN_NO_ACTIVE_CHILD;
      break;
    }

    sf_temporal_value_range_check_min(chartInstance->S, 319U, 1.0, 0.0);
    c56_d_temp = covrtCondUpdateFcn(chartInstance->c56_covrtInstance, 5U, 19U, 0,
      (chartInstance->c56_sfEvent == c56_event_Timer) != 0U);
    if (c56_d_temp) {
      c56_d_temp = covrtCondUpdateFcn(chartInstance->c56_covrtInstance, 5U, 19U,
        1, (chartInstance->c56_temporalCounter_i3 >= 1) != 0U);
    }

    c56_e_out = covrtTransitionDecUpdateFcn(chartInstance->c56_covrtInstance, 5U,
      19U, 0U, c56_d_temp != 0U);
    if (c56_e_out) {
      chartInstance->c56_JITTransitionAnimation[19U] = 1U;
      chartInstance->c56_JITTransitionAnimation[20U] = 1U;
      chartInstance->c56_is_SAVE_STATE = c56_IN_NO_ACTIVE_CHILD;
      chartInstance->c56_is_SAVE_STATE = c56_IN_SAVE_NO_OF_AL;
      chartInstance->c56_temporalCounter_i3 = 0U;
      chartInstance->c56_uiNoOfAl_prevState = chartInstance->c56_uiNoOfAl;
      covrtSigUpdateFcn(chartInstance->c56_covrtInstance, 661U, (real_T)
                        chartInstance->c56_uiNoOfAl_prevState);
    }
  }

  c56_update_jit_animation_c56_ECU_baseline_S(chartInstance);
  c56_do_animation_call_c56_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c56_ECU_baseline_S(SFc56_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c56_update_jit_animation_c56_ECU_baseline_S
  (SFc56_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c56_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c56_is_active_REFLICKERING_LAMP_GRU == 1U);
  chartInstance->c56_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c56_is_active_AL_LAMP_CONTROL == 1U);
  chartInstance->c56_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c56_is_LAMP_CONTROL == c56_IN_INIT_STATE);
  chartInstance->c56_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c56_is_LAMP_CONTROL == c56_IN_FIRST_AL);
  chartInstance->c56_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c56_is_LAMP_CONTROL == c56_IN_ADDITIONAL_AL);
  chartInstance->c56_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c56_is_AL_LAMP_CONTROL == c56_IN_LAMP_CONTROL);
  chartInstance->c56_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c56_is_active_CHECK_AL == 1U);
  chartInstance->c56_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c56_is_active_SAVE_STATE == 1U);
  chartInstance->c56_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c56_is_SAVE_STATE == c56_IN_SAVE_NO_OF_AL);
  chartInstance->c56_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c56_is_CHECK_AL == c56_IN_RUN);
}

static void c56_do_animation_call_c56_ECU_baseline_S
  (SFc56_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c56_ECU_baseline_S
  (SFc56_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c56_b_y = NULL;
  const mxArray *c56_c_y = NULL;
  const mxArray *c56_d_y = NULL;
  const mxArray *c56_e_y = NULL;
  const mxArray *c56_f_y = NULL;
  const mxArray *c56_g_y = NULL;
  const mxArray *c56_h_y = NULL;
  const mxArray *c56_i_y = NULL;
  const mxArray *c56_j_y = NULL;
  const mxArray *c56_k_y = NULL;
  const mxArray *c56_l_y = NULL;
  const mxArray *c56_m_y = NULL;
  const mxArray *c56_n_y = NULL;
  const mxArray *c56_o_y = NULL;
  const mxArray *c56_p_y = NULL;
  const mxArray *c56_q_y = NULL;
  const mxArray *c56_st;
  const mxArray *c56_y = NULL;
  c56_st = NULL;
  c56_st = NULL;
  c56_y = NULL;
  sf_mex_assign(&c56_y, sf_mex_createcellmatrix(16, 1), false);
  c56_b_y = NULL;
  sf_mex_assign(&c56_b_y, sf_mex_create("y", &chartInstance->c56_bAlFlag, 11, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c56_y, 0, c56_b_y);
  c56_c_y = NULL;
  sf_mex_assign(&c56_c_y, sf_mex_create("y", &chartInstance->c56_uiCnt, 5, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c56_y, 1, c56_c_y);
  c56_d_y = NULL;
  sf_mex_assign(&c56_d_y, sf_mex_create("y", &chartInstance->c56_uiNoOfAl, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c56_y, 2, c56_d_y);
  c56_e_y = NULL;
  sf_mex_assign(&c56_e_y, sf_mex_create("y",
    &chartInstance->c56_uiNoOfAl_prevState, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c56_y, 3, c56_e_y);
  c56_f_y = NULL;
  sf_mex_assign(&c56_f_y, sf_mex_create("y",
    &chartInstance->c56_is_active_c56_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c56_y, 4, c56_f_y);
  c56_g_y = NULL;
  sf_mex_assign(&c56_g_y, sf_mex_create("y",
    &chartInstance->c56_is_active_REFLICKERING_LAMP_GRU, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c56_y, 5, c56_g_y);
  c56_h_y = NULL;
  sf_mex_assign(&c56_h_y, sf_mex_create("y",
    &chartInstance->c56_is_active_AL_LAMP_CONTROL, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c56_y, 6, c56_h_y);
  c56_i_y = NULL;
  sf_mex_assign(&c56_i_y, sf_mex_create("y",
    &chartInstance->c56_is_active_CHECK_AL, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c56_y, 7, c56_i_y);
  c56_j_y = NULL;
  sf_mex_assign(&c56_j_y, sf_mex_create("y",
    &chartInstance->c56_is_active_SAVE_STATE, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c56_y, 8, c56_j_y);
  c56_k_y = NULL;
  sf_mex_assign(&c56_k_y, sf_mex_create("y",
    &chartInstance->c56_is_AL_LAMP_CONTROL, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c56_y, 9, c56_k_y);
  c56_l_y = NULL;
  sf_mex_assign(&c56_l_y, sf_mex_create("y", &chartInstance->c56_is_LAMP_CONTROL,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c56_y, 10, c56_l_y);
  c56_m_y = NULL;
  sf_mex_assign(&c56_m_y, sf_mex_create("y", &chartInstance->c56_is_CHECK_AL, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c56_y, 11, c56_m_y);
  c56_n_y = NULL;
  sf_mex_assign(&c56_n_y, sf_mex_create("y", &chartInstance->c56_is_SAVE_STATE,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c56_y, 12, c56_n_y);
  c56_o_y = NULL;
  sf_mex_assign(&c56_o_y, sf_mex_create("y",
    &chartInstance->c56_temporalCounter_i2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c56_y, 13, c56_o_y);
  c56_p_y = NULL;
  sf_mex_assign(&c56_p_y, sf_mex_create("y",
    &chartInstance->c56_temporalCounter_i3, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c56_y, 14, c56_p_y);
  c56_q_y = NULL;
  sf_mex_assign(&c56_q_y, sf_mex_create("y",
    &chartInstance->c56_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c56_y, 15, c56_q_y);
  sf_mex_assign(&c56_st, c56_y, false);
  return c56_st;
}

static void set_sim_state_c56_ECU_baseline_S(SFc56_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c56_st)
{
  const mxArray *c56_u;
  c56_u = sf_mex_dup(c56_st);
  chartInstance->c56_bAlFlag = c56_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c56_u, 0)), "bAlFlag");
  chartInstance->c56_uiCnt = c56_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c56_u, 1)), "uiCnt");
  chartInstance->c56_uiNoOfAl = c56_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c56_u, 2)), "uiNoOfAl");
  chartInstance->c56_uiNoOfAl_prevState = c56_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c56_u, 3)), "uiNoOfAl_prevState");
  chartInstance->c56_is_active_c56_ECU_baseline_S = c56_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c56_u, 4)),
     "is_active_c56_ECU_baseline_S");
  chartInstance->c56_is_active_REFLICKERING_LAMP_GRU = c56_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c56_u, 5)),
     "is_active_REFLICKERING_LAMP_GRU");
  chartInstance->c56_is_active_AL_LAMP_CONTROL = c56_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c56_u, 6)),
     "is_active_AL_LAMP_CONTROL");
  chartInstance->c56_is_active_CHECK_AL = c56_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c56_u, 7)), "is_active_CHECK_AL");
  chartInstance->c56_is_active_SAVE_STATE = c56_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c56_u, 8)), "is_active_SAVE_STATE");
  chartInstance->c56_is_AL_LAMP_CONTROL = c56_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c56_u, 9)), "is_AL_LAMP_CONTROL");
  chartInstance->c56_is_LAMP_CONTROL = c56_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c56_u, 10)), "is_LAMP_CONTROL");
  chartInstance->c56_is_CHECK_AL = c56_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c56_u, 11)), "is_CHECK_AL");
  chartInstance->c56_is_SAVE_STATE = c56_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c56_u, 12)), "is_SAVE_STATE");
  chartInstance->c56_temporalCounter_i2 = c56_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c56_u, 13)), "temporalCounter_i2");
  chartInstance->c56_temporalCounter_i3 = c56_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c56_u, 14)), "temporalCounter_i3");
  chartInstance->c56_temporalCounter_i1 = c56_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c56_u, 15)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c56_setSimStateSideEffectsInfo,
                c56_i_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c56_u, 16)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c56_u);
  chartInstance->c56_doSetSimStateSideEffects = 1U;
  c56_update_jit_animation_c56_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c56_st);
}

static void initSimStructsc56_ECU_baseline_S(SFc56_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c56_enter_internal_RUN(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c56_exitg1;
  int32_T c56_i;
  uint32_T c56_q0;
  uint32_T c56_qY;
  boolean_T c56_b_covSaturation;
  boolean_T c56_b_out;
  boolean_T c56_covSaturation;
  boolean_T c56_out;
  chartInstance->c56_JITTransitionAnimation[9U] = 1U;
  chartInstance->c56_JITTransitionAnimation[11U] = 1U;
  chartInstance->c56_uiCnt = 0U;
  covrtSigUpdateFcn(chartInstance->c56_covrtInstance, 659U, (real_T)
                    chartInstance->c56_uiCnt);
  chartInstance->c56_uiNoOfAl = 0U;
  covrtSigUpdateFcn(chartInstance->c56_covrtInstance, 660U, (real_T)
                    chartInstance->c56_uiNoOfAl);
  do {
    c56_exitg1 = 0;
    c56_out = covrtTransitionDecUpdateFcn(chartInstance->c56_covrtInstance, 5U,
      10U, 0U, covrtCondUpdateFcn(chartInstance->c56_covrtInstance, 5U, 10U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c56_covrtInstance, 5U,
      10U, 0U, (real_T)chartInstance->c56_uiCnt, (real_T)c56_const_LOOPCNT, 0,
      2U, chartInstance->c56_uiCnt < c56_const_LOOPCNT) != 0U) != 0U);
    if (c56_out) {
      chartInstance->c56_JITTransitionAnimation[10U] = 1U;
      c56_q0 = chartInstance->c56_uiNoOfAl;
      c56_qY = c56_q0 + (uint32_T)(*chartInstance->c56_IN_AL_ITEM)[(uint16_T)
        sf_array_bounds_check(chartInstance->S, 299U, 41, 10, 662U, (int32_T)
        chartInstance->c56_uiCnt, 0, 9)];
      c56_covSaturation = false;
      if (c56_qY < c56_q0) {
        c56_covSaturation = true;
        c56_qY = MAX_uint32_T;
        sf_data_saturate_error(chartInstance->S, 299U, 39, 1);
      }

      covrtSaturationUpdateFcn(chartInstance->c56_covrtInstance, 5, 10, 0, 0,
        c56_covSaturation);
      chartInstance->c56_uiNoOfAl = c56_qY;
      covrtSigUpdateFcn(chartInstance->c56_covrtInstance, 660U, (real_T)
                        chartInstance->c56_uiNoOfAl);
      c56_i = c56__s32_add__(chartInstance, (int32_T)chartInstance->c56_uiCnt, 1,
        0, 299U, 74, 1);
      c56_b_covSaturation = false;
      if (c56_i < 0) {
        c56_i = 0;
        sf_data_saturate_error(chartInstance->S, 299U, 74, 1);
      } else {
        if (c56_i > 65535) {
          c56_i = 65535;
          sf_data_saturate_error(chartInstance->S, 299U, 74, 1);
        }

        covrtSaturationUpdateFcn(chartInstance->c56_covrtInstance, 5, 10, 1, 0,
          c56_b_covSaturation);
      }

      chartInstance->c56_uiCnt = (uint16_T)c56_i;
      covrtSigUpdateFcn(chartInstance->c56_covrtInstance, 659U, (real_T)
                        chartInstance->c56_uiCnt);
      _SF_MEX_LISTEN_FOR_CTRL_C(chartInstance->S);
    } else {
      c56_exitg1 = 1;
    }
  } while (c56_exitg1 == 0);

  chartInstance->c56_JITTransitionAnimation[12U] = 1U;
  c56_b_out = covrtTransitionDecUpdateFcn(chartInstance->c56_covrtInstance, 5U,
    13U, 0U, covrtCondUpdateFcn(chartInstance->c56_covrtInstance, 5U, 13U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c56_covrtInstance, 5U,
    13U, 0U, (real_T)chartInstance->c56_uiNoOfAl, 0.0, 0, 4U,
    chartInstance->c56_uiNoOfAl > 0U) != 0U) != 0U);
  if (c56_b_out) {
    chartInstance->c56_JITTransitionAnimation[13U] = 1U;
    chartInstance->c56_JITTransitionAnimation[15U] = 1U;
    chartInstance->c56_bAlFlag = true;
    covrtSigUpdateFcn(chartInstance->c56_covrtInstance, 658U, (real_T)
                      chartInstance->c56_bAlFlag);
    chartInstance->c56_JITTransitionAnimation[16U] = 1U;
  } else {
    chartInstance->c56_JITTransitionAnimation[14U] = 1U;
    chartInstance->c56_bAlFlag = false;
    covrtSigUpdateFcn(chartInstance->c56_covrtInstance, 658U, (real_T)
                      chartInstance->c56_bAlFlag);
  }

  chartInstance->c56_JITTransitionAnimation[17U] = 1U;
}

const mxArray *sf_c56_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c56_nameCaptureInfo = NULL;
  c56_nameCaptureInfo = NULL;
  sf_mex_assign(&c56_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c56_nameCaptureInfo;
}

static boolean_T c56_emlrt_marshallIn(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c56_b_bAlFlag, const char_T *c56_identifier)
{
  emlrtMsgIdentifier c56_thisId;
  boolean_T c56_y;
  c56_thisId.fIdentifier = (const char_T *)c56_identifier;
  c56_thisId.fParent = NULL;
  c56_thisId.bParentIsCell = false;
  c56_y = c56_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c56_b_bAlFlag),
    &c56_thisId);
  sf_mex_destroy(&c56_b_bAlFlag);
  return c56_y;
}

static boolean_T c56_b_emlrt_marshallIn(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c56_u, const emlrtMsgIdentifier *c56_parentId)
{
  boolean_T c56_b;
  boolean_T c56_y;
  (void)chartInstance;
  sf_mex_import(c56_parentId, sf_mex_dup(c56_u), &c56_b, 1, 11, 0U, 0, 0U, 0);
  c56_y = c56_b;
  sf_mex_destroy(&c56_u);
  return c56_y;
}

static uint16_T c56_c_emlrt_marshallIn(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c56_b_uiCnt, const char_T *c56_identifier)
{
  emlrtMsgIdentifier c56_thisId;
  uint16_T c56_y;
  c56_thisId.fIdentifier = (const char_T *)c56_identifier;
  c56_thisId.fParent = NULL;
  c56_thisId.bParentIsCell = false;
  c56_y = c56_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c56_b_uiCnt),
    &c56_thisId);
  sf_mex_destroy(&c56_b_uiCnt);
  return c56_y;
}

static uint16_T c56_d_emlrt_marshallIn(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c56_u, const emlrtMsgIdentifier *c56_parentId)
{
  uint16_T c56_b_u;
  uint16_T c56_y;
  (void)chartInstance;
  sf_mex_import(c56_parentId, sf_mex_dup(c56_u), &c56_b_u, 1, 5, 0U, 0, 0U, 0);
  c56_y = c56_b_u;
  sf_mex_destroy(&c56_u);
  return c56_y;
}

static uint32_T c56_e_emlrt_marshallIn(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c56_b_uiNoOfAl, const char_T *c56_identifier)
{
  emlrtMsgIdentifier c56_thisId;
  uint32_T c56_y;
  c56_thisId.fIdentifier = (const char_T *)c56_identifier;
  c56_thisId.fParent = NULL;
  c56_thisId.bParentIsCell = false;
  c56_y = c56_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c56_b_uiNoOfAl),
    &c56_thisId);
  sf_mex_destroy(&c56_b_uiNoOfAl);
  return c56_y;
}

static uint32_T c56_f_emlrt_marshallIn(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c56_u, const emlrtMsgIdentifier *c56_parentId)
{
  uint32_T c56_b_u;
  uint32_T c56_y;
  (void)chartInstance;
  sf_mex_import(c56_parentId, sf_mex_dup(c56_u), &c56_b_u, 1, 7, 0U, 0, 0U, 0);
  c56_y = c56_b_u;
  sf_mex_destroy(&c56_u);
  return c56_y;
}

static uint8_T c56_g_emlrt_marshallIn(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c56_b_is_active_c56_ECU_baseline_S, const
  char_T *c56_identifier)
{
  emlrtMsgIdentifier c56_thisId;
  uint8_T c56_y;
  c56_thisId.fIdentifier = (const char_T *)c56_identifier;
  c56_thisId.fParent = NULL;
  c56_thisId.bParentIsCell = false;
  c56_y = c56_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c56_b_is_active_c56_ECU_baseline_S), &c56_thisId);
  sf_mex_destroy(&c56_b_is_active_c56_ECU_baseline_S);
  return c56_y;
}

static uint8_T c56_h_emlrt_marshallIn(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c56_u, const emlrtMsgIdentifier *c56_parentId)
{
  uint8_T c56_b_u;
  uint8_T c56_y;
  (void)chartInstance;
  sf_mex_import(c56_parentId, sf_mex_dup(c56_u), &c56_b_u, 1, 3, 0U, 0, 0U, 0);
  c56_y = c56_b_u;
  sf_mex_destroy(&c56_u);
  return c56_y;
}

static const mxArray *c56_i_emlrt_marshallIn(SFc56_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c56_b_setSimStateSideEffectsInfo, const char_T
  *c56_identifier)
{
  emlrtMsgIdentifier c56_thisId;
  const mxArray *c56_y = NULL;
  c56_y = NULL;
  c56_thisId.fIdentifier = (const char_T *)c56_identifier;
  c56_thisId.fParent = NULL;
  c56_thisId.bParentIsCell = false;
  sf_mex_assign(&c56_y, c56_j_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c56_b_setSimStateSideEffectsInfo), &c56_thisId), true);
  sf_mex_destroy(&c56_b_setSimStateSideEffectsInfo);
  return c56_y;
}

static const mxArray *c56_j_emlrt_marshallIn(SFc56_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c56_u, const emlrtMsgIdentifier *c56_parentId)
{
  const mxArray *c56_y = NULL;
  (void)chartInstance;
  (void)c56_parentId;
  c56_y = NULL;
  sf_mex_assign(&c56_y, sf_mex_duplicatearraysafe(&c56_u), true);
  sf_mex_destroy(&c56_u);
  return c56_y;
}

static void c56_slStringInitializeDynamicBuffers
  (SFc56_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c56_init_sf_message_store_memory(SFc56_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c56_chart_data_browse_helper(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c56_ssIdNumber, const mxArray **c56_mxData, uint8_T
  *c56_isValueTooBig)
{
  uint32_T c56_u;
  *c56_mxData = NULL;
  *c56_mxData = NULL;
  *c56_isValueTooBig = 0U;
  switch (c56_ssIdNumber) {
   case 290U:
    sf_mex_assign(c56_mxData, sf_mex_create("mxData",
      *chartInstance->c56_IN_AL_ITEM, 5, 0U, 1U, 0U, 1, 10), false);
    break;

   case 287U:
    sf_mex_assign(c56_mxData, sf_mex_create("mxData",
      &chartInstance->c56_bAlFlag, 11, 0U, 0U, 0U, 0), false);
    break;

   case 291U:
    sf_mex_assign(c56_mxData, sf_mex_create("mxData",
      &chartInstance->c56_uiNoOfAl, 7, 0U, 0U, 0U, 0), false);
    break;

   case 300U:
    sf_mex_assign(c56_mxData, sf_mex_create("mxData", &chartInstance->c56_uiCnt,
      5, 0U, 0U, 0U, 0), false);
    break;

   case 301U:
    sf_mex_assign(c56_mxData, sf_mex_create("mxData",
      &chartInstance->c56_LOOPCNT, 5, 0U, 0U, 0U, 0), false);
    break;

   case 305U:
    sf_mex_assign(c56_mxData, sf_mex_create("mxData",
      &chartInstance->c56_uiNoOfAl_prevState, 7, 0U, 0U, 0U, 0), false);
    break;

   case 321U:
    sf_mex_assign(c56_mxData, sf_mex_create("mxData", &chartInstance->c56_DELAY,
      5, 0U, 0U, 0U, 0), false);
    break;

   case 328U:
    c56_u = *chartInstance->c56_IN_DO_IND;
    sf_mex_assign(c56_mxData, sf_mex_create("mxData", &c56_u, 7, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static uint8_T c56__u8_u16_(SFc56_ECU_baseline_SInstanceStruct *chartInstance,
  uint16_T c56_b, int32_T c56_EMLOvCount_src_loc, uint32_T c56_ssid_src_loc,
  int32_T c56_offset_src_loc, int32_T c56_length_src_loc)
{
  uint8_T c56_a;
  (void)c56_EMLOvCount_src_loc;
  c56_a = (uint8_T)c56_b;
  if ((uint16_T)c56_a != c56_b) {
    sf_data_overflow_error(chartInstance->S, c56_ssid_src_loc,
      c56_offset_src_loc, c56_length_src_loc);
  }

  return c56_a;
}

static int32_T c56__s32_add__(SFc56_ECU_baseline_SInstanceStruct *chartInstance,
  int32_T c56_b, int32_T c56_c, int32_T c56_EMLOvCount_src_loc, uint32_T
  c56_ssid_src_loc, int32_T c56_offset_src_loc, int32_T c56_length_src_loc)
{
  int32_T c56_a;
  (void)c56_EMLOvCount_src_loc;
  c56_a = c56_b + c56_c;
  if (((c56_a ^ c56_b) & (c56_a ^ c56_c)) < 0) {
    sf_data_overflow_error(chartInstance->S, c56_ssid_src_loc,
      c56_offset_src_loc, c56_length_src_loc);
  }

  return c56_a;
}

static void init_dsm_address_info(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc56_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c56_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 2))[0U];
  chartInstance->c56_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c56_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c56_IN_AL_ITEM = (uint16_T (*)[10])ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c56_IN_DO_IND = (uint32_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c56_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(255698456U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(3533676378U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(2887550527U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(3006909578U);
}

mxArray *sf_c56_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c56_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_AL_MODE");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c56_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c56_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrt1s1qwjAcAPDU6eYQp4gXYaDssLPb2NhtLaVq8RM/dg3VxVGobddG2d5ij7HjHsFH2SP4CKt"
    "tnG0ma7GCRRYI4R9IzC/J3wYwYhNY5cyqH1kAjq02adUYcEqCxIxVs6R1+uM//SWr4jcdLftNYy"
    "Q+Wa0qTexYmr6K6liz578H6/mPN8zPuOY/Jf1OSbKhxi9efo2Pbxh/4hqfJfGQUyqK9Gyvf7VPe"
    "3PMjUCOBOVYxlOZVzFZ/94d5WCOJOVI2o6W1h5zSiQcWdMeX/Nx5ChHzuWAuoFmPSxhtPaEd5XC"
    "ucjvd3xc55RrGcsmlEZYniE4ur2DAj+AQ8lEiqwi2IuQjw3iK1K+osfXFSoNka8LXbFVhQ2u2YH"
    "V7iAavnc9kK9A+QoeH9dwVHy71e+2GyBC95M1ts67tY+vCXzdUkbI9Rns/yRPufIeV497FGCvz/"
    "WF3bkudnIftzyvjRcxGi7nXcH6uDKUK+O4PKhIeEhe+XlSlCfleDwJFQkPySc/T5rypB2PJ5F24"
    "7kM+d1aPGybRxhNdM2QFF6bqhgZUL525RHz97ufod79RyRerg1hoJlghN3vhrLP+mKe9cUAmoXc"
    "1y99J/t6EOd6c0DnOjf/z3V1rlcHdK5lHHpfvwEqQrO8"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c56_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sfSYpwlK9BvUZXcSgSs4PQF";
}

static void sf_opaque_initialize_c56_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c56_ECU_baseline_S((SFc56_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c56_ECU_baseline_S((SFc56_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c56_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c56_ECU_baseline_S((SFc56_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c56_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c56_ECU_baseline_S((SFc56_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c56_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c56_ECU_baseline_S((SFc56_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c56_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c56_ECU_baseline_S((SFc56_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c56_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c56_ECU_baseline_S((SFc56_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c56_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc56_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c56_ECU_baseline_S
      ((SFc56_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c56_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c56_ECU_baseline_S((SFc56_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c56_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c56_ECU_baseline_S((SFc56_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc56_ECU_baseline_S((SFc56_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c56_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c56_ECU_baseline_S((SFc56_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc56_ECU_baseline_S((SFc56_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c56_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [40] = {
    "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",
    ""
  };

  static char newstr [2917] = "";
  newstr[0] = '\0';
  for (i = 0; i < 40; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c56_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c56_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(1583122977U));
  ssSetChecksum1(S,(1278722305U));
  ssSetChecksum2(S,(3166379153U));
  ssSetChecksum3(S,(4137024348U));
}

static void mdlRTW_c56_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c56_ECU_baseline_S(SimStruct *S)
{
  SFc56_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc56_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc56_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc56_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c56_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c56_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c56_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c56_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c56_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c56_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c56_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c56_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c56_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c56_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c56_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c56_ECU_baseline_S;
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
    chartInstance->c56_JITStateAnimation,
    chartInstance->c56_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c56_ECU_baseline_S(chartInstance);
}

void c56_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c56_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c56_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c56_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c56_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c54_ECU_baseline_S.h"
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
#define c54_IN_RUN                     (1U)
#define c54_IN_LAMP_CONTROL            (1U)
#define c54_IN_ADDITIONAL_AL           (1U)
#define c54_IN_FIRST_AL                (2U)
#define c54_IN_INIT_STATE              (3U)
#define c54_IN_SAVE_NO_OF_AL           (1U)
#define c54_const_LOOPCNT              ((uint16_T)10U)
#define c54_const_DELAY                ((uint16_T)20U)
#define CALL_EVENT                     (-1)
#define c54_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c54_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c54_ECU_baseline_S(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c54_ECU_baseline_S
  (SFc54_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c54_ECU_baseline_S(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c54_ECU_baseline_S(SFc54_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c54_ECU_baseline_S
  (SFc54_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c54_ECU_baseline_S
  (SFc54_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c54_ECU_baseline_S(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c54_ECU_baseline_S(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c54_set_sim_state_side_effects_c54_ECU_baseline_S
  (SFc54_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c54_ECU_baseline_S(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c54_ECU_baseline_S(SFc54_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c54_update_jit_animation_c54_ECU_baseline_S
  (SFc54_ECU_baseline_SInstanceStruct *chartInstance);
static void c54_do_animation_call_c54_ECU_baseline_S
  (SFc54_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c54_ECU_baseline_S
  (SFc54_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c54_ECU_baseline_S(SFc54_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c54_st);
static void initSimStructsc54_ECU_baseline_S(SFc54_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c54_enter_internal_RUN(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance);
static boolean_T c54_emlrt_marshallIn(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c54_b_bAlFlag, const char_T *c54_identifier);
static boolean_T c54_b_emlrt_marshallIn(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c54_u, const emlrtMsgIdentifier *c54_parentId);
static uint16_T c54_c_emlrt_marshallIn(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c54_b_uiCnt, const char_T *c54_identifier);
static uint16_T c54_d_emlrt_marshallIn(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c54_u, const emlrtMsgIdentifier *c54_parentId);
static uint8_T c54_e_emlrt_marshallIn(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c54_b_is_active_c54_ECU_baseline_S, const
  char_T *c54_identifier);
static uint8_T c54_f_emlrt_marshallIn(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c54_u, const emlrtMsgIdentifier *c54_parentId);
static uint32_T c54_g_emlrt_marshallIn(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c54_b_is_AL_LAMP_CONTROL, const char_T
  *c54_identifier);
static uint32_T c54_h_emlrt_marshallIn(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c54_u, const emlrtMsgIdentifier *c54_parentId);
static const mxArray *c54_i_emlrt_marshallIn(SFc54_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c54_b_setSimStateSideEffectsInfo, const char_T
  *c54_identifier);
static const mxArray *c54_j_emlrt_marshallIn(SFc54_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c54_u, const emlrtMsgIdentifier *c54_parentId);
static void c54_slStringInitializeDynamicBuffers
  (SFc54_ECU_baseline_SInstanceStruct *chartInstance);
static void c54_init_sf_message_store_memory(SFc54_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c54_chart_data_browse_helper(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c54_ssIdNumber, const mxArray **c54_mxData, uint8_T
  *c54_isValueTooBig);
static uint8_T c54__u8_u16_(SFc54_ECU_baseline_SInstanceStruct *chartInstance,
  uint16_T c54_b, int32_T c54_EMLOvCount_src_loc, uint32_T c54_ssid_src_loc,
  int32_T c54_offset_src_loc, int32_T c54_length_src_loc);
static int32_T c54__s32_add__(SFc54_ECU_baseline_SInstanceStruct *chartInstance,
  int32_T c54_b, int32_T c54_c, int32_T c54_EMLOvCount_src_loc, uint32_T
  c54_ssid_src_loc, int32_T c54_offset_src_loc, int32_T c54_length_src_loc);
static void init_dsm_address_info(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c54_ECU_baseline_S(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c54_doSetSimStateSideEffects = 0U;
  chartInstance->c54_setSimStateSideEffectsInfo = NULL;
  chartInstance->c54_is_active_REFLICKERING_LAMP_GRU = 0U;
  chartInstance->c54_is_active_AL_LAMP_CONTROL = 0U;
  chartInstance->c54_is_AL_LAMP_CONTROL = c54_IN_NO_ACTIVE_CHILD;
  chartInstance->c54_is_LAMP_CONTROL = c54_IN_NO_ACTIVE_CHILD;
  chartInstance->c54_temporalCounter_i2 = 0U;
  chartInstance->c54_is_active_CHECK_AL = 0U;
  chartInstance->c54_is_CHECK_AL = c54_IN_NO_ACTIVE_CHILD;
  chartInstance->c54_temporalCounter_i1 = 0U;
  chartInstance->c54_is_active_SAVE_STATE = 0U;
  chartInstance->c54_is_SAVE_STATE = c54_IN_NO_ACTIVE_CHILD;
  chartInstance->c54_temporalCounter_i3 = 0U;
  chartInstance->c54_is_active_c54_ECU_baseline_S = 0U;
  chartInstance->c54_bAlFlag = false;
  chartInstance->c54_uiNoOfAl = 0U;
  chartInstance->c54_uiCnt = 0U;
  chartInstance->c54_uiNoOfAl_prevState = 0U;
  chartInstance->c54_LOOPCNT = 10U;
  chartInstance->c54_DELAY = 20U;
  covrtSigUpdateFcn(chartInstance->c54_covrtInstance, 651U, (real_T)
                    chartInstance->c54_bAlFlag);
  covrtSigUpdateFcn(chartInstance->c54_covrtInstance, 653U, (real_T)
                    chartInstance->c54_uiNoOfAl);
  covrtSigUpdateFcn(chartInstance->c54_covrtInstance, 652U, (real_T)
                    chartInstance->c54_uiCnt);
  covrtSigUpdateFcn(chartInstance->c54_covrtInstance, 654U, (real_T)
                    chartInstance->c54_uiNoOfAl_prevState);
  covrtSigUpdateFcn(chartInstance->c54_covrtInstance, 658U, (real_T)
                    chartInstance->c54_LOOPCNT);
  covrtSigUpdateFcn(chartInstance->c54_covrtInstance, 657U, (real_T)
                    chartInstance->c54_DELAY);
}

static void initialize_params_c54_ECU_baseline_S
  (SFc54_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c54_ECU_baseline_S(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c54_ECU_baseline_S(SFc54_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c54_ECU_baseline_S
  (SFc54_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c54_g_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c54_h_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c54_i_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c54_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c54_e_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c54_f_relationalopEps[2] = { 0, 0 };

  static const int32_T c54_f_relationalopType[2] = { 4, 4 };

  static const int32_T c54_f_relopTxtEndIdx[2] = { 30, 45 };

  static const int32_T c54_f_relopTxtStartIdx[2] = { 1, 35 };

  static const int32_T c54_b_postfixPredicateTree[1] = { 0 };

  static const int32_T c54_b_relationalopEps[1] = { 0 };

  static const int32_T c54_b_relationalopType[1] = { 4 };

  static const int32_T c54_b_relopTxtEndIdx[1] = { 13 };

  static const int32_T c54_b_relopTxtStartIdx[1] = { 1 };

  static const int32_T c54_c_postfixPredicateTree[1] = { 0 };

  static const int32_T c54_c_relationalopEps[1] = { 0 };

  static const int32_T c54_c_relationalopType[1] = { 0 };

  static const int32_T c54_c_relopTxtEndIdx[1] = { 14 };

  static const int32_T c54_c_relopTxtStartIdx[1] = { 2 };

  static const int32_T c54_d_postfixPredicateTree[1] = { 0 };

  static const int32_T c54_d_relationalopEps[1] = { 0 };

  static const int32_T c54_d_relationalopType[1] = { 0 };

  static const int32_T c54_d_relopTxtEndIdx[1] = { 15 };

  static const int32_T c54_d_relopTxtStartIdx[1] = { 3 };

  static const int32_T c54_e_relationalopEps[1] = { 0 };

  static const int32_T c54_e_relationalopType[1] = { 0 };

  static const int32_T c54_e_relopTxtEndIdx[1] = { 13 };

  static const int32_T c54_e_relopTxtStartIdx[1] = { 1 };

  static const int32_T c54_f_postfixPredicateTree[1] = { 0 };

  static const int32_T c54_relationalopEps[1] = { 0 };

  static const int32_T c54_relationalopType[1] = { 2 };

  static const int32_T c54_relopTxtEndIdx[1] = { 16 };

  static const int32_T c54_relopTxtStartIdx[1] = { 1 };

  static const uint32_T c54_g_transitionTxtEndIdx[2] = { 30U, 45U };

  static const uint32_T c54_g_transitionTxtStartIdx[2] = { 1U, 35U };

  static const uint32_T c54_h_transitionTxtEndIdx[2] = { 17U, 18U };

  static const uint32_T c54_h_transitionTxtStartIdx[2] = { 12U, 0U };

  static const uint32_T c54_i_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c54_i_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c54_saturationTxtEndIdx[2] = { 40U, 75U };

  static const uint32_T c54_saturationTxtStartIdx[2] = { 39U, 74U };

  static const uint32_T c54_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c54_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c54_b_transitionTxtEndIdx[1] = { 16U };

  static const uint32_T c54_b_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c54_c_transitionTxtEndIdx[1] = { 13U };

  static const uint32_T c54_c_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c54_d_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c54_d_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c54_e_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c54_e_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c54_f_transitionTxtEndIdx[1] = { 13U };

  static const uint32_T c54_f_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c54_b_decisionTxtEndIdx = 0U;
  static const uint32_T c54_b_decisionTxtStartIdx = 0U;
  static const uint32_T c54_c_decisionTxtEndIdx = 0U;
  static const uint32_T c54_c_decisionTxtStartIdx = 0U;
  static const uint32_T c54_d_decisionTxtEndIdx = 0U;
  static const uint32_T c54_d_decisionTxtStartIdx = 0U;
  static const uint32_T c54_decisionTxtEndIdx = 0U;
  static const uint32_T c54_decisionTxtStartIdx = 0U;
  static const uint32_T c54_e_decisionTxtEndIdx = 0U;
  static const uint32_T c54_e_decisionTxtStartIdx = 0U;
  static const uint32_T c54_f_decisionTxtEndIdx = 0U;
  static const uint32_T c54_f_decisionTxtStartIdx = 0U;
  static const uint32_T c54_g_decisionTxtEndIdx = 0U;
  static const uint32_T c54_g_decisionTxtStartIdx = 0U;
  static const uint32_T c54_h_decisionTxtEndIdx = 0U;
  static const uint32_T c54_h_decisionTxtStartIdx = 0U;
  static const uint32_T c54_i_decisionTxtEndIdx = 0U;
  static const uint32_T c54_i_decisionTxtStartIdx = 0U;
  static const uint32_T c54_j_decisionTxtEndIdx = 0U;
  static const uint32_T c54_j_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c54_chart_data_browse_helper);
  chartInstance->c54_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c54_RuntimeVar,
    &chartInstance->c54_IsDebuggerActive,
    &chartInstance->c54_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c54_mlFcnLineNumber, &chartInstance->c54_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c54_covrtInstance, 10U, 1U,
    24U, 1940U);
  covrtChartInitFcn(chartInstance->c54_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c54_covrtInstance, 0U, 3U, false, false,
                    false, 0U, &c54_decisionTxtStartIdx, &c54_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c54_covrtInstance, 1U, 1U, false, false,
                    false, 0U, &c54_b_decisionTxtStartIdx,
                    &c54_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c54_covrtInstance, 2U, 3U, true, false, false,
                    0U, &c54_c_decisionTxtStartIdx, &c54_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c54_covrtInstance, 3U, 0U, false, false,
                    false, 0U, &c54_d_decisionTxtStartIdx,
                    &c54_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c54_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c54_e_decisionTxtStartIdx,
                    &c54_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c54_covrtInstance, 5U, 0U, false, false,
                    false, 0U, &c54_f_decisionTxtStartIdx,
                    &c54_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c54_covrtInstance, 6U, 1U, false, false,
                    false, 0U, &c54_g_decisionTxtStartIdx,
                    &c54_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c54_covrtInstance, 7U, 0U, false, false,
                    false, 0U, &c54_h_decisionTxtStartIdx,
                    &c54_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c54_covrtInstance, 8U, 1U, false, false,
                    false, 0U, &c54_i_decisionTxtStartIdx,
                    &c54_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c54_covrtInstance, 9U, 0U, false, false,
                    false, 0U, &c54_j_decisionTxtStartIdx,
                    &c54_j_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c54_covrtInstance, 22U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c54_covrtInstance, 21U, 2,
                    c54_transitionTxtStartIdx, c54_transitionTxtEndIdx, 3U,
                    c54_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c54_covrtInstance, 9U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c54_covrtInstance, 11U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c54_covrtInstance, 10U, 1,
                    c54_b_transitionTxtStartIdx, c54_b_transitionTxtEndIdx, 1U,
                    c54_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c54_covrtInstance, 10U, 1,
    c54_relopTxtStartIdx, c54_relopTxtEndIdx, c54_relationalopEps,
    c54_relationalopType);
  covrtSaturationInitFcn(chartInstance->c54_covrtInstance, 5U, 10U, 2U,
    c54_saturationTxtStartIdx, c54_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c54_covrtInstance, 12U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c54_covrtInstance, 13U, 1,
                    c54_c_transitionTxtStartIdx, c54_c_transitionTxtEndIdx, 1U,
                    c54_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c54_covrtInstance, 13U, 1,
    c54_b_relopTxtStartIdx, c54_b_relopTxtEndIdx, c54_b_relationalopEps,
    c54_b_relationalopType);
  covrtTransInitFcn(chartInstance->c54_covrtInstance, 14U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c54_covrtInstance, 15U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c54_covrtInstance, 16U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c54_covrtInstance, 17U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c54_covrtInstance, 7U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c54_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c54_covrtInstance, 5U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c54_covrtInstance, 4U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c54_covrtInstance, 6U, 1,
                    c54_d_transitionTxtStartIdx, c54_d_transitionTxtEndIdx, 1U,
                    c54_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c54_covrtInstance, 6U, 1,
    c54_c_relopTxtStartIdx, c54_c_relopTxtEndIdx, c54_c_relationalopEps,
    c54_c_relationalopType);
  covrtTransInitFcn(chartInstance->c54_covrtInstance, 23U, 1,
                    c54_e_transitionTxtStartIdx, c54_e_transitionTxtEndIdx, 2U,
                    c54_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c54_covrtInstance, 23U, 1,
    c54_d_relopTxtStartIdx, c54_d_relopTxtEndIdx, c54_d_relationalopEps,
    c54_d_relationalopType);
  covrtTransInitFcn(chartInstance->c54_covrtInstance, 3U, 1,
                    c54_f_transitionTxtStartIdx, c54_f_transitionTxtEndIdx, 1U,
                    c54_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c54_covrtInstance, 3U, 1,
    c54_e_relopTxtStartIdx, c54_e_relopTxtEndIdx, c54_e_relationalopEps,
    c54_e_relationalopType);
  covrtTransInitFcn(chartInstance->c54_covrtInstance, 2U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c54_covrtInstance, 8U, 2,
                    c54_g_transitionTxtStartIdx, c54_g_transitionTxtEndIdx, 3U,
                    c54_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c54_covrtInstance, 8U, 2,
    c54_f_relopTxtStartIdx, c54_f_relopTxtEndIdx, c54_f_relationalopEps,
    c54_f_relationalopType);
  covrtTransInitFcn(chartInstance->c54_covrtInstance, 1U, 2,
                    c54_h_transitionTxtStartIdx, c54_h_transitionTxtEndIdx, 3U,
                    c54_h_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c54_covrtInstance, 18U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c54_covrtInstance, 20U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c54_covrtInstance, 19U, 2,
                    c54_i_transitionTxtStartIdx, c54_i_transitionTxtEndIdx, 3U,
                    c54_i_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c54_ECU_baseline_S
  (SFc54_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c54_RuntimeVar);
  sf_mex_destroy(&chartInstance->c54_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c54_covrtInstance);
}

static void enable_c54_ECU_baseline_S(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c54_ECU_baseline_S(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c54_set_sim_state_side_effects_c54_ECU_baseline_S
  (SFc54_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c54_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c54_is_CHECK_AL == c54_IN_RUN) && (sf_mex_sub
         (chartInstance->c54_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 4) == 0.0)) {
      chartInstance->c54_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c54_is_LAMP_CONTROL == c54_IN_ADDITIONAL_AL) &&
        (sf_mex_sub(chartInstance->c54_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 7) == 0.0)) {
      chartInstance->c54_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c54_is_SAVE_STATE == c54_IN_SAVE_NO_OF_AL) &&
        (sf_mex_sub(chartInstance->c54_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 11) == 0.0)) {
      chartInstance->c54_temporalCounter_i3 = 0U;
    }

    chartInstance->c54_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c54_ECU_baseline_S(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c54_i;
  boolean_T c54_b_out;
  boolean_T c54_b_temp;
  boolean_T c54_c_out;
  boolean_T c54_c_temp;
  boolean_T c54_d_out;
  boolean_T c54_d_temp;
  boolean_T c54_e_out;
  boolean_T c54_f_out;
  boolean_T c54_g_out;
  boolean_T c54_out;
  boolean_T c54_temp;
  c54_set_sim_state_side_effects_c54_ECU_baseline_S(chartInstance);
  chartInstance->c54_JITTransitionAnimation[0] = 0U;
  chartInstance->c54_JITTransitionAnimation[1] = 0U;
  chartInstance->c54_JITTransitionAnimation[2] = 0U;
  chartInstance->c54_JITTransitionAnimation[3] = 0U;
  chartInstance->c54_JITTransitionAnimation[4] = 0U;
  chartInstance->c54_JITTransitionAnimation[5] = 0U;
  chartInstance->c54_JITTransitionAnimation[6] = 0U;
  chartInstance->c54_JITTransitionAnimation[7] = 0U;
  chartInstance->c54_JITTransitionAnimation[8] = 0U;
  chartInstance->c54_JITTransitionAnimation[9] = 0U;
  chartInstance->c54_JITTransitionAnimation[10] = 0U;
  chartInstance->c54_JITTransitionAnimation[11] = 0U;
  chartInstance->c54_JITTransitionAnimation[12] = 0U;
  chartInstance->c54_JITTransitionAnimation[13] = 0U;
  chartInstance->c54_JITTransitionAnimation[14] = 0U;
  chartInstance->c54_JITTransitionAnimation[15] = 0U;
  chartInstance->c54_JITTransitionAnimation[16] = 0U;
  chartInstance->c54_JITTransitionAnimation[17] = 0U;
  chartInstance->c54_JITTransitionAnimation[18] = 0U;
  chartInstance->c54_JITTransitionAnimation[19] = 0U;
  chartInstance->c54_JITTransitionAnimation[20] = 0U;
  chartInstance->c54_JITTransitionAnimation[21] = 0U;
  chartInstance->c54_JITTransitionAnimation[22] = 0U;
  chartInstance->c54_JITTransitionAnimation[23] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c54_covrtInstance, 656U, (real_T)
                    *chartInstance->c54_IN_DO_IND);
  for (c54_i = 0; c54_i < 10; c54_i++) {
    covrtSigUpdateFcn(chartInstance->c54_covrtInstance, 655U, (real_T)
                      (*chartInstance->c54_IN_AL_ITEM)[c54_i]);
  }

  if (chartInstance->c54_temporalCounter_i1 < 1U) {
    chartInstance->c54_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c54_temporalCounter_i1 + 1U);
  }

  if (chartInstance->c54_temporalCounter_i2 < 31U) {
    chartInstance->c54_temporalCounter_i2 = (uint8_T)((uint32_T)
      chartInstance->c54_temporalCounter_i2 + 1U);
  }

  if (chartInstance->c54_temporalCounter_i3 < 1U) {
    chartInstance->c54_temporalCounter_i3 = (uint8_T)((uint32_T)
      chartInstance->c54_temporalCounter_i3 + 1U);
  }

  chartInstance->c54_sfEvent = c54_event_Timer;
  if (chartInstance->c54_is_active_c54_ECU_baseline_S == 0U) {
    chartInstance->c54_is_active_c54_ECU_baseline_S = 1U;
    chartInstance->c54_is_active_REFLICKERING_LAMP_GRU = 1U;
    chartInstance->c54_is_active_CHECK_AL = 1U;
    chartInstance->c54_is_CHECK_AL = c54_IN_RUN;
    chartInstance->c54_temporalCounter_i1 = 0U;
    c54_enter_internal_RUN(chartInstance);
    if ((chartInstance->c54_is_active_CHECK_AL == 1U) &&
        (!(chartInstance->c54_is_CHECK_AL == c54_IN_RUN))) {
      sf_state_inconsistency_error(chartInstance->S, 292);
    }

    chartInstance->c54_is_active_AL_LAMP_CONTROL = 1U;
    chartInstance->c54_JITTransitionAnimation[7U] = 1U;
    chartInstance->c54_is_AL_LAMP_CONTROL = c54_IN_LAMP_CONTROL;
    chartInstance->c54_JITTransitionAnimation[0U] = 1U;
    chartInstance->c54_is_LAMP_CONTROL = c54_IN_INIT_STATE;
    sECU_baseline_SLocalData.m_m_LDO[(uint32_T)sf_array_bounds_check
      (chartInstance->S, 266U, 15, 3, 143U, (int32_T)
       *chartInstance->c54_IN_DO_IND, 0, 89)] = true;
    chartInstance->c54_is_active_SAVE_STATE = 1U;
    chartInstance->c54_JITTransitionAnimation[18U] = 1U;
    chartInstance->c54_is_SAVE_STATE = c54_IN_SAVE_NO_OF_AL;
    chartInstance->c54_temporalCounter_i3 = 0U;
    chartInstance->c54_uiNoOfAl_prevState = chartInstance->c54_uiNoOfAl;
    covrtSigUpdateFcn(chartInstance->c54_covrtInstance, 654U, (real_T)
                      chartInstance->c54_uiNoOfAl_prevState);
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 325U, 1.0, 0.0);
    c54_temp = covrtCondUpdateFcn(chartInstance->c54_covrtInstance, 5U, 21U, 0,
      (chartInstance->c54_sfEvent == c54_event_Timer) != 0U);
    if (c54_temp) {
      c54_temp = covrtCondUpdateFcn(chartInstance->c54_covrtInstance, 5U, 21U, 1,
        (chartInstance->c54_temporalCounter_i1 >= 1) != 0U);
    }

    c54_out = covrtTransitionDecUpdateFcn(chartInstance->c54_covrtInstance, 5U,
      21U, 0U, c54_temp != 0U);
    if (c54_out) {
      chartInstance->c54_JITTransitionAnimation[21U] = 1U;
      chartInstance->c54_JITTransitionAnimation[22U] = 1U;
      chartInstance->c54_is_CHECK_AL = c54_IN_NO_ACTIVE_CHILD;
      chartInstance->c54_is_CHECK_AL = c54_IN_RUN;
      chartInstance->c54_temporalCounter_i1 = 0U;
      c54_enter_internal_RUN(chartInstance);
    }

    switch (chartInstance->c54_is_LAMP_CONTROL) {
     case c54_IN_ADDITIONAL_AL:
      covrtDecUpdateFcn(chartInstance->c54_covrtInstance, 4U, 2, 0,
                        c54_IN_ADDITIONAL_AL);
      sf_temporal_value_range_check_min(chartInstance->S, 273U, (real_T)
        c54__u8_u16_(chartInstance, chartInstance->c54_DELAY, 0, 273U, 0, 5),
        0.0);
      c54_c_temp = covrtCondUpdateFcn(chartInstance->c54_covrtInstance, 5U, 1U,
        0, (chartInstance->c54_sfEvent == c54_event_Timer) != 0U);
      if (c54_c_temp) {
        c54_c_temp = covrtCondUpdateFcn(chartInstance->c54_covrtInstance, 5U, 1U,
          1, (chartInstance->c54_temporalCounter_i2 >= c54__u8_u16_
              (chartInstance, chartInstance->c54_DELAY, 0, 273U, 0, 5)) != 0U);
      }

      c54_d_out = covrtTransitionDecUpdateFcn(chartInstance->c54_covrtInstance,
        5U, 1U, 0U, c54_c_temp != 0U);
      if (c54_d_out) {
        chartInstance->c54_JITTransitionAnimation[1U] = 1U;
        chartInstance->c54_JITTransitionAnimation[2U] = 1U;
        c54_g_out = covrtTransitionDecUpdateFcn(chartInstance->c54_covrtInstance,
          5U, 3U, 0U, covrtCondUpdateFcn(chartInstance->c54_covrtInstance, 5U,
          3U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c54_covrtInstance, 5U, 3U, 0U, (real_T)
           chartInstance->c54_bAlFlag, 1.0, 0, 0U, (int32_T)
           chartInstance->c54_bAlFlag) != 0U) != 0U);
        if (c54_g_out) {
          chartInstance->c54_JITTransitionAnimation[3U] = 1U;
          chartInstance->c54_is_LAMP_CONTROL = c54_IN_NO_ACTIVE_CHILD;
          chartInstance->c54_is_LAMP_CONTROL = c54_IN_FIRST_AL;
          sECU_baseline_SLocalData.m_m_LDO[(uint32_T)sf_array_bounds_check
            (chartInstance->S, 269U, 13, 3, 143U, (int32_T)
             *chartInstance->c54_IN_DO_IND, 0, 89)] = false;
        } else {
          chartInstance->c54_JITTransitionAnimation[4U] = 1U;
          chartInstance->c54_JITTransitionAnimation[5U] = 1U;
          chartInstance->c54_is_LAMP_CONTROL = c54_IN_NO_ACTIVE_CHILD;
          chartInstance->c54_is_LAMP_CONTROL = c54_IN_INIT_STATE;
          sECU_baseline_SLocalData.m_m_LDO[(uint32_T)sf_array_bounds_check
            (chartInstance->S, 266U, 15, 3, 143U, (int32_T)
             *chartInstance->c54_IN_DO_IND, 0, 89)] = true;
        }
      }
      break;

     case c54_IN_FIRST_AL:
      covrtDecUpdateFcn(chartInstance->c54_covrtInstance, 4U, 2, 0,
                        c54_IN_FIRST_AL);
      c54_b_temp = covrtCondUpdateFcn(chartInstance->c54_covrtInstance, 5U, 8U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c54_covrtInstance, 5U, 8U, 0U, (real_T)
         chartInstance->c54_uiNoOfAl, (real_T)
         chartInstance->c54_uiNoOfAl_prevState, 0, 4U,
         chartInstance->c54_uiNoOfAl > chartInstance->c54_uiNoOfAl_prevState) !=
        0U);
      if (c54_b_temp) {
        c54_b_temp = covrtCondUpdateFcn(chartInstance->c54_covrtInstance, 5U, 8U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c54_covrtInstance, 5U, 8U, 1U, (real_T)
           chartInstance->c54_uiNoOfAl, 1.0, 0, 4U, chartInstance->c54_uiNoOfAl >
           1) != 0U);
      }

      c54_c_out = covrtTransitionDecUpdateFcn(chartInstance->c54_covrtInstance,
        5U, 8U, 0U, c54_b_temp != 0U);
      if (c54_c_out) {
        chartInstance->c54_JITTransitionAnimation[8U] = 1U;
        chartInstance->c54_is_LAMP_CONTROL = c54_IN_NO_ACTIVE_CHILD;
        chartInstance->c54_is_LAMP_CONTROL = c54_IN_ADDITIONAL_AL;
        chartInstance->c54_temporalCounter_i2 = 0U;
        sECU_baseline_SLocalData.m_m_LDO[(uint32_T)sf_array_bounds_check
          (chartInstance->S, 270U, 18, 3, 143U, (int32_T)
           *chartInstance->c54_IN_DO_IND, 0, 89)] = true;
      } else {
        c54_e_out = covrtTransitionDecUpdateFcn(chartInstance->c54_covrtInstance,
          5U, 23U, 0U, (!covrtCondUpdateFcn(chartInstance->c54_covrtInstance, 5U,
          23U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c54_covrtInstance, 5U, 23U, 0U, (real_T)
           chartInstance->c54_bAlFlag, 1.0, 0, 0U, (int32_T)
           chartInstance->c54_bAlFlag) != 0U)) != 0U);
        if (c54_e_out) {
          chartInstance->c54_JITTransitionAnimation[23U] = 1U;
          chartInstance->c54_is_LAMP_CONTROL = c54_IN_NO_ACTIVE_CHILD;
          chartInstance->c54_is_LAMP_CONTROL = c54_IN_INIT_STATE;
          sECU_baseline_SLocalData.m_m_LDO[(uint32_T)sf_array_bounds_check
            (chartInstance->S, 266U, 15, 3, 143U, (int32_T)
             *chartInstance->c54_IN_DO_IND, 0, 89)] = true;
        }
      }
      break;

     case c54_IN_INIT_STATE:
      covrtDecUpdateFcn(chartInstance->c54_covrtInstance, 4U, 2, 0,
                        c54_IN_INIT_STATE);
      c54_b_out = covrtTransitionDecUpdateFcn(chartInstance->c54_covrtInstance,
        5U, 6U, 0U, covrtCondUpdateFcn(chartInstance->c54_covrtInstance, 5U, 6U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c54_covrtInstance, 5U, 6U, 0U, (real_T)
         chartInstance->c54_bAlFlag, 1.0, 0, 0U, (int32_T)
         chartInstance->c54_bAlFlag) != 0U) != 0U);
      if (c54_b_out) {
        chartInstance->c54_JITTransitionAnimation[6U] = 1U;
        chartInstance->c54_is_LAMP_CONTROL = c54_IN_NO_ACTIVE_CHILD;
        chartInstance->c54_is_LAMP_CONTROL = c54_IN_FIRST_AL;
        sECU_baseline_SLocalData.m_m_LDO[(uint32_T)sf_array_bounds_check
          (chartInstance->S, 269U, 13, 3, 143U, (int32_T)
           *chartInstance->c54_IN_DO_IND, 0, 89)] = false;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c54_covrtInstance, 4U, 2, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c54_is_LAMP_CONTROL = c54_IN_NO_ACTIVE_CHILD;
      break;
    }

    sf_temporal_value_range_check_min(chartInstance->S, 319U, 1.0, 0.0);
    c54_d_temp = covrtCondUpdateFcn(chartInstance->c54_covrtInstance, 5U, 19U, 0,
      (chartInstance->c54_sfEvent == c54_event_Timer) != 0U);
    if (c54_d_temp) {
      c54_d_temp = covrtCondUpdateFcn(chartInstance->c54_covrtInstance, 5U, 19U,
        1, (chartInstance->c54_temporalCounter_i3 >= 1) != 0U);
    }

    c54_f_out = covrtTransitionDecUpdateFcn(chartInstance->c54_covrtInstance, 5U,
      19U, 0U, c54_d_temp != 0U);
    if (c54_f_out) {
      chartInstance->c54_JITTransitionAnimation[19U] = 1U;
      chartInstance->c54_JITTransitionAnimation[20U] = 1U;
      chartInstance->c54_is_SAVE_STATE = c54_IN_NO_ACTIVE_CHILD;
      chartInstance->c54_is_SAVE_STATE = c54_IN_SAVE_NO_OF_AL;
      chartInstance->c54_temporalCounter_i3 = 0U;
      chartInstance->c54_uiNoOfAl_prevState = chartInstance->c54_uiNoOfAl;
      covrtSigUpdateFcn(chartInstance->c54_covrtInstance, 654U, (real_T)
                        chartInstance->c54_uiNoOfAl_prevState);
    }
  }

  c54_update_jit_animation_c54_ECU_baseline_S(chartInstance);
  c54_do_animation_call_c54_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c54_ECU_baseline_S(SFc54_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c54_update_jit_animation_c54_ECU_baseline_S
  (SFc54_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c54_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c54_is_active_REFLICKERING_LAMP_GRU == 1U);
  chartInstance->c54_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c54_is_active_AL_LAMP_CONTROL == 1U);
  chartInstance->c54_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c54_is_LAMP_CONTROL == c54_IN_INIT_STATE);
  chartInstance->c54_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c54_is_LAMP_CONTROL == c54_IN_FIRST_AL);
  chartInstance->c54_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c54_is_LAMP_CONTROL == c54_IN_ADDITIONAL_AL);
  chartInstance->c54_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c54_is_AL_LAMP_CONTROL == c54_IN_LAMP_CONTROL);
  chartInstance->c54_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c54_is_active_CHECK_AL == 1U);
  chartInstance->c54_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c54_is_active_SAVE_STATE == 1U);
  chartInstance->c54_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c54_is_SAVE_STATE == c54_IN_SAVE_NO_OF_AL);
  chartInstance->c54_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c54_is_CHECK_AL == c54_IN_RUN);
}

static void c54_do_animation_call_c54_ECU_baseline_S
  (SFc54_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c54_ECU_baseline_S
  (SFc54_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c54_b_y = NULL;
  const mxArray *c54_c_y = NULL;
  const mxArray *c54_d_y = NULL;
  const mxArray *c54_e_y = NULL;
  const mxArray *c54_f_y = NULL;
  const mxArray *c54_g_y = NULL;
  const mxArray *c54_h_y = NULL;
  const mxArray *c54_i_y = NULL;
  const mxArray *c54_j_y = NULL;
  const mxArray *c54_k_y = NULL;
  const mxArray *c54_l_y = NULL;
  const mxArray *c54_m_y = NULL;
  const mxArray *c54_n_y = NULL;
  const mxArray *c54_o_y = NULL;
  const mxArray *c54_p_y = NULL;
  const mxArray *c54_q_y = NULL;
  const mxArray *c54_st;
  const mxArray *c54_y = NULL;
  c54_st = NULL;
  c54_st = NULL;
  c54_y = NULL;
  sf_mex_assign(&c54_y, sf_mex_createcellmatrix(16, 1), false);
  c54_b_y = NULL;
  sf_mex_assign(&c54_b_y, sf_mex_create("y", &chartInstance->c54_bAlFlag, 11, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c54_y, 0, c54_b_y);
  c54_c_y = NULL;
  sf_mex_assign(&c54_c_y, sf_mex_create("y", &chartInstance->c54_uiCnt, 5, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c54_y, 1, c54_c_y);
  c54_d_y = NULL;
  sf_mex_assign(&c54_d_y, sf_mex_create("y", &chartInstance->c54_uiNoOfAl, 5, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c54_y, 2, c54_d_y);
  c54_e_y = NULL;
  sf_mex_assign(&c54_e_y, sf_mex_create("y",
    &chartInstance->c54_uiNoOfAl_prevState, 5, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c54_y, 3, c54_e_y);
  c54_f_y = NULL;
  sf_mex_assign(&c54_f_y, sf_mex_create("y",
    &chartInstance->c54_is_active_c54_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c54_y, 4, c54_f_y);
  c54_g_y = NULL;
  sf_mex_assign(&c54_g_y, sf_mex_create("y",
    &chartInstance->c54_is_active_REFLICKERING_LAMP_GRU, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c54_y, 5, c54_g_y);
  c54_h_y = NULL;
  sf_mex_assign(&c54_h_y, sf_mex_create("y",
    &chartInstance->c54_is_active_AL_LAMP_CONTROL, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c54_y, 6, c54_h_y);
  c54_i_y = NULL;
  sf_mex_assign(&c54_i_y, sf_mex_create("y",
    &chartInstance->c54_is_active_CHECK_AL, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c54_y, 7, c54_i_y);
  c54_j_y = NULL;
  sf_mex_assign(&c54_j_y, sf_mex_create("y",
    &chartInstance->c54_is_active_SAVE_STATE, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c54_y, 8, c54_j_y);
  c54_k_y = NULL;
  sf_mex_assign(&c54_k_y, sf_mex_create("y",
    &chartInstance->c54_is_AL_LAMP_CONTROL, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c54_y, 9, c54_k_y);
  c54_l_y = NULL;
  sf_mex_assign(&c54_l_y, sf_mex_create("y", &chartInstance->c54_is_LAMP_CONTROL,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c54_y, 10, c54_l_y);
  c54_m_y = NULL;
  sf_mex_assign(&c54_m_y, sf_mex_create("y", &chartInstance->c54_is_CHECK_AL, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c54_y, 11, c54_m_y);
  c54_n_y = NULL;
  sf_mex_assign(&c54_n_y, sf_mex_create("y", &chartInstance->c54_is_SAVE_STATE,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c54_y, 12, c54_n_y);
  c54_o_y = NULL;
  sf_mex_assign(&c54_o_y, sf_mex_create("y",
    &chartInstance->c54_temporalCounter_i2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c54_y, 13, c54_o_y);
  c54_p_y = NULL;
  sf_mex_assign(&c54_p_y, sf_mex_create("y",
    &chartInstance->c54_temporalCounter_i3, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c54_y, 14, c54_p_y);
  c54_q_y = NULL;
  sf_mex_assign(&c54_q_y, sf_mex_create("y",
    &chartInstance->c54_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c54_y, 15, c54_q_y);
  sf_mex_assign(&c54_st, c54_y, false);
  return c54_st;
}

static void set_sim_state_c54_ECU_baseline_S(SFc54_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c54_st)
{
  const mxArray *c54_u;
  c54_u = sf_mex_dup(c54_st);
  chartInstance->c54_bAlFlag = c54_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c54_u, 0)), "bAlFlag");
  chartInstance->c54_uiCnt = c54_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c54_u, 1)), "uiCnt");
  chartInstance->c54_uiNoOfAl = c54_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c54_u, 2)), "uiNoOfAl");
  chartInstance->c54_uiNoOfAl_prevState = c54_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c54_u, 3)), "uiNoOfAl_prevState");
  chartInstance->c54_is_active_c54_ECU_baseline_S = c54_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c54_u, 4)),
     "is_active_c54_ECU_baseline_S");
  chartInstance->c54_is_active_REFLICKERING_LAMP_GRU = c54_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c54_u, 5)),
     "is_active_REFLICKERING_LAMP_GRU");
  chartInstance->c54_is_active_AL_LAMP_CONTROL = c54_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c54_u, 6)),
     "is_active_AL_LAMP_CONTROL");
  chartInstance->c54_is_active_CHECK_AL = c54_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c54_u, 7)), "is_active_CHECK_AL");
  chartInstance->c54_is_active_SAVE_STATE = c54_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c54_u, 8)), "is_active_SAVE_STATE");
  chartInstance->c54_is_AL_LAMP_CONTROL = c54_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c54_u, 9)), "is_AL_LAMP_CONTROL");
  chartInstance->c54_is_LAMP_CONTROL = c54_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c54_u, 10)), "is_LAMP_CONTROL");
  chartInstance->c54_is_CHECK_AL = c54_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c54_u, 11)), "is_CHECK_AL");
  chartInstance->c54_is_SAVE_STATE = c54_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c54_u, 12)), "is_SAVE_STATE");
  chartInstance->c54_temporalCounter_i2 = c54_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c54_u, 13)), "temporalCounter_i2");
  chartInstance->c54_temporalCounter_i3 = c54_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c54_u, 14)), "temporalCounter_i3");
  chartInstance->c54_temporalCounter_i1 = c54_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c54_u, 15)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c54_setSimStateSideEffectsInfo,
                c54_i_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c54_u, 16)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c54_u);
  chartInstance->c54_doSetSimStateSideEffects = 1U;
  c54_update_jit_animation_c54_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c54_st);
}

static void initSimStructsc54_ECU_baseline_S(SFc54_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c54_enter_internal_RUN(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c54_exitg1;
  int32_T c54_i;
  int32_T c54_i1;
  boolean_T c54_b_covSaturation;
  boolean_T c54_b_out;
  boolean_T c54_covSaturation;
  boolean_T c54_out;
  chartInstance->c54_JITTransitionAnimation[9U] = 1U;
  chartInstance->c54_JITTransitionAnimation[11U] = 1U;
  chartInstance->c54_uiCnt = 0U;
  covrtSigUpdateFcn(chartInstance->c54_covrtInstance, 652U, (real_T)
                    chartInstance->c54_uiCnt);
  chartInstance->c54_uiNoOfAl = 0U;
  covrtSigUpdateFcn(chartInstance->c54_covrtInstance, 653U, (real_T)
                    chartInstance->c54_uiNoOfAl);
  do {
    c54_exitg1 = 0;
    c54_out = covrtTransitionDecUpdateFcn(chartInstance->c54_covrtInstance, 5U,
      10U, 0U, covrtCondUpdateFcn(chartInstance->c54_covrtInstance, 5U, 10U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c54_covrtInstance, 5U,
      10U, 0U, (real_T)chartInstance->c54_uiCnt, (real_T)c54_const_LOOPCNT, 0,
      2U, chartInstance->c54_uiCnt < c54_const_LOOPCNT) != 0U) != 0U);
    if (c54_out) {
      chartInstance->c54_JITTransitionAnimation[10U] = 1U;
      c54_i = c54__s32_add__(chartInstance, (int32_T)chartInstance->c54_uiNoOfAl,
        (int32_T)(*chartInstance->c54_IN_AL_ITEM)[(uint16_T)
        sf_array_bounds_check(chartInstance->S, 299U, 41, 10, 655U, (int32_T)
        chartInstance->c54_uiCnt, 0, 9)], 0, 299U, 39, 1);
      c54_covSaturation = false;
      if (c54_i < 0) {
        c54_i = 0;
        sf_data_saturate_error(chartInstance->S, 299U, 39, 1);
      } else {
        if (c54_i > 65535) {
          c54_i = 65535;
          sf_data_saturate_error(chartInstance->S, 299U, 39, 1);
        }

        covrtSaturationUpdateFcn(chartInstance->c54_covrtInstance, 5, 10, 0, 0,
          c54_covSaturation);
      }

      chartInstance->c54_uiNoOfAl = (uint16_T)c54_i;
      covrtSigUpdateFcn(chartInstance->c54_covrtInstance, 653U, (real_T)
                        chartInstance->c54_uiNoOfAl);
      c54_i1 = c54__s32_add__(chartInstance, (int32_T)chartInstance->c54_uiCnt,
        1, 0, 299U, 74, 1);
      c54_b_covSaturation = false;
      if (c54_i1 < 0) {
        c54_i1 = 0;
        sf_data_saturate_error(chartInstance->S, 299U, 74, 1);
      } else {
        if (c54_i1 > 65535) {
          c54_i1 = 65535;
          sf_data_saturate_error(chartInstance->S, 299U, 74, 1);
        }

        covrtSaturationUpdateFcn(chartInstance->c54_covrtInstance, 5, 10, 1, 0,
          c54_b_covSaturation);
      }

      chartInstance->c54_uiCnt = (uint16_T)c54_i1;
      covrtSigUpdateFcn(chartInstance->c54_covrtInstance, 652U, (real_T)
                        chartInstance->c54_uiCnt);
      _SF_MEX_LISTEN_FOR_CTRL_C(chartInstance->S);
    } else {
      c54_exitg1 = 1;
    }
  } while (c54_exitg1 == 0);

  chartInstance->c54_JITTransitionAnimation[12U] = 1U;
  c54_b_out = covrtTransitionDecUpdateFcn(chartInstance->c54_covrtInstance, 5U,
    13U, 0U, covrtCondUpdateFcn(chartInstance->c54_covrtInstance, 5U, 13U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c54_covrtInstance, 5U,
    13U, 0U, (real_T)chartInstance->c54_uiNoOfAl, 0.0, 0, 4U,
    chartInstance->c54_uiNoOfAl > 0) != 0U) != 0U);
  if (c54_b_out) {
    chartInstance->c54_JITTransitionAnimation[13U] = 1U;
    chartInstance->c54_JITTransitionAnimation[15U] = 1U;
    chartInstance->c54_bAlFlag = true;
    covrtSigUpdateFcn(chartInstance->c54_covrtInstance, 651U, (real_T)
                      chartInstance->c54_bAlFlag);
    chartInstance->c54_JITTransitionAnimation[16U] = 1U;
  } else {
    chartInstance->c54_JITTransitionAnimation[14U] = 1U;
    chartInstance->c54_bAlFlag = false;
    covrtSigUpdateFcn(chartInstance->c54_covrtInstance, 651U, (real_T)
                      chartInstance->c54_bAlFlag);
  }

  chartInstance->c54_JITTransitionAnimation[17U] = 1U;
}

const mxArray *sf_c54_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c54_nameCaptureInfo = NULL;
  c54_nameCaptureInfo = NULL;
  sf_mex_assign(&c54_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c54_nameCaptureInfo;
}

static boolean_T c54_emlrt_marshallIn(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c54_b_bAlFlag, const char_T *c54_identifier)
{
  emlrtMsgIdentifier c54_thisId;
  boolean_T c54_y;
  c54_thisId.fIdentifier = (const char_T *)c54_identifier;
  c54_thisId.fParent = NULL;
  c54_thisId.bParentIsCell = false;
  c54_y = c54_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c54_b_bAlFlag),
    &c54_thisId);
  sf_mex_destroy(&c54_b_bAlFlag);
  return c54_y;
}

static boolean_T c54_b_emlrt_marshallIn(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c54_u, const emlrtMsgIdentifier *c54_parentId)
{
  boolean_T c54_b;
  boolean_T c54_y;
  (void)chartInstance;
  sf_mex_import(c54_parentId, sf_mex_dup(c54_u), &c54_b, 1, 11, 0U, 0, 0U, 0);
  c54_y = c54_b;
  sf_mex_destroy(&c54_u);
  return c54_y;
}

static uint16_T c54_c_emlrt_marshallIn(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c54_b_uiCnt, const char_T *c54_identifier)
{
  emlrtMsgIdentifier c54_thisId;
  uint16_T c54_y;
  c54_thisId.fIdentifier = (const char_T *)c54_identifier;
  c54_thisId.fParent = NULL;
  c54_thisId.bParentIsCell = false;
  c54_y = c54_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c54_b_uiCnt),
    &c54_thisId);
  sf_mex_destroy(&c54_b_uiCnt);
  return c54_y;
}

static uint16_T c54_d_emlrt_marshallIn(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c54_u, const emlrtMsgIdentifier *c54_parentId)
{
  uint16_T c54_b_u;
  uint16_T c54_y;
  (void)chartInstance;
  sf_mex_import(c54_parentId, sf_mex_dup(c54_u), &c54_b_u, 1, 5, 0U, 0, 0U, 0);
  c54_y = c54_b_u;
  sf_mex_destroy(&c54_u);
  return c54_y;
}

static uint8_T c54_e_emlrt_marshallIn(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c54_b_is_active_c54_ECU_baseline_S, const
  char_T *c54_identifier)
{
  emlrtMsgIdentifier c54_thisId;
  uint8_T c54_y;
  c54_thisId.fIdentifier = (const char_T *)c54_identifier;
  c54_thisId.fParent = NULL;
  c54_thisId.bParentIsCell = false;
  c54_y = c54_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c54_b_is_active_c54_ECU_baseline_S), &c54_thisId);
  sf_mex_destroy(&c54_b_is_active_c54_ECU_baseline_S);
  return c54_y;
}

static uint8_T c54_f_emlrt_marshallIn(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c54_u, const emlrtMsgIdentifier *c54_parentId)
{
  uint8_T c54_b_u;
  uint8_T c54_y;
  (void)chartInstance;
  sf_mex_import(c54_parentId, sf_mex_dup(c54_u), &c54_b_u, 1, 3, 0U, 0, 0U, 0);
  c54_y = c54_b_u;
  sf_mex_destroy(&c54_u);
  return c54_y;
}

static uint32_T c54_g_emlrt_marshallIn(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c54_b_is_AL_LAMP_CONTROL, const char_T
  *c54_identifier)
{
  emlrtMsgIdentifier c54_thisId;
  uint32_T c54_y;
  c54_thisId.fIdentifier = (const char_T *)c54_identifier;
  c54_thisId.fParent = NULL;
  c54_thisId.bParentIsCell = false;
  c54_y = c54_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c54_b_is_AL_LAMP_CONTROL), &c54_thisId);
  sf_mex_destroy(&c54_b_is_AL_LAMP_CONTROL);
  return c54_y;
}

static uint32_T c54_h_emlrt_marshallIn(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c54_u, const emlrtMsgIdentifier *c54_parentId)
{
  uint32_T c54_b_u;
  uint32_T c54_y;
  (void)chartInstance;
  sf_mex_import(c54_parentId, sf_mex_dup(c54_u), &c54_b_u, 1, 7, 0U, 0, 0U, 0);
  c54_y = c54_b_u;
  sf_mex_destroy(&c54_u);
  return c54_y;
}

static const mxArray *c54_i_emlrt_marshallIn(SFc54_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c54_b_setSimStateSideEffectsInfo, const char_T
  *c54_identifier)
{
  emlrtMsgIdentifier c54_thisId;
  const mxArray *c54_y = NULL;
  c54_y = NULL;
  c54_thisId.fIdentifier = (const char_T *)c54_identifier;
  c54_thisId.fParent = NULL;
  c54_thisId.bParentIsCell = false;
  sf_mex_assign(&c54_y, c54_j_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c54_b_setSimStateSideEffectsInfo), &c54_thisId), true);
  sf_mex_destroy(&c54_b_setSimStateSideEffectsInfo);
  return c54_y;
}

static const mxArray *c54_j_emlrt_marshallIn(SFc54_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c54_u, const emlrtMsgIdentifier *c54_parentId)
{
  const mxArray *c54_y = NULL;
  (void)chartInstance;
  (void)c54_parentId;
  c54_y = NULL;
  sf_mex_assign(&c54_y, sf_mex_duplicatearraysafe(&c54_u), true);
  sf_mex_destroy(&c54_u);
  return c54_y;
}

static void c54_slStringInitializeDynamicBuffers
  (SFc54_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c54_init_sf_message_store_memory(SFc54_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c54_chart_data_browse_helper(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c54_ssIdNumber, const mxArray **c54_mxData, uint8_T
  *c54_isValueTooBig)
{
  uint32_T c54_u;
  *c54_mxData = NULL;
  *c54_mxData = NULL;
  *c54_isValueTooBig = 0U;
  switch (c54_ssIdNumber) {
   case 290U:
    sf_mex_assign(c54_mxData, sf_mex_create("mxData",
      *chartInstance->c54_IN_AL_ITEM, 11, 0U, 1U, 0U, 1, 10), false);
    break;

   case 287U:
    sf_mex_assign(c54_mxData, sf_mex_create("mxData",
      &chartInstance->c54_bAlFlag, 11, 0U, 0U, 0U, 0), false);
    break;

   case 291U:
    sf_mex_assign(c54_mxData, sf_mex_create("mxData",
      &chartInstance->c54_uiNoOfAl, 5, 0U, 0U, 0U, 0), false);
    break;

   case 300U:
    sf_mex_assign(c54_mxData, sf_mex_create("mxData", &chartInstance->c54_uiCnt,
      5, 0U, 0U, 0U, 0), false);
    break;

   case 301U:
    sf_mex_assign(c54_mxData, sf_mex_create("mxData",
      &chartInstance->c54_LOOPCNT, 5, 0U, 0U, 0U, 0), false);
    break;

   case 305U:
    sf_mex_assign(c54_mxData, sf_mex_create("mxData",
      &chartInstance->c54_uiNoOfAl_prevState, 5, 0U, 0U, 0U, 0), false);
    break;

   case 321U:
    sf_mex_assign(c54_mxData, sf_mex_create("mxData", &chartInstance->c54_DELAY,
      5, 0U, 0U, 0U, 0), false);
    break;

   case 328U:
    c54_u = *chartInstance->c54_IN_DO_IND;
    sf_mex_assign(c54_mxData, sf_mex_create("mxData", &c54_u, 7, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static uint8_T c54__u8_u16_(SFc54_ECU_baseline_SInstanceStruct *chartInstance,
  uint16_T c54_b, int32_T c54_EMLOvCount_src_loc, uint32_T c54_ssid_src_loc,
  int32_T c54_offset_src_loc, int32_T c54_length_src_loc)
{
  uint8_T c54_a;
  (void)c54_EMLOvCount_src_loc;
  c54_a = (uint8_T)c54_b;
  if ((uint16_T)c54_a != c54_b) {
    sf_data_overflow_error(chartInstance->S, c54_ssid_src_loc,
      c54_offset_src_loc, c54_length_src_loc);
  }

  return c54_a;
}

static int32_T c54__s32_add__(SFc54_ECU_baseline_SInstanceStruct *chartInstance,
  int32_T c54_b, int32_T c54_c, int32_T c54_EMLOvCount_src_loc, uint32_T
  c54_ssid_src_loc, int32_T c54_offset_src_loc, int32_T c54_length_src_loc)
{
  int32_T c54_a;
  (void)c54_EMLOvCount_src_loc;
  c54_a = c54_b + c54_c;
  if (((c54_a ^ c54_b) & (c54_a ^ c54_c)) < 0) {
    sf_data_overflow_error(chartInstance->S, c54_ssid_src_loc,
      c54_offset_src_loc, c54_length_src_loc);
  }

  return c54_a;
}

static void init_dsm_address_info(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc54_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c54_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 2))[0U];
  chartInstance->c54_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c54_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c54_IN_AL_ITEM = (boolean_T (*)[10])
    ssGetInputPortSignal_wrapper(chartInstance->S, 0);
  chartInstance->c54_IN_DO_IND = (uint32_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c54_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2412704356U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(3623892064U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(716235088U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(1636237981U);
}

mxArray *sf_c54_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c54_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_LDO");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c54_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c54_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrt1ttqwjAYAODU6eYQp4g3wkDZxa7dCXa3llK1eMTDbkN1cRRq27VRtrfYY+xyj+Cj7BF8hNU"
    "2zjaTtVjBIguE8AcS8yX5bQAjNoFVzqz6kQXg2GqTVo0BpyRIzFg1S1qnP/7TX7IqftPRst80Ru"
    "KT1arSxI6l6auojjV7/nuwnv94w/yMa/5T0u+UJBtq/OLl1/j4hvEnrvFZEg85paJIz/b6V/u0N"
    "8fcCORIUI5lPJV5FZP1791RDuZIUo6k7Whp7TGnRMKRNe3xNR9HjnLkXA6oG2jWwxJGa094Vymc"
    "i/x+x8d1TrmWsWxCaYTlGYKju1so8AM4lEykyCqCvQj52CC+IuUrenxdodIQ+brQFVtV2OCaHVj"
    "tDqLhe9cD+QqUr+DxcQ1Hxbdb/W67ASJ0P1lj67xb+/iawNctZYRcn8H+T/KUK+9x9bhHAfb6XF"
    "/YnetiJ/dxy/PaeBGj4XLeFayPK0O5Mo7Lg4qEh+SVnydFeVKOx5NQkfCQfPLzpClP2vF4Emk3n"
    "suQ363Fw7Z5hNFE1wxJ4bWpipEB5WtXHjF/v/sZ6t1/ROLl2hAGmglG2P1uKPusL+ZZXwygWch9"
    "/dJ3sq8Hca43B3Suc/P/XFfnenVA51rGoff1GxGKs7o="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c54_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sQgzzfQshJV2m4aJTL9yO3G";
}

static void sf_opaque_initialize_c54_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c54_ECU_baseline_S((SFc54_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c54_ECU_baseline_S((SFc54_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c54_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c54_ECU_baseline_S((SFc54_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c54_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c54_ECU_baseline_S((SFc54_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c54_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c54_ECU_baseline_S((SFc54_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c54_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c54_ECU_baseline_S((SFc54_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c54_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c54_ECU_baseline_S((SFc54_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c54_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc54_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c54_ECU_baseline_S
      ((SFc54_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c54_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c54_ECU_baseline_S((SFc54_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c54_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c54_ECU_baseline_S((SFc54_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc54_ECU_baseline_S((SFc54_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c54_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c54_ECU_baseline_S((SFc54_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc54_ECU_baseline_S((SFc54_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c54_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [40] = {
    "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",
    ""
  };

  static char newstr [2913] = "";
  newstr[0] = '\0';
  for (i = 0; i < 40; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c54_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c54_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(2236305284U));
  ssSetChecksum1(S,(1059377061U));
  ssSetChecksum2(S,(195829318U));
  ssSetChecksum3(S,(4133310319U));
}

static void mdlRTW_c54_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c54_ECU_baseline_S(SimStruct *S)
{
  SFc54_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc54_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc54_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc54_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c54_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c54_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c54_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c54_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c54_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c54_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c54_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c54_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c54_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c54_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c54_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c54_ECU_baseline_S;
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
    chartInstance->c54_JITStateAnimation,
    chartInstance->c54_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c54_ECU_baseline_S(chartInstance);
}

void c54_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c54_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c54_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c54_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c54_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

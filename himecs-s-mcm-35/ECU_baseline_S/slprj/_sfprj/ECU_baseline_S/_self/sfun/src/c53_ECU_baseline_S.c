/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c53_ECU_baseline_S.h"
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
#define c53_IN_RUN                     (1U)
#define c53_IN_LAMP_CONTROL            (1U)
#define c53_IN_ADDITIONAL_AL           (1U)
#define c53_IN_FIRST_AL                (2U)
#define c53_IN_INIT_STATE              (3U)
#define c53_IN_SAVE_NO_OF_AL           (1U)
#define c53_const_LOOPCNT              ((uint16_T)10U)
#define c53_const_DELAY                ((uint16_T)20U)
#define CALL_EVENT                     (-1)
#define c53_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c53_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c53_ECU_baseline_S(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c53_ECU_baseline_S
  (SFc53_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c53_ECU_baseline_S(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c53_ECU_baseline_S(SFc53_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c53_ECU_baseline_S
  (SFc53_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c53_ECU_baseline_S
  (SFc53_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c53_ECU_baseline_S(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c53_ECU_baseline_S(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c53_set_sim_state_side_effects_c53_ECU_baseline_S
  (SFc53_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c53_ECU_baseline_S(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c53_ECU_baseline_S(SFc53_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c53_update_jit_animation_c53_ECU_baseline_S
  (SFc53_ECU_baseline_SInstanceStruct *chartInstance);
static void c53_do_animation_call_c53_ECU_baseline_S
  (SFc53_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c53_ECU_baseline_S
  (SFc53_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c53_ECU_baseline_S(SFc53_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c53_st);
static void initSimStructsc53_ECU_baseline_S(SFc53_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c53_enter_internal_RUN(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance);
static boolean_T c53_emlrt_marshallIn(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c53_b_bAlFlag, const char_T *c53_identifier);
static boolean_T c53_b_emlrt_marshallIn(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c53_u, const emlrtMsgIdentifier *c53_parentId);
static uint16_T c53_c_emlrt_marshallIn(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c53_b_uiCnt, const char_T *c53_identifier);
static uint16_T c53_d_emlrt_marshallIn(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c53_u, const emlrtMsgIdentifier *c53_parentId);
static uint8_T c53_e_emlrt_marshallIn(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c53_b_is_active_c53_ECU_baseline_S, const
  char_T *c53_identifier);
static uint8_T c53_f_emlrt_marshallIn(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c53_u, const emlrtMsgIdentifier *c53_parentId);
static uint32_T c53_g_emlrt_marshallIn(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c53_b_is_AL_LAMP_CONTROL, const char_T
  *c53_identifier);
static uint32_T c53_h_emlrt_marshallIn(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c53_u, const emlrtMsgIdentifier *c53_parentId);
static const mxArray *c53_i_emlrt_marshallIn(SFc53_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c53_b_setSimStateSideEffectsInfo, const char_T
  *c53_identifier);
static const mxArray *c53_j_emlrt_marshallIn(SFc53_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c53_u, const emlrtMsgIdentifier *c53_parentId);
static void c53_slStringInitializeDynamicBuffers
  (SFc53_ECU_baseline_SInstanceStruct *chartInstance);
static void c53_init_sf_message_store_memory(SFc53_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c53_chart_data_browse_helper(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c53_ssIdNumber, const mxArray **c53_mxData, uint8_T
  *c53_isValueTooBig);
static uint8_T c53__u8_u16_(SFc53_ECU_baseline_SInstanceStruct *chartInstance,
  uint16_T c53_b, int32_T c53_EMLOvCount_src_loc, uint32_T c53_ssid_src_loc,
  int32_T c53_offset_src_loc, int32_T c53_length_src_loc);
static int32_T c53__s32_add__(SFc53_ECU_baseline_SInstanceStruct *chartInstance,
  int32_T c53_b, int32_T c53_c, int32_T c53_EMLOvCount_src_loc, uint32_T
  c53_ssid_src_loc, int32_T c53_offset_src_loc, int32_T c53_length_src_loc);
static void init_dsm_address_info(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c53_ECU_baseline_S(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c53_doSetSimStateSideEffects = 0U;
  chartInstance->c53_setSimStateSideEffectsInfo = NULL;
  chartInstance->c53_is_active_REFLICKERING_LAMP_GRU = 0U;
  chartInstance->c53_is_active_AL_LAMP_CONTROL = 0U;
  chartInstance->c53_is_AL_LAMP_CONTROL = c53_IN_NO_ACTIVE_CHILD;
  chartInstance->c53_is_LAMP_CONTROL = c53_IN_NO_ACTIVE_CHILD;
  chartInstance->c53_temporalCounter_i2 = 0U;
  chartInstance->c53_is_active_CHECK_AL = 0U;
  chartInstance->c53_is_CHECK_AL = c53_IN_NO_ACTIVE_CHILD;
  chartInstance->c53_temporalCounter_i1 = 0U;
  chartInstance->c53_is_active_SAVE_STATE = 0U;
  chartInstance->c53_is_SAVE_STATE = c53_IN_NO_ACTIVE_CHILD;
  chartInstance->c53_temporalCounter_i3 = 0U;
  chartInstance->c53_is_active_c53_ECU_baseline_S = 0U;
  chartInstance->c53_bAlFlag = false;
  chartInstance->c53_uiNoOfAl = 0U;
  chartInstance->c53_uiCnt = 0U;
  chartInstance->c53_uiNoOfAl_prevState = 0U;
  chartInstance->c53_LOOPCNT = 10U;
  chartInstance->c53_DELAY = 20U;
  covrtSigUpdateFcn(chartInstance->c53_covrtInstance, 651U, (real_T)
                    chartInstance->c53_bAlFlag);
  covrtSigUpdateFcn(chartInstance->c53_covrtInstance, 653U, (real_T)
                    chartInstance->c53_uiNoOfAl);
  covrtSigUpdateFcn(chartInstance->c53_covrtInstance, 652U, (real_T)
                    chartInstance->c53_uiCnt);
  covrtSigUpdateFcn(chartInstance->c53_covrtInstance, 654U, (real_T)
                    chartInstance->c53_uiNoOfAl_prevState);
  covrtSigUpdateFcn(chartInstance->c53_covrtInstance, 658U, (real_T)
                    chartInstance->c53_LOOPCNT);
  covrtSigUpdateFcn(chartInstance->c53_covrtInstance, 657U, (real_T)
                    chartInstance->c53_DELAY);
}

static void initialize_params_c53_ECU_baseline_S
  (SFc53_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c53_ECU_baseline_S(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c53_ECU_baseline_S(SFc53_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c53_ECU_baseline_S
  (SFc53_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c53_g_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c53_h_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c53_i_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c53_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c53_e_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c53_f_relationalopEps[2] = { 0, 0 };

  static const int32_T c53_f_relationalopType[2] = { 4, 4 };

  static const int32_T c53_f_relopTxtEndIdx[2] = { 30, 44 };

  static const int32_T c53_f_relopTxtStartIdx[2] = { 1, 34 };

  static const int32_T c53_b_postfixPredicateTree[1] = { 0 };

  static const int32_T c53_b_relationalopEps[1] = { 0 };

  static const int32_T c53_b_relationalopType[1] = { 4 };

  static const int32_T c53_b_relopTxtEndIdx[1] = { 13 };

  static const int32_T c53_b_relopTxtStartIdx[1] = { 1 };

  static const int32_T c53_c_postfixPredicateTree[1] = { 0 };

  static const int32_T c53_c_relationalopEps[1] = { 0 };

  static const int32_T c53_c_relationalopType[1] = { 0 };

  static const int32_T c53_c_relopTxtEndIdx[1] = { 14 };

  static const int32_T c53_c_relopTxtStartIdx[1] = { 2 };

  static const int32_T c53_d_postfixPredicateTree[1] = { 0 };

  static const int32_T c53_d_relationalopEps[1] = { 0 };

  static const int32_T c53_d_relationalopType[1] = { 0 };

  static const int32_T c53_d_relopTxtEndIdx[1] = { 15 };

  static const int32_T c53_d_relopTxtStartIdx[1] = { 3 };

  static const int32_T c53_e_relationalopEps[1] = { 0 };

  static const int32_T c53_e_relationalopType[1] = { 0 };

  static const int32_T c53_e_relopTxtEndIdx[1] = { 13 };

  static const int32_T c53_e_relopTxtStartIdx[1] = { 1 };

  static const int32_T c53_f_postfixPredicateTree[1] = { 0 };

  static const int32_T c53_relationalopEps[1] = { 0 };

  static const int32_T c53_relationalopType[1] = { 2 };

  static const int32_T c53_relopTxtEndIdx[1] = { 16 };

  static const int32_T c53_relopTxtStartIdx[1] = { 1 };

  static const uint32_T c53_g_transitionTxtEndIdx[2] = { 30U, 44U };

  static const uint32_T c53_g_transitionTxtStartIdx[2] = { 1U, 34U };

  static const uint32_T c53_h_transitionTxtEndIdx[2] = { 17U, 18U };

  static const uint32_T c53_h_transitionTxtStartIdx[2] = { 12U, 0U };

  static const uint32_T c53_i_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c53_i_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c53_saturationTxtEndIdx[2] = { 40U, 75U };

  static const uint32_T c53_saturationTxtStartIdx[2] = { 39U, 74U };

  static const uint32_T c53_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c53_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c53_b_transitionTxtEndIdx[1] = { 16U };

  static const uint32_T c53_b_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c53_c_transitionTxtEndIdx[1] = { 13U };

  static const uint32_T c53_c_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c53_d_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c53_d_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c53_e_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c53_e_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c53_f_transitionTxtEndIdx[1] = { 13U };

  static const uint32_T c53_f_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c53_b_decisionTxtEndIdx = 0U;
  static const uint32_T c53_b_decisionTxtStartIdx = 0U;
  static const uint32_T c53_c_decisionTxtEndIdx = 0U;
  static const uint32_T c53_c_decisionTxtStartIdx = 0U;
  static const uint32_T c53_d_decisionTxtEndIdx = 0U;
  static const uint32_T c53_d_decisionTxtStartIdx = 0U;
  static const uint32_T c53_decisionTxtEndIdx = 0U;
  static const uint32_T c53_decisionTxtStartIdx = 0U;
  static const uint32_T c53_e_decisionTxtEndIdx = 0U;
  static const uint32_T c53_e_decisionTxtStartIdx = 0U;
  static const uint32_T c53_f_decisionTxtEndIdx = 0U;
  static const uint32_T c53_f_decisionTxtStartIdx = 0U;
  static const uint32_T c53_g_decisionTxtEndIdx = 0U;
  static const uint32_T c53_g_decisionTxtStartIdx = 0U;
  static const uint32_T c53_h_decisionTxtEndIdx = 0U;
  static const uint32_T c53_h_decisionTxtStartIdx = 0U;
  static const uint32_T c53_i_decisionTxtEndIdx = 0U;
  static const uint32_T c53_i_decisionTxtStartIdx = 0U;
  static const uint32_T c53_j_decisionTxtEndIdx = 0U;
  static const uint32_T c53_j_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c53_chart_data_browse_helper);
  chartInstance->c53_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c53_RuntimeVar,
    &chartInstance->c53_IsDebuggerActive,
    &chartInstance->c53_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c53_mlFcnLineNumber, &chartInstance->c53_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c53_covrtInstance, 10U, 1U,
    24U, 1940U);
  covrtChartInitFcn(chartInstance->c53_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c53_covrtInstance, 0U, 3U, false, false,
                    false, 0U, &c53_decisionTxtStartIdx, &c53_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c53_covrtInstance, 1U, 1U, false, false,
                    false, 0U, &c53_b_decisionTxtStartIdx,
                    &c53_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c53_covrtInstance, 2U, 3U, true, false, false,
                    0U, &c53_c_decisionTxtStartIdx, &c53_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c53_covrtInstance, 3U, 0U, false, false,
                    false, 0U, &c53_d_decisionTxtStartIdx,
                    &c53_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c53_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c53_e_decisionTxtStartIdx,
                    &c53_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c53_covrtInstance, 5U, 0U, false, false,
                    false, 0U, &c53_f_decisionTxtStartIdx,
                    &c53_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c53_covrtInstance, 6U, 1U, false, false,
                    false, 0U, &c53_g_decisionTxtStartIdx,
                    &c53_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c53_covrtInstance, 7U, 0U, false, false,
                    false, 0U, &c53_h_decisionTxtStartIdx,
                    &c53_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c53_covrtInstance, 8U, 1U, false, false,
                    false, 0U, &c53_i_decisionTxtStartIdx,
                    &c53_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c53_covrtInstance, 9U, 0U, false, false,
                    false, 0U, &c53_j_decisionTxtStartIdx,
                    &c53_j_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c53_covrtInstance, 22U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c53_covrtInstance, 21U, 2,
                    c53_transitionTxtStartIdx, c53_transitionTxtEndIdx, 3U,
                    c53_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c53_covrtInstance, 9U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c53_covrtInstance, 11U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c53_covrtInstance, 10U, 1,
                    c53_b_transitionTxtStartIdx, c53_b_transitionTxtEndIdx, 1U,
                    c53_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c53_covrtInstance, 10U, 1,
    c53_relopTxtStartIdx, c53_relopTxtEndIdx, c53_relationalopEps,
    c53_relationalopType);
  covrtSaturationInitFcn(chartInstance->c53_covrtInstance, 5U, 10U, 2U,
    c53_saturationTxtStartIdx, c53_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c53_covrtInstance, 12U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c53_covrtInstance, 13U, 1,
                    c53_c_transitionTxtStartIdx, c53_c_transitionTxtEndIdx, 1U,
                    c53_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c53_covrtInstance, 13U, 1,
    c53_b_relopTxtStartIdx, c53_b_relopTxtEndIdx, c53_b_relationalopEps,
    c53_b_relationalopType);
  covrtTransInitFcn(chartInstance->c53_covrtInstance, 14U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c53_covrtInstance, 15U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c53_covrtInstance, 16U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c53_covrtInstance, 17U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c53_covrtInstance, 7U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c53_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c53_covrtInstance, 5U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c53_covrtInstance, 4U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c53_covrtInstance, 6U, 1,
                    c53_d_transitionTxtStartIdx, c53_d_transitionTxtEndIdx, 1U,
                    c53_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c53_covrtInstance, 6U, 1,
    c53_c_relopTxtStartIdx, c53_c_relopTxtEndIdx, c53_c_relationalopEps,
    c53_c_relationalopType);
  covrtTransInitFcn(chartInstance->c53_covrtInstance, 23U, 1,
                    c53_e_transitionTxtStartIdx, c53_e_transitionTxtEndIdx, 2U,
                    c53_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c53_covrtInstance, 23U, 1,
    c53_d_relopTxtStartIdx, c53_d_relopTxtEndIdx, c53_d_relationalopEps,
    c53_d_relationalopType);
  covrtTransInitFcn(chartInstance->c53_covrtInstance, 3U, 1,
                    c53_f_transitionTxtStartIdx, c53_f_transitionTxtEndIdx, 1U,
                    c53_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c53_covrtInstance, 3U, 1,
    c53_e_relopTxtStartIdx, c53_e_relopTxtEndIdx, c53_e_relationalopEps,
    c53_e_relationalopType);
  covrtTransInitFcn(chartInstance->c53_covrtInstance, 2U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c53_covrtInstance, 8U, 2,
                    c53_g_transitionTxtStartIdx, c53_g_transitionTxtEndIdx, 3U,
                    c53_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c53_covrtInstance, 8U, 2,
    c53_f_relopTxtStartIdx, c53_f_relopTxtEndIdx, c53_f_relationalopEps,
    c53_f_relationalopType);
  covrtTransInitFcn(chartInstance->c53_covrtInstance, 1U, 2,
                    c53_h_transitionTxtStartIdx, c53_h_transitionTxtEndIdx, 3U,
                    c53_h_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c53_covrtInstance, 18U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c53_covrtInstance, 20U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c53_covrtInstance, 19U, 2,
                    c53_i_transitionTxtStartIdx, c53_i_transitionTxtEndIdx, 3U,
                    c53_i_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c53_ECU_baseline_S
  (SFc53_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c53_RuntimeVar);
  sf_mex_destroy(&chartInstance->c53_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c53_covrtInstance);
}

static void enable_c53_ECU_baseline_S(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c53_ECU_baseline_S(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c53_set_sim_state_side_effects_c53_ECU_baseline_S
  (SFc53_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c53_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c53_is_CHECK_AL == c53_IN_RUN) && (sf_mex_sub
         (chartInstance->c53_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 4) == 0.0)) {
      chartInstance->c53_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c53_is_LAMP_CONTROL == c53_IN_ADDITIONAL_AL) &&
        (sf_mex_sub(chartInstance->c53_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 7) == 0.0)) {
      chartInstance->c53_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c53_is_SAVE_STATE == c53_IN_SAVE_NO_OF_AL) &&
        (sf_mex_sub(chartInstance->c53_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 11) == 0.0)) {
      chartInstance->c53_temporalCounter_i3 = 0U;
    }

    chartInstance->c53_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c53_ECU_baseline_S(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c53_i;
  boolean_T c53_b_out;
  boolean_T c53_b_temp;
  boolean_T c53_c_out;
  boolean_T c53_c_temp;
  boolean_T c53_d_out;
  boolean_T c53_d_temp;
  boolean_T c53_e_out;
  boolean_T c53_f_out;
  boolean_T c53_g_out;
  boolean_T c53_out;
  boolean_T c53_temp;
  c53_set_sim_state_side_effects_c53_ECU_baseline_S(chartInstance);
  chartInstance->c53_JITTransitionAnimation[0] = 0U;
  chartInstance->c53_JITTransitionAnimation[1] = 0U;
  chartInstance->c53_JITTransitionAnimation[2] = 0U;
  chartInstance->c53_JITTransitionAnimation[3] = 0U;
  chartInstance->c53_JITTransitionAnimation[4] = 0U;
  chartInstance->c53_JITTransitionAnimation[5] = 0U;
  chartInstance->c53_JITTransitionAnimation[6] = 0U;
  chartInstance->c53_JITTransitionAnimation[7] = 0U;
  chartInstance->c53_JITTransitionAnimation[8] = 0U;
  chartInstance->c53_JITTransitionAnimation[9] = 0U;
  chartInstance->c53_JITTransitionAnimation[10] = 0U;
  chartInstance->c53_JITTransitionAnimation[11] = 0U;
  chartInstance->c53_JITTransitionAnimation[12] = 0U;
  chartInstance->c53_JITTransitionAnimation[13] = 0U;
  chartInstance->c53_JITTransitionAnimation[14] = 0U;
  chartInstance->c53_JITTransitionAnimation[15] = 0U;
  chartInstance->c53_JITTransitionAnimation[16] = 0U;
  chartInstance->c53_JITTransitionAnimation[17] = 0U;
  chartInstance->c53_JITTransitionAnimation[18] = 0U;
  chartInstance->c53_JITTransitionAnimation[19] = 0U;
  chartInstance->c53_JITTransitionAnimation[20] = 0U;
  chartInstance->c53_JITTransitionAnimation[21] = 0U;
  chartInstance->c53_JITTransitionAnimation[22] = 0U;
  chartInstance->c53_JITTransitionAnimation[23] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c53_covrtInstance, 656U, (real_T)
                    *chartInstance->c53_IN_DO_IND);
  for (c53_i = 0; c53_i < 10; c53_i++) {
    covrtSigUpdateFcn(chartInstance->c53_covrtInstance, 655U, (real_T)
                      (*chartInstance->c53_IN_AL_ITEM)[c53_i]);
  }

  if (chartInstance->c53_temporalCounter_i1 < 1U) {
    chartInstance->c53_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c53_temporalCounter_i1 + 1U);
  }

  if (chartInstance->c53_temporalCounter_i2 < 31U) {
    chartInstance->c53_temporalCounter_i2 = (uint8_T)((uint32_T)
      chartInstance->c53_temporalCounter_i2 + 1U);
  }

  if (chartInstance->c53_temporalCounter_i3 < 1U) {
    chartInstance->c53_temporalCounter_i3 = (uint8_T)((uint32_T)
      chartInstance->c53_temporalCounter_i3 + 1U);
  }

  chartInstance->c53_sfEvent = c53_event_Timer;
  if (chartInstance->c53_is_active_c53_ECU_baseline_S == 0U) {
    chartInstance->c53_is_active_c53_ECU_baseline_S = 1U;
    chartInstance->c53_is_active_REFLICKERING_LAMP_GRU = 1U;
    chartInstance->c53_is_active_CHECK_AL = 1U;
    chartInstance->c53_is_CHECK_AL = c53_IN_RUN;
    chartInstance->c53_temporalCounter_i1 = 0U;
    c53_enter_internal_RUN(chartInstance);
    if ((chartInstance->c53_is_active_CHECK_AL == 1U) &&
        (!(chartInstance->c53_is_CHECK_AL == c53_IN_RUN))) {
      sf_state_inconsistency_error(chartInstance->S, 292);
    }

    chartInstance->c53_is_active_AL_LAMP_CONTROL = 1U;
    chartInstance->c53_JITTransitionAnimation[7U] = 1U;
    chartInstance->c53_is_AL_LAMP_CONTROL = c53_IN_LAMP_CONTROL;
    chartInstance->c53_JITTransitionAnimation[0U] = 1U;
    chartInstance->c53_is_LAMP_CONTROL = c53_IN_INIT_STATE;
    sECU_baseline_SLocalData.m_m_LDO[(uint32_T)sf_array_bounds_check
      (chartInstance->S, 266U, 15, 3, 143U, (int32_T)
       *chartInstance->c53_IN_DO_IND, 0, 89)] = true;
    chartInstance->c53_is_active_SAVE_STATE = 1U;
    chartInstance->c53_JITTransitionAnimation[18U] = 1U;
    chartInstance->c53_is_SAVE_STATE = c53_IN_SAVE_NO_OF_AL;
    chartInstance->c53_temporalCounter_i3 = 0U;
    chartInstance->c53_uiNoOfAl_prevState = chartInstance->c53_uiNoOfAl;
    covrtSigUpdateFcn(chartInstance->c53_covrtInstance, 654U, (real_T)
                      chartInstance->c53_uiNoOfAl_prevState);
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 325U, 1.0, 0.0);
    c53_temp = covrtCondUpdateFcn(chartInstance->c53_covrtInstance, 5U, 21U, 0,
      (chartInstance->c53_sfEvent == c53_event_Timer) != 0U);
    if (c53_temp) {
      c53_temp = covrtCondUpdateFcn(chartInstance->c53_covrtInstance, 5U, 21U, 1,
        (chartInstance->c53_temporalCounter_i1 >= 1) != 0U);
    }

    c53_out = covrtTransitionDecUpdateFcn(chartInstance->c53_covrtInstance, 5U,
      21U, 0U, c53_temp != 0U);
    if (c53_out) {
      chartInstance->c53_JITTransitionAnimation[21U] = 1U;
      chartInstance->c53_JITTransitionAnimation[22U] = 1U;
      chartInstance->c53_is_CHECK_AL = c53_IN_NO_ACTIVE_CHILD;
      chartInstance->c53_is_CHECK_AL = c53_IN_RUN;
      chartInstance->c53_temporalCounter_i1 = 0U;
      c53_enter_internal_RUN(chartInstance);
    }

    switch (chartInstance->c53_is_LAMP_CONTROL) {
     case c53_IN_ADDITIONAL_AL:
      covrtDecUpdateFcn(chartInstance->c53_covrtInstance, 4U, 2, 0,
                        c53_IN_ADDITIONAL_AL);
      sf_temporal_value_range_check_min(chartInstance->S, 273U, (real_T)
        c53__u8_u16_(chartInstance, chartInstance->c53_DELAY, 0, 273U, 0, 5),
        0.0);
      c53_c_temp = covrtCondUpdateFcn(chartInstance->c53_covrtInstance, 5U, 1U,
        0, (chartInstance->c53_sfEvent == c53_event_Timer) != 0U);
      if (c53_c_temp) {
        c53_c_temp = covrtCondUpdateFcn(chartInstance->c53_covrtInstance, 5U, 1U,
          1, (chartInstance->c53_temporalCounter_i2 >= c53__u8_u16_
              (chartInstance, chartInstance->c53_DELAY, 0, 273U, 0, 5)) != 0U);
      }

      c53_d_out = covrtTransitionDecUpdateFcn(chartInstance->c53_covrtInstance,
        5U, 1U, 0U, c53_c_temp != 0U);
      if (c53_d_out) {
        chartInstance->c53_JITTransitionAnimation[1U] = 1U;
        chartInstance->c53_JITTransitionAnimation[2U] = 1U;
        c53_g_out = covrtTransitionDecUpdateFcn(chartInstance->c53_covrtInstance,
          5U, 3U, 0U, covrtCondUpdateFcn(chartInstance->c53_covrtInstance, 5U,
          3U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c53_covrtInstance, 5U, 3U, 0U, (real_T)
           chartInstance->c53_bAlFlag, 1.0, 0, 0U, (int32_T)
           chartInstance->c53_bAlFlag) != 0U) != 0U);
        if (c53_g_out) {
          chartInstance->c53_JITTransitionAnimation[3U] = 1U;
          chartInstance->c53_is_LAMP_CONTROL = c53_IN_NO_ACTIVE_CHILD;
          chartInstance->c53_is_LAMP_CONTROL = c53_IN_FIRST_AL;
          sECU_baseline_SLocalData.m_m_LDO[(uint32_T)sf_array_bounds_check
            (chartInstance->S, 269U, 13, 3, 143U, (int32_T)
             *chartInstance->c53_IN_DO_IND, 0, 89)] = false;
        } else {
          chartInstance->c53_JITTransitionAnimation[4U] = 1U;
          chartInstance->c53_JITTransitionAnimation[5U] = 1U;
          chartInstance->c53_is_LAMP_CONTROL = c53_IN_NO_ACTIVE_CHILD;
          chartInstance->c53_is_LAMP_CONTROL = c53_IN_INIT_STATE;
          sECU_baseline_SLocalData.m_m_LDO[(uint32_T)sf_array_bounds_check
            (chartInstance->S, 266U, 15, 3, 143U, (int32_T)
             *chartInstance->c53_IN_DO_IND, 0, 89)] = true;
        }
      }
      break;

     case c53_IN_FIRST_AL:
      covrtDecUpdateFcn(chartInstance->c53_covrtInstance, 4U, 2, 0,
                        c53_IN_FIRST_AL);
      c53_b_temp = covrtCondUpdateFcn(chartInstance->c53_covrtInstance, 5U, 8U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c53_covrtInstance, 5U, 8U, 0U, (real_T)
         chartInstance->c53_uiNoOfAl, (real_T)
         chartInstance->c53_uiNoOfAl_prevState, 0, 4U,
         chartInstance->c53_uiNoOfAl > chartInstance->c53_uiNoOfAl_prevState) !=
        0U);
      if (c53_b_temp) {
        c53_b_temp = covrtCondUpdateFcn(chartInstance->c53_covrtInstance, 5U, 8U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c53_covrtInstance, 5U, 8U, 1U, (real_T)
           chartInstance->c53_uiNoOfAl, 1.0, 0, 4U, chartInstance->c53_uiNoOfAl >
           1) != 0U);
      }

      c53_c_out = covrtTransitionDecUpdateFcn(chartInstance->c53_covrtInstance,
        5U, 8U, 0U, c53_b_temp != 0U);
      if (c53_c_out) {
        chartInstance->c53_JITTransitionAnimation[8U] = 1U;
        chartInstance->c53_is_LAMP_CONTROL = c53_IN_NO_ACTIVE_CHILD;
        chartInstance->c53_is_LAMP_CONTROL = c53_IN_ADDITIONAL_AL;
        chartInstance->c53_temporalCounter_i2 = 0U;
        sECU_baseline_SLocalData.m_m_LDO[(uint32_T)sf_array_bounds_check
          (chartInstance->S, 270U, 18, 3, 143U, (int32_T)
           *chartInstance->c53_IN_DO_IND, 0, 89)] = true;
      } else {
        c53_e_out = covrtTransitionDecUpdateFcn(chartInstance->c53_covrtInstance,
          5U, 23U, 0U, (!covrtCondUpdateFcn(chartInstance->c53_covrtInstance, 5U,
          23U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c53_covrtInstance, 5U, 23U, 0U, (real_T)
           chartInstance->c53_bAlFlag, 1.0, 0, 0U, (int32_T)
           chartInstance->c53_bAlFlag) != 0U)) != 0U);
        if (c53_e_out) {
          chartInstance->c53_JITTransitionAnimation[23U] = 1U;
          chartInstance->c53_is_LAMP_CONTROL = c53_IN_NO_ACTIVE_CHILD;
          chartInstance->c53_is_LAMP_CONTROL = c53_IN_INIT_STATE;
          sECU_baseline_SLocalData.m_m_LDO[(uint32_T)sf_array_bounds_check
            (chartInstance->S, 266U, 15, 3, 143U, (int32_T)
             *chartInstance->c53_IN_DO_IND, 0, 89)] = true;
        }
      }
      break;

     case c53_IN_INIT_STATE:
      covrtDecUpdateFcn(chartInstance->c53_covrtInstance, 4U, 2, 0,
                        c53_IN_INIT_STATE);
      c53_b_out = covrtTransitionDecUpdateFcn(chartInstance->c53_covrtInstance,
        5U, 6U, 0U, covrtCondUpdateFcn(chartInstance->c53_covrtInstance, 5U, 6U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c53_covrtInstance, 5U, 6U, 0U, (real_T)
         chartInstance->c53_bAlFlag, 1.0, 0, 0U, (int32_T)
         chartInstance->c53_bAlFlag) != 0U) != 0U);
      if (c53_b_out) {
        chartInstance->c53_JITTransitionAnimation[6U] = 1U;
        chartInstance->c53_is_LAMP_CONTROL = c53_IN_NO_ACTIVE_CHILD;
        chartInstance->c53_is_LAMP_CONTROL = c53_IN_FIRST_AL;
        sECU_baseline_SLocalData.m_m_LDO[(uint32_T)sf_array_bounds_check
          (chartInstance->S, 269U, 13, 3, 143U, (int32_T)
           *chartInstance->c53_IN_DO_IND, 0, 89)] = false;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c53_covrtInstance, 4U, 2, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c53_is_LAMP_CONTROL = c53_IN_NO_ACTIVE_CHILD;
      break;
    }

    sf_temporal_value_range_check_min(chartInstance->S, 319U, 1.0, 0.0);
    c53_d_temp = covrtCondUpdateFcn(chartInstance->c53_covrtInstance, 5U, 19U, 0,
      (chartInstance->c53_sfEvent == c53_event_Timer) != 0U);
    if (c53_d_temp) {
      c53_d_temp = covrtCondUpdateFcn(chartInstance->c53_covrtInstance, 5U, 19U,
        1, (chartInstance->c53_temporalCounter_i3 >= 1) != 0U);
    }

    c53_f_out = covrtTransitionDecUpdateFcn(chartInstance->c53_covrtInstance, 5U,
      19U, 0U, c53_d_temp != 0U);
    if (c53_f_out) {
      chartInstance->c53_JITTransitionAnimation[19U] = 1U;
      chartInstance->c53_JITTransitionAnimation[20U] = 1U;
      chartInstance->c53_is_SAVE_STATE = c53_IN_NO_ACTIVE_CHILD;
      chartInstance->c53_is_SAVE_STATE = c53_IN_SAVE_NO_OF_AL;
      chartInstance->c53_temporalCounter_i3 = 0U;
      chartInstance->c53_uiNoOfAl_prevState = chartInstance->c53_uiNoOfAl;
      covrtSigUpdateFcn(chartInstance->c53_covrtInstance, 654U, (real_T)
                        chartInstance->c53_uiNoOfAl_prevState);
    }
  }

  c53_update_jit_animation_c53_ECU_baseline_S(chartInstance);
  c53_do_animation_call_c53_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c53_ECU_baseline_S(SFc53_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c53_update_jit_animation_c53_ECU_baseline_S
  (SFc53_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c53_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c53_is_active_REFLICKERING_LAMP_GRU == 1U);
  chartInstance->c53_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c53_is_active_AL_LAMP_CONTROL == 1U);
  chartInstance->c53_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c53_is_LAMP_CONTROL == c53_IN_INIT_STATE);
  chartInstance->c53_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c53_is_LAMP_CONTROL == c53_IN_FIRST_AL);
  chartInstance->c53_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c53_is_LAMP_CONTROL == c53_IN_ADDITIONAL_AL);
  chartInstance->c53_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c53_is_AL_LAMP_CONTROL == c53_IN_LAMP_CONTROL);
  chartInstance->c53_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c53_is_active_CHECK_AL == 1U);
  chartInstance->c53_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c53_is_active_SAVE_STATE == 1U);
  chartInstance->c53_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c53_is_SAVE_STATE == c53_IN_SAVE_NO_OF_AL);
  chartInstance->c53_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c53_is_CHECK_AL == c53_IN_RUN);
}

static void c53_do_animation_call_c53_ECU_baseline_S
  (SFc53_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c53_ECU_baseline_S
  (SFc53_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c53_b_y = NULL;
  const mxArray *c53_c_y = NULL;
  const mxArray *c53_d_y = NULL;
  const mxArray *c53_e_y = NULL;
  const mxArray *c53_f_y = NULL;
  const mxArray *c53_g_y = NULL;
  const mxArray *c53_h_y = NULL;
  const mxArray *c53_i_y = NULL;
  const mxArray *c53_j_y = NULL;
  const mxArray *c53_k_y = NULL;
  const mxArray *c53_l_y = NULL;
  const mxArray *c53_m_y = NULL;
  const mxArray *c53_n_y = NULL;
  const mxArray *c53_o_y = NULL;
  const mxArray *c53_p_y = NULL;
  const mxArray *c53_q_y = NULL;
  const mxArray *c53_st;
  const mxArray *c53_y = NULL;
  c53_st = NULL;
  c53_st = NULL;
  c53_y = NULL;
  sf_mex_assign(&c53_y, sf_mex_createcellmatrix(16, 1), false);
  c53_b_y = NULL;
  sf_mex_assign(&c53_b_y, sf_mex_create("y", &chartInstance->c53_bAlFlag, 11, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c53_y, 0, c53_b_y);
  c53_c_y = NULL;
  sf_mex_assign(&c53_c_y, sf_mex_create("y", &chartInstance->c53_uiCnt, 5, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c53_y, 1, c53_c_y);
  c53_d_y = NULL;
  sf_mex_assign(&c53_d_y, sf_mex_create("y", &chartInstance->c53_uiNoOfAl, 5, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c53_y, 2, c53_d_y);
  c53_e_y = NULL;
  sf_mex_assign(&c53_e_y, sf_mex_create("y",
    &chartInstance->c53_uiNoOfAl_prevState, 5, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c53_y, 3, c53_e_y);
  c53_f_y = NULL;
  sf_mex_assign(&c53_f_y, sf_mex_create("y",
    &chartInstance->c53_is_active_c53_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c53_y, 4, c53_f_y);
  c53_g_y = NULL;
  sf_mex_assign(&c53_g_y, sf_mex_create("y",
    &chartInstance->c53_is_active_REFLICKERING_LAMP_GRU, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c53_y, 5, c53_g_y);
  c53_h_y = NULL;
  sf_mex_assign(&c53_h_y, sf_mex_create("y",
    &chartInstance->c53_is_active_AL_LAMP_CONTROL, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c53_y, 6, c53_h_y);
  c53_i_y = NULL;
  sf_mex_assign(&c53_i_y, sf_mex_create("y",
    &chartInstance->c53_is_active_CHECK_AL, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c53_y, 7, c53_i_y);
  c53_j_y = NULL;
  sf_mex_assign(&c53_j_y, sf_mex_create("y",
    &chartInstance->c53_is_active_SAVE_STATE, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c53_y, 8, c53_j_y);
  c53_k_y = NULL;
  sf_mex_assign(&c53_k_y, sf_mex_create("y",
    &chartInstance->c53_is_AL_LAMP_CONTROL, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c53_y, 9, c53_k_y);
  c53_l_y = NULL;
  sf_mex_assign(&c53_l_y, sf_mex_create("y", &chartInstance->c53_is_LAMP_CONTROL,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c53_y, 10, c53_l_y);
  c53_m_y = NULL;
  sf_mex_assign(&c53_m_y, sf_mex_create("y", &chartInstance->c53_is_CHECK_AL, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c53_y, 11, c53_m_y);
  c53_n_y = NULL;
  sf_mex_assign(&c53_n_y, sf_mex_create("y", &chartInstance->c53_is_SAVE_STATE,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c53_y, 12, c53_n_y);
  c53_o_y = NULL;
  sf_mex_assign(&c53_o_y, sf_mex_create("y",
    &chartInstance->c53_temporalCounter_i2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c53_y, 13, c53_o_y);
  c53_p_y = NULL;
  sf_mex_assign(&c53_p_y, sf_mex_create("y",
    &chartInstance->c53_temporalCounter_i3, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c53_y, 14, c53_p_y);
  c53_q_y = NULL;
  sf_mex_assign(&c53_q_y, sf_mex_create("y",
    &chartInstance->c53_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c53_y, 15, c53_q_y);
  sf_mex_assign(&c53_st, c53_y, false);
  return c53_st;
}

static void set_sim_state_c53_ECU_baseline_S(SFc53_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c53_st)
{
  const mxArray *c53_u;
  c53_u = sf_mex_dup(c53_st);
  chartInstance->c53_bAlFlag = c53_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c53_u, 0)), "bAlFlag");
  chartInstance->c53_uiCnt = c53_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c53_u, 1)), "uiCnt");
  chartInstance->c53_uiNoOfAl = c53_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c53_u, 2)), "uiNoOfAl");
  chartInstance->c53_uiNoOfAl_prevState = c53_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c53_u, 3)), "uiNoOfAl_prevState");
  chartInstance->c53_is_active_c53_ECU_baseline_S = c53_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c53_u, 4)),
     "is_active_c53_ECU_baseline_S");
  chartInstance->c53_is_active_REFLICKERING_LAMP_GRU = c53_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c53_u, 5)),
     "is_active_REFLICKERING_LAMP_GRU");
  chartInstance->c53_is_active_AL_LAMP_CONTROL = c53_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c53_u, 6)),
     "is_active_AL_LAMP_CONTROL");
  chartInstance->c53_is_active_CHECK_AL = c53_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c53_u, 7)), "is_active_CHECK_AL");
  chartInstance->c53_is_active_SAVE_STATE = c53_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c53_u, 8)), "is_active_SAVE_STATE");
  chartInstance->c53_is_AL_LAMP_CONTROL = c53_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c53_u, 9)), "is_AL_LAMP_CONTROL");
  chartInstance->c53_is_LAMP_CONTROL = c53_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c53_u, 10)), "is_LAMP_CONTROL");
  chartInstance->c53_is_CHECK_AL = c53_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c53_u, 11)), "is_CHECK_AL");
  chartInstance->c53_is_SAVE_STATE = c53_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c53_u, 12)), "is_SAVE_STATE");
  chartInstance->c53_temporalCounter_i2 = c53_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c53_u, 13)), "temporalCounter_i2");
  chartInstance->c53_temporalCounter_i3 = c53_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c53_u, 14)), "temporalCounter_i3");
  chartInstance->c53_temporalCounter_i1 = c53_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c53_u, 15)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c53_setSimStateSideEffectsInfo,
                c53_i_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c53_u, 16)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c53_u);
  chartInstance->c53_doSetSimStateSideEffects = 1U;
  c53_update_jit_animation_c53_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c53_st);
}

static void initSimStructsc53_ECU_baseline_S(SFc53_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c53_enter_internal_RUN(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c53_exitg1;
  int32_T c53_i;
  int32_T c53_i1;
  boolean_T c53_b_covSaturation;
  boolean_T c53_b_out;
  boolean_T c53_covSaturation;
  boolean_T c53_out;
  chartInstance->c53_JITTransitionAnimation[9U] = 1U;
  chartInstance->c53_JITTransitionAnimation[11U] = 1U;
  chartInstance->c53_uiCnt = 0U;
  covrtSigUpdateFcn(chartInstance->c53_covrtInstance, 652U, (real_T)
                    chartInstance->c53_uiCnt);
  chartInstance->c53_uiNoOfAl = 0U;
  covrtSigUpdateFcn(chartInstance->c53_covrtInstance, 653U, (real_T)
                    chartInstance->c53_uiNoOfAl);
  do {
    c53_exitg1 = 0;
    c53_out = covrtTransitionDecUpdateFcn(chartInstance->c53_covrtInstance, 5U,
      10U, 0U, covrtCondUpdateFcn(chartInstance->c53_covrtInstance, 5U, 10U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c53_covrtInstance, 5U,
      10U, 0U, (real_T)chartInstance->c53_uiCnt, (real_T)c53_const_LOOPCNT, 0,
      2U, chartInstance->c53_uiCnt < c53_const_LOOPCNT) != 0U) != 0U);
    if (c53_out) {
      chartInstance->c53_JITTransitionAnimation[10U] = 1U;
      c53_i = c53__s32_add__(chartInstance, (int32_T)chartInstance->c53_uiNoOfAl,
        (int32_T)(*chartInstance->c53_IN_AL_ITEM)[(uint16_T)
        sf_array_bounds_check(chartInstance->S, 299U, 41, 10, 655U, (int32_T)
        chartInstance->c53_uiCnt, 0, 9)], 0, 299U, 39, 1);
      c53_covSaturation = false;
      if (c53_i < 0) {
        c53_i = 0;
        sf_data_saturate_error(chartInstance->S, 299U, 39, 1);
      } else {
        if (c53_i > 65535) {
          c53_i = 65535;
          sf_data_saturate_error(chartInstance->S, 299U, 39, 1);
        }

        covrtSaturationUpdateFcn(chartInstance->c53_covrtInstance, 5, 10, 0, 0,
          c53_covSaturation);
      }

      chartInstance->c53_uiNoOfAl = (uint16_T)c53_i;
      covrtSigUpdateFcn(chartInstance->c53_covrtInstance, 653U, (real_T)
                        chartInstance->c53_uiNoOfAl);
      c53_i1 = c53__s32_add__(chartInstance, (int32_T)chartInstance->c53_uiCnt,
        1, 0, 299U, 74, 1);
      c53_b_covSaturation = false;
      if (c53_i1 < 0) {
        c53_i1 = 0;
        sf_data_saturate_error(chartInstance->S, 299U, 74, 1);
      } else {
        if (c53_i1 > 65535) {
          c53_i1 = 65535;
          sf_data_saturate_error(chartInstance->S, 299U, 74, 1);
        }

        covrtSaturationUpdateFcn(chartInstance->c53_covrtInstance, 5, 10, 1, 0,
          c53_b_covSaturation);
      }

      chartInstance->c53_uiCnt = (uint16_T)c53_i1;
      covrtSigUpdateFcn(chartInstance->c53_covrtInstance, 652U, (real_T)
                        chartInstance->c53_uiCnt);
      _SF_MEX_LISTEN_FOR_CTRL_C(chartInstance->S);
    } else {
      c53_exitg1 = 1;
    }
  } while (c53_exitg1 == 0);

  chartInstance->c53_JITTransitionAnimation[12U] = 1U;
  c53_b_out = covrtTransitionDecUpdateFcn(chartInstance->c53_covrtInstance, 5U,
    13U, 0U, covrtCondUpdateFcn(chartInstance->c53_covrtInstance, 5U, 13U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c53_covrtInstance, 5U,
    13U, 0U, (real_T)chartInstance->c53_uiNoOfAl, 0.0, 0, 4U,
    chartInstance->c53_uiNoOfAl > 0) != 0U) != 0U);
  if (c53_b_out) {
    chartInstance->c53_JITTransitionAnimation[13U] = 1U;
    chartInstance->c53_JITTransitionAnimation[15U] = 1U;
    chartInstance->c53_bAlFlag = true;
    covrtSigUpdateFcn(chartInstance->c53_covrtInstance, 651U, (real_T)
                      chartInstance->c53_bAlFlag);
    chartInstance->c53_JITTransitionAnimation[16U] = 1U;
  } else {
    chartInstance->c53_JITTransitionAnimation[14U] = 1U;
    chartInstance->c53_bAlFlag = false;
    covrtSigUpdateFcn(chartInstance->c53_covrtInstance, 651U, (real_T)
                      chartInstance->c53_bAlFlag);
  }

  chartInstance->c53_JITTransitionAnimation[17U] = 1U;
}

const mxArray *sf_c53_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c53_nameCaptureInfo = NULL;
  c53_nameCaptureInfo = NULL;
  sf_mex_assign(&c53_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c53_nameCaptureInfo;
}

static boolean_T c53_emlrt_marshallIn(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c53_b_bAlFlag, const char_T *c53_identifier)
{
  emlrtMsgIdentifier c53_thisId;
  boolean_T c53_y;
  c53_thisId.fIdentifier = (const char_T *)c53_identifier;
  c53_thisId.fParent = NULL;
  c53_thisId.bParentIsCell = false;
  c53_y = c53_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c53_b_bAlFlag),
    &c53_thisId);
  sf_mex_destroy(&c53_b_bAlFlag);
  return c53_y;
}

static boolean_T c53_b_emlrt_marshallIn(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c53_u, const emlrtMsgIdentifier *c53_parentId)
{
  boolean_T c53_b;
  boolean_T c53_y;
  (void)chartInstance;
  sf_mex_import(c53_parentId, sf_mex_dup(c53_u), &c53_b, 1, 11, 0U, 0, 0U, 0);
  c53_y = c53_b;
  sf_mex_destroy(&c53_u);
  return c53_y;
}

static uint16_T c53_c_emlrt_marshallIn(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c53_b_uiCnt, const char_T *c53_identifier)
{
  emlrtMsgIdentifier c53_thisId;
  uint16_T c53_y;
  c53_thisId.fIdentifier = (const char_T *)c53_identifier;
  c53_thisId.fParent = NULL;
  c53_thisId.bParentIsCell = false;
  c53_y = c53_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c53_b_uiCnt),
    &c53_thisId);
  sf_mex_destroy(&c53_b_uiCnt);
  return c53_y;
}

static uint16_T c53_d_emlrt_marshallIn(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c53_u, const emlrtMsgIdentifier *c53_parentId)
{
  uint16_T c53_b_u;
  uint16_T c53_y;
  (void)chartInstance;
  sf_mex_import(c53_parentId, sf_mex_dup(c53_u), &c53_b_u, 1, 5, 0U, 0, 0U, 0);
  c53_y = c53_b_u;
  sf_mex_destroy(&c53_u);
  return c53_y;
}

static uint8_T c53_e_emlrt_marshallIn(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c53_b_is_active_c53_ECU_baseline_S, const
  char_T *c53_identifier)
{
  emlrtMsgIdentifier c53_thisId;
  uint8_T c53_y;
  c53_thisId.fIdentifier = (const char_T *)c53_identifier;
  c53_thisId.fParent = NULL;
  c53_thisId.bParentIsCell = false;
  c53_y = c53_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c53_b_is_active_c53_ECU_baseline_S), &c53_thisId);
  sf_mex_destroy(&c53_b_is_active_c53_ECU_baseline_S);
  return c53_y;
}

static uint8_T c53_f_emlrt_marshallIn(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c53_u, const emlrtMsgIdentifier *c53_parentId)
{
  uint8_T c53_b_u;
  uint8_T c53_y;
  (void)chartInstance;
  sf_mex_import(c53_parentId, sf_mex_dup(c53_u), &c53_b_u, 1, 3, 0U, 0, 0U, 0);
  c53_y = c53_b_u;
  sf_mex_destroy(&c53_u);
  return c53_y;
}

static uint32_T c53_g_emlrt_marshallIn(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c53_b_is_AL_LAMP_CONTROL, const char_T
  *c53_identifier)
{
  emlrtMsgIdentifier c53_thisId;
  uint32_T c53_y;
  c53_thisId.fIdentifier = (const char_T *)c53_identifier;
  c53_thisId.fParent = NULL;
  c53_thisId.bParentIsCell = false;
  c53_y = c53_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c53_b_is_AL_LAMP_CONTROL), &c53_thisId);
  sf_mex_destroy(&c53_b_is_AL_LAMP_CONTROL);
  return c53_y;
}

static uint32_T c53_h_emlrt_marshallIn(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c53_u, const emlrtMsgIdentifier *c53_parentId)
{
  uint32_T c53_b_u;
  uint32_T c53_y;
  (void)chartInstance;
  sf_mex_import(c53_parentId, sf_mex_dup(c53_u), &c53_b_u, 1, 7, 0U, 0, 0U, 0);
  c53_y = c53_b_u;
  sf_mex_destroy(&c53_u);
  return c53_y;
}

static const mxArray *c53_i_emlrt_marshallIn(SFc53_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c53_b_setSimStateSideEffectsInfo, const char_T
  *c53_identifier)
{
  emlrtMsgIdentifier c53_thisId;
  const mxArray *c53_y = NULL;
  c53_y = NULL;
  c53_thisId.fIdentifier = (const char_T *)c53_identifier;
  c53_thisId.fParent = NULL;
  c53_thisId.bParentIsCell = false;
  sf_mex_assign(&c53_y, c53_j_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c53_b_setSimStateSideEffectsInfo), &c53_thisId), true);
  sf_mex_destroy(&c53_b_setSimStateSideEffectsInfo);
  return c53_y;
}

static const mxArray *c53_j_emlrt_marshallIn(SFc53_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c53_u, const emlrtMsgIdentifier *c53_parentId)
{
  const mxArray *c53_y = NULL;
  (void)chartInstance;
  (void)c53_parentId;
  c53_y = NULL;
  sf_mex_assign(&c53_y, sf_mex_duplicatearraysafe(&c53_u), true);
  sf_mex_destroy(&c53_u);
  return c53_y;
}

static void c53_slStringInitializeDynamicBuffers
  (SFc53_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c53_init_sf_message_store_memory(SFc53_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c53_chart_data_browse_helper(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c53_ssIdNumber, const mxArray **c53_mxData, uint8_T
  *c53_isValueTooBig)
{
  uint32_T c53_u;
  *c53_mxData = NULL;
  *c53_mxData = NULL;
  *c53_isValueTooBig = 0U;
  switch (c53_ssIdNumber) {
   case 290U:
    sf_mex_assign(c53_mxData, sf_mex_create("mxData",
      *chartInstance->c53_IN_AL_ITEM, 11, 0U, 1U, 0U, 1, 10), false);
    break;

   case 287U:
    sf_mex_assign(c53_mxData, sf_mex_create("mxData",
      &chartInstance->c53_bAlFlag, 11, 0U, 0U, 0U, 0), false);
    break;

   case 291U:
    sf_mex_assign(c53_mxData, sf_mex_create("mxData",
      &chartInstance->c53_uiNoOfAl, 5, 0U, 0U, 0U, 0), false);
    break;

   case 300U:
    sf_mex_assign(c53_mxData, sf_mex_create("mxData", &chartInstance->c53_uiCnt,
      5, 0U, 0U, 0U, 0), false);
    break;

   case 301U:
    sf_mex_assign(c53_mxData, sf_mex_create("mxData",
      &chartInstance->c53_LOOPCNT, 5, 0U, 0U, 0U, 0), false);
    break;

   case 305U:
    sf_mex_assign(c53_mxData, sf_mex_create("mxData",
      &chartInstance->c53_uiNoOfAl_prevState, 5, 0U, 0U, 0U, 0), false);
    break;

   case 321U:
    sf_mex_assign(c53_mxData, sf_mex_create("mxData", &chartInstance->c53_DELAY,
      5, 0U, 0U, 0U, 0), false);
    break;

   case 328U:
    c53_u = *chartInstance->c53_IN_DO_IND;
    sf_mex_assign(c53_mxData, sf_mex_create("mxData", &c53_u, 7, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static uint8_T c53__u8_u16_(SFc53_ECU_baseline_SInstanceStruct *chartInstance,
  uint16_T c53_b, int32_T c53_EMLOvCount_src_loc, uint32_T c53_ssid_src_loc,
  int32_T c53_offset_src_loc, int32_T c53_length_src_loc)
{
  uint8_T c53_a;
  (void)c53_EMLOvCount_src_loc;
  c53_a = (uint8_T)c53_b;
  if ((uint16_T)c53_a != c53_b) {
    sf_data_overflow_error(chartInstance->S, c53_ssid_src_loc,
      c53_offset_src_loc, c53_length_src_loc);
  }

  return c53_a;
}

static int32_T c53__s32_add__(SFc53_ECU_baseline_SInstanceStruct *chartInstance,
  int32_T c53_b, int32_T c53_c, int32_T c53_EMLOvCount_src_loc, uint32_T
  c53_ssid_src_loc, int32_T c53_offset_src_loc, int32_T c53_length_src_loc)
{
  int32_T c53_a;
  (void)c53_EMLOvCount_src_loc;
  c53_a = c53_b + c53_c;
  if (((c53_a ^ c53_b) & (c53_a ^ c53_c)) < 0) {
    sf_data_overflow_error(chartInstance->S, c53_ssid_src_loc,
      c53_offset_src_loc, c53_length_src_loc);
  }

  return c53_a;
}

static void init_dsm_address_info(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc53_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c53_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 2))[0U];
  chartInstance->c53_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c53_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c53_IN_AL_ITEM = (boolean_T (*)[10])
    ssGetInputPortSignal_wrapper(chartInstance->S, 0);
  chartInstance->c53_IN_DO_IND = (uint32_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c53_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(1664888279U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(4075854531U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(2373215843U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(1335841624U);
}

mxArray *sf_c53_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c53_ECU_baseline_S_jit_fallback_info(void)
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

mxArray *sf_c53_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c53_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrt1s9qwjAYAPDU6eYQp4gXYaDssLObDHabpVQt/qXqrqG6OAq17doo21vsMXbcI/goewQfYbW"
    "Ns81kLVawyAIhfIHE/JJ8NoAR2sAqF1b9yAJwarVJq8aAUxIkZqyaJa3TH//pL1kVv+lo1W8aY+"
    "HJalVpasfS7FVQJ5o9/z3YzH+6ZX7GNf856XdKshpq/PLl1/j4lvFnrvFZEo9YpaZIz/b61/t0M"
    "MfCCORIUI5VPJM5FZP1H9xRDuZIUo6k7eho3QmrRMKRNe3xDR9HjnLkXA6oG2jexxJGG094Vymc"
    "i/x+z8d1SblWsWxCaYzlOYLjuwrkuSEcSSZSZBXBfoR81SC+IuUrenwiX2sJXJMXhU4dtth2D9b"
    "FYTR873ogX4HyFTw+tuWouG5nIHZbIEL3s2rsnHcbH9fguaaljJDrM9j/SZ5y5T2uPvvIw/6AHf"
    "D7c13t5T7ueF5bL2I0XM67ourjylCujOPyoCLhIXnl50lRnpTj8SRUJDwkn/w8acqTdjyeRNqP5"
    "zrkd2v5sGseYTTVNUNSOG2mYmRA+daVR8zf736GevefkHi1NoSBZoIxdr8byj7ri3nWFwNoHnJf"
    "v/S97OtRnGvliM51Yf6f6/pcb47oXMs49L5+AwUus7k="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c53_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sW9eWJPYrEVHqZZ9vbZbbpD";
}

static void sf_opaque_initialize_c53_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c53_ECU_baseline_S((SFc53_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c53_ECU_baseline_S((SFc53_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c53_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c53_ECU_baseline_S((SFc53_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c53_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c53_ECU_baseline_S((SFc53_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c53_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c53_ECU_baseline_S((SFc53_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c53_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c53_ECU_baseline_S((SFc53_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c53_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c53_ECU_baseline_S((SFc53_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c53_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc53_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c53_ECU_baseline_S
      ((SFc53_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c53_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c53_ECU_baseline_S((SFc53_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c53_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c53_ECU_baseline_S((SFc53_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc53_ECU_baseline_S((SFc53_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c53_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c53_ECU_baseline_S((SFc53_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc53_ECU_baseline_S((SFc53_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c53_ECU_baseline_S_get_post_codegen_info(void)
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

static void mdlSetWorkWidths_c53_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c53_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(1899229514U));
  ssSetChecksum1(S,(3843335089U));
  ssSetChecksum2(S,(1450179350U));
  ssSetChecksum3(S,(1385581642U));
}

static void mdlRTW_c53_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c53_ECU_baseline_S(SimStruct *S)
{
  SFc53_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc53_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc53_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc53_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c53_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c53_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c53_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c53_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c53_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c53_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c53_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c53_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c53_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c53_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c53_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c53_ECU_baseline_S;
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
    chartInstance->c53_JITStateAnimation,
    chartInstance->c53_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c53_ECU_baseline_S(chartInstance);
}

void c53_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c53_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c53_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c53_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c53_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

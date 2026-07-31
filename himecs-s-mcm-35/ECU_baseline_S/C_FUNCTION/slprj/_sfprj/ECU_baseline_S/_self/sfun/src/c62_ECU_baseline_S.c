/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c62_ECU_baseline_S.h"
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
#define c62_IN_RUN                     (1U)
#define c62_IN_INIT                    (1U)
#define c62_b_IN_RUN                   (2U)
#define c62_const_uiArrLen             ((uint16_T)100U)
#define CALL_EVENT                     (-1)
#define c62_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c62_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c62_ECU_baseline_S(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c62_ECU_baseline_S
  (SFc62_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c62_ECU_baseline_S(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c62_ECU_baseline_S(SFc62_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c62_ECU_baseline_S
  (SFc62_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c62_ECU_baseline_S
  (SFc62_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c62_ECU_baseline_S(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c62_ECU_baseline_S(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c62_set_sim_state_side_effects_c62_ECU_baseline_S
  (SFc62_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c62_ECU_baseline_S(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c62_ECU_baseline_S(SFc62_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c62_update_jit_animation_c62_ECU_baseline_S
  (SFc62_ECU_baseline_SInstanceStruct *chartInstance);
static void c62_do_animation_call_c62_ECU_baseline_S
  (SFc62_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c62_ECU_baseline_S
  (SFc62_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c62_ECU_baseline_S(SFc62_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c62_st);
static void initSimStructsc62_ECU_baseline_S(SFc62_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c62_enter_atomic_INIT(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c62_calAverage(SFc62_ECU_baseline_SInstanceStruct *chartInstance);
static void c62_saveData(SFc62_ECU_baseline_SInstanceStruct *chartInstance);
static real_T c62_emlrt_marshallIn(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c62_b_OUT_FILTERED, const char_T
  *c62_identifier);
static real_T c62_b_emlrt_marshallIn(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c62_u, const emlrtMsgIdentifier *c62_parentId);
static void c62_c_emlrt_marshallIn(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c62_b_dInputArr, const char_T *c62_identifier,
  real_T c62_y[100]);
static void c62_d_emlrt_marshallIn(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c62_u, const emlrtMsgIdentifier *c62_parentId,
  real_T c62_y[100]);
static uint16_T c62_e_emlrt_marshallIn(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c62_b_uiCnt, const char_T *c62_identifier);
static uint16_T c62_f_emlrt_marshallIn(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c62_u, const emlrtMsgIdentifier *c62_parentId);
static uint8_T c62_g_emlrt_marshallIn(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c62_b_is_active_c62_ECU_baseline_S, const
  char_T *c62_identifier);
static uint8_T c62_h_emlrt_marshallIn(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c62_u, const emlrtMsgIdentifier *c62_parentId);
static uint32_T c62_i_emlrt_marshallIn(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c62_b_is_CHECK_INPUT, const char_T
  *c62_identifier);
static uint32_T c62_j_emlrt_marshallIn(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c62_u, const emlrtMsgIdentifier *c62_parentId);
static const mxArray *c62_k_emlrt_marshallIn(SFc62_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c62_b_setSimStateSideEffectsInfo, const char_T
  *c62_identifier);
static const mxArray *c62_l_emlrt_marshallIn(SFc62_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c62_u, const emlrtMsgIdentifier *c62_parentId);
static void c62_slStringInitializeDynamicBuffers
  (SFc62_ECU_baseline_SInstanceStruct *chartInstance);
static void c62_init_sf_message_store_memory(SFc62_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c62_chart_data_browse_helper(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c62_ssIdNumber, const mxArray **c62_mxData, uint8_T
  *c62_isValueTooBig);
static int32_T c62__s32_add__(SFc62_ECU_baseline_SInstanceStruct *chartInstance,
  int32_T c62_b, int32_T c62_c, int32_T c62_EMLOvCount_src_loc, uint32_T
  c62_ssid_src_loc, int32_T c62_offset_src_loc, int32_T c62_length_src_loc);
static int32_T c62__s32_minus__(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c62_b, int32_T c62_c, int32_T c62_EMLOvCount_src_loc,
  uint32_T c62_ssid_src_loc, int32_T c62_offset_src_loc, int32_T
  c62_length_src_loc);
static void init_dsm_address_info(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c62_ECU_baseline_S(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c62_i;
  int32_T c62_i1;
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c62_doSetSimStateSideEffects = 0U;
  chartInstance->c62_setSimStateSideEffectsInfo = NULL;
  chartInstance->c62_is_active_AVERAGE = 0U;
  chartInstance->c62_is_AVERAGE = c62_IN_NO_ACTIVE_CHILD;
  chartInstance->c62_is_active_CHECK_INPUT = 0U;
  chartInstance->c62_is_CHECK_INPUT = c62_IN_NO_ACTIVE_CHILD;
  chartInstance->c62_is_active_SAVE_DATA = 0U;
  chartInstance->c62_is_SAVE_DATA = c62_IN_NO_ACTIVE_CHILD;
  chartInstance->c62_is_active_c62_ECU_baseline_S = 0U;
  chartInstance->c62_uiCnt = 0U;
  for (c62_i = 0; c62_i < 100; c62_i++) {
    chartInstance->c62_dInputArr[c62_i] = 0.0;
  }

  chartInstance->c62_uiNoOfAvr = 0U;
  chartInstance->c62_dSumOfInst = 0.0;
  chartInstance->c62_uiCnt2 = 0U;
  chartInstance->c62_uiArrLen = 100U;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    *chartInstance->c62_OUT_NOTFILTERED = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 2) == 0) {
    *chartInstance->c62_OUT_FILTERED = 0.0;
  }

  covrtSigUpdateFcn(chartInstance->c62_covrtInstance, 660U, (real_T)
                    chartInstance->c62_uiCnt);
  for (c62_i1 = 0; c62_i1 < 100; c62_i1++) {
    covrtSigUpdateFcn(chartInstance->c62_covrtInstance, 658U,
                      chartInstance->c62_dInputArr[c62_i1]);
  }

  covrtSigUpdateFcn(chartInstance->c62_covrtInstance, 662U, (real_T)
                    chartInstance->c62_uiNoOfAvr);
  covrtSigUpdateFcn(chartInstance->c62_covrtInstance, 659U,
                    chartInstance->c62_dSumOfInst);
  covrtSigUpdateFcn(chartInstance->c62_covrtInstance, 661U, (real_T)
                    chartInstance->c62_uiCnt2);
  covrtSigUpdateFcn(chartInstance->c62_covrtInstance, 669U, (real_T)
                    chartInstance->c62_uiArrLen);
  covrtSigUpdateFcn(chartInstance->c62_covrtInstance, 667U,
                    *chartInstance->c62_OUT_NOTFILTERED);
  covrtSigUpdateFcn(chartInstance->c62_covrtInstance, 668U,
                    *chartInstance->c62_OUT_FILTERED);
}

static void initialize_params_c62_ECU_baseline_S
  (SFc62_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c62_ECU_baseline_S(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c62_ECU_baseline_S(SFc62_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c62_ECU_baseline_S
  (SFc62_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c62_g_postfixPredicateTree[7] = { 0, 1, -3, 2, -3, 3, -3
  };

  static const int32_T c62_g_relationalopEps[4] = { 0, -1, -1, -1 };

  static const int32_T c62_g_relationalopType[4] = { 1, 1, 1, 1 };

  static const int32_T c62_g_relopTxtEndIdx[4] = { 15, 39, 63, 83 };

  static const int32_T c62_g_relopTxtStartIdx[4] = { 2, 21, 45, 69 };

  static const int32_T c62_b_postfixPredicateTree[1] = { 0 };

  static const int32_T c62_b_relationalopEps[1] = { -1 };

  static const int32_T c62_b_relationalopType[1] = { 0 };

  static const int32_T c62_b_relopTxtEndIdx[1] = { 16 };

  static const int32_T c62_b_relopTxtStartIdx[1] = { 1 };

  static const int32_T c62_c_postfixPredicateTree[1] = { 0 };

  static const int32_T c62_c_relationalopEps[1] = { 0 };

  static const int32_T c62_c_relationalopType[1] = { 1 };

  static const int32_T c62_c_relopTxtEndIdx[1] = { 14 };

  static const int32_T c62_c_relopTxtStartIdx[1] = { 1 };

  static const int32_T c62_d_postfixPredicateTree[1] = { 0 };

  static const int32_T c62_d_relationalopEps[1] = { 0 };

  static const int32_T c62_d_relationalopType[1] = { 2 };

  static const int32_T c62_d_relopTxtEndIdx[1] = { 17 };

  static const int32_T c62_d_relopTxtStartIdx[1] = { 1 };

  static const int32_T c62_e_postfixPredicateTree[1] = { 0 };

  static const int32_T c62_e_relationalopEps[1] = { 0 };

  static const int32_T c62_e_relationalopType[1] = { 1 };

  static const int32_T c62_e_relopTxtEndIdx[1] = { 14 };

  static const int32_T c62_e_relopTxtStartIdx[1] = { 1 };

  static const int32_T c62_f_postfixPredicateTree[1] = { 0 };

  static const int32_T c62_f_relationalopEps[1] = { 0 };

  static const int32_T c62_f_relationalopType[1] = { 2 };

  static const int32_T c62_f_relopTxtEndIdx[1] = { 21 };

  static const int32_T c62_f_relopTxtStartIdx[1] = { 1 };

  static const int32_T c62_h_postfixPredicateTree[1] = { 0 };

  static const int32_T c62_h_relationalopEps[1] = { 0 };

  static const int32_T c62_h_relationalopType[1] = { 2 };

  static const int32_T c62_h_relopTxtEndIdx[1] = { 19 };

  static const int32_T c62_h_relopTxtStartIdx[1] = { 1 };

  static const int32_T c62_postfixPredicateTree[1] = { 0 };

  static const int32_T c62_relationalopEps[1] = { -1 };

  static const int32_T c62_relationalopType[1] = { 0 };

  static const int32_T c62_relopTxtEndIdx[1] = { 16 };

  static const int32_T c62_relopTxtStartIdx[1] = { 1 };

  static const uint32_T c62_g_transitionTxtEndIdx[4] = { 15U, 39U, 63U, 83U };

  static const uint32_T c62_g_transitionTxtStartIdx[4] = { 2U, 21U, 45U, 69U };

  static const uint32_T c62_b_saturationTxtEndIdx[1] = { 76U };

  static const uint32_T c62_b_saturationTxtStartIdx[1] = { 75U };

  static const uint32_T c62_b_transitionTxtEndIdx[1] = { 16U };

  static const uint32_T c62_b_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c62_c_saturationTxtEndIdx[1] = { 40U };

  static const uint32_T c62_c_saturationTxtStartIdx[1] = { 39U };

  static const uint32_T c62_c_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c62_c_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c62_d_saturationTxtEndIdx[1] = { 63U };

  static const uint32_T c62_d_saturationTxtStartIdx[1] = { 62U };

  static const uint32_T c62_d_transitionTxtEndIdx[1] = { 17U };

  static const uint32_T c62_d_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c62_e_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c62_e_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c62_f_transitionTxtEndIdx[1] = { 21U };

  static const uint32_T c62_f_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c62_h_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c62_h_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c62_saturationTxtEndIdx[1] = { 38U };

  static const uint32_T c62_saturationTxtStartIdx[1] = { 37U };

  static const uint32_T c62_transitionTxtEndIdx[1] = { 16U };

  static const uint32_T c62_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c62_b_decisionTxtEndIdx = 0U;
  static const uint32_T c62_b_decisionTxtStartIdx = 0U;
  static const uint32_T c62_c_decisionTxtEndIdx = 0U;
  static const uint32_T c62_c_decisionTxtStartIdx = 0U;
  static const uint32_T c62_d_decisionTxtEndIdx = 0U;
  static const uint32_T c62_d_decisionTxtStartIdx = 0U;
  static const uint32_T c62_decisionTxtEndIdx = 0U;
  static const uint32_T c62_decisionTxtStartIdx = 0U;
  static const uint32_T c62_e_decisionTxtEndIdx = 0U;
  static const uint32_T c62_e_decisionTxtStartIdx = 0U;
  static const uint32_T c62_f_decisionTxtEndIdx = 0U;
  static const uint32_T c62_f_decisionTxtStartIdx = 0U;
  static const uint32_T c62_g_decisionTxtEndIdx = 0U;
  static const uint32_T c62_g_decisionTxtStartIdx = 0U;
  static const uint32_T c62_h_decisionTxtEndIdx = 0U;
  static const uint32_T c62_h_decisionTxtStartIdx = 0U;
  static const uint32_T c62_i_decisionTxtEndIdx = 0U;
  static const uint32_T c62_i_decisionTxtStartIdx = 0U;
  static const uint32_T c62_j_decisionTxtEndIdx = 0U;
  static const uint32_T c62_j_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c62_chart_data_browse_helper);
  chartInstance->c62_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c62_RuntimeVar,
    &chartInstance->c62_IsDebuggerActive,
    &chartInstance->c62_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c62_mlFcnLineNumber, &chartInstance->c62_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c62_covrtInstance, 10U, 1U,
    28U, 1968U);
  covrtChartInitFcn(chartInstance->c62_covrtInstance, 3U, false, false, false);
  covrtStateInitFcn(chartInstance->c62_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c62_decisionTxtStartIdx, &c62_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c62_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c62_b_decisionTxtStartIdx,
                    &c62_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c62_covrtInstance, 2U, 1U, false, false,
                    false, 0U, &c62_c_decisionTxtStartIdx,
                    &c62_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c62_covrtInstance, 3U, 0U, false, false,
                    false, 0U, &c62_d_decisionTxtStartIdx,
                    &c62_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c62_covrtInstance, 4U, 2U, true, false, false,
                    0U, &c62_e_decisionTxtStartIdx, &c62_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c62_covrtInstance, 5U, 0U, false, false,
                    false, 0U, &c62_f_decisionTxtStartIdx,
                    &c62_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c62_covrtInstance, 6U, 0U, false, false,
                    false, 0U, &c62_g_decisionTxtStartIdx,
                    &c62_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c62_covrtInstance, 7U, 0U, false, false,
                    false, 0U, &c62_h_decisionTxtStartIdx,
                    &c62_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c62_covrtInstance, 8U, 0U, false, false,
                    false, 0U, &c62_i_decisionTxtStartIdx,
                    &c62_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c62_covrtInstance, 9U, 0U, false, false,
                    false, 0U, &c62_j_decisionTxtStartIdx,
                    &c62_j_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c62_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c62_covrtInstance, 15U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c62_covrtInstance, 14U, 1,
                    c62_transitionTxtStartIdx, c62_transitionTxtEndIdx, 1U,
                    c62_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c62_covrtInstance, 14U, 1,
    c62_relopTxtStartIdx, c62_relopTxtEndIdx, c62_relationalopEps,
    c62_relationalopType);
  covrtTransInitFcn(chartInstance->c62_covrtInstance, 16U, 1,
                    c62_b_transitionTxtStartIdx, c62_b_transitionTxtEndIdx, 1U,
                    c62_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c62_covrtInstance, 16U, 1,
    c62_b_relopTxtStartIdx, c62_b_relopTxtEndIdx, c62_b_relationalopEps,
    c62_b_relationalopType);
  covrtTransInitFcn(chartInstance->c62_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c62_covrtInstance, 2U, 1,
                    c62_c_transitionTxtStartIdx, c62_c_transitionTxtEndIdx, 1U,
                    c62_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c62_covrtInstance, 2U, 1,
    c62_c_relopTxtStartIdx, c62_c_relopTxtEndIdx, c62_c_relationalopEps,
    c62_c_relationalopType);
  covrtTransInitFcn(chartInstance->c62_covrtInstance, 3U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c62_covrtInstance, 4U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c62_covrtInstance, 6U, 1,
                    c62_d_transitionTxtStartIdx, c62_d_transitionTxtEndIdx, 1U,
                    c62_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c62_covrtInstance, 6U, 1,
    c62_d_relopTxtStartIdx, c62_d_relopTxtEndIdx, c62_d_relationalopEps,
    c62_d_relationalopType);
  covrtTransInitFcn(chartInstance->c62_covrtInstance, 5U, 0, NULL, NULL, 0U,
                    NULL);
  covrtSaturationInitFcn(chartInstance->c62_covrtInstance, 5U, 5U, 1U,
    c62_saturationTxtStartIdx, c62_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c62_covrtInstance, 7U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c62_covrtInstance, 12U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c62_covrtInstance, 8U, 1,
                    c62_e_transitionTxtStartIdx, c62_e_transitionTxtEndIdx, 1U,
                    c62_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c62_covrtInstance, 8U, 1,
    c62_e_relopTxtStartIdx, c62_e_relopTxtEndIdx, c62_e_relationalopEps,
    c62_e_relationalopType);
  covrtTransInitFcn(chartInstance->c62_covrtInstance, 13U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c62_covrtInstance, 9U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c62_covrtInstance, 10U, 1,
                    c62_f_transitionTxtStartIdx, c62_f_transitionTxtEndIdx, 1U,
                    c62_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c62_covrtInstance, 10U, 1,
    c62_f_relopTxtStartIdx, c62_f_relopTxtEndIdx, c62_f_relationalopEps,
    c62_f_relationalopType);
  covrtTransInitFcn(chartInstance->c62_covrtInstance, 11U, 0, NULL, NULL, 0U,
                    NULL);
  covrtSaturationInitFcn(chartInstance->c62_covrtInstance, 5U, 11U, 1U,
    c62_b_saturationTxtStartIdx, c62_b_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c62_covrtInstance, 17U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c62_covrtInstance, 27U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c62_covrtInstance, 18U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c62_covrtInstance, 19U, 4,
                    c62_g_transitionTxtStartIdx, c62_g_transitionTxtEndIdx, 7U,
                    c62_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c62_covrtInstance, 19U, 4,
    c62_g_relopTxtStartIdx, c62_g_relopTxtEndIdx, c62_g_relationalopEps,
    c62_g_relationalopType);
  covrtTransInitFcn(chartInstance->c62_covrtInstance, 20U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c62_covrtInstance, 21U, 0, NULL, NULL, 0U,
                    NULL);
  covrtSaturationInitFcn(chartInstance->c62_covrtInstance, 5U, 21U, 1U,
    c62_c_saturationTxtStartIdx, c62_c_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c62_covrtInstance, 22U, 1,
                    c62_h_transitionTxtStartIdx, c62_h_transitionTxtEndIdx, 1U,
                    c62_h_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c62_covrtInstance, 22U, 1,
    c62_h_relopTxtStartIdx, c62_h_relopTxtEndIdx, c62_h_relationalopEps,
    c62_h_relationalopType);
  covrtTransInitFcn(chartInstance->c62_covrtInstance, 23U, 0, NULL, NULL, 0U,
                    NULL);
  covrtSaturationInitFcn(chartInstance->c62_covrtInstance, 5U, 23U, 1U,
    c62_d_saturationTxtStartIdx, c62_d_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c62_covrtInstance, 25U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c62_covrtInstance, 24U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c62_covrtInstance, 26U, 0, NULL, NULL, 0U,
                    NULL);
}

static void mdl_cleanup_runtime_resources_c62_ECU_baseline_S
  (SFc62_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c62_RuntimeVar);
  sf_mex_destroy(&chartInstance->c62_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c62_covrtInstance);
}

static void enable_c62_ECU_baseline_S(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c62_ECU_baseline_S(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c62_set_sim_state_side_effects_c62_ECU_baseline_S
  (SFc62_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c62_doSetSimStateSideEffects != 0) {
    chartInstance->c62_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c62_ECU_baseline_S(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c62_b_out;
  boolean_T c62_out;
  c62_set_sim_state_side_effects_c62_ECU_baseline_S(chartInstance);
  chartInstance->c62_JITTransitionAnimation[0] = 0U;
  chartInstance->c62_JITTransitionAnimation[1] = 0U;
  chartInstance->c62_JITTransitionAnimation[2] = 0U;
  chartInstance->c62_JITTransitionAnimation[3] = 0U;
  chartInstance->c62_JITTransitionAnimation[4] = 0U;
  chartInstance->c62_JITTransitionAnimation[5] = 0U;
  chartInstance->c62_JITTransitionAnimation[6] = 0U;
  chartInstance->c62_JITTransitionAnimation[7] = 0U;
  chartInstance->c62_JITTransitionAnimation[8] = 0U;
  chartInstance->c62_JITTransitionAnimation[9] = 0U;
  chartInstance->c62_JITTransitionAnimation[10] = 0U;
  chartInstance->c62_JITTransitionAnimation[11] = 0U;
  chartInstance->c62_JITTransitionAnimation[12] = 0U;
  chartInstance->c62_JITTransitionAnimation[13] = 0U;
  chartInstance->c62_JITTransitionAnimation[14] = 0U;
  chartInstance->c62_JITTransitionAnimation[15] = 0U;
  chartInstance->c62_JITTransitionAnimation[16] = 0U;
  chartInstance->c62_JITTransitionAnimation[17] = 0U;
  chartInstance->c62_JITTransitionAnimation[18] = 0U;
  chartInstance->c62_JITTransitionAnimation[19] = 0U;
  chartInstance->c62_JITTransitionAnimation[20] = 0U;
  chartInstance->c62_JITTransitionAnimation[21] = 0U;
  chartInstance->c62_JITTransitionAnimation[22] = 0U;
  chartInstance->c62_JITTransitionAnimation[23] = 0U;
  chartInstance->c62_JITTransitionAnimation[24] = 0U;
  chartInstance->c62_JITTransitionAnimation[25] = 0U;
  chartInstance->c62_JITTransitionAnimation[26] = 0U;
  chartInstance->c62_JITTransitionAnimation[27] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c62_covrtInstance, 666U,
                    *chartInstance->c62_IN_FUNC_EN);
  covrtSigUpdateFcn(chartInstance->c62_covrtInstance, 665U,
                    *chartInstance->c62_IN_SAMPLETIME);
  covrtSigUpdateFcn(chartInstance->c62_covrtInstance, 664U,
                    *chartInstance->c62_IN_FILTERTIME);
  covrtSigUpdateFcn(chartInstance->c62_covrtInstance, 663U,
                    *chartInstance->c62_IN_SIGNAL);
  chartInstance->c62_sfEvent = c62_event_Timer;
  if (chartInstance->c62_is_active_c62_ECU_baseline_S == 0U) {
    chartInstance->c62_is_active_c62_ECU_baseline_S = 1U;
    chartInstance->c62_is_active_CHECK_INPUT = 1U;
    chartInstance->c62_JITTransitionAnimation[0U] = 1U;
    chartInstance->c62_is_CHECK_INPUT = c62_IN_RUN;
    *chartInstance->c62_OUT_NOTFILTERED = *chartInstance->c62_IN_SIGNAL;
    covrtSigUpdateFcn(chartInstance->c62_covrtInstance, 667U,
                      *chartInstance->c62_OUT_NOTFILTERED);
    chartInstance->c62_is_active_SAVE_DATA = 1U;
    chartInstance->c62_JITTransitionAnimation[15U] = 1U;
    chartInstance->c62_is_SAVE_DATA = c62_IN_INIT;
    c62_enter_atomic_INIT(chartInstance);
    chartInstance->c62_is_active_AVERAGE = 1U;
    chartInstance->c62_JITTransitionAnimation[27U] = 1U;
    chartInstance->c62_is_AVERAGE = c62_IN_INIT;
    c62_calAverage(chartInstance);
  } else {
    *chartInstance->c62_OUT_NOTFILTERED = *chartInstance->c62_IN_SIGNAL;
    covrtSigUpdateFcn(chartInstance->c62_covrtInstance, 667U,
                      *chartInstance->c62_OUT_NOTFILTERED);
    switch (chartInstance->c62_is_SAVE_DATA) {
     case c62_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c62_covrtInstance, 4U, 4, 0, c62_IN_INIT);
      c62_out = covrtTransitionDecUpdateFcn(chartInstance->c62_covrtInstance, 5U,
        14U, 0U, covrtCondUpdateFcn(chartInstance->c62_covrtInstance, 5U, 14U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c62_covrtInstance,
        5U, 14U, 0U, *chartInstance->c62_IN_FUNC_EN, 1.0, -1, 0U,
        *chartInstance->c62_IN_FUNC_EN == 1.0) != 0U) != 0U);
      if (c62_out) {
        chartInstance->c62_JITTransitionAnimation[14U] = 1U;
        chartInstance->c62_is_SAVE_DATA = c62_IN_NO_ACTIVE_CHILD;
        chartInstance->c62_is_SAVE_DATA = c62_b_IN_RUN;
        c62_saveData(chartInstance);
      }
      break;

     case c62_b_IN_RUN:
      covrtDecUpdateFcn(chartInstance->c62_covrtInstance, 4U, 4, 0, c62_b_IN_RUN);
      c62_b_out = covrtTransitionDecUpdateFcn(chartInstance->c62_covrtInstance,
        5U, 16U, 0U, covrtCondUpdateFcn(chartInstance->c62_covrtInstance, 5U,
        16U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c62_covrtInstance, 5U, 16U, 0U,
         *chartInstance->c62_IN_FUNC_EN, 0.0, -1, 0U,
         *chartInstance->c62_IN_FUNC_EN == 0.0) != 0U) != 0U);
      if (c62_b_out) {
        chartInstance->c62_JITTransitionAnimation[16U] = 1U;
        chartInstance->c62_is_SAVE_DATA = c62_IN_NO_ACTIVE_CHILD;
        chartInstance->c62_is_SAVE_DATA = c62_IN_INIT;
        c62_enter_atomic_INIT(chartInstance);
      } else {
        c62_saveData(chartInstance);
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c62_covrtInstance, 4U, 4, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c62_is_SAVE_DATA = c62_IN_NO_ACTIVE_CHILD;
      break;
    }

    c62_calAverage(chartInstance);
  }

  c62_update_jit_animation_c62_ECU_baseline_S(chartInstance);
  c62_do_animation_call_c62_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c62_ECU_baseline_S(SFc62_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c62_update_jit_animation_c62_ECU_baseline_S
  (SFc62_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c62_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c62_is_active_CHECK_INPUT == 1U);
  chartInstance->c62_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c62_is_CHECK_INPUT == c62_IN_RUN);
  chartInstance->c62_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c62_is_active_SAVE_DATA == 1U);
  chartInstance->c62_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c62_is_SAVE_DATA == c62_IN_INIT);
  chartInstance->c62_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c62_is_SAVE_DATA == c62_b_IN_RUN);
  chartInstance->c62_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c62_is_active_AVERAGE == 1U);
  chartInstance->c62_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c62_is_AVERAGE == c62_IN_INIT);
}

static void c62_do_animation_call_c62_ECU_baseline_S
  (SFc62_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c62_ECU_baseline_S
  (SFc62_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c62_b_y = NULL;
  const mxArray *c62_c_y = NULL;
  const mxArray *c62_d_y = NULL;
  const mxArray *c62_e_y = NULL;
  const mxArray *c62_f_y = NULL;
  const mxArray *c62_g_y = NULL;
  const mxArray *c62_h_y = NULL;
  const mxArray *c62_i_y = NULL;
  const mxArray *c62_j_y = NULL;
  const mxArray *c62_k_y = NULL;
  const mxArray *c62_l_y = NULL;
  const mxArray *c62_m_y = NULL;
  const mxArray *c62_n_y = NULL;
  const mxArray *c62_o_y = NULL;
  const mxArray *c62_st;
  const mxArray *c62_y = NULL;
  c62_st = NULL;
  c62_st = NULL;
  c62_y = NULL;
  sf_mex_assign(&c62_y, sf_mex_createcellmatrix(14, 1), false);
  c62_b_y = NULL;
  sf_mex_assign(&c62_b_y, sf_mex_create("y", chartInstance->c62_OUT_FILTERED, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c62_y, 0, c62_b_y);
  c62_c_y = NULL;
  sf_mex_assign(&c62_c_y, sf_mex_create("y", chartInstance->c62_OUT_NOTFILTERED,
    0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c62_y, 1, c62_c_y);
  c62_d_y = NULL;
  sf_mex_assign(&c62_d_y, sf_mex_create("y", chartInstance->c62_dInputArr, 0, 0U,
    1U, 0U, 1, 100), false);
  sf_mex_setcell(c62_y, 2, c62_d_y);
  c62_e_y = NULL;
  sf_mex_assign(&c62_e_y, sf_mex_create("y", &chartInstance->c62_dSumOfInst, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c62_y, 3, c62_e_y);
  c62_f_y = NULL;
  sf_mex_assign(&c62_f_y, sf_mex_create("y", &chartInstance->c62_uiCnt, 5, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c62_y, 4, c62_f_y);
  c62_g_y = NULL;
  sf_mex_assign(&c62_g_y, sf_mex_create("y", &chartInstance->c62_uiCnt2, 5, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c62_y, 5, c62_g_y);
  c62_h_y = NULL;
  sf_mex_assign(&c62_h_y, sf_mex_create("y", &chartInstance->c62_uiNoOfAvr, 5,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c62_y, 6, c62_h_y);
  c62_i_y = NULL;
  sf_mex_assign(&c62_i_y, sf_mex_create("y",
    &chartInstance->c62_is_active_c62_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c62_y, 7, c62_i_y);
  c62_j_y = NULL;
  sf_mex_assign(&c62_j_y, sf_mex_create("y",
    &chartInstance->c62_is_active_CHECK_INPUT, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c62_y, 8, c62_j_y);
  c62_k_y = NULL;
  sf_mex_assign(&c62_k_y, sf_mex_create("y",
    &chartInstance->c62_is_active_SAVE_DATA, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c62_y, 9, c62_k_y);
  c62_l_y = NULL;
  sf_mex_assign(&c62_l_y, sf_mex_create("y",
    &chartInstance->c62_is_active_AVERAGE, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c62_y, 10, c62_l_y);
  c62_m_y = NULL;
  sf_mex_assign(&c62_m_y, sf_mex_create("y", &chartInstance->c62_is_CHECK_INPUT,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c62_y, 11, c62_m_y);
  c62_n_y = NULL;
  sf_mex_assign(&c62_n_y, sf_mex_create("y", &chartInstance->c62_is_SAVE_DATA, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c62_y, 12, c62_n_y);
  c62_o_y = NULL;
  sf_mex_assign(&c62_o_y, sf_mex_create("y", &chartInstance->c62_is_AVERAGE, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c62_y, 13, c62_o_y);
  sf_mex_assign(&c62_st, c62_y, false);
  return c62_st;
}

static void set_sim_state_c62_ECU_baseline_S(SFc62_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c62_st)
{
  const mxArray *c62_u;
  real_T c62_dv[100];
  int32_T c62_i;
  c62_u = sf_mex_dup(c62_st);
  *chartInstance->c62_OUT_FILTERED = c62_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c62_u, 0)), "OUT_FILTERED");
  *chartInstance->c62_OUT_NOTFILTERED = c62_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c62_u, 1)), "OUT_NOTFILTERED");
  c62_c_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c62_u, 2)),
    "dInputArr", c62_dv);
  for (c62_i = 0; c62_i < 100; c62_i++) {
    chartInstance->c62_dInputArr[c62_i] = c62_dv[c62_i];
  }

  chartInstance->c62_dSumOfInst = c62_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c62_u, 3)), "dSumOfInst");
  chartInstance->c62_uiCnt = c62_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c62_u, 4)), "uiCnt");
  chartInstance->c62_uiCnt2 = c62_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c62_u, 5)), "uiCnt2");
  chartInstance->c62_uiNoOfAvr = c62_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c62_u, 6)), "uiNoOfAvr");
  chartInstance->c62_is_active_c62_ECU_baseline_S = c62_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c62_u, 7)),
     "is_active_c62_ECU_baseline_S");
  chartInstance->c62_is_active_CHECK_INPUT = c62_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c62_u, 8)),
     "is_active_CHECK_INPUT");
  chartInstance->c62_is_active_SAVE_DATA = c62_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c62_u, 9)), "is_active_SAVE_DATA");
  chartInstance->c62_is_active_AVERAGE = c62_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c62_u, 10)), "is_active_AVERAGE");
  chartInstance->c62_is_CHECK_INPUT = c62_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c62_u, 11)), "is_CHECK_INPUT");
  chartInstance->c62_is_SAVE_DATA = c62_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c62_u, 12)), "is_SAVE_DATA");
  chartInstance->c62_is_AVERAGE = c62_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c62_u, 13)), "is_AVERAGE");
  sf_mex_assign(&chartInstance->c62_setSimStateSideEffectsInfo,
                c62_k_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c62_u, 14)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c62_u);
  chartInstance->c62_doSetSimStateSideEffects = 1U;
  c62_update_jit_animation_c62_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c62_st);
}

static void initSimStructsc62_ECU_baseline_S(SFc62_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c62_enter_atomic_INIT(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c62_exitg1;
  int32_T c62_i;
  int32_T c62_i1;
  boolean_T c62_b_out;
  boolean_T c62_covSaturation;
  boolean_T c62_out;
  chartInstance->c62_JITTransitionAnimation[1U] = 1U;
  c62_out = covrtTransitionDecUpdateFcn(chartInstance->c62_covrtInstance, 5U, 2U,
    0U, covrtCondUpdateFcn(chartInstance->c62_covrtInstance, 5U, 2U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c62_covrtInstance, 5U,
    2U, 0U, (real_T)c62_const_uiArrLen, 0.0, 0, 1U, 1) != 0U) != 0U);
  if (c62_out) {
    chartInstance->c62_JITTransitionAnimation[2U] = 1U;
    chartInstance->c62_JITTransitionAnimation[4U] = 1U;
    chartInstance->c62_uiCnt = 0U;
    covrtSigUpdateFcn(chartInstance->c62_covrtInstance, 660U, (real_T)
                      chartInstance->c62_uiCnt);
    do {
      c62_exitg1 = 0;
      chartInstance->c62_JITTransitionAnimation[5U] = 1U;
      chartInstance->c62_dInputArr[(uint16_T)sf_array_bounds_check
        (chartInstance->S, 40U, 1, 9, 658U, (int32_T)chartInstance->c62_uiCnt, 0,
         99)] = 0.0;
      for (c62_i = 0; c62_i < 100; c62_i++) {
        covrtSigUpdateFcn(chartInstance->c62_covrtInstance, 658U,
                          chartInstance->c62_dInputArr[c62_i]);
      }

      c62_i1 = c62__s32_add__(chartInstance, (int32_T)chartInstance->c62_uiCnt,
        1, 0, 40U, 37, 1);
      c62_covSaturation = false;
      if (c62_i1 < 0) {
        c62_i1 = 0;
        sf_data_saturate_error(chartInstance->S, 40U, 37, 1);
      } else {
        if (c62_i1 > 65535) {
          c62_i1 = 65535;
          sf_data_saturate_error(chartInstance->S, 40U, 37, 1);
        }

        covrtSaturationUpdateFcn(chartInstance->c62_covrtInstance, 5, 5, 0, 0,
          c62_covSaturation);
      }

      chartInstance->c62_uiCnt = (uint16_T)c62_i1;
      covrtSigUpdateFcn(chartInstance->c62_covrtInstance, 660U, (real_T)
                        chartInstance->c62_uiCnt);
      c62_b_out = covrtTransitionDecUpdateFcn(chartInstance->c62_covrtInstance,
        5U, 6U, 0U, covrtCondUpdateFcn(chartInstance->c62_covrtInstance, 5U, 6U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c62_covrtInstance, 5U, 6U, 0U, (real_T)
         chartInstance->c62_uiCnt, (real_T)c62_const_uiArrLen, 0, 2U,
         chartInstance->c62_uiCnt < c62_const_uiArrLen) != 0U) != 0U);
      if (c62_b_out) {
        chartInstance->c62_JITTransitionAnimation[6U] = 1U;
        _SF_MEX_LISTEN_FOR_CTRL_C(chartInstance->S);
      } else {
        c62_exitg1 = 1;
      }
    } while (c62_exitg1 == 0);

    chartInstance->c62_JITTransitionAnimation[7U] = 1U;
  } else {
    chartInstance->c62_JITTransitionAnimation[3U] = 1U;
  }
}

const mxArray *sf_c62_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c62_nameCaptureInfo = NULL;
  c62_nameCaptureInfo = NULL;
  sf_mex_assign(&c62_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c62_nameCaptureInfo;
}

static void c62_calAverage(SFc62_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c62_d;
  int32_T c62_exitg1;
  int32_T c62_i;
  uint16_T c62_u;
  boolean_T c62_b_covSaturation;
  boolean_T c62_b_out;
  boolean_T c62_b_temp;
  boolean_T c62_c_temp;
  boolean_T c62_covSaturation;
  boolean_T c62_out;
  boolean_T c62_temp;
  chartInstance->c62_JITTransitionAnimation[18U] = 1U;
  c62_temp = covrtCondUpdateFcn(chartInstance->c62_covrtInstance, 5U, 19U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c62_covrtInstance, 5U,
    19U, 0U, (real_T)c62_const_uiArrLen, 0.0, 0, 1U, 1) != 0U);
  if (c62_temp) {
    c62_temp = covrtCondUpdateFcn(chartInstance->c62_covrtInstance, 5U, 19U, 1,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c62_covrtInstance, 5U,
      19U, 1U, *chartInstance->c62_IN_FILTERTIME, 0.0, -1, 1U,
      *chartInstance->c62_IN_FILTERTIME != 0.0) != 0U);
  }

  c62_b_temp = c62_temp;
  if (c62_b_temp) {
    c62_b_temp = covrtCondUpdateFcn(chartInstance->c62_covrtInstance, 5U, 19U, 2,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c62_covrtInstance, 5U,
      19U, 2U, *chartInstance->c62_IN_SAMPLETIME, 0.0, -1, 1U,
      *chartInstance->c62_IN_SAMPLETIME != 0.0) != 0U);
  }

  c62_c_temp = c62_b_temp;
  if (c62_c_temp) {
    c62_c_temp = covrtCondUpdateFcn(chartInstance->c62_covrtInstance, 5U, 19U, 3,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c62_covrtInstance, 5U,
      19U, 3U, *chartInstance->c62_IN_FUNC_EN, 0.0, -1, 1U,
      *chartInstance->c62_IN_FUNC_EN != 0.0) != 0U);
  }

  c62_out = covrtTransitionDecUpdateFcn(chartInstance->c62_covrtInstance, 5U,
    19U, 0U, c62_c_temp != 0U);
  if (c62_out) {
    chartInstance->c62_JITTransitionAnimation[19U] = 1U;
    chartInstance->c62_JITTransitionAnimation[21U] = 1U;
    chartInstance->c62_uiCnt2 = 0U;
    covrtSigUpdateFcn(chartInstance->c62_covrtInstance, 661U, (real_T)
                      chartInstance->c62_uiCnt2);
    c62_d = trunc(*chartInstance->c62_IN_FILTERTIME /
                  *chartInstance->c62_IN_SAMPLETIME);
    c62_covSaturation = false;
    if (c62_d < 65536.0) {
      if (c62_d >= 0.0) {
        c62_u = (uint16_T)c62_d;
      } else {
        c62_covSaturation = true;
        c62_u = 0U;
        sf_data_saturate_error(chartInstance->S, 99U, 39, 1);
      }
    } else if (c62_d >= 65536.0) {
      c62_covSaturation = true;
      c62_u = MAX_uint16_T;
      sf_data_saturate_error(chartInstance->S, 99U, 39, 1);
    } else {
      c62_u = 0U;
    }

    covrtSaturationUpdateFcn(chartInstance->c62_covrtInstance, 5, 21, 0, 0,
      c62_covSaturation);
    chartInstance->c62_uiNoOfAvr = c62_u;
    covrtSigUpdateFcn(chartInstance->c62_covrtInstance, 662U, (real_T)
                      chartInstance->c62_uiNoOfAvr);
    chartInstance->c62_dSumOfInst = 0.0;
    covrtSigUpdateFcn(chartInstance->c62_covrtInstance, 659U,
                      chartInstance->c62_dSumOfInst);
    do {
      c62_exitg1 = 0;
      chartInstance->c62_JITTransitionAnimation[23U] = 1U;
      chartInstance->c62_dSumOfInst += chartInstance->c62_dInputArr[(uint16_T)
        sf_array_bounds_check(chartInstance->S, 101U, 27, 9, 658U, (int32_T)
        chartInstance->c62_uiCnt2, 0, 99)];
      covrtSigUpdateFcn(chartInstance->c62_covrtInstance, 659U,
                        chartInstance->c62_dSumOfInst);
      c62_i = c62__s32_add__(chartInstance, (int32_T)chartInstance->c62_uiCnt2,
        1, 0, 101U, 62, 1);
      c62_b_covSaturation = false;
      if (c62_i < 0) {
        c62_i = 0;
        sf_data_saturate_error(chartInstance->S, 101U, 62, 1);
      } else {
        if (c62_i > 65535) {
          c62_i = 65535;
          sf_data_saturate_error(chartInstance->S, 101U, 62, 1);
        }

        covrtSaturationUpdateFcn(chartInstance->c62_covrtInstance, 5, 23, 0, 0,
          c62_b_covSaturation);
      }

      chartInstance->c62_uiCnt2 = (uint16_T)c62_i;
      covrtSigUpdateFcn(chartInstance->c62_covrtInstance, 661U, (real_T)
                        chartInstance->c62_uiCnt2);
      c62_b_out = covrtTransitionDecUpdateFcn(chartInstance->c62_covrtInstance,
        5U, 22U, 0U, covrtCondUpdateFcn(chartInstance->c62_covrtInstance, 5U,
        22U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c62_covrtInstance, 5U, 22U, 0U, (real_T)
         chartInstance->c62_uiCnt2, (real_T)chartInstance->c62_uiNoOfAvr, 0, 2U,
         chartInstance->c62_uiCnt2 < chartInstance->c62_uiNoOfAvr) != 0U) != 0U);
      if (c62_b_out) {
        chartInstance->c62_JITTransitionAnimation[22U] = 1U;
        _SF_MEX_LISTEN_FOR_CTRL_C(chartInstance->S);
      } else {
        c62_exitg1 = 1;
      }
    } while (c62_exitg1 == 0);

    chartInstance->c62_JITTransitionAnimation[24U] = 1U;
    *chartInstance->c62_OUT_FILTERED = chartInstance->c62_dSumOfInst / (real_T)
      chartInstance->c62_uiNoOfAvr;
    covrtSigUpdateFcn(chartInstance->c62_covrtInstance, 668U,
                      *chartInstance->c62_OUT_FILTERED);
    chartInstance->c62_JITTransitionAnimation[26U] = 1U;
  } else {
    chartInstance->c62_JITTransitionAnimation[20U] = 1U;
    *chartInstance->c62_OUT_FILTERED = *chartInstance->c62_IN_SIGNAL;
    covrtSigUpdateFcn(chartInstance->c62_covrtInstance, 668U,
                      *chartInstance->c62_OUT_FILTERED);
    chartInstance->c62_JITTransitionAnimation[25U] = 1U;
  }
}

static void c62_saveData(SFc62_ECU_baseline_SInstanceStruct *chartInstance)
{
  int32_T c62_exitg1;
  int32_T c62_i;
  int32_T c62_i1;
  int32_T c62_i2;
  uint16_T c62_u;
  boolean_T c62_b_out;
  boolean_T c62_covSaturation;
  boolean_T c62_out;
  chartInstance->c62_JITTransitionAnimation[12U] = 1U;
  c62_out = covrtTransitionDecUpdateFcn(chartInstance->c62_covrtInstance, 5U, 8U,
    0U, covrtCondUpdateFcn(chartInstance->c62_covrtInstance, 5U, 8U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c62_covrtInstance, 5U,
    8U, 0U, (real_T)c62_const_uiArrLen, 0.0, 0, 1U, 1) != 0U) != 0U);
  if (c62_out) {
    chartInstance->c62_JITTransitionAnimation[8U] = 1U;
    chartInstance->c62_JITTransitionAnimation[9U] = 1U;
    chartInstance->c62_uiCnt = 0U;
    covrtSigUpdateFcn(chartInstance->c62_covrtInstance, 660U, (real_T)
                      chartInstance->c62_uiCnt);
    do {
      c62_exitg1 = 0;
      chartInstance->c62_JITTransitionAnimation[11U] = 1U;
      chartInstance->c62_dInputArr[sf_array_bounds_check(chartInstance->S, 61U,
        2, 9, 658U, c62__s32_minus__(chartInstance, c62_const_uiArrLen -
        chartInstance->c62_uiCnt, 1, 0, 61U, 26, 1), 0, 99)] =
        chartInstance->c62_dInputArr[sf_array_bounds_check(chartInstance->S, 61U,
        32, 9, 658U, c62__s32_minus__(chartInstance, c62_const_uiArrLen -
        chartInstance->c62_uiCnt, 2, 0, 61U, 56, 1), 0, 99)];
      for (c62_i = 0; c62_i < 100; c62_i++) {
        covrtSigUpdateFcn(chartInstance->c62_covrtInstance, 658U,
                          chartInstance->c62_dInputArr[c62_i]);
      }

      c62_i1 = c62__s32_add__(chartInstance, (int32_T)chartInstance->c62_uiCnt,
        1, 0, 61U, 75, 1);
      c62_covSaturation = false;
      if (c62_i1 < 0) {
        c62_i1 = 0;
        sf_data_saturate_error(chartInstance->S, 61U, 75, 1);
      } else {
        if (c62_i1 > 65535) {
          c62_i1 = 65535;
          sf_data_saturate_error(chartInstance->S, 61U, 75, 1);
        }

        covrtSaturationUpdateFcn(chartInstance->c62_covrtInstance, 5, 11, 0, 0,
          c62_covSaturation);
      }

      chartInstance->c62_uiCnt = (uint16_T)c62_i1;
      covrtSigUpdateFcn(chartInstance->c62_covrtInstance, 660U, (real_T)
                        chartInstance->c62_uiCnt);
      c62_u = chartInstance->c62_uiCnt;
      sf_mex_printf("%s =\\n", "uiCnt");
      sf_mex_call(chartInstance->c62_fEmlrtCtx, NULL, "disp", 0U, 1U, 11, c62_u);
      c62_b_out = covrtTransitionDecUpdateFcn(chartInstance->c62_covrtInstance,
        5U, 10U, 0U, covrtCondUpdateFcn(chartInstance->c62_covrtInstance, 5U,
        10U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c62_covrtInstance, 5U, 10U, 0U, (real_T)
         chartInstance->c62_uiCnt, 99.0, 0, 2U, chartInstance->c62_uiCnt < 99)
        != 0U) != 0U);
      if (c62_b_out) {
        chartInstance->c62_JITTransitionAnimation[10U] = 1U;
        _SF_MEX_LISTEN_FOR_CTRL_C(chartInstance->S);
      } else {
        c62_exitg1 = 1;
      }
    } while (c62_exitg1 == 0);

    chartInstance->c62_JITTransitionAnimation[17U] = 1U;
    chartInstance->c62_dInputArr[0] = *chartInstance->c62_IN_SIGNAL;
    for (c62_i2 = 0; c62_i2 < 100; c62_i2++) {
      covrtSigUpdateFcn(chartInstance->c62_covrtInstance, 658U,
                        chartInstance->c62_dInputArr[c62_i2]);
    }
  } else {
    chartInstance->c62_JITTransitionAnimation[13U] = 1U;
  }
}

static real_T c62_emlrt_marshallIn(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c62_b_OUT_FILTERED, const char_T
  *c62_identifier)
{
  emlrtMsgIdentifier c62_thisId;
  real_T c62_y;
  c62_thisId.fIdentifier = (const char_T *)c62_identifier;
  c62_thisId.fParent = NULL;
  c62_thisId.bParentIsCell = false;
  c62_y = c62_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c62_b_OUT_FILTERED),
    &c62_thisId);
  sf_mex_destroy(&c62_b_OUT_FILTERED);
  return c62_y;
}

static real_T c62_b_emlrt_marshallIn(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c62_u, const emlrtMsgIdentifier *c62_parentId)
{
  real_T c62_d;
  real_T c62_y;
  (void)chartInstance;
  sf_mex_import(c62_parentId, sf_mex_dup(c62_u), &c62_d, 1, 0, 0U, 0, 0U, 0);
  c62_y = c62_d;
  sf_mex_destroy(&c62_u);
  return c62_y;
}

static void c62_c_emlrt_marshallIn(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c62_b_dInputArr, const char_T *c62_identifier,
  real_T c62_y[100])
{
  emlrtMsgIdentifier c62_thisId;
  c62_thisId.fIdentifier = (const char_T *)c62_identifier;
  c62_thisId.fParent = NULL;
  c62_thisId.bParentIsCell = false;
  c62_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c62_b_dInputArr), &c62_thisId,
    c62_y);
  sf_mex_destroy(&c62_b_dInputArr);
}

static void c62_d_emlrt_marshallIn(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c62_u, const emlrtMsgIdentifier *c62_parentId,
  real_T c62_y[100])
{
  real_T c62_dv[100];
  int32_T c62_i;
  (void)chartInstance;
  sf_mex_import(c62_parentId, sf_mex_dup(c62_u), c62_dv, 1, 0, 0U, 1, 0U, 1, 100);
  for (c62_i = 0; c62_i < 100; c62_i++) {
    c62_y[c62_i] = c62_dv[c62_i];
  }

  sf_mex_destroy(&c62_u);
}

static uint16_T c62_e_emlrt_marshallIn(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c62_b_uiCnt, const char_T *c62_identifier)
{
  emlrtMsgIdentifier c62_thisId;
  uint16_T c62_y;
  c62_thisId.fIdentifier = (const char_T *)c62_identifier;
  c62_thisId.fParent = NULL;
  c62_thisId.bParentIsCell = false;
  c62_y = c62_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c62_b_uiCnt),
    &c62_thisId);
  sf_mex_destroy(&c62_b_uiCnt);
  return c62_y;
}

static uint16_T c62_f_emlrt_marshallIn(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c62_u, const emlrtMsgIdentifier *c62_parentId)
{
  uint16_T c62_b_u;
  uint16_T c62_y;
  (void)chartInstance;
  sf_mex_import(c62_parentId, sf_mex_dup(c62_u), &c62_b_u, 1, 5, 0U, 0, 0U, 0);
  c62_y = c62_b_u;
  sf_mex_destroy(&c62_u);
  return c62_y;
}

static uint8_T c62_g_emlrt_marshallIn(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c62_b_is_active_c62_ECU_baseline_S, const
  char_T *c62_identifier)
{
  emlrtMsgIdentifier c62_thisId;
  uint8_T c62_y;
  c62_thisId.fIdentifier = (const char_T *)c62_identifier;
  c62_thisId.fParent = NULL;
  c62_thisId.bParentIsCell = false;
  c62_y = c62_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c62_b_is_active_c62_ECU_baseline_S), &c62_thisId);
  sf_mex_destroy(&c62_b_is_active_c62_ECU_baseline_S);
  return c62_y;
}

static uint8_T c62_h_emlrt_marshallIn(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c62_u, const emlrtMsgIdentifier *c62_parentId)
{
  uint8_T c62_b_u;
  uint8_T c62_y;
  (void)chartInstance;
  sf_mex_import(c62_parentId, sf_mex_dup(c62_u), &c62_b_u, 1, 3, 0U, 0, 0U, 0);
  c62_y = c62_b_u;
  sf_mex_destroy(&c62_u);
  return c62_y;
}

static uint32_T c62_i_emlrt_marshallIn(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c62_b_is_CHECK_INPUT, const char_T
  *c62_identifier)
{
  emlrtMsgIdentifier c62_thisId;
  uint32_T c62_y;
  c62_thisId.fIdentifier = (const char_T *)c62_identifier;
  c62_thisId.fParent = NULL;
  c62_thisId.bParentIsCell = false;
  c62_y = c62_j_emlrt_marshallIn(chartInstance, sf_mex_dup(c62_b_is_CHECK_INPUT),
    &c62_thisId);
  sf_mex_destroy(&c62_b_is_CHECK_INPUT);
  return c62_y;
}

static uint32_T c62_j_emlrt_marshallIn(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c62_u, const emlrtMsgIdentifier *c62_parentId)
{
  uint32_T c62_b_u;
  uint32_T c62_y;
  (void)chartInstance;
  sf_mex_import(c62_parentId, sf_mex_dup(c62_u), &c62_b_u, 1, 7, 0U, 0, 0U, 0);
  c62_y = c62_b_u;
  sf_mex_destroy(&c62_u);
  return c62_y;
}

static const mxArray *c62_k_emlrt_marshallIn(SFc62_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c62_b_setSimStateSideEffectsInfo, const char_T
  *c62_identifier)
{
  emlrtMsgIdentifier c62_thisId;
  const mxArray *c62_y = NULL;
  c62_y = NULL;
  c62_thisId.fIdentifier = (const char_T *)c62_identifier;
  c62_thisId.fParent = NULL;
  c62_thisId.bParentIsCell = false;
  sf_mex_assign(&c62_y, c62_l_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c62_b_setSimStateSideEffectsInfo), &c62_thisId), true);
  sf_mex_destroy(&c62_b_setSimStateSideEffectsInfo);
  return c62_y;
}

static const mxArray *c62_l_emlrt_marshallIn(SFc62_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c62_u, const emlrtMsgIdentifier *c62_parentId)
{
  const mxArray *c62_y = NULL;
  (void)chartInstance;
  (void)c62_parentId;
  c62_y = NULL;
  sf_mex_assign(&c62_y, sf_mex_duplicatearraysafe(&c62_u), true);
  sf_mex_destroy(&c62_u);
  return c62_y;
}

static void c62_slStringInitializeDynamicBuffers
  (SFc62_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c62_init_sf_message_store_memory(SFc62_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c62_chart_data_browse_helper(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c62_ssIdNumber, const mxArray **c62_mxData, uint8_T
  *c62_isValueTooBig)
{
  real_T c62_d;
  real_T c62_d1;
  real_T c62_d2;
  real_T c62_d3;
  real_T c62_d4;
  real_T c62_d5;
  *c62_mxData = NULL;
  *c62_mxData = NULL;
  *c62_isValueTooBig = 0U;
  switch (c62_ssIdNumber) {
   case 1U:
    c62_d = *chartInstance->c62_IN_SIGNAL;
    sf_mex_assign(c62_mxData, sf_mex_create("mxData", &c62_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 5U:
    c62_d1 = *chartInstance->c62_OUT_NOTFILTERED;
    sf_mex_assign(c62_mxData, sf_mex_create("mxData", &c62_d1, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 6U:
    c62_d2 = *chartInstance->c62_OUT_FILTERED;
    sf_mex_assign(c62_mxData, sf_mex_create("mxData", &c62_d2, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 14U:
    c62_d3 = *chartInstance->c62_IN_FILTERTIME;
    sf_mex_assign(c62_mxData, sf_mex_create("mxData", &c62_d3, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 103U:
    c62_d4 = *chartInstance->c62_IN_SAMPLETIME;
    sf_mex_assign(c62_mxData, sf_mex_create("mxData", &c62_d4, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 27U:
    c62_d5 = *chartInstance->c62_IN_FUNC_EN;
    sf_mex_assign(c62_mxData, sf_mex_create("mxData", &c62_d5, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 38U:
    sf_mex_assign(c62_mxData, sf_mex_create("mxData", &chartInstance->c62_uiCnt,
      5, 0U, 0U, 0U, 0), false);
    break;

   case 66U:
    sf_mex_assign(c62_mxData, sf_mex_create("mxData",
      chartInstance->c62_dInputArr, 0, 0U, 1U, 0U, 1, 100), false);
    break;

   case 67U:
    sf_mex_assign(c62_mxData, sf_mex_create("mxData",
      &chartInstance->c62_uiArrLen, 5, 0U, 0U, 0U, 0), false);
    break;

   case 84U:
    sf_mex_assign(c62_mxData, sf_mex_create("mxData",
      &chartInstance->c62_uiNoOfAvr, 5, 0U, 0U, 0U, 0), false);
    break;

   case 87U:
    sf_mex_assign(c62_mxData, sf_mex_create("mxData",
      &chartInstance->c62_dSumOfInst, 0, 0U, 0U, 0U, 0), false);
    break;

   case 89U:
    sf_mex_assign(c62_mxData, sf_mex_create("mxData", &chartInstance->c62_uiCnt2,
      5, 0U, 0U, 0U, 0), false);
    break;
  }
}

static int32_T c62__s32_add__(SFc62_ECU_baseline_SInstanceStruct *chartInstance,
  int32_T c62_b, int32_T c62_c, int32_T c62_EMLOvCount_src_loc, uint32_T
  c62_ssid_src_loc, int32_T c62_offset_src_loc, int32_T c62_length_src_loc)
{
  int32_T c62_a;
  (void)c62_EMLOvCount_src_loc;
  c62_a = c62_b + c62_c;
  if (((c62_a ^ c62_b) & (c62_a ^ c62_c)) < 0) {
    sf_data_overflow_error(chartInstance->S, c62_ssid_src_loc,
      c62_offset_src_loc, c62_length_src_loc);
  }

  return c62_a;
}

static int32_T c62__s32_minus__(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c62_b, int32_T c62_c, int32_T c62_EMLOvCount_src_loc,
  uint32_T c62_ssid_src_loc, int32_T c62_offset_src_loc, int32_T
  c62_length_src_loc)
{
  int32_T c62_a;
  (void)c62_EMLOvCount_src_loc;
  c62_a = c62_b - c62_c;
  if (((c62_b ^ c62_a) & (c62_b ^ c62_c)) < 0) {
    sf_data_overflow_error(chartInstance->S, c62_ssid_src_loc,
      c62_offset_src_loc, c62_length_src_loc);
  }

  return c62_a;
}

static void init_dsm_address_info(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc62_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c62_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 4))[0U];
  chartInstance->c62_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c62_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c62_IN_SIGNAL = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c62_OUT_NOTFILTERED = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c62_OUT_FILTERED = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 2);
  chartInstance->c62_IN_FILTERTIME = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c62_IN_SAMPLETIME = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 2);
  chartInstance->c62_IN_FUNC_EN = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 3);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c62_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2958206748U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(949307133U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(1419249727U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2394631678U);
}

mxArray *sf_c62_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c62_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("none");
  mxArray *hiddenFallbackReason = mxCreateString("");
  mxArray *incompatibleSymbol = mxCreateString("");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c62_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c62_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrN1tFrgkAcB/BzlNQ2atGCPewh9if0IHubYraObSmpPQWHKwNhWaTG9rY/bX/C/pT9CTtTm94"
    "ERYXu4Dh+R9+TT/0uBAx8AXi08Py+AIDFawPPMxCMelgz4WeY437tuN/H0/3Ymv6+s1vAJV5tY3"
    "2oDe8d2qvNIXsP/s5nU85nYuc3w/1g/DyUy9/wfp6P5Wsp+ctY/iqsZV1DI/isSVNpGH1P0Xo6z"
    "3UuT5vwtEPPRNaOpGo8Db5U/lPJ5WkSHr9eQnvrucJuF3Oc3POl5/KcEx6/XqreWl5B23Ep8gDx"
    "Xz7NUyc8fu1Zou3S4uBnuRws4WAjx4CW30MvfF88a7KRV8K+2vvSL+kJnq9keG4Jj19bDjIWrrU"
    "30YIbIEnU0avhmG+WbSKVIt8hP87w9QhfL+ETx5L4hOBE0TVqXFwuV5dwdRMuVZhJaChoAkX9OM"
    "/l6hCuTsKFWVPhUar0nt1V0odZ/xstwtUKXIkGpMPDFX6vw55E49HhmRd+b8CeRMNFnl+etHCQ"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c62_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "syFBhw5YabqXJQFUgDfUFXC";
}

static void sf_opaque_initialize_c62_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c62_ECU_baseline_S((SFc62_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c62_ECU_baseline_S((SFc62_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c62_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c62_ECU_baseline_S((SFc62_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c62_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c62_ECU_baseline_S((SFc62_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c62_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c62_ECU_baseline_S((SFc62_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c62_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c62_ECU_baseline_S((SFc62_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c62_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c62_ECU_baseline_S((SFc62_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c62_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc62_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c62_ECU_baseline_S
      ((SFc62_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c62_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c62_ECU_baseline_S((SFc62_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c62_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c62_ECU_baseline_S((SFc62_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc62_ECU_baseline_S((SFc62_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c62_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c62_ECU_baseline_S((SFc62_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc62_ECU_baseline_S((SFc62_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c62_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [38] = {
    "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",
    "nSpvMG7aG+I7Z757Zk/7Al8BVjqMow==",
    ""
  };

  static char newstr [2733] = "";
  newstr[0] = '\0';
  for (i = 0; i < 38; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c62_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c62_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(2677909305U));
  ssSetChecksum1(S,(1593880481U));
  ssSetChecksum2(S,(2641793267U));
  ssSetChecksum3(S,(1051936138U));
}

static void mdlRTW_c62_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c62_ECU_baseline_S(SimStruct *S)
{
  SFc62_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc62_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc62_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc62_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c62_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c62_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c62_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c62_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c62_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c62_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c62_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c62_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c62_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c62_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c62_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c62_ECU_baseline_S;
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
    chartInstance->c62_JITStateAnimation,
    chartInstance->c62_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c62_ECU_baseline_S(chartInstance);
}

void c62_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c62_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c62_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c62_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c62_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

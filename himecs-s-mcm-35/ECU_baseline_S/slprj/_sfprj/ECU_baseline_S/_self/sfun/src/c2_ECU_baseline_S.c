/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c2_ECU_baseline_S.h"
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
#define c2_IN_DELAY                    (1U)
#define c2_IN_INIT_PILOT_PR_CTRL       (2U)
#define c2_IN_START_PILOT_PR_CTRL_BLK  (3U)
#define c2_IN_CTRL_VALVE               (1U)
#define c2_b_IN_INIT_PILOT_PR_CTRL     (1U)
#define c2_b_IN_START_PILOT_PR_CTRL_BLK (2U)
#define c2_IN_RELIEF_VALVE             (1U)
#define CALL_EVENT                     (-1)
#define c2_IN_NO_ACTIVE_CHILD          ((uint8_T)0U)
#define c2_event_Timer                 (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c2_ECU_baseline_S(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c2_ECU_baseline_S
  (SFc2_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c2_ECU_baseline_S(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c2_ECU_baseline_S(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_setup_runtime_resources_c2_ECU_baseline_S
  (SFc2_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c2_ECU_baseline_S
  (SFc2_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c2_ECU_baseline_S(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c2_ECU_baseline_S(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c2_set_sim_state_side_effects_c2_ECU_baseline_S
  (SFc2_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c2_ECU_baseline_S(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c2_ECU_baseline_S(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c2_update_jit_animation_c2_ECU_baseline_S
  (SFc2_ECU_baseline_SInstanceStruct *chartInstance);
static void c2_do_animation_call_c2_ECU_baseline_S
  (SFc2_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c2_ECU_baseline_S
  (SFc2_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c2_ECU_baseline_S(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c2_st);
static void c2_initialize_debuginfo_c2_ECU_baseline_S
  (SFc2_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc2_ECU_baseline_S(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c2_emlrt_marshallIn(SFc2_ECU_baseline_SInstanceStruct *chartInstance,
  const mxArray *c2_b_MEM_FAIL_SB, const char_T *c2_identifier, uint16_T c2_y[16]);
static void c2_b_emlrt_marshallIn(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c2_u, const emlrtMsgIdentifier *c2_parentId,
  uint16_T c2_y[16]);
static real_T c2_c_emlrt_marshallIn(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c2_b_MP_IN_TEST, const char_T *c2_identifier);
static real_T c2_d_emlrt_marshallIn(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c2_u, const emlrtMsgIdentifier *c2_parentId);
static uint8_T c2_e_emlrt_marshallIn(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c2_b_is_active_c2_ECU_baseline_S, const char_T *
  c2_identifier);
static uint8_T c2_f_emlrt_marshallIn(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c2_u, const emlrtMsgIdentifier *c2_parentId);
static uint32_T c2_g_emlrt_marshallIn(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c2_b_is_PILOT_PR_CTRL_GRU, const char_T
  *c2_identifier);
static uint32_T c2_h_emlrt_marshallIn(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c2_u, const emlrtMsgIdentifier *c2_parentId);
static const mxArray *c2_i_emlrt_marshallIn(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c2_b_setSimStateSideEffectsInfo, const char_T
  *c2_identifier);
static const mxArray *c2_j_emlrt_marshallIn(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c2_u, const emlrtMsgIdentifier *c2_parentId);
static void c2_slStringInitializeDynamicBuffers
  (SFc2_ECU_baseline_SInstanceStruct *chartInstance);
static void c2_init_sf_message_store_memory(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance);
static const mxArray *c2_sf_marshallOut_uint8_T(void *chartInstanceVoid, void
  *c2_inData);
static void c2_sf_marshallIn_uint8_T(void *chartInstanceVoid, const mxArray
  *c2_mxArrayInData, const char_T *c2_varName, void *c2_outData);
static const mxArray *c2_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c2_inData);
static void c2_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c2_mxArrayInData, const char_T *c2_varName, void *c2_outData);
static const mxArray *c2_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c2_inData);
static void c2_k_emlrt_marshallIn(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c2_u, const emlrtMsgIdentifier *c2_parentId,
  real_T c2_y[5000]);
static void c2_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c2_mxArrayInData, const char_T *c2_varName, void *c2_outData);
static const mxArray *c2_sf_marshallOut_matrix600_real_T(void *chartInstanceVoid,
  void *c2_inData);
static void c2_l_emlrt_marshallIn(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c2_u, const emlrtMsgIdentifier *c2_parentId,
  real_T c2_y[600]);
static void c2_sf_marshallIn_matrix600_real_T(void *chartInstanceVoid, const
  mxArray *c2_mxArrayInData, const char_T *c2_varName, void *c2_outData);
static void c2_chart_data_browse_helper(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c2_ssIdNumber, const mxArray **c2_mxData, uint8_T
  *c2_isValueTooBig);
static void init_dsm_address_info(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c2_ECU_baseline_S(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c2_i;
  int32_T c2_i1;
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c2_doSetSimStateSideEffects = 0U;
  chartInstance->c2_setSimStateSideEffectsInfo = NULL;
  chartInstance->c2_is_active_AFTER_START_GRU = 0U;
  chartInstance->c2_is_active_PILOT_CTRL_BLK = 0U;
  chartInstance->c2_is_active_PILOT_PR_CTRL_GRU = 0U;
  chartInstance->c2_is_PILOT_PR_CTRL_GRU = c2_IN_NO_ACTIVE_CHILD;
  chartInstance->c2_temporalCounter_i1 = 0U;
  chartInstance->c2_is_active_CTRL_VALVE_PRO = 0U;
  chartInstance->c2_is_CTRL_VALVE_PRO = c2_IN_NO_ACTIVE_CHILD;
  chartInstance->c2_temporalCounter_i1 = 0U;
  chartInstance->c2_is_active_PILOT_PR_RELIEF_GRU = 0U;
  chartInstance->c2_is_PILOT_PR_RELIEF_GRU = c2_IN_NO_ACTIVE_CHILD;
  chartInstance->c2_is_active_RELIEF_VALVE = 0U;
  chartInstance->c2_is_RELIEF_VALVE = c2_IN_NO_ACTIVE_CHILD;
  chartInstance->c2_temporalCounter_i2 = 0U;
  chartInstance->c2_is_active_c2_ECU_baseline_S = 0U;
  for (c2_i = 0; c2_i < 16; c2_i++) {
    chartInstance->c2_MEM_FAIL_SB[c2_i] = 0U;
  }

  chartInstance->c2_REF_MAX_AI_PILOT_FO_ENG_PR = 0.0;
  chartInstance->c2_REF_MIN_AI_PILOT_FO_ENG_PR = 0.0;
  chartInstance->c2_MP_IN_TEST = 0.0;
  for (c2_i1 = 0; c2_i1 < 16; c2_i1++) {
    covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 651U, (real_T)
                      chartInstance->c2_MEM_FAIL_SB[c2_i1]);
  }

  covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 653U,
                    chartInstance->c2_REF_MAX_AI_PILOT_FO_ENG_PR);
  covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 654U,
                    chartInstance->c2_REF_MIN_AI_PILOT_FO_ENG_PR);
  covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 652U,
                    chartInstance->c2_MP_IN_TEST);
  c2_initialize_debuginfo_c2_ECU_baseline_S(chartInstance);
}

static void initialize_params_c2_ECU_baseline_S
  (SFc2_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c2_ECU_baseline_S(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c2_ECU_baseline_S(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c2_ECU_baseline_S
  (SFc2_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c2_d_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c2_e_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c2_h_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c2_b_postfixPredicateTree[1] = { 0 };

  static const int32_T c2_b_relationalopEps[1] = { 0 };

  static const int32_T c2_b_relationalopType[1] = { 0 };

  static const int32_T c2_b_relopTxtEndIdx[1] = { 28 };

  static const int32_T c2_b_relopTxtStartIdx[1] = { 1 };

  static const int32_T c2_c_postfixPredicateTree[1] = { 0 };

  static const int32_T c2_c_relationalopEps[1] = { 0 };

  static const int32_T c2_c_relationalopType[1] = { 0 };

  static const int32_T c2_c_relopTxtEndIdx[1] = { 28 };

  static const int32_T c2_c_relopTxtStartIdx[1] = { 1 };

  static const int32_T c2_d_relationalopEps[1] = { 0 };

  static const int32_T c2_d_relationalopType[1] = { 0 };

  static const int32_T c2_d_relopTxtEndIdx[1] = { 34 };

  static const int32_T c2_d_relopTxtStartIdx[1] = { 1 };

  static const int32_T c2_e_relationalopEps[1] = { 0 };

  static const int32_T c2_e_relationalopType[1] = { 0 };

  static const int32_T c2_e_relopTxtEndIdx[1] = { 34 };

  static const int32_T c2_e_relopTxtStartIdx[1] = { 1 };

  static const int32_T c2_f_postfixPredicateTree[1] = { 0 };

  static const int32_T c2_g_postfixPredicateTree[1] = { 0 };

  static const int32_T c2_postfixPredicateTree[1] = { 0 };

  static const int32_T c2_relationalopEps[1] = { 0 };

  static const int32_T c2_relationalopType[1] = { 0 };

  static const int32_T c2_relopTxtEndIdx[1] = { 34 };

  static const int32_T c2_relopTxtStartIdx[1] = { 1 };

  static const uint32_T c2_d_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c2_d_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c2_e_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c2_e_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c2_h_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c2_h_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c2_b_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c2_b_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c2_c_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c2_c_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c2_f_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c2_f_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c2_g_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c2_g_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c2_saturationTxtEndIdx[1] = { 52U };

  static const uint32_T c2_saturationTxtStartIdx[1] = { 48U };

  static const uint32_T c2_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c2_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c2_b_decisionTxtEndIdx = 0U;
  static const uint32_T c2_b_decisionTxtStartIdx = 0U;
  static const uint32_T c2_c_decisionTxtEndIdx = 0U;
  static const uint32_T c2_c_decisionTxtStartIdx = 0U;
  static const uint32_T c2_d_decisionTxtEndIdx = 0U;
  static const uint32_T c2_d_decisionTxtStartIdx = 0U;
  static const uint32_T c2_decisionTxtEndIdx = 0U;
  static const uint32_T c2_decisionTxtStartIdx = 0U;
  static const uint32_T c2_e_decisionTxtEndIdx = 0U;
  static const uint32_T c2_e_decisionTxtStartIdx = 0U;
  static const uint32_T c2_f_decisionTxtEndIdx = 0U;
  static const uint32_T c2_f_decisionTxtStartIdx = 0U;
  static const uint32_T c2_g_decisionTxtEndIdx = 0U;
  static const uint32_T c2_g_decisionTxtStartIdx = 0U;
  static const uint32_T c2_h_decisionTxtEndIdx = 0U;
  static const uint32_T c2_h_decisionTxtStartIdx = 0U;
  static const uint32_T c2_i_decisionTxtEndIdx = 0U;
  static const uint32_T c2_i_decisionTxtStartIdx = 0U;
  static const uint32_T c2_j_decisionTxtEndIdx = 0U;
  static const uint32_T c2_j_decisionTxtStartIdx = 0U;
  static const uint32_T c2_k_decisionTxtEndIdx = 0U;
  static const uint32_T c2_k_decisionTxtStartIdx = 0U;
  static const uint32_T c2_l_decisionTxtEndIdx = 0U;
  static const uint32_T c2_l_decisionTxtStartIdx = 0U;
  static const uint32_T c2_m_decisionTxtEndIdx = 0U;
  static const uint32_T c2_m_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c2_chart_data_browse_helper);
  chartInstance->c2_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c2_RuntimeVar,
    &chartInstance->c2_IsDebuggerActive,
    &chartInstance->c2_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c2_mlFcnLineNumber, &chartInstance->c2_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c2_covrtInstance, 14U, 1U, 15U,
    1937U);
  covrtChartInitFcn(chartInstance->c2_covrtInstance, 2U, false, false, false);
  covrtStateInitFcn(chartInstance->c2_covrtInstance, 0U, 0U, false, false, false,
                    0U, &c2_decisionTxtStartIdx, &c2_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c2_covrtInstance, 1U, 2U, false, false, false,
                    0U, &c2_b_decisionTxtStartIdx, &c2_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c2_covrtInstance, 2U, 3U, true, false, false,
                    0U, &c2_c_decisionTxtStartIdx, &c2_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c2_covrtInstance, 3U, 0U, false, false, false,
                    0U, &c2_d_decisionTxtStartIdx, &c2_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c2_covrtInstance, 4U, 0U, false, false, false,
                    0U, &c2_e_decisionTxtStartIdx, &c2_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c2_covrtInstance, 5U, 1U, false, false, false,
                    0U, &c2_f_decisionTxtStartIdx, &c2_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c2_covrtInstance, 6U, 1U, false, false, false,
                    0U, &c2_g_decisionTxtStartIdx, &c2_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c2_covrtInstance, 7U, 0U, false, false, false,
                    0U, &c2_h_decisionTxtStartIdx, &c2_h_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c2_covrtInstance, 4U, 7U, 1U,
    c2_saturationTxtStartIdx, c2_saturationTxtEndIdx);
  covrtStateInitFcn(chartInstance->c2_covrtInstance, 8U, 2U, true, false, false,
                    0U, &c2_i_decisionTxtStartIdx, &c2_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c2_covrtInstance, 9U, 0U, false, false, false,
                    0U, &c2_j_decisionTxtStartIdx, &c2_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c2_covrtInstance, 10U, 1U, false, false,
                    false, 0U, &c2_k_decisionTxtStartIdx,
                    &c2_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c2_covrtInstance, 11U, 1U, false, false,
                    false, 0U, &c2_l_decisionTxtStartIdx,
                    &c2_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c2_covrtInstance, 12U, 0U, false, false,
                    false, 0U, &c2_m_decisionTxtStartIdx,
                    &c2_m_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c2_covrtInstance, 0U, 0, NULL, NULL, 0U, NULL);
  covrtTransInitFcn(chartInstance->c2_covrtInstance, 1U, 1,
                    c2_transitionTxtStartIdx, c2_transitionTxtEndIdx, 1U,
                    c2_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c2_covrtInstance, 1U, 1,
    c2_relopTxtStartIdx, c2_relopTxtEndIdx, c2_relationalopEps,
    c2_relationalopType);
  covrtTransInitFcn(chartInstance->c2_covrtInstance, 2U, 1,
                    c2_b_transitionTxtStartIdx, c2_b_transitionTxtEndIdx, 1U,
                    c2_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c2_covrtInstance, 2U, 1,
    c2_b_relopTxtStartIdx, c2_b_relopTxtEndIdx, c2_b_relationalopEps,
    c2_b_relationalopType);
  covrtTransInitFcn(chartInstance->c2_covrtInstance, 3U, 0, NULL, NULL, 0U, NULL);
  covrtTransInitFcn(chartInstance->c2_covrtInstance, 4U, 1,
                    c2_c_transitionTxtStartIdx, c2_c_transitionTxtEndIdx, 1U,
                    c2_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c2_covrtInstance, 4U, 1,
    c2_c_relopTxtStartIdx, c2_c_relopTxtEndIdx, c2_c_relationalopEps,
    c2_c_relationalopType);
  covrtTransInitFcn(chartInstance->c2_covrtInstance, 5U, 2,
                    c2_d_transitionTxtStartIdx, c2_d_transitionTxtEndIdx, 3U,
                    c2_d_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c2_covrtInstance, 6U, 0, NULL, NULL, 0U, NULL);
  covrtTransInitFcn(chartInstance->c2_covrtInstance, 7U, 0, NULL, NULL, 0U, NULL);
  covrtTransInitFcn(chartInstance->c2_covrtInstance, 8U, 2,
                    c2_e_transitionTxtStartIdx, c2_e_transitionTxtEndIdx, 3U,
                    c2_e_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c2_covrtInstance, 9U, 0, NULL, NULL, 0U, NULL);
  covrtTransInitFcn(chartInstance->c2_covrtInstance, 10U, 1,
                    c2_f_transitionTxtStartIdx, c2_f_transitionTxtEndIdx, 1U,
                    c2_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c2_covrtInstance, 10U, 1,
    c2_d_relopTxtStartIdx, c2_d_relopTxtEndIdx, c2_d_relationalopEps,
    c2_d_relationalopType);
  covrtTransInitFcn(chartInstance->c2_covrtInstance, 11U, 1,
                    c2_g_transitionTxtStartIdx, c2_g_transitionTxtEndIdx, 1U,
                    c2_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c2_covrtInstance, 11U, 1,
    c2_e_relopTxtStartIdx, c2_e_relopTxtEndIdx, c2_e_relationalopEps,
    c2_e_relationalopType);
  covrtTransInitFcn(chartInstance->c2_covrtInstance, 12U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c2_covrtInstance, 13U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c2_covrtInstance, 14U, 2,
                    c2_h_transitionTxtStartIdx, c2_h_transitionTxtEndIdx, 3U,
                    c2_h_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c2_ECU_baseline_S
  (SFc2_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c2_RuntimeVar);
  sf_mex_destroy(&chartInstance->c2_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c2_covrtInstance);
}

static void enable_c2_ECU_baseline_S(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c2_ECU_baseline_S(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c2_set_sim_state_side_effects_c2_ECU_baseline_S
  (SFc2_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c2_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c2_is_PILOT_PR_CTRL_GRU == c2_IN_DELAY) && (sf_mex_sub
         (chartInstance->c2_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 4) == 0.0)) {
      chartInstance->c2_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c2_is_CTRL_VALVE_PRO == c2_IN_CTRL_VALVE) && (sf_mex_sub
         (chartInstance->c2_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 8) == 0.0)) {
      chartInstance->c2_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c2_is_RELIEF_VALVE == c2_IN_RELIEF_VALVE) && (sf_mex_sub
         (chartInstance->c2_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 13) == 0.0)) {
      chartInstance->c2_temporalCounter_i2 = 0U;
    }

    chartInstance->c2_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c2_ECU_baseline_S(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c2_u;
  uint32_T c2_u1;
  int16_T c2_i;
  int16_T c2_i1;
  int16_T c2_i2;
  boolean_T c2_b;
  boolean_T c2_b1;
  boolean_T c2_b_out;
  boolean_T c2_b_temp;
  boolean_T c2_c_out;
  boolean_T c2_c_temp;
  boolean_T c2_covSaturation;
  boolean_T c2_d_out;
  boolean_T c2_e_out;
  boolean_T c2_f_out;
  boolean_T c2_g_out;
  boolean_T c2_h_out;
  boolean_T c2_out;
  boolean_T c2_temp;
  c2_set_sim_state_side_effects_c2_ECU_baseline_S(chartInstance);
  chartInstance->c2_JITTransitionAnimation[0] = 0U;
  chartInstance->c2_JITTransitionAnimation[1] = 0U;
  chartInstance->c2_JITTransitionAnimation[2] = 0U;
  chartInstance->c2_JITTransitionAnimation[3] = 0U;
  chartInstance->c2_JITTransitionAnimation[4] = 0U;
  chartInstance->c2_JITTransitionAnimation[5] = 0U;
  chartInstance->c2_JITTransitionAnimation[6] = 0U;
  chartInstance->c2_JITTransitionAnimation[7] = 0U;
  chartInstance->c2_JITTransitionAnimation[8] = 0U;
  chartInstance->c2_JITTransitionAnimation[9] = 0U;
  chartInstance->c2_JITTransitionAnimation[10] = 0U;
  chartInstance->c2_JITTransitionAnimation[11] = 0U;
  chartInstance->c2_JITTransitionAnimation[12] = 0U;
  chartInstance->c2_JITTransitionAnimation[13] = 0U;
  chartInstance->c2_JITTransitionAnimation[14] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 655U,
                    *chartInstance->c2_AI_ENGINE_SPEED);
  if (chartInstance->c2_temporalCounter_i1 < 1U) {
    chartInstance->c2_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c2_temporalCounter_i1 + 1U);
  }

  if (chartInstance->c2_temporalCounter_i2 < 1U) {
    chartInstance->c2_temporalCounter_i2 = (uint8_T)((uint32_T)
      chartInstance->c2_temporalCounter_i2 + 1U);
  }

  chartInstance->c2_sfEvent = c2_event_Timer;
  if (chartInstance->c2_is_active_c2_ECU_baseline_S == 0U) {
    chartInstance->c2_is_active_c2_ECU_baseline_S = 1U;
    chartInstance->c2_is_active_PILOT_CTRL_BLK = 1U;
    chartInstance->c2_is_active_PILOT_PR_CTRL_GRU = 1U;
    chartInstance->c2_JITTransitionAnimation[0U] = 1U;
    chartInstance->c2_is_PILOT_PR_CTRL_GRU = c2_IN_INIT_PILOT_PR_CTRL;
    PILOT_PR_CTRL_QAl7lwekdsjF7siSPUjnnC(0U, 0U, 0U, 0U, 0.0, 0.0, 0.0, 0.0);
    INIT_PID_QAl7lwekdsjF7siSPUjnnC((uint8_T)PILOTFUELPUMP);
    sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_CON_SET = 0.0;
    *chartInstance->c2_CPILOT_BUILDUP = 0U;
    chartInstance->c2_is_active_PILOT_PR_RELIEF_GRU = 1U;
    chartInstance->c2_JITTransitionAnimation[9U] = 1U;
    chartInstance->c2_is_PILOT_PR_RELIEF_GRU = c2_b_IN_INIT_PILOT_PR_CTRL;
    sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_RELIEF_SET = 0.0;
    *chartInstance->c2_Relief_Valve = 0.0;
    chartInstance->c2_REF_MIN_AI_PILOT_FO_ENG_PR = 1220.0;
    covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 654U,
                      chartInstance->c2_REF_MIN_AI_PILOT_FO_ENG_PR);
    chartInstance->c2_is_active_AFTER_START_GRU = 1U;
  } else {
    switch (chartInstance->c2_is_PILOT_PR_CTRL_GRU) {
     case c2_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c2_covrtInstance, 4U, 2, 0, c2_IN_DELAY);
      c2_out = covrtTransitionDecUpdateFcn(chartInstance->c2_covrtInstance, 5U,
        4U, 0U, covrtCondUpdateFcn(chartInstance->c2_covrtInstance, 5U, 4U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance,
        5U, 4U, 0U, (real_T)
        sECU_baseline_SLocalData.m_m_CTRL[c2_m_const_STEP_PILOT_PR_CTRL], 1.0, 0,
        0U, sECU_baseline_SLocalData.m_m_CTRL[c2_m_const_STEP_PILOT_PR_CTRL] ==
        1U) != 0U) != 0U);
      if (c2_out) {
        chartInstance->c2_JITTransitionAnimation[4U] = 1U;
        sf_temporal_value_range_check_min(chartInstance->S, 573U, 1.0, 0.0);
        c2_b_temp = covrtCondUpdateFcn(chartInstance->c2_covrtInstance, 5U, 5U,
          0, (chartInstance->c2_sfEvent == c2_event_Timer) != 0U);
        if (c2_b_temp) {
          c2_b_temp = covrtCondUpdateFcn(chartInstance->c2_covrtInstance, 5U, 5U,
            1, (chartInstance->c2_temporalCounter_i1 >= 1) != 0U);
        }

        c2_g_out = covrtTransitionDecUpdateFcn(chartInstance->c2_covrtInstance,
          5U, 5U, 0U, c2_b_temp != 0U);
        if (c2_g_out) {
          chartInstance->c2_JITTransitionAnimation[5U] = 1U;
          chartInstance->c2_is_PILOT_PR_CTRL_GRU = c2_IN_NO_ACTIVE_CHILD;
          sECU_baseline_SLocalData.m_m_STEP[9] = true;
          c2_b1 = sECU_baseline_SLocalData.m_m_STEP[9];
          sf_mex_printf("%s =\\n", "STEP[9]");
          sf_mex_call(chartInstance->c2_fEmlrtCtx, NULL, "disp", 0U, 1U, 3,
                      c2_b1);
          chartInstance->c2_is_PILOT_PR_CTRL_GRU = c2_IN_START_PILOT_PR_CTRL_BLK;
          chartInstance->c2_is_active_CTRL_VALVE_PRO = 1U;
          chartInstance->c2_JITTransitionAnimation[6U] = 1U;
          chartInstance->c2_is_CTRL_VALVE_PRO = c2_IN_CTRL_VALVE;
          chartInstance->c2_temporalCounter_i1 = 0U;
          c2_u1 = sECU_baseline_SLocalData.m_m_CTRL[c2_m_const_STEP_PF_TEST_CTRL];
          if (c2_u1 > 65535U) {
            c2_u1 = 65535U;
            sf_data_saturate_error(chartInstance->S, 582U, 48, 4);
          }

          PILOT_PR_CTRL_QAl7lwekdsjF7siSPUjnnC(1U,
            sECU_baseline_SLocalData.m_m_MODE,
            sECU_baseline_SLocalData.m_m_OP_MODE, (uint16_T)c2_u1,
            *chartInstance->c2_AI_ENGINE_SPEED,
            sECU_baseline_SLocalData.m_m_LAI_LOAD,
            sECU_baseline_SLocalData.m_m_LAI_PILOT_FO_PUMP_PR, 0.0);
          sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_CON_SET =
            *chartInstance->c2_Control_Valve;
        }
      }
      break;

     case c2_IN_INIT_PILOT_PR_CTRL:
      covrtDecUpdateFcn(chartInstance->c2_covrtInstance, 4U, 2, 0,
                        c2_IN_INIT_PILOT_PR_CTRL);
      c2_i = (int16_T)sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
        (chartInstance->S, 569U, 1, 3, 143U, (int32_T)DO_START_TO_PILOT_FO_PUMP,
         0, 89)];
      c2_c_out = covrtTransitionDecUpdateFcn(chartInstance->c2_covrtInstance, 5U,
        1U, 0U, covrtCondUpdateFcn(chartInstance->c2_covrtInstance, 5U, 1U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance,
        5U, 1U, 0U, (real_T)c2_i, 1.0, 0, 0U, c2_i == 1) != 0U) != 0U);
      if (c2_c_out) {
        chartInstance->c2_JITTransitionAnimation[1U] = 1U;
        chartInstance->c2_JITTransitionAnimation[3U] = 1U;
        sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_CON_SET = 0.0;
        chartInstance->c2_is_PILOT_PR_CTRL_GRU = c2_IN_NO_ACTIVE_CHILD;
        chartInstance->c2_is_PILOT_PR_CTRL_GRU = c2_IN_DELAY;
        chartInstance->c2_temporalCounter_i1 = 0U;
      }
      break;

     case c2_IN_START_PILOT_PR_CTRL_BLK:
      covrtDecUpdateFcn(chartInstance->c2_covrtInstance, 4U, 2, 0,
                        c2_IN_START_PILOT_PR_CTRL_BLK);
      c2_b_out = covrtTransitionDecUpdateFcn(chartInstance->c2_covrtInstance, 5U,
        2U, 0U, covrtCondUpdateFcn(chartInstance->c2_covrtInstance, 5U, 2U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance,
        5U, 2U, 0U, (real_T)
        sECU_baseline_SLocalData.m_m_CTRL[c2_m_const_STEP_PILOT_PR_CTRL], 0.0, 0,
        0U, sECU_baseline_SLocalData.m_m_CTRL[c2_m_const_STEP_PILOT_PR_CTRL] ==
        0U) != 0U) != 0U);
      if (c2_b_out) {
        chartInstance->c2_JITTransitionAnimation[2U] = 1U;
        chartInstance->c2_is_CTRL_VALVE_PRO = c2_IN_NO_ACTIVE_CHILD;
        chartInstance->c2_is_active_CTRL_VALVE_PRO = 0U;
        chartInstance->c2_is_PILOT_PR_CTRL_GRU = c2_IN_NO_ACTIVE_CHILD;
        sECU_baseline_SLocalData.m_m_STEP[9] = false;
        c2_b = sECU_baseline_SLocalData.m_m_STEP[9];
        sf_mex_printf("%s =\\n", "STEP[9]");
        sf_mex_call(chartInstance->c2_fEmlrtCtx, NULL, "disp", 0U, 1U, 3, c2_b);
        chartInstance->c2_is_PILOT_PR_CTRL_GRU = c2_IN_INIT_PILOT_PR_CTRL;
        PILOT_PR_CTRL_QAl7lwekdsjF7siSPUjnnC(0U, 0U, 0U, 0U, 0.0, 0.0, 0.0, 0.0);
        INIT_PID_QAl7lwekdsjF7siSPUjnnC((uint8_T)PILOTFUELPUMP);
        sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_CON_SET = 0.0;
        *chartInstance->c2_CPILOT_BUILDUP = 0U;
      } else {
        sf_temporal_value_range_check_min(chartInstance->S, 581U, 1.0, 0.0);
        c2_temp = covrtCondUpdateFcn(chartInstance->c2_covrtInstance, 5U, 8U, 0,
          (chartInstance->c2_sfEvent == c2_event_Timer) != 0U);
        if (c2_temp) {
          c2_temp = covrtCondUpdateFcn(chartInstance->c2_covrtInstance, 5U, 8U,
            1, (chartInstance->c2_temporalCounter_i1 >= 1) != 0U);
        }

        c2_f_out = covrtTransitionDecUpdateFcn(chartInstance->c2_covrtInstance,
          5U, 8U, 0U, c2_temp != 0U);
        if (c2_f_out) {
          chartInstance->c2_JITTransitionAnimation[8U] = 1U;
          chartInstance->c2_JITTransitionAnimation[7U] = 1U;
          chartInstance->c2_is_CTRL_VALVE_PRO = c2_IN_NO_ACTIVE_CHILD;
          chartInstance->c2_is_CTRL_VALVE_PRO = c2_IN_CTRL_VALVE;
          chartInstance->c2_temporalCounter_i1 = 0U;
          c2_u = sECU_baseline_SLocalData.m_m_CTRL[c2_m_const_STEP_PF_TEST_CTRL];
          if (c2_u > 65535U) {
            c2_covSaturation = true;
            c2_u = 65535U;
            sf_data_saturate_error(chartInstance->S, 582U, 48, 4);
          }

          covrtSaturationUpdateFcn(chartInstance->c2_covrtInstance, 4, 7, 0, 0,
            c2_covSaturation);
          PILOT_PR_CTRL_QAl7lwekdsjF7siSPUjnnC(1U,
            sECU_baseline_SLocalData.m_m_MODE,
            sECU_baseline_SLocalData.m_m_OP_MODE, (uint16_T)c2_u,
            *chartInstance->c2_AI_ENGINE_SPEED,
            sECU_baseline_SLocalData.m_m_LAI_LOAD,
            sECU_baseline_SLocalData.m_m_LAI_PILOT_FO_PUMP_PR, 0.0);
          sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_CON_SET =
            *chartInstance->c2_Control_Valve;
        }
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c2_covrtInstance, 4U, 2, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c2_is_PILOT_PR_CTRL_GRU = c2_IN_NO_ACTIVE_CHILD;
      break;
    }

    switch (chartInstance->c2_is_PILOT_PR_RELIEF_GRU) {
     case c2_b_IN_INIT_PILOT_PR_CTRL:
      covrtDecUpdateFcn(chartInstance->c2_covrtInstance, 4U, 8, 0,
                        c2_b_IN_INIT_PILOT_PR_CTRL);
      c2_i1 = (int16_T)sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
        (chartInstance->S, 585U, 1, 3, 143U, (int32_T)DO_START_TO_PILOT_FO_PUMP,
         0, 89)];
      c2_d_out = covrtTransitionDecUpdateFcn(chartInstance->c2_covrtInstance, 5U,
        10U, 0U, covrtCondUpdateFcn(chartInstance->c2_covrtInstance, 5U, 10U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance,
        5U, 10U, 0U, (real_T)c2_i1, 1.0, 0, 0U, c2_i1 == 1) != 0U) != 0U);
      if (c2_d_out) {
        chartInstance->c2_JITTransitionAnimation[10U] = 1U;
        chartInstance->c2_is_PILOT_PR_RELIEF_GRU = c2_IN_NO_ACTIVE_CHILD;
        chartInstance->c2_is_PILOT_PR_RELIEF_GRU =
          c2_b_IN_START_PILOT_PR_CTRL_BLK;
        chartInstance->c2_is_active_RELIEF_VALVE = 1U;
        chartInstance->c2_JITTransitionAnimation[12U] = 1U;
        chartInstance->c2_is_RELIEF_VALVE = c2_IN_RELIEF_VALVE;
        chartInstance->c2_temporalCounter_i2 = 0U;
        PILOT_PR_RELIEF_QAl7lwekdsjF7siSPUjnnC(1U, (*chartInstance->c2_CPARA)
          [sf_eml_array_bounds_check(chartInstance->S, 594U, 37, 5, 0U, (int32_T)
          DEF_RELIEF_CLOSE_CLYLE, 0, 4999)], (*chartInstance->c2_CPARA)
          [sf_eml_array_bounds_check(chartInstance->S, 594U, 68, 5, 0U, (int32_T)
          DEF_RELIEF_CLOSE_CLYLE_RATE, 0, 4999)],
          sECU_baseline_SLocalData.m_m_LAI_PILOT_FO_PUMP_PR,
          (*chartInstance->c2_CREF)[sf_eml_array_bounds_check(chartInstance->S,
          594U, 125, 4, 0U, (int32_T)P_PT_PILOT_FO_ENG_PR_H1, 0, 599)],
          chartInstance->c2_REF_MIN_AI_PILOT_FO_ENG_PR);
        sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_RELIEF_SET =
          *chartInstance->c2_Relief_Valve;
      }
      break;

     case c2_b_IN_START_PILOT_PR_CTRL_BLK:
      covrtDecUpdateFcn(chartInstance->c2_covrtInstance, 4U, 8, 0,
                        c2_b_IN_START_PILOT_PR_CTRL_BLK);
      c2_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
        (chartInstance->S, 586U, 1, 3, 143U, (int32_T)DO_START_TO_PILOT_FO_PUMP,
         0, 89)];
      c2_e_out = covrtTransitionDecUpdateFcn(chartInstance->c2_covrtInstance, 5U,
        11U, 0U, covrtCondUpdateFcn(chartInstance->c2_covrtInstance, 5U, 11U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c2_covrtInstance,
        5U, 11U, 0U, (real_T)c2_i2, 0.0, 0, 0U, c2_i2 == 0) != 0U) != 0U);
      if (c2_e_out) {
        chartInstance->c2_JITTransitionAnimation[11U] = 1U;
        chartInstance->c2_is_RELIEF_VALVE = c2_IN_NO_ACTIVE_CHILD;
        chartInstance->c2_is_active_RELIEF_VALVE = 0U;
        chartInstance->c2_is_PILOT_PR_RELIEF_GRU = c2_IN_NO_ACTIVE_CHILD;
        chartInstance->c2_is_PILOT_PR_RELIEF_GRU = c2_b_IN_INIT_PILOT_PR_CTRL;
        sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_RELIEF_SET = 0.0;
        *chartInstance->c2_Relief_Valve = 0.0;
        chartInstance->c2_REF_MIN_AI_PILOT_FO_ENG_PR = 1220.0;
        covrtSigUpdateFcn(chartInstance->c2_covrtInstance, 654U,
                          chartInstance->c2_REF_MIN_AI_PILOT_FO_ENG_PR);
      } else {
        sf_temporal_value_range_check_min(chartInstance->S, 593U, 1.0, 0.0);
        c2_c_temp = covrtCondUpdateFcn(chartInstance->c2_covrtInstance, 5U, 14U,
          0, (chartInstance->c2_sfEvent == c2_event_Timer) != 0U);
        if (c2_c_temp) {
          c2_c_temp = covrtCondUpdateFcn(chartInstance->c2_covrtInstance, 5U,
            14U, 1, (chartInstance->c2_temporalCounter_i2 >= 1) != 0U);
        }

        c2_h_out = covrtTransitionDecUpdateFcn(chartInstance->c2_covrtInstance,
          5U, 14U, 0U, c2_c_temp != 0U);
        if (c2_h_out) {
          chartInstance->c2_JITTransitionAnimation[14U] = 1U;
          chartInstance->c2_JITTransitionAnimation[13U] = 1U;
          chartInstance->c2_is_RELIEF_VALVE = c2_IN_NO_ACTIVE_CHILD;
          chartInstance->c2_is_RELIEF_VALVE = c2_IN_RELIEF_VALVE;
          chartInstance->c2_temporalCounter_i2 = 0U;
          PILOT_PR_RELIEF_QAl7lwekdsjF7siSPUjnnC(1U, (*chartInstance->c2_CPARA)
            [sf_eml_array_bounds_check(chartInstance->S, 594U, 37, 5, 0U,
            (int32_T)DEF_RELIEF_CLOSE_CLYLE, 0, 4999)],
            (*chartInstance->c2_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 594U, 68, 5, 0U, (int32_T)
             DEF_RELIEF_CLOSE_CLYLE_RATE, 0, 4999)],
            sECU_baseline_SLocalData.m_m_LAI_PILOT_FO_PUMP_PR,
            (*chartInstance->c2_CREF)[sf_eml_array_bounds_check(chartInstance->S,
            594U, 125, 4, 0U, (int32_T)P_PT_PILOT_FO_ENG_PR_H1, 0, 599)],
            chartInstance->c2_REF_MIN_AI_PILOT_FO_ENG_PR);
          sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_RELIEF_SET =
            *chartInstance->c2_Relief_Valve;
        }
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c2_covrtInstance, 4U, 8, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c2_is_PILOT_PR_RELIEF_GRU = c2_IN_NO_ACTIVE_CHILD;
      break;
    }
  }

  c2_update_jit_animation_c2_ECU_baseline_S(chartInstance);
  c2_do_animation_call_c2_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c2_ECU_baseline_S(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void c2_update_jit_animation_c2_ECU_baseline_S
  (SFc2_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c2_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c2_is_active_PILOT_CTRL_BLK == 1U);
  chartInstance->c2_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c2_is_active_PILOT_PR_CTRL_GRU == 1U);
  chartInstance->c2_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c2_is_PILOT_PR_CTRL_GRU == c2_IN_INIT_PILOT_PR_CTRL);
  chartInstance->c2_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c2_is_PILOT_PR_CTRL_GRU == c2_IN_DELAY);
  chartInstance->c2_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c2_is_PILOT_PR_CTRL_GRU == c2_IN_START_PILOT_PR_CTRL_BLK);
  chartInstance->c2_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c2_is_active_CTRL_VALVE_PRO == 1U);
  chartInstance->c2_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c2_is_CTRL_VALVE_PRO == c2_IN_CTRL_VALVE);
  chartInstance->c2_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c2_is_active_PILOT_PR_RELIEF_GRU == 1U);
  chartInstance->c2_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c2_is_PILOT_PR_RELIEF_GRU == c2_b_IN_INIT_PILOT_PR_CTRL);
  chartInstance->c2_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c2_is_PILOT_PR_RELIEF_GRU == c2_b_IN_START_PILOT_PR_CTRL_BLK);
  chartInstance->c2_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c2_is_active_RELIEF_VALVE == 1U);
  chartInstance->c2_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c2_is_RELIEF_VALVE == c2_IN_RELIEF_VALVE);
  chartInstance->c2_JITStateAnimation[12U] = (uint8_T)
    (chartInstance->c2_is_active_AFTER_START_GRU == 1U);
}

static void c2_do_animation_call_c2_ECU_baseline_S
  (SFc2_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c2_ECU_baseline_S
  (SFc2_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c2_b_y = NULL;
  const mxArray *c2_c_y = NULL;
  const mxArray *c2_d_y = NULL;
  const mxArray *c2_e_y = NULL;
  const mxArray *c2_f_y = NULL;
  const mxArray *c2_g_y = NULL;
  const mxArray *c2_h_y = NULL;
  const mxArray *c2_i_y = NULL;
  const mxArray *c2_j_y = NULL;
  const mxArray *c2_k_y = NULL;
  const mxArray *c2_l_y = NULL;
  const mxArray *c2_m_y = NULL;
  const mxArray *c2_n_y = NULL;
  const mxArray *c2_o_y = NULL;
  const mxArray *c2_p_y = NULL;
  const mxArray *c2_q_y = NULL;
  const mxArray *c2_r_y = NULL;
  const mxArray *c2_st;
  const mxArray *c2_y = NULL;
  c2_st = NULL;
  c2_st = NULL;
  c2_y = NULL;
  sf_mex_assign(&c2_y, sf_mex_createcellmatrix(17, 1), false);
  c2_b_y = NULL;
  sf_mex_assign(&c2_b_y, sf_mex_create("y", chartInstance->c2_MEM_FAIL_SB, 5, 0U,
    1U, 0U, 1, 16), false);
  sf_mex_setcell(c2_y, 0, c2_b_y);
  c2_c_y = NULL;
  sf_mex_assign(&c2_c_y, sf_mex_create("y", &chartInstance->c2_MP_IN_TEST, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c2_y, 1, c2_c_y);
  c2_d_y = NULL;
  sf_mex_assign(&c2_d_y, sf_mex_create("y",
    &chartInstance->c2_REF_MAX_AI_PILOT_FO_ENG_PR, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c2_y, 2, c2_d_y);
  c2_e_y = NULL;
  sf_mex_assign(&c2_e_y, sf_mex_create("y",
    &chartInstance->c2_REF_MIN_AI_PILOT_FO_ENG_PR, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c2_y, 3, c2_e_y);
  c2_f_y = NULL;
  sf_mex_assign(&c2_f_y, sf_mex_create("y",
    &chartInstance->c2_is_active_c2_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c2_y, 4, c2_f_y);
  c2_g_y = NULL;
  sf_mex_assign(&c2_g_y, sf_mex_create("y",
    &chartInstance->c2_is_active_PILOT_CTRL_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c2_y, 5, c2_g_y);
  c2_h_y = NULL;
  sf_mex_assign(&c2_h_y, sf_mex_create("y",
    &chartInstance->c2_is_active_PILOT_PR_CTRL_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c2_y, 6, c2_h_y);
  c2_i_y = NULL;
  sf_mex_assign(&c2_i_y, sf_mex_create("y",
    &chartInstance->c2_is_active_CTRL_VALVE_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c2_y, 7, c2_i_y);
  c2_j_y = NULL;
  sf_mex_assign(&c2_j_y, sf_mex_create("y",
    &chartInstance->c2_is_active_PILOT_PR_RELIEF_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c2_y, 8, c2_j_y);
  c2_k_y = NULL;
  sf_mex_assign(&c2_k_y, sf_mex_create("y",
    &chartInstance->c2_is_active_RELIEF_VALVE, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c2_y, 9, c2_k_y);
  c2_l_y = NULL;
  sf_mex_assign(&c2_l_y, sf_mex_create("y",
    &chartInstance->c2_is_active_AFTER_START_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c2_y, 10, c2_l_y);
  c2_m_y = NULL;
  sf_mex_assign(&c2_m_y, sf_mex_create("y",
    &chartInstance->c2_is_PILOT_PR_CTRL_GRU, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c2_y, 11, c2_m_y);
  c2_n_y = NULL;
  sf_mex_assign(&c2_n_y, sf_mex_create("y", &chartInstance->c2_is_CTRL_VALVE_PRO,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c2_y, 12, c2_n_y);
  c2_o_y = NULL;
  sf_mex_assign(&c2_o_y, sf_mex_create("y",
    &chartInstance->c2_is_PILOT_PR_RELIEF_GRU, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c2_y, 13, c2_o_y);
  c2_p_y = NULL;
  sf_mex_assign(&c2_p_y, sf_mex_create("y", &chartInstance->c2_is_RELIEF_VALVE,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c2_y, 14, c2_p_y);
  c2_q_y = NULL;
  sf_mex_assign(&c2_q_y, sf_mex_create("y",
    &chartInstance->c2_temporalCounter_i2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c2_y, 15, c2_q_y);
  c2_r_y = NULL;
  sf_mex_assign(&c2_r_y, sf_mex_create("y",
    &chartInstance->c2_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c2_y, 16, c2_r_y);
  sf_mex_assign(&c2_st, c2_y, false);
  return c2_st;
}

static void set_sim_state_c2_ECU_baseline_S(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c2_st)
{
  const mxArray *c2_u;
  int32_T c2_i;
  uint16_T c2_uv[16];
  chartInstance->c2_doneDoubleBufferReInit = true;
  c2_u = sf_mex_dup(c2_st);
  c2_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c2_u, 0)),
                      "MEM_FAIL_SB", c2_uv);
  for (c2_i = 0; c2_i < 16; c2_i++) {
    chartInstance->c2_MEM_FAIL_SB[c2_i] = c2_uv[c2_i];
  }

  chartInstance->c2_MP_IN_TEST = c2_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c2_u, 1)), "MP_IN_TEST");
  chartInstance->c2_REF_MAX_AI_PILOT_FO_ENG_PR = c2_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c2_u, 2)),
     "REF_MAX_AI_PILOT_FO_ENG_PR");
  chartInstance->c2_REF_MIN_AI_PILOT_FO_ENG_PR = c2_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c2_u, 3)),
     "REF_MIN_AI_PILOT_FO_ENG_PR");
  chartInstance->c2_is_active_c2_ECU_baseline_S = c2_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c2_u, 4)),
     "is_active_c2_ECU_baseline_S");
  chartInstance->c2_is_active_PILOT_CTRL_BLK = c2_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c2_u, 5)),
     "is_active_PILOT_CTRL_BLK");
  chartInstance->c2_is_active_PILOT_PR_CTRL_GRU = c2_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c2_u, 6)),
     "is_active_PILOT_PR_CTRL_GRU");
  chartInstance->c2_is_active_CTRL_VALVE_PRO = c2_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c2_u, 7)),
     "is_active_CTRL_VALVE_PRO");
  chartInstance->c2_is_active_PILOT_PR_RELIEF_GRU = c2_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c2_u, 8)),
     "is_active_PILOT_PR_RELIEF_GRU");
  chartInstance->c2_is_active_RELIEF_VALVE = c2_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c2_u, 9)), "is_active_RELIEF_VALVE");
  chartInstance->c2_is_active_AFTER_START_GRU = c2_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c2_u, 10)),
     "is_active_AFTER_START_GRU");
  chartInstance->c2_is_PILOT_PR_CTRL_GRU = c2_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c2_u, 11)), "is_PILOT_PR_CTRL_GRU");
  chartInstance->c2_is_CTRL_VALVE_PRO = c2_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c2_u, 12)), "is_CTRL_VALVE_PRO");
  chartInstance->c2_is_PILOT_PR_RELIEF_GRU = c2_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c2_u, 13)), "is_PILOT_PR_RELIEF_GRU");
  chartInstance->c2_is_RELIEF_VALVE = c2_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c2_u, 14)), "is_RELIEF_VALVE");
  chartInstance->c2_temporalCounter_i2 = c2_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c2_u, 15)), "temporalCounter_i2");
  chartInstance->c2_temporalCounter_i1 = c2_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c2_u, 16)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c2_setSimStateSideEffectsInfo,
                c2_i_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c2_u, 17)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c2_u);
  chartInstance->c2_doSetSimStateSideEffects = 1U;
  c2_update_jit_animation_c2_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c2_st);
}

static void c2_initialize_debuginfo_c2_ECU_baseline_S
  (SFc2_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c2_sv[5] = { "CPILOT_BUILDUP", "Control_Valve",
    "Relief_Valve", "CPARA", "CREF" };

  int32_T c2_i;
  int32_T c2_i1;
  uint32_T c2_uv[5];
  uint32_T c2_uv1[5];
  void *c2_rv[5];
  void *c2_rv1[5];
  void *c2_rv2[5];
  c2_rv[0] = (void *)&c2_sf_marshallIn_uint8_T;
  c2_rv[1] = (void *)&c2_sf_marshallIn_real_T;
  c2_rv[2] = (void *)&c2_sf_marshallIn_real_T;
  c2_rv[3] = (void *)&c2_sf_marshallIn_matrix5000_real_T;
  c2_rv[4] = (void *)&c2_sf_marshallIn_matrix600_real_T;
  c2_rv1[0] = (void *)&c2_sf_marshallOut_uint8_T;
  c2_rv1[1] = (void *)&c2_sf_marshallOut_real_T;
  c2_rv1[2] = (void *)&c2_sf_marshallOut_real_T;
  c2_rv1[3] = (void *)&c2_sf_marshallOut_matrix5000_real_T;
  c2_rv1[4] = (void *)&c2_sf_marshallOut_matrix600_real_T;
  c2_rv2[0] = (void *)chartInstance->c2_CPILOT_BUILDUP;
  c2_rv2[1] = (void *)chartInstance->c2_Control_Valve;
  c2_rv2[2] = (void *)chartInstance->c2_Relief_Valve;
  c2_rv2[3] = (void *)chartInstance->c2_CPARA;
  c2_rv2[4] = (void *)chartInstance->c2_CREF;
  for (c2_i = 0; c2_i < 5; c2_i++) {
    c2_uv[c2_i] = 0U;
  }

  for (c2_i1 = 0; c2_i1 < 5; c2_i1++) {
    c2_uv1[c2_i1] = 0U;
  }

  sfListenerPushScopeForChartJitOff(chartInstance->c2_RuntimeVar, 0U, 5U, c2_sv,
    c2_uv, &c2_rv2[0U], &c2_rv1[0U], &c2_rv[0U], c2_uv1);
}

static void initSimStructsc2_ECU_baseline_S(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c2_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c2_nameCaptureInfo = NULL;
  c2_nameCaptureInfo = NULL;
  sf_mex_assign(&c2_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c2_nameCaptureInfo;
}

static void c2_emlrt_marshallIn(SFc2_ECU_baseline_SInstanceStruct *chartInstance,
  const mxArray *c2_b_MEM_FAIL_SB, const char_T *c2_identifier, uint16_T c2_y[16])
{
  emlrtMsgIdentifier c2_thisId;
  c2_thisId.fIdentifier = (const char_T *)c2_identifier;
  c2_thisId.fParent = NULL;
  c2_thisId.bParentIsCell = false;
  c2_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c2_b_MEM_FAIL_SB), &c2_thisId,
                        c2_y);
  sf_mex_destroy(&c2_b_MEM_FAIL_SB);
}

static void c2_b_emlrt_marshallIn(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c2_u, const emlrtMsgIdentifier *c2_parentId,
  uint16_T c2_y[16])
{
  int32_T c2_i;
  uint16_T c2_uv[16];
  (void)chartInstance;
  sf_mex_import(c2_parentId, sf_mex_dup(c2_u), c2_uv, 1, 5, 0U, 1, 0U, 1, 16);
  for (c2_i = 0; c2_i < 16; c2_i++) {
    c2_y[c2_i] = c2_uv[c2_i];
  }

  sf_mex_destroy(&c2_u);
}

static real_T c2_c_emlrt_marshallIn(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c2_b_MP_IN_TEST, const char_T *c2_identifier)
{
  emlrtMsgIdentifier c2_thisId;
  real_T c2_y;
  c2_thisId.fIdentifier = (const char_T *)c2_identifier;
  c2_thisId.fParent = NULL;
  c2_thisId.bParentIsCell = false;
  c2_y = c2_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c2_b_MP_IN_TEST),
    &c2_thisId);
  sf_mex_destroy(&c2_b_MP_IN_TEST);
  return c2_y;
}

static real_T c2_d_emlrt_marshallIn(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c2_u, const emlrtMsgIdentifier *c2_parentId)
{
  real_T c2_d;
  real_T c2_y;
  (void)chartInstance;
  sf_mex_import(c2_parentId, sf_mex_dup(c2_u), &c2_d, 1, 0, 0U, 0, 0U, 0);
  c2_y = c2_d;
  sf_mex_destroy(&c2_u);
  return c2_y;
}

static uint8_T c2_e_emlrt_marshallIn(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c2_b_is_active_c2_ECU_baseline_S, const char_T *
  c2_identifier)
{
  emlrtMsgIdentifier c2_thisId;
  uint8_T c2_y;
  c2_thisId.fIdentifier = (const char_T *)c2_identifier;
  c2_thisId.fParent = NULL;
  c2_thisId.bParentIsCell = false;
  c2_y = c2_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c2_b_is_active_c2_ECU_baseline_S), &c2_thisId);
  sf_mex_destroy(&c2_b_is_active_c2_ECU_baseline_S);
  return c2_y;
}

static uint8_T c2_f_emlrt_marshallIn(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c2_u, const emlrtMsgIdentifier *c2_parentId)
{
  uint8_T c2_b_u;
  uint8_T c2_y;
  (void)chartInstance;
  sf_mex_import(c2_parentId, sf_mex_dup(c2_u), &c2_b_u, 1, 3, 0U, 0, 0U, 0);
  c2_y = c2_b_u;
  sf_mex_destroy(&c2_u);
  return c2_y;
}

static uint32_T c2_g_emlrt_marshallIn(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c2_b_is_PILOT_PR_CTRL_GRU, const char_T
  *c2_identifier)
{
  emlrtMsgIdentifier c2_thisId;
  uint32_T c2_y;
  c2_thisId.fIdentifier = (const char_T *)c2_identifier;
  c2_thisId.fParent = NULL;
  c2_thisId.bParentIsCell = false;
  c2_y = c2_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c2_b_is_PILOT_PR_CTRL_GRU), &c2_thisId);
  sf_mex_destroy(&c2_b_is_PILOT_PR_CTRL_GRU);
  return c2_y;
}

static uint32_T c2_h_emlrt_marshallIn(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c2_u, const emlrtMsgIdentifier *c2_parentId)
{
  uint32_T c2_b_u;
  uint32_T c2_y;
  (void)chartInstance;
  sf_mex_import(c2_parentId, sf_mex_dup(c2_u), &c2_b_u, 1, 7, 0U, 0, 0U, 0);
  c2_y = c2_b_u;
  sf_mex_destroy(&c2_u);
  return c2_y;
}

static const mxArray *c2_i_emlrt_marshallIn(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c2_b_setSimStateSideEffectsInfo, const char_T
  *c2_identifier)
{
  emlrtMsgIdentifier c2_thisId;
  const mxArray *c2_y = NULL;
  c2_y = NULL;
  c2_thisId.fIdentifier = (const char_T *)c2_identifier;
  c2_thisId.fParent = NULL;
  c2_thisId.bParentIsCell = false;
  sf_mex_assign(&c2_y, c2_j_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c2_b_setSimStateSideEffectsInfo), &c2_thisId), true);
  sf_mex_destroy(&c2_b_setSimStateSideEffectsInfo);
  return c2_y;
}

static const mxArray *c2_j_emlrt_marshallIn(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c2_u, const emlrtMsgIdentifier *c2_parentId)
{
  const mxArray *c2_y = NULL;
  (void)chartInstance;
  (void)c2_parentId;
  c2_y = NULL;
  sf_mex_assign(&c2_y, sf_mex_duplicatearraysafe(&c2_u), true);
  sf_mex_destroy(&c2_u);
  return c2_y;
}

static void c2_slStringInitializeDynamicBuffers
  (SFc2_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c2_init_sf_message_store_memory(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c2_sf_marshallOut_uint8_T(void *chartInstanceVoid, void
  *c2_inData)
{
  SFc2_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c2_mxArrayOutData;
  const mxArray *c2_y = NULL;
  uint8_T c2_u;
  chartInstance = (SFc2_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c2_mxArrayOutData = NULL;
  c2_mxArrayOutData = NULL;
  c2_u = *(uint8_T *)c2_inData;
  c2_y = NULL;
  sf_mex_assign(&c2_y, sf_mex_create("y", &c2_u, 3, 0U, 0U, 0U, 0), false);
  sf_mex_assign(&c2_mxArrayOutData, c2_y, false);
  return c2_mxArrayOutData;
}

static void c2_sf_marshallIn_uint8_T(void *chartInstanceVoid, const mxArray
  *c2_mxArrayInData, const char_T *c2_varName, void *c2_outData)
{
  SFc2_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c2_thisId;
  const mxArray *c2_b_is_active_c2_ECU_baseline_S;
  const char_T *c2_identifier;
  uint8_T c2_y;
  chartInstance = (SFc2_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c2_b_is_active_c2_ECU_baseline_S = sf_mex_dup(c2_mxArrayInData);
  c2_identifier = c2_varName;
  c2_thisId.fIdentifier = (const char_T *)c2_identifier;
  c2_thisId.fParent = NULL;
  c2_thisId.bParentIsCell = false;
  c2_y = c2_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c2_b_is_active_c2_ECU_baseline_S), &c2_thisId);
  sf_mex_destroy(&c2_b_is_active_c2_ECU_baseline_S);
  *(uint8_T *)c2_outData = c2_y;
  sf_mex_destroy(&c2_mxArrayInData);
}

static const mxArray *c2_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c2_inData)
{
  SFc2_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c2_mxArrayOutData;
  const mxArray *c2_y = NULL;
  real_T c2_u;
  chartInstance = (SFc2_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c2_mxArrayOutData = NULL;
  c2_mxArrayOutData = NULL;
  c2_u = *(real_T *)c2_inData;
  c2_y = NULL;
  sf_mex_assign(&c2_y, sf_mex_create("y", &c2_u, 0, 0U, 0U, 0U, 0), false);
  sf_mex_assign(&c2_mxArrayOutData, c2_y, false);
  return c2_mxArrayOutData;
}

static void c2_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c2_mxArrayInData, const char_T *c2_varName, void *c2_outData)
{
  SFc2_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c2_thisId;
  const mxArray *c2_b_MP_IN_TEST;
  real_T c2_y;
  const char_T *c2_identifier;
  chartInstance = (SFc2_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c2_b_MP_IN_TEST = sf_mex_dup(c2_mxArrayInData);
  c2_identifier = c2_varName;
  c2_thisId.fIdentifier = (const char_T *)c2_identifier;
  c2_thisId.fParent = NULL;
  c2_thisId.bParentIsCell = false;
  c2_y = c2_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c2_b_MP_IN_TEST),
    &c2_thisId);
  sf_mex_destroy(&c2_b_MP_IN_TEST);
  *(real_T *)c2_outData = c2_y;
  sf_mex_destroy(&c2_mxArrayInData);
}

static const mxArray *c2_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c2_inData)
{
  SFc2_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c2_mxArrayOutData;
  const mxArray *c2_y = NULL;
  real_T c2_u[5000];
  int32_T c2_i;
  chartInstance = (SFc2_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c2_mxArrayOutData = NULL;
  c2_mxArrayOutData = NULL;
  for (c2_i = 0; c2_i < 5000; c2_i++) {
    c2_u[c2_i] = (*(real_T (*)[5000])c2_inData)[c2_i];
  }

  c2_y = NULL;
  sf_mex_assign(&c2_y, sf_mex_create("y", c2_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c2_mxArrayOutData, c2_y, false);
  return c2_mxArrayOutData;
}

static void c2_k_emlrt_marshallIn(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c2_u, const emlrtMsgIdentifier *c2_parentId,
  real_T c2_y[5000])
{
  real_T c2_dv[5000];
  int32_T c2_i;
  (void)chartInstance;
  sf_mex_import(c2_parentId, sf_mex_dup(c2_u), c2_dv, 1, 0, 0U, 1, 0U, 1, 5000);
  for (c2_i = 0; c2_i < 5000; c2_i++) {
    c2_y[c2_i] = c2_dv[c2_i];
  }

  sf_mex_destroy(&c2_u);
}

static void c2_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c2_mxArrayInData, const char_T *c2_varName, void *c2_outData)
{
  SFc2_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c2_thisId;
  const mxArray *c2_b_CPARA;
  real_T c2_y[5000];
  int32_T c2_i;
  const char_T *c2_identifier;
  chartInstance = (SFc2_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c2_b_CPARA = sf_mex_dup(c2_mxArrayInData);
  c2_identifier = c2_varName;
  c2_thisId.fIdentifier = (const char_T *)c2_identifier;
  c2_thisId.fParent = NULL;
  c2_thisId.bParentIsCell = false;
  c2_k_emlrt_marshallIn(chartInstance, sf_mex_dup(c2_b_CPARA), &c2_thisId, c2_y);
  sf_mex_destroy(&c2_b_CPARA);
  for (c2_i = 0; c2_i < 5000; c2_i++) {
    (*(real_T (*)[5000])c2_outData)[c2_i] = c2_y[c2_i];
  }

  sf_mex_destroy(&c2_mxArrayInData);
}

static const mxArray *c2_sf_marshallOut_matrix600_real_T(void *chartInstanceVoid,
  void *c2_inData)
{
  SFc2_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c2_mxArrayOutData;
  const mxArray *c2_y = NULL;
  real_T c2_u[600];
  int32_T c2_i;
  chartInstance = (SFc2_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c2_mxArrayOutData = NULL;
  c2_mxArrayOutData = NULL;
  for (c2_i = 0; c2_i < 600; c2_i++) {
    c2_u[c2_i] = (*(real_T (*)[600])c2_inData)[c2_i];
  }

  c2_y = NULL;
  sf_mex_assign(&c2_y, sf_mex_create("y", c2_u, 0, 0U, 1U, 0U, 1, 600), false);
  sf_mex_assign(&c2_mxArrayOutData, c2_y, false);
  return c2_mxArrayOutData;
}

static void c2_l_emlrt_marshallIn(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c2_u, const emlrtMsgIdentifier *c2_parentId,
  real_T c2_y[600])
{
  real_T c2_dv[600];
  int32_T c2_i;
  (void)chartInstance;
  sf_mex_import(c2_parentId, sf_mex_dup(c2_u), c2_dv, 1, 0, 0U, 1, 0U, 1, 600);
  for (c2_i = 0; c2_i < 600; c2_i++) {
    c2_y[c2_i] = c2_dv[c2_i];
  }

  sf_mex_destroy(&c2_u);
}

static void c2_sf_marshallIn_matrix600_real_T(void *chartInstanceVoid, const
  mxArray *c2_mxArrayInData, const char_T *c2_varName, void *c2_outData)
{
  SFc2_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c2_thisId;
  const mxArray *c2_b_CREF;
  real_T c2_y[600];
  int32_T c2_i;
  const char_T *c2_identifier;
  chartInstance = (SFc2_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c2_b_CREF = sf_mex_dup(c2_mxArrayInData);
  c2_identifier = c2_varName;
  c2_thisId.fIdentifier = (const char_T *)c2_identifier;
  c2_thisId.fParent = NULL;
  c2_thisId.bParentIsCell = false;
  c2_l_emlrt_marshallIn(chartInstance, sf_mex_dup(c2_b_CREF), &c2_thisId, c2_y);
  sf_mex_destroy(&c2_b_CREF);
  for (c2_i = 0; c2_i < 600; c2_i++) {
    (*(real_T (*)[600])c2_outData)[c2_i] = c2_y[c2_i];
  }

  sf_mex_destroy(&c2_mxArrayInData);
}

static void c2_chart_data_browse_helper(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c2_ssIdNumber, const mxArray **c2_mxData, uint8_T
  *c2_isValueTooBig)
{
  real_T c2_d;
  *c2_mxData = NULL;
  *c2_mxData = NULL;
  *c2_isValueTooBig = 0U;
  switch (c2_ssIdNumber) {
   case 509U:
    c2_d = *chartInstance->c2_AI_ENGINE_SPEED;
    sf_mex_assign(c2_mxData, sf_mex_create("mxData", &c2_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 465U:
    sf_mex_assign(c2_mxData, sf_mex_create("mxData",
      chartInstance->c2_MEM_FAIL_SB, 5, 0U, 1U, 0U, 1, 16), false);
    break;

   case 507U:
    sf_mex_assign(c2_mxData, sf_mex_create("mxData",
      &chartInstance->c2_REF_MAX_AI_PILOT_FO_ENG_PR, 0, 0U, 0U, 0U, 0), false);
    break;

   case 508U:
    sf_mex_assign(c2_mxData, sf_mex_create("mxData",
      &chartInstance->c2_REF_MIN_AI_PILOT_FO_ENG_PR, 0, 0U, 0U, 0U, 0), false);
    break;

   case 595U:
    sf_mex_assign(c2_mxData, sf_mex_create("mxData",
      &chartInstance->c2_MP_IN_TEST, 0, 0U, 0U, 0U, 0), false);
    break;
  }
}

static void init_dsm_address_info(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc2_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c2_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 1))[0U];
  chartInstance->c2_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c2_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c2_AI_ENGINE_SPEED = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  get_CPILOT_BUILDUP_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c2_CPILOT_BUILDUP);
  get_Relief_Valve_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c2_Relief_Valve);
  get_Control_Valve_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c2_Control_Valve);
  get_CPARA_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c2_CPARA);
  get_CREF_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c2_CREF);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c2_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(683406922U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(2084176064U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(912178278U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(3122323305U);
}

mxArray *sf_c2_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c2_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_LPWM_PILOT_FUEL_PR_CON_SET");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c2_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c2_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrdl89KwzAYwNP5h6mgmwxxykA8eFZPu9k6Oi22rnRVvH3UWXGg29jqUFBkewKPHj3u6CP4CD6"
    "Cj+DRo2nTuTYUW8jEYCCEL/Cl+eXXfqRIUDSE2zzubxmEpvGYxj2FSJvyYwH3rD+S+cnv+TXcnd"
    "uW7c532jXlDI8N68qLresbpXHe9NYvotH60xHrC4H1Z/x50tIiU37m3ssXA/mTEflzgfyMH2uyB"
    "mVJUaG6i4bnNBz/jOepn4hnluJxY00H5RBMuWoifnheHrx8PYZnheJxY0MugyadgKSArqgVE8oV"
    "kA/3QDc44ntl5MPGfpdvjY3Pf34c3yrF58b1Dlg1p961obYNcukITq2OfVlv2FDlh++55+Xvx/A"
    "tU3zLIT6ir2QaKuyqB1xwDXoiuzfCpRsEbc844sdbuj8Gbx7WsaQeyxiywgVXsZ/IW4HiKkR7M2"
    "RVwVWGmOOC7yKZtyWKbynE52N55jjhGiTzlqe48iEuqWzKBlRNyTC/v7Zx8a2PpZ7EectRfDnCF"
    "1lIuOBKWEeyFFeWcIULCE++ikzfWWQB4YLrItn9eIHiWiBcocIxHp4NNp73u0SeFikeN3bsq1az"
    "bV2WmtcNx25DfTvw/gk//+8J1P/ehB+7e7Md1OygmhO8/23G7C8V2l8K2V3Gc33sM95bP3b+jde"
    "tkYc0J17FmHNJUeeSGT70syd64ya73y/gVc4j"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c2_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sdMGZK0sqNEB7hroWMmwlfF";
}

static void sf_opaque_initialize_c2_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c2_ECU_baseline_S((SFc2_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c2_ECU_baseline_S((SFc2_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c2_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c2_ECU_baseline_S((SFc2_ECU_baseline_SInstanceStruct*) chartInstanceVar);
}

static void sf_opaque_disable_c2_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c2_ECU_baseline_S((SFc2_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c2_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c2_ECU_baseline_S((SFc2_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c2_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c2_ECU_baseline_S((SFc2_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c2_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c2_ECU_baseline_S((SFc2_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c2_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc2_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c2_ECU_baseline_S
      ((SFc2_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c2_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c2_ECU_baseline_S((SFc2_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c2_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c2_ECU_baseline_S((SFc2_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc2_ECU_baseline_S((SFc2_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c2_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c2_ECU_baseline_S((SFc2_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc2_ECU_baseline_S((SFc2_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c2_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [56] = {
    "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",
    "/G6rjZCFQQ1WoQhBTtSkeGUa8vqmkHsAjmbEqykJ8D0pDagN+YYipZCoMR6pEVo49cI6WbeVWHX",
    "ekJR6pch1aWr59Dpj5eOXgzRJ70+uFpY8uuUNeuw+odvuH4JcCKSRAnDTrRGupQztEAQllIwvxq",
    "skWrbtu9o0hmBH7oZ7H7Xpeu/Wvy1Rd5Y/7rm7U0dLYkraW+nmj9+G/6tC5Vzfpa1qh+4nR7QMn",
    "NHOnusdSP5NMP79RvzXj0M+bbaWfg4D7RIV+ToJ+RkE1E6Cf03CkKsrD2KFaOgE+KFXWCfgbQeN",
    "ozIyZZOrqkeWdo65MVyvsmK5uq65+2UBXOYeuXmwzXT3p8EuToJYxUE0eVDQC+XJMNz2yyHRzJ+",
    "pm4Slvulni5TQq7c8dyklypsYOwXZ0HAuztWLt8lc66l/37axz/dqNDg767f1S/N5wlvZjoUeRI",
    "oxlFjiVvuE9IRQq6nPJV7/+HS3W39fCdaJwJB78cZPl+pG7/Wdr7Vtjv5ek+iHoJuuxCzW/D661",
    "f1r1lmOj8TNN1SPob24/Jbf96GKD+yX+bepHjZ43qbWf7MbmZs2XP2bz9+FD4m/I5+3+UbP8Per",
    "x4G+T8ZB4QsbDsw4eabh618n23C/lAfLWLqX+QgHZb2HS3+4PKoK8qEvWU2yl00lNLWKtHKVhQa",
    "d7qmz+PIp9ltw+L1jr/VPzkpJR5/U3Tw6cbLoe9Pf/AaSFUqs=",
    ""
  };

  static char newstr [4101] = "";
  newstr[0] = '\0';
  for (i = 0; i < 56; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c2_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c2_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(2631693918U));
  ssSetChecksum1(S,(988951575U));
  ssSetChecksum2(S,(4018066893U));
  ssSetChecksum3(S,(3576248269U));
}

static void mdlRTW_c2_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c2_ECU_baseline_S(SimStruct *S)
{
  SFc2_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc2_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc2_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc2_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c2_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c2_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c2_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c2_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c2_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c2_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c2_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c2_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c2_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c2_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c2_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths = mdlSetWorkWidths_c2_ECU_baseline_S;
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
    chartInstance->c2_JITStateAnimation,
    chartInstance->c2_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c2_ECU_baseline_S(chartInstance);
}

void c2_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c2_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c2_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c2_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c2_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

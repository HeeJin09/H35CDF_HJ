/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c40_ECU_baseline_S.h"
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
#define c40_IN_RUN                     (1U)
#define c40_IN_CONVER                  (1U)
#define c40_const_MAX_CYL_NO           ((uint8_T)10U)
#define CALL_EVENT                     (-1)
#define c40_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c40_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c40_ECU_baseline_S(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c40_ECU_baseline_S
  (SFc40_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c40_ECU_baseline_S(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c40_ECU_baseline_S(SFc40_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c40_ECU_baseline_S
  (SFc40_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c40_ECU_baseline_S
  (SFc40_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c40_ECU_baseline_S(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c40_ECU_baseline_S(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c40_set_sim_state_side_effects_c40_ECU_baseline_S
  (SFc40_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c40_ECU_baseline_S(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c40_ECU_baseline_S(SFc40_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c40_update_jit_animation_c40_ECU_baseline_S
  (SFc40_ECU_baseline_SInstanceStruct *chartInstance);
static void c40_do_animation_call_c40_ECU_baseline_S
  (SFc40_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c40_ECU_baseline_S
  (SFc40_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c40_ECU_baseline_S(SFc40_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c40_st);
static void c40_initialize_debuginfo_c40_ECU_baseline_S
  (SFc40_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc40_ECU_baseline_S(SFc40_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c40_enter_internal_RUN(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c40_enter_atomic_CONVER(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c40_emlrt_marshallIn(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c40_b_ICP_DI_EX_TEMP_SF, const char_T
  *c40_identifier, boolean_T c40_y[10]);
static void c40_b_emlrt_marshallIn(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c40_u, const emlrtMsgIdentifier *c40_parentId,
  boolean_T c40_y[10]);
static void c40_c_emlrt_marshallIn(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c40_b_adEgtDev_A, const char_T *c40_identifier,
  real_T c40_y[10]);
static void c40_d_emlrt_marshallIn(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c40_u, const emlrtMsgIdentifier *c40_parentId,
  real_T c40_y[10]);
static uint8_T c40_e_emlrt_marshallIn(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c40_b_usiCntA, const char_T *c40_identifier);
static uint8_T c40_f_emlrt_marshallIn(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c40_u, const emlrtMsgIdentifier *c40_parentId);
static uint32_T c40_g_emlrt_marshallIn(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c40_b_is_CONVER_GRU, const char_T
  *c40_identifier);
static uint32_T c40_h_emlrt_marshallIn(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c40_u, const emlrtMsgIdentifier *c40_parentId);
static const mxArray *c40_i_emlrt_marshallIn(SFc40_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c40_b_setSimStateSideEffectsInfo, const char_T
  *c40_identifier);
static const mxArray *c40_j_emlrt_marshallIn(SFc40_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c40_u, const emlrtMsgIdentifier *c40_parentId);
static void c40_slStringInitializeDynamicBuffers
  (SFc40_ECU_baseline_SInstanceStruct *chartInstance);
static void c40_init_sf_message_store_memory(SFc40_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c40_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c40_inData);
static void c40_k_emlrt_marshallIn(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c40_u, const emlrtMsgIdentifier *c40_parentId,
  real_T c40_y[5000]);
static void c40_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c40_mxArrayInData, const char_T *c40_varName, void *c40_outData);
static void c40_chart_data_browse_helper(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c40_ssIdNumber, const mxArray **c40_mxData, uint8_T
  *c40_isValueTooBig);
static int32_T c40__s32_add__(SFc40_ECU_baseline_SInstanceStruct *chartInstance,
  int32_T c40_b, int32_T c40_c, int32_T c40_EMLOvCount_src_loc, uint32_T
  c40_ssid_src_loc, int32_T c40_offset_src_loc, int32_T c40_length_src_loc);
static void init_dsm_address_info(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c40_ECU_baseline_S(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c40_i;
  int32_T c40_i1;
  int32_T c40_i2;
  int32_T c40_i3;
  int32_T c40_i4;
  int32_T c40_i5;
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c40_doSetSimStateSideEffects = 0U;
  chartInstance->c40_setSimStateSideEffectsInfo = NULL;
  chartInstance->c40_is_active_CHECK_EGT_DEVIATION_A = 0U;
  chartInstance->c40_is_CHECK_EGT_DEVIATION_A = c40_IN_NO_ACTIVE_CHILD;
  chartInstance->c40_temporalCounter_i1 = 0U;
  chartInstance->c40_is_active_CONVER_GRU = 0U;
  chartInstance->c40_is_CONVER_GRU = c40_IN_NO_ACTIVE_CHILD;
  chartInstance->c40_temporalCounter_i2 = 0U;
  chartInstance->c40_is_active_c40_ECU_baseline_S = 0U;
  chartInstance->c40_usiCntA = 0U;
  for (c40_i = 0; c40_i < 10; c40_i++) {
    chartInstance->c40_adEgtDev_A[c40_i] = 0.0;
  }

  chartInstance->c40_MAX_CYL_NO = 10U;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    for (c40_i1 = 0; c40_i1 < 10; c40_i1++) {
      (*chartInstance->c40_ICP_DI_EX_TEMP_SF)[c40_i1] = false;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 2) == 0) {
    for (c40_i2 = 0; c40_i2 < 10; c40_i2++) {
      (*chartInstance->c40_SM2_DI_PMAX_SF)[c40_i2] = false;
    }
  }

  covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 652U, (real_T)
                    chartInstance->c40_usiCntA);
  for (c40_i3 = 0; c40_i3 < 10; c40_i3++) {
    covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 651U,
                      chartInstance->c40_adEgtDev_A[c40_i3]);
  }

  covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 674U, (real_T)
                    chartInstance->c40_MAX_CYL_NO);
  for (c40_i4 = 0; c40_i4 < 10; c40_i4++) {
    covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 672U, (real_T)
                      (*chartInstance->c40_ICP_DI_EX_TEMP_SF)[c40_i4]);
  }

  for (c40_i5 = 0; c40_i5 < 10; c40_i5++) {
    covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 673U, (real_T)
                      (*chartInstance->c40_SM2_DI_PMAX_SF)[c40_i5]);
  }

  c40_initialize_debuginfo_c40_ECU_baseline_S(chartInstance);
}

static void initialize_params_c40_ECU_baseline_S
  (SFc40_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c40_ECU_baseline_S(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c40_ECU_baseline_S(SFc40_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c40_ECU_baseline_S
  (SFc40_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c40_sAssignmentPPTConcat[30] = { 0, 1, -2, 0, 1, -2, 0, 1,
    -2, 0, 1, -2, 0, 1, -2, 0, 1, -2, 0, 1, -2, 0, 1, -2, 0, 1, -2, 0, 1, -2 };

  static const int32_T c40_sAssignmentConditionKeys[20] = { 0, 1, 2, 3, 4, 5, 6,
    7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19 };

  static const int32_T c40_sAssignmentAssignmentKeys[10] = { 1, 2, 3, 4, 5, 6, 7,
    8, 9, 10 };

  static const int32_T c40_b_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c40_g_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c40_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c40_relationalopEps[2] = { 0, 0 };

  static const int32_T c40_relationalopType[2] = { 1, 3 };

  static const int32_T c40_relopTxtEndIdx[2] = { 17, 47 };

  static const int32_T c40_relopTxtStartIdx[2] = { 2, 23 };

  static const int32_T c40_b_relationalopEps[1] = { 0 };

  static const int32_T c40_b_relationalopType[1] = { 0 };

  static const int32_T c40_b_relopTxtEndIdx[1] = { 25 };

  static const int32_T c40_b_relopTxtStartIdx[1] = { 1 };

  static const int32_T c40_c_postfixPredicateTree[1] = { 0 };

  static const int32_T c40_c_relationalopEps[1] = { 0 };

  static const int32_T c40_c_relationalopType[1] = { 2 };

  static const int32_T c40_c_relopTxtEndIdx[1] = { 21 };

  static const int32_T c40_c_relopTxtStartIdx[1] = { 1 };

  static const int32_T c40_d_postfixPredicateTree[1] = { 0 };

  static const int32_T c40_d_relationalopEps[1] = { 0 };

  static const int32_T c40_d_relationalopType[1] = { 2 };

  static const int32_T c40_d_relopTxtEndIdx[1] = { 21 };

  static const int32_T c40_d_relopTxtStartIdx[1] = { 1 };

  static const int32_T c40_e_postfixPredicateTree[1] = { 0 };

  static const int32_T c40_e_relationalopEps[1] = { 0 };

  static const int32_T c40_e_relationalopType[1] = { 2 };

  static const int32_T c40_e_relopTxtEndIdx[1] = { 21 };

  static const int32_T c40_e_relopTxtStartIdx[1] = { 1 };

  static const int32_T c40_f_postfixPredicateTree[1] = { 0 };

  static const uint32_T c40_sAssignmentEndCondMap[20] = { 287U, 316U, 364U, 393U,
    441U, 470U, 518U, 547U, 595U, 624U, 672U, 701U, 749U, 778U, 826U, 855U, 903U,
    932U, 981U, 1011U };

  static const uint32_T c40_sAssignmentStartCondMap[20] = { 261U, 290U, 338U,
    367U, 415U, 444U, 492U, 521U, 569U, 598U, 646U, 675U, 723U, 752U, 800U, 829U,
    877U, 906U, 954U, 984U };

  static const uint32_T c40_sAssignmentEndStatementMap[10] = { 317U, 394U, 471U,
    548U, 625U, 702U, 779U, 856U, 933U, 1012U };

  static const uint32_T c40_sAssignmentIdxOffsetsCondMap[10] = { 0U, 2U, 4U, 6U,
    8U, 10U, 12U, 14U, 16U, 18U };

  static const uint32_T c40_sAssignmentIdxOffsetsPPT[10] = { 0U, 3U, 6U, 9U, 12U,
    15U, 18U, 21U, 24U, 27U };

  static const uint32_T c40_sAssignmentStartStatementMap[10] = { 241U, 318U,
    395U, 472U, 549U, 626U, 703U, 780U, 857U, 934U };

  static const uint32_T c40_b_transitionTxtEndIdx[2] = { 17U, 47U };

  static const uint32_T c40_b_transitionTxtStartIdx[2] = { 2U, 23U };

  static const uint32_T c40_g_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c40_g_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c40_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c40_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c40_b_saturationTxtEndIdx[1] = { 68U };

  static const uint32_T c40_b_saturationTxtStartIdx[1] = { 67U };

  static const uint32_T c40_c_saturationTxtEndIdx[1] = { 45U };

  static const uint32_T c40_c_saturationTxtStartIdx[1] = { 44U };

  static const uint32_T c40_c_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c40_c_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c40_d_transitionTxtEndIdx[1] = { 21U };

  static const uint32_T c40_d_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c40_e_transitionTxtEndIdx[1] = { 21U };

  static const uint32_T c40_e_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c40_f_transitionTxtEndIdx[1] = { 21U };

  static const uint32_T c40_f_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c40_saturationTxtEndIdx[1] = { 45U };

  static const uint32_T c40_saturationTxtStartIdx[1] = { 44U };

  static const uint32_T c40_b_decisionTxtEndIdx = 0U;
  static const uint32_T c40_b_decisionTxtStartIdx = 0U;
  static const uint32_T c40_c_decisionTxtEndIdx = 0U;
  static const uint32_T c40_c_decisionTxtStartIdx = 0U;
  static const uint32_T c40_d_decisionTxtEndIdx = 0U;
  static const uint32_T c40_d_decisionTxtStartIdx = 0U;
  static const uint32_T c40_decisionTxtEndIdx = 0U;
  static const uint32_T c40_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c40_chart_data_browse_helper);
  chartInstance->c40_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c40_RuntimeVar,
    &chartInstance->c40_IsDebuggerActive,
    &chartInstance->c40_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c40_mlFcnLineNumber, &chartInstance->c40_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c40_covrtInstance, 4U, 1U, 25U,
    1956U);
  covrtChartInitFcn(chartInstance->c40_covrtInstance, 2U, false, false, false);
  covrtStateInitFcn(chartInstance->c40_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c40_decisionTxtStartIdx, &c40_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c40_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c40_b_decisionTxtStartIdx,
                    &c40_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c40_covrtInstance, 2U, 1U, false, false,
                    false, 0U, &c40_c_decisionTxtStartIdx,
                    &c40_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c40_covrtInstance, 3U, 0U, false, false,
                    false, 0U, &c40_d_decisionTxtStartIdx,
                    &c40_d_decisionTxtEndIdx);
  covrtAssignmentInitFcn(chartInstance->c40_covrtInstance, 4U, 3U, 10U,
    c40_sAssignmentAssignmentKeys, c40_sAssignmentStartStatementMap,
    c40_sAssignmentEndStatementMap, 20U, c40_sAssignmentConditionKeys,
    c40_sAssignmentStartCondMap, c40_sAssignmentEndCondMap, 30U,
    c40_sAssignmentPPTConcat, c40_sAssignmentIdxOffsetsCondMap,
    c40_sAssignmentIdxOffsetsPPT);
  covrtTransInitFcn(chartInstance->c40_covrtInstance, 22U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c40_covrtInstance, 24U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c40_covrtInstance, 23U, 2,
                    c40_transitionTxtStartIdx, c40_transitionTxtEndIdx, 3U,
                    c40_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c40_covrtInstance, 8U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c40_covrtInstance, 12U, 2,
                    c40_b_transitionTxtStartIdx, c40_b_transitionTxtEndIdx, 3U,
                    c40_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c40_covrtInstance, 12U, 2,
    c40_relopTxtStartIdx, c40_relopTxtEndIdx, c40_relationalopEps,
    c40_relationalopType);
  covrtTransInitFcn(chartInstance->c40_covrtInstance, 5U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c40_covrtInstance, 7U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c40_covrtInstance, 17U, 1,
                    c40_c_transitionTxtStartIdx, c40_c_transitionTxtEndIdx, 1U,
                    c40_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c40_covrtInstance, 17U, 1,
    c40_b_relopTxtStartIdx, c40_b_relopTxtEndIdx, c40_b_relationalopEps,
    c40_b_relationalopType);
  covrtTransInitFcn(chartInstance->c40_covrtInstance, 3U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c40_covrtInstance, 4U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c40_covrtInstance, 15U, 1,
                    c40_d_transitionTxtStartIdx, c40_d_transitionTxtEndIdx, 1U,
                    c40_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c40_covrtInstance, 15U, 1,
    c40_c_relopTxtStartIdx, c40_c_relopTxtEndIdx, c40_c_relationalopEps,
    c40_c_relationalopType);
  covrtTransInitFcn(chartInstance->c40_covrtInstance, 14U, 1,
                    c40_e_transitionTxtStartIdx, c40_e_transitionTxtEndIdx, 1U,
                    c40_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c40_covrtInstance, 14U, 1,
    c40_d_relopTxtStartIdx, c40_d_relopTxtEndIdx, c40_d_relationalopEps,
    c40_d_relationalopType);
  covrtTransInitFcn(chartInstance->c40_covrtInstance, 16U, 0, NULL, NULL, 0U,
                    NULL);
  covrtSaturationInitFcn(chartInstance->c40_covrtInstance, 5U, 16U, 1U,
    c40_saturationTxtStartIdx, c40_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c40_covrtInstance, 13U, 0, NULL, NULL, 0U,
                    NULL);
  covrtSaturationInitFcn(chartInstance->c40_covrtInstance, 5U, 13U, 1U,
    c40_b_saturationTxtStartIdx, c40_b_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c40_covrtInstance, 11U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c40_covrtInstance, 6U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c40_covrtInstance, 20U, 1,
                    c40_f_transitionTxtStartIdx, c40_f_transitionTxtEndIdx, 1U,
                    c40_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c40_covrtInstance, 20U, 1,
    c40_e_relopTxtStartIdx, c40_e_relopTxtEndIdx, c40_e_relationalopEps,
    c40_e_relationalopType);
  covrtTransInitFcn(chartInstance->c40_covrtInstance, 19U, 0, NULL, NULL, 0U,
                    NULL);
  covrtSaturationInitFcn(chartInstance->c40_covrtInstance, 5U, 19U, 1U,
    c40_c_saturationTxtStartIdx, c40_c_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c40_covrtInstance, 9U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c40_covrtInstance, 21U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c40_covrtInstance, 10U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c40_covrtInstance, 18U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c40_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c40_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c40_covrtInstance, 2U, 2,
                    c40_g_transitionTxtStartIdx, c40_g_transitionTxtEndIdx, 3U,
                    c40_g_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c40_ECU_baseline_S
  (SFc40_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c40_RuntimeVar);
  sf_mex_destroy(&chartInstance->c40_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c40_covrtInstance);
}

static void enable_c40_ECU_baseline_S(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c40_ECU_baseline_S(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c40_set_sim_state_side_effects_c40_ECU_baseline_S
  (SFc40_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c40_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c40_is_CHECK_EGT_DEVIATION_A == c40_IN_RUN) &&
        (sf_mex_sub(chartInstance->c40_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 3) == 0.0)) {
      chartInstance->c40_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c40_is_CONVER_GRU == c40_IN_CONVER) && (sf_mex_sub
         (chartInstance->c40_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 5) == 0.0)) {
      chartInstance->c40_temporalCounter_i2 = 0U;
    }

    chartInstance->c40_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c40_ECU_baseline_S(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c40_i;
  int32_T c40_i1;
  int32_T c40_i2;
  int32_T c40_i3;
  int32_T c40_i4;
  boolean_T c40_b_out;
  boolean_T c40_b_temp;
  boolean_T c40_out;
  boolean_T c40_temp;
  c40_set_sim_state_side_effects_c40_ECU_baseline_S(chartInstance);
  chartInstance->c40_JITTransitionAnimation[0] = 0U;
  chartInstance->c40_JITTransitionAnimation[1] = 0U;
  chartInstance->c40_JITTransitionAnimation[2] = 0U;
  chartInstance->c40_JITTransitionAnimation[3] = 0U;
  chartInstance->c40_JITTransitionAnimation[4] = 0U;
  chartInstance->c40_JITTransitionAnimation[5] = 0U;
  chartInstance->c40_JITTransitionAnimation[6] = 0U;
  chartInstance->c40_JITTransitionAnimation[7] = 0U;
  chartInstance->c40_JITTransitionAnimation[8] = 0U;
  chartInstance->c40_JITTransitionAnimation[9] = 0U;
  chartInstance->c40_JITTransitionAnimation[10] = 0U;
  chartInstance->c40_JITTransitionAnimation[11] = 0U;
  chartInstance->c40_JITTransitionAnimation[12] = 0U;
  chartInstance->c40_JITTransitionAnimation[13] = 0U;
  chartInstance->c40_JITTransitionAnimation[14] = 0U;
  chartInstance->c40_JITTransitionAnimation[15] = 0U;
  chartInstance->c40_JITTransitionAnimation[16] = 0U;
  chartInstance->c40_JITTransitionAnimation[17] = 0U;
  chartInstance->c40_JITTransitionAnimation[18] = 0U;
  chartInstance->c40_JITTransitionAnimation[19] = 0U;
  chartInstance->c40_JITTransitionAnimation[20] = 0U;
  chartInstance->c40_JITTransitionAnimation[21] = 0U;
  chartInstance->c40_JITTransitionAnimation[22] = 0U;
  chartInstance->c40_JITTransitionAnimation[23] = 0U;
  chartInstance->c40_JITTransitionAnimation[24] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 671U, (real_T)
                    *chartInstance->c40_IN_REMAIN_CYL);
  covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 670U,
                    *chartInstance->c40_KMM_NUM_KNOCK_INTENSITY);
  covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 669U,
                    *chartInstance->c40_KMM_SUM_KNOCK_INTENSITY);
  covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 668U,
                    *chartInstance->c40_KMM_AVR_KNOCK_INTENSITY);
  for (c40_i = 0; c40_i < 10; c40_i++) {
    covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 667U, (real_T)
                      (*chartInstance->c40_KMM_DI_KNOCK_SF)[c40_i]);
  }

  for (c40_i1 = 0; c40_i1 < 10; c40_i1++) {
    covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 666U,
                      (*chartInstance->c40_SM2_AI_IMEP)[c40_i1]);
  }

  for (c40_i2 = 0; c40_i2 < 10; c40_i2++) {
    covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 665U,
                      (*chartInstance->c40_SM2_AI_PMAX)[c40_i2]);
  }

  for (c40_i3 = 0; c40_i3 < 10; c40_i3++) {
    covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 664U,
                      (*chartInstance->c40_ICP_AI_EX_TEMP)[c40_i3]);
  }

  for (c40_i4 = 0; c40_i4 < 10; c40_i4++) {
    covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 663U,
                      (*chartInstance->c40_ICP_DEV_EX_TEMP)[c40_i4]);
  }

  covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 662U,
                    *chartInstance->c40_ICP_A_AVR_EX_TEMP);
  covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 661U,
                    *chartInstance->c40_ICP_AVR_EX_TEMP);
  covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 660U,
                    *chartInstance->c40_SM2_AVR_COC);
  covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 659U,
                    *chartInstance->c40_SM2_AVR_HR);
  covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 658U,
                    *chartInstance->c40_SM2_AVR_SOC);
  covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 657U,
                    *chartInstance->c40_SM2_INST_AVR_IMEP);
  covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 656U,
                    *chartInstance->c40_SM2_AVR_IMEP);
  covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 655U,
                    *chartInstance->c40_SM2_AVR_INST_PMAX);
  covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 654U,
                    *chartInstance->c40_SM2_AVR_PMAX);
  covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 653U, (real_T)
                    *chartInstance->c40_IN_NUM_CYL);
  if (chartInstance->c40_temporalCounter_i1 < 1U) {
    chartInstance->c40_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c40_temporalCounter_i1 + 1U);
  }

  if (chartInstance->c40_temporalCounter_i2 < 1U) {
    chartInstance->c40_temporalCounter_i2 = (uint8_T)((uint32_T)
      chartInstance->c40_temporalCounter_i2 + 1U);
  }

  chartInstance->c40_sfEvent = c40_event_Timer;
  if (chartInstance->c40_is_active_c40_ECU_baseline_S == 0U) {
    chartInstance->c40_is_active_c40_ECU_baseline_S = 1U;
    chartInstance->c40_is_active_CHECK_EGT_DEVIATION_A = 1U;
    chartInstance->c40_JITTransitionAnimation[22U] = 1U;
    chartInstance->c40_is_CHECK_EGT_DEVIATION_A = c40_IN_RUN;
    chartInstance->c40_temporalCounter_i1 = 0U;
    c40_enter_internal_RUN(chartInstance);
    chartInstance->c40_is_active_CONVER_GRU = 1U;
    chartInstance->c40_JITTransitionAnimation[0U] = 1U;
    chartInstance->c40_is_CONVER_GRU = c40_IN_CONVER;
    chartInstance->c40_temporalCounter_i2 = 0U;
    c40_enter_atomic_CONVER(chartInstance);
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 312U, 1.0, 0.0);
    c40_temp = covrtCondUpdateFcn(chartInstance->c40_covrtInstance, 5U, 23U, 0,
      (chartInstance->c40_sfEvent == c40_event_Timer) != 0U);
    if (c40_temp) {
      c40_temp = covrtCondUpdateFcn(chartInstance->c40_covrtInstance, 5U, 23U, 1,
        (chartInstance->c40_temporalCounter_i1 >= 1) != 0U);
    }

    c40_out = covrtTransitionDecUpdateFcn(chartInstance->c40_covrtInstance, 5U,
      23U, 0U, c40_temp != 0U);
    if (c40_out) {
      chartInstance->c40_JITTransitionAnimation[23U] = 1U;
      chartInstance->c40_JITTransitionAnimation[24U] = 1U;
      chartInstance->c40_is_CHECK_EGT_DEVIATION_A = c40_IN_NO_ACTIVE_CHILD;
      chartInstance->c40_is_CHECK_EGT_DEVIATION_A = c40_IN_RUN;
      chartInstance->c40_temporalCounter_i1 = 0U;
      c40_enter_internal_RUN(chartInstance);
    }

    sf_temporal_value_range_check_min(chartInstance->S, 21U, 1.0, 0.0);
    c40_b_temp = covrtCondUpdateFcn(chartInstance->c40_covrtInstance, 5U, 2U, 0,
      (chartInstance->c40_sfEvent == c40_event_Timer) != 0U);
    if (c40_b_temp) {
      c40_b_temp = covrtCondUpdateFcn(chartInstance->c40_covrtInstance, 5U, 2U,
        1, (chartInstance->c40_temporalCounter_i2 >= 1) != 0U);
    }

    c40_b_out = covrtTransitionDecUpdateFcn(chartInstance->c40_covrtInstance, 5U,
      2U, 0U, c40_b_temp != 0U);
    if (c40_b_out) {
      chartInstance->c40_JITTransitionAnimation[2U] = 1U;
      chartInstance->c40_JITTransitionAnimation[1U] = 1U;
      chartInstance->c40_is_CONVER_GRU = c40_IN_NO_ACTIVE_CHILD;
      chartInstance->c40_is_CONVER_GRU = c40_IN_CONVER;
      chartInstance->c40_temporalCounter_i2 = 0U;
      c40_enter_atomic_CONVER(chartInstance);
    }
  }

  c40_update_jit_animation_c40_ECU_baseline_S(chartInstance);
  c40_do_animation_call_c40_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c40_ECU_baseline_S(SFc40_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c40_update_jit_animation_c40_ECU_baseline_S
  (SFc40_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c40_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c40_is_active_CONVER_GRU == 1U);
  chartInstance->c40_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c40_is_CONVER_GRU == c40_IN_CONVER);
  chartInstance->c40_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c40_is_active_CHECK_EGT_DEVIATION_A == 1U);
  chartInstance->c40_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c40_is_CHECK_EGT_DEVIATION_A == c40_IN_RUN);
}

static void c40_do_animation_call_c40_ECU_baseline_S
  (SFc40_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c40_ECU_baseline_S
  (SFc40_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c40_b_y = NULL;
  const mxArray *c40_c_y = NULL;
  const mxArray *c40_d_y = NULL;
  const mxArray *c40_e_y = NULL;
  const mxArray *c40_f_y = NULL;
  const mxArray *c40_g_y = NULL;
  const mxArray *c40_h_y = NULL;
  const mxArray *c40_i_y = NULL;
  const mxArray *c40_j_y = NULL;
  const mxArray *c40_k_y = NULL;
  const mxArray *c40_l_y = NULL;
  const mxArray *c40_st;
  const mxArray *c40_y = NULL;
  c40_st = NULL;
  c40_st = NULL;
  c40_y = NULL;
  sf_mex_assign(&c40_y, sf_mex_createcellmatrix(11, 1), false);
  c40_b_y = NULL;
  sf_mex_assign(&c40_b_y, sf_mex_create("y",
    *chartInstance->c40_ICP_DI_EX_TEMP_SF, 11, 0U, 1U, 0U, 1, 10), false);
  sf_mex_setcell(c40_y, 0, c40_b_y);
  c40_c_y = NULL;
  sf_mex_assign(&c40_c_y, sf_mex_create("y", *chartInstance->c40_SM2_DI_PMAX_SF,
    11, 0U, 1U, 0U, 1, 10), false);
  sf_mex_setcell(c40_y, 1, c40_c_y);
  c40_d_y = NULL;
  sf_mex_assign(&c40_d_y, sf_mex_create("y", chartInstance->c40_adEgtDev_A, 0,
    0U, 1U, 0U, 1, 10), false);
  sf_mex_setcell(c40_y, 2, c40_d_y);
  c40_e_y = NULL;
  sf_mex_assign(&c40_e_y, sf_mex_create("y", &chartInstance->c40_usiCntA, 3, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c40_y, 3, c40_e_y);
  c40_f_y = NULL;
  sf_mex_assign(&c40_f_y, sf_mex_create("y",
    &chartInstance->c40_is_active_c40_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c40_y, 4, c40_f_y);
  c40_g_y = NULL;
  sf_mex_assign(&c40_g_y, sf_mex_create("y",
    &chartInstance->c40_is_active_CONVER_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c40_y, 5, c40_g_y);
  c40_h_y = NULL;
  sf_mex_assign(&c40_h_y, sf_mex_create("y",
    &chartInstance->c40_is_active_CHECK_EGT_DEVIATION_A, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c40_y, 6, c40_h_y);
  c40_i_y = NULL;
  sf_mex_assign(&c40_i_y, sf_mex_create("y", &chartInstance->c40_is_CONVER_GRU,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c40_y, 7, c40_i_y);
  c40_j_y = NULL;
  sf_mex_assign(&c40_j_y, sf_mex_create("y",
    &chartInstance->c40_is_CHECK_EGT_DEVIATION_A, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c40_y, 8, c40_j_y);
  c40_k_y = NULL;
  sf_mex_assign(&c40_k_y, sf_mex_create("y",
    &chartInstance->c40_temporalCounter_i2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c40_y, 9, c40_k_y);
  c40_l_y = NULL;
  sf_mex_assign(&c40_l_y, sf_mex_create("y",
    &chartInstance->c40_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c40_y, 10, c40_l_y);
  sf_mex_assign(&c40_st, c40_y, false);
  return c40_st;
}

static void set_sim_state_c40_ECU_baseline_S(SFc40_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c40_st)
{
  const mxArray *c40_u;
  real_T c40_dv[10];
  int32_T c40_i;
  int32_T c40_i1;
  int32_T c40_i2;
  boolean_T c40_bv[10];
  boolean_T c40_bv1[10];
  chartInstance->c40_doneDoubleBufferReInit = true;
  c40_u = sf_mex_dup(c40_st);
  c40_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c40_u, 0)),
                       "ICP_DI_EX_TEMP_SF", c40_bv);
  for (c40_i = 0; c40_i < 10; c40_i++) {
    (*chartInstance->c40_ICP_DI_EX_TEMP_SF)[c40_i] = c40_bv[c40_i];
  }

  c40_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c40_u, 1)),
                       "SM2_DI_PMAX_SF", c40_bv1);
  for (c40_i1 = 0; c40_i1 < 10; c40_i1++) {
    (*chartInstance->c40_SM2_DI_PMAX_SF)[c40_i1] = c40_bv1[c40_i1];
  }

  c40_c_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c40_u, 2)),
    "adEgtDev_A", c40_dv);
  for (c40_i2 = 0; c40_i2 < 10; c40_i2++) {
    chartInstance->c40_adEgtDev_A[c40_i2] = c40_dv[c40_i2];
  }

  chartInstance->c40_usiCntA = c40_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c40_u, 3)), "usiCntA");
  chartInstance->c40_is_active_c40_ECU_baseline_S = c40_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c40_u, 4)),
     "is_active_c40_ECU_baseline_S");
  chartInstance->c40_is_active_CONVER_GRU = c40_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c40_u, 5)), "is_active_CONVER_GRU");
  chartInstance->c40_is_active_CHECK_EGT_DEVIATION_A = c40_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c40_u, 6)),
     "is_active_CHECK_EGT_DEVIATION_A");
  chartInstance->c40_is_CONVER_GRU = c40_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c40_u, 7)), "is_CONVER_GRU");
  chartInstance->c40_is_CHECK_EGT_DEVIATION_A = c40_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c40_u, 8)),
     "is_CHECK_EGT_DEVIATION_A");
  chartInstance->c40_temporalCounter_i2 = c40_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c40_u, 9)), "temporalCounter_i2");
  chartInstance->c40_temporalCounter_i1 = c40_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c40_u, 10)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c40_setSimStateSideEffectsInfo,
                c40_i_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c40_u, 11)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c40_u);
  chartInstance->c40_doSetSimStateSideEffects = 1U;
  c40_update_jit_animation_c40_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c40_st);
}

static void c40_initialize_debuginfo_c40_ECU_baseline_S
  (SFc40_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c40_sv[1] = { "CPARA" };

  uint32_T c40_uv[1];
  uint32_T c40_uv1[1];
  void *c40_rv[1];
  void *c40_rv1[1];
  void *c40_rv2[1];
  c40_rv[0] = (void *)&c40_sf_marshallIn_matrix5000_real_T;
  c40_rv1[0] = (void *)&c40_sf_marshallOut_matrix5000_real_T;
  c40_rv2[0] = (void *)chartInstance->c40_CPARA;
  c40_uv[0] = 0U;
  c40_uv1[0] = 0U;
  sfListenerPushScopeForChartJitOff(chartInstance->c40_RuntimeVar, 0U, 1U,
    c40_sv, c40_uv, &c40_rv2[0U], &c40_rv1[0U], &c40_rv[0U], c40_uv1);
}

static void initSimStructsc40_ECU_baseline_S(SFc40_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c40_enter_internal_RUN(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c40_exitg1;
  int32_T c40_i;
  int32_T c40_i1;
  int32_T c40_i2;
  int32_T c40_i3;
  int32_T c40_i4;
  int32_T c40_i5;
  boolean_T c40_b_covSaturation;
  boolean_T c40_b_out;
  boolean_T c40_c_covSaturation;
  boolean_T c40_c_out;
  boolean_T c40_covSaturation;
  boolean_T c40_d_out;
  boolean_T c40_e_out;
  boolean_T c40_out;
  boolean_T c40_temp;
  chartInstance->c40_JITTransitionAnimation[8U] = 1U;
  c40_temp = covrtCondUpdateFcn(chartInstance->c40_covrtInstance, 5U, 12U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c40_covrtInstance, 5U,
    12U, 0U, (real_T)*chartInstance->c40_IN_NUM_CYL, 0.0, 0, 1U,
    *chartInstance->c40_IN_NUM_CYL != 0) != 0U);
  if (c40_temp) {
    c40_temp = covrtCondUpdateFcn(chartInstance->c40_covrtInstance, 5U, 12U, 1,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c40_covrtInstance, 5U,
      12U, 1U, (real_T)*chartInstance->c40_IN_NUM_CYL, (real_T)
      c40_const_MAX_CYL_NO, 0, 3U, *chartInstance->c40_IN_NUM_CYL <=
      c40_const_MAX_CYL_NO) != 0U);
  }

  c40_out = covrtTransitionDecUpdateFcn(chartInstance->c40_covrtInstance, 5U,
    12U, 0U, c40_temp != 0U);
  if (c40_out) {
    chartInstance->c40_JITTransitionAnimation[12U] = 1U;
    chartInstance->c40_JITTransitionAnimation[7U] = 1U;
    c40_b_out = covrtTransitionDecUpdateFcn(chartInstance->c40_covrtInstance, 5U,
      17U, 0U, covrtCondUpdateFcn(chartInstance->c40_covrtInstance, 5U, 17U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c40_covrtInstance, 5U,
      17U, 0U, (real_T)c40_const_MAX_CYL_NO, (real_T)
      *chartInstance->c40_IN_NUM_CYL, 0, 0U, *chartInstance->c40_IN_NUM_CYL ==
      c40_const_MAX_CYL_NO) != 0U) != 0U);
    if (c40_b_out) {
      chartInstance->c40_JITTransitionAnimation[17U] = 1U;
      chartInstance->c40_JITTransitionAnimation[4U] = 1U;
      chartInstance->c40_JITTransitionAnimation[10U] = 1U;
    } else {
      chartInstance->c40_JITTransitionAnimation[3U] = 1U;
      do {
        c40_exitg1 = 0;
        chartInstance->c40_JITTransitionAnimation[13U] = 1U;
        chartInstance->c40_adEgtDev_A[(uint8_T)sf_array_bounds_check
          (chartInstance->S, 283U, 1, 10, 651U, (int32_T)
           chartInstance->c40_usiCntA, 0, 9)] =
          (*chartInstance->c40_ICP_DEV_EX_TEMP)[(uint8_T)sf_array_bounds_check
          (chartInstance->S, 283U, 23, 15, 663U, (int32_T)
           chartInstance->c40_usiCntA, 0, 9)];
        for (c40_i2 = 0; c40_i2 < 10; c40_i2++) {
          covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 651U,
                            chartInstance->c40_adEgtDev_A[c40_i2]);
        }

        c40_i3 = c40__s32_add__(chartInstance, (int32_T)
          chartInstance->c40_usiCntA, 1, 0, 283U, 67, 1);
        c40_b_covSaturation = false;
        if (c40_i3 < 0) {
          c40_i3 = 0;
          sf_data_saturate_error(chartInstance->S, 283U, 67, 1);
        } else {
          if (c40_i3 > 255) {
            c40_i3 = 255;
            sf_data_saturate_error(chartInstance->S, 283U, 67, 1);
          }

          covrtSaturationUpdateFcn(chartInstance->c40_covrtInstance, 5, 13, 0, 0,
            c40_b_covSaturation);
        }

        chartInstance->c40_usiCntA = (uint8_T)c40_i3;
        covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 652U, (real_T)
                          chartInstance->c40_usiCntA);
        c40_d_out = covrtTransitionDecUpdateFcn(chartInstance->c40_covrtInstance,
          5U, 14U, 0U, covrtCondUpdateFcn(chartInstance->c40_covrtInstance, 5U,
          14U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c40_covrtInstance, 5U, 14U, 0U, (real_T)
           chartInstance->c40_usiCntA, (real_T)*chartInstance->c40_IN_NUM_CYL, 0,
           2U, chartInstance->c40_usiCntA < *chartInstance->c40_IN_NUM_CYL) !=
          0U) != 0U);
        if (c40_d_out) {
          chartInstance->c40_JITTransitionAnimation[14U] = 1U;
          _SF_MEX_LISTEN_FOR_CTRL_C(chartInstance->S);
        } else {
          c40_exitg1 = 1;
        }
      } while (c40_exitg1 == 0);

      chartInstance->c40_JITTransitionAnimation[6U] = 1U;
      do {
        c40_exitg1 = 0;
        chartInstance->c40_JITTransitionAnimation[19U] = 1U;
        chartInstance->c40_adEgtDev_A[(uint8_T)sf_array_bounds_check
          (chartInstance->S, 303U, 1, 10, 651U, (int32_T)
           chartInstance->c40_usiCntA, 0, 9)] = 0.0;
        for (c40_i4 = 0; c40_i4 < 10; c40_i4++) {
          covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 651U,
                            chartInstance->c40_adEgtDev_A[c40_i4]);
        }

        c40_i5 = c40__s32_add__(chartInstance, (int32_T)
          chartInstance->c40_usiCntA, 1, 0, 303U, 44, 1);
        c40_c_covSaturation = false;
        if (c40_i5 < 0) {
          c40_i5 = 0;
          sf_data_saturate_error(chartInstance->S, 303U, 44, 1);
        } else {
          if (c40_i5 > 255) {
            c40_i5 = 255;
            sf_data_saturate_error(chartInstance->S, 303U, 44, 1);
          }

          covrtSaturationUpdateFcn(chartInstance->c40_covrtInstance, 5, 19, 0, 0,
            c40_c_covSaturation);
        }

        chartInstance->c40_usiCntA = (uint8_T)c40_i5;
        covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 652U, (real_T)
                          chartInstance->c40_usiCntA);
        c40_e_out = covrtTransitionDecUpdateFcn(chartInstance->c40_covrtInstance,
          5U, 20U, 0U, covrtCondUpdateFcn(chartInstance->c40_covrtInstance, 5U,
          20U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c40_covrtInstance, 5U, 20U, 0U, (real_T)
           chartInstance->c40_usiCntA, (real_T)c40_const_MAX_CYL_NO, 0, 2U,
           chartInstance->c40_usiCntA < c40_const_MAX_CYL_NO) != 0U) != 0U);
        if (c40_e_out) {
          chartInstance->c40_JITTransitionAnimation[20U] = 1U;
          _SF_MEX_LISTEN_FOR_CTRL_C(chartInstance->S);
        } else {
          c40_exitg1 = 1;
        }
      } while (c40_exitg1 == 0);

      chartInstance->c40_JITTransitionAnimation[9U] = 1U;
    }

    chartInstance->c40_JITTransitionAnimation[21U] = 1U;
  } else {
    chartInstance->c40_JITTransitionAnimation[5U] = 1U;
    do {
      c40_exitg1 = 0;
      chartInstance->c40_JITTransitionAnimation[16U] = 1U;
      chartInstance->c40_adEgtDev_A[(uint8_T)sf_array_bounds_check
        (chartInstance->S, 286U, 1, 10, 651U, (int32_T)
         chartInstance->c40_usiCntA, 0, 9)] = 0.0;
      for (c40_i = 0; c40_i < 10; c40_i++) {
        covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 651U,
                          chartInstance->c40_adEgtDev_A[c40_i]);
      }

      c40_i1 = c40__s32_add__(chartInstance, (int32_T)chartInstance->c40_usiCntA,
        1, 0, 286U, 44, 1);
      c40_covSaturation = false;
      if (c40_i1 < 0) {
        c40_i1 = 0;
        sf_data_saturate_error(chartInstance->S, 286U, 44, 1);
      } else {
        if (c40_i1 > 255) {
          c40_i1 = 255;
          sf_data_saturate_error(chartInstance->S, 286U, 44, 1);
        }

        covrtSaturationUpdateFcn(chartInstance->c40_covrtInstance, 5, 16, 0, 0,
          c40_covSaturation);
      }

      chartInstance->c40_usiCntA = (uint8_T)c40_i1;
      covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 652U, (real_T)
                        chartInstance->c40_usiCntA);
      c40_c_out = covrtTransitionDecUpdateFcn(chartInstance->c40_covrtInstance,
        5U, 15U, 0U, covrtCondUpdateFcn(chartInstance->c40_covrtInstance, 5U,
        15U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c40_covrtInstance, 5U, 15U, 0U, (real_T)
         chartInstance->c40_usiCntA, (real_T)c40_const_MAX_CYL_NO, 0, 2U,
         chartInstance->c40_usiCntA < c40_const_MAX_CYL_NO) != 0U) != 0U);
      if (c40_c_out) {
        chartInstance->c40_JITTransitionAnimation[15U] = 1U;
        _SF_MEX_LISTEN_FOR_CTRL_C(chartInstance->S);
      } else {
        c40_exitg1 = 1;
      }
    } while (c40_exitg1 == 0);

    chartInstance->c40_JITTransitionAnimation[11U] = 1U;
  }

  chartInstance->c40_JITTransitionAnimation[18U] = 1U;
  chartInstance->c40_usiCntA = 0U;
  covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 652U, (real_T)
                    chartInstance->c40_usiCntA);
}

static void c40_enter_atomic_CONVER(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c40_d;
  int32_T c40_i;
  int32_T c40_i1;
  int32_T c40_i2;
  int32_T c40_i3;
  int32_T c40_i4;
  int32_T c40_i5;
  int32_T c40_i6;
  int32_T c40_i7;
  int32_T c40_i8;
  int32_T c40_i9;
  boolean_T c40_b_temp;
  boolean_T c40_c_temp;
  boolean_T c40_d_temp;
  boolean_T c40_e_temp;
  boolean_T c40_f_temp;
  boolean_T c40_g_temp;
  boolean_T c40_h_temp;
  boolean_T c40_i_temp;
  boolean_T c40_j_temp;
  boolean_T c40_temp;
  DMEMCOPY_N_QAl7lwekdsjF7siSPUjnnC(&(*chartInstance->c40_ICP_DI_EX_TEMP_SF)[0],
    0U, &sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[0], (uint16_T)AL_EX_TEMP_1_SF,
    10U);
  DMEMCOPY_N_QAl7lwekdsjF7siSPUjnnC
    (&sECU_baseline_SLocalData.m_m_LICP_DI_EX_TEMP_SF[0], 0U,
     &sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[0], (uint16_T)AL_EX_TEMP_1_SF,
     10U);
  c40_temp = covrtCondUpdateFcn(chartInstance->c40_covrtInstance, 4U, 3U, 0,
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 16U, 261, 12, 284U, (int32_T)AL_PMAX_1_SF, 0, 699)] != 0U);
  if (!c40_temp) {
    c40_temp = covrtCondUpdateFcn(chartInstance->c40_covrtInstance, 4U, 3U, 1,
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 16U, 290, 12, 308U, (int32_T)GT_PMAX_1_SF, 0, 499)] !=
      0U);
  }

  (*chartInstance->c40_SM2_DI_PMAX_SF)[0] = covrtAssignmentUpdateFcn
    (chartInstance->c40_covrtInstance, 4, 3, 1, c40_temp);
  for (c40_i = 0; c40_i < 10; c40_i++) {
    covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 673U, (real_T)
                      (*chartInstance->c40_SM2_DI_PMAX_SF)[c40_i]);
  }

  c40_b_temp = covrtCondUpdateFcn(chartInstance->c40_covrtInstance, 4U, 3U, 2,
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 16U, 338, 12, 284U, (int32_T)AL_PMAX_2_SF, 0, 699)] != 0U);
  if (!c40_b_temp) {
    c40_b_temp = covrtCondUpdateFcn(chartInstance->c40_covrtInstance, 4U, 3U, 3,
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 16U, 367, 12, 308U, (int32_T)GT_PMAX_2_SF, 0, 499)] !=
      0U);
  }

  (*chartInstance->c40_SM2_DI_PMAX_SF)[1] = covrtAssignmentUpdateFcn
    (chartInstance->c40_covrtInstance, 4, 3, 2, c40_b_temp);
  for (c40_i1 = 0; c40_i1 < 10; c40_i1++) {
    covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 673U, (real_T)
                      (*chartInstance->c40_SM2_DI_PMAX_SF)[c40_i1]);
  }

  c40_c_temp = covrtCondUpdateFcn(chartInstance->c40_covrtInstance, 4U, 3U, 4,
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 16U, 415, 12, 284U, (int32_T)AL_PMAX_3_SF, 0, 699)] != 0U);
  if (!c40_c_temp) {
    c40_c_temp = covrtCondUpdateFcn(chartInstance->c40_covrtInstance, 4U, 3U, 5,
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 16U, 444, 12, 308U, (int32_T)GT_PMAX_3_SF, 0, 499)] !=
      0U);
  }

  (*chartInstance->c40_SM2_DI_PMAX_SF)[2] = covrtAssignmentUpdateFcn
    (chartInstance->c40_covrtInstance, 4, 3, 3, c40_c_temp);
  for (c40_i2 = 0; c40_i2 < 10; c40_i2++) {
    covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 673U, (real_T)
                      (*chartInstance->c40_SM2_DI_PMAX_SF)[c40_i2]);
  }

  c40_d_temp = covrtCondUpdateFcn(chartInstance->c40_covrtInstance, 4U, 3U, 6,
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 16U, 492, 12, 284U, (int32_T)AL_PMAX_4_SF, 0, 699)] != 0U);
  if (!c40_d_temp) {
    c40_d_temp = covrtCondUpdateFcn(chartInstance->c40_covrtInstance, 4U, 3U, 7,
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 16U, 521, 12, 308U, (int32_T)GT_PMAX_4_SF, 0, 499)] !=
      0U);
  }

  (*chartInstance->c40_SM2_DI_PMAX_SF)[3] = covrtAssignmentUpdateFcn
    (chartInstance->c40_covrtInstance, 4, 3, 4, c40_d_temp);
  for (c40_i3 = 0; c40_i3 < 10; c40_i3++) {
    covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 673U, (real_T)
                      (*chartInstance->c40_SM2_DI_PMAX_SF)[c40_i3]);
  }

  c40_e_temp = covrtCondUpdateFcn(chartInstance->c40_covrtInstance, 4U, 3U, 8,
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 16U, 569, 12, 284U, (int32_T)AL_PMAX_5_SF, 0, 699)] != 0U);
  if (!c40_e_temp) {
    c40_e_temp = covrtCondUpdateFcn(chartInstance->c40_covrtInstance, 4U, 3U, 9,
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 16U, 598, 12, 308U, (int32_T)GT_PMAX_5_SF, 0, 499)] !=
      0U);
  }

  (*chartInstance->c40_SM2_DI_PMAX_SF)[4] = covrtAssignmentUpdateFcn
    (chartInstance->c40_covrtInstance, 4, 3, 5, c40_e_temp);
  for (c40_i4 = 0; c40_i4 < 10; c40_i4++) {
    covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 673U, (real_T)
                      (*chartInstance->c40_SM2_DI_PMAX_SF)[c40_i4]);
  }

  c40_f_temp = covrtCondUpdateFcn(chartInstance->c40_covrtInstance, 4U, 3U, 10,
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 16U, 646, 12, 284U, (int32_T)AL_PMAX_6_SF, 0, 699)] != 0U);
  if (!c40_f_temp) {
    c40_f_temp = covrtCondUpdateFcn(chartInstance->c40_covrtInstance, 4U, 3U, 11,
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 16U, 675, 12, 308U, (int32_T)GT_PMAX_6_SF, 0, 499)] !=
      0U);
  }

  (*chartInstance->c40_SM2_DI_PMAX_SF)[5] = covrtAssignmentUpdateFcn
    (chartInstance->c40_covrtInstance, 4, 3, 6, c40_f_temp);
  for (c40_i5 = 0; c40_i5 < 10; c40_i5++) {
    covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 673U, (real_T)
                      (*chartInstance->c40_SM2_DI_PMAX_SF)[c40_i5]);
  }

  c40_g_temp = covrtCondUpdateFcn(chartInstance->c40_covrtInstance, 4U, 3U, 12,
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 16U, 723, 12, 284U, (int32_T)AL_PMAX_7_SF, 0, 699)] != 0U);
  if (!c40_g_temp) {
    c40_g_temp = covrtCondUpdateFcn(chartInstance->c40_covrtInstance, 4U, 3U, 13,
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 16U, 752, 12, 308U, (int32_T)GT_PMAX_7_SF, 0, 499)] !=
      0U);
  }

  (*chartInstance->c40_SM2_DI_PMAX_SF)[6] = covrtAssignmentUpdateFcn
    (chartInstance->c40_covrtInstance, 4, 3, 7, c40_g_temp);
  for (c40_i6 = 0; c40_i6 < 10; c40_i6++) {
    covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 673U, (real_T)
                      (*chartInstance->c40_SM2_DI_PMAX_SF)[c40_i6]);
  }

  c40_h_temp = covrtCondUpdateFcn(chartInstance->c40_covrtInstance, 4U, 3U, 14,
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 16U, 800, 12, 284U, (int32_T)AL_PMAX_8_SF, 0, 699)] != 0U);
  if (!c40_h_temp) {
    c40_h_temp = covrtCondUpdateFcn(chartInstance->c40_covrtInstance, 4U, 3U, 15,
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 16U, 829, 12, 308U, (int32_T)GT_PMAX_8_SF, 0, 499)] !=
      0U);
  }

  (*chartInstance->c40_SM2_DI_PMAX_SF)[7] = covrtAssignmentUpdateFcn
    (chartInstance->c40_covrtInstance, 4, 3, 8, c40_h_temp);
  for (c40_i7 = 0; c40_i7 < 10; c40_i7++) {
    covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 673U, (real_T)
                      (*chartInstance->c40_SM2_DI_PMAX_SF)[c40_i7]);
  }

  c40_i_temp = covrtCondUpdateFcn(chartInstance->c40_covrtInstance, 4U, 3U, 16,
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 16U, 877, 12, 284U, (int32_T)AL_PMAX_9_SF, 0, 699)] != 0U);
  if (!c40_i_temp) {
    c40_i_temp = covrtCondUpdateFcn(chartInstance->c40_covrtInstance, 4U, 3U, 17,
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 16U, 906, 12, 308U, (int32_T)GT_PMAX_9_SF, 0, 499)] !=
      0U);
  }

  (*chartInstance->c40_SM2_DI_PMAX_SF)[8] = covrtAssignmentUpdateFcn
    (chartInstance->c40_covrtInstance, 4, 3, 9, c40_i_temp);
  for (c40_i8 = 0; c40_i8 < 10; c40_i8++) {
    covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 673U, (real_T)
                      (*chartInstance->c40_SM2_DI_PMAX_SF)[c40_i8]);
  }

  c40_j_temp = covrtCondUpdateFcn(chartInstance->c40_covrtInstance, 4U, 3U, 18,
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 16U, 954, 12, 284U, (int32_T)AL_PMAX_10_SF, 0, 699)] !=
    0U);
  if (!c40_j_temp) {
    c40_j_temp = covrtCondUpdateFcn(chartInstance->c40_covrtInstance, 4U, 3U, 19,
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 16U, 984, 12, 308U, (int32_T)GT_PMAX_10_SF, 0, 499)] !=
      0U);
  }

  (*chartInstance->c40_SM2_DI_PMAX_SF)[9] = covrtAssignmentUpdateFcn
    (chartInstance->c40_covrtInstance, 4, 3, 10, c40_j_temp);
  for (c40_i9 = 0; c40_i9 < 10; c40_i9++) {
    covrtSigUpdateFcn(chartInstance->c40_covrtInstance, 673U, (real_T)
                      (*chartInstance->c40_SM2_DI_PMAX_SF)[c40_i9]);
  }

  AMEMCOPY_QAl7lwekdsjF7siSPUjnnC((real_T *)
    &sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX_SF[0], (real_T *)
    &(*chartInstance->c40_SM2_DI_PMAX_SF)[0], 10U);
  AMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&sECU_baseline_SLocalData.m_m_LICP_AI_EX_TEMP
    [0], &(*chartInstance->c40_ICP_AI_EX_TEMP)[0], 10U);
  sECU_baseline_SLocalData.m_m_LSM2_AVR_PMAX = *chartInstance->c40_SM2_AVR_PMAX;
  sECU_baseline_SLocalData.m_m_LSM2_AVR_INST_PMAX =
    *chartInstance->c40_SM2_AVR_INST_PMAX;
  c40_d = sECU_baseline_SLocalData.m_m_LSM2_AVR_INST_PMAX;
  sf_mex_printf("%s =\\n", "LSM2_AVR_INST_PMAX");
  sf_mex_call(chartInstance->c40_fEmlrtCtx, NULL, "disp", 0U, 1U, 6, c40_d);
  sECU_baseline_SLocalData.m_m_LSM2_AVR_IMEP = *chartInstance->c40_SM2_AVR_IMEP;
  sECU_baseline_SLocalData.m_m_LICP_AVR_EX_TEMP =
    *chartInstance->c40_ICP_AVR_EX_TEMP;
  sECU_baseline_SLocalData.m_m_LICP_A_AVR_EX_TEMP =
    *chartInstance->c40_ICP_A_AVR_EX_TEMP;
  sECU_baseline_SLocalData.m_m_LSM2_AVR_SOC = *chartInstance->c40_SM2_AVR_SOC;
  sECU_baseline_SLocalData.m_m_LSM2_AVR_COC = *chartInstance->c40_SM2_AVR_COC;
  AMEMCOPY_N_QAl7lwekdsjF7siSPUjnnC
    (&sECU_baseline_SLocalData.m_m_LICP_DEV_EX_TEMP[0], 0U,
     &chartInstance->c40_adEgtDev_A[0], 0U, 10U);
  sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL = *chartInstance->c40_IN_NUM_CYL;
  sECU_baseline_SLocalData.m_m_LICP_HIGH_LOW[0] =
    FUNC_MAX_QAl7lwekdsjF7siSPUjnnC(&(*chartInstance->c40_SM2_AI_IMEP)[0],
    (int32_T)*chartInstance->c40_IN_NUM_CYL);
  sECU_baseline_SLocalData.m_m_LICP_HIGH_LOW[1] =
    FUNC_MIN_QAl7lwekdsjF7siSPUjnnC(&(*chartInstance->c40_SM2_AI_IMEP)[0],
    (int32_T)*chartInstance->c40_IN_NUM_CYL);
  sECU_baseline_SLocalData.m_m_LICP_HIGH_LOW[2] =
    FUNC_MAX_QAl7lwekdsjF7siSPUjnnC(&(*chartInstance->c40_SM2_AI_PMAX)[0],
    (int32_T)*chartInstance->c40_IN_NUM_CYL);
  sECU_baseline_SLocalData.m_m_LICP_HIGH_LOW[3] =
    FUNC_MIN_QAl7lwekdsjF7siSPUjnnC(&(*chartInstance->c40_SM2_AI_PMAX)[0],
    (int32_T)*chartInstance->c40_IN_NUM_CYL);
  sECU_baseline_SLocalData.m_m_LICP_HIGH_LOW[4] =
    FUNC_MAX_QAl7lwekdsjF7siSPUjnnC(&sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0],
    (int32_T)*chartInstance->c40_IN_NUM_CYL);
  sECU_baseline_SLocalData.m_m_LICP_HIGH_LOW[5] =
    FUNC_MIN_QAl7lwekdsjF7siSPUjnnC(&sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0],
    (int32_T)*chartInstance->c40_IN_NUM_CYL);
  sECU_baseline_SLocalData.m_m_LICP_HIGH_LOW[6] =
    FUNC_MAX_QAl7lwekdsjF7siSPUjnnC(&(*chartInstance->c40_ICP_AI_EX_TEMP)[0],
    (int32_T)*chartInstance->c40_IN_NUM_CYL);
  sECU_baseline_SLocalData.m_m_LICP_HIGH_LOW[7] =
    FUNC_MIN_QAl7lwekdsjF7siSPUjnnC(&(*chartInstance->c40_ICP_AI_EX_TEMP)[0],
    (int32_T)*chartInstance->c40_IN_NUM_CYL);
  sECU_baseline_SLocalData.m_m_LICP_HIGH_LOW[8] =
    FUNC_MAX_QAl7lwekdsjF7siSPUjnnC(&sECU_baseline_SLocalData.m_m_LSM2_AI_IMEP[0],
    (int32_T)*chartInstance->c40_IN_NUM_CYL);
  sECU_baseline_SLocalData.m_m_LICP_HIGH_LOW[9] =
    FUNC_MIN_QAl7lwekdsjF7siSPUjnnC(&sECU_baseline_SLocalData.m_m_LSM2_AI_IMEP[0],
    (int32_T)*chartInstance->c40_IN_NUM_CYL);
  DMEMCOPY_QAl7lwekdsjF7siSPUjnnC
    (&sECU_baseline_SLocalData.m_m_LKMM_DI_KNOCK_SF[0],
     &(*chartInstance->c40_KMM_DI_KNOCK_SF)[0], 10U);
  sECU_baseline_SLocalData.m_m_LKMM_AVR_KNOCK_INTENSITY =
    *chartInstance->c40_KMM_AVR_KNOCK_INTENSITY;
  sECU_baseline_SLocalData.m_m_LKMM_SUM_KNOCK_INTENSITY =
    *chartInstance->c40_KMM_SUM_KNOCK_INTENSITY;
  sECU_baseline_SLocalData.m_m_LKMM_NUM_KNOCK_INTENSITY =
    *chartInstance->c40_KMM_NUM_KNOCK_INTENSITY;
  sECU_baseline_SLocalData.m_m_LSM2_INST_AVR_IMEP =
    *chartInstance->c40_SM2_INST_AVR_IMEP;
  sECU_baseline_SLocalData.m_m_LREMAIN_CYL = *chartInstance->c40_IN_REMAIN_CYL;
  sECU_baseline_SLocalData.m_m_LSM2_AVR_HR = FUNC_AVR_HR_QAl7lwekdsjF7siSPUjnnC
    (sECU_baseline_SLocalData.m_m_LREMAIN_CYL,
     sECU_baseline_SLocalData.m_m_LICP_A_1_CF,
     sECU_baseline_SLocalData.m_m_LICP_A_AI_SPEED_1_SF,
     *chartInstance->c40_SM2_AVR_HR, (*chartInstance->c40_CPARA)
     [sf_eml_array_bounds_check(chartInstance->S, 16U, 2459, 5, 0U, (int32_T)
      DEF_HR_100, 0, 4999)]);
}

const mxArray *sf_c40_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c40_nameCaptureInfo = NULL;
  c40_nameCaptureInfo = NULL;
  sf_mex_assign(&c40_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c40_nameCaptureInfo;
}

static void c40_emlrt_marshallIn(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c40_b_ICP_DI_EX_TEMP_SF, const char_T
  *c40_identifier, boolean_T c40_y[10])
{
  emlrtMsgIdentifier c40_thisId;
  c40_thisId.fIdentifier = (const char_T *)c40_identifier;
  c40_thisId.fParent = NULL;
  c40_thisId.bParentIsCell = false;
  c40_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c40_b_ICP_DI_EX_TEMP_SF),
    &c40_thisId, c40_y);
  sf_mex_destroy(&c40_b_ICP_DI_EX_TEMP_SF);
}

static void c40_b_emlrt_marshallIn(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c40_u, const emlrtMsgIdentifier *c40_parentId,
  boolean_T c40_y[10])
{
  int32_T c40_i;
  boolean_T c40_bv[10];
  (void)chartInstance;
  sf_mex_import(c40_parentId, sf_mex_dup(c40_u), c40_bv, 1, 11, 0U, 1, 0U, 1, 10);
  for (c40_i = 0; c40_i < 10; c40_i++) {
    c40_y[c40_i] = c40_bv[c40_i];
  }

  sf_mex_destroy(&c40_u);
}

static void c40_c_emlrt_marshallIn(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c40_b_adEgtDev_A, const char_T *c40_identifier,
  real_T c40_y[10])
{
  emlrtMsgIdentifier c40_thisId;
  c40_thisId.fIdentifier = (const char_T *)c40_identifier;
  c40_thisId.fParent = NULL;
  c40_thisId.bParentIsCell = false;
  c40_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c40_b_adEgtDev_A),
    &c40_thisId, c40_y);
  sf_mex_destroy(&c40_b_adEgtDev_A);
}

static void c40_d_emlrt_marshallIn(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c40_u, const emlrtMsgIdentifier *c40_parentId,
  real_T c40_y[10])
{
  real_T c40_dv[10];
  int32_T c40_i;
  (void)chartInstance;
  sf_mex_import(c40_parentId, sf_mex_dup(c40_u), c40_dv, 1, 0, 0U, 1, 0U, 1, 10);
  for (c40_i = 0; c40_i < 10; c40_i++) {
    c40_y[c40_i] = c40_dv[c40_i];
  }

  sf_mex_destroy(&c40_u);
}

static uint8_T c40_e_emlrt_marshallIn(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c40_b_usiCntA, const char_T *c40_identifier)
{
  emlrtMsgIdentifier c40_thisId;
  uint8_T c40_y;
  c40_thisId.fIdentifier = (const char_T *)c40_identifier;
  c40_thisId.fParent = NULL;
  c40_thisId.bParentIsCell = false;
  c40_y = c40_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c40_b_usiCntA),
    &c40_thisId);
  sf_mex_destroy(&c40_b_usiCntA);
  return c40_y;
}

static uint8_T c40_f_emlrt_marshallIn(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c40_u, const emlrtMsgIdentifier *c40_parentId)
{
  uint8_T c40_b_u;
  uint8_T c40_y;
  (void)chartInstance;
  sf_mex_import(c40_parentId, sf_mex_dup(c40_u), &c40_b_u, 1, 3, 0U, 0, 0U, 0);
  c40_y = c40_b_u;
  sf_mex_destroy(&c40_u);
  return c40_y;
}

static uint32_T c40_g_emlrt_marshallIn(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c40_b_is_CONVER_GRU, const char_T
  *c40_identifier)
{
  emlrtMsgIdentifier c40_thisId;
  uint32_T c40_y;
  c40_thisId.fIdentifier = (const char_T *)c40_identifier;
  c40_thisId.fParent = NULL;
  c40_thisId.bParentIsCell = false;
  c40_y = c40_h_emlrt_marshallIn(chartInstance, sf_mex_dup(c40_b_is_CONVER_GRU),
    &c40_thisId);
  sf_mex_destroy(&c40_b_is_CONVER_GRU);
  return c40_y;
}

static uint32_T c40_h_emlrt_marshallIn(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c40_u, const emlrtMsgIdentifier *c40_parentId)
{
  uint32_T c40_b_u;
  uint32_T c40_y;
  (void)chartInstance;
  sf_mex_import(c40_parentId, sf_mex_dup(c40_u), &c40_b_u, 1, 7, 0U, 0, 0U, 0);
  c40_y = c40_b_u;
  sf_mex_destroy(&c40_u);
  return c40_y;
}

static const mxArray *c40_i_emlrt_marshallIn(SFc40_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c40_b_setSimStateSideEffectsInfo, const char_T
  *c40_identifier)
{
  emlrtMsgIdentifier c40_thisId;
  const mxArray *c40_y = NULL;
  c40_y = NULL;
  c40_thisId.fIdentifier = (const char_T *)c40_identifier;
  c40_thisId.fParent = NULL;
  c40_thisId.bParentIsCell = false;
  sf_mex_assign(&c40_y, c40_j_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c40_b_setSimStateSideEffectsInfo), &c40_thisId), true);
  sf_mex_destroy(&c40_b_setSimStateSideEffectsInfo);
  return c40_y;
}

static const mxArray *c40_j_emlrt_marshallIn(SFc40_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c40_u, const emlrtMsgIdentifier *c40_parentId)
{
  const mxArray *c40_y = NULL;
  (void)chartInstance;
  (void)c40_parentId;
  c40_y = NULL;
  sf_mex_assign(&c40_y, sf_mex_duplicatearraysafe(&c40_u), true);
  sf_mex_destroy(&c40_u);
  return c40_y;
}

static void c40_slStringInitializeDynamicBuffers
  (SFc40_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c40_init_sf_message_store_memory(SFc40_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c40_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c40_inData)
{
  SFc40_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c40_mxArrayOutData;
  const mxArray *c40_y = NULL;
  real_T c40_u[5000];
  int32_T c40_i;
  chartInstance = (SFc40_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c40_mxArrayOutData = NULL;
  c40_mxArrayOutData = NULL;
  for (c40_i = 0; c40_i < 5000; c40_i++) {
    c40_u[c40_i] = (*(real_T (*)[5000])c40_inData)[c40_i];
  }

  c40_y = NULL;
  sf_mex_assign(&c40_y, sf_mex_create("y", c40_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c40_mxArrayOutData, c40_y, false);
  return c40_mxArrayOutData;
}

static void c40_k_emlrt_marshallIn(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c40_u, const emlrtMsgIdentifier *c40_parentId,
  real_T c40_y[5000])
{
  real_T c40_dv[5000];
  int32_T c40_i;
  (void)chartInstance;
  sf_mex_import(c40_parentId, sf_mex_dup(c40_u), c40_dv, 1, 0, 0U, 1, 0U, 1,
                5000);
  for (c40_i = 0; c40_i < 5000; c40_i++) {
    c40_y[c40_i] = c40_dv[c40_i];
  }

  sf_mex_destroy(&c40_u);
}

static void c40_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c40_mxArrayInData, const char_T *c40_varName, void *c40_outData)
{
  SFc40_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c40_thisId;
  const mxArray *c40_b_CPARA;
  real_T c40_y[5000];
  int32_T c40_i;
  const char_T *c40_identifier;
  chartInstance = (SFc40_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c40_b_CPARA = sf_mex_dup(c40_mxArrayInData);
  c40_identifier = c40_varName;
  c40_thisId.fIdentifier = (const char_T *)c40_identifier;
  c40_thisId.fParent = NULL;
  c40_thisId.bParentIsCell = false;
  c40_k_emlrt_marshallIn(chartInstance, sf_mex_dup(c40_b_CPARA), &c40_thisId,
    c40_y);
  sf_mex_destroy(&c40_b_CPARA);
  for (c40_i = 0; c40_i < 5000; c40_i++) {
    (*(real_T (*)[5000])c40_outData)[c40_i] = c40_y[c40_i];
  }

  sf_mex_destroy(&c40_mxArrayInData);
}

static void c40_chart_data_browse_helper(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c40_ssIdNumber, const mxArray **c40_mxData, uint8_T
  *c40_isValueTooBig)
{
  real_T c40_dv[10];
  real_T c40_d;
  real_T c40_d1;
  real_T c40_d10;
  real_T c40_d11;
  real_T c40_d2;
  real_T c40_d3;
  real_T c40_d4;
  real_T c40_d5;
  real_T c40_d6;
  real_T c40_d7;
  real_T c40_d8;
  real_T c40_d9;
  int32_T c40_i;
  int32_T c40_i1;
  int32_T c40_i2;
  int32_T c40_i3;
  int32_T c40_i4;
  int32_T c40_i5;
  uint8_T c40_u;
  uint8_T c40_u1;
  boolean_T c40_bv[10];
  *c40_mxData = NULL;
  *c40_mxData = NULL;
  *c40_isValueTooBig = 0U;
  switch (c40_ssIdNumber) {
   case 44U:
    c40_u = *chartInstance->c40_IN_NUM_CYL;
    sf_mex_assign(c40_mxData, sf_mex_create("mxData", &c40_u, 3, 0U, 0U, 0U, 0),
                  false);
    break;

   case 24U:
    c40_d = *chartInstance->c40_SM2_AVR_PMAX;
    sf_mex_assign(c40_mxData, sf_mex_create("mxData", &c40_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 314U:
    c40_d1 = *chartInstance->c40_SM2_AVR_INST_PMAX;
    sf_mex_assign(c40_mxData, sf_mex_create("mxData", &c40_d1, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 25U:
    c40_d2 = *chartInstance->c40_SM2_AVR_IMEP;
    sf_mex_assign(c40_mxData, sf_mex_create("mxData", &c40_d2, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 331U:
    c40_d3 = *chartInstance->c40_SM2_INST_AVR_IMEP;
    sf_mex_assign(c40_mxData, sf_mex_create("mxData", &c40_d3, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 42U:
    c40_d4 = *chartInstance->c40_SM2_AVR_SOC;
    sf_mex_assign(c40_mxData, sf_mex_create("mxData", &c40_d4, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 332U:
    c40_d5 = *chartInstance->c40_SM2_AVR_HR;
    sf_mex_assign(c40_mxData, sf_mex_create("mxData", &c40_d5, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 336U:
    c40_d6 = *chartInstance->c40_SM2_AVR_COC;
    sf_mex_assign(c40_mxData, sf_mex_create("mxData", &c40_d6, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 26U:
    c40_d7 = *chartInstance->c40_ICP_AVR_EX_TEMP;
    sf_mex_assign(c40_mxData, sf_mex_create("mxData", &c40_d7, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 39U:
    c40_d8 = *chartInstance->c40_ICP_A_AVR_EX_TEMP;
    sf_mex_assign(c40_mxData, sf_mex_create("mxData", &c40_d8, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 28U:
    for (c40_i = 0; c40_i < 10; c40_i++) {
      c40_bv[c40_i] = (*chartInstance->c40_ICP_DI_EX_TEMP_SF)[c40_i];
    }

    sf_mex_assign(c40_mxData, sf_mex_create("mxData", c40_bv, 11, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 29U:
    for (c40_i1 = 0; c40_i1 < 10; c40_i1++) {
      c40_bv[c40_i1] = (*chartInstance->c40_SM2_DI_PMAX_SF)[c40_i1];
    }

    sf_mex_assign(c40_mxData, sf_mex_create("mxData", c40_bv, 11, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 43U:
    sf_mex_assign(c40_mxData, sf_mex_create("mxData",
      *chartInstance->c40_ICP_DEV_EX_TEMP, 0, 0U, 1U, 0U, 1, 10), false);
    break;

   case 2U:
    for (c40_i2 = 0; c40_i2 < 10; c40_i2++) {
      c40_dv[c40_i2] = (*chartInstance->c40_ICP_AI_EX_TEMP)[c40_i2];
    }

    sf_mex_assign(c40_mxData, sf_mex_create("mxData", c40_dv, 0, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 1U:
    for (c40_i3 = 0; c40_i3 < 10; c40_i3++) {
      c40_dv[c40_i3] = (*chartInstance->c40_SM2_AI_PMAX)[c40_i3];
    }

    sf_mex_assign(c40_mxData, sf_mex_create("mxData", c40_dv, 0, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 22U:
    for (c40_i4 = 0; c40_i4 < 10; c40_i4++) {
      c40_dv[c40_i4] = (*chartInstance->c40_SM2_AI_IMEP)[c40_i4];
    }

    sf_mex_assign(c40_mxData, sf_mex_create("mxData", c40_dv, 0, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 329U:
    for (c40_i5 = 0; c40_i5 < 10; c40_i5++) {
      c40_bv[c40_i5] = (*chartInstance->c40_KMM_DI_KNOCK_SF)[c40_i5];
    }

    sf_mex_assign(c40_mxData, sf_mex_create("mxData", c40_bv, 11, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 40U:
    c40_d9 = *chartInstance->c40_KMM_AVR_KNOCK_INTENSITY;
    sf_mex_assign(c40_mxData, sf_mex_create("mxData", &c40_d9, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 213U:
    sf_mex_assign(c40_mxData, sf_mex_create("mxData",
      &chartInstance->c40_usiCntA, 3, 0U, 0U, 0U, 0), false);
    break;

   case 250U:
    sf_mex_assign(c40_mxData, sf_mex_create("mxData",
      &chartInstance->c40_MAX_CYL_NO, 3, 0U, 0U, 0U, 0), false);
    break;

   case 294U:
    sf_mex_assign(c40_mxData, sf_mex_create("mxData",
      chartInstance->c40_adEgtDev_A, 0, 0U, 1U, 0U, 1, 10), false);
    break;

   case 327U:
    c40_d10 = *chartInstance->c40_KMM_SUM_KNOCK_INTENSITY;
    sf_mex_assign(c40_mxData, sf_mex_create("mxData", &c40_d10, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 328U:
    c40_d11 = *chartInstance->c40_KMM_NUM_KNOCK_INTENSITY;
    sf_mex_assign(c40_mxData, sf_mex_create("mxData", &c40_d11, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 334U:
    c40_u1 = *chartInstance->c40_IN_REMAIN_CYL;
    sf_mex_assign(c40_mxData, sf_mex_create("mxData", &c40_u1, 3, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static int32_T c40__s32_add__(SFc40_ECU_baseline_SInstanceStruct *chartInstance,
  int32_T c40_b, int32_T c40_c, int32_T c40_EMLOvCount_src_loc, uint32_T
  c40_ssid_src_loc, int32_T c40_offset_src_loc, int32_T c40_length_src_loc)
{
  int32_T c40_a;
  (void)c40_EMLOvCount_src_loc;
  c40_a = c40_b + c40_c;
  if (((c40_a ^ c40_b) & (c40_a ^ c40_c)) < 0) {
    sf_data_overflow_error(chartInstance->S, c40_ssid_src_loc,
      c40_offset_src_loc, c40_length_src_loc);
  }

  return c40_a;
}

static void init_dsm_address_info(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc40_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c40_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 19))[0U];
  chartInstance->c40_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c40_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c40_IN_NUM_CYL = (uint8_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c40_SM2_AVR_PMAX = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c40_SM2_AVR_INST_PMAX = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 2);
  chartInstance->c40_SM2_AVR_IMEP = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 3);
  chartInstance->c40_SM2_INST_AVR_IMEP = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 4);
  chartInstance->c40_SM2_AVR_SOC = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 5);
  chartInstance->c40_SM2_AVR_HR = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 6);
  chartInstance->c40_SM2_AVR_COC = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 7);
  chartInstance->c40_ICP_AVR_EX_TEMP = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 8);
  chartInstance->c40_ICP_A_AVR_EX_TEMP = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 9);
  chartInstance->c40_ICP_DI_EX_TEMP_SF = (boolean_T (*)[10])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 1);
  chartInstance->c40_SM2_DI_PMAX_SF = (boolean_T (*)[10])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 2);
  chartInstance->c40_ICP_DEV_EX_TEMP = (real_T (*)[10])
    ssGetInputPortSignal_wrapper(chartInstance->S, 10);
  chartInstance->c40_ICP_AI_EX_TEMP = (real_T (*)[10])
    ssGetInputPortSignal_wrapper(chartInstance->S, 11);
  chartInstance->c40_SM2_AI_PMAX = (real_T (*)[10])ssGetInputPortSignal_wrapper
    (chartInstance->S, 12);
  chartInstance->c40_SM2_AI_IMEP = (real_T (*)[10])ssGetInputPortSignal_wrapper
    (chartInstance->S, 13);
  chartInstance->c40_KMM_DI_KNOCK_SF = (boolean_T (*)[10])
    ssGetInputPortSignal_wrapper(chartInstance->S, 14);
  chartInstance->c40_KMM_AVR_KNOCK_INTENSITY = (real_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 15);
  chartInstance->c40_KMM_SUM_KNOCK_INTENSITY = (real_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 16);
  chartInstance->c40_KMM_NUM_KNOCK_INTENSITY = (real_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 17);
  chartInstance->c40_IN_REMAIN_CYL = (uint8_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 18);
  get_CPARA_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c40_CPARA);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c40_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(1769329838U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(2936853233U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(2585456612U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(3342797064U);
}

mxArray *sf_c40_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c40_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("AL_EX_TEMP_1_SF");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c40_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c40_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrdls9OwkAQxreIiBIIGg4cTCAcPCPx4EFjm7JCY4CGf+G21rKaGmixLUTfwMfwEX0Eu+1G27W"
    "xTdoE4iaTzTfNTPfXr5ks4KQecFbJifcCADlnzzuRAd7ap5pzokB3L5/9ztedsN9WmOQtU5Xmzq"
    "4rS1cr61dJfzTc/pfgp38upD/n639I8976vElWf8WT+q6vPhtSf+yrL1MtiTJqSwjO0Bj2ZDS6p"
    "c9Lvn17XNcuFx/BVWK4iB71WoRL7gkzFyodnjyfqP7ejMVzxPAQrczhk93GGySk6U9Cno/nX/Vh"
    "PAcMD9FrSxN1W0iJo56Mg75fjuA4ZTiI1iykqLa2wUi9aCIoTtCDYuGFpmM0Ss+npHyNWPOhwvB"
    "VAnzioD+FQ9QZTnaGq/zCx/GtxnDVglxdKN4h2BmjNpxKwlga9FFa/2UjFd+i5kWR4St6fAHDdo"
    "KH+hX1H1YZnirlCTMqHa6zhD5VY3GdMFxE23i5MkxlIRpr3cYm0lq++c79fV/hmPvKHtXkbNgGh"
    "gVU2z/fmhHnywTOlwF4k/S7Nvnt3h92yNfzf+QrbyX29QtEGnwv"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c40_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "s4B7zRnbw6dXUz0CwybGa9";
}

static void sf_opaque_initialize_c40_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c40_ECU_baseline_S((SFc40_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c40_ECU_baseline_S((SFc40_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c40_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c40_ECU_baseline_S((SFc40_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c40_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c40_ECU_baseline_S((SFc40_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c40_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c40_ECU_baseline_S((SFc40_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c40_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c40_ECU_baseline_S((SFc40_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c40_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c40_ECU_baseline_S((SFc40_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c40_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc40_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c40_ECU_baseline_S
      ((SFc40_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c40_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c40_ECU_baseline_S((SFc40_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c40_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c40_ECU_baseline_S((SFc40_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc40_ECU_baseline_S((SFc40_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c40_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c40_ECU_baseline_S((SFc40_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc40_ECU_baseline_S((SFc40_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c40_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [48] = {
    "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",
    ""
  };

  static char newstr [3513] = "";
  newstr[0] = '\0';
  for (i = 0; i < 48; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c40_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c40_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(2164024718U));
  ssSetChecksum1(S,(1970498673U));
  ssSetChecksum2(S,(1440242736U));
  ssSetChecksum3(S,(2997244599U));
}

static void mdlRTW_c40_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c40_ECU_baseline_S(SimStruct *S)
{
  SFc40_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc40_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc40_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc40_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c40_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c40_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c40_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c40_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c40_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c40_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c40_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c40_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c40_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c40_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c40_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c40_ECU_baseline_S;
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
    chartInstance->c40_JITStateAnimation,
    chartInstance->c40_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c40_ECU_baseline_S(chartInstance);
}

void c40_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c40_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c40_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c40_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c40_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

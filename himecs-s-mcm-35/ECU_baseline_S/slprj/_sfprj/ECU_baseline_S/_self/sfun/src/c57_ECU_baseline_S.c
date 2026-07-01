/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c57_ECU_baseline_S.h"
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
#define c57_IN_RUN                     (1U)
#define c57_IN_ENGINE_NOT_STOPPED      (1U)
#define c57_IN_ENGINE_STOPPED          (2U)
#define CALL_EVENT                     (-1)
#define c57_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c57_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c57_ECU_baseline_S(SFc57_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c57_ECU_baseline_S
  (SFc57_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c57_ECU_baseline_S(SFc57_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c57_ECU_baseline_S(SFc57_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c57_ECU_baseline_S
  (SFc57_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c57_ECU_baseline_S
  (SFc57_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c57_ECU_baseline_S(SFc57_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c57_ECU_baseline_S(SFc57_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c57_set_sim_state_side_effects_c57_ECU_baseline_S
  (SFc57_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c57_ECU_baseline_S(SFc57_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c57_ECU_baseline_S(SFc57_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c57_update_jit_animation_c57_ECU_baseline_S
  (SFc57_ECU_baseline_SInstanceStruct *chartInstance);
static void c57_do_animation_call_c57_ECU_baseline_S
  (SFc57_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c57_ECU_baseline_S
  (SFc57_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c57_ECU_baseline_S(SFc57_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c57_st);
static void c57_initialize_debuginfo_c57_ECU_baseline_S
  (SFc57_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc57_ECU_baseline_S(SFc57_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c57_CHECK_DO(SFc57_ECU_baseline_SInstanceStruct *chartInstance);
static uint8_T c57_emlrt_marshallIn(SFc57_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c57_b_is_active_c57_ECU_baseline_S, const
  char_T *c57_identifier);
static uint8_T c57_b_emlrt_marshallIn(SFc57_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c57_u, const emlrtMsgIdentifier *c57_parentId);
static uint32_T c57_c_emlrt_marshallIn(SFc57_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c57_b_is_CHECK_DO, const char_T *c57_identifier);
static uint32_T c57_d_emlrt_marshallIn(SFc57_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c57_u, const emlrtMsgIdentifier *c57_parentId);
static const mxArray *c57_e_emlrt_marshallIn(SFc57_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c57_b_setSimStateSideEffectsInfo, const char_T
  *c57_identifier);
static const mxArray *c57_f_emlrt_marshallIn(SFc57_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c57_u, const emlrtMsgIdentifier *c57_parentId);
static void c57_slStringInitializeDynamicBuffers
  (SFc57_ECU_baseline_SInstanceStruct *chartInstance);
static void c57_init_sf_message_store_memory(SFc57_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c57_sf_marshallOut_matrix600_boolean_T(void
  *chartInstanceVoid, void *c57_inData);
static void c57_g_emlrt_marshallIn(SFc57_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c57_u, const emlrtMsgIdentifier *c57_parentId,
  boolean_T c57_y[600]);
static void c57_sf_marshallIn_matrix600_boolean_T(void *chartInstanceVoid, const
  mxArray *c57_mxArrayInData, const char_T *c57_varName, void *c57_outData);
static void c57_chart_data_browse_helper(SFc57_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c57_ssIdNumber, const mxArray **c57_mxData, uint8_T
  *c57_isValueTooBig);
static void init_dsm_address_info(SFc57_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc57_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c57_ECU_baseline_S(SFc57_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c57_doSetSimStateSideEffects = 0U;
  chartInstance->c57_setSimStateSideEffectsInfo = NULL;
  chartInstance->c57_is_active_EXT_INTERFACE_GRU = 0U;
  chartInstance->c57_is_active_CHECK_DO = 0U;
  chartInstance->c57_is_CHECK_DO = c57_IN_NO_ACTIVE_CHILD;
  chartInstance->c57_is_active_CHECK_DO_ENGINE_STOPPED_PMS = 0U;
  chartInstance->c57_is_CHECK_DO_ENGINE_STOPPED_PMS = c57_IN_NO_ACTIVE_CHILD;
  chartInstance->c57_is_active_c57_ECU_baseline_S = 0U;
  c57_initialize_debuginfo_c57_ECU_baseline_S(chartInstance);
}

static void initialize_params_c57_ECU_baseline_S
  (SFc57_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c57_ECU_baseline_S(SFc57_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c57_ECU_baseline_S(SFc57_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c57_ECU_baseline_S
  (SFc57_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c57_sAssignmentPPTConcat[77] = { 0, 1, -2, 2, -2, 3, -2,
    4, -2, 5, -2, 6, -2, 7, -2, 8, -2, 9, -2, 10, -2, 11, -2, 12, -2, 13, -2, 14,
    -2, 15, -2, 16, -2, 17, -2, 18, -2, 19, -2, 20, -2, 21, -2, 22, -2, 23, -2,
    24, -2, 25, -2, 26, -2, 27, -2, 28, -2, 29, -2, 30, -2, 31, -2, 32, -2, 33,
    -2, 34, -2, 35, -2, 36, -2, 37, -2, 38, -2 };

  static const int32_T c57_b_sAssignmentPPTConcat[75] = { 0, 1, -2, 2, -2, 3, -2,
    4, -2, 5, -2, 6, -2, 7, -2, 8, -2, 9, -2, 10, -2, 11, -2, 12, -2, 13, -2, 14,
    -2, 15, -2, 16, -2, 17, -2, 18, -2, 19, -2, 20, -2, 21, -2, 22, -2, 23, -2,
    24, -2, 25, -2, 26, -2, 27, -2, 28, -2, 29, -2, 30, -2, 31, -2, 32, -2, 33,
    -2, 34, -2, 35, -2, 36, -2, 37, -2 };

  static const int32_T c57_sAssignmentConditionKeys[39] = { 0, 1, 2, 3, 4, 5, 6,
    7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26,
    27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38 };

  static const int32_T c57_b_sAssignmentConditionKeys[38] = { 0, 1, 2, 3, 4, 5,
    6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25,
    26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37 };

  static const int32_T c57_d_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c57_c_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c57_b_postfixPredicateTree[1] = { 0 };

  static const int32_T c57_b_relationalopEps[1] = { 0 };

  static const int32_T c57_b_relationalopType[1] = { 0 };

  static const int32_T c57_b_relopTxtEndIdx[1] = { 40 };

  static const int32_T c57_b_relopTxtStartIdx[1] = { 1 };

  static const int32_T c57_b_sAssignmentAssignmentKeys[1] = { 0 };

  static const int32_T c57_postfixPredicateTree[1] = { 0 };

  static const int32_T c57_relationalopEps[1] = { 0 };

  static const int32_T c57_relationalopType[1] = { 0 };

  static const int32_T c57_relopTxtEndIdx[1] = { 40 };

  static const int32_T c57_relopTxtStartIdx[1] = { 1 };

  static const int32_T c57_sAssignmentAssignmentKeys[1] = { 0 };

  static const uint32_T c57_sAssignmentEndCondMap[39] = { 57U, 100U, 161U, 204U,
    265U, 286U, 325U, 361U, 415U, 451U, 505U, 541U, 595U, 631U, 685U, 721U, 776U,
    813U, 868U, 905U, 960U, 997U, 1052U, 1089U, 1144U, 1181U, 1237U, 1276U,
    1333U, 1372U, 1429U, 1468U, 1525U, 1564U, 1621U, 1660U, 1718U, 1761U, 1807U
  };

  static const uint32_T c57_sAssignmentStartCondMap[39] = { 33U, 60U, 121U, 164U,
    225U, 268U, 307U, 328U, 382U, 418U, 472U, 508U, 562U, 598U, 652U, 688U, 742U,
    779U, 834U, 871U, 926U, 963U, 1018U, 1055U, 1110U, 1147U, 1202U, 1240U,
    1297U, 1336U, 1393U, 1432U, 1489U, 1528U, 1585U, 1624U, 1681U, 1721U, 1767U
  };

  static const uint32_T c57_b_sAssignmentEndCondMap[38] = { 57U, 100U, 161U,
    222U, 243U, 282U, 318U, 372U, 408U, 462U, 498U, 552U, 588U, 642U, 678U, 733U,
    770U, 825U, 862U, 917U, 954U, 1009U, 1046U, 1101U, 1138U, 1194U, 1233U,
    1290U, 1329U, 1386U, 1425U, 1482U, 1521U, 1578U, 1617U, 1675U, 1718U, 1764U
  };

  static const uint32_T c57_b_sAssignmentStartCondMap[38] = { 33U, 60U, 121U,
    182U, 225U, 264U, 285U, 339U, 375U, 429U, 465U, 519U, 555U, 609U, 645U, 699U,
    736U, 791U, 828U, 883U, 920U, 975U, 1012U, 1067U, 1104U, 1159U, 1197U, 1254U,
    1293U, 1350U, 1389U, 1446U, 1485U, 1542U, 1581U, 1638U, 1678U, 1724U };

  static const uint32_T c57_c_transitionTxtEndIdx[2] = { 19U, 43U };

  static const uint32_T c57_c_transitionTxtStartIdx[2] = { 3U, 25U };

  static const uint32_T c57_d_transitionTxtEndIdx[2] = { 20U, 44U };

  static const uint32_T c57_d_transitionTxtStartIdx[2] = { 4U, 26U };

  static const uint32_T c57_b_sAssignmentEndStatementMap[1] = { 1765U };

  static const uint32_T c57_b_sAssignmentIdxOffsetsCondMap[1] = { 0U };

  static const uint32_T c57_b_sAssignmentIdxOffsetsPPT[1] = { 0U };

  static const uint32_T c57_b_sAssignmentStartStatementMap[1] = { 1U };

  static const uint32_T c57_b_transitionTxtEndIdx[1] = { 40U };

  static const uint32_T c57_b_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c57_sAssignmentEndStatementMap[1] = { 1808U };

  static const uint32_T c57_sAssignmentIdxOffsetsCondMap[1] = { 0U };

  static const uint32_T c57_sAssignmentIdxOffsetsPPT[1] = { 0U };

  static const uint32_T c57_sAssignmentStartStatementMap[1] = { 1U };

  static const uint32_T c57_transitionTxtEndIdx[1] = { 40U };

  static const uint32_T c57_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c57_b_decisionTxtEndIdx = 0U;
  static const uint32_T c57_b_decisionTxtStartIdx = 0U;
  static const uint32_T c57_c_decisionTxtEndIdx = 0U;
  static const uint32_T c57_c_decisionTxtStartIdx = 0U;
  static const uint32_T c57_d_decisionTxtEndIdx = 0U;
  static const uint32_T c57_d_decisionTxtStartIdx = 0U;
  static const uint32_T c57_decisionTxtEndIdx = 0U;
  static const uint32_T c57_decisionTxtStartIdx = 0U;
  static const uint32_T c57_e_decisionTxtEndIdx = 0U;
  static const uint32_T c57_e_decisionTxtStartIdx = 0U;
  static const uint32_T c57_f_decisionTxtEndIdx = 0U;
  static const uint32_T c57_f_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c57_chart_data_browse_helper);
  chartInstance->c57_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c57_RuntimeVar,
    &chartInstance->c57_IsDebuggerActive,
    &chartInstance->c57_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c57_mlFcnLineNumber, &chartInstance->c57_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c57_covrtInstance, 6U, 1U, 8U,
    1933U);
  covrtChartInitFcn(chartInstance->c57_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c57_covrtInstance, 0U, 2U, false, false,
                    false, 0U, &c57_decisionTxtStartIdx, &c57_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c57_covrtInstance, 1U, 1U, false, false,
                    false, 0U, &c57_b_decisionTxtStartIdx,
                    &c57_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c57_covrtInstance, 2U, 0U, false, false,
                    false, 0U, &c57_c_decisionTxtStartIdx,
                    &c57_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c57_covrtInstance, 3U, 2U, true, false, false,
                    0U, &c57_d_decisionTxtStartIdx, &c57_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c57_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c57_e_decisionTxtStartIdx,
                    &c57_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c57_covrtInstance, 5U, 0U, false, false,
                    false, 0U, &c57_f_decisionTxtStartIdx,
                    &c57_f_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c57_covrtInstance, 5U, 0, NULL, NULL, 0U,
                    NULL);
  covrtAssignmentInitFcn(chartInstance->c57_covrtInstance, 5U, 5U, 1U,
    c57_sAssignmentAssignmentKeys, c57_sAssignmentStartStatementMap,
    c57_sAssignmentEndStatementMap, 39U, c57_sAssignmentConditionKeys,
    c57_sAssignmentStartCondMap, c57_sAssignmentEndCondMap, 77U,
    c57_sAssignmentPPTConcat, c57_sAssignmentIdxOffsetsCondMap,
    c57_sAssignmentIdxOffsetsPPT);
  covrtTransInitFcn(chartInstance->c57_covrtInstance, 3U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c57_covrtInstance, 7U, 0, NULL, NULL, 0U,
                    NULL);
  covrtAssignmentInitFcn(chartInstance->c57_covrtInstance, 5U, 7U, 1U,
    c57_b_sAssignmentAssignmentKeys, c57_b_sAssignmentStartStatementMap,
    c57_b_sAssignmentEndStatementMap, 38U, c57_b_sAssignmentConditionKeys,
    c57_b_sAssignmentStartCondMap, c57_b_sAssignmentEndCondMap, 75U,
    c57_b_sAssignmentPPTConcat, c57_b_sAssignmentIdxOffsetsCondMap,
    c57_b_sAssignmentIdxOffsetsPPT);
  covrtTransInitFcn(chartInstance->c57_covrtInstance, 4U, 1,
                    c57_transitionTxtStartIdx, c57_transitionTxtEndIdx, 1U,
                    c57_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c57_covrtInstance, 4U, 1,
    c57_relopTxtStartIdx, c57_relopTxtEndIdx, c57_relationalopEps,
    c57_relationalopType);
  covrtTransInitFcn(chartInstance->c57_covrtInstance, 6U, 1,
                    c57_b_transitionTxtStartIdx, c57_b_transitionTxtEndIdx, 1U,
                    c57_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c57_covrtInstance, 6U, 1,
    c57_b_relopTxtStartIdx, c57_b_relopTxtEndIdx, c57_b_relationalopEps,
    c57_b_relationalopType);
  covrtTransInitFcn(chartInstance->c57_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c57_covrtInstance, 1U, 2,
                    c57_c_transitionTxtStartIdx, c57_c_transitionTxtEndIdx, 3U,
                    c57_c_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c57_covrtInstance, 2U, 2,
                    c57_d_transitionTxtStartIdx, c57_d_transitionTxtEndIdx, 4U,
                    c57_d_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c57_ECU_baseline_S
  (SFc57_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c57_RuntimeVar);
  sf_mex_destroy(&chartInstance->c57_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c57_covrtInstance);
}

static void enable_c57_ECU_baseline_S(SFc57_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c57_ECU_baseline_S(SFc57_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c57_set_sim_state_side_effects_c57_ECU_baseline_S
  (SFc57_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c57_doSetSimStateSideEffects != 0) {
    chartInstance->c57_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c57_ECU_baseline_S(SFc57_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c57_b_out;
  boolean_T c57_b_temp;
  boolean_T c57_out;
  boolean_T c57_temp;
  c57_set_sim_state_side_effects_c57_ECU_baseline_S(chartInstance);
  chartInstance->c57_JITTransitionAnimation[0] = 0U;
  chartInstance->c57_JITTransitionAnimation[1] = 0U;
  chartInstance->c57_JITTransitionAnimation[2] = 0U;
  chartInstance->c57_JITTransitionAnimation[3] = 0U;
  chartInstance->c57_JITTransitionAnimation[4] = 0U;
  chartInstance->c57_JITTransitionAnimation[5] = 0U;
  chartInstance->c57_JITTransitionAnimation[6] = 0U;
  chartInstance->c57_JITTransitionAnimation[7] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c57_sfEvent = c57_event_Timer;
  if (chartInstance->c57_is_active_c57_ECU_baseline_S == 0U) {
    chartInstance->c57_is_active_c57_ECU_baseline_S = 1U;
    chartInstance->c57_is_active_EXT_INTERFACE_GRU = 1U;
    chartInstance->c57_is_active_CHECK_DO = 1U;
    chartInstance->c57_is_CHECK_DO = c57_IN_RUN;
    if ((chartInstance->c57_is_active_CHECK_DO == 1U) &&
        (!(chartInstance->c57_is_CHECK_DO == c57_IN_RUN))) {
      sf_state_inconsistency_error(chartInstance->S, 292);
    }

    chartInstance->c57_is_active_CHECK_DO_ENGINE_STOPPED_PMS = 1U;
    chartInstance->c57_JITTransitionAnimation[0U] = 1U;
    chartInstance->c57_is_CHECK_DO_ENGINE_STOPPED_PMS =
      c57_IN_ENGINE_NOT_STOPPED;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      331U, 23, 3, 143U, (int32_T)DO_ENGINE_STOPPED_PMS, 0, 89)] = false;
  } else {
    c57_CHECK_DO(chartInstance);
    switch (chartInstance->c57_is_CHECK_DO_ENGINE_STOPPED_PMS) {
     case c57_IN_ENGINE_NOT_STOPPED:
      covrtDecUpdateFcn(chartInstance->c57_covrtInstance, 4U, 3, 0,
                        c57_IN_ENGINE_NOT_STOPPED);
      c57_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 1U, 0,
        (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
      if (!c57_temp) {
        c57_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 1U,
          1, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
      }

      c57_out = covrtTransitionDecUpdateFcn(chartInstance->c57_covrtInstance, 5U,
        1U, 0U, c57_temp != 0U);
      if (c57_out) {
        chartInstance->c57_JITTransitionAnimation[1U] = 1U;
        chartInstance->c57_is_CHECK_DO_ENGINE_STOPPED_PMS =
          c57_IN_NO_ACTIVE_CHILD;
        chartInstance->c57_is_CHECK_DO_ENGINE_STOPPED_PMS =
          c57_IN_ENGINE_STOPPED;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          336U, 19, 3, 143U, (int32_T)DO_ENGINE_STOPPED_PMS, 0, 89)] = true;
      }
      break;

     case c57_IN_ENGINE_STOPPED:
      covrtDecUpdateFcn(chartInstance->c57_covrtInstance, 4U, 3, 0,
                        c57_IN_ENGINE_STOPPED);
      c57_b_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 2U,
        0, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
      if (!c57_b_temp) {
        c57_b_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 2U,
          1, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
      }

      c57_b_out = covrtTransitionDecUpdateFcn(chartInstance->c57_covrtInstance,
        5U, 2U, 0U, (!c57_b_temp) != 0U);
      if (c57_b_out) {
        chartInstance->c57_JITTransitionAnimation[2U] = 1U;
        chartInstance->c57_is_CHECK_DO_ENGINE_STOPPED_PMS =
          c57_IN_NO_ACTIVE_CHILD;
        chartInstance->c57_is_CHECK_DO_ENGINE_STOPPED_PMS =
          c57_IN_ENGINE_NOT_STOPPED;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          331U, 23, 3, 143U, (int32_T)DO_ENGINE_STOPPED_PMS, 0, 89)] = false;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c57_covrtInstance, 4U, 3, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c57_is_CHECK_DO_ENGINE_STOPPED_PMS = c57_IN_NO_ACTIVE_CHILD;
      break;
    }
  }

  c57_update_jit_animation_c57_ECU_baseline_S(chartInstance);
  c57_do_animation_call_c57_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c57_ECU_baseline_S(SFc57_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c57_update_jit_animation_c57_ECU_baseline_S
  (SFc57_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c57_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c57_is_active_EXT_INTERFACE_GRU == 1U);
  chartInstance->c57_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c57_is_active_CHECK_DO == 1U);
  chartInstance->c57_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c57_is_CHECK_DO == c57_IN_RUN);
  chartInstance->c57_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c57_is_active_CHECK_DO_ENGINE_STOPPED_PMS == 1U);
  chartInstance->c57_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c57_is_CHECK_DO_ENGINE_STOPPED_PMS ==
     c57_IN_ENGINE_NOT_STOPPED);
  chartInstance->c57_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c57_is_CHECK_DO_ENGINE_STOPPED_PMS == c57_IN_ENGINE_STOPPED);
}

static void c57_do_animation_call_c57_ECU_baseline_S
  (SFc57_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c57_ECU_baseline_S
  (SFc57_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c57_b_y = NULL;
  const mxArray *c57_c_y = NULL;
  const mxArray *c57_d_y = NULL;
  const mxArray *c57_e_y = NULL;
  const mxArray *c57_f_y = NULL;
  const mxArray *c57_g_y = NULL;
  const mxArray *c57_st;
  const mxArray *c57_y = NULL;
  c57_st = NULL;
  c57_st = NULL;
  c57_y = NULL;
  sf_mex_assign(&c57_y, sf_mex_createcellmatrix(6, 1), false);
  c57_b_y = NULL;
  sf_mex_assign(&c57_b_y, sf_mex_create("y",
    &chartInstance->c57_is_active_c57_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c57_y, 0, c57_b_y);
  c57_c_y = NULL;
  sf_mex_assign(&c57_c_y, sf_mex_create("y",
    &chartInstance->c57_is_active_EXT_INTERFACE_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c57_y, 1, c57_c_y);
  c57_d_y = NULL;
  sf_mex_assign(&c57_d_y, sf_mex_create("y",
    &chartInstance->c57_is_active_CHECK_DO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c57_y, 2, c57_d_y);
  c57_e_y = NULL;
  sf_mex_assign(&c57_e_y, sf_mex_create("y",
    &chartInstance->c57_is_active_CHECK_DO_ENGINE_STOPPED_PMS, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c57_y, 3, c57_e_y);
  c57_f_y = NULL;
  sf_mex_assign(&c57_f_y, sf_mex_create("y", &chartInstance->c57_is_CHECK_DO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c57_y, 4, c57_f_y);
  c57_g_y = NULL;
  sf_mex_assign(&c57_g_y, sf_mex_create("y",
    &chartInstance->c57_is_CHECK_DO_ENGINE_STOPPED_PMS, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c57_y, 5, c57_g_y);
  sf_mex_assign(&c57_st, c57_y, false);
  return c57_st;
}

static void set_sim_state_c57_ECU_baseline_S(SFc57_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c57_st)
{
  const mxArray *c57_u;
  c57_u = sf_mex_dup(c57_st);
  chartInstance->c57_is_active_c57_ECU_baseline_S = c57_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c57_u, 0)),
     "is_active_c57_ECU_baseline_S");
  chartInstance->c57_is_active_EXT_INTERFACE_GRU = c57_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c57_u, 1)),
     "is_active_EXT_INTERFACE_GRU");
  chartInstance->c57_is_active_CHECK_DO = c57_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c57_u, 2)), "is_active_CHECK_DO");
  chartInstance->c57_is_active_CHECK_DO_ENGINE_STOPPED_PMS =
    c57_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c57_u, 3)),
    "is_active_CHECK_DO_ENGINE_STOPPED_PMS");
  chartInstance->c57_is_CHECK_DO = c57_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c57_u, 4)), "is_CHECK_DO");
  chartInstance->c57_is_CHECK_DO_ENGINE_STOPPED_PMS = c57_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c57_u, 5)),
     "is_CHECK_DO_ENGINE_STOPPED_PMS");
  sf_mex_assign(&chartInstance->c57_setSimStateSideEffectsInfo,
                c57_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c57_u, 6)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c57_u);
  chartInstance->c57_doSetSimStateSideEffects = 1U;
  c57_update_jit_animation_c57_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c57_st);
}

static void c57_initialize_debuginfo_c57_ECU_baseline_S
  (SFc57_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c57_sv[1] = { "CSF_EN" };

  uint32_T c57_uv[1];
  uint32_T c57_uv1[1];
  void *c57_rv[1];
  void *c57_rv1[1];
  void *c57_rv2[1];
  c57_rv[0] = (void *)&c57_sf_marshallIn_matrix600_boolean_T;
  c57_rv1[0] = (void *)&c57_sf_marshallOut_matrix600_boolean_T;
  c57_rv2[0] = (void *)chartInstance->c57_CSF_EN;
  c57_uv[0] = 0U;
  c57_uv1[0] = 0U;
  sfListenerPushScopeForChartJitOff(chartInstance->c57_RuntimeVar, 0U, 1U,
    c57_sv, c57_uv, &c57_rv2[0U], &c57_rv1[0U], &c57_rv[0U], c57_uv1);
}

static void initSimStructsc57_ECU_baseline_S(SFc57_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c57_CHECK_DO(SFc57_ECU_baseline_SInstanceStruct *chartInstance)
{
  int16_T c57_i;
  int16_T c57_i1;
  boolean_T c57_ab_temp;
  boolean_T c57_ac_temp;
  boolean_T c57_b_out;
  boolean_T c57_b_temp;
  boolean_T c57_bb_temp;
  boolean_T c57_bc_temp;
  boolean_T c57_c_temp;
  boolean_T c57_cb_temp;
  boolean_T c57_cc_temp;
  boolean_T c57_d_temp;
  boolean_T c57_db_temp;
  boolean_T c57_dc_temp;
  boolean_T c57_e_temp;
  boolean_T c57_eb_temp;
  boolean_T c57_ec_temp;
  boolean_T c57_f_temp;
  boolean_T c57_fb_temp;
  boolean_T c57_fc_temp;
  boolean_T c57_g_temp;
  boolean_T c57_gb_temp;
  boolean_T c57_gc_temp;
  boolean_T c57_guard1;
  boolean_T c57_h_temp;
  boolean_T c57_hb_temp;
  boolean_T c57_hc_temp;
  boolean_T c57_i_temp;
  boolean_T c57_ib_temp;
  boolean_T c57_ic_temp;
  boolean_T c57_j_temp;
  boolean_T c57_jb_temp;
  boolean_T c57_jc_temp;
  boolean_T c57_k_temp;
  boolean_T c57_kb_temp;
  boolean_T c57_kc_temp;
  boolean_T c57_l_temp;
  boolean_T c57_lb_temp;
  boolean_T c57_lc_temp;
  boolean_T c57_m_temp;
  boolean_T c57_mb_temp;
  boolean_T c57_mc_temp;
  boolean_T c57_n_temp;
  boolean_T c57_nb_temp;
  boolean_T c57_nc_temp;
  boolean_T c57_o_temp;
  boolean_T c57_ob_temp;
  boolean_T c57_oc_temp;
  boolean_T c57_out;
  boolean_T c57_p_temp;
  boolean_T c57_pb_temp;
  boolean_T c57_pc_temp;
  boolean_T c57_q_temp;
  boolean_T c57_qb_temp;
  boolean_T c57_qc_temp;
  boolean_T c57_r_temp;
  boolean_T c57_rb_temp;
  boolean_T c57_rc_temp;
  boolean_T c57_s_temp;
  boolean_T c57_sb_temp;
  boolean_T c57_sc_temp;
  boolean_T c57_t_temp;
  boolean_T c57_tb_temp;
  boolean_T c57_tc_temp;
  boolean_T c57_temp;
  boolean_T c57_u_temp;
  boolean_T c57_ub_temp;
  boolean_T c57_uc_temp;
  boolean_T c57_v_temp;
  boolean_T c57_vb_temp;
  boolean_T c57_vc_temp;
  boolean_T c57_w_temp;
  boolean_T c57_wb_temp;
  boolean_T c57_wc_temp;
  boolean_T c57_x_temp;
  boolean_T c57_xb_temp;
  boolean_T c57_xc_temp;
  boolean_T c57_y_temp;
  boolean_T c57_yb_temp;
  boolean_T c57_yc_temp;
  chartInstance->c57_JITTransitionAnimation[3U] = 1U;
  c57_i = (int16_T)(*chartInstance->c57_CSF_EN)[sf_eml_array_bounds_check
    (chartInstance->S, 394U, 1, 6, 0U, (int32_T)P_SD_EXH_GAS_TC_IN_TEMP_A_H4, 0,
     599)];
  c57_out = covrtTransitionDecUpdateFcn(chartInstance->c57_covrtInstance, 5U, 4U,
    0U, covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 4U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c57_covrtInstance, 5U,
    4U, 0U, (real_T)c57_i, 1.0, 0, 0U, c57_i == 1) != 0U) != 0U);
  c57_guard1 = false;
  if (c57_out) {
    chartInstance->c57_JITTransitionAnimation[4U] = 1U;
    chartInstance->c57_JITTransitionAnimation[5U] = 1U;
    c57_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U, 0,
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 395U, 33, 12, 284U, (int32_T)AL_SPEED_O, 0, 699)] != 0U);
    if (!c57_temp) {
      c57_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U, 1,
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 60, 12, 284U, (int32_T)
         AL_HT_TEMP_JACKET_OUT_2_H1, 0, 699)] != 0U);
    }

    c57_c_temp = c57_temp;
    if (!c57_c_temp) {
      c57_c_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        2, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 121, 12, 284U, (int32_T)
         AL_HT_TEMP_JACKET_OUT_1_H1, 0, 699)] != 0U);
    }

    c57_e_temp = c57_c_temp;
    if (!c57_e_temp) {
      c57_e_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        3, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 164, 12, 284U, (int32_T)
         AL_EXH_GAS_TC_IN_TEMP_A_H1, 0, 699)] != 0U);
    }

    c57_g_temp = c57_e_temp;
    if (!c57_g_temp) {
      c57_g_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        4, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 225, 12, 284U, (int32_T)
         AL_EXH_GAS_TC_IN_TEMP_B_H1, 0, 699)] != 0U);
    }

    c57_i_temp = c57_g_temp;
    if (!c57_i_temp) {
      c57_i_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        5, (sECU_baseline_SLocalData.m_m_LAL_LO_ENG_PR_1_L2 != 0) != 0U);
    }

    c57_k_temp = c57_i_temp;
    if (!c57_k_temp) {
      c57_k_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        6, (sECU_baseline_SLocalData.m_m_LAL_LO_ENG_PR_2_L2 != 0) != 0U);
    }

    c57_m_temp = c57_k_temp;
    if (!c57_m_temp) {
      c57_m_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        7, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 328, 12, 284U, (int32_T)AL_CONROD_TEMP_1_H1, 0,
         699)] != 0U);
    }

    c57_o_temp = c57_m_temp;
    if (!c57_o_temp) {
      c57_o_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        8, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 382, 12, 284U, (int32_T)AL_CONROD_TEMP_2_H1, 0,
         699)] != 0U);
    }

    c57_q_temp = c57_o_temp;
    if (!c57_q_temp) {
      c57_q_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        9, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 418, 12, 284U, (int32_T)AL_CONROD_TEMP_3_H1, 0,
         699)] != 0U);
    }

    c57_s_temp = c57_q_temp;
    if (!c57_s_temp) {
      c57_s_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        10, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 472, 12, 284U, (int32_T)AL_CONROD_TEMP_4_H1, 0,
         699)] != 0U);
    }

    c57_u_temp = c57_s_temp;
    if (!c57_u_temp) {
      c57_u_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        11, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 508, 12, 284U, (int32_T)AL_CONROD_TEMP_5_H1, 0,
         699)] != 0U);
    }

    c57_w_temp = c57_u_temp;
    if (!c57_w_temp) {
      c57_w_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        12, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 562, 12, 284U, (int32_T)AL_CONROD_TEMP_6_H1, 0,
         699)] != 0U);
    }

    c57_y_temp = c57_w_temp;
    if (!c57_y_temp) {
      c57_y_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        13, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 598, 12, 284U, (int32_T)AL_CONROD_TEMP_7_H1, 0,
         699)] != 0U);
    }

    c57_bb_temp = c57_y_temp;
    if (!c57_bb_temp) {
      c57_bb_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        14, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 652, 12, 284U, (int32_T)AL_CONROD_TEMP_8_H1, 0,
         699)] != 0U);
    }

    c57_db_temp = c57_bb_temp;
    if (!c57_db_temp) {
      c57_db_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        15, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 688, 12, 284U, (int32_T)AL_CONROD_TEMP_9_H1, 0,
         699)] != 0U);
    }

    c57_fb_temp = c57_db_temp;
    if (!c57_fb_temp) {
      c57_fb_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        16, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 742, 12, 284U, (int32_T)AL_CONROD_TEMP_10_H1, 0,
         699)] != 0U);
    }

    c57_hb_temp = c57_fb_temp;
    if (!c57_hb_temp) {
      c57_hb_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        17, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 779, 12, 284U, (int32_T)AL_BEARING_TEMP_1_H1, 0,
         699)] != 0U);
    }

    c57_jb_temp = c57_hb_temp;
    if (!c57_jb_temp) {
      c57_jb_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        18, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 834, 12, 284U, (int32_T)AL_BEARING_TEMP_2_H1, 0,
         699)] != 0U);
    }

    c57_lb_temp = c57_jb_temp;
    if (!c57_lb_temp) {
      c57_lb_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        19, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 871, 12, 284U, (int32_T)AL_BEARING_TEMP_3_H1, 0,
         699)] != 0U);
    }

    c57_nb_temp = c57_lb_temp;
    if (!c57_nb_temp) {
      c57_nb_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        20, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 926, 12, 284U, (int32_T)AL_BEARING_TEMP_4_H1, 0,
         699)] != 0U);
    }

    c57_pb_temp = c57_nb_temp;
    if (!c57_pb_temp) {
      c57_pb_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        21, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 963, 12, 284U, (int32_T)AL_BEARING_TEMP_5_H1, 0,
         699)] != 0U);
    }

    c57_rb_temp = c57_pb_temp;
    if (!c57_rb_temp) {
      c57_rb_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        22, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 1018, 12, 284U, (int32_T)AL_BEARING_TEMP_6_H1,
         0, 699)] != 0U);
    }

    c57_tb_temp = c57_rb_temp;
    if (!c57_tb_temp) {
      c57_tb_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        23, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 1055, 12, 284U, (int32_T)AL_BEARING_TEMP_7_H1,
         0, 699)] != 0U);
    }

    c57_vb_temp = c57_tb_temp;
    if (!c57_vb_temp) {
      c57_vb_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        24, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 1110, 12, 284U, (int32_T)AL_BEARING_TEMP_8_H1,
         0, 699)] != 0U);
    }

    c57_xb_temp = c57_vb_temp;
    if (!c57_xb_temp) {
      c57_xb_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        25, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 1147, 12, 284U, (int32_T)AL_BEARING_TEMP_9_H1,
         0, 699)] != 0U);
    }

    c57_ac_temp = c57_xb_temp;
    if (!c57_ac_temp) {
      c57_ac_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        26, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 1202, 12, 284U, (int32_T)AL_BEARING_TEMP_10_H1,
         0, 699)] != 0U);
    }

    c57_cc_temp = c57_ac_temp;
    if (!c57_cc_temp) {
      c57_cc_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        27, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 1240, 12, 284U, (int32_T)AL_CYL_LINER_TEMP_1_H1,
         0, 699)] != 0U);
    }

    c57_ec_temp = c57_cc_temp;
    if (!c57_ec_temp) {
      c57_ec_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        28, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 1297, 12, 284U, (int32_T)AL_CYL_LINER_TEMP_2_H1,
         0, 699)] != 0U);
    }

    c57_gc_temp = c57_ec_temp;
    if (!c57_gc_temp) {
      c57_gc_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        29, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 1336, 12, 284U, (int32_T)AL_CYL_LINER_TEMP_3_H1,
         0, 699)] != 0U);
    }

    c57_ic_temp = c57_gc_temp;
    if (!c57_ic_temp) {
      c57_ic_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        30, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 1393, 12, 284U, (int32_T)AL_CYL_LINER_TEMP_4_H1,
         0, 699)] != 0U);
    }

    c57_kc_temp = c57_ic_temp;
    if (!c57_kc_temp) {
      c57_kc_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        31, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 1432, 12, 284U, (int32_T)AL_CYL_LINER_TEMP_5_H1,
         0, 699)] != 0U);
    }

    c57_mc_temp = c57_kc_temp;
    if (!c57_mc_temp) {
      c57_mc_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        32, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 1489, 12, 284U, (int32_T)AL_CYL_LINER_TEMP_6_H1,
         0, 699)] != 0U);
    }

    c57_oc_temp = c57_mc_temp;
    if (!c57_oc_temp) {
      c57_oc_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        33, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 1528, 12, 284U, (int32_T)AL_CYL_LINER_TEMP_7_H1,
         0, 699)] != 0U);
    }

    c57_qc_temp = c57_oc_temp;
    if (!c57_qc_temp) {
      c57_qc_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        34, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 1585, 12, 284U, (int32_T)AL_CYL_LINER_TEMP_8_H1,
         0, 699)] != 0U);
    }

    c57_sc_temp = c57_qc_temp;
    if (!c57_sc_temp) {
      c57_sc_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        35, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 1624, 12, 284U, (int32_T)AL_CYL_LINER_TEMP_9_H1,
         0, 699)] != 0U);
    }

    c57_uc_temp = c57_sc_temp;
    if (!c57_uc_temp) {
      c57_uc_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        36, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 1681, 12, 284U, (int32_T)
         AL_CYL_LINER_TEMP_10_H1, 0, 699)] != 0U);
    }

    c57_wc_temp = c57_uc_temp;
    if (!c57_wc_temp) {
      c57_wc_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        37, sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 1721, 12, 328U, (int32_T)
         LR_OIL_MIST_DETECTOR_ALARM, 0, 199)] != 0U);
    }

    c57_yc_temp = c57_wc_temp;
    if (!c57_yc_temp) {
      c57_yc_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 5U,
        38, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 395U, 1767, 12, 284U, (int32_T)
         AL_OIL_MIST_DETECTOR_ALARM, 0, 699)] != 0U);
    }

    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      395U, 1, 3, 143U, (int32_T)DO_SD_PRE_WARNING_TO_PMS, 0, 89)] =
      covrtAssignmentUpdateFcn(chartInstance->c57_covrtInstance, 5, 5, 0,
      c57_yc_temp);
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      395U, 1810, 3, 143U, (int32_T)DO_SD_PRE_REMOTE_2_PMS, 0, 89)] =
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      395U, 1840, 3, 143U, (int32_T)DO_SD_PRE_WARNING_TO_PMS, 0, 89)];
    c57_guard1 = true;
  } else {
    c57_i1 = (int16_T)(*chartInstance->c57_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 397U, 1, 6, 0U, (int32_T)P_SD_EXH_GAS_TC_IN_TEMP_A_H4,
       0, 599)];
    c57_b_out = covrtTransitionDecUpdateFcn(chartInstance->c57_covrtInstance, 5U,
      6U, 0U, covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 6U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c57_covrtInstance, 5U,
      6U, 0U, (real_T)c57_i1, 0.0, 0, 0U, c57_i1 == 0) != 0U) != 0U);
    if (c57_b_out) {
      chartInstance->c57_JITTransitionAnimation[6U] = 1U;
      chartInstance->c57_JITTransitionAnimation[7U] = 1U;
      c57_b_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 7U,
        0, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 398U, 33, 12, 284U, (int32_T)AL_SPEED_O, 0, 699)] !=
        0U);
      if (!c57_b_temp) {
        c57_b_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 7U,
          1, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 60, 12, 284U, (int32_T)
           AL_HT_TEMP_JACKET_OUT_2_H1, 0, 699)] != 0U);
      }

      c57_d_temp = c57_b_temp;
      if (!c57_d_temp) {
        c57_d_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 7U,
          2, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 121, 12, 284U, (int32_T)
           AL_HT_TEMP_JACKET_OUT_1_H1, 0, 699)] != 0U);
      }

      c57_f_temp = c57_d_temp;
      if (!c57_f_temp) {
        c57_f_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 7U,
          3, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 182, 12, 284U, (int32_T)
           AL_EXH_GAS_TC_IN_TEMP_B_H1, 0, 699)] != 0U);
      }

      c57_h_temp = c57_f_temp;
      if (!c57_h_temp) {
        c57_h_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 7U,
          4, (sECU_baseline_SLocalData.m_m_LAL_LO_ENG_PR_1_L2 != 0) != 0U);
      }

      c57_j_temp = c57_h_temp;
      if (!c57_j_temp) {
        c57_j_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 7U,
          5, (sECU_baseline_SLocalData.m_m_LAL_LO_ENG_PR_2_L2 != 0) != 0U);
      }

      c57_l_temp = c57_j_temp;
      if (!c57_l_temp) {
        c57_l_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 7U,
          6, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 285, 12, 284U, (int32_T)AL_CONROD_TEMP_1_H1,
           0, 699)] != 0U);
      }

      c57_n_temp = c57_l_temp;
      if (!c57_n_temp) {
        c57_n_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 7U,
          7, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 339, 12, 284U, (int32_T)AL_CONROD_TEMP_2_H1,
           0, 699)] != 0U);
      }

      c57_p_temp = c57_n_temp;
      if (!c57_p_temp) {
        c57_p_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 7U,
          8, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 375, 12, 284U, (int32_T)AL_CONROD_TEMP_3_H1,
           0, 699)] != 0U);
      }

      c57_r_temp = c57_p_temp;
      if (!c57_r_temp) {
        c57_r_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 7U,
          9, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 429, 12, 284U, (int32_T)AL_CONROD_TEMP_4_H1,
           0, 699)] != 0U);
      }

      c57_t_temp = c57_r_temp;
      if (!c57_t_temp) {
        c57_t_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 7U,
          10, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 465, 12, 284U, (int32_T)AL_CONROD_TEMP_5_H1,
           0, 699)] != 0U);
      }

      c57_v_temp = c57_t_temp;
      if (!c57_v_temp) {
        c57_v_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 7U,
          11, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 519, 12, 284U, (int32_T)AL_CONROD_TEMP_6_H1,
           0, 699)] != 0U);
      }

      c57_x_temp = c57_v_temp;
      if (!c57_x_temp) {
        c57_x_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U, 7U,
          12, sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 555, 12, 284U, (int32_T)AL_CONROD_TEMP_7_H1,
           0, 699)] != 0U);
      }

      c57_ab_temp = c57_x_temp;
      if (!c57_ab_temp) {
        c57_ab_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U,
          7U, 13,
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 609, 12, 284U, (int32_T)AL_CONROD_TEMP_8_H1,
           0, 699)] != 0U);
      }

      c57_cb_temp = c57_ab_temp;
      if (!c57_cb_temp) {
        c57_cb_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U,
          7U, 14,
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 645, 12, 284U, (int32_T)AL_CONROD_TEMP_9_H1,
           0, 699)] != 0U);
      }

      c57_eb_temp = c57_cb_temp;
      if (!c57_eb_temp) {
        c57_eb_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U,
          7U, 15,
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 699, 12, 284U, (int32_T)AL_CONROD_TEMP_10_H1,
           0, 699)] != 0U);
      }

      c57_gb_temp = c57_eb_temp;
      if (!c57_gb_temp) {
        c57_gb_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U,
          7U, 16,
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 736, 12, 284U, (int32_T)AL_BEARING_TEMP_1_H1,
           0, 699)] != 0U);
      }

      c57_ib_temp = c57_gb_temp;
      if (!c57_ib_temp) {
        c57_ib_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U,
          7U, 17,
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 791, 12, 284U, (int32_T)AL_BEARING_TEMP_2_H1,
           0, 699)] != 0U);
      }

      c57_kb_temp = c57_ib_temp;
      if (!c57_kb_temp) {
        c57_kb_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U,
          7U, 18,
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 828, 12, 284U, (int32_T)AL_BEARING_TEMP_3_H1,
           0, 699)] != 0U);
      }

      c57_mb_temp = c57_kb_temp;
      if (!c57_mb_temp) {
        c57_mb_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U,
          7U, 19,
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 883, 12, 284U, (int32_T)AL_BEARING_TEMP_4_H1,
           0, 699)] != 0U);
      }

      c57_ob_temp = c57_mb_temp;
      if (!c57_ob_temp) {
        c57_ob_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U,
          7U, 20,
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 920, 12, 284U, (int32_T)AL_BEARING_TEMP_5_H1,
           0, 699)] != 0U);
      }

      c57_qb_temp = c57_ob_temp;
      if (!c57_qb_temp) {
        c57_qb_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U,
          7U, 21,
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 975, 12, 284U, (int32_T)AL_BEARING_TEMP_6_H1,
           0, 699)] != 0U);
      }

      c57_sb_temp = c57_qb_temp;
      if (!c57_sb_temp) {
        c57_sb_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U,
          7U, 22,
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 1012, 12, 284U, (int32_T)AL_BEARING_TEMP_7_H1,
           0, 699)] != 0U);
      }

      c57_ub_temp = c57_sb_temp;
      if (!c57_ub_temp) {
        c57_ub_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U,
          7U, 23,
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 1067, 12, 284U, (int32_T)AL_BEARING_TEMP_8_H1,
           0, 699)] != 0U);
      }

      c57_wb_temp = c57_ub_temp;
      if (!c57_wb_temp) {
        c57_wb_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U,
          7U, 24,
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 1104, 12, 284U, (int32_T)AL_BEARING_TEMP_9_H1,
           0, 699)] != 0U);
      }

      c57_yb_temp = c57_wb_temp;
      if (!c57_yb_temp) {
        c57_yb_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U,
          7U, 25,
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 1159, 12, 284U, (int32_T)
           AL_BEARING_TEMP_10_H1, 0, 699)] != 0U);
      }

      c57_bc_temp = c57_yb_temp;
      if (!c57_bc_temp) {
        c57_bc_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U,
          7U, 26,
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 1197, 12, 284U, (int32_T)
           AL_CYL_LINER_TEMP_1_H1, 0, 699)] != 0U);
      }

      c57_dc_temp = c57_bc_temp;
      if (!c57_dc_temp) {
        c57_dc_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U,
          7U, 27,
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 1254, 12, 284U, (int32_T)
           AL_CYL_LINER_TEMP_2_H1, 0, 699)] != 0U);
      }

      c57_fc_temp = c57_dc_temp;
      if (!c57_fc_temp) {
        c57_fc_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U,
          7U, 28,
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 1293, 12, 284U, (int32_T)
           AL_CYL_LINER_TEMP_3_H1, 0, 699)] != 0U);
      }

      c57_hc_temp = c57_fc_temp;
      if (!c57_hc_temp) {
        c57_hc_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U,
          7U, 29,
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 1350, 12, 284U, (int32_T)
           AL_CYL_LINER_TEMP_4_H1, 0, 699)] != 0U);
      }

      c57_jc_temp = c57_hc_temp;
      if (!c57_jc_temp) {
        c57_jc_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U,
          7U, 30,
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 1389, 12, 284U, (int32_T)
           AL_CYL_LINER_TEMP_5_H1, 0, 699)] != 0U);
      }

      c57_lc_temp = c57_jc_temp;
      if (!c57_lc_temp) {
        c57_lc_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U,
          7U, 31,
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 1446, 12, 284U, (int32_T)
           AL_CYL_LINER_TEMP_6_H1, 0, 699)] != 0U);
      }

      c57_nc_temp = c57_lc_temp;
      if (!c57_nc_temp) {
        c57_nc_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U,
          7U, 32,
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 1485, 12, 284U, (int32_T)
           AL_CYL_LINER_TEMP_7_H1, 0, 699)] != 0U);
      }

      c57_pc_temp = c57_nc_temp;
      if (!c57_pc_temp) {
        c57_pc_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U,
          7U, 33,
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 1542, 12, 284U, (int32_T)
           AL_CYL_LINER_TEMP_8_H1, 0, 699)] != 0U);
      }

      c57_rc_temp = c57_pc_temp;
      if (!c57_rc_temp) {
        c57_rc_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U,
          7U, 34,
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 1581, 12, 284U, (int32_T)
           AL_CYL_LINER_TEMP_9_H1, 0, 699)] != 0U);
      }

      c57_tc_temp = c57_rc_temp;
      if (!c57_tc_temp) {
        c57_tc_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U,
          7U, 35,
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 1638, 12, 284U, (int32_T)
           AL_CYL_LINER_TEMP_10_H1, 0, 699)] != 0U);
      }

      c57_vc_temp = c57_tc_temp;
      if (!c57_vc_temp) {
        c57_vc_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U,
          7U, 36,
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 1678, 12, 328U, (int32_T)
           LR_OIL_MIST_DETECTOR_ALARM, 0, 199)] != 0U);
      }

      c57_xc_temp = c57_vc_temp;
      if (!c57_xc_temp) {
        c57_xc_temp = covrtCondUpdateFcn(chartInstance->c57_covrtInstance, 5U,
          7U, 37,
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 398U, 1724, 12, 284U, (int32_T)
           AL_OIL_MIST_DETECTOR_ALARM, 0, 699)] != 0U);
      }

      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        398U, 1, 3, 143U, (int32_T)DO_SD_PRE_WARNING_TO_PMS, 0, 89)] =
        covrtAssignmentUpdateFcn(chartInstance->c57_covrtInstance, 5, 7, 0,
        c57_xc_temp);
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        398U, 1767, 3, 143U, (int32_T)DO_SD_PRE_REMOTE_2_PMS, 0, 89)] =
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        398U, 1797, 3, 143U, (int32_T)DO_SD_PRE_WARNING_TO_PMS, 0, 89)];
      c57_guard1 = true;
    }
  }

  if (c57_guard1) {
    chartInstance->c57_is_CHECK_DO = c57_IN_NO_ACTIVE_CHILD;
    chartInstance->c57_is_CHECK_DO = c57_IN_RUN;
  }
}

const mxArray *sf_c57_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c57_nameCaptureInfo = NULL;
  c57_nameCaptureInfo = NULL;
  sf_mex_assign(&c57_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c57_nameCaptureInfo;
}

static uint8_T c57_emlrt_marshallIn(SFc57_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c57_b_is_active_c57_ECU_baseline_S, const
  char_T *c57_identifier)
{
  emlrtMsgIdentifier c57_thisId;
  uint8_T c57_y;
  c57_thisId.fIdentifier = (const char_T *)c57_identifier;
  c57_thisId.fParent = NULL;
  c57_thisId.bParentIsCell = false;
  c57_y = c57_b_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c57_b_is_active_c57_ECU_baseline_S), &c57_thisId);
  sf_mex_destroy(&c57_b_is_active_c57_ECU_baseline_S);
  return c57_y;
}

static uint8_T c57_b_emlrt_marshallIn(SFc57_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c57_u, const emlrtMsgIdentifier *c57_parentId)
{
  uint8_T c57_b_u;
  uint8_T c57_y;
  (void)chartInstance;
  sf_mex_import(c57_parentId, sf_mex_dup(c57_u), &c57_b_u, 1, 3, 0U, 0, 0U, 0);
  c57_y = c57_b_u;
  sf_mex_destroy(&c57_u);
  return c57_y;
}

static uint32_T c57_c_emlrt_marshallIn(SFc57_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c57_b_is_CHECK_DO, const char_T *c57_identifier)
{
  emlrtMsgIdentifier c57_thisId;
  uint32_T c57_y;
  c57_thisId.fIdentifier = (const char_T *)c57_identifier;
  c57_thisId.fParent = NULL;
  c57_thisId.bParentIsCell = false;
  c57_y = c57_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c57_b_is_CHECK_DO),
    &c57_thisId);
  sf_mex_destroy(&c57_b_is_CHECK_DO);
  return c57_y;
}

static uint32_T c57_d_emlrt_marshallIn(SFc57_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c57_u, const emlrtMsgIdentifier *c57_parentId)
{
  uint32_T c57_b_u;
  uint32_T c57_y;
  (void)chartInstance;
  sf_mex_import(c57_parentId, sf_mex_dup(c57_u), &c57_b_u, 1, 7, 0U, 0, 0U, 0);
  c57_y = c57_b_u;
  sf_mex_destroy(&c57_u);
  return c57_y;
}

static const mxArray *c57_e_emlrt_marshallIn(SFc57_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c57_b_setSimStateSideEffectsInfo, const char_T
  *c57_identifier)
{
  emlrtMsgIdentifier c57_thisId;
  const mxArray *c57_y = NULL;
  c57_y = NULL;
  c57_thisId.fIdentifier = (const char_T *)c57_identifier;
  c57_thisId.fParent = NULL;
  c57_thisId.bParentIsCell = false;
  sf_mex_assign(&c57_y, c57_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c57_b_setSimStateSideEffectsInfo), &c57_thisId), true);
  sf_mex_destroy(&c57_b_setSimStateSideEffectsInfo);
  return c57_y;
}

static const mxArray *c57_f_emlrt_marshallIn(SFc57_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c57_u, const emlrtMsgIdentifier *c57_parentId)
{
  const mxArray *c57_y = NULL;
  (void)chartInstance;
  (void)c57_parentId;
  c57_y = NULL;
  sf_mex_assign(&c57_y, sf_mex_duplicatearraysafe(&c57_u), true);
  sf_mex_destroy(&c57_u);
  return c57_y;
}

static void c57_slStringInitializeDynamicBuffers
  (SFc57_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c57_init_sf_message_store_memory(SFc57_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c57_sf_marshallOut_matrix600_boolean_T(void
  *chartInstanceVoid, void *c57_inData)
{
  SFc57_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c57_mxArrayOutData;
  const mxArray *c57_y = NULL;
  int32_T c57_i;
  boolean_T c57_u[600];
  chartInstance = (SFc57_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c57_mxArrayOutData = NULL;
  c57_mxArrayOutData = NULL;
  for (c57_i = 0; c57_i < 600; c57_i++) {
    c57_u[c57_i] = (*(boolean_T (*)[600])c57_inData)[c57_i];
  }

  c57_y = NULL;
  sf_mex_assign(&c57_y, sf_mex_create("y", c57_u, 11, 0U, 1U, 0U, 1, 600), false);
  sf_mex_assign(&c57_mxArrayOutData, c57_y, false);
  return c57_mxArrayOutData;
}

static void c57_g_emlrt_marshallIn(SFc57_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c57_u, const emlrtMsgIdentifier *c57_parentId,
  boolean_T c57_y[600])
{
  int32_T c57_i;
  boolean_T c57_bv[600];
  (void)chartInstance;
  sf_mex_import(c57_parentId, sf_mex_dup(c57_u), c57_bv, 1, 11, 0U, 1, 0U, 1,
                600);
  for (c57_i = 0; c57_i < 600; c57_i++) {
    c57_y[c57_i] = c57_bv[c57_i];
  }

  sf_mex_destroy(&c57_u);
}

static void c57_sf_marshallIn_matrix600_boolean_T(void *chartInstanceVoid, const
  mxArray *c57_mxArrayInData, const char_T *c57_varName, void *c57_outData)
{
  SFc57_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c57_thisId;
  const mxArray *c57_b_CSF_EN;
  int32_T c57_i;
  const char_T *c57_identifier;
  boolean_T c57_y[600];
  chartInstance = (SFc57_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c57_b_CSF_EN = sf_mex_dup(c57_mxArrayInData);
  c57_identifier = c57_varName;
  c57_thisId.fIdentifier = (const char_T *)c57_identifier;
  c57_thisId.fParent = NULL;
  c57_thisId.bParentIsCell = false;
  c57_g_emlrt_marshallIn(chartInstance, sf_mex_dup(c57_b_CSF_EN), &c57_thisId,
    c57_y);
  sf_mex_destroy(&c57_b_CSF_EN);
  for (c57_i = 0; c57_i < 600; c57_i++) {
    (*(boolean_T (*)[600])c57_outData)[c57_i] = c57_y[c57_i];
  }

  sf_mex_destroy(&c57_mxArrayInData);
}

static void c57_chart_data_browse_helper(SFc57_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c57_ssIdNumber, const mxArray **c57_mxData, uint8_T
  *c57_isValueTooBig)
{
  (void)chartInstance;
  (void)c57_ssIdNumber;
  (void)c57_isValueTooBig;
  *c57_mxData = NULL;
}

static void init_dsm_address_info(SFc57_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc57_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c57_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 0))[0U];
  chartInstance->c57_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c57_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  get_CSF_EN_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c57_CSF_EN);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c57_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(822487062U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(3171831679U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(499186463U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2398635389U);
}

mxArray *sf_c57_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c57_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("DO_ENGINE_STOPPED_PMS");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c57_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c57_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiDuYGVgYAPSHEDMxAABrFA+IwNEjhEuzgIXVwDiksqCVJB4cVGyZwqQzkvMBfM"
    "TSys889LyweZbMCDMZ8NiPiOS+ZxQcQhQcKBMP8R/AUj6WbDol0HSLwDlZxbHJyaXZJalxiebms"
    "e7OofGJyUWp+Zk5qXGB8PMhdED6D8HYvwnjeY/aRT/uUaExHv6hbgGuTk6u8a7B4UyDBr/ORSB9"
    "XsQ8J8Qmv+EUPzn7OHq7B3v4s8wePy1oASsP4KAv1TR/KWK1V/xrn7unn6u8cEh/gEBri7xAb7B"
    "VPOnElXiz4GAP7nR/MkN8SdKxA0K/0DjjVB+k0Pzjxyqf7BGGMx/AN2VTrs="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c57_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "seNMbIkwbV72WvGFNzdsxwH";
}

static void sf_opaque_initialize_c57_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c57_ECU_baseline_S((SFc57_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c57_ECU_baseline_S((SFc57_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c57_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c57_ECU_baseline_S((SFc57_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c57_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c57_ECU_baseline_S((SFc57_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c57_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c57_ECU_baseline_S((SFc57_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c57_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c57_ECU_baseline_S((SFc57_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c57_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c57_ECU_baseline_S((SFc57_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c57_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc57_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c57_ECU_baseline_S
      ((SFc57_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c57_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c57_ECU_baseline_S((SFc57_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c57_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c57_ECU_baseline_S((SFc57_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc57_ECU_baseline_S((SFc57_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c57_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c57_ECU_baseline_S((SFc57_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc57_ECU_baseline_S((SFc57_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c57_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [35] = {
    "eNrtWl+IG8cZH519R1I3RxJKYohJRfARHySpnba4Nq65O2llK9Xpjts95ygBMdr9JE1uNavMzEp",
    "3pq8B96HQFgqlT34ofTJ9SBxw21DsI6lqaNoQsKGQx7wW8pCHPPab3ZVOt5alXd0ZX2h1jFbz55",
    "vv+33zfd98M3skU1wm+JnF8ss5Qmbw+QSWKRJ+pqN6ZqCE7UfJhaj+s2OE2J4DdeCmX6uxLZLuw",
    "/3mKhW0KUn6D6dNWAPpub5iHi/ympeclvEaCOA2TtDyhErFV7Km7zK+WfC5rTnLNxvMbpgNz3ed",
    "JZyQOivc3X4Y35avVpFjngmwVQHAUQ3h+fVGwaX10VoQqpNrgL0p/WZqXUlQpt/SUOWy7yrWcsH",
    "YArvIpaKoBTkGr6mogpzaSqdkjVeaPWqv2XIZ5cl13aDShBZah4L1loPfK75C7SWitRtUqCVo0D",
    "bIEtsMuHscEnFnEkdXGafKE4y6RtPN6dkS4l11EeMyuoSbdo0Q75IAutnyGFcpHcIsoJ4NTqsu5",
    "KHq11PyNeEdX3vDFQYdEOnWt5bz2iBoHVZ4OpmDNTK2AqPs+1JCWsWacIWKRRttV4KTLm6g00mT",
    "ojmChdOkooVAxUVpCdZG20gb64ra/SeKdX4ztH45EW3A12hDarvq8y3YPEddV6ajtbxWCdrgBvz",
    "zVNEJaEP+KYilZI7loXXoaJMyYvmcoSdEtDmPOyy5VbZjVMHGVsZNKgE5a2o3AAfV3Be9P9E4P/",
    "Kl8po5DDn5Uikhvwdpi1yBqFEbEu8xgjIJKHBgVyn5OkxqR0Jq1JIKUCaeIfTBiUiJrPk83/HEJ",
    "uo47Wa2qyvtCemowaljYFYQBDkDrfsKdf2EMjdlHf0HzWNdYpRNxxdptf9MRGxTuwGO3jmZC8sY",
    "Z3GCpEss9Za/iGjbTG3nQdqCtZJ6ko8BHTddrSVruwXrfJN7HV4QXtOMMq8RdgWAUYMKznh9Cbd",
    "wsV1A4ZNJLeAdK4juaZMcrWeqXFrVtnEJOO6GGqvOGqiNXmVwTJFRoP3QmuwqJjFcMqlwo94Ot/",
    "pw39P5+2Wym78fHZK/PzuQvz8d1e0fnq0YufVKlUpArULFJP35Tg/M9+0E54EkdOQBul1+veepA",
    "frMEL5k4Bnn9+TUaDmn8FcmolsYoHsqxudojG4m0tl3bvzmqz90ZrPXVaUx/+t/PTcJ/57cP5pJ",
    "d96ajeonenlTP0q3HwhkSezh+Zg9PB+cEcrL1eJmp3rl7Otvti8VylcdudW5HMx3bXq0vDMxeXv",
    "tWZ2roRMHMUHYRSc6t+k69cPzRKCPAXlnxujjyQF7Qg4L+6MP9bU6Rl8nYvo6EeS+FaojHFSGe9",
    "KgXT9GfAtJ8L0Qw/fCHnzGhlUpli1jrbCYMyqX1tbJocG3IBYmjX+7+HKXjdxPKvkVcnhwXVcB/",
    "cYYXHMxXHNDcVWM8qVi2aiY1srqqpGvrC6bB4bzpQNZv4UxOI/FcB4Lce5ZuEOBJ1q3cf72YgzP",
    "i3vxDF2w2QPY9ybdr/5P93jpMv+D+A4q7zxIum+KnJPm09/08adHxF0SG//0IcYRf056rnrUcl6",
    "fHj0+Exvfmk537nkuqv8Oi1d9G2xlmkVn7w10dDWxyA0hvOjyuhm2WbA1eG8fta6vlciDrVZ0TN",
    "nbWvLs4EBuquAVQKy1BLyuGg9Zp6fG4Jt5iH+nibNfT43OM2hml+4ZLDs4/hd3ztzJkpfJE5+c/",
    "qN1P0s+38mSU/+49VmWfLHz83unyEd33+3OY7/qZkn+r2/dP3PHun/85s2Ps+Ra90L39l/eupUl",
    "73bn8Ft1f/+hprtAKJ70GkQQIDXyY/ISaWKLIi5+V8l5IrG1hb2MtIN2QDt7OWhdwXYgHJ9V8jb",
    "+srF3iWwTkxSJg2NewTKHv7ZxDMVZGY6Yw9LAmsCxEv8Y9s8hF/13BsfPI/+L+LSwp4lzCvx9gX",
    "wPKS6STxHFRlfdy5Jbn934U+tG9maWlD7o4T8MOHblHzU+bIVgfA+b6qL33phHBOHKHr95+26Wv",
    "PFxHtfx+I5evQ92/v7eF++9RrQOPnp/45+6dwF7//3+r7p61PyHt+9u3Dt5S/15vC6yD9EGBLJV",
    "cRyQCpatQBuVYEQFx3IsKtBIlpwlr2M5g9YfYtYWp61TyxLa3ca9/+x8vnPybz2Mr5Fv4d9APBm",
    "TZ5+LxXtdD15H1lyvc952xHlLsHodBDjBS76iLHtKvxn1FTiLqsiZYtRlV+nAPXz8fDCM73SMr6",
    "7rGz7xmPKAT4+ki7vfjeoX++9Tcg3mOkNudKPuEtDasN6If/bI6H3i6Ih9PEkcPZkJ6b4k6XA+O",
    "3A/YGuERWfL8vT7hGXaGpDnt2P2xal9yp9JkL/oMUf22NURsrZenojfG5G+rmUejb5OZx7temf2",
    "ce8dna3LK1bvfD25HFND7pOHyTEbk2N2V46+DIcxD/06pT/17pUNHTeifzj56fcXOXW3JQtfw/S",
    "aV4X+v4F+lwAqh78fehznV5JwXYfdS3UYd7yOfPXcD87t6zz8X1NyZfU=",
    ""
  };

  static char newstr [2533] = "";
  newstr[0] = '\0';
  for (i = 0; i < 35; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c57_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c57_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(4103449620U));
  ssSetChecksum1(S,(537819046U));
  ssSetChecksum2(S,(1751086240U));
  ssSetChecksum3(S,(382702121U));
}

static void mdlRTW_c57_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c57_ECU_baseline_S(SimStruct *S)
{
  SFc57_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc57_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc57_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc57_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c57_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c57_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c57_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c57_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c57_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c57_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c57_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c57_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c57_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c57_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c57_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c57_ECU_baseline_S;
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
    chartInstance->c57_JITStateAnimation,
    chartInstance->c57_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c57_ECU_baseline_S(chartInstance);
}

void c57_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c57_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c57_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c57_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c57_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

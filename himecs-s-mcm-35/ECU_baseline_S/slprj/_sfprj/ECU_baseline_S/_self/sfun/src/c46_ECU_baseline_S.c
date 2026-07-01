/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c46_ECU_baseline_S.h"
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
#define c46_IN_CHECK_SW                (1U)
#define c46_IN_LAMP_ON                 (2U)
#define CALL_EVENT                     (-1)
#define c46_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c46_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c46_ECU_baseline_S(SFc46_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c46_ECU_baseline_S
  (SFc46_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c46_ECU_baseline_S(SFc46_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c46_ECU_baseline_S(SFc46_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c46_ECU_baseline_S
  (SFc46_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c46_ECU_baseline_S
  (SFc46_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c46_ECU_baseline_S(SFc46_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c46_ECU_baseline_S(SFc46_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c46_set_sim_state_side_effects_c46_ECU_baseline_S
  (SFc46_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c46_ECU_baseline_S(SFc46_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c46_ECU_baseline_S(SFc46_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c46_update_jit_animation_c46_ECU_baseline_S
  (SFc46_ECU_baseline_SInstanceStruct *chartInstance);
static void c46_do_animation_call_c46_ECU_baseline_S
  (SFc46_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c46_ECU_baseline_S
  (SFc46_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c46_ECU_baseline_S(SFc46_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c46_st);
static void c46_initialize_debuginfo_c46_ECU_baseline_S
  (SFc46_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc46_ECU_baseline_S(SFc46_ECU_baseline_SInstanceStruct *
  chartInstance);
static uint8_T c46_emlrt_marshallIn(SFc46_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c46_b_is_active_c46_ECU_baseline_S, const
  char_T *c46_identifier);
static uint8_T c46_b_emlrt_marshallIn(SFc46_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c46_u, const emlrtMsgIdentifier *c46_parentId);
static uint32_T c46_c_emlrt_marshallIn(SFc46_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c46_b_is_LAMP_TEST, const char_T
  *c46_identifier);
static uint32_T c46_d_emlrt_marshallIn(SFc46_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c46_u, const emlrtMsgIdentifier *c46_parentId);
static const mxArray *c46_e_emlrt_marshallIn(SFc46_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c46_b_setSimStateSideEffectsInfo, const char_T
  *c46_identifier);
static const mxArray *c46_f_emlrt_marshallIn(SFc46_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c46_u, const emlrtMsgIdentifier *c46_parentId);
static void c46_slStringInitializeDynamicBuffers
  (SFc46_ECU_baseline_SInstanceStruct *chartInstance);
static void c46_init_sf_message_store_memory(SFc46_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c46_sf_marshallOut_uint32_T(void *chartInstanceVoid, void *
  c46_inData);
static void c46_sf_marshallIn_uint32_T(void *chartInstanceVoid, const mxArray
  *c46_mxArrayInData, const char_T *c46_varName, void *c46_outData);
static void c46_chart_data_browse_helper(SFc46_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c46_ssIdNumber, const mxArray **c46_mxData, uint8_T
  *c46_isValueTooBig);
static void init_dsm_address_info(SFc46_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc46_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c46_ECU_baseline_S(SFc46_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c46_doSetSimStateSideEffects = 0U;
  chartInstance->c46_setSimStateSideEffectsInfo = NULL;
  chartInstance->c46_is_active_LAMP_TEST_GRU = 0U;
  chartInstance->c46_is_active_LAMP_TEST = 0U;
  chartInstance->c46_is_LAMP_TEST = c46_IN_NO_ACTIVE_CHILD;
  chartInstance->c46_is_active_c46_ECU_baseline_S = 0U;
  c46_initialize_debuginfo_c46_ECU_baseline_S(chartInstance);
}

static void initialize_params_c46_ECU_baseline_S
  (SFc46_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c46_ECU_baseline_S(SFc46_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c46_ECU_baseline_S(SFc46_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c46_ECU_baseline_S
  (SFc46_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c46_c_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c46_d_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c46_e_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c46_b_postfixPredicateTree[1] = { 0 };

  static const int32_T c46_b_relationalopEps[1] = { 0 };

  static const int32_T c46_b_relationalopType[1] = { 0 };

  static const int32_T c46_b_relopTxtEndIdx[1] = { 14 };

  static const int32_T c46_b_relopTxtStartIdx[1] = { 1 };

  static const int32_T c46_c_relationalopEps[1] = { 0 };

  static const int32_T c46_c_relationalopType[1] = { 0 };

  static const int32_T c46_c_relopTxtEndIdx[1] = { 48 };

  static const int32_T c46_c_relopTxtStartIdx[1] = { 25 };

  static const int32_T c46_d_relationalopEps[1] = { 0 };

  static const int32_T c46_d_relationalopType[1] = { 0 };

  static const int32_T c46_d_relopTxtEndIdx[1] = { 28 };

  static const int32_T c46_d_relopTxtStartIdx[1] = { 3 };

  static const int32_T c46_postfixPredicateTree[1] = { 0 };

  static const int32_T c46_relationalopEps[1] = { 0 };

  static const int32_T c46_relationalopType[1] = { 0 };

  static const int32_T c46_relopTxtEndIdx[1] = { 27 };

  static const int32_T c46_relopTxtStartIdx[1] = { 2 };

  static const uint32_T c46_c_transitionTxtEndIdx[2] = { 15U, 33U };

  static const uint32_T c46_c_transitionTxtStartIdx[2] = { 2U, 19U };

  static const uint32_T c46_d_transitionTxtEndIdx[2] = { 19U, 48U };

  static const uint32_T c46_d_transitionTxtStartIdx[2] = { 3U, 25U };

  static const uint32_T c46_b_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c46_b_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c46_e_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c46_e_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c46_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c46_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c46_b_decisionTxtEndIdx = 0U;
  static const uint32_T c46_b_decisionTxtStartIdx = 0U;
  static const uint32_T c46_c_decisionTxtEndIdx = 0U;
  static const uint32_T c46_c_decisionTxtStartIdx = 0U;
  static const uint32_T c46_d_decisionTxtEndIdx = 0U;
  static const uint32_T c46_d_decisionTxtStartIdx = 0U;
  static const uint32_T c46_decisionTxtEndIdx = 0U;
  static const uint32_T c46_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c46_chart_data_browse_helper);
  chartInstance->c46_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c46_RuntimeVar,
    &chartInstance->c46_IsDebuggerActive,
    &chartInstance->c46_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c46_mlFcnLineNumber, &chartInstance->c46_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c46_covrtInstance, 4U, 1U, 17U,
    1933U);
  covrtChartInitFcn(chartInstance->c46_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c46_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c46_decisionTxtStartIdx, &c46_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c46_covrtInstance, 1U, 2U, true, false, false,
                    0U, &c46_b_decisionTxtStartIdx, &c46_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c46_covrtInstance, 2U, 0U, false, false,
                    false, 0U, &c46_c_decisionTxtStartIdx,
                    &c46_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c46_covrtInstance, 3U, 0U, false, false,
                    false, 0U, &c46_d_decisionTxtStartIdx,
                    &c46_d_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c46_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c46_covrtInstance, 1U, 1,
                    c46_transitionTxtStartIdx, c46_transitionTxtEndIdx, 1U,
                    c46_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c46_covrtInstance, 1U, 1,
    c46_relopTxtStartIdx, c46_relopTxtEndIdx, c46_relationalopEps,
    c46_relationalopType);
  covrtTransInitFcn(chartInstance->c46_covrtInstance, 11U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c46_covrtInstance, 7U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c46_covrtInstance, 9U, 1,
                    c46_b_transitionTxtStartIdx, c46_b_transitionTxtEndIdx, 1U,
                    c46_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c46_covrtInstance, 9U, 1,
    c46_b_relopTxtStartIdx, c46_b_relopTxtEndIdx, c46_b_relationalopEps,
    c46_b_relationalopType);
  covrtTransInitFcn(chartInstance->c46_covrtInstance, 10U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c46_covrtInstance, 8U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c46_covrtInstance, 6U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c46_covrtInstance, 3U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c46_covrtInstance, 4U, 2,
                    c46_c_transitionTxtStartIdx, c46_c_transitionTxtEndIdx, 3U,
                    c46_c_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c46_covrtInstance, 5U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c46_covrtInstance, 16U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c46_covrtInstance, 14U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c46_covrtInstance, 15U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c46_covrtInstance, 12U, 2,
                    c46_d_transitionTxtStartIdx, c46_d_transitionTxtEndIdx, 3U,
                    c46_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c46_covrtInstance, 12U, 1,
    c46_c_relopTxtStartIdx, c46_c_relopTxtEndIdx, c46_c_relationalopEps,
    c46_c_relationalopType);
  covrtTransInitFcn(chartInstance->c46_covrtInstance, 13U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c46_covrtInstance, 2U, 1,
                    c46_e_transitionTxtStartIdx, c46_e_transitionTxtEndIdx, 2U,
                    c46_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c46_covrtInstance, 2U, 1,
    c46_d_relopTxtStartIdx, c46_d_relopTxtEndIdx, c46_d_relationalopEps,
    c46_d_relationalopType);
}

static void mdl_cleanup_runtime_resources_c46_ECU_baseline_S
  (SFc46_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c46_RuntimeVar);
  sf_mex_destroy(&chartInstance->c46_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c46_covrtInstance);
}

static void enable_c46_ECU_baseline_S(SFc46_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c46_ECU_baseline_S(SFc46_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c46_set_sim_state_side_effects_c46_ECU_baseline_S
  (SFc46_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c46_doSetSimStateSideEffects != 0) {
    chartInstance->c46_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c46_ECU_baseline_S(SFc46_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c46_i;
  int16_T c46_i1;
  boolean_T c46_b_out;
  boolean_T c46_b_temp;
  boolean_T c46_c_out;
  boolean_T c46_d_out;
  boolean_T c46_e_out;
  boolean_T c46_out;
  boolean_T c46_temp;
  c46_set_sim_state_side_effects_c46_ECU_baseline_S(chartInstance);
  chartInstance->c46_JITTransitionAnimation[0] = 0U;
  chartInstance->c46_JITTransitionAnimation[1] = 0U;
  chartInstance->c46_JITTransitionAnimation[2] = 0U;
  chartInstance->c46_JITTransitionAnimation[3] = 0U;
  chartInstance->c46_JITTransitionAnimation[4] = 0U;
  chartInstance->c46_JITTransitionAnimation[5] = 0U;
  chartInstance->c46_JITTransitionAnimation[6] = 0U;
  chartInstance->c46_JITTransitionAnimation[7] = 0U;
  chartInstance->c46_JITTransitionAnimation[8] = 0U;
  chartInstance->c46_JITTransitionAnimation[9] = 0U;
  chartInstance->c46_JITTransitionAnimation[10] = 0U;
  chartInstance->c46_JITTransitionAnimation[11] = 0U;
  chartInstance->c46_JITTransitionAnimation[12] = 0U;
  chartInstance->c46_JITTransitionAnimation[13] = 0U;
  chartInstance->c46_JITTransitionAnimation[14] = 0U;
  chartInstance->c46_JITTransitionAnimation[15] = 0U;
  chartInstance->c46_JITTransitionAnimation[16] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c46_sfEvent = c46_event_Timer;
  if (chartInstance->c46_is_active_c46_ECU_baseline_S == 0U) {
    chartInstance->c46_is_active_c46_ECU_baseline_S = 1U;
    chartInstance->c46_is_active_LAMP_TEST_GRU = 1U;
    chartInstance->c46_is_active_LAMP_TEST = 1U;
    chartInstance->c46_JITTransitionAnimation[0U] = 1U;
    chartInstance->c46_is_LAMP_TEST = c46_IN_CHECK_SW;
    sECU_baseline_SLocalData.m_m_LMEM_LAMP_TEST = false;
  } else {
    switch (chartInstance->c46_is_LAMP_TEST) {
     case c46_IN_CHECK_SW:
      covrtDecUpdateFcn(chartInstance->c46_covrtInstance, 4U, 1, 0,
                        c46_IN_CHECK_SW);
      c46_i = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 58U, 2, 3, 137U, (int32_T)DI_LAMP_TEST_BU, 0, 139)];
      c46_out = covrtTransitionDecUpdateFcn(chartInstance->c46_covrtInstance, 5U,
        1U, 0U, covrtCondUpdateFcn(chartInstance->c46_covrtInstance, 5U, 1U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c46_covrtInstance,
        5U, 1U, 0U, (real_T)c46_i, 1.0, 0, 0U, c46_i == 1) != 0U) != 0U);
      if (c46_out) {
        chartInstance->c46_JITTransitionAnimation[1U] = 1U;
        chartInstance->c46_is_LAMP_TEST = c46_IN_NO_ACTIVE_CHILD;
        chartInstance->c46_is_LAMP_TEST = c46_IN_LAMP_ON;
        sECU_baseline_SLocalData.m_m_LMEM_LAMP_TEST = true;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          57U, 36, 3, 143U, (int32_T)DO_LOCAL_CTRL_LAMP_ACP, 0, 89)] = true;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          57U, 69, 3, 143U, (int32_T)DO_REMOTE_CTRL_LAMP_ACP, 0, 89)] = true;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          57U, 103, 3, 143U, (int32_T)DO_CB_CLOSED_LAMP_ACP, 0, 89)] = true;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          57U, 135, 3, 143U, (int32_T)DO_READY_FOR_START_LAMP_ACP, 0, 89)] =
          true;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          57U, 173, 3, 143U, (int32_T)DO_RUN_LAMP_ACP, 0, 89)] = true;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          57U, 199, 3, 143U, (int32_T)DO_STOP_LAMP_ACP, 0, 89)] = true;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          57U, 226, 3, 143U, (int32_T)DO_GAS_LAMP_ACP, 0, 89)] = true;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          57U, 252, 3, 143U, (int32_T)DO_DIESEL_LAMP_ACP, 0, 89)] = true;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          57U, 281, 3, 143U, (int32_T)DO_BACKUP_LAMP_ACP, 0, 89)] = true;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          57U, 310, 3, 143U, (int32_T)DO_ALARM_LAMP_ACP, 0, 89)] = true;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          57U, 338, 3, 143U, (int32_T)DO_SD_LAMP_ACP, 0, 89)] = true;
      } else {
        sECU_baseline_SLocalData.m_m_LMEM_LAMP_TEST = false;
      }
      break;

     case c46_IN_LAMP_ON:
      covrtDecUpdateFcn(chartInstance->c46_covrtInstance, 4U, 1, 0,
                        c46_IN_LAMP_ON);
      c46_i1 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 59U, 3, 3, 137U, (int32_T)DI_LAMP_TEST_BU, 0, 139)];
      c46_b_out = covrtTransitionDecUpdateFcn(chartInstance->c46_covrtInstance,
        5U, 2U, 0U, (!covrtCondUpdateFcn(chartInstance->c46_covrtInstance, 5U,
        2U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c46_covrtInstance, 5U, 2U, 0U, (real_T)c46_i1, 1.0, 0,
         0U, c46_i1 == 1) != 0U)) != 0U);
      if (c46_b_out) {
        chartInstance->c46_JITTransitionAnimation[2U] = 1U;
        c46_temp = covrtCondUpdateFcn(chartInstance->c46_covrtInstance, 5U, 12U,
          0, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
        if (c46_temp) {
          c46_temp = covrtCondUpdateFcn(chartInstance->c46_covrtInstance, 5U,
            12U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c46_covrtInstance, 5U, 12U, 0U, (real_T)
             sECU_baseline_SLocalData.m_m_bStartBlockOverall, 0.0, 0, 0U,
             !sECU_baseline_SLocalData.m_m_bStartBlockOverall) != 0U);
        }

        c46_c_out = covrtTransitionDecUpdateFcn(chartInstance->c46_covrtInstance,
          5U, 12U, 0U, c46_temp != 0U);
        if (c46_c_out) {
          chartInstance->c46_JITTransitionAnimation[12U] = 1U;
          chartInstance->c46_JITTransitionAnimation[15U] = 1U;
          chartInstance->c46_JITTransitionAnimation[16U] = 1U;
        } else {
          chartInstance->c46_JITTransitionAnimation[13U] = 1U;
          chartInstance->c46_JITTransitionAnimation[14U] = 1U;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 83U, 1, 3, 143U, (int32_T)
             DO_READY_FOR_START_LAMP_ACP, 0, 89)] = false;
        }

        c46_b_temp = covrtCondUpdateFcn(chartInstance->c46_covrtInstance, 5U, 4U,
          0, (sECU_baseline_SLocalData.m_m_EV_MODE != SD) != 0U);
        if (c46_b_temp) {
          c46_b_temp = covrtCondUpdateFcn(chartInstance->c46_covrtInstance, 5U,
            4U, 1, (sECU_baseline_SLocalData.m_m_EV_MODE != ESD) != 0U);
        }

        c46_d_out = covrtTransitionDecUpdateFcn(chartInstance->c46_covrtInstance,
          5U, 4U, 0U, c46_b_temp != 0U);
        if (c46_d_out) {
          chartInstance->c46_JITTransitionAnimation[4U] = 1U;
          chartInstance->c46_JITTransitionAnimation[3U] = 1U;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 61U, 1, 3, 143U, (int32_T)DO_SD_LAMP_ACP, 0, 89)]
            = false;
          chartInstance->c46_JITTransitionAnimation[8U] = 1U;
        } else {
          chartInstance->c46_JITTransitionAnimation[5U] = 1U;
          chartInstance->c46_JITTransitionAnimation[6U] = 1U;
        }

        c46_e_out = covrtTransitionDecUpdateFcn(chartInstance->c46_covrtInstance,
          5U, 9U, 0U, covrtCondUpdateFcn(chartInstance->c46_covrtInstance, 5U,
          9U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c46_covrtInstance, 5U, 9U, 0U, (real_T)
           *chartInstance->c46_CAL_CODE, 0.0, 0, 0U,
           *chartInstance->c46_CAL_CODE == 0U) != 0U) != 0U);
        if (c46_e_out) {
          chartInstance->c46_JITTransitionAnimation[9U] = 1U;
          chartInstance->c46_JITTransitionAnimation[7U] = 1U;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 69U, 1, 3, 143U, (int32_T)DO_ALARM_LAMP_ACP, 0,
             89)] = false;
        } else {
          chartInstance->c46_JITTransitionAnimation[10U] = 1U;
          chartInstance->c46_JITTransitionAnimation[11U] = 1U;
        }

        chartInstance->c46_is_LAMP_TEST = c46_IN_NO_ACTIVE_CHILD;
        chartInstance->c46_is_LAMP_TEST = c46_IN_CHECK_SW;
        sECU_baseline_SLocalData.m_m_LMEM_LAMP_TEST = false;
      } else {
        sECU_baseline_SLocalData.m_m_LMEM_LAMP_TEST = true;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          57U, 36, 3, 143U, (int32_T)DO_LOCAL_CTRL_LAMP_ACP, 0, 89)] = true;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          57U, 69, 3, 143U, (int32_T)DO_REMOTE_CTRL_LAMP_ACP, 0, 89)] = true;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          57U, 103, 3, 143U, (int32_T)DO_CB_CLOSED_LAMP_ACP, 0, 89)] = true;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          57U, 135, 3, 143U, (int32_T)DO_READY_FOR_START_LAMP_ACP, 0, 89)] =
          true;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          57U, 173, 3, 143U, (int32_T)DO_RUN_LAMP_ACP, 0, 89)] = true;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          57U, 199, 3, 143U, (int32_T)DO_STOP_LAMP_ACP, 0, 89)] = true;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          57U, 226, 3, 143U, (int32_T)DO_GAS_LAMP_ACP, 0, 89)] = true;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          57U, 252, 3, 143U, (int32_T)DO_DIESEL_LAMP_ACP, 0, 89)] = true;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          57U, 281, 3, 143U, (int32_T)DO_BACKUP_LAMP_ACP, 0, 89)] = true;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          57U, 310, 3, 143U, (int32_T)DO_ALARM_LAMP_ACP, 0, 89)] = true;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          57U, 338, 3, 143U, (int32_T)DO_SD_LAMP_ACP, 0, 89)] = true;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c46_covrtInstance, 4U, 1, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c46_is_LAMP_TEST = c46_IN_NO_ACTIVE_CHILD;
      break;
    }
  }

  c46_update_jit_animation_c46_ECU_baseline_S(chartInstance);
  c46_do_animation_call_c46_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c46_ECU_baseline_S(SFc46_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c46_update_jit_animation_c46_ECU_baseline_S
  (SFc46_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c46_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c46_is_active_LAMP_TEST_GRU == 1U);
  chartInstance->c46_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c46_is_active_LAMP_TEST == 1U);
  chartInstance->c46_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c46_is_LAMP_TEST == c46_IN_CHECK_SW);
  chartInstance->c46_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c46_is_LAMP_TEST == c46_IN_LAMP_ON);
}

static void c46_do_animation_call_c46_ECU_baseline_S
  (SFc46_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c46_ECU_baseline_S
  (SFc46_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c46_b_y = NULL;
  const mxArray *c46_c_y = NULL;
  const mxArray *c46_d_y = NULL;
  const mxArray *c46_e_y = NULL;
  const mxArray *c46_st;
  const mxArray *c46_y = NULL;
  c46_st = NULL;
  c46_st = NULL;
  c46_y = NULL;
  sf_mex_assign(&c46_y, sf_mex_createcellmatrix(4, 1), false);
  c46_b_y = NULL;
  sf_mex_assign(&c46_b_y, sf_mex_create("y",
    &chartInstance->c46_is_active_c46_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c46_y, 0, c46_b_y);
  c46_c_y = NULL;
  sf_mex_assign(&c46_c_y, sf_mex_create("y",
    &chartInstance->c46_is_active_LAMP_TEST_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c46_y, 1, c46_c_y);
  c46_d_y = NULL;
  sf_mex_assign(&c46_d_y, sf_mex_create("y",
    &chartInstance->c46_is_active_LAMP_TEST, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c46_y, 2, c46_d_y);
  c46_e_y = NULL;
  sf_mex_assign(&c46_e_y, sf_mex_create("y", &chartInstance->c46_is_LAMP_TEST, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c46_y, 3, c46_e_y);
  sf_mex_assign(&c46_st, c46_y, false);
  return c46_st;
}

static void set_sim_state_c46_ECU_baseline_S(SFc46_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c46_st)
{
  const mxArray *c46_u;
  c46_u = sf_mex_dup(c46_st);
  chartInstance->c46_is_active_c46_ECU_baseline_S = c46_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c46_u, 0)),
     "is_active_c46_ECU_baseline_S");
  chartInstance->c46_is_active_LAMP_TEST_GRU = c46_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c46_u, 1)),
     "is_active_LAMP_TEST_GRU");
  chartInstance->c46_is_active_LAMP_TEST = c46_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c46_u, 2)), "is_active_LAMP_TEST");
  chartInstance->c46_is_LAMP_TEST = c46_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c46_u, 3)), "is_LAMP_TEST");
  sf_mex_assign(&chartInstance->c46_setSimStateSideEffectsInfo,
                c46_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c46_u, 4)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c46_u);
  chartInstance->c46_doSetSimStateSideEffects = 1U;
  c46_update_jit_animation_c46_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c46_st);
}

static void c46_initialize_debuginfo_c46_ECU_baseline_S
  (SFc46_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c46_sv[1] = { "CAL_CODE" };

  uint32_T c46_uv[1];
  uint32_T c46_uv1[1];
  void *c46_rv[1];
  void *c46_rv1[1];
  void *c46_rv2[1];
  c46_rv[0] = (void *)&c46_sf_marshallIn_uint32_T;
  c46_rv1[0] = (void *)&c46_sf_marshallOut_uint32_T;
  c46_rv2[0] = (void *)chartInstance->c46_CAL_CODE;
  c46_uv[0] = 0U;
  c46_uv1[0] = 0U;
  sfListenerPushScopeForChartJitOff(chartInstance->c46_RuntimeVar, 0U, 1U,
    c46_sv, c46_uv, &c46_rv2[0U], &c46_rv1[0U], &c46_rv[0U], c46_uv1);
}

static void initSimStructsc46_ECU_baseline_S(SFc46_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c46_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c46_nameCaptureInfo = NULL;
  c46_nameCaptureInfo = NULL;
  sf_mex_assign(&c46_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c46_nameCaptureInfo;
}

static uint8_T c46_emlrt_marshallIn(SFc46_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c46_b_is_active_c46_ECU_baseline_S, const
  char_T *c46_identifier)
{
  emlrtMsgIdentifier c46_thisId;
  uint8_T c46_y;
  c46_thisId.fIdentifier = (const char_T *)c46_identifier;
  c46_thisId.fParent = NULL;
  c46_thisId.bParentIsCell = false;
  c46_y = c46_b_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c46_b_is_active_c46_ECU_baseline_S), &c46_thisId);
  sf_mex_destroy(&c46_b_is_active_c46_ECU_baseline_S);
  return c46_y;
}

static uint8_T c46_b_emlrt_marshallIn(SFc46_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c46_u, const emlrtMsgIdentifier *c46_parentId)
{
  uint8_T c46_b_u;
  uint8_T c46_y;
  (void)chartInstance;
  sf_mex_import(c46_parentId, sf_mex_dup(c46_u), &c46_b_u, 1, 3, 0U, 0, 0U, 0);
  c46_y = c46_b_u;
  sf_mex_destroy(&c46_u);
  return c46_y;
}

static uint32_T c46_c_emlrt_marshallIn(SFc46_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c46_b_is_LAMP_TEST, const char_T
  *c46_identifier)
{
  emlrtMsgIdentifier c46_thisId;
  uint32_T c46_y;
  c46_thisId.fIdentifier = (const char_T *)c46_identifier;
  c46_thisId.fParent = NULL;
  c46_thisId.bParentIsCell = false;
  c46_y = c46_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c46_b_is_LAMP_TEST),
    &c46_thisId);
  sf_mex_destroy(&c46_b_is_LAMP_TEST);
  return c46_y;
}

static uint32_T c46_d_emlrt_marshallIn(SFc46_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c46_u, const emlrtMsgIdentifier *c46_parentId)
{
  uint32_T c46_b_u;
  uint32_T c46_y;
  (void)chartInstance;
  sf_mex_import(c46_parentId, sf_mex_dup(c46_u), &c46_b_u, 1, 7, 0U, 0, 0U, 0);
  c46_y = c46_b_u;
  sf_mex_destroy(&c46_u);
  return c46_y;
}

static const mxArray *c46_e_emlrt_marshallIn(SFc46_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c46_b_setSimStateSideEffectsInfo, const char_T
  *c46_identifier)
{
  emlrtMsgIdentifier c46_thisId;
  const mxArray *c46_y = NULL;
  c46_y = NULL;
  c46_thisId.fIdentifier = (const char_T *)c46_identifier;
  c46_thisId.fParent = NULL;
  c46_thisId.bParentIsCell = false;
  sf_mex_assign(&c46_y, c46_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c46_b_setSimStateSideEffectsInfo), &c46_thisId), true);
  sf_mex_destroy(&c46_b_setSimStateSideEffectsInfo);
  return c46_y;
}

static const mxArray *c46_f_emlrt_marshallIn(SFc46_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c46_u, const emlrtMsgIdentifier *c46_parentId)
{
  const mxArray *c46_y = NULL;
  (void)chartInstance;
  (void)c46_parentId;
  c46_y = NULL;
  sf_mex_assign(&c46_y, sf_mex_duplicatearraysafe(&c46_u), true);
  sf_mex_destroy(&c46_u);
  return c46_y;
}

static void c46_slStringInitializeDynamicBuffers
  (SFc46_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c46_init_sf_message_store_memory(SFc46_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c46_sf_marshallOut_uint32_T(void *chartInstanceVoid, void *
  c46_inData)
{
  SFc46_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c46_mxArrayOutData;
  const mxArray *c46_y = NULL;
  uint32_T c46_u;
  chartInstance = (SFc46_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c46_mxArrayOutData = NULL;
  c46_mxArrayOutData = NULL;
  c46_u = *(uint32_T *)c46_inData;
  c46_y = NULL;
  sf_mex_assign(&c46_y, sf_mex_create("y", &c46_u, 7, 0U, 0U, 0U, 0), false);
  sf_mex_assign(&c46_mxArrayOutData, c46_y, false);
  return c46_mxArrayOutData;
}

static void c46_sf_marshallIn_uint32_T(void *chartInstanceVoid, const mxArray
  *c46_mxArrayInData, const char_T *c46_varName, void *c46_outData)
{
  SFc46_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c46_thisId;
  const mxArray *c46_b_is_LAMP_TEST;
  uint32_T c46_y;
  const char_T *c46_identifier;
  chartInstance = (SFc46_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c46_b_is_LAMP_TEST = sf_mex_dup(c46_mxArrayInData);
  c46_identifier = c46_varName;
  c46_thisId.fIdentifier = (const char_T *)c46_identifier;
  c46_thisId.fParent = NULL;
  c46_thisId.bParentIsCell = false;
  c46_y = c46_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c46_b_is_LAMP_TEST),
    &c46_thisId);
  sf_mex_destroy(&c46_b_is_LAMP_TEST);
  *(uint32_T *)c46_outData = c46_y;
  sf_mex_destroy(&c46_mxArrayInData);
}

static void c46_chart_data_browse_helper(SFc46_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c46_ssIdNumber, const mxArray **c46_mxData, uint8_T
  *c46_isValueTooBig)
{
  (void)chartInstance;
  (void)c46_ssIdNumber;
  (void)c46_isValueTooBig;
  *c46_mxData = NULL;
}

static void init_dsm_address_info(SFc46_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc46_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c46_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 0))[0U];
  chartInstance->c46_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c46_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  get_CAL_CODE_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c46_CAL_CODE);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c46_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(3881933031U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(3082743418U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3456310207U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(30150923U);
}

mxArray *sf_c46_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c46_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_LMEM_LAMP_TEST");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c46_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c46_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiDewczAwAakOYCYiQECWKF8RiBmgdIQcRa4uAIQl1QWpILEi4uSPVOAdF5iLpi"
    "fWFrhmZeWDzbfggFhPhsW8xmRzOeEikOAggNl+iH+C0DSz4JFvwySfgEoP7M4PjG5JLMsNT7ZxC"
    "ze1Tk0PimxODUnMy81PhhmLoweOP8pgfV7EPCfOJr/xFH85+PoGxAf4hocEu8eFDpI/GVAlL+E0"
    "fwljN1fDNSLLyWq+MuBgL940PzFA/EXiodg/gEAtB4w/g=="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c46_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "s7qbnbvLdHDNpPLUMtxKFT";
}

static void sf_opaque_initialize_c46_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c46_ECU_baseline_S((SFc46_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c46_ECU_baseline_S((SFc46_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c46_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c46_ECU_baseline_S((SFc46_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c46_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c46_ECU_baseline_S((SFc46_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c46_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c46_ECU_baseline_S((SFc46_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c46_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c46_ECU_baseline_S((SFc46_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c46_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c46_ECU_baseline_S((SFc46_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c46_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc46_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c46_ECU_baseline_S
      ((SFc46_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c46_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c46_ECU_baseline_S((SFc46_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c46_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c46_ECU_baseline_S((SFc46_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc46_ECU_baseline_S((SFc46_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c46_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c46_ECU_baseline_S((SFc46_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc46_ECU_baseline_S((SFc46_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c46_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [33] = {
    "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",
    ""
  };

  static char newstr [2401] = "";
  newstr[0] = '\0';
  for (i = 0; i < 33; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c46_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c46_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(1654360093U));
  ssSetChecksum1(S,(1500652488U));
  ssSetChecksum2(S,(2074933923U));
  ssSetChecksum3(S,(480517613U));
}

static void mdlRTW_c46_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c46_ECU_baseline_S(SimStruct *S)
{
  SFc46_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc46_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc46_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc46_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c46_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c46_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c46_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c46_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c46_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c46_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c46_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c46_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c46_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c46_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c46_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c46_ECU_baseline_S;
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
    chartInstance->c46_JITStateAnimation,
    chartInstance->c46_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c46_ECU_baseline_S(chartInstance);
}

void c46_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c46_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c46_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c46_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c46_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

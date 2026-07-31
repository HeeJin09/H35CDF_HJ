/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c42_ECU_baseline_S.h"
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
#define c42_IN_CONVER                  (1U)
#define c42_IN_INIT                    (1U)
#define c42_IN_IN_SIM                  (2U)
#define CALL_EVENT                     (-1)
#define c42_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c42_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c42_ECU_baseline_S(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c42_ECU_baseline_S
  (SFc42_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c42_ECU_baseline_S(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c42_ECU_baseline_S(SFc42_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c42_ECU_baseline_S
  (SFc42_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c42_ECU_baseline_S
  (SFc42_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c42_ECU_baseline_S(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c42_ECU_baseline_S(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c42_set_sim_state_side_effects_c42_ECU_baseline_S
  (SFc42_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c42_ECU_baseline_S(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c42_ECU_baseline_S(SFc42_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c42_update_jit_animation_c42_ECU_baseline_S
  (SFc42_ECU_baseline_SInstanceStruct *chartInstance);
static void c42_do_animation_call_c42_ECU_baseline_S
  (SFc42_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c42_ECU_baseline_S
  (SFc42_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c42_ECU_baseline_S(SFc42_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c42_st);
static void initSimStructsc42_ECU_baseline_S(SFc42_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c42_enter_atomic_CONVER(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance);
static boolean_T c42_emlrt_marshallIn(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c42_b_CHARGE_AIR_PR_1_SF, const char_T
  *c42_identifier);
static boolean_T c42_b_emlrt_marshallIn(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c42_u, const emlrtMsgIdentifier *c42_parentId);
static void c42_c_emlrt_marshallIn(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c42_b_TC_10, const char_T *c42_identifier,
  real_T c42_y[2]);
static void c42_d_emlrt_marshallIn(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c42_u, const emlrtMsgIdentifier *c42_parentId,
  real_T c42_y[2]);
static uint8_T c42_e_emlrt_marshallIn(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c42_b_is_active_c42_ECU_baseline_S, const
  char_T *c42_identifier);
static uint8_T c42_f_emlrt_marshallIn(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c42_u, const emlrtMsgIdentifier *c42_parentId);
static uint32_T c42_g_emlrt_marshallIn(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c42_b_is_CONVER_GRU, const char_T
  *c42_identifier);
static uint32_T c42_h_emlrt_marshallIn(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c42_u, const emlrtMsgIdentifier *c42_parentId);
static const mxArray *c42_i_emlrt_marshallIn(SFc42_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c42_b_setSimStateSideEffectsInfo, const char_T
  *c42_identifier);
static const mxArray *c42_j_emlrt_marshallIn(SFc42_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c42_u, const emlrtMsgIdentifier *c42_parentId);
static void c42_slStringInitializeDynamicBuffers
  (SFc42_ECU_baseline_SInstanceStruct *chartInstance);
static void c42_init_sf_message_store_memory(SFc42_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c42_chart_data_browse_helper(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c42_ssIdNumber, const mxArray **c42_mxData, uint8_T
  *c42_isValueTooBig);
static void c42_get_dActualLoadForSim(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c42_set_dActualLoadForSim_legacy(SFc42_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c42_set_dActualLoadForSim(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c42_get_dActualLoadForSim_element(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c42_elementIndex);
static void c42_set_dActualLoadForSim_element(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c42_elementIndex);
static void init_dsm_address_info(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c42_ECU_baseline_S(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c42_i;
  int32_T c42_i1;
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c42_doSetSimStateSideEffects = 0U;
  chartInstance->c42_setSimStateSideEffectsInfo = NULL;
  chartInstance->c42_is_active_CHECK_SIM = 0U;
  chartInstance->c42_is_active_CHECK_SIM_VAR = 0U;
  chartInstance->c42_is_CHECK_SIM_VAR = c42_IN_NO_ACTIVE_CHILD;
  chartInstance->c42_is_active_CONVER_GRU = 0U;
  chartInstance->c42_is_CONVER_GRU = c42_IN_NO_ACTIVE_CHILD;
  chartInstance->c42_temporalCounter_i1 = 0U;
  chartInstance->c42_is_active_c42_ECU_baseline_S = 0U;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    *chartInstance->c42_CHARGE_AIR_PR_1_SF = false;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 2) == 0) {
    *chartInstance->c42_LOAD_SF = false;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 3) == 0) {
    *chartInstance->c42_IMEP_AVR_SF = false;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 4) == 0) {
    for (c42_i = 0; c42_i < 2; c42_i++) {
      (*chartInstance->c42_TC_10)[c42_i] = 0.0;
    }
  }

  covrtSigUpdateFcn(chartInstance->c42_covrtInstance, 680U, (real_T)
                    *chartInstance->c42_CHARGE_AIR_PR_1_SF);
  covrtSigUpdateFcn(chartInstance->c42_covrtInstance, 681U, (real_T)
                    *chartInstance->c42_LOAD_SF);
  covrtSigUpdateFcn(chartInstance->c42_covrtInstance, 682U, (real_T)
                    *chartInstance->c42_IMEP_AVR_SF);
  for (c42_i1 = 0; c42_i1 < 2; c42_i1++) {
    covrtSigUpdateFcn(chartInstance->c42_covrtInstance, 683U,
                      (*chartInstance->c42_TC_10)[c42_i1]);
  }
}

static void initialize_params_c42_ECU_baseline_S
  (SFc42_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c42_ECU_baseline_S(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c42_ECU_baseline_S(SFc42_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c42_ECU_baseline_S
  (SFc42_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c42_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c42_c_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c42_b_postfixPredicateTree[1] = { 0 };

  static const int32_T c42_b_relationalopEps[1] = { 0 };

  static const int32_T c42_b_relationalopType[1] = { 0 };

  static const int32_T c42_b_relopTxtEndIdx[1] = { 18 };

  static const int32_T c42_b_relopTxtStartIdx[1] = { 3 };

  static const int32_T c42_relationalopEps[1] = { 0 };

  static const int32_T c42_relationalopType[1] = { 0 };

  static const int32_T c42_relopTxtEndIdx[1] = { 16 };

  static const int32_T c42_relopTxtStartIdx[1] = { 1 };

  static const uint32_T c42_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c42_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c42_b_transitionTxtEndIdx[1] = { 16U };

  static const uint32_T c42_b_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c42_c_transitionTxtEndIdx[1] = { 18U };

  static const uint32_T c42_c_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c42_b_decisionTxtEndIdx = 0U;
  static const uint32_T c42_b_decisionTxtStartIdx = 0U;
  static const uint32_T c42_c_decisionTxtEndIdx = 0U;
  static const uint32_T c42_c_decisionTxtStartIdx = 0U;
  static const uint32_T c42_d_decisionTxtEndIdx = 0U;
  static const uint32_T c42_d_decisionTxtStartIdx = 0U;
  static const uint32_T c42_decisionTxtEndIdx = 0U;
  static const uint32_T c42_decisionTxtStartIdx = 0U;
  static const uint32_T c42_e_decisionTxtEndIdx = 0U;
  static const uint32_T c42_e_decisionTxtStartIdx = 0U;
  static const uint32_T c42_f_decisionTxtEndIdx = 0U;
  static const uint32_T c42_f_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c42_chart_data_browse_helper);
  chartInstance->c42_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c42_RuntimeVar,
    &chartInstance->c42_IsDebuggerActive,
    &chartInstance->c42_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c42_mlFcnLineNumber, &chartInstance->c42_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c42_covrtInstance, 6U, 1U, 6U,
    1983U);
  covrtChartInitFcn(chartInstance->c42_covrtInstance, 2U, false, false, false);
  covrtStateInitFcn(chartInstance->c42_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c42_decisionTxtStartIdx, &c42_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c42_covrtInstance, 1U, 2U, true, false, false,
                    0U, &c42_b_decisionTxtStartIdx, &c42_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c42_covrtInstance, 2U, 0U, false, false,
                    false, 0U, &c42_c_decisionTxtStartIdx,
                    &c42_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c42_covrtInstance, 3U, 0U, false, false,
                    false, 0U, &c42_d_decisionTxtStartIdx,
                    &c42_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c42_covrtInstance, 4U, 1U, false, false,
                    false, 0U, &c42_e_decisionTxtStartIdx,
                    &c42_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c42_covrtInstance, 5U, 0U, false, false,
                    false, 0U, &c42_f_decisionTxtStartIdx,
                    &c42_f_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c42_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c42_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c42_covrtInstance, 2U, 2,
                    c42_transitionTxtStartIdx, c42_transitionTxtEndIdx, 3U,
                    c42_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c42_covrtInstance, 3U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c42_covrtInstance, 4U, 1,
                    c42_b_transitionTxtStartIdx, c42_b_transitionTxtEndIdx, 1U,
                    c42_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c42_covrtInstance, 4U, 1,
    c42_relopTxtStartIdx, c42_relopTxtEndIdx, c42_relationalopEps,
    c42_relationalopType);
  covrtTransInitFcn(chartInstance->c42_covrtInstance, 5U, 1,
                    c42_c_transitionTxtStartIdx, c42_c_transitionTxtEndIdx, 2U,
                    c42_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c42_covrtInstance, 5U, 1,
    c42_b_relopTxtStartIdx, c42_b_relopTxtEndIdx, c42_b_relationalopEps,
    c42_b_relationalopType);
}

static void mdl_cleanup_runtime_resources_c42_ECU_baseline_S
  (SFc42_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c42_RuntimeVar);
  sf_mex_destroy(&chartInstance->c42_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c42_covrtInstance);
}

static void enable_c42_ECU_baseline_S(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c42_ECU_baseline_S(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c42_set_sim_state_side_effects_c42_ECU_baseline_S
  (SFc42_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c42_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c42_is_CONVER_GRU == c42_IN_CONVER) && (sf_mex_sub
         (chartInstance->c42_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 3) == 0.0)) {
      chartInstance->c42_temporalCounter_i1 = 0U;
    }

    chartInstance->c42_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c42_ECU_baseline_S(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c42_i;
  int32_T c42_i1;
  int32_T c42_i10;
  int32_T c42_i11;
  int32_T c42_i12;
  int32_T c42_i13;
  int32_T c42_i14;
  int32_T c42_i15;
  int32_T c42_i16;
  int32_T c42_i17;
  int32_T c42_i18;
  int32_T c42_i2;
  int32_T c42_i3;
  int32_T c42_i4;
  int32_T c42_i5;
  int32_T c42_i6;
  int32_T c42_i7;
  int32_T c42_i8;
  int32_T c42_i9;
  boolean_T c42_b_out;
  boolean_T c42_c_out;
  boolean_T c42_out;
  boolean_T c42_temp;
  c42_set_sim_state_side_effects_c42_ECU_baseline_S(chartInstance);
  chartInstance->c42_JITTransitionAnimation[0] = 0U;
  chartInstance->c42_JITTransitionAnimation[1] = 0U;
  chartInstance->c42_JITTransitionAnimation[2] = 0U;
  chartInstance->c42_JITTransitionAnimation[3] = 0U;
  chartInstance->c42_JITTransitionAnimation[4] = 0U;
  chartInstance->c42_JITTransitionAnimation[5] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c42_covrtInstance, 679U,
                    *chartInstance->c42_IN_ESM_SPEED);
  for (c42_i = 0; c42_i < 2; c42_i++) {
    covrtSigUpdateFcn(chartInstance->c42_covrtInstance, 678U, (real_T)
                      (*chartInstance->c42_IN_ESM_SF)[c42_i]);
  }

  for (c42_i1 = 0; c42_i1 < 2; c42_i1++) {
    covrtSigUpdateFcn(chartInstance->c42_covrtInstance, 677U, (real_T)
                      (*chartInstance->c42_IN_ESM_SD)[c42_i1]);
  }

  for (c42_i2 = 0; c42_i2 < 2; c42_i2++) {
    covrtSigUpdateFcn(chartInstance->c42_covrtInstance, 676U, (real_T)
                      (*chartInstance->c42_IN_ESM_ESD)[c42_i2]);
  }

  for (c42_i3 = 0; c42_i3 < 2; c42_i3++) {
    covrtSigUpdateFcn(chartInstance->c42_covrtInstance, 675U, (real_T)
                      (*chartInstance->c42_IN_LDO_ESM)[c42_i3]);
  }

  for (c42_i4 = 0; c42_i4 < 4; c42_i4++) {
    covrtSigUpdateFcn(chartInstance->c42_covrtInstance, 674U,
                      (*chartInstance->c42_IN_LAI_ESM)[c42_i4]);
  }

  for (c42_i5 = 0; c42_i5 < 8; c42_i5++) {
    covrtSigUpdateFcn(chartInstance->c42_covrtInstance, 673U, (real_T)
                      (*chartInstance->c42_IN_LDI_ESM)[c42_i5]);
  }

  covrtSigUpdateFcn(chartInstance->c42_covrtInstance, 672U, (real_T)
                    *chartInstance->c42_IN_SIMMODE);
  for (c42_i6 = 0; c42_i6 < 4; c42_i6++) {
    covrtSigUpdateFcn(chartInstance->c42_covrtInstance, 671U, (real_T)
                      (*chartInstance->c42_LECM_COMM)[c42_i6]);
  }

  for (c42_i7 = 0; c42_i7 < 10; c42_i7++) {
    covrtSigUpdateFcn(chartInstance->c42_covrtInstance, 670U, (real_T)
                      (*chartInstance->c42_SYS_B_LECM)[c42_i7]);
  }

  for (c42_i8 = 0; c42_i8 < 10; c42_i8++) {
    covrtSigUpdateFcn(chartInstance->c42_covrtInstance, 669U, (real_T)
                      (*chartInstance->c42_SYS_A_LECM)[c42_i8]);
  }

  for (c42_i9 = 0; c42_i9 < 16; c42_i9++) {
    covrtSigUpdateFcn(chartInstance->c42_covrtInstance, 668U,
                      (*chartInstance->c42_SM2_INST_IMEP)[c42_i9]);
  }

  for (c42_i10 = 0; c42_i10 < 16; c42_i10++) {
    covrtSigUpdateFcn(chartInstance->c42_covrtInstance, 667U,
                      (*chartInstance->c42_SM2_INST_PMAX)[c42_i10]);
  }

  for (c42_i11 = 0; c42_i11 < 16; c42_i11++) {
    covrtSigUpdateFcn(chartInstance->c42_covrtInstance, 666U, (real_T)
                      (*chartInstance->c42_SM2_DI_MISSFIRE)[c42_i11]);
  }

  for (c42_i12 = 0; c42_i12 < 8; c42_i12++) {
    covrtSigUpdateFcn(chartInstance->c42_covrtInstance, 665U, (real_T)
                      (*chartInstance->c42_SYS_STATUS)[c42_i12]);
  }

  for (c42_i13 = 0; c42_i13 < 19; c42_i13++) {
    covrtSigUpdateFcn(chartInstance->c42_covrtInstance, 664U, (real_T)
                      (*chartInstance->c42_SYS_COMM)[c42_i13]);
  }

  for (c42_i14 = 0; c42_i14 < 7; c42_i14++) {
    covrtSigUpdateFcn(chartInstance->c42_covrtInstance, 663U,
                      (*chartInstance->c42_SYS_SPEED)[c42_i14]);
  }

  for (c42_i15 = 0; c42_i15 < 7; c42_i15++) {
    covrtSigUpdateFcn(chartInstance->c42_covrtInstance, 662U, (real_T)
                      (*chartInstance->c42_CPM_B_SYS)[c42_i15]);
  }

  for (c42_i16 = 0; c42_i16 < 7; c42_i16++) {
    covrtSigUpdateFcn(chartInstance->c42_covrtInstance, 661U, (real_T)
                      (*chartInstance->c42_CPM_A_SYS)[c42_i16]);
  }

  for (c42_i17 = 0; c42_i17 < 26; c42_i17++) {
    covrtSigUpdateFcn(chartInstance->c42_covrtInstance, 660U, (real_T)
                      (*chartInstance->c42_ESD_SYS)[c42_i17]);
  }

  covrtSigUpdateFcn(chartInstance->c42_covrtInstance, 659U,
                    *chartInstance->c42_AI_PILOT_FO_PUMP_PR);
  for (c42_i18 = 0; c42_i18 < 113; c42_i18++) {
    covrtSigUpdateFcn(chartInstance->c42_covrtInstance, 658U,
                      (*chartInstance->c42_AI)[c42_i18]);
  }

  if (chartInstance->c42_temporalCounter_i1 < 1U) {
    chartInstance->c42_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c42_temporalCounter_i1 + 1U);
  }

  chartInstance->c42_sfEvent = c42_event_Timer;
  if (chartInstance->c42_is_active_c42_ECU_baseline_S == 0U) {
    chartInstance->c42_is_active_c42_ECU_baseline_S = 1U;
    chartInstance->c42_is_active_CONVER_GRU = 1U;
    chartInstance->c42_JITTransitionAnimation[0U] = 1U;
    chartInstance->c42_is_CONVER_GRU = c42_IN_CONVER;
    chartInstance->c42_temporalCounter_i1 = 0U;
    c42_enter_atomic_CONVER(chartInstance);
    chartInstance->c42_is_active_CHECK_SIM = 1U;
    chartInstance->c42_is_active_CHECK_SIM_VAR = 1U;
    chartInstance->c42_JITTransitionAnimation[3U] = 1U;
    chartInstance->c42_is_CHECK_SIM_VAR = c42_IN_INIT;
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 21U, 1.0, 0.0);
    c42_temp = covrtCondUpdateFcn(chartInstance->c42_covrtInstance, 5U, 2U, 0,
      (chartInstance->c42_sfEvent == c42_event_Timer) != 0U);
    if (c42_temp) {
      c42_temp = covrtCondUpdateFcn(chartInstance->c42_covrtInstance, 5U, 2U, 1,
        (chartInstance->c42_temporalCounter_i1 >= 1) != 0U);
    }

    c42_out = covrtTransitionDecUpdateFcn(chartInstance->c42_covrtInstance, 5U,
      2U, 0U, c42_temp != 0U);
    if (c42_out) {
      chartInstance->c42_JITTransitionAnimation[2U] = 1U;
      chartInstance->c42_JITTransitionAnimation[1U] = 1U;
      chartInstance->c42_is_CONVER_GRU = c42_IN_NO_ACTIVE_CHILD;
      chartInstance->c42_is_CONVER_GRU = c42_IN_CONVER;
      chartInstance->c42_temporalCounter_i1 = 0U;
      c42_enter_atomic_CONVER(chartInstance);
    }

    switch (chartInstance->c42_is_CHECK_SIM_VAR) {
     case c42_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c42_covrtInstance, 4U, 1, 0, c42_IN_INIT);
      c42_b_out = covrtTransitionDecUpdateFcn(chartInstance->c42_covrtInstance,
        5U, 4U, 0U, covrtCondUpdateFcn(chartInstance->c42_covrtInstance, 5U, 4U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c42_covrtInstance, 5U, 4U, 0U, (real_T)
         *chartInstance->c42_IN_SIMMODE, 1.0, 0, 0U, (int32_T)
         *chartInstance->c42_IN_SIMMODE) != 0U) != 0U);
      if (c42_b_out) {
        chartInstance->c42_JITTransitionAnimation[4U] = 1U;
        chartInstance->c42_is_CHECK_SIM_VAR = c42_IN_NO_ACTIVE_CHILD;
        chartInstance->c42_is_CHECK_SIM_VAR = c42_IN_IN_SIM;
        c42_get_dActualLoadForSim(chartInstance);
        sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
          63U, 15, 3, 67U, (int32_T)AI_ACTUAL_LOAD, 0, 119)] =
          *chartInstance->c42_dActualLoadForSim_address;
        c42_get_dActualLoadForSim(chartInstance);
        sECU_baseline_SLocalData.m_m_LAI_LOAD =
          *chartInstance->c42_dActualLoadForSim_address;
      }
      break;

     case c42_IN_IN_SIM:
      covrtDecUpdateFcn(chartInstance->c42_covrtInstance, 4U, 1, 0,
                        c42_IN_IN_SIM);
      c42_c_out = covrtTransitionDecUpdateFcn(chartInstance->c42_covrtInstance,
        5U, 5U, 0U, (!covrtCondUpdateFcn(chartInstance->c42_covrtInstance, 5U,
        5U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c42_covrtInstance, 5U, 5U, 0U, (real_T)
         *chartInstance->c42_IN_SIMMODE, 1.0, 0, 0U, (int32_T)
         *chartInstance->c42_IN_SIMMODE) != 0U)) != 0U);
      if (c42_c_out) {
        chartInstance->c42_JITTransitionAnimation[5U] = 1U;
        chartInstance->c42_is_CHECK_SIM_VAR = c42_IN_NO_ACTIVE_CHILD;
        chartInstance->c42_is_CHECK_SIM_VAR = c42_IN_INIT;
      } else {
        c42_get_dActualLoadForSim(chartInstance);
        sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
          63U, 15, 3, 67U, (int32_T)AI_ACTUAL_LOAD, 0, 119)] =
          *chartInstance->c42_dActualLoadForSim_address;
        c42_get_dActualLoadForSim(chartInstance);
        sECU_baseline_SLocalData.m_m_LAI_LOAD =
          *chartInstance->c42_dActualLoadForSim_address;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c42_covrtInstance, 4U, 1, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c42_is_CHECK_SIM_VAR = c42_IN_NO_ACTIVE_CHILD;
      break;
    }
  }

  c42_update_jit_animation_c42_ECU_baseline_S(chartInstance);
  c42_do_animation_call_c42_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c42_ECU_baseline_S(SFc42_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c42_update_jit_animation_c42_ECU_baseline_S
  (SFc42_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c42_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c42_is_active_CONVER_GRU == 1U);
  chartInstance->c42_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c42_is_CONVER_GRU == c42_IN_CONVER);
  chartInstance->c42_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c42_is_active_CHECK_SIM == 1U);
  chartInstance->c42_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c42_is_active_CHECK_SIM_VAR == 1U);
  chartInstance->c42_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c42_is_CHECK_SIM_VAR == c42_IN_INIT);
  chartInstance->c42_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c42_is_CHECK_SIM_VAR == c42_IN_IN_SIM);
}

static void c42_do_animation_call_c42_ECU_baseline_S
  (SFc42_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c42_ECU_baseline_S
  (SFc42_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c42_b_y = NULL;
  const mxArray *c42_c_y = NULL;
  const mxArray *c42_d_y = NULL;
  const mxArray *c42_e_y = NULL;
  const mxArray *c42_f_y = NULL;
  const mxArray *c42_g_y = NULL;
  const mxArray *c42_h_y = NULL;
  const mxArray *c42_i_y = NULL;
  const mxArray *c42_j_y = NULL;
  const mxArray *c42_k_y = NULL;
  const mxArray *c42_l_y = NULL;
  const mxArray *c42_st;
  const mxArray *c42_y = NULL;
  c42_st = NULL;
  c42_st = NULL;
  c42_y = NULL;
  sf_mex_assign(&c42_y, sf_mex_createcellmatrix(11, 1), false);
  c42_b_y = NULL;
  sf_mex_assign(&c42_b_y, sf_mex_create("y",
    chartInstance->c42_CHARGE_AIR_PR_1_SF, 11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c42_y, 0, c42_b_y);
  c42_c_y = NULL;
  sf_mex_assign(&c42_c_y, sf_mex_create("y", chartInstance->c42_IMEP_AVR_SF, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c42_y, 1, c42_c_y);
  c42_d_y = NULL;
  sf_mex_assign(&c42_d_y, sf_mex_create("y", chartInstance->c42_LOAD_SF, 11, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c42_y, 2, c42_d_y);
  c42_e_y = NULL;
  sf_mex_assign(&c42_e_y, sf_mex_create("y", *chartInstance->c42_TC_10, 0, 0U,
    1U, 0U, 1, 2), false);
  sf_mex_setcell(c42_y, 3, c42_e_y);
  c42_f_y = NULL;
  sf_mex_assign(&c42_f_y, sf_mex_create("y",
    &chartInstance->c42_is_active_c42_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c42_y, 4, c42_f_y);
  c42_g_y = NULL;
  sf_mex_assign(&c42_g_y, sf_mex_create("y",
    &chartInstance->c42_is_active_CONVER_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c42_y, 5, c42_g_y);
  c42_h_y = NULL;
  sf_mex_assign(&c42_h_y, sf_mex_create("y",
    &chartInstance->c42_is_active_CHECK_SIM, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c42_y, 6, c42_h_y);
  c42_i_y = NULL;
  sf_mex_assign(&c42_i_y, sf_mex_create("y",
    &chartInstance->c42_is_active_CHECK_SIM_VAR, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c42_y, 7, c42_i_y);
  c42_j_y = NULL;
  sf_mex_assign(&c42_j_y, sf_mex_create("y", &chartInstance->c42_is_CONVER_GRU,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c42_y, 8, c42_j_y);
  c42_k_y = NULL;
  sf_mex_assign(&c42_k_y, sf_mex_create("y",
    &chartInstance->c42_is_CHECK_SIM_VAR, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c42_y, 9, c42_k_y);
  c42_l_y = NULL;
  sf_mex_assign(&c42_l_y, sf_mex_create("y",
    &chartInstance->c42_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c42_y, 10, c42_l_y);
  sf_mex_assign(&c42_st, c42_y, false);
  return c42_st;
}

static void set_sim_state_c42_ECU_baseline_S(SFc42_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c42_st)
{
  const mxArray *c42_u;
  real_T c42_dv[2];
  int32_T c42_i;
  chartInstance->c42_doneDoubleBufferReInit = true;
  c42_u = sf_mex_dup(c42_st);
  *chartInstance->c42_CHARGE_AIR_PR_1_SF = c42_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c42_u, 0)), "CHARGE_AIR_PR_1_SF");
  *chartInstance->c42_IMEP_AVR_SF = c42_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c42_u, 1)), "IMEP_AVR_SF");
  *chartInstance->c42_LOAD_SF = c42_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c42_u, 2)), "LOAD_SF");
  c42_c_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c42_u, 3)),
    "TC_10", c42_dv);
  for (c42_i = 0; c42_i < 2; c42_i++) {
    (*chartInstance->c42_TC_10)[c42_i] = c42_dv[c42_i];
  }

  chartInstance->c42_is_active_c42_ECU_baseline_S = c42_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c42_u, 4)),
     "is_active_c42_ECU_baseline_S");
  chartInstance->c42_is_active_CONVER_GRU = c42_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c42_u, 5)), "is_active_CONVER_GRU");
  chartInstance->c42_is_active_CHECK_SIM = c42_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c42_u, 6)), "is_active_CHECK_SIM");
  chartInstance->c42_is_active_CHECK_SIM_VAR = c42_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c42_u, 7)),
     "is_active_CHECK_SIM_VAR");
  chartInstance->c42_is_CONVER_GRU = c42_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c42_u, 8)), "is_CONVER_GRU");
  chartInstance->c42_is_CHECK_SIM_VAR = c42_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c42_u, 9)), "is_CHECK_SIM_VAR");
  chartInstance->c42_temporalCounter_i1 = c42_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c42_u, 10)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c42_setSimStateSideEffectsInfo,
                c42_i_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c42_u, 11)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c42_u);
  chartInstance->c42_doSetSimStateSideEffects = 1U;
  c42_update_jit_animation_c42_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c42_st);
}

static void initSimStructsc42_ECU_baseline_S(SFc42_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c42_enter_atomic_CONVER(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  AMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&sECU_baseline_SLocalData.m_m_LAI[0],
    &(*chartInstance->c42_AI)[0], 113U);
  sECU_baseline_SLocalData.m_m_LAI_PILOT_FO_PUMP_PR =
    *chartInstance->c42_AI_PILOT_FO_PUMP_PR;
  DMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&sECU_baseline_SLocalData.m_m_LDI_ESM[0],
    &(*chartInstance->c42_IN_LDI_ESM)[0], 8U);
  DMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&sECU_baseline_SLocalData.m_m_LDO_ESM[0],
    &(*chartInstance->c42_IN_LDO_ESM)[0], 2U);
  AMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&sECU_baseline_SLocalData.m_m_LAI_ESM[0],
    &(*chartInstance->c42_IN_LAI_ESM)[0], 4U);
  sECU_baseline_SLocalData.m_m_LSM2_AI_CYL_LINER_TEMP[0] =
    sECU_baseline_SLocalData.m_m_LAI[88];
  sECU_baseline_SLocalData.m_m_LSM2_AI_CYL_LINER_TEMP[1] =
    sECU_baseline_SLocalData.m_m_LAI[89];
  sECU_baseline_SLocalData.m_m_LSM2_AI_CYL_LINER_TEMP[2] =
    sECU_baseline_SLocalData.m_m_LAI[90];
  sECU_baseline_SLocalData.m_m_LSM2_AI_CYL_LINER_TEMP[3] =
    sECU_baseline_SLocalData.m_m_LAI[91];
  sECU_baseline_SLocalData.m_m_LSM2_AI_CYL_LINER_TEMP[4] =
    sECU_baseline_SLocalData.m_m_LAI[92];
  sECU_baseline_SLocalData.m_m_LSM2_AI_CYL_LINER_TEMP[5] =
    sECU_baseline_SLocalData.m_m_LAI[93];
  sECU_baseline_SLocalData.m_m_LSM2_AI_CYL_LINER_TEMP[6] =
    sECU_baseline_SLocalData.m_m_LAI[94];
  sECU_baseline_SLocalData.m_m_LSM2_AI_CYL_LINER_TEMP[7] =
    sECU_baseline_SLocalData.m_m_LAI[95];
  sECU_baseline_SLocalData.m_m_LSM2_AI_CYL_LINER_TEMP[8] =
    sECU_baseline_SLocalData.m_m_LAI[96];
  sECU_baseline_SLocalData.m_m_LSM2_AI_CYL_LINER_TEMP[9] =
    sECU_baseline_SLocalData.m_m_LAI[97];
  sECU_baseline_SLocalData.m_m_LESD_SPEED_O = (*chartInstance->c42_IN_ESM_ESD)[0];
  sECU_baseline_SLocalData.m_m_LMEM_ESM_ESD_OMDSD =
    (*chartInstance->c42_IN_ESM_ESD)[1];
  sECU_baseline_SLocalData.m_m_LMEM_ESM_SF_HT_CW_JCK_OUT_2 =
    (*chartInstance->c42_IN_ESM_SF)[0];
  sECU_baseline_SLocalData.m_m_LMEM_ESM_SF_LO_PR_ENG_IN_2 =
    (*chartInstance->c42_IN_ESM_SF)[1];
  sECU_baseline_SLocalData.m_m_LMEM_ESM_SD_HT_CW_JCK_OUT_2 =
    (*chartInstance->c42_IN_ESM_SD)[0];
  sECU_baseline_SLocalData.m_m_LMEM_ESM_SD_LO_PR_ENG_IN_2 =
    (*chartInstance->c42_IN_ESM_SD)[1];
  sECU_baseline_SLocalData.m_m_LESD_AI_SPEED = *chartInstance->c42_IN_ESM_SPEED;
}

const mxArray *sf_c42_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c42_nameCaptureInfo = NULL;
  c42_nameCaptureInfo = NULL;
  sf_mex_assign(&c42_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c42_nameCaptureInfo;
}

static boolean_T c42_emlrt_marshallIn(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c42_b_CHARGE_AIR_PR_1_SF, const char_T
  *c42_identifier)
{
  emlrtMsgIdentifier c42_thisId;
  boolean_T c42_y;
  c42_thisId.fIdentifier = (const char_T *)c42_identifier;
  c42_thisId.fParent = NULL;
  c42_thisId.bParentIsCell = false;
  c42_y = c42_b_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c42_b_CHARGE_AIR_PR_1_SF), &c42_thisId);
  sf_mex_destroy(&c42_b_CHARGE_AIR_PR_1_SF);
  return c42_y;
}

static boolean_T c42_b_emlrt_marshallIn(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c42_u, const emlrtMsgIdentifier *c42_parentId)
{
  boolean_T c42_b;
  boolean_T c42_y;
  (void)chartInstance;
  sf_mex_import(c42_parentId, sf_mex_dup(c42_u), &c42_b, 1, 11, 0U, 0, 0U, 0);
  c42_y = c42_b;
  sf_mex_destroy(&c42_u);
  return c42_y;
}

static void c42_c_emlrt_marshallIn(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c42_b_TC_10, const char_T *c42_identifier,
  real_T c42_y[2])
{
  emlrtMsgIdentifier c42_thisId;
  c42_thisId.fIdentifier = (const char_T *)c42_identifier;
  c42_thisId.fParent = NULL;
  c42_thisId.bParentIsCell = false;
  c42_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c42_b_TC_10), &c42_thisId,
    c42_y);
  sf_mex_destroy(&c42_b_TC_10);
}

static void c42_d_emlrt_marshallIn(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c42_u, const emlrtMsgIdentifier *c42_parentId,
  real_T c42_y[2])
{
  real_T c42_dv[2];
  int32_T c42_i;
  (void)chartInstance;
  sf_mex_import(c42_parentId, sf_mex_dup(c42_u), c42_dv, 1, 0, 0U, 1, 0U, 1, 2);
  for (c42_i = 0; c42_i < 2; c42_i++) {
    c42_y[c42_i] = c42_dv[c42_i];
  }

  sf_mex_destroy(&c42_u);
}

static uint8_T c42_e_emlrt_marshallIn(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c42_b_is_active_c42_ECU_baseline_S, const
  char_T *c42_identifier)
{
  emlrtMsgIdentifier c42_thisId;
  uint8_T c42_y;
  c42_thisId.fIdentifier = (const char_T *)c42_identifier;
  c42_thisId.fParent = NULL;
  c42_thisId.bParentIsCell = false;
  c42_y = c42_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c42_b_is_active_c42_ECU_baseline_S), &c42_thisId);
  sf_mex_destroy(&c42_b_is_active_c42_ECU_baseline_S);
  return c42_y;
}

static uint8_T c42_f_emlrt_marshallIn(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c42_u, const emlrtMsgIdentifier *c42_parentId)
{
  uint8_T c42_b_u;
  uint8_T c42_y;
  (void)chartInstance;
  sf_mex_import(c42_parentId, sf_mex_dup(c42_u), &c42_b_u, 1, 3, 0U, 0, 0U, 0);
  c42_y = c42_b_u;
  sf_mex_destroy(&c42_u);
  return c42_y;
}

static uint32_T c42_g_emlrt_marshallIn(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c42_b_is_CONVER_GRU, const char_T
  *c42_identifier)
{
  emlrtMsgIdentifier c42_thisId;
  uint32_T c42_y;
  c42_thisId.fIdentifier = (const char_T *)c42_identifier;
  c42_thisId.fParent = NULL;
  c42_thisId.bParentIsCell = false;
  c42_y = c42_h_emlrt_marshallIn(chartInstance, sf_mex_dup(c42_b_is_CONVER_GRU),
    &c42_thisId);
  sf_mex_destroy(&c42_b_is_CONVER_GRU);
  return c42_y;
}

static uint32_T c42_h_emlrt_marshallIn(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c42_u, const emlrtMsgIdentifier *c42_parentId)
{
  uint32_T c42_b_u;
  uint32_T c42_y;
  (void)chartInstance;
  sf_mex_import(c42_parentId, sf_mex_dup(c42_u), &c42_b_u, 1, 7, 0U, 0, 0U, 0);
  c42_y = c42_b_u;
  sf_mex_destroy(&c42_u);
  return c42_y;
}

static const mxArray *c42_i_emlrt_marshallIn(SFc42_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c42_b_setSimStateSideEffectsInfo, const char_T
  *c42_identifier)
{
  emlrtMsgIdentifier c42_thisId;
  const mxArray *c42_y = NULL;
  c42_y = NULL;
  c42_thisId.fIdentifier = (const char_T *)c42_identifier;
  c42_thisId.fParent = NULL;
  c42_thisId.bParentIsCell = false;
  sf_mex_assign(&c42_y, c42_j_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c42_b_setSimStateSideEffectsInfo), &c42_thisId), true);
  sf_mex_destroy(&c42_b_setSimStateSideEffectsInfo);
  return c42_y;
}

static const mxArray *c42_j_emlrt_marshallIn(SFc42_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c42_u, const emlrtMsgIdentifier *c42_parentId)
{
  const mxArray *c42_y = NULL;
  (void)chartInstance;
  (void)c42_parentId;
  c42_y = NULL;
  sf_mex_assign(&c42_y, sf_mex_duplicatearraysafe(&c42_u), true);
  sf_mex_destroy(&c42_u);
  return c42_y;
}

static void c42_slStringInitializeDynamicBuffers
  (SFc42_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c42_init_sf_message_store_memory(SFc42_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c42_chart_data_browse_helper(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c42_ssIdNumber, const mxArray **c42_mxData, uint8_T
  *c42_isValueTooBig)
{
  real_T c42_dv[113];
  real_T c42_dv1[4];
  real_T c42_d;
  real_T c42_d1;
  int32_T c42_i;
  int32_T c42_i1;
  int32_T c42_i2;
  int32_T c42_i3;
  boolean_T c42_bv[8];
  boolean_T c42_bv1[2];
  boolean_T c42_b;
  boolean_T c42_b1;
  boolean_T c42_b2;
  boolean_T c42_b3;
  *c42_mxData = NULL;
  *c42_mxData = NULL;
  *c42_isValueTooBig = 0U;
  switch (c42_ssIdNumber) {
   case 1U:
    for (c42_i = 0; c42_i < 113; c42_i++) {
      c42_dv[c42_i] = (*chartInstance->c42_AI)[c42_i];
    }

    sf_mex_assign(c42_mxData, sf_mex_create("mxData", c42_dv, 0, 0U, 1U, 0U, 1,
      113), false);
    break;

   case 22U:
    c42_d = *chartInstance->c42_AI_PILOT_FO_PUMP_PR;
    sf_mex_assign(c42_mxData, sf_mex_create("mxData", &c42_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 29U:
    sf_mex_assign(c42_mxData, sf_mex_create("mxData",
      *chartInstance->c42_ESD_SYS, 11, 0U, 1U, 0U, 1, 26), false);
    break;

   case 23U:
    c42_b = *chartInstance->c42_CHARGE_AIR_PR_1_SF;
    sf_mex_assign(c42_mxData, sf_mex_create("mxData", &c42_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 25U:
    c42_b1 = *chartInstance->c42_LOAD_SF;
    sf_mex_assign(c42_mxData, sf_mex_create("mxData", &c42_b1, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 26U:
    c42_b2 = *chartInstance->c42_IMEP_AVR_SF;
    sf_mex_assign(c42_mxData, sf_mex_create("mxData", &c42_b2, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 27U:
    sf_mex_assign(c42_mxData, sf_mex_create("mxData",
      *chartInstance->c42_CPM_A_SYS, 11, 0U, 1U, 0U, 1, 7), false);
    break;

   case 28U:
    sf_mex_assign(c42_mxData, sf_mex_create("mxData",
      *chartInstance->c42_CPM_B_SYS, 11, 0U, 1U, 0U, 1, 7), false);
    break;

   case 41U:
    sf_mex_assign(c42_mxData, sf_mex_create("mxData",
      *chartInstance->c42_SYS_SPEED, 0, 0U, 1U, 0U, 1, 7), false);
    break;

   case 42U:
    sf_mex_assign(c42_mxData, sf_mex_create("mxData",
      *chartInstance->c42_SYS_COMM, 11, 0U, 1U, 0U, 1, 19), false);
    break;

   case 46U:
    sf_mex_assign(c42_mxData, sf_mex_create("mxData",
      *chartInstance->c42_SYS_STATUS, 11, 0U, 1U, 0U, 1, 8), false);
    break;

   case 47U:
    sf_mex_assign(c42_mxData, sf_mex_create("mxData", *chartInstance->c42_TC_10,
      0, 0U, 1U, 0U, 1, 2), false);
    break;

   case 48U:
    sf_mex_assign(c42_mxData, sf_mex_create("mxData",
      *chartInstance->c42_SM2_DI_MISSFIRE, 11, 0U, 1U, 0U, 1, 16), false);
    break;

   case 49U:
    sf_mex_assign(c42_mxData, sf_mex_create("mxData",
      *chartInstance->c42_SM2_INST_PMAX, 0, 0U, 1U, 0U, 1, 16), false);
    break;

   case 55U:
    sf_mex_assign(c42_mxData, sf_mex_create("mxData",
      *chartInstance->c42_SM2_INST_IMEP, 0, 0U, 1U, 0U, 1, 16), false);
    break;

   case 50U:
    sf_mex_assign(c42_mxData, sf_mex_create("mxData",
      *chartInstance->c42_SYS_A_LECM, 5, 0U, 1U, 0U, 1, 10), false);
    break;

   case 51U:
    sf_mex_assign(c42_mxData, sf_mex_create("mxData",
      *chartInstance->c42_SYS_B_LECM, 5, 0U, 1U, 0U, 1, 10), false);
    break;

   case 52U:
    sf_mex_assign(c42_mxData, sf_mex_create("mxData",
      *chartInstance->c42_LECM_COMM, 11, 0U, 1U, 0U, 1, 4), false);
    break;

   case 57U:
    sf_mex_assign(c42_mxData, sf_mex_create("mxData",
      chartInstance->c42_dActualLoadForSim_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 67U:
    c42_b3 = *chartInstance->c42_IN_SIMMODE;
    sf_mex_assign(c42_mxData, sf_mex_create("mxData", &c42_b3, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 69U:
    for (c42_i1 = 0; c42_i1 < 8; c42_i1++) {
      c42_bv[c42_i1] = (*chartInstance->c42_IN_LDI_ESM)[c42_i1];
    }

    sf_mex_assign(c42_mxData, sf_mex_create("mxData", c42_bv, 11, 0U, 1U, 0U, 1,
      8), false);
    break;

   case 68U:
    for (c42_i2 = 0; c42_i2 < 4; c42_i2++) {
      c42_dv1[c42_i2] = (*chartInstance->c42_IN_LAI_ESM)[c42_i2];
    }

    sf_mex_assign(c42_mxData, sf_mex_create("mxData", c42_dv1, 0, 0U, 1U, 0U, 1,
      4), false);
    break;

   case 70U:
    for (c42_i3 = 0; c42_i3 < 2; c42_i3++) {
      c42_bv1[c42_i3] = (*chartInstance->c42_IN_LDO_ESM)[c42_i3];
    }

    sf_mex_assign(c42_mxData, sf_mex_create("mxData", c42_bv1, 11, 0U, 1U, 0U, 1,
      2), false);
    break;

   case 71U:
    sf_mex_assign(c42_mxData, sf_mex_create("mxData",
      *chartInstance->c42_IN_ESM_ESD, 11, 0U, 1U, 0U, 1, 2), false);
    break;

   case 72U:
    sf_mex_assign(c42_mxData, sf_mex_create("mxData",
      *chartInstance->c42_IN_ESM_SD, 11, 0U, 1U, 0U, 1, 2), false);
    break;

   case 73U:
    sf_mex_assign(c42_mxData, sf_mex_create("mxData",
      *chartInstance->c42_IN_ESM_SF, 11, 0U, 1U, 0U, 1, 2), false);
    break;

   case 76U:
    c42_d1 = *chartInstance->c42_IN_ESM_SPEED;
    sf_mex_assign(c42_mxData, sf_mex_create("mxData", &c42_d1, 0, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void c42_get_dActualLoadForSim(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c42_dsmdiag_dActualLoadForSim) {
    ssReadFromDataStore_wrapper(chartInstance->S, 0, "dActualLoadForSim");
  }
}

static void c42_set_dActualLoadForSim_legacy(SFc42_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  if (chartInstance->c42_dsmdiag_dActualLoadForSim) {
    ssWriteToDataStore_wrapper(chartInstance->S, 0, "dActualLoadForSim");
  }
}

static void c42_set_dActualLoadForSim(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c42_dsmdiag_dActualLoadForSim) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 0,
      "dActualLoadForSim");
  }
}

static void c42_get_dActualLoadForSim_element(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c42_elementIndex)
{
  if (chartInstance->c42_dsmdiag_dActualLoadForSim) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 0, "dActualLoadForSim",
      c42_elementIndex);
  }
}

static void c42_set_dActualLoadForSim_element(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c42_elementIndex)
{
  if (chartInstance->c42_dsmdiag_dActualLoadForSim) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 0, "dActualLoadForSim",
      c42_elementIndex);
  }
}

static void init_dsm_address_info(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "dActualLoadForSim", (void **)&chartInstance->c42_dActualLoadForSim_address);
}

static void init_simulink_io_address(SFc42_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c42_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 22))[0U];
  chartInstance->c42_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c42_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c42_AI = (real_T (*)[113])ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c42_AI_PILOT_FO_PUMP_PR = (real_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 1);
  chartInstance->c42_ESD_SYS = (boolean_T (*)[26])ssGetInputPortSignal_wrapper
    (chartInstance->S, 2);
  chartInstance->c42_CHARGE_AIR_PR_1_SF = (boolean_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 1);
  chartInstance->c42_LOAD_SF = (boolean_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 2);
  chartInstance->c42_IMEP_AVR_SF = (boolean_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 3);
  chartInstance->c42_CPM_A_SYS = (boolean_T (*)[7])ssGetInputPortSignal_wrapper
    (chartInstance->S, 3);
  chartInstance->c42_CPM_B_SYS = (boolean_T (*)[7])ssGetInputPortSignal_wrapper
    (chartInstance->S, 4);
  chartInstance->c42_SYS_SPEED = (real_T (*)[7])ssGetInputPortSignal_wrapper
    (chartInstance->S, 5);
  chartInstance->c42_SYS_COMM = (boolean_T (*)[19])ssGetInputPortSignal_wrapper
    (chartInstance->S, 6);
  chartInstance->c42_SYS_STATUS = (boolean_T (*)[8])ssGetInputPortSignal_wrapper
    (chartInstance->S, 7);
  chartInstance->c42_TC_10 = (real_T (*)[2])ssGetOutputPortSignal_wrapper
    (chartInstance->S, 4);
  chartInstance->c42_SM2_DI_MISSFIRE = (boolean_T (*)[16])
    ssGetInputPortSignal_wrapper(chartInstance->S, 8);
  chartInstance->c42_SM2_INST_PMAX = (real_T (*)[16])
    ssGetInputPortSignal_wrapper(chartInstance->S, 9);
  chartInstance->c42_SM2_INST_IMEP = (real_T (*)[16])
    ssGetInputPortSignal_wrapper(chartInstance->S, 10);
  chartInstance->c42_SYS_A_LECM = (uint16_T (*)[10])ssGetInputPortSignal_wrapper
    (chartInstance->S, 11);
  chartInstance->c42_SYS_B_LECM = (uint16_T (*)[10])ssGetInputPortSignal_wrapper
    (chartInstance->S, 12);
  chartInstance->c42_LECM_COMM = (boolean_T (*)[4])ssGetInputPortSignal_wrapper
    (chartInstance->S, 13);
  chartInstance->c42_IN_SIMMODE = (boolean_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 14);
  chartInstance->c42_IN_LDI_ESM = (boolean_T (*)[8])ssGetInputPortSignal_wrapper
    (chartInstance->S, 15);
  chartInstance->c42_IN_LAI_ESM = (real_T (*)[4])ssGetInputPortSignal_wrapper
    (chartInstance->S, 16);
  chartInstance->c42_IN_LDO_ESM = (boolean_T (*)[2])ssGetInputPortSignal_wrapper
    (chartInstance->S, 17);
  chartInstance->c42_IN_ESM_ESD = (boolean_T (*)[2])ssGetInputPortSignal_wrapper
    (chartInstance->S, 18);
  chartInstance->c42_IN_ESM_SD = (boolean_T (*)[2])ssGetInputPortSignal_wrapper
    (chartInstance->S, 19);
  chartInstance->c42_IN_ESM_SF = (boolean_T (*)[2])ssGetInputPortSignal_wrapper
    (chartInstance->S, 20);
  chartInstance->c42_IN_ESM_SPEED = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 21);
  chartInstance->c42_dsmdiag_dActualLoadForSim = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 0,
    "dActualLoadForSim");
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c42_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(4106816852U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(2184798681U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(305776964U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(3570898192U);
}

mxArray *sf_c42_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c42_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("AI_ACTUAL_LOAD");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c42_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c42_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrN1k1rwjAYAODUqfsQRabgDjuIh511DPZxWUvXadmcEqfXl67LoKCttFW2mz95P2GJ7WYbylr"
    "WwhoI4U150zxNSYIEdYhoqdG6PEKoTNsDWgvIKyU/Fmit+K3XX/zpb9PqfiwJ63dsXX2lrakttr"
    "G2elfNN2s7/hXajV+OGF8IjH/o93vl8zZd/qXI8geB/GJE/nEgv+7H8kDCfQUkFcMYQw8m997zG"
    "tq1/+e62brEGFeFc7FYHSpjkGb4G5QPz7XI50d59jkPix9H0h2z5MKx6SdylDgHi59l6HUzW4+2"
    "mC7fe/84xnHKOVhsOKDprrEmoF+cgyJP4UVzyNwwCUxQbnydRPtCk/M1Qz559DRTMPTxND+uYSJ"
    "Xg3M1wq6BIj/AxDse8uHaJHO1OFcr2gUzCWfk6mTyH8bt41XOVfVcoR8wFx5/neI8dc5T9z3BBc"
    "rGc5ZyfU7+fH9wyWJp2dpctlamS2wweoH7g/D7fUvg7lt7fszmRlxkOUh3g/t0N2Z+hdD8Cois0"
    "37Xrpj2nP0CJG9tgw=="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c42_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sAnf2TOePe2bHg0RTfTpZTG";
}

static void sf_opaque_initialize_c42_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c42_ECU_baseline_S((SFc42_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c42_ECU_baseline_S((SFc42_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c42_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c42_ECU_baseline_S((SFc42_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c42_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c42_ECU_baseline_S((SFc42_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c42_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c42_ECU_baseline_S((SFc42_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c42_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c42_ECU_baseline_S((SFc42_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c42_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c42_ECU_baseline_S((SFc42_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c42_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc42_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c42_ECU_baseline_S
      ((SFc42_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c42_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c42_ECU_baseline_S((SFc42_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c42_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c42_ECU_baseline_S((SFc42_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc42_ECU_baseline_S((SFc42_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c42_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c42_ECU_baseline_S((SFc42_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc42_ECU_baseline_S((SFc42_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c42_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [57] = {
    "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",
    "OXJ9heJmtUWjedGBkeazgf7/j/ONGVS",
    ""
  };

  static char newstr [4157] = "";
  newstr[0] = '\0';
  for (i = 0; i < 57; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c42_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c42_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(3745526275U));
  ssSetChecksum1(S,(2719579537U));
  ssSetChecksum2(S,(4067254919U));
  ssSetChecksum3(S,(3453655710U));
}

static void mdlRTW_c42_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c42_ECU_baseline_S(SimStruct *S)
{
  SFc42_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc42_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc42_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc42_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c42_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c42_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c42_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c42_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c42_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c42_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c42_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c42_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c42_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c42_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c42_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c42_ECU_baseline_S;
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
    chartInstance->c42_JITStateAnimation,
    chartInstance->c42_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c42_ECU_baseline_S(chartInstance);
}

void c42_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c42_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c42_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c42_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c42_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

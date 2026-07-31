/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c24_ECU_baseline_S.h"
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
#define c24_IN_AI_LOAD_PRO             (1U)
#define c24_IN_MON_TEST_MODE           (1U)
#define c24_IN_NORMAL                  (2U)
#define CALL_EVENT                     (-1)
#define c24_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c24_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c24_ECU_baseline_S(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c24_ECU_baseline_S
  (SFc24_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c24_ECU_baseline_S(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c24_ECU_baseline_S(SFc24_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c24_ECU_baseline_S
  (SFc24_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c24_ECU_baseline_S
  (SFc24_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c24_ECU_baseline_S(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c24_ECU_baseline_S(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c24_set_sim_state_side_effects_c24_ECU_baseline_S
  (SFc24_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c24_ECU_baseline_S(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c24_ECU_baseline_S(SFc24_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c24_update_jit_animation_c24_ECU_baseline_S
  (SFc24_ECU_baseline_SInstanceStruct *chartInstance);
static void c24_do_animation_call_c24_ECU_baseline_S
  (SFc24_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c24_ECU_baseline_S
  (SFc24_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c24_ECU_baseline_S(SFc24_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c24_st);
static void c24_initialize_debuginfo_c24_ECU_baseline_S
  (SFc24_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc24_ECU_baseline_S(SFc24_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c24_emlrt_marshallIn(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c24_b_MEM_CA, const char_T *c24_identifier,
  real_T c24_y[200]);
static void c24_b_emlrt_marshallIn(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c24_u, const emlrtMsgIdentifier *c24_parentId,
  real_T c24_y[200]);
static uint8_T c24_c_emlrt_marshallIn(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c24_b_is_active_c24_ECU_baseline_S, const
  char_T *c24_identifier);
static uint8_T c24_d_emlrt_marshallIn(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c24_u, const emlrtMsgIdentifier *c24_parentId);
static uint32_T c24_e_emlrt_marshallIn(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c24_b_is_AI_LOAD_BLK, const char_T
  *c24_identifier);
static uint32_T c24_f_emlrt_marshallIn(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c24_u, const emlrtMsgIdentifier *c24_parentId);
static const mxArray *c24_g_emlrt_marshallIn(SFc24_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c24_b_setSimStateSideEffectsInfo, const char_T
  *c24_identifier);
static const mxArray *c24_h_emlrt_marshallIn(SFc24_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c24_u, const emlrtMsgIdentifier *c24_parentId);
static void c24_slStringInitializeDynamicBuffers
  (SFc24_ECU_baseline_SInstanceStruct *chartInstance);
static void c24_init_sf_message_store_memory(SFc24_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c24_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c24_inData);
static void c24_i_emlrt_marshallIn(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c24_u, const emlrtMsgIdentifier *c24_parentId,
  real_T c24_y[5000]);
static void c24_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c24_mxArrayInData, const char_T *c24_varName, void *c24_outData);
static const mxArray *c24_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c24_inData);
static real_T c24_j_emlrt_marshallIn(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c24_u, const emlrtMsgIdentifier *c24_parentId);
static void c24_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c24_mxArrayInData, const char_T *c24_varName, void *c24_outData);
static void c24_chart_data_browse_helper(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c24_ssIdNumber, const mxArray **c24_mxData, uint8_T
  *c24_isValueTooBig);
static void init_dsm_address_info(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c24_ECU_baseline_S(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c24_i;
  int32_T c24_i1;
  int32_T c24_i2;
  int32_T c24_i3;
  int32_T c24_i4;
  int32_T c24_i5;
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c24_doSetSimStateSideEffects = 0U;
  chartInstance->c24_setSimStateSideEffectsInfo = NULL;
  chartInstance->c24_is_active_AI_LOAD_BLK = 0U;
  chartInstance->c24_is_AI_LOAD_BLK = c24_IN_NO_ACTIVE_CHILD;
  chartInstance->c24_temporalCounter_i1 = 0U;
  chartInstance->c24_is_active_LOAD_TEST = 0U;
  chartInstance->c24_is_LOAD_TEST = c24_IN_NO_ACTIVE_CHILD;
  chartInstance->c24_is_active_c24_ECU_baseline_S = 0U;
  for (c24_i = 0; c24_i < 200; c24_i++) {
    chartInstance->c24_MEM_LOAD[c24_i] = 0.0;
  }

  for (c24_i1 = 0; c24_i1 < 200; c24_i1++) {
    chartInstance->c24_MEM_CA[c24_i1] = 0.0;
  }

  for (c24_i2 = 0; c24_i2 < 200; c24_i2++) {
    chartInstance->c24_MEM_IMEP[c24_i2] = 0.0;
  }

  for (c24_i3 = 0; c24_i3 < 200; c24_i3++) {
    covrtSigUpdateFcn(chartInstance->c24_covrtInstance, 660U,
                      chartInstance->c24_MEM_LOAD[c24_i3]);
  }

  for (c24_i4 = 0; c24_i4 < 200; c24_i4++) {
    covrtSigUpdateFcn(chartInstance->c24_covrtInstance, 658U,
                      chartInstance->c24_MEM_CA[c24_i4]);
  }

  for (c24_i5 = 0; c24_i5 < 200; c24_i5++) {
    covrtSigUpdateFcn(chartInstance->c24_covrtInstance, 659U,
                      chartInstance->c24_MEM_IMEP[c24_i5]);
  }

  c24_initialize_debuginfo_c24_ECU_baseline_S(chartInstance);
}

static void initialize_params_c24_ECU_baseline_S
  (SFc24_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c24_ECU_baseline_S(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c24_ECU_baseline_S(SFc24_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c24_ECU_baseline_S
  (SFc24_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c24_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c24_b_postfixPredicateTree[1] = { 0 };

  static const int32_T c24_b_relationalopEps[1] = { -1 };

  static const int32_T c24_b_relationalopType[1] = { 0 };

  static const int32_T c24_b_relopTxtEndIdx[1] = { 26 };

  static const int32_T c24_b_relopTxtStartIdx[1] = { 1 };

  static const int32_T c24_c_postfixPredicateTree[1] = { 0 };

  static const int32_T c24_relationalopEps[1] = { -1 };

  static const int32_T c24_relationalopType[1] = { 0 };

  static const int32_T c24_relopTxtEndIdx[1] = { 26 };

  static const int32_T c24_relopTxtStartIdx[1] = { 1 };

  static const uint32_T c24_b_saturationTxtEndIdx[4] = { 234U, 265U, 53U, 84U };

  static const uint32_T c24_b_saturationTxtStartIdx[4] = { 229U, 260U, 48U, 79U
  };

  static const uint32_T c24_saturationTxtEndIdx[3] = { 121U, 66U, 91U };

  static const uint32_T c24_saturationTxtStartIdx[3] = { 116U, 61U, 86U };

  static const uint32_T c24_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c24_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c24_b_transitionTxtEndIdx[1] = { 26U };

  static const uint32_T c24_b_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c24_c_transitionTxtEndIdx[1] = { 26U };

  static const uint32_T c24_c_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c24_b_decisionTxtEndIdx = 0U;
  static const uint32_T c24_b_decisionTxtStartIdx = 0U;
  static const uint32_T c24_c_decisionTxtEndIdx = 0U;
  static const uint32_T c24_c_decisionTxtStartIdx = 0U;
  static const uint32_T c24_d_decisionTxtEndIdx = 0U;
  static const uint32_T c24_d_decisionTxtStartIdx = 0U;
  static const uint32_T c24_decisionTxtEndIdx = 0U;
  static const uint32_T c24_decisionTxtStartIdx = 0U;
  static const uint32_T c24_e_decisionTxtEndIdx = 0U;
  static const uint32_T c24_e_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c24_chart_data_browse_helper);
  chartInstance->c24_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c24_RuntimeVar,
    &chartInstance->c24_IsDebuggerActive,
    &chartInstance->c24_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c24_mlFcnLineNumber, &chartInstance->c24_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c24_covrtInstance, 5U, 1U, 6U,
    1963U);
  covrtChartInitFcn(chartInstance->c24_covrtInstance, 2U, false, false, false);
  covrtStateInitFcn(chartInstance->c24_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c24_decisionTxtStartIdx, &c24_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c24_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c24_b_decisionTxtStartIdx,
                    &c24_b_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c24_covrtInstance, 4U, 1U, 3U,
    c24_saturationTxtStartIdx, c24_saturationTxtEndIdx);
  covrtStateInitFcn(chartInstance->c24_covrtInstance, 2U, 2U, true, false, false,
                    0U, &c24_c_decisionTxtStartIdx, &c24_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c24_covrtInstance, 3U, 0U, false, false,
                    false, 0U, &c24_d_decisionTxtStartIdx,
                    &c24_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c24_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c24_e_decisionTxtStartIdx,
                    &c24_e_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c24_covrtInstance, 4U, 4U, 4U,
    c24_b_saturationTxtStartIdx, c24_b_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c24_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c24_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c24_covrtInstance, 2U, 2,
                    c24_transitionTxtStartIdx, c24_transitionTxtEndIdx, 3U,
                    c24_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c24_covrtInstance, 5U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c24_covrtInstance, 3U, 1,
                    c24_b_transitionTxtStartIdx, c24_b_transitionTxtEndIdx, 1U,
                    c24_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c24_covrtInstance, 3U, 1,
    c24_relopTxtStartIdx, c24_relopTxtEndIdx, c24_relationalopEps,
    c24_relationalopType);
  covrtTransInitFcn(chartInstance->c24_covrtInstance, 4U, 1,
                    c24_c_transitionTxtStartIdx, c24_c_transitionTxtEndIdx, 1U,
                    c24_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c24_covrtInstance, 4U, 1,
    c24_b_relopTxtStartIdx, c24_b_relopTxtEndIdx, c24_b_relationalopEps,
    c24_b_relationalopType);
}

static void mdl_cleanup_runtime_resources_c24_ECU_baseline_S
  (SFc24_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c24_RuntimeVar);
  sf_mex_destroy(&chartInstance->c24_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c24_covrtInstance);
}

static void enable_c24_ECU_baseline_S(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c24_ECU_baseline_S(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c24_set_sim_state_side_effects_c24_ECU_baseline_S
  (SFc24_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c24_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c24_is_AI_LOAD_BLK == c24_IN_AI_LOAD_PRO) && (sf_mex_sub
         (chartInstance->c24_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 3) == 0.0)) {
      chartInstance->c24_temporalCounter_i1 = 0U;
    }

    chartInstance->c24_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c24_ECU_baseline_S(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c24_d;
  real_T c24_d1;
  real_T c24_d10;
  real_T c24_d11;
  real_T c24_d12;
  real_T c24_d13;
  real_T c24_d14;
  real_T c24_d15;
  real_T c24_d16;
  real_T c24_d17;
  real_T c24_d2;
  real_T c24_d3;
  real_T c24_d4;
  real_T c24_d5;
  real_T c24_d6;
  real_T c24_d7;
  real_T c24_d8;
  real_T c24_d9;
  uint8_T c24_u;
  uint8_T c24_u1;
  uint8_T c24_u10;
  uint8_T c24_u11;
  uint8_T c24_u12;
  uint8_T c24_u13;
  uint8_T c24_u14;
  uint8_T c24_u15;
  uint8_T c24_u16;
  uint8_T c24_u17;
  uint8_T c24_u2;
  uint8_T c24_u3;
  uint8_T c24_u4;
  uint8_T c24_u5;
  uint8_T c24_u6;
  uint8_T c24_u7;
  uint8_T c24_u8;
  uint8_T c24_u9;
  boolean_T c24_b_covSaturation;
  boolean_T c24_b_out;
  boolean_T c24_c_covSaturation;
  boolean_T c24_c_out;
  boolean_T c24_covSaturation;
  boolean_T c24_d_covSaturation;
  boolean_T c24_e_covSaturation;
  boolean_T c24_f_covSaturation;
  boolean_T c24_g_covSaturation;
  boolean_T c24_out;
  boolean_T c24_temp;
  c24_set_sim_state_side_effects_c24_ECU_baseline_S(chartInstance);
  chartInstance->c24_JITTransitionAnimation[0] = 0U;
  chartInstance->c24_JITTransitionAnimation[1] = 0U;
  chartInstance->c24_JITTransitionAnimation[2] = 0U;
  chartInstance->c24_JITTransitionAnimation[3] = 0U;
  chartInstance->c24_JITTransitionAnimation[4] = 0U;
  chartInstance->c24_JITTransitionAnimation[5] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c24_covrtInstance, 663U,
                    *chartInstance->c24_AI_AVR_IMEP);
  covrtSigUpdateFcn(chartInstance->c24_covrtInstance, 662U,
                    *chartInstance->c24_AI_LOAD);
  covrtSigUpdateFcn(chartInstance->c24_covrtInstance, 661U,
                    *chartInstance->c24_AI_CHARGE_AIR_PR);
  if (chartInstance->c24_temporalCounter_i1 < 1U) {
    chartInstance->c24_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c24_temporalCounter_i1 + 1U);
  }

  chartInstance->c24_sfEvent = c24_event_Timer;
  if (chartInstance->c24_is_active_c24_ECU_baseline_S == 0U) {
    chartInstance->c24_is_active_c24_ECU_baseline_S = 1U;
    chartInstance->c24_is_active_AI_LOAD_BLK = 1U;
    chartInstance->c24_JITTransitionAnimation[0U] = 1U;
    chartInstance->c24_is_AI_LOAD_BLK = c24_IN_AI_LOAD_PRO;
    chartInstance->c24_temporalCounter_i1 = 0U;
    sECU_baseline_SLocalData.m_m_L_NOT_FILTER_AI_LOAD =
      *chartInstance->c24_AI_LOAD;
    c24_d = trunc((*chartInstance->c24_CPARA)[sf_eml_array_bounds_check
                  (chartInstance->S, 123U, 61, 5, 0U, (int32_T)TIME_LOAD_FILTER,
                   0, 4999)]);
    if (c24_d < 256.0) {
      if (c24_d >= 0.0) {
        c24_u = (uint8_T)c24_d;
      } else {
        c24_u = 0U;
        sf_data_saturate_error(chartInstance->S, 123U, 61, 5);
      }
    } else if (c24_d >= 256.0) {
      c24_u = MAX_uint8_T;
      sf_data_saturate_error(chartInstance->S, 123U, 61, 5);
    } else {
      c24_u = 0U;
    }

    c24_d3 = trunc((*chartInstance->c24_CPARA)[sf_eml_array_bounds_check
                   (chartInstance->S, 123U, 86, 5, 0U, (int32_T)
                    TIME_CHARGEAIR_FILTER, 0, 4999)]);
    if (c24_d3 < 256.0) {
      if (c24_d3 >= 0.0) {
        c24_u2 = (uint8_T)c24_d3;
      } else {
        c24_u2 = 0U;
        sf_data_saturate_error(chartInstance->S, 123U, 86, 5);
      }
    } else if (c24_d3 >= 256.0) {
      c24_u2 = MAX_uint8_T;
      sf_data_saturate_error(chartInstance->S, 123U, 86, 5);
    } else {
      c24_u2 = 0U;
    }

    c24_d6 = trunc((*chartInstance->c24_CPARA)[sf_eml_array_bounds_check
                   (chartInstance->S, 123U, 116, 5, 0U, (int32_T)
                    TIME_IMEP_FILTER, 0, 4999)]);
    if (c24_d6 < 256.0) {
      if (c24_d6 >= 0.0) {
        c24_u6 = (uint8_T)c24_d6;
      } else {
        c24_u6 = 0U;
        sf_data_saturate_error(chartInstance->S, 123U, 116, 5);
      }
    } else if (c24_d6 >= 256.0) {
      c24_u6 = MAX_uint8_T;
      sf_data_saturate_error(chartInstance->S, 123U, 116, 5);
    } else {
      c24_u6 = 0U;
    }

    CAVR_SENSOR_vR35E9EUY4DoxbW6NTV10F(c24_u, c24_u2, c24_u6,
      &chartInstance->c24_MEM_LOAD[0], &chartInstance->c24_MEM_CA[0],
      &chartInstance->c24_MEM_IMEP[0], *chartInstance->c24_AI_LOAD,
      *chartInstance->c24_AI_CHARGE_AIR_PR,
      sECU_baseline_SLocalData.m_m_LSM2_AVR_IMEP);
    sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR_2 =
      *chartInstance->c24_AI_CHARGE_AIR_PR;
    sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR_1 =
      *chartInstance->c24_CMEM_AI_CHARGE_AIR_PR_1;
    sECU_baseline_SLocalData.m_m_LAI_POWER_IMEP =
      *chartInstance->c24_CMEM_AI_POWER_IMEP;
    sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR =
      FUNC_CA_PR_NORM_vR35E9EUY4DoxbW6NTV10F
      (sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR_1,
       sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
        123U, 520, 3, 67U, (int32_T)AI_CA_TEMP_ENG, 0, 119)],
       (*chartInstance->c24_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
        123U, 541, 5, 0U, (int32_T)DEF_CA_PR_NOR_CA_TEMP, 0, 4999)]);
    sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR_L =
      FUNC_CA_PR_NORM_vR35E9EUY4DoxbW6NTV10F
      (*chartInstance->c24_CMEM_AI_CHARGE_AIR_PR_1_L,
       sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
        123U, 686, 3, 67U, (int32_T)AI_CA_TEMP_ENG, 0, 119)],
       (*chartInstance->c24_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
        123U, 707, 5, 0U, (int32_T)DEF_CA_PR_NOR_CA_TEMP, 0, 4999)]);
    sECU_baseline_SLocalData.m_m_L_NOT_CHARGE_AIR_PR =
      FUNC_CA_PR_NORM_vR35E9EUY4DoxbW6NTV10F
      (*chartInstance->c24_AI_CHARGE_AIR_PR,
       sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
        123U, 990, 3, 67U, (int32_T)AI_CA_TEMP_ENG, 0, 119)],
       (*chartInstance->c24_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
        123U, 1011, 5, 0U, (int32_T)DEF_CA_PR_NOR_CA_TEMP, 0, 4999)]);
    chartInstance->c24_is_active_LOAD_TEST = 1U;
    chartInstance->c24_JITTransitionAnimation[5U] = 1U;
    chartInstance->c24_is_LOAD_TEST = c24_IN_NORMAL;
    c24_d13 = trunc((*chartInstance->c24_CPARA)[sf_eml_array_bounds_check
                    (chartInstance->S, 125U, 48, 5, 0U, (int32_T)
                     DEF_LOAD_SIGNAL_SOURCE, 0, 4999)]);
    if (c24_d13 < 256.0) {
      if (c24_d13 >= 0.0) {
        c24_u13 = (uint8_T)c24_d13;
      } else {
        c24_u13 = 0U;
        sf_data_saturate_error(chartInstance->S, 125U, 48, 5);
      }
    } else if (c24_d13 >= 256.0) {
      c24_u13 = MAX_uint8_T;
      sf_data_saturate_error(chartInstance->S, 125U, 48, 5);
    } else {
      c24_u13 = 0U;
    }

    c24_d15 = trunc((*chartInstance->c24_CPARA)[sf_eml_array_bounds_check
                    (chartInstance->S, 125U, 79, 5, 0U, (int32_T)
                     DEF_BACKUP_LOAD_SIGNAL_SOURCE, 0, 4999)]);
    if (c24_d15 < 256.0) {
      if (c24_d15 >= 0.0) {
        c24_u15 = (uint8_T)c24_d15;
      } else {
        c24_u15 = 0U;
        sf_data_saturate_error(chartInstance->S, 125U, 79, 5);
      }
    } else if (c24_d15 >= 256.0) {
      c24_u15 = MAX_uint8_T;
      sf_data_saturate_error(chartInstance->S, 125U, 79, 5);
    } else {
      c24_u15 = 0U;
    }

    sECU_baseline_SLocalData.m_m_LAI_LOAD =
      FUNC_POWER_ESTIMATION_vR35E9EUY4DoxbW6NTV10F(c24_u13, c24_u15,
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 125U, 117, 12, 314U, (int32_T)GT_LOAD_SF, 0, 499)],
      *chartInstance->c24_CMEM_AI_LOAD,
      sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR,
      sECU_baseline_SLocalData.m_m_LAI_POWER_IMEP);
    c24_d16 = trunc((*chartInstance->c24_CPARA)[sf_eml_array_bounds_check
                    (chartInstance->S, 125U, 229, 5, 0U, (int32_T)
                     DEF_LOAD_SIGNAL_SOURCE, 0, 4999)]);
    if (c24_d16 < 256.0) {
      if (c24_d16 >= 0.0) {
        c24_u16 = (uint8_T)c24_d16;
      } else {
        c24_u16 = 0U;
        sf_data_saturate_error(chartInstance->S, 125U, 229, 5);
      }
    } else if (c24_d16 >= 256.0) {
      c24_u16 = MAX_uint8_T;
      sf_data_saturate_error(chartInstance->S, 125U, 229, 5);
    } else {
      c24_u16 = 0U;
    }

    c24_d17 = trunc((*chartInstance->c24_CPARA)[sf_eml_array_bounds_check
                    (chartInstance->S, 125U, 260, 5, 0U, (int32_T)
                     DEF_BACKUP_LOAD_SIGNAL_SOURCE, 0, 4999)]);
    if (c24_d17 < 256.0) {
      if (c24_d17 >= 0.0) {
        c24_u17 = (uint8_T)c24_d17;
      } else {
        c24_u17 = 0U;
        sf_data_saturate_error(chartInstance->S, 125U, 260, 5);
      }
    } else if (c24_d17 >= 256.0) {
      c24_u17 = MAX_uint8_T;
      sf_data_saturate_error(chartInstance->S, 125U, 260, 5);
    } else {
      c24_u17 = 0U;
    }

    sECU_baseline_SLocalData.m_m_LAI_LOAD_L =
      FUNC_POWER_ESTIMATION_vR35E9EUY4DoxbW6NTV10F(c24_u16, c24_u17,
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 125U, 298, 12, 314U, (int32_T)GT_LOAD_SF, 0, 499)],
      *chartInstance->c24_CMEM_AI_LOAD_L,
      sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR,
      sECU_baseline_SLocalData.m_m_LAI_POWER_IMEP);
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 122U, 1.0, 0.0);
    c24_temp = covrtCondUpdateFcn(chartInstance->c24_covrtInstance, 5U, 2U, 0,
      (chartInstance->c24_sfEvent == c24_event_Timer) != 0U);
    if (c24_temp) {
      c24_temp = covrtCondUpdateFcn(chartInstance->c24_covrtInstance, 5U, 2U, 1,
        (chartInstance->c24_temporalCounter_i1 >= 1) != 0U);
    }

    c24_out = covrtTransitionDecUpdateFcn(chartInstance->c24_covrtInstance, 5U,
      2U, 0U, c24_temp != 0U);
    if (c24_out) {
      chartInstance->c24_JITTransitionAnimation[2U] = 1U;
      chartInstance->c24_JITTransitionAnimation[1U] = 1U;
      chartInstance->c24_is_AI_LOAD_BLK = c24_IN_NO_ACTIVE_CHILD;
      chartInstance->c24_is_AI_LOAD_BLK = c24_IN_AI_LOAD_PRO;
      chartInstance->c24_temporalCounter_i1 = 0U;
      sECU_baseline_SLocalData.m_m_L_NOT_FILTER_AI_LOAD =
        *chartInstance->c24_AI_LOAD;
      c24_d2 = trunc((*chartInstance->c24_CPARA)[sf_eml_array_bounds_check
                     (chartInstance->S, 123U, 61, 5, 0U, (int32_T)
                      TIME_LOAD_FILTER, 0, 4999)]);
      c24_covSaturation = false;
      if (c24_d2 < 256.0) {
        if (c24_d2 >= 0.0) {
          c24_u3 = (uint8_T)c24_d2;
        } else {
          c24_covSaturation = true;
          c24_u3 = 0U;
          sf_data_saturate_error(chartInstance->S, 123U, 61, 5);
        }
      } else if (c24_d2 >= 256.0) {
        c24_covSaturation = true;
        c24_u3 = MAX_uint8_T;
        sf_data_saturate_error(chartInstance->S, 123U, 61, 5);
      } else {
        c24_u3 = 0U;
      }

      covrtSaturationUpdateFcn(chartInstance->c24_covrtInstance, 4, 1, 1, 0,
        c24_covSaturation);
      c24_d7 = trunc((*chartInstance->c24_CPARA)[sf_eml_array_bounds_check
                     (chartInstance->S, 123U, 86, 5, 0U, (int32_T)
                      TIME_CHARGEAIR_FILTER, 0, 4999)]);
      c24_c_covSaturation = false;
      if (c24_d7 < 256.0) {
        if (c24_d7 >= 0.0) {
          c24_u7 = (uint8_T)c24_d7;
        } else {
          c24_c_covSaturation = true;
          c24_u7 = 0U;
          sf_data_saturate_error(chartInstance->S, 123U, 86, 5);
        }
      } else if (c24_d7 >= 256.0) {
        c24_c_covSaturation = true;
        c24_u7 = MAX_uint8_T;
        sf_data_saturate_error(chartInstance->S, 123U, 86, 5);
      } else {
        c24_u7 = 0U;
      }

      covrtSaturationUpdateFcn(chartInstance->c24_covrtInstance, 4, 1, 2, 0,
        c24_c_covSaturation);
      c24_d10 = trunc((*chartInstance->c24_CPARA)[sf_eml_array_bounds_check
                      (chartInstance->S, 123U, 116, 5, 0U, (int32_T)
                       TIME_IMEP_FILTER, 0, 4999)]);
      c24_e_covSaturation = false;
      if (c24_d10 < 256.0) {
        if (c24_d10 >= 0.0) {
          c24_u10 = (uint8_T)c24_d10;
        } else {
          c24_e_covSaturation = true;
          c24_u10 = 0U;
          sf_data_saturate_error(chartInstance->S, 123U, 116, 5);
        }
      } else if (c24_d10 >= 256.0) {
        c24_e_covSaturation = true;
        c24_u10 = MAX_uint8_T;
        sf_data_saturate_error(chartInstance->S, 123U, 116, 5);
      } else {
        c24_u10 = 0U;
      }

      covrtSaturationUpdateFcn(chartInstance->c24_covrtInstance, 4, 1, 0, 0,
        c24_e_covSaturation);
      CAVR_SENSOR_vR35E9EUY4DoxbW6NTV10F(c24_u3, c24_u7, c24_u10,
        &chartInstance->c24_MEM_LOAD[0], &chartInstance->c24_MEM_CA[0],
        &chartInstance->c24_MEM_IMEP[0], *chartInstance->c24_AI_LOAD,
        *chartInstance->c24_AI_CHARGE_AIR_PR,
        sECU_baseline_SLocalData.m_m_LSM2_AVR_IMEP);
      sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR_2 =
        *chartInstance->c24_AI_CHARGE_AIR_PR;
      sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR_1 =
        *chartInstance->c24_CMEM_AI_CHARGE_AIR_PR_1;
      sECU_baseline_SLocalData.m_m_LAI_POWER_IMEP =
        *chartInstance->c24_CMEM_AI_POWER_IMEP;
      sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR =
        FUNC_CA_PR_NORM_vR35E9EUY4DoxbW6NTV10F
        (sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR_1,
         sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
          123U, 520, 3, 67U, (int32_T)AI_CA_TEMP_ENG, 0, 119)],
         (*chartInstance->c24_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          123U, 541, 5, 0U, (int32_T)DEF_CA_PR_NOR_CA_TEMP, 0, 4999)]);
      sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR_L =
        FUNC_CA_PR_NORM_vR35E9EUY4DoxbW6NTV10F
        (*chartInstance->c24_CMEM_AI_CHARGE_AIR_PR_1_L,
         sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
          123U, 686, 3, 67U, (int32_T)AI_CA_TEMP_ENG, 0, 119)],
         (*chartInstance->c24_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          123U, 707, 5, 0U, (int32_T)DEF_CA_PR_NOR_CA_TEMP, 0, 4999)]);
      sECU_baseline_SLocalData.m_m_L_NOT_CHARGE_AIR_PR =
        FUNC_CA_PR_NORM_vR35E9EUY4DoxbW6NTV10F
        (*chartInstance->c24_AI_CHARGE_AIR_PR,
         sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
          123U, 990, 3, 67U, (int32_T)AI_CA_TEMP_ENG, 0, 119)],
         (*chartInstance->c24_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          123U, 1011, 5, 0U, (int32_T)DEF_CA_PR_NOR_CA_TEMP, 0, 4999)]);
    }

    switch (chartInstance->c24_is_LOAD_TEST) {
     case c24_IN_MON_TEST_MODE:
      covrtDecUpdateFcn(chartInstance->c24_covrtInstance, 4U, 2, 0,
                        c24_IN_MON_TEST_MODE);
      c24_b_out = covrtTransitionDecUpdateFcn(chartInstance->c24_covrtInstance,
        5U, 4U, 0U, covrtCondUpdateFcn(chartInstance->c24_covrtInstance, 5U, 4U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c24_covrtInstance, 5U, 4U, 0U,
         sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE, 0.0, -1, 0U,
         sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE == 0.0) != 0U) != 0U);
      if (c24_b_out) {
        chartInstance->c24_JITTransitionAnimation[4U] = 1U;
        chartInstance->c24_is_LOAD_TEST = c24_IN_NO_ACTIVE_CHILD;
        chartInstance->c24_is_LOAD_TEST = c24_IN_NORMAL;
        c24_d4 = trunc((*chartInstance->c24_CPARA)[sf_eml_array_bounds_check
                       (chartInstance->S, 125U, 48, 5, 0U, (int32_T)
                        DEF_LOAD_SIGNAL_SOURCE, 0, 4999)]);
        c24_b_covSaturation = false;
        if (c24_d4 < 256.0) {
          if (c24_d4 >= 0.0) {
            c24_u4 = (uint8_T)c24_d4;
          } else {
            c24_b_covSaturation = true;
            c24_u4 = 0U;
            sf_data_saturate_error(chartInstance->S, 125U, 48, 5);
          }
        } else if (c24_d4 >= 256.0) {
          c24_b_covSaturation = true;
          c24_u4 = MAX_uint8_T;
          sf_data_saturate_error(chartInstance->S, 125U, 48, 5);
        } else {
          c24_u4 = 0U;
        }

        covrtSaturationUpdateFcn(chartInstance->c24_covrtInstance, 4, 4, 2, 0,
          c24_b_covSaturation);
        c24_d8 = trunc((*chartInstance->c24_CPARA)[sf_eml_array_bounds_check
                       (chartInstance->S, 125U, 79, 5, 0U, (int32_T)
                        DEF_BACKUP_LOAD_SIGNAL_SOURCE, 0, 4999)]);
        c24_d_covSaturation = false;
        if (c24_d8 < 256.0) {
          if (c24_d8 >= 0.0) {
            c24_u8 = (uint8_T)c24_d8;
          } else {
            c24_d_covSaturation = true;
            c24_u8 = 0U;
            sf_data_saturate_error(chartInstance->S, 125U, 79, 5);
          }
        } else if (c24_d8 >= 256.0) {
          c24_d_covSaturation = true;
          c24_u8 = MAX_uint8_T;
          sf_data_saturate_error(chartInstance->S, 125U, 79, 5);
        } else {
          c24_u8 = 0U;
        }

        covrtSaturationUpdateFcn(chartInstance->c24_covrtInstance, 4, 4, 3, 0,
          c24_d_covSaturation);
        sECU_baseline_SLocalData.m_m_LAI_LOAD =
          FUNC_POWER_ESTIMATION_vR35E9EUY4DoxbW6NTV10F(c24_u4, c24_u8,
          sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 125U, 117, 12, 314U, (int32_T)GT_LOAD_SF, 0, 499)],
          *chartInstance->c24_CMEM_AI_LOAD,
          sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR,
          sECU_baseline_SLocalData.m_m_LAI_POWER_IMEP);
        c24_d12 = trunc((*chartInstance->c24_CPARA)[sf_eml_array_bounds_check
                        (chartInstance->S, 125U, 229, 5, 0U, (int32_T)
                         DEF_LOAD_SIGNAL_SOURCE, 0, 4999)]);
        c24_f_covSaturation = false;
        if (c24_d12 < 256.0) {
          if (c24_d12 >= 0.0) {
            c24_u12 = (uint8_T)c24_d12;
          } else {
            c24_f_covSaturation = true;
            c24_u12 = 0U;
            sf_data_saturate_error(chartInstance->S, 125U, 229, 5);
          }
        } else if (c24_d12 >= 256.0) {
          c24_f_covSaturation = true;
          c24_u12 = MAX_uint8_T;
          sf_data_saturate_error(chartInstance->S, 125U, 229, 5);
        } else {
          c24_u12 = 0U;
        }

        covrtSaturationUpdateFcn(chartInstance->c24_covrtInstance, 4, 4, 0, 0,
          c24_f_covSaturation);
        c24_d14 = trunc((*chartInstance->c24_CPARA)[sf_eml_array_bounds_check
                        (chartInstance->S, 125U, 260, 5, 0U, (int32_T)
                         DEF_BACKUP_LOAD_SIGNAL_SOURCE, 0, 4999)]);
        c24_g_covSaturation = false;
        if (c24_d14 < 256.0) {
          if (c24_d14 >= 0.0) {
            c24_u14 = (uint8_T)c24_d14;
          } else {
            c24_g_covSaturation = true;
            c24_u14 = 0U;
            sf_data_saturate_error(chartInstance->S, 125U, 260, 5);
          }
        } else if (c24_d14 >= 256.0) {
          c24_g_covSaturation = true;
          c24_u14 = MAX_uint8_T;
          sf_data_saturate_error(chartInstance->S, 125U, 260, 5);
        } else {
          c24_u14 = 0U;
        }

        covrtSaturationUpdateFcn(chartInstance->c24_covrtInstance, 4, 4, 1, 0,
          c24_g_covSaturation);
        sECU_baseline_SLocalData.m_m_LAI_LOAD_L =
          FUNC_POWER_ESTIMATION_vR35E9EUY4DoxbW6NTV10F(c24_u12, c24_u14,
          sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 125U, 298, 12, 314U, (int32_T)GT_LOAD_SF, 0, 499)],
          *chartInstance->c24_CMEM_AI_LOAD_L,
          sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR,
          sECU_baseline_SLocalData.m_m_LAI_POWER_IMEP);
      } else {
        sECU_baseline_SLocalData.m_m_LAI_LOAD =
          sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_LOAD;
      }
      break;

     case c24_IN_NORMAL:
      covrtDecUpdateFcn(chartInstance->c24_covrtInstance, 4U, 2, 0,
                        c24_IN_NORMAL);
      c24_c_out = covrtTransitionDecUpdateFcn(chartInstance->c24_covrtInstance,
        5U, 3U, 0U, covrtCondUpdateFcn(chartInstance->c24_covrtInstance, 5U, 3U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c24_covrtInstance, 5U, 3U, 0U,
         sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE, 1.0, -1, 0U,
         sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE == 1.0) != 0U) != 0U);
      if (c24_c_out) {
        chartInstance->c24_JITTransitionAnimation[3U] = 1U;
        chartInstance->c24_is_LOAD_TEST = c24_IN_NO_ACTIVE_CHILD;
        chartInstance->c24_is_LOAD_TEST = c24_IN_MON_TEST_MODE;
        sECU_baseline_SLocalData.m_m_LAI_LOAD =
          sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_LOAD;
      } else {
        c24_d1 = trunc((*chartInstance->c24_CPARA)[sf_eml_array_bounds_check
                       (chartInstance->S, 125U, 48, 5, 0U, (int32_T)
                        DEF_LOAD_SIGNAL_SOURCE, 0, 4999)]);
        if (c24_d1 < 256.0) {
          if (c24_d1 >= 0.0) {
            c24_u1 = (uint8_T)c24_d1;
          } else {
            c24_u1 = 0U;
            sf_data_saturate_error(chartInstance->S, 125U, 48, 5);
          }
        } else if (c24_d1 >= 256.0) {
          c24_u1 = MAX_uint8_T;
          sf_data_saturate_error(chartInstance->S, 125U, 48, 5);
        } else {
          c24_u1 = 0U;
        }

        c24_d5 = trunc((*chartInstance->c24_CPARA)[sf_eml_array_bounds_check
                       (chartInstance->S, 125U, 79, 5, 0U, (int32_T)
                        DEF_BACKUP_LOAD_SIGNAL_SOURCE, 0, 4999)]);
        if (c24_d5 < 256.0) {
          if (c24_d5 >= 0.0) {
            c24_u5 = (uint8_T)c24_d5;
          } else {
            c24_u5 = 0U;
            sf_data_saturate_error(chartInstance->S, 125U, 79, 5);
          }
        } else if (c24_d5 >= 256.0) {
          c24_u5 = MAX_uint8_T;
          sf_data_saturate_error(chartInstance->S, 125U, 79, 5);
        } else {
          c24_u5 = 0U;
        }

        sECU_baseline_SLocalData.m_m_LAI_LOAD =
          FUNC_POWER_ESTIMATION_vR35E9EUY4DoxbW6NTV10F(c24_u1, c24_u5,
          sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 125U, 117, 12, 314U, (int32_T)GT_LOAD_SF, 0, 499)],
          *chartInstance->c24_CMEM_AI_LOAD,
          sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR,
          sECU_baseline_SLocalData.m_m_LAI_POWER_IMEP);
        c24_d9 = trunc((*chartInstance->c24_CPARA)[sf_eml_array_bounds_check
                       (chartInstance->S, 125U, 229, 5, 0U, (int32_T)
                        DEF_LOAD_SIGNAL_SOURCE, 0, 4999)]);
        if (c24_d9 < 256.0) {
          if (c24_d9 >= 0.0) {
            c24_u9 = (uint8_T)c24_d9;
          } else {
            c24_u9 = 0U;
            sf_data_saturate_error(chartInstance->S, 125U, 229, 5);
          }
        } else if (c24_d9 >= 256.0) {
          c24_u9 = MAX_uint8_T;
          sf_data_saturate_error(chartInstance->S, 125U, 229, 5);
        } else {
          c24_u9 = 0U;
        }

        c24_d11 = trunc((*chartInstance->c24_CPARA)[sf_eml_array_bounds_check
                        (chartInstance->S, 125U, 260, 5, 0U, (int32_T)
                         DEF_BACKUP_LOAD_SIGNAL_SOURCE, 0, 4999)]);
        if (c24_d11 < 256.0) {
          if (c24_d11 >= 0.0) {
            c24_u11 = (uint8_T)c24_d11;
          } else {
            c24_u11 = 0U;
            sf_data_saturate_error(chartInstance->S, 125U, 260, 5);
          }
        } else if (c24_d11 >= 256.0) {
          c24_u11 = MAX_uint8_T;
          sf_data_saturate_error(chartInstance->S, 125U, 260, 5);
        } else {
          c24_u11 = 0U;
        }

        sECU_baseline_SLocalData.m_m_LAI_LOAD_L =
          FUNC_POWER_ESTIMATION_vR35E9EUY4DoxbW6NTV10F(c24_u9, c24_u11,
          sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 125U, 298, 12, 314U, (int32_T)GT_LOAD_SF, 0, 499)],
          *chartInstance->c24_CMEM_AI_LOAD_L,
          sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR,
          sECU_baseline_SLocalData.m_m_LAI_POWER_IMEP);
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c24_covrtInstance, 4U, 2, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c24_is_LOAD_TEST = c24_IN_NO_ACTIVE_CHILD;
      break;
    }
  }

  c24_update_jit_animation_c24_ECU_baseline_S(chartInstance);
  c24_do_animation_call_c24_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c24_ECU_baseline_S(SFc24_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c24_update_jit_animation_c24_ECU_baseline_S
  (SFc24_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c24_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c24_is_active_AI_LOAD_BLK == 1U);
  chartInstance->c24_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c24_is_AI_LOAD_BLK == c24_IN_AI_LOAD_PRO);
  chartInstance->c24_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c24_is_active_LOAD_TEST == 1U);
  chartInstance->c24_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c24_is_LOAD_TEST == c24_IN_NORMAL);
  chartInstance->c24_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c24_is_LOAD_TEST == c24_IN_MON_TEST_MODE);
}

static void c24_do_animation_call_c24_ECU_baseline_S
  (SFc24_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c24_ECU_baseline_S
  (SFc24_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c24_b_y = NULL;
  const mxArray *c24_c_y = NULL;
  const mxArray *c24_d_y = NULL;
  const mxArray *c24_e_y = NULL;
  const mxArray *c24_f_y = NULL;
  const mxArray *c24_g_y = NULL;
  const mxArray *c24_h_y = NULL;
  const mxArray *c24_i_y = NULL;
  const mxArray *c24_j_y = NULL;
  const mxArray *c24_st;
  const mxArray *c24_y = NULL;
  c24_st = NULL;
  c24_st = NULL;
  c24_y = NULL;
  sf_mex_assign(&c24_y, sf_mex_createcellmatrix(9, 1), false);
  c24_b_y = NULL;
  sf_mex_assign(&c24_b_y, sf_mex_create("y", chartInstance->c24_MEM_CA, 0, 0U,
    1U, 0U, 1, 200), false);
  sf_mex_setcell(c24_y, 0, c24_b_y);
  c24_c_y = NULL;
  sf_mex_assign(&c24_c_y, sf_mex_create("y", chartInstance->c24_MEM_IMEP, 0, 0U,
    1U, 0U, 1, 200), false);
  sf_mex_setcell(c24_y, 1, c24_c_y);
  c24_d_y = NULL;
  sf_mex_assign(&c24_d_y, sf_mex_create("y", chartInstance->c24_MEM_LOAD, 0, 0U,
    1U, 0U, 1, 200), false);
  sf_mex_setcell(c24_y, 2, c24_d_y);
  c24_e_y = NULL;
  sf_mex_assign(&c24_e_y, sf_mex_create("y",
    &chartInstance->c24_is_active_c24_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c24_y, 3, c24_e_y);
  c24_f_y = NULL;
  sf_mex_assign(&c24_f_y, sf_mex_create("y",
    &chartInstance->c24_is_active_AI_LOAD_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c24_y, 4, c24_f_y);
  c24_g_y = NULL;
  sf_mex_assign(&c24_g_y, sf_mex_create("y",
    &chartInstance->c24_is_active_LOAD_TEST, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c24_y, 5, c24_g_y);
  c24_h_y = NULL;
  sf_mex_assign(&c24_h_y, sf_mex_create("y", &chartInstance->c24_is_AI_LOAD_BLK,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c24_y, 6, c24_h_y);
  c24_i_y = NULL;
  sf_mex_assign(&c24_i_y, sf_mex_create("y", &chartInstance->c24_is_LOAD_TEST, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c24_y, 7, c24_i_y);
  c24_j_y = NULL;
  sf_mex_assign(&c24_j_y, sf_mex_create("y",
    &chartInstance->c24_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c24_y, 8, c24_j_y);
  sf_mex_assign(&c24_st, c24_y, false);
  return c24_st;
}

static void set_sim_state_c24_ECU_baseline_S(SFc24_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c24_st)
{
  const mxArray *c24_u;
  real_T c24_dv[200];
  real_T c24_dv1[200];
  real_T c24_dv2[200];
  int32_T c24_i;
  int32_T c24_i1;
  int32_T c24_i2;
  chartInstance->c24_doneDoubleBufferReInit = true;
  c24_u = sf_mex_dup(c24_st);
  c24_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c24_u, 0)),
                       "MEM_CA", c24_dv);
  for (c24_i = 0; c24_i < 200; c24_i++) {
    chartInstance->c24_MEM_CA[c24_i] = c24_dv[c24_i];
  }

  c24_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c24_u, 1)),
                       "MEM_IMEP", c24_dv1);
  for (c24_i1 = 0; c24_i1 < 200; c24_i1++) {
    chartInstance->c24_MEM_IMEP[c24_i1] = c24_dv1[c24_i1];
  }

  c24_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c24_u, 2)),
                       "MEM_LOAD", c24_dv2);
  for (c24_i2 = 0; c24_i2 < 200; c24_i2++) {
    chartInstance->c24_MEM_LOAD[c24_i2] = c24_dv2[c24_i2];
  }

  chartInstance->c24_is_active_c24_ECU_baseline_S = c24_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c24_u, 3)),
     "is_active_c24_ECU_baseline_S");
  chartInstance->c24_is_active_AI_LOAD_BLK = c24_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c24_u, 4)),
     "is_active_AI_LOAD_BLK");
  chartInstance->c24_is_active_LOAD_TEST = c24_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c24_u, 5)), "is_active_LOAD_TEST");
  chartInstance->c24_is_AI_LOAD_BLK = c24_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c24_u, 6)), "is_AI_LOAD_BLK");
  chartInstance->c24_is_LOAD_TEST = c24_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c24_u, 7)), "is_LOAD_TEST");
  chartInstance->c24_temporalCounter_i1 = c24_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c24_u, 8)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c24_setSimStateSideEffectsInfo,
                c24_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c24_u, 9)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c24_u);
  chartInstance->c24_doSetSimStateSideEffects = 1U;
  c24_update_jit_animation_c24_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c24_st);
}

static void c24_initialize_debuginfo_c24_ECU_baseline_S
  (SFc24_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c24_sv[6] = { "CPARA", "CMEM_AI_CHARGE_AIR_PR_1",
    "CMEM_AI_POWER_IMEP", "CMEM_AI_CHARGE_AIR_PR_1_L", "CMEM_AI_LOAD",
    "CMEM_AI_LOAD_L" };

  int32_T c24_i;
  int32_T c24_i1;
  uint32_T c24_uv[6];
  uint32_T c24_uv1[6];
  void *c24_rv[6];
  void *c24_rv1[6];
  void *c24_rv2[6];
  c24_rv[0] = (void *)&c24_sf_marshallIn_matrix5000_real_T;
  c24_rv[1] = (void *)&c24_sf_marshallIn_real_T;
  c24_rv[2] = (void *)&c24_sf_marshallIn_real_T;
  c24_rv[3] = (void *)&c24_sf_marshallIn_real_T;
  c24_rv[4] = (void *)&c24_sf_marshallIn_real_T;
  c24_rv[5] = (void *)&c24_sf_marshallIn_real_T;
  c24_rv1[0] = (void *)&c24_sf_marshallOut_matrix5000_real_T;
  c24_rv1[1] = (void *)&c24_sf_marshallOut_real_T;
  c24_rv1[2] = (void *)&c24_sf_marshallOut_real_T;
  c24_rv1[3] = (void *)&c24_sf_marshallOut_real_T;
  c24_rv1[4] = (void *)&c24_sf_marshallOut_real_T;
  c24_rv1[5] = (void *)&c24_sf_marshallOut_real_T;
  c24_rv2[0] = (void *)chartInstance->c24_CPARA;
  c24_rv2[1] = (void *)chartInstance->c24_CMEM_AI_CHARGE_AIR_PR_1;
  c24_rv2[2] = (void *)chartInstance->c24_CMEM_AI_POWER_IMEP;
  c24_rv2[3] = (void *)chartInstance->c24_CMEM_AI_CHARGE_AIR_PR_1_L;
  c24_rv2[4] = (void *)chartInstance->c24_CMEM_AI_LOAD;
  c24_rv2[5] = (void *)chartInstance->c24_CMEM_AI_LOAD_L;
  for (c24_i = 0; c24_i < 6; c24_i++) {
    c24_uv[c24_i] = 0U;
  }

  for (c24_i1 = 0; c24_i1 < 6; c24_i1++) {
    c24_uv1[c24_i1] = 0U;
  }

  sfListenerPushScopeForChartJitOff(chartInstance->c24_RuntimeVar, 0U, 6U,
    c24_sv, c24_uv, &c24_rv2[0U], &c24_rv1[0U], &c24_rv[0U], c24_uv1);
}

static void initSimStructsc24_ECU_baseline_S(SFc24_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c24_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c24_nameCaptureInfo = NULL;
  c24_nameCaptureInfo = NULL;
  sf_mex_assign(&c24_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c24_nameCaptureInfo;
}

static void c24_emlrt_marshallIn(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c24_b_MEM_CA, const char_T *c24_identifier,
  real_T c24_y[200])
{
  emlrtMsgIdentifier c24_thisId;
  c24_thisId.fIdentifier = (const char_T *)c24_identifier;
  c24_thisId.fParent = NULL;
  c24_thisId.bParentIsCell = false;
  c24_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c24_b_MEM_CA), &c24_thisId,
    c24_y);
  sf_mex_destroy(&c24_b_MEM_CA);
}

static void c24_b_emlrt_marshallIn(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c24_u, const emlrtMsgIdentifier *c24_parentId,
  real_T c24_y[200])
{
  real_T c24_dv[200];
  int32_T c24_i;
  (void)chartInstance;
  sf_mex_import(c24_parentId, sf_mex_dup(c24_u), c24_dv, 1, 0, 0U, 1, 0U, 1, 200);
  for (c24_i = 0; c24_i < 200; c24_i++) {
    c24_y[c24_i] = c24_dv[c24_i];
  }

  sf_mex_destroy(&c24_u);
}

static uint8_T c24_c_emlrt_marshallIn(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c24_b_is_active_c24_ECU_baseline_S, const
  char_T *c24_identifier)
{
  emlrtMsgIdentifier c24_thisId;
  uint8_T c24_y;
  c24_thisId.fIdentifier = (const char_T *)c24_identifier;
  c24_thisId.fParent = NULL;
  c24_thisId.bParentIsCell = false;
  c24_y = c24_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c24_b_is_active_c24_ECU_baseline_S), &c24_thisId);
  sf_mex_destroy(&c24_b_is_active_c24_ECU_baseline_S);
  return c24_y;
}

static uint8_T c24_d_emlrt_marshallIn(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c24_u, const emlrtMsgIdentifier *c24_parentId)
{
  uint8_T c24_b_u;
  uint8_T c24_y;
  (void)chartInstance;
  sf_mex_import(c24_parentId, sf_mex_dup(c24_u), &c24_b_u, 1, 3, 0U, 0, 0U, 0);
  c24_y = c24_b_u;
  sf_mex_destroy(&c24_u);
  return c24_y;
}

static uint32_T c24_e_emlrt_marshallIn(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c24_b_is_AI_LOAD_BLK, const char_T
  *c24_identifier)
{
  emlrtMsgIdentifier c24_thisId;
  uint32_T c24_y;
  c24_thisId.fIdentifier = (const char_T *)c24_identifier;
  c24_thisId.fParent = NULL;
  c24_thisId.bParentIsCell = false;
  c24_y = c24_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c24_b_is_AI_LOAD_BLK),
    &c24_thisId);
  sf_mex_destroy(&c24_b_is_AI_LOAD_BLK);
  return c24_y;
}

static uint32_T c24_f_emlrt_marshallIn(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c24_u, const emlrtMsgIdentifier *c24_parentId)
{
  uint32_T c24_b_u;
  uint32_T c24_y;
  (void)chartInstance;
  sf_mex_import(c24_parentId, sf_mex_dup(c24_u), &c24_b_u, 1, 7, 0U, 0, 0U, 0);
  c24_y = c24_b_u;
  sf_mex_destroy(&c24_u);
  return c24_y;
}

static const mxArray *c24_g_emlrt_marshallIn(SFc24_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c24_b_setSimStateSideEffectsInfo, const char_T
  *c24_identifier)
{
  emlrtMsgIdentifier c24_thisId;
  const mxArray *c24_y = NULL;
  c24_y = NULL;
  c24_thisId.fIdentifier = (const char_T *)c24_identifier;
  c24_thisId.fParent = NULL;
  c24_thisId.bParentIsCell = false;
  sf_mex_assign(&c24_y, c24_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c24_b_setSimStateSideEffectsInfo), &c24_thisId), true);
  sf_mex_destroy(&c24_b_setSimStateSideEffectsInfo);
  return c24_y;
}

static const mxArray *c24_h_emlrt_marshallIn(SFc24_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c24_u, const emlrtMsgIdentifier *c24_parentId)
{
  const mxArray *c24_y = NULL;
  (void)chartInstance;
  (void)c24_parentId;
  c24_y = NULL;
  sf_mex_assign(&c24_y, sf_mex_duplicatearraysafe(&c24_u), true);
  sf_mex_destroy(&c24_u);
  return c24_y;
}

static void c24_slStringInitializeDynamicBuffers
  (SFc24_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c24_init_sf_message_store_memory(SFc24_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c24_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c24_inData)
{
  SFc24_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c24_mxArrayOutData;
  const mxArray *c24_y = NULL;
  real_T c24_u[5000];
  int32_T c24_i;
  chartInstance = (SFc24_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c24_mxArrayOutData = NULL;
  c24_mxArrayOutData = NULL;
  for (c24_i = 0; c24_i < 5000; c24_i++) {
    c24_u[c24_i] = (*(real_T (*)[5000])c24_inData)[c24_i];
  }

  c24_y = NULL;
  sf_mex_assign(&c24_y, sf_mex_create("y", c24_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c24_mxArrayOutData, c24_y, false);
  return c24_mxArrayOutData;
}

static void c24_i_emlrt_marshallIn(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c24_u, const emlrtMsgIdentifier *c24_parentId,
  real_T c24_y[5000])
{
  real_T c24_dv[5000];
  int32_T c24_i;
  (void)chartInstance;
  sf_mex_import(c24_parentId, sf_mex_dup(c24_u), c24_dv, 1, 0, 0U, 1, 0U, 1,
                5000);
  for (c24_i = 0; c24_i < 5000; c24_i++) {
    c24_y[c24_i] = c24_dv[c24_i];
  }

  sf_mex_destroy(&c24_u);
}

static void c24_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c24_mxArrayInData, const char_T *c24_varName, void *c24_outData)
{
  SFc24_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c24_thisId;
  const mxArray *c24_b_CPARA;
  real_T c24_y[5000];
  int32_T c24_i;
  const char_T *c24_identifier;
  chartInstance = (SFc24_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c24_b_CPARA = sf_mex_dup(c24_mxArrayInData);
  c24_identifier = c24_varName;
  c24_thisId.fIdentifier = (const char_T *)c24_identifier;
  c24_thisId.fParent = NULL;
  c24_thisId.bParentIsCell = false;
  c24_i_emlrt_marshallIn(chartInstance, sf_mex_dup(c24_b_CPARA), &c24_thisId,
    c24_y);
  sf_mex_destroy(&c24_b_CPARA);
  for (c24_i = 0; c24_i < 5000; c24_i++) {
    (*(real_T (*)[5000])c24_outData)[c24_i] = c24_y[c24_i];
  }

  sf_mex_destroy(&c24_mxArrayInData);
}

static const mxArray *c24_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c24_inData)
{
  SFc24_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c24_mxArrayOutData;
  const mxArray *c24_y = NULL;
  real_T c24_u;
  chartInstance = (SFc24_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c24_mxArrayOutData = NULL;
  c24_mxArrayOutData = NULL;
  c24_u = *(real_T *)c24_inData;
  c24_y = NULL;
  sf_mex_assign(&c24_y, sf_mex_create("y", &c24_u, 0, 0U, 0U, 0U, 0), false);
  sf_mex_assign(&c24_mxArrayOutData, c24_y, false);
  return c24_mxArrayOutData;
}

static real_T c24_j_emlrt_marshallIn(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c24_u, const emlrtMsgIdentifier *c24_parentId)
{
  real_T c24_d;
  real_T c24_y;
  (void)chartInstance;
  sf_mex_import(c24_parentId, sf_mex_dup(c24_u), &c24_d, 1, 0, 0U, 0, 0U, 0);
  c24_y = c24_d;
  sf_mex_destroy(&c24_u);
  return c24_y;
}

static void c24_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c24_mxArrayInData, const char_T *c24_varName, void *c24_outData)
{
  SFc24_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c24_thisId;
  const mxArray *c24_b_CMEM_AI_CHARGE_AIR_PR_1;
  real_T c24_y;
  const char_T *c24_identifier;
  chartInstance = (SFc24_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c24_b_CMEM_AI_CHARGE_AIR_PR_1 = sf_mex_dup(c24_mxArrayInData);
  c24_identifier = c24_varName;
  c24_thisId.fIdentifier = (const char_T *)c24_identifier;
  c24_thisId.fParent = NULL;
  c24_thisId.bParentIsCell = false;
  c24_y = c24_j_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c24_b_CMEM_AI_CHARGE_AIR_PR_1), &c24_thisId);
  sf_mex_destroy(&c24_b_CMEM_AI_CHARGE_AIR_PR_1);
  *(real_T *)c24_outData = c24_y;
  sf_mex_destroy(&c24_mxArrayInData);
}

static void c24_chart_data_browse_helper(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c24_ssIdNumber, const mxArray **c24_mxData, uint8_T
  *c24_isValueTooBig)
{
  real_T c24_d;
  real_T c24_d1;
  real_T c24_d2;
  *c24_mxData = NULL;
  *c24_mxData = NULL;
  *c24_isValueTooBig = 0U;
  switch (c24_ssIdNumber) {
   case 13U:
    c24_d = *chartInstance->c24_AI_CHARGE_AIR_PR;
    sf_mex_assign(c24_mxData, sf_mex_create("mxData", &c24_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 14U:
    c24_d1 = *chartInstance->c24_AI_LOAD;
    sf_mex_assign(c24_mxData, sf_mex_create("mxData", &c24_d1, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 80U:
    sf_mex_assign(c24_mxData, sf_mex_create("mxData",
      chartInstance->c24_MEM_LOAD, 0, 0U, 1U, 0U, 1, 200), false);
    break;

   case 82U:
    sf_mex_assign(c24_mxData, sf_mex_create("mxData", chartInstance->c24_MEM_CA,
      0, 0U, 1U, 0U, 1, 200), false);
    break;

   case 113U:
    sf_mex_assign(c24_mxData, sf_mex_create("mxData",
      chartInstance->c24_MEM_IMEP, 0, 0U, 1U, 0U, 1, 200), false);
    break;

   case 114U:
    c24_d2 = *chartInstance->c24_AI_AVR_IMEP;
    sf_mex_assign(c24_mxData, sf_mex_create("mxData", &c24_d2, 0, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void init_dsm_address_info(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc24_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c24_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 3))[0U];
  chartInstance->c24_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c24_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c24_AI_CHARGE_AIR_PR = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c24_AI_LOAD = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c24_AI_AVR_IMEP = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 2);
  get_CMEM_AI_LOAD_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c24_CMEM_AI_LOAD);
  get_CMEM_AI_LOAD_L_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c24_CMEM_AI_LOAD_L);
  get_CMEM_AI_CHARGE_AIR_PR_1_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c24_CMEM_AI_CHARGE_AIR_PR_1);
  get_CMEM_AI_POWER_IMEP_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c24_CMEM_AI_POWER_IMEP);
  get_CMEM_AI_CHARGE_AIR_PR_1_L_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c24_CMEM_AI_CHARGE_AIR_PR_1_L);
  get_CPARA_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c24_CPARA);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c24_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2900108910U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(368866805U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(4164531314U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(3492049111U);
}

mxArray *sf_c24_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c24_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_LMEM_MON_TEST_LOAD");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c24_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c24_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiDewcHAwAakgRQDEwMEsEL5jEDMCaUh4ixwcQUgLqksSAWJFxcle6YA6bzEXDA"
    "/sbTCMy8tH2y+BQPCfDYs5jMimc8JFYcADgeK9DeEYOhnwaKfDUm/AJTv6+ob7+wICR9YOA2YPx"
    "xiiPIHB5o/OKD+8PR1DRgU/mAIocgfPv6OLtTxhwKF/oDYH0DAHzJo/gDxM4vjE5NLMstS45ONT"
    "OJdnUPjkxKLU3My81Ljg2HmDrj/GmLB+j0I+E8UzX+iKP5z9ARHWLyTj/dg8RdDPFH+EkbzlzCK"
    "v8CeCnENDmGgXnwpUSW+HAj4iw/NX3wQf6FE1KDwDzSeCPmHB80/PBD/oEQQdfyjRqF/9IhKd0J"
    "o/gHxS1JzC/KLEnOc80vzSlKL4jMNEf4BKcZXbzOi1dvMSPV5aglDfjFDcglyeWZAwH1MKO5jYk"
    "gtozBcD8RRGK4f7AEYxFim"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c24_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sZfr1kqVGns5xYd5ikyjIDF";
}

static void sf_opaque_initialize_c24_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c24_ECU_baseline_S((SFc24_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c24_ECU_baseline_S((SFc24_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c24_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c24_ECU_baseline_S((SFc24_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c24_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c24_ECU_baseline_S((SFc24_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c24_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c24_ECU_baseline_S((SFc24_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c24_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c24_ECU_baseline_S((SFc24_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c24_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c24_ECU_baseline_S((SFc24_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c24_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc24_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c24_ECU_baseline_S
      ((SFc24_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c24_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c24_ECU_baseline_S((SFc24_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c24_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c24_ECU_baseline_S((SFc24_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc24_ECU_baseline_S((SFc24_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c24_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c24_ECU_baseline_S((SFc24_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc24_ECU_baseline_S((SFc24_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c24_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [53] = {
    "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",
    "f1fX8yydA==",
    ""
  };

  static char newstr [3837] = "";
  newstr[0] = '\0';
  for (i = 0; i < 53; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c24_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c24_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(144831166U));
  ssSetChecksum1(S,(2587387634U));
  ssSetChecksum2(S,(562431836U));
  ssSetChecksum3(S,(1511839423U));
}

static void mdlRTW_c24_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c24_ECU_baseline_S(SimStruct *S)
{
  SFc24_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc24_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc24_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc24_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c24_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c24_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c24_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c24_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c24_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c24_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c24_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c24_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c24_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c24_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c24_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c24_ECU_baseline_S;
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
    chartInstance->c24_JITStateAnimation,
    chartInstance->c24_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c24_ECU_baseline_S(chartInstance);
}

void c24_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c24_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c24_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c24_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c24_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

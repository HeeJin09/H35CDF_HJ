/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c94_ECU_baseline_S.h"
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
#define c94_IN_INIT_IN_VVT_CTRL        (1U)
#define c94_IN_START_IN_VVT_CTRL       (2U)
#define c94_IN_VVT_INIT                (1U)
#define c94_IN_VVT_INIT2               (2U)
#define c94_IN_VVT_VAL_TARGET          (3U)
#define c94_IN_INIT_IVC_DU_MIN         (1U)
#define c94_IN_START_IVC_DU_MIN        (2U)
#define c94_IN_INIT_EVC_DU_MIN         (1U)
#define c94_IN_START_EVC_DU_MIN        (2U)
#define c94_IN_INIT_EX_VVT_CTRL        (1U)
#define c94_IN_START_EX_VVT_CTRL       (2U)
#define CALL_EVENT                     (-1)
#define c94_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c94_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c94_ECU_baseline_S(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c94_ECU_baseline_S
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c94_ECU_baseline_S(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c94_ECU_baseline_S(SFc94_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c94_ECU_baseline_S
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c94_ECU_baseline_S
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c94_ECU_baseline_S(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c94_ECU_baseline_S(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_set_sim_state_side_effects_c94_ECU_baseline_S
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c94_ECU_baseline_S(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c94_ECU_baseline_S(SFc94_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c94_update_jit_animation_c94_ECU_baseline_S
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance);
static void c94_do_animation_call_c94_ECU_baseline_S
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c94_ECU_baseline_S
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c94_ECU_baseline_S(SFc94_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c94_st);
static void c94_initialize_debuginfo_c94_ECU_baseline_S
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc94_ECU_baseline_S(SFc94_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c94_VVT_VAL_TARGET_BLK(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_enter_atomic_INIT_IN_VVT_CTRL(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_enter_atomic_START_IN_VVT_CTRL
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance);
static void c94_enter_atomic_INIT_EX_VVT_CTRL(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_enter_atomic_START_EX_VVT_CTRL
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance);
static void c94_broadcast_Timer_c94_ECU_baseline_S
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance);
static real_T c94_FUNC_VVT_SPD_LIMIT(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, real_T c94_VVT_AI_ENGINE_SPEED);
static void c94_emlrt_marshallIn(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c94_b_VVT_LECMB_WRITE, const char_T
  *c94_identifier, real_T c94_y[4]);
static void c94_b_emlrt_marshallIn(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c94_u, const emlrtMsgIdentifier *c94_parentId,
  real_T c94_y[4]);
static void c94_c_emlrt_marshallIn(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c94_b_VVT_LECMB_WRITE_DU_OFF, const char_T
  *c94_identifier, real_T c94_y[10]);
static void c94_d_emlrt_marshallIn(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c94_u, const emlrtMsgIdentifier *c94_parentId,
  real_T c94_y[10]);
static real_T c94_e_emlrt_marshallIn(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c94_c_EVC_DELAY, const char_T *c94_identifier);
static real_T c94_f_emlrt_marshallIn(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c94_u, const emlrtMsgIdentifier *c94_parentId);
static uint8_T c94_g_emlrt_marshallIn(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c94_b_is_active_c94_ECU_baseline_S, const
  char_T *c94_identifier);
static uint8_T c94_h_emlrt_marshallIn(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c94_u, const emlrtMsgIdentifier *c94_parentId);
static uint32_T c94_i_emlrt_marshallIn(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c94_b_is_EX_VVT_CTRL_RPO, const char_T
  *c94_identifier);
static uint32_T c94_j_emlrt_marshallIn(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c94_u, const emlrtMsgIdentifier *c94_parentId);
static const mxArray *c94_k_emlrt_marshallIn(SFc94_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c94_b_setSimStateSideEffectsInfo, const char_T
  *c94_identifier);
static const mxArray *c94_l_emlrt_marshallIn(SFc94_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c94_u, const emlrtMsgIdentifier *c94_parentId);
static void c94_slStringInitializeDynamicBuffers
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance);
static void c94_init_sf_message_store_memory(SFc94_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c94_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c94_inData);
static void c94_m_emlrt_marshallIn(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c94_u, const emlrtMsgIdentifier *c94_parentId,
  real_T c94_y[5000]);
static void c94_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c94_mxArrayInData, const char_T *c94_varName, void *c94_outData);
static void c94_chart_data_browse_helper(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c94_ssIdNumber, const mxArray **c94_mxData, uint8_T
  *c94_isValueTooBig);
static void c94_get_EVA_SET(SFc94_ECU_baseline_SInstanceStruct *chartInstance);
static void c94_set_EVA_SET_legacy(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_set_EVA_SET(SFc94_ECU_baseline_SInstanceStruct *chartInstance);
static void c94_get_EVA_SET_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex);
static void c94_set_EVA_SET_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex);
static void c94_get_EVC_DELAY_BY_CLOSE(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_set_EVC_DELAY_BY_CLOSE_legacy(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_set_EVC_DELAY_BY_CLOSE(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_get_EVC_DELAY_BY_CLOSE_element
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c94_elementIndex);
static void c94_set_EVC_DELAY_BY_CLOSE_element
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c94_elementIndex);
static void c94_get_EVC_DELAY_BY_LO(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_set_EVC_DELAY_BY_LO_legacy(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_set_EVC_DELAY_BY_LO(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_get_EVC_DELAY_BY_LO_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex);
static void c94_set_EVC_DELAY_BY_LO_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex);
static void c94_get_EVC_SET(SFc94_ECU_baseline_SInstanceStruct *chartInstance);
static void c94_set_EVC_SET_legacy(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_set_EVC_SET(SFc94_ECU_baseline_SInstanceStruct *chartInstance);
static void c94_get_EVC_SET_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex);
static void c94_set_EVC_SET_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex);
static void c94_get_IVA_SET(SFc94_ECU_baseline_SInstanceStruct *chartInstance);
static void c94_set_IVA_SET_legacy(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_set_IVA_SET(SFc94_ECU_baseline_SInstanceStruct *chartInstance);
static void c94_get_IVA_SET_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex);
static void c94_set_IVA_SET_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex);
static void c94_get_IVC_BAL_KI(SFc94_ECU_baseline_SInstanceStruct *chartInstance);
static void c94_set_IVC_BAL_KI_legacy(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_set_IVC_BAL_KI(SFc94_ECU_baseline_SInstanceStruct *chartInstance);
static void c94_get_IVC_BAL_KI_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex);
static void c94_set_IVC_BAL_KI_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex);
static void c94_get_IVC_BAL_KP(SFc94_ECU_baseline_SInstanceStruct *chartInstance);
static void c94_set_IVC_BAL_KP_legacy(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_set_IVC_BAL_KP(SFc94_ECU_baseline_SInstanceStruct *chartInstance);
static void c94_get_IVC_BAL_KP_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex);
static void c94_set_IVC_BAL_KP_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex);
static void c94_get_IVC_BAL_MAX(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_set_IVC_BAL_MAX_legacy(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_set_IVC_BAL_MAX(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_get_IVC_BAL_MAX_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex);
static void c94_set_IVC_BAL_MAX_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex);
static void c94_get_IVC_BAL_MIN(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_set_IVC_BAL_MIN_legacy(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_set_IVC_BAL_MIN(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_get_IVC_BAL_MIN_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex);
static void c94_set_IVC_BAL_MIN_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex);
static void c94_get_IVC_BAL_P_TARGET(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_set_IVC_BAL_P_TARGET_legacy(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_set_IVC_BAL_P_TARGET(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_get_IVC_BAL_P_TARGET_element(SFc94_ECU_baseline_SInstanceStruct *
  chartInstance, uint32_T c94_elementIndex);
static void c94_set_IVC_BAL_P_TARGET_element(SFc94_ECU_baseline_SInstanceStruct *
  chartInstance, uint32_T c94_elementIndex);
static void c94_get_IVC_DELAY_BY_CLOSE(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_set_IVC_DELAY_BY_CLOSE_legacy(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_set_IVC_DELAY_BY_CLOSE(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_get_IVC_DELAY_BY_CLOSE_element
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c94_elementIndex);
static void c94_set_IVC_DELAY_BY_CLOSE_element
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c94_elementIndex);
static void c94_get_IVC_DELAY_BY_LO(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_set_IVC_DELAY_BY_LO_legacy(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_set_IVC_DELAY_BY_LO(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_get_IVC_DELAY_BY_LO_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex);
static void c94_set_IVC_DELAY_BY_LO_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex);
static void c94_get_IVC_SET(SFc94_ECU_baseline_SInstanceStruct *chartInstance);
static void c94_set_IVC_SET_legacy(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_set_IVC_SET(SFc94_ECU_baseline_SInstanceStruct *chartInstance);
static void c94_get_IVC_SET_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex);
static void c94_set_IVC_SET_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex);
static void c94_get_VVT_RAMP_RATE(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_set_VVT_RAMP_RATE_legacy(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_set_VVT_RAMP_RATE(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c94_get_VVT_RAMP_RATE_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex);
static void c94_set_VVT_RAMP_RATE_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex);
static void init_dsm_address_info(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c94_ECU_baseline_S(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c94_i;
  int32_T c94_i1;
  int32_T c94_i10;
  int32_T c94_i11;
  int32_T c94_i2;
  int32_T c94_i3;
  int32_T c94_i4;
  int32_T c94_i5;
  int32_T c94_i6;
  int32_T c94_i7;
  int32_T c94_i8;
  int32_T c94_i9;
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c94_doSetSimStateSideEffects = 0U;
  chartInstance->c94_setSimStateSideEffectsInfo = NULL;
  chartInstance->c94_is_active_EVC_DU_MIN_BLK = 0U;
  chartInstance->c94_is_EVC_DU_MIN_BLK = c94_IN_NO_ACTIVE_CHILD;
  chartInstance->c94_is_active_EX_VVT_CTRL_RPO = 0U;
  chartInstance->c94_is_EX_VVT_CTRL_RPO = c94_IN_NO_ACTIVE_CHILD;
  chartInstance->c94_temporalCounter_i2 = 0U;
  chartInstance->c94_is_active_IN_VVT_CTRL_RPO = 0U;
  chartInstance->c94_is_IN_VVT_CTRL_RPO = c94_IN_NO_ACTIVE_CHILD;
  chartInstance->c94_temporalCounter_i1 = 0U;
  chartInstance->c94_is_active_IVC_DU_MIN_BLK = 0U;
  chartInstance->c94_is_IVC_DU_MIN_BLK = c94_IN_NO_ACTIVE_CHILD;
  chartInstance->c94_is_active_VVT_VAL_TARGET_BLK = 0U;
  chartInstance->c94_is_VVT_VAL_TARGET_BLK = c94_IN_NO_ACTIVE_CHILD;
  chartInstance->c94_is_active_c94_ECU_baseline_S = 0U;
  chartInstance->c94_IVC_DELAY = 0.0;
  chartInstance->c94_EVC_DELAY = 0.0;
  chartInstance->c94_IVC_bal_target = 0.0;
  chartInstance->c94_VVT_ENGINE_SPEED = 0.0;
  chartInstance->c94_bal_change_index = 0.0;
  chartInstance->c94_IVC_DUR = 0.0;
  chartInstance->c94_EVC_DUR = 0.0;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    for (c94_i = 0; c94_i < 4; c94_i++) {
      (*chartInstance->c94_VVT_LECMB_WRITE)[c94_i] = 0.0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 2) == 0) {
    for (c94_i1 = 0; c94_i1 < 10; c94_i1++) {
      (*chartInstance->c94_VVT_LECMB_WRITE_DU_OFF)[c94_i1] = 0.0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 3) == 0) {
    for (c94_i2 = 0; c94_i2 < 10; c94_i2++) {
      (*chartInstance->c94_VVT_LECMB_WRITE_DU_OFF_MS)[c94_i2] = 0.0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 4) == 0) {
    for (c94_i3 = 0; c94_i3 < 4; c94_i3++) {
      (*chartInstance->c94_VVT_LECMC_WRITE)[c94_i3] = 0.0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 5) == 0) {
    for (c94_i4 = 0; c94_i4 < 10; c94_i4++) {
      (*chartInstance->c94_VVT_LECMC_WRITE_DU_OFF)[c94_i4] = 0.0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 6) == 0) {
    for (c94_i5 = 0; c94_i5 < 10; c94_i5++) {
      (*chartInstance->c94_VVT_LECMC_WRITE_DU_OFF_MS)[c94_i5] = 0.0;
    }
  }

  covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 660U,
                    chartInstance->c94_IVC_DELAY);
  covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 658U,
                    chartInstance->c94_EVC_DELAY);
  covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 662U,
                    chartInstance->c94_IVC_bal_target);
  covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 663U,
                    chartInstance->c94_VVT_ENGINE_SPEED);
  covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 664U,
                    chartInstance->c94_bal_change_index);
  covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 661U,
                    chartInstance->c94_IVC_DUR);
  covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 659U,
                    chartInstance->c94_EVC_DUR);
  for (c94_i6 = 0; c94_i6 < 4; c94_i6++) {
    covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 669U,
                      (*chartInstance->c94_VVT_LECMB_WRITE)[c94_i6]);
  }

  for (c94_i7 = 0; c94_i7 < 10; c94_i7++) {
    covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 670U,
                      (*chartInstance->c94_VVT_LECMB_WRITE_DU_OFF)[c94_i7]);
  }

  for (c94_i8 = 0; c94_i8 < 10; c94_i8++) {
    covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 671U,
                      (*chartInstance->c94_VVT_LECMB_WRITE_DU_OFF_MS)[c94_i8]);
  }

  for (c94_i9 = 0; c94_i9 < 4; c94_i9++) {
    covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 672U,
                      (*chartInstance->c94_VVT_LECMC_WRITE)[c94_i9]);
  }

  for (c94_i10 = 0; c94_i10 < 10; c94_i10++) {
    covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 673U,
                      (*chartInstance->c94_VVT_LECMC_WRITE_DU_OFF)[c94_i10]);
  }

  for (c94_i11 = 0; c94_i11 < 10; c94_i11++) {
    covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 674U,
                      (*chartInstance->c94_VVT_LECMC_WRITE_DU_OFF_MS)[c94_i11]);
  }

  c94_initialize_debuginfo_c94_ECU_baseline_S(chartInstance);
}

static void initialize_params_c94_ECU_baseline_S
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c94_ECU_baseline_S(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c94_ECU_baseline_S(SFc94_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c94_ECU_baseline_S
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c94_c_postfixPredicateTree[6] = { 0, 1, 2, -2, -3, -1 };

  static const int32_T c94_k_postfixPredicateTree[6] = { 0, 1, 2, -2, -3, -1 };

  static const int32_T c94_b_postfixPredicateTree[5] = { 0, 1, 2, -2, -3 };

  static const int32_T c94_e_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c94_j_postfixPredicateTree[5] = { 0, 1, 2, -2, -3 };

  static const int32_T c94_d_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c94_d_relationalopEps[3] = { -1, -1, -1 };

  static const int32_T c94_d_relationalopType[3] = { 0, 1, 0 };

  static const int32_T c94_d_relopTxtEndIdx[3] = { 28, 76, 115 };

  static const int32_T c94_d_relopTxtStartIdx[3] = { 1, 32, 80 };

  static const int32_T c94_l_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c94_b_relationalopEps[1] = { -1 };

  static const int32_T c94_b_relationalopType[1] = { 0 };

  static const int32_T c94_b_relopTxtEndIdx[1] = { 41 };

  static const int32_T c94_b_relopTxtStartIdx[1] = { 4 };

  static const int32_T c94_c_relationalopEps[1] = { -1 };

  static const int32_T c94_c_relationalopType[1] = { 0 };

  static const int32_T c94_c_relopTxtEndIdx[1] = { 42 };

  static const int32_T c94_c_relopTxtStartIdx[1] = { 5 };

  static const int32_T c94_e_relationalopEps[1] = { -1 };

  static const int32_T c94_e_relationalopType[1] = { 0 };

  static const int32_T c94_e_relopTxtEndIdx[1] = { 20 };

  static const int32_T c94_e_relopTxtStartIdx[1] = { 1 };

  static const int32_T c94_f_postfixPredicateTree[1] = { 0 };

  static const int32_T c94_f_relationalopEps[1] = { -1 };

  static const int32_T c94_f_relationalopType[1] = { 0 };

  static const int32_T c94_f_relopTxtEndIdx[1] = { 20 };

  static const int32_T c94_f_relopTxtStartIdx[1] = { 1 };

  static const int32_T c94_g_postfixPredicateTree[1] = { 0 };

  static const int32_T c94_g_relationalopEps[1] = { -1 };

  static const int32_T c94_g_relationalopType[1] = { 3 };

  static const int32_T c94_g_relopTxtEndIdx[1] = { 21 };

  static const int32_T c94_g_relopTxtStartIdx[1] = { 1 };

  static const int32_T c94_h_postfixPredicateTree[1] = { 0 };

  static const int32_T c94_h_relationalopEps[1] = { -1 };

  static const int32_T c94_h_relationalopType[1] = { 3 };

  static const int32_T c94_h_relopTxtEndIdx[1] = { 21 };

  static const int32_T c94_h_relopTxtStartIdx[1] = { 1 };

  static const int32_T c94_i_postfixPredicateTree[1] = { 0 };

  static const int32_T c94_i_relationalopEps[1] = { -1 };

  static const int32_T c94_i_relationalopType[1] = { 0 };

  static const int32_T c94_i_relopTxtEndIdx[1] = { 41 };

  static const int32_T c94_i_relopTxtStartIdx[1] = { 4 };

  static const int32_T c94_j_relationalopEps[1] = { -1 };

  static const int32_T c94_j_relationalopType[1] = { 0 };

  static const int32_T c94_j_relopTxtEndIdx[1] = { 42 };

  static const int32_T c94_j_relopTxtStartIdx[1] = { 5 };

  static const int32_T c94_postfixPredicateTree[1] = { 0 };

  static const int32_T c94_relationalopEps[1] = { -1 };

  static const int32_T c94_relationalopType[1] = { 2 };

  static const int32_T c94_relopTxtEndIdx[1] = { 26 };

  static const int32_T c94_relopTxtStartIdx[1] = { 1 };

  static const uint32_T c94_b_transitionTxtEndIdx[3] = { 41U, 62U, 79U };

  static const uint32_T c94_b_transitionTxtStartIdx[3] = { 4U, 47U, 66U };

  static const uint32_T c94_c_transitionTxtEndIdx[3] = { 42U, 63U, 80U };

  static const uint32_T c94_c_transitionTxtStartIdx[3] = { 5U, 48U, 67U };

  static const uint32_T c94_e_transitionTxtEndIdx[3] = { 28U, 76U, 115U };

  static const uint32_T c94_e_transitionTxtStartIdx[3] = { 1U, 32U, 80U };

  static const uint32_T c94_j_transitionTxtEndIdx[3] = { 41U, 62U, 79U };

  static const uint32_T c94_j_transitionTxtStartIdx[3] = { 4U, 47U, 66U };

  static const uint32_T c94_k_transitionTxtEndIdx[3] = { 42U, 63U, 80U };

  static const uint32_T c94_k_transitionTxtStartIdx[3] = { 5U, 48U, 67U };

  static const uint32_T c94_d_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c94_d_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c94_l_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c94_l_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c94_f_transitionTxtEndIdx[1] = { 20U };

  static const uint32_T c94_f_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c94_g_transitionTxtEndIdx[1] = { 20U };

  static const uint32_T c94_g_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c94_h_transitionTxtEndIdx[1] = { 21U };

  static const uint32_T c94_h_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c94_i_transitionTxtEndIdx[1] = { 21U };

  static const uint32_T c94_i_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c94_saturationTxtEndIdx[1] = { 54U };

  static const uint32_T c94_saturationTxtStartIdx[1] = { 44U };

  static const uint32_T c94_transitionTxtEndIdx[1] = { 26U };

  static const uint32_T c94_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c94_b_decisionTxtEndIdx = 0U;
  static const uint32_T c94_b_decisionTxtStartIdx = 0U;
  static const uint32_T c94_c_decisionTxtEndIdx = 0U;
  static const uint32_T c94_c_decisionTxtStartIdx = 0U;
  static const uint32_T c94_d_decisionTxtEndIdx = 0U;
  static const uint32_T c94_d_decisionTxtStartIdx = 0U;
  static const uint32_T c94_decisionTxtEndIdx = 0U;
  static const uint32_T c94_decisionTxtStartIdx = 0U;
  static const uint32_T c94_e_decisionTxtEndIdx = 0U;
  static const uint32_T c94_e_decisionTxtStartIdx = 0U;
  static const uint32_T c94_f_decisionTxtEndIdx = 0U;
  static const uint32_T c94_f_decisionTxtStartIdx = 0U;
  static const uint32_T c94_g_decisionTxtEndIdx = 0U;
  static const uint32_T c94_g_decisionTxtStartIdx = 0U;
  static const uint32_T c94_h_decisionTxtEndIdx = 0U;
  static const uint32_T c94_h_decisionTxtStartIdx = 0U;
  static const uint32_T c94_i_decisionTxtEndIdx = 0U;
  static const uint32_T c94_i_decisionTxtStartIdx = 0U;
  static const uint32_T c94_j_decisionTxtEndIdx = 0U;
  static const uint32_T c94_j_decisionTxtStartIdx = 0U;
  static const uint32_T c94_k_decisionTxtEndIdx = 0U;
  static const uint32_T c94_k_decisionTxtStartIdx = 0U;
  static const uint32_T c94_l_decisionTxtEndIdx = 0U;
  static const uint32_T c94_l_decisionTxtStartIdx = 0U;
  static const uint32_T c94_m_decisionTxtEndIdx = 0U;
  static const uint32_T c94_m_decisionTxtStartIdx = 0U;
  static const uint32_T c94_n_decisionTxtEndIdx = 0U;
  static const uint32_T c94_n_decisionTxtStartIdx = 0U;
  static const uint32_T c94_o_decisionTxtEndIdx = 0U;
  static const uint32_T c94_o_decisionTxtStartIdx = 0U;
  static const uint32_T c94_p_decisionTxtEndIdx = 0U;
  static const uint32_T c94_p_decisionTxtStartIdx = 0U;
  static const uint32_T c94_q_decisionTxtEndIdx = 0U;
  static const uint32_T c94_q_decisionTxtStartIdx = 0U;
  static const uint32_T c94_r_decisionTxtEndIdx = 0U;
  static const uint32_T c94_r_decisionTxtStartIdx = 0U;
  static const uint32_T c94_s_decisionTxtEndIdx = 0U;
  static const uint32_T c94_s_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c94_chart_data_browse_helper);
  chartInstance->c94_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c94_RuntimeVar,
    &chartInstance->c94_IsDebuggerActive,
    &chartInstance->c94_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c94_mlFcnLineNumber, &chartInstance->c94_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c94_covrtInstance, 19U, 1U,
    42U, 2011U);
  covrtChartInitFcn(chartInstance->c94_covrtInstance, 5U, false, false, false);
  covrtStateInitFcn(chartInstance->c94_covrtInstance, 0U, 2U, true, false, false,
                    0U, &c94_decisionTxtStartIdx, &c94_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c94_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c94_b_decisionTxtStartIdx,
                    &c94_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c94_covrtInstance, 2U, 0U, false, false,
                    false, 0U, &c94_c_decisionTxtStartIdx,
                    &c94_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c94_covrtInstance, 3U, 2U, true, false, false,
                    0U, &c94_d_decisionTxtStartIdx, &c94_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c94_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c94_e_decisionTxtStartIdx,
                    &c94_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c94_covrtInstance, 5U, 0U, false, false,
                    false, 0U, &c94_f_decisionTxtStartIdx,
                    &c94_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c94_covrtInstance, 9U, 2U, true, false, false,
                    0U, &c94_g_decisionTxtStartIdx, &c94_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c94_covrtInstance, 10U, 0U, false, false,
                    false, 0U, &c94_h_decisionTxtStartIdx,
                    &c94_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c94_covrtInstance, 11U, 0U, false, false,
                    false, 0U, &c94_i_decisionTxtStartIdx,
                    &c94_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c94_covrtInstance, 12U, 2U, true, false,
                    false, 0U, &c94_j_decisionTxtStartIdx,
                    &c94_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c94_covrtInstance, 13U, 0U, false, false,
                    false, 0U, &c94_k_decisionTxtStartIdx,
                    &c94_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c94_covrtInstance, 14U, 0U, false, false,
                    false, 0U, &c94_l_decisionTxtStartIdx,
                    &c94_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c94_covrtInstance, 15U, 3U, true, false,
                    false, 0U, &c94_m_decisionTxtStartIdx,
                    &c94_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c94_covrtInstance, 16U, 0U, false, false,
                    false, 0U, &c94_n_decisionTxtStartIdx,
                    &c94_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c94_covrtInstance, 17U, 0U, false, false,
                    false, 0U, &c94_o_decisionTxtStartIdx,
                    &c94_o_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c94_covrtInstance, 4U, 17U, 1U,
    c94_saturationTxtStartIdx, c94_saturationTxtEndIdx);
  covrtStateInitFcn(chartInstance->c94_covrtInstance, 18U, 0U, false, false,
                    false, 0U, &c94_p_decisionTxtStartIdx,
                    &c94_p_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c94_covrtInstance, 6U, 0U, false, false,
                    false, 0U, &c94_q_decisionTxtStartIdx,
                    &c94_q_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c94_covrtInstance, 7U, 0U, false, false,
                    false, 0U, &c94_r_decisionTxtStartIdx,
                    &c94_r_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c94_covrtInstance, 8U, 0U, false, false,
                    false, 0U, &c94_s_decisionTxtStartIdx,
                    &c94_s_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 6U, 1,
                    c94_transitionTxtStartIdx, c94_transitionTxtEndIdx, 1U,
                    c94_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c94_covrtInstance, 6U, 1,
    c94_relopTxtStartIdx, c94_relopTxtEndIdx, c94_relationalopEps,
    c94_relationalopType);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 3U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 7U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 5U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 2U, 3,
                    c94_b_transitionTxtStartIdx, c94_b_transitionTxtEndIdx, 5U,
                    c94_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c94_covrtInstance, 2U, 1,
    c94_b_relopTxtStartIdx, c94_b_relopTxtEndIdx, c94_b_relationalopEps,
    c94_b_relationalopType);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 4U, 3,
                    c94_c_transitionTxtStartIdx, c94_c_transitionTxtEndIdx, 6U,
                    c94_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c94_covrtInstance, 4U, 1,
    c94_c_relopTxtStartIdx, c94_c_relopTxtEndIdx, c94_c_relationalopEps,
    c94_c_relationalopType);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 14U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 18U, 2,
                    c94_d_transitionTxtStartIdx, c94_d_transitionTxtEndIdx, 3U,
                    c94_d_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 37U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 38U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 39U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 40U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 41U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 34U, 3,
                    c94_e_transitionTxtStartIdx, c94_e_transitionTxtEndIdx, 5U,
                    c94_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c94_covrtInstance, 34U, 3,
    c94_d_relopTxtStartIdx, c94_d_relopTxtEndIdx, c94_d_relationalopEps,
    c94_d_relationalopType);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 35U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 36U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 26U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 28U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 27U, 1,
                    c94_f_transitionTxtStartIdx, c94_f_transitionTxtEndIdx, 1U,
                    c94_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c94_covrtInstance, 27U, 1,
    c94_e_relopTxtStartIdx, c94_e_relopTxtEndIdx, c94_e_relationalopEps,
    c94_e_relationalopType);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 25U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 29U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 33U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 30U, 1,
                    c94_g_transitionTxtStartIdx, c94_g_transitionTxtEndIdx, 1U,
                    c94_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c94_covrtInstance, 30U, 1,
    c94_f_relopTxtStartIdx, c94_f_relopTxtEndIdx, c94_f_relationalopEps,
    c94_f_relationalopType);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 32U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 31U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 11U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 9U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 19U, 1,
                    c94_h_transitionTxtStartIdx, c94_h_transitionTxtEndIdx, 1U,
                    c94_h_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c94_covrtInstance, 19U, 1,
    c94_g_relopTxtStartIdx, c94_g_relopTxtEndIdx, c94_g_relationalopEps,
    c94_g_relationalopType);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 20U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 16U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 23U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 13U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 21U, 1,
                    c94_i_transitionTxtStartIdx, c94_i_transitionTxtEndIdx, 1U,
                    c94_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c94_covrtInstance, 21U, 1,
    c94_h_relopTxtStartIdx, c94_h_relopTxtEndIdx, c94_h_relationalopEps,
    c94_h_relationalopType);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 22U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 17U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 8U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 12U, 3,
                    c94_j_transitionTxtStartIdx, c94_j_transitionTxtEndIdx, 5U,
                    c94_j_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c94_covrtInstance, 12U, 1,
    c94_i_relopTxtStartIdx, c94_i_relopTxtEndIdx, c94_i_relationalopEps,
    c94_i_relationalopType);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 24U, 3,
                    c94_k_transitionTxtStartIdx, c94_k_transitionTxtEndIdx, 6U,
                    c94_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c94_covrtInstance, 24U, 1,
    c94_j_relopTxtStartIdx, c94_j_relopTxtEndIdx, c94_j_relationalopEps,
    c94_j_relationalopType);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 15U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c94_covrtInstance, 10U, 2,
                    c94_l_transitionTxtStartIdx, c94_l_transitionTxtEndIdx, 3U,
                    c94_l_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c94_ECU_baseline_S
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c94_RuntimeVar);
  sf_mex_destroy(&chartInstance->c94_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c94_covrtInstance);
}

static void enable_c94_ECU_baseline_S(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
  sf_call_output_fcn_enable(chartInstance->S, 0, "FUNC_IVC_CLOSE", 0);
  sf_call_output_fcn_enable(chartInstance->S, 1, "FUNC_EVC_CLOSE", 0);
}

static void disable_c94_ECU_baseline_S(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
  sf_call_output_fcn_disable(chartInstance->S, 0, "FUNC_IVC_CLOSE", 0);
  sf_call_output_fcn_disable(chartInstance->S, 1, "FUNC_EVC_CLOSE", 0);
}

static void c94_set_sim_state_side_effects_c94_ECU_baseline_S
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c94_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c94_is_IN_VVT_CTRL_RPO == c94_IN_START_IN_VVT_CTRL) &&
        (sf_mex_sub(chartInstance->c94_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 8) == 0.0)) {
      chartInstance->c94_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c94_is_EX_VVT_CTRL_RPO == c94_IN_START_EX_VVT_CTRL) &&
        (sf_mex_sub(chartInstance->c94_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 11) == 0.0)) {
      chartInstance->c94_temporalCounter_i2 = 0U;
    }

    chartInstance->c94_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c94_ECU_baseline_S(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c94_i;
  int32_T c94_i1;
  int32_T c94_i2;
  c94_set_sim_state_side_effects_c94_ECU_baseline_S(chartInstance);
  chartInstance->c94_JITTransitionAnimation[0] = 0U;
  chartInstance->c94_JITTransitionAnimation[1] = 0U;
  chartInstance->c94_JITTransitionAnimation[2] = 0U;
  chartInstance->c94_JITTransitionAnimation[3] = 0U;
  chartInstance->c94_JITTransitionAnimation[4] = 0U;
  chartInstance->c94_JITTransitionAnimation[5] = 0U;
  chartInstance->c94_JITTransitionAnimation[6] = 0U;
  chartInstance->c94_JITTransitionAnimation[7] = 0U;
  chartInstance->c94_JITTransitionAnimation[8] = 0U;
  chartInstance->c94_JITTransitionAnimation[9] = 0U;
  chartInstance->c94_JITTransitionAnimation[10] = 0U;
  chartInstance->c94_JITTransitionAnimation[11] = 0U;
  chartInstance->c94_JITTransitionAnimation[12] = 0U;
  chartInstance->c94_JITTransitionAnimation[13] = 0U;
  chartInstance->c94_JITTransitionAnimation[14] = 0U;
  chartInstance->c94_JITTransitionAnimation[15] = 0U;
  chartInstance->c94_JITTransitionAnimation[16] = 0U;
  chartInstance->c94_JITTransitionAnimation[17] = 0U;
  chartInstance->c94_JITTransitionAnimation[18] = 0U;
  chartInstance->c94_JITTransitionAnimation[19] = 0U;
  chartInstance->c94_JITTransitionAnimation[20] = 0U;
  chartInstance->c94_JITTransitionAnimation[21] = 0U;
  chartInstance->c94_JITTransitionAnimation[22] = 0U;
  chartInstance->c94_JITTransitionAnimation[23] = 0U;
  chartInstance->c94_JITTransitionAnimation[24] = 0U;
  chartInstance->c94_JITTransitionAnimation[25] = 0U;
  chartInstance->c94_JITTransitionAnimation[26] = 0U;
  chartInstance->c94_JITTransitionAnimation[27] = 0U;
  chartInstance->c94_JITTransitionAnimation[28] = 0U;
  chartInstance->c94_JITTransitionAnimation[29] = 0U;
  chartInstance->c94_JITTransitionAnimation[30] = 0U;
  chartInstance->c94_JITTransitionAnimation[31] = 0U;
  chartInstance->c94_JITTransitionAnimation[32] = 0U;
  chartInstance->c94_JITTransitionAnimation[33] = 0U;
  chartInstance->c94_JITTransitionAnimation[34] = 0U;
  chartInstance->c94_JITTransitionAnimation[35] = 0U;
  chartInstance->c94_JITTransitionAnimation[36] = 0U;
  chartInstance->c94_JITTransitionAnimation[37] = 0U;
  chartInstance->c94_JITTransitionAnimation[38] = 0U;
  chartInstance->c94_JITTransitionAnimation[39] = 0U;
  chartInstance->c94_JITTransitionAnimation[40] = 0U;
  chartInstance->c94_JITTransitionAnimation[41] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  for (c94_i = 0; c94_i < 7; c94_i++) {
    covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 668U,
                      (*chartInstance->c94_CYL_BAL_AY)[c94_i]);
  }

  for (c94_i1 = 0; c94_i1 < 10; c94_i1++) {
    covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 667U,
                      (*chartInstance->c94_IVC_BAL_P_MEAS)[c94_i1]);
  }

  for (c94_i2 = 0; c94_i2 < 10; c94_i2++) {
    covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 666U, (real_T)
                      (*chartInstance->c94_VVT_CYL_BAL_SF)[c94_i2]);
  }

  covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 665U,
                    *chartInstance->c94_AI_ENGINE_SPEED);
  if (chartInstance->c94_temporalCounter_i1 < 3U) {
    chartInstance->c94_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c94_temporalCounter_i1 + 1U);
  }

  if (chartInstance->c94_temporalCounter_i2 < 3U) {
    chartInstance->c94_temporalCounter_i2 = (uint8_T)((uint32_T)
      chartInstance->c94_temporalCounter_i2 + 1U);
  }

  c94_broadcast_Timer_c94_ECU_baseline_S(chartInstance);
  c94_update_jit_animation_c94_ECU_baseline_S(chartInstance);
  c94_do_animation_call_c94_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c94_ECU_baseline_S(SFc94_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c94_update_jit_animation_c94_ECU_baseline_S
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c94_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c94_is_IN_VVT_CTRL_RPO == c94_IN_INIT_IN_VVT_CTRL);
  chartInstance->c94_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c94_is_IN_VVT_CTRL_RPO == c94_IN_START_IN_VVT_CTRL);
  chartInstance->c94_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c94_is_active_EX_VVT_CTRL_RPO == 1U);
  chartInstance->c94_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c94_is_active_IN_VVT_CTRL_RPO == 1U);
  chartInstance->c94_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c94_is_EX_VVT_CTRL_RPO == c94_IN_INIT_EX_VVT_CTRL);
  chartInstance->c94_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c94_is_EX_VVT_CTRL_RPO == c94_IN_START_EX_VVT_CTRL);
  chartInstance->c94_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c94_is_EVC_DU_MIN_BLK == c94_IN_START_EVC_DU_MIN);
  chartInstance->c94_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c94_is_active_EVC_DU_MIN_BLK == 1U);
  chartInstance->c94_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c94_is_IVC_DU_MIN_BLK == c94_IN_INIT_IVC_DU_MIN);
  chartInstance->c94_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c94_is_IVC_DU_MIN_BLK == c94_IN_START_IVC_DU_MIN);
  chartInstance->c94_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c94_is_active_IVC_DU_MIN_BLK == 1U);
  chartInstance->c94_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c94_is_EVC_DU_MIN_BLK == c94_IN_INIT_EVC_DU_MIN);
  chartInstance->c94_JITStateAnimation[12U] = (uint8_T)
    (chartInstance->c94_is_active_VVT_VAL_TARGET_BLK == 1U);
  chartInstance->c94_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c94_is_VVT_VAL_TARGET_BLK == c94_IN_VVT_VAL_TARGET);
  chartInstance->c94_JITStateAnimation[14U] = (uint8_T)
    (chartInstance->c94_is_VVT_VAL_TARGET_BLK == c94_IN_VVT_INIT);
  chartInstance->c94_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c94_is_VVT_VAL_TARGET_BLK == c94_IN_VVT_INIT2);
}

static void c94_do_animation_call_c94_ECU_baseline_S
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c94_ECU_baseline_S
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c94_ab_y = NULL;
  const mxArray *c94_b_y = NULL;
  const mxArray *c94_bb_y = NULL;
  const mxArray *c94_c_y = NULL;
  const mxArray *c94_d_y = NULL;
  const mxArray *c94_e_y = NULL;
  const mxArray *c94_f_y = NULL;
  const mxArray *c94_g_y = NULL;
  const mxArray *c94_h_y = NULL;
  const mxArray *c94_i_y = NULL;
  const mxArray *c94_j_y = NULL;
  const mxArray *c94_k_y = NULL;
  const mxArray *c94_l_y = NULL;
  const mxArray *c94_m_y = NULL;
  const mxArray *c94_n_y = NULL;
  const mxArray *c94_o_y = NULL;
  const mxArray *c94_p_y = NULL;
  const mxArray *c94_q_y = NULL;
  const mxArray *c94_r_y = NULL;
  const mxArray *c94_s_y = NULL;
  const mxArray *c94_st;
  const mxArray *c94_t_y = NULL;
  const mxArray *c94_u_y = NULL;
  const mxArray *c94_v_y = NULL;
  const mxArray *c94_w_y = NULL;
  const mxArray *c94_x_y = NULL;
  const mxArray *c94_y = NULL;
  const mxArray *c94_y_y = NULL;
  c94_st = NULL;
  c94_st = NULL;
  c94_y = NULL;
  sf_mex_assign(&c94_y, sf_mex_createcellmatrix(26, 1), false);
  c94_b_y = NULL;
  sf_mex_assign(&c94_b_y, sf_mex_create("y", *chartInstance->c94_VVT_LECMB_WRITE,
    0, 0U, 1U, 0U, 1, 4), false);
  sf_mex_setcell(c94_y, 0, c94_b_y);
  c94_c_y = NULL;
  sf_mex_assign(&c94_c_y, sf_mex_create("y",
    *chartInstance->c94_VVT_LECMB_WRITE_DU_OFF, 0, 0U, 1U, 0U, 1, 10), false);
  sf_mex_setcell(c94_y, 1, c94_c_y);
  c94_d_y = NULL;
  sf_mex_assign(&c94_d_y, sf_mex_create("y",
    *chartInstance->c94_VVT_LECMB_WRITE_DU_OFF_MS, 0, 0U, 1U, 0U, 1, 10), false);
  sf_mex_setcell(c94_y, 2, c94_d_y);
  c94_e_y = NULL;
  sf_mex_assign(&c94_e_y, sf_mex_create("y", *chartInstance->c94_VVT_LECMC_WRITE,
    0, 0U, 1U, 0U, 1, 4), false);
  sf_mex_setcell(c94_y, 3, c94_e_y);
  c94_f_y = NULL;
  sf_mex_assign(&c94_f_y, sf_mex_create("y",
    *chartInstance->c94_VVT_LECMC_WRITE_DU_OFF, 0, 0U, 1U, 0U, 1, 10), false);
  sf_mex_setcell(c94_y, 4, c94_f_y);
  c94_g_y = NULL;
  sf_mex_assign(&c94_g_y, sf_mex_create("y",
    *chartInstance->c94_VVT_LECMC_WRITE_DU_OFF_MS, 0, 0U, 1U, 0U, 1, 10), false);
  sf_mex_setcell(c94_y, 5, c94_g_y);
  c94_h_y = NULL;
  sf_mex_assign(&c94_h_y, sf_mex_create("y", &chartInstance->c94_EVC_DELAY, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c94_y, 6, c94_h_y);
  c94_i_y = NULL;
  sf_mex_assign(&c94_i_y, sf_mex_create("y", &chartInstance->c94_EVC_DUR, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c94_y, 7, c94_i_y);
  c94_j_y = NULL;
  sf_mex_assign(&c94_j_y, sf_mex_create("y", &chartInstance->c94_IVC_DELAY, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c94_y, 8, c94_j_y);
  c94_k_y = NULL;
  sf_mex_assign(&c94_k_y, sf_mex_create("y", &chartInstance->c94_IVC_DUR, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c94_y, 9, c94_k_y);
  c94_l_y = NULL;
  sf_mex_assign(&c94_l_y, sf_mex_create("y", &chartInstance->c94_IVC_bal_target,
    0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c94_y, 10, c94_l_y);
  c94_m_y = NULL;
  sf_mex_assign(&c94_m_y, sf_mex_create("y",
    &chartInstance->c94_VVT_ENGINE_SPEED, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c94_y, 11, c94_m_y);
  c94_n_y = NULL;
  sf_mex_assign(&c94_n_y, sf_mex_create("y",
    &chartInstance->c94_bal_change_index, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c94_y, 12, c94_n_y);
  c94_o_y = NULL;
  sf_mex_assign(&c94_o_y, sf_mex_create("y",
    &chartInstance->c94_is_active_c94_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c94_y, 13, c94_o_y);
  c94_p_y = NULL;
  sf_mex_assign(&c94_p_y, sf_mex_create("y",
    &chartInstance->c94_is_active_EX_VVT_CTRL_RPO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c94_y, 14, c94_p_y);
  c94_q_y = NULL;
  sf_mex_assign(&c94_q_y, sf_mex_create("y",
    &chartInstance->c94_is_active_IN_VVT_CTRL_RPO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c94_y, 15, c94_q_y);
  c94_r_y = NULL;
  sf_mex_assign(&c94_r_y, sf_mex_create("y",
    &chartInstance->c94_is_active_EVC_DU_MIN_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c94_y, 16, c94_r_y);
  c94_s_y = NULL;
  sf_mex_assign(&c94_s_y, sf_mex_create("y",
    &chartInstance->c94_is_active_IVC_DU_MIN_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c94_y, 17, c94_s_y);
  c94_t_y = NULL;
  sf_mex_assign(&c94_t_y, sf_mex_create("y",
    &chartInstance->c94_is_active_VVT_VAL_TARGET_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c94_y, 18, c94_t_y);
  c94_u_y = NULL;
  sf_mex_assign(&c94_u_y, sf_mex_create("y",
    &chartInstance->c94_is_EX_VVT_CTRL_RPO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c94_y, 19, c94_u_y);
  c94_v_y = NULL;
  sf_mex_assign(&c94_v_y, sf_mex_create("y",
    &chartInstance->c94_is_IN_VVT_CTRL_RPO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c94_y, 20, c94_v_y);
  c94_w_y = NULL;
  sf_mex_assign(&c94_w_y, sf_mex_create("y",
    &chartInstance->c94_is_EVC_DU_MIN_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c94_y, 21, c94_w_y);
  c94_x_y = NULL;
  sf_mex_assign(&c94_x_y, sf_mex_create("y",
    &chartInstance->c94_is_IVC_DU_MIN_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c94_y, 22, c94_x_y);
  c94_y_y = NULL;
  sf_mex_assign(&c94_y_y, sf_mex_create("y",
    &chartInstance->c94_is_VVT_VAL_TARGET_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c94_y, 23, c94_y_y);
  c94_ab_y = NULL;
  sf_mex_assign(&c94_ab_y, sf_mex_create("y",
    &chartInstance->c94_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c94_y, 24, c94_ab_y);
  c94_bb_y = NULL;
  sf_mex_assign(&c94_bb_y, sf_mex_create("y",
    &chartInstance->c94_temporalCounter_i2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c94_y, 25, c94_bb_y);
  sf_mex_assign(&c94_st, c94_y, false);
  return c94_st;
}

static void set_sim_state_c94_ECU_baseline_S(SFc94_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c94_st)
{
  const mxArray *c94_u;
  real_T c94_dv1[10];
  real_T c94_dv2[10];
  real_T c94_dv4[10];
  real_T c94_dv5[10];
  real_T c94_dv[4];
  real_T c94_dv3[4];
  int32_T c94_i;
  int32_T c94_i1;
  int32_T c94_i2;
  int32_T c94_i3;
  int32_T c94_i4;
  int32_T c94_i5;
  chartInstance->c94_doneDoubleBufferReInit = true;
  c94_u = sf_mex_dup(c94_st);
  c94_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c94_u, 0)),
                       "VVT_LECMB_WRITE", c94_dv);
  for (c94_i = 0; c94_i < 4; c94_i++) {
    (*chartInstance->c94_VVT_LECMB_WRITE)[c94_i] = c94_dv[c94_i];
  }

  c94_c_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c94_u, 1)),
    "VVT_LECMB_WRITE_DU_OFF", c94_dv1);
  for (c94_i1 = 0; c94_i1 < 10; c94_i1++) {
    (*chartInstance->c94_VVT_LECMB_WRITE_DU_OFF)[c94_i1] = c94_dv1[c94_i1];
  }

  c94_c_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c94_u, 2)),
    "VVT_LECMB_WRITE_DU_OFF_MS", c94_dv2);
  for (c94_i2 = 0; c94_i2 < 10; c94_i2++) {
    (*chartInstance->c94_VVT_LECMB_WRITE_DU_OFF_MS)[c94_i2] = c94_dv2[c94_i2];
  }

  c94_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c94_u, 3)),
                       "VVT_LECMC_WRITE", c94_dv3);
  for (c94_i3 = 0; c94_i3 < 4; c94_i3++) {
    (*chartInstance->c94_VVT_LECMC_WRITE)[c94_i3] = c94_dv3[c94_i3];
  }

  c94_c_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c94_u, 4)),
    "VVT_LECMC_WRITE_DU_OFF", c94_dv4);
  for (c94_i4 = 0; c94_i4 < 10; c94_i4++) {
    (*chartInstance->c94_VVT_LECMC_WRITE_DU_OFF)[c94_i4] = c94_dv4[c94_i4];
  }

  c94_c_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c94_u, 5)),
    "VVT_LECMC_WRITE_DU_OFF_MS", c94_dv5);
  for (c94_i5 = 0; c94_i5 < 10; c94_i5++) {
    (*chartInstance->c94_VVT_LECMC_WRITE_DU_OFF_MS)[c94_i5] = c94_dv5[c94_i5];
  }

  chartInstance->c94_EVC_DELAY = c94_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c94_u, 6)), "EVC_DELAY");
  chartInstance->c94_EVC_DUR = c94_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c94_u, 7)), "EVC_DUR");
  chartInstance->c94_IVC_DELAY = c94_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c94_u, 8)), "IVC_DELAY");
  chartInstance->c94_IVC_DUR = c94_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c94_u, 9)), "IVC_DUR");
  chartInstance->c94_IVC_bal_target = c94_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c94_u, 10)), "IVC_bal_target");
  chartInstance->c94_VVT_ENGINE_SPEED = c94_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c94_u, 11)), "VVT_ENGINE_SPEED");
  chartInstance->c94_bal_change_index = c94_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c94_u, 12)), "bal_change_index");
  chartInstance->c94_is_active_c94_ECU_baseline_S = c94_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c94_u, 13)),
     "is_active_c94_ECU_baseline_S");
  chartInstance->c94_is_active_EX_VVT_CTRL_RPO = c94_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c94_u, 14)),
     "is_active_EX_VVT_CTRL_RPO");
  chartInstance->c94_is_active_IN_VVT_CTRL_RPO = c94_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c94_u, 15)),
     "is_active_IN_VVT_CTRL_RPO");
  chartInstance->c94_is_active_EVC_DU_MIN_BLK = c94_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c94_u, 16)),
     "is_active_EVC_DU_MIN_BLK");
  chartInstance->c94_is_active_IVC_DU_MIN_BLK = c94_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c94_u, 17)),
     "is_active_IVC_DU_MIN_BLK");
  chartInstance->c94_is_active_VVT_VAL_TARGET_BLK = c94_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c94_u, 18)),
     "is_active_VVT_VAL_TARGET_BLK");
  chartInstance->c94_is_EX_VVT_CTRL_RPO = c94_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c94_u, 19)), "is_EX_VVT_CTRL_RPO");
  chartInstance->c94_is_IN_VVT_CTRL_RPO = c94_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c94_u, 20)), "is_IN_VVT_CTRL_RPO");
  chartInstance->c94_is_EVC_DU_MIN_BLK = c94_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c94_u, 21)), "is_EVC_DU_MIN_BLK");
  chartInstance->c94_is_IVC_DU_MIN_BLK = c94_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c94_u, 22)), "is_IVC_DU_MIN_BLK");
  chartInstance->c94_is_VVT_VAL_TARGET_BLK = c94_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c94_u, 23)),
     "is_VVT_VAL_TARGET_BLK");
  chartInstance->c94_temporalCounter_i1 = c94_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c94_u, 24)), "temporalCounter_i1");
  chartInstance->c94_temporalCounter_i2 = c94_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c94_u, 25)), "temporalCounter_i2");
  sf_mex_assign(&chartInstance->c94_setSimStateSideEffectsInfo,
                c94_k_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c94_u, 26)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c94_u);
  chartInstance->c94_doSetSimStateSideEffects = 1U;
  c94_update_jit_animation_c94_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c94_st);
}

static void c94_initialize_debuginfo_c94_ECU_baseline_S
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c94_sv[1] = { "CPARA" };

  uint32_T c94_uv[1];
  uint32_T c94_uv1[1];
  void *c94_rv[1];
  void *c94_rv1[1];
  void *c94_rv2[1];
  c94_rv[0] = (void *)&c94_sf_marshallIn_matrix5000_real_T;
  c94_rv1[0] = (void *)&c94_sf_marshallOut_matrix5000_real_T;
  c94_rv2[0] = (void *)chartInstance->c94_CPARA;
  c94_uv[0] = 0U;
  c94_uv1[0] = 0U;
  sfListenerPushScopeForChartJitOff(chartInstance->c94_RuntimeVar, 0U, 1U,
    c94_sv, c94_uv, &c94_rv2[0U], &c94_rv1[0U], &c94_rv[0U], c94_uv1);
}

static void initSimStructsc94_ECU_baseline_S(SFc94_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c94_VVT_VAL_TARGET_BLK(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c94_d;
  real_T c94_d1;
  real_T c94_d2;
  real_T c94_d3;
  int32_T c94_i;
  uint8_T c94_u;
  boolean_T c94_b_out;
  boolean_T c94_b_temp;
  boolean_T c94_c_out;
  boolean_T c94_covSaturation;
  boolean_T c94_guard1;
  boolean_T c94_out;
  boolean_T c94_temp;
  c94_guard1 = false;
  switch (chartInstance->c94_is_VVT_VAL_TARGET_BLK) {
   case c94_IN_VVT_INIT:
    covrtDecUpdateFcn(chartInstance->c94_covrtInstance, 4U, 15, 0,
                      c94_IN_VVT_INIT);
    chartInstance->c94_JITTransitionAnimation[40U] = 1U;
    chartInstance->c94_JITTransitionAnimation[38U] = 1U;
    chartInstance->c94_is_VVT_VAL_TARGET_BLK = c94_IN_NO_ACTIVE_CHILD;
    chartInstance->c94_is_VVT_VAL_TARGET_BLK = c94_IN_VVT_VAL_TARGET;
    break;

   case c94_IN_VVT_INIT2:
    covrtDecUpdateFcn(chartInstance->c94_covrtInstance, 4U, 15, 0,
                      c94_IN_VVT_INIT2);
    chartInstance->c94_JITTransitionAnimation[26U] = 1U;
    chartInstance->c94_JITTransitionAnimation[35U] = 1U;
    chartInstance->c94_JITTransitionAnimation[38U] = 1U;
    chartInstance->c94_is_VVT_VAL_TARGET_BLK = c94_IN_NO_ACTIVE_CHILD;
    chartInstance->c94_is_VVT_VAL_TARGET_BLK = c94_IN_VVT_VAL_TARGET;
    break;

   case c94_IN_VVT_VAL_TARGET:
    covrtDecUpdateFcn(chartInstance->c94_covrtInstance, 4U, 15, 0,
                      c94_IN_VVT_VAL_TARGET);
    chartInstance->c94_JITTransitionAnimation[39U] = 1U;
    c94_d = (*chartInstance->c94_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 2419U, 1, 5, 0U, (int32_T)DEF_IN_VVT_BAL_OP, 0, 4999)];
    c94_temp = covrtCondUpdateFcn(chartInstance->c94_covrtInstance, 5U, 34U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c94_covrtInstance, 5U,
      34U, 0U, c94_d, 0.0, -1, 0U, c94_d == 0.0) != 0U);
    if (!c94_temp) {
      c94_d1 = (*chartInstance->c94_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 2419U, 52, 5, 0U, (int32_T)DEF_IN_VVT_BAL_OP, 0, 4999)];
      c94_temp = covrtCondUpdateFcn(chartInstance->c94_covrtInstance, 5U, 34U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c94_covrtInstance,
        5U, 34U, 1U, chartInstance->c94_bal_change_index, c94_d1, -1, 1U,
        chartInstance->c94_bal_change_index != c94_d1) != 0U);
    }

    c94_b_temp = c94_temp;
    if (!c94_b_temp) {
      c94_d2 = (*chartInstance->c94_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 2419U, 80, 5, 0U, (int32_T)DEF_IN_VVT_CONTROL_ENABLE,
         0, 4999)];
      c94_b_temp = covrtCondUpdateFcn(chartInstance->c94_covrtInstance, 5U, 34U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c94_covrtInstance, 5U, 34U, 2U, c94_d2, 0.0, -1, 0U,
         c94_d2 == 0.0) != 0U);
    }

    c94_out = covrtTransitionDecUpdateFcn(chartInstance->c94_covrtInstance, 5U,
      34U, 0U, c94_b_temp != 0U);
    if (c94_out) {
      chartInstance->c94_JITTransitionAnimation[34U] = 1U;
      chartInstance->c94_JITTransitionAnimation[41U] = 1U;
      chartInstance->c94_is_VVT_VAL_TARGET_BLK = c94_IN_NO_ACTIVE_CHILD;
      chartInstance->c94_is_VVT_VAL_TARGET_BLK = c94_IN_VVT_INIT;
      INIT_PID_QAl7lwekdsjF7siSPUjnnC((uint8_T)PCOMP_BAL);
      for (c94_i = 0; c94_i < 10; c94_i++) {
        sECU_baseline_SLocalData.m_m_LIVC_BAL_OFFSET[c94_i] = 0.0;
      }

      chartInstance->c94_bal_change_index = (*chartInstance->c94_CPARA)
        [sf_eml_array_bounds_check(chartInstance->S, 2416U, 69, 5, 0U, (int32_T)
        DEF_IN_VVT_BAL_OP, 0, 4999)];
      covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 664U,
                        chartInstance->c94_bal_change_index);
    } else {
      chartInstance->c94_JITTransitionAnimation[36U] = 1U;
      c94_b_out = covrtTransitionDecUpdateFcn(chartInstance->c94_covrtInstance,
        5U, 27U, 0U, covrtCondUpdateFcn(chartInstance->c94_covrtInstance, 5U,
        27U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c94_covrtInstance, 5U, 27U, 0U,
         chartInstance->c94_bal_change_index, 1.0, -1, 0U,
         chartInstance->c94_bal_change_index == 1.0) != 0U) != 0U);
      if (c94_b_out) {
        chartInstance->c94_JITTransitionAnimation[27U] = 1U;
        chartInstance->c94_JITTransitionAnimation[28U] = 1U;
        chartInstance->c94_IVC_bal_target =
          sECU_baseline_SLocalData.m_m_LHiCMM_AVR_PCOMP;
        covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 662U,
                          chartInstance->c94_IVC_bal_target);
        c94_guard1 = true;
      } else {
        chartInstance->c94_JITTransitionAnimation[29U] = 1U;
        c94_c_out = covrtTransitionDecUpdateFcn(chartInstance->c94_covrtInstance,
          5U, 30U, 0U, covrtCondUpdateFcn(chartInstance->c94_covrtInstance, 5U,
          30U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c94_covrtInstance, 5U, 30U, 0U,
           chartInstance->c94_bal_change_index, 2.0, -1, 0U,
           chartInstance->c94_bal_change_index == 2.0) != 0U) != 0U);
        if (c94_c_out) {
          chartInstance->c94_JITTransitionAnimation[30U] = 1U;
          chartInstance->c94_JITTransitionAnimation[33U] = 1U;
          c94_get_IVC_BAL_P_TARGET(chartInstance);
          chartInstance->c94_IVC_bal_target =
            *chartInstance->c94_IVC_BAL_P_TARGET_address;
          covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 662U,
                            chartInstance->c94_IVC_bal_target);
          c94_guard1 = true;
        } else {
          chartInstance->c94_JITTransitionAnimation[32U] = 1U;
          chartInstance->c94_JITTransitionAnimation[31U] = 1U;
          chartInstance->c94_JITTransitionAnimation[25U] = 1U;
          chartInstance->c94_JITTransitionAnimation[35U] = 1U;
          chartInstance->c94_JITTransitionAnimation[38U] = 1U;
          chartInstance->c94_is_VVT_VAL_TARGET_BLK = c94_IN_NO_ACTIVE_CHILD;
          chartInstance->c94_is_VVT_VAL_TARGET_BLK = c94_IN_VVT_VAL_TARGET;
        }
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c94_covrtInstance, 4U, 15, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c94_is_VVT_VAL_TARGET_BLK = c94_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c94_guard1) {
    chartInstance->c94_is_VVT_VAL_TARGET_BLK = c94_IN_NO_ACTIVE_CHILD;
    chartInstance->c94_is_VVT_VAL_TARGET_BLK = c94_IN_VVT_INIT2;
    c94_get_IVC_BAL_KP(chartInstance);
    c94_get_IVC_BAL_KI(chartInstance);
    c94_get_IVC_BAL_MIN(chartInstance);
    c94_get_IVC_BAL_MAX(chartInstance);
    c94_d3 = trunc((*chartInstance->c94_CYL_BAL_AY)[1]);
    c94_covSaturation = false;
    if (c94_d3 < 256.0) {
      if (c94_d3 >= 0.0) {
        c94_u = (uint8_T)c94_d3;
      } else {
        c94_covSaturation = true;
        c94_u = 0U;
        sf_data_saturate_error(chartInstance->S, 2417U, 44, 10);
      }
    } else if (c94_d3 >= 256.0) {
      c94_covSaturation = true;
      c94_u = MAX_uint8_T;
      sf_data_saturate_error(chartInstance->S, 2417U, 44, 10);
    } else {
      c94_u = 0U;
    }

    covrtSaturationUpdateFcn(chartInstance->c94_covrtInstance, 4, 17, 0, 0,
      c94_covSaturation);
    Pcomp_VVT_bal_QAl7lwekdsjF7siSPUjnnC((uint8_T *)
      &(*chartInstance->c94_VVT_CYL_BAL_SF)[0], c94_u,
      *chartInstance->c94_IVC_BAL_KP_address,
      *chartInstance->c94_IVC_BAL_KI_address, chartInstance->c94_IVC_bal_target,
      &(*chartInstance->c94_IVC_BAL_P_MEAS)[0],
      *chartInstance->c94_IVC_BAL_MIN_address,
      *chartInstance->c94_IVC_BAL_MAX_address,
      &sECU_baseline_SLocalData.m_m_LIVC_BAL_OFFSET[0]);
  }
}

static void c94_enter_atomic_INIT_IN_VVT_CTRL(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c94_i;
  int32_T c94_i1;
  int32_T c94_i2;
  int32_T c94_i3;
  int32_T c94_i4;
  int32_T c94_i5;
  int32_T c94_i6;
  int32_T c94_i7;
  int32_T c94_i8;
  int32_T c94_i9;
  sECU_baseline_SLocalData.m_m_LIVC_DU_GENERAL = 0.0;
  for (c94_i = 0; c94_i < 10; c94_i++) {
    sECU_baseline_SLocalData.m_m_LIVC_DU_OFFSET[c94_i] = 0.0;
  }

  for (c94_i1 = 0; c94_i1 < 10; c94_i1++) {
    sECU_baseline_SLocalData.m_m_LIVC_BAL_OFFSET[c94_i1] = 0.0;
  }

  INIT_PID_QAl7lwekdsjF7siSPUjnnC((uint8_T)PCOMP_BAL);
  sECU_baseline_SLocalData.m_m_LIVC_GENERAL = 0.0;
  for (c94_i2 = 0; c94_i2 < 10; c94_i2++) {
    sECU_baseline_SLocalData.m_m_LIVC_OFFSET[c94_i2] = 0.0;
  }

  for (c94_i3 = 0; c94_i3 < 10; c94_i3++) {
    sECU_baseline_SLocalData.m_m_LIVC_TOTAL[c94_i3] = 0.0;
  }

  for (c94_i4 = 0; c94_i4 < 4; c94_i4++) {
    (*chartInstance->c94_VVT_LECMB_WRITE)[c94_i4] = 0.0;
  }

  for (c94_i5 = 0; c94_i5 < 4; c94_i5++) {
    covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 669U,
                      (*chartInstance->c94_VVT_LECMB_WRITE)[c94_i5]);
  }

  for (c94_i6 = 0; c94_i6 < 10; c94_i6++) {
    (*chartInstance->c94_VVT_LECMB_WRITE_DU_OFF)[c94_i6] = 0.0;
  }

  for (c94_i7 = 0; c94_i7 < 10; c94_i7++) {
    covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 670U,
                      (*chartInstance->c94_VVT_LECMB_WRITE_DU_OFF)[c94_i7]);
  }

  for (c94_i8 = 0; c94_i8 < 10; c94_i8++) {
    (*chartInstance->c94_VVT_LECMB_WRITE_DU_OFF_MS)[c94_i8] = 0.0;
  }

  for (c94_i9 = 0; c94_i9 < 10; c94_i9++) {
    covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 671U,
                      (*chartInstance->c94_VVT_LECMB_WRITE_DU_OFF_MS)[c94_i9]);
  }
}

static void c94_enter_atomic_START_IN_VVT_CTRL
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c94_b_IVA_SET;
  real_T c94_b_IVC_GLOBAL;
  real_T c94_b_IVC_GLO_DUR;
  real_T c94_b_IVC_MAX;
  real_T c94_b_IVC_RATE_LIMIT;
  real_T c94_b_IVC_SET;
  real_T c94_c_IVC_DELAY;
  int32_T c94_i;
  int32_T c94_i1;
  int32_T c94_i10;
  int32_T c94_i11;
  int32_T c94_i12;
  int32_T c94_i2;
  int32_T c94_i3;
  int32_T c94_i4;
  int32_T c94_i5;
  int32_T c94_i6;
  int32_T c94_i7;
  int32_T c94_i8;
  int32_T c94_i9;
  c94_get_IVC_DELAY_BY_LO(chartInstance);
  c94_get_IVC_DELAY_BY_CLOSE(chartInstance);
  chartInstance->c94_IVC_DELAY = *chartInstance->c94_IVC_DELAY_BY_LO_address +
    *chartInstance->c94_IVC_DELAY_BY_CLOSE_address;
  covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 660U,
                    chartInstance->c94_IVC_DELAY);
  c94_get_IVA_SET(chartInstance);
  c94_b_IVA_SET = *chartInstance->c94_IVA_SET_address;
  c94_get_IVC_SET(chartInstance);
  c94_b_IVC_SET = *chartInstance->c94_IVC_SET_address;
  for (c94_i = 0; c94_i < 10; c94_i++) {
    (*chartInstance->c94_IVC_BAL)[c94_i] =
      sECU_baseline_SLocalData.m_m_LIVC_BAL_OFFSET[c94_i];
  }

  c94_b_IVC_MAX = (*chartInstance->c94_CPARA)[sf_eml_array_bounds_check
    (chartInstance->S, 2304U, 191, 5, 0U, (int32_T)DEF_IVC_MAX, 0, 4999)];
  c94_get_VVT_RAMP_RATE(chartInstance);
  c94_b_IVC_RATE_LIMIT = *chartInstance->c94_VVT_RAMP_RATE_address;
  c94_c_IVC_DELAY = chartInstance->c94_IVC_DELAY;
  *chartInstance->c94_IVA_SET = c94_b_IVA_SET;
  *chartInstance->c94_IVC_SET = c94_b_IVC_SET;
  for (c94_i1 = 0; c94_i1 < 10; c94_i1++) {
    (*chartInstance->c94_IVC_MANU)[c94_i1] =
      sECU_baseline_SLocalData.m_m_IVC_MANU_OFFSET[c94_i1];
  }

  *chartInstance->c94_IVC_MAX = c94_b_IVC_MAX;
  *chartInstance->c94_IVC_RATE_LIMIT = c94_b_IVC_RATE_LIMIT;
  *chartInstance->c94_b_IVC_DELAY = c94_c_IVC_DELAY;
  sf_call_output_fcn_call(chartInstance->S, 0, "FUNC_IVC_CLOSE", 0);
  c94_b_IVC_GLOBAL = *chartInstance->c94_IVC_GLOBAL;
  c94_b_IVC_GLO_DUR = *chartInstance->c94_IVC_GLO_DUR;
  sECU_baseline_SLocalData.m_m_LIVC_GENERAL = c94_b_IVC_GLOBAL;
  for (c94_i2 = 0; c94_i2 < 10; c94_i2++) {
    sECU_baseline_SLocalData.m_m_LIVC_OFFSET[c94_i2] =
      (*chartInstance->c94_IVC_OFFSET)[c94_i2];
  }

  for (c94_i3 = 0; c94_i3 < 10; c94_i3++) {
    sECU_baseline_SLocalData.m_m_LIVC_TOTAL[c94_i3] =
      (*chartInstance->c94_IVC_TOTAL)[c94_i3];
  }

  chartInstance->c94_IVC_DUR = c94_b_IVC_GLO_DUR;
  covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 661U,
                    chartInstance->c94_IVC_DUR);
  chartInstance->c94_VVT_ENGINE_SPEED = c94_FUNC_VVT_SPD_LIMIT(chartInstance,
    *chartInstance->c94_AI_ENGINE_SPEED);
  covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 663U,
                    chartInstance->c94_VVT_ENGINE_SPEED);
  sECU_baseline_SLocalData.m_m_LIVC_DU_GENERAL = chartInstance->c94_IVC_DUR /
    chartInstance->c94_VVT_ENGINE_SPEED / 6.0 * 1000.0;
  for (c94_i4 = 0; c94_i4 < 10; c94_i4++) {
    sECU_baseline_SLocalData.m_m_LIVC_DU_OFFSET[c94_i4] =
      sECU_baseline_SLocalData.m_m_LIVC_OFFSET[c94_i4] /
      chartInstance->c94_VVT_ENGINE_SPEED / 6.0 * 1000.0;
  }

  (*chartInstance->c94_VVT_LECMB_WRITE)[0] = 1.0;
  for (c94_i5 = 0; c94_i5 < 4; c94_i5++) {
    covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 669U,
                      (*chartInstance->c94_VVT_LECMB_WRITE)[c94_i5]);
  }

  c94_get_IVA_SET(chartInstance);
  (*chartInstance->c94_VVT_LECMB_WRITE)[1] =
    GAS_TIMING_ADTC_QAl7lwekdsjF7siSPUjnnC(*chartInstance->c94_IVA_SET_address);
  for (c94_i6 = 0; c94_i6 < 4; c94_i6++) {
    covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 669U,
                      (*chartInstance->c94_VVT_LECMB_WRITE)[c94_i6]);
  }

  (*chartInstance->c94_VVT_LECMB_WRITE)[2] = chartInstance->c94_IVC_DUR;
  for (c94_i7 = 0; c94_i7 < 4; c94_i7++) {
    covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 669U,
                      (*chartInstance->c94_VVT_LECMB_WRITE)[c94_i7]);
  }

  (*chartInstance->c94_VVT_LECMB_WRITE)[3] =
    sECU_baseline_SLocalData.m_m_LIVC_DU_GENERAL;
  for (c94_i8 = 0; c94_i8 < 4; c94_i8++) {
    covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 669U,
                      (*chartInstance->c94_VVT_LECMB_WRITE)[c94_i8]);
  }

  for (c94_i9 = 0; c94_i9 < 10; c94_i9++) {
    (*chartInstance->c94_VVT_LECMB_WRITE_DU_OFF)[c94_i9] =
      sECU_baseline_SLocalData.m_m_LIVC_OFFSET[c94_i9];
  }

  for (c94_i10 = 0; c94_i10 < 10; c94_i10++) {
    covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 670U,
                      (*chartInstance->c94_VVT_LECMB_WRITE_DU_OFF)[c94_i10]);
  }

  for (c94_i11 = 0; c94_i11 < 10; c94_i11++) {
    (*chartInstance->c94_VVT_LECMB_WRITE_DU_OFF_MS)[c94_i11] =
      sECU_baseline_SLocalData.m_m_LIVC_DU_OFFSET[c94_i11];
  }

  for (c94_i12 = 0; c94_i12 < 10; c94_i12++) {
    covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 671U,
                      (*chartInstance->c94_VVT_LECMB_WRITE_DU_OFF_MS)[c94_i12]);
  }
}

static void c94_enter_atomic_INIT_EX_VVT_CTRL(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c94_i;
  int32_T c94_i1;
  int32_T c94_i2;
  int32_T c94_i3;
  int32_T c94_i4;
  int32_T c94_i5;
  int32_T c94_i6;
  int32_T c94_i7;
  int32_T c94_i8;
  sECU_baseline_SLocalData.m_m_LEVC_DU_GENERAL = 0.0;
  for (c94_i = 0; c94_i < 10; c94_i++) {
    sECU_baseline_SLocalData.m_m_LEVC_DU_OFFSET[c94_i] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_LEVC_GENERAL = 0.0;
  for (c94_i1 = 0; c94_i1 < 10; c94_i1++) {
    sECU_baseline_SLocalData.m_m_LEVC_OFFSET[c94_i1] = 0.0;
  }

  for (c94_i2 = 0; c94_i2 < 10; c94_i2++) {
    sECU_baseline_SLocalData.m_m_LEVC_TOTAL[c94_i2] = 0.0;
  }

  for (c94_i3 = 0; c94_i3 < 4; c94_i3++) {
    (*chartInstance->c94_VVT_LECMC_WRITE)[c94_i3] = 0.0;
  }

  for (c94_i4 = 0; c94_i4 < 4; c94_i4++) {
    covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 672U,
                      (*chartInstance->c94_VVT_LECMC_WRITE)[c94_i4]);
  }

  for (c94_i5 = 0; c94_i5 < 10; c94_i5++) {
    (*chartInstance->c94_VVT_LECMC_WRITE_DU_OFF)[c94_i5] = 0.0;
  }

  for (c94_i6 = 0; c94_i6 < 10; c94_i6++) {
    covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 673U,
                      (*chartInstance->c94_VVT_LECMC_WRITE_DU_OFF)[c94_i6]);
  }

  for (c94_i7 = 0; c94_i7 < 10; c94_i7++) {
    (*chartInstance->c94_VVT_LECMC_WRITE_DU_OFF_MS)[c94_i7] = 0.0;
  }

  for (c94_i8 = 0; c94_i8 < 10; c94_i8++) {
    covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 674U,
                      (*chartInstance->c94_VVT_LECMC_WRITE_DU_OFF_MS)[c94_i8]);
  }
}

static void c94_enter_atomic_START_EX_VVT_CTRL
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c94_b_EVA_SET;
  real_T c94_b_EVC_GLOBAL;
  real_T c94_b_EVC_GLO_DUR;
  real_T c94_b_EVC_MAX;
  real_T c94_b_EVC_RATE_LIMIT;
  real_T c94_b_EVC_SET;
  real_T c94_c_EVC_DELAY;
  int32_T c94_i;
  int32_T c94_i1;
  int32_T c94_i10;
  int32_T c94_i11;
  int32_T c94_i12;
  int32_T c94_i13;
  int32_T c94_i2;
  int32_T c94_i3;
  int32_T c94_i4;
  int32_T c94_i5;
  int32_T c94_i6;
  int32_T c94_i7;
  int32_T c94_i8;
  int32_T c94_i9;
  c94_get_EVC_DELAY_BY_LO(chartInstance);
  c94_get_EVC_DELAY_BY_CLOSE(chartInstance);
  chartInstance->c94_EVC_DELAY = *chartInstance->c94_EVC_DELAY_BY_LO_address +
    *chartInstance->c94_EVC_DELAY_BY_CLOSE_address;
  covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 658U,
                    chartInstance->c94_EVC_DELAY);
  for (c94_i = 0; c94_i < 10; c94_i++) {
    sECU_baseline_SLocalData.m_m_LEVC_BAL_OFFSET[c94_i] = 0.0;
  }

  c94_get_EVA_SET(chartInstance);
  c94_b_EVA_SET = *chartInstance->c94_EVA_SET_address;
  c94_get_EVC_SET(chartInstance);
  c94_b_EVC_SET = *chartInstance->c94_EVC_SET_address;
  c94_b_EVC_MAX = (*chartInstance->c94_CPARA)[sf_eml_array_bounds_check
    (chartInstance->S, 2360U, 212, 5, 0U, (int32_T)DEF_EVC_MAX, 0, 4999)];
  c94_get_VVT_RAMP_RATE(chartInstance);
  c94_b_EVC_RATE_LIMIT = *chartInstance->c94_VVT_RAMP_RATE_address;
  c94_c_EVC_DELAY = chartInstance->c94_EVC_DELAY;
  *chartInstance->c94_EVA_SET = c94_b_EVA_SET;
  *chartInstance->c94_EVC_SET = c94_b_EVC_SET;
  for (c94_i1 = 0; c94_i1 < 10; c94_i1++) {
    (*chartInstance->c94_EVC_MANU)[c94_i1] =
      sECU_baseline_SLocalData.m_m_EVC_MANU_OFFSET[c94_i1];
  }

  for (c94_i2 = 0; c94_i2 < 10; c94_i2++) {
    (*chartInstance->c94_EVC_BAL)[c94_i2] =
      sECU_baseline_SLocalData.m_m_LEVC_BAL_OFFSET[c94_i2];
  }

  *chartInstance->c94_EVC_MAX = c94_b_EVC_MAX;
  *chartInstance->c94_EVC_RATE_LIMIT = c94_b_EVC_RATE_LIMIT;
  *chartInstance->c94_b_EVC_DELAY = c94_c_EVC_DELAY;
  sf_call_output_fcn_call(chartInstance->S, 1, "FUNC_EVC_CLOSE", 0);
  c94_b_EVC_GLOBAL = *chartInstance->c94_EVC_GLOBAL;
  c94_b_EVC_GLO_DUR = *chartInstance->c94_EVC_GLO_DUR;
  sECU_baseline_SLocalData.m_m_LEVC_GENERAL = c94_b_EVC_GLOBAL;
  for (c94_i3 = 0; c94_i3 < 10; c94_i3++) {
    sECU_baseline_SLocalData.m_m_LEVC_OFFSET[c94_i3] =
      (*chartInstance->c94_EVC_OFFSET)[c94_i3];
  }

  for (c94_i4 = 0; c94_i4 < 10; c94_i4++) {
    sECU_baseline_SLocalData.m_m_LEVC_TOTAL[c94_i4] =
      (*chartInstance->c94_EVC_TOTAL)[c94_i4];
  }

  chartInstance->c94_EVC_DUR = c94_b_EVC_GLO_DUR;
  covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 659U,
                    chartInstance->c94_EVC_DUR);
  chartInstance->c94_VVT_ENGINE_SPEED = c94_FUNC_VVT_SPD_LIMIT(chartInstance,
    *chartInstance->c94_AI_ENGINE_SPEED);
  covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 663U,
                    chartInstance->c94_VVT_ENGINE_SPEED);
  sECU_baseline_SLocalData.m_m_LEVC_DU_GENERAL = chartInstance->c94_EVC_DUR /
    chartInstance->c94_VVT_ENGINE_SPEED / 6.0 * 1000.0;
  for (c94_i5 = 0; c94_i5 < 10; c94_i5++) {
    sECU_baseline_SLocalData.m_m_LEVC_DU_OFFSET[c94_i5] =
      sECU_baseline_SLocalData.m_m_LEVC_OFFSET[c94_i5] /
      chartInstance->c94_VVT_ENGINE_SPEED / 6.0 * 1000.0;
  }

  (*chartInstance->c94_VVT_LECMC_WRITE)[0] = 1.0;
  for (c94_i6 = 0; c94_i6 < 4; c94_i6++) {
    covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 672U,
                      (*chartInstance->c94_VVT_LECMC_WRITE)[c94_i6]);
  }

  c94_get_EVA_SET(chartInstance);
  (*chartInstance->c94_VVT_LECMC_WRITE)[1] =
    GAS_TIMING_ADTC_QAl7lwekdsjF7siSPUjnnC(*chartInstance->c94_EVA_SET_address);
  for (c94_i7 = 0; c94_i7 < 4; c94_i7++) {
    covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 672U,
                      (*chartInstance->c94_VVT_LECMC_WRITE)[c94_i7]);
  }

  (*chartInstance->c94_VVT_LECMC_WRITE)[2] = chartInstance->c94_EVC_DUR;
  for (c94_i8 = 0; c94_i8 < 4; c94_i8++) {
    covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 672U,
                      (*chartInstance->c94_VVT_LECMC_WRITE)[c94_i8]);
  }

  (*chartInstance->c94_VVT_LECMC_WRITE)[3] =
    sECU_baseline_SLocalData.m_m_LEVC_DU_GENERAL;
  for (c94_i9 = 0; c94_i9 < 4; c94_i9++) {
    covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 672U,
                      (*chartInstance->c94_VVT_LECMC_WRITE)[c94_i9]);
  }

  for (c94_i10 = 0; c94_i10 < 10; c94_i10++) {
    (*chartInstance->c94_VVT_LECMC_WRITE_DU_OFF)[c94_i10] =
      sECU_baseline_SLocalData.m_m_LEVC_OFFSET[c94_i10];
  }

  for (c94_i11 = 0; c94_i11 < 10; c94_i11++) {
    covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 673U,
                      (*chartInstance->c94_VVT_LECMC_WRITE_DU_OFF)[c94_i11]);
  }

  for (c94_i12 = 0; c94_i12 < 10; c94_i12++) {
    (*chartInstance->c94_VVT_LECMC_WRITE_DU_OFF_MS)[c94_i12] =
      sECU_baseline_SLocalData.m_m_LEVC_DU_OFFSET[c94_i12];
  }

  for (c94_i13 = 0; c94_i13 < 10; c94_i13++) {
    covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 674U,
                      (*chartInstance->c94_VVT_LECMC_WRITE_DU_OFF_MS)[c94_i13]);
  }
}

const mxArray *sf_c94_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c94_nameCaptureInfo = NULL;
  c94_nameCaptureInfo = NULL;
  sf_mex_assign(&c94_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c94_nameCaptureInfo;
}

static void c94_broadcast_Timer_c94_ECU_baseline_S
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c94_d;
  real_T c94_d1;
  real_T c94_d2;
  real_T c94_d3;
  int32_T c94_i;
  int32_T c94_i1;
  boolean_T c94_b_out;
  boolean_T c94_b_temp;
  boolean_T c94_c_out;
  boolean_T c94_c_temp;
  boolean_T c94_d_out;
  boolean_T c94_d_temp;
  boolean_T c94_e_out;
  boolean_T c94_e_temp;
  boolean_T c94_f_out;
  boolean_T c94_f_temp;
  boolean_T c94_g_out;
  boolean_T c94_g_temp;
  boolean_T c94_h_out;
  boolean_T c94_h_temp;
  boolean_T c94_i_temp;
  boolean_T c94_j_temp;
  boolean_T c94_out;
  boolean_T c94_temp;
  chartInstance->c94_sfEvent = c94_event_Timer;
  if (chartInstance->c94_is_active_c94_ECU_baseline_S == 0U) {
    chartInstance->c94_is_active_c94_ECU_baseline_S = 1U;
    chartInstance->c94_is_active_VVT_VAL_TARGET_BLK = 1U;
    chartInstance->c94_JITTransitionAnimation[37U] = 1U;
    chartInstance->c94_is_VVT_VAL_TARGET_BLK = c94_IN_VVT_VAL_TARGET;
    chartInstance->c94_is_active_IN_VVT_CTRL_RPO = 1U;
    chartInstance->c94_JITTransitionAnimation[5U] = 1U;
    chartInstance->c94_is_IN_VVT_CTRL_RPO = c94_IN_INIT_IN_VVT_CTRL;
    c94_enter_atomic_INIT_IN_VVT_CTRL(chartInstance);
    chartInstance->c94_is_active_EX_VVT_CTRL_RPO = 1U;
    chartInstance->c94_JITTransitionAnimation[8U] = 1U;
    chartInstance->c94_is_EX_VVT_CTRL_RPO = c94_IN_INIT_EX_VVT_CTRL;
    c94_enter_atomic_INIT_EX_VVT_CTRL(chartInstance);
    chartInstance->c94_is_active_IVC_DU_MIN_BLK = 1U;
    chartInstance->c94_JITTransitionAnimation[11U] = 1U;
    chartInstance->c94_is_IVC_DU_MIN_BLK = c94_IN_INIT_IVC_DU_MIN;
    chartInstance->c94_is_active_EVC_DU_MIN_BLK = 1U;
    chartInstance->c94_JITTransitionAnimation[23U] = 1U;
    chartInstance->c94_is_EVC_DU_MIN_BLK = c94_IN_INIT_EVC_DU_MIN;
  } else {
    c94_VVT_VAL_TARGET_BLK(chartInstance);
    switch (chartInstance->c94_is_IN_VVT_CTRL_RPO) {
     case c94_IN_INIT_IN_VVT_CTRL:
      covrtDecUpdateFcn(chartInstance->c94_covrtInstance, 4U, 9, 0,
                        c94_IN_INIT_IN_VVT_CTRL);
      c94_d = (*chartInstance->c94_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 2306U, 4, 5, 0U, (int32_T)DEF_IN_VVT_CONTROL_ENABLE,
         0, 4999)];
      c94_temp = covrtCondUpdateFcn(chartInstance->c94_covrtInstance, 5U, 2U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c94_covrtInstance,
        5U, 2U, 0U, c94_d, 1.0, -1, 0U, c94_d == 1.0) != 0U);
      if (c94_temp) {
        c94_c_temp = covrtCondUpdateFcn(chartInstance->c94_covrtInstance, 5U, 2U,
          1, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
        if (!c94_c_temp) {
          c94_c_temp = covrtCondUpdateFcn(chartInstance->c94_covrtInstance, 5U,
            2U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
        }

        c94_temp = c94_c_temp;
      }

      c94_out = covrtTransitionDecUpdateFcn(chartInstance->c94_covrtInstance, 5U,
        2U, 0U, c94_temp != 0U);
      if (c94_out) {
        chartInstance->c94_JITTransitionAnimation[2U] = 1U;
        chartInstance->c94_is_IN_VVT_CTRL_RPO = c94_IN_NO_ACTIVE_CHILD;
        chartInstance->c94_is_IN_VVT_CTRL_RPO = c94_IN_START_IN_VVT_CTRL;
        chartInstance->c94_temporalCounter_i1 = 0U;
        c94_enter_atomic_START_IN_VVT_CTRL(chartInstance);
      }
      break;

     case c94_IN_START_IN_VVT_CTRL:
      covrtDecUpdateFcn(chartInstance->c94_covrtInstance, 4U, 9, 0,
                        c94_IN_START_IN_VVT_CTRL);
      c94_d1 = (*chartInstance->c94_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 2309U, 5, 5, 0U, (int32_T)DEF_IN_VVT_CONTROL_ENABLE,
         0, 4999)];
      c94_b_temp = covrtCondUpdateFcn(chartInstance->c94_covrtInstance, 5U, 4U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c94_covrtInstance, 5U, 4U, 0U, c94_d1, 1.0, -1, 0U,
         c94_d1 == 1.0) != 0U);
      if (c94_b_temp) {
        c94_d_temp = covrtCondUpdateFcn(chartInstance->c94_covrtInstance, 5U, 4U,
          1, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
        if (!c94_d_temp) {
          c94_d_temp = covrtCondUpdateFcn(chartInstance->c94_covrtInstance, 5U,
            4U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
        }

        c94_b_temp = c94_d_temp;
      }

      c94_b_out = covrtTransitionDecUpdateFcn(chartInstance->c94_covrtInstance,
        5U, 4U, 0U, (!c94_b_temp) != 0U);
      if (c94_b_out) {
        chartInstance->c94_JITTransitionAnimation[4U] = 1U;
        chartInstance->c94_is_IN_VVT_CTRL_RPO = c94_IN_NO_ACTIVE_CHILD;
        chartInstance->c94_is_IN_VVT_CTRL_RPO = c94_IN_INIT_IN_VVT_CTRL;
        c94_enter_atomic_INIT_IN_VVT_CTRL(chartInstance);
      } else {
        sf_temporal_value_range_check_min(chartInstance->S, 2377U, 2.0, 0.0);
        c94_g_temp = covrtCondUpdateFcn(chartInstance->c94_covrtInstance, 5U,
          18U, 0, (chartInstance->c94_sfEvent == c94_event_Timer) != 0U);
        if (c94_g_temp) {
          c94_g_temp = covrtCondUpdateFcn(chartInstance->c94_covrtInstance, 5U,
            18U, 1, (chartInstance->c94_temporalCounter_i1 >= 2) != 0U);
        }

        c94_f_out = covrtTransitionDecUpdateFcn(chartInstance->c94_covrtInstance,
          5U, 18U, 0U, c94_g_temp != 0U);
        if (c94_f_out) {
          chartInstance->c94_JITTransitionAnimation[18U] = 1U;
          chartInstance->c94_JITTransitionAnimation[14U] = 1U;
          chartInstance->c94_is_IN_VVT_CTRL_RPO = c94_IN_NO_ACTIVE_CHILD;
          chartInstance->c94_is_IN_VVT_CTRL_RPO = c94_IN_START_IN_VVT_CTRL;
          chartInstance->c94_temporalCounter_i1 = 0U;
          c94_enter_atomic_START_IN_VVT_CTRL(chartInstance);
        }
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c94_covrtInstance, 4U, 9, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c94_is_IN_VVT_CTRL_RPO = c94_IN_NO_ACTIVE_CHILD;
      break;
    }

    switch (chartInstance->c94_is_EX_VVT_CTRL_RPO) {
     case c94_IN_INIT_EX_VVT_CTRL:
      covrtDecUpdateFcn(chartInstance->c94_covrtInstance, 4U, 3, 0,
                        c94_IN_INIT_EX_VVT_CTRL);
      c94_d2 = (*chartInstance->c94_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 2365U, 4, 5, 0U, (int32_T)DEF_EX_VVT_CONTROL_ENABLE,
         0, 4999)];
      c94_e_temp = covrtCondUpdateFcn(chartInstance->c94_covrtInstance, 5U, 12U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c94_covrtInstance, 5U, 12U, 0U, c94_d2, 1.0, -1, 0U,
         c94_d2 == 1.0) != 0U);
      if (c94_e_temp) {
        c94_h_temp = covrtCondUpdateFcn(chartInstance->c94_covrtInstance, 5U,
          12U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
        if (!c94_h_temp) {
          c94_h_temp = covrtCondUpdateFcn(chartInstance->c94_covrtInstance, 5U,
            12U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
        }

        c94_e_temp = c94_h_temp;
      }

      c94_c_out = covrtTransitionDecUpdateFcn(chartInstance->c94_covrtInstance,
        5U, 12U, 0U, c94_e_temp != 0U);
      if (c94_c_out) {
        chartInstance->c94_JITTransitionAnimation[12U] = 1U;
        chartInstance->c94_is_EX_VVT_CTRL_RPO = c94_IN_NO_ACTIVE_CHILD;
        chartInstance->c94_is_EX_VVT_CTRL_RPO = c94_IN_START_EX_VVT_CTRL;
        chartInstance->c94_temporalCounter_i2 = 0U;
        c94_enter_atomic_START_EX_VVT_CTRL(chartInstance);
      }
      break;

     case c94_IN_START_EX_VVT_CTRL:
      covrtDecUpdateFcn(chartInstance->c94_covrtInstance, 4U, 3, 0,
                        c94_IN_START_EX_VVT_CTRL);
      c94_d3 = (*chartInstance->c94_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 2387U, 5, 5, 0U, (int32_T)DEF_EX_VVT_CONTROL_ENABLE,
         0, 4999)];
      c94_f_temp = covrtCondUpdateFcn(chartInstance->c94_covrtInstance, 5U, 24U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c94_covrtInstance, 5U, 24U, 0U, c94_d3, 1.0, -1, 0U,
         c94_d3 == 1.0) != 0U);
      if (c94_f_temp) {
        c94_i_temp = covrtCondUpdateFcn(chartInstance->c94_covrtInstance, 5U,
          24U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
        if (!c94_i_temp) {
          c94_i_temp = covrtCondUpdateFcn(chartInstance->c94_covrtInstance, 5U,
            24U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
        }

        c94_f_temp = c94_i_temp;
      }

      c94_d_out = covrtTransitionDecUpdateFcn(chartInstance->c94_covrtInstance,
        5U, 24U, 0U, (!c94_f_temp) != 0U);
      if (c94_d_out) {
        chartInstance->c94_JITTransitionAnimation[24U] = 1U;
        chartInstance->c94_is_EX_VVT_CTRL_RPO = c94_IN_NO_ACTIVE_CHILD;
        chartInstance->c94_is_EX_VVT_CTRL_RPO = c94_IN_INIT_EX_VVT_CTRL;
        c94_enter_atomic_INIT_EX_VVT_CTRL(chartInstance);
      } else {
        sf_temporal_value_range_check_min(chartInstance->S, 2363U, 2.0, 0.0);
        c94_j_temp = covrtCondUpdateFcn(chartInstance->c94_covrtInstance, 5U,
          10U, 0, (chartInstance->c94_sfEvent == c94_event_Timer) != 0U);
        if (c94_j_temp) {
          c94_j_temp = covrtCondUpdateFcn(chartInstance->c94_covrtInstance, 5U,
            10U, 1, (chartInstance->c94_temporalCounter_i2 >= 2) != 0U);
        }

        c94_h_out = covrtTransitionDecUpdateFcn(chartInstance->c94_covrtInstance,
          5U, 10U, 0U, c94_j_temp != 0U);
        if (c94_h_out) {
          chartInstance->c94_JITTransitionAnimation[10U] = 1U;
          chartInstance->c94_JITTransitionAnimation[15U] = 1U;
          chartInstance->c94_is_EX_VVT_CTRL_RPO = c94_IN_NO_ACTIVE_CHILD;
          chartInstance->c94_is_EX_VVT_CTRL_RPO = c94_IN_START_EX_VVT_CTRL;
          chartInstance->c94_temporalCounter_i2 = 0U;
          c94_enter_atomic_START_EX_VVT_CTRL(chartInstance);
        }
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c94_covrtInstance, 4U, 3, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c94_is_EX_VVT_CTRL_RPO = c94_IN_NO_ACTIVE_CHILD;
      break;
    }

    switch (chartInstance->c94_is_IVC_DU_MIN_BLK) {
     case c94_IN_INIT_IVC_DU_MIN:
      covrtDecUpdateFcn(chartInstance->c94_covrtInstance, 4U, 12, 0,
                        c94_IN_INIT_IVC_DU_MIN);
      c94_e_out = covrtTransitionDecUpdateFcn(chartInstance->c94_covrtInstance,
        5U, 19U, 0U, covrtCondUpdateFcn(chartInstance->c94_covrtInstance, 5U,
        19U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c94_covrtInstance, 5U, 19U, 0U,
         sECU_baseline_SLocalData.m_m_LIVC_DU_GENERAL, 0.0, -1, 3U,
         sECU_baseline_SLocalData.m_m_LIVC_DU_GENERAL <= 0.0) != 0U) != 0U);
      if (c94_e_out) {
        chartInstance->c94_JITTransitionAnimation[19U] = 1U;
        chartInstance->c94_JITTransitionAnimation[16U] = 1U;
        chartInstance->c94_is_IVC_DU_MIN_BLK = c94_IN_NO_ACTIVE_CHILD;
        chartInstance->c94_is_IVC_DU_MIN_BLK = c94_IN_START_IVC_DU_MIN;
        sECU_baseline_SLocalData.m_m_LIVC_DU_GENERAL = 0.0;
        for (c94_i = 0; c94_i < 10; c94_i++) {
          sECU_baseline_SLocalData.m_m_LIVC_DU_OFFSET[c94_i] = 0.0;
        }
      }
      break;

     case c94_IN_START_IVC_DU_MIN:
      covrtDecUpdateFcn(chartInstance->c94_covrtInstance, 4U, 12, 0,
                        c94_IN_START_IVC_DU_MIN);
      chartInstance->c94_JITTransitionAnimation[20U] = 1U;
      chartInstance->c94_JITTransitionAnimation[9U] = 1U;
      chartInstance->c94_is_IVC_DU_MIN_BLK = c94_IN_NO_ACTIVE_CHILD;
      chartInstance->c94_is_IVC_DU_MIN_BLK = c94_IN_INIT_IVC_DU_MIN;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c94_covrtInstance, 4U, 12, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c94_is_IVC_DU_MIN_BLK = c94_IN_NO_ACTIVE_CHILD;
      break;
    }

    switch (chartInstance->c94_is_EVC_DU_MIN_BLK) {
     case c94_IN_INIT_EVC_DU_MIN:
      covrtDecUpdateFcn(chartInstance->c94_covrtInstance, 4U, 0, 0,
                        c94_IN_INIT_EVC_DU_MIN);
      c94_g_out = covrtTransitionDecUpdateFcn(chartInstance->c94_covrtInstance,
        5U, 21U, 0U, covrtCondUpdateFcn(chartInstance->c94_covrtInstance, 5U,
        21U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c94_covrtInstance, 5U, 21U, 0U,
         sECU_baseline_SLocalData.m_m_LEVC_DU_GENERAL, 0.0, -1, 3U,
         sECU_baseline_SLocalData.m_m_LEVC_DU_GENERAL <= 0.0) != 0U) != 0U);
      if (c94_g_out) {
        chartInstance->c94_JITTransitionAnimation[21U] = 1U;
        chartInstance->c94_JITTransitionAnimation[17U] = 1U;
        chartInstance->c94_is_EVC_DU_MIN_BLK = c94_IN_NO_ACTIVE_CHILD;
        chartInstance->c94_is_EVC_DU_MIN_BLK = c94_IN_START_EVC_DU_MIN;
        sECU_baseline_SLocalData.m_m_LEVC_DU_GENERAL = 0.0;
        for (c94_i1 = 0; c94_i1 < 10; c94_i1++) {
          sECU_baseline_SLocalData.m_m_LEVC_DU_OFFSET[c94_i1] = 0.0;
        }
      }
      break;

     case c94_IN_START_EVC_DU_MIN:
      covrtDecUpdateFcn(chartInstance->c94_covrtInstance, 4U, 0, 0,
                        c94_IN_START_EVC_DU_MIN);
      chartInstance->c94_JITTransitionAnimation[22U] = 1U;
      chartInstance->c94_JITTransitionAnimation[13U] = 1U;
      chartInstance->c94_is_EVC_DU_MIN_BLK = c94_IN_NO_ACTIVE_CHILD;
      chartInstance->c94_is_EVC_DU_MIN_BLK = c94_IN_INIT_EVC_DU_MIN;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c94_covrtInstance, 4U, 0, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c94_is_EVC_DU_MIN_BLK = c94_IN_NO_ACTIVE_CHILD;
      break;
    }
  }
}

static real_T c94_FUNC_VVT_SPD_LIMIT(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, real_T c94_VVT_AI_ENGINE_SPEED)
{
  real_T c94_VVT_SPEED_LIMIT;
  boolean_T c94_out;
  covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 675U,
                    c94_VVT_AI_ENGINE_SPEED);
  c94_VVT_SPEED_LIMIT = 0.0;
  covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 691U, c94_VVT_SPEED_LIMIT);
  chartInstance->c94_JITTransitionAnimation[0U] = 1U;
  c94_out = covrtTransitionDecUpdateFcn(chartInstance->c94_covrtInstance, 5U, 6U,
    0U, covrtCondUpdateFcn(chartInstance->c94_covrtInstance, 5U, 6U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c94_covrtInstance, 5U,
    6U, 0U, c94_VVT_AI_ENGINE_SPEED, 250.0, -1, 2U, c94_VVT_AI_ENGINE_SPEED <
    250.0) != 0U) != 0U);
  if (c94_out) {
    chartInstance->c94_JITTransitionAnimation[6U] = 1U;
    chartInstance->c94_JITTransitionAnimation[7U] = 1U;
    c94_VVT_SPEED_LIMIT = 250.0;
    covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 691U,
                      c94_VVT_SPEED_LIMIT);
    chartInstance->c94_JITTransitionAnimation[1U] = 1U;
  } else {
    chartInstance->c94_JITTransitionAnimation[3U] = 1U;
    c94_VVT_SPEED_LIMIT = c94_VVT_AI_ENGINE_SPEED;
    covrtSigUpdateFcn(chartInstance->c94_covrtInstance, 691U,
                      c94_VVT_SPEED_LIMIT);
  }

  return c94_VVT_SPEED_LIMIT;
}

static void c94_emlrt_marshallIn(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c94_b_VVT_LECMB_WRITE, const char_T
  *c94_identifier, real_T c94_y[4])
{
  emlrtMsgIdentifier c94_thisId;
  c94_thisId.fIdentifier = (const char_T *)c94_identifier;
  c94_thisId.fParent = NULL;
  c94_thisId.bParentIsCell = false;
  c94_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c94_b_VVT_LECMB_WRITE),
    &c94_thisId, c94_y);
  sf_mex_destroy(&c94_b_VVT_LECMB_WRITE);
}

static void c94_b_emlrt_marshallIn(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c94_u, const emlrtMsgIdentifier *c94_parentId,
  real_T c94_y[4])
{
  real_T c94_dv[4];
  int32_T c94_i;
  (void)chartInstance;
  sf_mex_import(c94_parentId, sf_mex_dup(c94_u), c94_dv, 1, 0, 0U, 1, 0U, 1, 4);
  for (c94_i = 0; c94_i < 4; c94_i++) {
    c94_y[c94_i] = c94_dv[c94_i];
  }

  sf_mex_destroy(&c94_u);
}

static void c94_c_emlrt_marshallIn(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c94_b_VVT_LECMB_WRITE_DU_OFF, const char_T
  *c94_identifier, real_T c94_y[10])
{
  emlrtMsgIdentifier c94_thisId;
  c94_thisId.fIdentifier = (const char_T *)c94_identifier;
  c94_thisId.fParent = NULL;
  c94_thisId.bParentIsCell = false;
  c94_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c94_b_VVT_LECMB_WRITE_DU_OFF),
    &c94_thisId, c94_y);
  sf_mex_destroy(&c94_b_VVT_LECMB_WRITE_DU_OFF);
}

static void c94_d_emlrt_marshallIn(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c94_u, const emlrtMsgIdentifier *c94_parentId,
  real_T c94_y[10])
{
  real_T c94_dv[10];
  int32_T c94_i;
  (void)chartInstance;
  sf_mex_import(c94_parentId, sf_mex_dup(c94_u), c94_dv, 1, 0, 0U, 1, 0U, 1, 10);
  for (c94_i = 0; c94_i < 10; c94_i++) {
    c94_y[c94_i] = c94_dv[c94_i];
  }

  sf_mex_destroy(&c94_u);
}

static real_T c94_e_emlrt_marshallIn(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c94_c_EVC_DELAY, const char_T *c94_identifier)
{
  emlrtMsgIdentifier c94_thisId;
  real_T c94_y;
  c94_thisId.fIdentifier = (const char_T *)c94_identifier;
  c94_thisId.fParent = NULL;
  c94_thisId.bParentIsCell = false;
  c94_y = c94_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c94_c_EVC_DELAY),
    &c94_thisId);
  sf_mex_destroy(&c94_c_EVC_DELAY);
  return c94_y;
}

static real_T c94_f_emlrt_marshallIn(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c94_u, const emlrtMsgIdentifier *c94_parentId)
{
  real_T c94_d;
  real_T c94_y;
  (void)chartInstance;
  sf_mex_import(c94_parentId, sf_mex_dup(c94_u), &c94_d, 1, 0, 0U, 0, 0U, 0);
  c94_y = c94_d;
  sf_mex_destroy(&c94_u);
  return c94_y;
}

static uint8_T c94_g_emlrt_marshallIn(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c94_b_is_active_c94_ECU_baseline_S, const
  char_T *c94_identifier)
{
  emlrtMsgIdentifier c94_thisId;
  uint8_T c94_y;
  c94_thisId.fIdentifier = (const char_T *)c94_identifier;
  c94_thisId.fParent = NULL;
  c94_thisId.bParentIsCell = false;
  c94_y = c94_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c94_b_is_active_c94_ECU_baseline_S), &c94_thisId);
  sf_mex_destroy(&c94_b_is_active_c94_ECU_baseline_S);
  return c94_y;
}

static uint8_T c94_h_emlrt_marshallIn(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c94_u, const emlrtMsgIdentifier *c94_parentId)
{
  uint8_T c94_b_u;
  uint8_T c94_y;
  (void)chartInstance;
  sf_mex_import(c94_parentId, sf_mex_dup(c94_u), &c94_b_u, 1, 3, 0U, 0, 0U, 0);
  c94_y = c94_b_u;
  sf_mex_destroy(&c94_u);
  return c94_y;
}

static uint32_T c94_i_emlrt_marshallIn(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c94_b_is_EX_VVT_CTRL_RPO, const char_T
  *c94_identifier)
{
  emlrtMsgIdentifier c94_thisId;
  uint32_T c94_y;
  c94_thisId.fIdentifier = (const char_T *)c94_identifier;
  c94_thisId.fParent = NULL;
  c94_thisId.bParentIsCell = false;
  c94_y = c94_j_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c94_b_is_EX_VVT_CTRL_RPO), &c94_thisId);
  sf_mex_destroy(&c94_b_is_EX_VVT_CTRL_RPO);
  return c94_y;
}

static uint32_T c94_j_emlrt_marshallIn(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c94_u, const emlrtMsgIdentifier *c94_parentId)
{
  uint32_T c94_b_u;
  uint32_T c94_y;
  (void)chartInstance;
  sf_mex_import(c94_parentId, sf_mex_dup(c94_u), &c94_b_u, 1, 7, 0U, 0, 0U, 0);
  c94_y = c94_b_u;
  sf_mex_destroy(&c94_u);
  return c94_y;
}

static const mxArray *c94_k_emlrt_marshallIn(SFc94_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c94_b_setSimStateSideEffectsInfo, const char_T
  *c94_identifier)
{
  emlrtMsgIdentifier c94_thisId;
  const mxArray *c94_y = NULL;
  c94_y = NULL;
  c94_thisId.fIdentifier = (const char_T *)c94_identifier;
  c94_thisId.fParent = NULL;
  c94_thisId.bParentIsCell = false;
  sf_mex_assign(&c94_y, c94_l_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c94_b_setSimStateSideEffectsInfo), &c94_thisId), true);
  sf_mex_destroy(&c94_b_setSimStateSideEffectsInfo);
  return c94_y;
}

static const mxArray *c94_l_emlrt_marshallIn(SFc94_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c94_u, const emlrtMsgIdentifier *c94_parentId)
{
  const mxArray *c94_y = NULL;
  (void)chartInstance;
  (void)c94_parentId;
  c94_y = NULL;
  sf_mex_assign(&c94_y, sf_mex_duplicatearraysafe(&c94_u), true);
  sf_mex_destroy(&c94_u);
  return c94_y;
}

static void c94_slStringInitializeDynamicBuffers
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c94_init_sf_message_store_memory(SFc94_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c94_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c94_inData)
{
  SFc94_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c94_mxArrayOutData;
  const mxArray *c94_y = NULL;
  real_T c94_u[5000];
  int32_T c94_i;
  chartInstance = (SFc94_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c94_mxArrayOutData = NULL;
  c94_mxArrayOutData = NULL;
  for (c94_i = 0; c94_i < 5000; c94_i++) {
    c94_u[c94_i] = (*(real_T (*)[5000])c94_inData)[c94_i];
  }

  c94_y = NULL;
  sf_mex_assign(&c94_y, sf_mex_create("y", c94_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c94_mxArrayOutData, c94_y, false);
  return c94_mxArrayOutData;
}

static void c94_m_emlrt_marshallIn(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c94_u, const emlrtMsgIdentifier *c94_parentId,
  real_T c94_y[5000])
{
  real_T c94_dv[5000];
  int32_T c94_i;
  (void)chartInstance;
  sf_mex_import(c94_parentId, sf_mex_dup(c94_u), c94_dv, 1, 0, 0U, 1, 0U, 1,
                5000);
  for (c94_i = 0; c94_i < 5000; c94_i++) {
    c94_y[c94_i] = c94_dv[c94_i];
  }

  sf_mex_destroy(&c94_u);
}

static void c94_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c94_mxArrayInData, const char_T *c94_varName, void *c94_outData)
{
  SFc94_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c94_thisId;
  const mxArray *c94_b_CPARA;
  real_T c94_y[5000];
  int32_T c94_i;
  const char_T *c94_identifier;
  chartInstance = (SFc94_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c94_b_CPARA = sf_mex_dup(c94_mxArrayInData);
  c94_identifier = c94_varName;
  c94_thisId.fIdentifier = (const char_T *)c94_identifier;
  c94_thisId.fParent = NULL;
  c94_thisId.bParentIsCell = false;
  c94_m_emlrt_marshallIn(chartInstance, sf_mex_dup(c94_b_CPARA), &c94_thisId,
    c94_y);
  sf_mex_destroy(&c94_b_CPARA);
  for (c94_i = 0; c94_i < 5000; c94_i++) {
    (*(real_T (*)[5000])c94_outData)[c94_i] = c94_y[c94_i];
  }

  sf_mex_destroy(&c94_mxArrayInData);
}

static void c94_chart_data_browse_helper(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c94_ssIdNumber, const mxArray **c94_mxData, uint8_T
  *c94_isValueTooBig)
{
  real_T c94_dv[10];
  real_T c94_d;
  int32_T c94_i;
  int32_T c94_i1;
  boolean_T c94_bv[10];
  *c94_mxData = NULL;
  *c94_mxData = NULL;
  *c94_isValueTooBig = 0U;
  switch (c94_ssIdNumber) {
   case 2051U:
    c94_d = *chartInstance->c94_AI_ENGINE_SPEED;
    sf_mex_assign(c94_mxData, sf_mex_create("mxData", &c94_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 2056U:
    sf_mex_assign(c94_mxData, sf_mex_create("mxData",
      chartInstance->c94_IVC_DELAY_BY_CLOSE_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2057U:
    sf_mex_assign(c94_mxData, sf_mex_create("mxData",
      chartInstance->c94_IVC_DELAY_BY_LO_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2058U:
    sf_mex_assign(c94_mxData, sf_mex_create("mxData",
      chartInstance->c94_IVC_BAL_P_TARGET_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2063U:
    sf_mex_assign(c94_mxData, sf_mex_create("mxData",
      chartInstance->c94_IVA_SET_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2064U:
    sf_mex_assign(c94_mxData, sf_mex_create("mxData",
      chartInstance->c94_IVC_SET_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2065U:
    sf_mex_assign(c94_mxData, sf_mex_create("mxData",
      chartInstance->c94_EVA_SET_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2066U:
    sf_mex_assign(c94_mxData, sf_mex_create("mxData",
      chartInstance->c94_EVC_SET_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2067U:
    sf_mex_assign(c94_mxData, sf_mex_create("mxData",
      chartInstance->c94_EVC_DELAY_BY_CLOSE_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2068U:
    sf_mex_assign(c94_mxData, sf_mex_create("mxData",
      chartInstance->c94_EVC_DELAY_BY_LO_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2078U:
    sf_mex_assign(c94_mxData, sf_mex_create("mxData",
      chartInstance->c94_IVC_BAL_MAX_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2079U:
    sf_mex_assign(c94_mxData, sf_mex_create("mxData",
      chartInstance->c94_IVC_BAL_MIN_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2081U:
    sf_mex_assign(c94_mxData, sf_mex_create("mxData",
      &chartInstance->c94_IVC_DELAY, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2082U:
    sf_mex_assign(c94_mxData, sf_mex_create("mxData",
      &chartInstance->c94_EVC_DELAY, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2097U:
    for (c94_i = 0; c94_i < 10; c94_i++) {
      c94_bv[c94_i] = (*chartInstance->c94_VVT_CYL_BAL_SF)[c94_i];
    }

    sf_mex_assign(c94_mxData, sf_mex_create("mxData", c94_bv, 11, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 2128U:
    sf_mex_assign(c94_mxData, sf_mex_create("mxData",
      chartInstance->c94_IVC_BAL_KI_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2185U:
    for (c94_i1 = 0; c94_i1 < 10; c94_i1++) {
      c94_dv[c94_i1] = (*chartInstance->c94_IVC_BAL_P_MEAS)[c94_i1];
    }

    sf_mex_assign(c94_mxData, sf_mex_create("mxData", c94_dv, 0, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 2127U:
    sf_mex_assign(c94_mxData, sf_mex_create("mxData",
      chartInstance->c94_IVC_BAL_KP_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2231U:
    sf_mex_assign(c94_mxData, sf_mex_create("mxData",
      &chartInstance->c94_IVC_bal_target, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2256U:
    sf_mex_assign(c94_mxData, sf_mex_create("mxData",
      *chartInstance->c94_CYL_BAL_AY, 0, 0U, 1U, 0U, 1, 7), false);
    break;

   case 2267U:
    sf_mex_assign(c94_mxData, sf_mex_create("mxData",
      &chartInstance->c94_VVT_ENGINE_SPEED, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2388U:
    sf_mex_assign(c94_mxData, sf_mex_create("mxData",
      chartInstance->c94_VVT_RAMP_RATE_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2389U:
    sf_mex_assign(c94_mxData, sf_mex_create("mxData",
      *chartInstance->c94_VVT_LECMB_WRITE, 0, 0U, 1U, 0U, 1, 4), false);
    break;

   case 2433U:
    sf_mex_assign(c94_mxData, sf_mex_create("mxData",
      &chartInstance->c94_bal_change_index, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2436U:
    sf_mex_assign(c94_mxData, sf_mex_create("mxData",
      *chartInstance->c94_VVT_LECMB_WRITE_DU_OFF, 0, 0U, 1U, 0U, 1, 10), false);
    break;

   case 2437U:
    sf_mex_assign(c94_mxData, sf_mex_create("mxData",
      *chartInstance->c94_VVT_LECMB_WRITE_DU_OFF_MS, 0, 0U, 1U, 0U, 1, 10),
                  false);
    break;

   case 2438U:
    sf_mex_assign(c94_mxData, sf_mex_create("mxData",
      *chartInstance->c94_VVT_LECMC_WRITE, 0, 0U, 1U, 0U, 1, 4), false);
    break;

   case 2439U:
    sf_mex_assign(c94_mxData, sf_mex_create("mxData",
      *chartInstance->c94_VVT_LECMC_WRITE_DU_OFF, 0, 0U, 1U, 0U, 1, 10), false);
    break;

   case 2440U:
    sf_mex_assign(c94_mxData, sf_mex_create("mxData",
      *chartInstance->c94_VVT_LECMC_WRITE_DU_OFF_MS, 0, 0U, 1U, 0U, 1, 10),
                  false);
    break;

   case 2443U:
    sf_mex_assign(c94_mxData, sf_mex_create("mxData",
      &chartInstance->c94_IVC_DUR, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2444U:
    sf_mex_assign(c94_mxData, sf_mex_create("mxData",
      &chartInstance->c94_EVC_DUR, 0, 0U, 0U, 0U, 0), false);
    break;
  }
}

static void c94_get_EVA_SET(SFc94_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c94_dsmdiag_EVA_SET) {
    ssReadFromDataStore_wrapper(chartInstance->S, 0, "EVA_SET");
  }
}

static void c94_set_EVA_SET_legacy(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c94_dsmdiag_EVA_SET) {
    ssWriteToDataStore_wrapper(chartInstance->S, 0, "EVA_SET");
  }
}

static void c94_set_EVA_SET(SFc94_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c94_dsmdiag_EVA_SET) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 0, "EVA_SET");
  }
}

static void c94_get_EVA_SET_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex)
{
  if (chartInstance->c94_dsmdiag_EVA_SET) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 0, "EVA_SET",
      c94_elementIndex);
  }
}

static void c94_set_EVA_SET_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex)
{
  if (chartInstance->c94_dsmdiag_EVA_SET) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 0, "EVA_SET",
      c94_elementIndex);
  }
}

static void c94_get_EVC_DELAY_BY_CLOSE(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c94_dsmdiag_EVC_DELAY_BY_CLOSE) {
    ssReadFromDataStore_wrapper(chartInstance->S, 1, "EVC_DELAY_BY_CLOSE");
  }
}

static void c94_set_EVC_DELAY_BY_CLOSE_legacy(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c94_dsmdiag_EVC_DELAY_BY_CLOSE) {
    ssWriteToDataStore_wrapper(chartInstance->S, 1, "EVC_DELAY_BY_CLOSE");
  }
}

static void c94_set_EVC_DELAY_BY_CLOSE(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c94_dsmdiag_EVC_DELAY_BY_CLOSE) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 1,
      "EVC_DELAY_BY_CLOSE");
  }
}

static void c94_get_EVC_DELAY_BY_CLOSE_element
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c94_elementIndex)
{
  if (chartInstance->c94_dsmdiag_EVC_DELAY_BY_CLOSE) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 1, "EVC_DELAY_BY_CLOSE",
      c94_elementIndex);
  }
}

static void c94_set_EVC_DELAY_BY_CLOSE_element
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c94_elementIndex)
{
  if (chartInstance->c94_dsmdiag_EVC_DELAY_BY_CLOSE) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 1, "EVC_DELAY_BY_CLOSE",
      c94_elementIndex);
  }
}

static void c94_get_EVC_DELAY_BY_LO(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c94_dsmdiag_EVC_DELAY_BY_LO) {
    ssReadFromDataStore_wrapper(chartInstance->S, 2, "EVC_DELAY_BY_LO");
  }
}

static void c94_set_EVC_DELAY_BY_LO_legacy(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c94_dsmdiag_EVC_DELAY_BY_LO) {
    ssWriteToDataStore_wrapper(chartInstance->S, 2, "EVC_DELAY_BY_LO");
  }
}

static void c94_set_EVC_DELAY_BY_LO(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c94_dsmdiag_EVC_DELAY_BY_LO) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 2, "EVC_DELAY_BY_LO");
  }
}

static void c94_get_EVC_DELAY_BY_LO_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex)
{
  if (chartInstance->c94_dsmdiag_EVC_DELAY_BY_LO) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 2, "EVC_DELAY_BY_LO",
      c94_elementIndex);
  }
}

static void c94_set_EVC_DELAY_BY_LO_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex)
{
  if (chartInstance->c94_dsmdiag_EVC_DELAY_BY_LO) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 2, "EVC_DELAY_BY_LO",
      c94_elementIndex);
  }
}

static void c94_get_EVC_SET(SFc94_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c94_dsmdiag_EVC_SET) {
    ssReadFromDataStore_wrapper(chartInstance->S, 3, "EVC_SET");
  }
}

static void c94_set_EVC_SET_legacy(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c94_dsmdiag_EVC_SET) {
    ssWriteToDataStore_wrapper(chartInstance->S, 3, "EVC_SET");
  }
}

static void c94_set_EVC_SET(SFc94_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c94_dsmdiag_EVC_SET) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 3, "EVC_SET");
  }
}

static void c94_get_EVC_SET_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex)
{
  if (chartInstance->c94_dsmdiag_EVC_SET) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 3, "EVC_SET",
      c94_elementIndex);
  }
}

static void c94_set_EVC_SET_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex)
{
  if (chartInstance->c94_dsmdiag_EVC_SET) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 3, "EVC_SET",
      c94_elementIndex);
  }
}

static void c94_get_IVA_SET(SFc94_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c94_dsmdiag_IVA_SET) {
    ssReadFromDataStore_wrapper(chartInstance->S, 4, "IVA_SET");
  }
}

static void c94_set_IVA_SET_legacy(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c94_dsmdiag_IVA_SET) {
    ssWriteToDataStore_wrapper(chartInstance->S, 4, "IVA_SET");
  }
}

static void c94_set_IVA_SET(SFc94_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c94_dsmdiag_IVA_SET) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 4, "IVA_SET");
  }
}

static void c94_get_IVA_SET_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex)
{
  if (chartInstance->c94_dsmdiag_IVA_SET) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 4, "IVA_SET",
      c94_elementIndex);
  }
}

static void c94_set_IVA_SET_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex)
{
  if (chartInstance->c94_dsmdiag_IVA_SET) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 4, "IVA_SET",
      c94_elementIndex);
  }
}

static void c94_get_IVC_BAL_KI(SFc94_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c94_dsmdiag_IVC_BAL_KI) {
    ssReadFromDataStore_wrapper(chartInstance->S, 5, "IVC_BAL_KI");
  }
}

static void c94_set_IVC_BAL_KI_legacy(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c94_dsmdiag_IVC_BAL_KI) {
    ssWriteToDataStore_wrapper(chartInstance->S, 5, "IVC_BAL_KI");
  }
}

static void c94_set_IVC_BAL_KI(SFc94_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c94_dsmdiag_IVC_BAL_KI) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 5, "IVC_BAL_KI");
  }
}

static void c94_get_IVC_BAL_KI_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex)
{
  if (chartInstance->c94_dsmdiag_IVC_BAL_KI) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 5, "IVC_BAL_KI",
      c94_elementIndex);
  }
}

static void c94_set_IVC_BAL_KI_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex)
{
  if (chartInstance->c94_dsmdiag_IVC_BAL_KI) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 5, "IVC_BAL_KI",
      c94_elementIndex);
  }
}

static void c94_get_IVC_BAL_KP(SFc94_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c94_dsmdiag_IVC_BAL_KP) {
    ssReadFromDataStore_wrapper(chartInstance->S, 6, "IVC_BAL_KP");
  }
}

static void c94_set_IVC_BAL_KP_legacy(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c94_dsmdiag_IVC_BAL_KP) {
    ssWriteToDataStore_wrapper(chartInstance->S, 6, "IVC_BAL_KP");
  }
}

static void c94_set_IVC_BAL_KP(SFc94_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c94_dsmdiag_IVC_BAL_KP) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 6, "IVC_BAL_KP");
  }
}

static void c94_get_IVC_BAL_KP_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex)
{
  if (chartInstance->c94_dsmdiag_IVC_BAL_KP) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 6, "IVC_BAL_KP",
      c94_elementIndex);
  }
}

static void c94_set_IVC_BAL_KP_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex)
{
  if (chartInstance->c94_dsmdiag_IVC_BAL_KP) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 6, "IVC_BAL_KP",
      c94_elementIndex);
  }
}

static void c94_get_IVC_BAL_MAX(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c94_dsmdiag_IVC_BAL_MAX) {
    ssReadFromDataStore_wrapper(chartInstance->S, 7, "IVC_BAL_MAX");
  }
}

static void c94_set_IVC_BAL_MAX_legacy(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c94_dsmdiag_IVC_BAL_MAX) {
    ssWriteToDataStore_wrapper(chartInstance->S, 7, "IVC_BAL_MAX");
  }
}

static void c94_set_IVC_BAL_MAX(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c94_dsmdiag_IVC_BAL_MAX) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 7, "IVC_BAL_MAX");
  }
}

static void c94_get_IVC_BAL_MAX_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex)
{
  if (chartInstance->c94_dsmdiag_IVC_BAL_MAX) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 7, "IVC_BAL_MAX",
      c94_elementIndex);
  }
}

static void c94_set_IVC_BAL_MAX_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex)
{
  if (chartInstance->c94_dsmdiag_IVC_BAL_MAX) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 7, "IVC_BAL_MAX",
      c94_elementIndex);
  }
}

static void c94_get_IVC_BAL_MIN(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c94_dsmdiag_IVC_BAL_MIN) {
    ssReadFromDataStore_wrapper(chartInstance->S, 8, "IVC_BAL_MIN");
  }
}

static void c94_set_IVC_BAL_MIN_legacy(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c94_dsmdiag_IVC_BAL_MIN) {
    ssWriteToDataStore_wrapper(chartInstance->S, 8, "IVC_BAL_MIN");
  }
}

static void c94_set_IVC_BAL_MIN(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c94_dsmdiag_IVC_BAL_MIN) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 8, "IVC_BAL_MIN");
  }
}

static void c94_get_IVC_BAL_MIN_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex)
{
  if (chartInstance->c94_dsmdiag_IVC_BAL_MIN) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 8, "IVC_BAL_MIN",
      c94_elementIndex);
  }
}

static void c94_set_IVC_BAL_MIN_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex)
{
  if (chartInstance->c94_dsmdiag_IVC_BAL_MIN) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 8, "IVC_BAL_MIN",
      c94_elementIndex);
  }
}

static void c94_get_IVC_BAL_P_TARGET(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c94_dsmdiag_IVC_BAL_P_TARGET) {
    ssReadFromDataStore_wrapper(chartInstance->S, 9, "IVC_BAL_P_TARGET");
  }
}

static void c94_set_IVC_BAL_P_TARGET_legacy(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c94_dsmdiag_IVC_BAL_P_TARGET) {
    ssWriteToDataStore_wrapper(chartInstance->S, 9, "IVC_BAL_P_TARGET");
  }
}

static void c94_set_IVC_BAL_P_TARGET(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c94_dsmdiag_IVC_BAL_P_TARGET) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 9, "IVC_BAL_P_TARGET");
  }
}

static void c94_get_IVC_BAL_P_TARGET_element(SFc94_ECU_baseline_SInstanceStruct *
  chartInstance, uint32_T c94_elementIndex)
{
  if (chartInstance->c94_dsmdiag_IVC_BAL_P_TARGET) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 9, "IVC_BAL_P_TARGET",
      c94_elementIndex);
  }
}

static void c94_set_IVC_BAL_P_TARGET_element(SFc94_ECU_baseline_SInstanceStruct *
  chartInstance, uint32_T c94_elementIndex)
{
  if (chartInstance->c94_dsmdiag_IVC_BAL_P_TARGET) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 9, "IVC_BAL_P_TARGET",
      c94_elementIndex);
  }
}

static void c94_get_IVC_DELAY_BY_CLOSE(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c94_dsmdiag_IVC_DELAY_BY_CLOSE) {
    ssReadFromDataStore_wrapper(chartInstance->S, 10, "IVC_DELAY_BY_CLOSE");
  }
}

static void c94_set_IVC_DELAY_BY_CLOSE_legacy(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c94_dsmdiag_IVC_DELAY_BY_CLOSE) {
    ssWriteToDataStore_wrapper(chartInstance->S, 10, "IVC_DELAY_BY_CLOSE");
  }
}

static void c94_set_IVC_DELAY_BY_CLOSE(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c94_dsmdiag_IVC_DELAY_BY_CLOSE) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 10,
      "IVC_DELAY_BY_CLOSE");
  }
}

static void c94_get_IVC_DELAY_BY_CLOSE_element
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c94_elementIndex)
{
  if (chartInstance->c94_dsmdiag_IVC_DELAY_BY_CLOSE) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 10,
      "IVC_DELAY_BY_CLOSE", c94_elementIndex);
  }
}

static void c94_set_IVC_DELAY_BY_CLOSE_element
  (SFc94_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c94_elementIndex)
{
  if (chartInstance->c94_dsmdiag_IVC_DELAY_BY_CLOSE) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 10, "IVC_DELAY_BY_CLOSE",
      c94_elementIndex);
  }
}

static void c94_get_IVC_DELAY_BY_LO(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c94_dsmdiag_IVC_DELAY_BY_LO) {
    ssReadFromDataStore_wrapper(chartInstance->S, 11, "IVC_DELAY_BY_LO");
  }
}

static void c94_set_IVC_DELAY_BY_LO_legacy(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c94_dsmdiag_IVC_DELAY_BY_LO) {
    ssWriteToDataStore_wrapper(chartInstance->S, 11, "IVC_DELAY_BY_LO");
  }
}

static void c94_set_IVC_DELAY_BY_LO(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c94_dsmdiag_IVC_DELAY_BY_LO) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 11, "IVC_DELAY_BY_LO");
  }
}

static void c94_get_IVC_DELAY_BY_LO_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex)
{
  if (chartInstance->c94_dsmdiag_IVC_DELAY_BY_LO) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 11, "IVC_DELAY_BY_LO",
      c94_elementIndex);
  }
}

static void c94_set_IVC_DELAY_BY_LO_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex)
{
  if (chartInstance->c94_dsmdiag_IVC_DELAY_BY_LO) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 11, "IVC_DELAY_BY_LO",
      c94_elementIndex);
  }
}

static void c94_get_IVC_SET(SFc94_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c94_dsmdiag_IVC_SET) {
    ssReadFromDataStore_wrapper(chartInstance->S, 12, "IVC_SET");
  }
}

static void c94_set_IVC_SET_legacy(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c94_dsmdiag_IVC_SET) {
    ssWriteToDataStore_wrapper(chartInstance->S, 12, "IVC_SET");
  }
}

static void c94_set_IVC_SET(SFc94_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c94_dsmdiag_IVC_SET) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 12, "IVC_SET");
  }
}

static void c94_get_IVC_SET_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex)
{
  if (chartInstance->c94_dsmdiag_IVC_SET) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 12, "IVC_SET",
      c94_elementIndex);
  }
}

static void c94_set_IVC_SET_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex)
{
  if (chartInstance->c94_dsmdiag_IVC_SET) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 12, "IVC_SET",
      c94_elementIndex);
  }
}

static void c94_get_VVT_RAMP_RATE(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c94_dsmdiag_VVT_RAMP_RATE) {
    ssReadFromDataStore_wrapper(chartInstance->S, 13, "VVT_RAMP_RATE");
  }
}

static void c94_set_VVT_RAMP_RATE_legacy(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c94_dsmdiag_VVT_RAMP_RATE) {
    ssWriteToDataStore_wrapper(chartInstance->S, 13, "VVT_RAMP_RATE");
  }
}

static void c94_set_VVT_RAMP_RATE(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c94_dsmdiag_VVT_RAMP_RATE) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 13, "VVT_RAMP_RATE");
  }
}

static void c94_get_VVT_RAMP_RATE_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex)
{
  if (chartInstance->c94_dsmdiag_VVT_RAMP_RATE) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 13, "VVT_RAMP_RATE",
      c94_elementIndex);
  }
}

static void c94_set_VVT_RAMP_RATE_element(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c94_elementIndex)
{
  if (chartInstance->c94_dsmdiag_VVT_RAMP_RATE) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 13, "VVT_RAMP_RATE",
      c94_elementIndex);
  }
}

static void init_dsm_address_info(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "EVA_SET",
    (void **)&chartInstance->c94_EVA_SET_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "EVC_DELAY_BY_CLOSE", (void **)
    &chartInstance->c94_EVC_DELAY_BY_CLOSE_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "EVC_DELAY_BY_LO", (void **)&chartInstance->c94_EVC_DELAY_BY_LO_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "EVC_SET",
    (void **)&chartInstance->c94_EVC_SET_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "IVA_SET",
    (void **)&chartInstance->c94_IVA_SET_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "IVC_BAL_KI",
    (void **)&chartInstance->c94_IVC_BAL_KI_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "IVC_BAL_KP",
    (void **)&chartInstance->c94_IVC_BAL_KP_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "IVC_BAL_MAX",
    (void **)&chartInstance->c94_IVC_BAL_MAX_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "IVC_BAL_MIN",
    (void **)&chartInstance->c94_IVC_BAL_MIN_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "IVC_BAL_P_TARGET", (void **)&chartInstance->c94_IVC_BAL_P_TARGET_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "IVC_DELAY_BY_CLOSE", (void **)
    &chartInstance->c94_IVC_DELAY_BY_CLOSE_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "IVC_DELAY_BY_LO", (void **)&chartInstance->c94_IVC_DELAY_BY_LO_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "IVC_SET",
    (void **)&chartInstance->c94_IVC_SET_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "VVT_RAMP_RATE", (void **)&chartInstance->c94_VVT_RAMP_RATE_address);
}

static void init_simulink_io_address(SFc94_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c94_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 12))[0U];
  chartInstance->c94_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c94_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c94_AI_ENGINE_SPEED = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c94_VVT_CYL_BAL_SF = (boolean_T (*)[10])
    ssGetInputPortSignal_wrapper(chartInstance->S, 1);
  chartInstance->c94_IVC_BAL_P_MEAS = (real_T (*)[10])
    ssGetInputPortSignal_wrapper(chartInstance->S, 2);
  chartInstance->c94_CYL_BAL_AY = (real_T (*)[7])ssGetInputPortSignal_wrapper
    (chartInstance->S, 3);
  chartInstance->c94_VVT_LECMB_WRITE = (real_T (*)[4])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 1);
  chartInstance->c94_VVT_LECMB_WRITE_DU_OFF = (real_T (*)[10])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 2);
  chartInstance->c94_VVT_LECMB_WRITE_DU_OFF_MS = (real_T (*)[10])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 3);
  chartInstance->c94_VVT_LECMC_WRITE = (real_T (*)[4])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 4);
  chartInstance->c94_VVT_LECMC_WRITE_DU_OFF = (real_T (*)[10])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 5);
  chartInstance->c94_VVT_LECMC_WRITE_DU_OFF_MS = (real_T (*)[10])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 6);
  chartInstance->c94_IVA_SET = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 7);
  chartInstance->c94_IVC_SET = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 8);
  chartInstance->c94_IVC_MANU = (real_T (*)[10])ssGetOutputPortSignal_wrapper
    (chartInstance->S, 9);
  chartInstance->c94_IVC_BAL = (real_T (*)[10])ssGetOutputPortSignal_wrapper
    (chartInstance->S, 10);
  chartInstance->c94_IVC_MAX = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 11);
  chartInstance->c94_IVC_RATE_LIMIT = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 12);
  chartInstance->c94_b_IVC_DELAY = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 13);
  chartInstance->c94_IVC_GLOBAL = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 4);
  chartInstance->c94_IVC_OFFSET = (real_T (*)[10])ssGetInputPortSignal_wrapper
    (chartInstance->S, 5);
  chartInstance->c94_IVC_TOTAL = (real_T (*)[10])ssGetInputPortSignal_wrapper
    (chartInstance->S, 6);
  chartInstance->c94_IVC_GLO_DUR = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 7);
  chartInstance->c94_EVC_GLOBAL = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 8);
  chartInstance->c94_EVA_SET = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 14);
  chartInstance->c94_EVC_SET = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 15);
  chartInstance->c94_EVC_MANU = (real_T (*)[10])ssGetOutputPortSignal_wrapper
    (chartInstance->S, 16);
  chartInstance->c94_EVC_BAL = (real_T (*)[10])ssGetOutputPortSignal_wrapper
    (chartInstance->S, 17);
  chartInstance->c94_EVC_MAX = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 18);
  chartInstance->c94_EVC_RATE_LIMIT = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 19);
  chartInstance->c94_b_EVC_DELAY = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 20);
  chartInstance->c94_EVC_OFFSET = (real_T (*)[10])ssGetInputPortSignal_wrapper
    (chartInstance->S, 9);
  chartInstance->c94_EVC_TOTAL = (real_T (*)[10])ssGetInputPortSignal_wrapper
    (chartInstance->S, 10);
  chartInstance->c94_EVC_GLO_DUR = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 11);
  chartInstance->c94_dsmdiag_EVA_SET = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 0, "EVA_SET");
  chartInstance->c94_dsmdiag_EVC_DELAY_BY_CLOSE = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 1,
    "EVC_DELAY_BY_CLOSE");
  chartInstance->c94_dsmdiag_EVC_DELAY_BY_LO = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 2,
    "EVC_DELAY_BY_LO");
  chartInstance->c94_dsmdiag_EVC_SET = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 3, "EVC_SET");
  chartInstance->c94_dsmdiag_IVA_SET = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 4, "IVA_SET");
  chartInstance->c94_dsmdiag_IVC_BAL_KI = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 5, "IVC_BAL_KI");
  chartInstance->c94_dsmdiag_IVC_BAL_KP = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 6, "IVC_BAL_KP");
  chartInstance->c94_dsmdiag_IVC_BAL_MAX = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 7, "IVC_BAL_MAX");
  chartInstance->c94_dsmdiag_IVC_BAL_MIN = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 8, "IVC_BAL_MIN");
  chartInstance->c94_dsmdiag_IVC_BAL_P_TARGET = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 9,
    "IVC_BAL_P_TARGET");
  chartInstance->c94_dsmdiag_IVC_DELAY_BY_CLOSE = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 10,
    "IVC_DELAY_BY_CLOSE");
  chartInstance->c94_dsmdiag_IVC_DELAY_BY_LO = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 11,
    "IVC_DELAY_BY_LO");
  chartInstance->c94_dsmdiag_IVC_SET = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 12, "IVC_SET");
  chartInstance->c94_dsmdiag_VVT_RAMP_RATE = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 13,
    "VVT_RAMP_RATE");
  get_CPARA_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c94_CPARA);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c94_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(3327758887U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(1199175343U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(2695405220U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(1532175240U);
}

mxArray *sf_c94_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c94_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_LHiCMM_AVR_PCOMP");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c94_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c94_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrd2N1u0zAUAGCnjK1DqHSTVnWIi4oLrgFxAVe0Tb1hkXZVmha4OoTMWyN1adVm05B4mNLe8QA"
    "8zR6CR8D5GUu9sERxUC0iWZEt2cmXc3LygxTSRmwrsVarIrTJ9kXWCijY7od9hbXH4T4Y3/gzXm"
    "PN/Tqh3vhsapFjtnfMM79vnl8S52Tsr/8a3ay/GbO+Ell/OxwPtl9vheb/WNS9+fXI/I2Y+Y8i8"
    "8thfzAwQMNquwkfdGJg33F9vdbmKS59z7sET4XzVG57oNWHo4MDJIfrQeDqJrj2Odf+X13Q7kVc"
    "a/c9XArnoSpTHpbE81CVMQ/L4nmo/tM8LNaF5rfmqfJwm/N5fTxQoYW1xieZPNXlrflxni3Os3X"
    "t6etyOJrZ40JkjEsle1yITHFxvqeKS4lzlELHF3MErjk9pa4kcfmZzlPmPOWwvuHOIelg6HUxbk"
    "nhKSwze7zYWEPTOaVgO8f0Mh9PTcwTHj/p+fOE83h9ewam5doXFKw3rwCrfZZ9MzqyHQq9/OqCo"
    "M9YZH6+3vjwR/CSUTV0DfTuUa51T9A3zMNHOtL6vi1SvfdVOV91NX5+hYc2cza191K45nm4iHyu"
    "q3T5eHc98ZJx0NDAaOiH2PBs+eXj01zqSVLcdjnfbuCLLSRSuIZCrtgCIoUrZf3Y4Vw7YbxWbjA"
    "kkWsu5CLSuq7SufY4117gii0c+bieibk+zzPfXy49m4yn5kgdnzsunYL9IhIv5e7/qAr3H/Ve5L"
    "uOfSOMZ8hyo++BzxPOr7ByfgVEL0Sv66K+1v8vMsX15X8U14l4XH8DeB8Vnw=="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c94_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "s5xbbXrA93dbEzPXBvoVNdF";
}

static void sf_opaque_initialize_c94_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c94_ECU_baseline_S((SFc94_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c94_ECU_baseline_S((SFc94_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c94_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c94_ECU_baseline_S((SFc94_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c94_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c94_ECU_baseline_S((SFc94_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c94_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c94_ECU_baseline_S((SFc94_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c94_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c94_ECU_baseline_S((SFc94_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c94_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c94_ECU_baseline_S((SFc94_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c94_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc94_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c94_ECU_baseline_S
      ((SFc94_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c94_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c94_ECU_baseline_S((SFc94_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c94_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c94_ECU_baseline_S((SFc94_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc94_ECU_baseline_S((SFc94_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c94_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c94_ECU_baseline_S((SFc94_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc94_ECU_baseline_S((SFc94_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c94_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [50] = {
    "eNrtXF1s28YdP7mJm7hJlhZL5m4BJhT5HJbOjpXUNrLMsiRnXGVbsGjXywpwFHmWrqZIlTz6Iwi",
    "GAUWBDtgehr0Me3KTPQxDsIc2HbKt2BKjnRNgK4ICCTAgj30dsMfsbf+jKFmiaYkf8swmokBJd7",
    "z/3f3+X/fJQzFuEsF1CO57VxDqhd99cPeg6rXXDsca7mr8HnTRDl97ASFJk3ERq3lzYYGsIH+Xa",
    "pZzoi6WDeT/UsUynsGGppiUaCqnLmjeaYm6gHWsSpBBRdOpr3INUjYVoi5OmKrESjbeKBGplC9p",
    "piKPQ4aiPK0qq9uVWzFpDkpMEx1LdAJjmZZ0zSyWJhSx2JoLOl1OlbC0aJhl37wyMM2bFQbVmDQ",
    "VSioKzqxgiVMNKgIXjDZ481SkOEVX/DGZ4TXyNWqtXFGIqHrndUk08rgC2kHxbEWG72mTAvc80U",
    "olUafjuCQuYSNLFq3SNRV7Kp0YkLpAVJFqOhGVTFlJsdw84s0pgHESTELxKyPAO65jcbGiEZX6N",
    "Ij8BPA5o4oFBadxwSz6LDeP3zaZNcwRvIx1f/JdSGlLWBeLeFr1V2dLRpkVSynrtuSRlpIynhP1",
    "pAS6a2DZn98AozPyIqgj5iEbX7TYYjFn8DpZAt3w6+s4Zv6BfJ1Zrmq/EYjWKjezhH3rVb3cCUl",
    "NiYpi+KPltUoWL2HFKj8tUjEAbbV8H8SGQWReA+1g3sanxzJVApZg06Y0VSbetXLJQWU1bFPQSH",
    "kgJ2VmBlgGNterXs+onR2ZBtXKKXA56WzWY3lbaTmVYn1BlLDnNkYXiYGhwpZe+SxXJgYzJKAGL",
    "lELpeccqjYYiBQZC6aaXtb0ReCx38Zsk1fMEvxRY7kIjpliy8llQLvnRMX0WOeyUQT7AfWYNcDL",
    "+isXaJn9BCKWRKmEZdZyEgVPgp+FDLyK2GBNfhLQLhG6msaGpJOKV0sywaFDo8u4xK9W8Ky6qGr",
    "L6oSulfN2z6uFXmEMXkPUVaIWx6EJ11cnoPLeaq3jt3nLu/vt5DA+i1QRC0w3LmMVWkOGlfUaRA",
    "msKqNCFxkqFIY2T65CJ0Y1iEGhoV6tNvXVdo/137+PNvvve1z67y819N8P22FpJCFkUrNCQTQwc",
    "BULeVTPb6AhvwMexgNe6NAWus3yar+nG+hjLuWihl+Wfqwh/f6e5vQHHeX11OIaL5d8DjrK3ePI",
    "p9fm4X9/9M61Bwff+ey1I7/6yZUHP/+dE7+zPrEt9YnVcTzo9zf+OmSHj9X6UXWvvbTFsXnRj68",
    "59IOFjfMrhcK8nhwZkguZq7n58SVtbkqesPKLt6nv1x31rcXHWd8NjNryEbrEyfY4joVFszq+YP",
    "kPN9S3tw0/9jfoF0L/+V4o+t9fH3Pqgxu/vuLgFwvPzfFCNpOaHBfemOH4TJNe7xqefTfGvMj/q",
    "APP0a14hPSsMD0xgaKBq6+KK9cG18sOXC9vi0uYzLv4o13Dd+BGaD1MRUkPD4XXw1QU9fBweD1M",
    "7age7hsLRZ9e86SH+x34WDgzlxLSmWzyh1HC039jC70bnucdeJ6v4ZmdiQaO8eBy4aIol6PB5cJ",
    "FSS7q+57kcsiB45CNoyAqAhX1IqYRkcsfveE57MBz2PZvmanL3FRGyOcymXQk8PTcCIyHyQb62m",
    "oRC0SV8Upn8MTD4bHLb9f+HHPgOWbN3QoiG6FjwX0kGAl8/PXA7esmvsy8wJQxxc9khZncdEf9X",
    "kh8pU7g46Yii+/adU/9vn4Hvv5m+VkeXpgEnOPZ1yOBa60TuLjo4XrsTR9b+xOmjHPJrMAnZy5n",
    "eIatc/r4Skf8SZD5MsDn6kgigasUCperA4kELo/+40UHrhdteTUZGIoQrrVQuLjI4nrsDdcRB64",
    "jVVyujqMzuE6Gw/XjtcD2RTFb3BOVlGayNTaBDDbIK+Zv3ve5hnEdjBE0A0m0sR840KZ+PU3160",
    "F4KSxfr4/t6vxLlOR67imSa6UzcvW7HhJzwetnHaVLt7t0sWcQn5f10QMB6b4akC5oPXsC0u0JS",
    "NcbcN33y56+lT9HjvSHI4yjvg5/zF9712eHmX5v7v2zNj4Vavs1WL63v7F9vntd8q2t+Sca8mW7",
    "g5C1GQtDM83yznPpTTZPObfWeZmH3ueQDwtzUxwv5DhrnvOOz/a/Nt/Ixt2vE7VpQyNvr5fXLrZ",
    "9mGMTkLUlGtK8fboONU91tuvEy3znCw48LDyrGtUtww37TILqbYh+xN863Q/xU+9ft+EbdtCxcP",
    "NM6mhiZCRx3voeHj2XGLwwOjh0dmiwr02qNs/Ph+Yr8qQXBx34WDgnaeWKNVQrWDtgLTs9sL2+9",
    "+2Cvgex32lawjq4IC/0vQ76Xmv/mKgI/Jdb33eab27rdyZR6TAwbnf5dnysy7enT9+6dtrlW5dv",
    "Xb49re1CV9+6fOvyLbydPr3jvK3rK935jGd3PmO+Dd9OOuhOttHzoYGh0eFzZwcHBv4/8xFu+90",
    "vJ/MCz01yU5eFZJpPWfk86dleX3u68xHd9uwp51s7Oz/loDvV1s4To4kLg2cTw4mOtEddO+/qa9",
    "fOI2jnFwZGE9Cgnx843xE7b7WeiBz0Yd4f3ul1zrW9rdM7cVT2+usv1957+w3cWuEtLNF8nmvyT",
    "sSwX8FPqhld1+xDWsrVOB6vNJ5PY8fOzmTR1liHm7Njs5pkvXiep9ZRN47YLFaLtLSNnA62wde7",
    "zfvhfvZpNPp5Nz2XY5t0bI/kPUj/i7uDd+Og8fv+OfAH/lEcPV6Po9P/uP15HH2x/rOHp9En99/",
    "dOAPP6UYcpf/65qPBu/yj/lu3Po2j9zYubtz5y5u34+jdjRPwTTd++zGju4hEFEclpMP4bwF9F7",
    "2CyhBDkQLfBTSKDIitwFOClqx4DHp2yoqdhniMVPgtoLfgnwRPx9EqyiMOyZDm23CfgH+rkEaEX",
    "AmkOAF3CUI6pDXgQ+D5CSiFfc4BJ0fQBaA6A7W4BL88PC9Dzjr8v4i+A3SX0APAMr9BH8bR7c9v",
    "/qlyM34rjrIf1bgQBTSb9W+VvhqLrfQ1bHQDbPjmGUBQlW//rTv34+gHn6ZBmv3rTIYfrd/74Is",
    "PXkWMB598OP8ZezoGT//14S83WKozH9+5P//w+G365/a8iG/DDWzVrQDpMBLgXrG4IVgpBEirwk",
    "0tjsTRIEhsGCXQazZmpndMR1ldqto3//Df64/Xj/+9hvFV1Acfy5+08fMjDj/PwtaxWwuKtjwqy",
    "foor5NiEetYtg6z4owpjbITwEwYDSehm0MoERVyVWw4b8ZLu7rXUS4Ls5MsdLRz50i0oov3+fO7",
    "37TDl1Dt3KBUiSiyy8kl9uMsFhfcntb8/v7W7URfi/bOix/91v4q3Xs+52NeatjHKjGEnLzCa2x",
    "nzKRYaaxPrHX994Ssf8zjON/t/TtrPqrhDYwg5df2twXZd5/nkzNNFQjBh8SzLseGN052R44NFQ",
    "jBh0u2HH+6Q3I8HRE5uo3Hq/ZYfxMFhZFjED2y7bFegSDl5551+XG7LT8ulPxUW35Pdkh+a23k1",
    "9sh+QWZ/2Dui8lwJ+Xmdn5ErdxzIXA/57F8t3MSml8Si+a+6CfInz7Wzt/KsH6ofVDvlaGkKiqr",
    "BqnOOtaiczo7b7X+SMei4X6u3m68T+F1HcdtfW6ZqLK2bJwdSYwErgf7/z+r7AIA",
    ""
  };

  static char newstr [3665] = "";
  newstr[0] = '\0';
  for (i = 0; i < 50; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c94_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c94_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(2088983545U));
  ssSetChecksum1(S,(3464695248U));
  ssSetChecksum2(S,(2123568439U));
  ssSetChecksum3(S,(2827800666U));
}

static void mdlRTW_c94_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c94_ECU_baseline_S(SimStruct *S)
{
  SFc94_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc94_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc94_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc94_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c94_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c94_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c94_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c94_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c94_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c94_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c94_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c94_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c94_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c94_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c94_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c94_ECU_baseline_S;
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
    chartInstance->c94_JITStateAnimation,
    chartInstance->c94_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c94_ECU_baseline_S(chartInstance);
}

void c94_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c94_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c94_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c94_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c94_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

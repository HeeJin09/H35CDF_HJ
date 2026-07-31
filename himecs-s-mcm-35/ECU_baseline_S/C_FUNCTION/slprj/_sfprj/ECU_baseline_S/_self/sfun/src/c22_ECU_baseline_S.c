/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c22_ECU_baseline_S.h"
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
#define c22_IN_CHECK_DIFF              (1U)
#define c22_IN_INIT                    (2U)
#define c22_IN_OPEN_SV88               (1U)
#define c22_IN_READY                   (2U)
#define c22_IN_WAIT                    (3U)
#define c22_IN_GAS_PR_CTRL_BK          (1U)
#define c22_IN_GT_PT                   (2U)
#define c22_b_IN_INIT                  (3U)
#define c22_IN_GAS_PR_CTRL_PRO         (1U)
#define c22_IN_GAS_PR_OFFSET_BLK       (1U)
#define c22_IN_START                   (1U)
#define c22_IN_Delay                   (1U)
#define c22_IN_PURGING                 (3U)
#define c22_b_IN_READY                 (1U)
#define c22_IN_RUN                     (2U)
#define c22_IN_TIMEOUT                 (1U)
#define c22_b_IN_WAIT                  (2U)
#define c22_IN_WAIT1                   (3U)
#define c22_IN_CHECK                   (1U)
#define c22_IN_SET                     (1U)
#define c22_IN_SET_GAS_MODE            (2U)
#define c22_IN_SET_DELAY               (2U)
#define c22_IN_SET_MASTER_PURGING      (3U)
#define CALL_EVENT                     (-1)
#define c22_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c22_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c22_ECU_baseline_S(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c22_ECU_baseline_S
  (SFc22_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c22_ECU_baseline_S(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c22_ECU_baseline_S(SFc22_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c22_ECU_baseline_S
  (SFc22_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c22_ECU_baseline_S
  (SFc22_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c22_ECU_baseline_S(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c22_ECU_baseline_S(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c22_set_sim_state_side_effects_c22_ECU_baseline_S
  (SFc22_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c22_ECU_baseline_S(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c22_ECU_baseline_S(SFc22_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c22_update_jit_animation_c22_ECU_baseline_S
  (SFc22_ECU_baseline_SInstanceStruct *chartInstance);
static void c22_do_animation_call_c22_ECU_baseline_S
  (SFc22_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c22_ECU_baseline_S
  (SFc22_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c22_ECU_baseline_S(SFc22_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c22_st);
static void c22_initialize_debuginfo_c22_ECU_baseline_S
  (SFc22_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc22_ECU_baseline_S(SFc22_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c22_GAS_PRESSURE_DIFF_MONITORING(SFc22_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c22_CHECK_MASTER_GAS_PURGING_DI(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c22_MASTER_GAS_PURGING_GRU(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c22_PURGING(SFc22_ECU_baseline_SInstanceStruct *chartInstance);
static void c22_enter_atomic_START(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c22_CHECK_MASTER_PURGING_AF_GAS_STOP_DELAY
  (SFc22_ECU_baseline_SInstanceStruct *chartInstance);
static void c22_broadcast_Timer_c22_ECU_baseline_S
  (SFc22_ECU_baseline_SInstanceStruct *chartInstance);
static boolean_T c22_emlrt_marshallIn(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c22_b_OUT_GAS_PR_MONITORING, const char_T
  *c22_identifier);
static boolean_T c22_b_emlrt_marshallIn(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c22_u, const emlrtMsgIdentifier *c22_parentId);
static real_T c22_c_emlrt_marshallIn(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c22_b_OUT_GAS_PR_OFFSET, const char_T
  *c22_identifier);
static real_T c22_d_emlrt_marshallIn(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c22_u, const emlrtMsgIdentifier *c22_parentId);
static uint8_T c22_e_emlrt_marshallIn(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c22_b_is_active_c22_ECU_baseline_S, const
  char_T *c22_identifier);
static uint8_T c22_f_emlrt_marshallIn(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c22_u, const emlrtMsgIdentifier *c22_parentId);
static uint32_T c22_g_emlrt_marshallIn(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c22_b_is_GAS_PR_CTRL_GRU, const char_T
  *c22_identifier);
static uint32_T c22_h_emlrt_marshallIn(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c22_u, const emlrtMsgIdentifier *c22_parentId);
static const mxArray *c22_i_emlrt_marshallIn(SFc22_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c22_b_setSimStateSideEffectsInfo, const char_T
  *c22_identifier);
static const mxArray *c22_j_emlrt_marshallIn(SFc22_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c22_u, const emlrtMsgIdentifier *c22_parentId);
static void c22_slStringInitializeDynamicBuffers
  (SFc22_ECU_baseline_SInstanceStruct *chartInstance);
static void c22_init_sf_message_store_memory(SFc22_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c22_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c22_inData);
static void c22_k_emlrt_marshallIn(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c22_u, const emlrtMsgIdentifier *c22_parentId,
  real_T c22_y[5000]);
static void c22_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c22_mxArrayInData, const char_T *c22_varName, void *c22_outData);
static const mxArray *c22_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c22_inData);
static void c22_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c22_mxArrayInData, const char_T *c22_varName, void *c22_outData);
static void c22_chart_data_browse_helper(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c22_ssIdNumber, const mxArray **c22_mxData, uint8_T
  *c22_isValueTooBig);
static void init_dsm_address_info(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c22_ECU_baseline_S(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c22_doSetSimStateSideEffects = 0U;
  chartInstance->c22_setSimStateSideEffectsInfo = NULL;
  chartInstance->c22_is_active_CHECK_MASTER_GAS_PURGING_DI = 0U;
  chartInstance->c22_is_CHECK_MASTER_GAS_PURGING_DI = c22_IN_NO_ACTIVE_CHILD;
  chartInstance->c22_b_is_RUN = c22_IN_NO_ACTIVE_CHILD;
  chartInstance->c22_is_active_CHECK_MASTER_PURGING_AF_GAS_STOP_DELAY = 0U;
  chartInstance->c22_is_CHECK_MASTER_PURGING_AF_GAS_STOP_DELAY =
    c22_IN_NO_ACTIVE_CHILD;
  chartInstance->c22_c_is_RUN = c22_IN_NO_ACTIVE_CHILD;
  chartInstance->c22_temporalCounter_i5 = 0U;
  chartInstance->c22_is_active_GAS_PRESSURE_DIFF_MONITORING = 0U;
  chartInstance->c22_is_GAS_PRESSURE_DIFF_MONITORING = c22_IN_NO_ACTIVE_CHILD;
  chartInstance->c22_is_CHECK_DIFF = c22_IN_NO_ACTIVE_CHILD;
  chartInstance->c22_temporalCounter_i1 = 0U;
  chartInstance->c22_is_active_GAS_PR_CTRL_GRU = 0U;
  chartInstance->c22_is_GAS_PR_CTRL_GRU = c22_IN_NO_ACTIVE_CHILD;
  chartInstance->c22_is_GAS_PR_CTRL_BK = c22_IN_NO_ACTIVE_CHILD;
  chartInstance->c22_temporalCounter_i2 = 0U;
  chartInstance->c22_is_active_GAS_PR_OFFSET_PRO = 0U;
  chartInstance->c22_is_GAS_PR_OFFSET_PRO = c22_IN_NO_ACTIVE_CHILD;
  chartInstance->c22_is_GAS_PR_OFFSET_BLK = c22_IN_NO_ACTIVE_CHILD;
  chartInstance->c22_temporalCounter_i3 = 0U;
  chartInstance->c22_temporalCounter_i3 = 0U;
  chartInstance->c22_is_active_MASTER_GAS_PURGING_GRU = 0U;
  chartInstance->c22_is_MASTER_GAS_PURGING_GRU = c22_IN_NO_ACTIVE_CHILD;
  chartInstance->c22_temporalCounter_i4 = 0U;
  chartInstance->c22_is_PURGING = c22_IN_NO_ACTIVE_CHILD;
  chartInstance->c22_is_RUN = c22_IN_NO_ACTIVE_CHILD;
  chartInstance->c22_temporalCounter_i4 = 0U;
  chartInstance->c22_is_active_c22_ECU_baseline_S = 0U;
  chartInstance->c22_MEM_MASTER_PURGING_TIMEOUT = false;
  chartInstance->c22_STEP_MPURG_ACTIVE = false;
  chartInstance->c22_MEM_MPURG_REDGE = false;
  chartInstance->c22_MASTER_PURGING_AF_GAS_STOP_DELAY = 0.0;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    *chartInstance->c22_OUT_GAS_PR_MONITORING = false;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 2) == 0) {
    *chartInstance->c22_OUT_GAS_PR_OFFSET = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 3) == 0) {
    *chartInstance->c22_OUT_GAS_PR_OFFSET_RAMP = 0.0;
  }

  covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 659U, (real_T)
                    chartInstance->c22_MEM_MASTER_PURGING_TIMEOUT);
  covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 661U, (real_T)
                    chartInstance->c22_STEP_MPURG_ACTIVE);
  covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 660U, (real_T)
                    chartInstance->c22_MEM_MPURG_REDGE);
  covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 658U,
                    chartInstance->c22_MASTER_PURGING_AF_GAS_STOP_DELAY);
  covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 663U, (real_T)
                    *chartInstance->c22_OUT_GAS_PR_MONITORING);
  covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 664U,
                    *chartInstance->c22_OUT_GAS_PR_OFFSET);
  covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 665U,
                    *chartInstance->c22_OUT_GAS_PR_OFFSET_RAMP);
  c22_initialize_debuginfo_c22_ECU_baseline_S(chartInstance);
}

static void initialize_params_c22_ECU_baseline_S
  (SFc22_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c22_ECU_baseline_S(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c22_ECU_baseline_S(SFc22_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c22_ECU_baseline_S
  (SFc22_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c22_o_postfixPredicateTree[15] = { 0, -1, 1, -3, 2, -3, 3,
    -3, 4, -3, 5, -3, 6, -3, -1 };

  static const int32_T c22_b_postfixPredicateTree[14] = { 0, 1, -2, 2, 3, -2, -3,
    4, -3, 5, -3, 6, -3, -1 };

  static const int32_T c22_n_postfixPredicateTree[14] = { 0, -1, 1, -3, 2, -3, 3,
    -3, 4, -3, 5, -3, 6, -3 };

  static const int32_T c22_postfixPredicateTree[13] = { 0, 1, -2, 2, 3, -2, -3,
    4, -3, 5, -3, 6, -3 };

  static const int32_T c22_p_postfixPredicateTree[11] = { 0, 1, -2, 2, -2, 3, -2,
    4, -2, 5, -2 };

  static const int32_T c22_j_postfixPredicateTree[7] = { 0, 1, -2, 2, -2, 3, -2
  };

  static const int32_T c22_j_relationalopEps[6] = { 0, 0, 0, 0, -1, 0 };

  static const int32_T c22_j_relationalopType[6] = { 0, 0, 0, 0, 0, 0 };

  static const int32_T c22_j_relopTxtEndIdx[6] = { 49, 106, 162, 207, 251, 304 };

  static const int32_T c22_j_relopTxtStartIdx[6] = { 25, 59, 116, 172, 216, 260
  };

  static const int32_T c22_k_relationalopEps[6] = { 0, 0, 0, 0, -1, 0 };

  static const int32_T c22_k_relationalopType[6] = { 0, 0, 0, 0, 0, 0 };

  static const int32_T c22_k_relopTxtEndIdx[6] = { 50, 107, 163, 208, 252, 305 };

  static const int32_T c22_k_relopTxtStartIdx[6] = { 26, 60, 117, 173, 217, 261
  };

  static const int32_T c22_l_relationalopEps[5] = { 0, 0, 0, 0, -1 };

  static const int32_T c22_l_relationalopType[5] = { 0, 0, 0, 0, 0 };

  static const int32_T c22_l_relopTxtEndIdx[5] = { 51, 108, 152, 204, 247 };

  static const int32_T c22_l_relopTxtStartIdx[5] = { 23, 61, 117, 160, 212 };

  static const int32_T c22_v_postfixPredicateTree[5] = { 0, 1, 2, -3, -3 };

  static const int32_T c22_b_relationalopEps[4] = { 0, 0, 0, 0 };

  static const int32_T c22_b_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c22_b_relopTxtEndIdx[4] = { 52, 115, 133, 149 };

  static const int32_T c22_b_relopTxtStartIdx[4] = { 22, 103, 121, 139 };

  static const int32_T c22_relationalopEps[4] = { 0, 0, 0, 0 };

  static const int32_T c22_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c22_relopTxtEndIdx[4] = { 51, 114, 132, 148 };

  static const int32_T c22_relopTxtStartIdx[4] = { 21, 102, 120, 138 };

  static const int32_T c22_ab_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c22_cb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c22_e_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c22_k_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c22_l_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c22_m_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c22_p_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c22_p_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c22_p_relopTxtEndIdx[3] = { 22, 63, 94 };

  static const int32_T c22_p_relopTxtStartIdx[3] = { 2, 28, 67 };

  static const int32_T c22_q_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c22_s_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c22_u_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c22_w_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c22_i_relationalopEps[2] = { 0, 0 };

  static const int32_T c22_i_relationalopType[2] = { 0, 0 };

  static const int32_T c22_i_relopTxtEndIdx[2] = { 11, 25 };

  static const int32_T c22_i_relopTxtStartIdx[2] = { 1, 15 };

  static const int32_T c22_n_relationalopEps[2] = { 0, 0 };

  static const int32_T c22_n_relationalopType[2] = { 0, 0 };

  static const int32_T c22_n_relopTxtEndIdx[2] = { 37, 74 };

  static const int32_T c22_n_relopTxtStartIdx[2] = { 2, 43 };

  static const int32_T c22_q_relationalopEps[2] = { 0, 0 };

  static const int32_T c22_q_relationalopType[2] = { 0, 0 };

  static const int32_T c22_q_relopTxtEndIdx[2] = { 37, 68 };

  static const int32_T c22_q_relopTxtStartIdx[2] = { 2, 41 };

  static const int32_T c22_s_relationalopEps[2] = { -1, 0 };

  static const int32_T c22_s_relationalopType[2] = { 0, 0 };

  static const int32_T c22_s_relopTxtEndIdx[2] = { 38, 92 };

  static const int32_T c22_s_relopTxtStartIdx[2] = { 1, 45 };

  static const int32_T c22_bb_postfixPredicateTree[1] = { 0 };

  static const int32_T c22_c_postfixPredicateTree[1] = { 0 };

  static const int32_T c22_c_relationalopEps[1] = { -1 };

  static const int32_T c22_c_relationalopType[1] = { 5 };

  static const int32_T c22_c_relopTxtEndIdx[1] = { 70 };

  static const int32_T c22_c_relopTxtStartIdx[1] = { 2 };

  static const int32_T c22_d_postfixPredicateTree[1] = { 0 };

  static const int32_T c22_d_relationalopEps[1] = { -1 };

  static const int32_T c22_d_relationalopType[1] = { 2 };

  static const int32_T c22_d_relopTxtEndIdx[1] = { 75 };

  static const int32_T c22_d_relopTxtStartIdx[1] = { 2 };

  static const int32_T c22_e_relationalopEps[1] = { -1 };

  static const int32_T c22_e_relationalopType[1] = { 0 };

  static const int32_T c22_e_relopTxtEndIdx[1] = { 31 };

  static const int32_T c22_e_relopTxtStartIdx[1] = { 1 };

  static const int32_T c22_f_postfixPredicateTree[1] = { 0 };

  static const int32_T c22_f_relationalopEps[1] = { -1 };

  static const int32_T c22_f_relationalopType[1] = { 2 };

  static const int32_T c22_f_relopTxtEndIdx[1] = { 75 };

  static const int32_T c22_f_relopTxtStartIdx[1] = { 2 };

  static const int32_T c22_g_postfixPredicateTree[1] = { 0 };

  static const int32_T c22_g_relationalopEps[1] = { 0 };

  static const int32_T c22_g_relationalopType[1] = { 0 };

  static const int32_T c22_g_relopTxtEndIdx[1] = { 20 };

  static const int32_T c22_g_relopTxtStartIdx[1] = { 1 };

  static const int32_T c22_h_postfixPredicateTree[1] = { 0 };

  static const int32_T c22_h_relationalopEps[1] = { 0 };

  static const int32_T c22_h_relationalopType[1] = { 0 };

  static const int32_T c22_h_relopTxtEndIdx[1] = { 20 };

  static const int32_T c22_h_relopTxtStartIdx[1] = { 1 };

  static const int32_T c22_i_postfixPredicateTree[1] = { 0 };

  static const int32_T c22_m_relationalopEps[1] = { 0 };

  static const int32_T c22_m_relationalopType[1] = { 0 };

  static const int32_T c22_m_relopTxtEndIdx[1] = { 24 };

  static const int32_T c22_m_relopTxtStartIdx[1] = { 2 };

  static const int32_T c22_o_relationalopEps[1] = { -1 };

  static const int32_T c22_o_relationalopType[1] = { 0 };

  static const int32_T c22_o_relopTxtEndIdx[1] = { 37 };

  static const int32_T c22_o_relopTxtStartIdx[1] = { 1 };

  static const int32_T c22_r_postfixPredicateTree[1] = { 0 };

  static const int32_T c22_r_relationalopEps[1] = { -3 };

  static const int32_T c22_r_relationalopType[1] = { 4 };

  static const int32_T c22_r_relopTxtEndIdx[1] = { 14 };

  static const int32_T c22_r_relopTxtStartIdx[1] = { 1 };

  static const int32_T c22_t_postfixPredicateTree[1] = { 0 };

  static const int32_T c22_t_relationalopEps[1] = { -3 };

  static const int32_T c22_t_relationalopType[1] = { 0 };

  static const int32_T c22_t_relopTxtEndIdx[1] = { 15 };

  static const int32_T c22_t_relopTxtStartIdx[1] = { 1 };

  static const int32_T c22_x_postfixPredicateTree[1] = { 0 };

  static const int32_T c22_y_postfixPredicateTree[1] = { 0 };

  static const uint32_T c22_b_transitionTxtEndIdx[7] = { 16U, 52U, 74U, 96U,
    115U, 133U, 149U };

  static const uint32_T c22_b_transitionTxtStartIdx[7] = { 5U, 22U, 60U, 80U,
    103U, 121U, 139U };

  static const uint32_T c22_n_transitionTxtEndIdx[7] = { 15U, 49U, 106U, 162U,
    207U, 251U, 304U };

  static const uint32_T c22_n_transitionTxtStartIdx[7] = { 4U, 25U, 59U, 116U,
    172U, 216U, 260U };

  static const uint32_T c22_o_transitionTxtEndIdx[7] = { 16U, 50U, 107U, 163U,
    208U, 252U, 305U };

  static const uint32_T c22_o_transitionTxtStartIdx[7] = { 5U, 26U, 60U, 117U,
    173U, 217U, 261U };

  static const uint32_T c22_transitionTxtEndIdx[7] = { 15U, 51U, 73U, 95U, 114U,
    132U, 148U };

  static const uint32_T c22_transitionTxtStartIdx[7] = { 4U, 21U, 59U, 79U, 102U,
    120U, 138U };

  static const uint32_T c22_p_transitionTxtEndIdx[6] = { 13U, 51U, 108U, 152U,
    204U, 247U };

  static const uint32_T c22_p_transitionTxtStartIdx[6] = { 2U, 23U, 61U, 117U,
    160U, 212U };

  static const uint32_T c22_j_transitionTxtEndIdx[4] = { 11U, 25U, 41U, 59U };

  static const uint32_T c22_j_transitionTxtStartIdx[4] = { 1U, 15U, 29U, 45U };

  static const uint32_T c22_v_transitionTxtEndIdx[3] = { 22U, 63U, 94U };

  static const uint32_T c22_v_transitionTxtStartIdx[3] = { 2U, 28U, 67U };

  static const uint32_T c22_ab_transitionTxtEndIdx[2] = { 38U, 92U };

  static const uint32_T c22_ab_transitionTxtStartIdx[2] = { 1U, 45U };

  static const uint32_T c22_cb_transitionTxtEndIdx[2] = { 21U, 22U };

  static const uint32_T c22_cb_transitionTxtStartIdx[2] = { 16U, 0U };

  static const uint32_T c22_e_transitionTxtEndIdx[2] = { 47U, 48U };

  static const uint32_T c22_e_transitionTxtStartIdx[2] = { 42U, 0U };

  static const uint32_T c22_k_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c22_k_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c22_l_transitionTxtEndIdx[2] = { 21U, 22U };

  static const uint32_T c22_l_transitionTxtStartIdx[2] = { 16U, 0U };

  static const uint32_T c22_m_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c22_m_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c22_q_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c22_q_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c22_s_transitionTxtEndIdx[2] = { 37U, 74U };

  static const uint32_T c22_s_transitionTxtStartIdx[2] = { 2U, 43U };

  static const uint32_T c22_u_transitionTxtEndIdx[2] = { 23U, 24U };

  static const uint32_T c22_u_transitionTxtStartIdx[2] = { 18U, 0U };

  static const uint32_T c22_w_transitionTxtEndIdx[2] = { 37U, 68U };

  static const uint32_T c22_w_transitionTxtStartIdx[2] = { 2U, 41U };

  static const uint32_T c22_bb_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c22_bb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c22_c_transitionTxtEndIdx[1] = { 70U };

  static const uint32_T c22_c_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c22_d_transitionTxtEndIdx[1] = { 75U };

  static const uint32_T c22_d_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c22_f_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c22_f_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c22_g_transitionTxtEndIdx[1] = { 75U };

  static const uint32_T c22_g_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c22_h_transitionTxtEndIdx[1] = { 20U };

  static const uint32_T c22_h_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c22_i_transitionTxtEndIdx[1] = { 20U };

  static const uint32_T c22_i_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c22_r_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c22_r_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c22_t_transitionTxtEndIdx[1] = { 37U };

  static const uint32_T c22_t_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c22_x_transitionTxtEndIdx[1] = { 12U };

  static const uint32_T c22_x_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c22_y_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c22_y_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c22_ab_decisionTxtEndIdx = 0U;
  static const uint32_T c22_ab_decisionTxtStartIdx = 0U;
  static const uint32_T c22_b_decisionTxtEndIdx = 0U;
  static const uint32_T c22_b_decisionTxtStartIdx = 0U;
  static const uint32_T c22_bb_decisionTxtEndIdx = 0U;
  static const uint32_T c22_bb_decisionTxtStartIdx = 0U;
  static const uint32_T c22_c_decisionTxtEndIdx = 0U;
  static const uint32_T c22_c_decisionTxtStartIdx = 0U;
  static const uint32_T c22_cb_decisionTxtEndIdx = 0U;
  static const uint32_T c22_cb_decisionTxtStartIdx = 0U;
  static const uint32_T c22_d_decisionTxtEndIdx = 0U;
  static const uint32_T c22_d_decisionTxtStartIdx = 0U;
  static const uint32_T c22_db_decisionTxtEndIdx = 0U;
  static const uint32_T c22_db_decisionTxtStartIdx = 0U;
  static const uint32_T c22_decisionTxtEndIdx = 0U;
  static const uint32_T c22_decisionTxtStartIdx = 0U;
  static const uint32_T c22_e_decisionTxtEndIdx = 0U;
  static const uint32_T c22_e_decisionTxtStartIdx = 0U;
  static const uint32_T c22_eb_decisionTxtEndIdx = 0U;
  static const uint32_T c22_eb_decisionTxtStartIdx = 0U;
  static const uint32_T c22_f_decisionTxtEndIdx = 0U;
  static const uint32_T c22_f_decisionTxtStartIdx = 0U;
  static const uint32_T c22_fb_decisionTxtEndIdx = 0U;
  static const uint32_T c22_fb_decisionTxtStartIdx = 0U;
  static const uint32_T c22_g_decisionTxtEndIdx = 0U;
  static const uint32_T c22_g_decisionTxtStartIdx = 0U;
  static const uint32_T c22_gb_decisionTxtEndIdx = 0U;
  static const uint32_T c22_gb_decisionTxtStartIdx = 0U;
  static const uint32_T c22_h_decisionTxtEndIdx = 0U;
  static const uint32_T c22_h_decisionTxtStartIdx = 0U;
  static const uint32_T c22_hb_decisionTxtEndIdx = 0U;
  static const uint32_T c22_hb_decisionTxtStartIdx = 0U;
  static const uint32_T c22_i_decisionTxtEndIdx = 0U;
  static const uint32_T c22_i_decisionTxtStartIdx = 0U;
  static const uint32_T c22_ib_decisionTxtEndIdx = 0U;
  static const uint32_T c22_ib_decisionTxtStartIdx = 0U;
  static const uint32_T c22_j_decisionTxtEndIdx = 0U;
  static const uint32_T c22_j_decisionTxtStartIdx = 0U;
  static const uint32_T c22_jb_decisionTxtEndIdx = 0U;
  static const uint32_T c22_jb_decisionTxtStartIdx = 0U;
  static const uint32_T c22_k_decisionTxtEndIdx = 0U;
  static const uint32_T c22_k_decisionTxtStartIdx = 0U;
  static const uint32_T c22_l_decisionTxtEndIdx = 0U;
  static const uint32_T c22_l_decisionTxtStartIdx = 0U;
  static const uint32_T c22_m_decisionTxtEndIdx = 0U;
  static const uint32_T c22_m_decisionTxtStartIdx = 0U;
  static const uint32_T c22_n_decisionTxtEndIdx = 0U;
  static const uint32_T c22_n_decisionTxtStartIdx = 0U;
  static const uint32_T c22_o_decisionTxtEndIdx = 0U;
  static const uint32_T c22_o_decisionTxtStartIdx = 0U;
  static const uint32_T c22_p_decisionTxtEndIdx = 0U;
  static const uint32_T c22_p_decisionTxtStartIdx = 0U;
  static const uint32_T c22_q_decisionTxtEndIdx = 0U;
  static const uint32_T c22_q_decisionTxtStartIdx = 0U;
  static const uint32_T c22_r_decisionTxtEndIdx = 0U;
  static const uint32_T c22_r_decisionTxtStartIdx = 0U;
  static const uint32_T c22_s_decisionTxtEndIdx = 0U;
  static const uint32_T c22_s_decisionTxtStartIdx = 0U;
  static const uint32_T c22_t_decisionTxtEndIdx = 0U;
  static const uint32_T c22_t_decisionTxtStartIdx = 0U;
  static const uint32_T c22_u_decisionTxtEndIdx = 0U;
  static const uint32_T c22_u_decisionTxtStartIdx = 0U;
  static const uint32_T c22_v_decisionTxtEndIdx = 0U;
  static const uint32_T c22_v_decisionTxtStartIdx = 0U;
  static const uint32_T c22_w_decisionTxtEndIdx = 0U;
  static const uint32_T c22_w_decisionTxtStartIdx = 0U;
  static const uint32_T c22_x_decisionTxtEndIdx = 0U;
  static const uint32_T c22_x_decisionTxtStartIdx = 0U;
  static const uint32_T c22_y_decisionTxtEndIdx = 0U;
  static const uint32_T c22_y_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c22_chart_data_browse_helper);
  chartInstance->c22_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c22_RuntimeVar,
    &chartInstance->c22_IsDebuggerActive,
    &chartInstance->c22_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c22_mlFcnLineNumber, &chartInstance->c22_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c22_covrtInstance, 35U, 1U,
    47U, 1964U);
  covrtChartInitFcn(chartInstance->c22_covrtInstance, 6U, false, false, false);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 0U, 2U, true, false, false,
                    0U, &c22_decisionTxtStartIdx, &c22_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c22_b_decisionTxtStartIdx,
                    &c22_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 2U, 2U, true, true, false,
                    0U, &c22_c_decisionTxtStartIdx, &c22_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 3U, 0U, false, false,
                    false, 0U, &c22_d_decisionTxtStartIdx,
                    &c22_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c22_e_decisionTxtStartIdx,
                    &c22_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 5U, 2U, true, false, false,
                    0U, &c22_f_decisionTxtStartIdx, &c22_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 6U, 0U, false, false,
                    false, 0U, &c22_g_decisionTxtStartIdx,
                    &c22_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 7U, 3U, true, true, false,
                    0U, &c22_h_decisionTxtStartIdx, &c22_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 8U, 0U, false, false,
                    false, 0U, &c22_i_decisionTxtStartIdx,
                    &c22_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 9U, 0U, false, false,
                    false, 0U, &c22_j_decisionTxtStartIdx,
                    &c22_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 10U, 0U, false, false,
                    false, 0U, &c22_k_decisionTxtStartIdx,
                    &c22_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 11U, 2U, true, false,
                    false, 0U, &c22_l_decisionTxtStartIdx,
                    &c22_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 12U, 3U, true, true, false,
                    0U, &c22_m_decisionTxtStartIdx, &c22_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 13U, 0U, false, false,
                    false, 0U, &c22_n_decisionTxtStartIdx,
                    &c22_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 14U, 0U, false, false,
                    false, 0U, &c22_o_decisionTxtStartIdx,
                    &c22_o_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 15U, 0U, false, false,
                    false, 0U, &c22_p_decisionTxtStartIdx,
                    &c22_p_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 16U, 0U, false, false,
                    false, 0U, &c22_q_decisionTxtStartIdx,
                    &c22_q_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 17U, 3U, true, false,
                    false, 0U, &c22_r_decisionTxtStartIdx,
                    &c22_r_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 18U, 1U, false, false,
                    false, 0U, &c22_s_decisionTxtStartIdx,
                    &c22_s_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 19U, 0U, false, false,
                    false, 0U, &c22_t_decisionTxtStartIdx,
                    &c22_t_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 20U, 0U, false, false,
                    false, 0U, &c22_u_decisionTxtStartIdx,
                    &c22_u_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 21U, 0U, false, false,
                    false, 0U, &c22_v_decisionTxtStartIdx,
                    &c22_v_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 22U, 2U, true, false,
                    false, 0U, &c22_w_decisionTxtStartIdx,
                    &c22_w_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 23U, 1U, false, false,
                    false, 0U, &c22_x_decisionTxtStartIdx,
                    &c22_x_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 24U, 0U, false, false,
                    false, 0U, &c22_y_decisionTxtStartIdx,
                    &c22_y_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 25U, 0U, false, false,
                    false, 0U, &c22_ab_decisionTxtStartIdx,
                    &c22_ab_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 26U, 3U, true, false,
                    false, 0U, &c22_bb_decisionTxtStartIdx,
                    &c22_bb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 27U, 0U, false, false,
                    false, 0U, &c22_cb_decisionTxtStartIdx,
                    &c22_cb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 28U, 0U, false, false,
                    false, 0U, &c22_db_decisionTxtStartIdx,
                    &c22_db_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 29U, 2U, true, true, false,
                    0U, &c22_eb_decisionTxtStartIdx, &c22_eb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 30U, 0U, false, false,
                    false, 0U, &c22_fb_decisionTxtStartIdx,
                    &c22_fb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 31U, 3U, true, true, false,
                    0U, &c22_gb_decisionTxtStartIdx, &c22_gb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 32U, 0U, false, false,
                    false, 0U, &c22_hb_decisionTxtStartIdx,
                    &c22_hb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 33U, 0U, false, false,
                    false, 0U, &c22_ib_decisionTxtStartIdx,
                    &c22_ib_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c22_covrtInstance, 34U, 0U, false, false,
                    false, 0U, &c22_jb_decisionTxtStartIdx,
                    &c22_jb_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 23U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 24U, 7,
                    c22_transitionTxtStartIdx, c22_transitionTxtEndIdx, 13U,
                    c22_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c22_covrtInstance, 24U, 4,
    c22_relopTxtStartIdx, c22_relopTxtEndIdx, c22_relationalopEps,
    c22_relationalopType);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 25U, 7,
                    c22_b_transitionTxtStartIdx, c22_b_transitionTxtEndIdx, 14U,
                    c22_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c22_covrtInstance, 25U, 4,
    c22_b_relopTxtStartIdx, c22_b_relopTxtEndIdx, c22_b_relationalopEps,
    c22_b_relationalopType);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 26U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 27U, 1,
                    c22_c_transitionTxtStartIdx, c22_c_transitionTxtEndIdx, 1U,
                    c22_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c22_covrtInstance, 27U, 1,
    c22_c_relopTxtStartIdx, c22_c_relopTxtEndIdx, c22_c_relationalopEps,
    c22_c_relationalopType);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 28U, 1,
                    c22_d_transitionTxtStartIdx, c22_d_transitionTxtEndIdx, 1U,
                    c22_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c22_covrtInstance, 28U, 1,
    c22_d_relopTxtStartIdx, c22_d_relopTxtEndIdx, c22_d_relationalopEps,
    c22_d_relationalopType);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 30U, 2,
                    c22_e_transitionTxtStartIdx, c22_e_transitionTxtEndIdx, 3U,
                    c22_e_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 29U, 1,
                    c22_f_transitionTxtStartIdx, c22_f_transitionTxtEndIdx, 1U,
                    c22_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c22_covrtInstance, 29U, 1,
    c22_e_relopTxtStartIdx, c22_e_relopTxtEndIdx, c22_e_relationalopEps,
    c22_e_relationalopType);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 32U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 31U, 1,
                    c22_g_transitionTxtStartIdx, c22_g_transitionTxtEndIdx, 1U,
                    c22_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c22_covrtInstance, 31U, 1,
    c22_f_relopTxtStartIdx, c22_f_relopTxtEndIdx, c22_f_relationalopEps,
    c22_f_relationalopType);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 2U, 1,
                    c22_h_transitionTxtStartIdx, c22_h_transitionTxtEndIdx, 1U,
                    c22_h_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c22_covrtInstance, 2U, 1,
    c22_g_relopTxtStartIdx, c22_g_relopTxtEndIdx, c22_g_relationalopEps,
    c22_g_relationalopType);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 3U, 1,
                    c22_i_transitionTxtStartIdx, c22_i_transitionTxtEndIdx, 1U,
                    c22_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c22_covrtInstance, 3U, 1,
    c22_h_relopTxtStartIdx, c22_h_relopTxtEndIdx, c22_h_relationalopEps,
    c22_h_relationalopType);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 4U, 4,
                    c22_j_transitionTxtStartIdx, c22_j_transitionTxtEndIdx, 7U,
                    c22_j_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c22_covrtInstance, 4U, 2,
    c22_i_relopTxtStartIdx, c22_i_relopTxtEndIdx, c22_i_relationalopEps,
    c22_i_relationalopType);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 5U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 6U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 7U, 2,
                    c22_k_transitionTxtStartIdx, c22_k_transitionTxtEndIdx, 3U,
                    c22_k_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 38U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 37U, 2,
                    c22_l_transitionTxtStartIdx, c22_l_transitionTxtEndIdx, 3U,
                    c22_l_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 34U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 35U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 36U, 2,
                    c22_m_transitionTxtStartIdx, c22_m_transitionTxtEndIdx, 3U,
                    c22_m_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 12U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 8U, 7,
                    c22_n_transitionTxtStartIdx, c22_n_transitionTxtEndIdx, 14U,
                    c22_n_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c22_covrtInstance, 8U, 6,
    c22_j_relopTxtStartIdx, c22_j_relopTxtEndIdx, c22_j_relationalopEps,
    c22_j_relationalopType);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 45U, 7,
                    c22_o_transitionTxtStartIdx, c22_o_transitionTxtEndIdx, 15U,
                    c22_o_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c22_covrtInstance, 45U, 6,
    c22_k_relopTxtStartIdx, c22_k_relopTxtEndIdx, c22_k_relationalopEps,
    c22_k_relationalopType);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 21U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 9U, 6,
                    c22_p_transitionTxtStartIdx, c22_p_transitionTxtEndIdx, 11U,
                    c22_p_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c22_covrtInstance, 9U, 5,
    c22_l_relopTxtStartIdx, c22_l_relopTxtEndIdx, c22_l_relationalopEps,
    c22_l_relationalopType);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 46U, 2,
                    c22_q_transitionTxtStartIdx, c22_q_transitionTxtEndIdx, 3U,
                    c22_q_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 10U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 11U, 1,
                    c22_r_transitionTxtStartIdx, c22_r_transitionTxtEndIdx, 1U,
                    c22_r_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c22_covrtInstance, 11U, 1,
    c22_m_relopTxtStartIdx, c22_m_relopTxtEndIdx, c22_m_relationalopEps,
    c22_m_relationalopType);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 16U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 13U, 2,
                    c22_s_transitionTxtStartIdx, c22_s_transitionTxtEndIdx, 3U,
                    c22_s_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c22_covrtInstance, 13U, 2,
    c22_n_relopTxtStartIdx, c22_n_relopTxtEndIdx, c22_n_relationalopEps,
    c22_n_relationalopType);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 14U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 33U, 1,
                    c22_t_transitionTxtStartIdx, c22_t_transitionTxtEndIdx, 1U,
                    c22_t_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c22_covrtInstance, 33U, 1,
    c22_o_relopTxtStartIdx, c22_o_relopTxtEndIdx, c22_o_relationalopEps,
    c22_o_relationalopType);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 15U, 2,
                    c22_u_transitionTxtStartIdx, c22_u_transitionTxtEndIdx, 3U,
                    c22_u_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 17U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 18U, 3,
                    c22_v_transitionTxtStartIdx, c22_v_transitionTxtEndIdx, 5U,
                    c22_v_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c22_covrtInstance, 18U, 3,
    c22_p_relopTxtStartIdx, c22_p_relopTxtEndIdx, c22_p_relationalopEps,
    c22_p_relationalopType);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 19U, 2,
                    c22_w_transitionTxtStartIdx, c22_w_transitionTxtEndIdx, 3U,
                    c22_w_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c22_covrtInstance, 19U, 2,
    c22_q_relopTxtStartIdx, c22_q_relopTxtEndIdx, c22_q_relationalopEps,
    c22_q_relationalopType);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 20U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 22U, 1,
                    c22_x_transitionTxtStartIdx, c22_x_transitionTxtEndIdx, 1U,
                    c22_x_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 43U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 39U, 1,
                    c22_y_transitionTxtStartIdx, c22_y_transitionTxtEndIdx, 1U,
                    c22_y_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c22_covrtInstance, 39U, 1,
    c22_r_relopTxtStartIdx, c22_r_relopTxtEndIdx, c22_r_relationalopEps,
    c22_r_relationalopType);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 41U, 2,
                    c22_ab_transitionTxtStartIdx, c22_ab_transitionTxtEndIdx, 3U,
                    c22_ab_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c22_covrtInstance, 41U, 2,
    c22_s_relopTxtStartIdx, c22_s_relopTxtEndIdx, c22_s_relationalopEps,
    c22_s_relationalopType);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 42U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 40U, 1,
                    c22_bb_transitionTxtStartIdx, c22_bb_transitionTxtEndIdx, 1U,
                    c22_bb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c22_covrtInstance, 40U, 1,
    c22_t_relopTxtStartIdx, c22_t_relopTxtEndIdx, c22_t_relationalopEps,
    c22_t_relationalopType);
  covrtTransInitFcn(chartInstance->c22_covrtInstance, 44U, 2,
                    c22_cb_transitionTxtStartIdx, c22_cb_transitionTxtEndIdx, 3U,
                    c22_cb_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c22_ECU_baseline_S
  (SFc22_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c22_RuntimeVar);
  sf_mex_destroy(&chartInstance->c22_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c22_covrtInstance);
}

static void enable_c22_ECU_baseline_S(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c22_ECU_baseline_S(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c22_set_sim_state_side_effects_c22_ECU_baseline_S
  (SFc22_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c22_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c22_is_GAS_PR_CTRL_BK == c22_IN_GAS_PR_CTRL_PRO) &&
        (sf_mex_sub(chartInstance->c22_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 4) == 0.0)) {
      chartInstance->c22_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c22_is_CHECK_DIFF == c22_IN_WAIT) && (sf_mex_sub
         (chartInstance->c22_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 11) == 0.0)) {
      chartInstance->c22_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c22_is_MASTER_GAS_PURGING_GRU == c22_IN_Delay) &&
        (sf_mex_sub(chartInstance->c22_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 19) == 0.0)) {
      chartInstance->c22_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c22_is_RUN == c22_IN_WAIT1) && (sf_mex_sub
         (chartInstance->c22_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 26) == 0.0)) {
      chartInstance->c22_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c22_is_GAS_PR_OFFSET_BLK == c22_IN_START) && (sf_mex_sub
         (chartInstance->c22_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 29) == 0.0)) {
      chartInstance->c22_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c22_is_GAS_PR_OFFSET_PRO == c22_IN_INIT) && (sf_mex_sub
         (chartInstance->c22_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 30) == 0.0)) {
      chartInstance->c22_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c22_c_is_RUN == c22_IN_SET_DELAY) && (sf_mex_sub
         (chartInstance->c22_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 35) == 0.0)) {
      chartInstance->c22_temporalCounter_i5 = 0U;
    }

    chartInstance->c22_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c22_ECU_baseline_S(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  c22_set_sim_state_side_effects_c22_ECU_baseline_S(chartInstance);
  chartInstance->c22_JITTransitionAnimation[0] = 0U;
  chartInstance->c22_JITTransitionAnimation[1] = 0U;
  chartInstance->c22_JITTransitionAnimation[2] = 0U;
  chartInstance->c22_JITTransitionAnimation[3] = 0U;
  chartInstance->c22_JITTransitionAnimation[4] = 0U;
  chartInstance->c22_JITTransitionAnimation[5] = 0U;
  chartInstance->c22_JITTransitionAnimation[6] = 0U;
  chartInstance->c22_JITTransitionAnimation[7] = 0U;
  chartInstance->c22_JITTransitionAnimation[8] = 0U;
  chartInstance->c22_JITTransitionAnimation[9] = 0U;
  chartInstance->c22_JITTransitionAnimation[10] = 0U;
  chartInstance->c22_JITTransitionAnimation[11] = 0U;
  chartInstance->c22_JITTransitionAnimation[12] = 0U;
  chartInstance->c22_JITTransitionAnimation[13] = 0U;
  chartInstance->c22_JITTransitionAnimation[14] = 0U;
  chartInstance->c22_JITTransitionAnimation[15] = 0U;
  chartInstance->c22_JITTransitionAnimation[16] = 0U;
  chartInstance->c22_JITTransitionAnimation[17] = 0U;
  chartInstance->c22_JITTransitionAnimation[18] = 0U;
  chartInstance->c22_JITTransitionAnimation[19] = 0U;
  chartInstance->c22_JITTransitionAnimation[20] = 0U;
  chartInstance->c22_JITTransitionAnimation[21] = 0U;
  chartInstance->c22_JITTransitionAnimation[22] = 0U;
  chartInstance->c22_JITTransitionAnimation[23] = 0U;
  chartInstance->c22_JITTransitionAnimation[24] = 0U;
  chartInstance->c22_JITTransitionAnimation[25] = 0U;
  chartInstance->c22_JITTransitionAnimation[26] = 0U;
  chartInstance->c22_JITTransitionAnimation[27] = 0U;
  chartInstance->c22_JITTransitionAnimation[28] = 0U;
  chartInstance->c22_JITTransitionAnimation[29] = 0U;
  chartInstance->c22_JITTransitionAnimation[30] = 0U;
  chartInstance->c22_JITTransitionAnimation[31] = 0U;
  chartInstance->c22_JITTransitionAnimation[32] = 0U;
  chartInstance->c22_JITTransitionAnimation[33] = 0U;
  chartInstance->c22_JITTransitionAnimation[34] = 0U;
  chartInstance->c22_JITTransitionAnimation[35] = 0U;
  chartInstance->c22_JITTransitionAnimation[36] = 0U;
  chartInstance->c22_JITTransitionAnimation[37] = 0U;
  chartInstance->c22_JITTransitionAnimation[38] = 0U;
  chartInstance->c22_JITTransitionAnimation[39] = 0U;
  chartInstance->c22_JITTransitionAnimation[40] = 0U;
  chartInstance->c22_JITTransitionAnimation[41] = 0U;
  chartInstance->c22_JITTransitionAnimation[42] = 0U;
  chartInstance->c22_JITTransitionAnimation[43] = 0U;
  chartInstance->c22_JITTransitionAnimation[44] = 0U;
  chartInstance->c22_JITTransitionAnimation[45] = 0U;
  chartInstance->c22_JITTransitionAnimation[46] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 662U,
                    *chartInstance->c22_IN_GAS_PR_OFFSET);
  if (chartInstance->c22_temporalCounter_i1 < MAX_uint32_T) {
    chartInstance->c22_temporalCounter_i1++;
  }

  if (chartInstance->c22_temporalCounter_i2 < 1U) {
    chartInstance->c22_temporalCounter_i2 = (uint8_T)((uint32_T)
      chartInstance->c22_temporalCounter_i2 + 1U);
  }

  if (chartInstance->c22_temporalCounter_i3 < MAX_uint32_T) {
    chartInstance->c22_temporalCounter_i3++;
  }

  if (chartInstance->c22_temporalCounter_i4 < MAX_uint32_T) {
    chartInstance->c22_temporalCounter_i4++;
  }

  if (chartInstance->c22_temporalCounter_i5 < MAX_uint32_T) {
    chartInstance->c22_temporalCounter_i5++;
  }

  c22_broadcast_Timer_c22_ECU_baseline_S(chartInstance);
  c22_update_jit_animation_c22_ECU_baseline_S(chartInstance);
  c22_do_animation_call_c22_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c22_ECU_baseline_S(SFc22_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c22_update_jit_animation_c22_ECU_baseline_S
  (SFc22_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c22_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c22_is_active_GAS_PR_CTRL_GRU == 1U);
  chartInstance->c22_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c22_is_GAS_PR_CTRL_GRU == c22_IN_GT_PT);
  chartInstance->c22_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c22_is_GAS_PR_CTRL_GRU == c22_b_IN_INIT);
  chartInstance->c22_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c22_is_GAS_PR_CTRL_GRU == c22_IN_GAS_PR_CTRL_BK);
  chartInstance->c22_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c22_is_GAS_PR_CTRL_BK == c22_IN_GAS_PR_CTRL_PRO);
  chartInstance->c22_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c22_is_active_MASTER_GAS_PURGING_GRU == 1U);
  chartInstance->c22_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c22_is_MASTER_GAS_PURGING_GRU == c22_IN_INIT);
  chartInstance->c22_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c22_is_MASTER_GAS_PURGING_GRU == c22_IN_PURGING);
  chartInstance->c22_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c22_is_PURGING == c22_b_IN_READY);
  chartInstance->c22_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c22_is_PURGING == c22_IN_RUN);
  chartInstance->c22_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c22_is_RUN == c22_b_IN_WAIT);
  chartInstance->c22_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c22_is_RUN == c22_IN_TIMEOUT);
  chartInstance->c22_JITStateAnimation[12U] = (uint8_T)
    (chartInstance->c22_is_active_CHECK_MASTER_GAS_PURGING_DI == 1U);
  chartInstance->c22_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c22_is_CHECK_MASTER_GAS_PURGING_DI == c22_IN_CHECK);
  chartInstance->c22_JITStateAnimation[14U] = (uint8_T)
    (chartInstance->c22_is_CHECK_MASTER_GAS_PURGING_DI == c22_IN_RUN);
  chartInstance->c22_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c22_b_is_RUN == c22_IN_SET);
  chartInstance->c22_JITStateAnimation[16U] = (uint8_T)
    (chartInstance->c22_b_is_RUN == c22_IN_SET_GAS_MODE);
  chartInstance->c22_JITStateAnimation[17U] = (uint8_T)
    (chartInstance->c22_is_active_GAS_PRESSURE_DIFF_MONITORING == 1U);
  chartInstance->c22_JITStateAnimation[18U] = (uint8_T)
    (chartInstance->c22_is_GAS_PRESSURE_DIFF_MONITORING == c22_IN_INIT);
  chartInstance->c22_JITStateAnimation[19U] = (uint8_T)
    (chartInstance->c22_is_GAS_PRESSURE_DIFF_MONITORING == c22_IN_CHECK_DIFF);
  chartInstance->c22_JITStateAnimation[20U] = (uint8_T)
    (chartInstance->c22_is_CHECK_DIFF == c22_IN_READY);
  chartInstance->c22_JITStateAnimation[21U] = (uint8_T)
    (chartInstance->c22_is_CHECK_DIFF == c22_IN_WAIT);
  chartInstance->c22_JITStateAnimation[22U] = (uint8_T)
    (chartInstance->c22_is_CHECK_DIFF == c22_IN_OPEN_SV88);
  chartInstance->c22_JITStateAnimation[23U] = (uint8_T)
    (chartInstance->c22_is_RUN == c22_IN_WAIT1);
  chartInstance->c22_JITStateAnimation[24U] = (uint8_T)
    (chartInstance->c22_is_GAS_PR_OFFSET_PRO == c22_IN_GAS_PR_OFFSET_BLK);
  chartInstance->c22_JITStateAnimation[25U] = (uint8_T)
    (chartInstance->c22_is_GAS_PR_OFFSET_BLK == c22_IN_START);
  chartInstance->c22_JITStateAnimation[26U] = (uint8_T)
    (chartInstance->c22_is_GAS_PR_OFFSET_PRO == c22_IN_INIT);
  chartInstance->c22_JITStateAnimation[27U] = (uint8_T)
    (chartInstance->c22_is_active_GAS_PR_OFFSET_PRO == 1U);
  chartInstance->c22_JITStateAnimation[28U] = (uint8_T)
    (chartInstance->c22_is_active_CHECK_MASTER_PURGING_AF_GAS_STOP_DELAY == 1U);
  chartInstance->c22_JITStateAnimation[29U] = (uint8_T)
    (chartInstance->c22_is_CHECK_MASTER_PURGING_AF_GAS_STOP_DELAY ==
     c22_IN_CHECK);
  chartInstance->c22_JITStateAnimation[30U] = (uint8_T)
    (chartInstance->c22_c_is_RUN == c22_IN_SET);
  chartInstance->c22_JITStateAnimation[31U] = (uint8_T)
    (chartInstance->c22_is_CHECK_MASTER_PURGING_AF_GAS_STOP_DELAY == c22_IN_RUN);
  chartInstance->c22_JITStateAnimation[32U] = (uint8_T)
    (chartInstance->c22_c_is_RUN == c22_IN_SET_DELAY);
  chartInstance->c22_JITStateAnimation[33U] = (uint8_T)
    (chartInstance->c22_c_is_RUN == c22_IN_SET_MASTER_PURGING);
  chartInstance->c22_JITStateAnimation[34U] = (uint8_T)
    (chartInstance->c22_is_MASTER_GAS_PURGING_GRU == c22_IN_Delay);
}

static void c22_do_animation_call_c22_ECU_baseline_S
  (SFc22_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c22_ECU_baseline_S
  (SFc22_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c22_ab_y = NULL;
  const mxArray *c22_b_y = NULL;
  const mxArray *c22_bb_y = NULL;
  const mxArray *c22_c_y = NULL;
  const mxArray *c22_cb_y = NULL;
  const mxArray *c22_d_y = NULL;
  const mxArray *c22_db_y = NULL;
  const mxArray *c22_e_y = NULL;
  const mxArray *c22_eb_y = NULL;
  const mxArray *c22_f_y = NULL;
  const mxArray *c22_fb_y = NULL;
  const mxArray *c22_g_y = NULL;
  const mxArray *c22_gb_y = NULL;
  const mxArray *c22_h_y = NULL;
  const mxArray *c22_hb_y = NULL;
  const mxArray *c22_i_y = NULL;
  const mxArray *c22_j_y = NULL;
  const mxArray *c22_k_y = NULL;
  const mxArray *c22_l_y = NULL;
  const mxArray *c22_m_y = NULL;
  const mxArray *c22_n_y = NULL;
  const mxArray *c22_o_y = NULL;
  const mxArray *c22_p_y = NULL;
  const mxArray *c22_q_y = NULL;
  const mxArray *c22_r_y = NULL;
  const mxArray *c22_s_y = NULL;
  const mxArray *c22_st;
  const mxArray *c22_t_y = NULL;
  const mxArray *c22_u_y = NULL;
  const mxArray *c22_v_y = NULL;
  const mxArray *c22_w_y = NULL;
  const mxArray *c22_x_y = NULL;
  const mxArray *c22_y = NULL;
  const mxArray *c22_y_y = NULL;
  c22_st = NULL;
  c22_st = NULL;
  c22_y = NULL;
  sf_mex_assign(&c22_y, sf_mex_createcellmatrix(32, 1), false);
  c22_b_y = NULL;
  sf_mex_assign(&c22_b_y, sf_mex_create("y",
    chartInstance->c22_OUT_GAS_PR_MONITORING, 11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c22_y, 0, c22_b_y);
  c22_c_y = NULL;
  sf_mex_assign(&c22_c_y, sf_mex_create("y",
    chartInstance->c22_OUT_GAS_PR_OFFSET, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c22_y, 1, c22_c_y);
  c22_d_y = NULL;
  sf_mex_assign(&c22_d_y, sf_mex_create("y",
    chartInstance->c22_OUT_GAS_PR_OFFSET_RAMP, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c22_y, 2, c22_d_y);
  c22_e_y = NULL;
  sf_mex_assign(&c22_e_y, sf_mex_create("y",
    &chartInstance->c22_MASTER_PURGING_AF_GAS_STOP_DELAY, 0, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c22_y, 3, c22_e_y);
  c22_f_y = NULL;
  sf_mex_assign(&c22_f_y, sf_mex_create("y",
    &chartInstance->c22_MEM_MASTER_PURGING_TIMEOUT, 11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c22_y, 4, c22_f_y);
  c22_g_y = NULL;
  sf_mex_assign(&c22_g_y, sf_mex_create("y", &chartInstance->c22_MEM_MPURG_REDGE,
    11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c22_y, 5, c22_g_y);
  c22_h_y = NULL;
  sf_mex_assign(&c22_h_y, sf_mex_create("y",
    &chartInstance->c22_STEP_MPURG_ACTIVE, 11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c22_y, 6, c22_h_y);
  c22_i_y = NULL;
  sf_mex_assign(&c22_i_y, sf_mex_create("y",
    &chartInstance->c22_is_active_c22_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c22_y, 7, c22_i_y);
  c22_j_y = NULL;
  sf_mex_assign(&c22_j_y, sf_mex_create("y",
    &chartInstance->c22_is_active_GAS_PR_CTRL_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c22_y, 8, c22_j_y);
  c22_k_y = NULL;
  sf_mex_assign(&c22_k_y, sf_mex_create("y",
    &chartInstance->c22_is_active_MASTER_GAS_PURGING_GRU, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c22_y, 9, c22_k_y);
  c22_l_y = NULL;
  sf_mex_assign(&c22_l_y, sf_mex_create("y",
    &chartInstance->c22_is_active_CHECK_MASTER_GAS_PURGING_DI, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c22_y, 10, c22_l_y);
  c22_m_y = NULL;
  sf_mex_assign(&c22_m_y, sf_mex_create("y",
    &chartInstance->c22_is_active_GAS_PRESSURE_DIFF_MONITORING, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c22_y, 11, c22_m_y);
  c22_n_y = NULL;
  sf_mex_assign(&c22_n_y, sf_mex_create("y",
    &chartInstance->c22_is_active_GAS_PR_OFFSET_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c22_y, 12, c22_n_y);
  c22_o_y = NULL;
  sf_mex_assign(&c22_o_y, sf_mex_create("y",
    &chartInstance->c22_is_active_CHECK_MASTER_PURGING_AF_GAS_STOP_DELAY, 3, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c22_y, 13, c22_o_y);
  c22_p_y = NULL;
  sf_mex_assign(&c22_p_y, sf_mex_create("y",
    &chartInstance->c22_is_GAS_PR_CTRL_GRU, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c22_y, 14, c22_p_y);
  c22_q_y = NULL;
  sf_mex_assign(&c22_q_y, sf_mex_create("y",
    &chartInstance->c22_is_GAS_PR_CTRL_BK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c22_y, 15, c22_q_y);
  c22_r_y = NULL;
  sf_mex_assign(&c22_r_y, sf_mex_create("y",
    &chartInstance->c22_is_MASTER_GAS_PURGING_GRU, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c22_y, 16, c22_r_y);
  c22_s_y = NULL;
  sf_mex_assign(&c22_s_y, sf_mex_create("y", &chartInstance->c22_is_PURGING, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c22_y, 17, c22_s_y);
  c22_t_y = NULL;
  sf_mex_assign(&c22_t_y, sf_mex_create("y", &chartInstance->c22_is_RUN, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c22_y, 18, c22_t_y);
  c22_u_y = NULL;
  sf_mex_assign(&c22_u_y, sf_mex_create("y",
    &chartInstance->c22_is_CHECK_MASTER_GAS_PURGING_DI, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c22_y, 19, c22_u_y);
  c22_v_y = NULL;
  sf_mex_assign(&c22_v_y, sf_mex_create("y", &chartInstance->c22_b_is_RUN, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c22_y, 20, c22_v_y);
  c22_w_y = NULL;
  sf_mex_assign(&c22_w_y, sf_mex_create("y",
    &chartInstance->c22_is_GAS_PRESSURE_DIFF_MONITORING, 7, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c22_y, 21, c22_w_y);
  c22_x_y = NULL;
  sf_mex_assign(&c22_x_y, sf_mex_create("y", &chartInstance->c22_is_CHECK_DIFF,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c22_y, 22, c22_x_y);
  c22_y_y = NULL;
  sf_mex_assign(&c22_y_y, sf_mex_create("y",
    &chartInstance->c22_is_GAS_PR_OFFSET_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c22_y, 23, c22_y_y);
  c22_ab_y = NULL;
  sf_mex_assign(&c22_ab_y, sf_mex_create("y",
    &chartInstance->c22_is_GAS_PR_OFFSET_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c22_y, 24, c22_ab_y);
  c22_bb_y = NULL;
  sf_mex_assign(&c22_bb_y, sf_mex_create("y",
    &chartInstance->c22_is_CHECK_MASTER_PURGING_AF_GAS_STOP_DELAY, 7, 0U, 0U, 0U,
    0), false);
  sf_mex_setcell(c22_y, 25, c22_bb_y);
  c22_cb_y = NULL;
  sf_mex_assign(&c22_cb_y, sf_mex_create("y", &chartInstance->c22_c_is_RUN, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c22_y, 26, c22_cb_y);
  c22_db_y = NULL;
  sf_mex_assign(&c22_db_y, sf_mex_create("y",
    &chartInstance->c22_temporalCounter_i2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c22_y, 27, c22_db_y);
  c22_eb_y = NULL;
  sf_mex_assign(&c22_eb_y, sf_mex_create("y",
    &chartInstance->c22_temporalCounter_i1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c22_y, 28, c22_eb_y);
  c22_fb_y = NULL;
  sf_mex_assign(&c22_fb_y, sf_mex_create("y",
    &chartInstance->c22_temporalCounter_i5, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c22_y, 29, c22_fb_y);
  c22_gb_y = NULL;
  sf_mex_assign(&c22_gb_y, sf_mex_create("y",
    &chartInstance->c22_temporalCounter_i4, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c22_y, 30, c22_gb_y);
  c22_hb_y = NULL;
  sf_mex_assign(&c22_hb_y, sf_mex_create("y",
    &chartInstance->c22_temporalCounter_i3, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c22_y, 31, c22_hb_y);
  sf_mex_assign(&c22_st, c22_y, false);
  return c22_st;
}

static void set_sim_state_c22_ECU_baseline_S(SFc22_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c22_st)
{
  const mxArray *c22_u;
  chartInstance->c22_doneDoubleBufferReInit = true;
  c22_u = sf_mex_dup(c22_st);
  *chartInstance->c22_OUT_GAS_PR_MONITORING = c22_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c22_u, 0)), "OUT_GAS_PR_MONITORING");
  *chartInstance->c22_OUT_GAS_PR_OFFSET = c22_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c22_u, 1)), "OUT_GAS_PR_OFFSET");
  *chartInstance->c22_OUT_GAS_PR_OFFSET_RAMP = c22_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c22_u, 2)),
     "OUT_GAS_PR_OFFSET_RAMP");
  chartInstance->c22_MASTER_PURGING_AF_GAS_STOP_DELAY = c22_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c22_u, 3)),
     "MASTER_PURGING_AF_GAS_STOP_DELAY");
  chartInstance->c22_MEM_MASTER_PURGING_TIMEOUT = c22_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c22_u, 4)),
     "MEM_MASTER_PURGING_TIMEOUT");
  chartInstance->c22_MEM_MPURG_REDGE = c22_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c22_u, 5)), "MEM_MPURG_REDGE");
  chartInstance->c22_STEP_MPURG_ACTIVE = c22_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c22_u, 6)), "STEP_MPURG_ACTIVE");
  chartInstance->c22_is_active_c22_ECU_baseline_S = c22_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c22_u, 7)),
     "is_active_c22_ECU_baseline_S");
  chartInstance->c22_is_active_GAS_PR_CTRL_GRU = c22_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c22_u, 8)),
     "is_active_GAS_PR_CTRL_GRU");
  chartInstance->c22_is_active_MASTER_GAS_PURGING_GRU = c22_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c22_u, 9)),
     "is_active_MASTER_GAS_PURGING_GRU");
  chartInstance->c22_is_active_CHECK_MASTER_GAS_PURGING_DI =
    c22_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c22_u, 10)),
    "is_active_CHECK_MASTER_GAS_PURGING_DI");
  chartInstance->c22_is_active_GAS_PRESSURE_DIFF_MONITORING =
    c22_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c22_u, 11)),
    "is_active_GAS_PRESSURE_DIFF_MONITORING");
  chartInstance->c22_is_active_GAS_PR_OFFSET_PRO = c22_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c22_u, 12)),
     "is_active_GAS_PR_OFFSET_PRO");
  chartInstance->c22_is_active_CHECK_MASTER_PURGING_AF_GAS_STOP_DELAY =
    c22_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c22_u, 13)),
    "is_active_CHECK_MASTER_PURGING_AF_GAS_STOP_DELAY");
  chartInstance->c22_is_GAS_PR_CTRL_GRU = c22_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c22_u, 14)), "is_GAS_PR_CTRL_GRU");
  chartInstance->c22_is_GAS_PR_CTRL_BK = c22_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c22_u, 15)), "is_GAS_PR_CTRL_BK");
  chartInstance->c22_is_MASTER_GAS_PURGING_GRU = c22_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c22_u, 16)),
     "is_MASTER_GAS_PURGING_GRU");
  chartInstance->c22_is_PURGING = c22_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c22_u, 17)), "is_PURGING");
  chartInstance->c22_is_RUN = c22_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c22_u, 18)), "is_RUN");
  chartInstance->c22_is_CHECK_MASTER_GAS_PURGING_DI = c22_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c22_u, 19)),
     "is_CHECK_MASTER_GAS_PURGING_DI");
  chartInstance->c22_b_is_RUN = c22_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c22_u, 20)), "is_RUN");
  chartInstance->c22_is_GAS_PRESSURE_DIFF_MONITORING = c22_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c22_u, 21)),
     "is_GAS_PRESSURE_DIFF_MONITORING");
  chartInstance->c22_is_CHECK_DIFF = c22_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c22_u, 22)), "is_CHECK_DIFF");
  chartInstance->c22_is_GAS_PR_OFFSET_BLK = c22_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c22_u, 23)), "is_GAS_PR_OFFSET_BLK");
  chartInstance->c22_is_GAS_PR_OFFSET_PRO = c22_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c22_u, 24)), "is_GAS_PR_OFFSET_PRO");
  chartInstance->c22_is_CHECK_MASTER_PURGING_AF_GAS_STOP_DELAY =
    c22_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c22_u, 25)),
    "is_CHECK_MASTER_PURGING_AF_GAS_STOP_DELAY");
  chartInstance->c22_c_is_RUN = c22_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c22_u, 26)), "is_RUN");
  chartInstance->c22_temporalCounter_i2 = c22_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c22_u, 27)), "temporalCounter_i2");
  chartInstance->c22_temporalCounter_i1 = c22_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c22_u, 28)), "temporalCounter_i1");
  chartInstance->c22_temporalCounter_i5 = c22_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c22_u, 29)), "temporalCounter_i5");
  chartInstance->c22_temporalCounter_i4 = c22_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c22_u, 30)), "temporalCounter_i4");
  chartInstance->c22_temporalCounter_i3 = c22_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c22_u, 31)), "temporalCounter_i3");
  sf_mex_assign(&chartInstance->c22_setSimStateSideEffectsInfo,
                c22_i_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c22_u, 32)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c22_u);
  chartInstance->c22_doSetSimStateSideEffects = 1U;
  c22_update_jit_animation_c22_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c22_st);
}

static void c22_initialize_debuginfo_c22_ECU_baseline_S
  (SFc22_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c22_sv[3] = { "CPARA", "GAS_PR_CTRL_SET",
    "CMEM_GAS_PR_OFFSET" };

  int32_T c22_i;
  int32_T c22_i1;
  uint32_T c22_uv[3];
  uint32_T c22_uv1[3];
  void *c22_rv[3];
  void *c22_rv1[3];
  void *c22_rv2[3];
  c22_rv[0] = (void *)&c22_sf_marshallIn_matrix5000_real_T;
  c22_rv[1] = (void *)&c22_sf_marshallIn_real_T;
  c22_rv[2] = (void *)&c22_sf_marshallIn_real_T;
  c22_rv1[0] = (void *)&c22_sf_marshallOut_matrix5000_real_T;
  c22_rv1[1] = (void *)&c22_sf_marshallOut_real_T;
  c22_rv1[2] = (void *)&c22_sf_marshallOut_real_T;
  c22_rv2[0] = (void *)chartInstance->c22_CPARA;
  c22_rv2[1] = (void *)chartInstance->c22_GAS_PR_CTRL_SET;
  c22_rv2[2] = (void *)chartInstance->c22_CMEM_GAS_PR_OFFSET;
  for (c22_i = 0; c22_i < 3; c22_i++) {
    c22_uv[c22_i] = 0U;
  }

  for (c22_i1 = 0; c22_i1 < 3; c22_i1++) {
    c22_uv1[c22_i1] = 0U;
  }

  sfListenerPushScopeForChartJitOff(chartInstance->c22_RuntimeVar, 0U, 3U,
    c22_sv, c22_uv, &c22_rv2[0U], &c22_rv1[0U], &c22_rv[0U], c22_uv1);
}

static void initSimStructsc22_ECU_baseline_S(SFc22_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c22_GAS_PRESSURE_DIFF_MONITORING(SFc22_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  real_T c22_d;
  real_T c22_d1;
  real_T c22_d2;
  real_T c22_d3;
  uint32_T c22_u;
  boolean_T c22_b_out;
  boolean_T c22_b_temp;
  boolean_T c22_c_out;
  boolean_T c22_c_temp;
  boolean_T c22_d_out;
  boolean_T c22_d_temp;
  boolean_T c22_e_out;
  boolean_T c22_e_temp;
  boolean_T c22_f_out;
  boolean_T c22_f_temp;
  boolean_T c22_g_out;
  boolean_T c22_g_temp;
  boolean_T c22_guard1;
  boolean_T c22_h_temp;
  boolean_T c22_i_temp;
  boolean_T c22_j_temp;
  boolean_T c22_k_temp;
  boolean_T c22_l_temp;
  boolean_T c22_m_temp;
  boolean_T c22_out;
  boolean_T c22_temp;
  c22_guard1 = false;
  switch (chartInstance->c22_is_GAS_PRESSURE_DIFF_MONITORING) {
   case c22_IN_CHECK_DIFF:
    covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 11, 0,
                      c22_IN_CHECK_DIFF);
    c22_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 25U, 0,
      (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
    if (!c22_temp) {
      c22_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 25U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c22_covrtInstance,
        5U, 25U, 0U, (real_T)
        sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0, 0U,
        (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) != 0U);
    }

    c22_c_temp = c22_temp;
    if (c22_c_temp) {
      c22_e_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 25U,
        2, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      if (!c22_e_temp) {
        c22_e_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U,
          25U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
      }

      c22_c_temp = c22_e_temp;
    }

    c22_g_temp = c22_c_temp;
    if (c22_g_temp) {
      c22_g_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 25U,
        4, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c22_covrtInstance, 5U, 25U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_GT_MODE, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_GT_MODE) != 0U);
    }

    c22_i_temp = c22_g_temp;
    if (c22_i_temp) {
      c22_i_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 25U,
        5, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c22_covrtInstance, 5U, 25U, 2U, (real_T)
         sECU_baseline_SLocalData.m_m_PT_MODE, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_PT_MODE) != 0U);
    }

    c22_k_temp = c22_i_temp;
    if (c22_k_temp) {
      c22_k_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 25U,
        6, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c22_covrtInstance, 5U, 25U, 3U, (real_T)
         sECU_baseline_SLocalData.m_m_EV_MODE, 0.0, 0, 0U,
         sECU_baseline_SLocalData.m_m_EV_MODE == 0) != 0U);
    }

    c22_out = covrtTransitionDecUpdateFcn(chartInstance->c22_covrtInstance, 5U,
      25U, 0U, (!c22_k_temp) != 0U);
    if (c22_out) {
      chartInstance->c22_JITTransitionAnimation[25U] = 1U;
      switch (chartInstance->c22_is_CHECK_DIFF) {
       case c22_IN_OPEN_SV88:
        covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 12, 1,
                          c22_IN_OPEN_SV88);
        chartInstance->c22_is_CHECK_DIFF = c22_IN_NO_ACTIVE_CHILD;
        break;

       case c22_IN_READY:
        covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 12, 1,
                          c22_IN_READY);
        chartInstance->c22_is_CHECK_DIFF = c22_IN_NO_ACTIVE_CHILD;
        break;

       case c22_IN_WAIT:
        covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 12, 1,
                          c22_IN_WAIT);
        chartInstance->c22_is_CHECK_DIFF = c22_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 12, 1, 0);
        chartInstance->c22_is_CHECK_DIFF = c22_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c22_is_GAS_PRESSURE_DIFF_MONITORING =
        c22_IN_NO_ACTIVE_CHILD;
      chartInstance->c22_is_GAS_PRESSURE_DIFF_MONITORING = c22_IN_INIT;
      *chartInstance->c22_OUT_GAS_PR_MONITORING = false;
      covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 663U, (real_T)
                        *chartInstance->c22_OUT_GAS_PR_MONITORING);
      sECU_baseline_SLocalData.m_m_STEP[98] = false;
    } else {
      switch (chartInstance->c22_is_CHECK_DIFF) {
       case c22_IN_OPEN_SV88:
        covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 12, 0,
                          c22_IN_OPEN_SV88);
        c22_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 952U, 3, 3, 67U, (int32_T)AI_GAS_PR_ENG_IN, 0, 119)]
          - sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR_1;
        c22_c_out = covrtTransitionDecUpdateFcn(chartInstance->c22_covrtInstance,
          5U, 31U, 0U, covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U,
          31U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c22_covrtInstance, 5U, 31U, 0U, c22_d,
           sECU_baseline_SLocalData.m_m_LMEM_DEF_GAS_PR_DEV_CLOSE, -1, 2U, c22_d
           < sECU_baseline_SLocalData.m_m_LMEM_DEF_GAS_PR_DEV_CLOSE) != 0U) !=
          0U);
        if (c22_c_out) {
          chartInstance->c22_JITTransitionAnimation[31U] = 1U;
          chartInstance->c22_JITTransitionAnimation[32U] = 1U;
          chartInstance->c22_is_CHECK_DIFF = c22_IN_NO_ACTIVE_CHILD;
          chartInstance->c22_is_CHECK_DIFF = c22_IN_READY;
          *chartInstance->c22_OUT_GAS_PR_MONITORING = false;
          covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 663U, (real_T)
                            *chartInstance->c22_OUT_GAS_PR_MONITORING);
          sECU_baseline_SLocalData.m_m_STEP[98] = false;
        }
        break;

       case c22_IN_READY:
        covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 12, 0,
                          c22_IN_READY);
        c22_d1 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 946U, 3, 3, 67U, (int32_T)AI_GAS_PR_ENG_IN, 0, 119)]
          - sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR_1;
        c22_d_out = covrtTransitionDecUpdateFcn(chartInstance->c22_covrtInstance,
          5U, 27U, 0U, covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U,
          27U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c22_covrtInstance, 5U, 27U, 0U, c22_d1,
           sECU_baseline_SLocalData.m_m_LMEM_DEF_GAS_PR_DEV, -1, 5U, c22_d1 >=
           sECU_baseline_SLocalData.m_m_LMEM_DEF_GAS_PR_DEV) != 0U) != 0U);
        if (c22_d_out) {
          chartInstance->c22_JITTransitionAnimation[27U] = 1U;
          chartInstance->c22_is_CHECK_DIFF = c22_IN_NO_ACTIVE_CHILD;
          chartInstance->c22_is_CHECK_DIFF = c22_IN_WAIT;
          chartInstance->c22_temporalCounter_i1 = 0U;
        }
        break;

       case c22_IN_WAIT:
        covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 12, 0,
                          c22_IN_WAIT);
        c22_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 947U, 3, 3, 67U, (int32_T)AI_GAS_PR_ENG_IN, 0, 119)]
          - sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR_1;
        c22_e_out = covrtTransitionDecUpdateFcn(chartInstance->c22_covrtInstance,
          5U, 28U, 0U, covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U,
          28U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c22_covrtInstance, 5U, 28U, 0U, c22_d2,
           sECU_baseline_SLocalData.m_m_LMEM_DEF_GAS_PR_DEV_CLOSE, -1, 2U,
           c22_d2 < sECU_baseline_SLocalData.m_m_LMEM_DEF_GAS_PR_DEV_CLOSE) !=
          0U) != 0U);
        if (c22_e_out) {
          chartInstance->c22_JITTransitionAnimation[28U] = 1U;
          chartInstance->c22_is_CHECK_DIFF = c22_IN_NO_ACTIVE_CHILD;
          chartInstance->c22_is_CHECK_DIFF = c22_IN_READY;
          *chartInstance->c22_OUT_GAS_PR_MONITORING = false;
          covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 663U, (real_T)
                            *chartInstance->c22_OUT_GAS_PR_MONITORING);
          sECU_baseline_SLocalData.m_m_STEP[98] = false;
        } else {
          c22_d3 = (*chartInstance->c22_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 949U, 1, 5, 0U, (int32_T)TIME_SV88_OPEN_DELAY, 0,
             4999)];
          c22_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c22_covrtInstance, 5U, 29U, 0U, covrtCondUpdateFcn
             (chartInstance->c22_covrtInstance, 5U, 29U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c22_covrtInstance, 5U,
               29U, 0U, c22_d3, 0.0, -1, 0U, c22_d3 == 0.0) != 0U) != 0U);
          if (c22_f_out) {
            chartInstance->c22_JITTransitionAnimation[29U] = 1U;
            c22_guard1 = true;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 950U, (real_T)
              (uint32_T)((*chartInstance->c22_CPARA)[sf_eml_array_bounds_check
                         (chartInstance->S, 950U, 0, 5, 0U, (int32_T)
                          TIME_SV88_OPEN_DELAY, 0, 4999)] * TICK_50), 0.0);
            c22_m_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U,
              30U, 0, (chartInstance->c22_sfEvent == c22_event_Timer) != 0U);
            if (c22_m_temp) {
              c22_u = (uint32_T)((*chartInstance->c22_CPARA)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                950U, 6, 5, 0U, (int32_T)TIME_SV88_OPEN_DELAY, 0, 4999)] *
                                 TICK_50);
              c22_m_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance,
                5U, 30U, 1, (chartInstance->c22_temporalCounter_i1 >= c22_u) !=
                0U);
            }

            c22_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c22_covrtInstance, 5U, 30U, 0U, c22_m_temp != 0U);
            if (c22_g_out) {
              chartInstance->c22_JITTransitionAnimation[30U] = 1U;
              c22_guard1 = true;
            }
          }
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 12, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c22_is_CHECK_DIFF = c22_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   case c22_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 11, 0, c22_IN_INIT);
    c22_b_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 24U, 0,
      (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
    if (!c22_b_temp) {
      c22_b_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 24U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c22_covrtInstance, 5U, 24U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0, 0U,
         (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) != 0U);
    }

    c22_d_temp = c22_b_temp;
    if (c22_d_temp) {
      c22_f_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 24U,
        2, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      if (!c22_f_temp) {
        c22_f_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U,
          24U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
      }

      c22_d_temp = c22_f_temp;
    }

    c22_h_temp = c22_d_temp;
    if (c22_h_temp) {
      c22_h_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 24U,
        4, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c22_covrtInstance, 5U, 24U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_GT_MODE, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_GT_MODE) != 0U);
    }

    c22_j_temp = c22_h_temp;
    if (c22_j_temp) {
      c22_j_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 24U,
        5, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c22_covrtInstance, 5U, 24U, 2U, (real_T)
         sECU_baseline_SLocalData.m_m_PT_MODE, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_PT_MODE) != 0U);
    }

    c22_l_temp = c22_j_temp;
    if (c22_l_temp) {
      c22_l_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 24U,
        6, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c22_covrtInstance, 5U, 24U, 3U, (real_T)
         sECU_baseline_SLocalData.m_m_EV_MODE, 0.0, 0, 0U,
         sECU_baseline_SLocalData.m_m_EV_MODE == 0) != 0U);
    }

    c22_b_out = covrtTransitionDecUpdateFcn(chartInstance->c22_covrtInstance, 5U,
      24U, 0U, c22_l_temp != 0U);
    if (c22_b_out) {
      chartInstance->c22_JITTransitionAnimation[24U] = 1U;
      chartInstance->c22_is_GAS_PRESSURE_DIFF_MONITORING =
        c22_IN_NO_ACTIVE_CHILD;
      chartInstance->c22_is_GAS_PRESSURE_DIFF_MONITORING = c22_IN_CHECK_DIFF;
      chartInstance->c22_JITTransitionAnimation[26U] = 1U;
      chartInstance->c22_is_CHECK_DIFF = c22_IN_READY;
      *chartInstance->c22_OUT_GAS_PR_MONITORING = false;
      covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 663U, (real_T)
                        *chartInstance->c22_OUT_GAS_PR_MONITORING);
      sECU_baseline_SLocalData.m_m_STEP[98] = false;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 11, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c22_is_GAS_PRESSURE_DIFF_MONITORING = c22_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c22_guard1) {
    chartInstance->c22_is_CHECK_DIFF = c22_IN_NO_ACTIVE_CHILD;
    chartInstance->c22_is_CHECK_DIFF = c22_IN_OPEN_SV88;
    *chartInstance->c22_OUT_GAS_PR_MONITORING = true;
    covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 663U, (real_T)
                      *chartInstance->c22_OUT_GAS_PR_MONITORING);
    sECU_baseline_SLocalData.m_m_STEP[98] = true;
  }
}

static void c22_CHECK_MASTER_GAS_PURGING_DI(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c22_i;
  int16_T c22_i1;
  boolean_T c22_b_out;
  boolean_T c22_b_temp;
  boolean_T c22_c_out;
  boolean_T c22_c_temp;
  boolean_T c22_out;
  boolean_T c22_temp;
  switch (chartInstance->c22_is_CHECK_MASTER_GAS_PURGING_DI) {
   case c22_IN_CHECK:
    covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 0, 0, c22_IN_CHECK);
    c22_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 18U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c22_covrtInstance, 5U,
      18U, 0U, (real_T)chartInstance->c22_MEM_MPURG_REDGE, 0.0, 0, 0U,
      !chartInstance->c22_MEM_MPURG_REDGE) != 0U);
    if (c22_temp) {
      c22_i1 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 918U, 28, 3, 140U, (int32_T)DI_MASTER_PURGING_REQUEST,
         0, 139)];
      c22_c_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 18U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c22_covrtInstance, 5U, 18U, 1U, (real_T)c22_i1, 1.0, 0,
         0U, c22_i1 == 1) != 0U);
      if (c22_c_temp) {
        c22_c_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U,
          18U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c22_covrtInstance, 5U, 18U, 2U, (real_T)
           sECU_baseline_SLocalData.m_m_MASTER_PURGING_POSSIBLE, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_MASTER_PURGING_POSSIBLE) != 0U);
      }

      c22_temp = c22_c_temp;
    }

    c22_out = covrtTransitionDecUpdateFcn(chartInstance->c22_covrtInstance, 5U,
      18U, 0U, c22_temp != 0U);
    if (c22_out) {
      chartInstance->c22_JITTransitionAnimation[18U] = 1U;
      chartInstance->c22_is_CHECK_MASTER_GAS_PURGING_DI = c22_IN_NO_ACTIVE_CHILD;
      chartInstance->c22_is_CHECK_MASTER_GAS_PURGING_DI = c22_IN_RUN;
      chartInstance->c22_JITTransitionAnimation[20U] = 1U;
      chartInstance->c22_b_is_RUN = c22_IN_SET;
      chartInstance->c22_STEP_MPURG_ACTIVE = true;
      covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 661U, (real_T)
                        chartInstance->c22_STEP_MPURG_ACTIVE);
      chartInstance->c22_MEM_MPURG_REDGE = true;
      covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 660U, (real_T)
                        chartInstance->c22_MEM_MPURG_REDGE);
    }
    break;

   case c22_IN_RUN:
    covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 0, 0, c22_IN_RUN);
    c22_i = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
      (chartInstance->S, 919U, 2, 3, 140U, (int32_T)DI_MASTER_PURGING_REQUEST, 0,
       139)];
    c22_b_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 19U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c22_covrtInstance, 5U,
      19U, 0U, (real_T)c22_i, 0.0, 0, 0U, c22_i == 0) != 0U);
    if (!c22_b_temp) {
      c22_b_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 19U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c22_covrtInstance, 5U, 19U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_MASTER_PURGING_POSSIBLE, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_MASTER_PURGING_POSSIBLE) != 0U);
    }

    c22_b_out = covrtTransitionDecUpdateFcn(chartInstance->c22_covrtInstance, 5U,
      19U, 0U, c22_b_temp != 0U);
    if (c22_b_out) {
      chartInstance->c22_JITTransitionAnimation[19U] = 1U;
      chartInstance->c22_STEP_MPURG_ACTIVE = false;
      covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 661U, (real_T)
                        chartInstance->c22_STEP_MPURG_ACTIVE);
      switch (chartInstance->c22_b_is_RUN) {
       case c22_IN_SET:
        covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 2, 1, c22_IN_SET);
        chartInstance->c22_b_is_RUN = c22_IN_NO_ACTIVE_CHILD;
        break;

       case c22_IN_SET_GAS_MODE:
        covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 2, 1,
                          c22_IN_SET_GAS_MODE);
        chartInstance->c22_b_is_RUN = c22_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 2, 1, 0);
        chartInstance->c22_b_is_RUN = c22_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c22_is_CHECK_MASTER_GAS_PURGING_DI = c22_IN_NO_ACTIVE_CHILD;
      chartInstance->c22_is_CHECK_MASTER_GAS_PURGING_DI = c22_IN_CHECK;
      chartInstance->c22_MEM_MPURG_REDGE = false;
      covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 660U, (real_T)
                        chartInstance->c22_MEM_MPURG_REDGE);
    } else {
      switch (chartInstance->c22_b_is_RUN) {
       case c22_IN_SET:
        covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 2, 0, c22_IN_SET);
        c22_c_out = covrtTransitionDecUpdateFcn(chartInstance->c22_covrtInstance,
          5U, 22U, 0U, covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U,
          22U, 0, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U) != 0U);
        if (c22_c_out) {
          chartInstance->c22_JITTransitionAnimation[22U] = 1U;
          chartInstance->c22_b_is_RUN = c22_IN_NO_ACTIVE_CHILD;
          chartInstance->c22_b_is_RUN = c22_IN_SET_GAS_MODE;
          chartInstance->c22_STEP_MPURG_ACTIVE = false;
          covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 661U, (real_T)
                            chartInstance->c22_STEP_MPURG_ACTIVE);
        }
        break;

       case c22_IN_SET_GAS_MODE:
        covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 2, 0,
                          c22_IN_SET_GAS_MODE);
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 2, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c22_b_is_RUN = c22_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 0, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c22_is_CHECK_MASTER_GAS_PURGING_DI = c22_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c22_MASTER_GAS_PURGING_GRU(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c22_i;
  int16_T c22_i1;
  int16_T c22_i2;
  int16_T c22_i3;
  int16_T c22_i4;
  int16_T c22_i5;
  int16_T c22_i6;
  int16_T c22_i7;
  boolean_T c22_b_out;
  boolean_T c22_b_temp;
  boolean_T c22_c_out;
  boolean_T c22_c_temp;
  boolean_T c22_d_temp;
  boolean_T c22_e_temp;
  boolean_T c22_f_temp;
  boolean_T c22_g_temp;
  boolean_T c22_h_temp;
  boolean_T c22_i_temp;
  boolean_T c22_j_temp;
  boolean_T c22_k_temp;
  boolean_T c22_l_temp;
  boolean_T c22_m_temp;
  boolean_T c22_out;
  boolean_T c22_temp;
  switch (chartInstance->c22_is_MASTER_GAS_PURGING_GRU) {
   case c22_IN_Delay:
    covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 26, 0, c22_IN_Delay);
    c22_temp = !covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 45U, 0,
      (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
    if (c22_temp) {
      c22_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 45U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c22_covrtInstance,
        5U, 45U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING,
        0.0, 0, 0U, !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING) != 0U);
    }

    c22_c_temp = c22_temp;
    if (c22_c_temp) {
      c22_i = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 1108U, 60, 3, 140U, (int32_T)
         DI_YARD_MAIN_GAS_VALVE_LIMIT_SW_CLOSE, 0, 139)];
      c22_c_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 45U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c22_covrtInstance, 5U, 45U, 1U, (real_T)c22_i, 1.0, 0,
         0U, c22_i == 1) != 0U);
    }

    c22_e_temp = c22_c_temp;
    if (c22_e_temp) {
      c22_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 1108U, 117, 3, 140U, (int32_T)
         DI_YARD_MAIN_GAS_VALVE_LIMIT_SW_OPEN, 0, 139)];
      c22_e_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 45U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c22_covrtInstance, 5U, 45U, 2U, (real_T)c22_i2, 0.0, 0,
         0U, c22_i2 == 0) != 0U);
    }

    c22_g_temp = c22_e_temp;
    if (c22_g_temp) {
      c22_i4 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 1108U, 173, 12, 314U, (int32_T)GT_GAS_PR_CTRL_DF, 0,
         499)];
      c22_g_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 45U,
        4, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c22_covrtInstance, 5U, 45U, 3U, (real_T)c22_i4, 0.0, 0,
         0U, c22_i4 == 0) != 0U);
    }

    c22_i_temp = c22_g_temp;
    if (c22_i_temp) {
      c22_i_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 45U,
        5, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c22_covrtInstance, 5U, 45U, 4U,
         chartInstance->c22_MASTER_PURGING_AF_GAS_STOP_DELAY, 0.0, -1, 0U,
         chartInstance->c22_MASTER_PURGING_AF_GAS_STOP_DELAY == 0.0) != 0U);
    }

    c22_k_temp = c22_i_temp;
    if (c22_k_temp) {
      c22_i6 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 1108U, 261, 12, 314U, (int32_T)
         GT_VENTING_VALVE_LIMIT_SW_1, 0, 499)];
      c22_k_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 45U,
        6, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c22_covrtInstance, 5U, 45U, 5U, (real_T)c22_i6, 0.0, 0,
         0U, c22_i6 == 0) != 0U);
    }

    c22_out = covrtTransitionDecUpdateFcn(chartInstance->c22_covrtInstance, 5U,
      45U, 0U, (!c22_k_temp) != 0U);
    if (c22_out) {
      chartInstance->c22_JITTransitionAnimation[45U] = 1U;
      chartInstance->c22_is_MASTER_GAS_PURGING_GRU = c22_IN_NO_ACTIVE_CHILD;
      chartInstance->c22_is_MASTER_GAS_PURGING_GRU = c22_IN_INIT;
      sECU_baseline_SLocalData.m_m_MASTER_PURGING_POSSIBLE = false;
      sECU_baseline_SLocalData.m_m_MASTER_PURGING_STATE = false;
      chartInstance->c22_MEM_MASTER_PURGING_TIMEOUT = false;
      covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 659U, (real_T)
                        chartInstance->c22_MEM_MASTER_PURGING_TIMEOUT);
    } else {
      sf_temporal_value_range_check_min(chartInstance->S, 1109U, 2.0, 0.0);
      c22_m_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 46U,
        0, (chartInstance->c22_sfEvent == c22_event_Timer) != 0U);
      if (c22_m_temp) {
        c22_m_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U,
          46U, 1, (chartInstance->c22_temporalCounter_i4 >= 2U) != 0U);
      }

      c22_c_out = covrtTransitionDecUpdateFcn(chartInstance->c22_covrtInstance,
        5U, 46U, 0U, c22_m_temp != 0U);
      if (c22_c_out) {
        chartInstance->c22_JITTransitionAnimation[46U] = 1U;
        chartInstance->c22_is_MASTER_GAS_PURGING_GRU = c22_IN_NO_ACTIVE_CHILD;
        chartInstance->c22_is_MASTER_GAS_PURGING_GRU = c22_IN_PURGING;
        chartInstance->c22_JITTransitionAnimation[10U] = 1U;
        chartInstance->c22_is_PURGING = c22_b_IN_READY;
        sECU_baseline_SLocalData.m_m_MASTER_PURGING_POSSIBLE = true;
        sECU_baseline_SLocalData.m_m_MASTER_PURGING_STATE = false;
      }
    }
    break;

   case c22_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 26, 0, c22_IN_INIT);
    c22_b_temp = !covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 8U, 0,
      (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
    if (c22_b_temp) {
      c22_b_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 8U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c22_covrtInstance, 5U, 8U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING) != 0U);
    }

    c22_d_temp = c22_b_temp;
    if (c22_d_temp) {
      c22_i1 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 803U, 59, 3, 140U, (int32_T)
         DI_YARD_MAIN_GAS_VALVE_LIMIT_SW_CLOSE, 0, 139)];
      c22_d_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 8U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c22_covrtInstance, 5U, 8U, 1U, (real_T)c22_i1, 1.0, 0,
         0U, c22_i1 == 1) != 0U);
    }

    c22_f_temp = c22_d_temp;
    if (c22_f_temp) {
      c22_i3 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 803U, 116, 3, 140U, (int32_T)
         DI_YARD_MAIN_GAS_VALVE_LIMIT_SW_OPEN, 0, 139)];
      c22_f_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 8U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c22_covrtInstance, 5U, 8U, 2U, (real_T)c22_i3, 0.0, 0,
         0U, c22_i3 == 0) != 0U);
    }

    c22_h_temp = c22_f_temp;
    if (c22_h_temp) {
      c22_i5 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 803U, 172, 12, 314U, (int32_T)GT_GAS_PR_CTRL_DF, 0,
         499)];
      c22_h_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 8U,
        4, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c22_covrtInstance, 5U, 8U, 3U, (real_T)c22_i5, 0.0, 0,
         0U, c22_i5 == 0) != 0U);
    }

    c22_j_temp = c22_h_temp;
    if (c22_j_temp) {
      c22_j_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 8U,
        5, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c22_covrtInstance, 5U, 8U, 4U,
         chartInstance->c22_MASTER_PURGING_AF_GAS_STOP_DELAY, 0.0, -1, 0U,
         chartInstance->c22_MASTER_PURGING_AF_GAS_STOP_DELAY == 0.0) != 0U);
    }

    c22_l_temp = c22_j_temp;
    if (c22_l_temp) {
      c22_i7 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 803U, 260, 12, 314U, (int32_T)
         GT_VENTING_VALVE_LIMIT_SW_1, 0, 499)];
      c22_l_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 8U,
        6, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c22_covrtInstance, 5U, 8U, 5U, (real_T)c22_i7, 0.0, 0,
         0U, c22_i7 == 0) != 0U);
    }

    c22_b_out = covrtTransitionDecUpdateFcn(chartInstance->c22_covrtInstance, 5U,
      8U, 0U, c22_l_temp != 0U);
    if (c22_b_out) {
      chartInstance->c22_JITTransitionAnimation[8U] = 1U;
      chartInstance->c22_is_MASTER_GAS_PURGING_GRU = c22_IN_NO_ACTIVE_CHILD;
      chartInstance->c22_is_MASTER_GAS_PURGING_GRU = c22_IN_Delay;
      chartInstance->c22_temporalCounter_i4 = 0U;
    }
    break;

   case c22_IN_PURGING:
    covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 26, 0,
                      c22_IN_PURGING);
    c22_PURGING(chartInstance);
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 26, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c22_is_MASTER_GAS_PURGING_GRU = c22_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c22_PURGING(SFc22_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c22_d;
  int16_T c22_i;
  int16_T c22_i1;
  int16_T c22_i2;
  int16_T c22_i3;
  boolean_T c22_b_out;
  boolean_T c22_b_temp;
  boolean_T c22_c_out;
  boolean_T c22_c_temp;
  boolean_T c22_d_out;
  boolean_T c22_d_temp;
  boolean_T c22_e_out;
  boolean_T c22_e_temp;
  boolean_T c22_f_temp;
  boolean_T c22_g_temp;
  boolean_T c22_out;
  boolean_T c22_temp;
  c22_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 9U, 0,
    (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
  if (!c22_temp) {
    c22_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 9U, 1,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c22_covrtInstance, 5U,
      9U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS, 1.0,
      0, 0U, (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS) !=
      0U);
  }

  c22_b_temp = c22_temp;
  if (!c22_b_temp) {
    c22_i = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
      (chartInstance->S, 847U, 61, 3, 140U, (int32_T)
       DI_YARD_MAIN_GAS_VALVE_LIMIT_SW_CLOSE, 0, 139)];
    c22_b_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 9U, 2,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c22_covrtInstance, 5U,
      9U, 1U, (real_T)c22_i, 0.0, 0, 0U, c22_i == 0) != 0U);
  }

  c22_c_temp = c22_b_temp;
  if (!c22_c_temp) {
    c22_i1 = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 847U, 117, 12, 314U, (int32_T)GT_GAS_PR_CTRL_DF, 0, 499)];
    c22_c_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 9U, 3,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c22_covrtInstance, 5U,
      9U, 2U, (real_T)c22_i1, 1.0, 0, 0U, c22_i1 == 1) != 0U);
  }

  c22_d_temp = c22_c_temp;
  if (!c22_d_temp) {
    c22_i2 = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 847U, 160, 12, 314U, (int32_T)
       GT_VENTING_VALVE_LIMIT_SW_1, 0, 499)];
    c22_d_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 9U, 4,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c22_covrtInstance, 5U,
      9U, 3U, (real_T)c22_i2, 1.0, 0, 0U, c22_i2 == 1) != 0U);
  }

  c22_e_temp = c22_d_temp;
  if (!c22_e_temp) {
    c22_e_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 9U, 5,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c22_covrtInstance, 5U,
      9U, 4U, chartInstance->c22_MASTER_PURGING_AF_GAS_STOP_DELAY, 1.0, -1, 0U,
      chartInstance->c22_MASTER_PURGING_AF_GAS_STOP_DELAY == 1.0) != 0U);
  }

  c22_out = covrtTransitionDecUpdateFcn(chartInstance->c22_covrtInstance, 5U, 9U,
    0U, c22_e_temp != 0U);
  if (c22_out) {
    chartInstance->c22_JITTransitionAnimation[9U] = 1U;
    chartInstance->c22_JITTransitionAnimation[21U] = 1U;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      930U, 2, 3, 146U, (int32_T)DO_VENTING_VALVE_1, 0, 89)] = false;
    sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
      930U, 31, 3, 97U, (int32_T)AO_MAIN_GAS_PR_CTRL_SET, 0, 14)] = 0.0;
    chartInstance->c22_MEM_MASTER_PURGING_TIMEOUT = false;
    covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 659U, (real_T)
                      chartInstance->c22_MEM_MASTER_PURGING_TIMEOUT);
    switch (chartInstance->c22_is_PURGING) {
     case c22_b_IN_READY:
      covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 29, 1,
                        c22_b_IN_READY);
      chartInstance->c22_is_PURGING = c22_IN_NO_ACTIVE_CHILD;
      break;

     case c22_IN_RUN:
      covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 29, 1, c22_IN_RUN);
      switch (chartInstance->c22_is_RUN) {
       case c22_IN_TIMEOUT:
        covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 31, 1,
                          c22_IN_TIMEOUT);
        chartInstance->c22_is_RUN = c22_IN_NO_ACTIVE_CHILD;
        break;

       case c22_b_IN_WAIT:
        covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 31, 1,
                          c22_b_IN_WAIT);
        chartInstance->c22_is_RUN = c22_IN_NO_ACTIVE_CHILD;
        break;

       case c22_IN_WAIT1:
        covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 31, 1,
                          c22_IN_WAIT1);
        chartInstance->c22_is_RUN = c22_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 31, 1, 0);
        chartInstance->c22_is_RUN = c22_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c22_is_PURGING = c22_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 29, 1, 0);
      chartInstance->c22_is_PURGING = c22_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c22_is_MASTER_GAS_PURGING_GRU = c22_IN_NO_ACTIVE_CHILD;
    chartInstance->c22_is_MASTER_GAS_PURGING_GRU = c22_IN_INIT;
    sECU_baseline_SLocalData.m_m_MASTER_PURGING_POSSIBLE = false;
    sECU_baseline_SLocalData.m_m_MASTER_PURGING_STATE = false;
    chartInstance->c22_MEM_MASTER_PURGING_TIMEOUT = false;
    covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 659U, (real_T)
                      chartInstance->c22_MEM_MASTER_PURGING_TIMEOUT);
  } else {
    switch (chartInstance->c22_is_PURGING) {
     case c22_b_IN_READY:
      covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 29, 0,
                        c22_b_IN_READY);
      c22_b_out = covrtTransitionDecUpdateFcn(chartInstance->c22_covrtInstance,
        5U, 11U, 0U, covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U,
        11U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c22_covrtInstance, 5U, 11U, 0U, (real_T)
         chartInstance->c22_STEP_MPURG_ACTIVE, 1.0, 0, 0U, (int32_T)
         chartInstance->c22_STEP_MPURG_ACTIVE) != 0U) != 0U);
      if (c22_b_out) {
        chartInstance->c22_JITTransitionAnimation[11U] = 1U;
        chartInstance->c22_is_PURGING = c22_IN_NO_ACTIVE_CHILD;
        chartInstance->c22_is_PURGING = c22_IN_RUN;
        chartInstance->c22_JITTransitionAnimation[14U] = 1U;
        chartInstance->c22_is_RUN = c22_b_IN_WAIT;
        sECU_baseline_SLocalData.m_m_MASTER_PURGING_STATE = true;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          864U, 35, 3, 146U, (int32_T)DO_VENTING_VALVE_1, 0, 89)] = true;
        sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
          864U, 64, 3, 97U, (int32_T)AO_MAIN_GAS_PR_CTRL_SET, 0, 14)] =
          sECU_baseline_SLocalData.m_m_LMEM_CV82_MAX;
        chartInstance->c22_STEP_MPURG_ACTIVE = false;
        covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 661U, (real_T)
                          chartInstance->c22_STEP_MPURG_ACTIVE);
      }
      break;

     case c22_IN_RUN:
      covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 29, 0, c22_IN_RUN);
      c22_i3 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 863U, 2, 3, 140U, (int32_T)DI_MASTER_PURGING_REQUEST,
         0, 139)];
      c22_f_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 13U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c22_covrtInstance, 5U, 13U, 0U, (real_T)c22_i3, 0.0, 0,
         0U, c22_i3 == 0) != 0U);
      if (!c22_f_temp) {
        c22_f_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U,
          13U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c22_covrtInstance, 5U, 13U, 1U, (real_T)
           chartInstance->c22_MEM_MASTER_PURGING_TIMEOUT, 1.0, 0, 0U, (int32_T)
           chartInstance->c22_MEM_MASTER_PURGING_TIMEOUT) != 0U);
      }

      c22_c_out = covrtTransitionDecUpdateFcn(chartInstance->c22_covrtInstance,
        5U, 13U, 0U, c22_f_temp != 0U);
      if (c22_c_out) {
        chartInstance->c22_JITTransitionAnimation[13U] = 1U;
        chartInstance->c22_JITTransitionAnimation[16U] = 1U;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          870U, 2, 3, 146U, (int32_T)DO_VENTING_VALVE_1, 0, 89)] = false;
        sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
          870U, 31, 3, 97U, (int32_T)AO_MAIN_GAS_PR_CTRL_SET, 0, 14)] = 0.0;
        chartInstance->c22_MEM_MASTER_PURGING_TIMEOUT = false;
        covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 659U, (real_T)
                          chartInstance->c22_MEM_MASTER_PURGING_TIMEOUT);
        switch (chartInstance->c22_is_RUN) {
         case c22_IN_TIMEOUT:
          covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 31, 1,
                            c22_IN_TIMEOUT);
          chartInstance->c22_is_RUN = c22_IN_NO_ACTIVE_CHILD;
          break;

         case c22_b_IN_WAIT:
          covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 31, 1,
                            c22_b_IN_WAIT);
          chartInstance->c22_is_RUN = c22_IN_NO_ACTIVE_CHILD;
          break;

         case c22_IN_WAIT1:
          covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 31, 1,
                            c22_IN_WAIT1);
          chartInstance->c22_is_RUN = c22_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 31, 1, 0);
          chartInstance->c22_is_RUN = c22_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c22_is_PURGING = c22_IN_NO_ACTIVE_CHILD;
        chartInstance->c22_is_PURGING = c22_b_IN_READY;
        sECU_baseline_SLocalData.m_m_MASTER_PURGING_POSSIBLE = true;
        sECU_baseline_SLocalData.m_m_MASTER_PURGING_STATE = false;
      } else {
        switch (chartInstance->c22_is_RUN) {
         case c22_IN_TIMEOUT:
          covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 31, 0,
                            c22_IN_TIMEOUT);
          break;

         case c22_b_IN_WAIT:
          covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 31, 0,
                            c22_b_IN_WAIT);
          c22_d = (*chartInstance->c22_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 955U, 1, 5, 0U, (int32_T)
             DEF_MASTER_PURGING_TIMEOUT, 0, 4999)];
          c22_d_out = covrtTransitionDecUpdateFcn
            (chartInstance->c22_covrtInstance, 5U, 33U, 0U, covrtCondUpdateFcn
             (chartInstance->c22_covrtInstance, 5U, 33U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c22_covrtInstance, 5U,
               33U, 0U, c22_d, 1.0, -1, 0U, c22_d == 1.0) != 0U) != 0U);
          if (c22_d_out) {
            chartInstance->c22_JITTransitionAnimation[33U] = 1U;
            chartInstance->c22_is_RUN = c22_IN_NO_ACTIVE_CHILD;
            chartInstance->c22_is_RUN = c22_IN_WAIT1;
            chartInstance->c22_temporalCounter_i4 = 0U;
          }
          break;

         case c22_IN_WAIT1:
          covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 31, 0,
                            c22_IN_WAIT1);
          sf_temporal_value_range_check_min(chartInstance->S, 868U, (real_T)
            (uint32_T)(300 * TICK_50), 0.0);
          c22_g_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U,
            15U, 0, (chartInstance->c22_sfEvent == c22_event_Timer) != 0U);
          if (c22_g_temp) {
            c22_g_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U,
              15U, 1, (chartInstance->c22_temporalCounter_i4 >= (uint32_T)(300 *
              TICK_50)) != 0U);
          }

          c22_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c22_covrtInstance, 5U, 15U, 0U, c22_g_temp != 0U);
          if (c22_e_out) {
            chartInstance->c22_JITTransitionAnimation[15U] = 1U;
            chartInstance->c22_is_RUN = c22_IN_NO_ACTIVE_CHILD;
            chartInstance->c22_is_RUN = c22_IN_TIMEOUT;
            chartInstance->c22_MEM_MASTER_PURGING_TIMEOUT = true;
            covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 659U, (real_T)
                              chartInstance->c22_MEM_MASTER_PURGING_TIMEOUT);
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 31, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c22_is_RUN = c22_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 29, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c22_is_PURGING = c22_IN_NO_ACTIVE_CHILD;
      break;
    }
  }
}

static void c22_enter_atomic_START(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  *chartInstance->c22_OUT_GAS_PR_OFFSET =
    flinear_Interporation_QAl7lwekdsjF7siSPUjnnC
    (sECU_baseline_SLocalData.m_m_LAI_LOAD, (uint16_T)GAS_PR);
  covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 664U,
                    *chartInstance->c22_OUT_GAS_PR_OFFSET);
  *chartInstance->c22_OUT_GAS_PR_OFFSET_RAMP = (*chartInstance->c22_CPARA)
    [sf_eml_array_bounds_check(chartInstance->S, 957U, 92, 5, 0U, (int32_T)
    DEF_GAS_PR_OFFSET_RAMP, 0, 4999)];
  covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 665U,
                    *chartInstance->c22_OUT_GAS_PR_OFFSET_RAMP);
  *chartInstance->c22_CMEM_GAS_PR_OFFSET = *chartInstance->c22_IN_GAS_PR_OFFSET;
}

static void c22_CHECK_MASTER_PURGING_AF_GAS_STOP_DELAY
  (SFc22_ECU_baseline_SInstanceStruct *chartInstance)
{
  int16_T c22_i;
  boolean_T c22_b_out;
  boolean_T c22_b_temp;
  boolean_T c22_c_out;
  boolean_T c22_d_out;
  boolean_T c22_out;
  boolean_T c22_temp;
  switch (chartInstance->c22_is_CHECK_MASTER_PURGING_AF_GAS_STOP_DELAY) {
   case c22_IN_CHECK:
    covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 5, 0, c22_IN_CHECK);
    c22_out = covrtTransitionDecUpdateFcn(chartInstance->c22_covrtInstance, 5U,
      39U, 0U, covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 39U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c22_covrtInstance, 5U,
      39U, 0U, (real_T)sECU_baseline_SLocalData.m_m_fGasStopSig, (real_T)0.0F,
      -3, 4U, sECU_baseline_SLocalData.m_m_fGasStopSig > 0.0F) != 0U) != 0U);
    if (c22_out) {
      chartInstance->c22_JITTransitionAnimation[39U] = 1U;
      chartInstance->c22_is_CHECK_MASTER_PURGING_AF_GAS_STOP_DELAY =
        c22_IN_NO_ACTIVE_CHILD;
      chartInstance->c22_is_CHECK_MASTER_PURGING_AF_GAS_STOP_DELAY = c22_IN_RUN;
      chartInstance->c22_JITTransitionAnimation[42U] = 1U;
      chartInstance->c22_c_is_RUN = c22_IN_SET;
      chartInstance->c22_MASTER_PURGING_AF_GAS_STOP_DELAY = 1.0;
      covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 658U,
                        chartInstance->c22_MASTER_PURGING_AF_GAS_STOP_DELAY);
    }
    break;

   case c22_IN_RUN:
    covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 5, 0, c22_IN_RUN);
    c22_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 41U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c22_covrtInstance, 5U,
      41U, 0U, chartInstance->c22_MASTER_PURGING_AF_GAS_STOP_DELAY, 0.0, -1, 0U,
      chartInstance->c22_MASTER_PURGING_AF_GAS_STOP_DELAY == 0.0) != 0U);
    if (!c22_temp) {
      c22_i = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 1094U, 45, 3, 140U, (int32_T)
         DI_YARD_MAIN_GAS_VALVE_LIMIT_SW_CLOSE, 0, 139)];
      c22_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 41U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c22_covrtInstance,
        5U, 41U, 1U, (real_T)c22_i, 0.0, 0, 0U, c22_i == 0) != 0U);
    }

    c22_b_out = covrtTransitionDecUpdateFcn(chartInstance->c22_covrtInstance, 5U,
      41U, 0U, c22_temp != 0U);
    if (c22_b_out) {
      chartInstance->c22_JITTransitionAnimation[41U] = 1U;
      switch (chartInstance->c22_c_is_RUN) {
       case c22_IN_SET:
        covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 7, 1, c22_IN_SET);
        chartInstance->c22_c_is_RUN = c22_IN_NO_ACTIVE_CHILD;
        break;

       case c22_IN_SET_DELAY:
        covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 7, 1,
                          c22_IN_SET_DELAY);
        chartInstance->c22_c_is_RUN = c22_IN_NO_ACTIVE_CHILD;
        break;

       case c22_IN_SET_MASTER_PURGING:
        covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 7, 1,
                          c22_IN_SET_MASTER_PURGING);
        chartInstance->c22_c_is_RUN = c22_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 7, 1, 0);
        chartInstance->c22_c_is_RUN = c22_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c22_is_CHECK_MASTER_PURGING_AF_GAS_STOP_DELAY =
        c22_IN_NO_ACTIVE_CHILD;
      chartInstance->c22_is_CHECK_MASTER_PURGING_AF_GAS_STOP_DELAY =
        c22_IN_CHECK;
      chartInstance->c22_MASTER_PURGING_AF_GAS_STOP_DELAY = 0.0;
      covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 658U,
                        chartInstance->c22_MASTER_PURGING_AF_GAS_STOP_DELAY);
    } else {
      switch (chartInstance->c22_c_is_RUN) {
       case c22_IN_SET:
        covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 7, 0, c22_IN_SET);
        c22_c_out = covrtTransitionDecUpdateFcn(chartInstance->c22_covrtInstance,
          5U, 40U, 0U, covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U,
          40U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c22_covrtInstance, 5U, 40U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_fGasStopSig, (real_T)0.0F, -3, 0U,
           sECU_baseline_SLocalData.m_m_fGasStopSig == 0.0F) != 0U) != 0U);
        if (c22_c_out) {
          chartInstance->c22_JITTransitionAnimation[40U] = 1U;
          chartInstance->c22_c_is_RUN = c22_IN_NO_ACTIVE_CHILD;
          chartInstance->c22_c_is_RUN = c22_IN_SET_DELAY;
          chartInstance->c22_temporalCounter_i5 = 0U;
        }
        break;

       case c22_IN_SET_DELAY:
        covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 7, 0,
                          c22_IN_SET_DELAY);
        sf_temporal_value_range_check_min(chartInstance->S, 1102U, (real_T)
          (uint32_T)(5 * TICK_50), 0.0);
        c22_b_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U,
          44U, 0, (chartInstance->c22_sfEvent == c22_event_Timer) != 0U);
        if (c22_b_temp) {
          c22_b_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U,
            44U, 1, (chartInstance->c22_temporalCounter_i5 >= (uint32_T)(5 *
            TICK_50)) != 0U);
        }

        c22_d_out = covrtTransitionDecUpdateFcn(chartInstance->c22_covrtInstance,
          5U, 44U, 0U, c22_b_temp != 0U);
        if (c22_d_out) {
          chartInstance->c22_JITTransitionAnimation[44U] = 1U;
          chartInstance->c22_c_is_RUN = c22_IN_NO_ACTIVE_CHILD;
          chartInstance->c22_c_is_RUN = c22_IN_SET_MASTER_PURGING;
          chartInstance->c22_MASTER_PURGING_AF_GAS_STOP_DELAY = 0.0;
          covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 658U,
                            chartInstance->c22_MASTER_PURGING_AF_GAS_STOP_DELAY);
        }
        break;

       case c22_IN_SET_MASTER_PURGING:
        covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 7, 0,
                          c22_IN_SET_MASTER_PURGING);
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 7, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c22_c_is_RUN = c22_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 5, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c22_is_CHECK_MASTER_PURGING_AF_GAS_STOP_DELAY =
      c22_IN_NO_ACTIVE_CHILD;
    break;
  }
}

const mxArray *sf_c22_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c22_nameCaptureInfo = NULL;
  c22_nameCaptureInfo = NULL;
  sf_mex_assign(&c22_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c22_nameCaptureInfo;
}

static void c22_broadcast_Timer_c22_ECU_baseline_S
  (SFc22_ECU_baseline_SInstanceStruct *chartInstance)
{
  boolean_T c22_b_out;
  boolean_T c22_b_temp;
  boolean_T c22_c_out;
  boolean_T c22_c_temp;
  boolean_T c22_d_out;
  boolean_T c22_d_temp;
  boolean_T c22_e_out;
  boolean_T c22_e_temp;
  boolean_T c22_f_out;
  boolean_T c22_f_temp;
  boolean_T c22_out;
  boolean_T c22_temp;
  chartInstance->c22_sfEvent = c22_event_Timer;
  if (chartInstance->c22_is_active_c22_ECU_baseline_S == 0U) {
    chartInstance->c22_is_active_c22_ECU_baseline_S = 1U;
    chartInstance->c22_is_active_GAS_PR_CTRL_GRU = 1U;
    chartInstance->c22_JITTransitionAnimation[0U] = 1U;
    chartInstance->c22_is_GAS_PR_CTRL_GRU = c22_b_IN_INIT;
    INIT_PID_QAl7lwekdsjF7siSPUjnnC((uint8_T)GAS_PR);
    GAS_PR_CTRL_QAl7lwekdsjF7siSPUjnnC(0U, 0U, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0);
    sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
      683U, 67, 3, 97U, (int32_T)AO_MAIN_GAS_PR_CTRL_SET, 0, 14)] = 0.0;
    chartInstance->c22_is_active_GAS_PRESSURE_DIFF_MONITORING = 1U;
    chartInstance->c22_JITTransitionAnimation[23U] = 1U;
    chartInstance->c22_is_GAS_PRESSURE_DIFF_MONITORING = c22_IN_INIT;
    *chartInstance->c22_OUT_GAS_PR_MONITORING = false;
    covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 663U, (real_T)
                      *chartInstance->c22_OUT_GAS_PR_MONITORING);
    sECU_baseline_SLocalData.m_m_STEP[98] = false;
    chartInstance->c22_is_active_CHECK_MASTER_GAS_PURGING_DI = 1U;
    chartInstance->c22_JITTransitionAnimation[17U] = 1U;
    chartInstance->c22_is_CHECK_MASTER_GAS_PURGING_DI = c22_IN_CHECK;
    chartInstance->c22_MEM_MPURG_REDGE = false;
    covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 660U, (real_T)
                      chartInstance->c22_MEM_MPURG_REDGE);
    chartInstance->c22_is_active_MASTER_GAS_PURGING_GRU = 1U;
    chartInstance->c22_JITTransitionAnimation[12U] = 1U;
    chartInstance->c22_is_MASTER_GAS_PURGING_GRU = c22_IN_INIT;
    sECU_baseline_SLocalData.m_m_MASTER_PURGING_POSSIBLE = false;
    sECU_baseline_SLocalData.m_m_MASTER_PURGING_STATE = false;
    chartInstance->c22_MEM_MASTER_PURGING_TIMEOUT = false;
    covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 659U, (real_T)
                      chartInstance->c22_MEM_MASTER_PURGING_TIMEOUT);
    chartInstance->c22_is_active_GAS_PR_OFFSET_PRO = 1U;
    chartInstance->c22_JITTransitionAnimation[38U] = 1U;
    chartInstance->c22_is_GAS_PR_OFFSET_PRO = c22_IN_INIT;
    chartInstance->c22_temporalCounter_i3 = 0U;
    *chartInstance->c22_OUT_GAS_PR_OFFSET =
      flinear_Interporation_QAl7lwekdsjF7siSPUjnnC
      (sECU_baseline_SLocalData.m_m_LAI_LOAD, (uint16_T)GAS_PR);
    covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 664U,
                      *chartInstance->c22_OUT_GAS_PR_OFFSET);
    *chartInstance->c22_OUT_GAS_PR_OFFSET_RAMP = 1.0E+6;
    covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 665U,
                      *chartInstance->c22_OUT_GAS_PR_OFFSET_RAMP);
    *chartInstance->c22_CMEM_GAS_PR_OFFSET =
      *chartInstance->c22_IN_GAS_PR_OFFSET;
    chartInstance->c22_is_active_CHECK_MASTER_PURGING_AF_GAS_STOP_DELAY = 1U;
    chartInstance->c22_JITTransitionAnimation[43U] = 1U;
    chartInstance->c22_is_CHECK_MASTER_PURGING_AF_GAS_STOP_DELAY = c22_IN_CHECK;
    chartInstance->c22_MASTER_PURGING_AF_GAS_STOP_DELAY = 0.0;
    covrtSigUpdateFcn(chartInstance->c22_covrtInstance, 658U,
                      chartInstance->c22_MASTER_PURGING_AF_GAS_STOP_DELAY);
  } else {
    switch (chartInstance->c22_is_GAS_PR_CTRL_GRU) {
     case c22_IN_GAS_PR_CTRL_BK:
      covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 17, 0,
                        c22_IN_GAS_PR_CTRL_BK);
      c22_out = covrtTransitionDecUpdateFcn(chartInstance->c22_covrtInstance, 5U,
        3U, 0U, covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 3U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c22_covrtInstance,
        5U, 3U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_GAS_PR_CTRL, 0.0,
        0, 0U, !sECU_baseline_SLocalData.m_m_STEP_GAS_PR_CTRL) != 0U) != 0U);
      if (c22_out) {
        chartInstance->c22_JITTransitionAnimation[3U] = 1U;
        chartInstance->c22_is_GAS_PR_CTRL_BK = c22_IN_NO_ACTIVE_CHILD;
        chartInstance->c22_is_GAS_PR_CTRL_GRU = c22_IN_NO_ACTIVE_CHILD;
        sECU_baseline_SLocalData.m_m_STEP[24] = false;
        chartInstance->c22_is_GAS_PR_CTRL_GRU = c22_b_IN_INIT;
        INIT_PID_QAl7lwekdsjF7siSPUjnnC((uint8_T)GAS_PR);
        GAS_PR_CTRL_QAl7lwekdsjF7siSPUjnnC(0U, 0U, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
          0.0);
        sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
          683U, 67, 3, 97U, (int32_T)AO_MAIN_GAS_PR_CTRL_SET, 0, 14)] = 0.0;
      } else {
        c22_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 4U,
          0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c22_covrtInstance, 5U, 4U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_GT_MODE, 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_GT_MODE) != 0U);
        if (!c22_temp) {
          c22_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 4U,
            1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c22_covrtInstance, 5U, 4U, 1U, (real_T)
             sECU_baseline_SLocalData.m_m_PT_MODE, 1.0, 0, 0U, (int32_T)
             sECU_baseline_SLocalData.m_m_PT_MODE) != 0U);
        }

        c22_b_temp = c22_temp;
        if (!c22_b_temp) {
          c22_b_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U,
            4U, 2, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
        }

        c22_c_temp = c22_b_temp;
        if (!c22_c_temp) {
          c22_c_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U,
            4U, 3, (sECU_baseline_SLocalData.m_m_MODE == BLACKOUT) != 0U);
        }

        c22_c_out = covrtTransitionDecUpdateFcn(chartInstance->c22_covrtInstance,
          5U, 4U, 0U, c22_c_temp != 0U);
        if (c22_c_out) {
          chartInstance->c22_JITTransitionAnimation[4U] = 1U;
          chartInstance->c22_is_GAS_PR_CTRL_BK = c22_IN_NO_ACTIVE_CHILD;
          chartInstance->c22_is_GAS_PR_CTRL_GRU = c22_IN_NO_ACTIVE_CHILD;
          chartInstance->c22_is_GAS_PR_CTRL_GRU = c22_IN_GT_PT;
          GAS_PR_CTRL_QAl7lwekdsjF7siSPUjnnC(0U, 0U, 0.0, 0.0, 0.0, 0.0, 0.0,
            0.0, 0.0);
          sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
            (chartInstance->S, 682U, 52, 3, 97U, (int32_T)
             AO_MAIN_GAS_PR_CTRL_SET, 0, 14)] = 0.0;
          sECU_baseline_SLocalData.m_m_STEP_GAS_PR_CTRL = false;
          sECU_baseline_SLocalData.m_m_STEP[24] = false;
        } else {
          sf_temporal_value_range_check_min(chartInstance->S, 688U, 1.0, 0.0);
          c22_f_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U,
            7U, 0, (chartInstance->c22_sfEvent == c22_event_Timer) != 0U);
          if (c22_f_temp) {
            c22_f_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U,
              7U, 1, (chartInstance->c22_temporalCounter_i2 >= 1) != 0U);
          }

          c22_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c22_covrtInstance, 5U, 7U, 0U, c22_f_temp != 0U);
          if (c22_f_out) {
            chartInstance->c22_JITTransitionAnimation[7U] = 1U;
            chartInstance->c22_JITTransitionAnimation[6U] = 1U;
            chartInstance->c22_is_GAS_PR_CTRL_BK = c22_IN_NO_ACTIVE_CHILD;
            chartInstance->c22_is_GAS_PR_CTRL_BK = c22_IN_GAS_PR_CTRL_PRO;
            chartInstance->c22_temporalCounter_i2 = 0U;
            GAS_PR_CTRL_QAl7lwekdsjF7siSPUjnnC((uint8_T)
              sECU_baseline_SLocalData.m_m_STEP_GAS_PR_CTRL,
              sECU_baseline_SLocalData.m_m_SELECT_GAS_PR_CTRL,
              (*chartInstance->c22_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 689U, 74, 5, 0U, (int32_T)DEF_GAS_PR_RAMP, 0,
               4999)], sECU_baseline_SLocalData.m_m_LAI_LOAD,
              (*chartInstance->c22_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 689U, 108, 5, 0U, (int32_T)DEF_MOFFSET, 0, 4999)],
              sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR_1,
              sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 689U, 149, 3, 67U, (int32_T)AI_GAS_PR_REG_OUT,
               0, 119)], sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 689U, 173, 3, 67U, (int32_T)AI_GAS_PR_ENG_IN, 0,
               119)], 0.05);
            sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
              (chartInstance->S, 689U, 202, 3, 97U, (int32_T)
               AO_MAIN_GAS_PR_CTRL_SET, 0, 14)] =
              *chartInstance->c22_GAS_PR_CTRL_SET;
          }
        }
      }
      break;

     case c22_IN_GT_PT:
      covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 17, 0,
                        c22_IN_GT_PT);
      chartInstance->c22_JITTransitionAnimation[1U] = 1U;
      chartInstance->c22_is_GAS_PR_CTRL_GRU = c22_IN_NO_ACTIVE_CHILD;
      chartInstance->c22_is_GAS_PR_CTRL_GRU = c22_b_IN_INIT;
      INIT_PID_QAl7lwekdsjF7siSPUjnnC((uint8_T)GAS_PR);
      GAS_PR_CTRL_QAl7lwekdsjF7siSPUjnnC(0U, 0U, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0);
      sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
        683U, 67, 3, 97U, (int32_T)AO_MAIN_GAS_PR_CTRL_SET, 0, 14)] = 0.0;
      break;

     case c22_b_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 17, 0,
                        c22_b_IN_INIT);
      c22_b_out = covrtTransitionDecUpdateFcn(chartInstance->c22_covrtInstance,
        5U, 2U, 0U, covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 2U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c22_covrtInstance, 5U, 2U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_GAS_PR_CTRL, 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_STEP_GAS_PR_CTRL) != 0U) != 0U);
      if (c22_b_out) {
        chartInstance->c22_JITTransitionAnimation[2U] = 1U;
        chartInstance->c22_is_GAS_PR_CTRL_GRU = c22_IN_NO_ACTIVE_CHILD;
        sECU_baseline_SLocalData.m_m_STEP[24] = true;
        chartInstance->c22_is_GAS_PR_CTRL_GRU = c22_IN_GAS_PR_CTRL_BK;
        chartInstance->c22_JITTransitionAnimation[5U] = 1U;
        chartInstance->c22_is_GAS_PR_CTRL_BK = c22_IN_GAS_PR_CTRL_PRO;
        chartInstance->c22_temporalCounter_i2 = 0U;
        GAS_PR_CTRL_QAl7lwekdsjF7siSPUjnnC((uint8_T)
          sECU_baseline_SLocalData.m_m_STEP_GAS_PR_CTRL,
          sECU_baseline_SLocalData.m_m_SELECT_GAS_PR_CTRL,
          (*chartInstance->c22_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          689U, 74, 5, 0U, (int32_T)DEF_GAS_PR_RAMP, 0, 4999)],
          sECU_baseline_SLocalData.m_m_LAI_LOAD, (*chartInstance->c22_CPARA)
          [sf_eml_array_bounds_check(chartInstance->S, 689U, 108, 5, 0U,
          (int32_T)DEF_MOFFSET, 0, 4999)],
          sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR_1,
          sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 689U, 149, 3, 67U, (int32_T)AI_GAS_PR_REG_OUT, 0,
           119)], sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 689U, 173, 3, 67U, (int32_T)AI_GAS_PR_ENG_IN, 0,
           119)], 0.05);
        sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
          689U, 202, 3, 97U, (int32_T)AO_MAIN_GAS_PR_CTRL_SET, 0, 14)] =
          *chartInstance->c22_GAS_PR_CTRL_SET;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 17, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c22_is_GAS_PR_CTRL_GRU = c22_IN_NO_ACTIVE_CHILD;
      break;
    }

    c22_GAS_PRESSURE_DIFF_MONITORING(chartInstance);
    c22_CHECK_MASTER_GAS_PURGING_DI(chartInstance);
    c22_MASTER_GAS_PURGING_GRU(chartInstance);
    switch (chartInstance->c22_is_GAS_PR_OFFSET_PRO) {
     case c22_IN_GAS_PR_OFFSET_BLK:
      covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 22, 0,
                        c22_IN_GAS_PR_OFFSET_BLK);
      sf_temporal_value_range_check_min(chartInstance->S, 961U, 1.0, 0.0);
      c22_d_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 36U,
        0, (chartInstance->c22_sfEvent == c22_event_Timer) != 0U);
      if (c22_d_temp) {
        c22_d_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U,
          36U, 1, (chartInstance->c22_temporalCounter_i3 >= 1U) != 0U);
      }

      c22_d_out = covrtTransitionDecUpdateFcn(chartInstance->c22_covrtInstance,
        5U, 36U, 0U, c22_d_temp != 0U);
      if (c22_d_out) {
        chartInstance->c22_JITTransitionAnimation[36U] = 1U;
        chartInstance->c22_JITTransitionAnimation[35U] = 1U;
        chartInstance->c22_is_GAS_PR_OFFSET_BLK = c22_IN_NO_ACTIVE_CHILD;
        chartInstance->c22_is_GAS_PR_OFFSET_BLK = c22_IN_START;
        chartInstance->c22_temporalCounter_i3 = 0U;
        c22_enter_atomic_START(chartInstance);
      }
      break;

     case c22_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 22, 0, c22_IN_INIT);
      sf_temporal_value_range_check_min(chartInstance->S, 973U, (real_T)
        (uint32_T)(5 * TICK_50), 0.0);
      c22_e_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U, 37U,
        0, (chartInstance->c22_sfEvent == c22_event_Timer) != 0U);
      if (c22_e_temp) {
        c22_e_temp = covrtCondUpdateFcn(chartInstance->c22_covrtInstance, 5U,
          37U, 1, (chartInstance->c22_temporalCounter_i3 >= (uint32_T)(5 *
          TICK_50)) != 0U);
      }

      c22_e_out = covrtTransitionDecUpdateFcn(chartInstance->c22_covrtInstance,
        5U, 37U, 0U, c22_e_temp != 0U);
      if (c22_e_out) {
        chartInstance->c22_JITTransitionAnimation[37U] = 1U;
        chartInstance->c22_is_GAS_PR_OFFSET_PRO = c22_IN_NO_ACTIVE_CHILD;
        chartInstance->c22_is_GAS_PR_OFFSET_PRO = c22_IN_GAS_PR_OFFSET_BLK;
        chartInstance->c22_JITTransitionAnimation[34U] = 1U;
        chartInstance->c22_is_GAS_PR_OFFSET_BLK = c22_IN_START;
        chartInstance->c22_temporalCounter_i3 = 0U;
        c22_enter_atomic_START(chartInstance);
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c22_covrtInstance, 4U, 22, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c22_is_GAS_PR_OFFSET_PRO = c22_IN_NO_ACTIVE_CHILD;
      break;
    }

    c22_CHECK_MASTER_PURGING_AF_GAS_STOP_DELAY(chartInstance);
  }
}

static boolean_T c22_emlrt_marshallIn(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c22_b_OUT_GAS_PR_MONITORING, const char_T
  *c22_identifier)
{
  emlrtMsgIdentifier c22_thisId;
  boolean_T c22_y;
  c22_thisId.fIdentifier = (const char_T *)c22_identifier;
  c22_thisId.fParent = NULL;
  c22_thisId.bParentIsCell = false;
  c22_y = c22_b_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c22_b_OUT_GAS_PR_MONITORING), &c22_thisId);
  sf_mex_destroy(&c22_b_OUT_GAS_PR_MONITORING);
  return c22_y;
}

static boolean_T c22_b_emlrt_marshallIn(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c22_u, const emlrtMsgIdentifier *c22_parentId)
{
  boolean_T c22_b;
  boolean_T c22_y;
  (void)chartInstance;
  sf_mex_import(c22_parentId, sf_mex_dup(c22_u), &c22_b, 1, 11, 0U, 0, 0U, 0);
  c22_y = c22_b;
  sf_mex_destroy(&c22_u);
  return c22_y;
}

static real_T c22_c_emlrt_marshallIn(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c22_b_OUT_GAS_PR_OFFSET, const char_T
  *c22_identifier)
{
  emlrtMsgIdentifier c22_thisId;
  real_T c22_y;
  c22_thisId.fIdentifier = (const char_T *)c22_identifier;
  c22_thisId.fParent = NULL;
  c22_thisId.bParentIsCell = false;
  c22_y = c22_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c22_b_OUT_GAS_PR_OFFSET), &c22_thisId);
  sf_mex_destroy(&c22_b_OUT_GAS_PR_OFFSET);
  return c22_y;
}

static real_T c22_d_emlrt_marshallIn(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c22_u, const emlrtMsgIdentifier *c22_parentId)
{
  real_T c22_d;
  real_T c22_y;
  (void)chartInstance;
  sf_mex_import(c22_parentId, sf_mex_dup(c22_u), &c22_d, 1, 0, 0U, 0, 0U, 0);
  c22_y = c22_d;
  sf_mex_destroy(&c22_u);
  return c22_y;
}

static uint8_T c22_e_emlrt_marshallIn(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c22_b_is_active_c22_ECU_baseline_S, const
  char_T *c22_identifier)
{
  emlrtMsgIdentifier c22_thisId;
  uint8_T c22_y;
  c22_thisId.fIdentifier = (const char_T *)c22_identifier;
  c22_thisId.fParent = NULL;
  c22_thisId.bParentIsCell = false;
  c22_y = c22_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c22_b_is_active_c22_ECU_baseline_S), &c22_thisId);
  sf_mex_destroy(&c22_b_is_active_c22_ECU_baseline_S);
  return c22_y;
}

static uint8_T c22_f_emlrt_marshallIn(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c22_u, const emlrtMsgIdentifier *c22_parentId)
{
  uint8_T c22_b_u;
  uint8_T c22_y;
  (void)chartInstance;
  sf_mex_import(c22_parentId, sf_mex_dup(c22_u), &c22_b_u, 1, 3, 0U, 0, 0U, 0);
  c22_y = c22_b_u;
  sf_mex_destroy(&c22_u);
  return c22_y;
}

static uint32_T c22_g_emlrt_marshallIn(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c22_b_is_GAS_PR_CTRL_GRU, const char_T
  *c22_identifier)
{
  emlrtMsgIdentifier c22_thisId;
  uint32_T c22_y;
  c22_thisId.fIdentifier = (const char_T *)c22_identifier;
  c22_thisId.fParent = NULL;
  c22_thisId.bParentIsCell = false;
  c22_y = c22_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c22_b_is_GAS_PR_CTRL_GRU), &c22_thisId);
  sf_mex_destroy(&c22_b_is_GAS_PR_CTRL_GRU);
  return c22_y;
}

static uint32_T c22_h_emlrt_marshallIn(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c22_u, const emlrtMsgIdentifier *c22_parentId)
{
  uint32_T c22_b_u;
  uint32_T c22_y;
  (void)chartInstance;
  sf_mex_import(c22_parentId, sf_mex_dup(c22_u), &c22_b_u, 1, 7, 0U, 0, 0U, 0);
  c22_y = c22_b_u;
  sf_mex_destroy(&c22_u);
  return c22_y;
}

static const mxArray *c22_i_emlrt_marshallIn(SFc22_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c22_b_setSimStateSideEffectsInfo, const char_T
  *c22_identifier)
{
  emlrtMsgIdentifier c22_thisId;
  const mxArray *c22_y = NULL;
  c22_y = NULL;
  c22_thisId.fIdentifier = (const char_T *)c22_identifier;
  c22_thisId.fParent = NULL;
  c22_thisId.bParentIsCell = false;
  sf_mex_assign(&c22_y, c22_j_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c22_b_setSimStateSideEffectsInfo), &c22_thisId), true);
  sf_mex_destroy(&c22_b_setSimStateSideEffectsInfo);
  return c22_y;
}

static const mxArray *c22_j_emlrt_marshallIn(SFc22_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c22_u, const emlrtMsgIdentifier *c22_parentId)
{
  const mxArray *c22_y = NULL;
  (void)chartInstance;
  (void)c22_parentId;
  c22_y = NULL;
  sf_mex_assign(&c22_y, sf_mex_duplicatearraysafe(&c22_u), true);
  sf_mex_destroy(&c22_u);
  return c22_y;
}

static void c22_slStringInitializeDynamicBuffers
  (SFc22_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c22_init_sf_message_store_memory(SFc22_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c22_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c22_inData)
{
  SFc22_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c22_mxArrayOutData;
  const mxArray *c22_y = NULL;
  real_T c22_u[5000];
  int32_T c22_i;
  chartInstance = (SFc22_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c22_mxArrayOutData = NULL;
  c22_mxArrayOutData = NULL;
  for (c22_i = 0; c22_i < 5000; c22_i++) {
    c22_u[c22_i] = (*(real_T (*)[5000])c22_inData)[c22_i];
  }

  c22_y = NULL;
  sf_mex_assign(&c22_y, sf_mex_create("y", c22_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c22_mxArrayOutData, c22_y, false);
  return c22_mxArrayOutData;
}

static void c22_k_emlrt_marshallIn(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c22_u, const emlrtMsgIdentifier *c22_parentId,
  real_T c22_y[5000])
{
  real_T c22_dv[5000];
  int32_T c22_i;
  (void)chartInstance;
  sf_mex_import(c22_parentId, sf_mex_dup(c22_u), c22_dv, 1, 0, 0U, 1, 0U, 1,
                5000);
  for (c22_i = 0; c22_i < 5000; c22_i++) {
    c22_y[c22_i] = c22_dv[c22_i];
  }

  sf_mex_destroy(&c22_u);
}

static void c22_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c22_mxArrayInData, const char_T *c22_varName, void *c22_outData)
{
  SFc22_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c22_thisId;
  const mxArray *c22_b_CPARA;
  real_T c22_y[5000];
  int32_T c22_i;
  const char_T *c22_identifier;
  chartInstance = (SFc22_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c22_b_CPARA = sf_mex_dup(c22_mxArrayInData);
  c22_identifier = c22_varName;
  c22_thisId.fIdentifier = (const char_T *)c22_identifier;
  c22_thisId.fParent = NULL;
  c22_thisId.bParentIsCell = false;
  c22_k_emlrt_marshallIn(chartInstance, sf_mex_dup(c22_b_CPARA), &c22_thisId,
    c22_y);
  sf_mex_destroy(&c22_b_CPARA);
  for (c22_i = 0; c22_i < 5000; c22_i++) {
    (*(real_T (*)[5000])c22_outData)[c22_i] = c22_y[c22_i];
  }

  sf_mex_destroy(&c22_mxArrayInData);
}

static const mxArray *c22_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c22_inData)
{
  SFc22_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c22_mxArrayOutData;
  const mxArray *c22_y = NULL;
  real_T c22_u;
  chartInstance = (SFc22_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c22_mxArrayOutData = NULL;
  c22_mxArrayOutData = NULL;
  c22_u = *(real_T *)c22_inData;
  c22_y = NULL;
  sf_mex_assign(&c22_y, sf_mex_create("y", &c22_u, 0, 0U, 0U, 0U, 0), false);
  sf_mex_assign(&c22_mxArrayOutData, c22_y, false);
  return c22_mxArrayOutData;
}

static void c22_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c22_mxArrayInData, const char_T *c22_varName, void *c22_outData)
{
  SFc22_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c22_thisId;
  const mxArray *c22_b_OUT_GAS_PR_OFFSET;
  real_T c22_y;
  const char_T *c22_identifier;
  chartInstance = (SFc22_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c22_b_OUT_GAS_PR_OFFSET = sf_mex_dup(c22_mxArrayInData);
  c22_identifier = c22_varName;
  c22_thisId.fIdentifier = (const char_T *)c22_identifier;
  c22_thisId.fParent = NULL;
  c22_thisId.bParentIsCell = false;
  c22_y = c22_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c22_b_OUT_GAS_PR_OFFSET), &c22_thisId);
  sf_mex_destroy(&c22_b_OUT_GAS_PR_OFFSET);
  *(real_T *)c22_outData = c22_y;
  sf_mex_destroy(&c22_mxArrayInData);
}

static void c22_chart_data_browse_helper(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c22_ssIdNumber, const mxArray **c22_mxData, uint8_T
  *c22_isValueTooBig)
{
  real_T c22_d;
  real_T c22_d1;
  real_T c22_d2;
  boolean_T c22_b;
  *c22_mxData = NULL;
  *c22_mxData = NULL;
  *c22_isValueTooBig = 0U;
  switch (c22_ssIdNumber) {
   case 747U:
    c22_b = *chartInstance->c22_OUT_GAS_PR_MONITORING;
    sf_mex_assign(c22_mxData, sf_mex_create("mxData", &c22_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 871U:
    sf_mex_assign(c22_mxData, sf_mex_create("mxData",
      &chartInstance->c22_MEM_MASTER_PURGING_TIMEOUT, 11, 0U, 0U, 0U, 0), false);
    break;

   case 927U:
    sf_mex_assign(c22_mxData, sf_mex_create("mxData",
      &chartInstance->c22_STEP_MPURG_ACTIVE, 11, 0U, 0U, 0U, 0), false);
    break;

   case 928U:
    sf_mex_assign(c22_mxData, sf_mex_create("mxData",
      &chartInstance->c22_MEM_MPURG_REDGE, 11, 0U, 0U, 0U, 0), false);
    break;

   case 968U:
    c22_d = *chartInstance->c22_OUT_GAS_PR_OFFSET;
    sf_mex_assign(c22_mxData, sf_mex_create("mxData", &c22_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 969U:
    c22_d1 = *chartInstance->c22_OUT_GAS_PR_OFFSET_RAMP;
    sf_mex_assign(c22_mxData, sf_mex_create("mxData", &c22_d1, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 970U:
    c22_d2 = *chartInstance->c22_IN_GAS_PR_OFFSET;
    sf_mex_assign(c22_mxData, sf_mex_create("mxData", &c22_d2, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 1105U:
    sf_mex_assign(c22_mxData, sf_mex_create("mxData",
      &chartInstance->c22_MASTER_PURGING_AF_GAS_STOP_DELAY, 0, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void init_dsm_address_info(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc22_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c22_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 1))[0U];
  chartInstance->c22_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c22_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c22_OUT_GAS_PR_MONITORING = (boolean_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 1);
  chartInstance->c22_OUT_GAS_PR_OFFSET = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 2);
  chartInstance->c22_OUT_GAS_PR_OFFSET_RAMP = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 3);
  chartInstance->c22_IN_GAS_PR_OFFSET = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  get_CPARA_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c22_CPARA);
  get_GAS_PR_CTRL_SET_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c22_GAS_PR_CTRL_SET);
  get_CMEM_GAS_PR_OFFSET_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c22_CMEM_GAS_PR_OFFSET);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c22_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(136907123U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(2477884907U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3645213209U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(4175100001U);
}

mxArray *sf_c22_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c22_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_MODE");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c22_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c22_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrtmV1r2lAYx6PrxBW6vtAVupZWBhUKu3Cug94taTxq0JiQxNFdHa3LQGi1aFq6u97IpKuC32I"
    "fYR9hl/sIu9xlL3e5vBxnchabg3F4kAZCOAeek/zO/5z/8yRhIoLImMdT8/yWYJiYeY2bZ5Rxjs"
    "eoHTHPBLo6/QuefuPTuW71t1s14YN5bVTP7Hb14kpofGza4x8yo/FjPuNHXOM/Qf3Ocfc2VPzxZ"
    "9aKz7viF3zin7niV1BbKmswx6lQVqAolQRNUoRSDs3XcN5mxsX2ibhWMa5VL5eUzapAc/HMnCtP"
    "xrWBcW34cUGFE+VpccXZUPGZgR0vB3AlMC6rLXKqBhQol5WcuQAhl7UpVU2SYQYUufdU8B1+IeJ"
    "7jvFZbRGIEGPUBBGYck5zXYbkY3p2PBvAt4zxLQ/5LDKogEwO0MHz+3Zi/zCVkhEQx2vCOzBV/0"
    "iE1Mm5f9A63Ma4rHa9Das1o36pw1o6DQFfhifVtn5ab+hQpYYv0SHaZ5sY36aHD7kkrylFmFPKN"
    "Ol33Z3YJ0d8yE1sTOQoJiYVfKzjk8cBfHsY356Hj88DvuBHmRFo0THfI+JMYpxJn3UKVLWsAJMt"
    "m/UUYlRwdvtE63UL49zy24+oapEViZ79uO3ULZUAvhTGlxq/Xv9zHfNiKv4alBfXMN41h9fXWKn"
    "gqnQmzvcY11GBoYiLMF+MyYf+iYImvq83RHXnIsa36PAhKIp47m7+iffjiWE8MYdHKZco4WDJ3n"
    "d2MI4dh+PeBE4F3/fb+dAJ1SFBOu1iHLtu3xtTgNDh62TvpUsY35J7HVpgtPjDzx5RnlrHeNY9e"
    "QoVUkfFAjW+1+1PjwsViFRwEdaH+xjXvo8Pji0MacrHLweU+GIyHMfV9cR1rqGfnTdb1VO+edEw"
    "9Basp136RO7/jxDB/iM8Qm3r2XSDabaZmuH+jpMKeL6o5/mijH4Zcl67HXam379p0vXVPOnae9B"
    "1qOubOdL1YPCg61DXg5EOcUp0ZQPmJYrNy8rwpsUBa19/POzbv/q+niN9K31H31/h9f0DU7qOvw"
    "=="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c22_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "saQldi2pFNtHi8Egd6AAwhG";
}

static void sf_opaque_initialize_c22_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c22_ECU_baseline_S((SFc22_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c22_ECU_baseline_S((SFc22_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c22_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c22_ECU_baseline_S((SFc22_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c22_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c22_ECU_baseline_S((SFc22_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c22_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c22_ECU_baseline_S((SFc22_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c22_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c22_ECU_baseline_S((SFc22_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c22_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c22_ECU_baseline_S((SFc22_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c22_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc22_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c22_ECU_baseline_S
      ((SFc22_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c22_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c22_ECU_baseline_S((SFc22_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c22_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c22_ECU_baseline_S((SFc22_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc22_ECU_baseline_S((SFc22_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c22_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c22_ECU_baseline_S((SFc22_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc22_ECU_baseline_S((SFc22_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c22_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [61] = {
    "eNrtXVts29YZPr7ES5ymSYquTdug1YombYC2c5ybY2SdZYlyNEuWJlJuuhVjaerYYkORKnnkS7G",
    "HvgTzuiZYnobtqUALrAOCAWtdINuKLQ3augXWoSuQAgP60Ic+9GVAH/MwDPsPSckSrQtJWYriHB",
    "myfEj+POf7/sv5f+rQRH3xJILX3fD+bA2hIfjcCe9+ZL92OO2+qre9fRCdcdo/342QrOfwAtb40",
    "vy8soz8vbRSIS0ZUsFE/l+aVMAZbOpqiSi6Ftfmde+yijaPDazJcIKibhBf/ZpKoaQq2vlYSZNp",
    "z+azeUXO83m9pOYm4YRSLqWpK436LZZIGnqMKgaWSQzjHMkbemkhH1OlheYsGGQpksfyebNU8M2",
    "ViQlfKlKoZrKkEqWoYm4Zy3HNJBKwYLbAyxOJ4AhZ9kcyxWvyZWm9UFQVSfPOdV4yeVwE6yA4W8",
    "zB71SJAHueZOW8ZJBJnJcWsZlQzlu96xr21LtiwtFziiYR3VAklSuoEXo2j3jTKmBMgkuofnUEe",
    "CcNLJ0v6opGfDoEHwOeOU2aU3EUz5UWfPbL45dK1BtmFbyEDX/6nY/oi9iQFnBK8zdmS0fcsmWU",
    "FV/yKEuUAp6VjLAMtmvinL+4AU5n8hKYIxbgNL5ksUVx3BQMZRFsw2+si1P3DxTrSgXb+s1Asla",
    "/3CL2bVeVfmOyFpFU1fQnK+jFBF7EqtV/VCJSAFm7fx/CpqnkBB2sg0YbnxGrpCngCY5sRNdyin",
    "erXHRJWRPbDExSHsSVAnUDnAOaK0OvnKiVH5VMohciEHKiiYTH/jbLxjWCjXlJxp7nGENSTAwDt",
    "uzKZ785xaSOBNLAErFQej6D7YOBRJE5X9KiS7pxHjj2O5ltcEU9wZ80zi1AYCbYCnIcWPespJY8",
    "jrlgLoD/gHlkTYiy/voFWeo/gYRlSc7jHJ05FRUnIc7CCbyq2KRTfhjQLipkJYpN2VCKXj2pBAE",
    "dJl3KkrBSxFntvKYvaTFDL/BO5tXErjCGqCEZmqItTMIUbqzEYPDeRm3glwQruvtNcijPElGlOW",
    "obU1iD2ZBipVmDJINXcRqkyDCgdmR55WVIYjRTMQlM1Cv2VG/PezR/P4s28vfBOvn7PVX5+z6nL",
    "Y+OilwkK85JJgZWscijyvlGqs53l4d6wIsc2iS30V/584kq+b46/aKqT3d/u/prj+939dcPP319",
    "ttxEldweVz+DLrkhh7PDb/zv3dh/19K/H//0Tz9d+80brfrv29R/X2Xc+e/5q7fudtoHy3lTJUo",
    "vbgpkXuzhfpc90LYp/VjNKaPF2Aw5q4xxC7mT4fBSfso639VQ8/GGXOOt3k7Aia2YYMjxnFO30b",
    "ZUsusJev6xqvEOteBjV5U9IfTtD9uSP/eLCS98fdfFF22nsoI4FebFdEZMpmbiQioTn5ly2fMtw",
    "zVxyROu/S5c+2txpWIxnhPq+Oktw3XWG677XLjuq4dLzIST6a3CtXOiLfnoZUs+3QJXyIWLtpNh",
    "XuAyYjqbmQIDFMMxCyUvpNJilEuEn+sJfGO/8oTvQRc+2k5ySdGFUYgnOVDnVtplm/jQxQn3vFI",
    "P314Xvr1lfBSZmOGiU1xv4Ln5WuD4AZpKO4DCESE+y21p/Ai1qSe7/1Z2eNCF66B1rUOUaEaLxf",
    "qZU0/gC13w5GcPuPA9UIPPiZIRIZMQpzLZXtLfK6uB4+QGPieaWDCdiAIwewLfhB0nz7XAd8iF7",
    "1ANvshZLjJdD2U03it6PHvRE87DLpyH69gpx/PZDAfYYrGaRKwncK5e8mSvD7lwPlTPH52sJZ1J",
    "9Y4/HrTzlhda4Btx4RtpbK8dzmMe3ZL4GqTeBrx1A2tP4HrhQuD53oVrchr1EC6P80WD+bD+RNF",
    "L+N561VPeOezCN2zjc0D1EJ5vX90kXw/PkAvPkI0nk53pERwT3uqdh104HrZxNJ3AewLfx69tDz",
    "05eUgrPT3iwvFIddxrkID0Rlz3VpfuceHbU22HFFivxIevLnqap+514bm3Zp5yEqnJxHTPxL3VS",
    "1uHy0kQewKXx/zwiAvXkTpxsGFi2Evz8ZOXeyQuHm4Px/IrgfNcgumX2ZIa0Uv0O2VRGa3ST5+/",
    "7z0GnDYdGyZIN5FMUIPvf+qNr79mfP0IL7bJ6+qFiVt6/buX9Hp0O+n1ItNrWa8ntpFej19mei3",
    "r9fiGHnb2iF4nWvDS7+JlX7nTxOUJ6/Mz5rcV/R7bRvp94ZKt32+2Rr9+12n0eVhf0mx9B5O7tX",
    "J9dyA+L+u0gsoNdLk/dIvw+V1/drsf3yyuI9fx+3oYR/nzquhv3huuuq6ycQ+CtQB7rrxu1OKpy",
    "Xl31zlv+Xra8arz0lXKyFoUjmG6pufm49ENmmfcS/yDrkubp0sSJEO0VnTTDMFZQ27hGGyMY6AO",
    "jn1Om14fnVa0mhstBGddX/lFb2uKazlcvgcsqtTe1lWBzhODrob1cp1kpwsfbadIHhugoqDXWQw",
    "sqaLQ9jq2v291XuLH/xhvwXhrdR18t0uOtrOaad86V7Xeeiv0djvxFmS9Te0KqfHjx46dHB0fHT",
    "994tT4sZGnTp7a6rrNqx/EZ+KCmI5Hqfw1n3VSp+Mhs89g415twdusS262sX2eHDs2fnTkqdETw",
    "40PaLjr1Ml2eQwep6oWYVTO88ruxva9qwft+24XLtqOVO674paLxva173rXUUayiPHGeOsYbwM1",
    "4x5AI0+PMN4Yb4w3xhvjjfHGeNsi3rZbfcLqblZ3s7qb1d2sfmS8Md5YfsV4Y7wx3hhvjDfGG6u",
    "7Wd3N6m5Wd7O6m8VtVj8y3lh+xXhjvDHeGG+MN8Ybq7tZfcLqE5ZnM94Yb2weYrwx3hhvjDfGG+",
    "ON1SfB6xP2fwLY/e7s/wSw/xPAvpfeqrhq87Bdr/t0Oi58xyVP2yVFI2MQGFg8ZbyxeYjxxnhjv",
    "DHeGG+Mt62vT+706z6DNeMepNd9TrDvpVl9wvJsxhubhxhvjDfGG+ON8cZ4Y/UJq086V580+z/+",
    "yCXf6rkNaFMd4q2frXi+wOs7mh/vxlHc4e8+2/uc9u/grc+9iGXC8/Gaqkoxk9g0pQUc1jjD0A1",
    "7a8HeJuBlUnWsszXrFHi1W13lmbM1ocvW9/88kQyyaWsCawsk30BPe1rgG2rwPA8/z0e52d/cL+",
    "S+DTn6TOqP4PiL7x99P4QeRzs/Hfmj8EUIfXk9hJ74x9XPQ+jr67+88QT64JML60dgP1kPoejfn",
    "v/i6PvCFwfW1j4ModX1M+vX/vr81RC6sH4IfpP1N9+jcmeQhEIojwyE0Tz6AXoUFWALQSr8nkPj",
    "yIStRdiroEVrOwY7e9zamoLtGGnwOYdehL9k2DuJVhCP4igHxzwJ70Pw1wocI8FZFTjiELzz0DL",
    "gWBN+FNh/CHqhPyfQKDoFMkdgDM/ApwB7C3BeA/4+g74PUs+gzwDJuXVyI4Sufn7lz8UrobUQSr",
    "xb5qAXsGyMv9nx9lZsHV/GRtbBg68cAQS2dg+sXfskhH70YRR0eeA61eC71z9+++u3n0aUgw/eO",
    "fdPuncC9v77ncvr9Kgj71375NyNx66Sv7TmItSADWyNbQ6Ow0iE97LFhmgdIcKxGryJxUgIHQV9",
    "nYbfYw5manXUQulYbNs7d+M/17+8/thHZYxPo2Hr+SRWPGkxL5x2zQu0Da5M8LyqL43LOWNcMJS",
    "FBWzgXCQPHh43Z3TCLWO5RHAuTOKaQhRJVV4urwHymv/scPVL23QGN1B3n/tTiesH/MXd8nOdn4",
    "G3aSo5QY/kFTUXlomyqJCVKDZlQylapNi7E1iar7fX6X/5/ubzxINN5jsvcfTNflvuG5//x6H8/",
    "Dj6KVOE8dyyoNMn0iSlYtV4ft3XfPxDbY6/r438sOq6pTg5Haz//jbsekoQ00JA3API23P03Hkh",
    "/d8dQfq70h/s+Z1e7eStFvlTf5fsZK9LT3tddkIfhR2k/30Ddv9fdYi/1S75WRA7j2JVWkHt+Ve",
    "37HzAI856162d54kHwpl17CPfIfvY18I+Bm+hfWS4cPS5DtuHe902fTB6kP5+dof4cT37FuJJLp",
    "UVuurHz4Y768f17JH2eTQgv/k72I8jZ7nI9G3ix7919FTskJ4OdElPfvniufb8t1X+dJfLLmgb+",
    "hRpDpVMRbmgeP+wTfTVir9hF3/DZb8So/FYLHj/3c6jrgzcGXXlLpe+aDuV5mZEfnZsDLWvr27n",
    "UwNdnqffc+zkJuqMnbzepboyiJ54IZwJWv//y+FtuUP+FepSPGx1n+F+F2/7N+rxVCxGZ5bJxDS",
    "6feLi1CDLD2+H/HDa0dPNDunp9S7NX72WH9abL6kXR7lE+Lk28A54jCf3uPq/x+k/GeYFLiOWL+",
    "F07Xtgv8f7nSfvd9o08XbuJjV/ciysSeqKqdirZsub04a+iI3KLgNLJn12/eZXO9+7BpVrZ33yk",
    "qLl9CXzqdPHTwceB/37/xikIUM=",
    ""
  };

  static char newstr [4453] = "";
  newstr[0] = '\0';
  for (i = 0; i < 61; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c22_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c22_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(3053364006U));
  ssSetChecksum1(S,(1354038342U));
  ssSetChecksum2(S,(2983017127U));
  ssSetChecksum3(S,(2744628315U));
}

static void mdlRTW_c22_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c22_ECU_baseline_S(SimStruct *S)
{
  SFc22_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc22_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc22_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc22_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c22_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c22_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c22_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c22_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c22_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c22_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c22_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c22_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c22_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c22_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c22_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c22_ECU_baseline_S;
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
    chartInstance->c22_JITStateAnimation,
    chartInstance->c22_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c22_ECU_baseline_S(chartInstance);
}

void c22_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c22_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c22_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c22_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c22_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c87_ECU_baseline_S.h"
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
#define c87_IN_DROOP_SPEED_LOAD_CTRL   (1U)
#define c87_IN_iNIT                    (2U)
#define c87_IN_ACT                     (1U)
#define c87_b_IN_DROOP_SPEED_LOAD_CTRL (2U)
#define c87_IN_JUNCTION                (3U)
#define c87_IN_CKECK                   (1U)
#define c87_IN_INIT                    (2U)
#define c87_IN_START                   (1U)
#define CALL_EVENT                     (-1)
#define c87_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c87_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c87_ECU_baseline_S(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c87_ECU_baseline_S
  (SFc87_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c87_ECU_baseline_S(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c87_ECU_baseline_S(SFc87_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c87_ECU_baseline_S
  (SFc87_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c87_ECU_baseline_S
  (SFc87_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c87_ECU_baseline_S(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c87_ECU_baseline_S(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c87_set_sim_state_side_effects_c87_ECU_baseline_S
  (SFc87_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c87_ECU_baseline_S(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c87_ECU_baseline_S(SFc87_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c87_update_jit_animation_c87_ECU_baseline_S
  (SFc87_ECU_baseline_SInstanceStruct *chartInstance);
static void c87_do_animation_call_c87_ECU_baseline_S
  (SFc87_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c87_ECU_baseline_S
  (SFc87_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c87_ECU_baseline_S(SFc87_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c87_st);
static void c87_initialize_debuginfo_c87_ECU_baseline_S
  (SFc87_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc87_ECU_baseline_S(SFc87_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c87_DROOP_SPEED_LOAD_CTRL_PRO(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c87_DROOP_SPEED_LOAD_CTRL(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c87_broadcast_Timer_c87_ECU_baseline_S
  (SFc87_ECU_baseline_SInstanceStruct *chartInstance);
static real_T c87_emlrt_marshallIn(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c87_b_OUT_RAMP, const char_T *c87_identifier);
static real_T c87_b_emlrt_marshallIn(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c87_u, const emlrtMsgIdentifier *c87_parentId);
static uint8_T c87_c_emlrt_marshallIn(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c87_b_FLAG_SPEED, const char_T *c87_identifier);
static uint8_T c87_d_emlrt_marshallIn(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c87_u, const emlrtMsgIdentifier *c87_parentId);
static uint32_T c87_e_emlrt_marshallIn(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c87_b_is_START_SPEED_LOAD_CTRL, const char_T
  *c87_identifier);
static uint32_T c87_f_emlrt_marshallIn(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c87_u, const emlrtMsgIdentifier *c87_parentId);
static const mxArray *c87_g_emlrt_marshallIn(SFc87_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c87_b_setSimStateSideEffectsInfo, const char_T
  *c87_identifier);
static const mxArray *c87_h_emlrt_marshallIn(SFc87_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c87_u, const emlrtMsgIdentifier *c87_parentId);
static void c87_slStringInitializeDynamicBuffers
  (SFc87_ECU_baseline_SInstanceStruct *chartInstance);
static void c87_init_sf_message_store_memory(SFc87_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c87_sf_marshallOut_matrix100_real_T(void
  *chartInstanceVoid, void *c87_inData);
static void c87_i_emlrt_marshallIn(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c87_u, const emlrtMsgIdentifier *c87_parentId,
  real_T c87_y[100]);
static void c87_sf_marshallIn_matrix100_real_T(void *chartInstanceVoid, const
  mxArray *c87_mxArrayInData, const char_T *c87_varName, void *c87_outData);
static const mxArray *c87_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c87_inData);
static void c87_j_emlrt_marshallIn(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c87_u, const emlrtMsgIdentifier *c87_parentId,
  real_T c87_y[5000]);
static void c87_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c87_mxArrayInData, const char_T *c87_varName, void *c87_outData);
static void c87_chart_data_browse_helper(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c87_ssIdNumber, const mxArray **c87_mxData, uint8_T
  *c87_isValueTooBig);
static void init_dsm_address_info(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c87_ECU_baseline_S(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c87_doSetSimStateSideEffects = 0U;
  chartInstance->c87_setSimStateSideEffectsInfo = NULL;
  chartInstance->c87_is_active_DROOP_SPEED_LOAD_CTRL_GRU1 = 0U;
  chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_GRU1 = c87_IN_NO_ACTIVE_CHILD;
  chartInstance->c87_is_active_DROOP_SPEED_LOAD_CTRL_PRO = 0U;
  chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_PRO = c87_IN_NO_ACTIVE_CHILD;
  chartInstance->c87_temporalCounter_i1 = 0U;
  chartInstance->c87_is_active_START_SPEED_LOAD_CTRL = 0U;
  chartInstance->c87_is_START_SPEED_LOAD_CTRL = c87_IN_NO_ACTIVE_CHILD;
  chartInstance->c87_is_active_START_PRO = 0U;
  chartInstance->c87_is_START_PRO = c87_IN_NO_ACTIVE_CHILD;
  chartInstance->c87_temporalCounter_i2 = 0U;
  chartInstance->c87_is_active_c87_ECU_baseline_S = 0U;
  chartInstance->c87_TEMP_SPEED = 0.0;
  chartInstance->c87_FLAG_SPEED = 0U;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    *chartInstance->c87_OUT_RAMP = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 2) == 0) {
    *chartInstance->c87_OUT_REF_SPEED_SET = 0.0;
  }

  covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 652U,
                    chartInstance->c87_TEMP_SPEED);
  covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 651U, (real_T)
                    chartInstance->c87_FLAG_SPEED);
  covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 655U,
                    *chartInstance->c87_OUT_RAMP);
  covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 656U,
                    *chartInstance->c87_OUT_REF_SPEED_SET);
  c87_initialize_debuginfo_c87_ECU_baseline_S(chartInstance);
}

static void initialize_params_c87_ECU_baseline_S
  (SFc87_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c87_ECU_baseline_S(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c87_ECU_baseline_S(SFc87_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c87_ECU_baseline_S
  (SFc87_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c87_m_postfixPredicateTree[7] = { 0, 1, -3, 2, -3, 3, -3
  };

  static const int32_T c87_db_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c87_h_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c87_b_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c87_d_relationalopEps[4] = { -1, -1, -1, -1 };

  static const int32_T c87_d_relationalopType[4] = { 5, 3, 5, 3 };

  static const int32_T c87_d_relopTxtEndIdx[4] = { 43, 88, 43, 88 };

  static const int32_T c87_d_relopTxtStartIdx[4] = { 4, 49, 4, 49 };

  static const int32_T c87_f_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c87_f_relationalopEps[4] = { -1, -1, -1, -1 };

  static const int32_T c87_f_relationalopType[4] = { 5, 3, 5, 3 };

  static const int32_T c87_f_relopTxtEndIdx[4] = { 42, 87, 42, 87 };

  static const int32_T c87_f_relopTxtStartIdx[4] = { 3, 48, 3, 48 };

  static const int32_T c87_j_relationalopEps[4] = { 0, 0, 0, 0 };

  static const int32_T c87_j_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c87_j_relopTxtEndIdx[4] = { 23, 48, 80, 110 };

  static const int32_T c87_j_relopTxtStartIdx[4] = { 1, 27, 52, 84 };

  static const int32_T c87_c_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c87_cb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c87_d_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c87_e_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c87_e_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c87_e_relopTxtEndIdx[3] = { 28, 60, 98 };

  static const int32_T c87_e_relopTxtStartIdx[3] = { 1, 32, 64 };

  static const int32_T c87_eb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c87_fb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c87_i_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c87_j_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c87_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c87_ab_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c87_c_relationalopEps[2] = { 0, 0 };

  static const int32_T c87_c_relationalopType[2] = { 0, 0 };

  static const int32_T c87_c_relopTxtEndIdx[2] = { 30, 64 };

  static const int32_T c87_c_relopTxtStartIdx[2] = { 2, 34 };

  static const int32_T c87_e_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c87_g_relationalopEps[2] = { 0, 0 };

  static const int32_T c87_g_relationalopType[2] = { 0, 0 };

  static const int32_T c87_g_relopTxtEndIdx[2] = { 28, 66 };

  static const int32_T c87_g_relopTxtStartIdx[2] = { 1, 32 };

  static const int32_T c87_w_relationalopEps[2] = { 0, 0 };

  static const int32_T c87_w_relationalopType[2] = { 0, 0 };

  static const int32_T c87_w_relopTxtEndIdx[2] = { 16, 56 };

  static const int32_T c87_w_relopTxtStartIdx[2] = { 1, 20 };

  static const int32_T c87_x_relationalopEps[2] = { 0, 0 };

  static const int32_T c87_x_relationalopType[2] = { 0, 0 };

  static const int32_T c87_x_relopTxtEndIdx[2] = { 30, 64 };

  static const int32_T c87_x_relopTxtStartIdx[2] = { 2, 34 };

  static const int32_T c87_b_relationalopEps[1] = { -1 };

  static const int32_T c87_b_relationalopType[1] = { 5 };

  static const int32_T c87_b_relopTxtEndIdx[1] = { 63 };

  static const int32_T c87_b_relopTxtStartIdx[1] = { 22 };

  static const int32_T c87_bb_postfixPredicateTree[1] = { 0 };

  static const int32_T c87_g_postfixPredicateTree[1] = { 0 };

  static const int32_T c87_h_relationalopEps[1] = { 0 };

  static const int32_T c87_h_relationalopType[1] = { 0 };

  static const int32_T c87_h_relopTxtEndIdx[1] = { 14 };

  static const int32_T c87_h_relopTxtStartIdx[1] = { 1 };

  static const int32_T c87_i_relationalopEps[1] = { 0 };

  static const int32_T c87_i_relationalopType[1] = { 0 };

  static const int32_T c87_i_relopTxtEndIdx[1] = { 14 };

  static const int32_T c87_i_relopTxtStartIdx[1] = { 1 };

  static const int32_T c87_k_postfixPredicateTree[1] = { 0 };

  static const int32_T c87_k_relationalopEps[1] = { 0 };

  static const int32_T c87_k_relationalopType[1] = { 0 };

  static const int32_T c87_k_relopTxtEndIdx[1] = { 23 };

  static const int32_T c87_k_relopTxtStartIdx[1] = { 1 };

  static const int32_T c87_l_postfixPredicateTree[1] = { 0 };

  static const int32_T c87_l_relationalopEps[1] = { 0 };

  static const int32_T c87_l_relationalopType[1] = { 0 };

  static const int32_T c87_l_relopTxtEndIdx[1] = { 22 };

  static const int32_T c87_l_relopTxtStartIdx[1] = { 1 };

  static const int32_T c87_m_relationalopEps[1] = { 0 };

  static const int32_T c87_m_relationalopType[1] = { 0 };

  static const int32_T c87_m_relopTxtEndIdx[1] = { 29 };

  static const int32_T c87_m_relopTxtStartIdx[1] = { 1 };

  static const int32_T c87_n_postfixPredicateTree[1] = { 0 };

  static const int32_T c87_n_relationalopEps[1] = { 0 };

  static const int32_T c87_n_relationalopType[1] = { 0 };

  static const int32_T c87_n_relopTxtEndIdx[1] = { 23 };

  static const int32_T c87_n_relopTxtStartIdx[1] = { 1 };

  static const int32_T c87_o_postfixPredicateTree[1] = { 0 };

  static const int32_T c87_o_relationalopEps[1] = { 0 };

  static const int32_T c87_o_relationalopType[1] = { 0 };

  static const int32_T c87_o_relopTxtEndIdx[1] = { 22 };

  static const int32_T c87_o_relopTxtStartIdx[1] = { 1 };

  static const int32_T c87_p_postfixPredicateTree[1] = { 0 };

  static const int32_T c87_p_relationalopEps[1] = { 0 };

  static const int32_T c87_p_relationalopType[1] = { 0 };

  static const int32_T c87_p_relopTxtEndIdx[1] = { 29 };

  static const int32_T c87_p_relopTxtStartIdx[1] = { 1 };

  static const int32_T c87_q_postfixPredicateTree[1] = { 0 };

  static const int32_T c87_q_relationalopEps[1] = { 0 };

  static const int32_T c87_q_relationalopType[1] = { 0 };

  static const int32_T c87_q_relopTxtEndIdx[1] = { 29 };

  static const int32_T c87_q_relopTxtStartIdx[1] = { 1 };

  static const int32_T c87_r_postfixPredicateTree[1] = { 0 };

  static const int32_T c87_r_relationalopEps[1] = { 0 };

  static const int32_T c87_r_relationalopType[1] = { 0 };

  static const int32_T c87_r_relopTxtEndIdx[1] = { 27 };

  static const int32_T c87_r_relopTxtStartIdx[1] = { 1 };

  static const int32_T c87_relationalopEps[1] = { -1 };

  static const int32_T c87_relationalopType[1] = { 5 };

  static const int32_T c87_relopTxtEndIdx[1] = { 62 };

  static const int32_T c87_relopTxtStartIdx[1] = { 21 };

  static const int32_T c87_s_postfixPredicateTree[1] = { 0 };

  static const int32_T c87_s_relationalopEps[1] = { 0 };

  static const int32_T c87_s_relationalopType[1] = { 0 };

  static const int32_T c87_s_relopTxtEndIdx[1] = { 27 };

  static const int32_T c87_s_relopTxtStartIdx[1] = { 1 };

  static const int32_T c87_t_postfixPredicateTree[1] = { 0 };

  static const int32_T c87_t_relationalopEps[1] = { 0 };

  static const int32_T c87_t_relationalopType[1] = { 0 };

  static const int32_T c87_t_relopTxtEndIdx[1] = { 29 };

  static const int32_T c87_t_relopTxtStartIdx[1] = { 1 };

  static const int32_T c87_u_postfixPredicateTree[1] = { 0 };

  static const int32_T c87_u_relationalopEps[1] = { 0 };

  static const int32_T c87_u_relationalopType[1] = { 0 };

  static const int32_T c87_u_relopTxtEndIdx[1] = { 27 };

  static const int32_T c87_u_relopTxtStartIdx[1] = { 1 };

  static const int32_T c87_v_postfixPredicateTree[1] = { 0 };

  static const int32_T c87_v_relationalopEps[1] = { 0 };

  static const int32_T c87_v_relationalopType[1] = { 0 };

  static const int32_T c87_v_relopTxtEndIdx[1] = { 27 };

  static const int32_T c87_v_relopTxtStartIdx[1] = { 1 };

  static const int32_T c87_w_postfixPredicateTree[1] = { 0 };

  static const int32_T c87_x_postfixPredicateTree[1] = { 0 };

  static const int32_T c87_y_postfixPredicateTree[1] = { 0 };

  static const uint32_T c87_m_transitionTxtEndIdx[4] = { 23U, 48U, 80U, 110U };

  static const uint32_T c87_m_transitionTxtStartIdx[4] = { 1U, 27U, 52U, 84U };

  static const uint32_T c87_db_transitionTxtEndIdx[3] = { 18U, 40U, 60U };

  static const uint32_T c87_db_transitionTxtStartIdx[3] = { 1U, 22U, 45U };

  static const uint32_T c87_h_transitionTxtEndIdx[3] = { 28U, 60U, 98U };

  static const uint32_T c87_h_transitionTxtStartIdx[3] = { 1U, 32U, 64U };

  static const uint32_T c87_b_transitionTxtEndIdx[2] = { 16U, 63U };

  static const uint32_T c87_b_transitionTxtStartIdx[2] = { 4U, 22U };

  static const uint32_T c87_c_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c87_c_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c87_cb_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c87_cb_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c87_d_transitionTxtEndIdx[2] = { 30U, 64U };

  static const uint32_T c87_d_transitionTxtStartIdx[2] = { 2U, 34U };

  static const uint32_T c87_eb_transitionTxtEndIdx[2] = { 16U, 56U };

  static const uint32_T c87_eb_transitionTxtStartIdx[2] = { 1U, 20U };

  static const uint32_T c87_f_transitionTxtEndIdx[2] = { 43U, 88U };

  static const uint32_T c87_f_transitionTxtStartIdx[2] = { 4U, 49U };

  static const uint32_T c87_fb_transitionTxtEndIdx[2] = { 30U, 64U };

  static const uint32_T c87_fb_transitionTxtStartIdx[2] = { 2U, 34U };

  static const uint32_T c87_i_transitionTxtEndIdx[2] = { 42U, 87U };

  static const uint32_T c87_i_transitionTxtStartIdx[2] = { 3U, 48U };

  static const uint32_T c87_j_transitionTxtEndIdx[2] = { 28U, 66U };

  static const uint32_T c87_j_transitionTxtStartIdx[2] = { 1U, 32U };

  static const uint32_T c87_transitionTxtEndIdx[2] = { 15U, 62U };

  static const uint32_T c87_transitionTxtStartIdx[2] = { 3U, 21U };

  static const uint32_T c87_ab_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c87_ab_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c87_b_saturationTxtEndIdx[1] = { 43U };

  static const uint32_T c87_b_saturationTxtStartIdx[1] = { 30U };

  static const uint32_T c87_bb_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c87_bb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c87_e_transitionTxtEndIdx[1] = { 12U };

  static const uint32_T c87_e_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c87_g_transitionTxtEndIdx[1] = { 10U };

  static const uint32_T c87_g_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c87_k_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c87_k_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c87_l_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c87_l_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c87_n_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c87_n_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c87_o_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c87_o_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c87_p_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c87_p_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c87_q_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c87_q_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c87_r_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c87_r_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c87_s_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c87_s_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c87_saturationTxtEndIdx[1] = { 40U };

  static const uint32_T c87_saturationTxtStartIdx[1] = { 27U };

  static const uint32_T c87_t_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c87_t_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c87_u_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c87_u_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c87_v_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c87_v_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c87_w_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c87_w_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c87_x_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c87_x_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c87_y_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c87_y_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c87_b_decisionTxtEndIdx = 0U;
  static const uint32_T c87_b_decisionTxtStartIdx = 0U;
  static const uint32_T c87_c_decisionTxtEndIdx = 0U;
  static const uint32_T c87_c_decisionTxtStartIdx = 0U;
  static const uint32_T c87_d_decisionTxtEndIdx = 0U;
  static const uint32_T c87_d_decisionTxtStartIdx = 0U;
  static const uint32_T c87_decisionTxtEndIdx = 0U;
  static const uint32_T c87_decisionTxtStartIdx = 0U;
  static const uint32_T c87_e_decisionTxtEndIdx = 0U;
  static const uint32_T c87_e_decisionTxtStartIdx = 0U;
  static const uint32_T c87_f_decisionTxtEndIdx = 0U;
  static const uint32_T c87_f_decisionTxtStartIdx = 0U;
  static const uint32_T c87_g_decisionTxtEndIdx = 0U;
  static const uint32_T c87_g_decisionTxtStartIdx = 0U;
  static const uint32_T c87_h_decisionTxtEndIdx = 0U;
  static const uint32_T c87_h_decisionTxtStartIdx = 0U;
  static const uint32_T c87_i_decisionTxtEndIdx = 0U;
  static const uint32_T c87_i_decisionTxtStartIdx = 0U;
  static const uint32_T c87_j_decisionTxtEndIdx = 0U;
  static const uint32_T c87_j_decisionTxtStartIdx = 0U;
  static const uint32_T c87_k_decisionTxtEndIdx = 0U;
  static const uint32_T c87_k_decisionTxtStartIdx = 0U;
  static const uint32_T c87_l_decisionTxtEndIdx = 0U;
  static const uint32_T c87_l_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c87_chart_data_browse_helper);
  chartInstance->c87_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c87_RuntimeVar,
    &chartInstance->c87_IsDebuggerActive,
    &chartInstance->c87_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c87_mlFcnLineNumber, &chartInstance->c87_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c87_covrtInstance, 12U, 1U,
    64U, 1938U);
  covrtChartInitFcn(chartInstance->c87_covrtInstance, 2U, false, false, false);
  covrtStateInitFcn(chartInstance->c87_covrtInstance, 0U, 2U, true, false, false,
                    0U, &c87_decisionTxtStartIdx, &c87_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c87_covrtInstance, 1U, 1U, false, false,
                    false, 0U, &c87_b_decisionTxtStartIdx,
                    &c87_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c87_covrtInstance, 2U, 3U, true, true, false,
                    0U, &c87_c_decisionTxtStartIdx, &c87_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c87_covrtInstance, 3U, 0U, false, false,
                    false, 0U, &c87_d_decisionTxtStartIdx,
                    &c87_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c87_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c87_e_decisionTxtStartIdx,
                    &c87_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c87_covrtInstance, 5U, 0U, false, false,
                    false, 0U, &c87_f_decisionTxtStartIdx,
                    &c87_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c87_covrtInstance, 6U, 0U, false, false,
                    false, 0U, &c87_g_decisionTxtStartIdx,
                    &c87_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c87_covrtInstance, 7U, 2U, true, false, false,
                    0U, &c87_h_decisionTxtStartIdx, &c87_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c87_covrtInstance, 8U, 1U, false, false,
                    false, 0U, &c87_i_decisionTxtStartIdx,
                    &c87_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c87_covrtInstance, 9U, 1U, false, false,
                    false, 0U, &c87_j_decisionTxtStartIdx,
                    &c87_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c87_covrtInstance, 10U, 0U, false, false,
                    false, 0U, &c87_k_decisionTxtStartIdx,
                    &c87_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c87_covrtInstance, 11U, 0U, false, false,
                    false, 0U, &c87_l_decisionTxtStartIdx,
                    &c87_l_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 17U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 18U, 2,
                    c87_transitionTxtStartIdx, c87_transitionTxtEndIdx, 3U,
                    c87_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c87_covrtInstance, 18U, 1,
    c87_relopTxtStartIdx, c87_relopTxtEndIdx, c87_relationalopEps,
    c87_relationalopType);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 19U, 2,
                    c87_b_transitionTxtStartIdx, c87_b_transitionTxtEndIdx, 4U,
                    c87_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c87_covrtInstance, 19U, 1,
    c87_b_relopTxtStartIdx, c87_b_relopTxtEndIdx, c87_b_relationalopEps,
    c87_b_relationalopType);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 20U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 21U, 0, NULL, NULL, 0U,
                    NULL);
  covrtSaturationInitFcn(chartInstance->c87_covrtInstance, 5U, 21U, 1U,
    c87_saturationTxtStartIdx, c87_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 22U, 0, NULL, NULL, 0U,
                    NULL);
  covrtSaturationInitFcn(chartInstance->c87_covrtInstance, 5U, 22U, 1U,
    c87_b_saturationTxtStartIdx, c87_b_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 23U, 2,
                    c87_c_transitionTxtStartIdx, c87_c_transitionTxtEndIdx, 3U,
                    c87_c_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 24U, 2,
                    c87_d_transitionTxtStartIdx, c87_d_transitionTxtEndIdx, 3U,
                    c87_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c87_covrtInstance, 24U, 2,
    c87_c_relopTxtStartIdx, c87_c_relopTxtEndIdx, c87_c_relationalopEps,
    c87_c_relationalopType);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 25U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 26U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 28U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 27U, 1,
                    c87_e_transitionTxtStartIdx, c87_e_transitionTxtEndIdx, 2U,
                    c87_e_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 29U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 61U, 2,
                    c87_f_transitionTxtStartIdx, c87_f_transitionTxtEndIdx, 4U,
                    c87_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c87_covrtInstance, 61U, 4,
    c87_d_relopTxtStartIdx, c87_d_relopTxtEndIdx, c87_d_relationalopEps,
    c87_d_relationalopType);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 30U, 1,
                    c87_g_transitionTxtStartIdx, c87_g_transitionTxtEndIdx, 1U,
                    c87_g_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 31U, 3,
                    c87_h_transitionTxtStartIdx, c87_h_transitionTxtEndIdx, 5U,
                    c87_h_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c87_covrtInstance, 31U, 3,
    c87_e_relopTxtStartIdx, c87_e_relopTxtEndIdx, c87_e_relationalopEps,
    c87_e_relationalopType);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 62U, 2,
                    c87_i_transitionTxtStartIdx, c87_i_transitionTxtEndIdx, 3U,
                    c87_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c87_covrtInstance, 62U, 4,
    c87_f_relopTxtStartIdx, c87_f_relopTxtEndIdx, c87_f_relationalopEps,
    c87_f_relationalopType);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 32U, 2,
                    c87_j_transitionTxtStartIdx, c87_j_transitionTxtEndIdx, 3U,
                    c87_j_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c87_covrtInstance, 32U, 2,
    c87_g_relopTxtStartIdx, c87_g_relopTxtEndIdx, c87_g_relationalopEps,
    c87_g_relationalopType);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 63U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 57U, 1,
                    c87_k_transitionTxtStartIdx, c87_k_transitionTxtEndIdx, 1U,
                    c87_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c87_covrtInstance, 57U, 1,
    c87_h_relopTxtStartIdx, c87_h_relopTxtEndIdx, c87_h_relationalopEps,
    c87_h_relationalopType);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 58U, 1,
                    c87_l_transitionTxtStartIdx, c87_l_transitionTxtEndIdx, 1U,
                    c87_l_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c87_covrtInstance, 58U, 1,
    c87_i_relopTxtStartIdx, c87_i_relopTxtEndIdx, c87_i_relationalopEps,
    c87_i_relationalopType);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 33U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 34U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 35U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 36U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 37U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 60U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 59U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 38U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 39U, 4,
                    c87_m_transitionTxtStartIdx, c87_m_transitionTxtEndIdx, 7U,
                    c87_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c87_covrtInstance, 39U, 4,
    c87_j_relopTxtStartIdx, c87_j_relopTxtEndIdx, c87_j_relationalopEps,
    c87_j_relationalopType);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 40U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 42U, 1,
                    c87_n_transitionTxtStartIdx, c87_n_transitionTxtEndIdx, 1U,
                    c87_n_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c87_covrtInstance, 42U, 1,
    c87_k_relopTxtStartIdx, c87_k_relopTxtEndIdx, c87_k_relationalopEps,
    c87_k_relationalopType);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 44U, 1,
                    c87_o_transitionTxtStartIdx, c87_o_transitionTxtEndIdx, 1U,
                    c87_o_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c87_covrtInstance, 44U, 1,
    c87_l_relopTxtStartIdx, c87_l_relopTxtEndIdx, c87_l_relationalopEps,
    c87_l_relationalopType);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 45U, 1,
                    c87_p_transitionTxtStartIdx, c87_p_transitionTxtEndIdx, 1U,
                    c87_p_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c87_covrtInstance, 45U, 1,
    c87_m_relopTxtStartIdx, c87_m_relopTxtEndIdx, c87_m_relationalopEps,
    c87_m_relationalopType);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 41U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 46U, 1,
                    c87_q_transitionTxtStartIdx, c87_q_transitionTxtEndIdx, 1U,
                    c87_q_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c87_covrtInstance, 46U, 1,
    c87_n_relopTxtStartIdx, c87_n_relopTxtEndIdx, c87_n_relationalopEps,
    c87_n_relationalopType);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 43U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 47U, 1,
                    c87_r_transitionTxtStartIdx, c87_r_transitionTxtEndIdx, 1U,
                    c87_r_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c87_covrtInstance, 47U, 1,
    c87_o_relopTxtStartIdx, c87_o_relopTxtEndIdx, c87_o_relationalopEps,
    c87_o_relationalopType);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 52U, 1,
                    c87_s_transitionTxtStartIdx, c87_s_transitionTxtEndIdx, 1U,
                    c87_s_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c87_covrtInstance, 52U, 1,
    c87_p_relopTxtStartIdx, c87_p_relopTxtEndIdx, c87_p_relationalopEps,
    c87_p_relationalopType);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 49U, 1,
                    c87_t_transitionTxtStartIdx, c87_t_transitionTxtEndIdx, 1U,
                    c87_t_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c87_covrtInstance, 49U, 1,
    c87_q_relopTxtStartIdx, c87_q_relopTxtEndIdx, c87_q_relationalopEps,
    c87_q_relationalopType);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 50U, 1,
                    c87_u_transitionTxtStartIdx, c87_u_transitionTxtEndIdx, 1U,
                    c87_u_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c87_covrtInstance, 50U, 1,
    c87_r_relopTxtStartIdx, c87_r_relopTxtEndIdx, c87_r_relationalopEps,
    c87_r_relationalopType);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 53U, 1,
                    c87_v_transitionTxtStartIdx, c87_v_transitionTxtEndIdx, 1U,
                    c87_v_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c87_covrtInstance, 53U, 1,
    c87_s_relopTxtStartIdx, c87_s_relopTxtEndIdx, c87_s_relationalopEps,
    c87_s_relationalopType);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 48U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 54U, 1,
                    c87_w_transitionTxtStartIdx, c87_w_transitionTxtEndIdx, 1U,
                    c87_w_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c87_covrtInstance, 54U, 1,
    c87_t_relopTxtStartIdx, c87_t_relopTxtEndIdx, c87_t_relationalopEps,
    c87_t_relationalopType);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 51U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 55U, 1,
                    c87_x_transitionTxtStartIdx, c87_x_transitionTxtEndIdx, 1U,
                    c87_x_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c87_covrtInstance, 55U, 1,
    c87_u_relopTxtStartIdx, c87_u_relopTxtEndIdx, c87_u_relationalopEps,
    c87_u_relationalopType);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 56U, 1,
                    c87_y_transitionTxtStartIdx, c87_y_transitionTxtEndIdx, 1U,
                    c87_y_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c87_covrtInstance, 56U, 1,
    c87_v_relopTxtStartIdx, c87_v_relopTxtEndIdx, c87_v_relationalopEps,
    c87_v_relationalopType);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 1U, 1,
                    c87_ab_transitionTxtStartIdx, c87_ab_transitionTxtEndIdx, 2U,
                    c87_ab_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 2U, 1,
                    c87_bb_transitionTxtStartIdx, c87_bb_transitionTxtEndIdx, 1U,
                    c87_bb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 3U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 4U, 2,
                    c87_cb_transitionTxtStartIdx, c87_cb_transitionTxtEndIdx, 3U,
                    c87_cb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 13U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 5U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 12U, 3,
                    c87_db_transitionTxtStartIdx, c87_db_transitionTxtEndIdx, 5U,
                    c87_db_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 14U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 11U, 2,
                    c87_eb_transitionTxtStartIdx, c87_eb_transitionTxtEndIdx, 3U,
                    c87_eb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c87_covrtInstance, 11U, 2,
    c87_w_relopTxtStartIdx, c87_w_relopTxtEndIdx, c87_w_relationalopEps,
    c87_w_relationalopType);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 7U, 2,
                    c87_fb_transitionTxtStartIdx, c87_fb_transitionTxtEndIdx, 3U,
                    c87_fb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c87_covrtInstance, 7U, 2,
    c87_x_relopTxtStartIdx, c87_x_relopTxtEndIdx, c87_x_relationalopEps,
    c87_x_relationalopType);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 9U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 10U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 15U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 8U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 16U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c87_covrtInstance, 6U, 0, NULL, NULL, 0U,
                    NULL);
}

static void mdl_cleanup_runtime_resources_c87_ECU_baseline_S
  (SFc87_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c87_RuntimeVar);
  sf_mex_destroy(&chartInstance->c87_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c87_covrtInstance);
}

static void enable_c87_ECU_baseline_S(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c87_ECU_baseline_S(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c87_set_sim_state_side_effects_c87_ECU_baseline_S
  (SFc87_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c87_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c87_is_START_PRO == c87_IN_START) && (sf_mex_sub
         (chartInstance->c87_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 5) == 0.0)) {
      chartInstance->c87_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_PRO ==
         c87_b_IN_DROOP_SPEED_LOAD_CTRL) && (sf_mex_sub
         (chartInstance->c87_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 11) == 0.0)) {
      chartInstance->c87_temporalCounter_i1 = 0U;
    }

    chartInstance->c87_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c87_ECU_baseline_S(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  c87_set_sim_state_side_effects_c87_ECU_baseline_S(chartInstance);
  chartInstance->c87_JITTransitionAnimation[0] = 0U;
  chartInstance->c87_JITTransitionAnimation[1] = 0U;
  chartInstance->c87_JITTransitionAnimation[2] = 0U;
  chartInstance->c87_JITTransitionAnimation[3] = 0U;
  chartInstance->c87_JITTransitionAnimation[4] = 0U;
  chartInstance->c87_JITTransitionAnimation[5] = 0U;
  chartInstance->c87_JITTransitionAnimation[6] = 0U;
  chartInstance->c87_JITTransitionAnimation[7] = 0U;
  chartInstance->c87_JITTransitionAnimation[8] = 0U;
  chartInstance->c87_JITTransitionAnimation[9] = 0U;
  chartInstance->c87_JITTransitionAnimation[10] = 0U;
  chartInstance->c87_JITTransitionAnimation[11] = 0U;
  chartInstance->c87_JITTransitionAnimation[12] = 0U;
  chartInstance->c87_JITTransitionAnimation[13] = 0U;
  chartInstance->c87_JITTransitionAnimation[14] = 0U;
  chartInstance->c87_JITTransitionAnimation[15] = 0U;
  chartInstance->c87_JITTransitionAnimation[16] = 0U;
  chartInstance->c87_JITTransitionAnimation[17] = 0U;
  chartInstance->c87_JITTransitionAnimation[18] = 0U;
  chartInstance->c87_JITTransitionAnimation[19] = 0U;
  chartInstance->c87_JITTransitionAnimation[20] = 0U;
  chartInstance->c87_JITTransitionAnimation[21] = 0U;
  chartInstance->c87_JITTransitionAnimation[22] = 0U;
  chartInstance->c87_JITTransitionAnimation[23] = 0U;
  chartInstance->c87_JITTransitionAnimation[24] = 0U;
  chartInstance->c87_JITTransitionAnimation[25] = 0U;
  chartInstance->c87_JITTransitionAnimation[26] = 0U;
  chartInstance->c87_JITTransitionAnimation[27] = 0U;
  chartInstance->c87_JITTransitionAnimation[28] = 0U;
  chartInstance->c87_JITTransitionAnimation[29] = 0U;
  chartInstance->c87_JITTransitionAnimation[30] = 0U;
  chartInstance->c87_JITTransitionAnimation[31] = 0U;
  chartInstance->c87_JITTransitionAnimation[32] = 0U;
  chartInstance->c87_JITTransitionAnimation[33] = 0U;
  chartInstance->c87_JITTransitionAnimation[34] = 0U;
  chartInstance->c87_JITTransitionAnimation[35] = 0U;
  chartInstance->c87_JITTransitionAnimation[36] = 0U;
  chartInstance->c87_JITTransitionAnimation[37] = 0U;
  chartInstance->c87_JITTransitionAnimation[38] = 0U;
  chartInstance->c87_JITTransitionAnimation[39] = 0U;
  chartInstance->c87_JITTransitionAnimation[40] = 0U;
  chartInstance->c87_JITTransitionAnimation[41] = 0U;
  chartInstance->c87_JITTransitionAnimation[42] = 0U;
  chartInstance->c87_JITTransitionAnimation[43] = 0U;
  chartInstance->c87_JITTransitionAnimation[44] = 0U;
  chartInstance->c87_JITTransitionAnimation[45] = 0U;
  chartInstance->c87_JITTransitionAnimation[46] = 0U;
  chartInstance->c87_JITTransitionAnimation[47] = 0U;
  chartInstance->c87_JITTransitionAnimation[48] = 0U;
  chartInstance->c87_JITTransitionAnimation[49] = 0U;
  chartInstance->c87_JITTransitionAnimation[50] = 0U;
  chartInstance->c87_JITTransitionAnimation[51] = 0U;
  chartInstance->c87_JITTransitionAnimation[52] = 0U;
  chartInstance->c87_JITTransitionAnimation[53] = 0U;
  chartInstance->c87_JITTransitionAnimation[54] = 0U;
  chartInstance->c87_JITTransitionAnimation[55] = 0U;
  chartInstance->c87_JITTransitionAnimation[56] = 0U;
  chartInstance->c87_JITTransitionAnimation[57] = 0U;
  chartInstance->c87_JITTransitionAnimation[58] = 0U;
  chartInstance->c87_JITTransitionAnimation[59] = 0U;
  chartInstance->c87_JITTransitionAnimation[60] = 0U;
  chartInstance->c87_JITTransitionAnimation[61] = 0U;
  chartInstance->c87_JITTransitionAnimation[62] = 0U;
  chartInstance->c87_JITTransitionAnimation[63] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 654U,
                    *chartInstance->c87_IN_OUT_REF_SPEED_SET);
  covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 653U,
                    *chartInstance->c87_AI_ENGINE_SPEED);
  if (chartInstance->c87_temporalCounter_i1 < 1U) {
    chartInstance->c87_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c87_temporalCounter_i1 + 1U);
  }

  if (chartInstance->c87_temporalCounter_i2 < 1U) {
    chartInstance->c87_temporalCounter_i2 = (uint8_T)((uint32_T)
      chartInstance->c87_temporalCounter_i2 + 1U);
  }

  c87_broadcast_Timer_c87_ECU_baseline_S(chartInstance);
  c87_update_jit_animation_c87_ECU_baseline_S(chartInstance);
  c87_do_animation_call_c87_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c87_ECU_baseline_S(SFc87_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c87_update_jit_animation_c87_ECU_baseline_S
  (SFc87_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c87_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c87_is_active_START_SPEED_LOAD_CTRL == 1U);
  chartInstance->c87_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c87_is_START_SPEED_LOAD_CTRL == c87_IN_INIT);
  chartInstance->c87_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c87_is_START_SPEED_LOAD_CTRL == c87_IN_CKECK);
  chartInstance->c87_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c87_is_active_START_PRO == 1U);
  chartInstance->c87_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c87_is_START_PRO == c87_IN_START);
  chartInstance->c87_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c87_is_active_DROOP_SPEED_LOAD_CTRL_GRU1 == 1U);
  chartInstance->c87_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_GRU1 == c87_IN_iNIT);
  chartInstance->c87_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_GRU1 ==
     c87_IN_DROOP_SPEED_LOAD_CTRL);
  chartInstance->c87_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c87_is_active_DROOP_SPEED_LOAD_CTRL_PRO == 1U);
  chartInstance->c87_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_PRO ==
     c87_b_IN_DROOP_SPEED_LOAD_CTRL);
  chartInstance->c87_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_PRO == c87_IN_JUNCTION);
  chartInstance->c87_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_PRO == c87_IN_ACT);
}

static void c87_do_animation_call_c87_ECU_baseline_S
  (SFc87_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c87_ECU_baseline_S
  (SFc87_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c87_b_y = NULL;
  const mxArray *c87_c_y = NULL;
  const mxArray *c87_d_y = NULL;
  const mxArray *c87_e_y = NULL;
  const mxArray *c87_f_y = NULL;
  const mxArray *c87_g_y = NULL;
  const mxArray *c87_h_y = NULL;
  const mxArray *c87_i_y = NULL;
  const mxArray *c87_j_y = NULL;
  const mxArray *c87_k_y = NULL;
  const mxArray *c87_l_y = NULL;
  const mxArray *c87_m_y = NULL;
  const mxArray *c87_n_y = NULL;
  const mxArray *c87_o_y = NULL;
  const mxArray *c87_p_y = NULL;
  const mxArray *c87_st;
  const mxArray *c87_y = NULL;
  c87_st = NULL;
  c87_st = NULL;
  c87_y = NULL;
  sf_mex_assign(&c87_y, sf_mex_createcellmatrix(15, 1), false);
  c87_b_y = NULL;
  sf_mex_assign(&c87_b_y, sf_mex_create("y", chartInstance->c87_OUT_RAMP, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c87_y, 0, c87_b_y);
  c87_c_y = NULL;
  sf_mex_assign(&c87_c_y, sf_mex_create("y",
    chartInstance->c87_OUT_REF_SPEED_SET, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c87_y, 1, c87_c_y);
  c87_d_y = NULL;
  sf_mex_assign(&c87_d_y, sf_mex_create("y", &chartInstance->c87_FLAG_SPEED, 3,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c87_y, 2, c87_d_y);
  c87_e_y = NULL;
  sf_mex_assign(&c87_e_y, sf_mex_create("y", &chartInstance->c87_TEMP_SPEED, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c87_y, 3, c87_e_y);
  c87_f_y = NULL;
  sf_mex_assign(&c87_f_y, sf_mex_create("y",
    &chartInstance->c87_is_active_c87_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c87_y, 4, c87_f_y);
  c87_g_y = NULL;
  sf_mex_assign(&c87_g_y, sf_mex_create("y",
    &chartInstance->c87_is_active_START_SPEED_LOAD_CTRL, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c87_y, 5, c87_g_y);
  c87_h_y = NULL;
  sf_mex_assign(&c87_h_y, sf_mex_create("y",
    &chartInstance->c87_is_active_START_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c87_y, 6, c87_h_y);
  c87_i_y = NULL;
  sf_mex_assign(&c87_i_y, sf_mex_create("y",
    &chartInstance->c87_is_active_DROOP_SPEED_LOAD_CTRL_GRU1, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c87_y, 7, c87_i_y);
  c87_j_y = NULL;
  sf_mex_assign(&c87_j_y, sf_mex_create("y",
    &chartInstance->c87_is_active_DROOP_SPEED_LOAD_CTRL_PRO, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c87_y, 8, c87_j_y);
  c87_k_y = NULL;
  sf_mex_assign(&c87_k_y, sf_mex_create("y",
    &chartInstance->c87_is_START_SPEED_LOAD_CTRL, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c87_y, 9, c87_k_y);
  c87_l_y = NULL;
  sf_mex_assign(&c87_l_y, sf_mex_create("y", &chartInstance->c87_is_START_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c87_y, 10, c87_l_y);
  c87_m_y = NULL;
  sf_mex_assign(&c87_m_y, sf_mex_create("y",
    &chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_GRU1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c87_y, 11, c87_m_y);
  c87_n_y = NULL;
  sf_mex_assign(&c87_n_y, sf_mex_create("y",
    &chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c87_y, 12, c87_n_y);
  c87_o_y = NULL;
  sf_mex_assign(&c87_o_y, sf_mex_create("y",
    &chartInstance->c87_temporalCounter_i2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c87_y, 13, c87_o_y);
  c87_p_y = NULL;
  sf_mex_assign(&c87_p_y, sf_mex_create("y",
    &chartInstance->c87_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c87_y, 14, c87_p_y);
  sf_mex_assign(&c87_st, c87_y, false);
  return c87_st;
}

static void set_sim_state_c87_ECU_baseline_S(SFc87_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c87_st)
{
  const mxArray *c87_u;
  chartInstance->c87_doneDoubleBufferReInit = true;
  c87_u = sf_mex_dup(c87_st);
  *chartInstance->c87_OUT_RAMP = c87_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c87_u, 0)), "OUT_RAMP");
  *chartInstance->c87_OUT_REF_SPEED_SET = c87_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c87_u, 1)), "OUT_REF_SPEED_SET");
  chartInstance->c87_FLAG_SPEED = c87_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c87_u, 2)), "FLAG_SPEED");
  chartInstance->c87_TEMP_SPEED = c87_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c87_u, 3)), "TEMP_SPEED");
  chartInstance->c87_is_active_c87_ECU_baseline_S = c87_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c87_u, 4)),
     "is_active_c87_ECU_baseline_S");
  chartInstance->c87_is_active_START_SPEED_LOAD_CTRL = c87_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c87_u, 5)),
     "is_active_START_SPEED_LOAD_CTRL");
  chartInstance->c87_is_active_START_PRO = c87_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c87_u, 6)), "is_active_START_PRO");
  chartInstance->c87_is_active_DROOP_SPEED_LOAD_CTRL_GRU1 =
    c87_c_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c87_u, 7)),
    "is_active_DROOP_SPEED_LOAD_CTRL_GRU1");
  chartInstance->c87_is_active_DROOP_SPEED_LOAD_CTRL_PRO =
    c87_c_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c87_u, 8)),
    "is_active_DROOP_SPEED_LOAD_CTRL_PRO");
  chartInstance->c87_is_START_SPEED_LOAD_CTRL = c87_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c87_u, 9)),
     "is_START_SPEED_LOAD_CTRL");
  chartInstance->c87_is_START_PRO = c87_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c87_u, 10)), "is_START_PRO");
  chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_GRU1 = c87_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c87_u, 11)),
     "is_DROOP_SPEED_LOAD_CTRL_GRU1");
  chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_PRO = c87_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c87_u, 12)),
     "is_DROOP_SPEED_LOAD_CTRL_PRO");
  chartInstance->c87_temporalCounter_i2 = c87_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c87_u, 13)), "temporalCounter_i2");
  chartInstance->c87_temporalCounter_i1 = c87_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c87_u, 14)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c87_setSimStateSideEffectsInfo,
                c87_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c87_u, 15)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c87_u);
  chartInstance->c87_doSetSimStateSideEffects = 1U;
  c87_update_jit_animation_c87_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c87_st);
}

static void c87_initialize_debuginfo_c87_ECU_baseline_S
  (SFc87_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c87_sv[3] = { "CMIN", "CMAX", "CPARA" };

  int32_T c87_i;
  int32_T c87_i1;
  uint32_T c87_uv[3];
  uint32_T c87_uv1[3];
  void *c87_rv[3];
  void *c87_rv1[3];
  void *c87_rv2[3];
  c87_rv[0] = (void *)&c87_sf_marshallIn_matrix100_real_T;
  c87_rv[1] = (void *)&c87_sf_marshallIn_matrix100_real_T;
  c87_rv[2] = (void *)&c87_sf_marshallIn_matrix5000_real_T;
  c87_rv1[0] = (void *)&c87_sf_marshallOut_matrix100_real_T;
  c87_rv1[1] = (void *)&c87_sf_marshallOut_matrix100_real_T;
  c87_rv1[2] = (void *)&c87_sf_marshallOut_matrix5000_real_T;
  c87_rv2[0] = (void *)chartInstance->c87_CMIN;
  c87_rv2[1] = (void *)chartInstance->c87_CMAX;
  c87_rv2[2] = (void *)chartInstance->c87_CPARA;
  for (c87_i = 0; c87_i < 3; c87_i++) {
    c87_uv[c87_i] = 0U;
  }

  for (c87_i1 = 0; c87_i1 < 3; c87_i1++) {
    c87_uv1[c87_i1] = 0U;
  }

  sfListenerPushScopeForChartJitOff(chartInstance->c87_RuntimeVar, 0U, 3U,
    c87_sv, c87_uv, &c87_rv2[0U], &c87_rv1[0U], &c87_rv[0U], c87_uv1);
}

static void initSimStructsc87_ECU_baseline_S(SFc87_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c87_DROOP_SPEED_LOAD_CTRL_PRO(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c87_d;
  real_T c87_d1;
  uint32_T c87_u;
  uint32_T c87_u1;
  int16_T c87_i;
  int16_T c87_i1;
  int16_T c87_i10;
  int16_T c87_i11;
  int16_T c87_i12;
  int16_T c87_i13;
  int16_T c87_i14;
  int16_T c87_i15;
  int16_T c87_i2;
  int16_T c87_i3;
  int16_T c87_i4;
  int16_T c87_i5;
  int16_T c87_i6;
  int16_T c87_i7;
  int16_T c87_i8;
  int16_T c87_i9;
  boolean_T c87_b_covSaturation;
  boolean_T c87_b_out;
  boolean_T c87_b_temp;
  boolean_T c87_c_out;
  boolean_T c87_c_temp;
  boolean_T c87_covSaturation;
  boolean_T c87_d_out;
  boolean_T c87_d_temp;
  boolean_T c87_e_out;
  boolean_T c87_f_out;
  boolean_T c87_g_out;
  boolean_T c87_guard1;
  boolean_T c87_guard2;
  boolean_T c87_guard3;
  boolean_T c87_guard4;
  boolean_T c87_guard5;
  boolean_T c87_guard6;
  boolean_T c87_guard7;
  boolean_T c87_h_out;
  boolean_T c87_i_out;
  boolean_T c87_j_out;
  boolean_T c87_k_out;
  boolean_T c87_l_out;
  boolean_T c87_m_out;
  boolean_T c87_n_out;
  boolean_T c87_out;
  boolean_T c87_temp;
  c87_guard1 = false;
  c87_guard2 = false;
  c87_guard3 = false;
  c87_guard4 = false;
  c87_guard5 = false;
  c87_guard6 = false;
  c87_guard7 = false;
  switch (chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_PRO) {
   case c87_IN_ACT:
    covrtDecUpdateFcn(chartInstance->c87_covrtInstance, 4U, 2, 0, c87_IN_ACT);
    c87_i = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
      (chartInstance->S, 1470U, 1, 3, 137U, (int32_T)DI_VEL_INC_SW, 0, 139)];
    c87_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U, 39U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c87_covrtInstance, 5U,
      39U, 0U, (real_T)c87_i, 0.0, 0, 0U, c87_i == 0) != 0U);
    if (c87_temp) {
      c87_i1 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 1470U, 27, 3, 137U, (int32_T)DI_VEL_DEC_SW, 0, 139)];
      c87_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U, 39U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c87_covrtInstance,
        5U, 39U, 1U, (real_T)c87_i1, 0.0, 0, 0U, c87_i1 == 0) != 0U);
    }

    c87_c_temp = c87_temp;
    if (c87_c_temp) {
      c87_i4 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 1470U, 52, 3, 137U, (int32_T)DI_REMOTE_LOAD_INC, 0,
         139)];
      c87_c_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U, 39U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c87_covrtInstance, 5U, 39U, 2U, (real_T)c87_i4, 0.0, 0,
         0U, c87_i4 == 0) != 0U);
    }

    c87_d_temp = c87_c_temp;
    if (c87_d_temp) {
      c87_i6 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 1470U, 84, 3, 137U, (int32_T)DI_REMOTE_LOAD_DEC, 0,
         139)];
      c87_d_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U, 39U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c87_covrtInstance, 5U, 39U, 3U, (real_T)c87_i6, 0.0, 0,
         0U, c87_i6 == 0) != 0U);
    }

    c87_e_out = covrtTransitionDecUpdateFcn(chartInstance->c87_covrtInstance, 5U,
      39U, 0U, c87_d_temp != 0U);
    if (c87_e_out) {
      chartInstance->c87_JITTransitionAnimation[39U] = 1U;
      chartInstance->c87_JITTransitionAnimation[38U] = 1U;
      *chartInstance->c87_OUT_RAMP = 10000.0;
      covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 655U,
                        *chartInstance->c87_OUT_RAMP);
      *chartInstance->c87_OUT_REF_SPEED_SET =
        FUNC_DROOP_SPEED_LOAD_CTRL_QAl7lwekdsjF7siSPUjnnC
        (chartInstance->c87_FLAG_SPEED, chartInstance->c87_TEMP_SPEED,
         (*chartInstance->c87_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          1469U, 86, 5, 0U, (int32_T)DEF_DROOP, 0, 4999)],
         sECU_baseline_SLocalData.m_m_LAI_LOAD, 0.0);
      covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 656U,
                        *chartInstance->c87_OUT_REF_SPEED_SET);
      chartInstance->c87_FLAG_SPEED = 0U;
      covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 651U, (real_T)
                        chartInstance->c87_FLAG_SPEED);
      chartInstance->c87_JITTransitionAnimation[37U] = 1U;
      c87_guard1 = true;
    } else {
      chartInstance->c87_JITTransitionAnimation[40U] = 1U;
      c87_i10 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 1486U, 1, 3, 137U, (int32_T)DI_LOCAL_REMOTE_SW, 0,
         139)];
      c87_i_out = covrtTransitionDecUpdateFcn(chartInstance->c87_covrtInstance,
        5U, 53U, 0U, covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U,
        53U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c87_covrtInstance, 5U, 53U, 0U, (real_T)c87_i10, 1.0, 0,
         0U, c87_i10 == 1) != 0U) != 0U);
      if (c87_i_out) {
        chartInstance->c87_JITTransitionAnimation[53U] = 1U;
        c87_i11 = (int16_T)
          sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 1485U, 1, 3, 137U, (int32_T)DI_GEN_BREAKER_CLOSE, 0,
           139)];
        c87_j_out = covrtTransitionDecUpdateFcn(chartInstance->c87_covrtInstance,
          5U, 52U, 0U, covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U,
          52U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c87_covrtInstance, 5U, 52U, 0U, (real_T)c87_i11, 0.0,
           0, 0U, c87_i11 == 0) != 0U) != 0U);
        if (c87_j_out) {
          chartInstance->c87_JITTransitionAnimation[52U] = 1U;
          c87_i12 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 1483U, 1, 3, 137U, (int32_T)DI_REMOTE_LOAD_DEC, 0,
             139)];
          c87_k_out = covrtTransitionDecUpdateFcn
            (chartInstance->c87_covrtInstance, 5U, 50U, 0U, covrtCondUpdateFcn
             (chartInstance->c87_covrtInstance, 5U, 50U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c87_covrtInstance, 5U,
               50U, 0U, (real_T)c87_i12, 1.0, 0, 0U, c87_i12 == 1) != 0U) != 0U);
          if (c87_k_out) {
            chartInstance->c87_JITTransitionAnimation[50U] = 1U;
            c87_guard2 = true;
          } else {
            c87_i13 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
              (chartInstance->S, 1482U, 1, 3, 137U, (int32_T)DI_REMOTE_LOAD_INC,
               0, 139)];
            c87_l_out = covrtTransitionDecUpdateFcn
              (chartInstance->c87_covrtInstance, 5U, 49U, 0U, covrtCondUpdateFcn
               (chartInstance->c87_covrtInstance, 5U, 49U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c87_covrtInstance, 5U,
                 49U, 0U, (real_T)c87_i13, 1.0, 0, 0U, c87_i13 == 1) != 0U) !=
               0U);
            if (c87_l_out) {
              chartInstance->c87_JITTransitionAnimation[49U] = 1U;
              c87_guard3 = true;
            } else {
              c87_i14 = (int16_T)
                sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
                (chartInstance->S, 1480U, 1, 3, 137U, (int32_T)DI_VEL_DEC_SW, 0,
                 139)];
              c87_m_out = covrtTransitionDecUpdateFcn
                (chartInstance->c87_covrtInstance, 5U, 47U, 0U,
                 covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U, 47U, 0,
                                    (boolean_T)covrtRelationalopUpdateFcn
                                    (chartInstance->c87_covrtInstance, 5U, 47U,
                   0U, (real_T)c87_i14, 1.0, 0, 0U, c87_i14 == 1) != 0U) != 0U);
              if (c87_m_out) {
                chartInstance->c87_JITTransitionAnimation[47U] = 1U;
                c87_guard4 = true;
              } else {
                c87_i15 = (int16_T)
                  sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
                  (chartInstance->S, 1478U, 1, 3, 137U, (int32_T)DI_VEL_INC_SW,
                   0, 139)];
                c87_n_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c87_covrtInstance, 5U, 46U, 0U,
                   covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U, 46U,
                                      0, (boolean_T)covrtRelationalopUpdateFcn
                                      (chartInstance->c87_covrtInstance, 5U, 46U,
                     0U, (real_T)c87_i15, 1.0, 0, 0U, c87_i15 == 1) != 0U) != 0U);
                if (c87_n_out) {
                  chartInstance->c87_JITTransitionAnimation[46U] = 1U;
                  c87_guard5 = true;
                } else {
                  c87_guard7 = true;
                }
              }
            }
          }
        } else {
          c87_guard7 = true;
        }
      } else {
        c87_guard6 = true;
      }
    }
    break;

   case c87_b_IN_DROOP_SPEED_LOAD_CTRL:
    covrtDecUpdateFcn(chartInstance->c87_covrtInstance, 4U, 2, 0,
                      c87_b_IN_DROOP_SPEED_LOAD_CTRL);
    c87_DROOP_SPEED_LOAD_CTRL(chartInstance);
    break;

   case c87_IN_JUNCTION:
    covrtDecUpdateFcn(chartInstance->c87_covrtInstance, 4U, 2, 0,
                      c87_IN_JUNCTION);
    chartInstance->c87_JITTransitionAnimation[26U] = 1U;
    c87_b_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U, 24U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c87_covrtInstance, 5U,
      24U, 0U, (real_T)
      sECU_baseline_SLocalData.m_m_CTRL[c87_m_const_STEP_GAS_SPEED_CTRL], 1.0, 0,
      0U, sECU_baseline_SLocalData.m_m_CTRL[c87_m_const_STEP_GAS_SPEED_CTRL] ==
      1U) != 0U);
    if (c87_b_temp) {
      c87_b_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U, 24U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c87_covrtInstance, 5U, 24U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_CTRL[c87_m_const_SELECT_GAS_SPEED_CTRL],
         2.0, 0, 0U,
         sECU_baseline_SLocalData.m_m_CTRL[c87_m_const_SELECT_GAS_SPEED_CTRL] ==
         2U) != 0U);
    }

    c87_b_out = covrtTransitionDecUpdateFcn(chartInstance->c87_covrtInstance, 5U,
      24U, 0U, c87_b_temp != 0U);
    if (c87_b_out) {
      chartInstance->c87_JITTransitionAnimation[24U] = 1U;
      chartInstance->c87_JITTransitionAnimation[21U] = 1U;
      c87_d1 = trunc(sECU_baseline_SLocalData.m_m_REF_SPEED_SET);
      c87_b_covSaturation = false;
      if (c87_d1 < 4.294967296E+9) {
        if (c87_d1 >= 0.0) {
          c87_u1 = (uint32_T)c87_d1;
        } else {
          c87_b_covSaturation = true;
          c87_u1 = 0U;
          sf_data_saturate_error(chartInstance->S, 1429U, 27, 13);
        }
      } else if (c87_d1 >= 4.294967296E+9) {
        c87_b_covSaturation = true;
        c87_u1 = MAX_uint32_T;
        sf_data_saturate_error(chartInstance->S, 1429U, 27, 13);
      } else {
        c87_u1 = 0U;
      }

      covrtSaturationUpdateFcn(chartInstance->c87_covrtInstance, 5, 21, 0, 0,
        c87_b_covSaturation);
      sECU_baseline_SLocalData.m_m_CTRL[c87_m_const_PID_GAS_SPEED_SET] = c87_u1;
      sECU_baseline_SLocalData.m_m_CTRL[c87_m_const_SELECT_PMS_MODE] = 0U;
    } else {
      chartInstance->c87_JITTransitionAnimation[25U] = 1U;
      chartInstance->c87_JITTransitionAnimation[22U] = 1U;
      c87_d = trunc(sECU_baseline_SLocalData.m_m_REF_SPEED_SET);
      c87_covSaturation = false;
      if (c87_d < 4.294967296E+9) {
        if (c87_d >= 0.0) {
          c87_u = (uint32_T)c87_d;
        } else {
          c87_covSaturation = true;
          c87_u = 0U;
          sf_data_saturate_error(chartInstance->S, 1430U, 30, 13);
        }
      } else if (c87_d >= 4.294967296E+9) {
        c87_covSaturation = true;
        c87_u = MAX_uint32_T;
        sf_data_saturate_error(chartInstance->S, 1430U, 30, 13);
      } else {
        c87_u = 0U;
      }

      covrtSaturationUpdateFcn(chartInstance->c87_covrtInstance, 5, 22, 0, 0,
        c87_covSaturation);
      sECU_baseline_SLocalData.m_m_CTRL[c87_m_const_PID_DIESEL_SPEED_SET] =
        c87_u;
      sECU_baseline_SLocalData.m_m_CTRL[c87_m_const_SELECT_PMS_MODE] = 0U;
    }

    chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_PRO = c87_IN_NO_ACTIVE_CHILD;
    chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_PRO =
      c87_b_IN_DROOP_SPEED_LOAD_CTRL;
    chartInstance->c87_temporalCounter_i1 = 0U;
    sECU_baseline_SLocalData.m_m_STEP_XFER_BASE_LOAD = 1.0;
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c87_covrtInstance, 4U, 2, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_PRO = c87_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c87_guard7) {
    c87_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
      (chartInstance->S, 1476U, 1, 3, 137U, (int32_T)DI_GEN_BREAKER_CLOSE, 0,
       139)];
    c87_out = covrtTransitionDecUpdateFcn(chartInstance->c87_covrtInstance, 5U,
      45U, 0U, covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U, 45U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c87_covrtInstance, 5U,
      45U, 0U, (real_T)c87_i2, 1.0, 0, 0U, c87_i2 == 1) != 0U) != 0U);
    if (c87_out) {
      chartInstance->c87_JITTransitionAnimation[45U] = 1U;
      c87_i5 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 1475U, 1, 3, 137U, (int32_T)DI_VEL_DEC_SW, 0, 139)];
      c87_d_out = covrtTransitionDecUpdateFcn(chartInstance->c87_covrtInstance,
        5U, 44U, 0U, covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U,
        44U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c87_covrtInstance, 5U, 44U, 0U, (real_T)c87_i5, 1.0, 0,
         0U, c87_i5 == 1) != 0U) != 0U);
      if (c87_d_out) {
        chartInstance->c87_JITTransitionAnimation[44U] = 1U;
        c87_guard4 = true;
      } else {
        c87_i8 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 1473U, 1, 3, 137U, (int32_T)DI_VEL_INC_SW, 0, 139)];
        c87_g_out = covrtTransitionDecUpdateFcn(chartInstance->c87_covrtInstance,
          5U, 42U, 0U, covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U,
          42U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c87_covrtInstance, 5U, 42U, 0U, (real_T)c87_i8, 1.0, 0,
           0U, c87_i8 == 1) != 0U) != 0U);
        if (c87_g_out) {
          chartInstance->c87_JITTransitionAnimation[42U] = 1U;
          c87_guard5 = true;
        } else {
          c87_guard6 = true;
        }
      }
    } else {
      c87_guard6 = true;
    }
  }

  if (c87_guard6) {
    c87_i3 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
      (chartInstance->S, 1491U, 1, 3, 137U, (int32_T)DI_LOCAL_REMOTE_SW, 0, 139)];
    c87_c_out = covrtTransitionDecUpdateFcn(chartInstance->c87_covrtInstance, 5U,
      56U, 0U, covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U, 56U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c87_covrtInstance, 5U,
      56U, 0U, (real_T)c87_i3, 0.0, 0, 0U, c87_i3 == 0) != 0U) != 0U);
    if (c87_c_out) {
      chartInstance->c87_JITTransitionAnimation[56U] = 1U;
      c87_i7 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 1490U, 1, 3, 137U, (int32_T)DI_REMOTE_LOAD_DEC, 0,
         139)];
      c87_f_out = covrtTransitionDecUpdateFcn(chartInstance->c87_covrtInstance,
        5U, 55U, 0U, covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U,
        55U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c87_covrtInstance, 5U, 55U, 0U, (real_T)c87_i7, 1.0, 0,
         0U, c87_i7 == 1) != 0U) != 0U);
      if (c87_f_out) {
        chartInstance->c87_JITTransitionAnimation[55U] = 1U;
        c87_guard2 = true;
      } else {
        c87_i9 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 1488U, 1, 3, 137U, (int32_T)DI_REMOTE_LOAD_INC, 0,
           139)];
        c87_h_out = covrtTransitionDecUpdateFcn(chartInstance->c87_covrtInstance,
          5U, 54U, 0U, covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U,
          54U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c87_covrtInstance, 5U, 54U, 0U, (real_T)c87_i9, 1.0, 0,
           0U, c87_i9 == 1) != 0U) != 0U);
        if (c87_h_out) {
          chartInstance->c87_JITTransitionAnimation[54U] = 1U;
          c87_guard3 = true;
        }
      }
    }
  }

  if (c87_guard5) {
    chartInstance->c87_JITTransitionAnimation[41U] = 1U;
    *chartInstance->c87_OUT_RAMP = (*chartInstance->c87_CPARA)
      [sf_eml_array_bounds_check(chartInstance->S, 1472U, 10, 5, 0U, (int32_T)
      DEF_LOCAL_SPEED_RATE, 0, 4999)];
    covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 655U,
                      *chartInstance->c87_OUT_RAMP);
    *chartInstance->c87_OUT_REF_SPEED_SET =
      FUNC_DROOP_SPEED_LOAD_CTRL_QAl7lwekdsjF7siSPUjnnC
      (chartInstance->c87_FLAG_SPEED, chartInstance->c87_TEMP_SPEED,
       (*chartInstance->c87_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
        1472U, 108, 5, 0U, (int32_T)DEF_DROOP, 0, 4999)],
       sECU_baseline_SLocalData.m_m_LAI_LOAD, (*chartInstance->c87_CPARA)
       [sf_eml_array_bounds_check(chartInstance->S, 1472U, 136, 5, 0U, (int32_T)
        DEF_LOCAL_SPEED_RATE, 0, 4999)]);
    covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 656U,
                      *chartInstance->c87_OUT_REF_SPEED_SET);
    chartInstance->c87_FLAG_SPEED = 0U;
    covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 651U, (real_T)
                      chartInstance->c87_FLAG_SPEED);
    chartInstance->c87_JITTransitionAnimation[36U] = 1U;
    c87_guard1 = true;
  }

  if (c87_guard4) {
    chartInstance->c87_JITTransitionAnimation[43U] = 1U;
    sf_eml_array_bounds_check(chartInstance->S, 1474U, 1, 5, 0U, (int32_T)
      DEF_LOCAL_SPEED_RATE, 0, 4999);
    *chartInstance->c87_OUT_REF_SPEED_SET =
      FUNC_DROOP_SPEED_LOAD_CTRL_QAl7lwekdsjF7siSPUjnnC
      (chartInstance->c87_FLAG_SPEED, chartInstance->c87_TEMP_SPEED,
       (*chartInstance->c87_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
        1474U, 100, 5, 0U, (int32_T)DEF_DROOP, 0, 4999)],
       sECU_baseline_SLocalData.m_m_LAI_LOAD, -(*chartInstance->c87_CPARA)
       [sf_eml_array_bounds_check(chartInstance->S, 1474U, 128, 5, 0U, (int32_T)
        DEF_LOCAL_SPEED_RATE, 0, 4999)]);
    covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 656U,
                      *chartInstance->c87_OUT_REF_SPEED_SET);
    chartInstance->c87_FLAG_SPEED = 0U;
    covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 651U, (real_T)
                      chartInstance->c87_FLAG_SPEED);
    chartInstance->c87_JITTransitionAnimation[35U] = 1U;
    c87_guard1 = true;
  }

  if (c87_guard3) {
    chartInstance->c87_JITTransitionAnimation[48U] = 1U;
    *chartInstance->c87_OUT_RAMP = (*chartInstance->c87_CPARA)
      [sf_eml_array_bounds_check(chartInstance->S, 1481U, 10, 5, 0U, (int32_T)
      DEF_REMOTE_SPEED_RATE, 0, 4999)];
    covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 655U,
                      *chartInstance->c87_OUT_RAMP);
    *chartInstance->c87_OUT_REF_SPEED_SET =
      FUNC_DROOP_SPEED_LOAD_CTRL_QAl7lwekdsjF7siSPUjnnC
      (chartInstance->c87_FLAG_SPEED, chartInstance->c87_TEMP_SPEED,
       (*chartInstance->c87_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
        1481U, 109, 5, 0U, (int32_T)DEF_DROOP, 0, 4999)],
       sECU_baseline_SLocalData.m_m_LAI_LOAD, (*chartInstance->c87_CPARA)
       [sf_eml_array_bounds_check(chartInstance->S, 1481U, 137, 5, 0U, (int32_T)
        DEF_REMOTE_SPEED_RATE, 0, 4999)]);
    covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 656U,
                      *chartInstance->c87_OUT_REF_SPEED_SET);
    chartInstance->c87_FLAG_SPEED = 0U;
    covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 651U, (real_T)
                      chartInstance->c87_FLAG_SPEED);
    chartInstance->c87_JITTransitionAnimation[34U] = 1U;
    c87_guard1 = true;
  }

  if (c87_guard2) {
    chartInstance->c87_JITTransitionAnimation[51U] = 1U;
    *chartInstance->c87_OUT_RAMP = (*chartInstance->c87_CPARA)
      [sf_eml_array_bounds_check(chartInstance->S, 1484U, 10, 5, 0U, (int32_T)
      DEF_REMOTE_SPEED_RATE, 0, 4999)];
    covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 655U,
                      *chartInstance->c87_OUT_RAMP);
    *chartInstance->c87_OUT_REF_SPEED_SET =
      FUNC_DROOP_SPEED_LOAD_CTRL_QAl7lwekdsjF7siSPUjnnC
      (chartInstance->c87_FLAG_SPEED, chartInstance->c87_TEMP_SPEED,
       (*chartInstance->c87_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
        1484U, 109, 5, 0U, (int32_T)DEF_DROOP, 0, 4999)],
       sECU_baseline_SLocalData.m_m_LAI_LOAD, -(*chartInstance->c87_CPARA)
       [sf_eml_array_bounds_check(chartInstance->S, 1484U, 137, 5, 0U, (int32_T)
        DEF_REMOTE_SPEED_RATE, 0, 4999)]);
    covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 656U,
                      *chartInstance->c87_OUT_REF_SPEED_SET);
    chartInstance->c87_FLAG_SPEED = 0U;
    covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 651U, (real_T)
                      chartInstance->c87_FLAG_SPEED);
    chartInstance->c87_JITTransitionAnimation[33U] = 1U;
    c87_guard1 = true;
  }

  if (c87_guard1) {
    chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_PRO = c87_IN_NO_ACTIVE_CHILD;
    chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_PRO = c87_IN_JUNCTION;
    sECU_baseline_SLocalData.m_m_REF_SPEED_SET =
      *chartInstance->c87_IN_OUT_REF_SPEED_SET;
  }
}

static void c87_DROOP_SPEED_LOAD_CTRL(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c87_d;
  real_T c87_d1;
  real_T c87_d10;
  real_T c87_d11;
  real_T c87_d12;
  real_T c87_d13;
  real_T c87_d14;
  real_T c87_d15;
  real_T c87_d16;
  real_T c87_d17;
  real_T c87_d18;
  real_T c87_d19;
  real_T c87_d2;
  real_T c87_d3;
  real_T c87_d4;
  real_T c87_d5;
  real_T c87_d6;
  real_T c87_d7;
  real_T c87_d8;
  real_T c87_d9;
  int16_T c87_i;
  int16_T c87_i1;
  int16_T c87_i2;
  int16_T c87_i3;
  int16_T c87_i4;
  uint8_T c87_u;
  boolean_T c87_b_out;
  boolean_T c87_b_temp;
  boolean_T c87_c_out;
  boolean_T c87_c_temp;
  boolean_T c87_d_out;
  boolean_T c87_d_temp;
  boolean_T c87_e_out;
  boolean_T c87_e_temp;
  boolean_T c87_f_out;
  boolean_T c87_f_temp;
  boolean_T c87_g_out;
  boolean_T c87_g_temp;
  boolean_T c87_guard1;
  boolean_T c87_guard2;
  boolean_T c87_guard3;
  boolean_T c87_h_out;
  boolean_T c87_h_temp;
  boolean_T c87_i_out;
  boolean_T c87_j_out;
  boolean_T c87_k_out;
  boolean_T c87_out;
  boolean_T c87_temp;
  sf_temporal_value_range_check_min(chartInstance->S, 1431U, 1.0, 0.0);
  c87_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U, 23U, 0,
    (chartInstance->c87_sfEvent == c87_event_Timer) != 0U);
  if (c87_temp) {
    c87_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U, 23U, 1,
      (chartInstance->c87_temporalCounter_i1 >= 1) != 0U);
  }

  c87_out = covrtTransitionDecUpdateFcn(chartInstance->c87_covrtInstance, 5U,
    23U, 0U, c87_temp != 0U);
  if (c87_out) {
    chartInstance->c87_JITTransitionAnimation[23U] = 1U;
    c87_i = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
      (chartInstance->S, 1459U, 1, 3, 137U, (int32_T)DI_SPEED_REF_ACTIVE, 0, 139)];
    c87_b_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U, 32U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c87_covrtInstance, 5U,
      32U, 0U, (real_T)c87_i, 0.0, 0, 0U, c87_i == 0) != 0U);
    if (!c87_b_temp) {
      c87_i1 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 1459U, 32, 12, 284U, (int32_T)AL_SPD_REF_SIG_SF, 0,
         699)];
      c87_b_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U, 32U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c87_covrtInstance, 5U, 32U, 1U, (real_T)c87_i1, 1.0, 0,
         0U, c87_i1 == 1) != 0U);
    }

    c87_b_out = covrtTransitionDecUpdateFcn(chartInstance->c87_covrtInstance, 5U,
      32U, 0U, c87_b_temp != 0U);
    c87_guard1 = false;
    c87_guard2 = false;
    c87_guard3 = false;
    if (c87_b_out) {
      chartInstance->c87_JITTransitionAnimation[32U] = 1U;
      c87_c_out = covrtTransitionDecUpdateFcn(chartInstance->c87_covrtInstance,
        5U, 57U, 0U, covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U,
        57U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c87_covrtInstance, 5U, 57U, 0U, (real_T)
         chartInstance->c87_FLAG_SPEED, 1.0, 0, 0U,
         chartInstance->c87_FLAG_SPEED == 1) != 0U) != 0U);
      if (c87_c_out) {
        chartInstance->c87_JITTransitionAnimation[57U] = 1U;
        chartInstance->c87_JITTransitionAnimation[59U] = 1U;
        chartInstance->c87_TEMP_SPEED = (*chartInstance->c87_CPARA)
          [sf_eml_array_bounds_check(chartInstance->S, 1739U, 14, 5, 0U,
          (int32_T)DEF_RATED_SPEED, 0, 4999)];
        covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 652U,
                          chartInstance->c87_TEMP_SPEED);
        INIT_DROOP_SPEED_LOAD_CTRL_QAl7lwekdsjF7siSPUjnnC();
        c87_guard2 = true;
      } else {
        c87_d_out = covrtTransitionDecUpdateFcn(chartInstance->c87_covrtInstance,
          5U, 58U, 0U, covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U,
          58U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c87_covrtInstance, 5U, 58U, 0U, (real_T)
           chartInstance->c87_FLAG_SPEED, 0.0, 0, 0U,
           chartInstance->c87_FLAG_SPEED == 0) != 0U) != 0U);
        if (c87_d_out) {
          chartInstance->c87_JITTransitionAnimation[58U] = 1U;
          chartInstance->c87_JITTransitionAnimation[60U] = 1U;
          c87_guard2 = true;
        } else {
          c87_guard3 = true;
        }
      }
    } else {
      c87_guard3 = true;
    }

    if (c87_guard3) {
      c87_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 1458U, 1, 3, 137U, (int32_T)DI_SPEED_REF_ACTIVE, 0,
         139)];
      c87_c_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U, 31U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c87_covrtInstance, 5U, 31U, 0U, (real_T)c87_i2, 1.0, 0,
         0U, c87_i2 == 1) != 0U);
      if (c87_c_temp) {
        c87_i3 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 1458U, 32, 3, 137U, (int32_T)DI_GEN_BREAKER_CLOSE,
           0, 139)];
        c87_c_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U,
          31U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c87_covrtInstance, 5U, 31U, 1U, (real_T)c87_i3, 1.0, 0,
           0U, c87_i3 == 1) != 0U);
      }

      c87_d_temp = c87_c_temp;
      if (c87_d_temp) {
        c87_i4 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 1458U, 64, 12, 284U, (int32_T)AL_SPD_REF_SIG_SF, 0,
           699)];
        c87_d_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U,
          31U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c87_covrtInstance, 5U, 31U, 2U, (real_T)c87_i4, 0.0, 0,
           0U, c87_i4 == 0) != 0U);
      }

      c87_f_out = covrtTransitionDecUpdateFcn(chartInstance->c87_covrtInstance,
        5U, 31U, 0U, c87_d_temp != 0U);
      if (c87_f_out) {
        chartInstance->c87_JITTransitionAnimation[31U] = 1U;
        chartInstance->c87_FLAG_SPEED = 1U;
        covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 651U, (real_T)
                          chartInstance->c87_FLAG_SPEED);
        c87_u = chartInstance->c87_FLAG_SPEED;
        sf_mex_printf("%s =\\n", "FLAG_SPEED");
        sf_mex_call(chartInstance->c87_fEmlrtCtx, NULL, "disp", 0U, 1U, 9, c87_u);
        c87_h_out = covrtTransitionDecUpdateFcn(chartInstance->c87_covrtInstance,
          5U, 30U, 0U, covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U,
          30U, 0, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U) != 0U);
        if (c87_h_out) {
          chartInstance->c87_JITTransitionAnimation[30U] = 1U;
          c87_d6 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 1762U, 4, 3, 64U, (int32_T)AI_SPEED_REF, 0, 119)];
          c87_d8 = (*chartInstance->c87_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 1762U, 25, 4, 0U, (int32_T)AI_SPEED_REF, 0, 99)];
          c87_g_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U,
            61U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c87_covrtInstance, 5U, 61U, 0U, c87_d6, c87_d8, -1,
             5U, c87_d6 >= c87_d8) != 0U);
          if (!c87_g_temp) {
            c87_d10 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 1762U, 49, 3, 64U, (int32_T)AI_SPEED_REF, 0,
               119)];
            c87_d11 = (*chartInstance->c87_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 1762U, 70, 4, 0U, (int32_T)AI_SPEED_REF, 0, 99)];
            c87_g_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U,
              61U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c87_covrtInstance, 5U, 61U, 1U, c87_d10, c87_d11,
               -1, 3U, c87_d10 <= c87_d11) != 0U);
          }

          c87_j_out = covrtTransitionDecUpdateFcn
            (chartInstance->c87_covrtInstance, 5U, 61U, 0U, (!c87_g_temp) != 0U);
          if (c87_j_out) {
            chartInstance->c87_JITTransitionAnimation[61U] = 1U;
            chartInstance->c87_JITTransitionAnimation[29U] = 1U;
            chartInstance->c87_FLAG_SPEED = 1U;
            covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 651U, (real_T)
                              chartInstance->c87_FLAG_SPEED);
            *chartInstance->c87_OUT_RAMP =
              sECU_baseline_SLocalData.m_m_REF_SPEED_RAMP;
            covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 655U,
                              *chartInstance->c87_OUT_RAMP);
            *chartInstance->c87_OUT_REF_SPEED_SET =
              sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 1443U, 59, 3, 64U, (int32_T)AI_SPEED_REF, 0,
               119)];
            covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 656U,
                              *chartInstance->c87_OUT_REF_SPEED_SET);
            chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_PRO =
              c87_IN_NO_ACTIVE_CHILD;
            sECU_baseline_SLocalData.m_m_REF_SPEED_RAMP =
              (*chartInstance->c87_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 1445U, 28, 5, 0U, (int32_T)
               DEF_EXT_SPEED_RATE_GAS, 0, 4999)];
            c87_d18 = sECU_baseline_SLocalData.m_m_REF_SPEED_RAMP;
            sf_mex_printf("%s =\\n", "REF_SPEED_RAMP");
            sf_mex_call(chartInstance->c87_fEmlrtCtx, NULL, "disp", 0U, 1U, 6,
                        c87_d18);
            chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_PRO = c87_IN_JUNCTION;
            sECU_baseline_SLocalData.m_m_REF_SPEED_SET =
              *chartInstance->c87_IN_OUT_REF_SPEED_SET;
          } else {
            c87_d13 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 1764U, 3, 3, 64U, (int32_T)AI_SPEED_REF, 0, 119)];
            c87_d15 = (*chartInstance->c87_CMAX)[sf_eml_array_bounds_check
              (chartInstance->S, 1764U, 24, 4, 0U, (int32_T)AI_SPEED_REF, 0, 99)];
            c87_h_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U,
              62U, 0, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c87_covrtInstance, 5U, 62U, 0U, c87_d13, c87_d15,
               -1, 5U, c87_d13 >= c87_d15) != 0U);
            if (!c87_h_temp) {
              c87_d16 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
                (chartInstance->S, 1764U, 48, 3, 64U, (int32_T)AI_SPEED_REF, 0,
                 119)];
              c87_d17 = (*chartInstance->c87_CMIN)[sf_eml_array_bounds_check
                (chartInstance->S, 1764U, 69, 4, 0U, (int32_T)AI_SPEED_REF, 0,
                 99)];
              c87_h_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance,
                5U, 62U, 1, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c87_covrtInstance, 5U, 62U, 1U, c87_d16, c87_d17,
                 -1, 3U, c87_d16 <= c87_d17) != 0U);
            }

            c87_k_out = covrtTransitionDecUpdateFcn
              (chartInstance->c87_covrtInstance, 5U, 62U, 0U, c87_h_temp != 0U);
            if (c87_k_out) {
              chartInstance->c87_JITTransitionAnimation[62U] = 1U;
              chartInstance->c87_JITTransitionAnimation[63U] = 1U;
              chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_PRO =
                c87_IN_NO_ACTIVE_CHILD;
              sECU_baseline_SLocalData.m_m_REF_SPEED_RAMP =
                (*chartInstance->c87_CPARA)[sf_eml_array_bounds_check
                (chartInstance->S, 1445U, 28, 5, 0U, (int32_T)
                 DEF_EXT_SPEED_RATE_GAS, 0, 4999)];
              c87_d19 = sECU_baseline_SLocalData.m_m_REF_SPEED_RAMP;
              sf_mex_printf("%s =\\n", "REF_SPEED_RAMP");
              sf_mex_call(chartInstance->c87_fEmlrtCtx, NULL, "disp", 0U, 1U, 6,
                          c87_d19);
              chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_PRO = c87_IN_JUNCTION;
              sECU_baseline_SLocalData.m_m_REF_SPEED_SET =
                *chartInstance->c87_IN_OUT_REF_SPEED_SET;
            } else {
              c87_guard1 = true;
            }
          }
        } else {
          c87_guard1 = true;
        }
      }
    }

    if (c87_guard2) {
      chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_PRO = c87_IN_NO_ACTIVE_CHILD;
      chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_PRO = c87_IN_ACT;
    }

    if (c87_guard1) {
      c87_e_out = covrtTransitionDecUpdateFcn(chartInstance->c87_covrtInstance,
        5U, 27U, 0U, (!covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U,
        27U, 0, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U)) != 0U);
      if (c87_e_out) {
        chartInstance->c87_JITTransitionAnimation[27U] = 1U;
        chartInstance->c87_JITTransitionAnimation[28U] = 1U;
        c87_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1762U, 4, 3, 64U, (int32_T)AI_SPEED_REF, 0, 119)];
        c87_d1 = (*chartInstance->c87_CMAX)[sf_eml_array_bounds_check
          (chartInstance->S, 1762U, 25, 4, 0U, (int32_T)AI_SPEED_REF, 0, 99)];
        c87_e_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U,
          61U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c87_covrtInstance, 5U, 61U, 2U, c87_d, c87_d1, -1, 5U,
           c87_d >= c87_d1) != 0U);
        if (!c87_e_temp) {
          c87_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 1762U, 49, 3, 64U, (int32_T)AI_SPEED_REF, 0, 119)];
          c87_d3 = (*chartInstance->c87_CMIN)[sf_eml_array_bounds_check
            (chartInstance->S, 1762U, 70, 4, 0U, (int32_T)AI_SPEED_REF, 0, 99)];
          c87_e_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U,
            61U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c87_covrtInstance, 5U, 61U, 3U, c87_d2, c87_d3, -1,
             3U, c87_d2 <= c87_d3) != 0U);
        }

        c87_g_out = covrtTransitionDecUpdateFcn(chartInstance->c87_covrtInstance,
          5U, 61U, 0U, (!c87_e_temp) != 0U);
        if (c87_g_out) {
          chartInstance->c87_JITTransitionAnimation[61U] = 1U;
          chartInstance->c87_JITTransitionAnimation[29U] = 1U;
          chartInstance->c87_FLAG_SPEED = 1U;
          covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 651U, (real_T)
                            chartInstance->c87_FLAG_SPEED);
          *chartInstance->c87_OUT_RAMP =
            sECU_baseline_SLocalData.m_m_REF_SPEED_RAMP;
          covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 655U,
                            *chartInstance->c87_OUT_RAMP);
          *chartInstance->c87_OUT_REF_SPEED_SET =
            sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 1443U, 59, 3, 64U, (int32_T)AI_SPEED_REF, 0, 119)];
          covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 656U,
                            *chartInstance->c87_OUT_REF_SPEED_SET);
          chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_PRO =
            c87_IN_NO_ACTIVE_CHILD;
          sECU_baseline_SLocalData.m_m_REF_SPEED_RAMP =
            (*chartInstance->c87_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1439U, 31, 5, 0U, (int32_T)DEF_EXT_SPEED_RATE, 0,
             4999)];
          c87_d12 = sECU_baseline_SLocalData.m_m_REF_SPEED_RAMP;
          sf_mex_printf("%s =\\n", "REF_SPEED_RAMP");
          sf_mex_call(chartInstance->c87_fEmlrtCtx, NULL, "disp", 0U, 1U, 6,
                      c87_d12);
          chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_PRO = c87_IN_JUNCTION;
          sECU_baseline_SLocalData.m_m_REF_SPEED_SET =
            *chartInstance->c87_IN_OUT_REF_SPEED_SET;
        } else {
          c87_d4 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 1764U, 3, 3, 64U, (int32_T)AI_SPEED_REF, 0, 119)];
          c87_d5 = (*chartInstance->c87_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 1764U, 24, 4, 0U, (int32_T)AI_SPEED_REF, 0, 99)];
          c87_f_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U,
            62U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c87_covrtInstance, 5U, 62U, 2U, c87_d4, c87_d5, -1,
             5U, c87_d4 >= c87_d5) != 0U);
          if (!c87_f_temp) {
            c87_d7 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 1764U, 48, 3, 64U, (int32_T)AI_SPEED_REF, 0,
               119)];
            c87_d9 = (*chartInstance->c87_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 1764U, 69, 4, 0U, (int32_T)AI_SPEED_REF, 0, 99)];
            c87_f_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U,
              62U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c87_covrtInstance, 5U, 62U, 3U, c87_d7, c87_d9, -1,
               3U, c87_d7 <= c87_d9) != 0U);
          }

          c87_i_out = covrtTransitionDecUpdateFcn
            (chartInstance->c87_covrtInstance, 5U, 62U, 0U, c87_f_temp != 0U);
          if (c87_i_out) {
            chartInstance->c87_JITTransitionAnimation[62U] = 1U;
            chartInstance->c87_JITTransitionAnimation[63U] = 1U;
            chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_PRO =
              c87_IN_NO_ACTIVE_CHILD;
            sECU_baseline_SLocalData.m_m_REF_SPEED_RAMP =
              (*chartInstance->c87_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 1439U, 31, 5, 0U, (int32_T)DEF_EXT_SPEED_RATE,
               0, 4999)];
            c87_d14 = sECU_baseline_SLocalData.m_m_REF_SPEED_RAMP;
            sf_mex_printf("%s =\\n", "REF_SPEED_RAMP");
            sf_mex_call(chartInstance->c87_fEmlrtCtx, NULL, "disp", 0U, 1U, 6,
                        c87_d14);
            chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_PRO = c87_IN_JUNCTION;
            sECU_baseline_SLocalData.m_m_REF_SPEED_SET =
              *chartInstance->c87_IN_OUT_REF_SPEED_SET;
          }
        }
      }
    }
  }
}

const mxArray *sf_c87_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c87_nameCaptureInfo = NULL;
  c87_nameCaptureInfo = NULL;
  sf_mex_assign(&c87_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c87_nameCaptureInfo;
}

static void c87_broadcast_Timer_c87_ECU_baseline_S
  (SFc87_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c87_d;
  real_T c87_d1;
  boolean_T c87_b_out;
  boolean_T c87_b_temp;
  boolean_T c87_c_out;
  boolean_T c87_c_temp;
  boolean_T c87_d_out;
  boolean_T c87_d_temp;
  boolean_T c87_e_out;
  boolean_T c87_e_temp;
  boolean_T c87_f_out;
  boolean_T c87_f_temp;
  boolean_T c87_g_out;
  boolean_T c87_g_temp;
  boolean_T c87_h_out;
  boolean_T c87_out;
  boolean_T c87_temp;
  chartInstance->c87_sfEvent = c87_event_Timer;
  if (chartInstance->c87_is_active_c87_ECU_baseline_S == 0U) {
    chartInstance->c87_is_active_c87_ECU_baseline_S = 1U;
    chartInstance->c87_is_active_START_SPEED_LOAD_CTRL = 1U;
    chartInstance->c87_JITTransitionAnimation[0U] = 1U;
    chartInstance->c87_is_START_SPEED_LOAD_CTRL = c87_IN_INIT;
    chartInstance->c87_is_active_DROOP_SPEED_LOAD_CTRL_GRU1 = 1U;
    chartInstance->c87_JITTransitionAnimation[17U] = 1U;
    chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_GRU1 = c87_IN_iNIT;
    INIT_DROOP_SPEED_LOAD_CTRL_QAl7lwekdsjF7siSPUjnnC();
    (*chartInstance->c87_CMIN)[sf_eml_array_bounds_check(chartInstance->S, 1382U,
      40, 4, 0U, (int32_T)AI_SPEED_REF, 0, 99)] = -50.0;
    (*chartInstance->c87_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 1382U,
      66, 4, 0U, (int32_T)AI_SPEED_REF, 0, 99)] = (*chartInstance->c87_CPARA)
      [sf_eml_array_bounds_check(chartInstance->S, 1382U, 88, 5, 0U, (int32_T)
      DEF_SPEED_20MA, 0, 4999)] * 1.25;
    sECU_baseline_SLocalData.m_m_CTRL[c87_m_const_SELECT_PMS_MODE] = 0U;
    sECU_baseline_SLocalData.m_m_STEP_XFER_BASE_LOAD = 0.0;
    chartInstance->c87_FLAG_SPEED = 1U;
    covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 651U, (real_T)
                      chartInstance->c87_FLAG_SPEED);
  } else {
    switch (chartInstance->c87_is_START_SPEED_LOAD_CTRL) {
     case c87_IN_CKECK:
      covrtDecUpdateFcn(chartInstance->c87_covrtInstance, 4U, 7, 0, c87_IN_CKECK);
      c87_out = covrtTransitionDecUpdateFcn(chartInstance->c87_covrtInstance, 5U,
        2U, 0U, covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U, 2U, 0,
        (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U) != 0U);
      if (c87_out) {
        chartInstance->c87_JITTransitionAnimation[2U] = 1U;
        chartInstance->c87_is_START_PRO = c87_IN_NO_ACTIVE_CHILD;
        chartInstance->c87_is_active_START_PRO = 0U;
        chartInstance->c87_is_START_SPEED_LOAD_CTRL = c87_IN_NO_ACTIVE_CHILD;
        chartInstance->c87_is_START_SPEED_LOAD_CTRL = c87_IN_INIT;
      } else {
        sf_temporal_value_range_check_min(chartInstance->S, 1211U, 1.0, 0.0);
        c87_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U, 4U,
          0, (chartInstance->c87_sfEvent == c87_event_Timer) != 0U);
        if (c87_temp) {
          c87_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U, 4U,
            1, (chartInstance->c87_temporalCounter_i2 >= 1) != 0U);
        }

        c87_c_out = covrtTransitionDecUpdateFcn(chartInstance->c87_covrtInstance,
          5U, 4U, 0U, c87_temp != 0U);
        if (c87_c_out) {
          chartInstance->c87_JITTransitionAnimation[4U] = 1U;
          c87_d_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U,
            12U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPING) != 0U);
          if (!c87_d_temp) {
            c87_d_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U,
              12U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
          }

          c87_e_temp = c87_d_temp;
          if (!c87_e_temp) {
            c87_e_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U,
              12U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
          }

          c87_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c87_covrtInstance, 5U, 12U, 0U, c87_e_temp != 0U);
          if (c87_f_out) {
            chartInstance->c87_JITTransitionAnimation[12U] = 1U;
            chartInstance->c87_JITTransitionAnimation[13U] = 1U;
            chartInstance->c87_is_START_PRO = c87_IN_NO_ACTIVE_CHILD;
            *chartInstance->c87_OUT_REF_SPEED_SET = 0.0;
            covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 656U,
                              *chartInstance->c87_OUT_REF_SPEED_SET);
            *chartInstance->c87_OUT_RAMP = 10000.0;
            covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 655U,
                              *chartInstance->c87_OUT_RAMP);
            chartInstance->c87_is_START_PRO = c87_IN_START;
            chartInstance->c87_temporalCounter_i2 = 0U;
            sECU_baseline_SLocalData.m_m_REF_SPEED_SET =
              *chartInstance->c87_IN_OUT_REF_SPEED_SET;
          } else {
            chartInstance->c87_JITTransitionAnimation[14U] = 1U;
            c87_f_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U,
              11U, 0, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c87_covrtInstance, 5U, 11U, 0U, (real_T)
               sECU_baseline_SLocalData.m_m_STEP_PF_TEST, 1.0, 0, 0U, (int32_T)
               sECU_baseline_SLocalData.m_m_STEP_PF_TEST) != 0U);
            if (c87_f_temp) {
              c87_f_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance,
                5U, 11U, 1, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c87_covrtInstance, 5U, 11U, 1U, (real_T)
                 sECU_baseline_SLocalData.m_m_CTRL[c87_m_const_SELECT_PILOT_INJECTION_CTRL],
                 2.0, 0, 0U,
                 sECU_baseline_SLocalData.m_m_CTRL[c87_m_const_SELECT_PILOT_INJECTION_CTRL]
                 == 2U) != 0U);
            }

            c87_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c87_covrtInstance, 5U, 11U, 0U, c87_f_temp != 0U);
            if (c87_g_out) {
              chartInstance->c87_JITTransitionAnimation[11U] = 1U;
              chartInstance->c87_JITTransitionAnimation[10U] = 1U;
              *chartInstance->c87_OUT_REF_SPEED_SET =
                chartInstance->c87_pid_Pilot->Ref;
              covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 656U,
                                *chartInstance->c87_OUT_REF_SPEED_SET);
              *chartInstance->c87_OUT_RAMP = 10000.0;
              covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 655U,
                                *chartInstance->c87_OUT_RAMP);
            } else {
              c87_g_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance,
                5U, 7U, 0, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c87_covrtInstance, 5U, 7U, 0U, (real_T)
                 sECU_baseline_SLocalData.m_m_CTRL[c87_m_const_STEP_GAS_SPEED_CTRL],
                 1.0, 0, 0U,
                 sECU_baseline_SLocalData.m_m_CTRL[c87_m_const_STEP_GAS_SPEED_CTRL]
                 == 1U) != 0U);
              if (c87_g_temp) {
                c87_g_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance,
                  5U, 7U, 1, (boolean_T)covrtRelationalopUpdateFcn
                  (chartInstance->c87_covrtInstance, 5U, 7U, 1U, (real_T)
                   sECU_baseline_SLocalData.m_m_CTRL[c87_m_const_SELECT_GAS_SPEED_CTRL],
                   2.0, 0, 0U,
                   sECU_baseline_SLocalData.m_m_CTRL[c87_m_const_SELECT_GAS_SPEED_CTRL]
                   == 2U) != 0U);
              }

              c87_h_out = covrtTransitionDecUpdateFcn
                (chartInstance->c87_covrtInstance, 5U, 7U, 0U, c87_g_temp != 0U);
              if (c87_h_out) {
                chartInstance->c87_JITTransitionAnimation[7U] = 1U;
                chartInstance->c87_JITTransitionAnimation[8U] = 1U;
                *chartInstance->c87_OUT_REF_SPEED_SET =
                  chartInstance->c87_pid_Gas->Ref;
                covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 656U,
                                  *chartInstance->c87_OUT_REF_SPEED_SET);
                *chartInstance->c87_OUT_RAMP = 10000.0;
                covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 655U,
                                  *chartInstance->c87_OUT_RAMP);
              } else {
                chartInstance->c87_JITTransitionAnimation[9U] = 1U;
                chartInstance->c87_JITTransitionAnimation[6U] = 1U;
                *chartInstance->c87_OUT_REF_SPEED_SET =
                  chartInstance->c87_pid_Diesel->Ref;
                covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 656U,
                                  *chartInstance->c87_OUT_REF_SPEED_SET);
                *chartInstance->c87_OUT_RAMP = 10000.0;
                covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 655U,
                                  *chartInstance->c87_OUT_RAMP);
                chartInstance->c87_JITTransitionAnimation[16U] = 1U;
              }

              chartInstance->c87_JITTransitionAnimation[15U] = 1U;
            }

            chartInstance->c87_JITTransitionAnimation[5U] = 1U;
            chartInstance->c87_is_START_PRO = c87_IN_NO_ACTIVE_CHILD;
            chartInstance->c87_is_START_PRO = c87_IN_START;
            chartInstance->c87_temporalCounter_i2 = 0U;
            sECU_baseline_SLocalData.m_m_REF_SPEED_SET =
              *chartInstance->c87_IN_OUT_REF_SPEED_SET;
          }
        }
      }
      break;

     case c87_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c87_covrtInstance, 4U, 7, 0, c87_IN_INIT);
      c87_b_out = covrtTransitionDecUpdateFcn(chartInstance->c87_covrtInstance,
        5U, 1U, 0U, (!covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U,
        1U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U)) != 0U);
      if (c87_b_out) {
        chartInstance->c87_JITTransitionAnimation[1U] = 1U;
        chartInstance->c87_is_START_SPEED_LOAD_CTRL = c87_IN_NO_ACTIVE_CHILD;
        chartInstance->c87_is_START_SPEED_LOAD_CTRL = c87_IN_CKECK;
        chartInstance->c87_is_active_START_PRO = 1U;
        chartInstance->c87_JITTransitionAnimation[3U] = 1U;
        chartInstance->c87_is_START_PRO = c87_IN_START;
        chartInstance->c87_temporalCounter_i2 = 0U;
        sECU_baseline_SLocalData.m_m_REF_SPEED_SET =
          *chartInstance->c87_IN_OUT_REF_SPEED_SET;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c87_covrtInstance, 4U, 7, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c87_is_START_SPEED_LOAD_CTRL = c87_IN_NO_ACTIVE_CHILD;
      break;
    }

    switch (chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_GRU1) {
     case c87_IN_DROOP_SPEED_LOAD_CTRL:
      covrtDecUpdateFcn(chartInstance->c87_covrtInstance, 4U, 0, 0,
                        c87_IN_DROOP_SPEED_LOAD_CTRL);
      c87_b_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U, 19U,
        0, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      if (!c87_b_temp) {
        c87_d = (*chartInstance->c87_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1380U, 41, 5, 0U, (int32_T)DEF_RATED_SPEED, 0, 4999)];
        c87_b_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U,
          19U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c87_covrtInstance, 5U, 19U, 0U,
           *chartInstance->c87_AI_ENGINE_SPEED, c87_d, -1, 5U,
           *chartInstance->c87_AI_ENGINE_SPEED >= c87_d) != 0U);
      }

      c87_d_out = covrtTransitionDecUpdateFcn(chartInstance->c87_covrtInstance,
        5U, 19U, 0U, (!c87_b_temp) != 0U);
      if (c87_d_out) {
        chartInstance->c87_JITTransitionAnimation[19U] = 1U;
        switch (chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_PRO) {
         case c87_IN_ACT:
          covrtDecUpdateFcn(chartInstance->c87_covrtInstance, 4U, 2, 1,
                            c87_IN_ACT);
          chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_PRO =
            c87_IN_NO_ACTIVE_CHILD;
          break;

         case c87_b_IN_DROOP_SPEED_LOAD_CTRL:
          covrtDecUpdateFcn(chartInstance->c87_covrtInstance, 4U, 2, 1,
                            c87_b_IN_DROOP_SPEED_LOAD_CTRL);
          chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_PRO =
            c87_IN_NO_ACTIVE_CHILD;
          break;

         case c87_IN_JUNCTION:
          covrtDecUpdateFcn(chartInstance->c87_covrtInstance, 4U, 2, 1,
                            c87_IN_JUNCTION);
          chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_PRO =
            c87_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c87_covrtInstance, 4U, 2, 1, 0);
          chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_PRO =
            c87_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c87_is_active_DROOP_SPEED_LOAD_CTRL_PRO = 0U;
        chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_GRU1 =
          c87_IN_NO_ACTIVE_CHILD;
        chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_GRU1 = c87_IN_iNIT;
        INIT_DROOP_SPEED_LOAD_CTRL_QAl7lwekdsjF7siSPUjnnC();
        (*chartInstance->c87_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
          1382U, 40, 4, 0U, (int32_T)AI_SPEED_REF, 0, 99)] = -50.0;
        (*chartInstance->c87_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
          1382U, 66, 4, 0U, (int32_T)AI_SPEED_REF, 0, 99)] =
          (*chartInstance->c87_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          1382U, 88, 5, 0U, (int32_T)DEF_SPEED_20MA, 0, 4999)] * 1.25;
        sECU_baseline_SLocalData.m_m_CTRL[c87_m_const_SELECT_PMS_MODE] = 0U;
        sECU_baseline_SLocalData.m_m_STEP_XFER_BASE_LOAD = 0.0;
        chartInstance->c87_FLAG_SPEED = 1U;
        covrtSigUpdateFcn(chartInstance->c87_covrtInstance, 651U, (real_T)
                          chartInstance->c87_FLAG_SPEED);
      } else {
        c87_DROOP_SPEED_LOAD_CTRL_PRO(chartInstance);
      }
      break;

     case c87_IN_iNIT:
      covrtDecUpdateFcn(chartInstance->c87_covrtInstance, 4U, 0, 0, c87_IN_iNIT);
      c87_c_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U, 18U,
        0, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      if (!c87_c_temp) {
        c87_d1 = (*chartInstance->c87_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1379U, 40, 5, 0U, (int32_T)DEF_RATED_SPEED, 0, 4999)];
        c87_c_temp = covrtCondUpdateFcn(chartInstance->c87_covrtInstance, 5U,
          18U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c87_covrtInstance, 5U, 18U, 0U,
           *chartInstance->c87_AI_ENGINE_SPEED, c87_d1, -1, 5U,
           *chartInstance->c87_AI_ENGINE_SPEED >= c87_d1) != 0U);
      }

      c87_e_out = covrtTransitionDecUpdateFcn(chartInstance->c87_covrtInstance,
        5U, 18U, 0U, c87_c_temp != 0U);
      if (c87_e_out) {
        chartInstance->c87_JITTransitionAnimation[18U] = 1U;
        chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_GRU1 =
          c87_IN_NO_ACTIVE_CHILD;
        chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_GRU1 =
          c87_IN_DROOP_SPEED_LOAD_CTRL;
        chartInstance->c87_is_active_DROOP_SPEED_LOAD_CTRL_PRO = 1U;
        chartInstance->c87_JITTransitionAnimation[20U] = 1U;
        chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_PRO =
          c87_b_IN_DROOP_SPEED_LOAD_CTRL;
        chartInstance->c87_temporalCounter_i1 = 0U;
        sECU_baseline_SLocalData.m_m_STEP_XFER_BASE_LOAD = 1.0;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c87_covrtInstance, 4U, 0, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c87_is_DROOP_SPEED_LOAD_CTRL_GRU1 = c87_IN_NO_ACTIVE_CHILD;
      break;
    }
  }
}

static real_T c87_emlrt_marshallIn(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c87_b_OUT_RAMP, const char_T *c87_identifier)
{
  emlrtMsgIdentifier c87_thisId;
  real_T c87_y;
  c87_thisId.fIdentifier = (const char_T *)c87_identifier;
  c87_thisId.fParent = NULL;
  c87_thisId.bParentIsCell = false;
  c87_y = c87_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c87_b_OUT_RAMP),
    &c87_thisId);
  sf_mex_destroy(&c87_b_OUT_RAMP);
  return c87_y;
}

static real_T c87_b_emlrt_marshallIn(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c87_u, const emlrtMsgIdentifier *c87_parentId)
{
  real_T c87_d;
  real_T c87_y;
  (void)chartInstance;
  sf_mex_import(c87_parentId, sf_mex_dup(c87_u), &c87_d, 1, 0, 0U, 0, 0U, 0);
  c87_y = c87_d;
  sf_mex_destroy(&c87_u);
  return c87_y;
}

static uint8_T c87_c_emlrt_marshallIn(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c87_b_FLAG_SPEED, const char_T *c87_identifier)
{
  emlrtMsgIdentifier c87_thisId;
  uint8_T c87_y;
  c87_thisId.fIdentifier = (const char_T *)c87_identifier;
  c87_thisId.fParent = NULL;
  c87_thisId.bParentIsCell = false;
  c87_y = c87_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c87_b_FLAG_SPEED),
    &c87_thisId);
  sf_mex_destroy(&c87_b_FLAG_SPEED);
  return c87_y;
}

static uint8_T c87_d_emlrt_marshallIn(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c87_u, const emlrtMsgIdentifier *c87_parentId)
{
  uint8_T c87_b_u;
  uint8_T c87_y;
  (void)chartInstance;
  sf_mex_import(c87_parentId, sf_mex_dup(c87_u), &c87_b_u, 1, 3, 0U, 0, 0U, 0);
  c87_y = c87_b_u;
  sf_mex_destroy(&c87_u);
  return c87_y;
}

static uint32_T c87_e_emlrt_marshallIn(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c87_b_is_START_SPEED_LOAD_CTRL, const char_T
  *c87_identifier)
{
  emlrtMsgIdentifier c87_thisId;
  uint32_T c87_y;
  c87_thisId.fIdentifier = (const char_T *)c87_identifier;
  c87_thisId.fParent = NULL;
  c87_thisId.bParentIsCell = false;
  c87_y = c87_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c87_b_is_START_SPEED_LOAD_CTRL), &c87_thisId);
  sf_mex_destroy(&c87_b_is_START_SPEED_LOAD_CTRL);
  return c87_y;
}

static uint32_T c87_f_emlrt_marshallIn(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c87_u, const emlrtMsgIdentifier *c87_parentId)
{
  uint32_T c87_b_u;
  uint32_T c87_y;
  (void)chartInstance;
  sf_mex_import(c87_parentId, sf_mex_dup(c87_u), &c87_b_u, 1, 7, 0U, 0, 0U, 0);
  c87_y = c87_b_u;
  sf_mex_destroy(&c87_u);
  return c87_y;
}

static const mxArray *c87_g_emlrt_marshallIn(SFc87_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c87_b_setSimStateSideEffectsInfo, const char_T
  *c87_identifier)
{
  emlrtMsgIdentifier c87_thisId;
  const mxArray *c87_y = NULL;
  c87_y = NULL;
  c87_thisId.fIdentifier = (const char_T *)c87_identifier;
  c87_thisId.fParent = NULL;
  c87_thisId.bParentIsCell = false;
  sf_mex_assign(&c87_y, c87_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c87_b_setSimStateSideEffectsInfo), &c87_thisId), true);
  sf_mex_destroy(&c87_b_setSimStateSideEffectsInfo);
  return c87_y;
}

static const mxArray *c87_h_emlrt_marshallIn(SFc87_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c87_u, const emlrtMsgIdentifier *c87_parentId)
{
  const mxArray *c87_y = NULL;
  (void)chartInstance;
  (void)c87_parentId;
  c87_y = NULL;
  sf_mex_assign(&c87_y, sf_mex_duplicatearraysafe(&c87_u), true);
  sf_mex_destroy(&c87_u);
  return c87_y;
}

static void c87_slStringInitializeDynamicBuffers
  (SFc87_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c87_init_sf_message_store_memory(SFc87_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c87_sf_marshallOut_matrix100_real_T(void
  *chartInstanceVoid, void *c87_inData)
{
  SFc87_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c87_mxArrayOutData;
  const mxArray *c87_y = NULL;
  real_T c87_u[100];
  int32_T c87_i;
  chartInstance = (SFc87_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c87_mxArrayOutData = NULL;
  c87_mxArrayOutData = NULL;
  for (c87_i = 0; c87_i < 100; c87_i++) {
    c87_u[c87_i] = (*(real_T (*)[100])c87_inData)[c87_i];
  }

  c87_y = NULL;
  sf_mex_assign(&c87_y, sf_mex_create("y", c87_u, 0, 0U, 1U, 0U, 1, 100), false);
  sf_mex_assign(&c87_mxArrayOutData, c87_y, false);
  return c87_mxArrayOutData;
}

static void c87_i_emlrt_marshallIn(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c87_u, const emlrtMsgIdentifier *c87_parentId,
  real_T c87_y[100])
{
  real_T c87_dv[100];
  int32_T c87_i;
  (void)chartInstance;
  sf_mex_import(c87_parentId, sf_mex_dup(c87_u), c87_dv, 1, 0, 0U, 1, 0U, 1, 100);
  for (c87_i = 0; c87_i < 100; c87_i++) {
    c87_y[c87_i] = c87_dv[c87_i];
  }

  sf_mex_destroy(&c87_u);
}

static void c87_sf_marshallIn_matrix100_real_T(void *chartInstanceVoid, const
  mxArray *c87_mxArrayInData, const char_T *c87_varName, void *c87_outData)
{
  SFc87_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c87_thisId;
  const mxArray *c87_b_CMIN;
  real_T c87_y[100];
  int32_T c87_i;
  const char_T *c87_identifier;
  chartInstance = (SFc87_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c87_b_CMIN = sf_mex_dup(c87_mxArrayInData);
  c87_identifier = c87_varName;
  c87_thisId.fIdentifier = (const char_T *)c87_identifier;
  c87_thisId.fParent = NULL;
  c87_thisId.bParentIsCell = false;
  c87_i_emlrt_marshallIn(chartInstance, sf_mex_dup(c87_b_CMIN), &c87_thisId,
    c87_y);
  sf_mex_destroy(&c87_b_CMIN);
  for (c87_i = 0; c87_i < 100; c87_i++) {
    (*(real_T (*)[100])c87_outData)[c87_i] = c87_y[c87_i];
  }

  sf_mex_destroy(&c87_mxArrayInData);
}

static const mxArray *c87_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c87_inData)
{
  SFc87_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c87_mxArrayOutData;
  const mxArray *c87_y = NULL;
  real_T c87_u[5000];
  int32_T c87_i;
  chartInstance = (SFc87_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c87_mxArrayOutData = NULL;
  c87_mxArrayOutData = NULL;
  for (c87_i = 0; c87_i < 5000; c87_i++) {
    c87_u[c87_i] = (*(real_T (*)[5000])c87_inData)[c87_i];
  }

  c87_y = NULL;
  sf_mex_assign(&c87_y, sf_mex_create("y", c87_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c87_mxArrayOutData, c87_y, false);
  return c87_mxArrayOutData;
}

static void c87_j_emlrt_marshallIn(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c87_u, const emlrtMsgIdentifier *c87_parentId,
  real_T c87_y[5000])
{
  real_T c87_dv[5000];
  int32_T c87_i;
  (void)chartInstance;
  sf_mex_import(c87_parentId, sf_mex_dup(c87_u), c87_dv, 1, 0, 0U, 1, 0U, 1,
                5000);
  for (c87_i = 0; c87_i < 5000; c87_i++) {
    c87_y[c87_i] = c87_dv[c87_i];
  }

  sf_mex_destroy(&c87_u);
}

static void c87_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c87_mxArrayInData, const char_T *c87_varName, void *c87_outData)
{
  SFc87_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c87_thisId;
  const mxArray *c87_b_CPARA;
  real_T c87_y[5000];
  int32_T c87_i;
  const char_T *c87_identifier;
  chartInstance = (SFc87_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c87_b_CPARA = sf_mex_dup(c87_mxArrayInData);
  c87_identifier = c87_varName;
  c87_thisId.fIdentifier = (const char_T *)c87_identifier;
  c87_thisId.fParent = NULL;
  c87_thisId.bParentIsCell = false;
  c87_j_emlrt_marshallIn(chartInstance, sf_mex_dup(c87_b_CPARA), &c87_thisId,
    c87_y);
  sf_mex_destroy(&c87_b_CPARA);
  for (c87_i = 0; c87_i < 5000; c87_i++) {
    (*(real_T (*)[5000])c87_outData)[c87_i] = c87_y[c87_i];
  }

  sf_mex_destroy(&c87_mxArrayInData);
}

static void c87_chart_data_browse_helper(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c87_ssIdNumber, const mxArray **c87_mxData, uint8_T
  *c87_isValueTooBig)
{
  real_T c87_d;
  real_T c87_d1;
  real_T c87_d2;
  real_T c87_d3;
  *c87_mxData = NULL;
  *c87_mxData = NULL;
  *c87_isValueTooBig = 0U;
  switch (c87_ssIdNumber) {
   case 1751U:
    c87_d = *chartInstance->c87_OUT_RAMP;
    sf_mex_assign(c87_mxData, sf_mex_create("mxData", &c87_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 610U:
    sf_mex_assign(c87_mxData, sf_mex_create("mxData",
      &chartInstance->c87_TEMP_SPEED, 0, 0U, 0U, 0U, 0), false);
    break;

   case 635U:
    sf_mex_assign(c87_mxData, sf_mex_create("mxData",
      &chartInstance->c87_FLAG_SPEED, 3, 0U, 0U, 0U, 0), false);
    break;

   case 724U:
    c87_d1 = *chartInstance->c87_OUT_REF_SPEED_SET;
    sf_mex_assign(c87_mxData, sf_mex_create("mxData", &c87_d1, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 1752U:
    c87_d2 = *chartInstance->c87_AI_ENGINE_SPEED;
    sf_mex_assign(c87_mxData, sf_mex_create("mxData", &c87_d2, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 1750U:
    c87_d3 = *chartInstance->c87_IN_OUT_REF_SPEED_SET;
    sf_mex_assign(c87_mxData, sf_mex_create("mxData", &c87_d3, 0, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void init_dsm_address_info(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc87_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c87_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 2))[0U];
  chartInstance->c87_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c87_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c87_OUT_RAMP = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c87_OUT_REF_SPEED_SET = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 2);
  chartInstance->c87_AI_ENGINE_SPEED = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c87_IN_OUT_REF_SPEED_SET = (real_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 1);
  get_CMIN_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c87_CMIN);
  get_CMAX_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c87_CMAX);
  get_CPARA_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c87_CPARA);
  get_pid_Pilot_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c87_pid_Pilot);
  get_pid_Diesel_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c87_pid_Diesel);
  get_pid_Gas_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c87_pid_Gas);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c87_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(3896321834U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(3551292961U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(584014260U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(830243403U);
}

mxArray *sf_c87_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c87_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_LAI_LOAD");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c87_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c87_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiCW4GdgYAPSHEDMxAABrFA+IxDzQ2mIOAtcXAGISyoLUkHixUXJnilAOi8xF8x"
    "PLK3wzEvLB5tvwYAwnw2L+YxI5nNCxSHggz1F+mNmO6DrZ8GinwNJvwCU7x8aEh/k6BvABxUfUH"
    "8saAP7w4OAPwTR/CEI84erW3xwgKurS3ywawiSfyj3F4cDRfpvNIP1OxDwFxeav0B8Nx9Hd4inB"
    "pF/BMj3T4irbwD1/aNAmX+g9gcQ8I8Mmn9A/Mzi+MTkksyy1PhkC/N4V+fQ+KTE4tSczLzU+OBB"
    "4789kxyI8Z88mv/kUfwXHOIYFALNXz7+ji7xziFBPoPDf1cmEVVuCKP5TxiL/wKC/AdPumyYCtY"
    "fQcBfKmj+UkHxl0uQv38AerzFuweFGg4afy4gzp/KaP5UJsKf1I1PJarkQ0LpVALNnxIQf2LNgI"
    "PCX9D8R6g+4EHzFw+yv6ARNSj8A813hMpLWTT/yEL8gzfDDQr/LSDOfzjqO7wZjTr+U6PMfytai"
    "cpnQmj+A/FLUnML8osSc5zzS/NKUoviM42Q2imM+PsPjGj9B2YoH+S21BKG/GKG5BLk9oYBAfcx"
    "obiPiSG1jMJwZZnsMKDt+8EUr4bDKF5DplMcrwAsB7py"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c87_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "ssveycdyl9PPvIEPVdcm8OD";
}

static void sf_opaque_initialize_c87_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c87_ECU_baseline_S((SFc87_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c87_ECU_baseline_S((SFc87_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c87_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c87_ECU_baseline_S((SFc87_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c87_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c87_ECU_baseline_S((SFc87_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c87_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c87_ECU_baseline_S((SFc87_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c87_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c87_ECU_baseline_S((SFc87_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c87_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c87_ECU_baseline_S((SFc87_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c87_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc87_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c87_ECU_baseline_S
      ((SFc87_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c87_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c87_ECU_baseline_S((SFc87_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c87_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c87_ECU_baseline_S((SFc87_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc87_ECU_baseline_S((SFc87_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c87_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c87_ECU_baseline_S((SFc87_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc87_ECU_baseline_S((SFc87_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c87_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [56] = {
    "eNrtXUtsG8cZHsqy4jiOrTRtYxQOwiR2YwO1K1qOLKluIooPlzElEeLKVVoX7Gp3RE603GV2h5S",
    "UJmiKwoUToEDjtmj6OLiAC/SgPOo4iJw4rSXEpg2kRWBURgrk0IMPObiAjzn2n32I5JqPXVK26H",
    "ZJLJczO//MfP9r/p3hDpEvNoLgtRWOHgWhLjhvgqMDGa+NZtpXdhj5neiQmX7xPoQERcRpLCfz0",
    "9NkDrl7yflsglf5rIbcv2Q+i8expkh5ShQ5Jk8rzmmJPI1VLAtQQU5Rqat2NZLNS0SeieZlgbWs",
    "fTdDhEwyo+QlcRgq5MUxWZqv1W4uTxPQYpioWKBRjEWaUZV8OhOV+HR9Lqh0NpTBwoyWz7rmlYZ",
    "pMp9jULWRvERJTsKROSzEZI3ywAWtAd4k5SkO0Tl3TGZ4taRFrWRzEuFl57zO8FoS50A7KJ7Iif",
    "A5lqfAPUe0QoZX6TDO8AWsxcmM3roiY0etEw1KTxGZp4pKeCmSlUKsNod4ExJgHAGTkNzKCPAOq",
    "5ifySlEpi4NIhkFPkdkfkrCYTyVT7tsN4mfzzNrOErwLFbdyXc6pBSwyqfxmOyuz7qMInO6Uq7a",
    "kkNaSrL4KK8GBdBdDYvu/AYYnZbkQR0xB9W4osU6i2Map5IC6IZbXxdj5t+Ur8tnDe3XmqLV240",
    "UsGu9Wm03KsghXpI0d7SckovjApb09sM85ZugNdp3QaxpROQU0A7mbVx6rLxMwBJM2pAii8S5Vh",
    "ZsVPrANgqDlANykmVmgEVg82rXVytqZEd5jSrZELiccDzusL1baWMyxeo0L2DHY4zKEw1Dh3W9c",
    "tmuSDRmSEANXKI6Ssc1GDbYFCnSpvNyeFZRZ4DHbgezEq+YJbijxmIaHDPFupOLgHYf5aW8wz5n",
    "tTTYD6jHhAZe1l27QMvspyligRcyWGQjJ5HwCPhZqMCpiDU25AcBbYHQ+TDWBJXknFpSHhw6DLq",
    "MS9x8Dk/IM7IyK0dVJZs0I686eoUxeA1elYmcHoYhXJ2PQued9VrFz3O6d3cb5DA+81Tip5huHM",
    "YyjIYMK4saeAGsKiJDiAwdaoU2SV6AIEbWiEZhoJ43hnpj3GPx+3dQKX7vrBK/f6ksfu8200L/w",
    "VQkNJGa4jUMXMWpJFqtr6esvi0O7gec0KFb6ErtWefdZfS+Ku2isrO9vXs7KstvsLXXATk+n0+n",
    "Gyqju9/WTqeNrsvk2eun3/rxT1491T+1R9z9wfX4bxu177ulfd9qvy9vc3e/tdVM77DiplUvXbj",
    "FkTnRh4ds+vCQPm4W8LwgzksDiUQhFkkcFYVs/1hYr297g/5us/XXyvezWA2MWPcJqhATzfs2lu",
    "bzxv0Eq7+/rL9dDfhxb5k+IXTz6Zboj/1+yE5fjV+bbPxi6bEJLjUeHEmU6++64Tj1syEncn/Ah",
    "uMBC0ckmkomIpFwKhnhqthl87g2DbVE/+lPh+z2Wg3XZhsulo7Gg4cNUG2Ep7t5PFxkJLH2ePyt",
    "4THbTzTAs8OGZ4d+75jiWYSAU9VHorbAd/7kkBN8j9jwPVKBL8kFxznTvuJjwXAqxI3H2wPfP08",
    "68hsP2vA9WAVfYnysffTy5V/r9JMNcO204dpZgSs8PjaWsMstdXh8ItA2OE85w/m4DefjDnCurT",
    "wfWxM7bKSn2204txs4qxpgW+Ay7a/ReLDFhmtLOS5TUG2Bx7S7Rv7yYRuehw08dQ2uLfCdcoavx",
    "nhX19DWBt/XW8P35+NDzd5PUswmsXgppOTZXFKK7C+LU3zu7nesezfWN0yRoiGBohr3fdX611HR",
    "vw6ECy3ytfOXQ+sa37eTXAP/Q3LlfrMmcnU7D+BzMH9Rb/7Ao1tfOt//IT4n84Add5iu2X6idcL",
    "ndn7zbi9fz58jW/nuNsZhnd/e7268s+Zxvszmo1bXuPUFvilrXULvT516N1Wp934zfaCsXrYKhv",
    "RFRwzDNKs7GQuX2DxqX0J2Esd+zSYflo5OjIaqR7Klej+9pzaerip4us00688RIlcs6HPm/LH1Y",
    "j+fickitn5rFCaVPx9aZUGSqmzVpen5XZrBKojKCX2Xjb5LX0/ipRTX8rzw39Y6PnFjh7ebb/fY",
    "6Fk6T2TaD4zz+Obpm8c3j2+3k2+N5t222uhYOrT6O5DIXE5tLc5pZ775ytbQjX5vQD37evR+5xr",
    "QPWXDy9KVKzyDB3p7e3sG9w8GDvQNDPb27Q0E+jbXKnLwQM/arK968Y7nD7x4xxt/PL55fPP45v",
    "HNKd+8eMeLdzx/4MU7nh/1+ObxzeObF+948Y4X73j+wIt3PH3z+ObxzeObF+948Y4X73jxjhfve",
    "Prm8c3jm8c3L95pj3gnNhrjGsU7J1DteAetQ7zT6HneR204H60jn4O9IJ+BvX19a/K7s+Z/N343",
    "yuEXDXA+a8P5bB059PbDR2Bvb//mOiVqXzvoyc+Tn0Vf7/kVO59b2Zfptj8ftK1++Q228rmN7p6",
    "/+aqZ/h0cytRzWKDJZKxCy4hmbm0WlCOqqpibX2aNPA7Ple/7aeZOWBpfWbZSXc3cuCLoG3olqb",
    "6FqC03juU0zdSQ0/0N8HXVeI7NzXOBX3TUtw/BV6JjewVdgvI/Xwos+dETaNPfe97krvnRZ8t+t",
    "Pvjxat+dH35lZXd6KMrx4t74Dot+lH4r8euBZa4a9vPnr3oRyeKh4oXPji26EfHi7vgkxZPn2d0",
    "hxCP/CiDVITRNPo2egxlIYciCT6n0CDSIDcHVwkq6PkY9OwJPXcM8jGS4TyFnoNvAlwdRvMoiWJ",
    "IhDLfgGMXfJuHMjzUSqDELjgykFKhrAZvAtd3QSvs3YcGUC/Q7IE+PAVnDq5moV4Vvh9C3wSqp9",
    "AngGSySFf8aPHqwrncgv+sH8XftXjQDlhK/a9X3sjFenkLGy2CBS/sAQSGdLefvXDFj565GAZZb",
    "l9mEnx3+fKZ62f2IcaDj96Z/Ae7OgRX//XOa0VWas/5C1cmV3Yu0vcb88JfgxtY79sUlMMoBcec",
    "zo2UXiIFZWU4qM4RPwqAvPrgs9/EzLSOaSjri6F7kyv/Wf5seeclC+M+tFl/Ls9JHDxgGx9YWt/",
    "OeFpSZgcFUR3kVJJOYxWL+ibBMW1UoWxn5TzFYhCGK0IJL5EX+LJ9PJ3cd2y0tcvS7IkDFd3Z51",
    "0tus83eH633O/+u6s1vzvnqy//P6JKvzsMiZsX317ovtxO3jKADoLt9Tj0N+XUJcqSV92xxMaS1",
    "4qTK786w0aO3GW68PKHfvThwrFFtOBHnWdees8YR/7wMbPy62fOXjq9vHj1/DmWunHxxnvgn84b",
    "oxDzyZX+yrB5i/+ZBvYXsNlfoMLutWmI7ujghIzncqDaWBzmhRmqwgfEnWHCp2VFo0RwYe/V5hm",
    "S0ThhG5avh72/7sVZFfb+p42t2bt/Q335F2xx1g2ou53s/AC8nyyz8++jEag9jCLQr336OwIj82",
    "EUhDZ+gF6yRUsnisyiDatlcQI7txu68qjvRyiK4oDlMGAy0KXQOCCMArZv1UDHvFUpCvIvvbJCV",
    "qxIiUWGk5B7/P2Ja0ZkcvIvtGjESCWusHzm60p1Xj534cqVc+V1M68XL7ISibNGVMPqZzV8dOXz",
    "M6wG6Y3AUq34y+84AlNMHofgmwwlCErDPTrjH+OoBryOgvQJpNJwXYEcqvNZ0/nfj/YDP58ED29",
    "w9MbFnjctjr0IeOgnb5yzorKSZ3YSjz1t85NPV/PLqxunB/V9EYLTFKucystaWWaZl74b/fOpe9",
    "z550fK5nWN/fFDGSKJVXboNi/HMT9d7arZ/s2u+vftm+rMPzjxt291muO0y/2lrP2r9P2tGcKYO",
    "McpbGeMET5X1p9uX/3+d7bYf18rcf6RSOhIk+1W25+mswG+bkixub1m2nvXlNMX6PbI6VSD+aSO",
    "dZSTvvlik+3+cOOt9wFryTf/HdLvRvvJfcXGN5auNYV8J/WdNKnvGVNuN2+T3F5vILeuNZKb2+f",
    "+gyGuJfmst55saGG9+JmJ0RAXGxttx32p3Ppda9//CIsDzD8E+15vUOaleY0YqylWdkJl/+u0ek",
    "nFvFb9/zvWYz876zzUQJ732eTJ0rNEFpVZbe/AgYGm+8G+/xdWSV7r",
    ""
  };

  static char newstr [4105] = "";
  newstr[0] = '\0';
  for (i = 0; i < 56; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c87_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c87_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(2142217368U));
  ssSetChecksum1(S,(950045313U));
  ssSetChecksum2(S,(677652834U));
  ssSetChecksum3(S,(2571953339U));
}

static void mdlRTW_c87_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c87_ECU_baseline_S(SimStruct *S)
{
  SFc87_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc87_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc87_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc87_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c87_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c87_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c87_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c87_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c87_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c87_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c87_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c87_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c87_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c87_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c87_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c87_ECU_baseline_S;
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
    chartInstance->c87_JITStateAnimation,
    chartInstance->c87_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c87_ECU_baseline_S(chartInstance);
}

void c87_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c87_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c87_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c87_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c87_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

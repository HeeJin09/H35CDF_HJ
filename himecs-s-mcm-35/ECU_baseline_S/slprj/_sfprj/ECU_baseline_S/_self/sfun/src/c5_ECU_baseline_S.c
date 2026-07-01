/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c5_ECU_baseline_S.h"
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
#define c5_IN_CKECK                    (1U)
#define c5_IN_DELAY_SET                (2U)
#define c5_IN_INIT                     (3U)
#define c5_IN_ACTION_1                 (1U)
#define c5_IN_DELAY                    (2U)
#define c5_IN_READY                    (3U)
#define CALL_EVENT                     (-1)
#define c5_IN_NO_ACTIVE_CHILD          ((uint8_T)0U)
#define c5_event_Timer                 (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c5_ECU_baseline_S(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c5_ECU_baseline_S
  (SFc5_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c5_ECU_baseline_S(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c5_ECU_baseline_S(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_setup_runtime_resources_c5_ECU_baseline_S
  (SFc5_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c5_ECU_baseline_S
  (SFc5_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c5_ECU_baseline_S(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c5_ECU_baseline_S(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c5_set_sim_state_side_effects_c5_ECU_baseline_S
  (SFc5_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c5_ECU_baseline_S(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c5_ECU_baseline_S(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c5_update_jit_animation_c5_ECU_baseline_S
  (SFc5_ECU_baseline_SInstanceStruct *chartInstance);
static void c5_do_animation_call_c5_ECU_baseline_S
  (SFc5_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c5_ECU_baseline_S
  (SFc5_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c5_ECU_baseline_S(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c5_st);
static void c5_initialize_debuginfo_c5_ECU_baseline_S
  (SFc5_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc5_ECU_baseline_S(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c5_SCR_GRU(SFc5_ECU_baseline_SInstanceStruct *chartInstance);
static void c5_SB_FROM_SCR_PRO(SFc5_ECU_baseline_SInstanceStruct *chartInstance);
static void c5_GT_FROM_SCR_PRO(SFc5_ECU_baseline_SInstanceStruct *chartInstance);
static void c5_GT_TIER_3_SCR_PRO(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance);
static uint8_T c5_emlrt_marshallIn(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c5_b_is_active_c5_ECU_baseline_S, const char_T *
  c5_identifier);
static uint8_T c5_b_emlrt_marshallIn(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c5_u, const emlrtMsgIdentifier *c5_parentId);
static uint32_T c5_c_emlrt_marshallIn(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c5_b_is_AL_CF_SCR_PRO, const char_T
  *c5_identifier);
static uint32_T c5_d_emlrt_marshallIn(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c5_u, const emlrtMsgIdentifier *c5_parentId);
static const mxArray *c5_e_emlrt_marshallIn(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c5_b_setSimStateSideEffectsInfo, const char_T
  *c5_identifier);
static const mxArray *c5_f_emlrt_marshallIn(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c5_u, const emlrtMsgIdentifier *c5_parentId);
static void c5_slStringInitializeDynamicBuffers
  (SFc5_ECU_baseline_SInstanceStruct *chartInstance);
static void c5_init_sf_message_store_memory(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance);
static const mxArray *c5_sf_marshallOut_matrix600_boolean_T(void
  *chartInstanceVoid, void *c5_inData);
static void c5_g_emlrt_marshallIn(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c5_u, const emlrtMsgIdentifier *c5_parentId,
  boolean_T c5_y[600]);
static void c5_sf_marshallIn_matrix600_boolean_T(void *chartInstanceVoid, const
  mxArray *c5_mxArrayInData, const char_T *c5_varName, void *c5_outData);
static const mxArray *c5_sf_marshallOut_matrix600_real_T(void *chartInstanceVoid,
  void *c5_inData);
static void c5_h_emlrt_marshallIn(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c5_u, const emlrtMsgIdentifier *c5_parentId,
  real_T c5_y[600]);
static void c5_sf_marshallIn_matrix600_real_T(void *chartInstanceVoid, const
  mxArray *c5_mxArrayInData, const char_T *c5_varName, void *c5_outData);
static void c5_chart_data_browse_helper(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c5_ssIdNumber, const mxArray **c5_mxData, uint8_T
  *c5_isValueTooBig);
static void init_dsm_address_info(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c5_ECU_baseline_S(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c5_doSetSimStateSideEffects = 0U;
  chartInstance->c5_setSimStateSideEffectsInfo = NULL;
  chartInstance->c5_is_active_SCR_GRU = 0U;
  chartInstance->c5_is_active_AL_BOTHFAIL_VALVE_SCR_PRO = 0U;
  chartInstance->c5_is_AL_BOTHFAIL_VALVE_SCR_PRO = c5_IN_NO_ACTIVE_CHILD;
  chartInstance->c5_b_is_active_PRO = 0U;
  chartInstance->c5_b_is_PRO = c5_IN_NO_ACTIVE_CHILD;
  chartInstance->c5_temporalCounter_i2 = 0U;
  chartInstance->c5_temporalCounter_i2 = 0U;
  chartInstance->c5_is_active_AL_CF_SCR_PRO = 0U;
  chartInstance->c5_is_AL_CF_SCR_PRO = c5_IN_NO_ACTIVE_CHILD;
  chartInstance->c5_is_active_PRO = 0U;
  chartInstance->c5_is_PRO = c5_IN_NO_ACTIVE_CHILD;
  chartInstance->c5_temporalCounter_i1 = 0U;
  chartInstance->c5_temporalCounter_i1 = 0U;
  chartInstance->c5_is_active_GT_FROM_SCR_PRO = 0U;
  chartInstance->c5_is_GT_FROM_SCR_PRO = c5_IN_NO_ACTIVE_CHILD;
  chartInstance->c5_d_is_active_PRO = 0U;
  chartInstance->c5_d_is_PRO = c5_IN_NO_ACTIVE_CHILD;
  chartInstance->c5_temporalCounter_i4 = 0U;
  chartInstance->c5_temporalCounter_i4 = 0U;
  chartInstance->c5_is_active_GT_TIER_3_SCR_PRO = 0U;
  chartInstance->c5_is_GT_TIER_3_SCR_PRO = c5_IN_NO_ACTIVE_CHILD;
  chartInstance->c5_e_is_active_PRO = 0U;
  chartInstance->c5_e_is_PRO = c5_IN_NO_ACTIVE_CHILD;
  chartInstance->c5_temporalCounter_i5 = 0U;
  chartInstance->c5_temporalCounter_i5 = 0U;
  chartInstance->c5_is_active_SB_FROM_SCR_PRO = 0U;
  chartInstance->c5_is_SB_FROM_SCR_PRO = c5_IN_NO_ACTIVE_CHILD;
  chartInstance->c5_c_is_active_PRO = 0U;
  chartInstance->c5_c_is_PRO = c5_IN_NO_ACTIVE_CHILD;
  chartInstance->c5_temporalCounter_i3 = 0U;
  chartInstance->c5_temporalCounter_i3 = 0U;
  chartInstance->c5_is_active_c5_ECU_baseline_S = 0U;
  c5_initialize_debuginfo_c5_ECU_baseline_S(chartInstance);
}

static void initialize_params_c5_ECU_baseline_S
  (SFc5_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c5_ECU_baseline_S(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c5_ECU_baseline_S(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c5_ECU_baseline_S
  (SFc5_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c5_gb_postfixPredicateTree[12] = { 0, 1, 2, -2, 3, -2, 4,
    5, -2, -3, -1, -3 };

  static const int32_T c5_ib_postfixPredicateTree[10] = { 0, 1, -2, 2, -2, 3, 4,
    -2, -3, -1 };

  static const int32_T c5_r_postfixPredicateTree[10] = { 0, 1, 2, -2, 3, 4, -3,
    -3, -1, -3 };

  static const int32_T c5_jb_postfixPredicateTree[9] = { 0, 1, -2, 2, -2, 3, 4,
    -2, -3 };

  static const int32_T c5_t_postfixPredicateTree[8] = { 0, 1, -2, 2, 3, -3, -3,
    -1 };

  static const int32_T c5_u_postfixPredicateTree[7] = { 0, 1, -2, 2, 3, -3, -3 };

  static const int32_T c5_k_postfixPredicateTree[6] = { 0, 1, 2, -3, -1, -3 };

  static const int32_T c5_y_postfixPredicateTree[6] = { 0, 1, 2, -3, -1, -3 };

  static const int32_T c5_bb_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c5_d_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c5_m_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c5_w_relationalopEps[4] = { 0, 0, 0, 0 };

  static const int32_T c5_w_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c5_w_relopTxtEndIdx[4] = { 34, 80, 113, 130 };

  static const int32_T c5_w_relopTxtStartIdx[4] = { 2, 54, 101, 115 };

  static const int32_T c5_ab_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c5_c_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c5_cb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c5_e_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c5_fb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c5_h_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c5_h_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c5_h_relopTxtEndIdx[3] = { 42, 64, 77 };

  static const int32_T c5_h_relopTxtStartIdx[3] = { 2, 47, 66 };

  static const int32_T c5_hb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c5_j_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c5_l_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c5_m_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c5_m_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c5_m_relopTxtEndIdx[3] = { 32, 95, 108 };

  static const int32_T c5_m_relopTxtStartIdx[3] = { 2, 81, 97 };

  static const int32_T c5_n_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c5_q_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c5_r_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c5_r_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c5_r_relopTxtEndIdx[3] = { 32, 51, 64 };

  static const int32_T c5_r_relopTxtStartIdx[3] = { 2, 38, 53 };

  static const int32_T c5_s_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c5_x_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c5_x_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c5_x_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c5_x_relopTxtEndIdx[3] = { 43, 76, 93 };

  static const int32_T c5_x_relopTxtStartIdx[3] = { 17, 64, 78 };

  static const int32_T c5_y_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c5_y_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c5_y_relopTxtEndIdx[3] = { 42, 75, 92 };

  static const int32_T c5_y_relopTxtStartIdx[3] = { 16, 63, 77 };

  static const int32_T c5_b_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c5_c_relationalopEps[2] = { 0, 0 };

  static const int32_T c5_c_relationalopType[2] = { 0, 0 };

  static const int32_T c5_c_relopTxtEndIdx[2] = { 30, 46 };

  static const int32_T c5_c_relopTxtStartIdx[2] = { 2, 35 };

  static const int32_T c5_eb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c5_f_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c5_i_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c5_i_relationalopEps[2] = { 0, 0 };

  static const int32_T c5_i_relationalopType[2] = { 0, 0 };

  static const int32_T c5_i_relopTxtEndIdx[2] = { 20, 33 };

  static const int32_T c5_i_relopTxtStartIdx[2] = { 3, 22 };

  static const int32_T c5_j_relationalopEps[2] = { 0, 0 };

  static const int32_T c5_j_relationalopType[2] = { 0, 0 };

  static const int32_T c5_j_relopTxtEndIdx[2] = { 19, 32 };

  static const int32_T c5_j_relopTxtStartIdx[2] = { 2, 21 };

  static const int32_T c5_n_relationalopEps[2] = { 0, 0 };

  static const int32_T c5_n_relationalopType[2] = { 0, 0 };

  static const int32_T c5_n_relopTxtEndIdx[2] = { 61, 74 };

  static const int32_T c5_n_relopTxtStartIdx[2] = { 47, 63 };

  static const int32_T c5_o_relationalopEps[2] = { 0, 0 };

  static const int32_T c5_o_relationalopType[2] = { 0, 0 };

  static const int32_T c5_o_relopTxtEndIdx[2] = { 60, 73 };

  static const int32_T c5_o_relopTxtStartIdx[2] = { 46, 62 };

  static const int32_T c5_p_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c5_s_relationalopEps[2] = { 0, 0 };

  static const int32_T c5_s_relationalopType[2] = { 0, 0 };

  static const int32_T c5_s_relopTxtEndIdx[2] = { 17, 30 };

  static const int32_T c5_s_relopTxtStartIdx[2] = { 4, 19 };

  static const int32_T c5_t_relationalopEps[2] = { 0, 0 };

  static const int32_T c5_t_relationalopType[2] = { 0, 0 };

  static const int32_T c5_t_relopTxtEndIdx[2] = { 16, 29 };

  static const int32_T c5_t_relopTxtStartIdx[2] = { 3, 18 };

  static const int32_T c5_w_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c5_b_relationalopEps[1] = { 0 };

  static const int32_T c5_b_relationalopType[1] = { 0 };

  static const int32_T c5_b_relopTxtEndIdx[1] = { 25 };

  static const int32_T c5_b_relopTxtStartIdx[1] = { 3 };

  static const int32_T c5_d_relationalopEps[1] = { 0 };

  static const int32_T c5_d_relationalopType[1] = { 0 };

  static const int32_T c5_d_relopTxtEndIdx[1] = { 14 };

  static const int32_T c5_d_relopTxtStartIdx[1] = { 3 };

  static const int32_T c5_db_postfixPredicateTree[1] = { 0 };

  static const int32_T c5_e_relationalopEps[1] = { 0 };

  static const int32_T c5_e_relationalopType[1] = { 0 };

  static const int32_T c5_e_relopTxtEndIdx[1] = { 13 };

  static const int32_T c5_e_relopTxtStartIdx[1] = { 2 };

  static const int32_T c5_f_relationalopEps[1] = { 0 };

  static const int32_T c5_f_relationalopType[1] = { 0 };

  static const int32_T c5_f_relopTxtEndIdx[1] = { 36 };

  static const int32_T c5_f_relopTxtStartIdx[1] = { 2 };

  static const int32_T c5_g_postfixPredicateTree[1] = { 0 };

  static const int32_T c5_g_relationalopEps[1] = { 0 };

  static const int32_T c5_g_relationalopType[1] = { 0 };

  static const int32_T c5_g_relopTxtEndIdx[1] = { 37 };

  static const int32_T c5_g_relopTxtStartIdx[1] = { 3 };

  static const int32_T c5_h_postfixPredicateTree[1] = { 0 };

  static const int32_T c5_k_relationalopEps[1] = { 0 };

  static const int32_T c5_k_relationalopType[1] = { 0 };

  static const int32_T c5_k_relopTxtEndIdx[1] = { 26 };

  static const int32_T c5_k_relopTxtStartIdx[1] = { 2 };

  static const int32_T c5_l_relationalopEps[1] = { 0 };

  static const int32_T c5_l_relationalopType[1] = { 0 };

  static const int32_T c5_l_relopTxtEndIdx[1] = { 27 };

  static const int32_T c5_l_relopTxtStartIdx[1] = { 3 };

  static const int32_T c5_o_postfixPredicateTree[1] = { 0 };

  static const int32_T c5_p_relationalopEps[1] = { 0 };

  static const int32_T c5_p_relationalopType[1] = { 0 };

  static const int32_T c5_p_relopTxtEndIdx[1] = { 26 };

  static const int32_T c5_p_relopTxtStartIdx[1] = { 2 };

  static const int32_T c5_postfixPredicateTree[1] = { 0 };

  static const int32_T c5_q_relationalopEps[1] = { 0 };

  static const int32_T c5_q_relationalopType[1] = { 0 };

  static const int32_T c5_q_relopTxtEndIdx[1] = { 27 };

  static const int32_T c5_q_relopTxtStartIdx[1] = { 3 };

  static const int32_T c5_relationalopEps[1] = { 0 };

  static const int32_T c5_relationalopType[1] = { 0 };

  static const int32_T c5_relopTxtEndIdx[1] = { 24 };

  static const int32_T c5_relopTxtStartIdx[1] = { 2 };

  static const int32_T c5_u_relationalopEps[1] = { 0 };

  static const int32_T c5_u_relationalopType[1] = { 0 };

  static const int32_T c5_u_relopTxtEndIdx[1] = { 28 };

  static const int32_T c5_u_relopTxtStartIdx[1] = { 2 };

  static const int32_T c5_v_postfixPredicateTree[1] = { 0 };

  static const int32_T c5_v_relationalopEps[1] = { 0 };

  static const int32_T c5_v_relationalopType[1] = { 0 };

  static const int32_T c5_v_relopTxtEndIdx[1] = { 29 };

  static const int32_T c5_v_relopTxtStartIdx[1] = { 3 };

  static const uint32_T c5_gb_transitionTxtEndIdx[6] = { 34U, 50U, 80U, 97U,
    113U, 130U };

  static const uint32_T c5_gb_transitionTxtStartIdx[6] = { 2U, 41U, 54U, 83U,
    101U, 115U };

  static const uint32_T c5_ib_transitionTxtEndIdx[5] = { 13U, 43U, 60U, 76U, 93U
  };

  static const uint32_T c5_ib_transitionTxtStartIdx[5] = { 4U, 17U, 46U, 64U,
    78U };

  static const uint32_T c5_jb_transitionTxtEndIdx[5] = { 12U, 42U, 59U, 75U, 92U
  };

  static const uint32_T c5_jb_transitionTxtStartIdx[5] = { 3U, 16U, 45U, 63U,
    77U };

  static const uint32_T c5_r_transitionTxtEndIdx[5] = { 32U, 56U, 76U, 95U, 108U
  };

  static const uint32_T c5_r_transitionTxtStartIdx[5] = { 2U, 38U, 60U, 81U, 97U
  };

  static const uint32_T c5_t_transitionTxtEndIdx[4] = { 22U, 42U, 61U, 74U };

  static const uint32_T c5_t_transitionTxtStartIdx[4] = { 4U, 26U, 47U, 63U };

  static const uint32_T c5_u_transitionTxtEndIdx[4] = { 21U, 41U, 60U, 73U };

  static const uint32_T c5_u_transitionTxtStartIdx[4] = { 3U, 25U, 46U, 62U };

  static const uint32_T c5_k_transitionTxtEndIdx[3] = { 42U, 64U, 77U };

  static const uint32_T c5_k_transitionTxtStartIdx[3] = { 2U, 47U, 66U };

  static const uint32_T c5_y_transitionTxtEndIdx[3] = { 32U, 51U, 64U };

  static const uint32_T c5_y_transitionTxtStartIdx[3] = { 2U, 38U, 53U };

  static const uint32_T c5_ab_transitionTxtEndIdx[2] = { 42U, 43U };

  static const uint32_T c5_ab_transitionTxtStartIdx[2] = { 37U, 0U };

  static const uint32_T c5_bb_transitionTxtEndIdx[2] = { 17U, 30U };

  static const uint32_T c5_bb_transitionTxtStartIdx[2] = { 4U, 19U };

  static const uint32_T c5_c_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c5_c_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c5_cb_transitionTxtEndIdx[2] = { 16U, 29U };

  static const uint32_T c5_cb_transitionTxtStartIdx[2] = { 3U, 18U };

  static const uint32_T c5_d_transitionTxtEndIdx[2] = { 30U, 46U };

  static const uint32_T c5_d_transitionTxtStartIdx[2] = { 2U, 35U };

  static const uint32_T c5_e_transitionTxtEndIdx[2] = { 40U, 41U };

  static const uint32_T c5_e_transitionTxtStartIdx[2] = { 35U, 0U };

  static const uint32_T c5_fb_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c5_fb_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c5_hb_transitionTxtEndIdx[2] = { 44U, 45U };

  static const uint32_T c5_hb_transitionTxtStartIdx[2] = { 39U, 0U };

  static const uint32_T c5_j_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c5_j_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c5_l_transitionTxtEndIdx[2] = { 52U, 53U };

  static const uint32_T c5_l_transitionTxtStartIdx[2] = { 47U, 0U };

  static const uint32_T c5_m_transitionTxtEndIdx[2] = { 20U, 33U };

  static const uint32_T c5_m_transitionTxtStartIdx[2] = { 3U, 22U };

  static const uint32_T c5_n_transitionTxtEndIdx[2] = { 19U, 32U };

  static const uint32_T c5_n_transitionTxtStartIdx[2] = { 2U, 21U };

  static const uint32_T c5_q_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c5_q_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c5_s_transitionTxtEndIdx[2] = { 42U, 43U };

  static const uint32_T c5_s_transitionTxtStartIdx[2] = { 37U, 0U };

  static const uint32_T c5_x_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c5_x_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c5_b_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c5_b_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c5_db_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c5_db_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c5_eb_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c5_eb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c5_f_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c5_f_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c5_g_transitionTxtEndIdx[1] = { 13U };

  static const uint32_T c5_g_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c5_h_transitionTxtEndIdx[1] = { 36U };

  static const uint32_T c5_h_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c5_i_transitionTxtEndIdx[1] = { 37U };

  static const uint32_T c5_i_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c5_o_transitionTxtEndIdx[1] = { 26U };

  static const uint32_T c5_o_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c5_p_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c5_p_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c5_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c5_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c5_v_transitionTxtEndIdx[1] = { 26U };

  static const uint32_T c5_v_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c5_w_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c5_w_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c5_ab_decisionTxtEndIdx = 0U;
  static const uint32_T c5_ab_decisionTxtStartIdx = 0U;
  static const uint32_T c5_b_decisionTxtEndIdx = 0U;
  static const uint32_T c5_b_decisionTxtStartIdx = 0U;
  static const uint32_T c5_bb_decisionTxtEndIdx = 0U;
  static const uint32_T c5_bb_decisionTxtStartIdx = 0U;
  static const uint32_T c5_c_decisionTxtEndIdx = 0U;
  static const uint32_T c5_c_decisionTxtStartIdx = 0U;
  static const uint32_T c5_cb_decisionTxtEndIdx = 0U;
  static const uint32_T c5_cb_decisionTxtStartIdx = 0U;
  static const uint32_T c5_d_decisionTxtEndIdx = 0U;
  static const uint32_T c5_d_decisionTxtStartIdx = 0U;
  static const uint32_T c5_db_decisionTxtEndIdx = 0U;
  static const uint32_T c5_db_decisionTxtStartIdx = 0U;
  static const uint32_T c5_decisionTxtEndIdx = 0U;
  static const uint32_T c5_decisionTxtStartIdx = 0U;
  static const uint32_T c5_e_decisionTxtEndIdx = 0U;
  static const uint32_T c5_e_decisionTxtStartIdx = 0U;
  static const uint32_T c5_eb_decisionTxtEndIdx = 0U;
  static const uint32_T c5_eb_decisionTxtStartIdx = 0U;
  static const uint32_T c5_f_decisionTxtEndIdx = 0U;
  static const uint32_T c5_f_decisionTxtStartIdx = 0U;
  static const uint32_T c5_fb_decisionTxtEndIdx = 0U;
  static const uint32_T c5_fb_decisionTxtStartIdx = 0U;
  static const uint32_T c5_g_decisionTxtEndIdx = 0U;
  static const uint32_T c5_g_decisionTxtStartIdx = 0U;
  static const uint32_T c5_gb_decisionTxtEndIdx = 0U;
  static const uint32_T c5_gb_decisionTxtStartIdx = 0U;
  static const uint32_T c5_h_decisionTxtEndIdx = 0U;
  static const uint32_T c5_h_decisionTxtStartIdx = 0U;
  static const uint32_T c5_hb_decisionTxtEndIdx = 0U;
  static const uint32_T c5_hb_decisionTxtStartIdx = 0U;
  static const uint32_T c5_i_decisionTxtEndIdx = 0U;
  static const uint32_T c5_i_decisionTxtStartIdx = 0U;
  static const uint32_T c5_ib_decisionTxtEndIdx = 0U;
  static const uint32_T c5_ib_decisionTxtStartIdx = 0U;
  static const uint32_T c5_j_decisionTxtEndIdx = 0U;
  static const uint32_T c5_j_decisionTxtStartIdx = 0U;
  static const uint32_T c5_jb_decisionTxtEndIdx = 0U;
  static const uint32_T c5_jb_decisionTxtStartIdx = 0U;
  static const uint32_T c5_k_decisionTxtEndIdx = 0U;
  static const uint32_T c5_k_decisionTxtStartIdx = 0U;
  static const uint32_T c5_kb_decisionTxtEndIdx = 0U;
  static const uint32_T c5_kb_decisionTxtStartIdx = 0U;
  static const uint32_T c5_l_decisionTxtEndIdx = 0U;
  static const uint32_T c5_l_decisionTxtStartIdx = 0U;
  static const uint32_T c5_lb_decisionTxtEndIdx = 0U;
  static const uint32_T c5_lb_decisionTxtStartIdx = 0U;
  static const uint32_T c5_m_decisionTxtEndIdx = 0U;
  static const uint32_T c5_m_decisionTxtStartIdx = 0U;
  static const uint32_T c5_mb_decisionTxtEndIdx = 0U;
  static const uint32_T c5_mb_decisionTxtStartIdx = 0U;
  static const uint32_T c5_n_decisionTxtEndIdx = 0U;
  static const uint32_T c5_n_decisionTxtStartIdx = 0U;
  static const uint32_T c5_nb_decisionTxtEndIdx = 0U;
  static const uint32_T c5_nb_decisionTxtStartIdx = 0U;
  static const uint32_T c5_o_decisionTxtEndIdx = 0U;
  static const uint32_T c5_o_decisionTxtStartIdx = 0U;
  static const uint32_T c5_ob_decisionTxtEndIdx = 0U;
  static const uint32_T c5_ob_decisionTxtStartIdx = 0U;
  static const uint32_T c5_p_decisionTxtEndIdx = 0U;
  static const uint32_T c5_p_decisionTxtStartIdx = 0U;
  static const uint32_T c5_pb_decisionTxtEndIdx = 0U;
  static const uint32_T c5_pb_decisionTxtStartIdx = 0U;
  static const uint32_T c5_q_decisionTxtEndIdx = 0U;
  static const uint32_T c5_q_decisionTxtStartIdx = 0U;
  static const uint32_T c5_r_decisionTxtEndIdx = 0U;
  static const uint32_T c5_r_decisionTxtStartIdx = 0U;
  static const uint32_T c5_s_decisionTxtEndIdx = 0U;
  static const uint32_T c5_s_decisionTxtStartIdx = 0U;
  static const uint32_T c5_t_decisionTxtEndIdx = 0U;
  static const uint32_T c5_t_decisionTxtStartIdx = 0U;
  static const uint32_T c5_u_decisionTxtEndIdx = 0U;
  static const uint32_T c5_u_decisionTxtStartIdx = 0U;
  static const uint32_T c5_v_decisionTxtEndIdx = 0U;
  static const uint32_T c5_v_decisionTxtStartIdx = 0U;
  static const uint32_T c5_w_decisionTxtEndIdx = 0U;
  static const uint32_T c5_w_decisionTxtStartIdx = 0U;
  static const uint32_T c5_x_decisionTxtEndIdx = 0U;
  static const uint32_T c5_x_decisionTxtStartIdx = 0U;
  static const uint32_T c5_y_decisionTxtEndIdx = 0U;
  static const uint32_T c5_y_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c5_chart_data_browse_helper);
  chartInstance->c5_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c5_RuntimeVar,
    &chartInstance->c5_IsDebuggerActive,
    &chartInstance->c5_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c5_mlFcnLineNumber, &chartInstance->c5_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c5_covrtInstance, 41U, 1U, 45U,
    1933U);
  covrtChartInitFcn(chartInstance->c5_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 0U, 5U, false, false, false,
                    0U, &c5_decisionTxtStartIdx, &c5_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 1U, 3U, true, false, false,
                    0U, &c5_b_decisionTxtStartIdx, &c5_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 2U, 1U, false, false, false,
                    0U, &c5_c_decisionTxtStartIdx, &c5_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 3U, 3U, true, true, false,
                    0U, &c5_d_decisionTxtStartIdx, &c5_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 4U, 0U, false, false, false,
                    0U, &c5_e_decisionTxtStartIdx, &c5_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 5U, 0U, false, false, false,
                    0U, &c5_f_decisionTxtStartIdx, &c5_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 6U, 0U, false, false, false,
                    0U, &c5_g_decisionTxtStartIdx, &c5_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 7U, 0U, false, false, false,
                    0U, &c5_h_decisionTxtStartIdx, &c5_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 8U, 0U, false, false, false,
                    0U, &c5_i_decisionTxtStartIdx, &c5_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 9U, 3U, true, false, false,
                    0U, &c5_j_decisionTxtStartIdx, &c5_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 10U, 1U, false, false,
                    false, 0U, &c5_k_decisionTxtStartIdx,
                    &c5_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 11U, 3U, true, true, false,
                    0U, &c5_l_decisionTxtStartIdx, &c5_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 12U, 0U, false, false,
                    false, 0U, &c5_m_decisionTxtStartIdx,
                    &c5_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 13U, 0U, false, false,
                    false, 0U, &c5_n_decisionTxtStartIdx,
                    &c5_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 14U, 0U, false, false,
                    false, 0U, &c5_o_decisionTxtStartIdx,
                    &c5_o_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 15U, 0U, false, false,
                    false, 0U, &c5_p_decisionTxtStartIdx,
                    &c5_p_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 16U, 0U, false, false,
                    false, 0U, &c5_q_decisionTxtStartIdx,
                    &c5_q_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 17U, 3U, true, false, false,
                    0U, &c5_r_decisionTxtStartIdx, &c5_r_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 18U, 1U, false, false,
                    false, 0U, &c5_s_decisionTxtStartIdx,
                    &c5_s_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 19U, 3U, true, true, false,
                    0U, &c5_t_decisionTxtStartIdx, &c5_t_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 20U, 0U, false, false,
                    false, 0U, &c5_u_decisionTxtStartIdx,
                    &c5_u_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 21U, 0U, false, false,
                    false, 0U, &c5_v_decisionTxtStartIdx,
                    &c5_v_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 22U, 0U, false, false,
                    false, 0U, &c5_w_decisionTxtStartIdx,
                    &c5_w_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 23U, 0U, false, false,
                    false, 0U, &c5_x_decisionTxtStartIdx,
                    &c5_x_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 24U, 0U, false, false,
                    false, 0U, &c5_y_decisionTxtStartIdx,
                    &c5_y_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 25U, 3U, true, false, false,
                    0U, &c5_ab_decisionTxtStartIdx, &c5_ab_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 26U, 1U, false, false,
                    false, 0U, &c5_bb_decisionTxtStartIdx,
                    &c5_bb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 27U, 3U, true, true, false,
                    0U, &c5_cb_decisionTxtStartIdx, &c5_cb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 28U, 0U, false, false,
                    false, 0U, &c5_db_decisionTxtStartIdx,
                    &c5_db_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 29U, 0U, false, false,
                    false, 0U, &c5_eb_decisionTxtStartIdx,
                    &c5_eb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 30U, 0U, false, false,
                    false, 0U, &c5_fb_decisionTxtStartIdx,
                    &c5_fb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 31U, 0U, false, false,
                    false, 0U, &c5_gb_decisionTxtStartIdx,
                    &c5_gb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 32U, 0U, false, false,
                    false, 0U, &c5_hb_decisionTxtStartIdx,
                    &c5_hb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 33U, 3U, true, false, false,
                    0U, &c5_ib_decisionTxtStartIdx, &c5_ib_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 34U, 1U, false, false,
                    false, 0U, &c5_jb_decisionTxtStartIdx,
                    &c5_jb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 35U, 3U, true, true, false,
                    0U, &c5_kb_decisionTxtStartIdx, &c5_kb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 36U, 0U, false, false,
                    false, 0U, &c5_lb_decisionTxtStartIdx,
                    &c5_lb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 37U, 0U, false, false,
                    false, 0U, &c5_mb_decisionTxtStartIdx,
                    &c5_mb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 38U, 0U, false, false,
                    false, 0U, &c5_nb_decisionTxtStartIdx,
                    &c5_nb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 39U, 0U, false, false,
                    false, 0U, &c5_ob_decisionTxtStartIdx,
                    &c5_ob_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c5_covrtInstance, 40U, 0U, false, false,
                    false, 0U, &c5_pb_decisionTxtStartIdx,
                    &c5_pb_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 5U, 0, NULL, NULL, 0U, NULL);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 7U, 1,
                    c5_transitionTxtStartIdx, c5_transitionTxtEndIdx, 1U,
                    c5_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c5_covrtInstance, 7U, 1,
    c5_relopTxtStartIdx, c5_relopTxtEndIdx, c5_relationalopEps,
    c5_relationalopType);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 1U, 1,
                    c5_b_transitionTxtStartIdx, c5_b_transitionTxtEndIdx, 2U,
                    c5_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c5_covrtInstance, 1U, 1,
    c5_b_relopTxtStartIdx, c5_b_relopTxtEndIdx, c5_b_relationalopEps,
    c5_b_relationalopType);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 2U, 2,
                    c5_c_transitionTxtStartIdx, c5_c_transitionTxtEndIdx, 3U,
                    c5_c_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 3U, 2,
                    c5_d_transitionTxtStartIdx, c5_d_transitionTxtEndIdx, 4U,
                    c5_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c5_covrtInstance, 3U, 2,
    c5_c_relopTxtStartIdx, c5_c_relopTxtEndIdx, c5_c_relationalopEps,
    c5_c_relationalopType);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 6U, 2,
                    c5_e_transitionTxtStartIdx, c5_e_transitionTxtEndIdx, 3U,
                    c5_e_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 0U, 1,
                    c5_f_transitionTxtStartIdx, c5_f_transitionTxtEndIdx, 2U,
                    c5_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c5_covrtInstance, 0U, 1,
    c5_d_relopTxtStartIdx, c5_d_relopTxtEndIdx, c5_d_relationalopEps,
    c5_d_relationalopType);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 8U, 1,
                    c5_g_transitionTxtStartIdx, c5_g_transitionTxtEndIdx, 1U,
                    c5_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c5_covrtInstance, 8U, 1,
    c5_e_relopTxtStartIdx, c5_e_relopTxtEndIdx, c5_e_relationalopEps,
    c5_e_relationalopType);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 4U, 0, NULL, NULL, 0U, NULL);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 13U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 12U, 1,
                    c5_h_transitionTxtStartIdx, c5_h_transitionTxtEndIdx, 1U,
                    c5_h_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c5_covrtInstance, 12U, 1,
    c5_f_relopTxtStartIdx, c5_f_relopTxtEndIdx, c5_f_relationalopEps,
    c5_f_relationalopType);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 11U, 1,
                    c5_i_transitionTxtStartIdx, c5_i_transitionTxtEndIdx, 2U,
                    c5_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c5_covrtInstance, 11U, 1,
    c5_g_relopTxtStartIdx, c5_g_relopTxtEndIdx, c5_g_relationalopEps,
    c5_g_relationalopType);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 9U, 2,
                    c5_j_transitionTxtStartIdx, c5_j_transitionTxtEndIdx, 3U,
                    c5_j_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 17U, 3,
                    c5_k_transitionTxtStartIdx, c5_k_transitionTxtEndIdx, 6U,
                    c5_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c5_covrtInstance, 17U, 3,
    c5_h_relopTxtStartIdx, c5_h_relopTxtEndIdx, c5_h_relationalopEps,
    c5_h_relationalopType);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 15U, 2,
                    c5_l_transitionTxtStartIdx, c5_l_transitionTxtEndIdx, 3U,
                    c5_l_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 10U, 2,
                    c5_m_transitionTxtStartIdx, c5_m_transitionTxtEndIdx, 4U,
                    c5_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c5_covrtInstance, 10U, 2,
    c5_i_relopTxtStartIdx, c5_i_relopTxtEndIdx, c5_i_relationalopEps,
    c5_i_relationalopType);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 14U, 2,
                    c5_n_transitionTxtStartIdx, c5_n_transitionTxtEndIdx, 3U,
                    c5_n_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c5_covrtInstance, 14U, 2,
    c5_j_relopTxtStartIdx, c5_j_relopTxtEndIdx, c5_j_relationalopEps,
    c5_j_relationalopType);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 16U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 22U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 21U, 1,
                    c5_o_transitionTxtStartIdx, c5_o_transitionTxtEndIdx, 1U,
                    c5_o_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c5_covrtInstance, 21U, 1,
    c5_k_relopTxtStartIdx, c5_k_relopTxtEndIdx, c5_k_relationalopEps,
    c5_k_relationalopType);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 20U, 1,
                    c5_p_transitionTxtStartIdx, c5_p_transitionTxtEndIdx, 2U,
                    c5_p_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c5_covrtInstance, 20U, 1,
    c5_l_relopTxtStartIdx, c5_l_relopTxtEndIdx, c5_l_relationalopEps,
    c5_l_relationalopType);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 19U, 2,
                    c5_q_transitionTxtStartIdx, c5_q_transitionTxtEndIdx, 3U,
                    c5_q_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 26U, 5,
                    c5_r_transitionTxtStartIdx, c5_r_transitionTxtEndIdx, 10U,
                    c5_r_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c5_covrtInstance, 26U, 3,
    c5_m_relopTxtStartIdx, c5_m_relopTxtEndIdx, c5_m_relationalopEps,
    c5_m_relationalopType);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 24U, 2,
                    c5_s_transitionTxtStartIdx, c5_s_transitionTxtEndIdx, 3U,
                    c5_s_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 18U, 4,
                    c5_t_transitionTxtStartIdx, c5_t_transitionTxtEndIdx, 8U,
                    c5_t_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c5_covrtInstance, 18U, 2,
    c5_n_relopTxtStartIdx, c5_n_relopTxtEndIdx, c5_n_relationalopEps,
    c5_n_relationalopType);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 23U, 4,
                    c5_u_transitionTxtStartIdx, c5_u_transitionTxtEndIdx, 7U,
                    c5_u_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c5_covrtInstance, 23U, 2,
    c5_o_relopTxtStartIdx, c5_o_relopTxtEndIdx, c5_o_relationalopEps,
    c5_o_relationalopType);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 25U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 33U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 34U, 1,
                    c5_v_transitionTxtStartIdx, c5_v_transitionTxtEndIdx, 1U,
                    c5_v_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c5_covrtInstance, 34U, 1,
    c5_p_relopTxtStartIdx, c5_p_relopTxtEndIdx, c5_p_relationalopEps,
    c5_p_relationalopType);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 32U, 1,
                    c5_w_transitionTxtStartIdx, c5_w_transitionTxtEndIdx, 2U,
                    c5_w_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c5_covrtInstance, 32U, 1,
    c5_q_relopTxtStartIdx, c5_q_relopTxtEndIdx, c5_q_relationalopEps,
    c5_q_relationalopType);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 31U, 2,
                    c5_x_transitionTxtStartIdx, c5_x_transitionTxtEndIdx, 3U,
                    c5_x_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 29U, 3,
                    c5_y_transitionTxtStartIdx, c5_y_transitionTxtEndIdx, 6U,
                    c5_y_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c5_covrtInstance, 29U, 3,
    c5_r_relopTxtStartIdx, c5_r_relopTxtEndIdx, c5_r_relationalopEps,
    c5_r_relationalopType);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 27U, 2,
                    c5_ab_transitionTxtStartIdx, c5_ab_transitionTxtEndIdx, 3U,
                    c5_ab_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 30U, 2,
                    c5_bb_transitionTxtStartIdx, c5_bb_transitionTxtEndIdx, 4U,
                    c5_bb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c5_covrtInstance, 30U, 2,
    c5_s_relopTxtStartIdx, c5_s_relopTxtEndIdx, c5_s_relationalopEps,
    c5_s_relationalopType);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 35U, 2,
                    c5_cb_transitionTxtStartIdx, c5_cb_transitionTxtEndIdx, 3U,
                    c5_cb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c5_covrtInstance, 35U, 2,
    c5_t_relopTxtStartIdx, c5_t_relopTxtEndIdx, c5_t_relationalopEps,
    c5_t_relationalopType);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 28U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 42U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 40U, 1,
                    c5_db_transitionTxtStartIdx, c5_db_transitionTxtEndIdx, 1U,
                    c5_db_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c5_covrtInstance, 40U, 1,
    c5_u_relopTxtStartIdx, c5_u_relopTxtEndIdx, c5_u_relationalopEps,
    c5_u_relationalopType);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 44U, 1,
                    c5_eb_transitionTxtStartIdx, c5_eb_transitionTxtEndIdx, 2U,
                    c5_eb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c5_covrtInstance, 44U, 1,
    c5_v_relopTxtStartIdx, c5_v_relopTxtEndIdx, c5_v_relationalopEps,
    c5_v_relationalopType);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 43U, 2,
                    c5_fb_transitionTxtStartIdx, c5_fb_transitionTxtEndIdx, 3U,
                    c5_fb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 39U, 6,
                    c5_gb_transitionTxtStartIdx, c5_gb_transitionTxtEndIdx, 12U,
                    c5_gb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c5_covrtInstance, 39U, 4,
    c5_w_relopTxtStartIdx, c5_w_relopTxtEndIdx, c5_w_relationalopEps,
    c5_w_relationalopType);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 36U, 2,
                    c5_hb_transitionTxtStartIdx, c5_hb_transitionTxtEndIdx, 3U,
                    c5_hb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 37U, 5,
                    c5_ib_transitionTxtStartIdx, c5_ib_transitionTxtEndIdx, 10U,
                    c5_ib_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c5_covrtInstance, 37U, 3,
    c5_x_relopTxtStartIdx, c5_x_relopTxtEndIdx, c5_x_relationalopEps,
    c5_x_relationalopType);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 41U, 5,
                    c5_jb_transitionTxtStartIdx, c5_jb_transitionTxtEndIdx, 9U,
                    c5_jb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c5_covrtInstance, 41U, 3,
    c5_y_relopTxtStartIdx, c5_y_relopTxtEndIdx, c5_y_relationalopEps,
    c5_y_relationalopType);
  covrtTransInitFcn(chartInstance->c5_covrtInstance, 38U, 0, NULL, NULL, 0U,
                    NULL);
}

static void mdl_cleanup_runtime_resources_c5_ECU_baseline_S
  (SFc5_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c5_RuntimeVar);
  sf_mex_destroy(&chartInstance->c5_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c5_covrtInstance);
}

static void enable_c5_ECU_baseline_S(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c5_ECU_baseline_S(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c5_set_sim_state_side_effects_c5_ECU_baseline_S
  (SFc5_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c5_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c5_is_PRO == c5_IN_DELAY) && (sf_mex_sub
         (chartInstance->c5_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 7) == 0.0)) {
      chartInstance->c5_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c5_is_AL_CF_SCR_PRO == c5_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c5_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 9) == 0.0)) {
      chartInstance->c5_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c5_b_is_PRO == c5_IN_DELAY) && (sf_mex_sub
         (chartInstance->c5_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 15) == 0.0)) {
      chartInstance->c5_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c5_is_AL_BOTHFAIL_VALVE_SCR_PRO == c5_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c5_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 17) == 0.0)) {
      chartInstance->c5_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c5_c_is_PRO == c5_IN_DELAY) && (sf_mex_sub
         (chartInstance->c5_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 23) == 0.0)) {
      chartInstance->c5_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c5_is_SB_FROM_SCR_PRO == c5_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c5_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 25) == 0.0)) {
      chartInstance->c5_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c5_d_is_PRO == c5_IN_DELAY) && (sf_mex_sub
         (chartInstance->c5_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 31) == 0.0)) {
      chartInstance->c5_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c5_is_GT_FROM_SCR_PRO == c5_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c5_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 33) == 0.0)) {
      chartInstance->c5_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c5_e_is_PRO == c5_IN_DELAY) && (sf_mex_sub
         (chartInstance->c5_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 39) == 0.0)) {
      chartInstance->c5_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c5_is_GT_TIER_3_SCR_PRO == c5_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c5_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 41) == 0.0)) {
      chartInstance->c5_temporalCounter_i5 = 0U;
    }

    chartInstance->c5_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c5_ECU_baseline_S(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  c5_set_sim_state_side_effects_c5_ECU_baseline_S(chartInstance);
  chartInstance->c5_JITTransitionAnimation[0] = 0U;
  chartInstance->c5_JITTransitionAnimation[1] = 0U;
  chartInstance->c5_JITTransitionAnimation[2] = 0U;
  chartInstance->c5_JITTransitionAnimation[3] = 0U;
  chartInstance->c5_JITTransitionAnimation[4] = 0U;
  chartInstance->c5_JITTransitionAnimation[5] = 0U;
  chartInstance->c5_JITTransitionAnimation[6] = 0U;
  chartInstance->c5_JITTransitionAnimation[7] = 0U;
  chartInstance->c5_JITTransitionAnimation[8] = 0U;
  chartInstance->c5_JITTransitionAnimation[9] = 0U;
  chartInstance->c5_JITTransitionAnimation[10] = 0U;
  chartInstance->c5_JITTransitionAnimation[11] = 0U;
  chartInstance->c5_JITTransitionAnimation[12] = 0U;
  chartInstance->c5_JITTransitionAnimation[13] = 0U;
  chartInstance->c5_JITTransitionAnimation[14] = 0U;
  chartInstance->c5_JITTransitionAnimation[15] = 0U;
  chartInstance->c5_JITTransitionAnimation[16] = 0U;
  chartInstance->c5_JITTransitionAnimation[17] = 0U;
  chartInstance->c5_JITTransitionAnimation[18] = 0U;
  chartInstance->c5_JITTransitionAnimation[19] = 0U;
  chartInstance->c5_JITTransitionAnimation[20] = 0U;
  chartInstance->c5_JITTransitionAnimation[21] = 0U;
  chartInstance->c5_JITTransitionAnimation[22] = 0U;
  chartInstance->c5_JITTransitionAnimation[23] = 0U;
  chartInstance->c5_JITTransitionAnimation[24] = 0U;
  chartInstance->c5_JITTransitionAnimation[25] = 0U;
  chartInstance->c5_JITTransitionAnimation[26] = 0U;
  chartInstance->c5_JITTransitionAnimation[27] = 0U;
  chartInstance->c5_JITTransitionAnimation[28] = 0U;
  chartInstance->c5_JITTransitionAnimation[29] = 0U;
  chartInstance->c5_JITTransitionAnimation[30] = 0U;
  chartInstance->c5_JITTransitionAnimation[31] = 0U;
  chartInstance->c5_JITTransitionAnimation[32] = 0U;
  chartInstance->c5_JITTransitionAnimation[33] = 0U;
  chartInstance->c5_JITTransitionAnimation[34] = 0U;
  chartInstance->c5_JITTransitionAnimation[35] = 0U;
  chartInstance->c5_JITTransitionAnimation[36] = 0U;
  chartInstance->c5_JITTransitionAnimation[37] = 0U;
  chartInstance->c5_JITTransitionAnimation[38] = 0U;
  chartInstance->c5_JITTransitionAnimation[39] = 0U;
  chartInstance->c5_JITTransitionAnimation[40] = 0U;
  chartInstance->c5_JITTransitionAnimation[41] = 0U;
  chartInstance->c5_JITTransitionAnimation[42] = 0U;
  chartInstance->c5_JITTransitionAnimation[43] = 0U;
  chartInstance->c5_JITTransitionAnimation[44] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  if (chartInstance->c5_temporalCounter_i1 < MAX_uint32_T) {
    chartInstance->c5_temporalCounter_i1++;
  }

  if (chartInstance->c5_temporalCounter_i2 < MAX_uint32_T) {
    chartInstance->c5_temporalCounter_i2++;
  }

  if (chartInstance->c5_temporalCounter_i3 < MAX_uint32_T) {
    chartInstance->c5_temporalCounter_i3++;
  }

  if (chartInstance->c5_temporalCounter_i4 < MAX_uint32_T) {
    chartInstance->c5_temporalCounter_i4++;
  }

  if (chartInstance->c5_temporalCounter_i5 < MAX_uint32_T) {
    chartInstance->c5_temporalCounter_i5++;
  }

  chartInstance->c5_sfEvent = c5_event_Timer;
  if (chartInstance->c5_is_active_c5_ECU_baseline_S == 0U) {
    chartInstance->c5_is_active_c5_ECU_baseline_S = 1U;
    chartInstance->c5_is_active_SCR_GRU = 1U;
    chartInstance->c5_is_active_AL_CF_SCR_PRO = 1U;
    chartInstance->c5_JITTransitionAnimation[5U] = 1U;
    chartInstance->c5_is_AL_CF_SCR_PRO = c5_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 18088U, 11, 12, 284U, (int32_T)AL_CF_SCR, 0, 699)] =
      false;
    chartInstance->c5_is_active_AL_BOTHFAIL_VALVE_SCR_PRO = 1U;
    chartInstance->c5_JITTransitionAnimation[13U] = 1U;
    chartInstance->c5_is_AL_BOTHFAIL_VALVE_SCR_PRO = c5_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 18110U, 11, 12, 284U, (int32_T)AL_BOTHFAIL_VALVE_SCR, 0,
       699)] = false;
    chartInstance->c5_is_active_SB_FROM_SCR_PRO = 1U;
    chartInstance->c5_JITTransitionAnimation[22U] = 1U;
    chartInstance->c5_is_SB_FROM_SCR_PRO = c5_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
      (chartInstance->S, 18121U, 11, 12, 344U, (int32_T)SB_FROM_SCR, 0, 29)] =
      false;
    chartInstance->c5_is_active_GT_FROM_SCR_PRO = 1U;
    chartInstance->c5_JITTransitionAnimation[33U] = 1U;
    chartInstance->c5_is_GT_FROM_SCR_PRO = c5_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 18129U, 11, 12, 308U, (int32_T)GT_FROM_SCR, 0, 499)] =
      false;
    chartInstance->c5_is_active_GT_TIER_3_SCR_PRO = 1U;
    chartInstance->c5_JITTransitionAnimation[42U] = 1U;
    chartInstance->c5_is_GT_TIER_3_SCR_PRO = c5_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 18147U, 11, 12, 308U, (int32_T)GT_TIER_3_SCR, 0, 499)] =
      false;
  } else {
    c5_SCR_GRU(chartInstance);
  }

  c5_update_jit_animation_c5_ECU_baseline_S(chartInstance);
  c5_do_animation_call_c5_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c5_ECU_baseline_S(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void c5_update_jit_animation_c5_ECU_baseline_S
  (SFc5_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c5_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c5_is_active_SCR_GRU == 1U);
  chartInstance->c5_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c5_is_active_AL_CF_SCR_PRO == 1U);
  chartInstance->c5_JITStateAnimation[2U] = (uint8_T)(chartInstance->c5_is_PRO ==
    c5_IN_ACTION_1);
  chartInstance->c5_JITStateAnimation[3U] = (uint8_T)(chartInstance->c5_is_PRO ==
    c5_IN_READY);
  chartInstance->c5_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c5_is_AL_CF_SCR_PRO == c5_IN_CKECK);
  chartInstance->c5_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c5_is_active_PRO == 1U);
  chartInstance->c5_JITStateAnimation[6U] = (uint8_T)(chartInstance->c5_is_PRO ==
    c5_IN_DELAY);
  chartInstance->c5_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c5_is_AL_CF_SCR_PRO == c5_IN_INIT);
  chartInstance->c5_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c5_is_AL_CF_SCR_PRO == c5_IN_DELAY_SET);
  chartInstance->c5_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c5_is_active_AL_BOTHFAIL_VALVE_SCR_PRO == 1U);
  chartInstance->c5_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c5_b_is_PRO == c5_IN_ACTION_1);
  chartInstance->c5_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c5_b_is_active_PRO == 1U);
  chartInstance->c5_JITStateAnimation[12U] = (uint8_T)
    (chartInstance->c5_is_AL_BOTHFAIL_VALVE_SCR_PRO == c5_IN_DELAY_SET);
  chartInstance->c5_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c5_is_AL_BOTHFAIL_VALVE_SCR_PRO == c5_IN_CKECK);
  chartInstance->c5_JITStateAnimation[14U] = (uint8_T)
    (chartInstance->c5_b_is_PRO == c5_IN_READY);
  chartInstance->c5_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c5_b_is_PRO == c5_IN_DELAY);
  chartInstance->c5_JITStateAnimation[16U] = (uint8_T)
    (chartInstance->c5_is_AL_BOTHFAIL_VALVE_SCR_PRO == c5_IN_INIT);
  chartInstance->c5_JITStateAnimation[17U] = (uint8_T)
    (chartInstance->c5_is_active_SB_FROM_SCR_PRO == 1U);
  chartInstance->c5_JITStateAnimation[18U] = (uint8_T)
    (chartInstance->c5_c_is_PRO == c5_IN_ACTION_1);
  chartInstance->c5_JITStateAnimation[19U] = (uint8_T)
    (chartInstance->c5_c_is_active_PRO == 1U);
  chartInstance->c5_JITStateAnimation[20U] = (uint8_T)
    (chartInstance->c5_is_SB_FROM_SCR_PRO == c5_IN_INIT);
  chartInstance->c5_JITStateAnimation[21U] = (uint8_T)
    (chartInstance->c5_c_is_PRO == c5_IN_READY);
  chartInstance->c5_JITStateAnimation[22U] = (uint8_T)
    (chartInstance->c5_is_SB_FROM_SCR_PRO == c5_IN_CKECK);
  chartInstance->c5_JITStateAnimation[23U] = (uint8_T)
    (chartInstance->c5_is_SB_FROM_SCR_PRO == c5_IN_DELAY_SET);
  chartInstance->c5_JITStateAnimation[24U] = (uint8_T)
    (chartInstance->c5_c_is_PRO == c5_IN_DELAY);
  chartInstance->c5_JITStateAnimation[25U] = (uint8_T)
    (chartInstance->c5_is_GT_FROM_SCR_PRO == c5_IN_INIT);
  chartInstance->c5_JITStateAnimation[26U] = (uint8_T)
    (chartInstance->c5_is_GT_FROM_SCR_PRO == c5_IN_DELAY_SET);
  chartInstance->c5_JITStateAnimation[27U] = (uint8_T)
    (chartInstance->c5_is_GT_FROM_SCR_PRO == c5_IN_CKECK);
  chartInstance->c5_JITStateAnimation[28U] = (uint8_T)
    (chartInstance->c5_d_is_PRO == c5_IN_READY);
  chartInstance->c5_JITStateAnimation[29U] = (uint8_T)
    (chartInstance->c5_d_is_PRO == c5_IN_DELAY);
  chartInstance->c5_JITStateAnimation[30U] = (uint8_T)
    (chartInstance->c5_is_active_GT_FROM_SCR_PRO == 1U);
  chartInstance->c5_JITStateAnimation[31U] = (uint8_T)
    (chartInstance->c5_d_is_PRO == c5_IN_ACTION_1);
  chartInstance->c5_JITStateAnimation[32U] = (uint8_T)
    (chartInstance->c5_d_is_active_PRO == 1U);
  chartInstance->c5_JITStateAnimation[33U] = (uint8_T)
    (chartInstance->c5_is_GT_TIER_3_SCR_PRO == c5_IN_DELAY_SET);
  chartInstance->c5_JITStateAnimation[34U] = (uint8_T)
    (chartInstance->c5_is_GT_TIER_3_SCR_PRO == c5_IN_INIT);
  chartInstance->c5_JITStateAnimation[35U] = (uint8_T)
    (chartInstance->c5_e_is_PRO == c5_IN_READY);
  chartInstance->c5_JITStateAnimation[36U] = (uint8_T)
    (chartInstance->c5_e_is_PRO == c5_IN_DELAY);
  chartInstance->c5_JITStateAnimation[37U] = (uint8_T)
    (chartInstance->c5_is_GT_TIER_3_SCR_PRO == c5_IN_CKECK);
  chartInstance->c5_JITStateAnimation[38U] = (uint8_T)
    (chartInstance->c5_is_active_GT_TIER_3_SCR_PRO == 1U);
  chartInstance->c5_JITStateAnimation[39U] = (uint8_T)
    (chartInstance->c5_e_is_active_PRO == 1U);
  chartInstance->c5_JITStateAnimation[40U] = (uint8_T)
    (chartInstance->c5_e_is_PRO == c5_IN_ACTION_1);
}

static void c5_do_animation_call_c5_ECU_baseline_S
  (SFc5_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c5_ECU_baseline_S
  (SFc5_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c5_ab_y = NULL;
  const mxArray *c5_b_y = NULL;
  const mxArray *c5_bb_y = NULL;
  const mxArray *c5_c_y = NULL;
  const mxArray *c5_cb_y = NULL;
  const mxArray *c5_d_y = NULL;
  const mxArray *c5_e_y = NULL;
  const mxArray *c5_f_y = NULL;
  const mxArray *c5_g_y = NULL;
  const mxArray *c5_h_y = NULL;
  const mxArray *c5_i_y = NULL;
  const mxArray *c5_j_y = NULL;
  const mxArray *c5_k_y = NULL;
  const mxArray *c5_l_y = NULL;
  const mxArray *c5_m_y = NULL;
  const mxArray *c5_n_y = NULL;
  const mxArray *c5_o_y = NULL;
  const mxArray *c5_p_y = NULL;
  const mxArray *c5_q_y = NULL;
  const mxArray *c5_r_y = NULL;
  const mxArray *c5_s_y = NULL;
  const mxArray *c5_st;
  const mxArray *c5_t_y = NULL;
  const mxArray *c5_u_y = NULL;
  const mxArray *c5_v_y = NULL;
  const mxArray *c5_w_y = NULL;
  const mxArray *c5_x_y = NULL;
  const mxArray *c5_y = NULL;
  const mxArray *c5_y_y = NULL;
  c5_st = NULL;
  c5_st = NULL;
  c5_y = NULL;
  sf_mex_assign(&c5_y, sf_mex_createcellmatrix(27, 1), false);
  c5_b_y = NULL;
  sf_mex_assign(&c5_b_y, sf_mex_create("y",
    &chartInstance->c5_is_active_c5_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c5_y, 0, c5_b_y);
  c5_c_y = NULL;
  sf_mex_assign(&c5_c_y, sf_mex_create("y", &chartInstance->c5_is_active_SCR_GRU,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c5_y, 1, c5_c_y);
  c5_d_y = NULL;
  sf_mex_assign(&c5_d_y, sf_mex_create("y",
    &chartInstance->c5_is_active_AL_CF_SCR_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c5_y, 2, c5_d_y);
  c5_e_y = NULL;
  sf_mex_assign(&c5_e_y, sf_mex_create("y", &chartInstance->c5_is_active_PRO, 3,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c5_y, 3, c5_e_y);
  c5_f_y = NULL;
  sf_mex_assign(&c5_f_y, sf_mex_create("y",
    &chartInstance->c5_is_active_AL_BOTHFAIL_VALVE_SCR_PRO, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c5_y, 4, c5_f_y);
  c5_g_y = NULL;
  sf_mex_assign(&c5_g_y, sf_mex_create("y", &chartInstance->c5_b_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c5_y, 5, c5_g_y);
  c5_h_y = NULL;
  sf_mex_assign(&c5_h_y, sf_mex_create("y",
    &chartInstance->c5_is_active_SB_FROM_SCR_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c5_y, 6, c5_h_y);
  c5_i_y = NULL;
  sf_mex_assign(&c5_i_y, sf_mex_create("y", &chartInstance->c5_c_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c5_y, 7, c5_i_y);
  c5_j_y = NULL;
  sf_mex_assign(&c5_j_y, sf_mex_create("y",
    &chartInstance->c5_is_active_GT_FROM_SCR_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c5_y, 8, c5_j_y);
  c5_k_y = NULL;
  sf_mex_assign(&c5_k_y, sf_mex_create("y", &chartInstance->c5_d_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c5_y, 9, c5_k_y);
  c5_l_y = NULL;
  sf_mex_assign(&c5_l_y, sf_mex_create("y",
    &chartInstance->c5_is_active_GT_TIER_3_SCR_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c5_y, 10, c5_l_y);
  c5_m_y = NULL;
  sf_mex_assign(&c5_m_y, sf_mex_create("y", &chartInstance->c5_e_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c5_y, 11, c5_m_y);
  c5_n_y = NULL;
  sf_mex_assign(&c5_n_y, sf_mex_create("y", &chartInstance->c5_is_AL_CF_SCR_PRO,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c5_y, 12, c5_n_y);
  c5_o_y = NULL;
  sf_mex_assign(&c5_o_y, sf_mex_create("y", &chartInstance->c5_is_PRO, 7, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c5_y, 13, c5_o_y);
  c5_p_y = NULL;
  sf_mex_assign(&c5_p_y, sf_mex_create("y",
    &chartInstance->c5_is_AL_BOTHFAIL_VALVE_SCR_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c5_y, 14, c5_p_y);
  c5_q_y = NULL;
  sf_mex_assign(&c5_q_y, sf_mex_create("y", &chartInstance->c5_b_is_PRO, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c5_y, 15, c5_q_y);
  c5_r_y = NULL;
  sf_mex_assign(&c5_r_y, sf_mex_create("y",
    &chartInstance->c5_is_SB_FROM_SCR_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c5_y, 16, c5_r_y);
  c5_s_y = NULL;
  sf_mex_assign(&c5_s_y, sf_mex_create("y", &chartInstance->c5_c_is_PRO, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c5_y, 17, c5_s_y);
  c5_t_y = NULL;
  sf_mex_assign(&c5_t_y, sf_mex_create("y",
    &chartInstance->c5_is_GT_FROM_SCR_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c5_y, 18, c5_t_y);
  c5_u_y = NULL;
  sf_mex_assign(&c5_u_y, sf_mex_create("y", &chartInstance->c5_d_is_PRO, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c5_y, 19, c5_u_y);
  c5_v_y = NULL;
  sf_mex_assign(&c5_v_y, sf_mex_create("y",
    &chartInstance->c5_is_GT_TIER_3_SCR_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c5_y, 20, c5_v_y);
  c5_w_y = NULL;
  sf_mex_assign(&c5_w_y, sf_mex_create("y", &chartInstance->c5_e_is_PRO, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c5_y, 21, c5_w_y);
  c5_x_y = NULL;
  sf_mex_assign(&c5_x_y, sf_mex_create("y",
    &chartInstance->c5_temporalCounter_i1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c5_y, 22, c5_x_y);
  c5_y_y = NULL;
  sf_mex_assign(&c5_y_y, sf_mex_create("y",
    &chartInstance->c5_temporalCounter_i2, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c5_y, 23, c5_y_y);
  c5_ab_y = NULL;
  sf_mex_assign(&c5_ab_y, sf_mex_create("y",
    &chartInstance->c5_temporalCounter_i3, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c5_y, 24, c5_ab_y);
  c5_bb_y = NULL;
  sf_mex_assign(&c5_bb_y, sf_mex_create("y",
    &chartInstance->c5_temporalCounter_i4, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c5_y, 25, c5_bb_y);
  c5_cb_y = NULL;
  sf_mex_assign(&c5_cb_y, sf_mex_create("y",
    &chartInstance->c5_temporalCounter_i5, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c5_y, 26, c5_cb_y);
  sf_mex_assign(&c5_st, c5_y, false);
  return c5_st;
}

static void set_sim_state_c5_ECU_baseline_S(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c5_st)
{
  const mxArray *c5_u;
  c5_u = sf_mex_dup(c5_st);
  chartInstance->c5_is_active_c5_ECU_baseline_S = c5_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c5_u, 0)),
     "is_active_c5_ECU_baseline_S");
  chartInstance->c5_is_active_SCR_GRU = c5_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c5_u, 1)), "is_active_SCR_GRU");
  chartInstance->c5_is_active_AL_CF_SCR_PRO = c5_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c5_u, 2)), "is_active_AL_CF_SCR_PRO");
  chartInstance->c5_is_active_PRO = c5_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c5_u, 3)), "is_active_PRO");
  chartInstance->c5_is_active_AL_BOTHFAIL_VALVE_SCR_PRO = c5_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c5_u, 4)),
     "is_active_AL_BOTHFAIL_VALVE_SCR_PRO");
  chartInstance->c5_b_is_active_PRO = c5_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c5_u, 5)), "is_active_PRO");
  chartInstance->c5_is_active_SB_FROM_SCR_PRO = c5_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c5_u, 6)),
     "is_active_SB_FROM_SCR_PRO");
  chartInstance->c5_c_is_active_PRO = c5_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c5_u, 7)), "is_active_PRO");
  chartInstance->c5_is_active_GT_FROM_SCR_PRO = c5_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c5_u, 8)),
     "is_active_GT_FROM_SCR_PRO");
  chartInstance->c5_d_is_active_PRO = c5_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c5_u, 9)), "is_active_PRO");
  chartInstance->c5_is_active_GT_TIER_3_SCR_PRO = c5_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c5_u, 10)),
     "is_active_GT_TIER_3_SCR_PRO");
  chartInstance->c5_e_is_active_PRO = c5_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c5_u, 11)), "is_active_PRO");
  chartInstance->c5_is_AL_CF_SCR_PRO = c5_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c5_u, 12)), "is_AL_CF_SCR_PRO");
  chartInstance->c5_is_PRO = c5_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c5_u, 13)), "is_PRO");
  chartInstance->c5_is_AL_BOTHFAIL_VALVE_SCR_PRO = c5_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c5_u, 14)),
     "is_AL_BOTHFAIL_VALVE_SCR_PRO");
  chartInstance->c5_b_is_PRO = c5_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c5_u, 15)), "is_PRO");
  chartInstance->c5_is_SB_FROM_SCR_PRO = c5_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c5_u, 16)), "is_SB_FROM_SCR_PRO");
  chartInstance->c5_c_is_PRO = c5_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c5_u, 17)), "is_PRO");
  chartInstance->c5_is_GT_FROM_SCR_PRO = c5_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c5_u, 18)), "is_GT_FROM_SCR_PRO");
  chartInstance->c5_d_is_PRO = c5_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c5_u, 19)), "is_PRO");
  chartInstance->c5_is_GT_TIER_3_SCR_PRO = c5_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c5_u, 20)), "is_GT_TIER_3_SCR_PRO");
  chartInstance->c5_e_is_PRO = c5_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c5_u, 21)), "is_PRO");
  chartInstance->c5_temporalCounter_i1 = c5_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c5_u, 22)), "temporalCounter_i1");
  chartInstance->c5_temporalCounter_i2 = c5_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c5_u, 23)), "temporalCounter_i2");
  chartInstance->c5_temporalCounter_i3 = c5_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c5_u, 24)), "temporalCounter_i3");
  chartInstance->c5_temporalCounter_i4 = c5_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c5_u, 25)), "temporalCounter_i4");
  chartInstance->c5_temporalCounter_i5 = c5_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c5_u, 26)), "temporalCounter_i5");
  sf_mex_assign(&chartInstance->c5_setSimStateSideEffectsInfo,
                c5_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c5_u, 27)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c5_u);
  chartInstance->c5_doSetSimStateSideEffects = 1U;
  c5_update_jit_animation_c5_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c5_st);
}

static void c5_initialize_debuginfo_c5_ECU_baseline_S
  (SFc5_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c5_sv[2] = { "CSF_EN", "CSF_T" };

  int32_T c5_i;
  int32_T c5_i1;
  uint32_T c5_uv[2];
  uint32_T c5_uv1[2];
  void *c5_rv[2];
  void *c5_rv1[2];
  void *c5_rv2[2];
  c5_rv[0] = (void *)&c5_sf_marshallIn_matrix600_boolean_T;
  c5_rv[1] = (void *)&c5_sf_marshallIn_matrix600_real_T;
  c5_rv1[0] = (void *)&c5_sf_marshallOut_matrix600_boolean_T;
  c5_rv1[1] = (void *)&c5_sf_marshallOut_matrix600_real_T;
  c5_rv2[0] = (void *)chartInstance->c5_CSF_EN;
  c5_rv2[1] = (void *)chartInstance->c5_CSF_T;
  for (c5_i = 0; c5_i < 2; c5_i++) {
    c5_uv[c5_i] = 0U;
  }

  for (c5_i1 = 0; c5_i1 < 2; c5_i1++) {
    c5_uv1[c5_i1] = 0U;
  }

  sfListenerPushScopeForChartJitOff(chartInstance->c5_RuntimeVar, 0U, 2U, c5_sv,
    c5_uv, &c5_rv2[0U], &c5_rv1[0U], &c5_rv[0U], c5_uv1);
}

static void initSimStructsc5_ECU_baseline_S(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void c5_SCR_GRU(SFc5_ECU_baseline_SInstanceStruct *chartInstance)
{
  uint32_T c5_u;
  uint32_T c5_u1;
  int16_T c5_i;
  int16_T c5_i1;
  int16_T c5_i2;
  int16_T c5_i3;
  int16_T c5_i4;
  int16_T c5_i5;
  boolean_T c5_b_out;
  boolean_T c5_b_temp;
  boolean_T c5_c_out;
  boolean_T c5_c_temp;
  boolean_T c5_d_out;
  boolean_T c5_d_temp;
  boolean_T c5_e_out;
  boolean_T c5_e_temp;
  boolean_T c5_f_out;
  boolean_T c5_f_temp;
  boolean_T c5_g_out;
  boolean_T c5_g_temp;
  boolean_T c5_h_out;
  boolean_T c5_h_temp;
  boolean_T c5_i_out;
  boolean_T c5_i_temp;
  boolean_T c5_j_out;
  boolean_T c5_k_out;
  boolean_T c5_l_out;
  boolean_T c5_m_out;
  boolean_T c5_n_out;
  boolean_T c5_out;
  boolean_T c5_temp;
  switch (chartInstance->c5_is_AL_CF_SCR_PRO) {
   case c5_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 9, 0, c5_IN_CKECK);
    c5_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 18082U, 2, 12, 284U, (int32_T)AL_CF_SCR, 0, 699)];
    c5_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 3U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c5_covrtInstance, 5U,
      3U, 0U, (real_T)c5_i, 1.0, 0, 0U, c5_i == 1) != 0U);
    if (c5_temp) {
      c5_temp = !covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 3U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c5_covrtInstance,
        5U, 3U, 1U, (real_T)sECU_baseline_SLocalData.m_m_iCommSCR, 0.0, 0, 0U,
        sECU_baseline_SLocalData.m_m_iCommSCR == 0) != 0U);
    }

    c5_b_out = covrtTransitionDecUpdateFcn(chartInstance->c5_covrtInstance, 5U,
      3U, 0U, c5_temp != 0U);
    if (c5_b_out) {
      chartInstance->c5_JITTransitionAnimation[3U] = 1U;
      switch (chartInstance->c5_is_PRO) {
       case c5_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 11, 1,
                          c5_IN_ACTION_1);
        chartInstance->c5_is_PRO = c5_IN_NO_ACTIVE_CHILD;
        break;

       case c5_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 11, 1,
                          c5_IN_DELAY);
        chartInstance->c5_is_PRO = c5_IN_NO_ACTIVE_CHILD;
        break;

       case c5_IN_READY:
        covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 11, 1,
                          c5_IN_READY);
        chartInstance->c5_is_PRO = c5_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 11, 1, 0);
        chartInstance->c5_is_PRO = c5_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c5_is_active_PRO = 0U;
      chartInstance->c5_is_AL_CF_SCR_PRO = c5_IN_NO_ACTIVE_CHILD;
      chartInstance->c5_is_AL_CF_SCR_PRO = c5_IN_DELAY_SET;
      chartInstance->c5_temporalCounter_i1 = 0U;
    } else {
      c5_i4 = (int16_T)(*chartInstance->c5_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 18079U, 3, 6, 0U, (int32_T)P_AL_CF_SCR, 0, 599)];
      c5_e_out = covrtTransitionDecUpdateFcn(chartInstance->c5_covrtInstance, 5U,
        1U, 0U, (!covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 1U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c5_covrtInstance,
        5U, 1U, 0U, (real_T)c5_i4, 1.0, 0, 0U, c5_i4 == 1) != 0U)) != 0U);
      if (c5_e_out) {
        chartInstance->c5_JITTransitionAnimation[1U] = 1U;
        switch (chartInstance->c5_is_PRO) {
         case c5_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 11, 1,
                            c5_IN_ACTION_1);
          chartInstance->c5_is_PRO = c5_IN_NO_ACTIVE_CHILD;
          break;

         case c5_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 11, 1,
                            c5_IN_DELAY);
          chartInstance->c5_is_PRO = c5_IN_NO_ACTIVE_CHILD;
          break;

         case c5_IN_READY:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 11, 1,
                            c5_IN_READY);
          chartInstance->c5_is_PRO = c5_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 11, 1, 0);
          chartInstance->c5_is_PRO = c5_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c5_is_active_PRO = 0U;
        chartInstance->c5_is_AL_CF_SCR_PRO = c5_IN_NO_ACTIVE_CHILD;
        chartInstance->c5_is_AL_CF_SCR_PRO = c5_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 18088U, 11, 12, 284U, (int32_T)AL_CF_SCR, 0, 699)] =
          false;
      } else {
        switch (chartInstance->c5_is_PRO) {
         case c5_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 11, 0,
                            c5_IN_ACTION_1);
          break;

         case c5_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 11, 0,
                            c5_IN_DELAY);
          c5_h_out = covrtTransitionDecUpdateFcn(chartInstance->c5_covrtInstance,
            5U, 0U, 0U, (!covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
            0U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c5_covrtInstance, 5U, 0U, 0U, (real_T)
             sECU_baseline_SLocalData.m_m_iCommSCR, 0.0, 0, 0U,
             sECU_baseline_SLocalData.m_m_iCommSCR == 0) != 0U)) != 0U);
          if (c5_h_out) {
            chartInstance->c5_JITTransitionAnimation[0U] = 1U;
            chartInstance->c5_is_PRO = c5_IN_NO_ACTIVE_CHILD;
            chartInstance->c5_is_PRO = c5_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 18090U, (real_T)
              (uint32_T)((*chartInstance->c5_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 18090U, 0, 5, 0U, (int32_T)
                          P_AL_CF_SCR, 0, 599)] * TICK_100), 0.0);
            c5_f_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
              6U, 0, (chartInstance->c5_sfEvent == c5_event_Timer) != 0U);
            if (c5_f_temp) {
              c5_u = (uint32_T)((*chartInstance->c5_CSF_T)
                                [sf_eml_array_bounds_check(chartInstance->S,
                18090U, 6, 5, 0U, (int32_T)P_AL_CF_SCR, 0, 599)] * TICK_100);
              c5_f_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
                6U, 1, (chartInstance->c5_temporalCounter_i1 >= c5_u) != 0U);
            }

            c5_k_out = covrtTransitionDecUpdateFcn
              (chartInstance->c5_covrtInstance, 5U, 6U, 0U, c5_f_temp != 0U);
            if (c5_k_out) {
              chartInstance->c5_JITTransitionAnimation[6U] = 1U;
              chartInstance->c5_is_PRO = c5_IN_NO_ACTIVE_CHILD;
              chartInstance->c5_is_PRO = c5_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 18081U, 15, 12, 284U, (int32_T)AL_CF_SCR, 0,
                 699)] = true;
            }
          }
          break;

         case c5_IN_READY:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 11, 0,
                            c5_IN_READY);
          c5_i_out = covrtTransitionDecUpdateFcn(chartInstance->c5_covrtInstance,
            5U, 8U, 0U, covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
            8U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c5_covrtInstance, 5U, 8U, 0U, (real_T)
             sECU_baseline_SLocalData.m_m_iCommSCR, 0.0, 0, 0U,
             sECU_baseline_SLocalData.m_m_iCommSCR == 0) != 0U) != 0U);
          if (c5_i_out) {
            chartInstance->c5_JITTransitionAnimation[8U] = 1U;
            chartInstance->c5_is_PRO = c5_IN_NO_ACTIVE_CHILD;
            chartInstance->c5_is_PRO = c5_IN_DELAY;
            chartInstance->c5_temporalCounter_i1 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 11, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c5_is_PRO = c5_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c5_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 9, 0, c5_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 18080U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c5_b_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 2U, 0,
      (chartInstance->c5_sfEvent == c5_event_Timer) != 0U);
    if (c5_b_temp) {
      c5_b_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 2U, 1,
        (chartInstance->c5_temporalCounter_i1 >= (uint32_T)
         (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c5_c_out = covrtTransitionDecUpdateFcn(chartInstance->c5_covrtInstance, 5U,
      2U, 0U, c5_b_temp != 0U);
    if (c5_c_out) {
      chartInstance->c5_JITTransitionAnimation[2U] = 1U;
      chartInstance->c5_is_AL_CF_SCR_PRO = c5_IN_NO_ACTIVE_CHILD;
      chartInstance->c5_is_AL_CF_SCR_PRO = c5_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 18088U, 11, 12, 284U, (int32_T)AL_CF_SCR, 0, 699)] =
        false;
    }
    break;

   case c5_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 9, 0, c5_IN_INIT);
    c5_i1 = (int16_T)(*chartInstance->c5_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 18092U, 2, 6, 0U, (int32_T)P_AL_CF_SCR, 0, 599)];
    c5_out = covrtTransitionDecUpdateFcn(chartInstance->c5_covrtInstance, 5U, 7U,
      0U, covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 7U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c5_covrtInstance, 5U,
      7U, 0U, (real_T)c5_i1, 1.0, 0, 0U, c5_i1 == 1) != 0U) != 0U);
    if (c5_out) {
      chartInstance->c5_JITTransitionAnimation[7U] = 1U;
      chartInstance->c5_is_AL_CF_SCR_PRO = c5_IN_NO_ACTIVE_CHILD;
      chartInstance->c5_is_AL_CF_SCR_PRO = c5_IN_CKECK;
      chartInstance->c5_is_active_PRO = 1U;
      chartInstance->c5_JITTransitionAnimation[4U] = 1U;
      chartInstance->c5_is_PRO = c5_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 9, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c5_is_AL_CF_SCR_PRO = c5_IN_NO_ACTIVE_CHILD;
    break;
  }

  switch (chartInstance->c5_is_AL_BOTHFAIL_VALVE_SCR_PRO) {
   case c5_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 1, 0, c5_IN_CKECK);
    c5_i2 = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 18108U, 2, 12, 284U, (int32_T)AL_BOTHFAIL_VALVE_SCR, 0,
       699)];
    c5_c_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 17U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c5_covrtInstance, 5U,
      17U, 0U, (real_T)c5_i2, 1.0, 0, 0U, c5_i2 == 1) != 0U);
    if (c5_c_temp) {
      c5_e_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 17U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c5_covrtInstance,
        5U, 17U, 1U, (real_T)sECU_baseline_SLocalData.m_m_iBothbypassSCR, 1.0, 0,
        0U, sECU_baseline_SLocalData.m_m_iBothbypassSCR == 1) != 0U);
      if (c5_e_temp) {
        c5_e_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 17U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c5_covrtInstance, 5U, 17U, 2U, (real_T)
           sECU_baseline_SLocalData.m_m_iCommSCR, 1.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_iCommSCR == 1) != 0U);
      }

      c5_c_temp = !c5_e_temp;
    }

    c5_f_out = covrtTransitionDecUpdateFcn(chartInstance->c5_covrtInstance, 5U,
      17U, 0U, c5_c_temp != 0U);
    if (c5_f_out) {
      chartInstance->c5_JITTransitionAnimation[17U] = 1U;
      switch (chartInstance->c5_b_is_PRO) {
       case c5_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 3, 1,
                          c5_IN_ACTION_1);
        chartInstance->c5_b_is_PRO = c5_IN_NO_ACTIVE_CHILD;
        break;

       case c5_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 3, 1, c5_IN_DELAY);
        chartInstance->c5_b_is_PRO = c5_IN_NO_ACTIVE_CHILD;
        break;

       case c5_IN_READY:
        covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 3, 1, c5_IN_READY);
        chartInstance->c5_b_is_PRO = c5_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 3, 1, 0);
        chartInstance->c5_b_is_PRO = c5_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c5_b_is_active_PRO = 0U;
      chartInstance->c5_is_AL_BOTHFAIL_VALVE_SCR_PRO = c5_IN_NO_ACTIVE_CHILD;
      chartInstance->c5_is_AL_BOTHFAIL_VALVE_SCR_PRO = c5_IN_DELAY_SET;
      chartInstance->c5_temporalCounter_i2 = 0U;
    } else {
      c5_i5 = (int16_T)(*chartInstance->c5_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 18098U, 3, 6, 0U, (int32_T)P_AL_BOTHFAIL_VALVE_SCR, 0,
         599)];
      c5_j_out = covrtTransitionDecUpdateFcn(chartInstance->c5_covrtInstance, 5U,
        11U, 0U, (!covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 11U,
        0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c5_covrtInstance,
        5U, 11U, 0U, (real_T)c5_i5, 1.0, 0, 0U, c5_i5 == 1) != 0U)) != 0U);
      if (c5_j_out) {
        chartInstance->c5_JITTransitionAnimation[11U] = 1U;
        switch (chartInstance->c5_b_is_PRO) {
         case c5_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 3, 1,
                            c5_IN_ACTION_1);
          chartInstance->c5_b_is_PRO = c5_IN_NO_ACTIVE_CHILD;
          break;

         case c5_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 3, 1,
                            c5_IN_DELAY);
          chartInstance->c5_b_is_PRO = c5_IN_NO_ACTIVE_CHILD;
          break;

         case c5_IN_READY:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 3, 1,
                            c5_IN_READY);
          chartInstance->c5_b_is_PRO = c5_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 3, 1, 0);
          chartInstance->c5_b_is_PRO = c5_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c5_b_is_active_PRO = 0U;
        chartInstance->c5_is_AL_BOTHFAIL_VALVE_SCR_PRO = c5_IN_NO_ACTIVE_CHILD;
        chartInstance->c5_is_AL_BOTHFAIL_VALVE_SCR_PRO = c5_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 18110U, 11, 12, 284U, (int32_T)
           AL_BOTHFAIL_VALVE_SCR, 0, 699)] = false;
      } else {
        switch (chartInstance->c5_b_is_PRO) {
         case c5_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 3, 0,
                            c5_IN_ACTION_1);
          break;

         case c5_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 3, 0,
                            c5_IN_DELAY);
          c5_g_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
            10U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c5_covrtInstance, 5U, 10U, 0U, (real_T)
             sECU_baseline_SLocalData.m_m_iBothbypassSCR, 1.0, 0, 0U,
             sECU_baseline_SLocalData.m_m_iBothbypassSCR == 1) != 0U);
          if (c5_g_temp) {
            c5_g_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
              10U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c5_covrtInstance, 5U, 10U, 1U, (real_T)
               sECU_baseline_SLocalData.m_m_iCommSCR, 1.0, 0, 0U,
               sECU_baseline_SLocalData.m_m_iCommSCR == 1) != 0U);
          }

          c5_l_out = covrtTransitionDecUpdateFcn(chartInstance->c5_covrtInstance,
            5U, 10U, 0U, (!c5_g_temp) != 0U);
          if (c5_l_out) {
            chartInstance->c5_JITTransitionAnimation[10U] = 1U;
            chartInstance->c5_b_is_PRO = c5_IN_NO_ACTIVE_CHILD;
            chartInstance->c5_b_is_PRO = c5_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 18103U, (real_T)
              (uint32_T)((*chartInstance->c5_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 18103U, 0, 5, 0U, (int32_T)
                          P_AL_BOTHFAIL_VALVE_SCR, 0, 599)] * TICK_100), 0.0);
            c5_i_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
              15U, 0, (chartInstance->c5_sfEvent == c5_event_Timer) != 0U);
            if (c5_i_temp) {
              c5_u1 = (uint32_T)((*chartInstance->c5_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                18103U, 6, 5, 0U, (int32_T)P_AL_BOTHFAIL_VALVE_SCR, 0, 599)] *
                                 TICK_100);
              c5_i_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
                15U, 1, (chartInstance->c5_temporalCounter_i2 >= c5_u1) != 0U);
            }

            c5_n_out = covrtTransitionDecUpdateFcn
              (chartInstance->c5_covrtInstance, 5U, 15U, 0U, c5_i_temp != 0U);
            if (c5_n_out) {
              chartInstance->c5_JITTransitionAnimation[15U] = 1U;
              chartInstance->c5_b_is_PRO = c5_IN_NO_ACTIVE_CHILD;
              chartInstance->c5_b_is_PRO = c5_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 18097U, 15, 12, 284U, (int32_T)
                 AL_BOTHFAIL_VALVE_SCR, 0, 699)] = true;
            }
          }
          break;

         case c5_IN_READY:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 3, 0,
                            c5_IN_READY);
          c5_h_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
            14U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c5_covrtInstance, 5U, 14U, 0U, (real_T)
             sECU_baseline_SLocalData.m_m_iBothbypassSCR, 1.0, 0, 0U,
             sECU_baseline_SLocalData.m_m_iBothbypassSCR == 1) != 0U);
          if (c5_h_temp) {
            c5_h_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
              14U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c5_covrtInstance, 5U, 14U, 1U, (real_T)
               sECU_baseline_SLocalData.m_m_iCommSCR, 1.0, 0, 0U,
               sECU_baseline_SLocalData.m_m_iCommSCR == 1) != 0U);
          }

          c5_m_out = covrtTransitionDecUpdateFcn(chartInstance->c5_covrtInstance,
            5U, 14U, 0U, c5_h_temp != 0U);
          if (c5_m_out) {
            chartInstance->c5_JITTransitionAnimation[14U] = 1U;
            chartInstance->c5_b_is_PRO = c5_IN_NO_ACTIVE_CHILD;
            chartInstance->c5_b_is_PRO = c5_IN_DELAY;
            chartInstance->c5_temporalCounter_i2 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 3, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c5_b_is_PRO = c5_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c5_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 1, 0, c5_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 18095U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c5_d_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 9U, 0,
      (chartInstance->c5_sfEvent == c5_event_Timer) != 0U);
    if (c5_d_temp) {
      c5_d_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 9U, 1,
        (chartInstance->c5_temporalCounter_i2 >= (uint32_T)
         (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c5_g_out = covrtTransitionDecUpdateFcn(chartInstance->c5_covrtInstance, 5U,
      9U, 0U, c5_d_temp != 0U);
    if (c5_g_out) {
      chartInstance->c5_JITTransitionAnimation[9U] = 1U;
      chartInstance->c5_is_AL_BOTHFAIL_VALVE_SCR_PRO = c5_IN_NO_ACTIVE_CHILD;
      chartInstance->c5_is_AL_BOTHFAIL_VALVE_SCR_PRO = c5_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 18110U, 11, 12, 284U, (int32_T)AL_BOTHFAIL_VALVE_SCR,
         0, 699)] = false;
    }
    break;

   case c5_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 1, 0, c5_IN_INIT);
    c5_i3 = (int16_T)(*chartInstance->c5_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 18099U, 2, 6, 0U, (int32_T)P_AL_BOTHFAIL_VALVE_SCR, 0,
       599)];
    c5_d_out = covrtTransitionDecUpdateFcn(chartInstance->c5_covrtInstance, 5U,
      12U, 0U, covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 12U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c5_covrtInstance, 5U,
      12U, 0U, (real_T)c5_i3, 1.0, 0, 0U, c5_i3 == 1) != 0U) != 0U);
    if (c5_d_out) {
      chartInstance->c5_JITTransitionAnimation[12U] = 1U;
      chartInstance->c5_is_AL_BOTHFAIL_VALVE_SCR_PRO = c5_IN_NO_ACTIVE_CHILD;
      chartInstance->c5_is_AL_BOTHFAIL_VALVE_SCR_PRO = c5_IN_CKECK;
      chartInstance->c5_b_is_active_PRO = 1U;
      chartInstance->c5_JITTransitionAnimation[16U] = 1U;
      chartInstance->c5_b_is_PRO = c5_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 1, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c5_is_AL_BOTHFAIL_VALVE_SCR_PRO = c5_IN_NO_ACTIVE_CHILD;
    break;
  }

  c5_SB_FROM_SCR_PRO(chartInstance);
  c5_GT_FROM_SCR_PRO(chartInstance);
  c5_GT_TIER_3_SCR_PRO(chartInstance);
}

static void c5_SB_FROM_SCR_PRO(SFc5_ECU_baseline_SInstanceStruct *chartInstance)
{
  uint32_T c5_u;
  int16_T c5_i;
  int16_T c5_i1;
  int16_T c5_i2;
  boolean_T c5_b_out;
  boolean_T c5_b_temp;
  boolean_T c5_c_out;
  boolean_T c5_c_temp;
  boolean_T c5_d_out;
  boolean_T c5_d_temp;
  boolean_T c5_e_out;
  boolean_T c5_e_temp;
  boolean_T c5_f_out;
  boolean_T c5_f_temp;
  boolean_T c5_g_out;
  boolean_T c5_g_temp;
  boolean_T c5_h_temp;
  boolean_T c5_i_temp;
  boolean_T c5_j_temp;
  boolean_T c5_k_temp;
  boolean_T c5_l_temp;
  boolean_T c5_out;
  boolean_T c5_temp;
  switch (chartInstance->c5_is_SB_FROM_SCR_PRO) {
   case c5_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 33, 0, c5_IN_CKECK);
    c5_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
      (chartInstance->S, 18126U, 2, 12, 344U, (int32_T)SB_FROM_SCR, 0, 29)];
    c5_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 26U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c5_covrtInstance, 5U,
      26U, 0U, (real_T)c5_i, 1.0, 0, 0U, c5_i == 1) != 0U);
    if (c5_temp) {
      c5_c_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 26U, 1,
        (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
      if (!c5_c_temp) {
        c5_c_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 26U,
          2, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
      }

      c5_d_temp = c5_c_temp;
      if (c5_d_temp) {
        c5_e_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 26U,
          3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c5_covrtInstance, 5U, 26U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_iSBformSCR, 1.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_iSBformSCR == 1) != 0U);
        if (c5_e_temp) {
          c5_e_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
            26U, 4, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c5_covrtInstance, 5U, 26U, 2U, (real_T)
             sECU_baseline_SLocalData.m_m_iCommSCR, 1.0, 0, 0U,
             sECU_baseline_SLocalData.m_m_iCommSCR == 1) != 0U);
        }

        c5_d_temp = c5_e_temp;
      }

      c5_temp = !c5_d_temp;
    }

    c5_b_out = covrtTransitionDecUpdateFcn(chartInstance->c5_covrtInstance, 5U,
      26U, 0U, c5_temp != 0U);
    if (c5_b_out) {
      chartInstance->c5_JITTransitionAnimation[26U] = 1U;
      switch (chartInstance->c5_c_is_PRO) {
       case c5_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 35, 1,
                          c5_IN_ACTION_1);
        chartInstance->c5_c_is_PRO = c5_IN_NO_ACTIVE_CHILD;
        break;

       case c5_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 35, 1,
                          c5_IN_DELAY);
        chartInstance->c5_c_is_PRO = c5_IN_NO_ACTIVE_CHILD;
        break;

       case c5_IN_READY:
        covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 35, 1,
                          c5_IN_READY);
        chartInstance->c5_c_is_PRO = c5_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 35, 1, 0);
        chartInstance->c5_c_is_PRO = c5_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c5_c_is_active_PRO = 0U;
      chartInstance->c5_is_SB_FROM_SCR_PRO = c5_IN_NO_ACTIVE_CHILD;
      chartInstance->c5_is_SB_FROM_SCR_PRO = c5_IN_DELAY_SET;
      chartInstance->c5_temporalCounter_i3 = 0U;
    } else {
      c5_i2 = (int16_T)(*chartInstance->c5_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 18114U, 3, 6, 0U, (int32_T)P_SB_FROM_SCR, 0, 599)];
      c5_d_out = covrtTransitionDecUpdateFcn(chartInstance->c5_covrtInstance, 5U,
        20U, 0U, (!covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 20U,
        0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c5_covrtInstance,
        5U, 20U, 0U, (real_T)c5_i2, 1.0, 0, 0U, c5_i2 == 1) != 0U)) != 0U);
      if (c5_d_out) {
        chartInstance->c5_JITTransitionAnimation[20U] = 1U;
        switch (chartInstance->c5_c_is_PRO) {
         case c5_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 35, 1,
                            c5_IN_ACTION_1);
          chartInstance->c5_c_is_PRO = c5_IN_NO_ACTIVE_CHILD;
          break;

         case c5_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 35, 1,
                            c5_IN_DELAY);
          chartInstance->c5_c_is_PRO = c5_IN_NO_ACTIVE_CHILD;
          break;

         case c5_IN_READY:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 35, 1,
                            c5_IN_READY);
          chartInstance->c5_c_is_PRO = c5_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 35, 1, 0);
          chartInstance->c5_c_is_PRO = c5_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c5_c_is_active_PRO = 0U;
        chartInstance->c5_is_SB_FROM_SCR_PRO = c5_IN_NO_ACTIVE_CHILD;
        chartInstance->c5_is_SB_FROM_SCR_PRO = c5_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
          (chartInstance->S, 18121U, 11, 12, 344U, (int32_T)SB_FROM_SCR, 0, 29)]
          = false;
      } else {
        switch (chartInstance->c5_c_is_PRO) {
         case c5_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 35, 0,
                            c5_IN_ACTION_1);
          break;

         case c5_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 35, 0,
                            c5_IN_DELAY);
          c5_f_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
            18U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
          if (!c5_f_temp) {
            c5_f_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
              18U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
          }

          c5_h_temp = c5_f_temp;
          if (c5_h_temp) {
            c5_j_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
              18U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c5_covrtInstance, 5U, 18U, 0U, (real_T)
               sECU_baseline_SLocalData.m_m_iSBformSCR, 1.0, 0, 0U,
               sECU_baseline_SLocalData.m_m_iSBformSCR == 1) != 0U);
            if (c5_j_temp) {
              c5_j_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
                18U, 3, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c5_covrtInstance, 5U, 18U, 1U, (real_T)
                 sECU_baseline_SLocalData.m_m_iCommSCR, 1.0, 0, 0U,
                 sECU_baseline_SLocalData.m_m_iCommSCR == 1) != 0U);
            }

            c5_h_temp = c5_j_temp;
          }

          c5_e_out = covrtTransitionDecUpdateFcn(chartInstance->c5_covrtInstance,
            5U, 18U, 0U, (!c5_h_temp) != 0U);
          if (c5_e_out) {
            chartInstance->c5_JITTransitionAnimation[18U] = 1U;
            chartInstance->c5_c_is_PRO = c5_IN_NO_ACTIVE_CHILD;
            chartInstance->c5_c_is_PRO = c5_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 18120U, (real_T)
              (uint32_T)((*chartInstance->c5_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 18120U, 0, 5, 0U, (int32_T)
                          P_SB_FROM_SCR, 0, 599)] * TICK_100), 0.0);
            c5_l_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
              24U, 0, (chartInstance->c5_sfEvent == c5_event_Timer) != 0U);
            if (c5_l_temp) {
              c5_u = (uint32_T)((*chartInstance->c5_CSF_T)
                                [sf_eml_array_bounds_check(chartInstance->S,
                18120U, 6, 5, 0U, (int32_T)P_SB_FROM_SCR, 0, 599)] * TICK_100);
              c5_l_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
                24U, 1, (chartInstance->c5_temporalCounter_i3 >= c5_u) != 0U);
            }

            c5_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c5_covrtInstance, 5U, 24U, 0U, c5_l_temp != 0U);
            if (c5_g_out) {
              chartInstance->c5_JITTransitionAnimation[24U] = 1U;
              chartInstance->c5_c_is_PRO = c5_IN_NO_ACTIVE_CHILD;
              chartInstance->c5_c_is_PRO = c5_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
                (chartInstance->S, 18115U, 15, 12, 344U, (int32_T)SB_FROM_SCR, 0,
                 29)] = true;
            }
          }
          break;

         case c5_IN_READY:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 35, 0,
                            c5_IN_READY);
          c5_g_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
            23U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
          if (!c5_g_temp) {
            c5_g_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
              23U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
          }

          c5_i_temp = c5_g_temp;
          if (c5_i_temp) {
            c5_k_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
              23U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c5_covrtInstance, 5U, 23U, 0U, (real_T)
               sECU_baseline_SLocalData.m_m_iSBformSCR, 1.0, 0, 0U,
               sECU_baseline_SLocalData.m_m_iSBformSCR == 1) != 0U);
            if (c5_k_temp) {
              c5_k_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
                23U, 3, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c5_covrtInstance, 5U, 23U, 1U, (real_T)
                 sECU_baseline_SLocalData.m_m_iCommSCR, 1.0, 0, 0U,
                 sECU_baseline_SLocalData.m_m_iCommSCR == 1) != 0U);
            }

            c5_i_temp = c5_k_temp;
          }

          c5_f_out = covrtTransitionDecUpdateFcn(chartInstance->c5_covrtInstance,
            5U, 23U, 0U, c5_i_temp != 0U);
          if (c5_f_out) {
            chartInstance->c5_JITTransitionAnimation[23U] = 1U;
            chartInstance->c5_c_is_PRO = c5_IN_NO_ACTIVE_CHILD;
            chartInstance->c5_c_is_PRO = c5_IN_DELAY;
            chartInstance->c5_temporalCounter_i3 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 35, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c5_c_is_PRO = c5_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c5_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 33, 0,
                      c5_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 18113U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c5_b_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 19U, 0,
      (chartInstance->c5_sfEvent == c5_event_Timer) != 0U);
    if (c5_b_temp) {
      c5_b_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 19U, 1,
        (chartInstance->c5_temporalCounter_i3 >= (uint32_T)
         (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c5_c_out = covrtTransitionDecUpdateFcn(chartInstance->c5_covrtInstance, 5U,
      19U, 0U, c5_b_temp != 0U);
    if (c5_c_out) {
      chartInstance->c5_JITTransitionAnimation[19U] = 1U;
      chartInstance->c5_is_SB_FROM_SCR_PRO = c5_IN_NO_ACTIVE_CHILD;
      chartInstance->c5_is_SB_FROM_SCR_PRO = c5_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
        (chartInstance->S, 18121U, 11, 12, 344U, (int32_T)SB_FROM_SCR, 0, 29)] =
        false;
    }
    break;

   case c5_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 33, 0, c5_IN_INIT);
    c5_i1 = (int16_T)(*chartInstance->c5_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 18116U, 2, 6, 0U, (int32_T)P_SB_FROM_SCR, 0, 599)];
    c5_out = covrtTransitionDecUpdateFcn(chartInstance->c5_covrtInstance, 5U,
      21U, 0U, covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 21U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c5_covrtInstance, 5U,
      21U, 0U, (real_T)c5_i1, 1.0, 0, 0U, c5_i1 == 1) != 0U) != 0U);
    if (c5_out) {
      chartInstance->c5_JITTransitionAnimation[21U] = 1U;
      chartInstance->c5_is_SB_FROM_SCR_PRO = c5_IN_NO_ACTIVE_CHILD;
      chartInstance->c5_is_SB_FROM_SCR_PRO = c5_IN_CKECK;
      chartInstance->c5_c_is_active_PRO = 1U;
      chartInstance->c5_JITTransitionAnimation[25U] = 1U;
      chartInstance->c5_c_is_PRO = c5_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 33, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c5_is_SB_FROM_SCR_PRO = c5_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c5_GT_FROM_SCR_PRO(SFc5_ECU_baseline_SInstanceStruct *chartInstance)
{
  uint32_T c5_u;
  int16_T c5_i;
  int16_T c5_i1;
  int16_T c5_i2;
  boolean_T c5_b_out;
  boolean_T c5_b_temp;
  boolean_T c5_c_out;
  boolean_T c5_c_temp;
  boolean_T c5_d_out;
  boolean_T c5_d_temp;
  boolean_T c5_e_out;
  boolean_T c5_e_temp;
  boolean_T c5_f_out;
  boolean_T c5_f_temp;
  boolean_T c5_g_out;
  boolean_T c5_out;
  boolean_T c5_temp;
  switch (chartInstance->c5_is_GT_FROM_SCR_PRO) {
   case c5_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 17, 0, c5_IN_CKECK);
    c5_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 18135U, 2, 12, 308U, (int32_T)GT_FROM_SCR, 0, 499)];
    c5_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 29U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c5_covrtInstance, 5U,
      29U, 0U, (real_T)c5_i, 1.0, 0, 0U, c5_i == 1) != 0U);
    if (c5_temp) {
      c5_c_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 29U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c5_covrtInstance,
        5U, 29U, 1U, (real_T)sECU_baseline_SLocalData.m_m_iGtfromSCR, 1.0, 0, 0U,
        sECU_baseline_SLocalData.m_m_iGtfromSCR == 1) != 0U);
      if (c5_c_temp) {
        c5_c_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 29U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c5_covrtInstance, 5U, 29U, 2U, (real_T)
           sECU_baseline_SLocalData.m_m_iCommSCR, 1.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_iCommSCR == 1) != 0U);
      }

      c5_temp = !c5_c_temp;
    }

    c5_b_out = covrtTransitionDecUpdateFcn(chartInstance->c5_covrtInstance, 5U,
      29U, 0U, c5_temp != 0U);
    if (c5_b_out) {
      chartInstance->c5_JITTransitionAnimation[29U] = 1U;
      switch (chartInstance->c5_d_is_PRO) {
       case c5_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 19, 1,
                          c5_IN_ACTION_1);
        chartInstance->c5_d_is_PRO = c5_IN_NO_ACTIVE_CHILD;
        break;

       case c5_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 19, 1,
                          c5_IN_DELAY);
        chartInstance->c5_d_is_PRO = c5_IN_NO_ACTIVE_CHILD;
        break;

       case c5_IN_READY:
        covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 19, 1,
                          c5_IN_READY);
        chartInstance->c5_d_is_PRO = c5_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 19, 1, 0);
        chartInstance->c5_d_is_PRO = c5_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c5_d_is_active_PRO = 0U;
      chartInstance->c5_is_GT_FROM_SCR_PRO = c5_IN_NO_ACTIVE_CHILD;
      chartInstance->c5_is_GT_FROM_SCR_PRO = c5_IN_DELAY_SET;
      chartInstance->c5_temporalCounter_i4 = 0U;
    } else {
      c5_i2 = (int16_T)(*chartInstance->c5_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 18139U, 3, 6, 0U, (int32_T)P_GT_FROM_SCR, 0, 599)];
      c5_d_out = covrtTransitionDecUpdateFcn(chartInstance->c5_covrtInstance, 5U,
        32U, 0U, (!covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 32U,
        0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c5_covrtInstance,
        5U, 32U, 0U, (real_T)c5_i2, 1.0, 0, 0U, c5_i2 == 1) != 0U)) != 0U);
      if (c5_d_out) {
        chartInstance->c5_JITTransitionAnimation[32U] = 1U;
        switch (chartInstance->c5_d_is_PRO) {
         case c5_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 19, 1,
                            c5_IN_ACTION_1);
          chartInstance->c5_d_is_PRO = c5_IN_NO_ACTIVE_CHILD;
          break;

         case c5_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 19, 1,
                            c5_IN_DELAY);
          chartInstance->c5_d_is_PRO = c5_IN_NO_ACTIVE_CHILD;
          break;

         case c5_IN_READY:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 19, 1,
                            c5_IN_READY);
          chartInstance->c5_d_is_PRO = c5_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 19, 1, 0);
          chartInstance->c5_d_is_PRO = c5_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c5_d_is_active_PRO = 0U;
        chartInstance->c5_is_GT_FROM_SCR_PRO = c5_IN_NO_ACTIVE_CHILD;
        chartInstance->c5_is_GT_FROM_SCR_PRO = c5_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 18129U, 11, 12, 308U, (int32_T)GT_FROM_SCR, 0, 499)]
          = false;
      } else {
        switch (chartInstance->c5_d_is_PRO) {
         case c5_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 19, 0,
                            c5_IN_ACTION_1);
          break;

         case c5_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 19, 0,
                            c5_IN_DELAY);
          c5_d_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
            30U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c5_covrtInstance, 5U, 30U, 0U, (real_T)
             sECU_baseline_SLocalData.m_m_iGtfromSCR, 1.0, 0, 0U,
             sECU_baseline_SLocalData.m_m_iGtfromSCR == 1) != 0U);
          if (c5_d_temp) {
            c5_d_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
              30U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c5_covrtInstance, 5U, 30U, 1U, (real_T)
               sECU_baseline_SLocalData.m_m_iCommSCR, 1.0, 0, 0U,
               sECU_baseline_SLocalData.m_m_iCommSCR == 1) != 0U);
          }

          c5_e_out = covrtTransitionDecUpdateFcn(chartInstance->c5_covrtInstance,
            5U, 30U, 0U, (!c5_d_temp) != 0U);
          if (c5_e_out) {
            chartInstance->c5_JITTransitionAnimation[30U] = 1U;
            chartInstance->c5_d_is_PRO = c5_IN_NO_ACTIVE_CHILD;
            chartInstance->c5_d_is_PRO = c5_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 18128U, (real_T)
              (uint32_T)((*chartInstance->c5_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 18128U, 0, 5, 0U, (int32_T)
                          P_GT_FROM_SCR, 0, 599)] * TICK_100), 0.0);
            c5_f_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
              27U, 0, (chartInstance->c5_sfEvent == c5_event_Timer) != 0U);
            if (c5_f_temp) {
              c5_u = (uint32_T)((*chartInstance->c5_CSF_T)
                                [sf_eml_array_bounds_check(chartInstance->S,
                18128U, 6, 5, 0U, (int32_T)P_GT_FROM_SCR, 0, 599)] * TICK_100);
              c5_f_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
                27U, 1, (chartInstance->c5_temporalCounter_i4 >= c5_u) != 0U);
            }

            c5_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c5_covrtInstance, 5U, 27U, 0U, c5_f_temp != 0U);
            if (c5_g_out) {
              chartInstance->c5_JITTransitionAnimation[27U] = 1U;
              chartInstance->c5_d_is_PRO = c5_IN_NO_ACTIVE_CHILD;
              chartInstance->c5_d_is_PRO = c5_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                (chartInstance->S, 18140U, 15, 12, 308U, (int32_T)GT_FROM_SCR, 0,
                 499)] = true;
            }
          }
          break;

         case c5_IN_READY:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 19, 0,
                            c5_IN_READY);
          c5_e_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
            35U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c5_covrtInstance, 5U, 35U, 0U, (real_T)
             sECU_baseline_SLocalData.m_m_iGtfromSCR, 1.0, 0, 0U,
             sECU_baseline_SLocalData.m_m_iGtfromSCR == 1) != 0U);
          if (c5_e_temp) {
            c5_e_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
              35U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c5_covrtInstance, 5U, 35U, 1U, (real_T)
               sECU_baseline_SLocalData.m_m_iCommSCR, 1.0, 0, 0U,
               sECU_baseline_SLocalData.m_m_iCommSCR == 1) != 0U);
          }

          c5_f_out = covrtTransitionDecUpdateFcn(chartInstance->c5_covrtInstance,
            5U, 35U, 0U, c5_e_temp != 0U);
          if (c5_f_out) {
            chartInstance->c5_JITTransitionAnimation[35U] = 1U;
            chartInstance->c5_d_is_PRO = c5_IN_NO_ACTIVE_CHILD;
            chartInstance->c5_d_is_PRO = c5_IN_DELAY;
            chartInstance->c5_temporalCounter_i4 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 19, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c5_d_is_PRO = c5_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c5_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 17, 0,
                      c5_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 18138U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c5_b_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 31U, 0,
      (chartInstance->c5_sfEvent == c5_event_Timer) != 0U);
    if (c5_b_temp) {
      c5_b_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 31U, 1,
        (chartInstance->c5_temporalCounter_i4 >= (uint32_T)
         (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c5_c_out = covrtTransitionDecUpdateFcn(chartInstance->c5_covrtInstance, 5U,
      31U, 0U, c5_b_temp != 0U);
    if (c5_c_out) {
      chartInstance->c5_JITTransitionAnimation[31U] = 1U;
      chartInstance->c5_is_GT_FROM_SCR_PRO = c5_IN_NO_ACTIVE_CHILD;
      chartInstance->c5_is_GT_FROM_SCR_PRO = c5_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 18129U, 11, 12, 308U, (int32_T)GT_FROM_SCR, 0, 499)] =
        false;
    }
    break;

   case c5_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 17, 0, c5_IN_INIT);
    c5_i1 = (int16_T)(*chartInstance->c5_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 18142U, 2, 6, 0U, (int32_T)P_GT_FROM_SCR, 0, 599)];
    c5_out = covrtTransitionDecUpdateFcn(chartInstance->c5_covrtInstance, 5U,
      34U, 0U, covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 34U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c5_covrtInstance, 5U,
      34U, 0U, (real_T)c5_i1, 1.0, 0, 0U, c5_i1 == 1) != 0U) != 0U);
    if (c5_out) {
      chartInstance->c5_JITTransitionAnimation[34U] = 1U;
      chartInstance->c5_is_GT_FROM_SCR_PRO = c5_IN_NO_ACTIVE_CHILD;
      chartInstance->c5_is_GT_FROM_SCR_PRO = c5_IN_CKECK;
      chartInstance->c5_d_is_active_PRO = 1U;
      chartInstance->c5_JITTransitionAnimation[28U] = 1U;
      chartInstance->c5_d_is_PRO = c5_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 17, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c5_is_GT_FROM_SCR_PRO = c5_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c5_GT_TIER_3_SCR_PRO(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c5_u;
  int16_T c5_i;
  int16_T c5_i1;
  int16_T c5_i2;
  boolean_T c5_b_out;
  boolean_T c5_b_temp;
  boolean_T c5_c_out;
  boolean_T c5_c_temp;
  boolean_T c5_d_out;
  boolean_T c5_d_temp;
  boolean_T c5_e_out;
  boolean_T c5_e_temp;
  boolean_T c5_f_out;
  boolean_T c5_f_temp;
  boolean_T c5_g_out;
  boolean_T c5_g_temp;
  boolean_T c5_h_temp;
  boolean_T c5_i_temp;
  boolean_T c5_j_temp;
  boolean_T c5_k_temp;
  boolean_T c5_l_temp;
  boolean_T c5_m_temp;
  boolean_T c5_n_temp;
  boolean_T c5_o_temp;
  boolean_T c5_out;
  boolean_T c5_temp;
  switch (chartInstance->c5_is_GT_TIER_3_SCR_PRO) {
   case c5_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 25, 0, c5_IN_CKECK);
    c5_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 18152U, 2, 12, 308U, (int32_T)GT_TIER_3_SCR, 0, 499)];
    c5_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 39U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c5_covrtInstance, 5U,
      39U, 0U, (real_T)c5_i, 1.0, 0, 0U, c5_i == 1) != 0U);
    if (c5_temp) {
      c5_c_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 39U, 1,
        (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
      if (!c5_c_temp) {
        c5_c_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 39U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c5_covrtInstance, 5U, 39U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) != 0U);
      }

      c5_d_temp = c5_c_temp;
      if (!c5_d_temp) {
        c5_d_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 39U,
          3, (sECU_baseline_SLocalData.m_m_LMODE_REQ == GAS) != 0U);
      }

      c5_e_temp = c5_d_temp;
      if (c5_e_temp) {
        c5_h_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 39U,
          4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c5_covrtInstance, 5U, 39U, 2U, (real_T)
           sECU_baseline_SLocalData.m_m_iTier3Act, 1.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_iTier3Act == 1) != 0U);
        if (!c5_h_temp) {
          c5_h_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
            39U, 5, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c5_covrtInstance, 5U, 39U, 3U, (real_T)
             sECU_baseline_SLocalData.m_m_iTier3ActPre, 1.0, 0, 0U,
             sECU_baseline_SLocalData.m_m_iTier3ActPre == 1) != 0U);
        }

        c5_e_temp = c5_h_temp;
      }

      c5_temp = !c5_e_temp;
    }

    c5_b_out = covrtTransitionDecUpdateFcn(chartInstance->c5_covrtInstance, 5U,
      39U, 0U, c5_temp != 0U);
    if (c5_b_out) {
      chartInstance->c5_JITTransitionAnimation[39U] = 1U;
      switch (chartInstance->c5_e_is_PRO) {
       case c5_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 27, 1,
                          c5_IN_ACTION_1);
        chartInstance->c5_e_is_PRO = c5_IN_NO_ACTIVE_CHILD;
        break;

       case c5_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 27, 1,
                          c5_IN_DELAY);
        chartInstance->c5_e_is_PRO = c5_IN_NO_ACTIVE_CHILD;
        break;

       case c5_IN_READY:
        covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 27, 1,
                          c5_IN_READY);
        chartInstance->c5_e_is_PRO = c5_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 27, 1, 0);
        chartInstance->c5_e_is_PRO = c5_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c5_e_is_active_PRO = 0U;
      chartInstance->c5_is_GT_TIER_3_SCR_PRO = c5_IN_NO_ACTIVE_CHILD;
      chartInstance->c5_is_GT_TIER_3_SCR_PRO = c5_IN_DELAY_SET;
      chartInstance->c5_temporalCounter_i5 = 0U;
    } else {
      c5_i2 = (int16_T)(*chartInstance->c5_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 18161U, 3, 6, 0U, (int32_T)P_GT_TIER_3_SCR, 0, 599)];
      c5_d_out = covrtTransitionDecUpdateFcn(chartInstance->c5_covrtInstance, 5U,
        44U, 0U, (!covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 44U,
        0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c5_covrtInstance,
        5U, 44U, 0U, (real_T)c5_i2, 1.0, 0, 0U, c5_i2 == 1) != 0U)) != 0U);
      if (c5_d_out) {
        chartInstance->c5_JITTransitionAnimation[44U] = 1U;
        switch (chartInstance->c5_e_is_PRO) {
         case c5_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 27, 1,
                            c5_IN_ACTION_1);
          chartInstance->c5_e_is_PRO = c5_IN_NO_ACTIVE_CHILD;
          break;

         case c5_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 27, 1,
                            c5_IN_DELAY);
          chartInstance->c5_e_is_PRO = c5_IN_NO_ACTIVE_CHILD;
          break;

         case c5_IN_READY:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 27, 1,
                            c5_IN_READY);
          chartInstance->c5_e_is_PRO = c5_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 27, 1, 0);
          chartInstance->c5_e_is_PRO = c5_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c5_e_is_active_PRO = 0U;
        chartInstance->c5_is_GT_TIER_3_SCR_PRO = c5_IN_NO_ACTIVE_CHILD;
        chartInstance->c5_is_GT_TIER_3_SCR_PRO = c5_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 18147U, 11, 12, 308U, (int32_T)GT_TIER_3_SCR, 0,
           499)] = false;
      } else {
        switch (chartInstance->c5_e_is_PRO) {
         case c5_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 27, 0,
                            c5_IN_ACTION_1);
          break;

         case c5_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 27, 0,
                            c5_IN_DELAY);
          c5_f_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
            37U, 0, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
          if (!c5_f_temp) {
            c5_f_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
              37U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c5_covrtInstance, 5U, 37U, 0U, (real_T)
               sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0, 0U,
               (int32_T)sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) !=
              0U);
          }

          c5_i_temp = c5_f_temp;
          if (!c5_i_temp) {
            c5_i_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
              37U, 2, (sECU_baseline_SLocalData.m_m_LMODE_REQ == GAS) != 0U);
          }

          c5_k_temp = c5_i_temp;
          if (c5_k_temp) {
            c5_m_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
              37U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c5_covrtInstance, 5U, 37U, 1U, (real_T)
               sECU_baseline_SLocalData.m_m_iTier3Act, 1.0, 0, 0U,
               sECU_baseline_SLocalData.m_m_iTier3Act == 1) != 0U);
            if (!c5_m_temp) {
              c5_m_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
                37U, 4, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c5_covrtInstance, 5U, 37U, 2U, (real_T)
                 sECU_baseline_SLocalData.m_m_iTier3ActPre, 1.0, 0, 0U,
                 sECU_baseline_SLocalData.m_m_iTier3ActPre == 1) != 0U);
            }

            c5_k_temp = c5_m_temp;
          }

          c5_e_out = covrtTransitionDecUpdateFcn(chartInstance->c5_covrtInstance,
            5U, 37U, 0U, (!c5_k_temp) != 0U);
          if (c5_e_out) {
            chartInstance->c5_JITTransitionAnimation[37U] = 1U;
            chartInstance->c5_e_is_PRO = c5_IN_NO_ACTIVE_CHILD;
            chartInstance->c5_e_is_PRO = c5_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 18145U, (real_T)
              (uint32_T)((*chartInstance->c5_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 18145U, 0, 5, 0U, (int32_T)
                          P_GT_TIER_3_SCR, 0, 599)] * TICK_100), 0.0);
            c5_o_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
              36U, 0, (chartInstance->c5_sfEvent == c5_event_Timer) != 0U);
            if (c5_o_temp) {
              c5_u = (uint32_T)((*chartInstance->c5_CSF_T)
                                [sf_eml_array_bounds_check(chartInstance->S,
                18145U, 6, 5, 0U, (int32_T)P_GT_TIER_3_SCR, 0, 599)] * TICK_100);
              c5_o_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
                36U, 1, (chartInstance->c5_temporalCounter_i5 >= c5_u) != 0U);
            }

            c5_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c5_covrtInstance, 5U, 36U, 0U, c5_o_temp != 0U);
            if (c5_g_out) {
              chartInstance->c5_JITTransitionAnimation[36U] = 1U;
              chartInstance->c5_e_is_PRO = c5_IN_NO_ACTIVE_CHILD;
              chartInstance->c5_e_is_PRO = c5_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                (chartInstance->S, 18158U, 15, 12, 308U, (int32_T)GT_TIER_3_SCR,
                 0, 499)] = true;
            }
          }
          break;

         case c5_IN_READY:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 27, 0,
                            c5_IN_READY);
          c5_g_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
            41U, 0, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
          if (!c5_g_temp) {
            c5_g_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
              41U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c5_covrtInstance, 5U, 41U, 0U, (real_T)
               sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0, 0U,
               (int32_T)sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) !=
              0U);
          }

          c5_j_temp = c5_g_temp;
          if (!c5_j_temp) {
            c5_j_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
              41U, 2, (sECU_baseline_SLocalData.m_m_LMODE_REQ == GAS) != 0U);
          }

          c5_l_temp = c5_j_temp;
          if (c5_l_temp) {
            c5_n_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
              41U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c5_covrtInstance, 5U, 41U, 1U, (real_T)
               sECU_baseline_SLocalData.m_m_iTier3Act, 1.0, 0, 0U,
               sECU_baseline_SLocalData.m_m_iTier3Act == 1) != 0U);
            if (!c5_n_temp) {
              c5_n_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U,
                41U, 4, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c5_covrtInstance, 5U, 41U, 2U, (real_T)
                 sECU_baseline_SLocalData.m_m_iTier3ActPre, 1.0, 0, 0U,
                 sECU_baseline_SLocalData.m_m_iTier3ActPre == 1) != 0U);
            }

            c5_l_temp = c5_n_temp;
          }

          c5_f_out = covrtTransitionDecUpdateFcn(chartInstance->c5_covrtInstance,
            5U, 41U, 0U, c5_l_temp != 0U);
          if (c5_f_out) {
            chartInstance->c5_JITTransitionAnimation[41U] = 1U;
            chartInstance->c5_e_is_PRO = c5_IN_NO_ACTIVE_CHILD;
            chartInstance->c5_e_is_PRO = c5_IN_DELAY;
            chartInstance->c5_temporalCounter_i5 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 27, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c5_e_is_PRO = c5_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c5_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 25, 0,
                      c5_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 18160U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c5_b_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 43U, 0,
      (chartInstance->c5_sfEvent == c5_event_Timer) != 0U);
    if (c5_b_temp) {
      c5_b_temp = covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 43U, 1,
        (chartInstance->c5_temporalCounter_i5 >= (uint32_T)
         (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c5_c_out = covrtTransitionDecUpdateFcn(chartInstance->c5_covrtInstance, 5U,
      43U, 0U, c5_b_temp != 0U);
    if (c5_c_out) {
      chartInstance->c5_JITTransitionAnimation[43U] = 1U;
      chartInstance->c5_is_GT_TIER_3_SCR_PRO = c5_IN_NO_ACTIVE_CHILD;
      chartInstance->c5_is_GT_TIER_3_SCR_PRO = c5_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 18147U, 11, 12, 308U, (int32_T)GT_TIER_3_SCR, 0, 499)]
        = false;
    }
    break;

   case c5_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 25, 0, c5_IN_INIT);
    c5_i1 = (int16_T)(*chartInstance->c5_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 18155U, 2, 6, 0U, (int32_T)P_GT_TIER_3_SCR, 0, 599)];
    c5_out = covrtTransitionDecUpdateFcn(chartInstance->c5_covrtInstance, 5U,
      40U, 0U, covrtCondUpdateFcn(chartInstance->c5_covrtInstance, 5U, 40U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c5_covrtInstance, 5U,
      40U, 0U, (real_T)c5_i1, 1.0, 0, 0U, c5_i1 == 1) != 0U) != 0U);
    if (c5_out) {
      chartInstance->c5_JITTransitionAnimation[40U] = 1U;
      chartInstance->c5_is_GT_TIER_3_SCR_PRO = c5_IN_NO_ACTIVE_CHILD;
      chartInstance->c5_is_GT_TIER_3_SCR_PRO = c5_IN_CKECK;
      chartInstance->c5_e_is_active_PRO = 1U;
      chartInstance->c5_JITTransitionAnimation[38U] = 1U;
      chartInstance->c5_e_is_PRO = c5_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c5_covrtInstance, 4U, 25, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c5_is_GT_TIER_3_SCR_PRO = c5_IN_NO_ACTIVE_CHILD;
    break;
  }
}

const mxArray *sf_c5_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c5_nameCaptureInfo = NULL;
  c5_nameCaptureInfo = NULL;
  sf_mex_assign(&c5_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c5_nameCaptureInfo;
}

static uint8_T c5_emlrt_marshallIn(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c5_b_is_active_c5_ECU_baseline_S, const char_T *
  c5_identifier)
{
  emlrtMsgIdentifier c5_thisId;
  uint8_T c5_y;
  c5_thisId.fIdentifier = (const char_T *)c5_identifier;
  c5_thisId.fParent = NULL;
  c5_thisId.bParentIsCell = false;
  c5_y = c5_b_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c5_b_is_active_c5_ECU_baseline_S), &c5_thisId);
  sf_mex_destroy(&c5_b_is_active_c5_ECU_baseline_S);
  return c5_y;
}

static uint8_T c5_b_emlrt_marshallIn(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c5_u, const emlrtMsgIdentifier *c5_parentId)
{
  uint8_T c5_b_u;
  uint8_T c5_y;
  (void)chartInstance;
  sf_mex_import(c5_parentId, sf_mex_dup(c5_u), &c5_b_u, 1, 3, 0U, 0, 0U, 0);
  c5_y = c5_b_u;
  sf_mex_destroy(&c5_u);
  return c5_y;
}

static uint32_T c5_c_emlrt_marshallIn(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c5_b_is_AL_CF_SCR_PRO, const char_T
  *c5_identifier)
{
  emlrtMsgIdentifier c5_thisId;
  uint32_T c5_y;
  c5_thisId.fIdentifier = (const char_T *)c5_identifier;
  c5_thisId.fParent = NULL;
  c5_thisId.bParentIsCell = false;
  c5_y = c5_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c5_b_is_AL_CF_SCR_PRO),
    &c5_thisId);
  sf_mex_destroy(&c5_b_is_AL_CF_SCR_PRO);
  return c5_y;
}

static uint32_T c5_d_emlrt_marshallIn(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c5_u, const emlrtMsgIdentifier *c5_parentId)
{
  uint32_T c5_b_u;
  uint32_T c5_y;
  (void)chartInstance;
  sf_mex_import(c5_parentId, sf_mex_dup(c5_u), &c5_b_u, 1, 7, 0U, 0, 0U, 0);
  c5_y = c5_b_u;
  sf_mex_destroy(&c5_u);
  return c5_y;
}

static const mxArray *c5_e_emlrt_marshallIn(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c5_b_setSimStateSideEffectsInfo, const char_T
  *c5_identifier)
{
  emlrtMsgIdentifier c5_thisId;
  const mxArray *c5_y = NULL;
  c5_y = NULL;
  c5_thisId.fIdentifier = (const char_T *)c5_identifier;
  c5_thisId.fParent = NULL;
  c5_thisId.bParentIsCell = false;
  sf_mex_assign(&c5_y, c5_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c5_b_setSimStateSideEffectsInfo), &c5_thisId), true);
  sf_mex_destroy(&c5_b_setSimStateSideEffectsInfo);
  return c5_y;
}

static const mxArray *c5_f_emlrt_marshallIn(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c5_u, const emlrtMsgIdentifier *c5_parentId)
{
  const mxArray *c5_y = NULL;
  (void)chartInstance;
  (void)c5_parentId;
  c5_y = NULL;
  sf_mex_assign(&c5_y, sf_mex_duplicatearraysafe(&c5_u), true);
  sf_mex_destroy(&c5_u);
  return c5_y;
}

static void c5_slStringInitializeDynamicBuffers
  (SFc5_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c5_init_sf_message_store_memory(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c5_sf_marshallOut_matrix600_boolean_T(void
  *chartInstanceVoid, void *c5_inData)
{
  SFc5_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c5_mxArrayOutData;
  const mxArray *c5_y = NULL;
  int32_T c5_i;
  boolean_T c5_u[600];
  chartInstance = (SFc5_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c5_mxArrayOutData = NULL;
  c5_mxArrayOutData = NULL;
  for (c5_i = 0; c5_i < 600; c5_i++) {
    c5_u[c5_i] = (*(boolean_T (*)[600])c5_inData)[c5_i];
  }

  c5_y = NULL;
  sf_mex_assign(&c5_y, sf_mex_create("y", c5_u, 11, 0U, 1U, 0U, 1, 600), false);
  sf_mex_assign(&c5_mxArrayOutData, c5_y, false);
  return c5_mxArrayOutData;
}

static void c5_g_emlrt_marshallIn(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c5_u, const emlrtMsgIdentifier *c5_parentId,
  boolean_T c5_y[600])
{
  int32_T c5_i;
  boolean_T c5_bv[600];
  (void)chartInstance;
  sf_mex_import(c5_parentId, sf_mex_dup(c5_u), c5_bv, 1, 11, 0U, 1, 0U, 1, 600);
  for (c5_i = 0; c5_i < 600; c5_i++) {
    c5_y[c5_i] = c5_bv[c5_i];
  }

  sf_mex_destroy(&c5_u);
}

static void c5_sf_marshallIn_matrix600_boolean_T(void *chartInstanceVoid, const
  mxArray *c5_mxArrayInData, const char_T *c5_varName, void *c5_outData)
{
  SFc5_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c5_thisId;
  const mxArray *c5_b_CSF_EN;
  int32_T c5_i;
  const char_T *c5_identifier;
  boolean_T c5_y[600];
  chartInstance = (SFc5_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c5_b_CSF_EN = sf_mex_dup(c5_mxArrayInData);
  c5_identifier = c5_varName;
  c5_thisId.fIdentifier = (const char_T *)c5_identifier;
  c5_thisId.fParent = NULL;
  c5_thisId.bParentIsCell = false;
  c5_g_emlrt_marshallIn(chartInstance, sf_mex_dup(c5_b_CSF_EN), &c5_thisId, c5_y);
  sf_mex_destroy(&c5_b_CSF_EN);
  for (c5_i = 0; c5_i < 600; c5_i++) {
    (*(boolean_T (*)[600])c5_outData)[c5_i] = c5_y[c5_i];
  }

  sf_mex_destroy(&c5_mxArrayInData);
}

static const mxArray *c5_sf_marshallOut_matrix600_real_T(void *chartInstanceVoid,
  void *c5_inData)
{
  SFc5_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c5_mxArrayOutData;
  const mxArray *c5_y = NULL;
  real_T c5_u[600];
  int32_T c5_i;
  chartInstance = (SFc5_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c5_mxArrayOutData = NULL;
  c5_mxArrayOutData = NULL;
  for (c5_i = 0; c5_i < 600; c5_i++) {
    c5_u[c5_i] = (*(real_T (*)[600])c5_inData)[c5_i];
  }

  c5_y = NULL;
  sf_mex_assign(&c5_y, sf_mex_create("y", c5_u, 0, 0U, 1U, 0U, 1, 600), false);
  sf_mex_assign(&c5_mxArrayOutData, c5_y, false);
  return c5_mxArrayOutData;
}

static void c5_h_emlrt_marshallIn(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c5_u, const emlrtMsgIdentifier *c5_parentId,
  real_T c5_y[600])
{
  real_T c5_dv[600];
  int32_T c5_i;
  (void)chartInstance;
  sf_mex_import(c5_parentId, sf_mex_dup(c5_u), c5_dv, 1, 0, 0U, 1, 0U, 1, 600);
  for (c5_i = 0; c5_i < 600; c5_i++) {
    c5_y[c5_i] = c5_dv[c5_i];
  }

  sf_mex_destroy(&c5_u);
}

static void c5_sf_marshallIn_matrix600_real_T(void *chartInstanceVoid, const
  mxArray *c5_mxArrayInData, const char_T *c5_varName, void *c5_outData)
{
  SFc5_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c5_thisId;
  const mxArray *c5_b_CSF_T;
  real_T c5_y[600];
  int32_T c5_i;
  const char_T *c5_identifier;
  chartInstance = (SFc5_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c5_b_CSF_T = sf_mex_dup(c5_mxArrayInData);
  c5_identifier = c5_varName;
  c5_thisId.fIdentifier = (const char_T *)c5_identifier;
  c5_thisId.fParent = NULL;
  c5_thisId.bParentIsCell = false;
  c5_h_emlrt_marshallIn(chartInstance, sf_mex_dup(c5_b_CSF_T), &c5_thisId, c5_y);
  sf_mex_destroy(&c5_b_CSF_T);
  for (c5_i = 0; c5_i < 600; c5_i++) {
    (*(real_T (*)[600])c5_outData)[c5_i] = c5_y[c5_i];
  }

  sf_mex_destroy(&c5_mxArrayInData);
}

static void c5_chart_data_browse_helper(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c5_ssIdNumber, const mxArray **c5_mxData, uint8_T
  *c5_isValueTooBig)
{
  (void)chartInstance;
  (void)c5_ssIdNumber;
  (void)c5_isValueTooBig;
  *c5_mxData = NULL;
}

static void init_dsm_address_info(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc5_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c5_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 0))[0U];
  chartInstance->c5_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c5_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  get_CSF_EN_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c5_CSF_EN);
  get_CSF_T_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c5_CSF_T);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c5_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2441147098U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(3603904367U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(822515753U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2399942144U);
}

mxArray *sf_c5_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c5_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("AL_CF_SCR");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c5_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c5_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrtmE1LAkEch2e1xA6FiSCSBynoXJngrVXxZUExNpNuw2YbCPmCrlI3P0dfICrsBSusLl079k3"
    "6CK07u6s7WWMpNA0urMMMzDDPPs5/fyzghAxQr4Xejx8Ah9o41dsG0DWr9zn1XtJbND5jjgfUWz"
    "mpyr3xeq0gHKhtWSppfalxLJQPK9r6YdBf3zFkfW5g/Tl9HF0Bfrz5iG97YP4Mgc+l94t1KBWUY"
    "lOGhRCMx3bhvlSXj4plGe6Y6xrtX/G9nL5p81MEvkWMb9HCtxMTYVLcHeD5ay7+bDQuL8bltXBF"
    "0jCW0Oi2xSwdXOeIiydwzWNc8xauHg0dnlqXiGePwLOC8azgnqLZXCoREdIwH0nn46YzWv6PrTZ"
    "b3sAN4iHVRR/G47PWjShMiNmMxRYldfGWMV8Pk/CVzNHqC3QZq4tPo/n6PneovnJCXIRB6uoh/0"
    "ybr+WJ5A0SjwvjcSEeS9CggkfPGWECjwPjcSAeTQwNHEa+IJ0jP8bhN718HSyo4Guz4cnIE6S87"
    "sY43IhjaJCggcvIEf/ez8NYfoYGByq4uozUuafR/HgwDo/p53NQoOI99EyLn9Xx/Nhff31+FLlU"
    "rdSko1ilUVbkGiyu93mc3Pff3Tjsu5td7/f2JiugUgcFZfA71xphfzbL/mxAbqJ5POG52LDn4jL"
    "q48Ubr7VD8sbP/LxvMeN3gx2/4Ar55a+nfk2/QXb88h39/Hamfk2/m+z4bd0hv637qV/Tb4ghv1"
    "39/D6O7/cDpkZS0A=="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c5_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "ssaJsdjqj1wNbKmCu5R6e6D";
}

static void sf_opaque_initialize_c5_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c5_ECU_baseline_S((SFc5_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c5_ECU_baseline_S((SFc5_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c5_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c5_ECU_baseline_S((SFc5_ECU_baseline_SInstanceStruct*) chartInstanceVar);
}

static void sf_opaque_disable_c5_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c5_ECU_baseline_S((SFc5_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c5_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c5_ECU_baseline_S((SFc5_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c5_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c5_ECU_baseline_S((SFc5_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c5_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c5_ECU_baseline_S((SFc5_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c5_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc5_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c5_ECU_baseline_S
      ((SFc5_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c5_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c5_ECU_baseline_S((SFc5_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c5_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c5_ECU_baseline_S((SFc5_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc5_ECU_baseline_S((SFc5_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c5_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c5_ECU_baseline_S((SFc5_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc5_ECU_baseline_S((SFc5_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c5_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [43] = {
    "eNrtXE1sG8cVHsqyYDd14Bqu48AGSiRxYwNtYsV2ahuuS4o/NmPqB+JKVYqgxHB3SI613KV3Zik",
    "p7cGXAM2hQHsrAvRStEiaOm4ayYZiB4UsJGFctEETwEYLpEAPORQFAvQY9NQ3u0uKWlHkLqlCNL",
    "0klsuZnTfvfe9v3pJDolBqFMHjUTjeGENoCM674BhA9mOn0w41HHb/IDrntH/8CEKyrpAC0TJmP",
    "k/nkb+HZpYmsIFLDPl/aLhEJgnTVZNTXUtped07LdXyxCCaDBOUdYP74stoyVSpNps0NVlwZt8v",
    "UrmYKeqmqozAhFgZ19SFzfiWTT4BHOPUIDJPEqLwoqGbhWJSxYXWWjD4XKxI5FlmlnzrihGeMcs",
    "CKhs1VU7LKknMEzmlMY5BC6wN3gzHnMT4vD8lC7wsU6PWS2WVYs27rouYZUgZvIOTqbICr+MmB+",
    "15opWL2OAjpIgrhKXprMVd14gn7pTB6BzVMNcNitVESY2J2TzinVAB4yiEhOrXRoB3xCB4tqxTj",
    "fsMiEwS9JzQcE4lcZIzCz75ZsgVU0TDNCVzxPBn33xMrxADF8i45k9my0aJecsp67HkkZbTEpnG",
    "RlQG32VE8Zc3IOhYBoM7Egmm8UVLLBWnmGTQCviG31yXEuHfUa4zS7b3s45oLb6JCvHtV3W+SVm",
    "LYVVl/mglvZwmFaJa/OOY4w5obf4+iBmjiqSDd4hs4zNjmRqFSHBoY7qmUO9eWXFRWQvbGCxSHs",
    "hpSYQBUUDNddHrE7WLI5NxvRSDlBNPpz3y20ib0jgx8lgmntcYA1NGQGDLr3zyVSgTgQTUoCVuo",
    "fQ8gx2DHZEilje1+JxuzIKO/S5ma7oSkeCPmigFSMycWEkuAd49jVXTo8wlVoD4AfeYYpBl/fEF",
    "WhE/HRHLWC4SRaycVCWjkGdhAq8mZmLJjwLaCuULccJkg5a9RpIJCR0WXaElaaFMprRZTZ/TkoZ",
    "eyjiVVwu/IgSyBjY0qhVGYAk3FpIgvDepDXJFsrK73yJH6BlzFeeEb1wgGqyGAquoGrAMUZXQoE",
    "QGgbqhzdCXoYjRGGUcFuoFe6m31z1Rv19Ea/X7YJP6/WsN9ftepy2fyiZiU9kcZgSUSrIZ57qY7",
    "3jDfF/1cD/ghQ5toFvjVzsfbaAPNeGLGs5ufrsHWss5AO9CDl2kgW6Pi8+gi27I0dnHP/ryv69P",
    "L0Z+9Y8f/uLi2KsHOuFfk/vtw/7utx512odrdVM9S1c2JDIv/vCYyx8es9ZN/AJTLl+5PDw3lrt",
    "UipmnJp8nz8dt+7SR95BL3lp/WNRqEMRWTjDklOLct4k2Nu37CTH/6QZ5h9roY3eDPwGHSHf0tr",
    "4m2ujrkEtfh6zaN4tFhiPZ5pHU6NfbhW/ltU8ineaHNXyZ2GT2wuRUk3jdLlyR173haubna7ii6",
    "WwsaaGbmBzvDVy/tXFF2uDa48K1Zx0ugaY37HT1dzaemTZ4nnThedJtp5Fx6WIymkpnp6Pp6UTd",
    "Zr3ij1ff6i+7obdtPO3y4uMuPI+vzxsj2eTk+Og6a/VIXvxDn9nr5lbY64LUq/ZCy32WF295s1f",
    "rugPsJaUSk9kTPZcPI7d7zV5PbEm90Q7PXheevTaedYVGT+Bx6ozTbfAMufAM2Xgsw/QCjlp90S",
    "6ODrtwHK7bZfPCoifwvdUfdqrVE+3q9X0uHPtsHE0LiV7AVasjHnj73OzKPk0Lh57Atdwnee6WN",
    "/vsd+HYX7fPxkKhJ9ah271in292Z58ddzuOH07Elz9Yjemm+A4mS4fX8OwK+fuccIfTFrIRjnSG",
    "ZI42+by0mXwD6+QbQKSy8fPSoTZ0ux1sVn5885OIdW5Sb/izz3++1zf2fa5/7Iuu2/aN/D6wb92",
    "+J/rHvpFFJ34XA/vW7Xuyf+x7dcm279UbgX3r9j3VR/ZdduL33a2xb6fft3b6PWlAt710oYcQ31",
    "btd9hKugdFzk73cTzo41vldeQav7eHcbjPne7n+X/L+cbO1uNDrvHzO/2t4wec9mtw6LnLROaZT",
    "GrdNmPKnC1xUS1hGLqzabpk90lkvnG/uNM7NZlGG3slZ3vM+t60LlsbwTLc2nru6k0TrcCLm9hp",
    "Txt8Q5vEt588KwqdVnUMCa3Rib0kf4K5f3pn+E4YPY12/eX4del+GH22GkZH/7z8aRh9vvrqvaP",
    "o/buvVI/BdV4No/gfX7o/fEe6f3Bp6YMw+kn1XHXl9kvLYfRK9Qi88uqv3xN05xBGYVREBiIoj7",
    "6LnkAl6OFIhdccOosY9JbhKkUVq5+Anz1t9Y5DP0EanHPoMryT4eoIWkAZlEIKjPkWHEfg3QKMw",
    "TArhRFH4ChCy4CxDJ4Urh8BLuI5jJ6D2uo4+g7QHQM5zsNZghElmNuA9+fQs0B5Hv0V0MxU+b0w",
    "Wv702rvla+GlMErfqOmhF/Csyd9qvN1LrPE1bLwKUXztGCCwLXxwaeVuGL3wQRzseXBVWPHG6kf",
    "vfP7OM0jo4P3FmY/F1Qhc/fviz6ti1LH3Vu7O3Htqmd9qr4vwJtoglmw5GEdQFo55SxtZa0QWxm",
    "pwcEsjYXQKnifhedrBLDxPeKmQxfa/mXtfrH62+tSHNYzPoK/Acy3uym3q+TOuvC/a1s9h8qo+d",
    "1ZWjLOSQQsFYhDF+pFJio3pXPwyx+REifKURjnFKn0ZN+wD9/J56U4XX9EWO0yNbaoHigf85d9v",
    "OO3zqLafP1akqtJkR7FzOU1wvtlVh//y11uvF/tbrOde8ukvkzbdv3zeL+5ruC+VBcKUMi/pYj/",
    "7KC43yPOzUGv5h7qUP9SNX11KxC51yHegyX7cZnx3u/iKdjyRjr6YzSSkLnDv8HhfPriO/yBKja",
    "WkTvj95iHxk10ue4l2NCalxseyw934SSf+aflJl/7RCd/JRDTeKd/rQT4J8okHfjeDfBLkEw98V",
    "4J8EuQTD/yqQT4J8okHvn8L8kmQTzzw+2eQT4J84oHvv4N8EuQTD/y+CPLJQ5lPeu170i+RP/+r",
    "/Q45IT7Pdv6I6wcnohpWFxi1/56i1j1hiP9Tql8yCGbN/zdjO/ZXII/55hGXPUV7jmqKPse+feb",
    "kma72a/wPsWEDWQ==",
    ""
  };

  static char newstr [3093] = "";
  newstr[0] = '\0';
  for (i = 0; i < 43; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c5_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c5_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(4210588622U));
  ssSetChecksum1(S,(1085494951U));
  ssSetChecksum2(S,(2556353954U));
  ssSetChecksum3(S,(378097224U));
}

static void mdlRTW_c5_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c5_ECU_baseline_S(SimStruct *S)
{
  SFc5_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc5_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc5_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc5_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c5_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c5_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c5_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c5_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c5_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c5_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c5_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c5_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c5_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c5_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c5_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths = mdlSetWorkWidths_c5_ECU_baseline_S;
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
    chartInstance->c5_JITStateAnimation,
    chartInstance->c5_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c5_ECU_baseline_S(chartInstance);
}

void c5_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c5_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c5_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c5_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c5_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

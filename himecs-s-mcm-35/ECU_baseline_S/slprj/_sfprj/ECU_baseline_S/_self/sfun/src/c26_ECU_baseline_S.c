/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c26_ECU_baseline_S.h"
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
#define c26_IN_RUN                     (1U)
#define c26_IN_CKECK                   (1U)
#define c26_IN_DELAY_SET               (2U)
#define c26_IN_INIT                    (3U)
#define c26_IN_ACTION_1                (1U)
#define c26_IN_DELAY                   (2U)
#define c26_IN_READY                   (3U)
#define CALL_EVENT                     (-1)
#define c26_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c26_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c26_ECU_baseline_S(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c26_ECU_baseline_S
  (SFc26_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c26_ECU_baseline_S(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c26_ECU_baseline_S(SFc26_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c26_ECU_baseline_S
  (SFc26_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c26_ECU_baseline_S
  (SFc26_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c26_ECU_baseline_S(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c26_ECU_baseline_S(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c26_set_sim_state_side_effects_c26_ECU_baseline_S
  (SFc26_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c26_ECU_baseline_S(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c26_ECU_baseline_S(SFc26_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c26_update_jit_animation_c26_ECU_baseline_S
  (SFc26_ECU_baseline_SInstanceStruct *chartInstance);
static void c26_do_animation_call_c26_ECU_baseline_S
  (SFc26_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c26_ECU_baseline_S
  (SFc26_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c26_ECU_baseline_S(SFc26_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c26_st);
static void c26_initialize_debuginfo_c26_ECU_baseline_S
  (SFc26_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc26_ECU_baseline_S(SFc26_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c26_INS_AIR_PR_GRU(SFc26_ECU_baseline_SInstanceStruct *chartInstance);
static void c26_INS_AIR_PR_SF(SFc26_ECU_baseline_SInstanceStruct *chartInstance);
static void c26_INST_AIR_PR_L2(SFc26_ECU_baseline_SInstanceStruct *chartInstance);
static void c26_STARTING_AIR_PR_GRU(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c26_STARTING_AIR_PR_SF_AL(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c26_STARTING_AIR_PR_L2_SB(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c26_enter_internal_RUN(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c26_DVT_CON_AIR_PR_GRU2(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c26_DVT_CON_AIR_PR_L1_AL(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c26_DVT_CON_AIR_PR1_H1_LL(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c26_b_enter_internal_RUN(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c26_DVT_CON_AIR_PR_GRU3(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c26_DVT_CON_AIR_PR_1_GRU(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c26_b_DVT_CON_AIR_PR_L1_AL(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c26_broadcast_Timer_c26_ECU_baseline_S
  (SFc26_ECU_baseline_SInstanceStruct *chartInstance);
static boolean_T c26_emlrt_marshallIn(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c26_b_XFER_MODE_DIESEL_TO_GAS, const char_T
  *c26_identifier);
static boolean_T c26_b_emlrt_marshallIn(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c26_u, const emlrtMsgIdentifier *c26_parentId);
static uint8_T c26_c_emlrt_marshallIn(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c26_b_is_active_c26_ECU_baseline_S, const
  char_T *c26_identifier);
static uint8_T c26_d_emlrt_marshallIn(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c26_u, const emlrtMsgIdentifier *c26_parentId);
static uint32_T c26_e_emlrt_marshallIn(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c26_b_is_INST_AIR_PR_L1, const char_T
  *c26_identifier);
static uint32_T c26_f_emlrt_marshallIn(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c26_u, const emlrtMsgIdentifier *c26_parentId);
static const mxArray *c26_g_emlrt_marshallIn(SFc26_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c26_b_setSimStateSideEffectsInfo, const char_T
  *c26_identifier);
static const mxArray *c26_h_emlrt_marshallIn(SFc26_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c26_u, const emlrtMsgIdentifier *c26_parentId);
static void c26_slStringInitializeDynamicBuffers
  (SFc26_ECU_baseline_SInstanceStruct *chartInstance);
static void c26_init_sf_message_store_memory(SFc26_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c26_sf_marshallOut_matrix100_real_T(void
  *chartInstanceVoid, void *c26_inData);
static void c26_i_emlrt_marshallIn(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c26_u, const emlrtMsgIdentifier *c26_parentId,
  real_T c26_y[100]);
static void c26_sf_marshallIn_matrix100_real_T(void *chartInstanceVoid, const
  mxArray *c26_mxArrayInData, const char_T *c26_varName, void *c26_outData);
static const mxArray *c26_sf_marshallOut_matrix600_boolean_T(void
  *chartInstanceVoid, void *c26_inData);
static void c26_j_emlrt_marshallIn(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c26_u, const emlrtMsgIdentifier *c26_parentId,
  boolean_T c26_y[600]);
static void c26_sf_marshallIn_matrix600_boolean_T(void *chartInstanceVoid, const
  mxArray *c26_mxArrayInData, const char_T *c26_varName, void *c26_outData);
static const mxArray *c26_sf_marshallOut_matrix600_real_T(void
  *chartInstanceVoid, void *c26_inData);
static void c26_k_emlrt_marshallIn(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c26_u, const emlrtMsgIdentifier *c26_parentId,
  real_T c26_y[600]);
static void c26_sf_marshallIn_matrix600_real_T(void *chartInstanceVoid, const
  mxArray *c26_mxArrayInData, const char_T *c26_varName, void *c26_outData);
static const mxArray *c26_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c26_inData);
static void c26_l_emlrt_marshallIn(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c26_u, const emlrtMsgIdentifier *c26_parentId,
  real_T c26_y[5000]);
static void c26_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c26_mxArrayInData, const char_T *c26_varName, void *c26_outData);
static void c26_chart_data_browse_helper(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c26_ssIdNumber, const mxArray **c26_mxData, uint8_T
  *c26_isValueTooBig);
static void c26_get_ENGINE_CTRL(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c26_set_ENGINE_CTRL_legacy(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c26_set_ENGINE_CTRL(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c26_get_ENGINE_CTRL_element(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c26_elementIndex);
static void c26_set_ENGINE_CTRL_element(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c26_elementIndex);
static void init_dsm_address_info(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c26_ECU_baseline_S(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c26_doSetSimStateSideEffects = 0U;
  chartInstance->c26_setSimStateSideEffectsInfo = NULL;
  chartInstance->c26_is_active_DVT_CON_AIR_PR_GRU2 = 0U;
  chartInstance->c26_is_active_DVT_CON_AIR_PR1_H1_LL = 0U;
  chartInstance->c26_is_DVT_CON_AIR_PR1_H1_LL = c26_IN_NO_ACTIVE_CHILD;
  chartInstance->c26_i_is_active_PRO = 0U;
  chartInstance->c26_f_is_PRO = c26_IN_NO_ACTIVE_CHILD;
  chartInstance->c26_temporalCounter_i7 = 0U;
  chartInstance->c26_temporalCounter_i7 = 0U;
  chartInstance->c26_is_active_DVT_CON_AIR_PR_L1_AL = 0U;
  chartInstance->c26_is_DVT_CON_AIR_PR_L1_AL = c26_IN_NO_ACTIVE_CHILD;
  chartInstance->c26_h_is_active_PRO = 0U;
  chartInstance->c26_e_is_PRO = c26_IN_NO_ACTIVE_CHILD;
  chartInstance->c26_temporalCounter_i6 = 0U;
  chartInstance->c26_temporalCounter_i6 = 0U;
  chartInstance->c26_is_active_DVT_CON_AIR_PR_SF = 0U;
  chartInstance->c26_is_DVT_CON_AIR_PR_SF = c26_IN_NO_ACTIVE_CHILD;
  chartInstance->c26_g_is_active_PRO = 0U;
  chartInstance->c26_d_is_PRO = c26_IN_NO_ACTIVE_CHILD;
  chartInstance->c26_temporalCounter_i5 = 0U;
  chartInstance->c26_temporalCounter_i5 = 0U;
  chartInstance->c26_is_active_DVT_CON_AIR_PR_GRU3 = 0U;
  chartInstance->c26_b_is_active_DVT_CON_AIR_PR1_H1_LL = 0U;
  chartInstance->c26_b_is_DVT_CON_AIR_PR1_H1_LL = c26_IN_NO_ACTIVE_CHILD;
  chartInstance->c26_l_is_active_PRO = 0U;
  chartInstance->c26_l_is_PRO = c26_IN_NO_ACTIVE_CHILD;
  chartInstance->c26_temporalCounter_i13 = 0U;
  chartInstance->c26_temporalCounter_i13 = 0U;
  chartInstance->c26_is_active_DVT_CON_AIR_PR_1_GRU = 0U;
  chartInstance->c26_is_active_DVT_CON_AIR_PR_1_SF = 0U;
  chartInstance->c26_is_DVT_CON_AIR_PR_1_SF = c26_IN_NO_ACTIVE_CHILD;
  chartInstance->c26_j_is_active_PRO = 0U;
  chartInstance->c26_j_is_PRO = c26_IN_NO_ACTIVE_CHILD;
  chartInstance->c26_temporalCounter_i11 = 0U;
  chartInstance->c26_temporalCounter_i11 = 0U;
  chartInstance->c26_b_is_active_DVT_CON_AIR_PR_L1_AL = 0U;
  chartInstance->c26_b_is_DVT_CON_AIR_PR_L1_AL = c26_IN_NO_ACTIVE_CHILD;
  chartInstance->c26_k_is_active_PRO = 0U;
  chartInstance->c26_k_is_PRO = c26_IN_NO_ACTIVE_CHILD;
  chartInstance->c26_temporalCounter_i12 = 0U;
  chartInstance->c26_temporalCounter_i12 = 0U;
  chartInstance->c26_is_active_INS_AIR_PR_GRU = 0U;
  chartInstance->c26_is_active_INST_AIR_PR_L1 = 0U;
  chartInstance->c26_is_INST_AIR_PR_L1 = c26_IN_NO_ACTIVE_CHILD;
  chartInstance->c26_b_is_active_PRO = 0U;
  chartInstance->c26_h_is_PRO = c26_IN_NO_ACTIVE_CHILD;
  chartInstance->c26_temporalCounter_i9 = 0U;
  chartInstance->c26_temporalCounter_i9 = 0U;
  chartInstance->c26_is_active_INST_AIR_PR_L2 = 0U;
  chartInstance->c26_is_INST_AIR_PR_L2 = c26_IN_NO_ACTIVE_CHILD;
  chartInstance->c26_c_is_active_PRO = 0U;
  chartInstance->c26_i_is_PRO = c26_IN_NO_ACTIVE_CHILD;
  chartInstance->c26_temporalCounter_i10 = 0U;
  chartInstance->c26_temporalCounter_i10 = 0U;
  chartInstance->c26_is_active_INS_AIR_PR_SF = 0U;
  chartInstance->c26_is_INS_AIR_PR_SF = c26_IN_NO_ACTIVE_CHILD;
  chartInstance->c26_is_active_PRO = 0U;
  chartInstance->c26_g_is_PRO = c26_IN_NO_ACTIVE_CHILD;
  chartInstance->c26_temporalCounter_i8 = 0U;
  chartInstance->c26_temporalCounter_i8 = 0U;
  chartInstance->c26_is_active_STARTING_AIR_PR_GRU = 0U;
  chartInstance->c26_is_active_STARTING_AIR_PR_L1_AL = 0U;
  chartInstance->c26_is_STARTING_AIR_PR_L1_AL = c26_IN_NO_ACTIVE_CHILD;
  chartInstance->c26_e_is_active_PRO = 0U;
  chartInstance->c26_b_is_PRO = c26_IN_NO_ACTIVE_CHILD;
  chartInstance->c26_temporalCounter_i3 = 0U;
  chartInstance->c26_temporalCounter_i3 = 0U;
  chartInstance->c26_is_active_STARTING_AIR_PR_L2_SB = 0U;
  chartInstance->c26_is_STARTING_AIR_PR_L2_SB = c26_IN_NO_ACTIVE_CHILD;
  chartInstance->c26_f_is_active_PRO = 0U;
  chartInstance->c26_c_is_PRO = c26_IN_NO_ACTIVE_CHILD;
  chartInstance->c26_temporalCounter_i4 = 0U;
  chartInstance->c26_temporalCounter_i4 = 0U;
  chartInstance->c26_is_active_STARTING_AIR_PR_SF_AL = 0U;
  chartInstance->c26_is_STARTING_AIR_PR_SF_AL = c26_IN_NO_ACTIVE_CHILD;
  chartInstance->c26_d_is_active_PRO = 0U;
  chartInstance->c26_is_PRO = c26_IN_NO_ACTIVE_CHILD;
  chartInstance->c26_temporalCounter_i2 = 0U;
  chartInstance->c26_temporalCounter_i2 = 0U;
  chartInstance->c26_is_active_SWITCH_DVT_DO = 0U;
  chartInstance->c26_is_SWITCH_DVT_DO = c26_IN_NO_ACTIVE_CHILD;
  chartInstance->c26_temporalCounter_i14 = 0U;
  chartInstance->c26_is_active_SWITCH_DVT_DO1 = 0U;
  chartInstance->c26_is_SWITCH_DVT_DO1 = c26_IN_NO_ACTIVE_CHILD;
  chartInstance->c26_temporalCounter_i1 = 0U;
  chartInstance->c26_is_active_c26_ECU_baseline_S = 0U;
  chartInstance->c26_XFER_MODE_DIESEL_TO_GAS = false;
  chartInstance->c26_bDvtValve = false;
  chartInstance->c26_bDvtValve_2 = false;
  covrtSigUpdateFcn(chartInstance->c26_covrtInstance, 651U, (real_T)
                    chartInstance->c26_XFER_MODE_DIESEL_TO_GAS);
  covrtSigUpdateFcn(chartInstance->c26_covrtInstance, 652U, (real_T)
                    chartInstance->c26_bDvtValve);
  covrtSigUpdateFcn(chartInstance->c26_covrtInstance, 653U, (real_T)
                    chartInstance->c26_bDvtValve_2);
  c26_initialize_debuginfo_c26_ECU_baseline_S(chartInstance);
}

static void initialize_params_c26_ECU_baseline_S
  (SFc26_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c26_ECU_baseline_S(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c26_ECU_baseline_S(SFc26_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c26_ECU_baseline_S
  (SFc26_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c26_u_postfixPredicateTree[10] = { 0, 1, 2, 3, -2, -3, 4,
    -3, -1, -3 };

  static const int32_T c26_w_postfixPredicateTree[10] = { 0, 1, 2, -2, -3, 3, -3,
    4, -3, -1 };

  static const int32_T c26_bd_postfixPredicateTree[9] = { 0, 1, 2, -3, -3, 3, 4,
    -3, -2 };

  static const int32_T c26_id_postfixPredicateTree[9] = { 0, 1, 2, -3, -3, 3, 4,
    -3, -2 };

  static const int32_T c26_jb_postfixPredicateTree[9] = { 0, 1, 2, -3, -3, 3, 4,
    -3, -2 };

  static const int32_T c26_qb_postfixPredicateTree[9] = { 0, 1, 2, -3, -3, 3, 4,
    -3, -2 };

  static const int32_T c26_x_postfixPredicateTree[9] = { 0, 1, 2, -2, -3, 3, -3,
    4, -3 };

  static const int32_T c26_cb_postfixPredicateTree[8] = { 0, 1, 2, -2, 3, -2, -1,
    -3 };

  static const int32_T c26_f_postfixPredicateTree[8] = { 0, 1, 2, -2, 3, -2, -1,
    -3 };

  static const int32_T c26_tc_postfixPredicateTree[8] = { 0, 1, 2, -2, 3, -2, -1,
    -3 };

  static const int32_T c26_xb_postfixPredicateTree[8] = { 0, 1, 2, -2, 3, -2, -1,
    -3 };

  static const int32_T c26_ac_postfixPredicateTree[6] = { 0, 1, -2, 2, -2, -1 };

  static const int32_T c26_dd_postfixPredicateTree[6] = { 0, -1, 1, 2, -3, -2 };

  static const int32_T c26_eb_postfixPredicateTree[6] = { 0, 1, -2, 2, -2, -1 };

  static const int32_T c26_fc_postfixPredicateTree[6] = { 0, 1, 2, -3, -1, -3 };

  static const int32_T c26_h_postfixPredicateTree[6] = { 0, 1, -2, 2, -2, -1 };

  static const int32_T c26_kd_postfixPredicateTree[6] = { 0, -1, 1, 2, -3, -2 };

  static const int32_T c26_lb_postfixPredicateTree[6] = { 0, -1, 1, 2, -3, -2 };

  static const int32_T c26_m_postfixPredicateTree[6] = { 0, 1, 2, -3, -1, -3 };

  static const int32_T c26_mc_postfixPredicateTree[6] = { 0, 1, 2, -3, -1, -3 };

  static const int32_T c26_sb_postfixPredicateTree[6] = { 0, -1, 1, 2, -3, -2 };

  static const int32_T c26_vc_postfixPredicateTree[6] = { 0, 1, -2, 2, -2, -1 };

  static const int32_T c26_bc_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c26_db_relationalopEps[5] = { 0, 0, -1, 0, -1 };

  static const int32_T c26_db_relationalopType[5] = { 0, 0, 5, 0, 2 };

  static const int32_T c26_db_relopTxtEndIdx[5] = { 40, 59, 118, 138, 197 };

  static const int32_T c26_db_relopTxtStartIdx[5] = { 1, 45, 63, 124, 143 };

  static const int32_T c26_dc_relationalopEps[5] = { 0, 0, -1, 0, -1 };

  static const int32_T c26_dc_relationalopType[5] = { 0, 0, 5, 0, 2 };

  static const int32_T c26_dc_relopTxtEndIdx[5] = { 42, 63, 125, 147, 209 };

  static const int32_T c26_dc_relopTxtStartIdx[5] = { 1, 47, 67, 131, 152 };

  static const int32_T c26_ed_postfixPredicateTree[5] = { 0, 1, 2, -3, -3 };

  static const int32_T c26_fb_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c26_i_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c26_ic_relationalopEps[5] = { 0, 0, -1, 0, -1 };

  static const int32_T c26_ic_relationalopType[5] = { 0, 0, 5, 0, 2 };

  static const int32_T c26_ic_relopTxtEndIdx[5] = { 42, 63, 125, 147, 209 };

  static const int32_T c26_ic_relopTxtStartIdx[5] = { 1, 47, 67, 131, 152 };

  static const int32_T c26_ld_postfixPredicateTree[5] = { 0, 1, 2, -3, -3 };

  static const int32_T c26_mb_postfixPredicateTree[5] = { 0, 1, 2, -3, -3 };

  static const int32_T c26_tb_postfixPredicateTree[5] = { 0, 1, 2, -3, -3 };

  static const int32_T c26_wc_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c26_x_relationalopEps[5] = { 0, 0, -1, 0, -1 };

  static const int32_T c26_x_relationalopType[5] = { 0, 0, 5, 0, 2 };

  static const int32_T c26_x_relopTxtEndIdx[5] = { 40, 59, 118, 138, 197 };

  static const int32_T c26_x_relopTxtStartIdx[5] = { 1, 45, 63, 124, 143 };

  static const int32_T c26_d_relationalopEps[4] = { 0, -1, -1, 0 };

  static const int32_T c26_d_relationalopType[4] = { 0, 5, 3, 0 };

  static const int32_T c26_d_relopTxtEndIdx[4] = { 41, 101, 159, 197 };

  static const int32_T c26_d_relopTxtStartIdx[4] = { 1, 50, 107, 166 };

  static const int32_T c26_hc_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c26_ib_relationalopEps[4] = { 0, -1, -1, 0 };

  static const int32_T c26_ib_relationalopType[4] = { 0, 5, 3, 0 };

  static const int32_T c26_ib_relopTxtEndIdx[4] = { 37, 89, 139, 173 };

  static const int32_T c26_ib_relopTxtStartIdx[4] = { 1, 46, 95, 146 };

  static const int32_T c26_o_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c26_oc_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c26_s_relationalopEps[4] = { 0, -1, -1, 0 };

  static const int32_T c26_s_relationalopType[4] = { 0, 5, 3, 0 };

  static const int32_T c26_s_relopTxtEndIdx[4] = { 40, 98, 153, 190 };

  static const int32_T c26_s_relopTxtStartIdx[4] = { 1, 49, 104, 160 };

  static const int32_T c26_xb_relationalopEps[4] = { 0, -1, -1, 0 };

  static const int32_T c26_xb_relationalopType[4] = { 0, 5, 3, 0 };

  static const int32_T c26_xb_relopTxtEndIdx[4] = { 42, 105, 166, 205 };

  static const int32_T c26_xb_relopTxtStartIdx[4] = { 1, 51, 111, 173 };

  static const int32_T c26_ab_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c26_ab_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c26_ab_relopTxtEndIdx[3] = { 41, 61, 120 };

  static const int32_T c26_ab_relopTxtStartIdx[3] = { 2, 47, 65 };

  static const int32_T c26_ac_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c26_ac_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c26_ac_relopTxtEndIdx[3] = { 58, 119, 158 };

  static const int32_T c26_ac_relopTxtStartIdx[3] = { 4, 64, 126 };

  static const int32_T c26_ad_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_bb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_cc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_cd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_db_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_dc_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c26_e_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_e_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c26_e_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c26_e_relopTxtEndIdx[3] = { 56, 114, 152 };

  static const int32_T c26_e_relopTxtStartIdx[3] = { 5, 62, 121 };

  static const int32_T c26_eb_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c26_eb_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c26_eb_relopTxtEndIdx[3] = { 42, 62, 121 };

  static const int32_T c26_eb_relopTxtStartIdx[3] = { 3, 48, 66 };

  static const int32_T c26_ec_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_ec_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c26_ec_relationalopType[3] = { 0, 0, 2 };

  static const int32_T c26_ec_relopTxtEndIdx[3] = { 44, 66, 128 };

  static const int32_T c26_ec_relopTxtStartIdx[3] = { 3, 50, 71 };

  static const int32_T c26_f_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c26_f_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c26_f_relopTxtEndIdx[3] = { 55, 113, 151 };

  static const int32_T c26_f_relopTxtStartIdx[3] = { 4, 61, 120 };

  static const int32_T c26_fb_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c26_fb_relationalopType[3] = { 0, 0, 2 };

  static const int32_T c26_fb_relopTxtEndIdx[3] = { 41, 62, 120 };

  static const int32_T c26_fb_relopTxtStartIdx[3] = { 2, 48, 66 };

  static const int32_T c26_fc_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c26_fc_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c26_fc_relopTxtEndIdx[3] = { 43, 65, 127 };

  static const int32_T c26_fc_relopTxtStartIdx[3] = { 2, 49, 69 };

  static const int32_T c26_fd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_g_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_gb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_gc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_gd_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c26_hb_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c26_hd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_i_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c26_i_relationalopType[3] = { 0, 0, 3 };

  static const int32_T c26_i_relopTxtEndIdx[3] = { 41, 88, 150 };

  static const int32_T c26_i_relopTxtStartIdx[3] = { 1, 48, 94 };

  static const int32_T c26_ib_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_ic_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_j_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_jb_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c26_jb_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c26_jb_relopTxtEndIdx[3] = { 48, 98, 132 };

  static const int32_T c26_jb_relopTxtStartIdx[3] = { 5, 54, 105 };

  static const int32_T c26_jc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_jc_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c26_jc_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c26_jc_relopTxtEndIdx[3] = { 44, 66, 128 };

  static const int32_T c26_jc_relopTxtStartIdx[3] = { 3, 50, 70 };

  static const int32_T c26_jd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_k_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c26_kb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_kb_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c26_kb_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c26_kb_relopTxtEndIdx[3] = { 47, 97, 131 };

  static const int32_T c26_kb_relopTxtStartIdx[3] = { 4, 53, 104 };

  static const int32_T c26_kc_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c26_kc_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c26_kc_relationalopType[3] = { 0, 0, 2 };

  static const int32_T c26_kc_relopTxtEndIdx[3] = { 43, 66, 127 };

  static const int32_T c26_kc_relopTxtStartIdx[3] = { 2, 50, 70 };

  static const int32_T c26_l_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_lc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_md_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_n_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_n_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c26_n_relationalopType[3] = { 0, 0, 3 };

  static const int32_T c26_n_relopTxtEndIdx[3] = { 42, 90, 200 };

  static const int32_T c26_n_relopTxtStartIdx[3] = { 2, 50, 144 };

  static const int32_T c26_nb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_nb_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c26_nb_relationalopType[3] = { 0, 0, 3 };

  static const int32_T c26_nb_relopTxtEndIdx[3] = { 37, 81, 135 };

  static const int32_T c26_nb_relopTxtStartIdx[3] = { 1, 45, 87 };

  static const int32_T c26_nc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_ob_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c26_p_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_pb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_pc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_q_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_qc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_r_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c26_rb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_rc_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c26_sb_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c26_sb_relationalopType[3] = { 0, 0, 3 };

  static const int32_T c26_sb_relopTxtEndIdx[3] = { 37, 81, 135 };

  static const int32_T c26_sb_relopTxtStartIdx[3] = { 1, 45, 87 };

  static const int32_T c26_sc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_t_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_t_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c26_t_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c26_t_relopTxtEndIdx[3] = { 54, 109, 146 };

  static const int32_T c26_t_relopTxtStartIdx[3] = { 5, 60, 116 };

  static const int32_T c26_u_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c26_u_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c26_u_relopTxtEndIdx[3] = { 53, 108, 145 };

  static const int32_T c26_u_relopTxtStartIdx[3] = { 4, 59, 115 };

  static const int32_T c26_uc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_v_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_wb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_xc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_y_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c26_y_relationalopType[3] = { 0, 0, 2 };

  static const int32_T c26_y_relopTxtEndIdx[3] = { 42, 62, 121 };

  static const int32_T c26_y_relopTxtStartIdx[3] = { 3, 48, 67 };

  static const int32_T c26_yb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c26_yb_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c26_yb_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c26_yb_relopTxtEndIdx[3] = { 59, 120, 159 };

  static const int32_T c26_yb_relopTxtStartIdx[3] = { 5, 65, 127 };

  static const int32_T c26_yc_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c26_bb_relationalopEps[2] = { 0, 0 };

  static const int32_T c26_bb_relationalopType[2] = { 0, 0 };

  static const int32_T c26_bb_relopTxtEndIdx[2] = { 35, 77 };

  static const int32_T c26_bb_relopTxtStartIdx[2] = { 2, 41 };

  static const int32_T c26_bc_relationalopEps[2] = { 0, -1 };

  static const int32_T c26_bc_relationalopType[2] = { 0, 0 };

  static const int32_T c26_bc_relopTxtEndIdx[2] = { 37, 65 };

  static const int32_T c26_bc_relopTxtStartIdx[2] = { 2, 43 };

  static const int32_T c26_cb_relationalopEps[2] = { 0, 0 };

  static const int32_T c26_cb_relationalopType[2] = { 0, 0 };

  static const int32_T c26_cb_relopTxtEndIdx[2] = { 35, 77 };

  static const int32_T c26_cb_relopTxtStartIdx[2] = { 2, 41 };

  static const int32_T c26_cc_relationalopEps[2] = { 0, -1 };

  static const int32_T c26_cc_relationalopType[2] = { 0, 0 };

  static const int32_T c26_cc_relopTxtEndIdx[2] = { 37, 65 };

  static const int32_T c26_cc_relopTxtStartIdx[2] = { 2, 43 };

  static const int32_T c26_g_relationalopEps[2] = { 0, 0 };

  static const int32_T c26_g_relationalopType[2] = { 0, 0 };

  static const int32_T c26_g_relopTxtEndIdx[2] = { 36, 78 };

  static const int32_T c26_g_relopTxtStartIdx[2] = { 2, 42 };

  static const int32_T c26_gc_relationalopEps[2] = { 0, -1 };

  static const int32_T c26_gc_relationalopType[2] = { 0, 0 };

  static const int32_T c26_gc_relopTxtEndIdx[2] = { 37, 65 };

  static const int32_T c26_gc_relopTxtStartIdx[2] = { 2, 43 };

  static const int32_T c26_h_relationalopEps[2] = { 0, 0 };

  static const int32_T c26_h_relationalopType[2] = { 0, 0 };

  static const int32_T c26_h_relopTxtEndIdx[2] = { 36, 78 };

  static const int32_T c26_h_relopTxtStartIdx[2] = { 2, 42 };

  static const int32_T c26_hc_relationalopEps[2] = { 0, -1 };

  static const int32_T c26_hc_relationalopType[2] = { 0, 0 };

  static const int32_T c26_hc_relopTxtEndIdx[2] = { 37, 65 };

  static const int32_T c26_hc_relopTxtStartIdx[2] = { 2, 43 };

  static const int32_T c26_j_relationalopEps[2] = { 0, -1 };

  static const int32_T c26_j_relationalopType[2] = { 0, 3 };

  static const int32_T c26_j_relopTxtEndIdx[2] = { 44, 106 };

  static const int32_T c26_j_relopTxtStartIdx[2] = { 4, 50 };

  static const int32_T c26_k_relationalopEps[2] = { 0, -1 };

  static const int32_T c26_k_relationalopType[2] = { 0, 3 };

  static const int32_T c26_k_relopTxtEndIdx[2] = { 43, 105 };

  static const int32_T c26_k_relopTxtStartIdx[2] = { 3, 49 };

  static const int32_T c26_l_relationalopEps[2] = { 0, 0 };

  static const int32_T c26_l_relationalopType[2] = { 0, 0 };

  static const int32_T c26_l_relopTxtEndIdx[2] = { 36, 79 };

  static const int32_T c26_l_relopTxtStartIdx[2] = { 2, 42 };

  static const int32_T c26_lb_relationalopEps[2] = { 0, 0 };

  static const int32_T c26_lb_relationalopType[2] = { 0, 0 };

  static const int32_T c26_lb_relopTxtEndIdx[2] = { 32, 74 };

  static const int32_T c26_lb_relopTxtStartIdx[2] = { 2, 38 };

  static const int32_T c26_m_relationalopEps[2] = { 0, 0 };

  static const int32_T c26_m_relationalopType[2] = { 0, 0 };

  static const int32_T c26_m_relopTxtEndIdx[2] = { 36, 78 };

  static const int32_T c26_m_relopTxtStartIdx[2] = { 2, 42 };

  static const int32_T c26_mb_relationalopEps[2] = { 0, 0 };

  static const int32_T c26_mb_relationalopType[2] = { 0, 0 };

  static const int32_T c26_mb_relopTxtEndIdx[2] = { 32, 74 };

  static const int32_T c26_mb_relopTxtStartIdx[2] = { 2, 38 };

  static const int32_T c26_o_relationalopEps[2] = { 0, -1 };

  static const int32_T c26_o_relationalopType[2] = { 0, 3 };

  static const int32_T c26_o_relopTxtEndIdx[2] = { 44, 175 };

  static const int32_T c26_o_relopTxtStartIdx[2] = { 4, 119 };

  static const int32_T c26_ob_relationalopEps[2] = { 0, -1 };

  static const int32_T c26_ob_relationalopType[2] = { 0, 3 };

  static const int32_T c26_ob_relopTxtEndIdx[2] = { 40, 93 };

  static const int32_T c26_ob_relopTxtStartIdx[2] = { 4, 45 };

  static const int32_T c26_p_relationalopEps[2] = { 0, -1 };

  static const int32_T c26_p_relationalopType[2] = { 0, 3 };

  static const int32_T c26_p_relopTxtEndIdx[2] = { 43, 174 };

  static const int32_T c26_p_relopTxtStartIdx[2] = { 3, 118 };

  static const int32_T c26_pb_relationalopEps[2] = { 0, -1 };

  static const int32_T c26_pb_relationalopType[2] = { 0, 3 };

  static const int32_T c26_pb_relopTxtEndIdx[2] = { 39, 92 };

  static const int32_T c26_pb_relopTxtStartIdx[2] = { 3, 44 };

  static const int32_T c26_qb_relationalopEps[2] = { 0, 0 };

  static const int32_T c26_qb_relationalopType[2] = { 0, 0 };

  static const int32_T c26_qb_relopTxtEndIdx[2] = { 32, 74 };

  static const int32_T c26_qb_relopTxtStartIdx[2] = { 2, 38 };

  static const int32_T c26_rb_relationalopEps[2] = { 0, 0 };

  static const int32_T c26_rb_relationalopType[2] = { 0, 0 };

  static const int32_T c26_rb_relopTxtEndIdx[2] = { 32, 74 };

  static const int32_T c26_rb_relopTxtStartIdx[2] = { 2, 38 };

  static const int32_T c26_tb_relationalopEps[2] = { 0, -1 };

  static const int32_T c26_tb_relationalopType[2] = { 0, 3 };

  static const int32_T c26_tb_relopTxtEndIdx[2] = { 40, 95 };

  static const int32_T c26_tb_relopTxtStartIdx[2] = { 4, 47 };

  static const int32_T c26_ub_relationalopEps[2] = { 0, -1 };

  static const int32_T c26_ub_relationalopType[2] = { 0, 3 };

  static const int32_T c26_ub_relopTxtEndIdx[2] = { 39, 93 };

  static const int32_T c26_ub_relopTxtStartIdx[2] = { 3, 45 };

  static const int32_T c26_v_relationalopEps[2] = { 0, 0 };

  static const int32_T c26_v_relationalopType[2] = { 0, 0 };

  static const int32_T c26_v_relopTxtEndIdx[2] = { 35, 77 };

  static const int32_T c26_v_relopTxtStartIdx[2] = { 2, 41 };

  static const int32_T c26_vb_relationalopEps[2] = { 0, -1 };

  static const int32_T c26_vb_relationalopType[2] = { 0, 0 };

  static const int32_T c26_vb_relopTxtEndIdx[2] = { 36, 62 };

  static const int32_T c26_vb_relopTxtStartIdx[2] = { 1, 40 };

  static const int32_T c26_w_relationalopEps[2] = { 0, 0 };

  static const int32_T c26_w_relationalopType[2] = { 0, 0 };

  static const int32_T c26_w_relopTxtEndIdx[2] = { 35, 77 };

  static const int32_T c26_w_relopTxtStartIdx[2] = { 2, 41 };

  static const int32_T c26_wb_relationalopEps[2] = { 0, -1 };

  static const int32_T c26_wb_relationalopType[2] = { 0, 0 };

  static const int32_T c26_wb_relopTxtEndIdx[2] = { 36, 62 };

  static const int32_T c26_wb_relopTxtStartIdx[2] = { 1, 40 };

  static const int32_T c26_ab_postfixPredicateTree[1] = { 0 };

  static const int32_T c26_b_postfixPredicateTree[1] = { 0 };

  static const int32_T c26_b_relationalopEps[1] = { 0 };

  static const int32_T c26_b_relationalopType[1] = { 0 };

  static const int32_T c26_b_relopTxtEndIdx[1] = { 35 };

  static const int32_T c26_b_relopTxtStartIdx[1] = { 1 };

  static const int32_T c26_c_postfixPredicateTree[1] = { 0 };

  static const int32_T c26_c_relationalopEps[1] = { 0 };

  static const int32_T c26_c_relationalopType[1] = { 0 };

  static const int32_T c26_c_relopTxtEndIdx[1] = { 35 };

  static const int32_T c26_c_relopTxtStartIdx[1] = { 1 };

  static const int32_T c26_d_postfixPredicateTree[1] = { 0 };

  static const int32_T c26_gb_relationalopEps[1] = { 0 };

  static const int32_T c26_gb_relationalopType[1] = { 0 };

  static const int32_T c26_gb_relopTxtEndIdx[1] = { 31 };

  static const int32_T c26_gb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c26_hb_relationalopEps[1] = { 0 };

  static const int32_T c26_hb_relationalopType[1] = { 0 };

  static const int32_T c26_hb_relopTxtEndIdx[1] = { 31 };

  static const int32_T c26_hb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c26_lc_relationalopEps[1] = { 0 };

  static const int32_T c26_lc_relationalopType[1] = { 0 };

  static const int32_T c26_lc_relopTxtEndIdx[1] = { 18 };

  static const int32_T c26_lc_relopTxtStartIdx[1] = { 2 };

  static const int32_T c26_nd_postfixPredicateTree[1] = { 0 };

  static const int32_T c26_q_relationalopEps[1] = { 0 };

  static const int32_T c26_q_relationalopType[1] = { 0 };

  static const int32_T c26_q_relopTxtEndIdx[1] = { 34 };

  static const int32_T c26_q_relopTxtStartIdx[1] = { 1 };

  static const int32_T c26_r_relationalopEps[1] = { 0 };

  static const int32_T c26_r_relationalopType[1] = { 0 };

  static const int32_T c26_r_relopTxtEndIdx[1] = { 34 };

  static const int32_T c26_r_relopTxtStartIdx[1] = { 1 };

  static const int32_T c26_relationalopEps[1] = { 0 };

  static const int32_T c26_relationalopType[1] = { 0 };

  static const int32_T c26_relopTxtEndIdx[1] = { 18 };

  static const int32_T c26_relopTxtStartIdx[1] = { 2 };

  static const int32_T c26_s_postfixPredicateTree[1] = { 0 };

  static const int32_T c26_ub_postfixPredicateTree[1] = { 0 };

  static const int32_T c26_vb_postfixPredicateTree[1] = { 0 };

  static const int32_T c26_y_postfixPredicateTree[1] = { 0 };

  static const uint32_T c26_bd_transitionTxtEndIdx[5] = { 42U, 63U, 125U, 147U,
    209U };

  static const uint32_T c26_bd_transitionTxtStartIdx[5] = { 1U, 47U, 67U, 131U,
    152U };

  static const uint32_T c26_id_transitionTxtEndIdx[5] = { 42U, 63U, 125U, 147U,
    209U };

  static const uint32_T c26_id_transitionTxtStartIdx[5] = { 1U, 47U, 67U, 131U,
    152U };

  static const uint32_T c26_jb_transitionTxtEndIdx[5] = { 40U, 59U, 118U, 138U,
    197U };

  static const uint32_T c26_jb_transitionTxtStartIdx[5] = { 1U, 45U, 63U, 124U,
    143U };

  static const uint32_T c26_qb_transitionTxtEndIdx[5] = { 40U, 59U, 118U, 138U,
    197U };

  static const uint32_T c26_qb_transitionTxtStartIdx[5] = { 1U, 45U, 63U, 124U,
    143U };

  static const uint32_T c26_u_transitionTxtEndIdx[5] = { 42U, 90U, 115U, 137U,
    200U };

  static const uint32_T c26_u_transitionTxtStartIdx[5] = { 2U, 50U, 96U, 119U,
    144U };

  static const uint32_T c26_w_transitionTxtEndIdx[5] = { 44U, 69U, 91U, 113U,
    175U };

  static const uint32_T c26_w_transitionTxtStartIdx[5] = { 4U, 50U, 73U, 97U,
    119U };

  static const uint32_T c26_x_transitionTxtEndIdx[5] = { 43U, 68U, 90U, 112U,
    174U };

  static const uint32_T c26_x_transitionTxtStartIdx[5] = { 3U, 49U, 72U, 96U,
    118U };

  static const uint32_T c26_cb_transitionTxtEndIdx[4] = { 40U, 98U, 153U, 190U };

  static const uint32_T c26_cb_transitionTxtStartIdx[4] = { 1U, 49U, 104U, 160U
  };

  static const uint32_T c26_f_transitionTxtEndIdx[4] = { 41U, 101U, 159U, 197U };

  static const uint32_T c26_f_transitionTxtStartIdx[4] = { 1U, 50U, 107U, 166U };

  static const uint32_T c26_tc_transitionTxtEndIdx[4] = { 42U, 105U, 166U, 205U
  };

  static const uint32_T c26_tc_transitionTxtStartIdx[4] = { 1U, 51U, 111U, 173U
  };

  static const uint32_T c26_xb_transitionTxtEndIdx[4] = { 37U, 89U, 139U, 173U };

  static const uint32_T c26_xb_transitionTxtStartIdx[4] = { 1U, 46U, 95U, 146U };

  static const uint32_T c26_ac_transitionTxtEndIdx[3] = { 48U, 98U, 132U };

  static const uint32_T c26_ac_transitionTxtStartIdx[3] = { 5U, 54U, 105U };

  static const uint32_T c26_bc_transitionTxtEndIdx[3] = { 47U, 97U, 131U };

  static const uint32_T c26_bc_transitionTxtStartIdx[3] = { 4U, 53U, 104U };

  static const uint32_T c26_dd_transitionTxtEndIdx[3] = { 44U, 66U, 128U };

  static const uint32_T c26_dd_transitionTxtStartIdx[3] = { 3U, 50U, 71U };

  static const uint32_T c26_eb_transitionTxtEndIdx[3] = { 54U, 109U, 146U };

  static const uint32_T c26_eb_transitionTxtStartIdx[3] = { 5U, 60U, 116U };

  static const uint32_T c26_ed_transitionTxtEndIdx[3] = { 43U, 65U, 127U };

  static const uint32_T c26_ed_transitionTxtStartIdx[3] = { 2U, 49U, 69U };

  static const uint32_T c26_fb_transitionTxtEndIdx[3] = { 53U, 108U, 145U };

  static const uint32_T c26_fb_transitionTxtStartIdx[3] = { 4U, 59U, 115U };

  static const uint32_T c26_fc_transitionTxtEndIdx[3] = { 37U, 81U, 135U };

  static const uint32_T c26_fc_transitionTxtStartIdx[3] = { 1U, 45U, 87U };

  static const uint32_T c26_h_transitionTxtEndIdx[3] = { 56U, 114U, 152U };

  static const uint32_T c26_h_transitionTxtStartIdx[3] = { 5U, 62U, 121U };

  static const uint32_T c26_i_transitionTxtEndIdx[3] = { 55U, 113U, 151U };

  static const uint32_T c26_i_transitionTxtStartIdx[3] = { 4U, 61U, 120U };

  static const uint32_T c26_kd_transitionTxtEndIdx[3] = { 44U, 66U, 128U };

  static const uint32_T c26_kd_transitionTxtStartIdx[3] = { 3U, 50U, 70U };

  static const uint32_T c26_lb_transitionTxtEndIdx[3] = { 42U, 62U, 121U };

  static const uint32_T c26_lb_transitionTxtStartIdx[3] = { 3U, 48U, 67U };

  static const uint32_T c26_ld_transitionTxtEndIdx[3] = { 43U, 66U, 127U };

  static const uint32_T c26_ld_transitionTxtStartIdx[3] = { 2U, 50U, 70U };

  static const uint32_T c26_m_transitionTxtEndIdx[3] = { 41U, 88U, 150U };

  static const uint32_T c26_m_transitionTxtStartIdx[3] = { 1U, 48U, 94U };

  static const uint32_T c26_mb_transitionTxtEndIdx[3] = { 41U, 61U, 120U };

  static const uint32_T c26_mb_transitionTxtStartIdx[3] = { 2U, 47U, 65U };

  static const uint32_T c26_mc_transitionTxtEndIdx[3] = { 37U, 81U, 135U };

  static const uint32_T c26_mc_transitionTxtStartIdx[3] = { 1U, 45U, 87U };

  static const uint32_T c26_sb_transitionTxtEndIdx[3] = { 42U, 62U, 121U };

  static const uint32_T c26_sb_transitionTxtStartIdx[3] = { 3U, 48U, 66U };

  static const uint32_T c26_tb_transitionTxtEndIdx[3] = { 41U, 62U, 120U };

  static const uint32_T c26_tb_transitionTxtStartIdx[3] = { 2U, 48U, 66U };

  static const uint32_T c26_vc_transitionTxtEndIdx[3] = { 59U, 120U, 159U };

  static const uint32_T c26_vc_transitionTxtStartIdx[3] = { 5U, 65U, 127U };

  static const uint32_T c26_wc_transitionTxtEndIdx[3] = { 58U, 119U, 158U };

  static const uint32_T c26_wc_transitionTxtStartIdx[3] = { 4U, 64U, 126U };

  static const uint32_T c26_ad_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c26_ad_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c26_bb_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c26_bb_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c26_cc_transitionTxtEndIdx[2] = { 32U, 74U };

  static const uint32_T c26_cc_transitionTxtStartIdx[2] = { 2U, 38U };

  static const uint32_T c26_cd_transitionTxtEndIdx[2] = { 53U, 54U };

  static const uint32_T c26_cd_transitionTxtStartIdx[2] = { 48U, 0U };

  static const uint32_T c26_db_transitionTxtEndIdx[2] = { 51U, 52U };

  static const uint32_T c26_db_transitionTxtStartIdx[2] = { 46U, 0U };

  static const uint32_T c26_dc_transitionTxtEndIdx[2] = { 32U, 74U };

  static const uint32_T c26_dc_transitionTxtStartIdx[2] = { 2U, 38U };

  static const uint32_T c26_e_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c26_e_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c26_ec_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c26_ec_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c26_fd_transitionTxtEndIdx[2] = { 37U, 65U };

  static const uint32_T c26_fd_transitionTxtStartIdx[2] = { 2U, 43U };

  static const uint32_T c26_g_transitionTxtEndIdx[2] = { 52U, 53U };

  static const uint32_T c26_g_transitionTxtStartIdx[2] = { 47U, 0U };

  static const uint32_T c26_gb_transitionTxtEndIdx[2] = { 35U, 77U };

  static const uint32_T c26_gb_transitionTxtStartIdx[2] = { 2U, 41U };

  static const uint32_T c26_gc_transitionTxtEndIdx[2] = { 48U, 49U };

  static const uint32_T c26_gc_transitionTxtStartIdx[2] = { 43U, 0U };

  static const uint32_T c26_gd_transitionTxtEndIdx[2] = { 37U, 65U };

  static const uint32_T c26_gd_transitionTxtStartIdx[2] = { 2U, 43U };

  static const uint32_T c26_hb_transitionTxtEndIdx[2] = { 35U, 77U };

  static const uint32_T c26_hb_transitionTxtStartIdx[2] = { 2U, 41U };

  static const uint32_T c26_hc_transitionTxtEndIdx[2] = { 40U, 93U };

  static const uint32_T c26_hc_transitionTxtStartIdx[2] = { 4U, 45U };

  static const uint32_T c26_hd_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c26_hd_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c26_ib_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c26_ib_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c26_ic_transitionTxtEndIdx[2] = { 39U, 92U };

  static const uint32_T c26_ic_transitionTxtStartIdx[2] = { 3U, 44U };

  static const uint32_T c26_j_transitionTxtEndIdx[2] = { 36U, 78U };

  static const uint32_T c26_j_transitionTxtStartIdx[2] = { 2U, 42U };

  static const uint32_T c26_jc_transitionTxtEndIdx[2] = { 32U, 74U };

  static const uint32_T c26_jc_transitionTxtStartIdx[2] = { 2U, 38U };

  static const uint32_T c26_jd_transitionTxtEndIdx[2] = { 53U, 54U };

  static const uint32_T c26_jd_transitionTxtStartIdx[2] = { 48U, 0U };

  static const uint32_T c26_k_transitionTxtEndIdx[2] = { 36U, 78U };

  static const uint32_T c26_k_transitionTxtStartIdx[2] = { 2U, 42U };

  static const uint32_T c26_kb_transitionTxtEndIdx[2] = { 51U, 52U };

  static const uint32_T c26_kb_transitionTxtStartIdx[2] = { 46U, 0U };

  static const uint32_T c26_kc_transitionTxtEndIdx[2] = { 32U, 74U };

  static const uint32_T c26_kc_transitionTxtStartIdx[2] = { 2U, 38U };

  static const uint32_T c26_l_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c26_l_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c26_lc_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c26_lc_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c26_md_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c26_md_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c26_n_transitionTxtEndIdx[2] = { 52U, 53U };

  static const uint32_T c26_n_transitionTxtStartIdx[2] = { 47U, 0U };

  static const uint32_T c26_nb_transitionTxtEndIdx[2] = { 35U, 77U };

  static const uint32_T c26_nb_transitionTxtStartIdx[2] = { 2U, 41U };

  static const uint32_T c26_nc_transitionTxtEndIdx[2] = { 48U, 49U };

  static const uint32_T c26_nc_transitionTxtStartIdx[2] = { 43U, 0U };

  static const uint32_T c26_o_transitionTxtEndIdx[2] = { 44U, 106U };

  static const uint32_T c26_o_transitionTxtStartIdx[2] = { 4U, 50U };

  static const uint32_T c26_ob_transitionTxtEndIdx[2] = { 35U, 77U };

  static const uint32_T c26_ob_transitionTxtStartIdx[2] = { 2U, 41U };

  static const uint32_T c26_oc_transitionTxtEndIdx[2] = { 40U, 95U };

  static const uint32_T c26_oc_transitionTxtStartIdx[2] = { 4U, 47U };

  static const uint32_T c26_p_transitionTxtEndIdx[2] = { 43U, 105U };

  static const uint32_T c26_p_transitionTxtStartIdx[2] = { 3U, 49U };

  static const uint32_T c26_pb_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c26_pb_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c26_pc_transitionTxtEndIdx[2] = { 39U, 93U };

  static const uint32_T c26_pc_transitionTxtStartIdx[2] = { 3U, 45U };

  static const uint32_T c26_q_transitionTxtEndIdx[2] = { 36U, 79U };

  static const uint32_T c26_q_transitionTxtStartIdx[2] = { 2U, 42U };

  static const uint32_T c26_qc_transitionTxtEndIdx[2] = { 36U, 62U };

  static const uint32_T c26_qc_transitionTxtStartIdx[2] = { 1U, 40U };

  static const uint32_T c26_r_transitionTxtEndIdx[2] = { 36U, 78U };

  static const uint32_T c26_r_transitionTxtStartIdx[2] = { 2U, 42U };

  static const uint32_T c26_rb_transitionTxtEndIdx[2] = { 51U, 52U };

  static const uint32_T c26_rb_transitionTxtStartIdx[2] = { 46U, 0U };

  static const uint32_T c26_rc_transitionTxtEndIdx[2] = { 36U, 62U };

  static const uint32_T c26_rc_transitionTxtStartIdx[2] = { 1U, 40U };

  static const uint32_T c26_sc_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c26_sc_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c26_t_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c26_t_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c26_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c26_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c26_uc_transitionTxtEndIdx[2] = { 53U, 54U };

  static const uint32_T c26_uc_transitionTxtStartIdx[2] = { 48U, 0U };

  static const uint32_T c26_v_transitionTxtEndIdx[2] = { 52U, 53U };

  static const uint32_T c26_v_transitionTxtStartIdx[2] = { 47U, 0U };

  static const uint32_T c26_wb_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c26_wb_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c26_xc_transitionTxtEndIdx[2] = { 37U, 65U };

  static const uint32_T c26_xc_transitionTxtStartIdx[2] = { 2U, 43U };

  static const uint32_T c26_yb_transitionTxtEndIdx[2] = { 48U, 49U };

  static const uint32_T c26_yb_transitionTxtStartIdx[2] = { 43U, 0U };

  static const uint32_T c26_yc_transitionTxtEndIdx[2] = { 37U, 65U };

  static const uint32_T c26_yc_transitionTxtStartIdx[2] = { 2U, 43U };

  static const uint32_T c26_ab_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c26_ab_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c26_b_transitionTxtEndIdx[1] = { 18U };

  static const uint32_T c26_b_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c26_c_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c26_c_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c26_d_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c26_d_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c26_nd_transitionTxtEndIdx[1] = { 18U };

  static const uint32_T c26_nd_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c26_s_transitionTxtEndIdx[1] = { 17U };

  static const uint32_T c26_s_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c26_ub_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c26_ub_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c26_vb_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c26_vb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c26_y_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c26_y_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c26_ab_decisionTxtEndIdx = 0U;
  static const uint32_T c26_ab_decisionTxtStartIdx = 0U;
  static const uint32_T c26_ac_decisionTxtEndIdx = 0U;
  static const uint32_T c26_ac_decisionTxtStartIdx = 0U;
  static const uint32_T c26_ad_decisionTxtEndIdx = 0U;
  static const uint32_T c26_ad_decisionTxtStartIdx = 0U;
  static const uint32_T c26_ae_decisionTxtEndIdx = 0U;
  static const uint32_T c26_ae_decisionTxtStartIdx = 0U;
  static const uint32_T c26_b_decisionTxtEndIdx = 0U;
  static const uint32_T c26_b_decisionTxtStartIdx = 0U;
  static const uint32_T c26_bb_decisionTxtEndIdx = 0U;
  static const uint32_T c26_bb_decisionTxtStartIdx = 0U;
  static const uint32_T c26_bc_decisionTxtEndIdx = 0U;
  static const uint32_T c26_bc_decisionTxtStartIdx = 0U;
  static const uint32_T c26_bd_decisionTxtEndIdx = 0U;
  static const uint32_T c26_bd_decisionTxtStartIdx = 0U;
  static const uint32_T c26_be_decisionTxtEndIdx = 0U;
  static const uint32_T c26_be_decisionTxtStartIdx = 0U;
  static const uint32_T c26_c_decisionTxtEndIdx = 0U;
  static const uint32_T c26_c_decisionTxtStartIdx = 0U;
  static const uint32_T c26_cb_decisionTxtEndIdx = 0U;
  static const uint32_T c26_cb_decisionTxtStartIdx = 0U;
  static const uint32_T c26_cc_decisionTxtEndIdx = 0U;
  static const uint32_T c26_cc_decisionTxtStartIdx = 0U;
  static const uint32_T c26_cd_decisionTxtEndIdx = 0U;
  static const uint32_T c26_cd_decisionTxtStartIdx = 0U;
  static const uint32_T c26_ce_decisionTxtEndIdx = 0U;
  static const uint32_T c26_ce_decisionTxtStartIdx = 0U;
  static const uint32_T c26_d_decisionTxtEndIdx = 0U;
  static const uint32_T c26_d_decisionTxtStartIdx = 0U;
  static const uint32_T c26_db_decisionTxtEndIdx = 0U;
  static const uint32_T c26_db_decisionTxtStartIdx = 0U;
  static const uint32_T c26_dc_decisionTxtEndIdx = 0U;
  static const uint32_T c26_dc_decisionTxtStartIdx = 0U;
  static const uint32_T c26_dd_decisionTxtEndIdx = 0U;
  static const uint32_T c26_dd_decisionTxtStartIdx = 0U;
  static const uint32_T c26_de_decisionTxtEndIdx = 0U;
  static const uint32_T c26_de_decisionTxtStartIdx = 0U;
  static const uint32_T c26_decisionTxtEndIdx = 0U;
  static const uint32_T c26_decisionTxtStartIdx = 0U;
  static const uint32_T c26_e_decisionTxtEndIdx = 0U;
  static const uint32_T c26_e_decisionTxtStartIdx = 0U;
  static const uint32_T c26_eb_decisionTxtEndIdx = 0U;
  static const uint32_T c26_eb_decisionTxtStartIdx = 0U;
  static const uint32_T c26_ec_decisionTxtEndIdx = 0U;
  static const uint32_T c26_ec_decisionTxtStartIdx = 0U;
  static const uint32_T c26_ed_decisionTxtEndIdx = 0U;
  static const uint32_T c26_ed_decisionTxtStartIdx = 0U;
  static const uint32_T c26_ee_decisionTxtEndIdx = 0U;
  static const uint32_T c26_ee_decisionTxtStartIdx = 0U;
  static const uint32_T c26_f_decisionTxtEndIdx = 0U;
  static const uint32_T c26_f_decisionTxtStartIdx = 0U;
  static const uint32_T c26_fb_decisionTxtEndIdx = 0U;
  static const uint32_T c26_fb_decisionTxtStartIdx = 0U;
  static const uint32_T c26_fc_decisionTxtEndIdx = 0U;
  static const uint32_T c26_fc_decisionTxtStartIdx = 0U;
  static const uint32_T c26_fd_decisionTxtEndIdx = 0U;
  static const uint32_T c26_fd_decisionTxtStartIdx = 0U;
  static const uint32_T c26_g_decisionTxtEndIdx = 0U;
  static const uint32_T c26_g_decisionTxtStartIdx = 0U;
  static const uint32_T c26_gb_decisionTxtEndIdx = 0U;
  static const uint32_T c26_gb_decisionTxtStartIdx = 0U;
  static const uint32_T c26_gc_decisionTxtEndIdx = 0U;
  static const uint32_T c26_gc_decisionTxtStartIdx = 0U;
  static const uint32_T c26_gd_decisionTxtEndIdx = 0U;
  static const uint32_T c26_gd_decisionTxtStartIdx = 0U;
  static const uint32_T c26_h_decisionTxtEndIdx = 0U;
  static const uint32_T c26_h_decisionTxtStartIdx = 0U;
  static const uint32_T c26_hb_decisionTxtEndIdx = 0U;
  static const uint32_T c26_hb_decisionTxtStartIdx = 0U;
  static const uint32_T c26_hc_decisionTxtEndIdx = 0U;
  static const uint32_T c26_hc_decisionTxtStartIdx = 0U;
  static const uint32_T c26_hd_decisionTxtEndIdx = 0U;
  static const uint32_T c26_hd_decisionTxtStartIdx = 0U;
  static const uint32_T c26_i_decisionTxtEndIdx = 0U;
  static const uint32_T c26_i_decisionTxtStartIdx = 0U;
  static const uint32_T c26_ib_decisionTxtEndIdx = 0U;
  static const uint32_T c26_ib_decisionTxtStartIdx = 0U;
  static const uint32_T c26_ic_decisionTxtEndIdx = 0U;
  static const uint32_T c26_ic_decisionTxtStartIdx = 0U;
  static const uint32_T c26_id_decisionTxtEndIdx = 0U;
  static const uint32_T c26_id_decisionTxtStartIdx = 0U;
  static const uint32_T c26_j_decisionTxtEndIdx = 0U;
  static const uint32_T c26_j_decisionTxtStartIdx = 0U;
  static const uint32_T c26_jb_decisionTxtEndIdx = 0U;
  static const uint32_T c26_jb_decisionTxtStartIdx = 0U;
  static const uint32_T c26_jc_decisionTxtEndIdx = 0U;
  static const uint32_T c26_jc_decisionTxtStartIdx = 0U;
  static const uint32_T c26_jd_decisionTxtEndIdx = 0U;
  static const uint32_T c26_jd_decisionTxtStartIdx = 0U;
  static const uint32_T c26_k_decisionTxtEndIdx = 0U;
  static const uint32_T c26_k_decisionTxtStartIdx = 0U;
  static const uint32_T c26_kb_decisionTxtEndIdx = 0U;
  static const uint32_T c26_kb_decisionTxtStartIdx = 0U;
  static const uint32_T c26_kc_decisionTxtEndIdx = 0U;
  static const uint32_T c26_kc_decisionTxtStartIdx = 0U;
  static const uint32_T c26_kd_decisionTxtEndIdx = 0U;
  static const uint32_T c26_kd_decisionTxtStartIdx = 0U;
  static const uint32_T c26_l_decisionTxtEndIdx = 0U;
  static const uint32_T c26_l_decisionTxtStartIdx = 0U;
  static const uint32_T c26_lb_decisionTxtEndIdx = 0U;
  static const uint32_T c26_lb_decisionTxtStartIdx = 0U;
  static const uint32_T c26_lc_decisionTxtEndIdx = 0U;
  static const uint32_T c26_lc_decisionTxtStartIdx = 0U;
  static const uint32_T c26_ld_decisionTxtEndIdx = 0U;
  static const uint32_T c26_ld_decisionTxtStartIdx = 0U;
  static const uint32_T c26_m_decisionTxtEndIdx = 0U;
  static const uint32_T c26_m_decisionTxtStartIdx = 0U;
  static const uint32_T c26_mb_decisionTxtEndIdx = 0U;
  static const uint32_T c26_mb_decisionTxtStartIdx = 0U;
  static const uint32_T c26_mc_decisionTxtEndIdx = 0U;
  static const uint32_T c26_mc_decisionTxtStartIdx = 0U;
  static const uint32_T c26_md_decisionTxtEndIdx = 0U;
  static const uint32_T c26_md_decisionTxtStartIdx = 0U;
  static const uint32_T c26_n_decisionTxtEndIdx = 0U;
  static const uint32_T c26_n_decisionTxtStartIdx = 0U;
  static const uint32_T c26_nb_decisionTxtEndIdx = 0U;
  static const uint32_T c26_nb_decisionTxtStartIdx = 0U;
  static const uint32_T c26_nc_decisionTxtEndIdx = 0U;
  static const uint32_T c26_nc_decisionTxtStartIdx = 0U;
  static const uint32_T c26_nd_decisionTxtEndIdx = 0U;
  static const uint32_T c26_nd_decisionTxtStartIdx = 0U;
  static const uint32_T c26_o_decisionTxtEndIdx = 0U;
  static const uint32_T c26_o_decisionTxtStartIdx = 0U;
  static const uint32_T c26_ob_decisionTxtEndIdx = 0U;
  static const uint32_T c26_ob_decisionTxtStartIdx = 0U;
  static const uint32_T c26_oc_decisionTxtEndIdx = 0U;
  static const uint32_T c26_oc_decisionTxtStartIdx = 0U;
  static const uint32_T c26_od_decisionTxtEndIdx = 0U;
  static const uint32_T c26_od_decisionTxtStartIdx = 0U;
  static const uint32_T c26_p_decisionTxtEndIdx = 0U;
  static const uint32_T c26_p_decisionTxtStartIdx = 0U;
  static const uint32_T c26_pb_decisionTxtEndIdx = 0U;
  static const uint32_T c26_pb_decisionTxtStartIdx = 0U;
  static const uint32_T c26_pc_decisionTxtEndIdx = 0U;
  static const uint32_T c26_pc_decisionTxtStartIdx = 0U;
  static const uint32_T c26_pd_decisionTxtEndIdx = 0U;
  static const uint32_T c26_pd_decisionTxtStartIdx = 0U;
  static const uint32_T c26_q_decisionTxtEndIdx = 0U;
  static const uint32_T c26_q_decisionTxtStartIdx = 0U;
  static const uint32_T c26_qb_decisionTxtEndIdx = 0U;
  static const uint32_T c26_qb_decisionTxtStartIdx = 0U;
  static const uint32_T c26_qc_decisionTxtEndIdx = 0U;
  static const uint32_T c26_qc_decisionTxtStartIdx = 0U;
  static const uint32_T c26_qd_decisionTxtEndIdx = 0U;
  static const uint32_T c26_qd_decisionTxtStartIdx = 0U;
  static const uint32_T c26_r_decisionTxtEndIdx = 0U;
  static const uint32_T c26_r_decisionTxtStartIdx = 0U;
  static const uint32_T c26_rb_decisionTxtEndIdx = 0U;
  static const uint32_T c26_rb_decisionTxtStartIdx = 0U;
  static const uint32_T c26_rc_decisionTxtEndIdx = 0U;
  static const uint32_T c26_rc_decisionTxtStartIdx = 0U;
  static const uint32_T c26_rd_decisionTxtEndIdx = 0U;
  static const uint32_T c26_rd_decisionTxtStartIdx = 0U;
  static const uint32_T c26_s_decisionTxtEndIdx = 0U;
  static const uint32_T c26_s_decisionTxtStartIdx = 0U;
  static const uint32_T c26_sb_decisionTxtEndIdx = 0U;
  static const uint32_T c26_sb_decisionTxtStartIdx = 0U;
  static const uint32_T c26_sc_decisionTxtEndIdx = 0U;
  static const uint32_T c26_sc_decisionTxtStartIdx = 0U;
  static const uint32_T c26_sd_decisionTxtEndIdx = 0U;
  static const uint32_T c26_sd_decisionTxtStartIdx = 0U;
  static const uint32_T c26_t_decisionTxtEndIdx = 0U;
  static const uint32_T c26_t_decisionTxtStartIdx = 0U;
  static const uint32_T c26_tb_decisionTxtEndIdx = 0U;
  static const uint32_T c26_tb_decisionTxtStartIdx = 0U;
  static const uint32_T c26_tc_decisionTxtEndIdx = 0U;
  static const uint32_T c26_tc_decisionTxtStartIdx = 0U;
  static const uint32_T c26_td_decisionTxtEndIdx = 0U;
  static const uint32_T c26_td_decisionTxtStartIdx = 0U;
  static const uint32_T c26_u_decisionTxtEndIdx = 0U;
  static const uint32_T c26_u_decisionTxtStartIdx = 0U;
  static const uint32_T c26_ub_decisionTxtEndIdx = 0U;
  static const uint32_T c26_ub_decisionTxtStartIdx = 0U;
  static const uint32_T c26_uc_decisionTxtEndIdx = 0U;
  static const uint32_T c26_uc_decisionTxtStartIdx = 0U;
  static const uint32_T c26_ud_decisionTxtEndIdx = 0U;
  static const uint32_T c26_ud_decisionTxtStartIdx = 0U;
  static const uint32_T c26_v_decisionTxtEndIdx = 0U;
  static const uint32_T c26_v_decisionTxtStartIdx = 0U;
  static const uint32_T c26_vb_decisionTxtEndIdx = 0U;
  static const uint32_T c26_vb_decisionTxtStartIdx = 0U;
  static const uint32_T c26_vc_decisionTxtEndIdx = 0U;
  static const uint32_T c26_vc_decisionTxtStartIdx = 0U;
  static const uint32_T c26_vd_decisionTxtEndIdx = 0U;
  static const uint32_T c26_vd_decisionTxtStartIdx = 0U;
  static const uint32_T c26_w_decisionTxtEndIdx = 0U;
  static const uint32_T c26_w_decisionTxtStartIdx = 0U;
  static const uint32_T c26_wb_decisionTxtEndIdx = 0U;
  static const uint32_T c26_wb_decisionTxtStartIdx = 0U;
  static const uint32_T c26_wc_decisionTxtEndIdx = 0U;
  static const uint32_T c26_wc_decisionTxtStartIdx = 0U;
  static const uint32_T c26_wd_decisionTxtEndIdx = 0U;
  static const uint32_T c26_wd_decisionTxtStartIdx = 0U;
  static const uint32_T c26_x_decisionTxtEndIdx = 0U;
  static const uint32_T c26_x_decisionTxtStartIdx = 0U;
  static const uint32_T c26_xb_decisionTxtEndIdx = 0U;
  static const uint32_T c26_xb_decisionTxtStartIdx = 0U;
  static const uint32_T c26_xc_decisionTxtEndIdx = 0U;
  static const uint32_T c26_xc_decisionTxtStartIdx = 0U;
  static const uint32_T c26_xd_decisionTxtEndIdx = 0U;
  static const uint32_T c26_xd_decisionTxtStartIdx = 0U;
  static const uint32_T c26_y_decisionTxtEndIdx = 0U;
  static const uint32_T c26_y_decisionTxtStartIdx = 0U;
  static const uint32_T c26_yb_decisionTxtEndIdx = 0U;
  static const uint32_T c26_yb_decisionTxtStartIdx = 0U;
  static const uint32_T c26_yc_decisionTxtEndIdx = 0U;
  static const uint32_T c26_yc_decisionTxtStartIdx = 0U;
  static const uint32_T c26_yd_decisionTxtEndIdx = 0U;
  static const uint32_T c26_yd_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c26_chart_data_browse_helper);
  chartInstance->c26_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c26_RuntimeVar,
    &chartInstance->c26_IsDebuggerActive,
    &chartInstance->c26_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c26_mlFcnLineNumber, &chartInstance->c26_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c26_covrtInstance, 105U, 1U,
    127U, 1936U);
  covrtChartInitFcn(chartInstance->c26_covrtInstance, 6U, false, false, false);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 0U, 3U, false, false,
                    false, 0U, &c26_decisionTxtStartIdx, &c26_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 1U, 3U, true, false, false,
                    0U, &c26_b_decisionTxtStartIdx, &c26_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 2U, 1U, false, false,
                    false, 0U, &c26_c_decisionTxtStartIdx,
                    &c26_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 3U, 3U, true, true, false,
                    0U, &c26_d_decisionTxtStartIdx, &c26_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c26_e_decisionTxtStartIdx,
                    &c26_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 5U, 0U, false, false,
                    false, 0U, &c26_f_decisionTxtStartIdx,
                    &c26_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 6U, 0U, false, false,
                    false, 0U, &c26_g_decisionTxtStartIdx,
                    &c26_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 7U, 0U, false, false,
                    false, 0U, &c26_h_decisionTxtStartIdx,
                    &c26_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 8U, 0U, false, false,
                    false, 0U, &c26_i_decisionTxtStartIdx,
                    &c26_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 9U, 3U, true, false, false,
                    0U, &c26_j_decisionTxtStartIdx, &c26_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 10U, 1U, false, false,
                    false, 0U, &c26_k_decisionTxtStartIdx,
                    &c26_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 11U, 3U, true, true, false,
                    0U, &c26_l_decisionTxtStartIdx, &c26_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 12U, 0U, false, false,
                    false, 0U, &c26_m_decisionTxtStartIdx,
                    &c26_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 13U, 0U, false, false,
                    false, 0U, &c26_n_decisionTxtStartIdx,
                    &c26_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 14U, 0U, false, false,
                    false, 0U, &c26_o_decisionTxtStartIdx,
                    &c26_o_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 15U, 0U, false, false,
                    false, 0U, &c26_p_decisionTxtStartIdx,
                    &c26_p_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 16U, 0U, false, false,
                    false, 0U, &c26_q_decisionTxtStartIdx,
                    &c26_q_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 17U, 3U, true, false,
                    false, 0U, &c26_r_decisionTxtStartIdx,
                    &c26_r_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 18U, 1U, false, false,
                    false, 0U, &c26_s_decisionTxtStartIdx,
                    &c26_s_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 19U, 3U, true, true, false,
                    0U, &c26_t_decisionTxtStartIdx, &c26_t_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 20U, 0U, false, false,
                    false, 0U, &c26_u_decisionTxtStartIdx,
                    &c26_u_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 21U, 0U, false, false,
                    false, 0U, &c26_v_decisionTxtStartIdx,
                    &c26_v_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 22U, 0U, false, false,
                    false, 0U, &c26_w_decisionTxtStartIdx,
                    &c26_w_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 23U, 0U, false, false,
                    false, 0U, &c26_x_decisionTxtStartIdx,
                    &c26_x_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 24U, 0U, false, false,
                    false, 0U, &c26_y_decisionTxtStartIdx,
                    &c26_y_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 25U, 3U, false, false,
                    false, 0U, &c26_ab_decisionTxtStartIdx,
                    &c26_ab_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 26U, 3U, true, false,
                    false, 0U, &c26_bb_decisionTxtStartIdx,
                    &c26_bb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 27U, 1U, false, false,
                    false, 0U, &c26_cb_decisionTxtStartIdx,
                    &c26_cb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 28U, 3U, true, true, false,
                    0U, &c26_db_decisionTxtStartIdx, &c26_db_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 29U, 0U, false, false,
                    false, 0U, &c26_eb_decisionTxtStartIdx,
                    &c26_eb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 30U, 0U, false, false,
                    false, 0U, &c26_fb_decisionTxtStartIdx,
                    &c26_fb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 31U, 0U, false, false,
                    false, 0U, &c26_gb_decisionTxtStartIdx,
                    &c26_gb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 32U, 0U, false, false,
                    false, 0U, &c26_hb_decisionTxtStartIdx,
                    &c26_hb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 33U, 0U, false, false,
                    false, 0U, &c26_ib_decisionTxtStartIdx,
                    &c26_ib_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 34U, 1U, false, false,
                    false, 0U, &c26_jb_decisionTxtStartIdx,
                    &c26_jb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 35U, 3U, true, false,
                    false, 0U, &c26_kb_decisionTxtStartIdx,
                    &c26_kb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 36U, 1U, false, false,
                    false, 0U, &c26_lb_decisionTxtStartIdx,
                    &c26_lb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 37U, 3U, true, true, false,
                    0U, &c26_mb_decisionTxtStartIdx, &c26_mb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 38U, 0U, false, false,
                    false, 0U, &c26_nb_decisionTxtStartIdx,
                    &c26_nb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 39U, 0U, false, false,
                    false, 0U, &c26_ob_decisionTxtStartIdx,
                    &c26_ob_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 40U, 0U, false, false,
                    false, 0U, &c26_pb_decisionTxtStartIdx,
                    &c26_pb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 41U, 0U, false, false,
                    false, 0U, &c26_qb_decisionTxtStartIdx,
                    &c26_qb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 42U, 0U, false, false,
                    false, 0U, &c26_rb_decisionTxtStartIdx,
                    &c26_rb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 43U, 3U, true, false,
                    false, 0U, &c26_sb_decisionTxtStartIdx,
                    &c26_sb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 44U, 1U, false, false,
                    false, 0U, &c26_tb_decisionTxtStartIdx,
                    &c26_tb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 45U, 3U, true, true, false,
                    0U, &c26_ub_decisionTxtStartIdx, &c26_ub_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 46U, 0U, false, false,
                    false, 0U, &c26_vb_decisionTxtStartIdx,
                    &c26_vb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 47U, 0U, false, false,
                    false, 0U, &c26_wb_decisionTxtStartIdx,
                    &c26_wb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 48U, 0U, false, false,
                    false, 0U, &c26_xb_decisionTxtStartIdx,
                    &c26_xb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 49U, 0U, false, false,
                    false, 0U, &c26_yb_decisionTxtStartIdx,
                    &c26_yb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 50U, 0U, false, false,
                    false, 0U, &c26_ac_decisionTxtStartIdx,
                    &c26_ac_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 51U, 3U, false, false,
                    false, 0U, &c26_bc_decisionTxtStartIdx,
                    &c26_bc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 52U, 3U, true, false,
                    false, 0U, &c26_cc_decisionTxtStartIdx,
                    &c26_cc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 53U, 1U, false, false,
                    false, 0U, &c26_dc_decisionTxtStartIdx,
                    &c26_dc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 54U, 3U, true, true, false,
                    0U, &c26_ec_decisionTxtStartIdx, &c26_ec_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 55U, 0U, false, false,
                    false, 0U, &c26_fc_decisionTxtStartIdx,
                    &c26_fc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 56U, 0U, false, false,
                    false, 0U, &c26_gc_decisionTxtStartIdx,
                    &c26_gc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 57U, 0U, false, false,
                    false, 0U, &c26_hc_decisionTxtStartIdx,
                    &c26_hc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 58U, 0U, false, false,
                    false, 0U, &c26_ic_decisionTxtStartIdx,
                    &c26_ic_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 59U, 0U, false, false,
                    false, 0U, &c26_jc_decisionTxtStartIdx,
                    &c26_jc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 60U, 3U, true, false,
                    false, 0U, &c26_kc_decisionTxtStartIdx,
                    &c26_kc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 61U, 1U, false, false,
                    false, 0U, &c26_lc_decisionTxtStartIdx,
                    &c26_lc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 62U, 3U, true, true, false,
                    0U, &c26_mc_decisionTxtStartIdx, &c26_mc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 63U, 0U, false, false,
                    false, 0U, &c26_nc_decisionTxtStartIdx,
                    &c26_nc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 64U, 0U, false, false,
                    false, 0U, &c26_oc_decisionTxtStartIdx,
                    &c26_oc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 65U, 0U, false, false,
                    false, 0U, &c26_pc_decisionTxtStartIdx,
                    &c26_pc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 66U, 0U, false, false,
                    false, 0U, &c26_qc_decisionTxtStartIdx,
                    &c26_qc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 67U, 0U, false, false,
                    false, 0U, &c26_rc_decisionTxtStartIdx,
                    &c26_rc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 68U, 3U, true, false,
                    false, 0U, &c26_sc_decisionTxtStartIdx,
                    &c26_sc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 69U, 1U, false, false,
                    false, 0U, &c26_tc_decisionTxtStartIdx,
                    &c26_tc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 70U, 3U, true, true, false,
                    0U, &c26_uc_decisionTxtStartIdx, &c26_uc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 71U, 0U, false, false,
                    false, 0U, &c26_vc_decisionTxtStartIdx,
                    &c26_vc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 72U, 0U, false, false,
                    false, 0U, &c26_wc_decisionTxtStartIdx,
                    &c26_wc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 73U, 0U, false, false,
                    false, 0U, &c26_xc_decisionTxtStartIdx,
                    &c26_xc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 74U, 0U, false, false,
                    false, 0U, &c26_yc_decisionTxtStartIdx,
                    &c26_yc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 75U, 0U, false, false,
                    false, 0U, &c26_ad_decisionTxtStartIdx,
                    &c26_ad_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 76U, 3U, false, false,
                    false, 0U, &c26_bd_decisionTxtStartIdx,
                    &c26_bd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 77U, 3U, true, false,
                    false, 0U, &c26_cd_decisionTxtStartIdx,
                    &c26_cd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 78U, 1U, false, false,
                    false, 0U, &c26_dd_decisionTxtStartIdx,
                    &c26_dd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 79U, 3U, true, true, false,
                    0U, &c26_ed_decisionTxtStartIdx, &c26_ed_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 80U, 0U, false, false,
                    false, 0U, &c26_fd_decisionTxtStartIdx,
                    &c26_fd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 81U, 0U, false, false,
                    false, 0U, &c26_gd_decisionTxtStartIdx,
                    &c26_gd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 82U, 0U, false, false,
                    false, 0U, &c26_hd_decisionTxtStartIdx,
                    &c26_hd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 83U, 0U, false, false,
                    false, 0U, &c26_id_decisionTxtStartIdx,
                    &c26_id_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 84U, 0U, false, false,
                    false, 0U, &c26_jd_decisionTxtStartIdx,
                    &c26_jd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 85U, 3U, true, false,
                    false, 0U, &c26_kd_decisionTxtStartIdx,
                    &c26_kd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 86U, 1U, false, false,
                    false, 0U, &c26_ld_decisionTxtStartIdx,
                    &c26_ld_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 87U, 3U, true, true, false,
                    0U, &c26_md_decisionTxtStartIdx, &c26_md_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 88U, 0U, false, false,
                    false, 0U, &c26_nd_decisionTxtStartIdx,
                    &c26_nd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 89U, 0U, false, false,
                    false, 0U, &c26_od_decisionTxtStartIdx,
                    &c26_od_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 90U, 0U, false, false,
                    false, 0U, &c26_pd_decisionTxtStartIdx,
                    &c26_pd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 91U, 0U, false, false,
                    false, 0U, &c26_qd_decisionTxtStartIdx,
                    &c26_qd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 92U, 0U, false, false,
                    false, 0U, &c26_rd_decisionTxtStartIdx,
                    &c26_rd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 93U, 3U, true, false,
                    false, 0U, &c26_sd_decisionTxtStartIdx,
                    &c26_sd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 94U, 1U, false, false,
                    false, 0U, &c26_td_decisionTxtStartIdx,
                    &c26_td_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 95U, 3U, true, true, false,
                    0U, &c26_ud_decisionTxtStartIdx, &c26_ud_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 96U, 0U, false, false,
                    false, 0U, &c26_vd_decisionTxtStartIdx,
                    &c26_vd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 97U, 0U, false, false,
                    false, 0U, &c26_wd_decisionTxtStartIdx,
                    &c26_wd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 98U, 0U, false, false,
                    false, 0U, &c26_xd_decisionTxtStartIdx,
                    &c26_xd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 99U, 0U, false, false,
                    false, 0U, &c26_yd_decisionTxtStartIdx,
                    &c26_yd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 100U, 0U, false, false,
                    false, 0U, &c26_ae_decisionTxtStartIdx,
                    &c26_ae_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 101U, 1U, false, false,
                    false, 0U, &c26_be_decisionTxtStartIdx,
                    &c26_be_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 102U, 0U, false, false,
                    false, 0U, &c26_ce_decisionTxtStartIdx,
                    &c26_ce_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 103U, 1U, false, false,
                    false, 0U, &c26_de_decisionTxtStartIdx,
                    &c26_de_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c26_covrtInstance, 104U, 0U, false, false,
                    false, 0U, &c26_ee_decisionTxtStartIdx,
                    &c26_ee_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 92U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 97U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 96U, 2,
                    c26_transitionTxtStartIdx, c26_transitionTxtEndIdx, 3U,
                    c26_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 98U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 93U, 1,
                    c26_b_transitionTxtStartIdx, c26_b_transitionTxtEndIdx, 1U,
                    c26_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 93U, 1,
    c26_relopTxtStartIdx, c26_relopTxtEndIdx, c26_relationalopEps,
    c26_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 94U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 91U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 99U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 95U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 37U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 38U, 1,
                    c26_c_transitionTxtStartIdx, c26_c_transitionTxtEndIdx, 1U,
                    c26_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 38U, 1,
    c26_b_relopTxtStartIdx, c26_b_relopTxtEndIdx, c26_b_relationalopEps,
    c26_b_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 39U, 1,
                    c26_d_transitionTxtStartIdx, c26_d_transitionTxtEndIdx, 1U,
                    c26_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 39U, 1,
    c26_c_relopTxtStartIdx, c26_c_relopTxtEndIdx, c26_c_relationalopEps,
    c26_c_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 49U, 2,
                    c26_e_transitionTxtStartIdx, c26_e_transitionTxtEndIdx, 3U,
                    c26_e_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 33U, 4,
                    c26_f_transitionTxtStartIdx, c26_f_transitionTxtEndIdx, 8U,
                    c26_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 33U, 4,
    c26_d_relopTxtStartIdx, c26_d_relopTxtEndIdx, c26_d_relationalopEps,
    c26_d_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 43U, 2,
                    c26_g_transitionTxtStartIdx, c26_g_transitionTxtEndIdx, 3U,
                    c26_g_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 47U, 3,
                    c26_h_transitionTxtStartIdx, c26_h_transitionTxtEndIdx, 6U,
                    c26_h_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 47U, 3,
    c26_e_relopTxtStartIdx, c26_e_relopTxtEndIdx, c26_e_relationalopEps,
    c26_e_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 40U, 3,
                    c26_i_transitionTxtStartIdx, c26_i_transitionTxtEndIdx, 5U,
                    c26_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 40U, 3,
    c26_f_relopTxtStartIdx, c26_f_relopTxtEndIdx, c26_f_relationalopEps,
    c26_f_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 36U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 44U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 46U, 2,
                    c26_j_transitionTxtStartIdx, c26_j_transitionTxtEndIdx, 3U,
                    c26_j_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 46U, 2,
    c26_g_relopTxtStartIdx, c26_g_relopTxtEndIdx, c26_g_relationalopEps,
    c26_g_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 45U, 2,
                    c26_k_transitionTxtStartIdx, c26_k_transitionTxtEndIdx, 3U,
                    c26_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 45U, 2,
    c26_h_relopTxtStartIdx, c26_h_relopTxtEndIdx, c26_h_relationalopEps,
    c26_h_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 50U, 2,
                    c26_l_transitionTxtStartIdx, c26_l_transitionTxtEndIdx, 3U,
                    c26_l_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 41U, 3,
                    c26_m_transitionTxtStartIdx, c26_m_transitionTxtEndIdx, 6U,
                    c26_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 41U, 3,
    c26_i_relopTxtStartIdx, c26_i_relopTxtEndIdx, c26_i_relationalopEps,
    c26_i_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 34U, 2,
                    c26_n_transitionTxtStartIdx, c26_n_transitionTxtEndIdx, 3U,
                    c26_n_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 42U, 2,
                    c26_o_transitionTxtStartIdx, c26_o_transitionTxtEndIdx, 4U,
                    c26_o_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 42U, 2,
    c26_j_relopTxtStartIdx, c26_j_relopTxtEndIdx, c26_j_relationalopEps,
    c26_j_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 32U, 2,
                    c26_p_transitionTxtStartIdx, c26_p_transitionTxtEndIdx, 3U,
                    c26_p_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 32U, 2,
    c26_k_relopTxtStartIdx, c26_k_relopTxtEndIdx, c26_k_relationalopEps,
    c26_k_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 35U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 26U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 28U, 2,
                    c26_q_transitionTxtStartIdx, c26_q_transitionTxtEndIdx, 3U,
                    c26_q_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 28U, 2,
    c26_l_relopTxtStartIdx, c26_l_relopTxtEndIdx, c26_l_relationalopEps,
    c26_l_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 25U, 2,
                    c26_r_transitionTxtStartIdx, c26_r_transitionTxtEndIdx, 3U,
                    c26_r_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 25U, 2,
    c26_m_relopTxtStartIdx, c26_m_relopTxtEndIdx, c26_m_relationalopEps,
    c26_m_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 90U, 1,
                    c26_s_transitionTxtStartIdx, c26_s_transitionTxtEndIdx, 1U,
                    c26_s_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 51U, 2,
                    c26_t_transitionTxtStartIdx, c26_t_transitionTxtEndIdx, 3U,
                    c26_t_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 30U, 5,
                    c26_u_transitionTxtStartIdx, c26_u_transitionTxtEndIdx, 10U,
                    c26_u_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 30U, 3,
    c26_n_relopTxtStartIdx, c26_n_relopTxtEndIdx, c26_n_relationalopEps,
    c26_n_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 27U, 2,
                    c26_v_transitionTxtStartIdx, c26_v_transitionTxtEndIdx, 3U,
                    c26_v_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 24U, 5,
                    c26_w_transitionTxtStartIdx, c26_w_transitionTxtEndIdx, 10U,
                    c26_w_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 24U, 2,
    c26_o_relopTxtStartIdx, c26_o_relopTxtEndIdx, c26_o_relationalopEps,
    c26_o_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 31U, 5,
                    c26_x_transitionTxtStartIdx, c26_x_transitionTxtEndIdx, 9U,
                    c26_x_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 31U, 2,
    c26_p_relopTxtStartIdx, c26_p_relopTxtEndIdx, c26_p_relationalopEps,
    c26_p_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 29U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 64U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 65U, 1,
                    c26_y_transitionTxtStartIdx, c26_y_transitionTxtEndIdx, 1U,
                    c26_y_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 65U, 1,
    c26_q_relopTxtStartIdx, c26_q_relopTxtEndIdx, c26_q_relationalopEps,
    c26_q_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 66U, 1,
                    c26_ab_transitionTxtStartIdx, c26_ab_transitionTxtEndIdx, 1U,
                    c26_ab_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 66U, 1,
    c26_r_relopTxtStartIdx, c26_r_relopTxtEndIdx, c26_r_relationalopEps,
    c26_r_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 67U, 2,
                    c26_bb_transitionTxtStartIdx, c26_bb_transitionTxtEndIdx, 3U,
                    c26_bb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 68U, 4,
                    c26_cb_transitionTxtStartIdx, c26_cb_transitionTxtEndIdx, 8U,
                    c26_cb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 68U, 4,
    c26_s_relopTxtStartIdx, c26_s_relopTxtEndIdx, c26_s_relationalopEps,
    c26_s_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 69U, 2,
                    c26_db_transitionTxtStartIdx, c26_db_transitionTxtEndIdx, 3U,
                    c26_db_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 70U, 3,
                    c26_eb_transitionTxtStartIdx, c26_eb_transitionTxtEndIdx, 6U,
                    c26_eb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 70U, 3,
    c26_t_relopTxtStartIdx, c26_t_relopTxtEndIdx, c26_t_relationalopEps,
    c26_t_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 71U, 3,
                    c26_fb_transitionTxtStartIdx, c26_fb_transitionTxtEndIdx, 5U,
                    c26_fb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 71U, 3,
    c26_u_relopTxtStartIdx, c26_u_relopTxtEndIdx, c26_u_relationalopEps,
    c26_u_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 72U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 73U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 74U, 2,
                    c26_gb_transitionTxtStartIdx, c26_gb_transitionTxtEndIdx, 3U,
                    c26_gb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 74U, 2,
    c26_v_relopTxtStartIdx, c26_v_relopTxtEndIdx, c26_v_relationalopEps,
    c26_v_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 75U, 2,
                    c26_hb_transitionTxtStartIdx, c26_hb_transitionTxtEndIdx, 3U,
                    c26_hb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 75U, 2,
    c26_w_relopTxtStartIdx, c26_w_relopTxtEndIdx, c26_w_relationalopEps,
    c26_w_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 76U, 2,
                    c26_ib_transitionTxtStartIdx, c26_ib_transitionTxtEndIdx, 3U,
                    c26_ib_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 77U, 5,
                    c26_jb_transitionTxtStartIdx, c26_jb_transitionTxtEndIdx, 9U,
                    c26_jb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 77U, 5,
    c26_x_relopTxtStartIdx, c26_x_relopTxtEndIdx, c26_x_relationalopEps,
    c26_x_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 78U, 2,
                    c26_kb_transitionTxtStartIdx, c26_kb_transitionTxtEndIdx, 3U,
                    c26_kb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 79U, 3,
                    c26_lb_transitionTxtStartIdx, c26_lb_transitionTxtEndIdx, 6U,
                    c26_lb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 79U, 3,
    c26_y_relopTxtStartIdx, c26_y_relopTxtEndIdx, c26_y_relationalopEps,
    c26_y_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 80U, 3,
                    c26_mb_transitionTxtStartIdx, c26_mb_transitionTxtEndIdx, 5U,
                    c26_mb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 80U, 3,
    c26_ab_relopTxtStartIdx, c26_ab_relopTxtEndIdx, c26_ab_relationalopEps,
    c26_ab_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 81U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 82U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 83U, 2,
                    c26_nb_transitionTxtStartIdx, c26_nb_transitionTxtEndIdx, 3U,
                    c26_nb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 83U, 2,
    c26_bb_relopTxtStartIdx, c26_bb_relopTxtEndIdx, c26_bb_relationalopEps,
    c26_bb_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 84U, 2,
                    c26_ob_transitionTxtStartIdx, c26_ob_transitionTxtEndIdx, 3U,
                    c26_ob_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 84U, 2,
    c26_cb_relopTxtStartIdx, c26_cb_relopTxtEndIdx, c26_cb_relationalopEps,
    c26_cb_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 85U, 2,
                    c26_pb_transitionTxtStartIdx, c26_pb_transitionTxtEndIdx, 3U,
                    c26_pb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 86U, 5,
                    c26_qb_transitionTxtStartIdx, c26_qb_transitionTxtEndIdx, 9U,
                    c26_qb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 86U, 5,
    c26_db_relopTxtStartIdx, c26_db_relopTxtEndIdx, c26_db_relationalopEps,
    c26_db_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 63U, 2,
                    c26_rb_transitionTxtStartIdx, c26_rb_transitionTxtEndIdx, 3U,
                    c26_rb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 87U, 3,
                    c26_sb_transitionTxtStartIdx, c26_sb_transitionTxtEndIdx, 6U,
                    c26_sb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 87U, 3,
    c26_eb_relopTxtStartIdx, c26_eb_relopTxtEndIdx, c26_eb_relationalopEps,
    c26_eb_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 88U, 3,
                    c26_tb_transitionTxtStartIdx, c26_tb_transitionTxtEndIdx, 5U,
                    c26_tb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 88U, 3,
    c26_fb_relopTxtStartIdx, c26_fb_relopTxtEndIdx, c26_fb_relationalopEps,
    c26_fb_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 89U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 3U, 1,
                    c26_ub_transitionTxtStartIdx, c26_ub_transitionTxtEndIdx, 1U,
                    c26_ub_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 3U, 1,
    c26_gb_relopTxtStartIdx, c26_gb_relopTxtEndIdx, c26_gb_relationalopEps,
    c26_gb_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 13U, 1,
                    c26_vb_transitionTxtStartIdx, c26_vb_transitionTxtEndIdx, 1U,
                    c26_vb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 13U, 1,
    c26_hb_relopTxtStartIdx, c26_hb_relopTxtEndIdx, c26_hb_relationalopEps,
    c26_hb_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 52U, 2,
                    c26_wb_transitionTxtStartIdx, c26_wb_transitionTxtEndIdx, 3U,
                    c26_wb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 2U, 4,
                    c26_xb_transitionTxtStartIdx, c26_xb_transitionTxtEndIdx, 8U,
                    c26_xb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 2U, 4,
    c26_ib_relopTxtStartIdx, c26_ib_relopTxtEndIdx, c26_ib_relationalopEps,
    c26_ib_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 12U, 2,
                    c26_yb_transitionTxtStartIdx, c26_yb_transitionTxtEndIdx, 3U,
                    c26_yb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 8U, 3,
                    c26_ac_transitionTxtStartIdx, c26_ac_transitionTxtEndIdx, 6U,
                    c26_ac_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 8U, 3,
    c26_jb_relopTxtStartIdx, c26_jb_relopTxtEndIdx, c26_jb_relationalopEps,
    c26_jb_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 4U, 3,
                    c26_bc_transitionTxtStartIdx, c26_bc_transitionTxtEndIdx, 5U,
                    c26_bc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 4U, 3,
    c26_kb_relopTxtStartIdx, c26_kb_relopTxtEndIdx, c26_kb_relationalopEps,
    c26_kb_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 11U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 14U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 10U, 2,
                    c26_cc_transitionTxtStartIdx, c26_cc_transitionTxtEndIdx, 3U,
                    c26_cc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 10U, 2,
    c26_lb_relopTxtStartIdx, c26_lb_relopTxtEndIdx, c26_lb_relationalopEps,
    c26_lb_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 7U, 2,
                    c26_dc_transitionTxtStartIdx, c26_dc_transitionTxtEndIdx, 3U,
                    c26_dc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 7U, 2,
    c26_mb_relopTxtStartIdx, c26_mb_relopTxtEndIdx, c26_mb_relationalopEps,
    c26_mb_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 53U, 2,
                    c26_ec_transitionTxtStartIdx, c26_ec_transitionTxtEndIdx, 3U,
                    c26_ec_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 6U, 3,
                    c26_fc_transitionTxtStartIdx, c26_fc_transitionTxtEndIdx, 6U,
                    c26_fc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 6U, 3,
    c26_nb_relopTxtStartIdx, c26_nb_relopTxtEndIdx, c26_nb_relationalopEps,
    c26_nb_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 15U, 2,
                    c26_gc_transitionTxtStartIdx, c26_gc_transitionTxtEndIdx, 3U,
                    c26_gc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 1U, 2,
                    c26_hc_transitionTxtStartIdx, c26_hc_transitionTxtEndIdx, 4U,
                    c26_hc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 1U, 2,
    c26_ob_relopTxtStartIdx, c26_ob_relopTxtEndIdx, c26_ob_relationalopEps,
    c26_ob_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 5U, 2,
                    c26_ic_transitionTxtStartIdx, c26_ic_transitionTxtEndIdx, 3U,
                    c26_ic_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 5U, 2,
    c26_pb_relopTxtStartIdx, c26_pb_relopTxtEndIdx, c26_pb_relationalopEps,
    c26_pb_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 9U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 16U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 17U, 2,
                    c26_jc_transitionTxtStartIdx, c26_jc_transitionTxtEndIdx, 3U,
                    c26_jc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 17U, 2,
    c26_qb_relopTxtStartIdx, c26_qb_relopTxtEndIdx, c26_qb_relationalopEps,
    c26_qb_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 18U, 2,
                    c26_kc_transitionTxtStartIdx, c26_kc_transitionTxtEndIdx, 3U,
                    c26_kc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 18U, 2,
    c26_rb_relopTxtStartIdx, c26_rb_relopTxtEndIdx, c26_rb_relationalopEps,
    c26_rb_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 48U, 2,
                    c26_lc_transitionTxtStartIdx, c26_lc_transitionTxtEndIdx, 3U,
                    c26_lc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 19U, 3,
                    c26_mc_transitionTxtStartIdx, c26_mc_transitionTxtEndIdx, 6U,
                    c26_mc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 19U, 3,
    c26_sb_relopTxtStartIdx, c26_sb_relopTxtEndIdx, c26_sb_relationalopEps,
    c26_sb_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 20U, 2,
                    c26_nc_transitionTxtStartIdx, c26_nc_transitionTxtEndIdx, 3U,
                    c26_nc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 21U, 2,
                    c26_oc_transitionTxtStartIdx, c26_oc_transitionTxtEndIdx, 4U,
                    c26_oc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 21U, 2,
    c26_tb_relopTxtStartIdx, c26_tb_relopTxtEndIdx, c26_tb_relationalopEps,
    c26_tb_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 22U, 2,
                    c26_pc_transitionTxtStartIdx, c26_pc_transitionTxtEndIdx, 3U,
                    c26_pc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 22U, 2,
    c26_ub_relopTxtStartIdx, c26_ub_relopTxtEndIdx, c26_ub_relationalopEps,
    c26_ub_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 23U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 114U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 117U, 2,
                    c26_qc_transitionTxtStartIdx, c26_qc_transitionTxtEndIdx, 3U,
                    c26_qc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 117U, 2,
    c26_vb_relopTxtStartIdx, c26_vb_relopTxtEndIdx, c26_vb_relationalopEps,
    c26_vb_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 107U, 2,
                    c26_rc_transitionTxtStartIdx, c26_rc_transitionTxtEndIdx, 3U,
                    c26_rc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 107U, 2,
    c26_wb_relopTxtStartIdx, c26_wb_relopTxtEndIdx, c26_wb_relationalopEps,
    c26_wb_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 124U, 2,
                    c26_sc_transitionTxtStartIdx, c26_sc_transitionTxtEndIdx, 3U,
                    c26_sc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 104U, 4,
                    c26_tc_transitionTxtStartIdx, c26_tc_transitionTxtEndIdx, 8U,
                    c26_tc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 104U, 4,
    c26_xb_relopTxtStartIdx, c26_xb_relopTxtEndIdx, c26_xb_relationalopEps,
    c26_xb_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 123U, 2,
                    c26_uc_transitionTxtStartIdx, c26_uc_transitionTxtEndIdx, 3U,
                    c26_uc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 110U, 3,
                    c26_vc_transitionTxtStartIdx, c26_vc_transitionTxtEndIdx, 6U,
                    c26_vc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 110U, 3,
    c26_yb_relopTxtStartIdx, c26_yb_relopTxtEndIdx, c26_yb_relationalopEps,
    c26_yb_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 108U, 3,
                    c26_wc_transitionTxtStartIdx, c26_wc_transitionTxtEndIdx, 5U,
                    c26_wc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 108U, 3,
    c26_ac_relopTxtStartIdx, c26_ac_relopTxtEndIdx, c26_ac_relationalopEps,
    c26_ac_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 121U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 100U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 116U, 2,
                    c26_xc_transitionTxtStartIdx, c26_xc_transitionTxtEndIdx, 3U,
                    c26_xc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 116U, 2,
    c26_bc_relopTxtStartIdx, c26_bc_relopTxtEndIdx, c26_bc_relationalopEps,
    c26_bc_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 103U, 2,
                    c26_yc_transitionTxtStartIdx, c26_yc_transitionTxtEndIdx, 3U,
                    c26_yc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 103U, 2,
    c26_cc_relopTxtStartIdx, c26_cc_relopTxtEndIdx, c26_cc_relationalopEps,
    c26_cc_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 120U, 2,
                    c26_ad_transitionTxtStartIdx, c26_ad_transitionTxtEndIdx, 3U,
                    c26_ad_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 102U, 5,
                    c26_bd_transitionTxtStartIdx, c26_bd_transitionTxtEndIdx, 9U,
                    c26_bd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 102U, 5,
    c26_dc_relopTxtStartIdx, c26_dc_relopTxtEndIdx, c26_dc_relationalopEps,
    c26_dc_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 105U, 2,
                    c26_cd_transitionTxtStartIdx, c26_cd_transitionTxtEndIdx, 3U,
                    c26_cd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 106U, 3,
                    c26_dd_transitionTxtStartIdx, c26_dd_transitionTxtEndIdx, 6U,
                    c26_dd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 106U, 3,
    c26_ec_relopTxtStartIdx, c26_ec_relopTxtEndIdx, c26_ec_relationalopEps,
    c26_ec_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 101U, 3,
                    c26_ed_transitionTxtStartIdx, c26_ed_transitionTxtEndIdx, 5U,
                    c26_ed_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 101U, 3,
    c26_fc_relopTxtStartIdx, c26_fc_relopTxtEndIdx, c26_fc_relationalopEps,
    c26_fc_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 109U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 125U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 119U, 2,
                    c26_fd_transitionTxtStartIdx, c26_fd_transitionTxtEndIdx, 3U,
                    c26_fd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 119U, 2,
    c26_gc_relopTxtStartIdx, c26_gc_relopTxtEndIdx, c26_gc_relationalopEps,
    c26_gc_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 118U, 2,
                    c26_gd_transitionTxtStartIdx, c26_gd_transitionTxtEndIdx, 3U,
                    c26_gd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 118U, 2,
    c26_hc_relopTxtStartIdx, c26_hc_relopTxtEndIdx, c26_hc_relationalopEps,
    c26_hc_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 122U, 2,
                    c26_hd_transitionTxtStartIdx, c26_hd_transitionTxtEndIdx, 3U,
                    c26_hd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 126U, 5,
                    c26_id_transitionTxtStartIdx, c26_id_transitionTxtEndIdx, 9U,
                    c26_id_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 126U, 5,
    c26_ic_relopTxtStartIdx, c26_ic_relopTxtEndIdx, c26_ic_relationalopEps,
    c26_ic_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 111U, 2,
                    c26_jd_transitionTxtStartIdx, c26_jd_transitionTxtEndIdx, 3U,
                    c26_jd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 112U, 3,
                    c26_kd_transitionTxtStartIdx, c26_kd_transitionTxtEndIdx, 6U,
                    c26_kd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 112U, 3,
    c26_jc_relopTxtStartIdx, c26_jc_relopTxtEndIdx, c26_jc_relationalopEps,
    c26_jc_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 113U, 3,
                    c26_ld_transitionTxtStartIdx, c26_ld_transitionTxtEndIdx, 5U,
                    c26_ld_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 113U, 3,
    c26_kc_relopTxtStartIdx, c26_kc_relopTxtEndIdx, c26_kc_relationalopEps,
    c26_kc_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 115U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 54U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 62U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 61U, 2,
                    c26_md_transitionTxtStartIdx, c26_md_transitionTxtEndIdx, 3U,
                    c26_md_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 55U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 56U, 1,
                    c26_nd_transitionTxtStartIdx, c26_nd_transitionTxtEndIdx, 1U,
                    c26_nd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c26_covrtInstance, 56U, 1,
    c26_lc_relopTxtStartIdx, c26_lc_relopTxtEndIdx, c26_lc_relationalopEps,
    c26_lc_relationalopType);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 58U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 57U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 59U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c26_covrtInstance, 60U, 0, NULL, NULL, 0U,
                    NULL);
}

static void mdl_cleanup_runtime_resources_c26_ECU_baseline_S
  (SFc26_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c26_RuntimeVar);
  sf_mex_destroy(&chartInstance->c26_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c26_covrtInstance);
}

static void enable_c26_ECU_baseline_S(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c26_ECU_baseline_S(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c26_set_sim_state_side_effects_c26_ECU_baseline_S
  (SFc26_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c26_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c26_g_is_PRO == c26_IN_DELAY) && (sf_mex_sub
         (chartInstance->c26_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 7) == 0.0)) {
      chartInstance->c26_temporalCounter_i8 = 0U;
    }

    if ((chartInstance->c26_is_INS_AIR_PR_SF == c26_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c26_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 9) == 0.0)) {
      chartInstance->c26_temporalCounter_i8 = 0U;
    }

    if ((chartInstance->c26_h_is_PRO == c26_IN_DELAY) && (sf_mex_sub
         (chartInstance->c26_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 15) == 0.0)) {
      chartInstance->c26_temporalCounter_i9 = 0U;
    }

    if ((chartInstance->c26_is_INST_AIR_PR_L1 == c26_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c26_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 17) == 0.0)) {
      chartInstance->c26_temporalCounter_i9 = 0U;
    }

    if ((chartInstance->c26_i_is_PRO == c26_IN_DELAY) && (sf_mex_sub
         (chartInstance->c26_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 23) == 0.0)) {
      chartInstance->c26_temporalCounter_i10 = 0U;
    }

    if ((chartInstance->c26_is_INST_AIR_PR_L2 == c26_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c26_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 25) == 0.0)) {
      chartInstance->c26_temporalCounter_i10 = 0U;
    }

    if ((chartInstance->c26_is_PRO == c26_IN_DELAY) && (sf_mex_sub
         (chartInstance->c26_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 32) == 0.0)) {
      chartInstance->c26_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c26_is_STARTING_AIR_PR_SF_AL == c26_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c26_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 34) == 0.0)) {
      chartInstance->c26_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c26_b_is_PRO == c26_IN_DELAY) && (sf_mex_sub
         (chartInstance->c26_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 40) == 0.0)) {
      chartInstance->c26_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c26_is_STARTING_AIR_PR_L1_AL == c26_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c26_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 42) == 0.0)) {
      chartInstance->c26_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c26_c_is_PRO == c26_IN_DELAY) && (sf_mex_sub
         (chartInstance->c26_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 48) == 0.0)) {
      chartInstance->c26_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c26_is_STARTING_AIR_PR_L2_SB == c26_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c26_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 50) == 0.0)) {
      chartInstance->c26_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c26_is_SWITCH_DVT_DO == c26_IN_RUN) && (sf_mex_sub
         (chartInstance->c26_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 53) == 0.0)) {
      chartInstance->c26_temporalCounter_i14 = 0U;
    }

    if ((chartInstance->c26_d_is_PRO == c26_IN_DELAY) && (sf_mex_sub
         (chartInstance->c26_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 59) == 0.0)) {
      chartInstance->c26_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c26_is_DVT_CON_AIR_PR_SF == c26_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c26_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 61) == 0.0)) {
      chartInstance->c26_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c26_e_is_PRO == c26_IN_DELAY) && (sf_mex_sub
         (chartInstance->c26_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 67) == 0.0)) {
      chartInstance->c26_temporalCounter_i6 = 0U;
    }

    if ((chartInstance->c26_is_DVT_CON_AIR_PR_L1_AL == c26_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c26_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 69) == 0.0)) {
      chartInstance->c26_temporalCounter_i6 = 0U;
    }

    if ((chartInstance->c26_f_is_PRO == c26_IN_DELAY) && (sf_mex_sub
         (chartInstance->c26_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 75) == 0.0)) {
      chartInstance->c26_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c26_is_DVT_CON_AIR_PR1_H1_LL == c26_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c26_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 77) == 0.0)) {
      chartInstance->c26_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c26_is_SWITCH_DVT_DO1 == c26_IN_RUN) && (sf_mex_sub
         (chartInstance->c26_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 80) == 0.0)) {
      chartInstance->c26_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c26_j_is_PRO == c26_IN_DELAY) && (sf_mex_sub
         (chartInstance->c26_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 87) == 0.0)) {
      chartInstance->c26_temporalCounter_i11 = 0U;
    }

    if ((chartInstance->c26_is_DVT_CON_AIR_PR_1_SF == c26_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c26_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 89) == 0.0)) {
      chartInstance->c26_temporalCounter_i11 = 0U;
    }

    if ((chartInstance->c26_k_is_PRO == c26_IN_DELAY) && (sf_mex_sub
         (chartInstance->c26_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 95) == 0.0)) {
      chartInstance->c26_temporalCounter_i12 = 0U;
    }

    if ((chartInstance->c26_b_is_DVT_CON_AIR_PR_L1_AL == c26_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c26_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 97) == 0.0)) {
      chartInstance->c26_temporalCounter_i12 = 0U;
    }

    if ((chartInstance->c26_l_is_PRO == c26_IN_DELAY) && (sf_mex_sub
         (chartInstance->c26_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 103) == 0.0)) {
      chartInstance->c26_temporalCounter_i13 = 0U;
    }

    if ((chartInstance->c26_b_is_DVT_CON_AIR_PR1_H1_LL == c26_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c26_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 105) == 0.0)) {
      chartInstance->c26_temporalCounter_i13 = 0U;
    }

    chartInstance->c26_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c26_ECU_baseline_S(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  c26_set_sim_state_side_effects_c26_ECU_baseline_S(chartInstance);
  chartInstance->c26_JITTransitionAnimation[0] = 0U;
  chartInstance->c26_JITTransitionAnimation[1] = 0U;
  chartInstance->c26_JITTransitionAnimation[2] = 0U;
  chartInstance->c26_JITTransitionAnimation[3] = 0U;
  chartInstance->c26_JITTransitionAnimation[4] = 0U;
  chartInstance->c26_JITTransitionAnimation[5] = 0U;
  chartInstance->c26_JITTransitionAnimation[6] = 0U;
  chartInstance->c26_JITTransitionAnimation[7] = 0U;
  chartInstance->c26_JITTransitionAnimation[8] = 0U;
  chartInstance->c26_JITTransitionAnimation[9] = 0U;
  chartInstance->c26_JITTransitionAnimation[10] = 0U;
  chartInstance->c26_JITTransitionAnimation[11] = 0U;
  chartInstance->c26_JITTransitionAnimation[12] = 0U;
  chartInstance->c26_JITTransitionAnimation[13] = 0U;
  chartInstance->c26_JITTransitionAnimation[14] = 0U;
  chartInstance->c26_JITTransitionAnimation[15] = 0U;
  chartInstance->c26_JITTransitionAnimation[16] = 0U;
  chartInstance->c26_JITTransitionAnimation[17] = 0U;
  chartInstance->c26_JITTransitionAnimation[18] = 0U;
  chartInstance->c26_JITTransitionAnimation[19] = 0U;
  chartInstance->c26_JITTransitionAnimation[20] = 0U;
  chartInstance->c26_JITTransitionAnimation[21] = 0U;
  chartInstance->c26_JITTransitionAnimation[22] = 0U;
  chartInstance->c26_JITTransitionAnimation[23] = 0U;
  chartInstance->c26_JITTransitionAnimation[24] = 0U;
  chartInstance->c26_JITTransitionAnimation[25] = 0U;
  chartInstance->c26_JITTransitionAnimation[26] = 0U;
  chartInstance->c26_JITTransitionAnimation[27] = 0U;
  chartInstance->c26_JITTransitionAnimation[28] = 0U;
  chartInstance->c26_JITTransitionAnimation[29] = 0U;
  chartInstance->c26_JITTransitionAnimation[30] = 0U;
  chartInstance->c26_JITTransitionAnimation[31] = 0U;
  chartInstance->c26_JITTransitionAnimation[32] = 0U;
  chartInstance->c26_JITTransitionAnimation[33] = 0U;
  chartInstance->c26_JITTransitionAnimation[34] = 0U;
  chartInstance->c26_JITTransitionAnimation[35] = 0U;
  chartInstance->c26_JITTransitionAnimation[36] = 0U;
  chartInstance->c26_JITTransitionAnimation[37] = 0U;
  chartInstance->c26_JITTransitionAnimation[38] = 0U;
  chartInstance->c26_JITTransitionAnimation[39] = 0U;
  chartInstance->c26_JITTransitionAnimation[40] = 0U;
  chartInstance->c26_JITTransitionAnimation[41] = 0U;
  chartInstance->c26_JITTransitionAnimation[42] = 0U;
  chartInstance->c26_JITTransitionAnimation[43] = 0U;
  chartInstance->c26_JITTransitionAnimation[44] = 0U;
  chartInstance->c26_JITTransitionAnimation[45] = 0U;
  chartInstance->c26_JITTransitionAnimation[46] = 0U;
  chartInstance->c26_JITTransitionAnimation[47] = 0U;
  chartInstance->c26_JITTransitionAnimation[48] = 0U;
  chartInstance->c26_JITTransitionAnimation[49] = 0U;
  chartInstance->c26_JITTransitionAnimation[50] = 0U;
  chartInstance->c26_JITTransitionAnimation[51] = 0U;
  chartInstance->c26_JITTransitionAnimation[52] = 0U;
  chartInstance->c26_JITTransitionAnimation[53] = 0U;
  chartInstance->c26_JITTransitionAnimation[54] = 0U;
  chartInstance->c26_JITTransitionAnimation[55] = 0U;
  chartInstance->c26_JITTransitionAnimation[56] = 0U;
  chartInstance->c26_JITTransitionAnimation[57] = 0U;
  chartInstance->c26_JITTransitionAnimation[58] = 0U;
  chartInstance->c26_JITTransitionAnimation[59] = 0U;
  chartInstance->c26_JITTransitionAnimation[60] = 0U;
  chartInstance->c26_JITTransitionAnimation[61] = 0U;
  chartInstance->c26_JITTransitionAnimation[62] = 0U;
  chartInstance->c26_JITTransitionAnimation[63] = 0U;
  chartInstance->c26_JITTransitionAnimation[64] = 0U;
  chartInstance->c26_JITTransitionAnimation[65] = 0U;
  chartInstance->c26_JITTransitionAnimation[66] = 0U;
  chartInstance->c26_JITTransitionAnimation[67] = 0U;
  chartInstance->c26_JITTransitionAnimation[68] = 0U;
  chartInstance->c26_JITTransitionAnimation[69] = 0U;
  chartInstance->c26_JITTransitionAnimation[70] = 0U;
  chartInstance->c26_JITTransitionAnimation[71] = 0U;
  chartInstance->c26_JITTransitionAnimation[72] = 0U;
  chartInstance->c26_JITTransitionAnimation[73] = 0U;
  chartInstance->c26_JITTransitionAnimation[74] = 0U;
  chartInstance->c26_JITTransitionAnimation[75] = 0U;
  chartInstance->c26_JITTransitionAnimation[76] = 0U;
  chartInstance->c26_JITTransitionAnimation[77] = 0U;
  chartInstance->c26_JITTransitionAnimation[78] = 0U;
  chartInstance->c26_JITTransitionAnimation[79] = 0U;
  chartInstance->c26_JITTransitionAnimation[80] = 0U;
  chartInstance->c26_JITTransitionAnimation[81] = 0U;
  chartInstance->c26_JITTransitionAnimation[82] = 0U;
  chartInstance->c26_JITTransitionAnimation[83] = 0U;
  chartInstance->c26_JITTransitionAnimation[84] = 0U;
  chartInstance->c26_JITTransitionAnimation[85] = 0U;
  chartInstance->c26_JITTransitionAnimation[86] = 0U;
  chartInstance->c26_JITTransitionAnimation[87] = 0U;
  chartInstance->c26_JITTransitionAnimation[88] = 0U;
  chartInstance->c26_JITTransitionAnimation[89] = 0U;
  chartInstance->c26_JITTransitionAnimation[90] = 0U;
  chartInstance->c26_JITTransitionAnimation[91] = 0U;
  chartInstance->c26_JITTransitionAnimation[92] = 0U;
  chartInstance->c26_JITTransitionAnimation[93] = 0U;
  chartInstance->c26_JITTransitionAnimation[94] = 0U;
  chartInstance->c26_JITTransitionAnimation[95] = 0U;
  chartInstance->c26_JITTransitionAnimation[96] = 0U;
  chartInstance->c26_JITTransitionAnimation[97] = 0U;
  chartInstance->c26_JITTransitionAnimation[98] = 0U;
  chartInstance->c26_JITTransitionAnimation[99] = 0U;
  chartInstance->c26_JITTransitionAnimation[100] = 0U;
  chartInstance->c26_JITTransitionAnimation[101] = 0U;
  chartInstance->c26_JITTransitionAnimation[102] = 0U;
  chartInstance->c26_JITTransitionAnimation[103] = 0U;
  chartInstance->c26_JITTransitionAnimation[104] = 0U;
  chartInstance->c26_JITTransitionAnimation[105] = 0U;
  chartInstance->c26_JITTransitionAnimation[106] = 0U;
  chartInstance->c26_JITTransitionAnimation[107] = 0U;
  chartInstance->c26_JITTransitionAnimation[108] = 0U;
  chartInstance->c26_JITTransitionAnimation[109] = 0U;
  chartInstance->c26_JITTransitionAnimation[110] = 0U;
  chartInstance->c26_JITTransitionAnimation[111] = 0U;
  chartInstance->c26_JITTransitionAnimation[112] = 0U;
  chartInstance->c26_JITTransitionAnimation[113] = 0U;
  chartInstance->c26_JITTransitionAnimation[114] = 0U;
  chartInstance->c26_JITTransitionAnimation[115] = 0U;
  chartInstance->c26_JITTransitionAnimation[116] = 0U;
  chartInstance->c26_JITTransitionAnimation[117] = 0U;
  chartInstance->c26_JITTransitionAnimation[118] = 0U;
  chartInstance->c26_JITTransitionAnimation[119] = 0U;
  chartInstance->c26_JITTransitionAnimation[120] = 0U;
  chartInstance->c26_JITTransitionAnimation[121] = 0U;
  chartInstance->c26_JITTransitionAnimation[122] = 0U;
  chartInstance->c26_JITTransitionAnimation[123] = 0U;
  chartInstance->c26_JITTransitionAnimation[124] = 0U;
  chartInstance->c26_JITTransitionAnimation[125] = 0U;
  chartInstance->c26_JITTransitionAnimation[126] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  if (chartInstance->c26_temporalCounter_i1 < 1U) {
    chartInstance->c26_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c26_temporalCounter_i1 + 1U);
  }

  if (chartInstance->c26_temporalCounter_i2 < MAX_uint32_T) {
    chartInstance->c26_temporalCounter_i2++;
  }

  if (chartInstance->c26_temporalCounter_i3 < MAX_uint32_T) {
    chartInstance->c26_temporalCounter_i3++;
  }

  if (chartInstance->c26_temporalCounter_i4 < MAX_uint32_T) {
    chartInstance->c26_temporalCounter_i4++;
  }

  if (chartInstance->c26_temporalCounter_i5 < MAX_uint32_T) {
    chartInstance->c26_temporalCounter_i5++;
  }

  if (chartInstance->c26_temporalCounter_i6 < MAX_uint32_T) {
    chartInstance->c26_temporalCounter_i6++;
  }

  if (chartInstance->c26_temporalCounter_i7 < MAX_uint32_T) {
    chartInstance->c26_temporalCounter_i7++;
  }

  if (chartInstance->c26_temporalCounter_i8 < MAX_uint32_T) {
    chartInstance->c26_temporalCounter_i8++;
  }

  if (chartInstance->c26_temporalCounter_i9 < MAX_uint32_T) {
    chartInstance->c26_temporalCounter_i9++;
  }

  if (chartInstance->c26_temporalCounter_i10 < MAX_uint32_T) {
    chartInstance->c26_temporalCounter_i10++;
  }

  if (chartInstance->c26_temporalCounter_i11 < MAX_uint32_T) {
    chartInstance->c26_temporalCounter_i11++;
  }

  if (chartInstance->c26_temporalCounter_i12 < MAX_uint32_T) {
    chartInstance->c26_temporalCounter_i12++;
  }

  if (chartInstance->c26_temporalCounter_i13 < MAX_uint32_T) {
    chartInstance->c26_temporalCounter_i13++;
  }

  if (chartInstance->c26_temporalCounter_i14 < 1U) {
    chartInstance->c26_temporalCounter_i14 = (uint8_T)((uint32_T)
      chartInstance->c26_temporalCounter_i14 + 1U);
  }

  c26_broadcast_Timer_c26_ECU_baseline_S(chartInstance);
  c26_update_jit_animation_c26_ECU_baseline_S(chartInstance);
  c26_do_animation_call_c26_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c26_ECU_baseline_S(SFc26_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c26_update_jit_animation_c26_ECU_baseline_S
  (SFc26_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c26_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c26_is_active_INS_AIR_PR_GRU == 1U);
  chartInstance->c26_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c26_is_active_INST_AIR_PR_L1 == 1U);
  chartInstance->c26_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c26_is_INS_AIR_PR_SF == c26_IN_CKECK);
  chartInstance->c26_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c26_is_active_INS_AIR_PR_SF == 1U);
  chartInstance->c26_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c26_is_active_PRO == 1U);
  chartInstance->c26_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c26_is_INS_AIR_PR_SF == c26_IN_INIT);
  chartInstance->c26_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c26_g_is_PRO == c26_IN_DELAY);
  chartInstance->c26_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c26_is_INST_AIR_PR_L1 == c26_IN_CKECK);
  chartInstance->c26_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c26_h_is_PRO == c26_IN_DELAY);
  chartInstance->c26_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c26_g_is_PRO == c26_IN_READY);
  chartInstance->c26_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c26_g_is_PRO == c26_IN_ACTION_1);
  chartInstance->c26_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c26_is_INST_AIR_PR_L1 == c26_IN_INIT);
  chartInstance->c26_JITStateAnimation[12U] = (uint8_T)
    (chartInstance->c26_h_is_PRO == c26_IN_ACTION_1);
  chartInstance->c26_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c26_h_is_PRO == c26_IN_READY);
  chartInstance->c26_JITStateAnimation[14U] = (uint8_T)
    (chartInstance->c26_b_is_active_PRO == 1U);
  chartInstance->c26_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c26_is_active_INST_AIR_PR_L2 == 1U);
  chartInstance->c26_JITStateAnimation[16U] = (uint8_T)
    (chartInstance->c26_is_INST_AIR_PR_L2 == c26_IN_INIT);
  chartInstance->c26_JITStateAnimation[17U] = (uint8_T)
    (chartInstance->c26_is_INST_AIR_PR_L2 == c26_IN_CKECK);
  chartInstance->c26_JITStateAnimation[18U] = (uint8_T)
    (chartInstance->c26_c_is_active_PRO == 1U);
  chartInstance->c26_JITStateAnimation[19U] = (uint8_T)
    (chartInstance->c26_i_is_PRO == c26_IN_ACTION_1);
  chartInstance->c26_JITStateAnimation[20U] = (uint8_T)
    (chartInstance->c26_i_is_PRO == c26_IN_DELAY);
  chartInstance->c26_JITStateAnimation[21U] = (uint8_T)
    (chartInstance->c26_i_is_PRO == c26_IN_READY);
  chartInstance->c26_JITStateAnimation[22U] = (uint8_T)
    (chartInstance->c26_is_STARTING_AIR_PR_L2_SB == c26_IN_CKECK);
  chartInstance->c26_JITStateAnimation[23U] = (uint8_T)
    (chartInstance->c26_f_is_active_PRO == 1U);
  chartInstance->c26_JITStateAnimation[24U] = (uint8_T)
    (chartInstance->c26_c_is_PRO == c26_IN_DELAY);
  chartInstance->c26_JITStateAnimation[25U] = (uint8_T)
    (chartInstance->c26_is_active_STARTING_AIR_PR_L2_SB == 1U);
  chartInstance->c26_JITStateAnimation[26U] = (uint8_T)
    (chartInstance->c26_c_is_PRO == c26_IN_READY);
  chartInstance->c26_JITStateAnimation[27U] = (uint8_T)
    (chartInstance->c26_is_STARTING_AIR_PR_L2_SB == c26_IN_INIT);
  chartInstance->c26_JITStateAnimation[28U] = (uint8_T)
    (chartInstance->c26_is_STARTING_AIR_PR_L1_AL == c26_IN_INIT);
  chartInstance->c26_JITStateAnimation[29U] = (uint8_T)
    (chartInstance->c26_is_PRO == c26_IN_READY);
  chartInstance->c26_JITStateAnimation[30U] = (uint8_T)
    (chartInstance->c26_d_is_active_PRO == 1U);
  chartInstance->c26_JITStateAnimation[31U] = (uint8_T)
    (chartInstance->c26_b_is_PRO == c26_IN_READY);
  chartInstance->c26_JITStateAnimation[32U] = (uint8_T)
    (chartInstance->c26_is_STARTING_AIR_PR_SF_AL == c26_IN_INIT);
  chartInstance->c26_JITStateAnimation[33U] = (uint8_T)
    (chartInstance->c26_b_is_PRO == c26_IN_DELAY);
  chartInstance->c26_JITStateAnimation[34U] = (uint8_T)
    (chartInstance->c26_is_PRO == c26_IN_DELAY);
  chartInstance->c26_JITStateAnimation[35U] = (uint8_T)
    (chartInstance->c26_is_PRO == c26_IN_ACTION_1);
  chartInstance->c26_JITStateAnimation[36U] = (uint8_T)
    (chartInstance->c26_is_active_STARTING_AIR_PR_SF_AL == 1U);
  chartInstance->c26_JITStateAnimation[37U] = (uint8_T)
    (chartInstance->c26_is_active_STARTING_AIR_PR_L1_AL == 1U);
  chartInstance->c26_JITStateAnimation[38U] = (uint8_T)
    (chartInstance->c26_e_is_active_PRO == 1U);
  chartInstance->c26_JITStateAnimation[39U] = (uint8_T)
    (chartInstance->c26_is_STARTING_AIR_PR_L1_AL == c26_IN_CKECK);
  chartInstance->c26_JITStateAnimation[40U] = (uint8_T)
    (chartInstance->c26_b_is_PRO == c26_IN_ACTION_1);
  chartInstance->c26_JITStateAnimation[41U] = (uint8_T)
    (chartInstance->c26_is_STARTING_AIR_PR_SF_AL == c26_IN_CKECK);
  chartInstance->c26_JITStateAnimation[42U] = (uint8_T)
    (chartInstance->c26_is_active_STARTING_AIR_PR_GRU == 1U);
  chartInstance->c26_JITStateAnimation[43U] = (uint8_T)
    (chartInstance->c26_is_INST_AIR_PR_L2 == c26_IN_DELAY_SET);
  chartInstance->c26_JITStateAnimation[44U] = (uint8_T)
    (chartInstance->c26_is_STARTING_AIR_PR_SF_AL == c26_IN_DELAY_SET);
  chartInstance->c26_JITStateAnimation[45U] = (uint8_T)
    (chartInstance->c26_is_STARTING_AIR_PR_L1_AL == c26_IN_DELAY_SET);
  chartInstance->c26_JITStateAnimation[46U] = (uint8_T)
    (chartInstance->c26_is_STARTING_AIR_PR_L2_SB == c26_IN_DELAY_SET);
  chartInstance->c26_JITStateAnimation[47U] = (uint8_T)
    (chartInstance->c26_is_INS_AIR_PR_SF == c26_IN_DELAY_SET);
  chartInstance->c26_JITStateAnimation[48U] = (uint8_T)
    (chartInstance->c26_is_INST_AIR_PR_L1 == c26_IN_DELAY_SET);
  chartInstance->c26_JITStateAnimation[49U] = (uint8_T)
    (chartInstance->c26_is_active_SWITCH_DVT_DO == 1U);
  chartInstance->c26_JITStateAnimation[50U] = (uint8_T)
    (chartInstance->c26_is_SWITCH_DVT_DO == c26_IN_RUN);
  chartInstance->c26_JITStateAnimation[51U] = (uint8_T)
    (chartInstance->c26_is_DVT_CON_AIR_PR_SF == c26_IN_INIT);
  chartInstance->c26_JITStateAnimation[52U] = (uint8_T)
    (chartInstance->c26_is_active_DVT_CON_AIR_PR_GRU2 == 1U);
  chartInstance->c26_JITStateAnimation[53U] = (uint8_T)
    (chartInstance->c26_is_active_DVT_CON_AIR_PR_SF == 1U);
  chartInstance->c26_JITStateAnimation[54U] = (uint8_T)
    (chartInstance->c26_is_DVT_CON_AIR_PR_SF == c26_IN_DELAY_SET);
  chartInstance->c26_JITStateAnimation[55U] = (uint8_T)
    (chartInstance->c26_is_DVT_CON_AIR_PR_SF == c26_IN_CKECK);
  chartInstance->c26_JITStateAnimation[56U] = (uint8_T)
    (chartInstance->c26_g_is_active_PRO == 1U);
  chartInstance->c26_JITStateAnimation[57U] = (uint8_T)
    (chartInstance->c26_d_is_PRO == c26_IN_ACTION_1);
  chartInstance->c26_JITStateAnimation[58U] = (uint8_T)
    (chartInstance->c26_d_is_PRO == c26_IN_DELAY);
  chartInstance->c26_JITStateAnimation[59U] = (uint8_T)
    (chartInstance->c26_d_is_PRO == c26_IN_READY);
  chartInstance->c26_JITStateAnimation[60U] = (uint8_T)
    (chartInstance->c26_is_active_DVT_CON_AIR_PR_L1_AL == 1U);
  chartInstance->c26_JITStateAnimation[61U] = (uint8_T)
    (chartInstance->c26_is_DVT_CON_AIR_PR_L1_AL == c26_IN_INIT);
  chartInstance->c26_JITStateAnimation[62U] = (uint8_T)
    (chartInstance->c26_is_DVT_CON_AIR_PR_L1_AL == c26_IN_DELAY_SET);
  chartInstance->c26_JITStateAnimation[63U] = (uint8_T)
    (chartInstance->c26_is_DVT_CON_AIR_PR_L1_AL == c26_IN_CKECK);
  chartInstance->c26_JITStateAnimation[64U] = (uint8_T)
    (chartInstance->c26_h_is_active_PRO == 1U);
  chartInstance->c26_JITStateAnimation[65U] = (uint8_T)
    (chartInstance->c26_e_is_PRO == c26_IN_ACTION_1);
  chartInstance->c26_JITStateAnimation[66U] = (uint8_T)
    (chartInstance->c26_e_is_PRO == c26_IN_DELAY);
  chartInstance->c26_JITStateAnimation[67U] = (uint8_T)
    (chartInstance->c26_e_is_PRO == c26_IN_READY);
  chartInstance->c26_JITStateAnimation[68U] = (uint8_T)
    (chartInstance->c26_is_active_DVT_CON_AIR_PR1_H1_LL == 1U);
  chartInstance->c26_JITStateAnimation[69U] = (uint8_T)
    (chartInstance->c26_is_DVT_CON_AIR_PR1_H1_LL == c26_IN_INIT);
  chartInstance->c26_JITStateAnimation[70U] = (uint8_T)
    (chartInstance->c26_is_DVT_CON_AIR_PR1_H1_LL == c26_IN_DELAY_SET);
  chartInstance->c26_JITStateAnimation[71U] = (uint8_T)
    (chartInstance->c26_is_DVT_CON_AIR_PR1_H1_LL == c26_IN_CKECK);
  chartInstance->c26_JITStateAnimation[72U] = (uint8_T)
    (chartInstance->c26_i_is_active_PRO == 1U);
  chartInstance->c26_JITStateAnimation[73U] = (uint8_T)
    (chartInstance->c26_f_is_PRO == c26_IN_ACTION_1);
  chartInstance->c26_JITStateAnimation[74U] = (uint8_T)
    (chartInstance->c26_f_is_PRO == c26_IN_DELAY);
  chartInstance->c26_JITStateAnimation[75U] = (uint8_T)
    (chartInstance->c26_f_is_PRO == c26_IN_READY);
  chartInstance->c26_JITStateAnimation[76U] = (uint8_T)
    (chartInstance->c26_c_is_PRO == c26_IN_ACTION_1);
  chartInstance->c26_JITStateAnimation[77U] = (uint8_T)
    (chartInstance->c26_is_active_SWITCH_DVT_DO1 == 1U);
  chartInstance->c26_JITStateAnimation[78U] = (uint8_T)
    (chartInstance->c26_is_SWITCH_DVT_DO1 == c26_IN_RUN);
  chartInstance->c26_JITStateAnimation[79U] = (uint8_T)
    (chartInstance->c26_b_is_DVT_CON_AIR_PR_L1_AL == c26_IN_CKECK);
  chartInstance->c26_JITStateAnimation[80U] = (uint8_T)
    (chartInstance->c26_b_is_active_DVT_CON_AIR_PR_L1_AL == 1U);
  chartInstance->c26_JITStateAnimation[81U] = (uint8_T)
    (chartInstance->c26_is_active_DVT_CON_AIR_PR_1_SF == 1U);
  chartInstance->c26_JITStateAnimation[82U] = (uint8_T)
    (chartInstance->c26_k_is_PRO == c26_IN_READY);
  chartInstance->c26_JITStateAnimation[83U] = (uint8_T)
    (chartInstance->c26_is_active_DVT_CON_AIR_PR_GRU3 == 1U);
  chartInstance->c26_JITStateAnimation[84U] = (uint8_T)
    (chartInstance->c26_is_DVT_CON_AIR_PR_1_SF == c26_IN_DELAY_SET);
  chartInstance->c26_JITStateAnimation[85U] = (uint8_T)
    (chartInstance->c26_is_DVT_CON_AIR_PR_1_SF == c26_IN_INIT);
  chartInstance->c26_JITStateAnimation[86U] = (uint8_T)
    (chartInstance->c26_is_DVT_CON_AIR_PR_1_SF == c26_IN_CKECK);
  chartInstance->c26_JITStateAnimation[87U] = (uint8_T)
    (chartInstance->c26_is_active_DVT_CON_AIR_PR_1_GRU == 1U);
  chartInstance->c26_JITStateAnimation[88U] = (uint8_T)
    (chartInstance->c26_j_is_PRO == c26_IN_READY);
  chartInstance->c26_JITStateAnimation[89U] = (uint8_T)
    (chartInstance->c26_b_is_active_DVT_CON_AIR_PR1_H1_LL == 1U);
  chartInstance->c26_JITStateAnimation[90U] = (uint8_T)
    (chartInstance->c26_l_is_PRO == c26_IN_ACTION_1);
  chartInstance->c26_JITStateAnimation[91U] = (uint8_T)
    (chartInstance->c26_k_is_active_PRO == 1U);
  chartInstance->c26_JITStateAnimation[92U] = (uint8_T)
    (chartInstance->c26_b_is_DVT_CON_AIR_PR1_H1_LL == c26_IN_INIT);
  chartInstance->c26_JITStateAnimation[93U] = (uint8_T)
    (chartInstance->c26_b_is_DVT_CON_AIR_PR_L1_AL == c26_IN_INIT);
  chartInstance->c26_JITStateAnimation[94U] = (uint8_T)
    (chartInstance->c26_l_is_PRO == c26_IN_DELAY);
  chartInstance->c26_JITStateAnimation[95U] = (uint8_T)
    (chartInstance->c26_l_is_PRO == c26_IN_READY);
  chartInstance->c26_JITStateAnimation[96U] = (uint8_T)
    (chartInstance->c26_j_is_PRO == c26_IN_DELAY);
  chartInstance->c26_JITStateAnimation[97U] = (uint8_T)
    (chartInstance->c26_k_is_PRO == c26_IN_DELAY);
  chartInstance->c26_JITStateAnimation[98U] = (uint8_T)
    (chartInstance->c26_b_is_DVT_CON_AIR_PR1_H1_LL == c26_IN_DELAY_SET);
  chartInstance->c26_JITStateAnimation[99U] = (uint8_T)
    (chartInstance->c26_l_is_active_PRO == 1U);
  chartInstance->c26_JITStateAnimation[100U] = (uint8_T)
    (chartInstance->c26_j_is_PRO == c26_IN_ACTION_1);
  chartInstance->c26_JITStateAnimation[101U] = (uint8_T)
    (chartInstance->c26_b_is_DVT_CON_AIR_PR1_H1_LL == c26_IN_CKECK);
  chartInstance->c26_JITStateAnimation[102U] = (uint8_T)
    (chartInstance->c26_k_is_PRO == c26_IN_ACTION_1);
  chartInstance->c26_JITStateAnimation[103U] = (uint8_T)
    (chartInstance->c26_b_is_DVT_CON_AIR_PR_L1_AL == c26_IN_DELAY_SET);
  chartInstance->c26_JITStateAnimation[104U] = (uint8_T)
    (chartInstance->c26_j_is_active_PRO == 1U);
}

static void c26_do_animation_call_c26_ECU_baseline_S
  (SFc26_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c26_ECU_baseline_S
  (SFc26_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c26_ab_y = NULL;
  const mxArray *c26_ac_y = NULL;
  const mxArray *c26_ad_y = NULL;
  const mxArray *c26_b_y = NULL;
  const mxArray *c26_bb_y = NULL;
  const mxArray *c26_bc_y = NULL;
  const mxArray *c26_c_y = NULL;
  const mxArray *c26_cb_y = NULL;
  const mxArray *c26_cc_y = NULL;
  const mxArray *c26_d_y = NULL;
  const mxArray *c26_db_y = NULL;
  const mxArray *c26_dc_y = NULL;
  const mxArray *c26_e_y = NULL;
  const mxArray *c26_eb_y = NULL;
  const mxArray *c26_ec_y = NULL;
  const mxArray *c26_f_y = NULL;
  const mxArray *c26_fb_y = NULL;
  const mxArray *c26_fc_y = NULL;
  const mxArray *c26_g_y = NULL;
  const mxArray *c26_gb_y = NULL;
  const mxArray *c26_gc_y = NULL;
  const mxArray *c26_h_y = NULL;
  const mxArray *c26_hb_y = NULL;
  const mxArray *c26_hc_y = NULL;
  const mxArray *c26_i_y = NULL;
  const mxArray *c26_ib_y = NULL;
  const mxArray *c26_ic_y = NULL;
  const mxArray *c26_j_y = NULL;
  const mxArray *c26_jb_y = NULL;
  const mxArray *c26_jc_y = NULL;
  const mxArray *c26_k_y = NULL;
  const mxArray *c26_kb_y = NULL;
  const mxArray *c26_kc_y = NULL;
  const mxArray *c26_l_y = NULL;
  const mxArray *c26_lb_y = NULL;
  const mxArray *c26_lc_y = NULL;
  const mxArray *c26_m_y = NULL;
  const mxArray *c26_mb_y = NULL;
  const mxArray *c26_mc_y = NULL;
  const mxArray *c26_n_y = NULL;
  const mxArray *c26_nb_y = NULL;
  const mxArray *c26_nc_y = NULL;
  const mxArray *c26_o_y = NULL;
  const mxArray *c26_ob_y = NULL;
  const mxArray *c26_oc_y = NULL;
  const mxArray *c26_p_y = NULL;
  const mxArray *c26_pb_y = NULL;
  const mxArray *c26_pc_y = NULL;
  const mxArray *c26_q_y = NULL;
  const mxArray *c26_qb_y = NULL;
  const mxArray *c26_qc_y = NULL;
  const mxArray *c26_r_y = NULL;
  const mxArray *c26_rb_y = NULL;
  const mxArray *c26_rc_y = NULL;
  const mxArray *c26_s_y = NULL;
  const mxArray *c26_sb_y = NULL;
  const mxArray *c26_sc_y = NULL;
  const mxArray *c26_st;
  const mxArray *c26_t_y = NULL;
  const mxArray *c26_tb_y = NULL;
  const mxArray *c26_tc_y = NULL;
  const mxArray *c26_u_y = NULL;
  const mxArray *c26_ub_y = NULL;
  const mxArray *c26_uc_y = NULL;
  const mxArray *c26_v_y = NULL;
  const mxArray *c26_vb_y = NULL;
  const mxArray *c26_vc_y = NULL;
  const mxArray *c26_w_y = NULL;
  const mxArray *c26_wb_y = NULL;
  const mxArray *c26_wc_y = NULL;
  const mxArray *c26_x_y = NULL;
  const mxArray *c26_xb_y = NULL;
  const mxArray *c26_xc_y = NULL;
  const mxArray *c26_y = NULL;
  const mxArray *c26_y_y = NULL;
  const mxArray *c26_yb_y = NULL;
  const mxArray *c26_yc_y = NULL;
  c26_st = NULL;
  c26_st = NULL;
  c26_y = NULL;
  sf_mex_assign(&c26_y, sf_mex_createcellmatrix(75, 1), false);
  c26_b_y = NULL;
  sf_mex_assign(&c26_b_y, sf_mex_create("y",
    &chartInstance->c26_XFER_MODE_DIESEL_TO_GAS, 11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 0, c26_b_y);
  c26_c_y = NULL;
  sf_mex_assign(&c26_c_y, sf_mex_create("y", &chartInstance->c26_bDvtValve, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 1, c26_c_y);
  c26_d_y = NULL;
  sf_mex_assign(&c26_d_y, sf_mex_create("y", &chartInstance->c26_bDvtValve_2, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 2, c26_d_y);
  c26_e_y = NULL;
  sf_mex_assign(&c26_e_y, sf_mex_create("y",
    &chartInstance->c26_is_active_c26_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 3, c26_e_y);
  c26_f_y = NULL;
  sf_mex_assign(&c26_f_y, sf_mex_create("y",
    &chartInstance->c26_is_active_INS_AIR_PR_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 4, c26_f_y);
  c26_g_y = NULL;
  sf_mex_assign(&c26_g_y, sf_mex_create("y",
    &chartInstance->c26_is_active_INST_AIR_PR_L1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 5, c26_g_y);
  c26_h_y = NULL;
  sf_mex_assign(&c26_h_y, sf_mex_create("y",
    &chartInstance->c26_is_active_INS_AIR_PR_SF, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 6, c26_h_y);
  c26_i_y = NULL;
  sf_mex_assign(&c26_i_y, sf_mex_create("y", &chartInstance->c26_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 7, c26_i_y);
  c26_j_y = NULL;
  sf_mex_assign(&c26_j_y, sf_mex_create("y", &chartInstance->c26_b_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 8, c26_j_y);
  c26_k_y = NULL;
  sf_mex_assign(&c26_k_y, sf_mex_create("y",
    &chartInstance->c26_is_active_INST_AIR_PR_L2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 9, c26_k_y);
  c26_l_y = NULL;
  sf_mex_assign(&c26_l_y, sf_mex_create("y", &chartInstance->c26_c_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 10, c26_l_y);
  c26_m_y = NULL;
  sf_mex_assign(&c26_m_y, sf_mex_create("y", &chartInstance->c26_f_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 11, c26_m_y);
  c26_n_y = NULL;
  sf_mex_assign(&c26_n_y, sf_mex_create("y",
    &chartInstance->c26_is_active_STARTING_AIR_PR_L2_SB, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c26_y, 12, c26_n_y);
  c26_o_y = NULL;
  sf_mex_assign(&c26_o_y, sf_mex_create("y", &chartInstance->c26_d_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 13, c26_o_y);
  c26_p_y = NULL;
  sf_mex_assign(&c26_p_y, sf_mex_create("y",
    &chartInstance->c26_is_active_STARTING_AIR_PR_SF_AL, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c26_y, 14, c26_p_y);
  c26_q_y = NULL;
  sf_mex_assign(&c26_q_y, sf_mex_create("y",
    &chartInstance->c26_is_active_STARTING_AIR_PR_L1_AL, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c26_y, 15, c26_q_y);
  c26_r_y = NULL;
  sf_mex_assign(&c26_r_y, sf_mex_create("y", &chartInstance->c26_e_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 16, c26_r_y);
  c26_s_y = NULL;
  sf_mex_assign(&c26_s_y, sf_mex_create("y",
    &chartInstance->c26_is_active_STARTING_AIR_PR_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 17, c26_s_y);
  c26_t_y = NULL;
  sf_mex_assign(&c26_t_y, sf_mex_create("y",
    &chartInstance->c26_is_active_SWITCH_DVT_DO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 18, c26_t_y);
  c26_u_y = NULL;
  sf_mex_assign(&c26_u_y, sf_mex_create("y",
    &chartInstance->c26_is_active_DVT_CON_AIR_PR_GRU2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 19, c26_u_y);
  c26_v_y = NULL;
  sf_mex_assign(&c26_v_y, sf_mex_create("y",
    &chartInstance->c26_is_active_DVT_CON_AIR_PR_SF, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 20, c26_v_y);
  c26_w_y = NULL;
  sf_mex_assign(&c26_w_y, sf_mex_create("y", &chartInstance->c26_g_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 21, c26_w_y);
  c26_x_y = NULL;
  sf_mex_assign(&c26_x_y, sf_mex_create("y",
    &chartInstance->c26_is_active_DVT_CON_AIR_PR_L1_AL, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 22, c26_x_y);
  c26_y_y = NULL;
  sf_mex_assign(&c26_y_y, sf_mex_create("y", &chartInstance->c26_h_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 23, c26_y_y);
  c26_ab_y = NULL;
  sf_mex_assign(&c26_ab_y, sf_mex_create("y",
    &chartInstance->c26_is_active_DVT_CON_AIR_PR1_H1_LL, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c26_y, 24, c26_ab_y);
  c26_bb_y = NULL;
  sf_mex_assign(&c26_bb_y, sf_mex_create("y",
    &chartInstance->c26_i_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 25, c26_bb_y);
  c26_cb_y = NULL;
  sf_mex_assign(&c26_cb_y, sf_mex_create("y",
    &chartInstance->c26_is_active_SWITCH_DVT_DO1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 26, c26_cb_y);
  c26_db_y = NULL;
  sf_mex_assign(&c26_db_y, sf_mex_create("y",
    &chartInstance->c26_b_is_active_DVT_CON_AIR_PR_L1_AL, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c26_y, 27, c26_db_y);
  c26_eb_y = NULL;
  sf_mex_assign(&c26_eb_y, sf_mex_create("y",
    &chartInstance->c26_is_active_DVT_CON_AIR_PR_1_SF, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 28, c26_eb_y);
  c26_fb_y = NULL;
  sf_mex_assign(&c26_fb_y, sf_mex_create("y",
    &chartInstance->c26_is_active_DVT_CON_AIR_PR_GRU3, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 29, c26_fb_y);
  c26_gb_y = NULL;
  sf_mex_assign(&c26_gb_y, sf_mex_create("y",
    &chartInstance->c26_is_active_DVT_CON_AIR_PR_1_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 30, c26_gb_y);
  c26_hb_y = NULL;
  sf_mex_assign(&c26_hb_y, sf_mex_create("y",
    &chartInstance->c26_b_is_active_DVT_CON_AIR_PR1_H1_LL, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c26_y, 31, c26_hb_y);
  c26_ib_y = NULL;
  sf_mex_assign(&c26_ib_y, sf_mex_create("y",
    &chartInstance->c26_k_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 32, c26_ib_y);
  c26_jb_y = NULL;
  sf_mex_assign(&c26_jb_y, sf_mex_create("y",
    &chartInstance->c26_l_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 33, c26_jb_y);
  c26_kb_y = NULL;
  sf_mex_assign(&c26_kb_y, sf_mex_create("y",
    &chartInstance->c26_j_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 34, c26_kb_y);
  c26_lb_y = NULL;
  sf_mex_assign(&c26_lb_y, sf_mex_create("y",
    &chartInstance->c26_is_INST_AIR_PR_L1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 35, c26_lb_y);
  c26_mb_y = NULL;
  sf_mex_assign(&c26_mb_y, sf_mex_create("y",
    &chartInstance->c26_is_INS_AIR_PR_SF, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 36, c26_mb_y);
  c26_nb_y = NULL;
  sf_mex_assign(&c26_nb_y, sf_mex_create("y", &chartInstance->c26_g_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 37, c26_nb_y);
  c26_ob_y = NULL;
  sf_mex_assign(&c26_ob_y, sf_mex_create("y", &chartInstance->c26_h_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 38, c26_ob_y);
  c26_pb_y = NULL;
  sf_mex_assign(&c26_pb_y, sf_mex_create("y",
    &chartInstance->c26_is_INST_AIR_PR_L2, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 39, c26_pb_y);
  c26_qb_y = NULL;
  sf_mex_assign(&c26_qb_y, sf_mex_create("y", &chartInstance->c26_i_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 40, c26_qb_y);
  c26_rb_y = NULL;
  sf_mex_assign(&c26_rb_y, sf_mex_create("y", &chartInstance->c26_c_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 41, c26_rb_y);
  c26_sb_y = NULL;
  sf_mex_assign(&c26_sb_y, sf_mex_create("y",
    &chartInstance->c26_is_STARTING_AIR_PR_L2_SB, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 42, c26_sb_y);
  c26_tb_y = NULL;
  sf_mex_assign(&c26_tb_y, sf_mex_create("y", &chartInstance->c26_is_PRO, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 43, c26_tb_y);
  c26_ub_y = NULL;
  sf_mex_assign(&c26_ub_y, sf_mex_create("y",
    &chartInstance->c26_is_STARTING_AIR_PR_SF_AL, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 44, c26_ub_y);
  c26_vb_y = NULL;
  sf_mex_assign(&c26_vb_y, sf_mex_create("y",
    &chartInstance->c26_is_STARTING_AIR_PR_L1_AL, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 45, c26_vb_y);
  c26_wb_y = NULL;
  sf_mex_assign(&c26_wb_y, sf_mex_create("y", &chartInstance->c26_b_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 46, c26_wb_y);
  c26_xb_y = NULL;
  sf_mex_assign(&c26_xb_y, sf_mex_create("y",
    &chartInstance->c26_is_SWITCH_DVT_DO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 47, c26_xb_y);
  c26_yb_y = NULL;
  sf_mex_assign(&c26_yb_y, sf_mex_create("y",
    &chartInstance->c26_is_DVT_CON_AIR_PR_SF, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 48, c26_yb_y);
  c26_ac_y = NULL;
  sf_mex_assign(&c26_ac_y, sf_mex_create("y", &chartInstance->c26_d_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 49, c26_ac_y);
  c26_bc_y = NULL;
  sf_mex_assign(&c26_bc_y, sf_mex_create("y",
    &chartInstance->c26_is_DVT_CON_AIR_PR_L1_AL, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 50, c26_bc_y);
  c26_cc_y = NULL;
  sf_mex_assign(&c26_cc_y, sf_mex_create("y", &chartInstance->c26_e_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 51, c26_cc_y);
  c26_dc_y = NULL;
  sf_mex_assign(&c26_dc_y, sf_mex_create("y",
    &chartInstance->c26_is_DVT_CON_AIR_PR1_H1_LL, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 52, c26_dc_y);
  c26_ec_y = NULL;
  sf_mex_assign(&c26_ec_y, sf_mex_create("y", &chartInstance->c26_f_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 53, c26_ec_y);
  c26_fc_y = NULL;
  sf_mex_assign(&c26_fc_y, sf_mex_create("y",
    &chartInstance->c26_is_SWITCH_DVT_DO1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 54, c26_fc_y);
  c26_gc_y = NULL;
  sf_mex_assign(&c26_gc_y, sf_mex_create("y",
    &chartInstance->c26_b_is_DVT_CON_AIR_PR_L1_AL, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 55, c26_gc_y);
  c26_hc_y = NULL;
  sf_mex_assign(&c26_hc_y, sf_mex_create("y",
    &chartInstance->c26_is_DVT_CON_AIR_PR_1_SF, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 56, c26_hc_y);
  c26_ic_y = NULL;
  sf_mex_assign(&c26_ic_y, sf_mex_create("y",
    &chartInstance->c26_b_is_DVT_CON_AIR_PR1_H1_LL, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 57, c26_ic_y);
  c26_jc_y = NULL;
  sf_mex_assign(&c26_jc_y, sf_mex_create("y", &chartInstance->c26_k_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 58, c26_jc_y);
  c26_kc_y = NULL;
  sf_mex_assign(&c26_kc_y, sf_mex_create("y", &chartInstance->c26_l_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 59, c26_kc_y);
  c26_lc_y = NULL;
  sf_mex_assign(&c26_lc_y, sf_mex_create("y", &chartInstance->c26_j_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 60, c26_lc_y);
  c26_mc_y = NULL;
  sf_mex_assign(&c26_mc_y, sf_mex_create("y",
    &chartInstance->c26_temporalCounter_i14, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 61, c26_mc_y);
  c26_nc_y = NULL;
  sf_mex_assign(&c26_nc_y, sf_mex_create("y",
    &chartInstance->c26_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 62, c26_nc_y);
  c26_oc_y = NULL;
  sf_mex_assign(&c26_oc_y, sf_mex_create("y",
    &chartInstance->c26_temporalCounter_i8, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 63, c26_oc_y);
  c26_pc_y = NULL;
  sf_mex_assign(&c26_pc_y, sf_mex_create("y",
    &chartInstance->c26_temporalCounter_i9, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 64, c26_pc_y);
  c26_qc_y = NULL;
  sf_mex_assign(&c26_qc_y, sf_mex_create("y",
    &chartInstance->c26_temporalCounter_i10, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 65, c26_qc_y);
  c26_rc_y = NULL;
  sf_mex_assign(&c26_rc_y, sf_mex_create("y",
    &chartInstance->c26_temporalCounter_i4, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 66, c26_rc_y);
  c26_sc_y = NULL;
  sf_mex_assign(&c26_sc_y, sf_mex_create("y",
    &chartInstance->c26_temporalCounter_i3, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 67, c26_sc_y);
  c26_tc_y = NULL;
  sf_mex_assign(&c26_tc_y, sf_mex_create("y",
    &chartInstance->c26_temporalCounter_i2, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 68, c26_tc_y);
  c26_uc_y = NULL;
  sf_mex_assign(&c26_uc_y, sf_mex_create("y",
    &chartInstance->c26_temporalCounter_i5, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 69, c26_uc_y);
  c26_vc_y = NULL;
  sf_mex_assign(&c26_vc_y, sf_mex_create("y",
    &chartInstance->c26_temporalCounter_i6, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 70, c26_vc_y);
  c26_wc_y = NULL;
  sf_mex_assign(&c26_wc_y, sf_mex_create("y",
    &chartInstance->c26_temporalCounter_i7, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 71, c26_wc_y);
  c26_xc_y = NULL;
  sf_mex_assign(&c26_xc_y, sf_mex_create("y",
    &chartInstance->c26_temporalCounter_i11, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 72, c26_xc_y);
  c26_yc_y = NULL;
  sf_mex_assign(&c26_yc_y, sf_mex_create("y",
    &chartInstance->c26_temporalCounter_i13, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 73, c26_yc_y);
  c26_ad_y = NULL;
  sf_mex_assign(&c26_ad_y, sf_mex_create("y",
    &chartInstance->c26_temporalCounter_i12, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c26_y, 74, c26_ad_y);
  sf_mex_assign(&c26_st, c26_y, false);
  return c26_st;
}

static void set_sim_state_c26_ECU_baseline_S(SFc26_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c26_st)
{
  const mxArray *c26_u;
  chartInstance->c26_doneDoubleBufferReInit = true;
  c26_u = sf_mex_dup(c26_st);
  chartInstance->c26_XFER_MODE_DIESEL_TO_GAS = c26_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c26_u, 0)),
     "XFER_MODE_DIESEL_TO_GAS");
  chartInstance->c26_bDvtValve = c26_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c26_u, 1)), "bDvtValve");
  chartInstance->c26_bDvtValve_2 = c26_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 2)), "bDvtValve_2");
  chartInstance->c26_is_active_c26_ECU_baseline_S = c26_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c26_u, 3)),
     "is_active_c26_ECU_baseline_S");
  chartInstance->c26_is_active_INS_AIR_PR_GRU = c26_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c26_u, 4)),
     "is_active_INS_AIR_PR_GRU");
  chartInstance->c26_is_active_INST_AIR_PR_L1 = c26_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c26_u, 5)),
     "is_active_INST_AIR_PR_L1");
  chartInstance->c26_is_active_INS_AIR_PR_SF = c26_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c26_u, 6)),
     "is_active_INS_AIR_PR_SF");
  chartInstance->c26_is_active_PRO = c26_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 7)), "is_active_PRO");
  chartInstance->c26_b_is_active_PRO = c26_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 8)), "is_active_PRO");
  chartInstance->c26_is_active_INST_AIR_PR_L2 = c26_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c26_u, 9)),
     "is_active_INST_AIR_PR_L2");
  chartInstance->c26_c_is_active_PRO = c26_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 10)), "is_active_PRO");
  chartInstance->c26_f_is_active_PRO = c26_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 11)), "is_active_PRO");
  chartInstance->c26_is_active_STARTING_AIR_PR_L2_SB = c26_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c26_u, 12)),
     "is_active_STARTING_AIR_PR_L2_SB");
  chartInstance->c26_d_is_active_PRO = c26_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 13)), "is_active_PRO");
  chartInstance->c26_is_active_STARTING_AIR_PR_SF_AL = c26_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c26_u, 14)),
     "is_active_STARTING_AIR_PR_SF_AL");
  chartInstance->c26_is_active_STARTING_AIR_PR_L1_AL = c26_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c26_u, 15)),
     "is_active_STARTING_AIR_PR_L1_AL");
  chartInstance->c26_e_is_active_PRO = c26_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 16)), "is_active_PRO");
  chartInstance->c26_is_active_STARTING_AIR_PR_GRU = c26_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c26_u, 17)),
     "is_active_STARTING_AIR_PR_GRU");
  chartInstance->c26_is_active_SWITCH_DVT_DO = c26_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c26_u, 18)),
     "is_active_SWITCH_DVT_DO");
  chartInstance->c26_is_active_DVT_CON_AIR_PR_GRU2 = c26_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c26_u, 19)),
     "is_active_DVT_CON_AIR_PR_GRU2");
  chartInstance->c26_is_active_DVT_CON_AIR_PR_SF = c26_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c26_u, 20)),
     "is_active_DVT_CON_AIR_PR_SF");
  chartInstance->c26_g_is_active_PRO = c26_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 21)), "is_active_PRO");
  chartInstance->c26_is_active_DVT_CON_AIR_PR_L1_AL = c26_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c26_u, 22)),
     "is_active_DVT_CON_AIR_PR_L1_AL");
  chartInstance->c26_h_is_active_PRO = c26_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 23)), "is_active_PRO");
  chartInstance->c26_is_active_DVT_CON_AIR_PR1_H1_LL = c26_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c26_u, 24)),
     "is_active_DVT_CON_AIR_PR1_H1_LL");
  chartInstance->c26_i_is_active_PRO = c26_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 25)), "is_active_PRO");
  chartInstance->c26_is_active_SWITCH_DVT_DO1 = c26_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c26_u, 26)),
     "is_active_SWITCH_DVT_DO1");
  chartInstance->c26_b_is_active_DVT_CON_AIR_PR_L1_AL = c26_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c26_u, 27)),
     "is_active_DVT_CON_AIR_PR_L1_AL");
  chartInstance->c26_is_active_DVT_CON_AIR_PR_1_SF = c26_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c26_u, 28)),
     "is_active_DVT_CON_AIR_PR_1_SF");
  chartInstance->c26_is_active_DVT_CON_AIR_PR_GRU3 = c26_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c26_u, 29)),
     "is_active_DVT_CON_AIR_PR_GRU3");
  chartInstance->c26_is_active_DVT_CON_AIR_PR_1_GRU = c26_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c26_u, 30)),
     "is_active_DVT_CON_AIR_PR_1_GRU");
  chartInstance->c26_b_is_active_DVT_CON_AIR_PR1_H1_LL = c26_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c26_u, 31)),
     "is_active_DVT_CON_AIR_PR1_H1_LL");
  chartInstance->c26_k_is_active_PRO = c26_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 32)), "is_active_PRO");
  chartInstance->c26_l_is_active_PRO = c26_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 33)), "is_active_PRO");
  chartInstance->c26_j_is_active_PRO = c26_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 34)), "is_active_PRO");
  chartInstance->c26_is_INST_AIR_PR_L1 = c26_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 35)), "is_INST_AIR_PR_L1");
  chartInstance->c26_is_INS_AIR_PR_SF = c26_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 36)), "is_INS_AIR_PR_SF");
  chartInstance->c26_g_is_PRO = c26_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c26_u, 37)), "is_PRO");
  chartInstance->c26_h_is_PRO = c26_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c26_u, 38)), "is_PRO");
  chartInstance->c26_is_INST_AIR_PR_L2 = c26_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 39)), "is_INST_AIR_PR_L2");
  chartInstance->c26_i_is_PRO = c26_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c26_u, 40)), "is_PRO");
  chartInstance->c26_c_is_PRO = c26_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c26_u, 41)), "is_PRO");
  chartInstance->c26_is_STARTING_AIR_PR_L2_SB = c26_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c26_u, 42)),
     "is_STARTING_AIR_PR_L2_SB");
  chartInstance->c26_is_PRO = c26_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c26_u, 43)), "is_PRO");
  chartInstance->c26_is_STARTING_AIR_PR_SF_AL = c26_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c26_u, 44)),
     "is_STARTING_AIR_PR_SF_AL");
  chartInstance->c26_is_STARTING_AIR_PR_L1_AL = c26_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c26_u, 45)),
     "is_STARTING_AIR_PR_L1_AL");
  chartInstance->c26_b_is_PRO = c26_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c26_u, 46)), "is_PRO");
  chartInstance->c26_is_SWITCH_DVT_DO = c26_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 47)), "is_SWITCH_DVT_DO");
  chartInstance->c26_is_DVT_CON_AIR_PR_SF = c26_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 48)), "is_DVT_CON_AIR_PR_SF");
  chartInstance->c26_d_is_PRO = c26_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c26_u, 49)), "is_PRO");
  chartInstance->c26_is_DVT_CON_AIR_PR_L1_AL = c26_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c26_u, 50)),
     "is_DVT_CON_AIR_PR_L1_AL");
  chartInstance->c26_e_is_PRO = c26_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c26_u, 51)), "is_PRO");
  chartInstance->c26_is_DVT_CON_AIR_PR1_H1_LL = c26_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c26_u, 52)),
     "is_DVT_CON_AIR_PR1_H1_LL");
  chartInstance->c26_f_is_PRO = c26_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c26_u, 53)), "is_PRO");
  chartInstance->c26_is_SWITCH_DVT_DO1 = c26_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 54)), "is_SWITCH_DVT_DO1");
  chartInstance->c26_b_is_DVT_CON_AIR_PR_L1_AL = c26_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c26_u, 55)),
     "is_DVT_CON_AIR_PR_L1_AL");
  chartInstance->c26_is_DVT_CON_AIR_PR_1_SF = c26_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c26_u, 56)),
     "is_DVT_CON_AIR_PR_1_SF");
  chartInstance->c26_b_is_DVT_CON_AIR_PR1_H1_LL = c26_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c26_u, 57)),
     "is_DVT_CON_AIR_PR1_H1_LL");
  chartInstance->c26_k_is_PRO = c26_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c26_u, 58)), "is_PRO");
  chartInstance->c26_l_is_PRO = c26_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c26_u, 59)), "is_PRO");
  chartInstance->c26_j_is_PRO = c26_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c26_u, 60)), "is_PRO");
  chartInstance->c26_temporalCounter_i14 = c26_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 61)), "temporalCounter_i14");
  chartInstance->c26_temporalCounter_i1 = c26_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 62)), "temporalCounter_i1");
  chartInstance->c26_temporalCounter_i8 = c26_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 63)), "temporalCounter_i8");
  chartInstance->c26_temporalCounter_i9 = c26_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 64)), "temporalCounter_i9");
  chartInstance->c26_temporalCounter_i10 = c26_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 65)), "temporalCounter_i10");
  chartInstance->c26_temporalCounter_i4 = c26_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 66)), "temporalCounter_i4");
  chartInstance->c26_temporalCounter_i3 = c26_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 67)), "temporalCounter_i3");
  chartInstance->c26_temporalCounter_i2 = c26_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 68)), "temporalCounter_i2");
  chartInstance->c26_temporalCounter_i5 = c26_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 69)), "temporalCounter_i5");
  chartInstance->c26_temporalCounter_i6 = c26_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 70)), "temporalCounter_i6");
  chartInstance->c26_temporalCounter_i7 = c26_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 71)), "temporalCounter_i7");
  chartInstance->c26_temporalCounter_i11 = c26_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 72)), "temporalCounter_i11");
  chartInstance->c26_temporalCounter_i13 = c26_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 73)), "temporalCounter_i13");
  chartInstance->c26_temporalCounter_i12 = c26_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c26_u, 74)), "temporalCounter_i12");
  sf_mex_assign(&chartInstance->c26_setSimStateSideEffectsInfo,
                c26_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c26_u, 75)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c26_u);
  chartInstance->c26_doSetSimStateSideEffects = 1U;
  c26_update_jit_animation_c26_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c26_st);
}

static void c26_initialize_debuginfo_c26_ECU_baseline_S
  (SFc26_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c26_sv[6] = { "CMIN", "CMAX", "CSF_EN", "CSF_T", "CREF",
    "CPARA" };

  int32_T c26_i;
  int32_T c26_i1;
  uint32_T c26_uv[6];
  uint32_T c26_uv1[6];
  void *c26_rv[6];
  void *c26_rv1[6];
  void *c26_rv2[6];
  c26_rv[0] = (void *)&c26_sf_marshallIn_matrix100_real_T;
  c26_rv[1] = (void *)&c26_sf_marshallIn_matrix100_real_T;
  c26_rv[2] = (void *)&c26_sf_marshallIn_matrix600_boolean_T;
  c26_rv[3] = (void *)&c26_sf_marshallIn_matrix600_real_T;
  c26_rv[4] = (void *)&c26_sf_marshallIn_matrix600_real_T;
  c26_rv[5] = (void *)&c26_sf_marshallIn_matrix5000_real_T;
  c26_rv1[0] = (void *)&c26_sf_marshallOut_matrix100_real_T;
  c26_rv1[1] = (void *)&c26_sf_marshallOut_matrix100_real_T;
  c26_rv1[2] = (void *)&c26_sf_marshallOut_matrix600_boolean_T;
  c26_rv1[3] = (void *)&c26_sf_marshallOut_matrix600_real_T;
  c26_rv1[4] = (void *)&c26_sf_marshallOut_matrix600_real_T;
  c26_rv1[5] = (void *)&c26_sf_marshallOut_matrix5000_real_T;
  c26_rv2[0] = (void *)chartInstance->c26_CMIN;
  c26_rv2[1] = (void *)chartInstance->c26_CMAX;
  c26_rv2[2] = (void *)chartInstance->c26_CSF_EN;
  c26_rv2[3] = (void *)chartInstance->c26_CSF_T;
  c26_rv2[4] = (void *)chartInstance->c26_CREF;
  c26_rv2[5] = (void *)chartInstance->c26_CPARA;
  for (c26_i = 0; c26_i < 6; c26_i++) {
    c26_uv[c26_i] = 0U;
  }

  for (c26_i1 = 0; c26_i1 < 6; c26_i1++) {
    c26_uv1[c26_i1] = 0U;
  }

  sfListenerPushScopeForChartJitOff(chartInstance->c26_RuntimeVar, 0U, 6U,
    c26_sv, c26_uv, &c26_rv2[0U], &c26_rv1[0U], &c26_rv[0U], c26_uv1);
}

static void initSimStructsc26_ECU_baseline_S(SFc26_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c26_INS_AIR_PR_GRU(SFc26_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c26_d;
  real_T c26_d1;
  real_T c26_d2;
  real_T c26_d3;
  real_T c26_d4;
  real_T c26_d5;
  uint32_T c26_u;
  int16_T c26_i;
  int16_T c26_i1;
  int16_T c26_i2;
  int16_T c26_i3;
  int16_T c26_i4;
  int16_T c26_i5;
  int16_T c26_i6;
  int16_T c26_i7;
  boolean_T c26_b_out;
  boolean_T c26_b_temp;
  boolean_T c26_c_out;
  boolean_T c26_c_temp;
  boolean_T c26_d_out;
  boolean_T c26_d_temp;
  boolean_T c26_e_out;
  boolean_T c26_e_temp;
  boolean_T c26_f_out;
  boolean_T c26_f_temp;
  boolean_T c26_g_out;
  boolean_T c26_g_temp;
  boolean_T c26_h_temp;
  boolean_T c26_out;
  boolean_T c26_temp;
  c26_INS_AIR_PR_SF(chartInstance);
  switch (chartInstance->c26_is_INST_AIR_PR_L1) {
   case c26_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 52, 0, c26_IN_CKECK);
    c26_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 791U, 1, 12, 284U, (int32_T)AL_INST_AIR_PR_L1, 0, 699)];
    c26_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 6U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      6U, 0U, (real_T)c26_i, 1.0, 0, 0U, c26_i == 1) != 0U);
    if (c26_temp) {
      c26_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 791U, 45, 12, 284U, (int32_T)AL_INST_AIR_PR_SF, 0,
         699)];
      c26_d_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 6U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 6U, 1U, (real_T)c26_i2, 0.0, 0,
         0U, c26_i2 == 0) != 0U);
      if (c26_d_temp) {
        c26_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 791U, 87, 3, 64U, (int32_T)AI_INST_AIR_PR, 0, 119)];
        c26_d1 = (*chartInstance->c26_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 791U, 110, 4, 0U, (int32_T)P_AL_INST_AIR_PR_L1, 0,
           599)];
        c26_d_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 6U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c26_covrtInstance, 5U, 6U, 2U, c26_d, c26_d1, -1, 3U,
           c26_d <= c26_d1) != 0U);
      }

      c26_temp = !c26_d_temp;
    }

    c26_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      6U, 0U, c26_temp != 0U);
    if (c26_out) {
      chartInstance->c26_JITTransitionAnimation[6U] = 1U;
      switch (chartInstance->c26_h_is_PRO) {
       case c26_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 54, 1,
                          c26_IN_ACTION_1);
        chartInstance->c26_h_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       case c26_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 54, 1,
                          c26_IN_DELAY);
        chartInstance->c26_h_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       case c26_IN_READY:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 54, 1,
                          c26_IN_READY);
        chartInstance->c26_h_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 54, 1, 0);
        chartInstance->c26_h_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c26_b_is_active_PRO = 0U;
      chartInstance->c26_is_INST_AIR_PR_L1 = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_INST_AIR_PR_L1 = c26_IN_DELAY_SET;
      chartInstance->c26_temporalCounter_i9 = 0U;
    } else {
      c26_i4 = (int16_T)(*chartInstance->c26_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 794U, 2, 6, 0U, (int32_T)P_AL_INST_AIR_PR_L1, 0, 599)];
      c26_e_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 7U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 7U, 0U, (real_T)c26_i4, 0.0, 0,
         0U, c26_i4 == 0) != 0U);
      if (!c26_e_temp) {
        c26_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
          (chartInstance->S, 794U, 38, 12, 341U, (int32_T)PT_MCP_2KA10_AI01, 0,
           129)];
        c26_e_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 7U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c26_covrtInstance, 5U, 7U, 1U, (real_T)c26_i5, 1.0, 0,
           0U, c26_i5 == 1) != 0U);
      }

      c26_d_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance,
        5U, 7U, 0U, c26_e_temp != 0U);
      if (c26_d_out) {
        chartInstance->c26_JITTransitionAnimation[7U] = 1U;
        switch (chartInstance->c26_h_is_PRO) {
         case c26_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 54, 1,
                            c26_IN_ACTION_1);
          chartInstance->c26_h_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         case c26_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 54, 1,
                            c26_IN_DELAY);
          chartInstance->c26_h_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         case c26_IN_READY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 54, 1,
                            c26_IN_READY);
          chartInstance->c26_h_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 54, 1, 0);
          chartInstance->c26_h_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c26_b_is_active_PRO = 0U;
        chartInstance->c26_is_INST_AIR_PR_L1 = c26_IN_NO_ACTIVE_CHILD;
        chartInstance->c26_is_INST_AIR_PR_L1 = c26_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 808U, 10, 12, 284U, (int32_T)AL_INST_AIR_PR_L1, 0,
           699)] = false;
      } else {
        switch (chartInstance->c26_h_is_PRO) {
         case c26_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 54, 0,
                            c26_IN_ACTION_1);
          break;

         case c26_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 54, 0,
                            c26_IN_DELAY);
          c26_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 767U, 4, 12, 284U, (int32_T)AL_INST_AIR_PR_SF, 0,
             699)];
          c26_f_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
            1U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 1U, 0U, (real_T)c26_i6, 0.0,
             0, 0U, c26_i6 == 0) != 0U);
          if (c26_f_temp) {
            c26_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 767U, 45, 3, 64U, (int32_T)AI_INST_AIR_PR, 0,
               119)];
            c26_d4 = (*chartInstance->c26_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 767U, 68, 4, 0U, (int32_T)P_AL_INST_AIR_PR_L1,
               0, 599)];
            c26_f_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              1U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 1U, 1U, c26_d2, c26_d4, -1,
               3U, c26_d2 <= c26_d4) != 0U);
          }

          c26_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 1U, 0U, (!c26_f_temp) != 0U);
          if (c26_e_out) {
            chartInstance->c26_JITTransitionAnimation[1U] = 1U;
            chartInstance->c26_h_is_PRO = c26_IN_NO_ACTIVE_CHILD;
            chartInstance->c26_h_is_PRO = c26_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 823U, (real_T)
              (uint32_T)((*chartInstance->c26_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 823U, 0, 5, 0U, (int32_T)
                          P_AL_INST_AIR_PR_L1, 0, 599)] * TICK_100), 0.0);
            c26_h_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              15U, 0, (chartInstance->c26_sfEvent == c26_event_Timer) != 0U);
            if (c26_h_temp) {
              c26_u = (uint32_T)((*chartInstance->c26_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                823U, 6, 5, 0U, (int32_T)P_AL_INST_AIR_PR_L1, 0, 599)] *
                                 TICK_100);
              c26_h_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance,
                5U, 15U, 1, (chartInstance->c26_temporalCounter_i9 >= c26_u) !=
                0U);
            }

            c26_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 15U, 0U, c26_h_temp != 0U);
            if (c26_g_out) {
              chartInstance->c26_JITTransitionAnimation[15U] = 1U;
              chartInstance->c26_h_is_PRO = c26_IN_NO_ACTIVE_CHILD;
              chartInstance->c26_h_is_PRO = c26_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 816U, 14, 12, 284U, (int32_T)
                 AL_INST_AIR_PR_L1, 0, 699)] = true;
            }
          }
          break;

         case c26_IN_READY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 54, 0,
                            c26_IN_READY);
          c26_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 785U, 3, 12, 284U, (int32_T)AL_INST_AIR_PR_SF, 0,
             699)];
          c26_g_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
            5U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 5U, 0U, (real_T)c26_i7, 0.0,
             0, 0U, c26_i7 == 0) != 0U);
          if (c26_g_temp) {
            c26_d3 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 785U, 44, 3, 64U, (int32_T)AI_INST_AIR_PR, 0,
               119)];
            c26_d5 = (*chartInstance->c26_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 785U, 67, 4, 0U, (int32_T)P_AL_INST_AIR_PR_L1,
               0, 599)];
            c26_g_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              5U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 5U, 1U, c26_d3, c26_d5, -1,
               3U, c26_d3 <= c26_d5) != 0U);
          }

          c26_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 5U, 0U, c26_g_temp != 0U);
          if (c26_f_out) {
            chartInstance->c26_JITTransitionAnimation[5U] = 1U;
            chartInstance->c26_h_is_PRO = c26_IN_NO_ACTIVE_CHILD;
            chartInstance->c26_h_is_PRO = c26_IN_DELAY;
            chartInstance->c26_temporalCounter_i9 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 54, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c26_h_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c26_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 52, 0,
                      c26_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 1473U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c26_b_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 53U, 0,
      (chartInstance->c26_sfEvent == c26_event_Timer) != 0U);
    if (c26_b_temp) {
      c26_b_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 53U,
        1, (chartInstance->c26_temporalCounter_i9 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c26_b_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      53U, 0U, c26_b_temp != 0U);
    if (c26_b_out) {
      chartInstance->c26_JITTransitionAnimation[53U] = 1U;
      chartInstance->c26_is_INST_AIR_PR_L1 = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_INST_AIR_PR_L1 = c26_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 808U, 10, 12, 284U, (int32_T)AL_INST_AIR_PR_L1, 0,
         699)] = false;
    }
    break;

   case c26_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 52, 0, c26_IN_INIT);
    c26_i1 = (int16_T)(*chartInstance->c26_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 809U, 2, 6, 0U, (int32_T)P_AL_INST_AIR_PR_L1, 0, 599)];
    c26_c_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 10U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      10U, 0U, (real_T)c26_i1, 1.0, 0, 0U, c26_i1 == 1) != 0U);
    if (c26_c_temp) {
      c26_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
        (chartInstance->S, 809U, 38, 12, 341U, (int32_T)PT_MCP_2KA10_AI01, 0,
         129)];
      c26_c_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 10U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 10U, 1U, (real_T)c26_i3, 0.0, 0,
         0U, c26_i3 == 0) != 0U);
    }

    c26_c_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      10U, 0U, c26_c_temp != 0U);
    if (c26_c_out) {
      chartInstance->c26_JITTransitionAnimation[10U] = 1U;
      chartInstance->c26_is_INST_AIR_PR_L1 = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_INST_AIR_PR_L1 = c26_IN_CKECK;
      chartInstance->c26_b_is_active_PRO = 1U;
      chartInstance->c26_JITTransitionAnimation[9U] = 1U;
      chartInstance->c26_h_is_PRO = c26_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 52, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c26_is_INST_AIR_PR_L1 = c26_IN_NO_ACTIVE_CHILD;
    break;
  }

  c26_INST_AIR_PR_L2(chartInstance);
}

static void c26_INS_AIR_PR_SF(SFc26_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c26_d;
  real_T c26_d1;
  real_T c26_d10;
  real_T c26_d11;
  real_T c26_d2;
  real_T c26_d3;
  real_T c26_d4;
  real_T c26_d5;
  real_T c26_d6;
  real_T c26_d7;
  real_T c26_d8;
  real_T c26_d9;
  uint32_T c26_u;
  int16_T c26_i;
  int16_T c26_i1;
  int16_T c26_i2;
  int16_T c26_i3;
  int16_T c26_i4;
  int16_T c26_i5;
  boolean_T c26_b_out;
  boolean_T c26_b_temp;
  boolean_T c26_c_out;
  boolean_T c26_c_temp;
  boolean_T c26_d_out;
  boolean_T c26_d_temp;
  boolean_T c26_e_out;
  boolean_T c26_e_temp;
  boolean_T c26_f_out;
  boolean_T c26_f_temp;
  boolean_T c26_g_out;
  boolean_T c26_g_temp;
  boolean_T c26_h_temp;
  boolean_T c26_i_temp;
  boolean_T c26_out;
  boolean_T c26_temp;
  switch (chartInstance->c26_is_INS_AIR_PR_SF) {
   case c26_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 68, 0, c26_IN_CKECK);
    c26_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 775U, 1, 12, 284U, (int32_T)AL_INST_AIR_PR_SF, 0, 699)];
    c26_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 2U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      2U, 0U, (real_T)c26_i, 1.0, 0, 0U, c26_i == 1) != 0U);
    if (c26_temp) {
      c26_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
        (chartInstance->S, 775U, 46, 3, 64U, (int32_T)AI_INST_AIR_PR, 0, 119)];
      c26_d1 = (*chartInstance->c26_CMAX)[sf_eml_array_bounds_check
        (chartInstance->S, 775U, 69, 4, 0U, (int32_T)AI_INST_AIR_PR, 0, 99)];
      c26_c_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 2U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 2U, 1U, c26_d, c26_d1, -1, 5U,
         c26_d >= c26_d1) != 0U);
      if (!c26_c_temp) {
        c26_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 775U, 95, 3, 64U, (int32_T)AI_INST_AIR_PR, 0, 119)];
        c26_d3 = (*chartInstance->c26_CMIN)[sf_eml_array_bounds_check
          (chartInstance->S, 775U, 119, 4, 0U, (int32_T)AI_INST_AIR_PR, 0, 99)];
        c26_c_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 2U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c26_covrtInstance, 5U, 2U, 2U, c26_d2, c26_d3, -1, 3U,
           c26_d2 <= c26_d3) != 0U);
      }

      c26_d_temp = c26_c_temp;
      if (!c26_d_temp) {
        c26_i3 = (int16_T)
          sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
          (chartInstance->S, 775U, 146, 6, 76U, (int32_T)AI_INST_AIR_PR, 0, 119)];
        c26_d_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 2U,
          3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c26_covrtInstance, 5U, 2U, 3U, (real_T)c26_i3, 1.0, 0,
           0U, c26_i3 == 1) != 0U);
      }

      c26_temp = !c26_d_temp;
    }

    c26_b_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      2U, 0U, c26_temp != 0U);
    if (c26_b_out) {
      chartInstance->c26_JITTransitionAnimation[2U] = 1U;
      switch (chartInstance->c26_g_is_PRO) {
       case c26_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 70, 1,
                          c26_IN_ACTION_1);
        chartInstance->c26_g_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       case c26_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 70, 1,
                          c26_IN_DELAY);
        chartInstance->c26_g_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       case c26_IN_READY:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 70, 1,
                          c26_IN_READY);
        chartInstance->c26_g_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 70, 1, 0);
        chartInstance->c26_g_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c26_is_active_PRO = 0U;
      chartInstance->c26_is_INS_AIR_PR_SF = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_INS_AIR_PR_SF = c26_IN_DELAY_SET;
      chartInstance->c26_temporalCounter_i8 = 0U;
    } else {
      c26_i2 = (int16_T)(*chartInstance->c26_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 817U, 1, 6, 0U, (int32_T)P_AL_INST_AIR_PR_SF, 0, 599)];
      c26_d_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance,
        5U, 13U, 0U, covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
        13U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 13U, 0U, (real_T)c26_i2, 0.0, 0,
         0U, c26_i2 == 0) != 0U) != 0U);
      if (c26_d_out) {
        chartInstance->c26_JITTransitionAnimation[13U] = 1U;
        switch (chartInstance->c26_g_is_PRO) {
         case c26_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 70, 1,
                            c26_IN_ACTION_1);
          chartInstance->c26_g_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         case c26_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 70, 1,
                            c26_IN_DELAY);
          chartInstance->c26_g_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         case c26_IN_READY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 70, 1,
                            c26_IN_READY);
          chartInstance->c26_g_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 70, 1, 0);
          chartInstance->c26_g_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c26_is_active_PRO = 0U;
        chartInstance->c26_is_INS_AIR_PR_SF = c26_IN_NO_ACTIVE_CHILD;
        chartInstance->c26_is_INS_AIR_PR_SF = c26_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 735U, 10, 12, 284U, (int32_T)AL_INST_AIR_PR_SF, 0,
           699)] = false;
        (*chartInstance->c26_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
          735U, 45, 4, 0U, (int32_T)AI_INST_AIR_PR, 0, 99)] = -1.25;
        (*chartInstance->c26_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
          735U, 76, 4, 0U, (int32_T)AI_INST_AIR_PR, 0, 99)] =
          sECU_baseline_SLocalData.m_m_SENSOR_RANGE_PT41 + 1.25;
      } else {
        switch (chartInstance->c26_g_is_PRO) {
         case c26_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 70, 0,
                            c26_IN_ACTION_1);
          break;

         case c26_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 70, 0,
                            c26_IN_DELAY);
          c26_d4 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 804U, 5, 3, 64U, (int32_T)AI_INST_AIR_PR, 0, 119)];
          c26_d6 = (*chartInstance->c26_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 804U, 28, 4, 0U, (int32_T)AI_INST_AIR_PR, 0, 99)];
          c26_e_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
            8U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 8U, 0U, c26_d4, c26_d6, -1,
             5U, c26_d4 >= c26_d6) != 0U);
          if (!c26_e_temp) {
            c26_d8 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 804U, 54, 3, 64U, (int32_T)AI_INST_AIR_PR, 0,
               119)];
            c26_d10 = (*chartInstance->c26_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 804U, 78, 4, 0U, (int32_T)AI_INST_AIR_PR, 0, 99)];
            c26_e_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              8U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 8U, 1U, c26_d8, c26_d10, -1,
               3U, c26_d8 <= c26_d10) != 0U);
          }

          c26_g_temp = c26_e_temp;
          if (!c26_g_temp) {
            c26_i4 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 804U, 105, 6, 76U, (int32_T)AI_INST_AIR_PR, 0,
               119)];
            c26_g_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              8U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 8U, 2U, (real_T)c26_i4, 1.0,
               0, 0U, c26_i4 == 1) != 0U);
          }

          c26_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 8U, 0U, (!c26_g_temp) != 0U);
          if (c26_e_out) {
            chartInstance->c26_JITTransitionAnimation[8U] = 1U;
            chartInstance->c26_g_is_PRO = c26_IN_NO_ACTIVE_CHILD;
            chartInstance->c26_g_is_PRO = c26_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 815U, (real_T)
              (uint32_T)((*chartInstance->c26_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 815U, 0, 5, 0U, (int32_T)
                          P_AL_INST_AIR_PR_SF, 0, 599)] * TICK_100), 0.0);
            c26_i_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              12U, 0, (chartInstance->c26_sfEvent == c26_event_Timer) != 0U);
            if (c26_i_temp) {
              c26_u = (uint32_T)((*chartInstance->c26_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                815U, 6, 5, 0U, (int32_T)P_AL_INST_AIR_PR_SF, 0, 599)] *
                                 TICK_100);
              c26_i_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance,
                5U, 12U, 1, (chartInstance->c26_temporalCounter_i8 >= c26_u) !=
                0U);
            }

            c26_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 12U, 0U, c26_i_temp != 0U);
            if (c26_g_out) {
              chartInstance->c26_JITTransitionAnimation[12U] = 1U;
              chartInstance->c26_g_is_PRO = c26_IN_NO_ACTIVE_CHILD;
              chartInstance->c26_g_is_PRO = c26_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 801U, 14, 12, 284U, (int32_T)
                 AL_INST_AIR_PR_SF, 0, 699)] = true;
            }
          }
          break;

         case c26_IN_READY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 70, 0,
                            c26_IN_READY);
          c26_d5 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 778U, 4, 3, 64U, (int32_T)AI_INST_AIR_PR, 0, 119)];
          c26_d7 = (*chartInstance->c26_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 778U, 27, 4, 0U, (int32_T)AI_INST_AIR_PR, 0, 99)];
          c26_f_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
            4U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 4U, 0U, c26_d5, c26_d7, -1,
             5U, c26_d5 >= c26_d7) != 0U);
          if (!c26_f_temp) {
            c26_d9 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 778U, 53, 3, 64U, (int32_T)AI_INST_AIR_PR, 0,
               119)];
            c26_d11 = (*chartInstance->c26_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 778U, 77, 4, 0U, (int32_T)AI_INST_AIR_PR, 0, 99)];
            c26_f_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              4U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 4U, 1U, c26_d9, c26_d11, -1,
               3U, c26_d9 <= c26_d11) != 0U);
          }

          c26_h_temp = c26_f_temp;
          if (!c26_h_temp) {
            c26_i5 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 778U, 104, 6, 76U, (int32_T)AI_INST_AIR_PR, 0,
               119)];
            c26_h_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              4U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 4U, 2U, (real_T)c26_i5, 1.0,
               0, 0U, c26_i5 == 1) != 0U);
          }

          c26_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 4U, 0U, c26_h_temp != 0U);
          if (c26_f_out) {
            chartInstance->c26_JITTransitionAnimation[4U] = 1U;
            chartInstance->c26_g_is_PRO = c26_IN_NO_ACTIVE_CHILD;
            chartInstance->c26_g_is_PRO = c26_IN_DELAY;
            chartInstance->c26_temporalCounter_i8 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 70, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c26_g_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c26_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 68, 0,
                      c26_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 1471U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c26_b_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 52U, 0,
      (chartInstance->c26_sfEvent == c26_event_Timer) != 0U);
    if (c26_b_temp) {
      c26_b_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 52U,
        1, (chartInstance->c26_temporalCounter_i8 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c26_c_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      52U, 0U, c26_b_temp != 0U);
    if (c26_c_out) {
      chartInstance->c26_JITTransitionAnimation[52U] = 1U;
      chartInstance->c26_is_INS_AIR_PR_SF = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_INS_AIR_PR_SF = c26_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 735U, 10, 12, 284U, (int32_T)AL_INST_AIR_PR_SF, 0,
         699)] = false;
      (*chartInstance->c26_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
        735U, 45, 4, 0U, (int32_T)AI_INST_AIR_PR, 0, 99)] = -1.25;
      (*chartInstance->c26_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
        735U, 76, 4, 0U, (int32_T)AI_INST_AIR_PR, 0, 99)] =
        sECU_baseline_SLocalData.m_m_SENSOR_RANGE_PT41 + 1.25;
    }
    break;

   case c26_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 68, 0, c26_IN_INIT);
    c26_i1 = (int16_T)(*chartInstance->c26_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 777U, 1, 6, 0U, (int32_T)P_AL_INST_AIR_PR_SF, 0, 599)];
    c26_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      3U, 0U, covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 3U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      3U, 0U, (real_T)c26_i1, 1.0, 0, 0U, c26_i1 == 1) != 0U) != 0U);
    if (c26_out) {
      chartInstance->c26_JITTransitionAnimation[3U] = 1U;
      chartInstance->c26_is_INS_AIR_PR_SF = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_INS_AIR_PR_SF = c26_IN_CKECK;
      chartInstance->c26_is_active_PRO = 1U;
      chartInstance->c26_JITTransitionAnimation[11U] = 1U;
      chartInstance->c26_g_is_PRO = c26_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 68, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c26_is_INS_AIR_PR_SF = c26_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c26_INST_AIR_PR_L2(SFc26_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c26_d;
  real_T c26_d1;
  real_T c26_d2;
  real_T c26_d3;
  real_T c26_d4;
  real_T c26_d5;
  uint32_T c26_u;
  int16_T c26_i;
  int16_T c26_i1;
  int16_T c26_i2;
  int16_T c26_i3;
  int16_T c26_i4;
  int16_T c26_i5;
  int16_T c26_i6;
  int16_T c26_i7;
  boolean_T c26_b_out;
  boolean_T c26_b_temp;
  boolean_T c26_c_out;
  boolean_T c26_c_temp;
  boolean_T c26_d_out;
  boolean_T c26_d_temp;
  boolean_T c26_e_out;
  boolean_T c26_e_temp;
  boolean_T c26_f_out;
  boolean_T c26_f_temp;
  boolean_T c26_g_out;
  boolean_T c26_g_temp;
  boolean_T c26_h_temp;
  boolean_T c26_out;
  boolean_T c26_temp;
  switch (chartInstance->c26_is_INST_AIR_PR_L2) {
   case c26_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 60, 0, c26_IN_CKECK);
    c26_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 1107U, 1, 12, 308U, (int32_T)GT_INST_AIR_PR_L2, 0, 499)];
    c26_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 19U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      19U, 0U, (real_T)c26_i, 1.0, 0, 0U, c26_i == 1) != 0U);
    if (c26_temp) {
      c26_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 1107U, 45, 12, 284U, (int32_T)AL_INST_AIR_PR_SF, 0,
         699)];
      c26_d_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 19U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 19U, 1U, (real_T)c26_i2, 0.0, 0,
         0U, c26_i2 == 0) != 0U);
      if (c26_d_temp) {
        c26_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1107U, 87, 3, 64U, (int32_T)AI_INST_AIR_PR, 0, 119)];
        c26_d1 = (*chartInstance->c26_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 1107U, 110, 4, 0U, (int32_T)P_GT_INST_AIR_PR_L2, 0,
           599)];
        c26_d_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
          19U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c26_covrtInstance, 5U, 19U, 2U, c26_d, c26_d1, -1, 3U,
           c26_d <= c26_d1) != 0U);
      }

      c26_temp = !c26_d_temp;
    }

    c26_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      19U, 0U, c26_temp != 0U);
    if (c26_out) {
      chartInstance->c26_JITTransitionAnimation[19U] = 1U;
      switch (chartInstance->c26_i_is_PRO) {
       case c26_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 62, 1,
                          c26_IN_ACTION_1);
        chartInstance->c26_i_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       case c26_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 62, 1,
                          c26_IN_DELAY);
        chartInstance->c26_i_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       case c26_IN_READY:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 62, 1,
                          c26_IN_READY);
        chartInstance->c26_i_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 62, 1, 0);
        chartInstance->c26_i_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c26_c_is_active_PRO = 0U;
      chartInstance->c26_is_INST_AIR_PR_L2 = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_INST_AIR_PR_L2 = c26_IN_DELAY_SET;
      chartInstance->c26_temporalCounter_i10 = 0U;
    } else {
      c26_i4 = (int16_T)(*chartInstance->c26_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 1106U, 2, 6, 0U, (int32_T)P_GT_INST_AIR_PR_L2, 0, 599)];
      c26_e_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 18U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 18U, 0U, (real_T)c26_i4, 0.0, 0,
         0U, c26_i4 == 0) != 0U);
      if (!c26_e_temp) {
        c26_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
          (chartInstance->S, 1106U, 38, 12, 341U, (int32_T)PT_MCP_2KA10_AI01, 0,
           129)];
        c26_e_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
          18U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c26_covrtInstance, 5U, 18U, 1U, (real_T)c26_i5, 1.0, 0,
           0U, c26_i5 == 1) != 0U);
      }

      c26_d_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance,
        5U, 18U, 0U, c26_e_temp != 0U);
      if (c26_d_out) {
        chartInstance->c26_JITTransitionAnimation[18U] = 1U;
        switch (chartInstance->c26_i_is_PRO) {
         case c26_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 62, 1,
                            c26_IN_ACTION_1);
          chartInstance->c26_i_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         case c26_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 62, 1,
                            c26_IN_DELAY);
          chartInstance->c26_i_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         case c26_IN_READY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 62, 1,
                            c26_IN_READY);
          chartInstance->c26_i_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 62, 1, 0);
          chartInstance->c26_i_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c26_c_is_active_PRO = 0U;
        chartInstance->c26_is_INST_AIR_PR_L2 = c26_IN_NO_ACTIVE_CHILD;
        chartInstance->c26_is_INST_AIR_PR_L2 = c26_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 1108U, 10, 12, 308U, (int32_T)GT_INST_AIR_PR_L2, 0,
           499)] = false;
      } else {
        switch (chartInstance->c26_i_is_PRO) {
         case c26_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 62, 0,
                            c26_IN_ACTION_1);
          break;

         case c26_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 62, 0,
                            c26_IN_DELAY);
          c26_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 1112U, 4, 12, 284U, (int32_T)AL_INST_AIR_PR_SF, 0,
             699)];
          c26_f_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
            21U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 21U, 0U, (real_T)c26_i6, 0.0,
             0, 0U, c26_i6 == 0) != 0U);
          if (c26_f_temp) {
            c26_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 1112U, 47, 3, 64U, (int32_T)AI_INST_AIR_PR, 0,
               119)];
            c26_d4 = (*chartInstance->c26_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 1112U, 70, 4, 0U, (int32_T)P_GT_INST_AIR_PR_L2,
               0, 599)];
            c26_f_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              21U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 21U, 1U, c26_d2, c26_d4, -1,
               3U, c26_d2 <= c26_d4) != 0U);
          }

          c26_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 21U, 0U, (!c26_f_temp) != 0U);
          if (c26_e_out) {
            chartInstance->c26_JITTransitionAnimation[21U] = 1U;
            chartInstance->c26_i_is_PRO = c26_IN_NO_ACTIVE_CHILD;
            chartInstance->c26_i_is_PRO = c26_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 1111U, (real_T)
              (uint32_T)((*chartInstance->c26_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 1111U, 0, 5, 0U, (int32_T)
                          P_GT_INST_AIR_PR_L2, 0, 599)] * TICK_100), 0.0);
            c26_h_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              20U, 0, (chartInstance->c26_sfEvent == c26_event_Timer) != 0U);
            if (c26_h_temp) {
              c26_u = (uint32_T)((*chartInstance->c26_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                1111U, 6, 5, 0U, (int32_T)P_GT_INST_AIR_PR_L2, 0, 599)] *
                                 TICK_100);
              c26_h_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance,
                5U, 20U, 1, (chartInstance->c26_temporalCounter_i10 >= c26_u) !=
                0U);
            }

            c26_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 20U, 0U, c26_h_temp != 0U);
            if (c26_g_out) {
              chartInstance->c26_JITTransitionAnimation[20U] = 1U;
              chartInstance->c26_i_is_PRO = c26_IN_NO_ACTIVE_CHILD;
              chartInstance->c26_i_is_PRO = c26_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                (chartInstance->S, 1115U, 14, 12, 308U, (int32_T)
                 GT_INST_AIR_PR_L2, 0, 499)] = true;
            }
          }
          break;

         case c26_IN_READY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 62, 0,
                            c26_IN_READY);
          c26_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 1113U, 3, 12, 284U, (int32_T)AL_INST_AIR_PR_SF, 0,
             699)];
          c26_g_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
            22U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 22U, 0U, (real_T)c26_i7, 0.0,
             0, 0U, c26_i7 == 0) != 0U);
          if (c26_g_temp) {
            c26_d3 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 1113U, 45, 3, 64U, (int32_T)AI_INST_AIR_PR, 0,
               119)];
            c26_d5 = (*chartInstance->c26_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 1113U, 68, 4, 0U, (int32_T)P_GT_INST_AIR_PR_L2,
               0, 599)];
            c26_g_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              22U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 22U, 1U, c26_d3, c26_d5, -1,
               3U, c26_d3 <= c26_d5) != 0U);
          }

          c26_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 22U, 0U, c26_g_temp != 0U);
          if (c26_f_out) {
            chartInstance->c26_JITTransitionAnimation[22U] = 1U;
            chartInstance->c26_i_is_PRO = c26_IN_NO_ACTIVE_CHILD;
            chartInstance->c26_i_is_PRO = c26_IN_DELAY;
            chartInstance->c26_temporalCounter_i10 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 62, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c26_i_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c26_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 60, 0,
                      c26_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 1384U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c26_b_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 48U, 0,
      (chartInstance->c26_sfEvent == c26_event_Timer) != 0U);
    if (c26_b_temp) {
      c26_b_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 48U,
        1, (chartInstance->c26_temporalCounter_i10 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c26_b_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      48U, 0U, c26_b_temp != 0U);
    if (c26_b_out) {
      chartInstance->c26_JITTransitionAnimation[48U] = 1U;
      chartInstance->c26_is_INST_AIR_PR_L2 = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_INST_AIR_PR_L2 = c26_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 1108U, 10, 12, 308U, (int32_T)GT_INST_AIR_PR_L2, 0,
         499)] = false;
    }
    break;

   case c26_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 60, 0, c26_IN_INIT);
    c26_i1 = (int16_T)(*chartInstance->c26_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 1105U, 2, 6, 0U, (int32_T)P_GT_INST_AIR_PR_L2, 0, 599)];
    c26_c_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 17U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      17U, 0U, (real_T)c26_i1, 1.0, 0, 0U, c26_i1 == 1) != 0U);
    if (c26_c_temp) {
      c26_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
        (chartInstance->S, 1105U, 38, 12, 341U, (int32_T)PT_MCP_2KA10_AI01, 0,
         129)];
      c26_c_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 17U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 17U, 1U, (real_T)c26_i3, 0.0, 0,
         0U, c26_i3 == 0) != 0U);
    }

    c26_c_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      17U, 0U, c26_c_temp != 0U);
    if (c26_c_out) {
      chartInstance->c26_JITTransitionAnimation[17U] = 1U;
      chartInstance->c26_is_INST_AIR_PR_L2 = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_INST_AIR_PR_L2 = c26_IN_CKECK;
      chartInstance->c26_c_is_active_PRO = 1U;
      chartInstance->c26_JITTransitionAnimation[23U] = 1U;
      chartInstance->c26_i_is_PRO = c26_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 60, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c26_is_INST_AIR_PR_L2 = c26_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c26_STARTING_AIR_PR_GRU(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c26_d;
  real_T c26_d1;
  real_T c26_d2;
  real_T c26_d3;
  real_T c26_d4;
  real_T c26_d5;
  uint32_T c26_u;
  int16_T c26_i;
  int16_T c26_i1;
  int16_T c26_i2;
  int16_T c26_i3;
  int16_T c26_i4;
  int16_T c26_i5;
  int16_T c26_i6;
  int16_T c26_i7;
  boolean_T c26_b_out;
  boolean_T c26_b_temp;
  boolean_T c26_c_out;
  boolean_T c26_c_temp;
  boolean_T c26_d_out;
  boolean_T c26_d_temp;
  boolean_T c26_e_out;
  boolean_T c26_e_temp;
  boolean_T c26_f_out;
  boolean_T c26_f_temp;
  boolean_T c26_g_out;
  boolean_T c26_g_temp;
  boolean_T c26_h_temp;
  boolean_T c26_out;
  boolean_T c26_temp;
  c26_STARTING_AIR_PR_SF_AL(chartInstance);
  switch (chartInstance->c26_is_STARTING_AIR_PR_L1_AL) {
   case c26_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 77, 0, c26_IN_CKECK);
    c26_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 1151U, 1, 12, 284U, (int32_T)AL_STARTING_AIR_PR_L1, 0,
       699)];
    c26_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 41U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      41U, 0U, (real_T)c26_i, 1.0, 0, 0U, c26_i == 1) != 0U);
    if (c26_temp) {
      c26_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 1151U, 48, 12, 284U, (int32_T)AL_STARTING_AIR_PR_SF,
         0, 699)];
      c26_d_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 41U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 41U, 1U, (real_T)c26_i2, 0.0, 0,
         0U, c26_i2 == 0) != 0U);
      if (c26_d_temp) {
        c26_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1151U, 94, 3, 64U, (int32_T)AI_STARTING_AIR_PR, 0,
           119)];
        c26_d1 = (*chartInstance->c26_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 1151U, 121, 4, 0U, (int32_T)P_AL_STARTING_AIR_PR_L1,
           0, 599)];
        c26_d_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
          41U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c26_covrtInstance, 5U, 41U, 2U, c26_d, c26_d1, -1, 3U,
           c26_d <= c26_d1) != 0U);
      }

      c26_temp = !c26_d_temp;
    }

    c26_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      41U, 0U, c26_temp != 0U);
    if (c26_out) {
      chartInstance->c26_JITTransitionAnimation[41U] = 1U;
      switch (chartInstance->c26_b_is_PRO) {
       case c26_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 79, 1,
                          c26_IN_ACTION_1);
        chartInstance->c26_b_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       case c26_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 79, 1,
                          c26_IN_DELAY);
        chartInstance->c26_b_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       case c26_IN_READY:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 79, 1,
                          c26_IN_READY);
        chartInstance->c26_b_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 79, 1, 0);
        chartInstance->c26_b_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c26_e_is_active_PRO = 0U;
      chartInstance->c26_is_STARTING_AIR_PR_L1_AL = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_STARTING_AIR_PR_L1_AL = c26_IN_DELAY_SET;
      chartInstance->c26_temporalCounter_i3 = 0U;
    } else {
      c26_i4 = (int16_T)(*chartInstance->c26_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 1160U, 2, 6, 0U, (int32_T)P_AL_STARTING_AIR_PR_L1, 0,
         599)];
      c26_e_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 45U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 45U, 0U, (real_T)c26_i4, 0.0, 0,
         0U, c26_i4 == 0) != 0U);
      if (!c26_e_temp) {
        c26_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
          (chartInstance->S, 1160U, 42, 12, 341U, (int32_T)PT_MCP_2KA10_AI01, 0,
           129)];
        c26_e_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
          45U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c26_covrtInstance, 5U, 45U, 1U, (real_T)c26_i5, 1.0, 0,
           0U, c26_i5 == 1) != 0U);
      }

      c26_d_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance,
        5U, 45U, 0U, c26_e_temp != 0U);
      if (c26_d_out) {
        chartInstance->c26_JITTransitionAnimation[45U] = 1U;
        switch (chartInstance->c26_b_is_PRO) {
         case c26_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 79, 1,
                            c26_IN_ACTION_1);
          chartInstance->c26_b_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         case c26_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 79, 1,
                            c26_IN_DELAY);
          chartInstance->c26_b_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         case c26_IN_READY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 79, 1,
                            c26_IN_READY);
          chartInstance->c26_b_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 79, 1, 0);
          chartInstance->c26_b_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c26_e_is_active_PRO = 0U;
        chartInstance->c26_is_STARTING_AIR_PR_L1_AL = c26_IN_NO_ACTIVE_CHILD;
        chartInstance->c26_is_STARTING_AIR_PR_L1_AL = c26_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 1133U, 10, 12, 284U, (int32_T)AL_STARTING_AIR_PR_L1,
           0, 699)] = false;
      } else {
        switch (chartInstance->c26_b_is_PRO) {
         case c26_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 79, 0,
                            c26_IN_ACTION_1);
          break;

         case c26_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 79, 0,
                            c26_IN_DELAY);
          c26_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 1155U, 4, 12, 284U, (int32_T)
             AL_STARTING_AIR_PR_SF, 0, 699)];
          c26_f_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
            42U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 42U, 0U, (real_T)c26_i6, 0.0,
             0, 0U, c26_i6 == 0) != 0U);
          if (c26_f_temp) {
            c26_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 1155U, 50, 3, 64U, (int32_T)AI_STARTING_AIR_PR,
               0, 119)];
            c26_d4 = (*chartInstance->c26_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 1155U, 77, 4, 0U, (int32_T)
               P_AL_STARTING_AIR_PR_L1, 0, 599)];
            c26_f_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              42U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 42U, 1U, c26_d2, c26_d4, -1,
               3U, c26_d2 <= c26_d4) != 0U);
          }

          c26_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 42U, 0U, (!c26_f_temp) != 0U);
          if (c26_e_out) {
            chartInstance->c26_JITTransitionAnimation[42U] = 1U;
            chartInstance->c26_b_is_PRO = c26_IN_NO_ACTIVE_CHILD;
            chartInstance->c26_b_is_PRO = c26_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 1137U, (real_T)
              (uint32_T)((*chartInstance->c26_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 1137U, 0, 5, 0U, (int32_T)
                          P_AL_STARTING_AIR_PR_L1, 0, 599)] * TICK_100), 0.0);
            c26_h_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              34U, 0, (chartInstance->c26_sfEvent == c26_event_Timer) != 0U);
            if (c26_h_temp) {
              c26_u = (uint32_T)((*chartInstance->c26_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                1137U, 6, 5, 0U, (int32_T)P_AL_STARTING_AIR_PR_L1, 0, 599)] *
                                 TICK_100);
              c26_h_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance,
                5U, 34U, 1, (chartInstance->c26_temporalCounter_i3 >= c26_u) !=
                0U);
            }

            c26_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 34U, 0U, c26_h_temp != 0U);
            if (c26_g_out) {
              chartInstance->c26_JITTransitionAnimation[34U] = 1U;
              chartInstance->c26_b_is_PRO = c26_IN_NO_ACTIVE_CHILD;
              chartInstance->c26_b_is_PRO = c26_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 1159U, 14, 12, 284U, (int32_T)
                 AL_STARTING_AIR_PR_L1, 0, 699)] = true;
            }
          }
          break;

         case c26_IN_READY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 79, 0,
                            c26_IN_READY);
          c26_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 1134U, 3, 12, 284U, (int32_T)
             AL_STARTING_AIR_PR_SF, 0, 699)];
          c26_g_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
            32U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 32U, 0U, (real_T)c26_i7, 0.0,
             0, 0U, c26_i7 == 0) != 0U);
          if (c26_g_temp) {
            c26_d3 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 1134U, 49, 3, 64U, (int32_T)AI_STARTING_AIR_PR,
               0, 119)];
            c26_d5 = (*chartInstance->c26_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 1134U, 76, 4, 0U, (int32_T)
               P_AL_STARTING_AIR_PR_L1, 0, 599)];
            c26_g_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              32U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 32U, 1U, c26_d3, c26_d5, -1,
               3U, c26_d3 <= c26_d5) != 0U);
          }

          c26_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 32U, 0U, c26_g_temp != 0U);
          if (c26_f_out) {
            chartInstance->c26_JITTransitionAnimation[32U] = 1U;
            chartInstance->c26_b_is_PRO = c26_IN_NO_ACTIVE_CHILD;
            chartInstance->c26_b_is_PRO = c26_IN_DELAY;
            chartInstance->c26_temporalCounter_i3 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 79, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c26_b_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c26_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 77, 0,
                      c26_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 1467U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c26_b_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 50U, 0,
      (chartInstance->c26_sfEvent == c26_event_Timer) != 0U);
    if (c26_b_temp) {
      c26_b_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 50U,
        1, (chartInstance->c26_temporalCounter_i3 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c26_b_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      50U, 0U, c26_b_temp != 0U);
    if (c26_b_out) {
      chartInstance->c26_JITTransitionAnimation[50U] = 1U;
      chartInstance->c26_is_STARTING_AIR_PR_L1_AL = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_STARTING_AIR_PR_L1_AL = c26_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 1133U, 10, 12, 284U, (int32_T)AL_STARTING_AIR_PR_L1,
         0, 699)] = false;
    }
    break;

   case c26_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 77, 0, c26_IN_INIT);
    c26_i1 = (int16_T)(*chartInstance->c26_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 1162U, 2, 6, 0U, (int32_T)P_AL_STARTING_AIR_PR_L1, 0,
       599)];
    c26_c_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 46U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      46U, 0U, (real_T)c26_i1, 1.0, 0, 0U, c26_i1 == 1) != 0U);
    if (c26_c_temp) {
      c26_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
        (chartInstance->S, 1162U, 42, 12, 341U, (int32_T)PT_MCP_2KA10_AI01, 0,
         129)];
      c26_c_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 46U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 46U, 1U, (real_T)c26_i3, 0.0, 0,
         0U, c26_i3 == 0) != 0U);
    }

    c26_c_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      46U, 0U, c26_c_temp != 0U);
    if (c26_c_out) {
      chartInstance->c26_JITTransitionAnimation[46U] = 1U;
      chartInstance->c26_is_STARTING_AIR_PR_L1_AL = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_STARTING_AIR_PR_L1_AL = c26_IN_CKECK;
      chartInstance->c26_e_is_active_PRO = 1U;
      chartInstance->c26_JITTransitionAnimation[35U] = 1U;
      chartInstance->c26_b_is_PRO = c26_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 77, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c26_is_STARTING_AIR_PR_L1_AL = c26_IN_NO_ACTIVE_CHILD;
    break;
  }

  c26_STARTING_AIR_PR_L2_SB(chartInstance);
}

static void c26_STARTING_AIR_PR_SF_AL(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c26_d;
  real_T c26_d1;
  real_T c26_d10;
  real_T c26_d11;
  real_T c26_d2;
  real_T c26_d3;
  real_T c26_d4;
  real_T c26_d5;
  real_T c26_d6;
  real_T c26_d7;
  real_T c26_d8;
  real_T c26_d9;
  uint32_T c26_u;
  int16_T c26_i;
  int16_T c26_i1;
  int16_T c26_i2;
  int16_T c26_i3;
  int16_T c26_i4;
  int16_T c26_i5;
  boolean_T c26_b_out;
  boolean_T c26_b_temp;
  boolean_T c26_c_out;
  boolean_T c26_c_temp;
  boolean_T c26_d_out;
  boolean_T c26_d_temp;
  boolean_T c26_e_out;
  boolean_T c26_e_temp;
  boolean_T c26_f_out;
  boolean_T c26_f_temp;
  boolean_T c26_g_out;
  boolean_T c26_g_temp;
  boolean_T c26_h_temp;
  boolean_T c26_i_temp;
  boolean_T c26_out;
  boolean_T c26_temp;
  switch (chartInstance->c26_is_STARTING_AIR_PR_SF_AL) {
   case c26_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 93, 0, c26_IN_CKECK);
    c26_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 1136U, 1, 12, 284U, (int32_T)AL_STARTING_AIR_PR_SF, 0,
       699)];
    c26_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 33U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      33U, 0U, (real_T)c26_i, 1.0, 0, 0U, c26_i == 1) != 0U);
    if (c26_temp) {
      c26_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
        (chartInstance->S, 1136U, 50, 3, 64U, (int32_T)AI_STARTING_AIR_PR, 0,
         119)];
      c26_d1 = (*chartInstance->c26_CMAX)[sf_eml_array_bounds_check
        (chartInstance->S, 1136U, 77, 4, 0U, (int32_T)AI_STARTING_AIR_PR, 0, 99)];
      c26_c_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 33U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 33U, 1U, c26_d, c26_d1, -1, 5U,
         c26_d >= c26_d1) != 0U);
      if (!c26_c_temp) {
        c26_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1136U, 107, 3, 64U, (int32_T)AI_STARTING_AIR_PR, 0,
           119)];
        c26_d3 = (*chartInstance->c26_CMIN)[sf_eml_array_bounds_check
          (chartInstance->S, 1136U, 135, 4, 0U, (int32_T)AI_STARTING_AIR_PR, 0,
           99)];
        c26_c_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
          33U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c26_covrtInstance, 5U, 33U, 2U, c26_d2, c26_d3, -1, 3U,
           c26_d2 <= c26_d3) != 0U);
      }

      c26_d_temp = c26_c_temp;
      if (!c26_d_temp) {
        c26_i3 = (int16_T)
          sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
          (chartInstance->S, 1136U, 166, 6, 76U, (int32_T)AI_STARTING_AIR_PR, 0,
           119)];
        c26_d_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
          33U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c26_covrtInstance, 5U, 33U, 3U, (real_T)c26_i3, 1.0, 0,
           0U, c26_i3 == 1) != 0U);
      }

      c26_temp = !c26_d_temp;
    }

    c26_b_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      33U, 0U, c26_temp != 0U);
    if (c26_b_out) {
      chartInstance->c26_JITTransitionAnimation[33U] = 1U;
      switch (chartInstance->c26_is_PRO) {
       case c26_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 95, 1,
                          c26_IN_ACTION_1);
        chartInstance->c26_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       case c26_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 95, 1,
                          c26_IN_DELAY);
        chartInstance->c26_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       case c26_IN_READY:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 95, 1,
                          c26_IN_READY);
        chartInstance->c26_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 95, 1, 0);
        chartInstance->c26_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c26_d_is_active_PRO = 0U;
      chartInstance->c26_is_STARTING_AIR_PR_SF_AL = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_STARTING_AIR_PR_SF_AL = c26_IN_DELAY_SET;
      chartInstance->c26_temporalCounter_i2 = 0U;
    } else {
      c26_i2 = (int16_T)(*chartInstance->c26_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 1146U, 1, 6, 0U, (int32_T)P_AL_STARTING_AIR_PR_SF, 0,
         599)];
      c26_d_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance,
        5U, 39U, 0U, covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
        39U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 39U, 0U, (real_T)c26_i2, 0.0, 0,
         0U, c26_i2 == 0) != 0U) != 0U);
      if (c26_d_out) {
        chartInstance->c26_JITTransitionAnimation[39U] = 1U;
        switch (chartInstance->c26_is_PRO) {
         case c26_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 95, 1,
                            c26_IN_ACTION_1);
          chartInstance->c26_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         case c26_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 95, 1,
                            c26_IN_DELAY);
          chartInstance->c26_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         case c26_IN_READY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 95, 1,
                            c26_IN_READY);
          chartInstance->c26_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 95, 1, 0);
          chartInstance->c26_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c26_d_is_active_PRO = 0U;
        chartInstance->c26_is_STARTING_AIR_PR_SF_AL = c26_IN_NO_ACTIVE_CHILD;
        chartInstance->c26_is_STARTING_AIR_PR_SF_AL = c26_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 1143U, 10, 12, 284U, (int32_T)AL_STARTING_AIR_PR_SF,
           0, 699)] = false;
        (*chartInstance->c26_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
          1143U, 49, 4, 0U, (int32_T)AI_STARTING_AIR_PR, 0, 99)] = -5.0;
        (*chartInstance->c26_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
          1143U, 80, 4, 0U, (int32_T)AI_STARTING_AIR_PR, 0, 99)] = 45.0;
      } else {
        switch (chartInstance->c26_is_PRO) {
         case c26_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 95, 0,
                            c26_IN_ACTION_1);
          break;

         case c26_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 95, 0,
                            c26_IN_DELAY);
          c26_d4 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 1163U, 5, 3, 64U, (int32_T)AI_STARTING_AIR_PR, 0,
             119)];
          c26_d6 = (*chartInstance->c26_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 1163U, 32, 4, 0U, (int32_T)AI_STARTING_AIR_PR, 0,
             99)];
          c26_e_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
            47U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 47U, 0U, c26_d4, c26_d6, -1,
             5U, c26_d4 >= c26_d6) != 0U);
          if (!c26_e_temp) {
            c26_d8 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 1163U, 62, 3, 64U, (int32_T)AI_STARTING_AIR_PR,
               0, 119)];
            c26_d10 = (*chartInstance->c26_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 1163U, 90, 4, 0U, (int32_T)AI_STARTING_AIR_PR,
               0, 99)];
            c26_e_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              47U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 47U, 1U, c26_d8, c26_d10,
               -1, 3U, c26_d8 <= c26_d10) != 0U);
          }

          c26_g_temp = c26_e_temp;
          if (!c26_g_temp) {
            c26_i4 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 1163U, 121, 6, 76U, (int32_T)AI_STARTING_AIR_PR,
               0, 119)];
            c26_g_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              47U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 47U, 2U, (real_T)c26_i4,
               1.0, 0, 0U, c26_i4 == 1) != 0U);
          }

          c26_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 47U, 0U, (!c26_g_temp) != 0U);
          if (c26_e_out) {
            chartInstance->c26_JITTransitionAnimation[47U] = 1U;
            chartInstance->c26_is_PRO = c26_IN_NO_ACTIVE_CHILD;
            chartInstance->c26_is_PRO = c26_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 1156U, (real_T)
              (uint32_T)((*chartInstance->c26_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 1156U, 0, 5, 0U, (int32_T)
                          P_AL_STARTING_AIR_PR_SF, 0, 599)] * TICK_100), 0.0);
            c26_i_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              43U, 0, (chartInstance->c26_sfEvent == c26_event_Timer) != 0U);
            if (c26_i_temp) {
              c26_u = (uint32_T)((*chartInstance->c26_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                1156U, 6, 5, 0U, (int32_T)P_AL_STARTING_AIR_PR_SF, 0, 599)] *
                                 TICK_100);
              c26_i_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance,
                5U, 43U, 1, (chartInstance->c26_temporalCounter_i2 >= c26_u) !=
                0U);
            }

            c26_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 43U, 0U, c26_i_temp != 0U);
            if (c26_g_out) {
              chartInstance->c26_JITTransitionAnimation[43U] = 1U;
              chartInstance->c26_is_PRO = c26_IN_NO_ACTIVE_CHILD;
              chartInstance->c26_is_PRO = c26_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 1149U, 14, 12, 284U, (int32_T)
                 AL_STARTING_AIR_PR_SF, 0, 699)] = true;
            }
          }
          break;

         case c26_IN_READY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 95, 0,
                            c26_IN_READY);
          c26_d5 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 1150U, 4, 3, 64U, (int32_T)AI_STARTING_AIR_PR, 0,
             119)];
          c26_d7 = (*chartInstance->c26_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 1150U, 31, 4, 0U, (int32_T)AI_STARTING_AIR_PR, 0,
             99)];
          c26_f_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
            40U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 40U, 0U, c26_d5, c26_d7, -1,
             5U, c26_d5 >= c26_d7) != 0U);
          if (!c26_f_temp) {
            c26_d9 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 1150U, 61, 3, 64U, (int32_T)AI_STARTING_AIR_PR,
               0, 119)];
            c26_d11 = (*chartInstance->c26_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 1150U, 89, 4, 0U, (int32_T)AI_STARTING_AIR_PR,
               0, 99)];
            c26_f_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              40U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 40U, 1U, c26_d9, c26_d11,
               -1, 3U, c26_d9 <= c26_d11) != 0U);
          }

          c26_h_temp = c26_f_temp;
          if (!c26_h_temp) {
            c26_i5 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 1150U, 120, 6, 76U, (int32_T)AI_STARTING_AIR_PR,
               0, 119)];
            c26_h_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              40U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 40U, 2U, (real_T)c26_i5,
               1.0, 0, 0U, c26_i5 == 1) != 0U);
          }

          c26_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 40U, 0U, c26_h_temp != 0U);
          if (c26_f_out) {
            chartInstance->c26_JITTransitionAnimation[40U] = 1U;
            chartInstance->c26_is_PRO = c26_IN_NO_ACTIVE_CHILD;
            chartInstance->c26_is_PRO = c26_IN_DELAY;
            chartInstance->c26_temporalCounter_i2 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 95, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c26_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c26_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 93, 0,
                      c26_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 1465U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c26_b_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 49U, 0,
      (chartInstance->c26_sfEvent == c26_event_Timer) != 0U);
    if (c26_b_temp) {
      c26_b_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 49U,
        1, (chartInstance->c26_temporalCounter_i2 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c26_c_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      49U, 0U, c26_b_temp != 0U);
    if (c26_c_out) {
      chartInstance->c26_JITTransitionAnimation[49U] = 1U;
      chartInstance->c26_is_STARTING_AIR_PR_SF_AL = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_STARTING_AIR_PR_SF_AL = c26_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 1143U, 10, 12, 284U, (int32_T)AL_STARTING_AIR_PR_SF,
         0, 699)] = false;
      (*chartInstance->c26_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
        1143U, 49, 4, 0U, (int32_T)AI_STARTING_AIR_PR, 0, 99)] = -5.0;
      (*chartInstance->c26_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
        1143U, 80, 4, 0U, (int32_T)AI_STARTING_AIR_PR, 0, 99)] = 45.0;
    }
    break;

   case c26_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 93, 0, c26_IN_INIT);
    c26_i1 = (int16_T)(*chartInstance->c26_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 1145U, 1, 6, 0U, (int32_T)P_AL_STARTING_AIR_PR_SF, 0,
       599)];
    c26_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      38U, 0U, covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 38U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      38U, 0U, (real_T)c26_i1, 1.0, 0, 0U, c26_i1 == 1) != 0U) != 0U);
    if (c26_out) {
      chartInstance->c26_JITTransitionAnimation[38U] = 1U;
      chartInstance->c26_is_STARTING_AIR_PR_SF_AL = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_STARTING_AIR_PR_SF_AL = c26_IN_CKECK;
      chartInstance->c26_d_is_active_PRO = 1U;
      chartInstance->c26_JITTransitionAnimation[36U] = 1U;
      chartInstance->c26_is_PRO = c26_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 93, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c26_is_STARTING_AIR_PR_SF_AL = c26_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c26_STARTING_AIR_PR_L2_SB(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c26_d;
  real_T c26_d1;
  real_T c26_d2;
  real_T c26_d3;
  real_T c26_d4;
  real_T c26_d5;
  uint32_T c26_u;
  int16_T c26_i;
  int16_T c26_i1;
  int16_T c26_i2;
  int16_T c26_i3;
  int16_T c26_i4;
  int16_T c26_i5;
  int16_T c26_i6;
  int16_T c26_i7;
  boolean_T c26_b_out;
  boolean_T c26_b_temp;
  boolean_T c26_c_out;
  boolean_T c26_c_temp;
  boolean_T c26_d_out;
  boolean_T c26_d_temp;
  boolean_T c26_e_out;
  boolean_T c26_e_temp;
  boolean_T c26_f_out;
  boolean_T c26_f_temp;
  boolean_T c26_g_out;
  boolean_T c26_g_temp;
  boolean_T c26_guard1;
  boolean_T c26_h_out;
  boolean_T c26_h_temp;
  boolean_T c26_i_temp;
  boolean_T c26_j_temp;
  boolean_T c26_k_temp;
  boolean_T c26_l_temp;
  boolean_T c26_m_temp;
  boolean_T c26_n_temp;
  boolean_T c26_o_temp;
  boolean_T c26_out;
  boolean_T c26_p_temp;
  boolean_T c26_temp;
  c26_guard1 = false;
  switch (chartInstance->c26_is_STARTING_AIR_PR_L2_SB) {
   case c26_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 85, 0, c26_IN_CKECK);
    c26_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
      (chartInstance->S, 1128U, 2, 12, 344U, (int32_T)SB_STARTING_AIR_PR_L2, 0,
       29)];
    c26_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 30U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      30U, 0U, (real_T)c26_i, 1.0, 0, 0U, c26_i == 1) != 0U);
    if (c26_temp) {
      c26_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 1128U, 50, 12, 284U, (int32_T)AL_STARTING_AIR_PR_SF,
         0, 699)];
      c26_d_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 30U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 30U, 1U, (real_T)c26_i2, 0.0, 0,
         0U, c26_i2 == 0) != 0U);
      if (c26_d_temp) {
        c26_e_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
          30U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
        if (!c26_e_temp) {
          c26_e_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
            30U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
        }

        c26_d_temp = c26_e_temp;
      }

      c26_g_temp = c26_d_temp;
      if (c26_g_temp) {
        c26_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1128U, 144, 3, 64U, (int32_T)AI_STARTING_AIR_PR, 0,
           119)];
        c26_d1 = (*chartInstance->c26_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 1128U, 171, 4, 0U, (int32_T)P_SB_STARTING_AIR_PR_L2,
           0, 599)];
        c26_g_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
          30U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c26_covrtInstance, 5U, 30U, 2U, c26_d, c26_d1, -1, 3U,
           c26_d <= c26_d1) != 0U);
      }

      c26_temp = !c26_g_temp;
    }

    c26_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      30U, 0U, c26_temp != 0U);
    if (c26_out) {
      chartInstance->c26_JITTransitionAnimation[30U] = 1U;
      switch (chartInstance->c26_c_is_PRO) {
       case c26_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 87, 1,
                          c26_IN_ACTION_1);
        chartInstance->c26_c_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       case c26_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 87, 1,
                          c26_IN_DELAY);
        chartInstance->c26_c_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       case c26_IN_READY:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 87, 1,
                          c26_IN_READY);
        chartInstance->c26_c_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 87, 1, 0);
        chartInstance->c26_c_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c26_f_is_active_PRO = 0U;
      chartInstance->c26_is_STARTING_AIR_PR_L2_SB = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_STARTING_AIR_PR_L2_SB = c26_IN_DELAY_SET;
      chartInstance->c26_temporalCounter_i4 = 0U;
    } else {
      c26_i4 = (int16_T)(*chartInstance->c26_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 1123U, 2, 6, 0U, (int32_T)P_SB_STARTING_AIR_PR_L2, 0,
         599)];
      c26_f_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 25U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 25U, 0U, (real_T)c26_i4, 0.0, 0,
         0U, c26_i4 == 0) != 0U);
      if (!c26_f_temp) {
        c26_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
          (chartInstance->S, 1123U, 42, 12, 341U, (int32_T)PT_MCP_2KA10_AI01, 0,
           129)];
        c26_f_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
          25U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c26_covrtInstance, 5U, 25U, 1U, (real_T)c26_i5, 1.0, 0,
           0U, c26_i5 == 1) != 0U);
      }

      c26_d_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance,
        5U, 25U, 0U, c26_f_temp != 0U);
      if (c26_d_out) {
        chartInstance->c26_JITTransitionAnimation[25U] = 1U;
        c26_guard1 = true;
      } else {
        c26_e_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance,
          5U, 90U, 0U, covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
          90U, 0, (sECU_baseline_SLocalData.m_m_MODE == BLACKOUT) != 0U) != 0U);
        if (c26_e_out) {
          chartInstance->c26_JITTransitionAnimation[90U] = 1U;
          c26_guard1 = true;
        } else {
          switch (chartInstance->c26_c_is_PRO) {
           case c26_IN_ACTION_1:
            covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 87, 0,
                              c26_IN_ACTION_1);
            break;

           case c26_IN_DELAY:
            covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 87, 0,
                              c26_IN_DELAY);
            c26_i6 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
              (chartInstance->S, 1120U, 4, 12, 284U, (int32_T)
               AL_STARTING_AIR_PR_SF, 0, 699)];
            c26_h_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              24U, 0, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 24U, 0U, (real_T)c26_i6,
               0.0, 0, 0U, c26_i6 == 0) != 0U);
            if (c26_h_temp) {
              c26_j_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance,
                5U, 24U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) !=
                0U);
              if (!c26_j_temp) {
                c26_j_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance,
                  5U, 24U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) !=
                  0U);
              }

              c26_h_temp = c26_j_temp;
            }

            c26_l_temp = c26_h_temp;
            if (c26_l_temp) {
              c26_l_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance,
                5U, 24U, 3, (sECU_baseline_SLocalData.m_m_MODE != BLACKOUT) !=
                0U);
            }

            c26_n_temp = c26_l_temp;
            if (c26_n_temp) {
              c26_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
                (chartInstance->S, 1120U, 119, 3, 64U, (int32_T)
                 AI_STARTING_AIR_PR, 0, 119)];
              c26_d4 = (*chartInstance->c26_CREF)[sf_eml_array_bounds_check
                (chartInstance->S, 1120U, 146, 4, 0U, (int32_T)
                 P_SB_STARTING_AIR_PR_L2, 0, 599)];
              c26_n_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance,
                5U, 24U, 4, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c26_covrtInstance, 5U, 24U, 1U, c26_d2, c26_d4,
                 -1, 3U, c26_d2 <= c26_d4) != 0U);
            }

            c26_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 24U, 0U, (!c26_n_temp) !=
               0U);
            if (c26_f_out) {
              chartInstance->c26_JITTransitionAnimation[24U] = 1U;
              chartInstance->c26_c_is_PRO = c26_IN_NO_ACTIVE_CHILD;
              chartInstance->c26_c_is_PRO = c26_IN_READY;
            } else {
              sf_temporal_value_range_check_min(chartInstance->S, 1125U, (real_T)
                (uint32_T)((*chartInstance->c26_CSF_T)[sf_eml_array_bounds_check
                           (chartInstance->S, 1125U, 0, 5, 0U, (int32_T)
                            P_SB_STARTING_AIR_PR_L2, 0, 599)] * TICK_100), 0.0);
              c26_p_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance,
                5U, 27U, 0, (chartInstance->c26_sfEvent == c26_event_Timer) !=
                0U);
              if (c26_p_temp) {
                c26_u = (uint32_T)((*chartInstance->c26_CSF_T)
                                   [sf_eml_array_bounds_check(chartInstance->S,
                  1125U, 6, 5, 0U, (int32_T)P_SB_STARTING_AIR_PR_L2, 0, 599)] *
                                   TICK_100);
                c26_p_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance,
                  5U, 27U, 1, (chartInstance->c26_temporalCounter_i4 >= c26_u)
                  != 0U);
              }

              c26_h_out = covrtTransitionDecUpdateFcn
                (chartInstance->c26_covrtInstance, 5U, 27U, 0U, c26_p_temp != 0U);
              if (c26_h_out) {
                chartInstance->c26_JITTransitionAnimation[27U] = 1U;
                chartInstance->c26_c_is_PRO = c26_IN_NO_ACTIVE_CHILD;
                chartInstance->c26_c_is_PRO = c26_IN_ACTION_1;
                sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
                  (chartInstance->S, 1576U, 14, 12, 344U, (int32_T)
                   SB_STARTING_AIR_PR_L2, 0, 29)] = true;
              }
            }
            break;

           case c26_IN_READY:
            covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 87, 0,
                              c26_IN_READY);
            c26_i7 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
              (chartInstance->S, 1129U, 3, 12, 284U, (int32_T)
               AL_STARTING_AIR_PR_SF, 0, 699)];
            c26_i_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              31U, 0, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 31U, 0U, (real_T)c26_i7,
               0.0, 0, 0U, c26_i7 == 0) != 0U);
            if (c26_i_temp) {
              c26_k_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance,
                5U, 31U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) !=
                0U);
              if (!c26_k_temp) {
                c26_k_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance,
                  5U, 31U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) !=
                  0U);
              }

              c26_i_temp = c26_k_temp;
            }

            c26_m_temp = c26_i_temp;
            if (c26_m_temp) {
              c26_m_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance,
                5U, 31U, 3, (sECU_baseline_SLocalData.m_m_MODE != BLACKOUT) !=
                0U);
            }

            c26_o_temp = c26_m_temp;
            if (c26_o_temp) {
              c26_d3 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
                (chartInstance->S, 1129U, 118, 3, 64U, (int32_T)
                 AI_STARTING_AIR_PR, 0, 119)];
              c26_d5 = (*chartInstance->c26_CREF)[sf_eml_array_bounds_check
                (chartInstance->S, 1129U, 145, 4, 0U, (int32_T)
                 P_SB_STARTING_AIR_PR_L2, 0, 599)];
              c26_o_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance,
                5U, 31U, 4, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c26_covrtInstance, 5U, 31U, 1U, c26_d3, c26_d5,
                 -1, 3U, c26_d3 <= c26_d5) != 0U);
            }

            c26_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 31U, 0U, c26_o_temp != 0U);
            if (c26_g_out) {
              chartInstance->c26_JITTransitionAnimation[31U] = 1U;
              chartInstance->c26_c_is_PRO = c26_IN_NO_ACTIVE_CHILD;
              chartInstance->c26_c_is_PRO = c26_IN_DELAY;
              chartInstance->c26_temporalCounter_i4 = 0U;
            }
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 87, 0, 0);

            /* Unreachable state, for coverage only */
            chartInstance->c26_c_is_PRO = c26_IN_NO_ACTIVE_CHILD;
            break;
          }
        }
      }
    }
    break;

   case c26_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 85, 0,
                      c26_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 1469U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c26_b_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 51U, 0,
      (chartInstance->c26_sfEvent == c26_event_Timer) != 0U);
    if (c26_b_temp) {
      c26_b_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 51U,
        1, (chartInstance->c26_temporalCounter_i4 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c26_b_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      51U, 0U, c26_b_temp != 0U);
    if (c26_b_out) {
      chartInstance->c26_JITTransitionAnimation[51U] = 1U;
      chartInstance->c26_is_STARTING_AIR_PR_L2_SB = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_STARTING_AIR_PR_L2_SB = c26_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
        (chartInstance->S, 1132U, 10, 12, 344U, (int32_T)SB_STARTING_AIR_PR_L2,
         0, 29)] = false;
    }
    break;

   case c26_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 85, 0, c26_IN_INIT);
    c26_i1 = (int16_T)(*chartInstance->c26_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 1126U, 2, 6, 0U, (int32_T)P_SB_STARTING_AIR_PR_L2, 0,
       599)];
    c26_c_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 28U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      28U, 0U, (real_T)c26_i1, 1.0, 0, 0U, c26_i1 == 1) != 0U);
    if (c26_c_temp) {
      c26_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
        (chartInstance->S, 1126U, 42, 12, 341U, (int32_T)PT_MCP_2KA10_AI01, 0,
         129)];
      c26_c_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 28U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 28U, 1U, (real_T)c26_i3, 0.0, 0,
         0U, c26_i3 == 0) != 0U);
    }

    c26_c_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      28U, 0U, c26_c_temp != 0U);
    if (c26_c_out) {
      chartInstance->c26_JITTransitionAnimation[28U] = 1U;
      chartInstance->c26_is_STARTING_AIR_PR_L2_SB = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_STARTING_AIR_PR_L2_SB = c26_IN_CKECK;
      chartInstance->c26_f_is_active_PRO = 1U;
      chartInstance->c26_JITTransitionAnimation[29U] = 1U;
      chartInstance->c26_c_is_PRO = c26_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 85, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c26_is_STARTING_AIR_PR_L2_SB = c26_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c26_guard1) {
    switch (chartInstance->c26_c_is_PRO) {
     case c26_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 87, 1,
                        c26_IN_ACTION_1);
      chartInstance->c26_c_is_PRO = c26_IN_NO_ACTIVE_CHILD;
      break;

     case c26_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 87, 1,
                        c26_IN_DELAY);
      chartInstance->c26_c_is_PRO = c26_IN_NO_ACTIVE_CHILD;
      break;

     case c26_IN_READY:
      covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 87, 1,
                        c26_IN_READY);
      chartInstance->c26_c_is_PRO = c26_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 87, 1, 0);
      chartInstance->c26_c_is_PRO = c26_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c26_f_is_active_PRO = 0U;
    chartInstance->c26_is_STARTING_AIR_PR_L2_SB = c26_IN_NO_ACTIVE_CHILD;
    chartInstance->c26_is_STARTING_AIR_PR_L2_SB = c26_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
      (chartInstance->S, 1132U, 10, 12, 344U, (int32_T)SB_STARTING_AIR_PR_L2, 0,
       29)] = false;
  }
}

static void c26_enter_internal_RUN(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c26_out;
  chartInstance->c26_JITTransitionAnimation[55U] = 1U;
  c26_get_ENGINE_CTRL(chartInstance);
  c26_get_ENGINE_CTRL(chartInstance);
  c26_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
    56U, 0U, covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 56U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c26_covrtInstance, 5U,
    56U, 0U, (real_T)*chartInstance->c26_ENGINE_CTRL_address, 1.0, 0, 0U,
    (int32_T)*chartInstance->c26_ENGINE_CTRL_address) != 0U) != 0U);
  if (c26_out) {
    chartInstance->c26_JITTransitionAnimation[56U] = 1U;
    chartInstance->c26_JITTransitionAnimation[57U] = 1U;
    chartInstance->c26_bDvtValve =
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1496U, 13, 3, 143U, (int32_T)DO_DVT_VALVE, 0, 89)];
    covrtSigUpdateFcn(chartInstance->c26_covrtInstance, 652U, (real_T)
                      chartInstance->c26_bDvtValve);
    chartInstance->c26_JITTransitionAnimation[59U] = 1U;
  } else {
    chartInstance->c26_JITTransitionAnimation[58U] = 1U;
    chartInstance->c26_bDvtValve =
      sECU_baseline_SLocalData.m_m_LMEM_MCM_DO0_FORCED[4];
    covrtSigUpdateFcn(chartInstance->c26_covrtInstance, 652U, (real_T)
                      chartInstance->c26_bDvtValve);
  }

  chartInstance->c26_JITTransitionAnimation[60U] = 1U;
}

static void c26_DVT_CON_AIR_PR_GRU2(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c26_d;
  real_T c26_d1;
  real_T c26_d10;
  real_T c26_d11;
  real_T c26_d2;
  real_T c26_d3;
  real_T c26_d4;
  real_T c26_d5;
  real_T c26_d6;
  real_T c26_d7;
  real_T c26_d8;
  real_T c26_d9;
  uint32_T c26_u;
  int16_T c26_i;
  int16_T c26_i1;
  int16_T c26_i2;
  int16_T c26_i3;
  int16_T c26_i4;
  int16_T c26_i5;
  boolean_T c26_b_out;
  boolean_T c26_b_temp;
  boolean_T c26_c_out;
  boolean_T c26_c_temp;
  boolean_T c26_d_out;
  boolean_T c26_d_temp;
  boolean_T c26_e_out;
  boolean_T c26_e_temp;
  boolean_T c26_f_out;
  boolean_T c26_f_temp;
  boolean_T c26_g_out;
  boolean_T c26_g_temp;
  boolean_T c26_h_temp;
  boolean_T c26_i_temp;
  boolean_T c26_out;
  boolean_T c26_temp;
  switch (chartInstance->c26_is_DVT_CON_AIR_PR_SF) {
   case c26_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 17, 0, c26_IN_CKECK);
    c26_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 1514U, 1, 12, 284U, (int32_T)AL_DVT_CON_AIR_PR_SF, 0,
       699)];
    c26_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 68U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      68U, 0U, (real_T)c26_i, 1.0, 0, 0U, c26_i == 1) != 0U);
    if (c26_temp) {
      c26_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
        (chartInstance->S, 1514U, 49, 3, 64U, (int32_T)AI_DVT_CON_AIR_PR, 0, 119)];
      c26_d1 = (*chartInstance->c26_CMAX)[sf_eml_array_bounds_check
        (chartInstance->S, 1514U, 75, 4, 0U, (int32_T)AI_DVT_CON_AIR_PR, 0, 99)];
      c26_c_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 68U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 68U, 1U, c26_d, c26_d1, -1, 5U,
         c26_d >= c26_d1) != 0U);
      if (!c26_c_temp) {
        c26_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1514U, 104, 3, 64U, (int32_T)AI_DVT_CON_AIR_PR, 0,
           119)];
        c26_d3 = (*chartInstance->c26_CMIN)[sf_eml_array_bounds_check
          (chartInstance->S, 1514U, 130, 4, 0U, (int32_T)AI_DVT_CON_AIR_PR, 0,
           99)];
        c26_c_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
          68U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c26_covrtInstance, 5U, 68U, 2U, c26_d2, c26_d3, -1, 3U,
           c26_d2 <= c26_d3) != 0U);
      }

      c26_d_temp = c26_c_temp;
      if (!c26_d_temp) {
        c26_i3 = (int16_T)
          sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
          (chartInstance->S, 1514U, 160, 6, 76U, (int32_T)AI_DVT_CON_AIR_PR, 0,
           119)];
        c26_d_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
          68U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c26_covrtInstance, 5U, 68U, 3U, (real_T)c26_i3, 1.0, 0,
           0U, c26_i3 == 1) != 0U);
      }

      c26_temp = !c26_d_temp;
    }

    c26_b_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      68U, 0U, c26_temp != 0U);
    if (c26_b_out) {
      chartInstance->c26_JITTransitionAnimation[68U] = 1U;
      switch (chartInstance->c26_d_is_PRO) {
       case c26_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 19, 1,
                          c26_IN_ACTION_1);
        chartInstance->c26_d_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       case c26_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 19, 1,
                          c26_IN_DELAY);
        chartInstance->c26_d_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       case c26_IN_READY:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 19, 1,
                          c26_IN_READY);
        chartInstance->c26_d_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 19, 1, 0);
        chartInstance->c26_d_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c26_g_is_active_PRO = 0U;
      chartInstance->c26_is_DVT_CON_AIR_PR_SF = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_DVT_CON_AIR_PR_SF = c26_IN_DELAY_SET;
      chartInstance->c26_temporalCounter_i5 = 0U;
    } else {
      c26_i2 = (int16_T)(*chartInstance->c26_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 1512U, 1, 6, 0U, (int32_T)P_AL_DVT_CON_AIR_PR_SF, 0,
         599)];
      c26_d_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance,
        5U, 66U, 0U, covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
        66U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 66U, 0U, (real_T)c26_i2, 0.0, 0,
         0U, c26_i2 == 0) != 0U) != 0U);
      if (c26_d_out) {
        chartInstance->c26_JITTransitionAnimation[66U] = 1U;
        switch (chartInstance->c26_d_is_PRO) {
         case c26_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 19, 1,
                            c26_IN_ACTION_1);
          chartInstance->c26_d_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         case c26_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 19, 1,
                            c26_IN_DELAY);
          chartInstance->c26_d_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         case c26_IN_READY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 19, 1,
                            c26_IN_READY);
          chartInstance->c26_d_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 19, 1, 0);
          chartInstance->c26_d_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c26_g_is_active_PRO = 0U;
        chartInstance->c26_is_DVT_CON_AIR_PR_SF = c26_IN_NO_ACTIVE_CHILD;
        chartInstance->c26_is_DVT_CON_AIR_PR_SF = c26_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 1505U, 10, 12, 284U, (int32_T)AL_DVT_CON_AIR_PR_SF,
           0, 699)] = false;
        (*chartInstance->c26_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
          1505U, 48, 4, 0U, (int32_T)AI_DVT_CON_AIR_PR, 0, 99)] = -1.25;
        (*chartInstance->c26_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
          1505U, 81, 4, 0U, (int32_T)AI_DVT_CON_AIR_PR, 0, 99)] =
          sECU_baseline_SLocalData.m_m_SENSOR_RANGE_PT43 + 1.25;
      } else {
        switch (chartInstance->c26_d_is_PRO) {
         case c26_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 19, 0,
                            c26_IN_ACTION_1);
          break;

         case c26_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 19, 0,
                            c26_IN_DELAY);
          c26_d4 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 1519U, 5, 3, 64U, (int32_T)AI_DVT_CON_AIR_PR, 0,
             119)];
          c26_d6 = (*chartInstance->c26_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 1519U, 31, 4, 0U, (int32_T)AI_DVT_CON_AIR_PR, 0,
             99)];
          c26_e_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
            70U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 70U, 0U, c26_d4, c26_d6, -1,
             5U, c26_d4 >= c26_d6) != 0U);
          if (!c26_e_temp) {
            c26_d8 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 1519U, 60, 3, 64U, (int32_T)AI_DVT_CON_AIR_PR,
               0, 119)];
            c26_d10 = (*chartInstance->c26_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 1519U, 86, 4, 0U, (int32_T)AI_DVT_CON_AIR_PR, 0,
               99)];
            c26_e_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              70U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 70U, 1U, c26_d8, c26_d10,
               -1, 3U, c26_d8 <= c26_d10) != 0U);
          }

          c26_g_temp = c26_e_temp;
          if (!c26_g_temp) {
            c26_i4 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 1519U, 116, 6, 76U, (int32_T)AI_DVT_CON_AIR_PR,
               0, 119)];
            c26_g_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              70U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 70U, 2U, (real_T)c26_i4,
               1.0, 0, 0U, c26_i4 == 1) != 0U);
          }

          c26_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 70U, 0U, (!c26_g_temp) != 0U);
          if (c26_e_out) {
            chartInstance->c26_JITTransitionAnimation[70U] = 1U;
            chartInstance->c26_d_is_PRO = c26_IN_NO_ACTIVE_CHILD;
            chartInstance->c26_d_is_PRO = c26_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 1518U, (real_T)
              (uint32_T)((*chartInstance->c26_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 1518U, 0, 5, 0U, (int32_T)
                          P_AL_DVT_CON_AIR_PR_SF, 0, 599)] * TICK_100), 0.0);
            c26_i_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              69U, 0, (chartInstance->c26_sfEvent == c26_event_Timer) != 0U);
            if (c26_i_temp) {
              c26_u = (uint32_T)((*chartInstance->c26_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                1518U, 6, 5, 0U, (int32_T)P_AL_DVT_CON_AIR_PR_SF, 0, 599)] *
                                 TICK_100);
              c26_i_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance,
                5U, 69U, 1, (chartInstance->c26_temporalCounter_i5 >= c26_u) !=
                0U);
            }

            c26_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 69U, 0U, c26_i_temp != 0U);
            if (c26_g_out) {
              chartInstance->c26_JITTransitionAnimation[69U] = 1U;
              chartInstance->c26_d_is_PRO = c26_IN_NO_ACTIVE_CHILD;
              chartInstance->c26_d_is_PRO = c26_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 1522U, 14, 12, 284U, (int32_T)
                 AL_DVT_CON_AIR_PR_SF, 0, 699)] = true;
            }
          }
          break;

         case c26_IN_READY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 19, 0,
                            c26_IN_READY);
          c26_d5 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 1520U, 4, 3, 64U, (int32_T)AI_DVT_CON_AIR_PR, 0,
             119)];
          c26_d7 = (*chartInstance->c26_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 1520U, 30, 4, 0U, (int32_T)AI_DVT_CON_AIR_PR, 0,
             99)];
          c26_f_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
            71U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 71U, 0U, c26_d5, c26_d7, -1,
             5U, c26_d5 >= c26_d7) != 0U);
          if (!c26_f_temp) {
            c26_d9 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 1520U, 59, 3, 64U, (int32_T)AI_DVT_CON_AIR_PR,
               0, 119)];
            c26_d11 = (*chartInstance->c26_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 1520U, 85, 4, 0U, (int32_T)AI_DVT_CON_AIR_PR, 0,
               99)];
            c26_f_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              71U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 71U, 1U, c26_d9, c26_d11,
               -1, 3U, c26_d9 <= c26_d11) != 0U);
          }

          c26_h_temp = c26_f_temp;
          if (!c26_h_temp) {
            c26_i5 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 1520U, 115, 6, 76U, (int32_T)AI_DVT_CON_AIR_PR,
               0, 119)];
            c26_h_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              71U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 71U, 2U, (real_T)c26_i5,
               1.0, 0, 0U, c26_i5 == 1) != 0U);
          }

          c26_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 71U, 0U, c26_h_temp != 0U);
          if (c26_f_out) {
            chartInstance->c26_JITTransitionAnimation[71U] = 1U;
            chartInstance->c26_d_is_PRO = c26_IN_NO_ACTIVE_CHILD;
            chartInstance->c26_d_is_PRO = c26_IN_DELAY;
            chartInstance->c26_temporalCounter_i5 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 19, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c26_d_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c26_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 17, 0,
                      c26_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 1513U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c26_b_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 67U, 0,
      (chartInstance->c26_sfEvent == c26_event_Timer) != 0U);
    if (c26_b_temp) {
      c26_b_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 67U,
        1, (chartInstance->c26_temporalCounter_i5 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c26_c_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      67U, 0U, c26_b_temp != 0U);
    if (c26_c_out) {
      chartInstance->c26_JITTransitionAnimation[67U] = 1U;
      chartInstance->c26_is_DVT_CON_AIR_PR_SF = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_DVT_CON_AIR_PR_SF = c26_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 1505U, 10, 12, 284U, (int32_T)AL_DVT_CON_AIR_PR_SF, 0,
         699)] = false;
      (*chartInstance->c26_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
        1505U, 48, 4, 0U, (int32_T)AI_DVT_CON_AIR_PR, 0, 99)] = -1.25;
      (*chartInstance->c26_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
        1505U, 81, 4, 0U, (int32_T)AI_DVT_CON_AIR_PR, 0, 99)] =
        sECU_baseline_SLocalData.m_m_SENSOR_RANGE_PT43 + 1.25;
    }
    break;

   case c26_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 17, 0, c26_IN_INIT);
    c26_i1 = (int16_T)(*chartInstance->c26_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 1511U, 1, 6, 0U, (int32_T)P_AL_DVT_CON_AIR_PR_SF, 0,
       599)];
    c26_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      65U, 0U, covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 65U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      65U, 0U, (real_T)c26_i1, 1.0, 0, 0U, c26_i1 == 1) != 0U) != 0U);
    if (c26_out) {
      chartInstance->c26_JITTransitionAnimation[65U] = 1U;
      chartInstance->c26_is_DVT_CON_AIR_PR_SF = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_DVT_CON_AIR_PR_SF = c26_IN_CKECK;
      chartInstance->c26_g_is_active_PRO = 1U;
      chartInstance->c26_JITTransitionAnimation[72U] = 1U;
      chartInstance->c26_d_is_PRO = c26_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 17, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c26_is_DVT_CON_AIR_PR_SF = c26_IN_NO_ACTIVE_CHILD;
    break;
  }

  c26_DVT_CON_AIR_PR_L1_AL(chartInstance);
  c26_DVT_CON_AIR_PR1_H1_LL(chartInstance);
}

static void c26_DVT_CON_AIR_PR_L1_AL(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c26_d;
  real_T c26_d1;
  real_T c26_d2;
  real_T c26_d3;
  real_T c26_d4;
  real_T c26_d5;
  real_T c26_d6;
  real_T c26_d7;
  uint32_T c26_u;
  int16_T c26_i;
  int16_T c26_i1;
  int16_T c26_i2;
  int16_T c26_i3;
  int16_T c26_i4;
  int16_T c26_i5;
  int16_T c26_i6;
  boolean_T c26_b_out;
  boolean_T c26_b_temp;
  boolean_T c26_c_out;
  boolean_T c26_c_temp;
  boolean_T c26_d_out;
  boolean_T c26_d_temp;
  boolean_T c26_e_out;
  boolean_T c26_e_temp;
  boolean_T c26_f_out;
  boolean_T c26_f_temp;
  boolean_T c26_g_out;
  boolean_T c26_g_temp;
  boolean_T c26_h_temp;
  boolean_T c26_i_temp;
  boolean_T c26_j_temp;
  boolean_T c26_k_temp;
  boolean_T c26_l_temp;
  boolean_T c26_out;
  boolean_T c26_temp;
  switch (chartInstance->c26_is_DVT_CON_AIR_PR_L1_AL) {
   case c26_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 9, 0, c26_IN_CKECK);
    c26_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 1530U, 1, 12, 284U, (int32_T)AL_DVT_CON_AIR_PR_L1, 0,
       699)];
    c26_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 77U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      77U, 0U, (real_T)c26_i, 1.0, 0, 0U, c26_i == 1) != 0U);
    if (c26_temp) {
      c26_d_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 77U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 77U, 1U, (real_T)
         chartInstance->c26_bDvtValve, 0.0, 0, 0U, !chartInstance->c26_bDvtValve)
        != 0U);
      if (c26_d_temp) {
        c26_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1530U, 63, 3, 64U, (int32_T)AI_DVT_CON_AIR_PR, 0,
           119)];
        c26_d1 = (*chartInstance->c26_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 1530U, 90, 4, 0U, (int32_T)P_AL_DVT_CON_AIR_PR_L1,
           0, 599)];
        c26_d_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
          77U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c26_covrtInstance, 5U, 77U, 2U, c26_d, c26_d1, -1, 5U,
           c26_d >= c26_d1) != 0U);
      }

      c26_temp = c26_d_temp;
    }

    c26_e_temp = c26_temp;
    if (!c26_e_temp) {
      c26_f_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 77U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 77U, 3U, (real_T)
         chartInstance->c26_bDvtValve, 1.0, 0, 0U, (int32_T)
         chartInstance->c26_bDvtValve) != 0U);
      if (c26_f_temp) {
        c26_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1530U, 143, 3, 64U, (int32_T)AI_DVT_CON_AIR_PR, 0,
           119)];
        c26_d3 = (*chartInstance->c26_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 1530U, 169, 4, 0U, (int32_T)P_AL_DVT_CON_AIR_PR_L1,
           0, 599)];
        c26_f_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
          77U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c26_covrtInstance, 5U, 77U, 4U, c26_d2, c26_d3, -1, 2U,
           c26_d2 < c26_d3) != 0U);
      }

      c26_e_temp = c26_f_temp;
    }

    c26_c_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      77U, 0U, c26_e_temp != 0U);
    if (c26_c_out) {
      chartInstance->c26_JITTransitionAnimation[77U] = 1U;
      switch (chartInstance->c26_e_is_PRO) {
       case c26_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 11, 1,
                          c26_IN_ACTION_1);
        chartInstance->c26_e_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       case c26_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 11, 1,
                          c26_IN_DELAY);
        chartInstance->c26_e_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       case c26_IN_READY:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 11, 1,
                          c26_IN_READY);
        chartInstance->c26_e_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 11, 1, 0);
        chartInstance->c26_e_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c26_h_is_active_PRO = 0U;
      chartInstance->c26_is_DVT_CON_AIR_PR_L1_AL = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_DVT_CON_AIR_PR_L1_AL = c26_IN_DELAY_SET;
      chartInstance->c26_temporalCounter_i6 = 0U;
    } else {
      c26_i3 = (int16_T)(*chartInstance->c26_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 1528U, 2, 6, 0U, (int32_T)P_AL_DVT_CON_AIR_PR_L1, 0,
         599)];
      c26_g_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 75U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 75U, 0U, (real_T)c26_i3, 0.0, 0,
         0U, c26_i3 == 0) != 0U);
      if (!c26_g_temp) {
        c26_i4 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
          (chartInstance->S, 1528U, 41, 12, 341U, (int32_T)PT_MCP_2KA10_AI01, 0,
           129)];
        c26_g_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
          75U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c26_covrtInstance, 5U, 75U, 1U, (real_T)c26_i4, 1.0, 0,
           0U, c26_i4 == 1) != 0U);
      }

      c26_d_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance,
        5U, 75U, 0U, c26_g_temp != 0U);
      if (c26_d_out) {
        chartInstance->c26_JITTransitionAnimation[75U] = 1U;
        switch (chartInstance->c26_e_is_PRO) {
         case c26_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 11, 1,
                            c26_IN_ACTION_1);
          chartInstance->c26_e_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         case c26_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 11, 1,
                            c26_IN_DELAY);
          chartInstance->c26_e_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         case c26_IN_READY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 11, 1,
                            c26_IN_READY);
          chartInstance->c26_e_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 11, 1, 0);
          chartInstance->c26_e_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c26_h_is_active_PRO = 0U;
        chartInstance->c26_is_DVT_CON_AIR_PR_L1_AL = c26_IN_NO_ACTIVE_CHILD;
        chartInstance->c26_is_DVT_CON_AIR_PR_L1_AL = c26_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 1531U, 10, 12, 284U, (int32_T)AL_DVT_CON_AIR_PR_L1,
           0, 699)] = false;
      } else {
        switch (chartInstance->c26_e_is_PRO) {
         case c26_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 11, 0,
                            c26_IN_ACTION_1);
          break;

         case c26_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 11, 0,
                            c26_IN_DELAY);
          c26_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 1536U, 3, 12, 284U, (int32_T)AL_DVT_CON_AIR_PR_SF,
             0, 699)];
          c26_h_temp = !covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
            79U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 79U, 0U, (real_T)c26_i5, 0.0,
             0, 0U, c26_i5 == 0) != 0U);
          if (!c26_h_temp) {
            c26_j_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              79U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 79U, 1U, (real_T)
               chartInstance->c26_bDvtValve, 1.0, 0, 0U, (int32_T)
               chartInstance->c26_bDvtValve) != 0U);
            if (c26_j_temp) {
              c26_d4 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
                (chartInstance->S, 1536U, 67, 3, 64U, (int32_T)AI_DVT_CON_AIR_PR,
                 0, 119)];
              c26_d6 = (*chartInstance->c26_CREF)[sf_eml_array_bounds_check
                (chartInstance->S, 1536U, 93, 4, 0U, (int32_T)
                 P_AL_DVT_CON_AIR_PR_L1, 0, 599)];
              c26_j_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance,
                5U, 79U, 2, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c26_covrtInstance, 5U, 79U, 2U, c26_d4, c26_d6,
                 -1, 2U, c26_d4 < c26_d6) != 0U);
            }

            c26_h_temp = c26_j_temp;
          }

          c26_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 79U, 0U, c26_h_temp != 0U);
          if (c26_e_out) {
            chartInstance->c26_JITTransitionAnimation[79U] = 1U;
            chartInstance->c26_e_is_PRO = c26_IN_NO_ACTIVE_CHILD;
            chartInstance->c26_e_is_PRO = c26_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 1535U, (real_T)
              (uint32_T)((*chartInstance->c26_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 1535U, 0, 5, 0U, (int32_T)
                          P_AL_DVT_CON_AIR_PR_L1, 0, 599)] * TICK_100), 0.0);
            c26_l_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              78U, 0, (chartInstance->c26_sfEvent == c26_event_Timer) != 0U);
            if (c26_l_temp) {
              c26_u = (uint32_T)((*chartInstance->c26_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                1535U, 6, 5, 0U, (int32_T)P_AL_DVT_CON_AIR_PR_L1, 0, 599)] *
                                 TICK_100);
              c26_l_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance,
                5U, 78U, 1, (chartInstance->c26_temporalCounter_i6 >= c26_u) !=
                0U);
            }

            c26_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 78U, 0U, c26_l_temp != 0U);
            if (c26_g_out) {
              chartInstance->c26_JITTransitionAnimation[78U] = 1U;
              chartInstance->c26_e_is_PRO = c26_IN_NO_ACTIVE_CHILD;
              chartInstance->c26_e_is_PRO = c26_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 1539U, 14, 12, 284U, (int32_T)
                 AL_DVT_CON_AIR_PR_L1, 0, 699)] = true;
            }
          }
          break;

         case c26_IN_READY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 11, 0,
                            c26_IN_READY);
          c26_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 1537U, 2, 12, 284U, (int32_T)AL_DVT_CON_AIR_PR_SF,
             0, 699)];
          c26_i_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
            80U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 80U, 0U, (real_T)c26_i6, 0.0,
             0, 0U, c26_i6 == 0) != 0U);
          if (c26_i_temp) {
            c26_k_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              80U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 80U, 1U, (real_T)
               chartInstance->c26_bDvtValve, 1.0, 0, 0U, (int32_T)
               chartInstance->c26_bDvtValve) != 0U);
            if (c26_k_temp) {
              c26_d5 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
                (chartInstance->S, 1537U, 65, 3, 64U, (int32_T)AI_DVT_CON_AIR_PR,
                 0, 119)];
              c26_d7 = (*chartInstance->c26_CREF)[sf_eml_array_bounds_check
                (chartInstance->S, 1537U, 92, 4, 0U, (int32_T)
                 P_AL_DVT_CON_AIR_PR_L1, 0, 599)];
              c26_k_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance,
                5U, 80U, 2, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c26_covrtInstance, 5U, 80U, 2U, c26_d5, c26_d7,
                 -1, 5U, c26_d5 >= c26_d7) != 0U);
            }

            c26_i_temp = c26_k_temp;
          }

          c26_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 80U, 0U, c26_i_temp != 0U);
          if (c26_f_out) {
            chartInstance->c26_JITTransitionAnimation[80U] = 1U;
            chartInstance->c26_e_is_PRO = c26_IN_NO_ACTIVE_CHILD;
            chartInstance->c26_e_is_PRO = c26_IN_DELAY;
            chartInstance->c26_temporalCounter_i6 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 11, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c26_e_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c26_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 9, 0,
                      c26_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 1529U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c26_b_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 76U, 0,
      (chartInstance->c26_sfEvent == c26_event_Timer) != 0U);
    if (c26_b_temp) {
      c26_b_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 76U,
        1, (chartInstance->c26_temporalCounter_i6 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c26_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      76U, 0U, c26_b_temp != 0U);
    if (c26_out) {
      chartInstance->c26_JITTransitionAnimation[76U] = 1U;
      chartInstance->c26_is_DVT_CON_AIR_PR_L1_AL = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_DVT_CON_AIR_PR_L1_AL = c26_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 1531U, 10, 12, 284U, (int32_T)AL_DVT_CON_AIR_PR_L1, 0,
         699)] = false;
    }
    break;

   case c26_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 9, 0, c26_IN_INIT);
    c26_i1 = (int16_T)(*chartInstance->c26_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 1527U, 2, 6, 0U, (int32_T)P_AL_DVT_CON_AIR_PR_L1, 0,
       599)];
    c26_c_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 74U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      74U, 0U, (real_T)c26_i1, 1.0, 0, 0U, c26_i1 == 1) != 0U);
    if (c26_c_temp) {
      c26_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
        (chartInstance->S, 1527U, 41, 12, 341U, (int32_T)PT_MCP_2KA10_AI01, 0,
         129)];
      c26_c_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 74U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 74U, 1U, (real_T)c26_i2, 0.0, 0,
         0U, c26_i2 == 0) != 0U);
    }

    c26_b_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      74U, 0U, c26_c_temp != 0U);
    if (c26_b_out) {
      chartInstance->c26_JITTransitionAnimation[74U] = 1U;
      chartInstance->c26_is_DVT_CON_AIR_PR_L1_AL = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_DVT_CON_AIR_PR_L1_AL = c26_IN_CKECK;
      chartInstance->c26_h_is_active_PRO = 1U;
      chartInstance->c26_JITTransitionAnimation[81U] = 1U;
      chartInstance->c26_e_is_PRO = c26_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 9, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c26_is_DVT_CON_AIR_PR_L1_AL = c26_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c26_DVT_CON_AIR_PR1_H1_LL(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c26_d;
  real_T c26_d1;
  real_T c26_d2;
  real_T c26_d3;
  real_T c26_d4;
  real_T c26_d5;
  real_T c26_d6;
  real_T c26_d7;
  uint32_T c26_u;
  int16_T c26_i;
  int16_T c26_i1;
  int16_T c26_i2;
  int16_T c26_i3;
  int16_T c26_i4;
  int16_T c26_i5;
  int16_T c26_i6;
  boolean_T c26_b_out;
  boolean_T c26_b_temp;
  boolean_T c26_c_out;
  boolean_T c26_c_temp;
  boolean_T c26_d_out;
  boolean_T c26_d_temp;
  boolean_T c26_e_out;
  boolean_T c26_e_temp;
  boolean_T c26_f_out;
  boolean_T c26_f_temp;
  boolean_T c26_g_out;
  boolean_T c26_g_temp;
  boolean_T c26_h_temp;
  boolean_T c26_i_temp;
  boolean_T c26_j_temp;
  boolean_T c26_k_temp;
  boolean_T c26_l_temp;
  boolean_T c26_out;
  boolean_T c26_temp;
  switch (chartInstance->c26_is_DVT_CON_AIR_PR1_H1_LL) {
   case c26_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 1, 0, c26_IN_CKECK);
    c26_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
      (chartInstance->S, 1547U, 1, 12, 326U, (int32_T)LL_DVT_CON_AIR_PR_H1, 0, 9)];
    c26_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 86U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      86U, 0U, (real_T)c26_i, 1.0, 0, 0U, c26_i == 1) != 0U);
    if (c26_temp) {
      c26_d_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 86U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 86U, 1U, (real_T)
         chartInstance->c26_bDvtValve, 0.0, 0, 0U, !chartInstance->c26_bDvtValve)
        != 0U);
      if (c26_d_temp) {
        c26_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1547U, 63, 3, 64U, (int32_T)AI_DVT_CON_AIR_PR, 0,
           119)];
        c26_d1 = (*chartInstance->c26_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 1547U, 90, 4, 0U, (int32_T)P_LL_DVT_CON_AIR_PR_H1,
           0, 599)];
        c26_d_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
          86U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c26_covrtInstance, 5U, 86U, 2U, c26_d, c26_d1, -1, 5U,
           c26_d >= c26_d1) != 0U);
      }

      c26_temp = c26_d_temp;
    }

    c26_e_temp = c26_temp;
    if (!c26_e_temp) {
      c26_f_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 86U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 86U, 3U, (real_T)
         chartInstance->c26_bDvtValve, 1.0, 0, 0U, (int32_T)
         chartInstance->c26_bDvtValve) != 0U);
      if (c26_f_temp) {
        c26_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1547U, 143, 3, 64U, (int32_T)AI_DVT_CON_AIR_PR, 0,
           119)];
        c26_d3 = (*chartInstance->c26_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 1547U, 169, 4, 0U, (int32_T)P_LL_DVT_CON_AIR_PR_H1,
           0, 599)];
        c26_f_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
          86U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c26_covrtInstance, 5U, 86U, 4U, c26_d2, c26_d3, -1, 2U,
           c26_d2 < c26_d3) != 0U);
      }

      c26_e_temp = c26_f_temp;
    }

    c26_c_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      86U, 0U, c26_e_temp != 0U);
    if (c26_c_out) {
      chartInstance->c26_JITTransitionAnimation[86U] = 1U;
      switch (chartInstance->c26_f_is_PRO) {
       case c26_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 3, 1,
                          c26_IN_ACTION_1);
        chartInstance->c26_f_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       case c26_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 3, 1,
                          c26_IN_DELAY);
        chartInstance->c26_f_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       case c26_IN_READY:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 3, 1,
                          c26_IN_READY);
        chartInstance->c26_f_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 3, 1, 0);
        chartInstance->c26_f_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c26_i_is_active_PRO = 0U;
      chartInstance->c26_is_DVT_CON_AIR_PR1_H1_LL = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_DVT_CON_AIR_PR1_H1_LL = c26_IN_DELAY_SET;
      chartInstance->c26_temporalCounter_i7 = 0U;
    } else {
      c26_i3 = (int16_T)(*chartInstance->c26_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 1545U, 2, 6, 0U, (int32_T)P_LL_DVT_CON_AIR_PR_H1, 0,
         599)];
      c26_g_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 84U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 84U, 0U, (real_T)c26_i3, 0.0, 0,
         0U, c26_i3 == 0) != 0U);
      if (!c26_g_temp) {
        c26_i4 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
          (chartInstance->S, 1545U, 41, 12, 341U, (int32_T)PT_MCP_2KA10_AI01, 0,
           129)];
        c26_g_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
          84U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c26_covrtInstance, 5U, 84U, 1U, (real_T)c26_i4, 1.0, 0,
           0U, c26_i4 == 1) != 0U);
      }

      c26_d_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance,
        5U, 84U, 0U, c26_g_temp != 0U);
      if (c26_d_out) {
        chartInstance->c26_JITTransitionAnimation[84U] = 1U;
        switch (chartInstance->c26_f_is_PRO) {
         case c26_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 3, 1,
                            c26_IN_ACTION_1);
          chartInstance->c26_f_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         case c26_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 3, 1,
                            c26_IN_DELAY);
          chartInstance->c26_f_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         case c26_IN_READY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 3, 1,
                            c26_IN_READY);
          chartInstance->c26_f_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 3, 1, 0);
          chartInstance->c26_f_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c26_i_is_active_PRO = 0U;
        chartInstance->c26_is_DVT_CON_AIR_PR1_H1_LL = c26_IN_NO_ACTIVE_CHILD;
        chartInstance->c26_is_DVT_CON_AIR_PR1_H1_LL = c26_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
          (chartInstance->S, 1548U, 10, 12, 326U, (int32_T)LL_DVT_CON_AIR_PR_H1,
           0, 9)] = false;
      } else {
        switch (chartInstance->c26_f_is_PRO) {
         case c26_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 3, 0,
                            c26_IN_ACTION_1);
          break;

         case c26_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 3, 0,
                            c26_IN_DELAY);
          c26_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 1552U, 3, 12, 284U, (int32_T)AL_DVT_CON_AIR_PR_SF,
             0, 699)];
          c26_h_temp = !covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
            87U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 87U, 0U, (real_T)c26_i5, 0.0,
             0, 0U, c26_i5 == 0) != 0U);
          if (!c26_h_temp) {
            c26_j_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              87U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 87U, 1U, (real_T)
               chartInstance->c26_bDvtValve, 0.0, 0, 0U,
               !chartInstance->c26_bDvtValve) != 0U);
            if (c26_j_temp) {
              c26_d4 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
                (chartInstance->S, 1552U, 66, 3, 64U, (int32_T)AI_DVT_CON_AIR_PR,
                 0, 119)];
              c26_d6 = (*chartInstance->c26_CREF)[sf_eml_array_bounds_check
                (chartInstance->S, 1552U, 93, 4, 0U, (int32_T)
                 P_LL_DVT_CON_AIR_PR_H1, 0, 599)];
              c26_j_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance,
                5U, 87U, 2, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c26_covrtInstance, 5U, 87U, 2U, c26_d4, c26_d6,
                 -1, 5U, c26_d4 >= c26_d6) != 0U);
            }

            c26_h_temp = c26_j_temp;
          }

          c26_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 87U, 0U, c26_h_temp != 0U);
          if (c26_e_out) {
            chartInstance->c26_JITTransitionAnimation[87U] = 1U;
            chartInstance->c26_f_is_PRO = c26_IN_NO_ACTIVE_CHILD;
            chartInstance->c26_f_is_PRO = c26_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 1506U, (real_T)
              (uint32_T)((*chartInstance->c26_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 1506U, 0, 5, 0U, (int32_T)
                          P_LL_DVT_CON_AIR_PR_H1, 0, 599)] * TICK_100), 0.0);
            c26_l_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              63U, 0, (chartInstance->c26_sfEvent == c26_event_Timer) != 0U);
            if (c26_l_temp) {
              c26_u = (uint32_T)((*chartInstance->c26_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                1506U, 6, 5, 0U, (int32_T)P_LL_DVT_CON_AIR_PR_H1, 0, 599)] *
                                 TICK_100);
              c26_l_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance,
                5U, 63U, 1, (chartInstance->c26_temporalCounter_i7 >= c26_u) !=
                0U);
            }

            c26_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 63U, 0U, c26_l_temp != 0U);
            if (c26_g_out) {
              chartInstance->c26_JITTransitionAnimation[63U] = 1U;
              chartInstance->c26_f_is_PRO = c26_IN_NO_ACTIVE_CHILD;
              chartInstance->c26_f_is_PRO = c26_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
                (chartInstance->S, 1555U, 14, 12, 326U, (int32_T)
                 LL_DVT_CON_AIR_PR_H1, 0, 9)] = true;
            }
          }
          break;

         case c26_IN_READY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 3, 0,
                            c26_IN_READY);
          c26_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 1553U, 2, 12, 284U, (int32_T)AL_DVT_CON_AIR_PR_SF,
             0, 699)];
          c26_i_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
            88U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 88U, 0U, (real_T)c26_i6, 0.0,
             0, 0U, c26_i6 == 0) != 0U);
          if (c26_i_temp) {
            c26_k_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              88U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 88U, 1U, (real_T)
               chartInstance->c26_bDvtValve, 0.0, 0, 0U,
               !chartInstance->c26_bDvtValve) != 0U);
            if (c26_k_temp) {
              c26_d5 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
                (chartInstance->S, 1553U, 66, 3, 64U, (int32_T)AI_DVT_CON_AIR_PR,
                 0, 119)];
              c26_d7 = (*chartInstance->c26_CREF)[sf_eml_array_bounds_check
                (chartInstance->S, 1553U, 92, 4, 0U, (int32_T)
                 P_LL_DVT_CON_AIR_PR_H1, 0, 599)];
              c26_k_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance,
                5U, 88U, 2, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c26_covrtInstance, 5U, 88U, 2U, c26_d5, c26_d7,
                 -1, 2U, c26_d5 < c26_d7) != 0U);
            }

            c26_i_temp = c26_k_temp;
          }

          c26_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 88U, 0U, c26_i_temp != 0U);
          if (c26_f_out) {
            chartInstance->c26_JITTransitionAnimation[88U] = 1U;
            chartInstance->c26_f_is_PRO = c26_IN_NO_ACTIVE_CHILD;
            chartInstance->c26_f_is_PRO = c26_IN_DELAY;
            chartInstance->c26_temporalCounter_i7 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 3, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c26_f_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c26_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 1, 0,
                      c26_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 1546U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c26_b_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 85U, 0,
      (chartInstance->c26_sfEvent == c26_event_Timer) != 0U);
    if (c26_b_temp) {
      c26_b_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 85U,
        1, (chartInstance->c26_temporalCounter_i7 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c26_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      85U, 0U, c26_b_temp != 0U);
    if (c26_out) {
      chartInstance->c26_JITTransitionAnimation[85U] = 1U;
      chartInstance->c26_is_DVT_CON_AIR_PR1_H1_LL = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_DVT_CON_AIR_PR1_H1_LL = c26_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
        (chartInstance->S, 1548U, 10, 12, 326U, (int32_T)LL_DVT_CON_AIR_PR_H1, 0,
         9)] = false;
    }
    break;

   case c26_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 1, 0, c26_IN_INIT);
    c26_i1 = (int16_T)(*chartInstance->c26_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 1544U, 2, 6, 0U, (int32_T)P_LL_DVT_CON_AIR_PR_H1, 0,
       599)];
    c26_c_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 83U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      83U, 0U, (real_T)c26_i1, 1.0, 0, 0U, c26_i1 == 1) != 0U);
    if (c26_c_temp) {
      c26_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
        (chartInstance->S, 1544U, 41, 12, 341U, (int32_T)PT_MCP_2KA10_AI01, 0,
         129)];
      c26_c_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 83U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 83U, 1U, (real_T)c26_i2, 0.0, 0,
         0U, c26_i2 == 0) != 0U);
    }

    c26_b_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      83U, 0U, c26_c_temp != 0U);
    if (c26_b_out) {
      chartInstance->c26_JITTransitionAnimation[83U] = 1U;
      chartInstance->c26_is_DVT_CON_AIR_PR1_H1_LL = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_DVT_CON_AIR_PR1_H1_LL = c26_IN_CKECK;
      chartInstance->c26_i_is_active_PRO = 1U;
      chartInstance->c26_JITTransitionAnimation[89U] = 1U;
      chartInstance->c26_f_is_PRO = c26_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 1, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c26_is_DVT_CON_AIR_PR1_H1_LL = c26_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c26_b_enter_internal_RUN(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c26_out;
  chartInstance->c26_JITTransitionAnimation[98U] = 1U;
  c26_get_ENGINE_CTRL(chartInstance);
  c26_get_ENGINE_CTRL(chartInstance);
  c26_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
    93U, 0U, covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 93U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c26_covrtInstance, 5U,
    93U, 0U, (real_T)*chartInstance->c26_ENGINE_CTRL_address, 1.0, 0, 0U,
    (int32_T)*chartInstance->c26_ENGINE_CTRL_address) != 0U) != 0U);
  if (c26_out) {
    chartInstance->c26_JITTransitionAnimation[93U] = 1U;
    chartInstance->c26_JITTransitionAnimation[91U] = 1U;
    chartInstance->c26_bDvtValve_2 =
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1614U, 15, 3, 143U, (int32_T)DO_DVT_VALVE_2, 0, 89)];
    covrtSigUpdateFcn(chartInstance->c26_covrtInstance, 653U, (real_T)
                      chartInstance->c26_bDvtValve_2);
    chartInstance->c26_JITTransitionAnimation[99U] = 1U;
  } else {
    chartInstance->c26_JITTransitionAnimation[94U] = 1U;
    chartInstance->c26_bDvtValve_2 =
      sECU_baseline_SLocalData.m_m_LMEM_MCM_DO0_FORCED[5];
    covrtSigUpdateFcn(chartInstance->c26_covrtInstance, 653U, (real_T)
                      chartInstance->c26_bDvtValve_2);
  }

  chartInstance->c26_JITTransitionAnimation[95U] = 1U;
}

static void c26_DVT_CON_AIR_PR_GRU3(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c26_d;
  real_T c26_d1;
  real_T c26_d2;
  real_T c26_d3;
  real_T c26_d4;
  real_T c26_d5;
  real_T c26_d6;
  real_T c26_d7;
  real_T c26_d8;
  real_T c26_d9;
  uint32_T c26_u;
  int16_T c26_i;
  int16_T c26_i1;
  int16_T c26_i2;
  int16_T c26_i3;
  int16_T c26_i4;
  boolean_T c26_b_out;
  boolean_T c26_b_temp;
  boolean_T c26_c_out;
  boolean_T c26_c_temp;
  boolean_T c26_d_out;
  boolean_T c26_d_temp;
  boolean_T c26_e_out;
  boolean_T c26_e_temp;
  boolean_T c26_f_out;
  boolean_T c26_f_temp;
  boolean_T c26_g_out;
  boolean_T c26_g_temp;
  boolean_T c26_h_temp;
  boolean_T c26_i_temp;
  boolean_T c26_j_temp;
  boolean_T c26_k_temp;
  boolean_T c26_l_temp;
  boolean_T c26_out;
  boolean_T c26_temp;
  c26_DVT_CON_AIR_PR_1_GRU(chartInstance);
  c26_b_DVT_CON_AIR_PR_L1_AL(chartInstance);
  switch (chartInstance->c26_b_is_DVT_CON_AIR_PR1_H1_LL) {
   case c26_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 26, 0, c26_IN_CKECK);
    c26_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
      (chartInstance->S, 1703U, 1, 12, 326U, (int32_T)LL_DVT_CON_AIR_PR_2_H1, 0,
       9)];
    c26_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 126U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      126U, 0U, (real_T)c26_i, 1.0, 0, 0U, c26_i == 1) != 0U);
    if (c26_temp) {
      c26_d_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 126U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 126U, 1U, (real_T)
         chartInstance->c26_bDvtValve_2, 0.0, 0, 0U,
         !chartInstance->c26_bDvtValve_2) != 0U);
      if (c26_d_temp) {
        c26_d1 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1703U, 67, 3, 64U, (int32_T)AI_DVT_CON_AIR_PR_2, 0,
           119)];
        c26_d2 = (*chartInstance->c26_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 1703U, 95, 4, 0U, (int32_T)P_LL_DVT_CON_AIR_PR_2_H1,
           0, 599)];
        c26_d_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
          126U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c26_covrtInstance, 5U, 126U, 2U, c26_d1, c26_d2, -1,
           5U, c26_d1 >= c26_d2) != 0U);
      }

      c26_temp = c26_d_temp;
    }

    c26_e_temp = c26_temp;
    if (!c26_e_temp) {
      c26_f_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 126U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 126U, 3U, (real_T)
         chartInstance->c26_bDvtValve_2, 1.0, 0, 0U, (int32_T)
         chartInstance->c26_bDvtValve_2) != 0U);
      if (c26_f_temp) {
        c26_d3 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1703U, 152, 3, 64U, (int32_T)AI_DVT_CON_AIR_PR_2, 0,
           119)];
        c26_d4 = (*chartInstance->c26_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 1703U, 179, 4, 0U, (int32_T)
           P_LL_DVT_CON_AIR_PR_2_H1, 0, 599)];
        c26_f_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
          126U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c26_covrtInstance, 5U, 126U, 4U, c26_d3, c26_d4, -1,
           2U, c26_d3 < c26_d4) != 0U);
      }

      c26_e_temp = c26_f_temp;
    }

    c26_c_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      126U, 0U, c26_e_temp != 0U);
    if (c26_c_out) {
      chartInstance->c26_JITTransitionAnimation[126U] = 1U;
      switch (chartInstance->c26_l_is_PRO) {
       case c26_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 28, 1,
                          c26_IN_ACTION_1);
        chartInstance->c26_l_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       case c26_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 28, 1,
                          c26_IN_DELAY);
        chartInstance->c26_l_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       case c26_IN_READY:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 28, 1,
                          c26_IN_READY);
        chartInstance->c26_l_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 28, 1, 0);
        chartInstance->c26_l_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c26_l_is_active_PRO = 0U;
      chartInstance->c26_b_is_DVT_CON_AIR_PR1_H1_LL = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_b_is_DVT_CON_AIR_PR1_H1_LL = c26_IN_DELAY_SET;
      chartInstance->c26_temporalCounter_i13 = 0U;
    } else {
      c26_i2 = (int16_T)(*chartInstance->c26_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 1689U, 2, 6, 0U, (int32_T)P_LL_DVT_CON_AIR_PR_2_H1, 0,
         599)];
      c26_g_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 118U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 118U, 0U, (real_T)c26_i2, 0.0, 0,
         0U, c26_i2 == 0) != 0U);
      if (!c26_g_temp) {
        c26_d5 = (*chartInstance->c26_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1689U, 43, 5, 0U, (int32_T)DEF_EN_TVT, 0, 4999)];
        c26_g_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
          118U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c26_covrtInstance, 5U, 118U, 1U, c26_d5, 0.0, -1, 0U,
           c26_d5 == 0.0) != 0U);
      }

      c26_d_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance,
        5U, 118U, 0U, c26_g_temp != 0U);
      if (c26_d_out) {
        chartInstance->c26_JITTransitionAnimation[118U] = 1U;
        switch (chartInstance->c26_l_is_PRO) {
         case c26_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 28, 1,
                            c26_IN_ACTION_1);
          chartInstance->c26_l_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         case c26_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 28, 1,
                            c26_IN_DELAY);
          chartInstance->c26_l_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         case c26_IN_READY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 28, 1,
                            c26_IN_READY);
          chartInstance->c26_l_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 28, 1, 0);
          chartInstance->c26_l_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c26_l_is_active_PRO = 0U;
        chartInstance->c26_b_is_DVT_CON_AIR_PR1_H1_LL = c26_IN_NO_ACTIVE_CHILD;
        chartInstance->c26_b_is_DVT_CON_AIR_PR1_H1_LL = c26_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
          (chartInstance->S, 1669U, 10, 12, 326U, (int32_T)
           LL_DVT_CON_AIR_PR_2_H1, 0, 9)] = false;
      } else {
        switch (chartInstance->c26_l_is_PRO) {
         case c26_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 28, 0,
                            c26_IN_ACTION_1);
          break;

         case c26_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 28, 0,
                            c26_IN_DELAY);
          c26_i3 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 1679U, 3, 12, 284U, (int32_T)
             AL_DVT_CON_AIR_PR_2_SF, 0, 699)];
          c26_h_temp = !covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
            112U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 112U, 0U, (real_T)c26_i3, 0.0,
             0, 0U, c26_i3 == 0) != 0U);
          if (!c26_h_temp) {
            c26_j_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              112U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 112U, 1U, (real_T)
               chartInstance->c26_bDvtValve_2, 0.0, 0, 0U,
               !chartInstance->c26_bDvtValve_2) != 0U);
            if (c26_j_temp) {
              c26_d6 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
                (chartInstance->S, 1679U, 70, 3, 64U, (int32_T)
                 AI_DVT_CON_AIR_PR_2, 0, 119)];
              c26_d8 = (*chartInstance->c26_CREF)[sf_eml_array_bounds_check
                (chartInstance->S, 1679U, 98, 4, 0U, (int32_T)
                 P_LL_DVT_CON_AIR_PR_2_H1, 0, 599)];
              c26_j_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance,
                5U, 112U, 2, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c26_covrtInstance, 5U, 112U, 2U, c26_d6, c26_d8,
                 -1, 5U, c26_d6 >= c26_d8) != 0U);
            }

            c26_h_temp = c26_j_temp;
          }

          c26_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 112U, 0U, c26_h_temp != 0U);
          if (c26_e_out) {
            chartInstance->c26_JITTransitionAnimation[112U] = 1U;
            chartInstance->c26_l_is_PRO = c26_IN_NO_ACTIVE_CHILD;
            chartInstance->c26_l_is_PRO = c26_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 1678U, (real_T)
              (uint32_T)((*chartInstance->c26_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 1678U, 0, 5, 0U, (int32_T)
                          P_LL_DVT_CON_AIR_PR_2_H1, 0, 599)] * TICK_100), 0.0);
            c26_l_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              111U, 0, (chartInstance->c26_sfEvent == c26_event_Timer) != 0U);
            if (c26_l_temp) {
              c26_u = (uint32_T)((*chartInstance->c26_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                1678U, 6, 5, 0U, (int32_T)P_LL_DVT_CON_AIR_PR_2_H1, 0, 599)] *
                                 TICK_100);
              c26_l_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance,
                5U, 111U, 1, (chartInstance->c26_temporalCounter_i13 >= c26_u)
                != 0U);
            }

            c26_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 111U, 0U, c26_l_temp != 0U);
            if (c26_g_out) {
              chartInstance->c26_JITTransitionAnimation[111U] = 1U;
              chartInstance->c26_l_is_PRO = c26_IN_NO_ACTIVE_CHILD;
              chartInstance->c26_l_is_PRO = c26_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
                (chartInstance->S, 1666U, 14, 12, 326U, (int32_T)
                 LL_DVT_CON_AIR_PR_2_H1, 0, 9)] = true;
            }
          }
          break;

         case c26_IN_READY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 28, 0,
                            c26_IN_READY);
          c26_i4 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 1680U, 2, 12, 284U, (int32_T)
             AL_DVT_CON_AIR_PR_2_SF, 0, 699)];
          c26_i_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
            113U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 113U, 0U, (real_T)c26_i4, 0.0,
             0, 0U, c26_i4 == 0) != 0U);
          if (c26_i_temp) {
            c26_k_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              113U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 113U, 1U, (real_T)
               chartInstance->c26_bDvtValve_2, 0.0, 0, 0U,
               !chartInstance->c26_bDvtValve_2) != 0U);
            if (c26_k_temp) {
              c26_d7 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
                (chartInstance->S, 1680U, 70, 3, 64U, (int32_T)
                 AI_DVT_CON_AIR_PR_2, 0, 119)];
              c26_d9 = (*chartInstance->c26_CREF)[sf_eml_array_bounds_check
                (chartInstance->S, 1680U, 97, 4, 0U, (int32_T)
                 P_LL_DVT_CON_AIR_PR_2_H1, 0, 599)];
              c26_k_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance,
                5U, 113U, 2, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c26_covrtInstance, 5U, 113U, 2U, c26_d7, c26_d9,
                 -1, 2U, c26_d7 < c26_d9) != 0U);
            }

            c26_i_temp = c26_k_temp;
          }

          c26_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 113U, 0U, c26_i_temp != 0U);
          if (c26_f_out) {
            chartInstance->c26_JITTransitionAnimation[113U] = 1U;
            chartInstance->c26_l_is_PRO = c26_IN_NO_ACTIVE_CHILD;
            chartInstance->c26_l_is_PRO = c26_IN_DELAY;
            chartInstance->c26_temporalCounter_i13 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 28, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c26_l_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c26_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 26, 0,
                      c26_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 1695U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c26_b_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 122U,
      0, (chartInstance->c26_sfEvent == c26_event_Timer) != 0U);
    if (c26_b_temp) {
      c26_b_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 122U,
        1, (chartInstance->c26_temporalCounter_i13 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c26_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      122U, 0U, c26_b_temp != 0U);
    if (c26_out) {
      chartInstance->c26_JITTransitionAnimation[122U] = 1U;
      chartInstance->c26_b_is_DVT_CON_AIR_PR1_H1_LL = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_b_is_DVT_CON_AIR_PR1_H1_LL = c26_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
        (chartInstance->S, 1669U, 10, 12, 326U, (int32_T)LL_DVT_CON_AIR_PR_2_H1,
         0, 9)] = false;
    }
    break;

   case c26_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 26, 0, c26_IN_INIT);
    c26_i1 = (int16_T)(*chartInstance->c26_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 1691U, 2, 6, 0U, (int32_T)P_LL_DVT_CON_AIR_PR_2_H1, 0,
       599)];
    c26_c_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 119U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c26_covrtInstance,
      5U, 119U, 0U, (real_T)c26_i1, 1.0, 0, 0U, c26_i1 == 1) != 0U);
    if (c26_c_temp) {
      c26_d = (*chartInstance->c26_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1691U, 43, 5, 0U, (int32_T)DEF_EN_TVT, 0, 4999)];
      c26_c_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 119U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 119U, 1U, c26_d, 1.0, -1, 0U,
         c26_d == 1.0) != 0U);
    }

    c26_b_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      119U, 0U, c26_c_temp != 0U);
    if (c26_b_out) {
      chartInstance->c26_JITTransitionAnimation[119U] = 1U;
      chartInstance->c26_b_is_DVT_CON_AIR_PR1_H1_LL = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_b_is_DVT_CON_AIR_PR1_H1_LL = c26_IN_CKECK;
      chartInstance->c26_l_is_active_PRO = 1U;
      chartInstance->c26_JITTransitionAnimation[115U] = 1U;
      chartInstance->c26_l_is_PRO = c26_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 26, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c26_b_is_DVT_CON_AIR_PR1_H1_LL = c26_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c26_DVT_CON_AIR_PR_1_GRU(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c26_d;
  real_T c26_d1;
  real_T c26_d10;
  real_T c26_d11;
  real_T c26_d12;
  real_T c26_d13;
  real_T c26_d2;
  real_T c26_d3;
  real_T c26_d4;
  real_T c26_d5;
  real_T c26_d6;
  real_T c26_d7;
  real_T c26_d8;
  real_T c26_d9;
  uint32_T c26_u;
  int16_T c26_i;
  int16_T c26_i1;
  int16_T c26_i2;
  int16_T c26_i3;
  int16_T c26_i4;
  int16_T c26_i5;
  boolean_T c26_b_out;
  boolean_T c26_b_temp;
  boolean_T c26_c_out;
  boolean_T c26_c_temp;
  boolean_T c26_d_out;
  boolean_T c26_d_temp;
  boolean_T c26_e_out;
  boolean_T c26_e_temp;
  boolean_T c26_f_out;
  boolean_T c26_f_temp;
  boolean_T c26_g_out;
  boolean_T c26_g_temp;
  boolean_T c26_h_temp;
  boolean_T c26_i_temp;
  boolean_T c26_j_temp;
  boolean_T c26_k_temp;
  boolean_T c26_out;
  boolean_T c26_temp;
  switch (chartInstance->c26_is_DVT_CON_AIR_PR_1_SF) {
   case c26_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 35, 0, c26_IN_CKECK);
    c26_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 1659U, 1, 12, 284U, (int32_T)AL_DVT_CON_AIR_PR_2_SF, 0,
       699)];
    c26_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 104U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      104U, 0U, (real_T)c26_i, 1.0, 0, 0U, c26_i == 1) != 0U);
    if (c26_temp) {
      c26_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
        (chartInstance->S, 1659U, 51, 3, 64U, (int32_T)AI_DVT_CON_AIR_PR_2, 0,
         119)];
      c26_d2 = (*chartInstance->c26_CMAX)[sf_eml_array_bounds_check
        (chartInstance->S, 1659U, 80, 4, 0U, (int32_T)AI_DVT_CON_AIR_PR_2, 0, 99)];
      c26_d_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 104U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 104U, 1U, c26_d, c26_d2, -1, 5U,
         c26_d >= c26_d2) != 0U);
      if (!c26_d_temp) {
        c26_d3 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1659U, 111, 3, 64U, (int32_T)AI_DVT_CON_AIR_PR_2, 0,
           119)];
        c26_d4 = (*chartInstance->c26_CMIN)[sf_eml_array_bounds_check
          (chartInstance->S, 1659U, 141, 4, 0U, (int32_T)AI_DVT_CON_AIR_PR_2, 0,
           99)];
        c26_d_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
          104U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c26_covrtInstance, 5U, 104U, 2U, c26_d3, c26_d4, -1,
           3U, c26_d3 <= c26_d4) != 0U);
      }

      c26_f_temp = c26_d_temp;
      if (!c26_f_temp) {
        c26_i3 = (int16_T)
          sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
          (chartInstance->S, 1659U, 173, 6, 76U, (int32_T)AI_DVT_CON_AIR_PR_2, 0,
           119)];
        c26_f_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
          104U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c26_covrtInstance, 5U, 104U, 3U, (real_T)c26_i3, 1.0,
           0, 0U, c26_i3 == 1) != 0U);
      }

      c26_temp = !c26_f_temp;
    }

    c26_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      104U, 0U, c26_temp != 0U);
    if (c26_out) {
      chartInstance->c26_JITTransitionAnimation[104U] = 1U;
      switch (chartInstance->c26_j_is_PRO) {
       case c26_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 37, 1,
                          c26_IN_ACTION_1);
        chartInstance->c26_j_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       case c26_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 37, 1,
                          c26_IN_DELAY);
        chartInstance->c26_j_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       case c26_IN_READY:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 37, 1,
                          c26_IN_READY);
        chartInstance->c26_j_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 37, 1, 0);
        chartInstance->c26_j_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c26_j_is_active_PRO = 0U;
      chartInstance->c26_is_DVT_CON_AIR_PR_1_SF = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_DVT_CON_AIR_PR_1_SF = c26_IN_DELAY_SET;
      chartInstance->c26_temporalCounter_i11 = 0U;
    } else {
      c26_i2 = (int16_T)(*chartInstance->c26_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 1671U, 1, 6, 0U, (int32_T)P_AL_DVT_CON_AIR_PR_2_SF, 0,
         599)];
      c26_e_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 107U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 107U, 0U, (real_T)c26_i2, 0.0, 0,
         0U, c26_i2 == 0) != 0U);
      if (!c26_e_temp) {
        c26_d5 = (*chartInstance->c26_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1671U, 40, 5, 0U, (int32_T)DEF_EN_TVT, 0, 4999)];
        c26_e_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
          107U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c26_covrtInstance, 5U, 107U, 1U, c26_d5, 0.0, -1, 0U,
           c26_d5 == 0.0) != 0U);
      }

      c26_d_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance,
        5U, 107U, 0U, c26_e_temp != 0U);
      if (c26_d_out) {
        chartInstance->c26_JITTransitionAnimation[107U] = 1U;
        switch (chartInstance->c26_j_is_PRO) {
         case c26_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 37, 1,
                            c26_IN_ACTION_1);
          chartInstance->c26_j_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         case c26_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 37, 1,
                            c26_IN_DELAY);
          chartInstance->c26_j_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         case c26_IN_READY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 37, 1,
                            c26_IN_READY);
          chartInstance->c26_j_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 37, 1, 0);
          chartInstance->c26_j_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c26_j_is_active_PRO = 0U;
        chartInstance->c26_is_DVT_CON_AIR_PR_1_SF = c26_IN_NO_ACTIVE_CHILD;
        chartInstance->c26_is_DVT_CON_AIR_PR_1_SF = c26_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 1660U, 10, 12, 284U, (int32_T)
           AL_DVT_CON_AIR_PR_2_SF, 0, 699)] = false;
        (*chartInstance->c26_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
          1660U, 50, 4, 0U, (int32_T)AI_DVT_CON_AIR_PR_2, 0, 99)] = -1.25;
        (*chartInstance->c26_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
          1660U, 85, 4, 0U, (int32_T)AI_DVT_CON_AIR_PR_2, 0, 99)] = 11.25;
      } else {
        switch (chartInstance->c26_j_is_PRO) {
         case c26_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 37, 0,
                            c26_IN_ACTION_1);
          break;

         case c26_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 37, 0,
                            c26_IN_DELAY);
          c26_d6 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 1674U, 5, 3, 64U, (int32_T)AI_DVT_CON_AIR_PR_2, 0,
             119)];
          c26_d8 = (*chartInstance->c26_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 1674U, 34, 4, 0U, (int32_T)AI_DVT_CON_AIR_PR_2, 0,
             99)];
          c26_g_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
            110U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 110U, 0U, c26_d6, c26_d8, -1,
             5U, c26_d6 >= c26_d8) != 0U);
          if (!c26_g_temp) {
            c26_d10 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 1674U, 65, 3, 64U, (int32_T)AI_DVT_CON_AIR_PR_2,
               0, 119)];
            c26_d12 = (*chartInstance->c26_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 1674U, 95, 4, 0U, (int32_T)AI_DVT_CON_AIR_PR_2,
               0, 99)];
            c26_g_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              110U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 110U, 1U, c26_d10, c26_d12,
               -1, 3U, c26_d10 <= c26_d12) != 0U);
          }

          c26_i_temp = c26_g_temp;
          if (!c26_i_temp) {
            c26_i4 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 1674U, 127, 6, 76U, (int32_T)
               AI_DVT_CON_AIR_PR_2, 0, 119)];
            c26_i_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              110U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 110U, 2U, (real_T)c26_i4,
               1.0, 0, 0U, c26_i4 == 1) != 0U);
          }

          c26_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 110U, 0U, (!c26_i_temp) != 0U);
          if (c26_e_out) {
            chartInstance->c26_JITTransitionAnimation[110U] = 1U;
            chartInstance->c26_j_is_PRO = c26_IN_NO_ACTIVE_CHILD;
            chartInstance->c26_j_is_PRO = c26_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 1696U, (real_T)
              (uint32_T)((*chartInstance->c26_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 1696U, 0, 5, 0U, (int32_T)
                          P_AL_DVT_CON_AIR_PR_2_SF, 0, 599)] * TICK_100), 0.0);
            c26_k_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              123U, 0, (chartInstance->c26_sfEvent == c26_event_Timer) != 0U);
            if (c26_k_temp) {
              c26_u = (uint32_T)((*chartInstance->c26_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                1696U, 6, 5, 0U, (int32_T)P_AL_DVT_CON_AIR_PR_2_SF, 0, 599)] *
                                 TICK_100);
              c26_k_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance,
                5U, 123U, 1, (chartInstance->c26_temporalCounter_i11 >= c26_u)
                != 0U);
            }

            c26_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 123U, 0U, c26_k_temp != 0U);
            if (c26_g_out) {
              chartInstance->c26_JITTransitionAnimation[123U] = 1U;
              chartInstance->c26_j_is_PRO = c26_IN_NO_ACTIVE_CHILD;
              chartInstance->c26_j_is_PRO = c26_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 1699U, 14, 12, 284U, (int32_T)
                 AL_DVT_CON_AIR_PR_2_SF, 0, 699)] = true;
            }
          }
          break;

         case c26_IN_READY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 37, 0,
                            c26_IN_READY);
          c26_d7 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 1672U, 4, 3, 64U, (int32_T)AI_DVT_CON_AIR_PR_2, 0,
             119)];
          c26_d9 = (*chartInstance->c26_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 1672U, 33, 4, 0U, (int32_T)AI_DVT_CON_AIR_PR_2, 0,
             99)];
          c26_h_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
            108U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 108U, 0U, c26_d7, c26_d9, -1,
             5U, c26_d7 >= c26_d9) != 0U);
          if (!c26_h_temp) {
            c26_d11 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 1672U, 64, 3, 64U, (int32_T)AI_DVT_CON_AIR_PR_2,
               0, 119)];
            c26_d13 = (*chartInstance->c26_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 1672U, 94, 4, 0U, (int32_T)AI_DVT_CON_AIR_PR_2,
               0, 99)];
            c26_h_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              108U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 108U, 1U, c26_d11, c26_d13,
               -1, 3U, c26_d11 <= c26_d13) != 0U);
          }

          c26_j_temp = c26_h_temp;
          if (!c26_j_temp) {
            c26_i5 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 1672U, 126, 6, 76U, (int32_T)
               AI_DVT_CON_AIR_PR_2, 0, 119)];
            c26_j_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              108U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 108U, 2U, (real_T)c26_i5,
               1.0, 0, 0U, c26_i5 == 1) != 0U);
          }

          c26_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 108U, 0U, c26_j_temp != 0U);
          if (c26_f_out) {
            chartInstance->c26_JITTransitionAnimation[108U] = 1U;
            chartInstance->c26_j_is_PRO = c26_IN_NO_ACTIVE_CHILD;
            chartInstance->c26_j_is_PRO = c26_IN_DELAY;
            chartInstance->c26_temporalCounter_i11 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 37, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c26_j_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c26_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 35, 0,
                      c26_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 1700U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c26_b_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 124U,
      0, (chartInstance->c26_sfEvent == c26_event_Timer) != 0U);
    if (c26_b_temp) {
      c26_b_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 124U,
        1, (chartInstance->c26_temporalCounter_i11 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c26_b_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      124U, 0U, c26_b_temp != 0U);
    if (c26_b_out) {
      chartInstance->c26_JITTransitionAnimation[124U] = 1U;
      chartInstance->c26_is_DVT_CON_AIR_PR_1_SF = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_DVT_CON_AIR_PR_1_SF = c26_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 1660U, 10, 12, 284U, (int32_T)AL_DVT_CON_AIR_PR_2_SF,
         0, 699)] = false;
      (*chartInstance->c26_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
        1660U, 50, 4, 0U, (int32_T)AI_DVT_CON_AIR_PR_2, 0, 99)] = -1.25;
      (*chartInstance->c26_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
        1660U, 85, 4, 0U, (int32_T)AI_DVT_CON_AIR_PR_2, 0, 99)] = 11.25;
    }
    break;

   case c26_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 35, 0, c26_IN_INIT);
    c26_i1 = (int16_T)(*chartInstance->c26_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 1688U, 1, 6, 0U, (int32_T)P_AL_DVT_CON_AIR_PR_2_SF, 0,
       599)];
    c26_c_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 117U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c26_covrtInstance,
      5U, 117U, 0U, (real_T)c26_i1, 1.0, 0, 0U, c26_i1 == 1) != 0U);
    if (c26_c_temp) {
      c26_d1 = (*chartInstance->c26_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1688U, 40, 5, 0U, (int32_T)DEF_EN_TVT, 0, 4999)];
      c26_c_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 117U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 117U, 1U, c26_d1, 1.0, -1, 0U,
         c26_d1 == 1.0) != 0U);
    }

    c26_c_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      117U, 0U, c26_c_temp != 0U);
    if (c26_c_out) {
      chartInstance->c26_JITTransitionAnimation[117U] = 1U;
      chartInstance->c26_is_DVT_CON_AIR_PR_1_SF = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_DVT_CON_AIR_PR_1_SF = c26_IN_CKECK;
      chartInstance->c26_j_is_active_PRO = 1U;
      chartInstance->c26_JITTransitionAnimation[121U] = 1U;
      chartInstance->c26_j_is_PRO = c26_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 35, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c26_is_DVT_CON_AIR_PR_1_SF = c26_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c26_b_DVT_CON_AIR_PR_L1_AL(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c26_d;
  real_T c26_d1;
  real_T c26_d2;
  real_T c26_d3;
  real_T c26_d4;
  real_T c26_d5;
  real_T c26_d6;
  real_T c26_d7;
  real_T c26_d8;
  real_T c26_d9;
  uint32_T c26_u;
  int16_T c26_i;
  int16_T c26_i1;
  int16_T c26_i2;
  int16_T c26_i3;
  int16_T c26_i4;
  boolean_T c26_b_out;
  boolean_T c26_b_temp;
  boolean_T c26_c_out;
  boolean_T c26_c_temp;
  boolean_T c26_d_out;
  boolean_T c26_d_temp;
  boolean_T c26_e_out;
  boolean_T c26_e_temp;
  boolean_T c26_f_out;
  boolean_T c26_f_temp;
  boolean_T c26_g_out;
  boolean_T c26_g_temp;
  boolean_T c26_h_temp;
  boolean_T c26_i_temp;
  boolean_T c26_j_temp;
  boolean_T c26_k_temp;
  boolean_T c26_l_temp;
  boolean_T c26_out;
  boolean_T c26_temp;
  switch (chartInstance->c26_b_is_DVT_CON_AIR_PR_L1_AL) {
   case c26_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 43, 0, c26_IN_CKECK);
    c26_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 1656U, 1, 12, 284U, (int32_T)AL_DVT_CON_AIR_PR_2_L1, 0,
       699)];
    c26_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 102U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      102U, 0U, (real_T)c26_i, 1.0, 0, 0U, c26_i == 1) != 0U);
    if (c26_temp) {
      c26_d_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 102U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 102U, 1U, (real_T)
         chartInstance->c26_bDvtValve_2, 0.0, 0, 0U,
         !chartInstance->c26_bDvtValve_2) != 0U);
      if (c26_d_temp) {
        c26_d1 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1656U, 67, 3, 64U, (int32_T)AI_DVT_CON_AIR_PR_2, 0,
           119)];
        c26_d2 = (*chartInstance->c26_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 1656U, 95, 4, 0U, (int32_T)P_AL_DVT_CON_AIR_PR_2_L1,
           0, 599)];
        c26_d_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
          102U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c26_covrtInstance, 5U, 102U, 2U, c26_d1, c26_d2, -1,
           5U, c26_d1 >= c26_d2) != 0U);
      }

      c26_temp = c26_d_temp;
    }

    c26_e_temp = c26_temp;
    if (!c26_e_temp) {
      c26_f_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 102U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 102U, 3U, (real_T)
         chartInstance->c26_bDvtValve_2, 1.0, 0, 0U, (int32_T)
         chartInstance->c26_bDvtValve_2) != 0U);
      if (c26_f_temp) {
        c26_d3 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1656U, 152, 3, 64U, (int32_T)AI_DVT_CON_AIR_PR_2, 0,
           119)];
        c26_d4 = (*chartInstance->c26_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 1656U, 179, 4, 0U, (int32_T)
           P_AL_DVT_CON_AIR_PR_2_L1, 0, 599)];
        c26_f_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
          102U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c26_covrtInstance, 5U, 102U, 4U, c26_d3, c26_d4, -1,
           2U, c26_d3 < c26_d4) != 0U);
      }

      c26_e_temp = c26_f_temp;
    }

    c26_c_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      102U, 0U, c26_e_temp != 0U);
    if (c26_c_out) {
      chartInstance->c26_JITTransitionAnimation[102U] = 1U;
      switch (chartInstance->c26_k_is_PRO) {
       case c26_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 45, 1,
                          c26_IN_ACTION_1);
        chartInstance->c26_k_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       case c26_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 45, 1,
                          c26_IN_DELAY);
        chartInstance->c26_k_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       case c26_IN_READY:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 45, 1,
                          c26_IN_READY);
        chartInstance->c26_k_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 45, 1, 0);
        chartInstance->c26_k_is_PRO = c26_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c26_k_is_active_PRO = 0U;
      chartInstance->c26_b_is_DVT_CON_AIR_PR_L1_AL = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_b_is_DVT_CON_AIR_PR_L1_AL = c26_IN_DELAY_SET;
      chartInstance->c26_temporalCounter_i12 = 0U;
    } else {
      c26_i2 = (int16_T)(*chartInstance->c26_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 1658U, 2, 6, 0U, (int32_T)P_AL_DVT_CON_AIR_PR_2_L1, 0,
         599)];
      c26_g_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 103U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 103U, 0U, (real_T)c26_i2, 0.0, 0,
         0U, c26_i2 == 0) != 0U);
      if (!c26_g_temp) {
        c26_d5 = (*chartInstance->c26_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1658U, 43, 5, 0U, (int32_T)DEF_EN_TVT, 0, 4999)];
        c26_g_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
          103U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c26_covrtInstance, 5U, 103U, 1U, c26_d5, 0.0, -1, 0U,
           c26_d5 == 0.0) != 0U);
      }

      c26_d_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance,
        5U, 103U, 0U, c26_g_temp != 0U);
      if (c26_d_out) {
        chartInstance->c26_JITTransitionAnimation[103U] = 1U;
        switch (chartInstance->c26_k_is_PRO) {
         case c26_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 45, 1,
                            c26_IN_ACTION_1);
          chartInstance->c26_k_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         case c26_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 45, 1,
                            c26_IN_DELAY);
          chartInstance->c26_k_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         case c26_IN_READY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 45, 1,
                            c26_IN_READY);
          chartInstance->c26_k_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 45, 1, 0);
          chartInstance->c26_k_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c26_k_is_active_PRO = 0U;
        chartInstance->c26_b_is_DVT_CON_AIR_PR_L1_AL = c26_IN_NO_ACTIVE_CHILD;
        chartInstance->c26_b_is_DVT_CON_AIR_PR_L1_AL = c26_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 1675U, 10, 12, 284U, (int32_T)
           AL_DVT_CON_AIR_PR_2_L1, 0, 699)] = false;
      } else {
        switch (chartInstance->c26_k_is_PRO) {
         case c26_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 45, 0,
                            c26_IN_ACTION_1);
          break;

         case c26_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 45, 0,
                            c26_IN_DELAY);
          c26_i3 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 1670U, 3, 12, 284U, (int32_T)
             AL_DVT_CON_AIR_PR_2_SF, 0, 699)];
          c26_h_temp = !covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
            106U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 106U, 0U, (real_T)c26_i3, 0.0,
             0, 0U, c26_i3 == 0) != 0U);
          if (!c26_h_temp) {
            c26_j_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              106U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 106U, 1U, (real_T)
               chartInstance->c26_bDvtValve_2, 1.0, 0, 0U, (int32_T)
               chartInstance->c26_bDvtValve_2) != 0U);
            if (c26_j_temp) {
              c26_d6 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
                (chartInstance->S, 1670U, 71, 3, 64U, (int32_T)
                 AI_DVT_CON_AIR_PR_2, 0, 119)];
              c26_d8 = (*chartInstance->c26_CREF)[sf_eml_array_bounds_check
                (chartInstance->S, 1670U, 98, 4, 0U, (int32_T)
                 P_AL_DVT_CON_AIR_PR_2_L1, 0, 599)];
              c26_j_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance,
                5U, 106U, 2, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c26_covrtInstance, 5U, 106U, 2U, c26_d6, c26_d8,
                 -1, 2U, c26_d6 < c26_d8) != 0U);
            }

            c26_h_temp = c26_j_temp;
          }

          c26_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 106U, 0U, c26_h_temp != 0U);
          if (c26_e_out) {
            chartInstance->c26_JITTransitionAnimation[106U] = 1U;
            chartInstance->c26_k_is_PRO = c26_IN_NO_ACTIVE_CHILD;
            chartInstance->c26_k_is_PRO = c26_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 1662U, (real_T)
              (uint32_T)((*chartInstance->c26_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 1662U, 0, 5, 0U, (int32_T)
                          P_AL_DVT_CON_AIR_PR_2_L1, 0, 599)] * TICK_100), 0.0);
            c26_l_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              105U, 0, (chartInstance->c26_sfEvent == c26_event_Timer) != 0U);
            if (c26_l_temp) {
              c26_u = (uint32_T)((*chartInstance->c26_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                1662U, 6, 5, 0U, (int32_T)P_AL_DVT_CON_AIR_PR_2_L1, 0, 599)] *
                                 TICK_100);
              c26_l_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance,
                5U, 105U, 1, (chartInstance->c26_temporalCounter_i12 >= c26_u)
                != 0U);
            }

            c26_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 105U, 0U, c26_l_temp != 0U);
            if (c26_g_out) {
              chartInstance->c26_JITTransitionAnimation[105U] = 1U;
              chartInstance->c26_k_is_PRO = c26_IN_NO_ACTIVE_CHILD;
              chartInstance->c26_k_is_PRO = c26_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 1704U, 14, 12, 284U, (int32_T)
                 AL_DVT_CON_AIR_PR_2_L1, 0, 699)] = true;
            }
          }
          break;

         case c26_IN_READY:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 45, 0,
                            c26_IN_READY);
          c26_i4 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 1655U, 2, 12, 284U, (int32_T)
             AL_DVT_CON_AIR_PR_2_SF, 0, 699)];
          c26_i_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
            101U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 101U, 0U, (real_T)c26_i4, 0.0,
             0, 0U, c26_i4 == 0) != 0U);
          if (c26_i_temp) {
            c26_k_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U,
              101U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c26_covrtInstance, 5U, 101U, 1U, (real_T)
               chartInstance->c26_bDvtValve_2, 1.0, 0, 0U, (int32_T)
               chartInstance->c26_bDvtValve_2) != 0U);
            if (c26_k_temp) {
              c26_d7 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
                (chartInstance->S, 1655U, 69, 3, 64U, (int32_T)
                 AI_DVT_CON_AIR_PR_2, 0, 119)];
              c26_d9 = (*chartInstance->c26_CREF)[sf_eml_array_bounds_check
                (chartInstance->S, 1655U, 97, 4, 0U, (int32_T)
                 P_AL_DVT_CON_AIR_PR_2_L1, 0, 599)];
              c26_k_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance,
                5U, 101U, 2, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c26_covrtInstance, 5U, 101U, 2U, c26_d7, c26_d9,
                 -1, 5U, c26_d7 >= c26_d9) != 0U);
            }

            c26_i_temp = c26_k_temp;
          }

          c26_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c26_covrtInstance, 5U, 101U, 0U, c26_i_temp != 0U);
          if (c26_f_out) {
            chartInstance->c26_JITTransitionAnimation[101U] = 1U;
            chartInstance->c26_k_is_PRO = c26_IN_NO_ACTIVE_CHILD;
            chartInstance->c26_k_is_PRO = c26_IN_DELAY;
            chartInstance->c26_temporalCounter_i12 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 45, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c26_k_is_PRO = c26_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c26_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 43, 0,
                      c26_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 1692U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c26_b_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 120U,
      0, (chartInstance->c26_sfEvent == c26_event_Timer) != 0U);
    if (c26_b_temp) {
      c26_b_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 120U,
        1, (chartInstance->c26_temporalCounter_i12 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c26_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      120U, 0U, c26_b_temp != 0U);
    if (c26_out) {
      chartInstance->c26_JITTransitionAnimation[120U] = 1U;
      chartInstance->c26_b_is_DVT_CON_AIR_PR_L1_AL = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_b_is_DVT_CON_AIR_PR_L1_AL = c26_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 1675U, 10, 12, 284U, (int32_T)AL_DVT_CON_AIR_PR_2_L1,
         0, 699)] = false;
    }
    break;

   case c26_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 43, 0, c26_IN_INIT);
    c26_i1 = (int16_T)(*chartInstance->c26_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 1687U, 2, 6, 0U, (int32_T)P_AL_DVT_CON_AIR_PR_2_L1, 0,
       599)];
    c26_c_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 116U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c26_covrtInstance,
      5U, 116U, 0U, (real_T)c26_i1, 1.0, 0, 0U, c26_i1 == 1) != 0U);
    if (c26_c_temp) {
      c26_d = (*chartInstance->c26_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1687U, 43, 5, 0U, (int32_T)DEF_EN_TVT, 0, 4999)];
      c26_c_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 116U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c26_covrtInstance, 5U, 116U, 1U, c26_d, 1.0, -1, 0U,
         c26_d == 1.0) != 0U);
    }

    c26_b_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      116U, 0U, c26_c_temp != 0U);
    if (c26_b_out) {
      chartInstance->c26_JITTransitionAnimation[116U] = 1U;
      chartInstance->c26_b_is_DVT_CON_AIR_PR_L1_AL = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_b_is_DVT_CON_AIR_PR_L1_AL = c26_IN_CKECK;
      chartInstance->c26_k_is_active_PRO = 1U;
      chartInstance->c26_JITTransitionAnimation[109U] = 1U;
      chartInstance->c26_k_is_PRO = c26_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c26_covrtInstance, 4U, 43, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c26_b_is_DVT_CON_AIR_PR_L1_AL = c26_IN_NO_ACTIVE_CHILD;
    break;
  }
}

const mxArray *sf_c26_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c26_nameCaptureInfo = NULL;
  c26_nameCaptureInfo = NULL;
  sf_mex_assign(&c26_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c26_nameCaptureInfo;
}

static void c26_broadcast_Timer_c26_ECU_baseline_S
  (SFc26_ECU_baseline_SInstanceStruct *chartInstance)
{
  boolean_T c26_b_out;
  boolean_T c26_b_temp;
  boolean_T c26_out;
  boolean_T c26_temp;
  chartInstance->c26_sfEvent = c26_event_Timer;
  if (chartInstance->c26_is_active_c26_ECU_baseline_S == 0U) {
    chartInstance->c26_is_active_c26_ECU_baseline_S = 1U;
    chartInstance->c26_is_active_INS_AIR_PR_GRU = 1U;
    chartInstance->c26_is_active_INS_AIR_PR_SF = 1U;
    chartInstance->c26_JITTransitionAnimation[0U] = 1U;
    chartInstance->c26_is_INS_AIR_PR_SF = c26_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 735U, 10, 12, 284U, (int32_T)AL_INST_AIR_PR_SF, 0, 699)]
      = false;
    (*chartInstance->c26_CMIN)[sf_eml_array_bounds_check(chartInstance->S, 735U,
      45, 4, 0U, (int32_T)AI_INST_AIR_PR, 0, 99)] = -1.25;
    (*chartInstance->c26_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 735U,
      76, 4, 0U, (int32_T)AI_INST_AIR_PR, 0, 99)] =
      sECU_baseline_SLocalData.m_m_SENSOR_RANGE_PT41 + 1.25;
    chartInstance->c26_is_active_INST_AIR_PR_L1 = 1U;
    chartInstance->c26_JITTransitionAnimation[14U] = 1U;
    chartInstance->c26_is_INST_AIR_PR_L1 = c26_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 808U, 10, 12, 284U, (int32_T)AL_INST_AIR_PR_L1, 0, 699)]
      = false;
    chartInstance->c26_is_active_INST_AIR_PR_L2 = 1U;
    chartInstance->c26_JITTransitionAnimation[16U] = 1U;
    chartInstance->c26_is_INST_AIR_PR_L2 = c26_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 1108U, 10, 12, 308U, (int32_T)GT_INST_AIR_PR_L2, 0, 499)]
      = false;
    chartInstance->c26_is_active_STARTING_AIR_PR_GRU = 1U;
    chartInstance->c26_is_active_STARTING_AIR_PR_SF_AL = 1U;
    chartInstance->c26_JITTransitionAnimation[37U] = 1U;
    chartInstance->c26_is_STARTING_AIR_PR_SF_AL = c26_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 1143U, 10, 12, 284U, (int32_T)AL_STARTING_AIR_PR_SF, 0,
       699)] = false;
    (*chartInstance->c26_CMIN)[sf_eml_array_bounds_check(chartInstance->S, 1143U,
      49, 4, 0U, (int32_T)AI_STARTING_AIR_PR, 0, 99)] = -5.0;
    (*chartInstance->c26_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 1143U,
      80, 4, 0U, (int32_T)AI_STARTING_AIR_PR, 0, 99)] = 45.0;
    chartInstance->c26_is_active_STARTING_AIR_PR_L1_AL = 1U;
    chartInstance->c26_JITTransitionAnimation[44U] = 1U;
    chartInstance->c26_is_STARTING_AIR_PR_L1_AL = c26_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 1133U, 10, 12, 284U, (int32_T)AL_STARTING_AIR_PR_L1, 0,
       699)] = false;
    chartInstance->c26_is_active_STARTING_AIR_PR_L2_SB = 1U;
    chartInstance->c26_JITTransitionAnimation[26U] = 1U;
    chartInstance->c26_is_STARTING_AIR_PR_L2_SB = c26_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
      (chartInstance->S, 1132U, 10, 12, 344U, (int32_T)SB_STARTING_AIR_PR_L2, 0,
       29)] = false;
    chartInstance->c26_is_active_SWITCH_DVT_DO = 1U;
    chartInstance->c26_JITTransitionAnimation[54U] = 1U;
    chartInstance->c26_is_SWITCH_DVT_DO = c26_IN_RUN;
    chartInstance->c26_temporalCounter_i14 = 0U;
    c26_enter_internal_RUN(chartInstance);
    chartInstance->c26_is_active_DVT_CON_AIR_PR_GRU2 = 1U;
    chartInstance->c26_is_active_DVT_CON_AIR_PR_SF = 1U;
    chartInstance->c26_JITTransitionAnimation[64U] = 1U;
    chartInstance->c26_is_DVT_CON_AIR_PR_SF = c26_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 1505U, 10, 12, 284U, (int32_T)AL_DVT_CON_AIR_PR_SF, 0,
       699)] = false;
    (*chartInstance->c26_CMIN)[sf_eml_array_bounds_check(chartInstance->S, 1505U,
      48, 4, 0U, (int32_T)AI_DVT_CON_AIR_PR, 0, 99)] = -1.25;
    (*chartInstance->c26_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 1505U,
      81, 4, 0U, (int32_T)AI_DVT_CON_AIR_PR, 0, 99)] =
      sECU_baseline_SLocalData.m_m_SENSOR_RANGE_PT43 + 1.25;
    chartInstance->c26_is_active_DVT_CON_AIR_PR_L1_AL = 1U;
    chartInstance->c26_JITTransitionAnimation[73U] = 1U;
    chartInstance->c26_is_DVT_CON_AIR_PR_L1_AL = c26_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 1531U, 10, 12, 284U, (int32_T)AL_DVT_CON_AIR_PR_L1, 0,
       699)] = false;
    chartInstance->c26_is_active_DVT_CON_AIR_PR1_H1_LL = 1U;
    chartInstance->c26_JITTransitionAnimation[82U] = 1U;
    chartInstance->c26_is_DVT_CON_AIR_PR1_H1_LL = c26_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
      (chartInstance->S, 1548U, 10, 12, 326U, (int32_T)LL_DVT_CON_AIR_PR_H1, 0,
       9)] = false;
    chartInstance->c26_is_active_SWITCH_DVT_DO1 = 1U;
    chartInstance->c26_JITTransitionAnimation[92U] = 1U;
    chartInstance->c26_is_SWITCH_DVT_DO1 = c26_IN_RUN;
    chartInstance->c26_temporalCounter_i1 = 0U;
    c26_b_enter_internal_RUN(chartInstance);
    chartInstance->c26_is_active_DVT_CON_AIR_PR_GRU3 = 1U;
    chartInstance->c26_is_active_DVT_CON_AIR_PR_1_GRU = 1U;
    chartInstance->c26_is_active_DVT_CON_AIR_PR_1_SF = 1U;
    chartInstance->c26_JITTransitionAnimation[114U] = 1U;
    chartInstance->c26_is_DVT_CON_AIR_PR_1_SF = c26_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 1660U, 10, 12, 284U, (int32_T)AL_DVT_CON_AIR_PR_2_SF, 0,
       699)] = false;
    (*chartInstance->c26_CMIN)[sf_eml_array_bounds_check(chartInstance->S, 1660U,
      50, 4, 0U, (int32_T)AI_DVT_CON_AIR_PR_2, 0, 99)] = -1.25;
    (*chartInstance->c26_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 1660U,
      85, 4, 0U, (int32_T)AI_DVT_CON_AIR_PR_2, 0, 99)] = 11.25;
    chartInstance->c26_b_is_active_DVT_CON_AIR_PR_L1_AL = 1U;
    chartInstance->c26_JITTransitionAnimation[100U] = 1U;
    chartInstance->c26_b_is_DVT_CON_AIR_PR_L1_AL = c26_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 1675U, 10, 12, 284U, (int32_T)AL_DVT_CON_AIR_PR_2_L1, 0,
       699)] = false;
    chartInstance->c26_b_is_active_DVT_CON_AIR_PR1_H1_LL = 1U;
    chartInstance->c26_JITTransitionAnimation[125U] = 1U;
    chartInstance->c26_b_is_DVT_CON_AIR_PR1_H1_LL = c26_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
      (chartInstance->S, 1669U, 10, 12, 326U, (int32_T)LL_DVT_CON_AIR_PR_2_H1, 0,
       9)] = false;
  } else {
    c26_INS_AIR_PR_GRU(chartInstance);
    c26_STARTING_AIR_PR_GRU(chartInstance);
    sf_temporal_value_range_check_min(chartInstance->S, 1503U, 1.0, 0.0);
    c26_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 61U, 0,
      (chartInstance->c26_sfEvent == c26_event_Timer) != 0U);
    if (c26_temp) {
      c26_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 61U, 1,
        (chartInstance->c26_temporalCounter_i14 >= 1) != 0U);
    }

    c26_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      61U, 0U, c26_temp != 0U);
    if (c26_out) {
      chartInstance->c26_JITTransitionAnimation[61U] = 1U;
      chartInstance->c26_JITTransitionAnimation[62U] = 1U;
      chartInstance->c26_is_SWITCH_DVT_DO = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_SWITCH_DVT_DO = c26_IN_RUN;
      chartInstance->c26_temporalCounter_i14 = 0U;
      c26_enter_internal_RUN(chartInstance);
    }

    c26_DVT_CON_AIR_PR_GRU2(chartInstance);
    sf_temporal_value_range_check_min(chartInstance->S, 1626U, 1.0, 0.0);
    c26_b_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 96U, 0,
      (chartInstance->c26_sfEvent == c26_event_Timer) != 0U);
    if (c26_b_temp) {
      c26_b_temp = covrtCondUpdateFcn(chartInstance->c26_covrtInstance, 5U, 96U,
        1, (chartInstance->c26_temporalCounter_i1 >= 1) != 0U);
    }

    c26_b_out = covrtTransitionDecUpdateFcn(chartInstance->c26_covrtInstance, 5U,
      96U, 0U, c26_b_temp != 0U);
    if (c26_b_out) {
      chartInstance->c26_JITTransitionAnimation[96U] = 1U;
      chartInstance->c26_JITTransitionAnimation[97U] = 1U;
      chartInstance->c26_is_SWITCH_DVT_DO1 = c26_IN_NO_ACTIVE_CHILD;
      chartInstance->c26_is_SWITCH_DVT_DO1 = c26_IN_RUN;
      chartInstance->c26_temporalCounter_i1 = 0U;
      c26_b_enter_internal_RUN(chartInstance);
    }

    c26_DVT_CON_AIR_PR_GRU3(chartInstance);
  }
}

static boolean_T c26_emlrt_marshallIn(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c26_b_XFER_MODE_DIESEL_TO_GAS, const char_T
  *c26_identifier)
{
  emlrtMsgIdentifier c26_thisId;
  boolean_T c26_y;
  c26_thisId.fIdentifier = (const char_T *)c26_identifier;
  c26_thisId.fParent = NULL;
  c26_thisId.bParentIsCell = false;
  c26_y = c26_b_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c26_b_XFER_MODE_DIESEL_TO_GAS), &c26_thisId);
  sf_mex_destroy(&c26_b_XFER_MODE_DIESEL_TO_GAS);
  return c26_y;
}

static boolean_T c26_b_emlrt_marshallIn(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c26_u, const emlrtMsgIdentifier *c26_parentId)
{
  boolean_T c26_b;
  boolean_T c26_y;
  (void)chartInstance;
  sf_mex_import(c26_parentId, sf_mex_dup(c26_u), &c26_b, 1, 11, 0U, 0, 0U, 0);
  c26_y = c26_b;
  sf_mex_destroy(&c26_u);
  return c26_y;
}

static uint8_T c26_c_emlrt_marshallIn(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c26_b_is_active_c26_ECU_baseline_S, const
  char_T *c26_identifier)
{
  emlrtMsgIdentifier c26_thisId;
  uint8_T c26_y;
  c26_thisId.fIdentifier = (const char_T *)c26_identifier;
  c26_thisId.fParent = NULL;
  c26_thisId.bParentIsCell = false;
  c26_y = c26_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c26_b_is_active_c26_ECU_baseline_S), &c26_thisId);
  sf_mex_destroy(&c26_b_is_active_c26_ECU_baseline_S);
  return c26_y;
}

static uint8_T c26_d_emlrt_marshallIn(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c26_u, const emlrtMsgIdentifier *c26_parentId)
{
  uint8_T c26_b_u;
  uint8_T c26_y;
  (void)chartInstance;
  sf_mex_import(c26_parentId, sf_mex_dup(c26_u), &c26_b_u, 1, 3, 0U, 0, 0U, 0);
  c26_y = c26_b_u;
  sf_mex_destroy(&c26_u);
  return c26_y;
}

static uint32_T c26_e_emlrt_marshallIn(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c26_b_is_INST_AIR_PR_L1, const char_T
  *c26_identifier)
{
  emlrtMsgIdentifier c26_thisId;
  uint32_T c26_y;
  c26_thisId.fIdentifier = (const char_T *)c26_identifier;
  c26_thisId.fParent = NULL;
  c26_thisId.bParentIsCell = false;
  c26_y = c26_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c26_b_is_INST_AIR_PR_L1), &c26_thisId);
  sf_mex_destroy(&c26_b_is_INST_AIR_PR_L1);
  return c26_y;
}

static uint32_T c26_f_emlrt_marshallIn(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c26_u, const emlrtMsgIdentifier *c26_parentId)
{
  uint32_T c26_b_u;
  uint32_T c26_y;
  (void)chartInstance;
  sf_mex_import(c26_parentId, sf_mex_dup(c26_u), &c26_b_u, 1, 7, 0U, 0, 0U, 0);
  c26_y = c26_b_u;
  sf_mex_destroy(&c26_u);
  return c26_y;
}

static const mxArray *c26_g_emlrt_marshallIn(SFc26_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c26_b_setSimStateSideEffectsInfo, const char_T
  *c26_identifier)
{
  emlrtMsgIdentifier c26_thisId;
  const mxArray *c26_y = NULL;
  c26_y = NULL;
  c26_thisId.fIdentifier = (const char_T *)c26_identifier;
  c26_thisId.fParent = NULL;
  c26_thisId.bParentIsCell = false;
  sf_mex_assign(&c26_y, c26_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c26_b_setSimStateSideEffectsInfo), &c26_thisId), true);
  sf_mex_destroy(&c26_b_setSimStateSideEffectsInfo);
  return c26_y;
}

static const mxArray *c26_h_emlrt_marshallIn(SFc26_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c26_u, const emlrtMsgIdentifier *c26_parentId)
{
  const mxArray *c26_y = NULL;
  (void)chartInstance;
  (void)c26_parentId;
  c26_y = NULL;
  sf_mex_assign(&c26_y, sf_mex_duplicatearraysafe(&c26_u), true);
  sf_mex_destroy(&c26_u);
  return c26_y;
}

static void c26_slStringInitializeDynamicBuffers
  (SFc26_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c26_init_sf_message_store_memory(SFc26_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c26_sf_marshallOut_matrix100_real_T(void
  *chartInstanceVoid, void *c26_inData)
{
  SFc26_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c26_mxArrayOutData;
  const mxArray *c26_y = NULL;
  real_T c26_u[100];
  int32_T c26_i;
  chartInstance = (SFc26_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c26_mxArrayOutData = NULL;
  c26_mxArrayOutData = NULL;
  for (c26_i = 0; c26_i < 100; c26_i++) {
    c26_u[c26_i] = (*(real_T (*)[100])c26_inData)[c26_i];
  }

  c26_y = NULL;
  sf_mex_assign(&c26_y, sf_mex_create("y", c26_u, 0, 0U, 1U, 0U, 1, 100), false);
  sf_mex_assign(&c26_mxArrayOutData, c26_y, false);
  return c26_mxArrayOutData;
}

static void c26_i_emlrt_marshallIn(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c26_u, const emlrtMsgIdentifier *c26_parentId,
  real_T c26_y[100])
{
  real_T c26_dv[100];
  int32_T c26_i;
  (void)chartInstance;
  sf_mex_import(c26_parentId, sf_mex_dup(c26_u), c26_dv, 1, 0, 0U, 1, 0U, 1, 100);
  for (c26_i = 0; c26_i < 100; c26_i++) {
    c26_y[c26_i] = c26_dv[c26_i];
  }

  sf_mex_destroy(&c26_u);
}

static void c26_sf_marshallIn_matrix100_real_T(void *chartInstanceVoid, const
  mxArray *c26_mxArrayInData, const char_T *c26_varName, void *c26_outData)
{
  SFc26_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c26_thisId;
  const mxArray *c26_b_CMIN;
  real_T c26_y[100];
  int32_T c26_i;
  const char_T *c26_identifier;
  chartInstance = (SFc26_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c26_b_CMIN = sf_mex_dup(c26_mxArrayInData);
  c26_identifier = c26_varName;
  c26_thisId.fIdentifier = (const char_T *)c26_identifier;
  c26_thisId.fParent = NULL;
  c26_thisId.bParentIsCell = false;
  c26_i_emlrt_marshallIn(chartInstance, sf_mex_dup(c26_b_CMIN), &c26_thisId,
    c26_y);
  sf_mex_destroy(&c26_b_CMIN);
  for (c26_i = 0; c26_i < 100; c26_i++) {
    (*(real_T (*)[100])c26_outData)[c26_i] = c26_y[c26_i];
  }

  sf_mex_destroy(&c26_mxArrayInData);
}

static const mxArray *c26_sf_marshallOut_matrix600_boolean_T(void
  *chartInstanceVoid, void *c26_inData)
{
  SFc26_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c26_mxArrayOutData;
  const mxArray *c26_y = NULL;
  int32_T c26_i;
  boolean_T c26_u[600];
  chartInstance = (SFc26_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c26_mxArrayOutData = NULL;
  c26_mxArrayOutData = NULL;
  for (c26_i = 0; c26_i < 600; c26_i++) {
    c26_u[c26_i] = (*(boolean_T (*)[600])c26_inData)[c26_i];
  }

  c26_y = NULL;
  sf_mex_assign(&c26_y, sf_mex_create("y", c26_u, 11, 0U, 1U, 0U, 1, 600), false);
  sf_mex_assign(&c26_mxArrayOutData, c26_y, false);
  return c26_mxArrayOutData;
}

static void c26_j_emlrt_marshallIn(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c26_u, const emlrtMsgIdentifier *c26_parentId,
  boolean_T c26_y[600])
{
  int32_T c26_i;
  boolean_T c26_bv[600];
  (void)chartInstance;
  sf_mex_import(c26_parentId, sf_mex_dup(c26_u), c26_bv, 1, 11, 0U, 1, 0U, 1,
                600);
  for (c26_i = 0; c26_i < 600; c26_i++) {
    c26_y[c26_i] = c26_bv[c26_i];
  }

  sf_mex_destroy(&c26_u);
}

static void c26_sf_marshallIn_matrix600_boolean_T(void *chartInstanceVoid, const
  mxArray *c26_mxArrayInData, const char_T *c26_varName, void *c26_outData)
{
  SFc26_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c26_thisId;
  const mxArray *c26_b_CSF_EN;
  int32_T c26_i;
  const char_T *c26_identifier;
  boolean_T c26_y[600];
  chartInstance = (SFc26_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c26_b_CSF_EN = sf_mex_dup(c26_mxArrayInData);
  c26_identifier = c26_varName;
  c26_thisId.fIdentifier = (const char_T *)c26_identifier;
  c26_thisId.fParent = NULL;
  c26_thisId.bParentIsCell = false;
  c26_j_emlrt_marshallIn(chartInstance, sf_mex_dup(c26_b_CSF_EN), &c26_thisId,
    c26_y);
  sf_mex_destroy(&c26_b_CSF_EN);
  for (c26_i = 0; c26_i < 600; c26_i++) {
    (*(boolean_T (*)[600])c26_outData)[c26_i] = c26_y[c26_i];
  }

  sf_mex_destroy(&c26_mxArrayInData);
}

static const mxArray *c26_sf_marshallOut_matrix600_real_T(void
  *chartInstanceVoid, void *c26_inData)
{
  SFc26_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c26_mxArrayOutData;
  const mxArray *c26_y = NULL;
  real_T c26_u[600];
  int32_T c26_i;
  chartInstance = (SFc26_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c26_mxArrayOutData = NULL;
  c26_mxArrayOutData = NULL;
  for (c26_i = 0; c26_i < 600; c26_i++) {
    c26_u[c26_i] = (*(real_T (*)[600])c26_inData)[c26_i];
  }

  c26_y = NULL;
  sf_mex_assign(&c26_y, sf_mex_create("y", c26_u, 0, 0U, 1U, 0U, 1, 600), false);
  sf_mex_assign(&c26_mxArrayOutData, c26_y, false);
  return c26_mxArrayOutData;
}

static void c26_k_emlrt_marshallIn(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c26_u, const emlrtMsgIdentifier *c26_parentId,
  real_T c26_y[600])
{
  real_T c26_dv[600];
  int32_T c26_i;
  (void)chartInstance;
  sf_mex_import(c26_parentId, sf_mex_dup(c26_u), c26_dv, 1, 0, 0U, 1, 0U, 1, 600);
  for (c26_i = 0; c26_i < 600; c26_i++) {
    c26_y[c26_i] = c26_dv[c26_i];
  }

  sf_mex_destroy(&c26_u);
}

static void c26_sf_marshallIn_matrix600_real_T(void *chartInstanceVoid, const
  mxArray *c26_mxArrayInData, const char_T *c26_varName, void *c26_outData)
{
  SFc26_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c26_thisId;
  const mxArray *c26_b_CSF_T;
  real_T c26_y[600];
  int32_T c26_i;
  const char_T *c26_identifier;
  chartInstance = (SFc26_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c26_b_CSF_T = sf_mex_dup(c26_mxArrayInData);
  c26_identifier = c26_varName;
  c26_thisId.fIdentifier = (const char_T *)c26_identifier;
  c26_thisId.fParent = NULL;
  c26_thisId.bParentIsCell = false;
  c26_k_emlrt_marshallIn(chartInstance, sf_mex_dup(c26_b_CSF_T), &c26_thisId,
    c26_y);
  sf_mex_destroy(&c26_b_CSF_T);
  for (c26_i = 0; c26_i < 600; c26_i++) {
    (*(real_T (*)[600])c26_outData)[c26_i] = c26_y[c26_i];
  }

  sf_mex_destroy(&c26_mxArrayInData);
}

static const mxArray *c26_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c26_inData)
{
  SFc26_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c26_mxArrayOutData;
  const mxArray *c26_y = NULL;
  real_T c26_u[5000];
  int32_T c26_i;
  chartInstance = (SFc26_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c26_mxArrayOutData = NULL;
  c26_mxArrayOutData = NULL;
  for (c26_i = 0; c26_i < 5000; c26_i++) {
    c26_u[c26_i] = (*(real_T (*)[5000])c26_inData)[c26_i];
  }

  c26_y = NULL;
  sf_mex_assign(&c26_y, sf_mex_create("y", c26_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c26_mxArrayOutData, c26_y, false);
  return c26_mxArrayOutData;
}

static void c26_l_emlrt_marshallIn(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c26_u, const emlrtMsgIdentifier *c26_parentId,
  real_T c26_y[5000])
{
  real_T c26_dv[5000];
  int32_T c26_i;
  (void)chartInstance;
  sf_mex_import(c26_parentId, sf_mex_dup(c26_u), c26_dv, 1, 0, 0U, 1, 0U, 1,
                5000);
  for (c26_i = 0; c26_i < 5000; c26_i++) {
    c26_y[c26_i] = c26_dv[c26_i];
  }

  sf_mex_destroy(&c26_u);
}

static void c26_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c26_mxArrayInData, const char_T *c26_varName, void *c26_outData)
{
  SFc26_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c26_thisId;
  const mxArray *c26_b_CPARA;
  real_T c26_y[5000];
  int32_T c26_i;
  const char_T *c26_identifier;
  chartInstance = (SFc26_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c26_b_CPARA = sf_mex_dup(c26_mxArrayInData);
  c26_identifier = c26_varName;
  c26_thisId.fIdentifier = (const char_T *)c26_identifier;
  c26_thisId.fParent = NULL;
  c26_thisId.bParentIsCell = false;
  c26_l_emlrt_marshallIn(chartInstance, sf_mex_dup(c26_b_CPARA), &c26_thisId,
    c26_y);
  sf_mex_destroy(&c26_b_CPARA);
  for (c26_i = 0; c26_i < 5000; c26_i++) {
    (*(real_T (*)[5000])c26_outData)[c26_i] = c26_y[c26_i];
  }

  sf_mex_destroy(&c26_mxArrayInData);
}

static void c26_chart_data_browse_helper(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c26_ssIdNumber, const mxArray **c26_mxData, uint8_T
  *c26_isValueTooBig)
{
  *c26_mxData = NULL;
  *c26_mxData = NULL;
  *c26_isValueTooBig = 0U;
  switch (c26_ssIdNumber) {
   case 1166U:
    sf_mex_assign(c26_mxData, sf_mex_create("mxData",
      &chartInstance->c26_XFER_MODE_DIESEL_TO_GAS, 11, 0U, 0U, 0U, 0), false);
    break;

   case 1483U:
    sf_mex_assign(c26_mxData, sf_mex_create("mxData",
      chartInstance->c26_ENGINE_CTRL_address, 11, 0U, 0U, 0U, 0), false);
    break;

   case 1489U:
    sf_mex_assign(c26_mxData, sf_mex_create("mxData",
      &chartInstance->c26_bDvtValve, 11, 0U, 0U, 0U, 0), false);
    break;

   case 1648U:
    sf_mex_assign(c26_mxData, sf_mex_create("mxData",
      &chartInstance->c26_bDvtValve_2, 11, 0U, 0U, 0U, 0), false);
    break;
  }
}

static void c26_get_ENGINE_CTRL(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c26_dsmdiag_ENGINE_CTRL) {
    ssReadFromDataStore_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  }
}

static void c26_set_ENGINE_CTRL_legacy(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c26_dsmdiag_ENGINE_CTRL) {
    ssWriteToDataStore_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  }
}

static void c26_set_ENGINE_CTRL(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c26_dsmdiag_ENGINE_CTRL) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  }
}

static void c26_get_ENGINE_CTRL_element(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c26_elementIndex)
{
  if (chartInstance->c26_dsmdiag_ENGINE_CTRL) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 0, "ENGINE_CTRL",
      c26_elementIndex);
  }
}

static void c26_set_ENGINE_CTRL_element(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c26_elementIndex)
{
  if (chartInstance->c26_dsmdiag_ENGINE_CTRL) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 0, "ENGINE_CTRL",
      c26_elementIndex);
  }
}

static void init_dsm_address_info(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "ENGINE_CTRL",
    (void **)&chartInstance->c26_ENGINE_CTRL_address);
}

static void init_simulink_io_address(SFc26_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c26_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 0))[0U];
  chartInstance->c26_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c26_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c26_dsmdiag_ENGINE_CTRL = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  get_CMIN_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c26_CMIN);
  get_CMAX_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c26_CMAX);
  get_CSF_EN_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c26_CSF_EN);
  get_CSF_T_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c26_CSF_T);
  get_CREF_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c26_CREF);
  get_CPARA_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c26_CPARA);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c26_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2774878444U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(3419763640U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(2971276533U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(3250042366U);
}

mxArray *sf_c26_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c26_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_LDELAY_SET");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c26_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c26_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrtm89P2lAcwItjBGNc0BlH4vwRDzsDOscSk8EAtRkKofjj9oLYJSQKRtC4xONmXLLDJG4UTjv"
    "s4GHH/QE7euDoYccddthhB48edlhpH6V96aBZy/zy1iYNviat/bzP+/n9poyDXWbE4454+sS/XO"
    "KvWzz7GPm4jcsO8XyGf+XrTuX6lHiWXuzyjevFvSy7Jf7mMztSObN/yOafF6TnB5nW8106z3eon"
    "t+Pr8uHO2Tq/mBZun9Jdb9T5/57qvs9uLyxEEuh5UQ0hqJsjIvFUTqBFsOcxNOstxvjilak+0Md"
    "uPoJrkZ5M3pQWstsH/Aqjhvn+VI1xDNA8AyoeVDAQp4pczz4/yc78NwneBrlXBFlsqWcyJMNzKF"
    "YZBVtZor8di7PIw4O3ytD/cpL8Hk1fOwKh8JsCiVTaDG1CoJr49garnQTLO4HwfX2+K/HQV1f3A"
    "KMdigcGxo3BgmuQQ1XMpWA0q8+vKaLZ/7U6v4UgDFOnNLl6YgynhOZp9P8O0nwTGp4uHQ4lWZXF"
    "lttD3FPYfDVKfPFlLvgi1tA4TgMPmc3+OJ+MHzuMl3t0WfM1zjBM97Wl7jIBcNXsWA9yK2z6cgS"
    "iq6lUTQBg+tNxQJvDaBIYkWlLQDF25kxvjGCb6wdn7iWB7Ov/Fyhaxy5NOZrguCZaOdLHvZh8F1"
    "T5ssrWDBPa3350ZIfxYHM0/MCXb4uBAv2l5p5DEa85qJK97hRr1o/T/vlmQwE39dqV9YhM1D4fn"
    "WhffrlBTKM/VqN7nnAU6Ms3kMZzzk0nul/klcZIniGZB5tQsXSvOW0JXmVTp48BJdH4WptwkDw4"
    "HxKsAOPi+BxyTxSgwPBgfMoPc9hMH9ipN8EIPUbnD/peT9HlHCcmMrT6SZKQHDVKfHDlK30IyVG"
    "QHA5LeWSdrgguHA+pOfbna9iZn2jCayA4DkzlvcYIXhGZB7dwDkILhw37/n2dmkqL6Ub8ALBdU2"
    "JH6+peKtuQATGOlugw4/BePgf9gvaQDik/QKOh1M3LtSNcY0SXKO6XHIAHMa6rkbnOIHjpr2/36"
    "OE4xwKxwOT3z+sG+ovdwmORrnE7+wW9jLbkcJ+vsTvoZx/tjVuO9p/16N+n8Z3PbeY1ncjfIkpF"
    "JlsiVHVj6/D+/Vp3q+P4Q9M1ut8xeS++epJL3gdJrwO63pl6PG6VbW9Nr0GWx7cQLyGOtRLH1Ev"
    "HqVeKyE5/XVi+236fUyRXzf2++3/8GtsvvXR4/fjO9nv7qndf5t+Zynqv9fvZb8vbb+K3xmK/F5"
    "hvz9tv4rfAEV+f2C/V7Zfxe9Divx+wuurur3vVfzO0TQ+Y78ewfbb9PuIIr+zguw3Kdj7I2V/5K"
    "fH7/cq9luz/Sp+Z+jxe1iT/fpsvy2/AYriG9hv2rzf31yya00="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c26_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sMnUJbvsOUvbXZi40Ay84HE";
}

static void sf_opaque_initialize_c26_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c26_ECU_baseline_S((SFc26_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c26_ECU_baseline_S((SFc26_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c26_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c26_ECU_baseline_S((SFc26_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c26_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c26_ECU_baseline_S((SFc26_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c26_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c26_ECU_baseline_S((SFc26_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c26_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c26_ECU_baseline_S((SFc26_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c26_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c26_ECU_baseline_S((SFc26_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c26_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc26_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c26_ECU_baseline_S
      ((SFc26_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c26_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c26_ECU_baseline_S((SFc26_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c26_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c26_ECU_baseline_S((SFc26_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc26_ECU_baseline_S((SFc26_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c26_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c26_ECU_baseline_S((SFc26_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc26_ECU_baseline_S((SFc26_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c26_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [59] = {
    "eNrtXW1sHMUZHjuOFUhDDaXUEgFOiJREalOfY0KCXOrL3Tk5OPss7zm4CGm1dze+W7K3e+zH2ab",
    "50Q9AQWolEtHayY+qqqhEK1NVYKTQosqJEpyobosoQUVCLT+oxI9S5U8lS62qvrO797W+3M3eXc",
    "h6M3da79fMvvO8zzvPzOz6ZlFXbAzB5zZYzv4CoV5Yb4OlG1mfrfZ+V9ViHe9Bw/b+8e0IpZUMz",
    "mKZM2ZmxDnk7iMb+QlBFfIacv+RhTyexJoiGbqoyDF5RqHPK8ozWMVyGi5QUFTdlV1NzBuSKB8b",
    "NeQ0saw9kRPTOS6nGFLmEFxQyCRkaf5adguGPgEWI6KK0/ooxhk9pypGNjcqCdnGXlD12XAOp49",
    "pRt61rzSsc0aBQNXGDEkXCxKOzuF0TNZ0AbygNcHL6YKOw/qcOycTvBpXyq3kC5IoyPS+zgkahw",
    "sQHTqeKmTgb8LQwXtUedM5QdUP4ZxQxFpcPGZaV2RMZV3UIHVKlAVdUUVBiualMLkaJd4JCTCOQ",
    "ZWQ3HIEeA+pWDhWUERZd1khuFHwc1QWUhKO4JSRdWmXw88YpDYcFfEsVt3xOxNWilgVsjghuyuz",
    "yVF0zgzKcl2izKuLeXxUUENpiF0NZ9zpBlQ6jRMgHHESLuMqLzZdHNOSqliE2HCrdTFS/VvSOiN",
    "vRb/WUl7TbrSIXcdV2e5oWg4LkqS5y5tUCnFcxJJpPyLoQgt5LfsuMmuamEkqEB1EbVwqliGLUB",
    "PsvGFFzoj0UVl05DIbtnFopCiyi3lSDXAG3FwuevlCzeqRoelKPgySE4nHKe1tzBuTdazOCGlM3",
    "caogqhhKLAZVy7tZkSNVCTIDV7STZTUV7DqYEtZkTZjyJFZRT0GPnbbmFV8RWqCu9w4kwVh1rEp",
    "clGI7qOCZFCWOa9lof5AeExpoLLu7EJeUn9aypwW0jmcIS2nKOEx0Fm4AC3FGmnyQ4C2KOrzEay",
    "lVbFAW5MMEHRodImXkvMFPCUfk5VZeVRV8pzd82oQVxiDagiqLMrZQ9CEq/OjUHi6Uqv4maSp7m",
    "47OcTPgi4JKRIbh7EMrSHBSnoNQhpqVVSGLjIUqJ28nPgsdGJkTdR0aKjnrabeavdI//0IqvTfe",
    "+r03++o6r/32fvpwf18NDzFpwQNg1cxz6Hy9QaqrvcFivEATT60IV/FXmm9uyp/Vx27qGrttHdL",
    "d+NydsNWl51vpCrfDoedHke+Xttnx//VG//BbR/+/W/fWfnPn0e6f9qK/VK5Px5zN966zd7fWeo",
    "3lVW6uEHIaOLhK454IPvamDz1WKqoJaaKqeknxaGB0PyBoSNRy89Nyvu4o7yl4wHSV4NKbGqCmo",
    "5l7HEb2RcMazxBrn+gqry9TfxxS1U8wdZIW/kPnBpp1V/To9FJfiwRifKRWJSLxvlkgj8c4mri+",
    "YbhiiyMOOO8Hq5bHLjIfipS1KF5KuI69fOG4Vk5TYVnuwPP9mo8/GAH8QTaw2Pbn2iCZ6cDz05z",
    "zMULpGXFfH0F9wa+56nqVb8DX38Nvtg4x4dik/zEJH94csoTuKZf6AyuZAlYPOgJXC+90LIO1uW",
    "LG/VGHC6+QKUbOxy4dtTgmphMeKVe/exFf+EZPtnp+jToDZ046S+ejvsMzwkLT7P29z4Hnvtq8H",
    "DJ0GQyNn64Ens8d8gb+NZ8xhc6dR344kb5UNwb+HquB7540DP4tp3yVzwO0PF1jwPPPQ35gk6uZ",
    "/AtdKA/yD0RS4aP8JGjST6S8AauHy50gDcCKJwYr6Jt0Cu8vUyH724Hvrsb4YO+vGfGlcsL/tKR",
    "9+n4uteB595GfFmy7w186z7jq3+xA+10LV9B/kiQj3uknR5e9BdflxY7ML6sace8cb/m0ml/68b",
    "a6c6300GrJfMEvr+evi79kH1ewfff6xCfQauD7I3x2hl/twN9Z3x2v8dneF71Gp77P5fnKrc78N",
    "xu4al9oNLR55b3d+S5SjOe+hy4+sq4KoMwT+Cxn6ccaIKn14Gn18JjBpwncNjPUTY9DsrnJzT1Z",
    "tBL9cZ+frLp+TnuExwn2npOV/dBiSdwrfmEH3Sqk/yYD0Y8gauno7jMEa4ncNnPQzZ93A0stNO/",
    "qbmx4gk8L9M997jTgedOC0/dG+eewGXfN9/08fZ+W8+l6t7w8gSudZ/w09/W/da6N0S80c9e9Ac",
    "/lPfDrzFeqL0R7qXxgn0/3He6sEaH6y4Hrrvq4rJugHujX3fGnzph3zfd/OM9n+B41Ss4vtrm7x",
    "+eoKovX3LgIPs6Jj8uFaSwYpDfePJicKii213ufoe0BVV+N4J1pGgoXf5hvPP3UPXK111Tvm6Ei",
    "236dXihzXHz1W9tBl7r/X5vI6/IP7xmTjNeS7weqPCwzSO8jjTxS7fDL31lvy6MWI+/TjB+S/we",
    "9BG/22x+P745+KVrbwf8w+8rP7b4LZxk9bfE75CP6u/6Tyx+n2P8lvnd5yN+r9r8/pPxW+Z30Ef",
    "8fmrze5XxW+b3IR/xu2T3r9bYuLfM734/6bPNb98i47fE78M+4ndo0eJ3YpGNj8rjo6B/+P3ktM",
    "3vGcZvmd99/uF37ozF7wDjt8LvoI/ub9j8JjvDb6vz07U6rxzLd2Pzdd2E+Do1P2Qn822Wcpbyu",
    "Z33crOnb6TryJG+z8M4nOtW5z+93uVcv7Vx+m5H+sJWd+146f+PzsCipJ7GaZ3jYjXTsouaPYVw",
    "SI6qqmJPMp+3jiXxXPX8+vbRqck42ng0aU8nWns0rqTNiXM53Zyq33E0juWsnrsGTzua4Ou9Rv1",
    "2o7Pr3Y37MamuSj7yv3YXIP2PzgXPBdCDaNsfB36d/CCAPjofQLvXzr4XQJ+cf/HKbnTh8vOre+",
    "C8vhpAkd8/9UHwXPKD/uXliwF0YnV4deV3T50NoOdXd8FfffWVt0m+YSSgAMohFWE0g76J7kd5O",
    "KIjCf6m0CNIg6MFOCuionkcQ5w9aB5NwHGMZFin0NOwlYazh9A84lAMZSDN12DZBVvzkEaAq4qQ",
    "YhcsOdhTIa0GXxHO7wIr5HsQPQQ59kAJHoV1Es7l4aoqbA+jb0CeR9G7gGN6Vb8SQGffW3qrsBR",
    "YDqD4myUPeAFJpfyN0ltHsZm+hE1fhfq7tAcQWNz2L69cDqDHLkaAyf7zhL83z196/ZPX9yLigw",
    "tvTP+JnB2Bsx++cXKVpNrz9srl6SsPnNV/29wXgWt4A5tlS0E6jHhY5kxv8GYKHtLKsOimRwJoH",
    "3oYGBuAtYWZxByJT1IWK/Kmr3x2/qPzD7xTwrgX3Qrfsp406ccfdOg92TdfGzIjKbOPpDPqI0lV",
    "zGaxijPmyzhi2riikzeYGDrOhPSYLOqiIInPClXz5dP839dWh12yT2biVm9QP2CC6e7nqrtph+6",
    "+A+m9o5JB+O6Hb0VpptEoiqJJqJ9jYCUC2zz8jcGagyUOe0k4zqPDKARH6inOly9Nr/YvX7q4cn",
    "ntrQCk0W0MM4BPQbPIUth3L+6Etmdp5ZfvlLSpokhO/wTqKA5RD91UdIJUAjXQNljaC0hF86yCs",
    "nB+L5qC1AZsYThT7cMIrIlKWVfcC8eIbetqted2t+lhomv3LC2vHQffvLay81LJf9NXCkuLv6HD",
    "Xj8+FDs2wrAlQwoRME+YpSLl1ICJUcBC/JGF84rpL1J6zYybA2gQtPchKKlVzguXP32daK/0WvB",
    "cpYyWApeUt9X5KWp1d0om72Mgr19JqOabPjalrq7vd6erJb88ikrvkwnnRClT540W9uk4Fmbqnb",
    "XtH9nfuP891GB8RKOTf+i28n3q8v7bHVXPYdIEYSwzl1TI+1TGhEJVeV7qalz+3jbL39VOe/14N",
    "Px4i3a70cb7hbTz5Eei8dC3eS6abAP3Fsr7nD019ntQbDyWbMXeeyxOWJxQ2PvLTRIn2xx8kf1Q",
    "OBlLjPPBduKklfg046TN+GjF7mQ0FGnV7tAWFicsTprbTfSwdoe1O83tHe1hesL0pLldnsUJixM",
    "KuynW7rB2h8KexvSE6QmF3e8yPWF6QmHveyxOWJxQ2Ps+a3dYu0Nhd22rle8quj5xsojc/X9Yq3",
    "HSrF5tqfHbFjQ5Nd6SvX9sZfrL9Le5vc+2Mv1l+tvc7r+ZnjA9obD3P6YnTE8o7Pb2Mj1hetLc3",
    "hd7mZ4wPWlud7CXjQ/d2FOZ/jL9pXkuxOKExQnN/X4WJyxOKOw9x/pzrD9HYffnLE5YnFDY/RWL",
    "k5syTrw2D8a6y3Fn6T08UVg0o1BQVF17cl9IFqR5TdTMZKXDE6pSxGr5lIoFTZE1tPFzI+bPQZT",
    "9l+0OPsn+rChnlFnt6weHDrZcDrL9f1pn+84=",
    ""
  };

  static char newstr [4313] = "";
  newstr[0] = '\0';
  for (i = 0; i < 59; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c26_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c26_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(1275522684U));
  ssSetChecksum1(S,(3755544195U));
  ssSetChecksum2(S,(4223695838U));
  ssSetChecksum3(S,(2650947791U));
}

static void mdlRTW_c26_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c26_ECU_baseline_S(SimStruct *S)
{
  SFc26_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc26_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc26_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc26_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c26_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c26_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c26_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c26_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c26_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c26_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c26_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c26_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c26_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c26_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c26_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c26_ECU_baseline_S;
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
    chartInstance->c26_JITStateAnimation,
    chartInstance->c26_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c26_ECU_baseline_S(chartInstance);
}

void c26_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c26_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c26_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c26_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c26_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

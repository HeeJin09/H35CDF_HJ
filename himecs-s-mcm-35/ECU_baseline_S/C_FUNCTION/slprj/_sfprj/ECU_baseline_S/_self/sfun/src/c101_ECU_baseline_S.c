/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c101_ECU_baseline_S.h"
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
#define c101_IN_CKECK                  (1U)
#define c101_IN_INIT                   (2U)
#define c101_IN_ACTION_1               (1U)
#define c101_IN_DELAY                  (2U)
#define c101_IN_READY                  (3U)
#define c101_IN_PCOMP_STATUS_RUN       (1U)
#define c101_const_ICM_CAN_2_PRI       ((uint8_T)0U)
#define c101_const_ICM_CAN_3_SCND      ((uint8_T)1U)
#define CALL_EVENT                     (-1)
#define c101_IN_NO_ACTIVE_CHILD        ((uint8_T)0U)
#define c101_event_Timer               (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c101_ECU_baseline_S(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c101_ECU_baseline_S
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c101_ECU_baseline_S(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c101_ECU_baseline_S
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_setup_runtime_resources_c101_ECU_baseline_S
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c101_ECU_baseline_S
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c101_ECU_baseline_S(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c101_ECU_baseline_S(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c101_set_sim_state_side_effects_c101_ECU_baseline_S
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c101_ECU_baseline_S(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c101_ECU_baseline_S
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance);
static void c101_update_jit_animation_c101_ECU_baseline_S
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance);
static void c101_do_animation_call_c101_ECU_baseline_S
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c101_ECU_baseline_S
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c101_ECU_baseline_S
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance, const mxArray *c101_st);
static void initSimStructsc101_ECU_baseline_S
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance);
static void c101_CHECK_HiCMM_PCOMP_SF_PRO(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c101_PCOMP_2_SF_PRO(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c101_PCOMP_3_SF_PRO(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c101_PCOMP_4_SF_PRO(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c101_PCOMP_5_SF_PRO(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c101_PCOMP_6_SF_PRO(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c101_PCOMP_7_SF_PRO(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c101_PCOMP_8_SF_PRO(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c101_PCOMP_9_SF_PRO(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c101_broadcast_Timer_c101_ECU_baseline_S
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance);
static void c101_emlrt_marshallIn(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c101_b_OUT_CYL_HiCMM_PR_SF, const char_T
  *c101_identifier, boolean_T c101_y[10]);
static void c101_b_emlrt_marshallIn(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c101_u, const emlrtMsgIdentifier *c101_parentId,
  boolean_T c101_y[10]);
static uint8_T c101_c_emlrt_marshallIn(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c101_b_is_active_c101_ECU_baseline_S, const
  char_T *c101_identifier);
static uint8_T c101_d_emlrt_marshallIn(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c101_u, const emlrtMsgIdentifier *c101_parentId);
static uint32_T c101_e_emlrt_marshallIn(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c101_b_is_PCOMP_1_SF_PRO, const char_T
  *c101_identifier);
static uint32_T c101_f_emlrt_marshallIn(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c101_u, const emlrtMsgIdentifier *c101_parentId);
static const mxArray *c101_g_emlrt_marshallIn
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance, const mxArray
   *c101_b_setSimStateSideEffectsInfo, const char_T *c101_identifier);
static const mxArray *c101_h_emlrt_marshallIn
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance, const mxArray *c101_u,
   const emlrtMsgIdentifier *c101_parentId);
static void c101_slStringInitializeDynamicBuffers
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance);
static void c101_init_sf_message_store_memory
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance);
static void c101_chart_data_browse_helper(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c101_ssIdNumber, const mxArray **c101_mxData, uint8_T *
  c101_isValueTooBig);
static void init_dsm_address_info(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c101_ECU_baseline_S(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c101_i;
  int32_T c101_i1;
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c101_doSetSimStateSideEffects = 0U;
  chartInstance->c101_setSimStateSideEffectsInfo = NULL;
  chartInstance->c101_is_active_CHECK_HiCMM_PCOMP_SF_PRO = 0U;
  chartInstance->c101_is_active_PCOMP_10_SF_PRO = 0U;
  chartInstance->c101_is_PCOMP_10_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
  chartInstance->c101_j_is_active_PRO = 0U;
  chartInstance->c101_j_is_PRO = c101_IN_NO_ACTIVE_CHILD;
  chartInstance->c101_is_active_PCOMP_1_SF_PRO = 0U;
  chartInstance->c101_is_PCOMP_1_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
  chartInstance->c101_is_active_PRO = 0U;
  chartInstance->c101_is_PRO = c101_IN_NO_ACTIVE_CHILD;
  chartInstance->c101_is_active_PCOMP_2_SF_PRO = 0U;
  chartInstance->c101_is_PCOMP_2_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
  chartInstance->c101_b_is_active_PRO = 0U;
  chartInstance->c101_c_is_PRO = c101_IN_NO_ACTIVE_CHILD;
  chartInstance->c101_is_active_PCOMP_3_SF_PRO = 0U;
  chartInstance->c101_is_PCOMP_3_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
  chartInstance->c101_c_is_active_PRO = 0U;
  chartInstance->c101_e_is_PRO = c101_IN_NO_ACTIVE_CHILD;
  chartInstance->c101_is_active_PCOMP_4_SF_PRO = 0U;
  chartInstance->c101_is_PCOMP_4_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
  chartInstance->c101_d_is_active_PRO = 0U;
  chartInstance->c101_g_is_PRO = c101_IN_NO_ACTIVE_CHILD;
  chartInstance->c101_is_active_PCOMP_5_SF_PRO = 0U;
  chartInstance->c101_is_PCOMP_5_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
  chartInstance->c101_e_is_active_PRO = 0U;
  chartInstance->c101_i_is_PRO = c101_IN_NO_ACTIVE_CHILD;
  chartInstance->c101_is_active_PCOMP_6_SF_PRO = 0U;
  chartInstance->c101_is_PCOMP_6_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
  chartInstance->c101_f_is_active_PRO = 0U;
  chartInstance->c101_b_is_PRO = c101_IN_NO_ACTIVE_CHILD;
  chartInstance->c101_is_active_PCOMP_7_SF_PRO = 0U;
  chartInstance->c101_is_PCOMP_7_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
  chartInstance->c101_g_is_active_PRO = 0U;
  chartInstance->c101_d_is_PRO = c101_IN_NO_ACTIVE_CHILD;
  chartInstance->c101_is_active_PCOMP_8_SF_PRO = 0U;
  chartInstance->c101_is_PCOMP_8_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
  chartInstance->c101_h_is_active_PRO = 0U;
  chartInstance->c101_f_is_PRO = c101_IN_NO_ACTIVE_CHILD;
  chartInstance->c101_is_active_PCOMP_9_SF_PRO = 0U;
  chartInstance->c101_is_PCOMP_9_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
  chartInstance->c101_i_is_active_PRO = 0U;
  chartInstance->c101_h_is_PRO = c101_IN_NO_ACTIVE_CHILD;
  chartInstance->c101_is_active_PCOMP_STATUS_PRO = 0U;
  chartInstance->c101_is_PCOMP_STATUS_PRO = c101_IN_NO_ACTIVE_CHILD;
  chartInstance->c101_temporalCounter_i1 = 0U;
  chartInstance->c101_is_active_c101_ECU_baseline_S = 0U;
  chartInstance->c101_ICM_CAN_2_PRI = 0U;
  chartInstance->c101_ICM_CAN_3_SCND = 1U;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    for (c101_i = 0; c101_i < 10; c101_i++) {
      (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[c101_i] = false;
    }
  }

  covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 663U, (real_T)
                    chartInstance->c101_ICM_CAN_2_PRI);
  covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 664U, (real_T)
                    chartInstance->c101_ICM_CAN_3_SCND);
  for (c101_i1 = 0; c101_i1 < 10; c101_i1++) {
    covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                      (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[c101_i1]);
  }
}

static void initialize_params_c101_ECU_baseline_S
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c101_ECU_baseline_S(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c101_ECU_baseline_S
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c101_ECU_baseline_S
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c101_c_postfixPredicateTree[11] = { 0, 1, 2, -2, 3, -1,
    -2, 4, -3, -1, -3 };

  static const int32_T c101_cb_postfixPredicateTree[11] = { 0, 1, 2, -2, 3, -1,
    -2, 4, -3, -1, -3 };

  static const int32_T c101_h_postfixPredicateTree[11] = { 0, 1, 2, -2, 3, -1,
    -2, 4, -3, -1, -3 };

  static const int32_T c101_hb_postfixPredicateTree[11] = { 0, 1, 2, -2, 3, -1,
    -2, 4, -3, -1, -3 };

  static const int32_T c101_m_postfixPredicateTree[11] = { 0, 1, 2, -2, 3, -1,
    -2, 4, -3, -1, -3 };

  static const int32_T c101_mb_postfixPredicateTree[11] = { 0, 1, 2, -2, 3, -1,
    -2, 4, -3, -1, -3 };

  static const int32_T c101_r_postfixPredicateTree[11] = { 0, 1, 2, -2, 3, -1,
    -2, 4, -3, -1, -3 };

  static const int32_T c101_rb_postfixPredicateTree[11] = { 0, 1, 2, -2, 3, -1,
    -2, 4, -3, -1, -3 };

  static const int32_T c101_w_postfixPredicateTree[11] = { 0, 1, 2, -2, 3, -1,
    -2, 4, -3, -1, -3 };

  static const int32_T c101_wb_postfixPredicateTree[11] = { 0, 1, 2, -2, 3, -1,
    -2, 4, -3, -1, -3 };

  static const int32_T c101_d_postfixPredicateTree[9] = { 0, 1, -2, 2, -1, -2, 3,
    -3, -1 };

  static const int32_T c101_db_postfixPredicateTree[9] = { 0, 1, -2, 2, -1, -2,
    3, -3, -1 };

  static const int32_T c101_i_postfixPredicateTree[9] = { 0, 1, -2, 2, -1, -2, 3,
    -3, -1 };

  static const int32_T c101_ib_postfixPredicateTree[9] = { 0, 1, -2, 2, -1, -2,
    3, -3, -1 };

  static const int32_T c101_n_postfixPredicateTree[9] = { 0, 1, -2, 2, -1, -2, 3,
    -3, -1 };

  static const int32_T c101_nb_postfixPredicateTree[9] = { 0, 1, -2, 2, -1, -2,
    3, -3, -1 };

  static const int32_T c101_s_postfixPredicateTree[9] = { 0, 1, -2, 2, -1, -2, 3,
    -3, -1 };

  static const int32_T c101_sb_postfixPredicateTree[9] = { 0, 1, -2, 2, -1, -2,
    3, -3, -1 };

  static const int32_T c101_x_postfixPredicateTree[9] = { 0, 1, -2, 2, -1, -2, 3,
    -3, -1 };

  static const int32_T c101_xb_postfixPredicateTree[9] = { 0, 1, -2, 2, -1, -2,
    3, -3, -1 };

  static const int32_T c101_e_postfixPredicateTree[8] = { 0, 1, -2, 2, -1, -2, 3,
    -3 };

  static const int32_T c101_eb_postfixPredicateTree[8] = { 0, 1, -2, 2, -1, -2,
    3, -3 };

  static const int32_T c101_j_postfixPredicateTree[8] = { 0, 1, -2, 2, -1, -2, 3,
    -3 };

  static const int32_T c101_jb_postfixPredicateTree[8] = { 0, 1, -2, 2, -1, -2,
    3, -3 };

  static const int32_T c101_o_postfixPredicateTree[8] = { 0, 1, -2, 2, -1, -2, 3,
    -3 };

  static const int32_T c101_ob_postfixPredicateTree[8] = { 0, 1, -2, 2, -1, -2,
    3, -3 };

  static const int32_T c101_t_postfixPredicateTree[8] = { 0, 1, -2, 2, -1, -2, 3,
    -3 };

  static const int32_T c101_tb_postfixPredicateTree[8] = { 0, 1, -2, 2, -1, -2,
    3, -3 };

  static const int32_T c101_y_postfixPredicateTree[8] = { 0, 1, -2, 2, -1, -2, 3,
    -3 };

  static const int32_T c101_yb_postfixPredicateTree[8] = { 0, 1, -2, 2, -1, -2,
    3, -3 };

  static const int32_T c101_c_relationalopEps[5] = { 0, -1, -1, 0, 0 };

  static const int32_T c101_c_relationalopType[5] = { 0, 4, 2, 0, 0 };

  static const int32_T c101_c_relopTxtEndIdx[5] = { 29, 61, 88, 123, 167 };

  static const int32_T c101_c_relopTxtStartIdx[5] = { 2, 38, 67, 99, 130 };

  static const int32_T c101_cb_relationalopEps[5] = { 0, -1, -1, 0, 0 };

  static const int32_T c101_cb_relationalopType[5] = { 0, 4, 2, 0, 0 };

  static const int32_T c101_cb_relopTxtEndIdx[5] = { 29, 61, 88, 123, 167 };

  static const int32_T c101_cb_relopTxtStartIdx[5] = { 2, 38, 67, 99, 130 };

  static const int32_T c101_h_relationalopEps[5] = { 0, -1, -1, 0, 0 };

  static const int32_T c101_h_relationalopType[5] = { 0, 4, 2, 0, 0 };

  static const int32_T c101_h_relopTxtEndIdx[5] = { 29, 61, 88, 123, 167 };

  static const int32_T c101_h_relopTxtStartIdx[5] = { 2, 38, 67, 99, 130 };

  static const int32_T c101_hb_relationalopEps[5] = { 0, -1, -1, 0, 0 };

  static const int32_T c101_hb_relationalopType[5] = { 0, 4, 2, 0, 0 };

  static const int32_T c101_hb_relopTxtEndIdx[5] = { 29, 61, 88, 123, 167 };

  static const int32_T c101_hb_relopTxtStartIdx[5] = { 2, 38, 67, 99, 130 };

  static const int32_T c101_m_relationalopEps[5] = { 0, -1, -1, 0, 0 };

  static const int32_T c101_m_relationalopType[5] = { 0, 4, 2, 0, 0 };

  static const int32_T c101_m_relopTxtEndIdx[5] = { 29, 61, 88, 123, 167 };

  static const int32_T c101_m_relopTxtStartIdx[5] = { 2, 38, 67, 99, 130 };

  static const int32_T c101_mb_relationalopEps[5] = { 0, -1, -1, 0, 0 };

  static const int32_T c101_mb_relationalopType[5] = { 0, 4, 2, 0, 0 };

  static const int32_T c101_mb_relopTxtEndIdx[5] = { 29, 61, 88, 123, 167 };

  static const int32_T c101_mb_relopTxtStartIdx[5] = { 2, 38, 67, 99, 130 };

  static const int32_T c101_r_relationalopEps[5] = { 0, -1, -1, 0, 0 };

  static const int32_T c101_r_relationalopType[5] = { 0, 4, 2, 0, 0 };

  static const int32_T c101_r_relopTxtEndIdx[5] = { 29, 61, 88, 123, 167 };

  static const int32_T c101_r_relopTxtStartIdx[5] = { 2, 38, 67, 99, 130 };

  static const int32_T c101_rb_relationalopEps[5] = { 0, -1, -1, 0, 0 };

  static const int32_T c101_rb_relationalopType[5] = { 0, 4, 2, 0, 0 };

  static const int32_T c101_rb_relopTxtEndIdx[5] = { 29, 61, 88, 123, 167 };

  static const int32_T c101_rb_relopTxtStartIdx[5] = { 2, 38, 67, 99, 130 };

  static const int32_T c101_w_relationalopEps[5] = { 0, -1, -1, 0, 0 };

  static const int32_T c101_w_relationalopType[5] = { 0, 4, 2, 0, 0 };

  static const int32_T c101_w_relopTxtEndIdx[5] = { 29, 61, 88, 123, 167 };

  static const int32_T c101_w_relopTxtStartIdx[5] = { 2, 38, 67, 99, 130 };

  static const int32_T c101_wb_relationalopEps[5] = { 0, -1, -1, 0, 0 };

  static const int32_T c101_wb_relationalopType[5] = { 0, 4, 2, 0, 0 };

  static const int32_T c101_wb_relopTxtEndIdx[5] = { 29, 61, 88, 123, 167 };

  static const int32_T c101_wb_relopTxtStartIdx[5] = { 2, 38, 67, 99, 130 };

  static const int32_T c101_d_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c101_d_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c101_d_relopTxtEndIdx[4] = { 28, 55, 86, 130 };

  static const int32_T c101_d_relopTxtStartIdx[4] = { 5, 34, 62, 93 };

  static const int32_T c101_db_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c101_db_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c101_db_relopTxtEndIdx[4] = { 28, 55, 86, 130 };

  static const int32_T c101_db_relopTxtStartIdx[4] = { 5, 34, 62, 93 };

  static const int32_T c101_e_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c101_e_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c101_e_relopTxtEndIdx[4] = { 27, 54, 85, 129 };

  static const int32_T c101_e_relopTxtStartIdx[4] = { 4, 33, 61, 92 };

  static const int32_T c101_eb_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c101_eb_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c101_eb_relopTxtEndIdx[4] = { 27, 54, 85, 129 };

  static const int32_T c101_eb_relopTxtStartIdx[4] = { 4, 33, 61, 92 };

  static const int32_T c101_i_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c101_i_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c101_i_relopTxtEndIdx[4] = { 28, 55, 86, 130 };

  static const int32_T c101_i_relopTxtStartIdx[4] = { 5, 34, 62, 93 };

  static const int32_T c101_ib_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c101_ib_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c101_ib_relopTxtEndIdx[4] = { 28, 55, 86, 130 };

  static const int32_T c101_ib_relopTxtStartIdx[4] = { 5, 34, 62, 93 };

  static const int32_T c101_j_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c101_j_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c101_j_relopTxtEndIdx[4] = { 27, 54, 85, 129 };

  static const int32_T c101_j_relopTxtStartIdx[4] = { 4, 33, 61, 92 };

  static const int32_T c101_jb_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c101_jb_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c101_jb_relopTxtEndIdx[4] = { 27, 54, 85, 129 };

  static const int32_T c101_jb_relopTxtStartIdx[4] = { 4, 33, 61, 92 };

  static const int32_T c101_n_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c101_n_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c101_n_relopTxtEndIdx[4] = { 28, 55, 86, 130 };

  static const int32_T c101_n_relopTxtStartIdx[4] = { 5, 34, 62, 93 };

  static const int32_T c101_nb_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c101_nb_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c101_nb_relopTxtEndIdx[4] = { 28, 55, 86, 130 };

  static const int32_T c101_nb_relopTxtStartIdx[4] = { 5, 34, 62, 93 };

  static const int32_T c101_o_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c101_o_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c101_o_relopTxtEndIdx[4] = { 27, 54, 85, 129 };

  static const int32_T c101_o_relopTxtStartIdx[4] = { 4, 33, 61, 92 };

  static const int32_T c101_ob_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c101_ob_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c101_ob_relopTxtEndIdx[4] = { 27, 54, 85, 129 };

  static const int32_T c101_ob_relopTxtStartIdx[4] = { 4, 33, 61, 92 };

  static const int32_T c101_s_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c101_s_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c101_s_relopTxtEndIdx[4] = { 28, 55, 86, 130 };

  static const int32_T c101_s_relopTxtStartIdx[4] = { 5, 34, 62, 93 };

  static const int32_T c101_sb_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c101_sb_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c101_sb_relopTxtEndIdx[4] = { 28, 55, 86, 130 };

  static const int32_T c101_sb_relopTxtStartIdx[4] = { 5, 34, 62, 93 };

  static const int32_T c101_t_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c101_t_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c101_t_relopTxtEndIdx[4] = { 27, 54, 85, 129 };

  static const int32_T c101_t_relopTxtStartIdx[4] = { 4, 33, 61, 92 };

  static const int32_T c101_tb_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c101_tb_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c101_tb_relopTxtEndIdx[4] = { 27, 54, 85, 129 };

  static const int32_T c101_tb_relopTxtStartIdx[4] = { 4, 33, 61, 92 };

  static const int32_T c101_x_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c101_x_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c101_x_relopTxtEndIdx[4] = { 28, 55, 86, 130 };

  static const int32_T c101_x_relopTxtStartIdx[4] = { 5, 34, 62, 93 };

  static const int32_T c101_xb_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c101_xb_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c101_xb_relopTxtEndIdx[4] = { 28, 55, 86, 130 };

  static const int32_T c101_xb_relopTxtStartIdx[4] = { 5, 34, 62, 93 };

  static const int32_T c101_y_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c101_y_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c101_y_relopTxtEndIdx[4] = { 27, 54, 85, 129 };

  static const int32_T c101_y_relopTxtStartIdx[4] = { 4, 33, 61, 92 };

  static const int32_T c101_yb_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c101_yb_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c101_yb_relopTxtEndIdx[4] = { 27, 54, 85, 129 };

  static const int32_T c101_yb_relopTxtStartIdx[4] = { 4, 33, 61, 92 };

  static const int32_T c101_ac_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c101_b_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c101_bb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c101_g_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c101_gb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c101_l_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c101_lb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c101_q_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c101_qb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c101_v_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c101_vb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c101_ab_postfixPredicateTree[1] = { 0 };

  static const int32_T c101_ab_relationalopEps[1] = { 0 };

  static const int32_T c101_ab_relationalopType[1] = { 0 };

  static const int32_T c101_ab_relopTxtEndIdx[1] = { 22 };

  static const int32_T c101_ab_relopTxtStartIdx[1] = { 2 };

  static const int32_T c101_b_relationalopEps[1] = { 0 };

  static const int32_T c101_b_relationalopType[1] = { 0 };

  static const int32_T c101_b_relopTxtEndIdx[1] = { 23 };

  static const int32_T c101_b_relopTxtStartIdx[1] = { 3 };

  static const int32_T c101_bb_relationalopEps[1] = { 0 };

  static const int32_T c101_bb_relationalopType[1] = { 0 };

  static const int32_T c101_bb_relopTxtEndIdx[1] = { 23 };

  static const int32_T c101_bb_relopTxtStartIdx[1] = { 3 };

  static const int32_T c101_f_postfixPredicateTree[1] = { 0 };

  static const int32_T c101_f_relationalopEps[1] = { 0 };

  static const int32_T c101_f_relationalopType[1] = { 0 };

  static const int32_T c101_f_relopTxtEndIdx[1] = { 22 };

  static const int32_T c101_f_relopTxtStartIdx[1] = { 2 };

  static const int32_T c101_fb_postfixPredicateTree[1] = { 0 };

  static const int32_T c101_fb_relationalopEps[1] = { 0 };

  static const int32_T c101_fb_relationalopType[1] = { 0 };

  static const int32_T c101_fb_relopTxtEndIdx[1] = { 22 };

  static const int32_T c101_fb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c101_g_relationalopEps[1] = { 0 };

  static const int32_T c101_g_relationalopType[1] = { 0 };

  static const int32_T c101_g_relopTxtEndIdx[1] = { 23 };

  static const int32_T c101_g_relopTxtStartIdx[1] = { 3 };

  static const int32_T c101_gb_relationalopEps[1] = { 0 };

  static const int32_T c101_gb_relationalopType[1] = { 0 };

  static const int32_T c101_gb_relopTxtEndIdx[1] = { 23 };

  static const int32_T c101_gb_relopTxtStartIdx[1] = { 3 };

  static const int32_T c101_k_postfixPredicateTree[1] = { 0 };

  static const int32_T c101_k_relationalopEps[1] = { 0 };

  static const int32_T c101_k_relationalopType[1] = { 0 };

  static const int32_T c101_k_relopTxtEndIdx[1] = { 22 };

  static const int32_T c101_k_relopTxtStartIdx[1] = { 2 };

  static const int32_T c101_kb_postfixPredicateTree[1] = { 0 };

  static const int32_T c101_kb_relationalopEps[1] = { 0 };

  static const int32_T c101_kb_relationalopType[1] = { 0 };

  static const int32_T c101_kb_relopTxtEndIdx[1] = { 22 };

  static const int32_T c101_kb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c101_l_relationalopEps[1] = { 0 };

  static const int32_T c101_l_relationalopType[1] = { 0 };

  static const int32_T c101_l_relopTxtEndIdx[1] = { 23 };

  static const int32_T c101_l_relopTxtStartIdx[1] = { 3 };

  static const int32_T c101_lb_relationalopEps[1] = { 0 };

  static const int32_T c101_lb_relationalopType[1] = { 0 };

  static const int32_T c101_lb_relopTxtEndIdx[1] = { 23 };

  static const int32_T c101_lb_relopTxtStartIdx[1] = { 3 };

  static const int32_T c101_p_postfixPredicateTree[1] = { 0 };

  static const int32_T c101_p_relationalopEps[1] = { 0 };

  static const int32_T c101_p_relationalopType[1] = { 0 };

  static const int32_T c101_p_relopTxtEndIdx[1] = { 22 };

  static const int32_T c101_p_relopTxtStartIdx[1] = { 2 };

  static const int32_T c101_pb_postfixPredicateTree[1] = { 0 };

  static const int32_T c101_pb_relationalopEps[1] = { 0 };

  static const int32_T c101_pb_relationalopType[1] = { 0 };

  static const int32_T c101_pb_relopTxtEndIdx[1] = { 22 };

  static const int32_T c101_pb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c101_postfixPredicateTree[1] = { 0 };

  static const int32_T c101_q_relationalopEps[1] = { 0 };

  static const int32_T c101_q_relationalopType[1] = { 0 };

  static const int32_T c101_q_relopTxtEndIdx[1] = { 23 };

  static const int32_T c101_q_relopTxtStartIdx[1] = { 3 };

  static const int32_T c101_qb_relationalopEps[1] = { 0 };

  static const int32_T c101_qb_relationalopType[1] = { 0 };

  static const int32_T c101_qb_relopTxtEndIdx[1] = { 23 };

  static const int32_T c101_qb_relopTxtStartIdx[1] = { 3 };

  static const int32_T c101_relationalopEps[1] = { 0 };

  static const int32_T c101_relationalopType[1] = { 0 };

  static const int32_T c101_relopTxtEndIdx[1] = { 22 };

  static const int32_T c101_relopTxtStartIdx[1] = { 2 };

  static const int32_T c101_u_postfixPredicateTree[1] = { 0 };

  static const int32_T c101_u_relationalopEps[1] = { 0 };

  static const int32_T c101_u_relationalopType[1] = { 0 };

  static const int32_T c101_u_relopTxtEndIdx[1] = { 22 };

  static const int32_T c101_u_relopTxtStartIdx[1] = { 2 };

  static const int32_T c101_ub_postfixPredicateTree[1] = { 0 };

  static const int32_T c101_ub_relationalopEps[1] = { 0 };

  static const int32_T c101_ub_relationalopType[1] = { 0 };

  static const int32_T c101_ub_relopTxtEndIdx[1] = { 22 };

  static const int32_T c101_ub_relopTxtStartIdx[1] = { 2 };

  static const int32_T c101_v_relationalopEps[1] = { 0 };

  static const int32_T c101_v_relationalopType[1] = { 0 };

  static const int32_T c101_v_relopTxtEndIdx[1] = { 23 };

  static const int32_T c101_v_relopTxtStartIdx[1] = { 3 };

  static const int32_T c101_vb_relationalopEps[1] = { 0 };

  static const int32_T c101_vb_relationalopType[1] = { 0 };

  static const int32_T c101_vb_relopTxtEndIdx[1] = { 23 };

  static const int32_T c101_vb_relopTxtStartIdx[1] = { 3 };

  static const uint32_T c101_c_transitionTxtEndIdx[5] = { 29U, 61U, 88U, 123U,
    167U };

  static const uint32_T c101_c_transitionTxtStartIdx[5] = { 2U, 38U, 67U, 99U,
    130U };

  static const uint32_T c101_cb_transitionTxtEndIdx[5] = { 29U, 61U, 88U, 123U,
    167U };

  static const uint32_T c101_cb_transitionTxtStartIdx[5] = { 2U, 38U, 67U, 99U,
    130U };

  static const uint32_T c101_h_transitionTxtEndIdx[5] = { 29U, 61U, 88U, 123U,
    167U };

  static const uint32_T c101_h_transitionTxtStartIdx[5] = { 2U, 38U, 67U, 99U,
    130U };

  static const uint32_T c101_hb_transitionTxtEndIdx[5] = { 29U, 61U, 88U, 123U,
    167U };

  static const uint32_T c101_hb_transitionTxtStartIdx[5] = { 2U, 38U, 67U, 99U,
    130U };

  static const uint32_T c101_m_transitionTxtEndIdx[5] = { 29U, 61U, 88U, 123U,
    167U };

  static const uint32_T c101_m_transitionTxtStartIdx[5] = { 2U, 38U, 67U, 99U,
    130U };

  static const uint32_T c101_mb_transitionTxtEndIdx[5] = { 29U, 61U, 88U, 123U,
    167U };

  static const uint32_T c101_mb_transitionTxtStartIdx[5] = { 2U, 38U, 67U, 99U,
    130U };

  static const uint32_T c101_r_transitionTxtEndIdx[5] = { 29U, 61U, 88U, 123U,
    167U };

  static const uint32_T c101_r_transitionTxtStartIdx[5] = { 2U, 38U, 67U, 99U,
    130U };

  static const uint32_T c101_rb_transitionTxtEndIdx[5] = { 29U, 61U, 88U, 123U,
    167U };

  static const uint32_T c101_rb_transitionTxtStartIdx[5] = { 2U, 38U, 67U, 99U,
    130U };

  static const uint32_T c101_w_transitionTxtEndIdx[5] = { 29U, 61U, 88U, 123U,
    167U };

  static const uint32_T c101_w_transitionTxtStartIdx[5] = { 2U, 38U, 67U, 99U,
    130U };

  static const uint32_T c101_wb_transitionTxtEndIdx[5] = { 29U, 61U, 88U, 123U,
    167U };

  static const uint32_T c101_wb_transitionTxtStartIdx[5] = { 2U, 38U, 67U, 99U,
    130U };

  static const uint32_T c101_d_transitionTxtEndIdx[4] = { 28U, 55U, 86U, 130U };

  static const uint32_T c101_d_transitionTxtStartIdx[4] = { 5U, 34U, 62U, 93U };

  static const uint32_T c101_db_transitionTxtEndIdx[4] = { 28U, 55U, 86U, 130U };

  static const uint32_T c101_db_transitionTxtStartIdx[4] = { 5U, 34U, 62U, 93U };

  static const uint32_T c101_e_transitionTxtEndIdx[4] = { 27U, 54U, 85U, 129U };

  static const uint32_T c101_e_transitionTxtStartIdx[4] = { 4U, 33U, 61U, 92U };

  static const uint32_T c101_eb_transitionTxtEndIdx[4] = { 27U, 54U, 85U, 129U };

  static const uint32_T c101_eb_transitionTxtStartIdx[4] = { 4U, 33U, 61U, 92U };

  static const uint32_T c101_i_transitionTxtEndIdx[4] = { 28U, 55U, 86U, 130U };

  static const uint32_T c101_i_transitionTxtStartIdx[4] = { 5U, 34U, 62U, 93U };

  static const uint32_T c101_ib_transitionTxtEndIdx[4] = { 28U, 55U, 86U, 130U };

  static const uint32_T c101_ib_transitionTxtStartIdx[4] = { 5U, 34U, 62U, 93U };

  static const uint32_T c101_j_transitionTxtEndIdx[4] = { 27U, 54U, 85U, 129U };

  static const uint32_T c101_j_transitionTxtStartIdx[4] = { 4U, 33U, 61U, 92U };

  static const uint32_T c101_jb_transitionTxtEndIdx[4] = { 27U, 54U, 85U, 129U };

  static const uint32_T c101_jb_transitionTxtStartIdx[4] = { 4U, 33U, 61U, 92U };

  static const uint32_T c101_n_transitionTxtEndIdx[4] = { 28U, 55U, 86U, 130U };

  static const uint32_T c101_n_transitionTxtStartIdx[4] = { 5U, 34U, 62U, 93U };

  static const uint32_T c101_nb_transitionTxtEndIdx[4] = { 28U, 55U, 86U, 130U };

  static const uint32_T c101_nb_transitionTxtStartIdx[4] = { 5U, 34U, 62U, 93U };

  static const uint32_T c101_o_transitionTxtEndIdx[4] = { 27U, 54U, 85U, 129U };

  static const uint32_T c101_o_transitionTxtStartIdx[4] = { 4U, 33U, 61U, 92U };

  static const uint32_T c101_ob_transitionTxtEndIdx[4] = { 27U, 54U, 85U, 129U };

  static const uint32_T c101_ob_transitionTxtStartIdx[4] = { 4U, 33U, 61U, 92U };

  static const uint32_T c101_s_transitionTxtEndIdx[4] = { 28U, 55U, 86U, 130U };

  static const uint32_T c101_s_transitionTxtStartIdx[4] = { 5U, 34U, 62U, 93U };

  static const uint32_T c101_sb_transitionTxtEndIdx[4] = { 28U, 55U, 86U, 130U };

  static const uint32_T c101_sb_transitionTxtStartIdx[4] = { 5U, 34U, 62U, 93U };

  static const uint32_T c101_t_transitionTxtEndIdx[4] = { 27U, 54U, 85U, 129U };

  static const uint32_T c101_t_transitionTxtStartIdx[4] = { 4U, 33U, 61U, 92U };

  static const uint32_T c101_tb_transitionTxtEndIdx[4] = { 27U, 54U, 85U, 129U };

  static const uint32_T c101_tb_transitionTxtStartIdx[4] = { 4U, 33U, 61U, 92U };

  static const uint32_T c101_x_transitionTxtEndIdx[4] = { 28U, 55U, 86U, 130U };

  static const uint32_T c101_x_transitionTxtStartIdx[4] = { 5U, 34U, 62U, 93U };

  static const uint32_T c101_xb_transitionTxtEndIdx[4] = { 28U, 55U, 86U, 130U };

  static const uint32_T c101_xb_transitionTxtStartIdx[4] = { 5U, 34U, 62U, 93U };

  static const uint32_T c101_y_transitionTxtEndIdx[4] = { 27U, 54U, 85U, 129U };

  static const uint32_T c101_y_transitionTxtStartIdx[4] = { 4U, 33U, 61U, 92U };

  static const uint32_T c101_yb_transitionTxtEndIdx[4] = { 27U, 54U, 85U, 129U };

  static const uint32_T c101_yb_transitionTxtStartIdx[4] = { 4U, 33U, 61U, 92U };

  static const uint32_T c101_ac_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c101_ac_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c101_ab_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c101_ab_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c101_b_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c101_b_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c101_bb_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c101_bb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c101_f_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c101_f_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c101_fb_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c101_fb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c101_g_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c101_g_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c101_gb_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c101_gb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c101_k_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c101_k_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c101_kb_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c101_kb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c101_l_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c101_l_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c101_lb_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c101_lb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c101_p_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c101_p_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c101_pb_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c101_pb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c101_q_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c101_q_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c101_qb_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c101_qb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c101_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c101_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c101_u_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c101_u_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c101_ub_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c101_ub_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c101_v_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c101_v_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c101_vb_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c101_vb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c101_ab_decisionTxtEndIdx = 0U;
  static const uint32_T c101_ab_decisionTxtStartIdx = 0U;
  static const uint32_T c101_ac_decisionTxtEndIdx = 0U;
  static const uint32_T c101_ac_decisionTxtStartIdx = 0U;
  static const uint32_T c101_b_decisionTxtEndIdx = 0U;
  static const uint32_T c101_b_decisionTxtStartIdx = 0U;
  static const uint32_T c101_bb_decisionTxtEndIdx = 0U;
  static const uint32_T c101_bb_decisionTxtStartIdx = 0U;
  static const uint32_T c101_bc_decisionTxtEndIdx = 0U;
  static const uint32_T c101_bc_decisionTxtStartIdx = 0U;
  static const uint32_T c101_c_decisionTxtEndIdx = 0U;
  static const uint32_T c101_c_decisionTxtStartIdx = 0U;
  static const uint32_T c101_cb_decisionTxtEndIdx = 0U;
  static const uint32_T c101_cb_decisionTxtStartIdx = 0U;
  static const uint32_T c101_cc_decisionTxtEndIdx = 0U;
  static const uint32_T c101_cc_decisionTxtStartIdx = 0U;
  static const uint32_T c101_d_decisionTxtEndIdx = 0U;
  static const uint32_T c101_d_decisionTxtStartIdx = 0U;
  static const uint32_T c101_db_decisionTxtEndIdx = 0U;
  static const uint32_T c101_db_decisionTxtStartIdx = 0U;
  static const uint32_T c101_dc_decisionTxtEndIdx = 0U;
  static const uint32_T c101_dc_decisionTxtStartIdx = 0U;
  static const uint32_T c101_decisionTxtEndIdx = 0U;
  static const uint32_T c101_decisionTxtStartIdx = 0U;
  static const uint32_T c101_e_decisionTxtEndIdx = 0U;
  static const uint32_T c101_e_decisionTxtStartIdx = 0U;
  static const uint32_T c101_eb_decisionTxtEndIdx = 0U;
  static const uint32_T c101_eb_decisionTxtStartIdx = 0U;
  static const uint32_T c101_ec_decisionTxtEndIdx = 0U;
  static const uint32_T c101_ec_decisionTxtStartIdx = 0U;
  static const uint32_T c101_f_decisionTxtEndIdx = 0U;
  static const uint32_T c101_f_decisionTxtStartIdx = 0U;
  static const uint32_T c101_fb_decisionTxtEndIdx = 0U;
  static const uint32_T c101_fb_decisionTxtStartIdx = 0U;
  static const uint32_T c101_fc_decisionTxtEndIdx = 0U;
  static const uint32_T c101_fc_decisionTxtStartIdx = 0U;
  static const uint32_T c101_g_decisionTxtEndIdx = 0U;
  static const uint32_T c101_g_decisionTxtStartIdx = 0U;
  static const uint32_T c101_gb_decisionTxtEndIdx = 0U;
  static const uint32_T c101_gb_decisionTxtStartIdx = 0U;
  static const uint32_T c101_gc_decisionTxtEndIdx = 0U;
  static const uint32_T c101_gc_decisionTxtStartIdx = 0U;
  static const uint32_T c101_h_decisionTxtEndIdx = 0U;
  static const uint32_T c101_h_decisionTxtStartIdx = 0U;
  static const uint32_T c101_hb_decisionTxtEndIdx = 0U;
  static const uint32_T c101_hb_decisionTxtStartIdx = 0U;
  static const uint32_T c101_hc_decisionTxtEndIdx = 0U;
  static const uint32_T c101_hc_decisionTxtStartIdx = 0U;
  static const uint32_T c101_i_decisionTxtEndIdx = 0U;
  static const uint32_T c101_i_decisionTxtStartIdx = 0U;
  static const uint32_T c101_ib_decisionTxtEndIdx = 0U;
  static const uint32_T c101_ib_decisionTxtStartIdx = 0U;
  static const uint32_T c101_ic_decisionTxtEndIdx = 0U;
  static const uint32_T c101_ic_decisionTxtStartIdx = 0U;
  static const uint32_T c101_j_decisionTxtEndIdx = 0U;
  static const uint32_T c101_j_decisionTxtStartIdx = 0U;
  static const uint32_T c101_jb_decisionTxtEndIdx = 0U;
  static const uint32_T c101_jb_decisionTxtStartIdx = 0U;
  static const uint32_T c101_jc_decisionTxtEndIdx = 0U;
  static const uint32_T c101_jc_decisionTxtStartIdx = 0U;
  static const uint32_T c101_k_decisionTxtEndIdx = 0U;
  static const uint32_T c101_k_decisionTxtStartIdx = 0U;
  static const uint32_T c101_kb_decisionTxtEndIdx = 0U;
  static const uint32_T c101_kb_decisionTxtStartIdx = 0U;
  static const uint32_T c101_kc_decisionTxtEndIdx = 0U;
  static const uint32_T c101_kc_decisionTxtStartIdx = 0U;
  static const uint32_T c101_l_decisionTxtEndIdx = 0U;
  static const uint32_T c101_l_decisionTxtStartIdx = 0U;
  static const uint32_T c101_lb_decisionTxtEndIdx = 0U;
  static const uint32_T c101_lb_decisionTxtStartIdx = 0U;
  static const uint32_T c101_lc_decisionTxtEndIdx = 0U;
  static const uint32_T c101_lc_decisionTxtStartIdx = 0U;
  static const uint32_T c101_m_decisionTxtEndIdx = 0U;
  static const uint32_T c101_m_decisionTxtStartIdx = 0U;
  static const uint32_T c101_mb_decisionTxtEndIdx = 0U;
  static const uint32_T c101_mb_decisionTxtStartIdx = 0U;
  static const uint32_T c101_mc_decisionTxtEndIdx = 0U;
  static const uint32_T c101_mc_decisionTxtStartIdx = 0U;
  static const uint32_T c101_n_decisionTxtEndIdx = 0U;
  static const uint32_T c101_n_decisionTxtStartIdx = 0U;
  static const uint32_T c101_nb_decisionTxtEndIdx = 0U;
  static const uint32_T c101_nb_decisionTxtStartIdx = 0U;
  static const uint32_T c101_nc_decisionTxtEndIdx = 0U;
  static const uint32_T c101_nc_decisionTxtStartIdx = 0U;
  static const uint32_T c101_o_decisionTxtEndIdx = 0U;
  static const uint32_T c101_o_decisionTxtStartIdx = 0U;
  static const uint32_T c101_ob_decisionTxtEndIdx = 0U;
  static const uint32_T c101_ob_decisionTxtStartIdx = 0U;
  static const uint32_T c101_oc_decisionTxtEndIdx = 0U;
  static const uint32_T c101_oc_decisionTxtStartIdx = 0U;
  static const uint32_T c101_p_decisionTxtEndIdx = 0U;
  static const uint32_T c101_p_decisionTxtStartIdx = 0U;
  static const uint32_T c101_pb_decisionTxtEndIdx = 0U;
  static const uint32_T c101_pb_decisionTxtStartIdx = 0U;
  static const uint32_T c101_pc_decisionTxtEndIdx = 0U;
  static const uint32_T c101_pc_decisionTxtStartIdx = 0U;
  static const uint32_T c101_q_decisionTxtEndIdx = 0U;
  static const uint32_T c101_q_decisionTxtStartIdx = 0U;
  static const uint32_T c101_qb_decisionTxtEndIdx = 0U;
  static const uint32_T c101_qb_decisionTxtStartIdx = 0U;
  static const uint32_T c101_qc_decisionTxtEndIdx = 0U;
  static const uint32_T c101_qc_decisionTxtStartIdx = 0U;
  static const uint32_T c101_r_decisionTxtEndIdx = 0U;
  static const uint32_T c101_r_decisionTxtStartIdx = 0U;
  static const uint32_T c101_rb_decisionTxtEndIdx = 0U;
  static const uint32_T c101_rb_decisionTxtStartIdx = 0U;
  static const uint32_T c101_rc_decisionTxtEndIdx = 0U;
  static const uint32_T c101_rc_decisionTxtStartIdx = 0U;
  static const uint32_T c101_s_decisionTxtEndIdx = 0U;
  static const uint32_T c101_s_decisionTxtStartIdx = 0U;
  static const uint32_T c101_sb_decisionTxtEndIdx = 0U;
  static const uint32_T c101_sb_decisionTxtStartIdx = 0U;
  static const uint32_T c101_sc_decisionTxtEndIdx = 0U;
  static const uint32_T c101_sc_decisionTxtStartIdx = 0U;
  static const uint32_T c101_t_decisionTxtEndIdx = 0U;
  static const uint32_T c101_t_decisionTxtStartIdx = 0U;
  static const uint32_T c101_tb_decisionTxtEndIdx = 0U;
  static const uint32_T c101_tb_decisionTxtStartIdx = 0U;
  static const uint32_T c101_tc_decisionTxtEndIdx = 0U;
  static const uint32_T c101_tc_decisionTxtStartIdx = 0U;
  static const uint32_T c101_u_decisionTxtEndIdx = 0U;
  static const uint32_T c101_u_decisionTxtStartIdx = 0U;
  static const uint32_T c101_ub_decisionTxtEndIdx = 0U;
  static const uint32_T c101_ub_decisionTxtStartIdx = 0U;
  static const uint32_T c101_uc_decisionTxtEndIdx = 0U;
  static const uint32_T c101_uc_decisionTxtStartIdx = 0U;
  static const uint32_T c101_v_decisionTxtEndIdx = 0U;
  static const uint32_T c101_v_decisionTxtStartIdx = 0U;
  static const uint32_T c101_vb_decisionTxtEndIdx = 0U;
  static const uint32_T c101_vb_decisionTxtStartIdx = 0U;
  static const uint32_T c101_vc_decisionTxtEndIdx = 0U;
  static const uint32_T c101_vc_decisionTxtStartIdx = 0U;
  static const uint32_T c101_w_decisionTxtEndIdx = 0U;
  static const uint32_T c101_w_decisionTxtStartIdx = 0U;
  static const uint32_T c101_wb_decisionTxtEndIdx = 0U;
  static const uint32_T c101_wb_decisionTxtStartIdx = 0U;
  static const uint32_T c101_wc_decisionTxtEndIdx = 0U;
  static const uint32_T c101_wc_decisionTxtStartIdx = 0U;
  static const uint32_T c101_x_decisionTxtEndIdx = 0U;
  static const uint32_T c101_x_decisionTxtStartIdx = 0U;
  static const uint32_T c101_xb_decisionTxtEndIdx = 0U;
  static const uint32_T c101_xb_decisionTxtStartIdx = 0U;
  static const uint32_T c101_y_decisionTxtEndIdx = 0U;
  static const uint32_T c101_y_decisionTxtStartIdx = 0U;
  static const uint32_T c101_yb_decisionTxtEndIdx = 0U;
  static const uint32_T c101_yb_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c101_chart_data_browse_helper);
  chartInstance->c101_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c101_RuntimeVar,
    &chartInstance->c101_IsDebuggerActive,
    &chartInstance->c101_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c101_mlFcnLineNumber, &chartInstance->c101_IsHeatMapPresent,
    0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c101_covrtInstance, 73U, 1U,
    83U, 1963U);
  covrtChartInitFcn(chartInstance->c101_covrtInstance, 2U, false, false, false);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 0U, 10U, false, false,
                    false, 0U, &c101_decisionTxtStartIdx,
                    &c101_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 1U, 2U, true, false,
                    false, 0U, &c101_b_decisionTxtStartIdx,
                    &c101_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 2U, 1U, false, false,
                    false, 0U, &c101_c_decisionTxtStartIdx,
                    &c101_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 3U, 3U, true, true, false,
                    0U, &c101_d_decisionTxtStartIdx, &c101_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c101_e_decisionTxtStartIdx,
                    &c101_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 5U, 0U, false, false,
                    false, 0U, &c101_f_decisionTxtStartIdx,
                    &c101_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 6U, 0U, false, false,
                    false, 0U, &c101_g_decisionTxtStartIdx,
                    &c101_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 7U, 0U, false, false,
                    false, 0U, &c101_h_decisionTxtStartIdx,
                    &c101_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 8U, 2U, true, false,
                    false, 0U, &c101_i_decisionTxtStartIdx,
                    &c101_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 9U, 1U, false, false,
                    false, 0U, &c101_j_decisionTxtStartIdx,
                    &c101_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 10U, 3U, true, true,
                    false, 0U, &c101_k_decisionTxtStartIdx,
                    &c101_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 11U, 0U, false, false,
                    false, 0U, &c101_l_decisionTxtStartIdx,
                    &c101_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 12U, 0U, false, false,
                    false, 0U, &c101_m_decisionTxtStartIdx,
                    &c101_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 13U, 0U, false, false,
                    false, 0U, &c101_n_decisionTxtStartIdx,
                    &c101_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 14U, 0U, false, false,
                    false, 0U, &c101_o_decisionTxtStartIdx,
                    &c101_o_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 15U, 2U, true, false,
                    false, 0U, &c101_p_decisionTxtStartIdx,
                    &c101_p_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 16U, 1U, false, false,
                    false, 0U, &c101_q_decisionTxtStartIdx,
                    &c101_q_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 17U, 3U, true, true,
                    false, 0U, &c101_r_decisionTxtStartIdx,
                    &c101_r_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 18U, 0U, false, false,
                    false, 0U, &c101_s_decisionTxtStartIdx,
                    &c101_s_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 19U, 0U, false, false,
                    false, 0U, &c101_t_decisionTxtStartIdx,
                    &c101_t_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 20U, 0U, false, false,
                    false, 0U, &c101_u_decisionTxtStartIdx,
                    &c101_u_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 21U, 0U, false, false,
                    false, 0U, &c101_v_decisionTxtStartIdx,
                    &c101_v_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 22U, 2U, true, false,
                    false, 0U, &c101_w_decisionTxtStartIdx,
                    &c101_w_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 23U, 1U, false, false,
                    false, 0U, &c101_x_decisionTxtStartIdx,
                    &c101_x_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 24U, 3U, true, true,
                    false, 0U, &c101_y_decisionTxtStartIdx,
                    &c101_y_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 25U, 0U, false, false,
                    false, 0U, &c101_ab_decisionTxtStartIdx,
                    &c101_ab_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 26U, 0U, false, false,
                    false, 0U, &c101_bb_decisionTxtStartIdx,
                    &c101_bb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 27U, 0U, false, false,
                    false, 0U, &c101_cb_decisionTxtStartIdx,
                    &c101_cb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 28U, 0U, false, false,
                    false, 0U, &c101_db_decisionTxtStartIdx,
                    &c101_db_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 29U, 2U, true, false,
                    false, 0U, &c101_eb_decisionTxtStartIdx,
                    &c101_eb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 30U, 1U, false, false,
                    false, 0U, &c101_fb_decisionTxtStartIdx,
                    &c101_fb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 31U, 3U, true, true,
                    false, 0U, &c101_gb_decisionTxtStartIdx,
                    &c101_gb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 32U, 0U, false, false,
                    false, 0U, &c101_hb_decisionTxtStartIdx,
                    &c101_hb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 33U, 0U, false, false,
                    false, 0U, &c101_ib_decisionTxtStartIdx,
                    &c101_ib_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 34U, 0U, false, false,
                    false, 0U, &c101_jb_decisionTxtStartIdx,
                    &c101_jb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 35U, 0U, false, false,
                    false, 0U, &c101_kb_decisionTxtStartIdx,
                    &c101_kb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 36U, 2U, true, false,
                    false, 0U, &c101_lb_decisionTxtStartIdx,
                    &c101_lb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 37U, 1U, false, false,
                    false, 0U, &c101_mb_decisionTxtStartIdx,
                    &c101_mb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 38U, 3U, true, true,
                    false, 0U, &c101_nb_decisionTxtStartIdx,
                    &c101_nb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 39U, 0U, false, false,
                    false, 0U, &c101_ob_decisionTxtStartIdx,
                    &c101_ob_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 40U, 0U, false, false,
                    false, 0U, &c101_pb_decisionTxtStartIdx,
                    &c101_pb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 41U, 0U, false, false,
                    false, 0U, &c101_qb_decisionTxtStartIdx,
                    &c101_qb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 42U, 0U, false, false,
                    false, 0U, &c101_rb_decisionTxtStartIdx,
                    &c101_rb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 43U, 2U, true, false,
                    false, 0U, &c101_sb_decisionTxtStartIdx,
                    &c101_sb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 44U, 1U, false, false,
                    false, 0U, &c101_tb_decisionTxtStartIdx,
                    &c101_tb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 45U, 3U, true, true,
                    false, 0U, &c101_ub_decisionTxtStartIdx,
                    &c101_ub_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 46U, 0U, false, false,
                    false, 0U, &c101_vb_decisionTxtStartIdx,
                    &c101_vb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 47U, 0U, false, false,
                    false, 0U, &c101_wb_decisionTxtStartIdx,
                    &c101_wb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 48U, 0U, false, false,
                    false, 0U, &c101_xb_decisionTxtStartIdx,
                    &c101_xb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 49U, 0U, false, false,
                    false, 0U, &c101_yb_decisionTxtStartIdx,
                    &c101_yb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 50U, 2U, true, false,
                    false, 0U, &c101_ac_decisionTxtStartIdx,
                    &c101_ac_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 51U, 1U, false, false,
                    false, 0U, &c101_bc_decisionTxtStartIdx,
                    &c101_bc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 52U, 3U, true, true,
                    false, 0U, &c101_cc_decisionTxtStartIdx,
                    &c101_cc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 53U, 0U, false, false,
                    false, 0U, &c101_dc_decisionTxtStartIdx,
                    &c101_dc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 54U, 0U, false, false,
                    false, 0U, &c101_ec_decisionTxtStartIdx,
                    &c101_ec_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 55U, 0U, false, false,
                    false, 0U, &c101_fc_decisionTxtStartIdx,
                    &c101_fc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 56U, 0U, false, false,
                    false, 0U, &c101_gc_decisionTxtStartIdx,
                    &c101_gc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 57U, 2U, true, false,
                    false, 0U, &c101_hc_decisionTxtStartIdx,
                    &c101_hc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 58U, 1U, false, false,
                    false, 0U, &c101_ic_decisionTxtStartIdx,
                    &c101_ic_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 59U, 3U, true, true,
                    false, 0U, &c101_jc_decisionTxtStartIdx,
                    &c101_jc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 60U, 0U, false, false,
                    false, 0U, &c101_kc_decisionTxtStartIdx,
                    &c101_kc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 61U, 0U, false, false,
                    false, 0U, &c101_lc_decisionTxtStartIdx,
                    &c101_lc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 62U, 0U, false, false,
                    false, 0U, &c101_mc_decisionTxtStartIdx,
                    &c101_mc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 63U, 0U, false, false,
                    false, 0U, &c101_nc_decisionTxtStartIdx,
                    &c101_nc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 64U, 2U, true, false,
                    false, 0U, &c101_oc_decisionTxtStartIdx,
                    &c101_oc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 65U, 1U, false, false,
                    false, 0U, &c101_pc_decisionTxtStartIdx,
                    &c101_pc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 66U, 3U, true, true,
                    false, 0U, &c101_qc_decisionTxtStartIdx,
                    &c101_qc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 67U, 0U, false, false,
                    false, 0U, &c101_rc_decisionTxtStartIdx,
                    &c101_rc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 68U, 0U, false, false,
                    false, 0U, &c101_sc_decisionTxtStartIdx,
                    &c101_sc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 69U, 0U, false, false,
                    false, 0U, &c101_tc_decisionTxtStartIdx,
                    &c101_tc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 70U, 0U, false, false,
                    false, 0U, &c101_uc_decisionTxtStartIdx,
                    &c101_uc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 71U, 1U, false, false,
                    false, 0U, &c101_vc_decisionTxtStartIdx,
                    &c101_vc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c101_covrtInstance, 72U, 0U, false, false,
                    false, 0U, &c101_wc_decisionTxtStartIdx,
                    &c101_wc_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 4U, 1,
                    c101_transitionTxtStartIdx, c101_transitionTxtEndIdx, 1U,
                    c101_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 4U, 1,
    c101_relopTxtStartIdx, c101_relopTxtEndIdx, c101_relationalopEps,
    c101_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 5U, 1,
                    c101_b_transitionTxtStartIdx, c101_b_transitionTxtEndIdx, 2U,
                    c101_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 5U, 1,
    c101_b_relopTxtStartIdx, c101_b_relopTxtEndIdx, c101_b_relationalopEps,
    c101_b_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 7U, 5,
                    c101_c_transitionTxtStartIdx, c101_c_transitionTxtEndIdx,
                    11U, c101_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 7U, 5,
    c101_c_relopTxtStartIdx, c101_c_relopTxtEndIdx, c101_c_relationalopEps,
    c101_c_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 6U, 4,
                    c101_d_transitionTxtStartIdx, c101_d_transitionTxtEndIdx, 9U,
                    c101_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 6U, 4,
    c101_d_relopTxtStartIdx, c101_d_relopTxtEndIdx, c101_d_relationalopEps,
    c101_d_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 2U, 4,
                    c101_e_transitionTxtStartIdx, c101_e_transitionTxtEndIdx, 8U,
                    c101_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 2U, 4,
    c101_e_relopTxtStartIdx, c101_e_relopTxtEndIdx, c101_e_relationalopEps,
    c101_e_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 3U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 44U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 42U, 1,
                    c101_f_transitionTxtStartIdx, c101_f_transitionTxtEndIdx, 1U,
                    c101_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 42U, 1,
    c101_f_relopTxtStartIdx, c101_f_relopTxtEndIdx, c101_f_relationalopEps,
    c101_f_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 45U, 1,
                    c101_g_transitionTxtStartIdx, c101_g_transitionTxtEndIdx, 2U,
                    c101_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 45U, 1,
    c101_g_relopTxtStartIdx, c101_g_relopTxtEndIdx, c101_g_relationalopEps,
    c101_g_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 47U, 5,
                    c101_h_transitionTxtStartIdx, c101_h_transitionTxtEndIdx,
                    11U, c101_h_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 47U, 5,
    c101_h_relopTxtStartIdx, c101_h_relopTxtEndIdx, c101_h_relationalopEps,
    c101_h_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 43U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 46U, 4,
                    c101_i_transitionTxtStartIdx, c101_i_transitionTxtEndIdx, 9U,
                    c101_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 46U, 4,
    c101_i_relopTxtStartIdx, c101_i_relopTxtEndIdx, c101_i_relationalopEps,
    c101_i_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 40U, 4,
                    c101_j_transitionTxtStartIdx, c101_j_transitionTxtEndIdx, 8U,
                    c101_j_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 40U, 4,
    c101_j_relopTxtStartIdx, c101_j_relopTxtEndIdx, c101_j_relationalopEps,
    c101_j_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 41U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 12U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 10U, 1,
                    c101_k_transitionTxtStartIdx, c101_k_transitionTxtEndIdx, 1U,
                    c101_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 10U, 1,
    c101_k_relopTxtStartIdx, c101_k_relopTxtEndIdx, c101_k_relationalopEps,
    c101_k_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 13U, 1,
                    c101_l_transitionTxtStartIdx, c101_l_transitionTxtEndIdx, 2U,
                    c101_l_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 13U, 1,
    c101_l_relopTxtStartIdx, c101_l_relopTxtEndIdx, c101_l_relationalopEps,
    c101_l_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 15U, 5,
                    c101_m_transitionTxtStartIdx, c101_m_transitionTxtEndIdx,
                    11U, c101_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 15U, 5,
    c101_m_relopTxtStartIdx, c101_m_relopTxtEndIdx, c101_m_relationalopEps,
    c101_m_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 11U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 14U, 4,
                    c101_n_transitionTxtStartIdx, c101_n_transitionTxtEndIdx, 9U,
                    c101_n_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 14U, 4,
    c101_n_relopTxtStartIdx, c101_n_relopTxtEndIdx, c101_n_relationalopEps,
    c101_n_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 8U, 4,
                    c101_o_transitionTxtStartIdx, c101_o_transitionTxtEndIdx, 8U,
                    c101_o_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 8U, 4,
    c101_o_relopTxtStartIdx, c101_o_relopTxtEndIdx, c101_o_relationalopEps,
    c101_o_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 9U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 75U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 72U, 1,
                    c101_p_transitionTxtStartIdx, c101_p_transitionTxtEndIdx, 1U,
                    c101_p_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 72U, 1,
    c101_p_relopTxtStartIdx, c101_p_relopTxtEndIdx, c101_p_relationalopEps,
    c101_p_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 76U, 1,
                    c101_q_transitionTxtStartIdx, c101_q_transitionTxtEndIdx, 2U,
                    c101_q_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 76U, 1,
    c101_q_relopTxtStartIdx, c101_q_relopTxtEndIdx, c101_q_relationalopEps,
    c101_q_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 79U, 5,
                    c101_r_transitionTxtStartIdx, c101_r_transitionTxtEndIdx,
                    11U, c101_r_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 79U, 5,
    c101_r_relopTxtStartIdx, c101_r_relopTxtEndIdx, c101_r_relationalopEps,
    c101_r_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 77U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 78U, 4,
                    c101_s_transitionTxtStartIdx, c101_s_transitionTxtEndIdx, 9U,
                    c101_s_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 78U, 4,
    c101_s_relopTxtStartIdx, c101_s_relopTxtEndIdx, c101_s_relationalopEps,
    c101_s_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 74U, 4,
                    c101_t_transitionTxtStartIdx, c101_t_transitionTxtEndIdx, 8U,
                    c101_t_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 74U, 4,
    c101_t_relopTxtStartIdx, c101_t_relopTxtEndIdx, c101_t_relationalopEps,
    c101_t_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 73U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 19U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 16U, 1,
                    c101_u_transitionTxtStartIdx, c101_u_transitionTxtEndIdx, 1U,
                    c101_u_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 16U, 1,
    c101_u_relopTxtStartIdx, c101_u_relopTxtEndIdx, c101_u_relationalopEps,
    c101_u_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 20U, 1,
                    c101_v_transitionTxtStartIdx, c101_v_transitionTxtEndIdx, 2U,
                    c101_v_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 20U, 1,
    c101_v_relopTxtStartIdx, c101_v_relopTxtEndIdx, c101_v_relationalopEps,
    c101_v_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 23U, 5,
                    c101_w_transitionTxtStartIdx, c101_w_transitionTxtEndIdx,
                    11U, c101_w_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 23U, 5,
    c101_w_relopTxtStartIdx, c101_w_relopTxtEndIdx, c101_w_relationalopEps,
    c101_w_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 21U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 22U, 4,
                    c101_x_transitionTxtStartIdx, c101_x_transitionTxtEndIdx, 9U,
                    c101_x_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 22U, 4,
    c101_x_relopTxtStartIdx, c101_x_relopTxtEndIdx, c101_x_relationalopEps,
    c101_x_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 18U, 4,
                    c101_y_transitionTxtStartIdx, c101_y_transitionTxtEndIdx, 8U,
                    c101_y_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 18U, 4,
    c101_y_relopTxtStartIdx, c101_y_relopTxtEndIdx, c101_y_relationalopEps,
    c101_y_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 17U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 68U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 67U, 1,
                    c101_ab_transitionTxtStartIdx, c101_ab_transitionTxtEndIdx,
                    1U, c101_ab_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 67U, 1,
    c101_ab_relopTxtStartIdx, c101_ab_relopTxtEndIdx, c101_ab_relationalopEps,
    c101_ab_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 69U, 1,
                    c101_bb_transitionTxtStartIdx, c101_bb_transitionTxtEndIdx,
                    2U, c101_bb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 69U, 1,
    c101_bb_relopTxtStartIdx, c101_bb_relopTxtEndIdx, c101_bb_relationalopEps,
    c101_bb_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 64U, 5,
                    c101_cb_transitionTxtStartIdx, c101_cb_transitionTxtEndIdx,
                    11U, c101_cb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 64U, 5,
    c101_cb_relopTxtStartIdx, c101_cb_relopTxtEndIdx, c101_cb_relationalopEps,
    c101_cb_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 66U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 65U, 4,
                    c101_db_transitionTxtStartIdx, c101_db_transitionTxtEndIdx,
                    9U, c101_db_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 65U, 4,
    c101_db_relopTxtStartIdx, c101_db_relopTxtEndIdx, c101_db_relationalopEps,
    c101_db_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 71U, 4,
                    c101_eb_transitionTxtStartIdx, c101_eb_transitionTxtEndIdx,
                    8U, c101_eb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 71U, 4,
    c101_eb_relopTxtStartIdx, c101_eb_relopTxtEndIdx, c101_eb_relationalopEps,
    c101_eb_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 70U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 35U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 32U, 1,
                    c101_fb_transitionTxtStartIdx, c101_fb_transitionTxtEndIdx,
                    1U, c101_fb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 32U, 1,
    c101_fb_relopTxtStartIdx, c101_fb_relopTxtEndIdx, c101_fb_relationalopEps,
    c101_fb_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 36U, 1,
                    c101_gb_transitionTxtStartIdx, c101_gb_transitionTxtEndIdx,
                    2U, c101_gb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 36U, 1,
    c101_gb_relopTxtStartIdx, c101_gb_relopTxtEndIdx, c101_gb_relationalopEps,
    c101_gb_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 39U, 5,
                    c101_hb_transitionTxtStartIdx, c101_hb_transitionTxtEndIdx,
                    11U, c101_hb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 39U, 5,
    c101_hb_relopTxtStartIdx, c101_hb_relopTxtEndIdx, c101_hb_relationalopEps,
    c101_hb_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 37U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 38U, 4,
                    c101_ib_transitionTxtStartIdx, c101_ib_transitionTxtEndIdx,
                    9U, c101_ib_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 38U, 4,
    c101_ib_relopTxtStartIdx, c101_ib_relopTxtEndIdx, c101_ib_relationalopEps,
    c101_ib_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 34U, 4,
                    c101_jb_transitionTxtStartIdx, c101_jb_transitionTxtEndIdx,
                    8U, c101_jb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 34U, 4,
    c101_jb_relopTxtStartIdx, c101_jb_relopTxtEndIdx, c101_jb_relationalopEps,
    c101_jb_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 33U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 55U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 56U, 1,
                    c101_kb_transitionTxtStartIdx, c101_kb_transitionTxtEndIdx,
                    1U, c101_kb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 56U, 1,
    c101_kb_relopTxtStartIdx, c101_kb_relopTxtEndIdx, c101_kb_relationalopEps,
    c101_kb_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 57U, 1,
                    c101_lb_transitionTxtStartIdx, c101_lb_transitionTxtEndIdx,
                    2U, c101_lb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 57U, 1,
    c101_lb_relopTxtStartIdx, c101_lb_relopTxtEndIdx, c101_lb_relationalopEps,
    c101_lb_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 58U, 5,
                    c101_mb_transitionTxtStartIdx, c101_mb_transitionTxtEndIdx,
                    11U, c101_mb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 58U, 5,
    c101_mb_relopTxtStartIdx, c101_mb_relopTxtEndIdx, c101_mb_relationalopEps,
    c101_mb_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 59U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 60U, 4,
                    c101_nb_transitionTxtStartIdx, c101_nb_transitionTxtEndIdx,
                    9U, c101_nb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 60U, 4,
    c101_nb_relopTxtStartIdx, c101_nb_relopTxtEndIdx, c101_nb_relationalopEps,
    c101_nb_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 61U, 4,
                    c101_ob_transitionTxtStartIdx, c101_ob_transitionTxtEndIdx,
                    8U, c101_ob_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 61U, 4,
    c101_ob_relopTxtStartIdx, c101_ob_relopTxtEndIdx, c101_ob_relationalopEps,
    c101_ob_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 62U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 28U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 27U, 1,
                    c101_pb_transitionTxtStartIdx, c101_pb_transitionTxtEndIdx,
                    1U, c101_pb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 27U, 1,
    c101_pb_relopTxtStartIdx, c101_pb_relopTxtEndIdx, c101_pb_relationalopEps,
    c101_pb_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 29U, 1,
                    c101_qb_transitionTxtStartIdx, c101_qb_transitionTxtEndIdx,
                    2U, c101_qb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 29U, 1,
    c101_qb_relopTxtStartIdx, c101_qb_relopTxtEndIdx, c101_qb_relationalopEps,
    c101_qb_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 24U, 5,
                    c101_rb_transitionTxtStartIdx, c101_rb_transitionTxtEndIdx,
                    11U, c101_rb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 24U, 5,
    c101_rb_relopTxtStartIdx, c101_rb_relopTxtEndIdx, c101_rb_relationalopEps,
    c101_rb_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 26U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 25U, 4,
                    c101_sb_transitionTxtStartIdx, c101_sb_transitionTxtEndIdx,
                    9U, c101_sb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 25U, 4,
    c101_sb_relopTxtStartIdx, c101_sb_relopTxtEndIdx, c101_sb_relationalopEps,
    c101_sb_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 31U, 4,
                    c101_tb_transitionTxtStartIdx, c101_tb_transitionTxtEndIdx,
                    8U, c101_tb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 31U, 4,
    c101_tb_relopTxtStartIdx, c101_tb_relopTxtEndIdx, c101_tb_relationalopEps,
    c101_tb_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 30U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 54U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 51U, 1,
                    c101_ub_transitionTxtStartIdx, c101_ub_transitionTxtEndIdx,
                    1U, c101_ub_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 51U, 1,
    c101_ub_relopTxtStartIdx, c101_ub_relopTxtEndIdx, c101_ub_relationalopEps,
    c101_ub_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 52U, 1,
                    c101_vb_transitionTxtStartIdx, c101_vb_transitionTxtEndIdx,
                    2U, c101_vb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 52U, 1,
    c101_vb_relopTxtStartIdx, c101_vb_relopTxtEndIdx, c101_vb_relationalopEps,
    c101_vb_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 48U, 5,
                    c101_wb_transitionTxtStartIdx, c101_wb_transitionTxtEndIdx,
                    11U, c101_wb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 48U, 5,
    c101_wb_relopTxtStartIdx, c101_wb_relopTxtEndIdx, c101_wb_relationalopEps,
    c101_wb_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 50U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 49U, 4,
                    c101_xb_transitionTxtStartIdx, c101_xb_transitionTxtEndIdx,
                    9U, c101_xb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 49U, 4,
    c101_xb_relopTxtStartIdx, c101_xb_relopTxtEndIdx, c101_xb_relationalopEps,
    c101_xb_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 53U, 4,
                    c101_yb_transitionTxtStartIdx, c101_yb_transitionTxtEndIdx,
                    8U, c101_yb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c101_covrtInstance, 53U, 4,
    c101_yb_relopTxtStartIdx, c101_yb_relopTxtEndIdx, c101_yb_relationalopEps,
    c101_yb_relationalopType);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 63U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 80U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 82U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c101_covrtInstance, 81U, 2,
                    c101_ac_transitionTxtStartIdx, c101_ac_transitionTxtEndIdx,
                    3U, c101_ac_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c101_ECU_baseline_S
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c101_RuntimeVar);
  sf_mex_destroy(&chartInstance->c101_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c101_covrtInstance);
}

static void enable_c101_ECU_baseline_S(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c101_ECU_baseline_S(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c101_set_sim_state_side_effects_c101_ECU_baseline_S
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c101_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c101_is_PCOMP_STATUS_PRO == c101_IN_PCOMP_STATUS_RUN) &&
        (sf_mex_sub(chartInstance->c101_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 74) == 0.0)) {
      chartInstance->c101_temporalCounter_i1 = 0U;
    }

    chartInstance->c101_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c101_ECU_baseline_S(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c101_i;
  int32_T c101_i1;
  int32_T c101_i2;
  int32_T c101_i3;
  c101_set_sim_state_side_effects_c101_ECU_baseline_S(chartInstance);
  chartInstance->c101_JITTransitionAnimation[0] = 0U;
  chartInstance->c101_JITTransitionAnimation[1] = 0U;
  chartInstance->c101_JITTransitionAnimation[2] = 0U;
  chartInstance->c101_JITTransitionAnimation[3] = 0U;
  chartInstance->c101_JITTransitionAnimation[4] = 0U;
  chartInstance->c101_JITTransitionAnimation[5] = 0U;
  chartInstance->c101_JITTransitionAnimation[6] = 0U;
  chartInstance->c101_JITTransitionAnimation[7] = 0U;
  chartInstance->c101_JITTransitionAnimation[8] = 0U;
  chartInstance->c101_JITTransitionAnimation[9] = 0U;
  chartInstance->c101_JITTransitionAnimation[10] = 0U;
  chartInstance->c101_JITTransitionAnimation[11] = 0U;
  chartInstance->c101_JITTransitionAnimation[12] = 0U;
  chartInstance->c101_JITTransitionAnimation[13] = 0U;
  chartInstance->c101_JITTransitionAnimation[14] = 0U;
  chartInstance->c101_JITTransitionAnimation[15] = 0U;
  chartInstance->c101_JITTransitionAnimation[16] = 0U;
  chartInstance->c101_JITTransitionAnimation[17] = 0U;
  chartInstance->c101_JITTransitionAnimation[18] = 0U;
  chartInstance->c101_JITTransitionAnimation[19] = 0U;
  chartInstance->c101_JITTransitionAnimation[20] = 0U;
  chartInstance->c101_JITTransitionAnimation[21] = 0U;
  chartInstance->c101_JITTransitionAnimation[22] = 0U;
  chartInstance->c101_JITTransitionAnimation[23] = 0U;
  chartInstance->c101_JITTransitionAnimation[24] = 0U;
  chartInstance->c101_JITTransitionAnimation[25] = 0U;
  chartInstance->c101_JITTransitionAnimation[26] = 0U;
  chartInstance->c101_JITTransitionAnimation[27] = 0U;
  chartInstance->c101_JITTransitionAnimation[28] = 0U;
  chartInstance->c101_JITTransitionAnimation[29] = 0U;
  chartInstance->c101_JITTransitionAnimation[30] = 0U;
  chartInstance->c101_JITTransitionAnimation[31] = 0U;
  chartInstance->c101_JITTransitionAnimation[32] = 0U;
  chartInstance->c101_JITTransitionAnimation[33] = 0U;
  chartInstance->c101_JITTransitionAnimation[34] = 0U;
  chartInstance->c101_JITTransitionAnimation[35] = 0U;
  chartInstance->c101_JITTransitionAnimation[36] = 0U;
  chartInstance->c101_JITTransitionAnimation[37] = 0U;
  chartInstance->c101_JITTransitionAnimation[38] = 0U;
  chartInstance->c101_JITTransitionAnimation[39] = 0U;
  chartInstance->c101_JITTransitionAnimation[40] = 0U;
  chartInstance->c101_JITTransitionAnimation[41] = 0U;
  chartInstance->c101_JITTransitionAnimation[42] = 0U;
  chartInstance->c101_JITTransitionAnimation[43] = 0U;
  chartInstance->c101_JITTransitionAnimation[44] = 0U;
  chartInstance->c101_JITTransitionAnimation[45] = 0U;
  chartInstance->c101_JITTransitionAnimation[46] = 0U;
  chartInstance->c101_JITTransitionAnimation[47] = 0U;
  chartInstance->c101_JITTransitionAnimation[48] = 0U;
  chartInstance->c101_JITTransitionAnimation[49] = 0U;
  chartInstance->c101_JITTransitionAnimation[50] = 0U;
  chartInstance->c101_JITTransitionAnimation[51] = 0U;
  chartInstance->c101_JITTransitionAnimation[52] = 0U;
  chartInstance->c101_JITTransitionAnimation[53] = 0U;
  chartInstance->c101_JITTransitionAnimation[54] = 0U;
  chartInstance->c101_JITTransitionAnimation[55] = 0U;
  chartInstance->c101_JITTransitionAnimation[56] = 0U;
  chartInstance->c101_JITTransitionAnimation[57] = 0U;
  chartInstance->c101_JITTransitionAnimation[58] = 0U;
  chartInstance->c101_JITTransitionAnimation[59] = 0U;
  chartInstance->c101_JITTransitionAnimation[60] = 0U;
  chartInstance->c101_JITTransitionAnimation[61] = 0U;
  chartInstance->c101_JITTransitionAnimation[62] = 0U;
  chartInstance->c101_JITTransitionAnimation[63] = 0U;
  chartInstance->c101_JITTransitionAnimation[64] = 0U;
  chartInstance->c101_JITTransitionAnimation[65] = 0U;
  chartInstance->c101_JITTransitionAnimation[66] = 0U;
  chartInstance->c101_JITTransitionAnimation[67] = 0U;
  chartInstance->c101_JITTransitionAnimation[68] = 0U;
  chartInstance->c101_JITTransitionAnimation[69] = 0U;
  chartInstance->c101_JITTransitionAnimation[70] = 0U;
  chartInstance->c101_JITTransitionAnimation[71] = 0U;
  chartInstance->c101_JITTransitionAnimation[72] = 0U;
  chartInstance->c101_JITTransitionAnimation[73] = 0U;
  chartInstance->c101_JITTransitionAnimation[74] = 0U;
  chartInstance->c101_JITTransitionAnimation[75] = 0U;
  chartInstance->c101_JITTransitionAnimation[76] = 0U;
  chartInstance->c101_JITTransitionAnimation[77] = 0U;
  chartInstance->c101_JITTransitionAnimation[78] = 0U;
  chartInstance->c101_JITTransitionAnimation[79] = 0U;
  chartInstance->c101_JITTransitionAnimation[80] = 0U;
  chartInstance->c101_JITTransitionAnimation[81] = 0U;
  chartInstance->c101_JITTransitionAnimation[82] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  for (c101_i = 0; c101_i < 10; c101_i++) {
    covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 661U,
                      (*chartInstance->c101_IN_HiCMM_PCOMP)[c101_i]);
  }

  for (c101_i1 = 0; c101_i1 < 10; c101_i1++) {
    covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 660U, (real_T)
                      (*chartInstance->c101_IN_HiCMM_PR_FMI)[c101_i1]);
  }

  for (c101_i2 = 0; c101_i2 < 2; c101_i2++) {
    covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 659U, (real_T)
                      (*chartInstance->c101_IN_HiCMM_CommFail)[c101_i2]);
  }

  for (c101_i3 = 0; c101_i3 < 10; c101_i3++) {
    covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 658U, (real_T)
                      (*chartInstance->c101_IN_ENABLE_CYL_A)[c101_i3]);
  }

  if (chartInstance->c101_temporalCounter_i1 < 1U) {
    chartInstance->c101_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c101_temporalCounter_i1 + 1U);
  }

  c101_broadcast_Timer_c101_ECU_baseline_S(chartInstance);
  c101_update_jit_animation_c101_ECU_baseline_S(chartInstance);
  c101_do_animation_call_c101_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c101_ECU_baseline_S
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c101_update_jit_animation_c101_ECU_baseline_S
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c101_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c101_is_active_CHECK_HiCMM_PCOMP_SF_PRO == 1U);
  chartInstance->c101_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c101_is_active_PCOMP_1_SF_PRO == 1U);
  chartInstance->c101_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c101_is_PRO == c101_IN_ACTION_1);
  chartInstance->c101_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c101_is_PCOMP_1_SF_PRO == c101_IN_CKECK);
  chartInstance->c101_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c101_is_active_PRO == 1U);
  chartInstance->c101_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c101_is_PRO == c101_IN_DELAY);
  chartInstance->c101_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c101_is_PRO == c101_IN_READY);
  chartInstance->c101_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c101_is_PCOMP_1_SF_PRO == c101_IN_INIT);
  chartInstance->c101_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c101_is_active_PCOMP_2_SF_PRO == 1U);
  chartInstance->c101_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c101_c_is_PRO == c101_IN_ACTION_1);
  chartInstance->c101_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c101_is_PCOMP_2_SF_PRO == c101_IN_CKECK);
  chartInstance->c101_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c101_b_is_active_PRO == 1U);
  chartInstance->c101_JITStateAnimation[12U] = (uint8_T)
    (chartInstance->c101_c_is_PRO == c101_IN_DELAY);
  chartInstance->c101_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c101_is_PCOMP_2_SF_PRO == c101_IN_INIT);
  chartInstance->c101_JITStateAnimation[14U] = (uint8_T)
    (chartInstance->c101_c_is_PRO == c101_IN_READY);
  chartInstance->c101_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c101_is_active_PCOMP_3_SF_PRO == 1U);
  chartInstance->c101_JITStateAnimation[16U] = (uint8_T)
    (chartInstance->c101_e_is_PRO == c101_IN_DELAY);
  chartInstance->c101_JITStateAnimation[17U] = (uint8_T)
    (chartInstance->c101_e_is_PRO == c101_IN_READY);
  chartInstance->c101_JITStateAnimation[18U] = (uint8_T)
    (chartInstance->c101_c_is_active_PRO == 1U);
  chartInstance->c101_JITStateAnimation[19U] = (uint8_T)
    (chartInstance->c101_e_is_PRO == c101_IN_ACTION_1);
  chartInstance->c101_JITStateAnimation[20U] = (uint8_T)
    (chartInstance->c101_is_PCOMP_3_SF_PRO == c101_IN_CKECK);
  chartInstance->c101_JITStateAnimation[21U] = (uint8_T)
    (chartInstance->c101_is_PCOMP_3_SF_PRO == c101_IN_INIT);
  chartInstance->c101_JITStateAnimation[22U] = (uint8_T)
    (chartInstance->c101_i_is_PRO == c101_IN_READY);
  chartInstance->c101_JITStateAnimation[23U] = (uint8_T)
    (chartInstance->c101_i_is_PRO == c101_IN_ACTION_1);
  chartInstance->c101_JITStateAnimation[24U] = (uint8_T)
    (chartInstance->c101_e_is_active_PRO == 1U);
  chartInstance->c101_JITStateAnimation[25U] = (uint8_T)
    (chartInstance->c101_is_active_PCOMP_5_SF_PRO == 1U);
  chartInstance->c101_JITStateAnimation[26U] = (uint8_T)
    (chartInstance->c101_i_is_PRO == c101_IN_DELAY);
  chartInstance->c101_JITStateAnimation[27U] = (uint8_T)
    (chartInstance->c101_is_PCOMP_5_SF_PRO == c101_IN_CKECK);
  chartInstance->c101_JITStateAnimation[28U] = (uint8_T)
    (chartInstance->c101_is_PCOMP_5_SF_PRO == c101_IN_INIT);
  chartInstance->c101_JITStateAnimation[29U] = (uint8_T)
    (chartInstance->c101_is_active_PCOMP_4_SF_PRO == 1U);
  chartInstance->c101_JITStateAnimation[30U] = (uint8_T)
    (chartInstance->c101_g_is_PRO == c101_IN_DELAY);
  chartInstance->c101_JITStateAnimation[31U] = (uint8_T)
    (chartInstance->c101_g_is_PRO == c101_IN_READY);
  chartInstance->c101_JITStateAnimation[32U] = (uint8_T)
    (chartInstance->c101_d_is_active_PRO == 1U);
  chartInstance->c101_JITStateAnimation[33U] = (uint8_T)
    (chartInstance->c101_g_is_PRO == c101_IN_ACTION_1);
  chartInstance->c101_JITStateAnimation[34U] = (uint8_T)
    (chartInstance->c101_is_PCOMP_4_SF_PRO == c101_IN_CKECK);
  chartInstance->c101_JITStateAnimation[35U] = (uint8_T)
    (chartInstance->c101_is_PCOMP_4_SF_PRO == c101_IN_INIT);
  chartInstance->c101_JITStateAnimation[36U] = (uint8_T)
    (chartInstance->c101_is_active_PCOMP_6_SF_PRO == 1U);
  chartInstance->c101_JITStateAnimation[37U] = (uint8_T)
    (chartInstance->c101_b_is_PRO == c101_IN_ACTION_1);
  chartInstance->c101_JITStateAnimation[38U] = (uint8_T)
    (chartInstance->c101_is_PCOMP_6_SF_PRO == c101_IN_CKECK);
  chartInstance->c101_JITStateAnimation[39U] = (uint8_T)
    (chartInstance->c101_f_is_active_PRO == 1U);
  chartInstance->c101_JITStateAnimation[40U] = (uint8_T)
    (chartInstance->c101_b_is_PRO == c101_IN_DELAY);
  chartInstance->c101_JITStateAnimation[41U] = (uint8_T)
    (chartInstance->c101_is_PCOMP_6_SF_PRO == c101_IN_INIT);
  chartInstance->c101_JITStateAnimation[42U] = (uint8_T)
    (chartInstance->c101_b_is_PRO == c101_IN_READY);
  chartInstance->c101_JITStateAnimation[43U] = (uint8_T)
    (chartInstance->c101_is_PCOMP_10_SF_PRO == c101_IN_INIT);
  chartInstance->c101_JITStateAnimation[44U] = (uint8_T)
    (chartInstance->c101_j_is_PRO == c101_IN_DELAY);
  chartInstance->c101_JITStateAnimation[45U] = (uint8_T)
    (chartInstance->c101_j_is_PRO == c101_IN_READY);
  chartInstance->c101_JITStateAnimation[46U] = (uint8_T)
    (chartInstance->c101_is_active_PCOMP_10_SF_PRO == 1U);
  chartInstance->c101_JITStateAnimation[47U] = (uint8_T)
    (chartInstance->c101_is_PCOMP_10_SF_PRO == c101_IN_CKECK);
  chartInstance->c101_JITStateAnimation[48U] = (uint8_T)
    (chartInstance->c101_j_is_active_PRO == 1U);
  chartInstance->c101_JITStateAnimation[49U] = (uint8_T)
    (chartInstance->c101_is_active_PCOMP_9_SF_PRO == 1U);
  chartInstance->c101_JITStateAnimation[50U] = (uint8_T)
    (chartInstance->c101_is_PCOMP_9_SF_PRO == c101_IN_INIT);
  chartInstance->c101_JITStateAnimation[51U] = (uint8_T)
    (chartInstance->c101_is_PCOMP_9_SF_PRO == c101_IN_CKECK);
  chartInstance->c101_JITStateAnimation[52U] = (uint8_T)
    (chartInstance->c101_i_is_active_PRO == 1U);
  chartInstance->c101_JITStateAnimation[53U] = (uint8_T)
    (chartInstance->c101_h_is_PRO == c101_IN_ACTION_1);
  chartInstance->c101_JITStateAnimation[54U] = (uint8_T)
    (chartInstance->c101_h_is_PRO == c101_IN_DELAY);
  chartInstance->c101_JITStateAnimation[55U] = (uint8_T)
    (chartInstance->c101_h_is_PRO == c101_IN_READY);
  chartInstance->c101_JITStateAnimation[56U] = (uint8_T)
    (chartInstance->c101_j_is_PRO == c101_IN_ACTION_1);
  chartInstance->c101_JITStateAnimation[57U] = (uint8_T)
    (chartInstance->c101_f_is_PRO == c101_IN_READY);
  chartInstance->c101_JITStateAnimation[58U] = (uint8_T)
    (chartInstance->c101_f_is_PRO == c101_IN_ACTION_1);
  chartInstance->c101_JITStateAnimation[59U] = (uint8_T)
    (chartInstance->c101_h_is_active_PRO == 1U);
  chartInstance->c101_JITStateAnimation[60U] = (uint8_T)
    (chartInstance->c101_is_active_PCOMP_8_SF_PRO == 1U);
  chartInstance->c101_JITStateAnimation[61U] = (uint8_T)
    (chartInstance->c101_f_is_PRO == c101_IN_DELAY);
  chartInstance->c101_JITStateAnimation[62U] = (uint8_T)
    (chartInstance->c101_is_PCOMP_8_SF_PRO == c101_IN_CKECK);
  chartInstance->c101_JITStateAnimation[63U] = (uint8_T)
    (chartInstance->c101_is_PCOMP_8_SF_PRO == c101_IN_INIT);
  chartInstance->c101_JITStateAnimation[64U] = (uint8_T)
    (chartInstance->c101_is_active_PCOMP_7_SF_PRO == 1U);
  chartInstance->c101_JITStateAnimation[65U] = (uint8_T)
    (chartInstance->c101_d_is_PRO == c101_IN_DELAY);
  chartInstance->c101_JITStateAnimation[66U] = (uint8_T)
    (chartInstance->c101_d_is_PRO == c101_IN_READY);
  chartInstance->c101_JITStateAnimation[67U] = (uint8_T)
    (chartInstance->c101_g_is_active_PRO == 1U);
  chartInstance->c101_JITStateAnimation[68U] = (uint8_T)
    (chartInstance->c101_d_is_PRO == c101_IN_ACTION_1);
  chartInstance->c101_JITStateAnimation[69U] = (uint8_T)
    (chartInstance->c101_is_PCOMP_7_SF_PRO == c101_IN_CKECK);
  chartInstance->c101_JITStateAnimation[70U] = (uint8_T)
    (chartInstance->c101_is_PCOMP_7_SF_PRO == c101_IN_INIT);
  chartInstance->c101_JITStateAnimation[71U] = (uint8_T)
    (chartInstance->c101_is_PCOMP_STATUS_PRO == c101_IN_PCOMP_STATUS_RUN);
  chartInstance->c101_JITStateAnimation[72U] = (uint8_T)
    (chartInstance->c101_is_active_PCOMP_STATUS_PRO == 1U);
}

static void c101_do_animation_call_c101_ECU_baseline_S
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c101_ECU_baseline_S
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c101_ab_y = NULL;
  const mxArray *c101_b_y = NULL;
  const mxArray *c101_bb_y = NULL;
  const mxArray *c101_c_y = NULL;
  const mxArray *c101_cb_y = NULL;
  const mxArray *c101_d_y = NULL;
  const mxArray *c101_db_y = NULL;
  const mxArray *c101_e_y = NULL;
  const mxArray *c101_eb_y = NULL;
  const mxArray *c101_f_y = NULL;
  const mxArray *c101_fb_y = NULL;
  const mxArray *c101_g_y = NULL;
  const mxArray *c101_gb_y = NULL;
  const mxArray *c101_h_y = NULL;
  const mxArray *c101_hb_y = NULL;
  const mxArray *c101_i_y = NULL;
  const mxArray *c101_ib_y = NULL;
  const mxArray *c101_j_y = NULL;
  const mxArray *c101_jb_y = NULL;
  const mxArray *c101_k_y = NULL;
  const mxArray *c101_kb_y = NULL;
  const mxArray *c101_l_y = NULL;
  const mxArray *c101_lb_y = NULL;
  const mxArray *c101_m_y = NULL;
  const mxArray *c101_mb_y = NULL;
  const mxArray *c101_n_y = NULL;
  const mxArray *c101_nb_y = NULL;
  const mxArray *c101_o_y = NULL;
  const mxArray *c101_ob_y = NULL;
  const mxArray *c101_p_y = NULL;
  const mxArray *c101_pb_y = NULL;
  const mxArray *c101_q_y = NULL;
  const mxArray *c101_qb_y = NULL;
  const mxArray *c101_r_y = NULL;
  const mxArray *c101_rb_y = NULL;
  const mxArray *c101_s_y = NULL;
  const mxArray *c101_sb_y = NULL;
  const mxArray *c101_st;
  const mxArray *c101_t_y = NULL;
  const mxArray *c101_tb_y = NULL;
  const mxArray *c101_u_y = NULL;
  const mxArray *c101_ub_y = NULL;
  const mxArray *c101_v_y = NULL;
  const mxArray *c101_vb_y = NULL;
  const mxArray *c101_w_y = NULL;
  const mxArray *c101_x_y = NULL;
  const mxArray *c101_y = NULL;
  const mxArray *c101_y_y = NULL;
  c101_st = NULL;
  c101_st = NULL;
  c101_y = NULL;
  sf_mex_assign(&c101_y, sf_mex_createcellmatrix(46, 1), false);
  c101_b_y = NULL;
  sf_mex_assign(&c101_b_y, sf_mex_create("y",
    *chartInstance->c101_OUT_CYL_HiCMM_PR_SF, 11, 0U, 1U, 0U, 1, 10), false);
  sf_mex_setcell(c101_y, 0, c101_b_y);
  c101_c_y = NULL;
  sf_mex_assign(&c101_c_y, sf_mex_create("y",
    &chartInstance->c101_is_active_c101_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 1, c101_c_y);
  c101_d_y = NULL;
  sf_mex_assign(&c101_d_y, sf_mex_create("y",
    &chartInstance->c101_is_active_CHECK_HiCMM_PCOMP_SF_PRO, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c101_y, 2, c101_d_y);
  c101_e_y = NULL;
  sf_mex_assign(&c101_e_y, sf_mex_create("y",
    &chartInstance->c101_is_active_PCOMP_1_SF_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 3, c101_e_y);
  c101_f_y = NULL;
  sf_mex_assign(&c101_f_y, sf_mex_create("y", &chartInstance->c101_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 4, c101_f_y);
  c101_g_y = NULL;
  sf_mex_assign(&c101_g_y, sf_mex_create("y",
    &chartInstance->c101_is_active_PCOMP_2_SF_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 5, c101_g_y);
  c101_h_y = NULL;
  sf_mex_assign(&c101_h_y, sf_mex_create("y",
    &chartInstance->c101_b_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 6, c101_h_y);
  c101_i_y = NULL;
  sf_mex_assign(&c101_i_y, sf_mex_create("y",
    &chartInstance->c101_is_active_PCOMP_3_SF_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 7, c101_i_y);
  c101_j_y = NULL;
  sf_mex_assign(&c101_j_y, sf_mex_create("y",
    &chartInstance->c101_c_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 8, c101_j_y);
  c101_k_y = NULL;
  sf_mex_assign(&c101_k_y, sf_mex_create("y",
    &chartInstance->c101_e_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 9, c101_k_y);
  c101_l_y = NULL;
  sf_mex_assign(&c101_l_y, sf_mex_create("y",
    &chartInstance->c101_is_active_PCOMP_5_SF_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 10, c101_l_y);
  c101_m_y = NULL;
  sf_mex_assign(&c101_m_y, sf_mex_create("y",
    &chartInstance->c101_is_active_PCOMP_4_SF_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 11, c101_m_y);
  c101_n_y = NULL;
  sf_mex_assign(&c101_n_y, sf_mex_create("y",
    &chartInstance->c101_d_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 12, c101_n_y);
  c101_o_y = NULL;
  sf_mex_assign(&c101_o_y, sf_mex_create("y",
    &chartInstance->c101_is_active_PCOMP_6_SF_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 13, c101_o_y);
  c101_p_y = NULL;
  sf_mex_assign(&c101_p_y, sf_mex_create("y",
    &chartInstance->c101_f_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 14, c101_p_y);
  c101_q_y = NULL;
  sf_mex_assign(&c101_q_y, sf_mex_create("y",
    &chartInstance->c101_is_active_PCOMP_10_SF_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 15, c101_q_y);
  c101_r_y = NULL;
  sf_mex_assign(&c101_r_y, sf_mex_create("y",
    &chartInstance->c101_j_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 16, c101_r_y);
  c101_s_y = NULL;
  sf_mex_assign(&c101_s_y, sf_mex_create("y",
    &chartInstance->c101_is_active_PCOMP_9_SF_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 17, c101_s_y);
  c101_t_y = NULL;
  sf_mex_assign(&c101_t_y, sf_mex_create("y",
    &chartInstance->c101_i_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 18, c101_t_y);
  c101_u_y = NULL;
  sf_mex_assign(&c101_u_y, sf_mex_create("y",
    &chartInstance->c101_h_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 19, c101_u_y);
  c101_v_y = NULL;
  sf_mex_assign(&c101_v_y, sf_mex_create("y",
    &chartInstance->c101_is_active_PCOMP_8_SF_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 20, c101_v_y);
  c101_w_y = NULL;
  sf_mex_assign(&c101_w_y, sf_mex_create("y",
    &chartInstance->c101_is_active_PCOMP_7_SF_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 21, c101_w_y);
  c101_x_y = NULL;
  sf_mex_assign(&c101_x_y, sf_mex_create("y",
    &chartInstance->c101_g_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 22, c101_x_y);
  c101_y_y = NULL;
  sf_mex_assign(&c101_y_y, sf_mex_create("y",
    &chartInstance->c101_is_active_PCOMP_STATUS_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 23, c101_y_y);
  c101_ab_y = NULL;
  sf_mex_assign(&c101_ab_y, sf_mex_create("y",
    &chartInstance->c101_is_PCOMP_1_SF_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 24, c101_ab_y);
  c101_bb_y = NULL;
  sf_mex_assign(&c101_bb_y, sf_mex_create("y", &chartInstance->c101_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 25, c101_bb_y);
  c101_cb_y = NULL;
  sf_mex_assign(&c101_cb_y, sf_mex_create("y",
    &chartInstance->c101_is_PCOMP_2_SF_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 26, c101_cb_y);
  c101_db_y = NULL;
  sf_mex_assign(&c101_db_y, sf_mex_create("y", &chartInstance->c101_c_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 27, c101_db_y);
  c101_eb_y = NULL;
  sf_mex_assign(&c101_eb_y, sf_mex_create("y",
    &chartInstance->c101_is_PCOMP_3_SF_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 28, c101_eb_y);
  c101_fb_y = NULL;
  sf_mex_assign(&c101_fb_y, sf_mex_create("y", &chartInstance->c101_e_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 29, c101_fb_y);
  c101_gb_y = NULL;
  sf_mex_assign(&c101_gb_y, sf_mex_create("y", &chartInstance->c101_i_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 30, c101_gb_y);
  c101_hb_y = NULL;
  sf_mex_assign(&c101_hb_y, sf_mex_create("y",
    &chartInstance->c101_is_PCOMP_5_SF_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 31, c101_hb_y);
  c101_ib_y = NULL;
  sf_mex_assign(&c101_ib_y, sf_mex_create("y",
    &chartInstance->c101_is_PCOMP_4_SF_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 32, c101_ib_y);
  c101_jb_y = NULL;
  sf_mex_assign(&c101_jb_y, sf_mex_create("y", &chartInstance->c101_g_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 33, c101_jb_y);
  c101_kb_y = NULL;
  sf_mex_assign(&c101_kb_y, sf_mex_create("y",
    &chartInstance->c101_is_PCOMP_6_SF_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 34, c101_kb_y);
  c101_lb_y = NULL;
  sf_mex_assign(&c101_lb_y, sf_mex_create("y", &chartInstance->c101_b_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 35, c101_lb_y);
  c101_mb_y = NULL;
  sf_mex_assign(&c101_mb_y, sf_mex_create("y",
    &chartInstance->c101_is_PCOMP_10_SF_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 36, c101_mb_y);
  c101_nb_y = NULL;
  sf_mex_assign(&c101_nb_y, sf_mex_create("y", &chartInstance->c101_j_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 37, c101_nb_y);
  c101_ob_y = NULL;
  sf_mex_assign(&c101_ob_y, sf_mex_create("y",
    &chartInstance->c101_is_PCOMP_9_SF_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 38, c101_ob_y);
  c101_pb_y = NULL;
  sf_mex_assign(&c101_pb_y, sf_mex_create("y", &chartInstance->c101_h_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 39, c101_pb_y);
  c101_qb_y = NULL;
  sf_mex_assign(&c101_qb_y, sf_mex_create("y", &chartInstance->c101_f_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 40, c101_qb_y);
  c101_rb_y = NULL;
  sf_mex_assign(&c101_rb_y, sf_mex_create("y",
    &chartInstance->c101_is_PCOMP_8_SF_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 41, c101_rb_y);
  c101_sb_y = NULL;
  sf_mex_assign(&c101_sb_y, sf_mex_create("y",
    &chartInstance->c101_is_PCOMP_7_SF_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 42, c101_sb_y);
  c101_tb_y = NULL;
  sf_mex_assign(&c101_tb_y, sf_mex_create("y", &chartInstance->c101_d_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 43, c101_tb_y);
  c101_ub_y = NULL;
  sf_mex_assign(&c101_ub_y, sf_mex_create("y",
    &chartInstance->c101_is_PCOMP_STATUS_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 44, c101_ub_y);
  c101_vb_y = NULL;
  sf_mex_assign(&c101_vb_y, sf_mex_create("y",
    &chartInstance->c101_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c101_y, 45, c101_vb_y);
  sf_mex_assign(&c101_st, c101_y, false);
  return c101_st;
}

static void set_sim_state_c101_ECU_baseline_S
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance, const mxArray *c101_st)
{
  const mxArray *c101_u;
  int32_T c101_i;
  boolean_T c101_bv[10];
  c101_u = sf_mex_dup(c101_st);
  c101_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c101_u, 0)),
                        "OUT_CYL_HiCMM_PR_SF", c101_bv);
  for (c101_i = 0; c101_i < 10; c101_i++) {
    (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[c101_i] = c101_bv[c101_i];
  }

  chartInstance->c101_is_active_c101_ECU_baseline_S = c101_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c101_u, 1)),
     "is_active_c101_ECU_baseline_S");
  chartInstance->c101_is_active_CHECK_HiCMM_PCOMP_SF_PRO =
    c101_c_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c101_u, 2)),
    "is_active_CHECK_HiCMM_PCOMP_SF_PRO");
  chartInstance->c101_is_active_PCOMP_1_SF_PRO = c101_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c101_u, 3)),
     "is_active_PCOMP_1_SF_PRO");
  chartInstance->c101_is_active_PRO = c101_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c101_u, 4)), "is_active_PRO");
  chartInstance->c101_is_active_PCOMP_2_SF_PRO = c101_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c101_u, 5)),
     "is_active_PCOMP_2_SF_PRO");
  chartInstance->c101_b_is_active_PRO = c101_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c101_u, 6)), "is_active_PRO");
  chartInstance->c101_is_active_PCOMP_3_SF_PRO = c101_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c101_u, 7)),
     "is_active_PCOMP_3_SF_PRO");
  chartInstance->c101_c_is_active_PRO = c101_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c101_u, 8)), "is_active_PRO");
  chartInstance->c101_e_is_active_PRO = c101_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c101_u, 9)), "is_active_PRO");
  chartInstance->c101_is_active_PCOMP_5_SF_PRO = c101_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c101_u, 10)),
     "is_active_PCOMP_5_SF_PRO");
  chartInstance->c101_is_active_PCOMP_4_SF_PRO = c101_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c101_u, 11)),
     "is_active_PCOMP_4_SF_PRO");
  chartInstance->c101_d_is_active_PRO = c101_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c101_u, 12)), "is_active_PRO");
  chartInstance->c101_is_active_PCOMP_6_SF_PRO = c101_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c101_u, 13)),
     "is_active_PCOMP_6_SF_PRO");
  chartInstance->c101_f_is_active_PRO = c101_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c101_u, 14)), "is_active_PRO");
  chartInstance->c101_is_active_PCOMP_10_SF_PRO = c101_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c101_u, 15)),
     "is_active_PCOMP_10_SF_PRO");
  chartInstance->c101_j_is_active_PRO = c101_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c101_u, 16)), "is_active_PRO");
  chartInstance->c101_is_active_PCOMP_9_SF_PRO = c101_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c101_u, 17)),
     "is_active_PCOMP_9_SF_PRO");
  chartInstance->c101_i_is_active_PRO = c101_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c101_u, 18)), "is_active_PRO");
  chartInstance->c101_h_is_active_PRO = c101_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c101_u, 19)), "is_active_PRO");
  chartInstance->c101_is_active_PCOMP_8_SF_PRO = c101_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c101_u, 20)),
     "is_active_PCOMP_8_SF_PRO");
  chartInstance->c101_is_active_PCOMP_7_SF_PRO = c101_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c101_u, 21)),
     "is_active_PCOMP_7_SF_PRO");
  chartInstance->c101_g_is_active_PRO = c101_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c101_u, 22)), "is_active_PRO");
  chartInstance->c101_is_active_PCOMP_STATUS_PRO = c101_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c101_u, 23)),
     "is_active_PCOMP_STATUS_PRO");
  chartInstance->c101_is_PCOMP_1_SF_PRO = c101_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c101_u, 24)), "is_PCOMP_1_SF_PRO");
  chartInstance->c101_is_PRO = c101_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c101_u, 25)), "is_PRO");
  chartInstance->c101_is_PCOMP_2_SF_PRO = c101_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c101_u, 26)), "is_PCOMP_2_SF_PRO");
  chartInstance->c101_c_is_PRO = c101_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c101_u, 27)), "is_PRO");
  chartInstance->c101_is_PCOMP_3_SF_PRO = c101_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c101_u, 28)), "is_PCOMP_3_SF_PRO");
  chartInstance->c101_e_is_PRO = c101_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c101_u, 29)), "is_PRO");
  chartInstance->c101_i_is_PRO = c101_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c101_u, 30)), "is_PRO");
  chartInstance->c101_is_PCOMP_5_SF_PRO = c101_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c101_u, 31)), "is_PCOMP_5_SF_PRO");
  chartInstance->c101_is_PCOMP_4_SF_PRO = c101_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c101_u, 32)), "is_PCOMP_4_SF_PRO");
  chartInstance->c101_g_is_PRO = c101_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c101_u, 33)), "is_PRO");
  chartInstance->c101_is_PCOMP_6_SF_PRO = c101_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c101_u, 34)), "is_PCOMP_6_SF_PRO");
  chartInstance->c101_b_is_PRO = c101_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c101_u, 35)), "is_PRO");
  chartInstance->c101_is_PCOMP_10_SF_PRO = c101_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c101_u, 36)), "is_PCOMP_10_SF_PRO");
  chartInstance->c101_j_is_PRO = c101_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c101_u, 37)), "is_PRO");
  chartInstance->c101_is_PCOMP_9_SF_PRO = c101_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c101_u, 38)), "is_PCOMP_9_SF_PRO");
  chartInstance->c101_h_is_PRO = c101_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c101_u, 39)), "is_PRO");
  chartInstance->c101_f_is_PRO = c101_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c101_u, 40)), "is_PRO");
  chartInstance->c101_is_PCOMP_8_SF_PRO = c101_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c101_u, 41)), "is_PCOMP_8_SF_PRO");
  chartInstance->c101_is_PCOMP_7_SF_PRO = c101_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c101_u, 42)), "is_PCOMP_7_SF_PRO");
  chartInstance->c101_d_is_PRO = c101_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c101_u, 43)), "is_PRO");
  chartInstance->c101_is_PCOMP_STATUS_PRO = c101_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c101_u, 44)),
     "is_PCOMP_STATUS_PRO");
  chartInstance->c101_temporalCounter_i1 = c101_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c101_u, 45)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c101_setSimStateSideEffectsInfo,
                c101_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c101_u, 46)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c101_u);
  chartInstance->c101_doSetSimStateSideEffects = 1U;
  c101_update_jit_animation_c101_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c101_st);
}

static void initSimStructsc101_ECU_baseline_S
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c101_CHECK_HiCMM_PCOMP_SF_PRO(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c101_i;
  int32_T c101_i1;
  int32_T c101_i2;
  int32_T c101_i3;
  boolean_T c101_b_out;
  boolean_T c101_b_temp;
  boolean_T c101_c_out;
  boolean_T c101_c_temp;
  boolean_T c101_d_out;
  boolean_T c101_d_temp;
  boolean_T c101_e_out;
  boolean_T c101_e_temp;
  boolean_T c101_f_out;
  boolean_T c101_f_temp;
  boolean_T c101_g_out;
  boolean_T c101_g_temp;
  boolean_T c101_guard1;
  boolean_T c101_h_out;
  boolean_T c101_h_temp;
  boolean_T c101_i_out;
  boolean_T c101_i_temp;
  boolean_T c101_j_out;
  boolean_T c101_j_temp;
  boolean_T c101_k_temp;
  boolean_T c101_l_temp;
  boolean_T c101_m_temp;
  boolean_T c101_n_temp;
  boolean_T c101_o_temp;
  boolean_T c101_out;
  boolean_T c101_p_temp;
  boolean_T c101_q_temp;
  boolean_T c101_r_temp;
  boolean_T c101_s_temp;
  boolean_T c101_t_temp;
  boolean_T c101_temp;
  c101_guard1 = false;
  switch (chartInstance->c101_is_PCOMP_1_SF_PRO) {
   case c101_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 8, 0, c101_IN_CKECK);
    c101_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U, 7U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 7U, 0U, (real_T)(*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[0], 1.0, 0,
      0U, (int32_T)(*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[0]) != 0U);
    if (c101_temp) {
      c101_b_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U, 7U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c101_covrtInstance, 5U, 7U, 1U,
         (*chartInstance->c101_IN_HiCMM_PCOMP)[0], 300.0, -1, 4U,
         (*chartInstance->c101_IN_HiCMM_PCOMP)[0] > 300.0) != 0U);
      if (!c101_b_temp) {
        c101_b_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
          7U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c101_covrtInstance, 5U, 7U, 2U,
           (*chartInstance->c101_IN_HiCMM_PCOMP)[0], 0.0, -1, 2U,
           (*chartInstance->c101_IN_HiCMM_PCOMP)[0] < 0.0) != 0U);
      }

      c101_c_temp = c101_b_temp;
      if (!c101_c_temp) {
        c101_c_temp = !covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
          7U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c101_covrtInstance, 5U, 7U, 3U, (real_T)
           (*chartInstance->c101_IN_HiCMM_PR_FMI)[0], 31.0, 0, 0U,
           (*chartInstance->c101_IN_HiCMM_PR_FMI)[0] == 31) != 0U);
      }

      c101_d_temp = c101_c_temp;
      if (c101_d_temp) {
        c101_d_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
          7U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c101_covrtInstance, 5U, 7U, 4U, (real_T)
           (*chartInstance->c101_IN_HiCMM_CommFail)[c101_const_ICM_CAN_2_PRI],
           0.0, 0, 0U, !(*chartInstance->c101_IN_HiCMM_CommFail)
           [c101_const_ICM_CAN_2_PRI]) != 0U);
      }

      c101_temp = !c101_d_temp;
    }

    c101_b_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 7U, 0U, c101_temp != 0U);
    if (c101_b_out) {
      chartInstance->c101_JITTransitionAnimation[7U] = 1U;
      c101_guard1 = true;
    } else {
      c101_c_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance,
        5U, 5U, 0U, (!covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
        5U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c101_covrtInstance, 5U, 5U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0], 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0]) != 0U)) != 0U);
      if (c101_c_out) {
        chartInstance->c101_JITTransitionAnimation[5U] = 1U;
        c101_guard1 = true;
      } else {
        switch (chartInstance->c101_is_PRO) {
         case c101_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 10, 0,
                            c101_IN_ACTION_1);
          break;

         case c101_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 10, 0,
                            c101_IN_DELAY);
          c101_e_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
            6U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 6U, 0U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[0], 300.0, -1, 4U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[0] > 300.0) != 0U);
          if (!c101_e_temp) {
            c101_e_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 6U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 6U, 1U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[0], 0.0, -1, 2U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[0] < 0.0) != 0U);
          }

          c101_g_temp = c101_e_temp;
          if (!c101_g_temp) {
            c101_g_temp = !covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 6U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 6U, 2U, (real_T)
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[0], 31.0, 0, 0U,
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[0] == 31) != 0U);
          }

          c101_i_temp = c101_g_temp;
          if (c101_i_temp) {
            c101_i_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 6U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 6U, 3U, (real_T)
               (*chartInstance->c101_IN_HiCMM_CommFail)[c101_const_ICM_CAN_2_PRI],
               0.0, 0, 0U, !(*chartInstance->c101_IN_HiCMM_CommFail)
               [c101_const_ICM_CAN_2_PRI]) != 0U);
          }

          c101_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 6U, 0U, (!c101_i_temp) != 0U);
          if (c101_e_out) {
            chartInstance->c101_JITTransitionAnimation[6U] = 1U;
            chartInstance->c101_is_PRO = c101_IN_NO_ACTIVE_CHILD;
            chartInstance->c101_is_PRO = c101_IN_READY;
          } else {
            chartInstance->c101_JITTransitionAnimation[1U] = 1U;
            chartInstance->c101_is_PRO = c101_IN_NO_ACTIVE_CHILD;
            chartInstance->c101_is_PRO = c101_IN_ACTION_1;
            (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[0] = true;
            for (c101_i1 = 0; c101_i1 < 10; c101_i1++) {
              covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                                (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)
                                [c101_i1]);
            }
          }
          break;

         case c101_IN_READY:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 10, 0,
                            c101_IN_READY);
          c101_f_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
            2U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 2U, 0U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[0], 300.0, -1, 4U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[0] > 300.0) != 0U);
          if (!c101_f_temp) {
            c101_f_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 2U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 2U, 1U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[0], 0.0, -1, 2U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[0] < 0.0) != 0U);
          }

          c101_h_temp = c101_f_temp;
          if (!c101_h_temp) {
            c101_h_temp = !covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 2U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 2U, 2U, (real_T)
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[0], 31.0, 0, 0U,
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[0] == 31) != 0U);
          }

          c101_j_temp = c101_h_temp;
          if (c101_j_temp) {
            c101_j_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 2U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 2U, 3U, (real_T)
               (*chartInstance->c101_IN_HiCMM_CommFail)[c101_const_ICM_CAN_2_PRI],
               0.0, 0, 0U, !(*chartInstance->c101_IN_HiCMM_CommFail)
               [c101_const_ICM_CAN_2_PRI]) != 0U);
          }

          c101_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 2U, 0U, c101_j_temp != 0U);
          if (c101_f_out) {
            chartInstance->c101_JITTransitionAnimation[2U] = 1U;
            chartInstance->c101_is_PRO = c101_IN_NO_ACTIVE_CHILD;
            chartInstance->c101_is_PRO = c101_IN_DELAY;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 10, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c101_is_PRO = c101_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c101_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 8, 0, c101_IN_INIT);
    c101_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance, 5U,
      4U, 0U, covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U, 4U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 4U, 0U, (real_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0], 1.0, 0,
      0U, (int32_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0]) != 0U) != 0U);
    if (c101_out) {
      chartInstance->c101_JITTransitionAnimation[4U] = 1U;
      chartInstance->c101_is_PCOMP_1_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
      chartInstance->c101_is_PCOMP_1_SF_PRO = c101_IN_CKECK;
      chartInstance->c101_is_active_PRO = 1U;
      chartInstance->c101_JITTransitionAnimation[3U] = 1U;
      chartInstance->c101_is_PRO = c101_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 8, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c101_is_PCOMP_1_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c101_guard1) {
    switch (chartInstance->c101_is_PRO) {
     case c101_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 10, 1,
                        c101_IN_ACTION_1);
      chartInstance->c101_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;

     case c101_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 10, 1,
                        c101_IN_DELAY);
      chartInstance->c101_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;

     case c101_IN_READY:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 10, 1,
                        c101_IN_READY);
      chartInstance->c101_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 10, 1, 0);
      chartInstance->c101_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c101_is_active_PRO = 0U;
    chartInstance->c101_is_PCOMP_1_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
    chartInstance->c101_is_PCOMP_1_SF_PRO = c101_IN_INIT;
    (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[0] = false;
    for (c101_i = 0; c101_i < 10; c101_i++) {
      covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                        (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[c101_i]);
    }
  }

  c101_PCOMP_2_SF_PRO(chartInstance);
  c101_PCOMP_3_SF_PRO(chartInstance);
  c101_PCOMP_4_SF_PRO(chartInstance);
  c101_PCOMP_5_SF_PRO(chartInstance);
  c101_PCOMP_6_SF_PRO(chartInstance);
  c101_PCOMP_7_SF_PRO(chartInstance);
  c101_PCOMP_8_SF_PRO(chartInstance);
  c101_PCOMP_9_SF_PRO(chartInstance);
  c101_guard1 = false;
  switch (chartInstance->c101_is_PCOMP_10_SF_PRO) {
   case c101_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 1, 0, c101_IN_CKECK);
    c101_k_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U, 48U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 48U, 0U, (real_T)(*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[9], 1.0, 0,
      0U, (int32_T)(*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[9]) != 0U);
    if (c101_k_temp) {
      c101_l_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
        48U, 1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c101_covrtInstance, 5U, 48U, 1U,
         (*chartInstance->c101_IN_HiCMM_PCOMP)[9], 300.0, -1, 4U,
         (*chartInstance->c101_IN_HiCMM_PCOMP)[9] > 300.0) != 0U);
      if (!c101_l_temp) {
        c101_l_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
          48U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c101_covrtInstance, 5U, 48U, 2U,
           (*chartInstance->c101_IN_HiCMM_PCOMP)[9], 0.0, -1, 2U,
           (*chartInstance->c101_IN_HiCMM_PCOMP)[9] < 0.0) != 0U);
      }

      c101_m_temp = c101_l_temp;
      if (!c101_m_temp) {
        c101_m_temp = !covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
          48U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c101_covrtInstance, 5U, 48U, 3U, (real_T)
           (*chartInstance->c101_IN_HiCMM_PR_FMI)[9], 31.0, 0, 0U,
           (*chartInstance->c101_IN_HiCMM_PR_FMI)[9] == 31) != 0U);
      }

      c101_n_temp = c101_m_temp;
      if (c101_n_temp) {
        c101_n_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
          48U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c101_covrtInstance, 5U, 48U, 4U, (real_T)
           (*chartInstance->c101_IN_HiCMM_CommFail)[c101_const_ICM_CAN_2_PRI],
           0.0, 0, 0U, !(*chartInstance->c101_IN_HiCMM_CommFail)
           [c101_const_ICM_CAN_2_PRI]) != 0U);
      }

      c101_k_temp = !c101_n_temp;
    }

    c101_g_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 48U, 0U, c101_k_temp != 0U);
    if (c101_g_out) {
      chartInstance->c101_JITTransitionAnimation[48U] = 1U;
      c101_guard1 = true;
    } else {
      c101_h_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance,
        5U, 52U, 0U, (!covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
        52U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c101_covrtInstance, 5U, 52U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[9], 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[9]) != 0U)) != 0U);
      if (c101_h_out) {
        chartInstance->c101_JITTransitionAnimation[52U] = 1U;
        c101_guard1 = true;
      } else {
        switch (chartInstance->c101_j_is_PRO) {
         case c101_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 3, 0,
                            c101_IN_ACTION_1);
          break;

         case c101_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 3, 0,
                            c101_IN_DELAY);
          c101_o_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
            49U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 49U, 0U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[9], 300.0, -1, 4U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[9] > 300.0) != 0U);
          if (!c101_o_temp) {
            c101_o_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 49U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 49U, 1U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[9], 0.0, -1, 2U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[9] < 0.0) != 0U);
          }

          c101_q_temp = c101_o_temp;
          if (!c101_q_temp) {
            c101_q_temp = !covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 49U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 49U, 2U, (real_T)
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[9], 31.0, 0, 0U,
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[9] == 31) != 0U);
          }

          c101_s_temp = c101_q_temp;
          if (c101_s_temp) {
            c101_s_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 49U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 49U, 3U, (real_T)
               (*chartInstance->c101_IN_HiCMM_CommFail)[c101_const_ICM_CAN_2_PRI],
               0.0, 0, 0U, !(*chartInstance->c101_IN_HiCMM_CommFail)
               [c101_const_ICM_CAN_2_PRI]) != 0U);
          }

          c101_i_out = covrtTransitionDecUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 49U, 0U, (!c101_s_temp) !=
             0U);
          if (c101_i_out) {
            chartInstance->c101_JITTransitionAnimation[49U] = 1U;
            chartInstance->c101_j_is_PRO = c101_IN_NO_ACTIVE_CHILD;
            chartInstance->c101_j_is_PRO = c101_IN_READY;
          } else {
            chartInstance->c101_JITTransitionAnimation[50U] = 1U;
            chartInstance->c101_j_is_PRO = c101_IN_NO_ACTIVE_CHILD;
            chartInstance->c101_j_is_PRO = c101_IN_ACTION_1;
            (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[9] = true;
            for (c101_i3 = 0; c101_i3 < 10; c101_i3++) {
              covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                                (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)
                                [c101_i3]);
            }
          }
          break;

         case c101_IN_READY:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 3, 0,
                            c101_IN_READY);
          c101_p_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
            53U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 53U, 0U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[9], 300.0, -1, 4U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[9] > 300.0) != 0U);
          if (!c101_p_temp) {
            c101_p_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 53U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 53U, 1U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[9], 0.0, -1, 2U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[9] < 0.0) != 0U);
          }

          c101_r_temp = c101_p_temp;
          if (!c101_r_temp) {
            c101_r_temp = !covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 53U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 53U, 2U, (real_T)
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[9], 31.0, 0, 0U,
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[9] == 31) != 0U);
          }

          c101_t_temp = c101_r_temp;
          if (c101_t_temp) {
            c101_t_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 53U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 53U, 3U, (real_T)
               (*chartInstance->c101_IN_HiCMM_CommFail)[c101_const_ICM_CAN_2_PRI],
               0.0, 0, 0U, !(*chartInstance->c101_IN_HiCMM_CommFail)
               [c101_const_ICM_CAN_2_PRI]) != 0U);
          }

          c101_j_out = covrtTransitionDecUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 53U, 0U, c101_t_temp != 0U);
          if (c101_j_out) {
            chartInstance->c101_JITTransitionAnimation[53U] = 1U;
            chartInstance->c101_j_is_PRO = c101_IN_NO_ACTIVE_CHILD;
            chartInstance->c101_j_is_PRO = c101_IN_DELAY;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 3, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c101_j_is_PRO = c101_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c101_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 1, 0, c101_IN_INIT);
    c101_d_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 51U, 0U, covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U, 51U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 51U, 0U, (real_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[9], 1.0, 0,
      0U, (int32_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[9]) != 0U) != 0U);
    if (c101_d_out) {
      chartInstance->c101_JITTransitionAnimation[51U] = 1U;
      chartInstance->c101_is_PCOMP_10_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
      chartInstance->c101_is_PCOMP_10_SF_PRO = c101_IN_CKECK;
      chartInstance->c101_j_is_active_PRO = 1U;
      chartInstance->c101_JITTransitionAnimation[63U] = 1U;
      chartInstance->c101_j_is_PRO = c101_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 1, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c101_is_PCOMP_10_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c101_guard1) {
    switch (chartInstance->c101_j_is_PRO) {
     case c101_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 3, 1,
                        c101_IN_ACTION_1);
      chartInstance->c101_j_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;

     case c101_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 3, 1,
                        c101_IN_DELAY);
      chartInstance->c101_j_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;

     case c101_IN_READY:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 3, 1,
                        c101_IN_READY);
      chartInstance->c101_j_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 3, 1, 0);
      chartInstance->c101_j_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c101_j_is_active_PRO = 0U;
    chartInstance->c101_is_PCOMP_10_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
    chartInstance->c101_is_PCOMP_10_SF_PRO = c101_IN_INIT;
    (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[9] = false;
    for (c101_i2 = 0; c101_i2 < 10; c101_i2++) {
      covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                        (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[c101_i2]);
    }
  }
}

static void c101_PCOMP_2_SF_PRO(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c101_i;
  int32_T c101_i1;
  boolean_T c101_b_out;
  boolean_T c101_b_temp;
  boolean_T c101_c_out;
  boolean_T c101_c_temp;
  boolean_T c101_d_out;
  boolean_T c101_d_temp;
  boolean_T c101_e_out;
  boolean_T c101_e_temp;
  boolean_T c101_f_temp;
  boolean_T c101_g_temp;
  boolean_T c101_guard1;
  boolean_T c101_h_temp;
  boolean_T c101_i_temp;
  boolean_T c101_j_temp;
  boolean_T c101_out;
  boolean_T c101_temp;
  c101_guard1 = false;
  switch (chartInstance->c101_is_PCOMP_2_SF_PRO) {
   case c101_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 15, 0,
                      c101_IN_CKECK);
    c101_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U, 15U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 15U, 0U, (real_T)(*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[1], 1.0, 0,
      0U, (int32_T)(*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[1]) != 0U);
    if (c101_temp) {
      c101_b_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
        15U, 1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c101_covrtInstance, 5U, 15U, 1U,
         (*chartInstance->c101_IN_HiCMM_PCOMP)[1], 300.0, -1, 4U,
         (*chartInstance->c101_IN_HiCMM_PCOMP)[1] > 300.0) != 0U);
      if (!c101_b_temp) {
        c101_b_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
          15U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c101_covrtInstance, 5U, 15U, 2U,
           (*chartInstance->c101_IN_HiCMM_PCOMP)[1], 0.0, -1, 2U,
           (*chartInstance->c101_IN_HiCMM_PCOMP)[1] < 0.0) != 0U);
      }

      c101_c_temp = c101_b_temp;
      if (!c101_c_temp) {
        c101_c_temp = !covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
          15U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c101_covrtInstance, 5U, 15U, 3U, (real_T)
           (*chartInstance->c101_IN_HiCMM_PR_FMI)[1], 31.0, 0, 0U,
           (*chartInstance->c101_IN_HiCMM_PR_FMI)[1] == 31) != 0U);
      }

      c101_d_temp = c101_c_temp;
      if (c101_d_temp) {
        c101_d_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
          15U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c101_covrtInstance, 5U, 15U, 4U, (real_T)
           (*chartInstance->c101_IN_HiCMM_CommFail)[c101_const_ICM_CAN_2_PRI],
           0.0, 0, 0U, !(*chartInstance->c101_IN_HiCMM_CommFail)
           [c101_const_ICM_CAN_2_PRI]) != 0U);
      }

      c101_temp = !c101_d_temp;
    }

    c101_b_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 15U, 0U, c101_temp != 0U);
    if (c101_b_out) {
      chartInstance->c101_JITTransitionAnimation[15U] = 1U;
      c101_guard1 = true;
    } else {
      c101_c_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance,
        5U, 13U, 0U, (!covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
        13U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c101_covrtInstance, 5U, 13U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[1], 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[1]) != 0U)) != 0U);
      if (c101_c_out) {
        chartInstance->c101_JITTransitionAnimation[13U] = 1U;
        c101_guard1 = true;
      } else {
        switch (chartInstance->c101_c_is_PRO) {
         case c101_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 17, 0,
                            c101_IN_ACTION_1);
          break;

         case c101_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 17, 0,
                            c101_IN_DELAY);
          c101_e_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
            14U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 14U, 0U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[1], 300.0, -1, 4U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[1] > 300.0) != 0U);
          if (!c101_e_temp) {
            c101_e_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 14U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 14U, 1U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[1], 0.0, -1, 2U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[1] < 0.0) != 0U);
          }

          c101_g_temp = c101_e_temp;
          if (!c101_g_temp) {
            c101_g_temp = !covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 14U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 14U, 2U, (real_T)
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[1], 31.0, 0, 0U,
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[1] == 31) != 0U);
          }

          c101_i_temp = c101_g_temp;
          if (c101_i_temp) {
            c101_i_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 14U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 14U, 3U, (real_T)
               (*chartInstance->c101_IN_HiCMM_CommFail)[c101_const_ICM_CAN_2_PRI],
               0.0, 0, 0U, !(*chartInstance->c101_IN_HiCMM_CommFail)
               [c101_const_ICM_CAN_2_PRI]) != 0U);
          }

          c101_d_out = covrtTransitionDecUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 14U, 0U, (!c101_i_temp) !=
             0U);
          if (c101_d_out) {
            chartInstance->c101_JITTransitionAnimation[14U] = 1U;
            chartInstance->c101_c_is_PRO = c101_IN_NO_ACTIVE_CHILD;
            chartInstance->c101_c_is_PRO = c101_IN_READY;
          } else {
            chartInstance->c101_JITTransitionAnimation[11U] = 1U;
            chartInstance->c101_c_is_PRO = c101_IN_NO_ACTIVE_CHILD;
            chartInstance->c101_c_is_PRO = c101_IN_ACTION_1;
            (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[1] = true;
            for (c101_i1 = 0; c101_i1 < 10; c101_i1++) {
              covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                                (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)
                                [c101_i1]);
            }
          }
          break;

         case c101_IN_READY:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 17, 0,
                            c101_IN_READY);
          c101_f_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
            8U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 8U, 0U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[1], 300.0, -1, 4U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[1] > 300.0) != 0U);
          if (!c101_f_temp) {
            c101_f_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 8U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 8U, 1U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[1], 0.0, -1, 2U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[1] < 0.0) != 0U);
          }

          c101_h_temp = c101_f_temp;
          if (!c101_h_temp) {
            c101_h_temp = !covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 8U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 8U, 2U, (real_T)
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[1], 31.0, 0, 0U,
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[1] == 31) != 0U);
          }

          c101_j_temp = c101_h_temp;
          if (c101_j_temp) {
            c101_j_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 8U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 8U, 3U, (real_T)
               (*chartInstance->c101_IN_HiCMM_CommFail)[c101_const_ICM_CAN_2_PRI],
               0.0, 0, 0U, !(*chartInstance->c101_IN_HiCMM_CommFail)
               [c101_const_ICM_CAN_2_PRI]) != 0U);
          }

          c101_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 8U, 0U, c101_j_temp != 0U);
          if (c101_e_out) {
            chartInstance->c101_JITTransitionAnimation[8U] = 1U;
            chartInstance->c101_c_is_PRO = c101_IN_NO_ACTIVE_CHILD;
            chartInstance->c101_c_is_PRO = c101_IN_DELAY;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 17, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c101_c_is_PRO = c101_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c101_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 15, 0, c101_IN_INIT);
    c101_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance, 5U,
      10U, 0U, covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U, 10U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 10U, 0U, (real_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[1], 1.0, 0,
      0U, (int32_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[1]) != 0U) != 0U);
    if (c101_out) {
      chartInstance->c101_JITTransitionAnimation[10U] = 1U;
      chartInstance->c101_is_PCOMP_2_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
      chartInstance->c101_is_PCOMP_2_SF_PRO = c101_IN_CKECK;
      chartInstance->c101_b_is_active_PRO = 1U;
      chartInstance->c101_JITTransitionAnimation[9U] = 1U;
      chartInstance->c101_c_is_PRO = c101_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 15, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c101_is_PCOMP_2_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c101_guard1) {
    switch (chartInstance->c101_c_is_PRO) {
     case c101_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 17, 1,
                        c101_IN_ACTION_1);
      chartInstance->c101_c_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;

     case c101_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 17, 1,
                        c101_IN_DELAY);
      chartInstance->c101_c_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;

     case c101_IN_READY:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 17, 1,
                        c101_IN_READY);
      chartInstance->c101_c_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 17, 1, 0);
      chartInstance->c101_c_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c101_b_is_active_PRO = 0U;
    chartInstance->c101_is_PCOMP_2_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
    chartInstance->c101_is_PCOMP_2_SF_PRO = c101_IN_INIT;
    (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[1] = false;
    for (c101_i = 0; c101_i < 10; c101_i++) {
      covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                        (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[c101_i]);
    }
  }
}

static void c101_PCOMP_3_SF_PRO(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c101_i;
  int32_T c101_i1;
  boolean_T c101_b_out;
  boolean_T c101_b_temp;
  boolean_T c101_c_out;
  boolean_T c101_c_temp;
  boolean_T c101_d_out;
  boolean_T c101_d_temp;
  boolean_T c101_e_out;
  boolean_T c101_e_temp;
  boolean_T c101_f_temp;
  boolean_T c101_g_temp;
  boolean_T c101_guard1;
  boolean_T c101_h_temp;
  boolean_T c101_i_temp;
  boolean_T c101_j_temp;
  boolean_T c101_out;
  boolean_T c101_temp;
  c101_guard1 = false;
  switch (chartInstance->c101_is_PCOMP_3_SF_PRO) {
   case c101_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 22, 0,
                      c101_IN_CKECK);
    c101_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U, 23U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 23U, 0U, (real_T)(*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[2], 1.0, 0,
      0U, (int32_T)(*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[2]) != 0U);
    if (c101_temp) {
      c101_b_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
        23U, 1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c101_covrtInstance, 5U, 23U, 1U,
         (*chartInstance->c101_IN_HiCMM_PCOMP)[2], 300.0, -1, 4U,
         (*chartInstance->c101_IN_HiCMM_PCOMP)[2] > 300.0) != 0U);
      if (!c101_b_temp) {
        c101_b_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
          23U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c101_covrtInstance, 5U, 23U, 2U,
           (*chartInstance->c101_IN_HiCMM_PCOMP)[2], 0.0, -1, 2U,
           (*chartInstance->c101_IN_HiCMM_PCOMP)[2] < 0.0) != 0U);
      }

      c101_c_temp = c101_b_temp;
      if (!c101_c_temp) {
        c101_c_temp = !covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
          23U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c101_covrtInstance, 5U, 23U, 3U, (real_T)
           (*chartInstance->c101_IN_HiCMM_PR_FMI)[2], 31.0, 0, 0U,
           (*chartInstance->c101_IN_HiCMM_PR_FMI)[2] == 31) != 0U);
      }

      c101_d_temp = c101_c_temp;
      if (c101_d_temp) {
        c101_d_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
          23U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c101_covrtInstance, 5U, 23U, 4U, (real_T)
           (*chartInstance->c101_IN_HiCMM_CommFail)[c101_const_ICM_CAN_2_PRI],
           0.0, 0, 0U, !(*chartInstance->c101_IN_HiCMM_CommFail)
           [c101_const_ICM_CAN_2_PRI]) != 0U);
      }

      c101_temp = !c101_d_temp;
    }

    c101_b_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 23U, 0U, c101_temp != 0U);
    if (c101_b_out) {
      chartInstance->c101_JITTransitionAnimation[23U] = 1U;
      c101_guard1 = true;
    } else {
      c101_c_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance,
        5U, 20U, 0U, (!covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
        20U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c101_covrtInstance, 5U, 20U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[2], 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[2]) != 0U)) != 0U);
      if (c101_c_out) {
        chartInstance->c101_JITTransitionAnimation[20U] = 1U;
        c101_guard1 = true;
      } else {
        switch (chartInstance->c101_e_is_PRO) {
         case c101_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 24, 0,
                            c101_IN_ACTION_1);
          break;

         case c101_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 24, 0,
                            c101_IN_DELAY);
          c101_e_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
            22U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 22U, 0U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[2], 300.0, -1, 4U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[2] > 300.0) != 0U);
          if (!c101_e_temp) {
            c101_e_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 22U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 22U, 1U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[2], 0.0, -1, 2U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[2] < 0.0) != 0U);
          }

          c101_g_temp = c101_e_temp;
          if (!c101_g_temp) {
            c101_g_temp = !covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 22U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 22U, 2U, (real_T)
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[2], 31.0, 0, 0U,
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[2] == 31) != 0U);
          }

          c101_i_temp = c101_g_temp;
          if (c101_i_temp) {
            c101_i_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 22U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 22U, 3U, (real_T)
               (*chartInstance->c101_IN_HiCMM_CommFail)[c101_const_ICM_CAN_2_PRI],
               0.0, 0, 0U, !(*chartInstance->c101_IN_HiCMM_CommFail)
               [c101_const_ICM_CAN_2_PRI]) != 0U);
          }

          c101_d_out = covrtTransitionDecUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 22U, 0U, (!c101_i_temp) !=
             0U);
          if (c101_d_out) {
            chartInstance->c101_JITTransitionAnimation[22U] = 1U;
            chartInstance->c101_e_is_PRO = c101_IN_NO_ACTIVE_CHILD;
            chartInstance->c101_e_is_PRO = c101_IN_READY;
          } else {
            chartInstance->c101_JITTransitionAnimation[21U] = 1U;
            chartInstance->c101_e_is_PRO = c101_IN_NO_ACTIVE_CHILD;
            chartInstance->c101_e_is_PRO = c101_IN_ACTION_1;
            (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[2] = true;
            for (c101_i1 = 0; c101_i1 < 10; c101_i1++) {
              covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                                (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)
                                [c101_i1]);
            }
          }
          break;

         case c101_IN_READY:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 24, 0,
                            c101_IN_READY);
          c101_f_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
            18U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 18U, 0U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[2], 300.0, -1, 4U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[2] > 300.0) != 0U);
          if (!c101_f_temp) {
            c101_f_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 18U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 18U, 1U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[2], 0.0, -1, 2U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[2] < 0.0) != 0U);
          }

          c101_h_temp = c101_f_temp;
          if (!c101_h_temp) {
            c101_h_temp = !covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 18U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 18U, 2U, (real_T)
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[2], 31.0, 0, 0U,
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[2] == 31) != 0U);
          }

          c101_j_temp = c101_h_temp;
          if (c101_j_temp) {
            c101_j_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 18U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 18U, 3U, (real_T)
               (*chartInstance->c101_IN_HiCMM_CommFail)[c101_const_ICM_CAN_2_PRI],
               0.0, 0, 0U, !(*chartInstance->c101_IN_HiCMM_CommFail)
               [c101_const_ICM_CAN_2_PRI]) != 0U);
          }

          c101_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 18U, 0U, c101_j_temp != 0U);
          if (c101_e_out) {
            chartInstance->c101_JITTransitionAnimation[18U] = 1U;
            chartInstance->c101_e_is_PRO = c101_IN_NO_ACTIVE_CHILD;
            chartInstance->c101_e_is_PRO = c101_IN_DELAY;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 24, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c101_e_is_PRO = c101_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c101_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 22, 0, c101_IN_INIT);
    c101_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance, 5U,
      16U, 0U, covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U, 16U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 16U, 0U, (real_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[2], 1.0, 0,
      0U, (int32_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[2]) != 0U) != 0U);
    if (c101_out) {
      chartInstance->c101_JITTransitionAnimation[16U] = 1U;
      chartInstance->c101_is_PCOMP_3_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
      chartInstance->c101_is_PCOMP_3_SF_PRO = c101_IN_CKECK;
      chartInstance->c101_c_is_active_PRO = 1U;
      chartInstance->c101_JITTransitionAnimation[17U] = 1U;
      chartInstance->c101_e_is_PRO = c101_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 22, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c101_is_PCOMP_3_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c101_guard1) {
    switch (chartInstance->c101_e_is_PRO) {
     case c101_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 24, 1,
                        c101_IN_ACTION_1);
      chartInstance->c101_e_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;

     case c101_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 24, 1,
                        c101_IN_DELAY);
      chartInstance->c101_e_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;

     case c101_IN_READY:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 24, 1,
                        c101_IN_READY);
      chartInstance->c101_e_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 24, 1, 0);
      chartInstance->c101_e_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c101_c_is_active_PRO = 0U;
    chartInstance->c101_is_PCOMP_3_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
    chartInstance->c101_is_PCOMP_3_SF_PRO = c101_IN_INIT;
    (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[2] = false;
    for (c101_i = 0; c101_i < 10; c101_i++) {
      covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                        (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[c101_i]);
    }
  }
}

static void c101_PCOMP_4_SF_PRO(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c101_i;
  int32_T c101_i1;
  boolean_T c101_b_out;
  boolean_T c101_b_temp;
  boolean_T c101_c_out;
  boolean_T c101_c_temp;
  boolean_T c101_d_out;
  boolean_T c101_d_temp;
  boolean_T c101_e_out;
  boolean_T c101_e_temp;
  boolean_T c101_f_temp;
  boolean_T c101_g_temp;
  boolean_T c101_guard1;
  boolean_T c101_h_temp;
  boolean_T c101_i_temp;
  boolean_T c101_j_temp;
  boolean_T c101_out;
  boolean_T c101_temp;
  c101_guard1 = false;
  switch (chartInstance->c101_is_PCOMP_4_SF_PRO) {
   case c101_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 29, 0,
                      c101_IN_CKECK);
    c101_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U, 39U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 39U, 0U, (real_T)(*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[3], 1.0, 0,
      0U, (int32_T)(*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[3]) != 0U);
    if (c101_temp) {
      c101_b_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
        39U, 1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c101_covrtInstance, 5U, 39U, 1U,
         (*chartInstance->c101_IN_HiCMM_PCOMP)[3], 300.0, -1, 4U,
         (*chartInstance->c101_IN_HiCMM_PCOMP)[3] > 300.0) != 0U);
      if (!c101_b_temp) {
        c101_b_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
          39U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c101_covrtInstance, 5U, 39U, 2U,
           (*chartInstance->c101_IN_HiCMM_PCOMP)[3], 0.0, -1, 2U,
           (*chartInstance->c101_IN_HiCMM_PCOMP)[3] < 0.0) != 0U);
      }

      c101_c_temp = c101_b_temp;
      if (!c101_c_temp) {
        c101_c_temp = !covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
          39U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c101_covrtInstance, 5U, 39U, 3U, (real_T)
           (*chartInstance->c101_IN_HiCMM_PR_FMI)[3], 31.0, 0, 0U,
           (*chartInstance->c101_IN_HiCMM_PR_FMI)[3] == 31) != 0U);
      }

      c101_d_temp = c101_c_temp;
      if (c101_d_temp) {
        c101_d_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
          39U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c101_covrtInstance, 5U, 39U, 4U, (real_T)
           (*chartInstance->c101_IN_HiCMM_CommFail)[c101_const_ICM_CAN_2_PRI],
           0.0, 0, 0U, !(*chartInstance->c101_IN_HiCMM_CommFail)
           [c101_const_ICM_CAN_2_PRI]) != 0U);
      }

      c101_temp = !c101_d_temp;
    }

    c101_b_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 39U, 0U, c101_temp != 0U);
    if (c101_b_out) {
      chartInstance->c101_JITTransitionAnimation[39U] = 1U;
      c101_guard1 = true;
    } else {
      c101_c_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance,
        5U, 36U, 0U, (!covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
        36U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c101_covrtInstance, 5U, 36U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[3], 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[3]) != 0U)) != 0U);
      if (c101_c_out) {
        chartInstance->c101_JITTransitionAnimation[36U] = 1U;
        c101_guard1 = true;
      } else {
        switch (chartInstance->c101_g_is_PRO) {
         case c101_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 31, 0,
                            c101_IN_ACTION_1);
          break;

         case c101_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 31, 0,
                            c101_IN_DELAY);
          c101_e_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
            38U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 38U, 0U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[3], 300.0, -1, 4U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[3] > 300.0) != 0U);
          if (!c101_e_temp) {
            c101_e_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 38U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 38U, 1U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[3], 0.0, -1, 2U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[3] < 0.0) != 0U);
          }

          c101_g_temp = c101_e_temp;
          if (!c101_g_temp) {
            c101_g_temp = !covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 38U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 38U, 2U, (real_T)
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[3], 31.0, 0, 0U,
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[3] == 31) != 0U);
          }

          c101_i_temp = c101_g_temp;
          if (c101_i_temp) {
            c101_i_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 38U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 38U, 3U, (real_T)
               (*chartInstance->c101_IN_HiCMM_CommFail)[c101_const_ICM_CAN_2_PRI],
               0.0, 0, 0U, !(*chartInstance->c101_IN_HiCMM_CommFail)
               [c101_const_ICM_CAN_2_PRI]) != 0U);
          }

          c101_d_out = covrtTransitionDecUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 38U, 0U, (!c101_i_temp) !=
             0U);
          if (c101_d_out) {
            chartInstance->c101_JITTransitionAnimation[38U] = 1U;
            chartInstance->c101_g_is_PRO = c101_IN_NO_ACTIVE_CHILD;
            chartInstance->c101_g_is_PRO = c101_IN_READY;
          } else {
            chartInstance->c101_JITTransitionAnimation[37U] = 1U;
            chartInstance->c101_g_is_PRO = c101_IN_NO_ACTIVE_CHILD;
            chartInstance->c101_g_is_PRO = c101_IN_ACTION_1;
            (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[3] = true;
            for (c101_i1 = 0; c101_i1 < 10; c101_i1++) {
              covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                                (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)
                                [c101_i1]);
            }
          }
          break;

         case c101_IN_READY:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 31, 0,
                            c101_IN_READY);
          c101_f_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
            34U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 34U, 0U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[3], 300.0, -1, 4U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[3] > 300.0) != 0U);
          if (!c101_f_temp) {
            c101_f_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 34U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 34U, 1U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[3], 0.0, -1, 2U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[3] < 0.0) != 0U);
          }

          c101_h_temp = c101_f_temp;
          if (!c101_h_temp) {
            c101_h_temp = !covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 34U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 34U, 2U, (real_T)
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[3], 31.0, 0, 0U,
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[3] == 31) != 0U);
          }

          c101_j_temp = c101_h_temp;
          if (c101_j_temp) {
            c101_j_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 34U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 34U, 3U, (real_T)
               (*chartInstance->c101_IN_HiCMM_CommFail)[c101_const_ICM_CAN_2_PRI],
               0.0, 0, 0U, !(*chartInstance->c101_IN_HiCMM_CommFail)
               [c101_const_ICM_CAN_2_PRI]) != 0U);
          }

          c101_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 34U, 0U, c101_j_temp != 0U);
          if (c101_e_out) {
            chartInstance->c101_JITTransitionAnimation[34U] = 1U;
            chartInstance->c101_g_is_PRO = c101_IN_NO_ACTIVE_CHILD;
            chartInstance->c101_g_is_PRO = c101_IN_DELAY;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 31, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c101_g_is_PRO = c101_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c101_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 29, 0, c101_IN_INIT);
    c101_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance, 5U,
      32U, 0U, covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U, 32U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 32U, 0U, (real_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[3], 1.0, 0,
      0U, (int32_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[3]) != 0U) != 0U);
    if (c101_out) {
      chartInstance->c101_JITTransitionAnimation[32U] = 1U;
      chartInstance->c101_is_PCOMP_4_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
      chartInstance->c101_is_PCOMP_4_SF_PRO = c101_IN_CKECK;
      chartInstance->c101_d_is_active_PRO = 1U;
      chartInstance->c101_JITTransitionAnimation[33U] = 1U;
      chartInstance->c101_g_is_PRO = c101_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 29, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c101_is_PCOMP_4_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c101_guard1) {
    switch (chartInstance->c101_g_is_PRO) {
     case c101_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 31, 1,
                        c101_IN_ACTION_1);
      chartInstance->c101_g_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;

     case c101_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 31, 1,
                        c101_IN_DELAY);
      chartInstance->c101_g_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;

     case c101_IN_READY:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 31, 1,
                        c101_IN_READY);
      chartInstance->c101_g_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 31, 1, 0);
      chartInstance->c101_g_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c101_d_is_active_PRO = 0U;
    chartInstance->c101_is_PCOMP_4_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
    chartInstance->c101_is_PCOMP_4_SF_PRO = c101_IN_INIT;
    (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[3] = false;
    for (c101_i = 0; c101_i < 10; c101_i++) {
      covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                        (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[c101_i]);
    }
  }
}

static void c101_PCOMP_5_SF_PRO(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c101_i;
  int32_T c101_i1;
  boolean_T c101_b_out;
  boolean_T c101_b_temp;
  boolean_T c101_c_out;
  boolean_T c101_c_temp;
  boolean_T c101_d_out;
  boolean_T c101_d_temp;
  boolean_T c101_e_out;
  boolean_T c101_e_temp;
  boolean_T c101_f_temp;
  boolean_T c101_g_temp;
  boolean_T c101_guard1;
  boolean_T c101_h_temp;
  boolean_T c101_i_temp;
  boolean_T c101_j_temp;
  boolean_T c101_out;
  boolean_T c101_temp;
  c101_guard1 = false;
  switch (chartInstance->c101_is_PCOMP_5_SF_PRO) {
   case c101_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 36, 0,
                      c101_IN_CKECK);
    c101_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U, 24U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 24U, 0U, (real_T)(*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[4], 1.0, 0,
      0U, (int32_T)(*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[4]) != 0U);
    if (c101_temp) {
      c101_b_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
        24U, 1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c101_covrtInstance, 5U, 24U, 1U,
         (*chartInstance->c101_IN_HiCMM_PCOMP)[4], 300.0, -1, 4U,
         (*chartInstance->c101_IN_HiCMM_PCOMP)[4] > 300.0) != 0U);
      if (!c101_b_temp) {
        c101_b_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
          24U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c101_covrtInstance, 5U, 24U, 2U,
           (*chartInstance->c101_IN_HiCMM_PCOMP)[4], 0.0, -1, 2U,
           (*chartInstance->c101_IN_HiCMM_PCOMP)[4] < 0.0) != 0U);
      }

      c101_c_temp = c101_b_temp;
      if (!c101_c_temp) {
        c101_c_temp = !covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
          24U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c101_covrtInstance, 5U, 24U, 3U, (real_T)
           (*chartInstance->c101_IN_HiCMM_PR_FMI)[4], 31.0, 0, 0U,
           (*chartInstance->c101_IN_HiCMM_PR_FMI)[4] == 31) != 0U);
      }

      c101_d_temp = c101_c_temp;
      if (c101_d_temp) {
        c101_d_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
          24U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c101_covrtInstance, 5U, 24U, 4U, (real_T)
           (*chartInstance->c101_IN_HiCMM_CommFail)[c101_const_ICM_CAN_2_PRI],
           0.0, 0, 0U, !(*chartInstance->c101_IN_HiCMM_CommFail)
           [c101_const_ICM_CAN_2_PRI]) != 0U);
      }

      c101_temp = !c101_d_temp;
    }

    c101_b_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 24U, 0U, c101_temp != 0U);
    if (c101_b_out) {
      chartInstance->c101_JITTransitionAnimation[24U] = 1U;
      c101_guard1 = true;
    } else {
      c101_c_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance,
        5U, 29U, 0U, (!covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
        29U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c101_covrtInstance, 5U, 29U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[4], 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[4]) != 0U)) != 0U);
      if (c101_c_out) {
        chartInstance->c101_JITTransitionAnimation[29U] = 1U;
        c101_guard1 = true;
      } else {
        switch (chartInstance->c101_i_is_PRO) {
         case c101_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 38, 0,
                            c101_IN_ACTION_1);
          break;

         case c101_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 38, 0,
                            c101_IN_DELAY);
          c101_e_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
            25U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 25U, 0U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[4], 300.0, -1, 4U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[4] > 300.0) != 0U);
          if (!c101_e_temp) {
            c101_e_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 25U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 25U, 1U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[4], 0.0, -1, 2U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[4] < 0.0) != 0U);
          }

          c101_g_temp = c101_e_temp;
          if (!c101_g_temp) {
            c101_g_temp = !covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 25U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 25U, 2U, (real_T)
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[4], 31.0, 0, 0U,
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[4] == 31) != 0U);
          }

          c101_i_temp = c101_g_temp;
          if (c101_i_temp) {
            c101_i_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 25U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 25U, 3U, (real_T)
               (*chartInstance->c101_IN_HiCMM_CommFail)[c101_const_ICM_CAN_2_PRI],
               0.0, 0, 0U, !(*chartInstance->c101_IN_HiCMM_CommFail)
               [c101_const_ICM_CAN_2_PRI]) != 0U);
          }

          c101_d_out = covrtTransitionDecUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 25U, 0U, (!c101_i_temp) !=
             0U);
          if (c101_d_out) {
            chartInstance->c101_JITTransitionAnimation[25U] = 1U;
            chartInstance->c101_i_is_PRO = c101_IN_NO_ACTIVE_CHILD;
            chartInstance->c101_i_is_PRO = c101_IN_READY;
          } else {
            chartInstance->c101_JITTransitionAnimation[26U] = 1U;
            chartInstance->c101_i_is_PRO = c101_IN_NO_ACTIVE_CHILD;
            chartInstance->c101_i_is_PRO = c101_IN_ACTION_1;
            (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[4] = true;
            for (c101_i1 = 0; c101_i1 < 10; c101_i1++) {
              covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                                (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)
                                [c101_i1]);
            }
          }
          break;

         case c101_IN_READY:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 38, 0,
                            c101_IN_READY);
          c101_f_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
            31U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 31U, 0U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[4], 300.0, -1, 4U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[4] > 300.0) != 0U);
          if (!c101_f_temp) {
            c101_f_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 31U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 31U, 1U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[4], 0.0, -1, 2U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[4] < 0.0) != 0U);
          }

          c101_h_temp = c101_f_temp;
          if (!c101_h_temp) {
            c101_h_temp = !covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 31U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 31U, 2U, (real_T)
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[4], 31.0, 0, 0U,
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[4] == 31) != 0U);
          }

          c101_j_temp = c101_h_temp;
          if (c101_j_temp) {
            c101_j_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 31U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 31U, 3U, (real_T)
               (*chartInstance->c101_IN_HiCMM_CommFail)[c101_const_ICM_CAN_2_PRI],
               0.0, 0, 0U, !(*chartInstance->c101_IN_HiCMM_CommFail)
               [c101_const_ICM_CAN_2_PRI]) != 0U);
          }

          c101_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 31U, 0U, c101_j_temp != 0U);
          if (c101_e_out) {
            chartInstance->c101_JITTransitionAnimation[31U] = 1U;
            chartInstance->c101_i_is_PRO = c101_IN_NO_ACTIVE_CHILD;
            chartInstance->c101_i_is_PRO = c101_IN_DELAY;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 38, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c101_i_is_PRO = c101_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c101_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 36, 0, c101_IN_INIT);
    c101_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance, 5U,
      27U, 0U, covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U, 27U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 27U, 0U, (real_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[4], 1.0, 0,
      0U, (int32_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[4]) != 0U) != 0U);
    if (c101_out) {
      chartInstance->c101_JITTransitionAnimation[27U] = 1U;
      chartInstance->c101_is_PCOMP_5_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
      chartInstance->c101_is_PCOMP_5_SF_PRO = c101_IN_CKECK;
      chartInstance->c101_e_is_active_PRO = 1U;
      chartInstance->c101_JITTransitionAnimation[30U] = 1U;
      chartInstance->c101_i_is_PRO = c101_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 36, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c101_is_PCOMP_5_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c101_guard1) {
    switch (chartInstance->c101_i_is_PRO) {
     case c101_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 38, 1,
                        c101_IN_ACTION_1);
      chartInstance->c101_i_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;

     case c101_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 38, 1,
                        c101_IN_DELAY);
      chartInstance->c101_i_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;

     case c101_IN_READY:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 38, 1,
                        c101_IN_READY);
      chartInstance->c101_i_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 38, 1, 0);
      chartInstance->c101_i_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c101_e_is_active_PRO = 0U;
    chartInstance->c101_is_PCOMP_5_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
    chartInstance->c101_is_PCOMP_5_SF_PRO = c101_IN_INIT;
    (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[4] = false;
    for (c101_i = 0; c101_i < 10; c101_i++) {
      covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                        (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[c101_i]);
    }
  }
}

static void c101_PCOMP_6_SF_PRO(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c101_i;
  int32_T c101_i1;
  boolean_T c101_b_out;
  boolean_T c101_b_temp;
  boolean_T c101_c_out;
  boolean_T c101_c_temp;
  boolean_T c101_d_out;
  boolean_T c101_d_temp;
  boolean_T c101_e_out;
  boolean_T c101_e_temp;
  boolean_T c101_f_temp;
  boolean_T c101_g_temp;
  boolean_T c101_guard1;
  boolean_T c101_h_temp;
  boolean_T c101_i_temp;
  boolean_T c101_j_temp;
  boolean_T c101_out;
  boolean_T c101_temp;
  c101_guard1 = false;
  switch (chartInstance->c101_is_PCOMP_6_SF_PRO) {
   case c101_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 43, 0,
                      c101_IN_CKECK);
    c101_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U, 47U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 47U, 0U, (real_T)(*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[5], 1.0, 0,
      0U, (int32_T)(*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[5]) != 0U);
    if (c101_temp) {
      c101_b_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
        47U, 1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c101_covrtInstance, 5U, 47U, 1U,
         (*chartInstance->c101_IN_HiCMM_PCOMP)[5], 300.0, -1, 4U,
         (*chartInstance->c101_IN_HiCMM_PCOMP)[5] > 300.0) != 0U);
      if (!c101_b_temp) {
        c101_b_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
          47U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c101_covrtInstance, 5U, 47U, 2U,
           (*chartInstance->c101_IN_HiCMM_PCOMP)[5], 0.0, -1, 2U,
           (*chartInstance->c101_IN_HiCMM_PCOMP)[5] < 0.0) != 0U);
      }

      c101_c_temp = c101_b_temp;
      if (!c101_c_temp) {
        c101_c_temp = !covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
          47U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c101_covrtInstance, 5U, 47U, 3U, (real_T)
           (*chartInstance->c101_IN_HiCMM_PR_FMI)[5], 31.0, 0, 0U,
           (*chartInstance->c101_IN_HiCMM_PR_FMI)[5] == 31) != 0U);
      }

      c101_d_temp = c101_c_temp;
      if (c101_d_temp) {
        c101_d_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
          47U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c101_covrtInstance, 5U, 47U, 4U, (real_T)
           (*chartInstance->c101_IN_HiCMM_CommFail)[c101_const_ICM_CAN_2_PRI],
           0.0, 0, 0U, !(*chartInstance->c101_IN_HiCMM_CommFail)
           [c101_const_ICM_CAN_2_PRI]) != 0U);
      }

      c101_temp = !c101_d_temp;
    }

    c101_b_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 47U, 0U, c101_temp != 0U);
    if (c101_b_out) {
      chartInstance->c101_JITTransitionAnimation[47U] = 1U;
      c101_guard1 = true;
    } else {
      c101_c_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance,
        5U, 45U, 0U, (!covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
        45U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c101_covrtInstance, 5U, 45U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[5], 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[5]) != 0U)) != 0U);
      if (c101_c_out) {
        chartInstance->c101_JITTransitionAnimation[45U] = 1U;
        c101_guard1 = true;
      } else {
        switch (chartInstance->c101_b_is_PRO) {
         case c101_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 45, 0,
                            c101_IN_ACTION_1);
          break;

         case c101_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 45, 0,
                            c101_IN_DELAY);
          c101_e_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
            46U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 46U, 0U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[5], 300.0, -1, 4U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[5] > 300.0) != 0U);
          if (!c101_e_temp) {
            c101_e_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 46U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 46U, 1U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[5], 0.0, -1, 2U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[5] < 0.0) != 0U);
          }

          c101_g_temp = c101_e_temp;
          if (!c101_g_temp) {
            c101_g_temp = !covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 46U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 46U, 2U, (real_T)
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[5], 31.0, 0, 0U,
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[5] == 31) != 0U);
          }

          c101_i_temp = c101_g_temp;
          if (c101_i_temp) {
            c101_i_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 46U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 46U, 3U, (real_T)
               (*chartInstance->c101_IN_HiCMM_CommFail)[c101_const_ICM_CAN_2_PRI],
               0.0, 0, 0U, !(*chartInstance->c101_IN_HiCMM_CommFail)
               [c101_const_ICM_CAN_2_PRI]) != 0U);
          }

          c101_d_out = covrtTransitionDecUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 46U, 0U, (!c101_i_temp) !=
             0U);
          if (c101_d_out) {
            chartInstance->c101_JITTransitionAnimation[46U] = 1U;
            chartInstance->c101_b_is_PRO = c101_IN_NO_ACTIVE_CHILD;
            chartInstance->c101_b_is_PRO = c101_IN_READY;
          } else {
            chartInstance->c101_JITTransitionAnimation[43U] = 1U;
            chartInstance->c101_b_is_PRO = c101_IN_NO_ACTIVE_CHILD;
            chartInstance->c101_b_is_PRO = c101_IN_ACTION_1;
            (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[5] = true;
            for (c101_i1 = 0; c101_i1 < 10; c101_i1++) {
              covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                                (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)
                                [c101_i1]);
            }
          }
          break;

         case c101_IN_READY:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 45, 0,
                            c101_IN_READY);
          c101_f_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
            40U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 40U, 0U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[5], 300.0, -1, 4U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[5] > 300.0) != 0U);
          if (!c101_f_temp) {
            c101_f_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 40U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 40U, 1U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[5], 0.0, -1, 2U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[5] < 0.0) != 0U);
          }

          c101_h_temp = c101_f_temp;
          if (!c101_h_temp) {
            c101_h_temp = !covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 40U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 40U, 2U, (real_T)
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[5], 31.0, 0, 0U,
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[5] == 31) != 0U);
          }

          c101_j_temp = c101_h_temp;
          if (c101_j_temp) {
            c101_j_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 40U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 40U, 3U, (real_T)
               (*chartInstance->c101_IN_HiCMM_CommFail)[c101_const_ICM_CAN_2_PRI],
               0.0, 0, 0U, !(*chartInstance->c101_IN_HiCMM_CommFail)
               [c101_const_ICM_CAN_2_PRI]) != 0U);
          }

          c101_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 40U, 0U, c101_j_temp != 0U);
          if (c101_e_out) {
            chartInstance->c101_JITTransitionAnimation[40U] = 1U;
            chartInstance->c101_b_is_PRO = c101_IN_NO_ACTIVE_CHILD;
            chartInstance->c101_b_is_PRO = c101_IN_DELAY;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 45, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c101_b_is_PRO = c101_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c101_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 43, 0, c101_IN_INIT);
    c101_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance, 5U,
      42U, 0U, covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U, 42U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 42U, 0U, (real_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[5], 1.0, 0,
      0U, (int32_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[5]) != 0U) != 0U);
    if (c101_out) {
      chartInstance->c101_JITTransitionAnimation[42U] = 1U;
      chartInstance->c101_is_PCOMP_6_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
      chartInstance->c101_is_PCOMP_6_SF_PRO = c101_IN_CKECK;
      chartInstance->c101_f_is_active_PRO = 1U;
      chartInstance->c101_JITTransitionAnimation[41U] = 1U;
      chartInstance->c101_b_is_PRO = c101_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 43, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c101_is_PCOMP_6_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c101_guard1) {
    switch (chartInstance->c101_b_is_PRO) {
     case c101_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 45, 1,
                        c101_IN_ACTION_1);
      chartInstance->c101_b_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;

     case c101_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 45, 1,
                        c101_IN_DELAY);
      chartInstance->c101_b_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;

     case c101_IN_READY:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 45, 1,
                        c101_IN_READY);
      chartInstance->c101_b_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 45, 1, 0);
      chartInstance->c101_b_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c101_f_is_active_PRO = 0U;
    chartInstance->c101_is_PCOMP_6_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
    chartInstance->c101_is_PCOMP_6_SF_PRO = c101_IN_INIT;
    (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[5] = false;
    for (c101_i = 0; c101_i < 10; c101_i++) {
      covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                        (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[c101_i]);
    }
  }
}

static void c101_PCOMP_7_SF_PRO(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c101_i;
  int32_T c101_i1;
  boolean_T c101_b_out;
  boolean_T c101_b_temp;
  boolean_T c101_c_out;
  boolean_T c101_c_temp;
  boolean_T c101_d_out;
  boolean_T c101_d_temp;
  boolean_T c101_e_out;
  boolean_T c101_e_temp;
  boolean_T c101_f_temp;
  boolean_T c101_g_temp;
  boolean_T c101_guard1;
  boolean_T c101_h_temp;
  boolean_T c101_i_temp;
  boolean_T c101_j_temp;
  boolean_T c101_out;
  boolean_T c101_temp;
  c101_guard1 = false;
  switch (chartInstance->c101_is_PCOMP_7_SF_PRO) {
   case c101_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 50, 0,
                      c101_IN_CKECK);
    c101_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U, 79U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 79U, 0U, (real_T)(*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[6], 1.0, 0,
      0U, (int32_T)(*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[6]) != 0U);
    if (c101_temp) {
      c101_b_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
        79U, 1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c101_covrtInstance, 5U, 79U, 1U,
         (*chartInstance->c101_IN_HiCMM_PCOMP)[6], 300.0, -1, 4U,
         (*chartInstance->c101_IN_HiCMM_PCOMP)[6] > 300.0) != 0U);
      if (!c101_b_temp) {
        c101_b_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
          79U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c101_covrtInstance, 5U, 79U, 2U,
           (*chartInstance->c101_IN_HiCMM_PCOMP)[6], 0.0, -1, 2U,
           (*chartInstance->c101_IN_HiCMM_PCOMP)[6] < 0.0) != 0U);
      }

      c101_c_temp = c101_b_temp;
      if (!c101_c_temp) {
        c101_c_temp = !covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
          79U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c101_covrtInstance, 5U, 79U, 3U, (real_T)
           (*chartInstance->c101_IN_HiCMM_PR_FMI)[6], 31.0, 0, 0U,
           (*chartInstance->c101_IN_HiCMM_PR_FMI)[6] == 31) != 0U);
      }

      c101_d_temp = c101_c_temp;
      if (c101_d_temp) {
        c101_d_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
          79U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c101_covrtInstance, 5U, 79U, 4U, (real_T)
           (*chartInstance->c101_IN_HiCMM_CommFail)[c101_const_ICM_CAN_2_PRI],
           0.0, 0, 0U, !(*chartInstance->c101_IN_HiCMM_CommFail)
           [c101_const_ICM_CAN_2_PRI]) != 0U);
      }

      c101_temp = !c101_d_temp;
    }

    c101_b_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 79U, 0U, c101_temp != 0U);
    if (c101_b_out) {
      chartInstance->c101_JITTransitionAnimation[79U] = 1U;
      c101_guard1 = true;
    } else {
      c101_c_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance,
        5U, 76U, 0U, (!covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
        76U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c101_covrtInstance, 5U, 76U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[6], 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[6]) != 0U)) != 0U);
      if (c101_c_out) {
        chartInstance->c101_JITTransitionAnimation[76U] = 1U;
        c101_guard1 = true;
      } else {
        switch (chartInstance->c101_d_is_PRO) {
         case c101_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 52, 0,
                            c101_IN_ACTION_1);
          break;

         case c101_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 52, 0,
                            c101_IN_DELAY);
          c101_e_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
            78U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 78U, 0U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[6], 300.0, -1, 4U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[6] > 300.0) != 0U);
          if (!c101_e_temp) {
            c101_e_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 78U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 78U, 1U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[6], 0.0, -1, 2U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[6] < 0.0) != 0U);
          }

          c101_g_temp = c101_e_temp;
          if (!c101_g_temp) {
            c101_g_temp = !covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 78U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 78U, 2U, (real_T)
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[6], 31.0, 0, 0U,
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[6] == 31) != 0U);
          }

          c101_i_temp = c101_g_temp;
          if (c101_i_temp) {
            c101_i_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 78U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 78U, 3U, (real_T)
               (*chartInstance->c101_IN_HiCMM_CommFail)[c101_const_ICM_CAN_2_PRI],
               0.0, 0, 0U, !(*chartInstance->c101_IN_HiCMM_CommFail)
               [c101_const_ICM_CAN_2_PRI]) != 0U);
          }

          c101_d_out = covrtTransitionDecUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 78U, 0U, (!c101_i_temp) !=
             0U);
          if (c101_d_out) {
            chartInstance->c101_JITTransitionAnimation[78U] = 1U;
            chartInstance->c101_d_is_PRO = c101_IN_NO_ACTIVE_CHILD;
            chartInstance->c101_d_is_PRO = c101_IN_READY;
          } else {
            chartInstance->c101_JITTransitionAnimation[77U] = 1U;
            chartInstance->c101_d_is_PRO = c101_IN_NO_ACTIVE_CHILD;
            chartInstance->c101_d_is_PRO = c101_IN_ACTION_1;
            (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[6] = true;
            for (c101_i1 = 0; c101_i1 < 10; c101_i1++) {
              covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                                (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)
                                [c101_i1]);
            }
          }
          break;

         case c101_IN_READY:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 52, 0,
                            c101_IN_READY);
          c101_f_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
            74U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 74U, 0U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[6], 300.0, -1, 4U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[6] > 300.0) != 0U);
          if (!c101_f_temp) {
            c101_f_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 74U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 74U, 1U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[6], 0.0, -1, 2U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[6] < 0.0) != 0U);
          }

          c101_h_temp = c101_f_temp;
          if (!c101_h_temp) {
            c101_h_temp = !covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 74U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 74U, 2U, (real_T)
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[6], 31.0, 0, 0U,
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[6] == 31) != 0U);
          }

          c101_j_temp = c101_h_temp;
          if (c101_j_temp) {
            c101_j_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 74U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 74U, 3U, (real_T)
               (*chartInstance->c101_IN_HiCMM_CommFail)[c101_const_ICM_CAN_2_PRI],
               0.0, 0, 0U, !(*chartInstance->c101_IN_HiCMM_CommFail)
               [c101_const_ICM_CAN_2_PRI]) != 0U);
          }

          c101_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 74U, 0U, c101_j_temp != 0U);
          if (c101_e_out) {
            chartInstance->c101_JITTransitionAnimation[74U] = 1U;
            chartInstance->c101_d_is_PRO = c101_IN_NO_ACTIVE_CHILD;
            chartInstance->c101_d_is_PRO = c101_IN_DELAY;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 52, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c101_d_is_PRO = c101_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c101_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 50, 0, c101_IN_INIT);
    c101_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance, 5U,
      72U, 0U, covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U, 72U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 72U, 0U, (real_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[6], 1.0, 0,
      0U, (int32_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[6]) != 0U) != 0U);
    if (c101_out) {
      chartInstance->c101_JITTransitionAnimation[72U] = 1U;
      chartInstance->c101_is_PCOMP_7_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
      chartInstance->c101_is_PCOMP_7_SF_PRO = c101_IN_CKECK;
      chartInstance->c101_g_is_active_PRO = 1U;
      chartInstance->c101_JITTransitionAnimation[73U] = 1U;
      chartInstance->c101_d_is_PRO = c101_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 50, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c101_is_PCOMP_7_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c101_guard1) {
    switch (chartInstance->c101_d_is_PRO) {
     case c101_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 52, 1,
                        c101_IN_ACTION_1);
      chartInstance->c101_d_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;

     case c101_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 52, 1,
                        c101_IN_DELAY);
      chartInstance->c101_d_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;

     case c101_IN_READY:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 52, 1,
                        c101_IN_READY);
      chartInstance->c101_d_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 52, 1, 0);
      chartInstance->c101_d_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c101_g_is_active_PRO = 0U;
    chartInstance->c101_is_PCOMP_7_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
    chartInstance->c101_is_PCOMP_7_SF_PRO = c101_IN_INIT;
    (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[6] = false;
    for (c101_i = 0; c101_i < 10; c101_i++) {
      covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                        (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[c101_i]);
    }
  }
}

static void c101_PCOMP_8_SF_PRO(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c101_i;
  int32_T c101_i1;
  boolean_T c101_b_out;
  boolean_T c101_b_temp;
  boolean_T c101_c_out;
  boolean_T c101_c_temp;
  boolean_T c101_d_out;
  boolean_T c101_d_temp;
  boolean_T c101_e_out;
  boolean_T c101_e_temp;
  boolean_T c101_f_temp;
  boolean_T c101_g_temp;
  boolean_T c101_guard1;
  boolean_T c101_h_temp;
  boolean_T c101_i_temp;
  boolean_T c101_j_temp;
  boolean_T c101_out;
  boolean_T c101_temp;
  c101_guard1 = false;
  switch (chartInstance->c101_is_PCOMP_8_SF_PRO) {
   case c101_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 57, 0,
                      c101_IN_CKECK);
    c101_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U, 64U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 64U, 0U, (real_T)(*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[7], 1.0, 0,
      0U, (int32_T)(*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[7]) != 0U);
    if (c101_temp) {
      c101_b_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
        64U, 1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c101_covrtInstance, 5U, 64U, 1U,
         (*chartInstance->c101_IN_HiCMM_PCOMP)[7], 300.0, -1, 4U,
         (*chartInstance->c101_IN_HiCMM_PCOMP)[7] > 300.0) != 0U);
      if (!c101_b_temp) {
        c101_b_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
          64U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c101_covrtInstance, 5U, 64U, 2U,
           (*chartInstance->c101_IN_HiCMM_PCOMP)[7], 0.0, -1, 2U,
           (*chartInstance->c101_IN_HiCMM_PCOMP)[7] < 0.0) != 0U);
      }

      c101_c_temp = c101_b_temp;
      if (!c101_c_temp) {
        c101_c_temp = !covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
          64U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c101_covrtInstance, 5U, 64U, 3U, (real_T)
           (*chartInstance->c101_IN_HiCMM_PR_FMI)[7], 31.0, 0, 0U,
           (*chartInstance->c101_IN_HiCMM_PR_FMI)[7] == 31) != 0U);
      }

      c101_d_temp = c101_c_temp;
      if (c101_d_temp) {
        c101_d_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
          64U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c101_covrtInstance, 5U, 64U, 4U, (real_T)
           (*chartInstance->c101_IN_HiCMM_CommFail)[c101_const_ICM_CAN_2_PRI],
           0.0, 0, 0U, !(*chartInstance->c101_IN_HiCMM_CommFail)
           [c101_const_ICM_CAN_2_PRI]) != 0U);
      }

      c101_temp = !c101_d_temp;
    }

    c101_b_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 64U, 0U, c101_temp != 0U);
    if (c101_b_out) {
      chartInstance->c101_JITTransitionAnimation[64U] = 1U;
      c101_guard1 = true;
    } else {
      c101_c_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance,
        5U, 69U, 0U, (!covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
        69U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c101_covrtInstance, 5U, 69U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[7], 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[7]) != 0U)) != 0U);
      if (c101_c_out) {
        chartInstance->c101_JITTransitionAnimation[69U] = 1U;
        c101_guard1 = true;
      } else {
        switch (chartInstance->c101_f_is_PRO) {
         case c101_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 59, 0,
                            c101_IN_ACTION_1);
          break;

         case c101_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 59, 0,
                            c101_IN_DELAY);
          c101_e_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
            65U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 65U, 0U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[7], 300.0, -1, 4U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[7] > 300.0) != 0U);
          if (!c101_e_temp) {
            c101_e_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 65U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 65U, 1U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[7], 0.0, -1, 2U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[7] < 0.0) != 0U);
          }

          c101_g_temp = c101_e_temp;
          if (!c101_g_temp) {
            c101_g_temp = !covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 65U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 65U, 2U, (real_T)
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[7], 31.0, 0, 0U,
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[7] == 31) != 0U);
          }

          c101_i_temp = c101_g_temp;
          if (c101_i_temp) {
            c101_i_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 65U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 65U, 3U, (real_T)
               (*chartInstance->c101_IN_HiCMM_CommFail)[c101_const_ICM_CAN_2_PRI],
               0.0, 0, 0U, !(*chartInstance->c101_IN_HiCMM_CommFail)
               [c101_const_ICM_CAN_2_PRI]) != 0U);
          }

          c101_d_out = covrtTransitionDecUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 65U, 0U, (!c101_i_temp) !=
             0U);
          if (c101_d_out) {
            chartInstance->c101_JITTransitionAnimation[65U] = 1U;
            chartInstance->c101_f_is_PRO = c101_IN_NO_ACTIVE_CHILD;
            chartInstance->c101_f_is_PRO = c101_IN_READY;
          } else {
            chartInstance->c101_JITTransitionAnimation[66U] = 1U;
            chartInstance->c101_f_is_PRO = c101_IN_NO_ACTIVE_CHILD;
            chartInstance->c101_f_is_PRO = c101_IN_ACTION_1;
            (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[7] = true;
            for (c101_i1 = 0; c101_i1 < 10; c101_i1++) {
              covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                                (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)
                                [c101_i1]);
            }
          }
          break;

         case c101_IN_READY:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 59, 0,
                            c101_IN_READY);
          c101_f_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
            71U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 71U, 0U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[7], 300.0, -1, 4U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[7] > 300.0) != 0U);
          if (!c101_f_temp) {
            c101_f_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 71U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 71U, 1U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[7], 0.0, -1, 2U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[7] < 0.0) != 0U);
          }

          c101_h_temp = c101_f_temp;
          if (!c101_h_temp) {
            c101_h_temp = !covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 71U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 71U, 2U, (real_T)
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[7], 31.0, 0, 0U,
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[7] == 31) != 0U);
          }

          c101_j_temp = c101_h_temp;
          if (c101_j_temp) {
            c101_j_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 71U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 71U, 3U, (real_T)
               (*chartInstance->c101_IN_HiCMM_CommFail)[c101_const_ICM_CAN_2_PRI],
               0.0, 0, 0U, !(*chartInstance->c101_IN_HiCMM_CommFail)
               [c101_const_ICM_CAN_2_PRI]) != 0U);
          }

          c101_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 71U, 0U, c101_j_temp != 0U);
          if (c101_e_out) {
            chartInstance->c101_JITTransitionAnimation[71U] = 1U;
            chartInstance->c101_f_is_PRO = c101_IN_NO_ACTIVE_CHILD;
            chartInstance->c101_f_is_PRO = c101_IN_DELAY;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 59, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c101_f_is_PRO = c101_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c101_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 57, 0, c101_IN_INIT);
    c101_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance, 5U,
      67U, 0U, covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U, 67U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 67U, 0U, (real_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[7], 1.0, 0,
      0U, (int32_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[7]) != 0U) != 0U);
    if (c101_out) {
      chartInstance->c101_JITTransitionAnimation[67U] = 1U;
      chartInstance->c101_is_PCOMP_8_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
      chartInstance->c101_is_PCOMP_8_SF_PRO = c101_IN_CKECK;
      chartInstance->c101_h_is_active_PRO = 1U;
      chartInstance->c101_JITTransitionAnimation[70U] = 1U;
      chartInstance->c101_f_is_PRO = c101_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 57, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c101_is_PCOMP_8_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c101_guard1) {
    switch (chartInstance->c101_f_is_PRO) {
     case c101_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 59, 1,
                        c101_IN_ACTION_1);
      chartInstance->c101_f_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;

     case c101_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 59, 1,
                        c101_IN_DELAY);
      chartInstance->c101_f_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;

     case c101_IN_READY:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 59, 1,
                        c101_IN_READY);
      chartInstance->c101_f_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 59, 1, 0);
      chartInstance->c101_f_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c101_h_is_active_PRO = 0U;
    chartInstance->c101_is_PCOMP_8_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
    chartInstance->c101_is_PCOMP_8_SF_PRO = c101_IN_INIT;
    (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[7] = false;
    for (c101_i = 0; c101_i < 10; c101_i++) {
      covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                        (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[c101_i]);
    }
  }
}

static void c101_PCOMP_9_SF_PRO(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c101_i;
  int32_T c101_i1;
  boolean_T c101_b_out;
  boolean_T c101_b_temp;
  boolean_T c101_c_out;
  boolean_T c101_c_temp;
  boolean_T c101_d_out;
  boolean_T c101_d_temp;
  boolean_T c101_e_out;
  boolean_T c101_e_temp;
  boolean_T c101_f_temp;
  boolean_T c101_g_temp;
  boolean_T c101_guard1;
  boolean_T c101_h_temp;
  boolean_T c101_i_temp;
  boolean_T c101_j_temp;
  boolean_T c101_out;
  boolean_T c101_temp;
  c101_guard1 = false;
  switch (chartInstance->c101_is_PCOMP_9_SF_PRO) {
   case c101_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 64, 0,
                      c101_IN_CKECK);
    c101_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U, 58U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 58U, 0U, (real_T)(*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[8], 1.0, 0,
      0U, (int32_T)(*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[8]) != 0U);
    if (c101_temp) {
      c101_b_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
        58U, 1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c101_covrtInstance, 5U, 58U, 1U,
         (*chartInstance->c101_IN_HiCMM_PCOMP)[8], 300.0, -1, 4U,
         (*chartInstance->c101_IN_HiCMM_PCOMP)[8] > 300.0) != 0U);
      if (!c101_b_temp) {
        c101_b_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
          58U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c101_covrtInstance, 5U, 58U, 2U,
           (*chartInstance->c101_IN_HiCMM_PCOMP)[8], 0.0, -1, 2U,
           (*chartInstance->c101_IN_HiCMM_PCOMP)[8] < 0.0) != 0U);
      }

      c101_c_temp = c101_b_temp;
      if (!c101_c_temp) {
        c101_c_temp = !covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
          58U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c101_covrtInstance, 5U, 58U, 3U, (real_T)
           (*chartInstance->c101_IN_HiCMM_PR_FMI)[8], 31.0, 0, 0U,
           (*chartInstance->c101_IN_HiCMM_PR_FMI)[8] == 31) != 0U);
      }

      c101_d_temp = c101_c_temp;
      if (c101_d_temp) {
        c101_d_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
          58U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c101_covrtInstance, 5U, 58U, 4U, (real_T)
           (*chartInstance->c101_IN_HiCMM_CommFail)[c101_const_ICM_CAN_2_PRI],
           0.0, 0, 0U, !(*chartInstance->c101_IN_HiCMM_CommFail)
           [c101_const_ICM_CAN_2_PRI]) != 0U);
      }

      c101_temp = !c101_d_temp;
    }

    c101_b_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 58U, 0U, c101_temp != 0U);
    if (c101_b_out) {
      chartInstance->c101_JITTransitionAnimation[58U] = 1U;
      c101_guard1 = true;
    } else {
      c101_c_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance,
        5U, 57U, 0U, (!covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
        57U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c101_covrtInstance, 5U, 57U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[8], 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[8]) != 0U)) != 0U);
      if (c101_c_out) {
        chartInstance->c101_JITTransitionAnimation[57U] = 1U;
        c101_guard1 = true;
      } else {
        switch (chartInstance->c101_h_is_PRO) {
         case c101_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 66, 0,
                            c101_IN_ACTION_1);
          break;

         case c101_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 66, 0,
                            c101_IN_DELAY);
          c101_e_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
            60U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 60U, 0U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[8], 300.0, -1, 4U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[8] > 300.0) != 0U);
          if (!c101_e_temp) {
            c101_e_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 60U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 60U, 1U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[8], 0.0, -1, 2U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[8] < 0.0) != 0U);
          }

          c101_g_temp = c101_e_temp;
          if (!c101_g_temp) {
            c101_g_temp = !covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 60U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 60U, 2U, (real_T)
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[8], 31.0, 0, 0U,
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[8] == 31) != 0U);
          }

          c101_i_temp = c101_g_temp;
          if (c101_i_temp) {
            c101_i_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 60U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 60U, 3U, (real_T)
               (*chartInstance->c101_IN_HiCMM_CommFail)[c101_const_ICM_CAN_2_PRI],
               0.0, 0, 0U, !(*chartInstance->c101_IN_HiCMM_CommFail)
               [c101_const_ICM_CAN_2_PRI]) != 0U);
          }

          c101_d_out = covrtTransitionDecUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 60U, 0U, (!c101_i_temp) !=
             0U);
          if (c101_d_out) {
            chartInstance->c101_JITTransitionAnimation[60U] = 1U;
            chartInstance->c101_h_is_PRO = c101_IN_NO_ACTIVE_CHILD;
            chartInstance->c101_h_is_PRO = c101_IN_READY;
          } else {
            chartInstance->c101_JITTransitionAnimation[59U] = 1U;
            chartInstance->c101_h_is_PRO = c101_IN_NO_ACTIVE_CHILD;
            chartInstance->c101_h_is_PRO = c101_IN_ACTION_1;
            (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[8] = true;
            for (c101_i1 = 0; c101_i1 < 10; c101_i1++) {
              covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                                (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)
                                [c101_i1]);
            }
          }
          break;

         case c101_IN_READY:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 66, 0,
                            c101_IN_READY);
          c101_f_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U,
            61U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 61U, 0U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[8], 300.0, -1, 4U,
             (*chartInstance->c101_IN_HiCMM_PCOMP)[8] > 300.0) != 0U);
          if (!c101_f_temp) {
            c101_f_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 61U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 61U, 1U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[8], 0.0, -1, 2U,
               (*chartInstance->c101_IN_HiCMM_PCOMP)[8] < 0.0) != 0U);
          }

          c101_h_temp = c101_f_temp;
          if (!c101_h_temp) {
            c101_h_temp = !covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 61U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 61U, 2U, (real_T)
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[8], 31.0, 0, 0U,
               (*chartInstance->c101_IN_HiCMM_PR_FMI)[8] == 31) != 0U);
          }

          c101_j_temp = c101_h_temp;
          if (c101_j_temp) {
            c101_j_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance,
              5U, 61U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c101_covrtInstance, 5U, 61U, 3U, (real_T)
               (*chartInstance->c101_IN_HiCMM_CommFail)[c101_const_ICM_CAN_2_PRI],
               0.0, 0, 0U, !(*chartInstance->c101_IN_HiCMM_CommFail)
               [c101_const_ICM_CAN_2_PRI]) != 0U);
          }

          c101_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c101_covrtInstance, 5U, 61U, 0U, c101_j_temp != 0U);
          if (c101_e_out) {
            chartInstance->c101_JITTransitionAnimation[61U] = 1U;
            chartInstance->c101_h_is_PRO = c101_IN_NO_ACTIVE_CHILD;
            chartInstance->c101_h_is_PRO = c101_IN_DELAY;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 66, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c101_h_is_PRO = c101_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c101_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 64, 0, c101_IN_INIT);
    c101_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance, 5U,
      56U, 0U, covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U, 56U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c101_covrtInstance,
      5U, 56U, 0U, (real_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[8], 1.0, 0,
      0U, (int32_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[8]) != 0U) != 0U);
    if (c101_out) {
      chartInstance->c101_JITTransitionAnimation[56U] = 1U;
      chartInstance->c101_is_PCOMP_9_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
      chartInstance->c101_is_PCOMP_9_SF_PRO = c101_IN_CKECK;
      chartInstance->c101_i_is_active_PRO = 1U;
      chartInstance->c101_JITTransitionAnimation[62U] = 1U;
      chartInstance->c101_h_is_PRO = c101_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 64, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c101_is_PCOMP_9_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c101_guard1) {
    switch (chartInstance->c101_h_is_PRO) {
     case c101_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 66, 1,
                        c101_IN_ACTION_1);
      chartInstance->c101_h_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;

     case c101_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 66, 1,
                        c101_IN_DELAY);
      chartInstance->c101_h_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;

     case c101_IN_READY:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 66, 1,
                        c101_IN_READY);
      chartInstance->c101_h_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c101_covrtInstance, 4U, 66, 1, 0);
      chartInstance->c101_h_is_PRO = c101_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c101_i_is_active_PRO = 0U;
    chartInstance->c101_is_PCOMP_9_SF_PRO = c101_IN_NO_ACTIVE_CHILD;
    chartInstance->c101_is_PCOMP_9_SF_PRO = c101_IN_INIT;
    (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[8] = false;
    for (c101_i = 0; c101_i < 10; c101_i++) {
      covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                        (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[c101_i]);
    }
  }
}

const mxArray *sf_c101_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c101_nameCaptureInfo = NULL;
  c101_nameCaptureInfo = NULL;
  sf_mex_assign(&c101_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c101_nameCaptureInfo;
}

static void c101_broadcast_Timer_c101_ECU_baseline_S
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance)
{
  int32_T c101_i;
  int32_T c101_i1;
  int32_T c101_i10;
  int32_T c101_i11;
  int32_T c101_i12;
  int32_T c101_i13;
  int32_T c101_i2;
  int32_T c101_i3;
  int32_T c101_i4;
  int32_T c101_i5;
  int32_T c101_i6;
  int32_T c101_i7;
  int32_T c101_i8;
  int32_T c101_i9;
  boolean_T c101_out;
  boolean_T c101_temp;
  chartInstance->c101_sfEvent = c101_event_Timer;
  if (chartInstance->c101_is_active_c101_ECU_baseline_S == 0U) {
    chartInstance->c101_is_active_c101_ECU_baseline_S = 1U;
    chartInstance->c101_is_active_CHECK_HiCMM_PCOMP_SF_PRO = 1U;
    chartInstance->c101_is_active_PCOMP_1_SF_PRO = 1U;
    chartInstance->c101_JITTransitionAnimation[0U] = 1U;
    chartInstance->c101_is_PCOMP_1_SF_PRO = c101_IN_INIT;
    (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[0] = false;
    for (c101_i = 0; c101_i < 10; c101_i++) {
      covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                        (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[c101_i]);
    }

    chartInstance->c101_is_active_PCOMP_2_SF_PRO = 1U;
    chartInstance->c101_JITTransitionAnimation[12U] = 1U;
    chartInstance->c101_is_PCOMP_2_SF_PRO = c101_IN_INIT;
    (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[1] = false;
    for (c101_i2 = 0; c101_i2 < 10; c101_i2++) {
      covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                        (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[c101_i2]);
    }

    chartInstance->c101_is_active_PCOMP_3_SF_PRO = 1U;
    chartInstance->c101_JITTransitionAnimation[19U] = 1U;
    chartInstance->c101_is_PCOMP_3_SF_PRO = c101_IN_INIT;
    (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[2] = false;
    for (c101_i4 = 0; c101_i4 < 10; c101_i4++) {
      covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                        (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[c101_i4]);
    }

    chartInstance->c101_is_active_PCOMP_4_SF_PRO = 1U;
    chartInstance->c101_JITTransitionAnimation[35U] = 1U;
    chartInstance->c101_is_PCOMP_4_SF_PRO = c101_IN_INIT;
    (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[3] = false;
    for (c101_i5 = 0; c101_i5 < 10; c101_i5++) {
      covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                        (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[c101_i5]);
    }

    chartInstance->c101_is_active_PCOMP_5_SF_PRO = 1U;
    chartInstance->c101_JITTransitionAnimation[28U] = 1U;
    chartInstance->c101_is_PCOMP_5_SF_PRO = c101_IN_INIT;
    (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[4] = false;
    for (c101_i6 = 0; c101_i6 < 10; c101_i6++) {
      covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                        (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[c101_i6]);
    }

    chartInstance->c101_is_active_PCOMP_6_SF_PRO = 1U;
    chartInstance->c101_JITTransitionAnimation[44U] = 1U;
    chartInstance->c101_is_PCOMP_6_SF_PRO = c101_IN_INIT;
    (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[5] = false;
    for (c101_i7 = 0; c101_i7 < 10; c101_i7++) {
      covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                        (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[c101_i7]);
    }

    chartInstance->c101_is_active_PCOMP_7_SF_PRO = 1U;
    chartInstance->c101_JITTransitionAnimation[75U] = 1U;
    chartInstance->c101_is_PCOMP_7_SF_PRO = c101_IN_INIT;
    (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[6] = false;
    for (c101_i8 = 0; c101_i8 < 10; c101_i8++) {
      covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                        (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[c101_i8]);
    }

    chartInstance->c101_is_active_PCOMP_8_SF_PRO = 1U;
    chartInstance->c101_JITTransitionAnimation[68U] = 1U;
    chartInstance->c101_is_PCOMP_8_SF_PRO = c101_IN_INIT;
    (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[7] = false;
    for (c101_i9 = 0; c101_i9 < 10; c101_i9++) {
      covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                        (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[c101_i9]);
    }

    chartInstance->c101_is_active_PCOMP_9_SF_PRO = 1U;
    chartInstance->c101_JITTransitionAnimation[55U] = 1U;
    chartInstance->c101_is_PCOMP_9_SF_PRO = c101_IN_INIT;
    (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[8] = false;
    for (c101_i10 = 0; c101_i10 < 10; c101_i10++) {
      covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                        (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[c101_i10]);
    }

    chartInstance->c101_is_active_PCOMP_10_SF_PRO = 1U;
    chartInstance->c101_JITTransitionAnimation[54U] = 1U;
    chartInstance->c101_is_PCOMP_10_SF_PRO = c101_IN_INIT;
    (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[9] = false;
    for (c101_i11 = 0; c101_i11 < 10; c101_i11++) {
      covrtSigUpdateFcn(chartInstance->c101_covrtInstance, 662U, (real_T)
                        (*chartInstance->c101_OUT_CYL_HiCMM_PR_SF)[c101_i11]);
    }

    chartInstance->c101_is_active_PCOMP_STATUS_PRO = 1U;
    chartInstance->c101_JITTransitionAnimation[80U] = 1U;
    chartInstance->c101_is_PCOMP_STATUS_PRO = c101_IN_PCOMP_STATUS_RUN;
    chartInstance->c101_temporalCounter_i1 = 0U;
    for (c101_i12 = 0; c101_i12 < 10; c101_i12++) {
      sECU_baseline_SLocalData.m_m_LHiCMM_PR_FMI[c101_i12] = (real_T)
        (*chartInstance->c101_IN_HiCMM_PR_FMI)[c101_i12];
    }

    for (c101_i13 = 0; c101_i13 < 10; c101_i13++) {
      sECU_baseline_SLocalData.m_m_LHiCMM_CYL_PCOMP[c101_i13] =
        (*chartInstance->c101_IN_HiCMM_PCOMP)[c101_i13];
    }
  } else {
    c101_CHECK_HiCMM_PCOMP_SF_PRO(chartInstance);
    sf_temporal_value_range_check_min(chartInstance->S, 265U, 1.0, 0.0);
    c101_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U, 81U, 0,
      (chartInstance->c101_sfEvent == c101_event_Timer) != 0U);
    if (c101_temp) {
      c101_temp = covrtCondUpdateFcn(chartInstance->c101_covrtInstance, 5U, 81U,
        1, (chartInstance->c101_temporalCounter_i1 >= 1) != 0U);
    }

    c101_out = covrtTransitionDecUpdateFcn(chartInstance->c101_covrtInstance, 5U,
      81U, 0U, c101_temp != 0U);
    if (c101_out) {
      chartInstance->c101_JITTransitionAnimation[81U] = 1U;
      chartInstance->c101_JITTransitionAnimation[82U] = 1U;
      chartInstance->c101_is_PCOMP_STATUS_PRO = c101_IN_NO_ACTIVE_CHILD;
      chartInstance->c101_is_PCOMP_STATUS_PRO = c101_IN_PCOMP_STATUS_RUN;
      chartInstance->c101_temporalCounter_i1 = 0U;
      for (c101_i1 = 0; c101_i1 < 10; c101_i1++) {
        sECU_baseline_SLocalData.m_m_LHiCMM_PR_FMI[c101_i1] = (real_T)
          (*chartInstance->c101_IN_HiCMM_PR_FMI)[c101_i1];
      }

      for (c101_i3 = 0; c101_i3 < 10; c101_i3++) {
        sECU_baseline_SLocalData.m_m_LHiCMM_CYL_PCOMP[c101_i3] =
          (*chartInstance->c101_IN_HiCMM_PCOMP)[c101_i3];
      }
    }
  }
}

static void c101_emlrt_marshallIn(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c101_b_OUT_CYL_HiCMM_PR_SF, const char_T
  *c101_identifier, boolean_T c101_y[10])
{
  emlrtMsgIdentifier c101_thisId;
  c101_thisId.fIdentifier = (const char_T *)c101_identifier;
  c101_thisId.fParent = NULL;
  c101_thisId.bParentIsCell = false;
  c101_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c101_b_OUT_CYL_HiCMM_PR_SF),
    &c101_thisId, c101_y);
  sf_mex_destroy(&c101_b_OUT_CYL_HiCMM_PR_SF);
}

static void c101_b_emlrt_marshallIn(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c101_u, const emlrtMsgIdentifier *c101_parentId,
  boolean_T c101_y[10])
{
  int32_T c101_i;
  boolean_T c101_bv[10];
  (void)chartInstance;
  sf_mex_import(c101_parentId, sf_mex_dup(c101_u), c101_bv, 1, 11, 0U, 1, 0U, 1,
                10);
  for (c101_i = 0; c101_i < 10; c101_i++) {
    c101_y[c101_i] = c101_bv[c101_i];
  }

  sf_mex_destroy(&c101_u);
}

static uint8_T c101_c_emlrt_marshallIn(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c101_b_is_active_c101_ECU_baseline_S, const
  char_T *c101_identifier)
{
  emlrtMsgIdentifier c101_thisId;
  uint8_T c101_y;
  c101_thisId.fIdentifier = (const char_T *)c101_identifier;
  c101_thisId.fParent = NULL;
  c101_thisId.bParentIsCell = false;
  c101_y = c101_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c101_b_is_active_c101_ECU_baseline_S), &c101_thisId);
  sf_mex_destroy(&c101_b_is_active_c101_ECU_baseline_S);
  return c101_y;
}

static uint8_T c101_d_emlrt_marshallIn(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c101_u, const emlrtMsgIdentifier *c101_parentId)
{
  uint8_T c101_b_u;
  uint8_T c101_y;
  (void)chartInstance;
  sf_mex_import(c101_parentId, sf_mex_dup(c101_u), &c101_b_u, 1, 3, 0U, 0, 0U, 0);
  c101_y = c101_b_u;
  sf_mex_destroy(&c101_u);
  return c101_y;
}

static uint32_T c101_e_emlrt_marshallIn(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c101_b_is_PCOMP_1_SF_PRO, const char_T
  *c101_identifier)
{
  emlrtMsgIdentifier c101_thisId;
  uint32_T c101_y;
  c101_thisId.fIdentifier = (const char_T *)c101_identifier;
  c101_thisId.fParent = NULL;
  c101_thisId.bParentIsCell = false;
  c101_y = c101_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c101_b_is_PCOMP_1_SF_PRO), &c101_thisId);
  sf_mex_destroy(&c101_b_is_PCOMP_1_SF_PRO);
  return c101_y;
}

static uint32_T c101_f_emlrt_marshallIn(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c101_u, const emlrtMsgIdentifier *c101_parentId)
{
  uint32_T c101_b_u;
  uint32_T c101_y;
  (void)chartInstance;
  sf_mex_import(c101_parentId, sf_mex_dup(c101_u), &c101_b_u, 1, 7, 0U, 0, 0U, 0);
  c101_y = c101_b_u;
  sf_mex_destroy(&c101_u);
  return c101_y;
}

static const mxArray *c101_g_emlrt_marshallIn
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance, const mxArray
   *c101_b_setSimStateSideEffectsInfo, const char_T *c101_identifier)
{
  emlrtMsgIdentifier c101_thisId;
  const mxArray *c101_y = NULL;
  c101_y = NULL;
  c101_thisId.fIdentifier = (const char_T *)c101_identifier;
  c101_thisId.fParent = NULL;
  c101_thisId.bParentIsCell = false;
  sf_mex_assign(&c101_y, c101_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c101_b_setSimStateSideEffectsInfo), &c101_thisId), true);
  sf_mex_destroy(&c101_b_setSimStateSideEffectsInfo);
  return c101_y;
}

static const mxArray *c101_h_emlrt_marshallIn
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance, const mxArray *c101_u,
   const emlrtMsgIdentifier *c101_parentId)
{
  const mxArray *c101_y = NULL;
  (void)chartInstance;
  (void)c101_parentId;
  c101_y = NULL;
  sf_mex_assign(&c101_y, sf_mex_duplicatearraysafe(&c101_u), true);
  sf_mex_destroy(&c101_u);
  return c101_y;
}

static void c101_slStringInitializeDynamicBuffers
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c101_init_sf_message_store_memory
  (SFc101_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c101_chart_data_browse_helper(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c101_ssIdNumber, const mxArray **c101_mxData, uint8_T *
  c101_isValueTooBig)
{
  *c101_mxData = NULL;
  *c101_mxData = NULL;
  *c101_isValueTooBig = 0U;
  switch (c101_ssIdNumber) {
   case 32U:
    sf_mex_assign(c101_mxData, sf_mex_create("mxData",
      *chartInstance->c101_IN_ENABLE_CYL_A, 11, 0U, 1U, 0U, 1, 10), false);
    break;

   case 33U:
    sf_mex_assign(c101_mxData, sf_mex_create("mxData",
      *chartInstance->c101_IN_HiCMM_CommFail, 11, 0U, 1U, 0U, 1, 2), false);
    break;

   case 30U:
    sf_mex_assign(c101_mxData, sf_mex_create("mxData",
      *chartInstance->c101_IN_HiCMM_PR_FMI, 3, 0U, 1U, 0U, 1, 10), false);
    break;

   case 50U:
    sf_mex_assign(c101_mxData, sf_mex_create("mxData",
      *chartInstance->c101_IN_HiCMM_PCOMP, 0, 0U, 1U, 0U, 1, 10), false);
    break;

   case 257U:
    sf_mex_assign(c101_mxData, sf_mex_create("mxData",
      &chartInstance->c101_ICM_CAN_2_PRI, 3, 0U, 0U, 0U, 0), false);
    break;

   case 258U:
    sf_mex_assign(c101_mxData, sf_mex_create("mxData",
      &chartInstance->c101_ICM_CAN_3_SCND, 3, 0U, 0U, 0U, 0), false);
    break;

   case 67U:
    sf_mex_assign(c101_mxData, sf_mex_create("mxData",
      *chartInstance->c101_OUT_CYL_HiCMM_PR_SF, 11, 0U, 1U, 0U, 1, 10), false);
    break;
  }
}

static void init_dsm_address_info(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc101_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c101_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 4))[0U];
  chartInstance->c101_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c101_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c101_IN_ENABLE_CYL_A = (boolean_T (*)[10])
    ssGetInputPortSignal_wrapper(chartInstance->S, 0);
  chartInstance->c101_IN_HiCMM_CommFail = (boolean_T (*)[2])
    ssGetInputPortSignal_wrapper(chartInstance->S, 1);
  chartInstance->c101_IN_HiCMM_PR_FMI = (uint8_T (*)[10])
    ssGetInputPortSignal_wrapper(chartInstance->S, 2);
  chartInstance->c101_IN_HiCMM_PCOMP = (real_T (*)[10])
    ssGetInputPortSignal_wrapper(chartInstance->S, 3);
  chartInstance->c101_OUT_CYL_HiCMM_PR_SF = (boolean_T (*)[10])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 1);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c101_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2663922964U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(187184199U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(696326171U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2841005735U);
}

mxArray *sf_c101_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c101_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_ENABLE_CYL_A");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c101_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c101_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrdmt1q2zAYhuWsC9tBx9qdtGWDkIPtbDj9TY/mYToStpCwJLCtMMVx1eLUtU3ilvasl5ZL6SX"
    "sEibbSmdrxjaxNr7IIIQEn+In76efvBFS2h1Enxe0jN4hVKX1M1oqKHqesrZCy3tWR/1rj/01Wv"
    "w7jwT9s6nZPqO1Y1yFbeP6tu2cu+H4TfRn/GrK+Eps/OesP3p+fSgVP+9pQXwrFr+WEv8qFv+St"
    "bvDAda/f8EtS+90cO8r7n9Ci+9rUS/PVdPKxUef38vhesNxBW1rhg3Tt24INhtqA5/oQzw2ZsS2"
    "HIL7UPju22H8txy+OsdXT/DprRP980I/vdvpUQmpkF0ER8f7H4Xyc4vj3EpwRmwNRgeD6zSM13K"
    "41jmu9SRXKBUIHu2nMJ12IelUG8mlEzKE6bQHSqexZPPJlItnZArLuwNIeTc/E8a1D4nrgciVf/"
    "NzYTodgsq/C7l0erC0Iuf2bY5nO+28pyaOszD4ahPJ9qmJsHl1DOo8cSnZ+mdLtk7YwvKuCSnvN"
    "EcY1xEkrpErV/55XqF9aofj2UnRqT/4OBj2Rfsu9f/iu2xwfBsRX9JwQZC4Tv+KT+OqclxVxhXA"
    "gOAo6Ldk6rMLUB/mt6y8PgV9lkx99iDqM5Zk/phycBT0VTLz7ABgnhX0VTK59gFyMV9l5fOuoJ+"
    "Sqc8hxLy7kEMf5qPk6bPJcWwmzm/qP/g/sC7EP1n9/WdSfv4cQzwfXEqyvtmSrAN2+TxrAsyzgj"
    "5JJtcRQC7mk6x83jF/ZJl7RY/6cMaIGK63JX/XvV56X/XJledODVt3rx2fTLHViOWdkn2/TOHul"
    "z1h7eDdiI/cGTL9+L0nNef9Kon3qyByU/J7VT2t7D2233JQp3g="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c101_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "s62iXaiWJTnH3Vd3C9AocFH";
}

static void sf_opaque_initialize_c101_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c101_ECU_baseline_S((SFc101_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c101_ECU_baseline_S((SFc101_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c101_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c101_ECU_baseline_S((SFc101_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c101_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c101_ECU_baseline_S((SFc101_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c101_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c101_ECU_baseline_S((SFc101_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c101_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c101_ECU_baseline_S((SFc101_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c101_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c101_ECU_baseline_S((SFc101_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c101_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc101_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c101_ECU_baseline_S
      ((SFc101_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c101_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c101_ECU_baseline_S((SFc101_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c101_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c101_ECU_baseline_S((SFc101_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc101_ECU_baseline_S((SFc101_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c101_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c101_ECU_baseline_S((SFc101_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc101_ECU_baseline_S((SFc101_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c101_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [52] = {
    "eNrtXV1s28YdPzmOl65L4WbY5hbJKgTNkgyb5498OcgyK5I8q5E/EEmp0xZVTuRJOpsiVfIo20U",
    "fugEFsocC69vQvRZDN7jbkLpDshWFYyR1AmRbFyDBCvQhD8XalwHbnjr0Zf+jKFmiFYmUlITSKI",
    "GSeLw///f7f/zueOJJyBeZQvB4DLbZAkJ98L4Dth5UfGw3930VW7G8F50w9195FCFBEUmGyDE9n",
    "aZLyNlD1nOzWMU5DTl/yDhHzhBNkXRGFTkipxX7slROE5XIApwgr6jMkV6N5nSJygsTuixwzdqz",
    "WSpkY1lFl8RTcEIszsjS8r305nU2CxpDVCUCmyBEZFlV0TPZCQln6ltBZYvBLBEWND3n2FYaYTE",
    "9z6FqU7rEaF4i4SUiRGSNYbCC1gBvjGFGgmzJmZE5Xi1WklZyeYli2b6ts1iLkTxEByOJvAivMz",
    "oD69mSFbJYZadIFheIFqULhnZFJra0Uw1qp6iMmaJSLIVzUpCfzSbeWQkwTkFKSE59BHhPqQQv5",
    "BUqM4cJEZsAO4dlnJJIiKT0jEO9MfKSzrPhLCWLRHXm33RQKRAVZ8iM7KzNho/CS0ZQlnPJpiyj",
    "OXIWqwEBYlcjojPegKTTYhjCkcThNI5kiWHiiBZXaQFiwynXRXj6N8V1eq4Y/VpTsobecIE4jqu",
    "y3glBDmJJ0pzJxpV8lBSIZOgPYYabkC3qdyCsaVSMKxAdnG0cMpYuU8gEUzaoyCK1H5UFi5TRsU",
    "1DJ2VDnOZ4GhARzFxuevlEjfJI15iSCwLlhKJRm/q2ykZkRtQ0FojtPkbFVCPQYCOuHOoVqcYTC",
    "aTBSsxAafsMxRxsShRpaV0OLSrqAtjYaWe2aSueCc6kiZgBYmbEILkwRPdZLOk225zTMpA/EB4J",
    "DVjWmV6Q5fnTlLCAhSwRec9JJTIFPAsnsOtijXf5AUBboGw5RDRBpXm7maQDoUOny60UX86ThLw",
    "gK4vyhKrkYubIq05cEQKsgVWZyplT0IWryxPQeHutVslLcYPdnQ5yuJ0xk3CKx8aPiQy9IcfKRw",
    "1YgKwKyzBEhga1IhujL8MgRtaoxqCjXi529cV+j4/fJ9Hm+L23xvj96xXj935zXxgeGk6Gg4lkC",
    "msEzEqSsfL5hirO9zUb1wN25NAWOVSWK70fqJD31dCLKt55/WMV9R/pqa6/3aKvp1TGH6b8eIX8",
    "Tou+Xot8n2m7n75+OfLfI8LQt7/87Fr/zL9ftOK2tsO3pR2+cvv7Dzi77nrM3N9dGj+V2bqwhdD",
    "sxMW3LHHB97UjI3QO02eficuTo2fF0eBYQBEmJo3znd9fv72DlvaWyv18zAbJbHCDKkRE8/qN72",
    "O9eF1h9WdfA3s8UhFXCP3rRy3Jr82ON5tHM4l4Mngumpykwamp5OyZZGxiS1w3j8s/3pq8eX3fA",
    "NceC649xtg+iTmDk2RtpnAFvlcjhvxcA3x7Lfj2VuELToaDp0v+C85MzYILwZEzyD1+fPU5W/E5",
    "YME5UIWziG3YROcOXM+PW3m4Fq6dFlw7q3EZrnIFnvEX2+anETf5yX++u/yEcNv8NOoqP6W6LJ+",
    "E7sJzXmhb3B12U9ytiW3DdchNuO6S7oq/tXTb/HTEVfGX6S4/3aXjdsbtT1jwPFFrvDdUNZx1Bz",
    "7/fJf1U/Nty6sxV40nFrqM/6Qu4wmpbXF3zE1xNy63DddRN+E6r3RX/OXztvqpJy14nqzhp1g8E",
    "E/E2j3vsveBzLs8bsH3eBFf9YQLchOu57fI18LVZ8HVZ+LiYFyBw+Z8S13/jLjQP+Z8S8f7x+Y8",
    "S13/jLrRP6kuyR+hO3DYnFepG2eHXRhnNudV6uI65EJc5rxKx8edzfmUuv454sa4y3SHf8x5lEb",
    "+2WXBsatq/DZ0H74P3NuW+ZPO73/mW8+fMTeODxa6hN+kLuEBqfU4O+bCOLM5T1IX11EX4jLnST",
    "o+7sz5kWbuKyr7xzIx0h5c32nxum530/0qI/xmZywFFZ3fc5ykwxVx53N2P9w2c5+3jTCkaEhgl",
    "fc9DTVoX09V+3oQKbRo16H8eDvuY3N6P6GvBl4n9yF6cg9Xzvd/iM/OfcW9Tcr5HrAcekj4nN4v",
    "3en16/E5stTvdzEO63uz983f73YO9Nevv81SP7/dWf/9TXP/TdiU1DwRWCwWqVrORzVz6UlADqu",
    "qYi5OzBXL4mSpcl2mWZo4E0VbS+Pm7efVpVFFMBZcxJixxNNSGiVyhmXv4aedDfD13YMXnPDsFz",
    "31xy/YtynHx/TrUP/1K8NX/Gg/2vHnod/G7/jRJ+t+dODmpVt+9On6z24fQFdvvLZxEI6zDT8Kf",
    "fDCneEr8TsDq6vX/OjCxomNtT+9cMmPXtvYB69s4633udwJhJEfZZGKCEqjH6K9KAclDEnwmkLH",
    "kQaleThKUcEoJxBn+43SGSgnSIb3FJqHTwIcPYWWUQxFkAh1vgfbPvi0DHUwnJVCjX2wZWFPhbo",
    "aPCkc3wda+PMo1D8I+k/CexyO5OCcKnw+gX4AEifRR4BiboPd9qNLt1Yu51f8q34Ufa+E3w04Nt",
    "tfr36xlBj1S9jYBmTvykFAUPTswOraDT965loI/Diwzr333vr1i59eHETcBlffnfsLPzoORz9+9",
    "40NXuvg+2s35m4/fYn9sbEt/PewBjHaloJ6BCVhWzKskTRqJKGuDBszLOIHbx1Bw/AcMzHziOPR",
    "ydtSjLu52/9c/2T96Q9LGAfRV+FZwScNxu9jFr7n+8Zy87SkLB4XRPV4XKWZDFGJaCzijmjTCuM",
    "r33VGxACLyJRRLNGXccU6SzvXndstevk+X8GlPuDxQ1nO49228u7fG/Bu3MK7b0N997DkKBqp4J",
    "kImobMDMNrAM4ahU9JFETn4FMSSmrxyzeuz20MrF6/tnbj5mU/tIKZ7U0DFgUtoiKffnRtN/QzK",
    "2u//rDERJv8Y7WFvwa/cK5gBn9zVBLkvrZF0yCgosZRBWXg+CBKQG0dPhE4UmmvELxzTiqecRDK",
    "uO7i2aqPHWjBmpzB9qys3nwF7PLO2u7rJdvN3c6v/OL39nDXjgPFjIEgfJKhBgW8s0aLeBs18MI",
    "E4OC2yMBxxbAVb7lmxMcIsGyxhVdvfH6R86v0zvCVzdYVWbbIrnbu13nKwm9PbeHVhMzX6fJl+T",
    "OqsQK8I3nzmMebbeXNuw14M2Hhzd+4ijdH0GGI4ErmDKIpgy0DBoeOwhaDvWnIRI83nVmzG5hzM",
    "688/jT50+H69ZJdTqLS77QEs1QSa/xShHk4SnC61lFT/4X99ecnvltn/sgOH86bclmH30vsqvj+",
    "Q+AII+JSXOG/UzKF8xXt6ffVb39vi+33tXI9czocPN2k3h6b37/0VuntRZHpSLwZfbKp7/P75Ke",
    "fN/BT3wPy0w6Ln/h+IBiPzEwnh1vxUzPxEQpHA+eaxLutBb1nwoFQs3qXvXzuiHz+iZfPXj7b0H",
    "vBy+eOyOc3vHz28tmG3je9OPHixIbeX3q83xG8/yvPTx3hp995vOvxrg29f/DyuSPy+QMvn718t",
    "qH3r14+d0Q+/83LZy+fbei95eVzR+Tzx14+e/lsQ+8/vDjx4sSG3s883u8I3v+P56eO8NOXHu96",
    "vGtD71d8za1btxsnbzdYr9fTpjgZb2C3fovd+Fb14wRnEtNuXGf5BXLml9L/4YT5/YnmH2Y+Nxq",
    "QsbSs0eLfSJWKZ1X+v4flQyrBWu3/t3oY67ORTb8+avEr31+ksqgsat8fOzTWdDv45/8BbyCCrg",
    "==",
    ""
  };

  static char newstr [3753] = "";
  newstr[0] = '\0';
  for (i = 0; i < 52; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c101_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c101_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(1236897154U));
  ssSetChecksum1(S,(811808505U));
  ssSetChecksum2(S,(3320314654U));
  ssSetChecksum3(S,(1592872720U));
}

static void mdlRTW_c101_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c101_ECU_baseline_S(SimStruct *S)
{
  SFc101_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc101_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc101_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc101_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c101_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c101_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c101_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c101_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c101_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c101_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c101_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c101_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c101_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c101_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c101_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c101_ECU_baseline_S;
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
    chartInstance->c101_JITStateAnimation,
    chartInstance->c101_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c101_ECU_baseline_S(chartInstance);
}

void c101_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void
  *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c101_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c101_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c101_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c101_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

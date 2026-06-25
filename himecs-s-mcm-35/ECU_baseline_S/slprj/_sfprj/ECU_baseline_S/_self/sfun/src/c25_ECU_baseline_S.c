/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c25_ECU_baseline_S.h"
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
#define c25_IN_CKECK                   (1U)
#define c25_IN_INIT                    (2U)
#define c25_IN_ACTION_1                (1U)
#define c25_IN_DELAY                   (2U)
#define c25_IN_READY                   (3U)
#define c25_IN_CONVERT                 (1U)
#define c25_const_ICM_CAN_2_PRI        ((uint8_T)0U)
#define c25_const_ICM_CAN_3_SCND       ((uint8_T)1U)
#define c25_const_EID_MINOR            ((uint8_T)0U)
#define c25_const_EID_MAJOR            ((uint8_T)1U)
#define c25_const_PRIMARY              ((uint8_T)0U)
#define c25_const_SECONDARY            ((uint8_T)1U)
#define CALL_EVENT                     (-1)
#define c25_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c25_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c25_ECU_baseline_S(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c25_ECU_baseline_S
  (SFc25_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c25_ECU_baseline_S(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c25_ECU_baseline_S(SFc25_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c25_ECU_baseline_S
  (SFc25_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c25_ECU_baseline_S
  (SFc25_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c25_ECU_baseline_S(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c25_ECU_baseline_S(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c25_set_sim_state_side_effects_c25_ECU_baseline_S
  (SFc25_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c25_ECU_baseline_S(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c25_ECU_baseline_S(SFc25_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c25_update_jit_animation_c25_ECU_baseline_S
  (SFc25_ECU_baseline_SInstanceStruct *chartInstance);
static void c25_do_animation_call_c25_ECU_baseline_S
  (SFc25_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c25_ECU_baseline_S
  (SFc25_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c25_ECU_baseline_S(SFc25_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c25_st);
static void c25_initialize_debuginfo_c25_ECU_baseline_S
  (SFc25_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc25_ECU_baseline_S(SFc25_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c25_enter_atomic_CONVERT(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c25_CHECK_PMAX_SF_GRU(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c25_PMAX_2_SF_PRO(SFc25_ECU_baseline_SInstanceStruct *chartInstance);
static void c25_PMAX_3_SF_PRO(SFc25_ECU_baseline_SInstanceStruct *chartInstance);
static void c25_PMAX_4_SF_PRO(SFc25_ECU_baseline_SInstanceStruct *chartInstance);
static void c25_PMAX_5_SF_PRO(SFc25_ECU_baseline_SInstanceStruct *chartInstance);
static void c25_PMAX_6_SF_PRO(SFc25_ECU_baseline_SInstanceStruct *chartInstance);
static void c25_PMAX_7_SF_PRO(SFc25_ECU_baseline_SInstanceStruct *chartInstance);
static void c25_PMAX_8_SF_PRO(SFc25_ECU_baseline_SInstanceStruct *chartInstance);
static void c25_PMAX_9_SF_PRO(SFc25_ECU_baseline_SInstanceStruct *chartInstance);
static void c25_broadcast_Timer_c25_ECU_baseline_S
  (SFc25_ECU_baseline_SInstanceStruct *chartInstance);
static void c25_emlrt_marshallIn(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c25_b_OUT_CYL_PR_SF, const char_T
  *c25_identifier, boolean_T c25_y[20]);
static void c25_b_emlrt_marshallIn(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c25_u, const emlrtMsgIdentifier *c25_parentId,
  boolean_T c25_y[20]);
static uint8_T c25_c_emlrt_marshallIn(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c25_b_is_active_c25_ECU_baseline_S, const
  char_T *c25_identifier);
static uint8_T c25_d_emlrt_marshallIn(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c25_u, const emlrtMsgIdentifier *c25_parentId);
static uint32_T c25_e_emlrt_marshallIn(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c25_b_is_CONVERT_GRU, const char_T
  *c25_identifier);
static uint32_T c25_f_emlrt_marshallIn(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c25_u, const emlrtMsgIdentifier *c25_parentId);
static const mxArray *c25_g_emlrt_marshallIn(SFc25_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c25_b_setSimStateSideEffectsInfo, const char_T
  *c25_identifier);
static const mxArray *c25_h_emlrt_marshallIn(SFc25_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c25_u, const emlrtMsgIdentifier *c25_parentId);
static void c25_slStringInitializeDynamicBuffers
  (SFc25_ECU_baseline_SInstanceStruct *chartInstance);
static void c25_init_sf_message_store_memory(SFc25_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c25_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c25_inData);
static void c25_i_emlrt_marshallIn(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c25_u, const emlrtMsgIdentifier *c25_parentId,
  real_T c25_y[5000]);
static void c25_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c25_mxArrayInData, const char_T *c25_varName, void *c25_outData);
static void c25_chart_data_browse_helper(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c25_ssIdNumber, const mxArray **c25_mxData, uint8_T
  *c25_isValueTooBig);
static void init_dsm_address_info(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c25_ECU_baseline_S(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c25_i;
  int32_T c25_i1;
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c25_doSetSimStateSideEffects = 0U;
  chartInstance->c25_setSimStateSideEffectsInfo = NULL;
  chartInstance->c25_is_active_CHECK_PMAX_SF_GRU = 0U;
  chartInstance->c25_is_active_PMAX_10_SF_PRO = 0U;
  chartInstance->c25_is_PMAX_10_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
  chartInstance->c25_j_is_active_PRO = 0U;
  chartInstance->c25_j_is_PRO = c25_IN_NO_ACTIVE_CHILD;
  chartInstance->c25_is_active_PMAX_1_SF_PRO = 0U;
  chartInstance->c25_is_PMAX_1_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
  chartInstance->c25_is_active_PRO = 0U;
  chartInstance->c25_is_PRO = c25_IN_NO_ACTIVE_CHILD;
  chartInstance->c25_is_active_PMAX_2_SF_PRO = 0U;
  chartInstance->c25_is_PMAX_2_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
  chartInstance->c25_b_is_active_PRO = 0U;
  chartInstance->c25_b_is_PRO = c25_IN_NO_ACTIVE_CHILD;
  chartInstance->c25_is_active_PMAX_3_SF_PRO = 0U;
  chartInstance->c25_is_PMAX_3_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
  chartInstance->c25_c_is_active_PRO = 0U;
  chartInstance->c25_c_is_PRO = c25_IN_NO_ACTIVE_CHILD;
  chartInstance->c25_is_active_PMAX_4_SF_PRO = 0U;
  chartInstance->c25_is_PMAX_4_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
  chartInstance->c25_d_is_active_PRO = 0U;
  chartInstance->c25_d_is_PRO = c25_IN_NO_ACTIVE_CHILD;
  chartInstance->c25_is_active_PMAX_5_SF_PRO = 0U;
  chartInstance->c25_is_PMAX_5_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
  chartInstance->c25_e_is_active_PRO = 0U;
  chartInstance->c25_e_is_PRO = c25_IN_NO_ACTIVE_CHILD;
  chartInstance->c25_is_active_PMAX_6_SF_PRO = 0U;
  chartInstance->c25_is_PMAX_6_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
  chartInstance->c25_f_is_active_PRO = 0U;
  chartInstance->c25_f_is_PRO = c25_IN_NO_ACTIVE_CHILD;
  chartInstance->c25_is_active_PMAX_7_SF_PRO = 0U;
  chartInstance->c25_is_PMAX_7_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
  chartInstance->c25_g_is_active_PRO = 0U;
  chartInstance->c25_g_is_PRO = c25_IN_NO_ACTIVE_CHILD;
  chartInstance->c25_is_active_PMAX_8_SF_PRO = 0U;
  chartInstance->c25_is_PMAX_8_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
  chartInstance->c25_h_is_active_PRO = 0U;
  chartInstance->c25_h_is_PRO = c25_IN_NO_ACTIVE_CHILD;
  chartInstance->c25_is_active_PMAX_9_SF_PRO = 0U;
  chartInstance->c25_is_PMAX_9_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
  chartInstance->c25_i_is_active_PRO = 0U;
  chartInstance->c25_i_is_PRO = c25_IN_NO_ACTIVE_CHILD;
  chartInstance->c25_is_active_CONVERT_GRU = 0U;
  chartInstance->c25_is_CONVERT_GRU = c25_IN_NO_ACTIVE_CHILD;
  chartInstance->c25_temporalCounter_i1 = 0U;
  chartInstance->c25_is_active_c25_ECU_baseline_S = 0U;
  chartInstance->c25_ICM_CAN_2_PRI = 0U;
  chartInstance->c25_ICM_CAN_3_SCND = 1U;
  chartInstance->c25_EID_MINOR = 0U;
  chartInstance->c25_EID_MAJOR = 1U;
  chartInstance->c25_PRIMARY = 0U;
  chartInstance->c25_SECONDARY = 1U;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    for (c25_i = 0; c25_i < 20; c25_i++) {
      (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i] = false;
    }
  }

  covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 682U, (real_T)
                    chartInstance->c25_ICM_CAN_2_PRI);
  covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 683U, (real_T)
                    chartInstance->c25_ICM_CAN_3_SCND);
  covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 681U, (real_T)
                    chartInstance->c25_EID_MINOR);
  covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 680U, (real_T)
                    chartInstance->c25_EID_MAJOR);
  covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 684U, (real_T)
                    chartInstance->c25_PRIMARY);
  covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 685U, (real_T)
                    chartInstance->c25_SECONDARY);
  for (c25_i1 = 0; c25_i1 < 20; c25_i1++) {
    covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                      (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i1]);
  }

  c25_initialize_debuginfo_c25_ECU_baseline_S(chartInstance);
}

static void initialize_params_c25_ECU_baseline_S
  (SFc25_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c25_ECU_baseline_S(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c25_ECU_baseline_S(SFc25_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c25_ECU_baseline_S
  (SFc25_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c25_c_postfixPredicateTree[10] = { 0, 1, 2, -2, 3, -2, 4,
    -3, -1, -3 };

  static const int32_T c25_cb_postfixPredicateTree[10] = { 0, 1, 2, -2, 3, -2, 4,
    -3, -1, -3 };

  static const int32_T c25_h_postfixPredicateTree[10] = { 0, 1, 2, -2, 3, -2, 4,
    -3, -1, -3 };

  static const int32_T c25_hb_postfixPredicateTree[10] = { 0, 1, 2, -2, 3, -2, 4,
    -3, -1, -3 };

  static const int32_T c25_m_postfixPredicateTree[10] = { 0, 1, 2, -2, 3, -2, 4,
    -3, -1, -3 };

  static const int32_T c25_mb_postfixPredicateTree[10] = { 0, 1, 2, -2, 3, -2, 4,
    -3, -1, -3 };

  static const int32_T c25_r_postfixPredicateTree[10] = { 0, 1, 2, -2, 3, -2, 4,
    -3, -1, -3 };

  static const int32_T c25_rb_postfixPredicateTree[10] = { 0, 1, 2, -2, 3, -2, 4,
    -3, -1, -3 };

  static const int32_T c25_w_postfixPredicateTree[10] = { 0, 1, 2, -2, 3, -2, 4,
    -3, -1, -3 };

  static const int32_T c25_wb_postfixPredicateTree[10] = { 0, 1, 2, -2, 3, -2, 4,
    -3, -1, -3 };

  static const int32_T c25_d_postfixPredicateTree[8] = { 0, 1, -2, 2, -2, 3, -3,
    -1 };

  static const int32_T c25_db_postfixPredicateTree[8] = { 0, 1, -2, 2, -2, 3, -3,
    -1 };

  static const int32_T c25_i_postfixPredicateTree[8] = { 0, 1, -2, 2, -2, 3, -3,
    -1 };

  static const int32_T c25_ib_postfixPredicateTree[8] = { 0, 1, -2, 2, -2, 3, -3,
    -1 };

  static const int32_T c25_n_postfixPredicateTree[8] = { 0, 1, -2, 2, -2, 3, -3,
    -1 };

  static const int32_T c25_nb_postfixPredicateTree[8] = { 0, 1, -2, 2, -2, 3, -3,
    -1 };

  static const int32_T c25_s_postfixPredicateTree[8] = { 0, 1, -2, 2, -2, 3, -3,
    -1 };

  static const int32_T c25_sb_postfixPredicateTree[8] = { 0, 1, -2, 2, -2, 3, -3,
    -1 };

  static const int32_T c25_x_postfixPredicateTree[8] = { 0, 1, -2, 2, -2, 3, -3,
    -1 };

  static const int32_T c25_xb_postfixPredicateTree[8] = { 0, 1, -2, 2, -2, 3, -3,
    -1 };

  static const int32_T c25_e_postfixPredicateTree[7] = { 0, 1, -2, 2, -2, 3, -3
  };

  static const int32_T c25_eb_postfixPredicateTree[7] = { 0, 1, -2, 2, -2, 3, -3
  };

  static const int32_T c25_j_postfixPredicateTree[7] = { 0, 1, -2, 2, -2, 3, -3
  };

  static const int32_T c25_jb_postfixPredicateTree[7] = { 0, 1, -2, 2, -2, 3, -3
  };

  static const int32_T c25_o_postfixPredicateTree[7] = { 0, 1, -2, 2, -2, 3, -3
  };

  static const int32_T c25_ob_postfixPredicateTree[7] = { 0, 1, -2, 2, -2, 3, -3
  };

  static const int32_T c25_t_postfixPredicateTree[7] = { 0, 1, -2, 2, -2, 3, -3
  };

  static const int32_T c25_tb_postfixPredicateTree[7] = { 0, 1, -2, 2, -2, 3, -3
  };

  static const int32_T c25_y_postfixPredicateTree[7] = { 0, 1, -2, 2, -2, 3, -3
  };

  static const int32_T c25_yb_postfixPredicateTree[7] = { 0, 1, -2, 2, -2, 3, -3
  };

  static const int32_T c25_c_relationalopEps[5] = { 0, -1, -1, 0, 0 };

  static const int32_T c25_c_relationalopType[5] = { 0, 4, 2, 0, 0 };

  static const int32_T c25_c_relopTxtEndIdx[5] = { 23, 77, 102, 129, 169 };

  static const int32_T c25_c_relopTxtStartIdx[5] = { 2, 32, 83, 108, 136 };

  static const int32_T c25_cb_relationalopEps[5] = { 0, -1, -1, 0, 0 };

  static const int32_T c25_cb_relationalopType[5] = { 0, 4, 2, 0, 0 };

  static const int32_T c25_cb_relopTxtEndIdx[5] = { 23, 77, 102, 129, 169 };

  static const int32_T c25_cb_relopTxtStartIdx[5] = { 2, 32, 83, 108, 136 };

  static const int32_T c25_h_relationalopEps[5] = { 0, -1, -1, 0, 0 };

  static const int32_T c25_h_relationalopType[5] = { 0, 4, 2, 0, 0 };

  static const int32_T c25_h_relopTxtEndIdx[5] = { 23, 77, 102, 129, 169 };

  static const int32_T c25_h_relopTxtStartIdx[5] = { 2, 32, 83, 108, 136 };

  static const int32_T c25_hb_relationalopEps[5] = { 0, -1, -1, 0, 0 };

  static const int32_T c25_hb_relationalopType[5] = { 0, 4, 2, 0, 0 };

  static const int32_T c25_hb_relopTxtEndIdx[5] = { 23, 77, 102, 129, 169 };

  static const int32_T c25_hb_relopTxtStartIdx[5] = { 2, 32, 83, 108, 136 };

  static const int32_T c25_m_relationalopEps[5] = { 0, -1, -1, 0, 0 };

  static const int32_T c25_m_relationalopType[5] = { 0, 4, 2, 0, 0 };

  static const int32_T c25_m_relopTxtEndIdx[5] = { 23, 77, 102, 129, 169 };

  static const int32_T c25_m_relopTxtStartIdx[5] = { 2, 32, 83, 108, 136 };

  static const int32_T c25_mb_relationalopEps[5] = { 0, -1, -1, 0, 0 };

  static const int32_T c25_mb_relationalopType[5] = { 0, 4, 2, 0, 0 };

  static const int32_T c25_mb_relopTxtEndIdx[5] = { 23, 77, 102, 129, 169 };

  static const int32_T c25_mb_relopTxtStartIdx[5] = { 2, 32, 83, 108, 136 };

  static const int32_T c25_r_relationalopEps[5] = { 0, -1, -1, 0, 0 };

  static const int32_T c25_r_relationalopType[5] = { 0, 4, 2, 0, 0 };

  static const int32_T c25_r_relopTxtEndIdx[5] = { 23, 77, 102, 129, 169 };

  static const int32_T c25_r_relopTxtStartIdx[5] = { 2, 32, 83, 108, 136 };

  static const int32_T c25_rb_relationalopEps[5] = { 0, -1, -1, 0, 0 };

  static const int32_T c25_rb_relationalopType[5] = { 0, 4, 2, 0, 0 };

  static const int32_T c25_rb_relopTxtEndIdx[5] = { 23, 77, 102, 129, 169 };

  static const int32_T c25_rb_relopTxtStartIdx[5] = { 2, 32, 83, 108, 136 };

  static const int32_T c25_w_relationalopEps[5] = { 0, -1, -1, 0, 0 };

  static const int32_T c25_w_relationalopType[5] = { 0, 4, 2, 0, 0 };

  static const int32_T c25_w_relopTxtEndIdx[5] = { 23, 77, 102, 129, 169 };

  static const int32_T c25_w_relopTxtStartIdx[5] = { 2, 32, 83, 108, 136 };

  static const int32_T c25_wb_relationalopEps[5] = { 0, -1, -1, 0, 0 };

  static const int32_T c25_wb_relationalopType[5] = { 0, 4, 2, 0, 0 };

  static const int32_T c25_wb_relopTxtEndIdx[5] = { 23, 77, 102, 129, 169 };

  static const int32_T c25_wb_relopTxtStartIdx[5] = { 2, 32, 83, 108, 136 };

  static const int32_T c25_d_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c25_d_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c25_d_relopTxtEndIdx[4] = { 50, 75, 102, 142 };

  static const int32_T c25_d_relopTxtStartIdx[4] = { 5, 56, 81, 109 };

  static const int32_T c25_db_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c25_db_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c25_db_relopTxtEndIdx[4] = { 50, 75, 102, 142 };

  static const int32_T c25_db_relopTxtStartIdx[4] = { 5, 56, 81, 109 };

  static const int32_T c25_e_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c25_e_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c25_e_relopTxtEndIdx[4] = { 49, 74, 101, 141 };

  static const int32_T c25_e_relopTxtStartIdx[4] = { 4, 55, 80, 108 };

  static const int32_T c25_eb_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c25_eb_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c25_eb_relopTxtEndIdx[4] = { 49, 74, 101, 141 };

  static const int32_T c25_eb_relopTxtStartIdx[4] = { 4, 55, 80, 108 };

  static const int32_T c25_i_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c25_i_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c25_i_relopTxtEndIdx[4] = { 50, 75, 102, 142 };

  static const int32_T c25_i_relopTxtStartIdx[4] = { 5, 56, 81, 109 };

  static const int32_T c25_ib_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c25_ib_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c25_ib_relopTxtEndIdx[4] = { 50, 75, 102, 142 };

  static const int32_T c25_ib_relopTxtStartIdx[4] = { 5, 56, 81, 109 };

  static const int32_T c25_j_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c25_j_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c25_j_relopTxtEndIdx[4] = { 49, 74, 101, 141 };

  static const int32_T c25_j_relopTxtStartIdx[4] = { 4, 55, 80, 108 };

  static const int32_T c25_jb_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c25_jb_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c25_jb_relopTxtEndIdx[4] = { 49, 74, 101, 141 };

  static const int32_T c25_jb_relopTxtStartIdx[4] = { 4, 55, 80, 108 };

  static const int32_T c25_n_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c25_n_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c25_n_relopTxtEndIdx[4] = { 50, 75, 102, 142 };

  static const int32_T c25_n_relopTxtStartIdx[4] = { 5, 56, 81, 109 };

  static const int32_T c25_nb_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c25_nb_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c25_nb_relopTxtEndIdx[4] = { 50, 75, 102, 142 };

  static const int32_T c25_nb_relopTxtStartIdx[4] = { 5, 56, 81, 109 };

  static const int32_T c25_o_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c25_o_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c25_o_relopTxtEndIdx[4] = { 49, 74, 101, 141 };

  static const int32_T c25_o_relopTxtStartIdx[4] = { 4, 55, 80, 108 };

  static const int32_T c25_ob_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c25_ob_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c25_ob_relopTxtEndIdx[4] = { 49, 74, 101, 141 };

  static const int32_T c25_ob_relopTxtStartIdx[4] = { 4, 55, 80, 108 };

  static const int32_T c25_s_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c25_s_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c25_s_relopTxtEndIdx[4] = { 50, 75, 102, 142 };

  static const int32_T c25_s_relopTxtStartIdx[4] = { 5, 56, 81, 109 };

  static const int32_T c25_sb_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c25_sb_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c25_sb_relopTxtEndIdx[4] = { 50, 75, 102, 142 };

  static const int32_T c25_sb_relopTxtStartIdx[4] = { 5, 56, 81, 109 };

  static const int32_T c25_t_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c25_t_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c25_t_relopTxtEndIdx[4] = { 49, 74, 101, 141 };

  static const int32_T c25_t_relopTxtStartIdx[4] = { 4, 55, 80, 108 };

  static const int32_T c25_tb_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c25_tb_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c25_tb_relopTxtEndIdx[4] = { 49, 74, 101, 141 };

  static const int32_T c25_tb_relopTxtStartIdx[4] = { 4, 55, 80, 108 };

  static const int32_T c25_x_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c25_x_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c25_x_relopTxtEndIdx[4] = { 50, 75, 102, 142 };

  static const int32_T c25_x_relopTxtStartIdx[4] = { 5, 56, 81, 109 };

  static const int32_T c25_xb_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c25_xb_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c25_xb_relopTxtEndIdx[4] = { 50, 75, 102, 142 };

  static const int32_T c25_xb_relopTxtStartIdx[4] = { 5, 56, 81, 109 };

  static const int32_T c25_y_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c25_y_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c25_y_relopTxtEndIdx[4] = { 49, 74, 101, 141 };

  static const int32_T c25_y_relopTxtStartIdx[4] = { 4, 55, 80, 108 };

  static const int32_T c25_yb_relationalopEps[4] = { -1, -1, 0, 0 };

  static const int32_T c25_yb_relationalopType[4] = { 4, 2, 0, 0 };

  static const int32_T c25_yb_relopTxtEndIdx[4] = { 49, 74, 101, 141 };

  static const int32_T c25_yb_relopTxtStartIdx[4] = { 4, 55, 80, 108 };

  static const int32_T c25_ac_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c25_b_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c25_bb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c25_g_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c25_gb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c25_l_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c25_lb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c25_q_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c25_qb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c25_v_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c25_vb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c25_ab_postfixPredicateTree[1] = { 0 };

  static const int32_T c25_ab_relationalopEps[1] = { 0 };

  static const int32_T c25_ab_relationalopType[1] = { 0 };

  static const int32_T c25_ab_relopTxtEndIdx[1] = { 22 };

  static const int32_T c25_ab_relopTxtStartIdx[1] = { 2 };

  static const int32_T c25_b_relationalopEps[1] = { 0 };

  static const int32_T c25_b_relationalopType[1] = { 0 };

  static const int32_T c25_b_relopTxtEndIdx[1] = { 23 };

  static const int32_T c25_b_relopTxtStartIdx[1] = { 3 };

  static const int32_T c25_bb_relationalopEps[1] = { 0 };

  static const int32_T c25_bb_relationalopType[1] = { 0 };

  static const int32_T c25_bb_relopTxtEndIdx[1] = { 23 };

  static const int32_T c25_bb_relopTxtStartIdx[1] = { 3 };

  static const int32_T c25_f_postfixPredicateTree[1] = { 0 };

  static const int32_T c25_f_relationalopEps[1] = { 0 };

  static const int32_T c25_f_relationalopType[1] = { 0 };

  static const int32_T c25_f_relopTxtEndIdx[1] = { 22 };

  static const int32_T c25_f_relopTxtStartIdx[1] = { 2 };

  static const int32_T c25_fb_postfixPredicateTree[1] = { 0 };

  static const int32_T c25_fb_relationalopEps[1] = { 0 };

  static const int32_T c25_fb_relationalopType[1] = { 0 };

  static const int32_T c25_fb_relopTxtEndIdx[1] = { 22 };

  static const int32_T c25_fb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c25_g_relationalopEps[1] = { 0 };

  static const int32_T c25_g_relationalopType[1] = { 0 };

  static const int32_T c25_g_relopTxtEndIdx[1] = { 23 };

  static const int32_T c25_g_relopTxtStartIdx[1] = { 3 };

  static const int32_T c25_gb_relationalopEps[1] = { 0 };

  static const int32_T c25_gb_relationalopType[1] = { 0 };

  static const int32_T c25_gb_relopTxtEndIdx[1] = { 23 };

  static const int32_T c25_gb_relopTxtStartIdx[1] = { 3 };

  static const int32_T c25_k_postfixPredicateTree[1] = { 0 };

  static const int32_T c25_k_relationalopEps[1] = { 0 };

  static const int32_T c25_k_relationalopType[1] = { 0 };

  static const int32_T c25_k_relopTxtEndIdx[1] = { 22 };

  static const int32_T c25_k_relopTxtStartIdx[1] = { 2 };

  static const int32_T c25_kb_postfixPredicateTree[1] = { 0 };

  static const int32_T c25_kb_relationalopEps[1] = { 0 };

  static const int32_T c25_kb_relationalopType[1] = { 0 };

  static const int32_T c25_kb_relopTxtEndIdx[1] = { 22 };

  static const int32_T c25_kb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c25_l_relationalopEps[1] = { 0 };

  static const int32_T c25_l_relationalopType[1] = { 0 };

  static const int32_T c25_l_relopTxtEndIdx[1] = { 23 };

  static const int32_T c25_l_relopTxtStartIdx[1] = { 3 };

  static const int32_T c25_lb_relationalopEps[1] = { 0 };

  static const int32_T c25_lb_relationalopType[1] = { 0 };

  static const int32_T c25_lb_relopTxtEndIdx[1] = { 23 };

  static const int32_T c25_lb_relopTxtStartIdx[1] = { 3 };

  static const int32_T c25_p_postfixPredicateTree[1] = { 0 };

  static const int32_T c25_p_relationalopEps[1] = { 0 };

  static const int32_T c25_p_relationalopType[1] = { 0 };

  static const int32_T c25_p_relopTxtEndIdx[1] = { 22 };

  static const int32_T c25_p_relopTxtStartIdx[1] = { 2 };

  static const int32_T c25_pb_postfixPredicateTree[1] = { 0 };

  static const int32_T c25_pb_relationalopEps[1] = { 0 };

  static const int32_T c25_pb_relationalopType[1] = { 0 };

  static const int32_T c25_pb_relopTxtEndIdx[1] = { 22 };

  static const int32_T c25_pb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c25_postfixPredicateTree[1] = { 0 };

  static const int32_T c25_q_relationalopEps[1] = { 0 };

  static const int32_T c25_q_relationalopType[1] = { 0 };

  static const int32_T c25_q_relopTxtEndIdx[1] = { 23 };

  static const int32_T c25_q_relopTxtStartIdx[1] = { 3 };

  static const int32_T c25_qb_relationalopEps[1] = { 0 };

  static const int32_T c25_qb_relationalopType[1] = { 0 };

  static const int32_T c25_qb_relopTxtEndIdx[1] = { 23 };

  static const int32_T c25_qb_relopTxtStartIdx[1] = { 3 };

  static const int32_T c25_relationalopEps[1] = { 0 };

  static const int32_T c25_relationalopType[1] = { 0 };

  static const int32_T c25_relopTxtEndIdx[1] = { 22 };

  static const int32_T c25_relopTxtStartIdx[1] = { 2 };

  static const int32_T c25_u_postfixPredicateTree[1] = { 0 };

  static const int32_T c25_u_relationalopEps[1] = { 0 };

  static const int32_T c25_u_relationalopType[1] = { 0 };

  static const int32_T c25_u_relopTxtEndIdx[1] = { 22 };

  static const int32_T c25_u_relopTxtStartIdx[1] = { 2 };

  static const int32_T c25_ub_postfixPredicateTree[1] = { 0 };

  static const int32_T c25_ub_relationalopEps[1] = { 0 };

  static const int32_T c25_ub_relationalopType[1] = { 0 };

  static const int32_T c25_ub_relopTxtEndIdx[1] = { 22 };

  static const int32_T c25_ub_relopTxtStartIdx[1] = { 2 };

  static const int32_T c25_v_relationalopEps[1] = { 0 };

  static const int32_T c25_v_relationalopType[1] = { 0 };

  static const int32_T c25_v_relopTxtEndIdx[1] = { 23 };

  static const int32_T c25_v_relopTxtStartIdx[1] = { 3 };

  static const int32_T c25_vb_relationalopEps[1] = { 0 };

  static const int32_T c25_vb_relationalopType[1] = { 0 };

  static const int32_T c25_vb_relopTxtEndIdx[1] = { 23 };

  static const int32_T c25_vb_relopTxtStartIdx[1] = { 3 };

  static const uint32_T c25_c_transitionTxtEndIdx[5] = { 23U, 77U, 102U, 129U,
    169U };

  static const uint32_T c25_c_transitionTxtStartIdx[5] = { 2U, 32U, 83U, 108U,
    136U };

  static const uint32_T c25_cb_transitionTxtEndIdx[5] = { 23U, 77U, 102U, 129U,
    169U };

  static const uint32_T c25_cb_transitionTxtStartIdx[5] = { 2U, 32U, 83U, 108U,
    136U };

  static const uint32_T c25_h_transitionTxtEndIdx[5] = { 23U, 77U, 102U, 129U,
    169U };

  static const uint32_T c25_h_transitionTxtStartIdx[5] = { 2U, 32U, 83U, 108U,
    136U };

  static const uint32_T c25_hb_transitionTxtEndIdx[5] = { 23U, 77U, 102U, 129U,
    169U };

  static const uint32_T c25_hb_transitionTxtStartIdx[5] = { 2U, 32U, 83U, 108U,
    136U };

  static const uint32_T c25_m_transitionTxtEndIdx[5] = { 23U, 77U, 102U, 129U,
    169U };

  static const uint32_T c25_m_transitionTxtStartIdx[5] = { 2U, 32U, 83U, 108U,
    136U };

  static const uint32_T c25_mb_transitionTxtEndIdx[5] = { 23U, 77U, 102U, 129U,
    169U };

  static const uint32_T c25_mb_transitionTxtStartIdx[5] = { 2U, 32U, 83U, 108U,
    136U };

  static const uint32_T c25_r_transitionTxtEndIdx[5] = { 23U, 77U, 102U, 129U,
    169U };

  static const uint32_T c25_r_transitionTxtStartIdx[5] = { 2U, 32U, 83U, 108U,
    136U };

  static const uint32_T c25_rb_transitionTxtEndIdx[5] = { 23U, 77U, 102U, 129U,
    169U };

  static const uint32_T c25_rb_transitionTxtStartIdx[5] = { 2U, 32U, 83U, 108U,
    136U };

  static const uint32_T c25_w_transitionTxtEndIdx[5] = { 23U, 77U, 102U, 129U,
    169U };

  static const uint32_T c25_w_transitionTxtStartIdx[5] = { 2U, 32U, 83U, 108U,
    136U };

  static const uint32_T c25_wb_transitionTxtEndIdx[5] = { 23U, 77U, 102U, 129U,
    169U };

  static const uint32_T c25_wb_transitionTxtStartIdx[5] = { 2U, 32U, 83U, 108U,
    136U };

  static const uint32_T c25_d_transitionTxtEndIdx[4] = { 50U, 75U, 102U, 142U };

  static const uint32_T c25_d_transitionTxtStartIdx[4] = { 5U, 56U, 81U, 109U };

  static const uint32_T c25_db_transitionTxtEndIdx[4] = { 50U, 75U, 102U, 142U };

  static const uint32_T c25_db_transitionTxtStartIdx[4] = { 5U, 56U, 81U, 109U };

  static const uint32_T c25_e_transitionTxtEndIdx[4] = { 49U, 74U, 101U, 141U };

  static const uint32_T c25_e_transitionTxtStartIdx[4] = { 4U, 55U, 80U, 108U };

  static const uint32_T c25_eb_transitionTxtEndIdx[4] = { 49U, 74U, 101U, 141U };

  static const uint32_T c25_eb_transitionTxtStartIdx[4] = { 4U, 55U, 80U, 108U };

  static const uint32_T c25_i_transitionTxtEndIdx[4] = { 50U, 75U, 102U, 142U };

  static const uint32_T c25_i_transitionTxtStartIdx[4] = { 5U, 56U, 81U, 109U };

  static const uint32_T c25_ib_transitionTxtEndIdx[4] = { 50U, 75U, 102U, 142U };

  static const uint32_T c25_ib_transitionTxtStartIdx[4] = { 5U, 56U, 81U, 109U };

  static const uint32_T c25_j_transitionTxtEndIdx[4] = { 49U, 74U, 101U, 141U };

  static const uint32_T c25_j_transitionTxtStartIdx[4] = { 4U, 55U, 80U, 108U };

  static const uint32_T c25_jb_transitionTxtEndIdx[4] = { 49U, 74U, 101U, 141U };

  static const uint32_T c25_jb_transitionTxtStartIdx[4] = { 4U, 55U, 80U, 108U };

  static const uint32_T c25_n_transitionTxtEndIdx[4] = { 50U, 75U, 102U, 142U };

  static const uint32_T c25_n_transitionTxtStartIdx[4] = { 5U, 56U, 81U, 109U };

  static const uint32_T c25_nb_transitionTxtEndIdx[4] = { 50U, 75U, 102U, 142U };

  static const uint32_T c25_nb_transitionTxtStartIdx[4] = { 5U, 56U, 81U, 109U };

  static const uint32_T c25_o_transitionTxtEndIdx[4] = { 49U, 74U, 101U, 141U };

  static const uint32_T c25_o_transitionTxtStartIdx[4] = { 4U, 55U, 80U, 108U };

  static const uint32_T c25_ob_transitionTxtEndIdx[4] = { 49U, 74U, 101U, 141U };

  static const uint32_T c25_ob_transitionTxtStartIdx[4] = { 4U, 55U, 80U, 108U };

  static const uint32_T c25_s_transitionTxtEndIdx[4] = { 50U, 75U, 102U, 142U };

  static const uint32_T c25_s_transitionTxtStartIdx[4] = { 5U, 56U, 81U, 109U };

  static const uint32_T c25_sb_transitionTxtEndIdx[4] = { 50U, 75U, 102U, 142U };

  static const uint32_T c25_sb_transitionTxtStartIdx[4] = { 5U, 56U, 81U, 109U };

  static const uint32_T c25_t_transitionTxtEndIdx[4] = { 49U, 74U, 101U, 141U };

  static const uint32_T c25_t_transitionTxtStartIdx[4] = { 4U, 55U, 80U, 108U };

  static const uint32_T c25_tb_transitionTxtEndIdx[4] = { 49U, 74U, 101U, 141U };

  static const uint32_T c25_tb_transitionTxtStartIdx[4] = { 4U, 55U, 80U, 108U };

  static const uint32_T c25_x_transitionTxtEndIdx[4] = { 50U, 75U, 102U, 142U };

  static const uint32_T c25_x_transitionTxtStartIdx[4] = { 5U, 56U, 81U, 109U };

  static const uint32_T c25_xb_transitionTxtEndIdx[4] = { 50U, 75U, 102U, 142U };

  static const uint32_T c25_xb_transitionTxtStartIdx[4] = { 5U, 56U, 81U, 109U };

  static const uint32_T c25_y_transitionTxtEndIdx[4] = { 49U, 74U, 101U, 141U };

  static const uint32_T c25_y_transitionTxtStartIdx[4] = { 4U, 55U, 80U, 108U };

  static const uint32_T c25_yb_transitionTxtEndIdx[4] = { 49U, 74U, 101U, 141U };

  static const uint32_T c25_yb_transitionTxtStartIdx[4] = { 4U, 55U, 80U, 108U };

  static const uint32_T c25_ac_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c25_ac_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c25_ab_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c25_ab_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c25_b_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c25_b_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c25_bb_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c25_bb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c25_f_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c25_f_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c25_fb_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c25_fb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c25_g_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c25_g_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c25_gb_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c25_gb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c25_k_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c25_k_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c25_kb_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c25_kb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c25_l_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c25_l_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c25_lb_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c25_lb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c25_p_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c25_p_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c25_pb_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c25_pb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c25_q_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c25_q_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c25_qb_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c25_qb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c25_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c25_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c25_u_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c25_u_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c25_ub_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c25_ub_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c25_v_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c25_v_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c25_vb_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c25_vb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c25_ab_decisionTxtEndIdx = 0U;
  static const uint32_T c25_ab_decisionTxtStartIdx = 0U;
  static const uint32_T c25_ac_decisionTxtEndIdx = 0U;
  static const uint32_T c25_ac_decisionTxtStartIdx = 0U;
  static const uint32_T c25_b_decisionTxtEndIdx = 0U;
  static const uint32_T c25_b_decisionTxtStartIdx = 0U;
  static const uint32_T c25_bb_decisionTxtEndIdx = 0U;
  static const uint32_T c25_bb_decisionTxtStartIdx = 0U;
  static const uint32_T c25_bc_decisionTxtEndIdx = 0U;
  static const uint32_T c25_bc_decisionTxtStartIdx = 0U;
  static const uint32_T c25_c_decisionTxtEndIdx = 0U;
  static const uint32_T c25_c_decisionTxtStartIdx = 0U;
  static const uint32_T c25_cb_decisionTxtEndIdx = 0U;
  static const uint32_T c25_cb_decisionTxtStartIdx = 0U;
  static const uint32_T c25_cc_decisionTxtEndIdx = 0U;
  static const uint32_T c25_cc_decisionTxtStartIdx = 0U;
  static const uint32_T c25_d_decisionTxtEndIdx = 0U;
  static const uint32_T c25_d_decisionTxtStartIdx = 0U;
  static const uint32_T c25_db_decisionTxtEndIdx = 0U;
  static const uint32_T c25_db_decisionTxtStartIdx = 0U;
  static const uint32_T c25_dc_decisionTxtEndIdx = 0U;
  static const uint32_T c25_dc_decisionTxtStartIdx = 0U;
  static const uint32_T c25_decisionTxtEndIdx = 0U;
  static const uint32_T c25_decisionTxtStartIdx = 0U;
  static const uint32_T c25_e_decisionTxtEndIdx = 0U;
  static const uint32_T c25_e_decisionTxtStartIdx = 0U;
  static const uint32_T c25_eb_decisionTxtEndIdx = 0U;
  static const uint32_T c25_eb_decisionTxtStartIdx = 0U;
  static const uint32_T c25_ec_decisionTxtEndIdx = 0U;
  static const uint32_T c25_ec_decisionTxtStartIdx = 0U;
  static const uint32_T c25_f_decisionTxtEndIdx = 0U;
  static const uint32_T c25_f_decisionTxtStartIdx = 0U;
  static const uint32_T c25_fb_decisionTxtEndIdx = 0U;
  static const uint32_T c25_fb_decisionTxtStartIdx = 0U;
  static const uint32_T c25_fc_decisionTxtEndIdx = 0U;
  static const uint32_T c25_fc_decisionTxtStartIdx = 0U;
  static const uint32_T c25_g_decisionTxtEndIdx = 0U;
  static const uint32_T c25_g_decisionTxtStartIdx = 0U;
  static const uint32_T c25_gb_decisionTxtEndIdx = 0U;
  static const uint32_T c25_gb_decisionTxtStartIdx = 0U;
  static const uint32_T c25_gc_decisionTxtEndIdx = 0U;
  static const uint32_T c25_gc_decisionTxtStartIdx = 0U;
  static const uint32_T c25_h_decisionTxtEndIdx = 0U;
  static const uint32_T c25_h_decisionTxtStartIdx = 0U;
  static const uint32_T c25_hb_decisionTxtEndIdx = 0U;
  static const uint32_T c25_hb_decisionTxtStartIdx = 0U;
  static const uint32_T c25_hc_decisionTxtEndIdx = 0U;
  static const uint32_T c25_hc_decisionTxtStartIdx = 0U;
  static const uint32_T c25_i_decisionTxtEndIdx = 0U;
  static const uint32_T c25_i_decisionTxtStartIdx = 0U;
  static const uint32_T c25_ib_decisionTxtEndIdx = 0U;
  static const uint32_T c25_ib_decisionTxtStartIdx = 0U;
  static const uint32_T c25_ic_decisionTxtEndIdx = 0U;
  static const uint32_T c25_ic_decisionTxtStartIdx = 0U;
  static const uint32_T c25_j_decisionTxtEndIdx = 0U;
  static const uint32_T c25_j_decisionTxtStartIdx = 0U;
  static const uint32_T c25_jb_decisionTxtEndIdx = 0U;
  static const uint32_T c25_jb_decisionTxtStartIdx = 0U;
  static const uint32_T c25_jc_decisionTxtEndIdx = 0U;
  static const uint32_T c25_jc_decisionTxtStartIdx = 0U;
  static const uint32_T c25_k_decisionTxtEndIdx = 0U;
  static const uint32_T c25_k_decisionTxtStartIdx = 0U;
  static const uint32_T c25_kb_decisionTxtEndIdx = 0U;
  static const uint32_T c25_kb_decisionTxtStartIdx = 0U;
  static const uint32_T c25_kc_decisionTxtEndIdx = 0U;
  static const uint32_T c25_kc_decisionTxtStartIdx = 0U;
  static const uint32_T c25_l_decisionTxtEndIdx = 0U;
  static const uint32_T c25_l_decisionTxtStartIdx = 0U;
  static const uint32_T c25_lb_decisionTxtEndIdx = 0U;
  static const uint32_T c25_lb_decisionTxtStartIdx = 0U;
  static const uint32_T c25_lc_decisionTxtEndIdx = 0U;
  static const uint32_T c25_lc_decisionTxtStartIdx = 0U;
  static const uint32_T c25_m_decisionTxtEndIdx = 0U;
  static const uint32_T c25_m_decisionTxtStartIdx = 0U;
  static const uint32_T c25_mb_decisionTxtEndIdx = 0U;
  static const uint32_T c25_mb_decisionTxtStartIdx = 0U;
  static const uint32_T c25_mc_decisionTxtEndIdx = 0U;
  static const uint32_T c25_mc_decisionTxtStartIdx = 0U;
  static const uint32_T c25_n_decisionTxtEndIdx = 0U;
  static const uint32_T c25_n_decisionTxtStartIdx = 0U;
  static const uint32_T c25_nb_decisionTxtEndIdx = 0U;
  static const uint32_T c25_nb_decisionTxtStartIdx = 0U;
  static const uint32_T c25_nc_decisionTxtEndIdx = 0U;
  static const uint32_T c25_nc_decisionTxtStartIdx = 0U;
  static const uint32_T c25_o_decisionTxtEndIdx = 0U;
  static const uint32_T c25_o_decisionTxtStartIdx = 0U;
  static const uint32_T c25_ob_decisionTxtEndIdx = 0U;
  static const uint32_T c25_ob_decisionTxtStartIdx = 0U;
  static const uint32_T c25_oc_decisionTxtEndIdx = 0U;
  static const uint32_T c25_oc_decisionTxtStartIdx = 0U;
  static const uint32_T c25_p_decisionTxtEndIdx = 0U;
  static const uint32_T c25_p_decisionTxtStartIdx = 0U;
  static const uint32_T c25_pb_decisionTxtEndIdx = 0U;
  static const uint32_T c25_pb_decisionTxtStartIdx = 0U;
  static const uint32_T c25_pc_decisionTxtEndIdx = 0U;
  static const uint32_T c25_pc_decisionTxtStartIdx = 0U;
  static const uint32_T c25_q_decisionTxtEndIdx = 0U;
  static const uint32_T c25_q_decisionTxtStartIdx = 0U;
  static const uint32_T c25_qb_decisionTxtEndIdx = 0U;
  static const uint32_T c25_qb_decisionTxtStartIdx = 0U;
  static const uint32_T c25_qc_decisionTxtEndIdx = 0U;
  static const uint32_T c25_qc_decisionTxtStartIdx = 0U;
  static const uint32_T c25_r_decisionTxtEndIdx = 0U;
  static const uint32_T c25_r_decisionTxtStartIdx = 0U;
  static const uint32_T c25_rb_decisionTxtEndIdx = 0U;
  static const uint32_T c25_rb_decisionTxtStartIdx = 0U;
  static const uint32_T c25_rc_decisionTxtEndIdx = 0U;
  static const uint32_T c25_rc_decisionTxtStartIdx = 0U;
  static const uint32_T c25_s_decisionTxtEndIdx = 0U;
  static const uint32_T c25_s_decisionTxtStartIdx = 0U;
  static const uint32_T c25_sb_decisionTxtEndIdx = 0U;
  static const uint32_T c25_sb_decisionTxtStartIdx = 0U;
  static const uint32_T c25_sc_decisionTxtEndIdx = 0U;
  static const uint32_T c25_sc_decisionTxtStartIdx = 0U;
  static const uint32_T c25_t_decisionTxtEndIdx = 0U;
  static const uint32_T c25_t_decisionTxtStartIdx = 0U;
  static const uint32_T c25_tb_decisionTxtEndIdx = 0U;
  static const uint32_T c25_tb_decisionTxtStartIdx = 0U;
  static const uint32_T c25_tc_decisionTxtEndIdx = 0U;
  static const uint32_T c25_tc_decisionTxtStartIdx = 0U;
  static const uint32_T c25_u_decisionTxtEndIdx = 0U;
  static const uint32_T c25_u_decisionTxtStartIdx = 0U;
  static const uint32_T c25_ub_decisionTxtEndIdx = 0U;
  static const uint32_T c25_ub_decisionTxtStartIdx = 0U;
  static const uint32_T c25_uc_decisionTxtEndIdx = 0U;
  static const uint32_T c25_uc_decisionTxtStartIdx = 0U;
  static const uint32_T c25_v_decisionTxtEndIdx = 0U;
  static const uint32_T c25_v_decisionTxtStartIdx = 0U;
  static const uint32_T c25_vb_decisionTxtEndIdx = 0U;
  static const uint32_T c25_vb_decisionTxtStartIdx = 0U;
  static const uint32_T c25_vc_decisionTxtEndIdx = 0U;
  static const uint32_T c25_vc_decisionTxtStartIdx = 0U;
  static const uint32_T c25_w_decisionTxtEndIdx = 0U;
  static const uint32_T c25_w_decisionTxtStartIdx = 0U;
  static const uint32_T c25_wb_decisionTxtEndIdx = 0U;
  static const uint32_T c25_wb_decisionTxtStartIdx = 0U;
  static const uint32_T c25_wc_decisionTxtEndIdx = 0U;
  static const uint32_T c25_wc_decisionTxtStartIdx = 0U;
  static const uint32_T c25_x_decisionTxtEndIdx = 0U;
  static const uint32_T c25_x_decisionTxtStartIdx = 0U;
  static const uint32_T c25_xb_decisionTxtEndIdx = 0U;
  static const uint32_T c25_xb_decisionTxtStartIdx = 0U;
  static const uint32_T c25_y_decisionTxtEndIdx = 0U;
  static const uint32_T c25_y_decisionTxtStartIdx = 0U;
  static const uint32_T c25_yb_decisionTxtEndIdx = 0U;
  static const uint32_T c25_yb_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c25_chart_data_browse_helper);
  chartInstance->c25_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c25_RuntimeVar,
    &chartInstance->c25_IsDebuggerActive,
    &chartInstance->c25_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c25_mlFcnLineNumber, &chartInstance->c25_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c25_covrtInstance, 73U, 1U,
    83U, 1967U);
  covrtChartInitFcn(chartInstance->c25_covrtInstance, 2U, false, false, false);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 0U, 10U, false, false,
                    false, 0U, &c25_decisionTxtStartIdx, &c25_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 1U, 2U, true, false, false,
                    0U, &c25_b_decisionTxtStartIdx, &c25_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 2U, 1U, false, false,
                    false, 0U, &c25_c_decisionTxtStartIdx,
                    &c25_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 3U, 3U, true, true, false,
                    0U, &c25_d_decisionTxtStartIdx, &c25_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c25_e_decisionTxtStartIdx,
                    &c25_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 5U, 0U, false, false,
                    false, 0U, &c25_f_decisionTxtStartIdx,
                    &c25_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 6U, 0U, false, false,
                    false, 0U, &c25_g_decisionTxtStartIdx,
                    &c25_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 7U, 0U, false, false,
                    false, 0U, &c25_h_decisionTxtStartIdx,
                    &c25_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 8U, 2U, true, false, false,
                    0U, &c25_i_decisionTxtStartIdx, &c25_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 9U, 1U, false, false,
                    false, 0U, &c25_j_decisionTxtStartIdx,
                    &c25_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 10U, 3U, true, true, false,
                    0U, &c25_k_decisionTxtStartIdx, &c25_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 11U, 0U, false, false,
                    false, 0U, &c25_l_decisionTxtStartIdx,
                    &c25_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 12U, 0U, false, false,
                    false, 0U, &c25_m_decisionTxtStartIdx,
                    &c25_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 13U, 0U, false, false,
                    false, 0U, &c25_n_decisionTxtStartIdx,
                    &c25_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 14U, 0U, false, false,
                    false, 0U, &c25_o_decisionTxtStartIdx,
                    &c25_o_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 15U, 2U, true, false,
                    false, 0U, &c25_p_decisionTxtStartIdx,
                    &c25_p_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 16U, 1U, false, false,
                    false, 0U, &c25_q_decisionTxtStartIdx,
                    &c25_q_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 17U, 3U, true, true, false,
                    0U, &c25_r_decisionTxtStartIdx, &c25_r_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 18U, 0U, false, false,
                    false, 0U, &c25_s_decisionTxtStartIdx,
                    &c25_s_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 19U, 0U, false, false,
                    false, 0U, &c25_t_decisionTxtStartIdx,
                    &c25_t_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 20U, 0U, false, false,
                    false, 0U, &c25_u_decisionTxtStartIdx,
                    &c25_u_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 21U, 0U, false, false,
                    false, 0U, &c25_v_decisionTxtStartIdx,
                    &c25_v_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 22U, 2U, true, false,
                    false, 0U, &c25_w_decisionTxtStartIdx,
                    &c25_w_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 23U, 1U, false, false,
                    false, 0U, &c25_x_decisionTxtStartIdx,
                    &c25_x_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 24U, 3U, true, true, false,
                    0U, &c25_y_decisionTxtStartIdx, &c25_y_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 25U, 0U, false, false,
                    false, 0U, &c25_ab_decisionTxtStartIdx,
                    &c25_ab_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 26U, 0U, false, false,
                    false, 0U, &c25_bb_decisionTxtStartIdx,
                    &c25_bb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 27U, 0U, false, false,
                    false, 0U, &c25_cb_decisionTxtStartIdx,
                    &c25_cb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 28U, 0U, false, false,
                    false, 0U, &c25_db_decisionTxtStartIdx,
                    &c25_db_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 29U, 2U, true, false,
                    false, 0U, &c25_eb_decisionTxtStartIdx,
                    &c25_eb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 30U, 1U, false, false,
                    false, 0U, &c25_fb_decisionTxtStartIdx,
                    &c25_fb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 31U, 3U, true, true, false,
                    0U, &c25_gb_decisionTxtStartIdx, &c25_gb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 32U, 0U, false, false,
                    false, 0U, &c25_hb_decisionTxtStartIdx,
                    &c25_hb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 33U, 0U, false, false,
                    false, 0U, &c25_ib_decisionTxtStartIdx,
                    &c25_ib_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 34U, 0U, false, false,
                    false, 0U, &c25_jb_decisionTxtStartIdx,
                    &c25_jb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 35U, 0U, false, false,
                    false, 0U, &c25_kb_decisionTxtStartIdx,
                    &c25_kb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 36U, 2U, true, false,
                    false, 0U, &c25_lb_decisionTxtStartIdx,
                    &c25_lb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 37U, 1U, false, false,
                    false, 0U, &c25_mb_decisionTxtStartIdx,
                    &c25_mb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 38U, 3U, true, true, false,
                    0U, &c25_nb_decisionTxtStartIdx, &c25_nb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 39U, 0U, false, false,
                    false, 0U, &c25_ob_decisionTxtStartIdx,
                    &c25_ob_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 40U, 0U, false, false,
                    false, 0U, &c25_pb_decisionTxtStartIdx,
                    &c25_pb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 41U, 0U, false, false,
                    false, 0U, &c25_qb_decisionTxtStartIdx,
                    &c25_qb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 42U, 0U, false, false,
                    false, 0U, &c25_rb_decisionTxtStartIdx,
                    &c25_rb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 43U, 2U, true, false,
                    false, 0U, &c25_sb_decisionTxtStartIdx,
                    &c25_sb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 44U, 1U, false, false,
                    false, 0U, &c25_tb_decisionTxtStartIdx,
                    &c25_tb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 45U, 3U, true, true, false,
                    0U, &c25_ub_decisionTxtStartIdx, &c25_ub_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 46U, 0U, false, false,
                    false, 0U, &c25_vb_decisionTxtStartIdx,
                    &c25_vb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 47U, 0U, false, false,
                    false, 0U, &c25_wb_decisionTxtStartIdx,
                    &c25_wb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 48U, 0U, false, false,
                    false, 0U, &c25_xb_decisionTxtStartIdx,
                    &c25_xb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 49U, 0U, false, false,
                    false, 0U, &c25_yb_decisionTxtStartIdx,
                    &c25_yb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 50U, 2U, true, false,
                    false, 0U, &c25_ac_decisionTxtStartIdx,
                    &c25_ac_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 51U, 1U, false, false,
                    false, 0U, &c25_bc_decisionTxtStartIdx,
                    &c25_bc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 52U, 3U, true, true, false,
                    0U, &c25_cc_decisionTxtStartIdx, &c25_cc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 53U, 0U, false, false,
                    false, 0U, &c25_dc_decisionTxtStartIdx,
                    &c25_dc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 54U, 0U, false, false,
                    false, 0U, &c25_ec_decisionTxtStartIdx,
                    &c25_ec_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 55U, 0U, false, false,
                    false, 0U, &c25_fc_decisionTxtStartIdx,
                    &c25_fc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 56U, 0U, false, false,
                    false, 0U, &c25_gc_decisionTxtStartIdx,
                    &c25_gc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 57U, 2U, true, false,
                    false, 0U, &c25_hc_decisionTxtStartIdx,
                    &c25_hc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 58U, 1U, false, false,
                    false, 0U, &c25_ic_decisionTxtStartIdx,
                    &c25_ic_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 59U, 3U, true, true, false,
                    0U, &c25_jc_decisionTxtStartIdx, &c25_jc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 60U, 0U, false, false,
                    false, 0U, &c25_kc_decisionTxtStartIdx,
                    &c25_kc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 61U, 0U, false, false,
                    false, 0U, &c25_lc_decisionTxtStartIdx,
                    &c25_lc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 62U, 0U, false, false,
                    false, 0U, &c25_mc_decisionTxtStartIdx,
                    &c25_mc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 63U, 0U, false, false,
                    false, 0U, &c25_nc_decisionTxtStartIdx,
                    &c25_nc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 64U, 2U, true, false,
                    false, 0U, &c25_oc_decisionTxtStartIdx,
                    &c25_oc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 65U, 1U, false, false,
                    false, 0U, &c25_pc_decisionTxtStartIdx,
                    &c25_pc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 66U, 3U, true, true, false,
                    0U, &c25_qc_decisionTxtStartIdx, &c25_qc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 67U, 0U, false, false,
                    false, 0U, &c25_rc_decisionTxtStartIdx,
                    &c25_rc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 68U, 0U, false, false,
                    false, 0U, &c25_sc_decisionTxtStartIdx,
                    &c25_sc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 69U, 0U, false, false,
                    false, 0U, &c25_tc_decisionTxtStartIdx,
                    &c25_tc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 70U, 0U, false, false,
                    false, 0U, &c25_uc_decisionTxtStartIdx,
                    &c25_uc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 71U, 1U, false, false,
                    false, 0U, &c25_vc_decisionTxtStartIdx,
                    &c25_vc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c25_covrtInstance, 72U, 0U, false, false,
                    false, 0U, &c25_wc_decisionTxtStartIdx,
                    &c25_wc_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 59U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 11U, 1,
                    c25_transitionTxtStartIdx, c25_transitionTxtEndIdx, 1U,
                    c25_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 11U, 1,
    c25_relopTxtStartIdx, c25_relopTxtEndIdx, c25_relationalopEps,
    c25_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 42U, 1,
                    c25_b_transitionTxtStartIdx, c25_b_transitionTxtEndIdx, 2U,
                    c25_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 42U, 1,
    c25_b_relopTxtStartIdx, c25_b_relopTxtEndIdx, c25_b_relationalopEps,
    c25_b_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 80U, 5,
                    c25_c_transitionTxtStartIdx, c25_c_transitionTxtEndIdx, 10U,
                    c25_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 80U, 5,
    c25_c_relopTxtStartIdx, c25_c_relopTxtEndIdx, c25_c_relationalopEps,
    c25_c_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 54U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 26U, 4,
                    c25_d_transitionTxtStartIdx, c25_d_transitionTxtEndIdx, 8U,
                    c25_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 26U, 4,
    c25_d_relopTxtStartIdx, c25_d_relopTxtEndIdx, c25_d_relationalopEps,
    c25_d_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 13U, 4,
                    c25_e_transitionTxtStartIdx, c25_e_transitionTxtEndIdx, 7U,
                    c25_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 13U, 4,
    c25_e_relopTxtStartIdx, c25_e_relopTxtEndIdx, c25_e_relationalopEps,
    c25_e_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 27U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 73U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 34U, 1,
                    c25_f_transitionTxtStartIdx, c25_f_transitionTxtEndIdx, 1U,
                    c25_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 34U, 1,
    c25_f_relopTxtStartIdx, c25_f_relopTxtEndIdx, c25_f_relationalopEps,
    c25_f_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 35U, 1,
                    c25_g_transitionTxtStartIdx, c25_g_transitionTxtEndIdx, 2U,
                    c25_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 35U, 1,
    c25_g_relopTxtStartIdx, c25_g_relopTxtEndIdx, c25_g_relationalopEps,
    c25_g_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 32U, 5,
                    c25_h_transitionTxtStartIdx, c25_h_transitionTxtEndIdx, 10U,
                    c25_h_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 32U, 5,
    c25_h_relopTxtStartIdx, c25_h_relopTxtEndIdx, c25_h_relationalopEps,
    c25_h_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 64U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 81U, 4,
                    c25_i_transitionTxtStartIdx, c25_i_transitionTxtEndIdx, 8U,
                    c25_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 81U, 4,
    c25_i_relopTxtStartIdx, c25_i_relopTxtEndIdx, c25_i_relationalopEps,
    c25_i_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 70U, 4,
                    c25_j_transitionTxtStartIdx, c25_j_transitionTxtEndIdx, 7U,
                    c25_j_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 70U, 4,
    c25_j_relopTxtStartIdx, c25_j_relopTxtEndIdx, c25_j_relationalopEps,
    c25_j_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 53U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 14U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 20U, 1,
                    c25_k_transitionTxtStartIdx, c25_k_transitionTxtEndIdx, 1U,
                    c25_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 20U, 1,
    c25_k_relopTxtStartIdx, c25_k_relopTxtEndIdx, c25_k_relationalopEps,
    c25_k_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 4U, 1,
                    c25_l_transitionTxtStartIdx, c25_l_transitionTxtEndIdx, 2U,
                    c25_l_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 4U, 1,
    c25_l_relopTxtStartIdx, c25_l_relopTxtEndIdx, c25_l_relationalopEps,
    c25_l_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 51U, 5,
                    c25_m_transitionTxtStartIdx, c25_m_transitionTxtEndIdx, 10U,
                    c25_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 51U, 5,
    c25_m_relopTxtStartIdx, c25_m_relopTxtEndIdx, c25_m_relationalopEps,
    c25_m_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 76U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 24U, 4,
                    c25_n_transitionTxtStartIdx, c25_n_transitionTxtEndIdx, 8U,
                    c25_n_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 24U, 4,
    c25_n_relopTxtStartIdx, c25_n_relopTxtEndIdx, c25_n_relationalopEps,
    c25_n_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 58U, 4,
                    c25_o_transitionTxtStartIdx, c25_o_transitionTxtEndIdx, 7U,
                    c25_o_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 58U, 4,
    c25_o_relopTxtStartIdx, c25_o_relopTxtEndIdx, c25_o_relationalopEps,
    c25_o_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 29U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 49U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 82U, 1,
                    c25_p_transitionTxtStartIdx, c25_p_transitionTxtEndIdx, 1U,
                    c25_p_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 82U, 1,
    c25_p_relopTxtStartIdx, c25_p_relopTxtEndIdx, c25_p_relationalopEps,
    c25_p_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 7U, 1,
                    c25_q_transitionTxtStartIdx, c25_q_transitionTxtEndIdx, 2U,
                    c25_q_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 7U, 1,
    c25_q_relopTxtStartIdx, c25_q_relopTxtEndIdx, c25_q_relationalopEps,
    c25_q_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 65U, 5,
                    c25_r_transitionTxtStartIdx, c25_r_transitionTxtEndIdx, 10U,
                    c25_r_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 65U, 5,
    c25_r_relopTxtStartIdx, c25_r_relopTxtEndIdx, c25_r_relationalopEps,
    c25_r_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 66U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 22U, 4,
                    c25_s_transitionTxtStartIdx, c25_s_transitionTxtEndIdx, 8U,
                    c25_s_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 22U, 4,
    c25_s_relopTxtStartIdx, c25_s_relopTxtEndIdx, c25_s_relationalopEps,
    c25_s_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 44U, 4,
                    c25_t_transitionTxtStartIdx, c25_t_transitionTxtEndIdx, 7U,
                    c25_t_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 44U, 4,
    c25_t_relopTxtStartIdx, c25_t_relopTxtEndIdx, c25_t_relationalopEps,
    c25_t_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 6U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 12U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 57U, 1,
                    c25_u_transitionTxtStartIdx, c25_u_transitionTxtEndIdx, 1U,
                    c25_u_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 57U, 1,
    c25_u_relopTxtStartIdx, c25_u_relopTxtEndIdx, c25_u_relationalopEps,
    c25_u_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 41U, 1,
                    c25_v_transitionTxtStartIdx, c25_v_transitionTxtEndIdx, 2U,
                    c25_v_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 41U, 1,
    c25_v_relopTxtStartIdx, c25_v_relopTxtEndIdx, c25_v_relationalopEps,
    c25_v_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 50U, 5,
                    c25_w_transitionTxtStartIdx, c25_w_transitionTxtEndIdx, 10U,
                    c25_w_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 50U, 5,
    c25_w_relopTxtStartIdx, c25_w_relopTxtEndIdx, c25_w_relationalopEps,
    c25_w_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 31U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 18U, 4,
                    c25_x_transitionTxtStartIdx, c25_x_transitionTxtEndIdx, 8U,
                    c25_x_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 18U, 4,
    c25_x_relopTxtStartIdx, c25_x_relopTxtEndIdx, c25_x_relationalopEps,
    c25_x_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 47U, 4,
                    c25_y_transitionTxtStartIdx, c25_y_transitionTxtEndIdx, 7U,
                    c25_y_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 47U, 4,
    c25_y_relopTxtStartIdx, c25_y_relopTxtEndIdx, c25_y_relationalopEps,
    c25_y_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 72U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 78U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 68U, 1,
                    c25_ab_transitionTxtStartIdx, c25_ab_transitionTxtEndIdx, 1U,
                    c25_ab_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 68U, 1,
    c25_ab_relopTxtStartIdx, c25_ab_relopTxtEndIdx, c25_ab_relationalopEps,
    c25_ab_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 55U, 1,
                    c25_bb_transitionTxtStartIdx, c25_bb_transitionTxtEndIdx, 2U,
                    c25_bb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 55U, 1,
    c25_bb_relopTxtStartIdx, c25_bb_relopTxtEndIdx, c25_bb_relationalopEps,
    c25_bb_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 15U, 5,
                    c25_cb_transitionTxtStartIdx, c25_cb_transitionTxtEndIdx,
                    10U, c25_cb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 15U, 5,
    c25_cb_relopTxtStartIdx, c25_cb_relopTxtEndIdx, c25_cb_relationalopEps,
    c25_cb_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 40U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 36U, 4,
                    c25_db_transitionTxtStartIdx, c25_db_transitionTxtEndIdx, 8U,
                    c25_db_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 36U, 4,
    c25_db_relopTxtStartIdx, c25_db_relopTxtEndIdx, c25_db_relationalopEps,
    c25_db_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 61U, 4,
                    c25_eb_transitionTxtStartIdx, c25_eb_transitionTxtEndIdx, 7U,
                    c25_eb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 61U, 4,
    c25_eb_relopTxtStartIdx, c25_eb_relopTxtEndIdx, c25_eb_relationalopEps,
    c25_eb_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 69U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 17U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 33U, 1,
                    c25_fb_transitionTxtStartIdx, c25_fb_transitionTxtEndIdx, 1U,
                    c25_fb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 33U, 1,
    c25_fb_relopTxtStartIdx, c25_fb_relopTxtEndIdx, c25_fb_relationalopEps,
    c25_fb_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 25U, 1,
                    c25_gb_transitionTxtStartIdx, c25_gb_transitionTxtEndIdx, 2U,
                    c25_gb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 25U, 1,
    c25_gb_relopTxtStartIdx, c25_gb_relopTxtEndIdx, c25_gb_relationalopEps,
    c25_gb_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 67U, 5,
                    c25_hb_transitionTxtStartIdx, c25_hb_transitionTxtEndIdx,
                    10U, c25_hb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 67U, 5,
    c25_hb_relopTxtStartIdx, c25_hb_relopTxtEndIdx, c25_hb_relationalopEps,
    c25_hb_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 74U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 8U, 4,
                    c25_ib_transitionTxtStartIdx, c25_ib_transitionTxtEndIdx, 8U,
                    c25_ib_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 8U, 4,
    c25_ib_relopTxtStartIdx, c25_ib_relopTxtEndIdx, c25_ib_relationalopEps,
    c25_ib_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 45U, 4,
                    c25_jb_transitionTxtStartIdx, c25_jb_transitionTxtEndIdx, 7U,
                    c25_jb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 45U, 4,
    c25_jb_relopTxtStartIdx, c25_jb_relopTxtEndIdx, c25_jb_relationalopEps,
    c25_jb_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 30U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 9U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 19U, 1,
                    c25_kb_transitionTxtStartIdx, c25_kb_transitionTxtEndIdx, 1U,
                    c25_kb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 19U, 1,
    c25_kb_relopTxtStartIdx, c25_kb_relopTxtEndIdx, c25_kb_relationalopEps,
    c25_kb_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 43U, 1,
                    c25_lb_transitionTxtStartIdx, c25_lb_transitionTxtEndIdx, 2U,
                    c25_lb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 43U, 1,
    c25_lb_relopTxtStartIdx, c25_lb_relopTxtEndIdx, c25_lb_relationalopEps,
    c25_lb_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 5U, 5,
                    c25_mb_transitionTxtStartIdx, c25_mb_transitionTxtEndIdx,
                    10U, c25_mb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 5U, 5,
    c25_mb_relopTxtStartIdx, c25_mb_relopTxtEndIdx, c25_mb_relationalopEps,
    c25_mb_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 46U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 3U, 4,
                    c25_nb_transitionTxtStartIdx, c25_nb_transitionTxtEndIdx, 8U,
                    c25_nb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 3U, 4,
    c25_nb_relopTxtStartIdx, c25_nb_relopTxtEndIdx, c25_nb_relationalopEps,
    c25_nb_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 38U, 4,
                    c25_ob_transitionTxtStartIdx, c25_ob_transitionTxtEndIdx, 7U,
                    c25_ob_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 38U, 4,
    c25_ob_relopTxtStartIdx, c25_ob_relopTxtEndIdx, c25_ob_relationalopEps,
    c25_ob_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 52U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 39U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 10U, 1,
                    c25_pb_transitionTxtStartIdx, c25_pb_transitionTxtEndIdx, 1U,
                    c25_pb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 10U, 1,
    c25_pb_relopTxtStartIdx, c25_pb_relopTxtEndIdx, c25_pb_relationalopEps,
    c25_pb_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 62U, 1,
                    c25_qb_transitionTxtStartIdx, c25_qb_transitionTxtEndIdx, 2U,
                    c25_qb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 62U, 1,
    c25_qb_relopTxtStartIdx, c25_qb_relopTxtEndIdx, c25_qb_relationalopEps,
    c25_qb_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 77U, 5,
                    c25_rb_transitionTxtStartIdx, c25_rb_transitionTxtEndIdx,
                    10U, c25_rb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 77U, 5,
    c25_rb_relopTxtStartIdx, c25_rb_relopTxtEndIdx, c25_rb_relationalopEps,
    c25_rb_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 60U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 75U, 4,
                    c25_sb_transitionTxtStartIdx, c25_sb_transitionTxtEndIdx, 8U,
                    c25_sb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 75U, 4,
    c25_sb_relopTxtStartIdx, c25_sb_relopTxtEndIdx, c25_sb_relationalopEps,
    c25_sb_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 48U, 4,
                    c25_tb_transitionTxtStartIdx, c25_tb_transitionTxtEndIdx, 7U,
                    c25_tb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 48U, 4,
    c25_tb_relopTxtStartIdx, c25_tb_relopTxtEndIdx, c25_tb_relationalopEps,
    c25_tb_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 63U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 37U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 21U, 1,
                    c25_ub_transitionTxtStartIdx, c25_ub_transitionTxtEndIdx, 1U,
                    c25_ub_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 21U, 1,
    c25_ub_relopTxtStartIdx, c25_ub_relopTxtEndIdx, c25_ub_relationalopEps,
    c25_ub_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 71U, 1,
                    c25_vb_transitionTxtStartIdx, c25_vb_transitionTxtEndIdx, 2U,
                    c25_vb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 71U, 1,
    c25_vb_relopTxtStartIdx, c25_vb_relopTxtEndIdx, c25_vb_relationalopEps,
    c25_vb_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 23U, 5,
                    c25_wb_transitionTxtStartIdx, c25_wb_transitionTxtEndIdx,
                    10U, c25_wb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 23U, 5,
    c25_wb_relopTxtStartIdx, c25_wb_relopTxtEndIdx, c25_wb_relationalopEps,
    c25_wb_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 79U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 56U, 4,
                    c25_xb_transitionTxtStartIdx, c25_xb_transitionTxtEndIdx, 8U,
                    c25_xb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 56U, 4,
    c25_xb_relopTxtStartIdx, c25_xb_relopTxtEndIdx, c25_xb_relationalopEps,
    c25_xb_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 28U, 4,
                    c25_yb_transitionTxtStartIdx, c25_yb_transitionTxtEndIdx, 7U,
                    c25_yb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c25_covrtInstance, 28U, 4,
    c25_yb_relopTxtStartIdx, c25_yb_relopTxtEndIdx, c25_yb_relationalopEps,
    c25_yb_relationalopType);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 16U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c25_covrtInstance, 2U, 2,
                    c25_ac_transitionTxtStartIdx, c25_ac_transitionTxtEndIdx, 3U,
                    c25_ac_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c25_ECU_baseline_S
  (SFc25_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c25_RuntimeVar);
  sf_mex_destroy(&chartInstance->c25_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c25_covrtInstance);
}

static void enable_c25_ECU_baseline_S(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c25_ECU_baseline_S(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c25_set_sim_state_side_effects_c25_ECU_baseline_S
  (SFc25_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c25_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c25_is_CONVERT_GRU == c25_IN_CONVERT) && (sf_mex_sub
         (chartInstance->c25_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 3) == 0.0)) {
      chartInstance->c25_temporalCounter_i1 = 0U;
    }

    chartInstance->c25_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c25_ECU_baseline_S(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c25_i;
  int32_T c25_i1;
  int32_T c25_i10;
  int32_T c25_i11;
  int32_T c25_i12;
  int32_T c25_i13;
  int32_T c25_i14;
  int32_T c25_i15;
  int32_T c25_i16;
  int32_T c25_i17;
  int32_T c25_i18;
  int32_T c25_i2;
  int32_T c25_i3;
  int32_T c25_i4;
  int32_T c25_i5;
  int32_T c25_i6;
  int32_T c25_i7;
  int32_T c25_i8;
  int32_T c25_i9;
  c25_set_sim_state_side_effects_c25_ECU_baseline_S(chartInstance);
  chartInstance->c25_JITTransitionAnimation[0] = 0U;
  chartInstance->c25_JITTransitionAnimation[1] = 0U;
  chartInstance->c25_JITTransitionAnimation[2] = 0U;
  chartInstance->c25_JITTransitionAnimation[3] = 0U;
  chartInstance->c25_JITTransitionAnimation[4] = 0U;
  chartInstance->c25_JITTransitionAnimation[5] = 0U;
  chartInstance->c25_JITTransitionAnimation[6] = 0U;
  chartInstance->c25_JITTransitionAnimation[7] = 0U;
  chartInstance->c25_JITTransitionAnimation[8] = 0U;
  chartInstance->c25_JITTransitionAnimation[9] = 0U;
  chartInstance->c25_JITTransitionAnimation[10] = 0U;
  chartInstance->c25_JITTransitionAnimation[11] = 0U;
  chartInstance->c25_JITTransitionAnimation[12] = 0U;
  chartInstance->c25_JITTransitionAnimation[13] = 0U;
  chartInstance->c25_JITTransitionAnimation[14] = 0U;
  chartInstance->c25_JITTransitionAnimation[15] = 0U;
  chartInstance->c25_JITTransitionAnimation[16] = 0U;
  chartInstance->c25_JITTransitionAnimation[17] = 0U;
  chartInstance->c25_JITTransitionAnimation[18] = 0U;
  chartInstance->c25_JITTransitionAnimation[19] = 0U;
  chartInstance->c25_JITTransitionAnimation[20] = 0U;
  chartInstance->c25_JITTransitionAnimation[21] = 0U;
  chartInstance->c25_JITTransitionAnimation[22] = 0U;
  chartInstance->c25_JITTransitionAnimation[23] = 0U;
  chartInstance->c25_JITTransitionAnimation[24] = 0U;
  chartInstance->c25_JITTransitionAnimation[25] = 0U;
  chartInstance->c25_JITTransitionAnimation[26] = 0U;
  chartInstance->c25_JITTransitionAnimation[27] = 0U;
  chartInstance->c25_JITTransitionAnimation[28] = 0U;
  chartInstance->c25_JITTransitionAnimation[29] = 0U;
  chartInstance->c25_JITTransitionAnimation[30] = 0U;
  chartInstance->c25_JITTransitionAnimation[31] = 0U;
  chartInstance->c25_JITTransitionAnimation[32] = 0U;
  chartInstance->c25_JITTransitionAnimation[33] = 0U;
  chartInstance->c25_JITTransitionAnimation[34] = 0U;
  chartInstance->c25_JITTransitionAnimation[35] = 0U;
  chartInstance->c25_JITTransitionAnimation[36] = 0U;
  chartInstance->c25_JITTransitionAnimation[37] = 0U;
  chartInstance->c25_JITTransitionAnimation[38] = 0U;
  chartInstance->c25_JITTransitionAnimation[39] = 0U;
  chartInstance->c25_JITTransitionAnimation[40] = 0U;
  chartInstance->c25_JITTransitionAnimation[41] = 0U;
  chartInstance->c25_JITTransitionAnimation[42] = 0U;
  chartInstance->c25_JITTransitionAnimation[43] = 0U;
  chartInstance->c25_JITTransitionAnimation[44] = 0U;
  chartInstance->c25_JITTransitionAnimation[45] = 0U;
  chartInstance->c25_JITTransitionAnimation[46] = 0U;
  chartInstance->c25_JITTransitionAnimation[47] = 0U;
  chartInstance->c25_JITTransitionAnimation[48] = 0U;
  chartInstance->c25_JITTransitionAnimation[49] = 0U;
  chartInstance->c25_JITTransitionAnimation[50] = 0U;
  chartInstance->c25_JITTransitionAnimation[51] = 0U;
  chartInstance->c25_JITTransitionAnimation[52] = 0U;
  chartInstance->c25_JITTransitionAnimation[53] = 0U;
  chartInstance->c25_JITTransitionAnimation[54] = 0U;
  chartInstance->c25_JITTransitionAnimation[55] = 0U;
  chartInstance->c25_JITTransitionAnimation[56] = 0U;
  chartInstance->c25_JITTransitionAnimation[57] = 0U;
  chartInstance->c25_JITTransitionAnimation[58] = 0U;
  chartInstance->c25_JITTransitionAnimation[59] = 0U;
  chartInstance->c25_JITTransitionAnimation[60] = 0U;
  chartInstance->c25_JITTransitionAnimation[61] = 0U;
  chartInstance->c25_JITTransitionAnimation[62] = 0U;
  chartInstance->c25_JITTransitionAnimation[63] = 0U;
  chartInstance->c25_JITTransitionAnimation[64] = 0U;
  chartInstance->c25_JITTransitionAnimation[65] = 0U;
  chartInstance->c25_JITTransitionAnimation[66] = 0U;
  chartInstance->c25_JITTransitionAnimation[67] = 0U;
  chartInstance->c25_JITTransitionAnimation[68] = 0U;
  chartInstance->c25_JITTransitionAnimation[69] = 0U;
  chartInstance->c25_JITTransitionAnimation[70] = 0U;
  chartInstance->c25_JITTransitionAnimation[71] = 0U;
  chartInstance->c25_JITTransitionAnimation[72] = 0U;
  chartInstance->c25_JITTransitionAnimation[73] = 0U;
  chartInstance->c25_JITTransitionAnimation[74] = 0U;
  chartInstance->c25_JITTransitionAnimation[75] = 0U;
  chartInstance->c25_JITTransitionAnimation[76] = 0U;
  chartInstance->c25_JITTransitionAnimation[77] = 0U;
  chartInstance->c25_JITTransitionAnimation[78] = 0U;
  chartInstance->c25_JITTransitionAnimation[79] = 0U;
  chartInstance->c25_JITTransitionAnimation[80] = 0U;
  chartInstance->c25_JITTransitionAnimation[81] = 0U;
  chartInstance->c25_JITTransitionAnimation[82] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 678U, (real_T)
                    *chartInstance->c25_IN_RS485_FAIL);
  covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 677U, (real_T)
                    *chartInstance->c25_IN_ICM_C_EID_AL_EID_MAJOR);
  covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 676U, (real_T)
                    *chartInstance->c25_IN_ICM_C_EID_AL_EID_MINOR);
  covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 675U, (real_T)
                    *chartInstance->c25_IN_ICM_B_EID_AL_EID_MAJOR);
  covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 674U, (real_T)
                    *chartInstance->c25_IN_ICM_B_EID_AL_EID_MINOR);
  for (c25_i = 0; c25_i < 2; c25_i++) {
    covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 673U, (real_T)
                      (*chartInstance->c25_IN_ICM_D_SPD_FAIL)[c25_i]);
  }

  for (c25_i1 = 0; c25_i1 < 2; c25_i1++) {
    covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 672U, (real_T)
                      (*chartInstance->c25_IN_ICM_C_SPD_FAIL)[c25_i1]);
  }

  for (c25_i2 = 0; c25_i2 < 2; c25_i2++) {
    covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 671U, (real_T)
                      (*chartInstance->c25_IN_ICM_D_COMM_FAIL)[c25_i2]);
  }

  for (c25_i3 = 0; c25_i3 < 2; c25_i3++) {
    covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 670U, (real_T)
                      (*chartInstance->c25_IN_ICM_C_COMM_FAIL)[c25_i3]);
  }

  covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 669U, (real_T)
                    *chartInstance->c25_IN_DI_INIT_STATUS);
  for (c25_i4 = 0; c25_i4 < 12; c25_i4++) {
    covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 668U, (real_T)
                      (*chartInstance->c25_IN_BEARING_EN)[c25_i4]);
  }

  covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 667U, (real_T)
                    *chartInstance->c25_IN_OVRSPD_TEST_ON);
  for (c25_i5 = 0; c25_i5 < 6; c25_i5++) {
    covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 666U, (real_T)
                      (*chartInstance->c25_IN_ESM_MODULEFAIL)[c25_i5]);
  }

  for (c25_i6 = 0; c25_i6 < 22; c25_i6++) {
    covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 665U, (real_T)
                      (*chartInstance->c25_IN_ACM_MODULEFAIL)[c25_i6]);
  }

  for (c25_i7 = 0; c25_i7 < 20; c25_i7++) {
    covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 664U, (real_T)
                      (*chartInstance->c25_IN_MCM_MODULEFAIL)[c25_i7]);
  }

  for (c25_i8 = 0; c25_i8 < 20; c25_i8++) {
    covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 663U, (real_T)
                      (*chartInstance->c25_IN_CYL_PR_FMI)[c25_i8]);
  }

  for (c25_i9 = 0; c25_i9 < 10; c25_i9++) {
    covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 662U, (real_T)
                      (*chartInstance->c25_IN_WB)[c25_i9]);
  }

  for (c25_i10 = 0; c25_i10 < 2; c25_i10++) {
    covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 661U, (real_T)
                      (*chartInstance->c25_IN_ICM_B_SPD_FAIL)[c25_i10]);
  }

  for (c25_i11 = 0; c25_i11 < 2; c25_i11++) {
    covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 660U, (real_T)
                      (*chartInstance->c25_IN_ICM_A_SPD_FAIL)[c25_i11]);
  }

  for (c25_i12 = 0; c25_i12 < 2; c25_i12++) {
    covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 659U, (real_T)
                      (*chartInstance->c25_IN_ICM_EID_AL)[c25_i12]);
  }

  covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 658U, (real_T)
                    *chartInstance->c25_IN_KMM_COMM_FAIL);
  covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 657U, (real_T)
                    *chartInstance->c25_IN_LOP_COMM_FAIL);
  for (c25_i13 = 0; c25_i13 < 2; c25_i13++) {
    covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 656U, (real_T)
                      (*chartInstance->c25_IN_ICM_B_COMM_FAIL)[c25_i13]);
  }

  for (c25_i14 = 0; c25_i14 < 2; c25_i14++) {
    covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 655U, (real_T)
                      (*chartInstance->c25_IN_ICM_A_COMM_FAIL)[c25_i14]);
  }

  for (c25_i15 = 0; c25_i15 < 120; c25_i15++) {
    covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 654U, (real_T)
                      (*chartInstance->c25_IN_LAI_DF)[c25_i15]);
  }

  for (c25_i16 = 0; c25_i16 < 10; c25_i16++) {
    covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 653U, (real_T)
                      (*chartInstance->c25_IN_ENABLE_CYL_B)[c25_i16]);
  }

  for (c25_i17 = 0; c25_i17 < 10; c25_i17++) {
    covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 652U, (real_T)
                      (*chartInstance->c25_IN_ENABLE_CYL_A)[c25_i17]);
  }

  for (c25_i18 = 0; c25_i18 < 14; c25_i18++) {
    covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 651U, (real_T)
                      (*chartInstance->c25_DRIVER_FAIL)[c25_i18]);
  }

  if (chartInstance->c25_temporalCounter_i1 < 1U) {
    chartInstance->c25_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c25_temporalCounter_i1 + 1U);
  }

  c25_broadcast_Timer_c25_ECU_baseline_S(chartInstance);
  c25_update_jit_animation_c25_ECU_baseline_S(chartInstance);
  c25_do_animation_call_c25_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c25_ECU_baseline_S(SFc25_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c25_update_jit_animation_c25_ECU_baseline_S
  (SFc25_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c25_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c25_is_active_CONVERT_GRU == 1U);
  chartInstance->c25_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c25_is_CONVERT_GRU == c25_IN_CONVERT);
  chartInstance->c25_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c25_h_is_PRO == c25_IN_ACTION_1);
  chartInstance->c25_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c25_g_is_active_PRO == 1U);
  chartInstance->c25_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c25_is_active_CHECK_PMAX_SF_GRU == 1U);
  chartInstance->c25_JITStateAnimation[5U] = (uint8_T)(chartInstance->c25_is_PRO
    == c25_IN_ACTION_1);
  chartInstance->c25_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c25_c_is_active_PRO == 1U);
  chartInstance->c25_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c25_is_active_PMAX_5_SF_PRO == 1U);
  chartInstance->c25_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c25_is_PMAX_4_SF_PRO == c25_IN_INIT);
  chartInstance->c25_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c25_is_PMAX_7_SF_PRO == c25_IN_INIT);
  chartInstance->c25_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c25_c_is_PRO == c25_IN_READY);
  chartInstance->c25_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c25_is_PMAX_2_SF_PRO == c25_IN_INIT);
  chartInstance->c25_JITStateAnimation[12U] = (uint8_T)
    (chartInstance->c25_e_is_PRO == c25_IN_ACTION_1);
  chartInstance->c25_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c25_is_PMAX_9_SF_PRO == c25_IN_INIT);
  chartInstance->c25_JITStateAnimation[14U] = (uint8_T)
    (chartInstance->c25_d_is_PRO == c25_IN_ACTION_1);
  chartInstance->c25_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c25_h_is_PRO == c25_IN_DELAY);
  chartInstance->c25_JITStateAnimation[16U] = (uint8_T)
    (chartInstance->c25_f_is_PRO == c25_IN_READY);
  chartInstance->c25_JITStateAnimation[17U] = (uint8_T)
    (chartInstance->c25_is_PMAX_5_SF_PRO == c25_IN_INIT);
  chartInstance->c25_JITStateAnimation[18U] = (uint8_T)
    (chartInstance->c25_is_PMAX_8_SF_PRO == c25_IN_CKECK);
  chartInstance->c25_JITStateAnimation[19U] = (uint8_T)
    (chartInstance->c25_j_is_PRO == c25_IN_READY);
  chartInstance->c25_JITStateAnimation[20U] = (uint8_T)
    (chartInstance->c25_is_active_PMAX_8_SF_PRO == 1U);
  chartInstance->c25_JITStateAnimation[21U] = (uint8_T)
    (chartInstance->c25_c_is_PRO == c25_IN_DELAY);
  chartInstance->c25_JITStateAnimation[22U] = (uint8_T)
    (chartInstance->c25_is_active_PMAX_1_SF_PRO == 1U);
  chartInstance->c25_JITStateAnimation[23U] = (uint8_T)
    (chartInstance->c25_f_is_PRO == c25_IN_DELAY);
  chartInstance->c25_JITStateAnimation[24U] = (uint8_T)
    (chartInstance->c25_is_PMAX_2_SF_PRO == c25_IN_CKECK);
  chartInstance->c25_JITStateAnimation[25U] = (uint8_T)
    (chartInstance->c25_f_is_PRO == c25_IN_ACTION_1);
  chartInstance->c25_JITStateAnimation[26U] = (uint8_T)
    (chartInstance->c25_is_active_PMAX_3_SF_PRO == 1U);
  chartInstance->c25_JITStateAnimation[27U] = (uint8_T)
    (chartInstance->c25_is_PMAX_5_SF_PRO == c25_IN_CKECK);
  chartInstance->c25_JITStateAnimation[28U] = (uint8_T)
    (chartInstance->c25_is_PMAX_6_SF_PRO == c25_IN_INIT);
  chartInstance->c25_JITStateAnimation[29U] = (uint8_T)
    (chartInstance->c25_h_is_PRO == c25_IN_READY);
  chartInstance->c25_JITStateAnimation[30U] = (uint8_T)
    (chartInstance->c25_is_PMAX_6_SF_PRO == c25_IN_CKECK);
  chartInstance->c25_JITStateAnimation[31U] = (uint8_T)
    (chartInstance->c25_is_active_PMAX_10_SF_PRO == 1U);
  chartInstance->c25_JITStateAnimation[32U] = (uint8_T)
    (chartInstance->c25_is_PMAX_4_SF_PRO == c25_IN_CKECK);
  chartInstance->c25_JITStateAnimation[33U] = (uint8_T)
    (chartInstance->c25_g_is_PRO == c25_IN_READY);
  chartInstance->c25_JITStateAnimation[34U] = (uint8_T)
    (chartInstance->c25_g_is_PRO == c25_IN_ACTION_1);
  chartInstance->c25_JITStateAnimation[35U] = (uint8_T)
    (chartInstance->c25_g_is_PRO == c25_IN_DELAY);
  chartInstance->c25_JITStateAnimation[36U] = (uint8_T)
    (chartInstance->c25_i_is_active_PRO == 1U);
  chartInstance->c25_JITStateAnimation[37U] = (uint8_T)
    (chartInstance->c25_h_is_active_PRO == 1U);
  chartInstance->c25_JITStateAnimation[38U] = (uint8_T)
    (chartInstance->c25_b_is_PRO == c25_IN_ACTION_1);
  chartInstance->c25_JITStateAnimation[39U] = (uint8_T)
    (chartInstance->c25_is_PMAX_3_SF_PRO == c25_IN_INIT);
  chartInstance->c25_JITStateAnimation[40U] = (uint8_T)
    (chartInstance->c25_is_PMAX_10_SF_PRO == c25_IN_CKECK);
  chartInstance->c25_JITStateAnimation[41U] = (uint8_T)
    (chartInstance->c25_i_is_PRO == c25_IN_ACTION_1);
  chartInstance->c25_JITStateAnimation[42U] = (uint8_T)
    (chartInstance->c25_b_is_PRO == c25_IN_DELAY);
  chartInstance->c25_JITStateAnimation[43U] = (uint8_T)
    (chartInstance->c25_is_PMAX_1_SF_PRO == c25_IN_CKECK);
  chartInstance->c25_JITStateAnimation[44U] = (uint8_T)
    (chartInstance->c25_j_is_PRO == c25_IN_DELAY);
  chartInstance->c25_JITStateAnimation[45U] = (uint8_T)
    (chartInstance->c25_is_PMAX_10_SF_PRO == c25_IN_INIT);
  chartInstance->c25_JITStateAnimation[46U] = (uint8_T)
    (chartInstance->c25_d_is_PRO == c25_IN_DELAY);
  chartInstance->c25_JITStateAnimation[47U] = (uint8_T)
    (chartInstance->c25_is_active_PMAX_9_SF_PRO == 1U);
  chartInstance->c25_JITStateAnimation[48U] = (uint8_T)
    (chartInstance->c25_is_PMAX_9_SF_PRO == c25_IN_CKECK);
  chartInstance->c25_JITStateAnimation[49U] = (uint8_T)
    (chartInstance->c25_is_active_PRO == 1U);
  chartInstance->c25_JITStateAnimation[50U] = (uint8_T)
    (chartInstance->c25_e_is_PRO == c25_IN_DELAY);
  chartInstance->c25_JITStateAnimation[51U] = (uint8_T)
    (chartInstance->c25_d_is_active_PRO == 1U);
  chartInstance->c25_JITStateAnimation[52U] = (uint8_T)
    (chartInstance->c25_f_is_active_PRO == 1U);
  chartInstance->c25_JITStateAnimation[53U] = (uint8_T)
    (chartInstance->c25_j_is_active_PRO == 1U);
  chartInstance->c25_JITStateAnimation[54U] = (uint8_T)
    (chartInstance->c25_is_PMAX_1_SF_PRO == c25_IN_INIT);
  chartInstance->c25_JITStateAnimation[55U] = (uint8_T)
    (chartInstance->c25_is_PMAX_8_SF_PRO == c25_IN_INIT);
  chartInstance->c25_JITStateAnimation[56U] = (uint8_T)
    (chartInstance->c25_d_is_PRO == c25_IN_READY);
  chartInstance->c25_JITStateAnimation[57U] = (uint8_T)
    (chartInstance->c25_is_active_PMAX_7_SF_PRO == 1U);
  chartInstance->c25_JITStateAnimation[58U] = (uint8_T)
    (chartInstance->c25_b_is_active_PRO == 1U);
  chartInstance->c25_JITStateAnimation[59U] = (uint8_T)
    (chartInstance->c25_i_is_PRO == c25_IN_DELAY);
  chartInstance->c25_JITStateAnimation[60U] = (uint8_T)
    (chartInstance->c25_c_is_PRO == c25_IN_ACTION_1);
  chartInstance->c25_JITStateAnimation[61U] = (uint8_T)
    (chartInstance->c25_is_PMAX_3_SF_PRO == c25_IN_CKECK);
  chartInstance->c25_JITStateAnimation[62U] = (uint8_T)
    (chartInstance->c25_e_is_active_PRO == 1U);
  chartInstance->c25_JITStateAnimation[63U] = (uint8_T)
    (chartInstance->c25_i_is_PRO == c25_IN_READY);
  chartInstance->c25_JITStateAnimation[64U] = (uint8_T)
    (chartInstance->c25_j_is_PRO == c25_IN_ACTION_1);
  chartInstance->c25_JITStateAnimation[65U] = (uint8_T)
    (chartInstance->c25_is_active_PMAX_6_SF_PRO == 1U);
  chartInstance->c25_JITStateAnimation[66U] = (uint8_T)
    (chartInstance->c25_is_PRO == c25_IN_READY);
  chartInstance->c25_JITStateAnimation[67U] = (uint8_T)
    (chartInstance->c25_b_is_PRO == c25_IN_READY);
  chartInstance->c25_JITStateAnimation[68U] = (uint8_T)
    (chartInstance->c25_is_PMAX_7_SF_PRO == c25_IN_CKECK);
  chartInstance->c25_JITStateAnimation[69U] = (uint8_T)
    (chartInstance->c25_e_is_PRO == c25_IN_READY);
  chartInstance->c25_JITStateAnimation[70U] = (uint8_T)
    (chartInstance->c25_is_PRO == c25_IN_DELAY);
  chartInstance->c25_JITStateAnimation[71U] = (uint8_T)
    (chartInstance->c25_is_active_PMAX_4_SF_PRO == 1U);
  chartInstance->c25_JITStateAnimation[72U] = (uint8_T)
    (chartInstance->c25_is_active_PMAX_2_SF_PRO == 1U);
}

static void c25_do_animation_call_c25_ECU_baseline_S
  (SFc25_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c25_ECU_baseline_S
  (SFc25_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c25_ab_y = NULL;
  const mxArray *c25_b_y = NULL;
  const mxArray *c25_bb_y = NULL;
  const mxArray *c25_c_y = NULL;
  const mxArray *c25_cb_y = NULL;
  const mxArray *c25_d_y = NULL;
  const mxArray *c25_db_y = NULL;
  const mxArray *c25_e_y = NULL;
  const mxArray *c25_eb_y = NULL;
  const mxArray *c25_f_y = NULL;
  const mxArray *c25_fb_y = NULL;
  const mxArray *c25_g_y = NULL;
  const mxArray *c25_gb_y = NULL;
  const mxArray *c25_h_y = NULL;
  const mxArray *c25_hb_y = NULL;
  const mxArray *c25_i_y = NULL;
  const mxArray *c25_ib_y = NULL;
  const mxArray *c25_j_y = NULL;
  const mxArray *c25_jb_y = NULL;
  const mxArray *c25_k_y = NULL;
  const mxArray *c25_kb_y = NULL;
  const mxArray *c25_l_y = NULL;
  const mxArray *c25_lb_y = NULL;
  const mxArray *c25_m_y = NULL;
  const mxArray *c25_mb_y = NULL;
  const mxArray *c25_n_y = NULL;
  const mxArray *c25_nb_y = NULL;
  const mxArray *c25_o_y = NULL;
  const mxArray *c25_ob_y = NULL;
  const mxArray *c25_p_y = NULL;
  const mxArray *c25_pb_y = NULL;
  const mxArray *c25_q_y = NULL;
  const mxArray *c25_qb_y = NULL;
  const mxArray *c25_r_y = NULL;
  const mxArray *c25_rb_y = NULL;
  const mxArray *c25_s_y = NULL;
  const mxArray *c25_sb_y = NULL;
  const mxArray *c25_st;
  const mxArray *c25_t_y = NULL;
  const mxArray *c25_tb_y = NULL;
  const mxArray *c25_u_y = NULL;
  const mxArray *c25_ub_y = NULL;
  const mxArray *c25_v_y = NULL;
  const mxArray *c25_vb_y = NULL;
  const mxArray *c25_w_y = NULL;
  const mxArray *c25_x_y = NULL;
  const mxArray *c25_y = NULL;
  const mxArray *c25_y_y = NULL;
  c25_st = NULL;
  c25_st = NULL;
  c25_y = NULL;
  sf_mex_assign(&c25_y, sf_mex_createcellmatrix(46, 1), false);
  c25_b_y = NULL;
  sf_mex_assign(&c25_b_y, sf_mex_create("y", *chartInstance->c25_OUT_CYL_PR_SF,
    11, 0U, 1U, 0U, 1, 20), false);
  sf_mex_setcell(c25_y, 0, c25_b_y);
  c25_c_y = NULL;
  sf_mex_assign(&c25_c_y, sf_mex_create("y",
    &chartInstance->c25_is_active_c25_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 1, c25_c_y);
  c25_d_y = NULL;
  sf_mex_assign(&c25_d_y, sf_mex_create("y",
    &chartInstance->c25_is_active_CONVERT_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 2, c25_d_y);
  c25_e_y = NULL;
  sf_mex_assign(&c25_e_y, sf_mex_create("y", &chartInstance->c25_g_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 3, c25_e_y);
  c25_f_y = NULL;
  sf_mex_assign(&c25_f_y, sf_mex_create("y",
    &chartInstance->c25_is_active_CHECK_PMAX_SF_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 4, c25_f_y);
  c25_g_y = NULL;
  sf_mex_assign(&c25_g_y, sf_mex_create("y", &chartInstance->c25_c_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 5, c25_g_y);
  c25_h_y = NULL;
  sf_mex_assign(&c25_h_y, sf_mex_create("y",
    &chartInstance->c25_is_active_PMAX_5_SF_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 6, c25_h_y);
  c25_i_y = NULL;
  sf_mex_assign(&c25_i_y, sf_mex_create("y",
    &chartInstance->c25_is_active_PMAX_8_SF_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 7, c25_i_y);
  c25_j_y = NULL;
  sf_mex_assign(&c25_j_y, sf_mex_create("y",
    &chartInstance->c25_is_active_PMAX_1_SF_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 8, c25_j_y);
  c25_k_y = NULL;
  sf_mex_assign(&c25_k_y, sf_mex_create("y",
    &chartInstance->c25_is_active_PMAX_3_SF_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 9, c25_k_y);
  c25_l_y = NULL;
  sf_mex_assign(&c25_l_y, sf_mex_create("y",
    &chartInstance->c25_is_active_PMAX_10_SF_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 10, c25_l_y);
  c25_m_y = NULL;
  sf_mex_assign(&c25_m_y, sf_mex_create("y", &chartInstance->c25_i_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 11, c25_m_y);
  c25_n_y = NULL;
  sf_mex_assign(&c25_n_y, sf_mex_create("y", &chartInstance->c25_h_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 12, c25_n_y);
  c25_o_y = NULL;
  sf_mex_assign(&c25_o_y, sf_mex_create("y",
    &chartInstance->c25_is_active_PMAX_9_SF_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 13, c25_o_y);
  c25_p_y = NULL;
  sf_mex_assign(&c25_p_y, sf_mex_create("y", &chartInstance->c25_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 14, c25_p_y);
  c25_q_y = NULL;
  sf_mex_assign(&c25_q_y, sf_mex_create("y", &chartInstance->c25_d_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 15, c25_q_y);
  c25_r_y = NULL;
  sf_mex_assign(&c25_r_y, sf_mex_create("y", &chartInstance->c25_f_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 16, c25_r_y);
  c25_s_y = NULL;
  sf_mex_assign(&c25_s_y, sf_mex_create("y", &chartInstance->c25_j_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 17, c25_s_y);
  c25_t_y = NULL;
  sf_mex_assign(&c25_t_y, sf_mex_create("y",
    &chartInstance->c25_is_active_PMAX_7_SF_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 18, c25_t_y);
  c25_u_y = NULL;
  sf_mex_assign(&c25_u_y, sf_mex_create("y", &chartInstance->c25_b_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 19, c25_u_y);
  c25_v_y = NULL;
  sf_mex_assign(&c25_v_y, sf_mex_create("y", &chartInstance->c25_e_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 20, c25_v_y);
  c25_w_y = NULL;
  sf_mex_assign(&c25_w_y, sf_mex_create("y",
    &chartInstance->c25_is_active_PMAX_6_SF_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 21, c25_w_y);
  c25_x_y = NULL;
  sf_mex_assign(&c25_x_y, sf_mex_create("y",
    &chartInstance->c25_is_active_PMAX_4_SF_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 22, c25_x_y);
  c25_y_y = NULL;
  sf_mex_assign(&c25_y_y, sf_mex_create("y",
    &chartInstance->c25_is_active_PMAX_2_SF_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 23, c25_y_y);
  c25_ab_y = NULL;
  sf_mex_assign(&c25_ab_y, sf_mex_create("y", &chartInstance->c25_is_CONVERT_GRU,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 24, c25_ab_y);
  c25_bb_y = NULL;
  sf_mex_assign(&c25_bb_y, sf_mex_create("y", &chartInstance->c25_g_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 25, c25_bb_y);
  c25_cb_y = NULL;
  sf_mex_assign(&c25_cb_y, sf_mex_create("y", &chartInstance->c25_c_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 26, c25_cb_y);
  c25_db_y = NULL;
  sf_mex_assign(&c25_db_y, sf_mex_create("y",
    &chartInstance->c25_is_PMAX_5_SF_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 27, c25_db_y);
  c25_eb_y = NULL;
  sf_mex_assign(&c25_eb_y, sf_mex_create("y",
    &chartInstance->c25_is_PMAX_8_SF_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 28, c25_eb_y);
  c25_fb_y = NULL;
  sf_mex_assign(&c25_fb_y, sf_mex_create("y",
    &chartInstance->c25_is_PMAX_1_SF_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 29, c25_fb_y);
  c25_gb_y = NULL;
  sf_mex_assign(&c25_gb_y, sf_mex_create("y",
    &chartInstance->c25_is_PMAX_3_SF_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 30, c25_gb_y);
  c25_hb_y = NULL;
  sf_mex_assign(&c25_hb_y, sf_mex_create("y",
    &chartInstance->c25_is_PMAX_10_SF_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 31, c25_hb_y);
  c25_ib_y = NULL;
  sf_mex_assign(&c25_ib_y, sf_mex_create("y", &chartInstance->c25_i_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 32, c25_ib_y);
  c25_jb_y = NULL;
  sf_mex_assign(&c25_jb_y, sf_mex_create("y", &chartInstance->c25_h_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 33, c25_jb_y);
  c25_kb_y = NULL;
  sf_mex_assign(&c25_kb_y, sf_mex_create("y",
    &chartInstance->c25_is_PMAX_9_SF_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 34, c25_kb_y);
  c25_lb_y = NULL;
  sf_mex_assign(&c25_lb_y, sf_mex_create("y", &chartInstance->c25_is_PRO, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 35, c25_lb_y);
  c25_mb_y = NULL;
  sf_mex_assign(&c25_mb_y, sf_mex_create("y", &chartInstance->c25_d_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 36, c25_mb_y);
  c25_nb_y = NULL;
  sf_mex_assign(&c25_nb_y, sf_mex_create("y", &chartInstance->c25_f_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 37, c25_nb_y);
  c25_ob_y = NULL;
  sf_mex_assign(&c25_ob_y, sf_mex_create("y", &chartInstance->c25_j_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 38, c25_ob_y);
  c25_pb_y = NULL;
  sf_mex_assign(&c25_pb_y, sf_mex_create("y",
    &chartInstance->c25_is_PMAX_7_SF_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 39, c25_pb_y);
  c25_qb_y = NULL;
  sf_mex_assign(&c25_qb_y, sf_mex_create("y", &chartInstance->c25_b_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 40, c25_qb_y);
  c25_rb_y = NULL;
  sf_mex_assign(&c25_rb_y, sf_mex_create("y", &chartInstance->c25_e_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 41, c25_rb_y);
  c25_sb_y = NULL;
  sf_mex_assign(&c25_sb_y, sf_mex_create("y",
    &chartInstance->c25_is_PMAX_6_SF_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 42, c25_sb_y);
  c25_tb_y = NULL;
  sf_mex_assign(&c25_tb_y, sf_mex_create("y",
    &chartInstance->c25_is_PMAX_4_SF_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 43, c25_tb_y);
  c25_ub_y = NULL;
  sf_mex_assign(&c25_ub_y, sf_mex_create("y",
    &chartInstance->c25_is_PMAX_2_SF_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 44, c25_ub_y);
  c25_vb_y = NULL;
  sf_mex_assign(&c25_vb_y, sf_mex_create("y",
    &chartInstance->c25_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c25_y, 45, c25_vb_y);
  sf_mex_assign(&c25_st, c25_y, false);
  return c25_st;
}

static void set_sim_state_c25_ECU_baseline_S(SFc25_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c25_st)
{
  const mxArray *c25_u;
  int32_T c25_i;
  boolean_T c25_bv[20];
  c25_u = sf_mex_dup(c25_st);
  c25_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c25_u, 0)),
                       "OUT_CYL_PR_SF", c25_bv);
  for (c25_i = 0; c25_i < 20; c25_i++) {
    (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i] = c25_bv[c25_i];
  }

  chartInstance->c25_is_active_c25_ECU_baseline_S = c25_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c25_u, 1)),
     "is_active_c25_ECU_baseline_S");
  chartInstance->c25_is_active_CONVERT_GRU = c25_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c25_u, 2)),
     "is_active_CONVERT_GRU");
  chartInstance->c25_g_is_active_PRO = c25_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c25_u, 3)), "is_active_PRO");
  chartInstance->c25_is_active_CHECK_PMAX_SF_GRU = c25_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c25_u, 4)),
     "is_active_CHECK_PMAX_SF_GRU");
  chartInstance->c25_c_is_active_PRO = c25_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c25_u, 5)), "is_active_PRO");
  chartInstance->c25_is_active_PMAX_5_SF_PRO = c25_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c25_u, 6)),
     "is_active_PMAX_5_SF_PRO");
  chartInstance->c25_is_active_PMAX_8_SF_PRO = c25_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c25_u, 7)),
     "is_active_PMAX_8_SF_PRO");
  chartInstance->c25_is_active_PMAX_1_SF_PRO = c25_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c25_u, 8)),
     "is_active_PMAX_1_SF_PRO");
  chartInstance->c25_is_active_PMAX_3_SF_PRO = c25_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c25_u, 9)),
     "is_active_PMAX_3_SF_PRO");
  chartInstance->c25_is_active_PMAX_10_SF_PRO = c25_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c25_u, 10)),
     "is_active_PMAX_10_SF_PRO");
  chartInstance->c25_i_is_active_PRO = c25_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c25_u, 11)), "is_active_PRO");
  chartInstance->c25_h_is_active_PRO = c25_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c25_u, 12)), "is_active_PRO");
  chartInstance->c25_is_active_PMAX_9_SF_PRO = c25_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c25_u, 13)),
     "is_active_PMAX_9_SF_PRO");
  chartInstance->c25_is_active_PRO = c25_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c25_u, 14)), "is_active_PRO");
  chartInstance->c25_d_is_active_PRO = c25_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c25_u, 15)), "is_active_PRO");
  chartInstance->c25_f_is_active_PRO = c25_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c25_u, 16)), "is_active_PRO");
  chartInstance->c25_j_is_active_PRO = c25_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c25_u, 17)), "is_active_PRO");
  chartInstance->c25_is_active_PMAX_7_SF_PRO = c25_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c25_u, 18)),
     "is_active_PMAX_7_SF_PRO");
  chartInstance->c25_b_is_active_PRO = c25_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c25_u, 19)), "is_active_PRO");
  chartInstance->c25_e_is_active_PRO = c25_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c25_u, 20)), "is_active_PRO");
  chartInstance->c25_is_active_PMAX_6_SF_PRO = c25_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c25_u, 21)),
     "is_active_PMAX_6_SF_PRO");
  chartInstance->c25_is_active_PMAX_4_SF_PRO = c25_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c25_u, 22)),
     "is_active_PMAX_4_SF_PRO");
  chartInstance->c25_is_active_PMAX_2_SF_PRO = c25_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c25_u, 23)),
     "is_active_PMAX_2_SF_PRO");
  chartInstance->c25_is_CONVERT_GRU = c25_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c25_u, 24)), "is_CONVERT_GRU");
  chartInstance->c25_g_is_PRO = c25_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c25_u, 25)), "is_PRO");
  chartInstance->c25_c_is_PRO = c25_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c25_u, 26)), "is_PRO");
  chartInstance->c25_is_PMAX_5_SF_PRO = c25_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c25_u, 27)), "is_PMAX_5_SF_PRO");
  chartInstance->c25_is_PMAX_8_SF_PRO = c25_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c25_u, 28)), "is_PMAX_8_SF_PRO");
  chartInstance->c25_is_PMAX_1_SF_PRO = c25_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c25_u, 29)), "is_PMAX_1_SF_PRO");
  chartInstance->c25_is_PMAX_3_SF_PRO = c25_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c25_u, 30)), "is_PMAX_3_SF_PRO");
  chartInstance->c25_is_PMAX_10_SF_PRO = c25_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c25_u, 31)), "is_PMAX_10_SF_PRO");
  chartInstance->c25_i_is_PRO = c25_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c25_u, 32)), "is_PRO");
  chartInstance->c25_h_is_PRO = c25_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c25_u, 33)), "is_PRO");
  chartInstance->c25_is_PMAX_9_SF_PRO = c25_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c25_u, 34)), "is_PMAX_9_SF_PRO");
  chartInstance->c25_is_PRO = c25_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c25_u, 35)), "is_PRO");
  chartInstance->c25_d_is_PRO = c25_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c25_u, 36)), "is_PRO");
  chartInstance->c25_f_is_PRO = c25_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c25_u, 37)), "is_PRO");
  chartInstance->c25_j_is_PRO = c25_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c25_u, 38)), "is_PRO");
  chartInstance->c25_is_PMAX_7_SF_PRO = c25_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c25_u, 39)), "is_PMAX_7_SF_PRO");
  chartInstance->c25_b_is_PRO = c25_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c25_u, 40)), "is_PRO");
  chartInstance->c25_e_is_PRO = c25_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c25_u, 41)), "is_PRO");
  chartInstance->c25_is_PMAX_6_SF_PRO = c25_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c25_u, 42)), "is_PMAX_6_SF_PRO");
  chartInstance->c25_is_PMAX_4_SF_PRO = c25_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c25_u, 43)), "is_PMAX_4_SF_PRO");
  chartInstance->c25_is_PMAX_2_SF_PRO = c25_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c25_u, 44)), "is_PMAX_2_SF_PRO");
  chartInstance->c25_temporalCounter_i1 = c25_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c25_u, 45)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c25_setSimStateSideEffectsInfo,
                c25_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c25_u, 46)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c25_u);
  chartInstance->c25_doSetSimStateSideEffects = 1U;
  c25_update_jit_animation_c25_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c25_st);
}

static void c25_initialize_debuginfo_c25_ECU_baseline_S
  (SFc25_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c25_sv[1] = { "CPARA" };

  uint32_T c25_uv[1];
  uint32_T c25_uv1[1];
  void *c25_rv[1];
  void *c25_rv1[1];
  void *c25_rv2[1];
  c25_rv[0] = (void *)&c25_sf_marshallIn_matrix5000_real_T;
  c25_rv1[0] = (void *)&c25_sf_marshallOut_matrix5000_real_T;
  c25_rv2[0] = (void *)chartInstance->c25_CPARA;
  c25_uv[0] = 0U;
  c25_uv1[0] = 0U;
  sfListenerPushScopeForChartJitOff(chartInstance->c25_RuntimeVar, 0U, 1U,
    c25_sv, c25_uv, &c25_rv2[0U], &c25_rv1[0U], &c25_rv[0U], c25_uv1);
}

static void initSimStructsc25_ECU_baseline_S(SFc25_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c25_enter_atomic_CONVERT(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  DMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&sECU_baseline_SLocalData.m_m_LDF_1[0],
    &(*chartInstance->c25_DRIVER_FAIL)[0], 14U);
  DMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0],
    &(*chartInstance->c25_IN_ENABLE_CYL_A)[0], 10U);
  DMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&sECU_baseline_SLocalData.m_m_ENABLE_CYL_B[0],
    &(*chartInstance->c25_IN_ENABLE_CYL_B)[0], 10U);
  DMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&sECU_baseline_SLocalData.m_m_LAI_SF[0],
    &(*chartInstance->c25_IN_LAI_DF)[0], 82U);
  sECU_baseline_SLocalData.m_m_LICP_A_1_CF =
    (*chartInstance->c25_IN_ICM_A_COMM_FAIL)[c25_const_ICM_CAN_2_PRI];
  sECU_baseline_SLocalData.m_m_LICP_A_2_CF =
    (*chartInstance->c25_IN_ICM_A_COMM_FAIL)[c25_const_ICM_CAN_3_SCND];
  sECU_baseline_SLocalData.m_m_LMEM_ICM_A_MINOR_AL =
    (*chartInstance->c25_IN_ICM_EID_AL)[c25_const_EID_MINOR];
  sECU_baseline_SLocalData.m_m_LMEM_ICM_A_MAJOR_AL =
    (*chartInstance->c25_IN_ICM_EID_AL)[c25_const_EID_MAJOR];
  sECU_baseline_SLocalData.m_m_LICP_A_AI_SPEED_1_SF =
    (*chartInstance->c25_IN_ICM_A_SPD_FAIL)[c25_const_PRIMARY];
  sECU_baseline_SLocalData.m_m_LICP_A_AI_SPEED_2_SF =
    (*chartInstance->c25_IN_ICM_A_SPD_FAIL)[c25_const_SECONDARY];
  sECU_baseline_SLocalData.m_m_LLOP_1_CF = *chartInstance->c25_IN_LOP_COMM_FAIL;
  DMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&sECU_baseline_SLocalData.m_m_LWB[0],
    &(*chartInstance->c25_IN_WB)[0], 10U);
  DMEMCOPY_QAl7lwekdsjF7siSPUjnnC
    (&sECU_baseline_SLocalData.m_m_LMEM_MCM_MODFAIL[0],
     &(*chartInstance->c25_IN_MCM_MODULEFAIL)[0], 20U);
  DMEMCOPY_QAl7lwekdsjF7siSPUjnnC
    (&sECU_baseline_SLocalData.m_m_LMEM_ACM_MODFAIL[0],
     &(*chartInstance->c25_IN_ACM_MODULEFAIL)[0], 22U);
  DMEMCOPY_QAl7lwekdsjF7siSPUjnnC
    (&sECU_baseline_SLocalData.m_m_LMEM_ESM_MODFAIL[0],
     &(*chartInstance->c25_IN_ESM_MODULEFAIL)[0], 6U);
  sECU_baseline_SLocalData.m_m_LMEM_OVRSPD_TEST_ON =
    *chartInstance->c25_IN_OVRSPD_TEST_ON;
  DMEMCOPY_QAl7lwekdsjF7siSPUjnnC(&sECU_baseline_SLocalData.m_m_LMEM_BEARING_EN
    [0], &(*chartInstance->c25_IN_BEARING_EN)[0], 12U);
  sECU_baseline_SLocalData.m_m_LMEM_DI_INIT_DONE =
    *chartInstance->c25_IN_DI_INIT_STATUS;
  sECU_baseline_SLocalData.m_m_LICP_B_1_CF =
    (*chartInstance->c25_IN_ICM_B_COMM_FAIL)[c25_const_ICM_CAN_2_PRI];
  sECU_baseline_SLocalData.m_m_LICP_B_2_CF =
    (*chartInstance->c25_IN_ICM_B_COMM_FAIL)[c25_const_ICM_CAN_3_SCND];
  sECU_baseline_SLocalData.m_m_LICP_C_1_CF =
    (*chartInstance->c25_IN_ICM_C_COMM_FAIL)[c25_const_ICM_CAN_2_PRI];
  sECU_baseline_SLocalData.m_m_LICP_C_2_CF =
    (*chartInstance->c25_IN_ICM_C_COMM_FAIL)[c25_const_ICM_CAN_3_SCND];
  sECU_baseline_SLocalData.m_m_LICP_D_1_CF =
    (*chartInstance->c25_IN_ICM_D_COMM_FAIL)[c25_const_ICM_CAN_2_PRI];
  sECU_baseline_SLocalData.m_m_LICP_D_2_CF =
    (*chartInstance->c25_IN_ICM_D_COMM_FAIL)[c25_const_ICM_CAN_3_SCND];
  sECU_baseline_SLocalData.m_m_LMEM_ICM_B_MINOR_AL =
    *chartInstance->c25_IN_ICM_B_EID_AL_EID_MINOR;
  sECU_baseline_SLocalData.m_m_LMEM_ICM_B_MAJOR_AL =
    *chartInstance->c25_IN_ICM_B_EID_AL_EID_MAJOR;
  sECU_baseline_SLocalData.m_m_LMEM_ICM_C_MINOR_AL =
    *chartInstance->c25_IN_ICM_C_EID_AL_EID_MINOR;
  sECU_baseline_SLocalData.m_m_LMEM_ICM_C_MAJOR_AL =
    *chartInstance->c25_IN_ICM_C_EID_AL_EID_MAJOR;
  sECU_baseline_SLocalData.m_m_LICP_B_AI_SPEED_1_SF =
    (*chartInstance->c25_IN_ICM_B_SPD_FAIL)[c25_const_PRIMARY];
  sECU_baseline_SLocalData.m_m_LICP_B_AI_SPEED_2_SF =
    (*chartInstance->c25_IN_ICM_B_SPD_FAIL)[c25_const_SECONDARY];
  sECU_baseline_SLocalData.m_m_LICP_C_AI_SPEED_1_SF =
    (*chartInstance->c25_IN_ICM_C_SPD_FAIL)[c25_const_PRIMARY];
  sECU_baseline_SLocalData.m_m_LICP_C_AI_SPEED_2_SF =
    (*chartInstance->c25_IN_ICM_C_SPD_FAIL)[c25_const_SECONDARY];
  sECU_baseline_SLocalData.m_m_LICP_D_AI_SPEED_1_SF =
    (*chartInstance->c25_IN_ICM_D_SPD_FAIL)[c25_const_PRIMARY];
  sECU_baseline_SLocalData.m_m_LICP_D_AI_SPEED_2_SF =
    (*chartInstance->c25_IN_ICM_D_SPD_FAIL)[c25_const_SECONDARY];
  sECU_baseline_SLocalData.m_m_LMEM_RS485_FAIL =
    *chartInstance->c25_IN_RS485_FAIL;
}

static void c25_CHECK_PMAX_SF_GRU(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c25_d;
  real_T c25_d1;
  real_T c25_d2;
  real_T c25_d3;
  real_T c25_d4;
  real_T c25_d5;
  int32_T c25_i1;
  int32_T c25_i4;
  int32_T c25_i6;
  int32_T c25_i9;
  int16_T c25_i;
  int16_T c25_i2;
  int16_T c25_i3;
  int16_T c25_i5;
  int16_T c25_i7;
  int16_T c25_i8;
  boolean_T c25_b_out;
  boolean_T c25_b_temp;
  boolean_T c25_c_out;
  boolean_T c25_c_temp;
  boolean_T c25_d_out;
  boolean_T c25_d_temp;
  boolean_T c25_e_out;
  boolean_T c25_e_temp;
  boolean_T c25_f_out;
  boolean_T c25_f_temp;
  boolean_T c25_g_out;
  boolean_T c25_g_temp;
  boolean_T c25_guard1;
  boolean_T c25_h_out;
  boolean_T c25_h_temp;
  boolean_T c25_i_out;
  boolean_T c25_i_temp;
  boolean_T c25_j_out;
  boolean_T c25_j_temp;
  boolean_T c25_k_temp;
  boolean_T c25_l_temp;
  boolean_T c25_m_temp;
  boolean_T c25_n_temp;
  boolean_T c25_o_temp;
  boolean_T c25_out;
  boolean_T c25_p_temp;
  boolean_T c25_q_temp;
  boolean_T c25_r_temp;
  boolean_T c25_s_temp;
  boolean_T c25_t_temp;
  boolean_T c25_temp;
  c25_guard1 = false;
  switch (chartInstance->c25_is_PMAX_1_SF_PRO) {
   case c25_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 8, 0, c25_IN_CKECK);
    c25_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 80U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      80U, 0U, (real_T)(*chartInstance->c25_OUT_CYL_PR_SF)[0], 1.0, 0, 0U,
      (int32_T)(*chartInstance->c25_OUT_CYL_PR_SF)[0]) != 0U);
    if (c25_temp) {
      c25_d = (*chartInstance->c25_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 224U, 50, 5, 0U, (int32_T)DEF_CYL_SENSOR_LIMIT, 0,
         4999)];
      c25_b_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 80U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c25_covrtInstance, 5U, 80U, 1U,
         sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0], c25_d, -1, 4U,
         sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0] > c25_d) != 0U);
      if (!c25_b_temp) {
        c25_b_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
          80U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c25_covrtInstance, 5U, 80U, 2U,
           sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0], 0.0, -1, 2U,
           sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0] < 0.0) != 0U);
      }

      c25_c_temp = c25_b_temp;
      if (!c25_c_temp) {
        c25_c_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
          80U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c25_covrtInstance, 5U, 80U, 3U, (real_T)
           (*chartInstance->c25_IN_CYL_PR_FMI)[0], 1.0, 0, 0U, (int32_T)
           (*chartInstance->c25_IN_CYL_PR_FMI)[0]) != 0U);
      }

      c25_d_temp = c25_c_temp;
      if (c25_d_temp) {
        c25_i = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
          (chartInstance->S, 224U, 136, 12, 341U, (int32_T)PT_ICP_A_BO_CF, 0,
           129)];
        c25_d_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
          80U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c25_covrtInstance, 5U, 80U, 4U, (real_T)c25_i, 0.0, 0,
           0U, c25_i == 0) != 0U);
      }

      c25_temp = !c25_d_temp;
    }

    c25_b_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      80U, 0U, c25_temp != 0U);
    if (c25_b_out) {
      chartInstance->c25_JITTransitionAnimation[80U] = 1U;
      c25_guard1 = true;
    } else {
      c25_c_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance,
        5U, 42U, 0U, (!covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
        42U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c25_covrtInstance, 5U, 42U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0], 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0]) != 0U)) != 0U);
      if (c25_c_out) {
        chartInstance->c25_JITTransitionAnimation[42U] = 1U;
        c25_guard1 = true;
      } else {
        switch (chartInstance->c25_is_PRO) {
         case c25_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 10, 0,
                            c25_IN_ACTION_1);
          break;

         case c25_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 10, 0,
                            c25_IN_DELAY);
          c25_d1 = (*chartInstance->c25_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 131U, 23, 5, 0U, (int32_T)DEF_CYL_SENSOR_LIMIT, 0,
             4999)];
          c25_e_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
            26U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 26U, 0U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0], c25_d1, -1, 4U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0] > c25_d1) != 0U);
          if (!c25_e_temp) {
            c25_e_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              26U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 26U, 1U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0], 0.0, -1, 2U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0] < 0.0) != 0U);
          }

          c25_g_temp = c25_e_temp;
          if (!c25_g_temp) {
            c25_g_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              26U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 26U, 2U, (real_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[0], 1.0, 0, 0U, (int32_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[0]) != 0U);
          }

          c25_j_temp = c25_g_temp;
          if (c25_j_temp) {
            c25_i2 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
              (chartInstance->S, 131U, 109, 12, 341U, (int32_T)PT_ICP_A_BO_CF, 0,
               129)];
            c25_j_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              26U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 26U, 3U, (real_T)c25_i2,
               0.0, 0, 0U, c25_i2 == 0) != 0U);
          }

          c25_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 26U, 0U, (!c25_j_temp) != 0U);
          if (c25_f_out) {
            chartInstance->c25_JITTransitionAnimation[26U] = 1U;
            chartInstance->c25_is_PRO = c25_IN_NO_ACTIVE_CHILD;
            chartInstance->c25_is_PRO = c25_IN_READY;
          } else {
            chartInstance->c25_JITTransitionAnimation[54U] = 1U;
            chartInstance->c25_is_PRO = c25_IN_NO_ACTIVE_CHILD;
            chartInstance->c25_is_PRO = c25_IN_ACTION_1;
            (*chartInstance->c25_OUT_CYL_PR_SF)[0] = true;
            for (c25_i4 = 0; c25_i4 < 20; c25_i4++) {
              covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                                (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i4]);
            }
          }
          break;

         case c25_IN_READY:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 10, 0,
                            c25_IN_READY);
          c25_d2 = (*chartInstance->c25_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 98U, 22, 5, 0U, (int32_T)DEF_CYL_SENSOR_LIMIT, 0,
             4999)];
          c25_f_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
            13U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 13U, 0U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0], c25_d2, -1, 4U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0] > c25_d2) != 0U);
          if (!c25_f_temp) {
            c25_f_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              13U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 13U, 1U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0], 0.0, -1, 2U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0] < 0.0) != 0U);
          }

          c25_h_temp = c25_f_temp;
          if (!c25_h_temp) {
            c25_h_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              13U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 13U, 2U, (real_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[0], 1.0, 0, 0U, (int32_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[0]) != 0U);
          }

          c25_k_temp = c25_h_temp;
          if (c25_k_temp) {
            c25_i3 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
              (chartInstance->S, 98U, 108, 12, 341U, (int32_T)PT_ICP_A_BO_CF, 0,
               129)];
            c25_k_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              13U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 13U, 3U, (real_T)c25_i3,
               0.0, 0, 0U, c25_i3 == 0) != 0U);
          }

          c25_g_out = covrtTransitionDecUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 13U, 0U, c25_k_temp != 0U);
          if (c25_g_out) {
            chartInstance->c25_JITTransitionAnimation[13U] = 1U;
            chartInstance->c25_is_PRO = c25_IN_NO_ACTIVE_CHILD;
            chartInstance->c25_is_PRO = c25_IN_DELAY;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 10, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c25_is_PRO = c25_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c25_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 8, 0, c25_IN_INIT);
    c25_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      11U, 0U, covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 11U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      11U, 0U, (real_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0], 1.0, 0, 0U,
      (int32_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0]) != 0U) != 0U);
    if (c25_out) {
      chartInstance->c25_JITTransitionAnimation[11U] = 1U;
      chartInstance->c25_is_PMAX_1_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
      chartInstance->c25_is_PMAX_1_SF_PRO = c25_IN_CKECK;
      chartInstance->c25_is_active_PRO = 1U;
      chartInstance->c25_JITTransitionAnimation[27U] = 1U;
      chartInstance->c25_is_PRO = c25_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 8, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c25_is_PMAX_1_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c25_guard1) {
    switch (chartInstance->c25_is_PRO) {
     case c25_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 10, 1,
                        c25_IN_ACTION_1);
      chartInstance->c25_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;

     case c25_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 10, 1,
                        c25_IN_DELAY);
      chartInstance->c25_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;

     case c25_IN_READY:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 10, 1,
                        c25_IN_READY);
      chartInstance->c25_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 10, 1, 0);
      chartInstance->c25_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c25_is_active_PRO = 0U;
    chartInstance->c25_is_PMAX_1_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
    chartInstance->c25_is_PMAX_1_SF_PRO = c25_IN_INIT;
    (*chartInstance->c25_OUT_CYL_PR_SF)[0] = false;
    for (c25_i1 = 0; c25_i1 < 20; c25_i1++) {
      covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                        (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i1]);
    }
  }

  c25_PMAX_2_SF_PRO(chartInstance);
  c25_PMAX_3_SF_PRO(chartInstance);
  c25_PMAX_4_SF_PRO(chartInstance);
  c25_PMAX_5_SF_PRO(chartInstance);
  c25_PMAX_6_SF_PRO(chartInstance);
  c25_PMAX_7_SF_PRO(chartInstance);
  c25_PMAX_8_SF_PRO(chartInstance);
  c25_PMAX_9_SF_PRO(chartInstance);
  c25_guard1 = false;
  switch (chartInstance->c25_is_PMAX_10_SF_PRO) {
   case c25_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 1, 0, c25_IN_CKECK);
    c25_i_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 23U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      23U, 0U, (real_T)(*chartInstance->c25_OUT_CYL_PR_SF)[9], 1.0, 0, 0U,
      (int32_T)(*chartInstance->c25_OUT_CYL_PR_SF)[9]) != 0U);
    if (c25_i_temp) {
      c25_d3 = (*chartInstance->c25_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 126U, 50, 5, 0U, (int32_T)DEF_CYL_SENSOR_LIMIT, 0,
         4999)];
      c25_l_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 23U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c25_covrtInstance, 5U, 23U, 1U,
         sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[9], c25_d3, -1, 4U,
         sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[9] > c25_d3) != 0U);
      if (!c25_l_temp) {
        c25_l_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
          23U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c25_covrtInstance, 5U, 23U, 2U,
           sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[9], 0.0, -1, 2U,
           sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[9] < 0.0) != 0U);
      }

      c25_m_temp = c25_l_temp;
      if (!c25_m_temp) {
        c25_m_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
          23U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c25_covrtInstance, 5U, 23U, 3U, (real_T)
           (*chartInstance->c25_IN_CYL_PR_FMI)[9], 1.0, 0, 0U, (int32_T)
           (*chartInstance->c25_IN_CYL_PR_FMI)[9]) != 0U);
      }

      c25_n_temp = c25_m_temp;
      if (c25_n_temp) {
        c25_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
          (chartInstance->S, 126U, 136, 12, 341U, (int32_T)PT_ICP_A_BO_CF, 0,
           129)];
        c25_n_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
          23U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c25_covrtInstance, 5U, 23U, 4U, (real_T)c25_i5, 0.0, 0,
           0U, c25_i5 == 0) != 0U);
      }

      c25_i_temp = !c25_n_temp;
    }

    c25_e_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      23U, 0U, c25_i_temp != 0U);
    if (c25_e_out) {
      chartInstance->c25_JITTransitionAnimation[23U] = 1U;
      c25_guard1 = true;
    } else {
      c25_h_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance,
        5U, 71U, 0U, (!covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
        71U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c25_covrtInstance, 5U, 71U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[9], 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[9]) != 0U)) != 0U);
      if (c25_h_out) {
        chartInstance->c25_JITTransitionAnimation[71U] = 1U;
        c25_guard1 = true;
      } else {
        switch (chartInstance->c25_j_is_PRO) {
         case c25_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 3, 0,
                            c25_IN_ACTION_1);
          break;

         case c25_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 3, 0,
                            c25_IN_DELAY);
          c25_d4 = (*chartInstance->c25_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 183U, 23, 5, 0U, (int32_T)DEF_CYL_SENSOR_LIMIT, 0,
             4999)];
          c25_o_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
            56U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 56U, 0U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[9], c25_d4, -1, 4U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[9] > c25_d4) != 0U);
          if (!c25_o_temp) {
            c25_o_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              56U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 56U, 1U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[9], 0.0, -1, 2U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[9] < 0.0) != 0U);
          }

          c25_q_temp = c25_o_temp;
          if (!c25_q_temp) {
            c25_q_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              56U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 56U, 2U, (real_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[9], 1.0, 0, 0U, (int32_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[9]) != 0U);
          }

          c25_s_temp = c25_q_temp;
          if (c25_s_temp) {
            c25_i7 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
              (chartInstance->S, 183U, 109, 12, 341U, (int32_T)PT_ICP_A_BO_CF, 0,
               129)];
            c25_s_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              56U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 56U, 3U, (real_T)c25_i7,
               0.0, 0, 0U, c25_i7 == 0) != 0U);
          }

          c25_i_out = covrtTransitionDecUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 56U, 0U, (!c25_s_temp) != 0U);
          if (c25_i_out) {
            chartInstance->c25_JITTransitionAnimation[56U] = 1U;
            chartInstance->c25_j_is_PRO = c25_IN_NO_ACTIVE_CHILD;
            chartInstance->c25_j_is_PRO = c25_IN_READY;
          } else {
            chartInstance->c25_JITTransitionAnimation[79U] = 1U;
            chartInstance->c25_j_is_PRO = c25_IN_NO_ACTIVE_CHILD;
            chartInstance->c25_j_is_PRO = c25_IN_ACTION_1;
            (*chartInstance->c25_OUT_CYL_PR_SF)[9] = true;
            for (c25_i9 = 0; c25_i9 < 20; c25_i9++) {
              covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                                (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i9]);
            }
          }
          break;

         case c25_IN_READY:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 3, 0,
                            c25_IN_READY);
          c25_d5 = (*chartInstance->c25_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 135U, 22, 5, 0U, (int32_T)DEF_CYL_SENSOR_LIMIT, 0,
             4999)];
          c25_p_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
            28U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 28U, 0U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[9], c25_d5, -1, 4U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[9] > c25_d5) != 0U);
          if (!c25_p_temp) {
            c25_p_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              28U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 28U, 1U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[9], 0.0, -1, 2U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[9] < 0.0) != 0U);
          }

          c25_r_temp = c25_p_temp;
          if (!c25_r_temp) {
            c25_r_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              28U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 28U, 2U, (real_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[9], 1.0, 0, 0U, (int32_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[9]) != 0U);
          }

          c25_t_temp = c25_r_temp;
          if (c25_t_temp) {
            c25_i8 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
              (chartInstance->S, 135U, 108, 12, 341U, (int32_T)PT_ICP_A_BO_CF, 0,
               129)];
            c25_t_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              28U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 28U, 3U, (real_T)c25_i8,
               0.0, 0, 0U, c25_i8 == 0) != 0U);
          }

          c25_j_out = covrtTransitionDecUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 28U, 0U, c25_t_temp != 0U);
          if (c25_j_out) {
            chartInstance->c25_JITTransitionAnimation[28U] = 1U;
            chartInstance->c25_j_is_PRO = c25_IN_NO_ACTIVE_CHILD;
            chartInstance->c25_j_is_PRO = c25_IN_DELAY;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 3, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c25_j_is_PRO = c25_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c25_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 1, 0, c25_IN_INIT);
    c25_d_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      21U, 0U, covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 21U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      21U, 0U, (real_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[9], 1.0, 0, 0U,
      (int32_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[9]) != 0U) != 0U);
    if (c25_d_out) {
      chartInstance->c25_JITTransitionAnimation[21U] = 1U;
      chartInstance->c25_is_PMAX_10_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
      chartInstance->c25_is_PMAX_10_SF_PRO = c25_IN_CKECK;
      chartInstance->c25_j_is_active_PRO = 1U;
      chartInstance->c25_JITTransitionAnimation[16U] = 1U;
      chartInstance->c25_j_is_PRO = c25_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 1, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c25_is_PMAX_10_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c25_guard1) {
    switch (chartInstance->c25_j_is_PRO) {
     case c25_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 3, 1,
                        c25_IN_ACTION_1);
      chartInstance->c25_j_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;

     case c25_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 3, 1, c25_IN_DELAY);
      chartInstance->c25_j_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;

     case c25_IN_READY:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 3, 1, c25_IN_READY);
      chartInstance->c25_j_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 3, 1, 0);
      chartInstance->c25_j_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c25_j_is_active_PRO = 0U;
    chartInstance->c25_is_PMAX_10_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
    chartInstance->c25_is_PMAX_10_SF_PRO = c25_IN_INIT;
    (*chartInstance->c25_OUT_CYL_PR_SF)[9] = false;
    for (c25_i6 = 0; c25_i6 < 20; c25_i6++) {
      covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                        (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i6]);
    }
  }
}

static void c25_PMAX_2_SF_PRO(SFc25_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c25_d;
  real_T c25_d1;
  real_T c25_d2;
  int32_T c25_i1;
  int32_T c25_i4;
  int16_T c25_i;
  int16_T c25_i2;
  int16_T c25_i3;
  boolean_T c25_b_out;
  boolean_T c25_b_temp;
  boolean_T c25_c_out;
  boolean_T c25_c_temp;
  boolean_T c25_d_out;
  boolean_T c25_d_temp;
  boolean_T c25_e_out;
  boolean_T c25_e_temp;
  boolean_T c25_f_temp;
  boolean_T c25_g_temp;
  boolean_T c25_guard1;
  boolean_T c25_h_temp;
  boolean_T c25_i_temp;
  boolean_T c25_j_temp;
  boolean_T c25_out;
  boolean_T c25_temp;
  c25_guard1 = false;
  switch (chartInstance->c25_is_PMAX_2_SF_PRO) {
   case c25_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 15, 0, c25_IN_CKECK);
    c25_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 32U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      32U, 0U, (real_T)(*chartInstance->c25_OUT_CYL_PR_SF)[1], 1.0, 0, 0U,
      (int32_T)(*chartInstance->c25_OUT_CYL_PR_SF)[1]) != 0U);
    if (c25_temp) {
      c25_d = (*chartInstance->c25_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 143U, 50, 5, 0U, (int32_T)DEF_CYL_SENSOR_LIMIT, 0,
         4999)];
      c25_b_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 32U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c25_covrtInstance, 5U, 32U, 1U,
         sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[1], c25_d, -1, 4U,
         sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[1] > c25_d) != 0U);
      if (!c25_b_temp) {
        c25_b_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
          32U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c25_covrtInstance, 5U, 32U, 2U,
           sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[1], 0.0, -1, 2U,
           sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[1] < 0.0) != 0U);
      }

      c25_c_temp = c25_b_temp;
      if (!c25_c_temp) {
        c25_c_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
          32U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c25_covrtInstance, 5U, 32U, 3U, (real_T)
           (*chartInstance->c25_IN_CYL_PR_FMI)[1], 1.0, 0, 0U, (int32_T)
           (*chartInstance->c25_IN_CYL_PR_FMI)[1]) != 0U);
      }

      c25_d_temp = c25_c_temp;
      if (c25_d_temp) {
        c25_i = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
          (chartInstance->S, 143U, 136, 12, 341U, (int32_T)PT_ICP_A_BO_CF, 0,
           129)];
        c25_d_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
          32U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c25_covrtInstance, 5U, 32U, 4U, (real_T)c25_i, 0.0, 0,
           0U, c25_i == 0) != 0U);
      }

      c25_temp = !c25_d_temp;
    }

    c25_b_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      32U, 0U, c25_temp != 0U);
    if (c25_b_out) {
      chartInstance->c25_JITTransitionAnimation[32U] = 1U;
      c25_guard1 = true;
    } else {
      c25_c_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance,
        5U, 35U, 0U, (!covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
        35U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c25_covrtInstance, 5U, 35U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[1], 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[1]) != 0U)) != 0U);
      if (c25_c_out) {
        chartInstance->c25_JITTransitionAnimation[35U] = 1U;
        c25_guard1 = true;
      } else {
        switch (chartInstance->c25_b_is_PRO) {
         case c25_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 17, 0,
                            c25_IN_ACTION_1);
          break;

         case c25_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 17, 0,
                            c25_IN_DELAY);
          c25_d1 = (*chartInstance->c25_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 227U, 23, 5, 0U, (int32_T)DEF_CYL_SENSOR_LIMIT, 0,
             4999)];
          c25_e_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
            81U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 81U, 0U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[1], c25_d1, -1, 4U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[1] > c25_d1) != 0U);
          if (!c25_e_temp) {
            c25_e_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              81U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 81U, 1U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[1], 0.0, -1, 2U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[1] < 0.0) != 0U);
          }

          c25_g_temp = c25_e_temp;
          if (!c25_g_temp) {
            c25_g_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              81U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 81U, 2U, (real_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[1], 1.0, 0, 0U, (int32_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[1]) != 0U);
          }

          c25_i_temp = c25_g_temp;
          if (c25_i_temp) {
            c25_i2 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
              (chartInstance->S, 227U, 109, 12, 341U, (int32_T)PT_ICP_A_BO_CF, 0,
               129)];
            c25_i_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              81U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 81U, 3U, (real_T)c25_i2,
               0.0, 0, 0U, c25_i2 == 0) != 0U);
          }

          c25_d_out = covrtTransitionDecUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 81U, 0U, (!c25_i_temp) != 0U);
          if (c25_d_out) {
            chartInstance->c25_JITTransitionAnimation[81U] = 1U;
            chartInstance->c25_b_is_PRO = c25_IN_NO_ACTIVE_CHILD;
            chartInstance->c25_b_is_PRO = c25_IN_READY;
          } else {
            chartInstance->c25_JITTransitionAnimation[64U] = 1U;
            chartInstance->c25_b_is_PRO = c25_IN_NO_ACTIVE_CHILD;
            chartInstance->c25_b_is_PRO = c25_IN_ACTION_1;
            (*chartInstance->c25_OUT_CYL_PR_SF)[1] = true;
            for (c25_i4 = 0; c25_i4 < 20; c25_i4++) {
              covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                                (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i4]);
            }
          }
          break;

         case c25_IN_READY:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 17, 0,
                            c25_IN_READY);
          c25_d2 = (*chartInstance->c25_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 206U, 22, 5, 0U, (int32_T)DEF_CYL_SENSOR_LIMIT, 0,
             4999)];
          c25_f_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
            70U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 70U, 0U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[1], c25_d2, -1, 4U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[1] > c25_d2) != 0U);
          if (!c25_f_temp) {
            c25_f_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              70U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 70U, 1U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[1], 0.0, -1, 2U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[1] < 0.0) != 0U);
          }

          c25_h_temp = c25_f_temp;
          if (!c25_h_temp) {
            c25_h_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              70U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 70U, 2U, (real_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[1], 1.0, 0, 0U, (int32_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[1]) != 0U);
          }

          c25_j_temp = c25_h_temp;
          if (c25_j_temp) {
            c25_i3 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
              (chartInstance->S, 206U, 108, 12, 341U, (int32_T)PT_ICP_A_BO_CF, 0,
               129)];
            c25_j_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              70U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 70U, 3U, (real_T)c25_i3,
               0.0, 0, 0U, c25_i3 == 0) != 0U);
          }

          c25_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 70U, 0U, c25_j_temp != 0U);
          if (c25_e_out) {
            chartInstance->c25_JITTransitionAnimation[70U] = 1U;
            chartInstance->c25_b_is_PRO = c25_IN_NO_ACTIVE_CHILD;
            chartInstance->c25_b_is_PRO = c25_IN_DELAY;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 17, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c25_b_is_PRO = c25_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c25_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 15, 0, c25_IN_INIT);
    c25_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      34U, 0U, covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 34U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      34U, 0U, (real_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[1], 1.0, 0, 0U,
      (int32_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[1]) != 0U) != 0U);
    if (c25_out) {
      chartInstance->c25_JITTransitionAnimation[34U] = 1U;
      chartInstance->c25_is_PMAX_2_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
      chartInstance->c25_is_PMAX_2_SF_PRO = c25_IN_CKECK;
      chartInstance->c25_b_is_active_PRO = 1U;
      chartInstance->c25_JITTransitionAnimation[53U] = 1U;
      chartInstance->c25_b_is_PRO = c25_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 15, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c25_is_PMAX_2_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c25_guard1) {
    switch (chartInstance->c25_b_is_PRO) {
     case c25_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 17, 1,
                        c25_IN_ACTION_1);
      chartInstance->c25_b_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;

     case c25_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 17, 1,
                        c25_IN_DELAY);
      chartInstance->c25_b_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;

     case c25_IN_READY:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 17, 1,
                        c25_IN_READY);
      chartInstance->c25_b_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 17, 1, 0);
      chartInstance->c25_b_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c25_b_is_active_PRO = 0U;
    chartInstance->c25_is_PMAX_2_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
    chartInstance->c25_is_PMAX_2_SF_PRO = c25_IN_INIT;
    (*chartInstance->c25_OUT_CYL_PR_SF)[1] = false;
    for (c25_i1 = 0; c25_i1 < 20; c25_i1++) {
      covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                        (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i1]);
    }
  }
}

static void c25_PMAX_3_SF_PRO(SFc25_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c25_d;
  real_T c25_d1;
  real_T c25_d2;
  int32_T c25_i1;
  int32_T c25_i4;
  int16_T c25_i;
  int16_T c25_i2;
  int16_T c25_i3;
  boolean_T c25_b_out;
  boolean_T c25_b_temp;
  boolean_T c25_c_out;
  boolean_T c25_c_temp;
  boolean_T c25_d_out;
  boolean_T c25_d_temp;
  boolean_T c25_e_out;
  boolean_T c25_e_temp;
  boolean_T c25_f_temp;
  boolean_T c25_g_temp;
  boolean_T c25_guard1;
  boolean_T c25_h_temp;
  boolean_T c25_i_temp;
  boolean_T c25_j_temp;
  boolean_T c25_out;
  boolean_T c25_temp;
  c25_guard1 = false;
  switch (chartInstance->c25_is_PMAX_3_SF_PRO) {
   case c25_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 22, 0, c25_IN_CKECK);
    c25_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 51U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      51U, 0U, (real_T)(*chartInstance->c25_OUT_CYL_PR_SF)[2], 1.0, 0, 0U,
      (int32_T)(*chartInstance->c25_OUT_CYL_PR_SF)[2]) != 0U);
    if (c25_temp) {
      c25_d = (*chartInstance->c25_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 174U, 50, 5, 0U, (int32_T)DEF_CYL_SENSOR_LIMIT, 0,
         4999)];
      c25_b_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 51U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c25_covrtInstance, 5U, 51U, 1U,
         sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[2], c25_d, -1, 4U,
         sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[2] > c25_d) != 0U);
      if (!c25_b_temp) {
        c25_b_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
          51U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c25_covrtInstance, 5U, 51U, 2U,
           sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[2], 0.0, -1, 2U,
           sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[2] < 0.0) != 0U);
      }

      c25_c_temp = c25_b_temp;
      if (!c25_c_temp) {
        c25_c_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
          51U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c25_covrtInstance, 5U, 51U, 3U, (real_T)
           (*chartInstance->c25_IN_CYL_PR_FMI)[2], 1.0, 0, 0U, (int32_T)
           (*chartInstance->c25_IN_CYL_PR_FMI)[2]) != 0U);
      }

      c25_d_temp = c25_c_temp;
      if (c25_d_temp) {
        c25_i = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
          (chartInstance->S, 174U, 136, 12, 341U, (int32_T)PT_ICP_A_BO_CF, 0,
           129)];
        c25_d_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
          51U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c25_covrtInstance, 5U, 51U, 4U, (real_T)c25_i, 0.0, 0,
           0U, c25_i == 0) != 0U);
      }

      c25_temp = !c25_d_temp;
    }

    c25_b_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      51U, 0U, c25_temp != 0U);
    if (c25_b_out) {
      chartInstance->c25_JITTransitionAnimation[51U] = 1U;
      c25_guard1 = true;
    } else {
      c25_c_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance,
        5U, 4U, 0U, (!covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
        4U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c25_covrtInstance, 5U, 4U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[2], 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[2]) != 0U)) != 0U);
      if (c25_c_out) {
        chartInstance->c25_JITTransitionAnimation[4U] = 1U;
        c25_guard1 = true;
      } else {
        switch (chartInstance->c25_c_is_PRO) {
         case c25_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 24, 0,
                            c25_IN_ACTION_1);
          break;

         case c25_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 24, 0,
                            c25_IN_DELAY);
          c25_d1 = (*chartInstance->c25_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 127U, 23, 5, 0U, (int32_T)DEF_CYL_SENSOR_LIMIT, 0,
             4999)];
          c25_e_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
            24U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 24U, 0U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[2], c25_d1, -1, 4U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[2] > c25_d1) != 0U);
          if (!c25_e_temp) {
            c25_e_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              24U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 24U, 1U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[2], 0.0, -1, 2U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[2] < 0.0) != 0U);
          }

          c25_g_temp = c25_e_temp;
          if (!c25_g_temp) {
            c25_g_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              24U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 24U, 2U, (real_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[2], 1.0, 0, 0U, (int32_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[2]) != 0U);
          }

          c25_i_temp = c25_g_temp;
          if (c25_i_temp) {
            c25_i2 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
              (chartInstance->S, 127U, 109, 12, 341U, (int32_T)PT_ICP_A_BO_CF, 0,
               129)];
            c25_i_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              24U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 24U, 3U, (real_T)c25_i2,
               0.0, 0, 0U, c25_i2 == 0) != 0U);
          }

          c25_d_out = covrtTransitionDecUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 24U, 0U, (!c25_i_temp) != 0U);
          if (c25_d_out) {
            chartInstance->c25_JITTransitionAnimation[24U] = 1U;
            chartInstance->c25_c_is_PRO = c25_IN_NO_ACTIVE_CHILD;
            chartInstance->c25_c_is_PRO = c25_IN_READY;
          } else {
            chartInstance->c25_JITTransitionAnimation[76U] = 1U;
            chartInstance->c25_c_is_PRO = c25_IN_NO_ACTIVE_CHILD;
            chartInstance->c25_c_is_PRO = c25_IN_ACTION_1;
            (*chartInstance->c25_OUT_CYL_PR_SF)[2] = true;
            for (c25_i4 = 0; c25_i4 < 20; c25_i4++) {
              covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                                (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i4]);
            }
          }
          break;

         case c25_IN_READY:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 24, 0,
                            c25_IN_READY);
          c25_d2 = (*chartInstance->c25_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 186U, 22, 5, 0U, (int32_T)DEF_CYL_SENSOR_LIMIT, 0,
             4999)];
          c25_f_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
            58U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 58U, 0U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[2], c25_d2, -1, 4U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[2] > c25_d2) != 0U);
          if (!c25_f_temp) {
            c25_f_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              58U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 58U, 1U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[2], 0.0, -1, 2U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[2] < 0.0) != 0U);
          }

          c25_h_temp = c25_f_temp;
          if (!c25_h_temp) {
            c25_h_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              58U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 58U, 2U, (real_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[2], 1.0, 0, 0U, (int32_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[2]) != 0U);
          }

          c25_j_temp = c25_h_temp;
          if (c25_j_temp) {
            c25_i3 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
              (chartInstance->S, 186U, 108, 12, 341U, (int32_T)PT_ICP_A_BO_CF, 0,
               129)];
            c25_j_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              58U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 58U, 3U, (real_T)c25_i3,
               0.0, 0, 0U, c25_i3 == 0) != 0U);
          }

          c25_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 58U, 0U, c25_j_temp != 0U);
          if (c25_e_out) {
            chartInstance->c25_JITTransitionAnimation[58U] = 1U;
            chartInstance->c25_c_is_PRO = c25_IN_NO_ACTIVE_CHILD;
            chartInstance->c25_c_is_PRO = c25_IN_DELAY;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 24, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c25_c_is_PRO = c25_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c25_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 22, 0, c25_IN_INIT);
    c25_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      20U, 0U, covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 20U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      20U, 0U, (real_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[2], 1.0, 0, 0U,
      (int32_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[2]) != 0U) != 0U);
    if (c25_out) {
      chartInstance->c25_JITTransitionAnimation[20U] = 1U;
      chartInstance->c25_is_PMAX_3_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
      chartInstance->c25_is_PMAX_3_SF_PRO = c25_IN_CKECK;
      chartInstance->c25_c_is_active_PRO = 1U;
      chartInstance->c25_JITTransitionAnimation[29U] = 1U;
      chartInstance->c25_c_is_PRO = c25_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 22, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c25_is_PMAX_3_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c25_guard1) {
    switch (chartInstance->c25_c_is_PRO) {
     case c25_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 24, 1,
                        c25_IN_ACTION_1);
      chartInstance->c25_c_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;

     case c25_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 24, 1,
                        c25_IN_DELAY);
      chartInstance->c25_c_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;

     case c25_IN_READY:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 24, 1,
                        c25_IN_READY);
      chartInstance->c25_c_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 24, 1, 0);
      chartInstance->c25_c_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c25_c_is_active_PRO = 0U;
    chartInstance->c25_is_PMAX_3_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
    chartInstance->c25_is_PMAX_3_SF_PRO = c25_IN_INIT;
    (*chartInstance->c25_OUT_CYL_PR_SF)[2] = false;
    for (c25_i1 = 0; c25_i1 < 20; c25_i1++) {
      covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                        (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i1]);
    }
  }
}

static void c25_PMAX_4_SF_PRO(SFc25_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c25_d;
  real_T c25_d1;
  real_T c25_d2;
  int32_T c25_i1;
  int32_T c25_i4;
  int16_T c25_i;
  int16_T c25_i2;
  int16_T c25_i3;
  boolean_T c25_b_out;
  boolean_T c25_b_temp;
  boolean_T c25_c_out;
  boolean_T c25_c_temp;
  boolean_T c25_d_out;
  boolean_T c25_d_temp;
  boolean_T c25_e_out;
  boolean_T c25_e_temp;
  boolean_T c25_f_temp;
  boolean_T c25_g_temp;
  boolean_T c25_guard1;
  boolean_T c25_h_temp;
  boolean_T c25_i_temp;
  boolean_T c25_j_temp;
  boolean_T c25_out;
  boolean_T c25_temp;
  c25_guard1 = false;
  switch (chartInstance->c25_is_PMAX_4_SF_PRO) {
   case c25_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 29, 0, c25_IN_CKECK);
    c25_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 65U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      65U, 0U, (real_T)(*chartInstance->c25_OUT_CYL_PR_SF)[3], 1.0, 0, 0U,
      (int32_T)(*chartInstance->c25_OUT_CYL_PR_SF)[3]) != 0U);
    if (c25_temp) {
      c25_d = (*chartInstance->c25_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 196U, 50, 5, 0U, (int32_T)DEF_CYL_SENSOR_LIMIT, 0,
         4999)];
      c25_b_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 65U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c25_covrtInstance, 5U, 65U, 1U,
         sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[3], c25_d, -1, 4U,
         sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[3] > c25_d) != 0U);
      if (!c25_b_temp) {
        c25_b_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
          65U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c25_covrtInstance, 5U, 65U, 2U,
           sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[3], 0.0, -1, 2U,
           sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[3] < 0.0) != 0U);
      }

      c25_c_temp = c25_b_temp;
      if (!c25_c_temp) {
        c25_c_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
          65U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c25_covrtInstance, 5U, 65U, 3U, (real_T)
           (*chartInstance->c25_IN_CYL_PR_FMI)[3], 1.0, 0, 0U, (int32_T)
           (*chartInstance->c25_IN_CYL_PR_FMI)[3]) != 0U);
      }

      c25_d_temp = c25_c_temp;
      if (c25_d_temp) {
        c25_i = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
          (chartInstance->S, 196U, 136, 12, 341U, (int32_T)PT_ICP_A_BO_CF, 0,
           129)];
        c25_d_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
          65U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c25_covrtInstance, 5U, 65U, 4U, (real_T)c25_i, 0.0, 0,
           0U, c25_i == 0) != 0U);
      }

      c25_temp = !c25_d_temp;
    }

    c25_b_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      65U, 0U, c25_temp != 0U);
    if (c25_b_out) {
      chartInstance->c25_JITTransitionAnimation[65U] = 1U;
      c25_guard1 = true;
    } else {
      c25_c_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance,
        5U, 7U, 0U, (!covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
        7U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c25_covrtInstance, 5U, 7U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[3], 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[3]) != 0U)) != 0U);
      if (c25_c_out) {
        chartInstance->c25_JITTransitionAnimation[7U] = 1U;
        c25_guard1 = true;
      } else {
        switch (chartInstance->c25_d_is_PRO) {
         case c25_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 31, 0,
                            c25_IN_ACTION_1);
          break;

         case c25_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 31, 0,
                            c25_IN_DELAY);
          c25_d1 = (*chartInstance->c25_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 119U, 23, 5, 0U, (int32_T)DEF_CYL_SENSOR_LIMIT, 0,
             4999)];
          c25_e_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
            22U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 22U, 0U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[3], c25_d1, -1, 4U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[3] > c25_d1) != 0U);
          if (!c25_e_temp) {
            c25_e_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              22U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 22U, 1U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[3], 0.0, -1, 2U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[3] < 0.0) != 0U);
          }

          c25_g_temp = c25_e_temp;
          if (!c25_g_temp) {
            c25_g_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              22U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 22U, 2U, (real_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[3], 1.0, 0, 0U, (int32_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[3]) != 0U);
          }

          c25_i_temp = c25_g_temp;
          if (c25_i_temp) {
            c25_i2 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
              (chartInstance->S, 119U, 109, 12, 341U, (int32_T)PT_ICP_A_BO_CF, 0,
               129)];
            c25_i_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              22U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 22U, 3U, (real_T)c25_i2,
               0.0, 0, 0U, c25_i2 == 0) != 0U);
          }

          c25_d_out = covrtTransitionDecUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 22U, 0U, (!c25_i_temp) != 0U);
          if (c25_d_out) {
            chartInstance->c25_JITTransitionAnimation[22U] = 1U;
            chartInstance->c25_d_is_PRO = c25_IN_NO_ACTIVE_CHILD;
            chartInstance->c25_d_is_PRO = c25_IN_READY;
          } else {
            chartInstance->c25_JITTransitionAnimation[66U] = 1U;
            chartInstance->c25_d_is_PRO = c25_IN_NO_ACTIVE_CHILD;
            chartInstance->c25_d_is_PRO = c25_IN_ACTION_1;
            (*chartInstance->c25_OUT_CYL_PR_SF)[3] = true;
            for (c25_i4 = 0; c25_i4 < 20; c25_i4++) {
              covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                                (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i4]);
            }
          }
          break;

         case c25_IN_READY:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 31, 0,
                            c25_IN_READY);
          c25_d2 = (*chartInstance->c25_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 161U, 22, 5, 0U, (int32_T)DEF_CYL_SENSOR_LIMIT, 0,
             4999)];
          c25_f_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
            44U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 44U, 0U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[3], c25_d2, -1, 4U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[3] > c25_d2) != 0U);
          if (!c25_f_temp) {
            c25_f_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              44U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 44U, 1U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[3], 0.0, -1, 2U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[3] < 0.0) != 0U);
          }

          c25_h_temp = c25_f_temp;
          if (!c25_h_temp) {
            c25_h_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              44U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 44U, 2U, (real_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[3], 1.0, 0, 0U, (int32_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[3]) != 0U);
          }

          c25_j_temp = c25_h_temp;
          if (c25_j_temp) {
            c25_i3 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
              (chartInstance->S, 161U, 108, 12, 341U, (int32_T)PT_ICP_A_BO_CF, 0,
               129)];
            c25_j_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              44U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 44U, 3U, (real_T)c25_i3,
               0.0, 0, 0U, c25_i3 == 0) != 0U);
          }

          c25_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 44U, 0U, c25_j_temp != 0U);
          if (c25_e_out) {
            chartInstance->c25_JITTransitionAnimation[44U] = 1U;
            chartInstance->c25_d_is_PRO = c25_IN_NO_ACTIVE_CHILD;
            chartInstance->c25_d_is_PRO = c25_IN_DELAY;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 31, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c25_d_is_PRO = c25_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c25_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 29, 0, c25_IN_INIT);
    c25_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      82U, 0U, covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 82U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      82U, 0U, (real_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[3], 1.0, 0, 0U,
      (int32_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[3]) != 0U) != 0U);
    if (c25_out) {
      chartInstance->c25_JITTransitionAnimation[82U] = 1U;
      chartInstance->c25_is_PMAX_4_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
      chartInstance->c25_is_PMAX_4_SF_PRO = c25_IN_CKECK;
      chartInstance->c25_d_is_active_PRO = 1U;
      chartInstance->c25_JITTransitionAnimation[6U] = 1U;
      chartInstance->c25_d_is_PRO = c25_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 29, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c25_is_PMAX_4_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c25_guard1) {
    switch (chartInstance->c25_d_is_PRO) {
     case c25_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 31, 1,
                        c25_IN_ACTION_1);
      chartInstance->c25_d_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;

     case c25_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 31, 1,
                        c25_IN_DELAY);
      chartInstance->c25_d_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;

     case c25_IN_READY:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 31, 1,
                        c25_IN_READY);
      chartInstance->c25_d_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 31, 1, 0);
      chartInstance->c25_d_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c25_d_is_active_PRO = 0U;
    chartInstance->c25_is_PMAX_4_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
    chartInstance->c25_is_PMAX_4_SF_PRO = c25_IN_INIT;
    (*chartInstance->c25_OUT_CYL_PR_SF)[3] = false;
    for (c25_i1 = 0; c25_i1 < 20; c25_i1++) {
      covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                        (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i1]);
    }
  }
}

static void c25_PMAX_5_SF_PRO(SFc25_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c25_d;
  real_T c25_d1;
  real_T c25_d2;
  int32_T c25_i1;
  int32_T c25_i4;
  int16_T c25_i;
  int16_T c25_i2;
  int16_T c25_i3;
  boolean_T c25_b_out;
  boolean_T c25_b_temp;
  boolean_T c25_c_out;
  boolean_T c25_c_temp;
  boolean_T c25_d_out;
  boolean_T c25_d_temp;
  boolean_T c25_e_out;
  boolean_T c25_e_temp;
  boolean_T c25_f_temp;
  boolean_T c25_g_temp;
  boolean_T c25_guard1;
  boolean_T c25_h_temp;
  boolean_T c25_i_temp;
  boolean_T c25_j_temp;
  boolean_T c25_out;
  boolean_T c25_temp;
  c25_guard1 = false;
  switch (chartInstance->c25_is_PMAX_5_SF_PRO) {
   case c25_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 36, 0, c25_IN_CKECK);
    c25_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 50U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      50U, 0U, (real_T)(*chartInstance->c25_OUT_CYL_PR_SF)[4], 1.0, 0, 0U,
      (int32_T)(*chartInstance->c25_OUT_CYL_PR_SF)[4]) != 0U);
    if (c25_temp) {
      c25_d = (*chartInstance->c25_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 172U, 50, 5, 0U, (int32_T)DEF_CYL_SENSOR_LIMIT, 0,
         4999)];
      c25_b_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 50U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c25_covrtInstance, 5U, 50U, 1U,
         sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[4], c25_d, -1, 4U,
         sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[4] > c25_d) != 0U);
      if (!c25_b_temp) {
        c25_b_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
          50U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c25_covrtInstance, 5U, 50U, 2U,
           sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[4], 0.0, -1, 2U,
           sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[4] < 0.0) != 0U);
      }

      c25_c_temp = c25_b_temp;
      if (!c25_c_temp) {
        c25_c_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
          50U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c25_covrtInstance, 5U, 50U, 3U, (real_T)
           (*chartInstance->c25_IN_CYL_PR_FMI)[4], 1.0, 0, 0U, (int32_T)
           (*chartInstance->c25_IN_CYL_PR_FMI)[4]) != 0U);
      }

      c25_d_temp = c25_c_temp;
      if (c25_d_temp) {
        c25_i = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
          (chartInstance->S, 172U, 136, 12, 341U, (int32_T)PT_ICP_A_BO_CF, 0,
           129)];
        c25_d_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
          50U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c25_covrtInstance, 5U, 50U, 4U, (real_T)c25_i, 0.0, 0,
           0U, c25_i == 0) != 0U);
      }

      c25_temp = !c25_d_temp;
    }

    c25_b_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      50U, 0U, c25_temp != 0U);
    if (c25_b_out) {
      chartInstance->c25_JITTransitionAnimation[50U] = 1U;
      c25_guard1 = true;
    } else {
      c25_c_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance,
        5U, 41U, 0U, (!covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
        41U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c25_covrtInstance, 5U, 41U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[4], 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[4]) != 0U)) != 0U);
      if (c25_c_out) {
        chartInstance->c25_JITTransitionAnimation[41U] = 1U;
        c25_guard1 = true;
      } else {
        switch (chartInstance->c25_e_is_PRO) {
         case c25_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 38, 0,
                            c25_IN_ACTION_1);
          break;

         case c25_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 38, 0,
                            c25_IN_DELAY);
          c25_d1 = (*chartInstance->c25_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 107U, 23, 5, 0U, (int32_T)DEF_CYL_SENSOR_LIMIT, 0,
             4999)];
          c25_e_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
            18U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 18U, 0U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[4], c25_d1, -1, 4U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[4] > c25_d1) != 0U);
          if (!c25_e_temp) {
            c25_e_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              18U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 18U, 1U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[4], 0.0, -1, 2U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[4] < 0.0) != 0U);
          }

          c25_g_temp = c25_e_temp;
          if (!c25_g_temp) {
            c25_g_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              18U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 18U, 2U, (real_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[4], 1.0, 0, 0U, (int32_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[4]) != 0U);
          }

          c25_i_temp = c25_g_temp;
          if (c25_i_temp) {
            c25_i2 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
              (chartInstance->S, 107U, 109, 12, 341U, (int32_T)PT_ICP_A_BO_CF, 0,
               129)];
            c25_i_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              18U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 18U, 3U, (real_T)c25_i2,
               0.0, 0, 0U, c25_i2 == 0) != 0U);
          }

          c25_d_out = covrtTransitionDecUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 18U, 0U, (!c25_i_temp) != 0U);
          if (c25_d_out) {
            chartInstance->c25_JITTransitionAnimation[18U] = 1U;
            chartInstance->c25_e_is_PRO = c25_IN_NO_ACTIVE_CHILD;
            chartInstance->c25_e_is_PRO = c25_IN_READY;
          } else {
            chartInstance->c25_JITTransitionAnimation[31U] = 1U;
            chartInstance->c25_e_is_PRO = c25_IN_NO_ACTIVE_CHILD;
            chartInstance->c25_e_is_PRO = c25_IN_ACTION_1;
            (*chartInstance->c25_OUT_CYL_PR_SF)[4] = true;
            for (c25_i4 = 0; c25_i4 < 20; c25_i4++) {
              covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                                (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i4]);
            }
          }
          break;

         case c25_IN_READY:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 38, 0,
                            c25_IN_READY);
          c25_d2 = (*chartInstance->c25_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 167U, 22, 5, 0U, (int32_T)DEF_CYL_SENSOR_LIMIT, 0,
             4999)];
          c25_f_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
            47U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 47U, 0U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[4], c25_d2, -1, 4U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[4] > c25_d2) != 0U);
          if (!c25_f_temp) {
            c25_f_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              47U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 47U, 1U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[4], 0.0, -1, 2U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[4] < 0.0) != 0U);
          }

          c25_h_temp = c25_f_temp;
          if (!c25_h_temp) {
            c25_h_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              47U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 47U, 2U, (real_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[4], 1.0, 0, 0U, (int32_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[4]) != 0U);
          }

          c25_j_temp = c25_h_temp;
          if (c25_j_temp) {
            c25_i3 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
              (chartInstance->S, 167U, 108, 12, 341U, (int32_T)PT_ICP_A_BO_CF, 0,
               129)];
            c25_j_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              47U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 47U, 3U, (real_T)c25_i3,
               0.0, 0, 0U, c25_i3 == 0) != 0U);
          }

          c25_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 47U, 0U, c25_j_temp != 0U);
          if (c25_e_out) {
            chartInstance->c25_JITTransitionAnimation[47U] = 1U;
            chartInstance->c25_e_is_PRO = c25_IN_NO_ACTIVE_CHILD;
            chartInstance->c25_e_is_PRO = c25_IN_DELAY;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 38, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c25_e_is_PRO = c25_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c25_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 36, 0, c25_IN_INIT);
    c25_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      57U, 0U, covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 57U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      57U, 0U, (real_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[4], 1.0, 0, 0U,
      (int32_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[4]) != 0U) != 0U);
    if (c25_out) {
      chartInstance->c25_JITTransitionAnimation[57U] = 1U;
      chartInstance->c25_is_PMAX_5_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
      chartInstance->c25_is_PMAX_5_SF_PRO = c25_IN_CKECK;
      chartInstance->c25_e_is_active_PRO = 1U;
      chartInstance->c25_JITTransitionAnimation[72U] = 1U;
      chartInstance->c25_e_is_PRO = c25_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 36, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c25_is_PMAX_5_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c25_guard1) {
    switch (chartInstance->c25_e_is_PRO) {
     case c25_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 38, 1,
                        c25_IN_ACTION_1);
      chartInstance->c25_e_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;

     case c25_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 38, 1,
                        c25_IN_DELAY);
      chartInstance->c25_e_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;

     case c25_IN_READY:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 38, 1,
                        c25_IN_READY);
      chartInstance->c25_e_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 38, 1, 0);
      chartInstance->c25_e_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c25_e_is_active_PRO = 0U;
    chartInstance->c25_is_PMAX_5_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
    chartInstance->c25_is_PMAX_5_SF_PRO = c25_IN_INIT;
    (*chartInstance->c25_OUT_CYL_PR_SF)[4] = false;
    for (c25_i1 = 0; c25_i1 < 20; c25_i1++) {
      covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                        (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i1]);
    }
  }
}

static void c25_PMAX_6_SF_PRO(SFc25_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c25_d;
  real_T c25_d1;
  real_T c25_d2;
  int32_T c25_i1;
  int32_T c25_i4;
  int16_T c25_i;
  int16_T c25_i2;
  int16_T c25_i3;
  boolean_T c25_b_out;
  boolean_T c25_b_temp;
  boolean_T c25_c_out;
  boolean_T c25_c_temp;
  boolean_T c25_d_out;
  boolean_T c25_d_temp;
  boolean_T c25_e_out;
  boolean_T c25_e_temp;
  boolean_T c25_f_temp;
  boolean_T c25_g_temp;
  boolean_T c25_guard1;
  boolean_T c25_h_temp;
  boolean_T c25_i_temp;
  boolean_T c25_j_temp;
  boolean_T c25_out;
  boolean_T c25_temp;
  c25_guard1 = false;
  switch (chartInstance->c25_is_PMAX_6_SF_PRO) {
   case c25_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 43, 0, c25_IN_CKECK);
    c25_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 15U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      15U, 0U, (real_T)(*chartInstance->c25_OUT_CYL_PR_SF)[5], 1.0, 0, 0U,
      (int32_T)(*chartInstance->c25_OUT_CYL_PR_SF)[5]) != 0U);
    if (c25_temp) {
      c25_d = (*chartInstance->c25_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 103U, 50, 5, 0U, (int32_T)DEF_CYL_SENSOR_LIMIT, 0,
         4999)];
      c25_b_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 15U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c25_covrtInstance, 5U, 15U, 1U,
         sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[5], c25_d, -1, 4U,
         sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[5] > c25_d) != 0U);
      if (!c25_b_temp) {
        c25_b_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
          15U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c25_covrtInstance, 5U, 15U, 2U,
           sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[5], 0.0, -1, 2U,
           sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[5] < 0.0) != 0U);
      }

      c25_c_temp = c25_b_temp;
      if (!c25_c_temp) {
        c25_c_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
          15U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c25_covrtInstance, 5U, 15U, 3U, (real_T)
           (*chartInstance->c25_IN_CYL_PR_FMI)[5], 1.0, 0, 0U, (int32_T)
           (*chartInstance->c25_IN_CYL_PR_FMI)[5]) != 0U);
      }

      c25_d_temp = c25_c_temp;
      if (c25_d_temp) {
        c25_i = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
          (chartInstance->S, 103U, 136, 12, 341U, (int32_T)PT_ICP_A_BO_CF, 0,
           129)];
        c25_d_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
          15U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c25_covrtInstance, 5U, 15U, 4U, (real_T)c25_i, 0.0, 0,
           0U, c25_i == 0) != 0U);
      }

      c25_temp = !c25_d_temp;
    }

    c25_b_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      15U, 0U, c25_temp != 0U);
    if (c25_b_out) {
      chartInstance->c25_JITTransitionAnimation[15U] = 1U;
      c25_guard1 = true;
    } else {
      c25_c_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance,
        5U, 55U, 0U, (!covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
        55U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c25_covrtInstance, 5U, 55U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[5], 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[5]) != 0U)) != 0U);
      if (c25_c_out) {
        chartInstance->c25_JITTransitionAnimation[55U] = 1U;
        c25_guard1 = true;
      } else {
        switch (chartInstance->c25_f_is_PRO) {
         case c25_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 45, 0,
                            c25_IN_ACTION_1);
          break;

         case c25_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 45, 0,
                            c25_IN_DELAY);
          c25_d1 = (*chartInstance->c25_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 148U, 23, 5, 0U, (int32_T)DEF_CYL_SENSOR_LIMIT, 0,
             4999)];
          c25_e_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
            36U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 36U, 0U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[5], c25_d1, -1, 4U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[5] > c25_d1) != 0U);
          if (!c25_e_temp) {
            c25_e_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              36U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 36U, 1U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[5], 0.0, -1, 2U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[5] < 0.0) != 0U);
          }

          c25_g_temp = c25_e_temp;
          if (!c25_g_temp) {
            c25_g_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              36U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 36U, 2U, (real_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[5], 1.0, 0, 0U, (int32_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[5]) != 0U);
          }

          c25_i_temp = c25_g_temp;
          if (c25_i_temp) {
            c25_i2 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
              (chartInstance->S, 148U, 109, 12, 341U, (int32_T)PT_ICP_A_BO_CF, 0,
               129)];
            c25_i_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              36U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 36U, 3U, (real_T)c25_i2,
               0.0, 0, 0U, c25_i2 == 0) != 0U);
          }

          c25_d_out = covrtTransitionDecUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 36U, 0U, (!c25_i_temp) != 0U);
          if (c25_d_out) {
            chartInstance->c25_JITTransitionAnimation[36U] = 1U;
            chartInstance->c25_f_is_PRO = c25_IN_NO_ACTIVE_CHILD;
            chartInstance->c25_f_is_PRO = c25_IN_READY;
          } else {
            chartInstance->c25_JITTransitionAnimation[40U] = 1U;
            chartInstance->c25_f_is_PRO = c25_IN_NO_ACTIVE_CHILD;
            chartInstance->c25_f_is_PRO = c25_IN_ACTION_1;
            (*chartInstance->c25_OUT_CYL_PR_SF)[5] = true;
            for (c25_i4 = 0; c25_i4 < 20; c25_i4++) {
              covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                                (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i4]);
            }
          }
          break;

         case c25_IN_READY:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 45, 0,
                            c25_IN_READY);
          c25_d2 = (*chartInstance->c25_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 190U, 22, 5, 0U, (int32_T)DEF_CYL_SENSOR_LIMIT, 0,
             4999)];
          c25_f_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
            61U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 61U, 0U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[5], c25_d2, -1, 4U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[5] > c25_d2) != 0U);
          if (!c25_f_temp) {
            c25_f_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              61U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 61U, 1U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[5], 0.0, -1, 2U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[5] < 0.0) != 0U);
          }

          c25_h_temp = c25_f_temp;
          if (!c25_h_temp) {
            c25_h_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              61U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 61U, 2U, (real_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[5], 1.0, 0, 0U, (int32_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[5]) != 0U);
          }

          c25_j_temp = c25_h_temp;
          if (c25_j_temp) {
            c25_i3 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
              (chartInstance->S, 190U, 108, 12, 341U, (int32_T)PT_ICP_A_BO_CF, 0,
               129)];
            c25_j_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              61U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 61U, 3U, (real_T)c25_i3,
               0.0, 0, 0U, c25_i3 == 0) != 0U);
          }

          c25_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 61U, 0U, c25_j_temp != 0U);
          if (c25_e_out) {
            chartInstance->c25_JITTransitionAnimation[61U] = 1U;
            chartInstance->c25_f_is_PRO = c25_IN_NO_ACTIVE_CHILD;
            chartInstance->c25_f_is_PRO = c25_IN_DELAY;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 45, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c25_f_is_PRO = c25_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c25_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 43, 0, c25_IN_INIT);
    c25_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      68U, 0U, covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 68U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      68U, 0U, (real_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[5], 1.0, 0, 0U,
      (int32_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[5]) != 0U) != 0U);
    if (c25_out) {
      chartInstance->c25_JITTransitionAnimation[68U] = 1U;
      chartInstance->c25_is_PMAX_6_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
      chartInstance->c25_is_PMAX_6_SF_PRO = c25_IN_CKECK;
      chartInstance->c25_f_is_active_PRO = 1U;
      chartInstance->c25_JITTransitionAnimation[69U] = 1U;
      chartInstance->c25_f_is_PRO = c25_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 43, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c25_is_PMAX_6_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c25_guard1) {
    switch (chartInstance->c25_f_is_PRO) {
     case c25_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 45, 1,
                        c25_IN_ACTION_1);
      chartInstance->c25_f_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;

     case c25_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 45, 1,
                        c25_IN_DELAY);
      chartInstance->c25_f_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;

     case c25_IN_READY:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 45, 1,
                        c25_IN_READY);
      chartInstance->c25_f_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 45, 1, 0);
      chartInstance->c25_f_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c25_f_is_active_PRO = 0U;
    chartInstance->c25_is_PMAX_6_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
    chartInstance->c25_is_PMAX_6_SF_PRO = c25_IN_INIT;
    (*chartInstance->c25_OUT_CYL_PR_SF)[5] = false;
    for (c25_i1 = 0; c25_i1 < 20; c25_i1++) {
      covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                        (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i1]);
    }
  }
}

static void c25_PMAX_7_SF_PRO(SFc25_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c25_d;
  real_T c25_d1;
  real_T c25_d2;
  int32_T c25_i1;
  int32_T c25_i4;
  int16_T c25_i;
  int16_T c25_i2;
  int16_T c25_i3;
  boolean_T c25_b_out;
  boolean_T c25_b_temp;
  boolean_T c25_c_out;
  boolean_T c25_c_temp;
  boolean_T c25_d_out;
  boolean_T c25_d_temp;
  boolean_T c25_e_out;
  boolean_T c25_e_temp;
  boolean_T c25_f_temp;
  boolean_T c25_g_temp;
  boolean_T c25_guard1;
  boolean_T c25_h_temp;
  boolean_T c25_i_temp;
  boolean_T c25_j_temp;
  boolean_T c25_out;
  boolean_T c25_temp;
  c25_guard1 = false;
  switch (chartInstance->c25_is_PMAX_7_SF_PRO) {
   case c25_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 50, 0, c25_IN_CKECK);
    c25_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 67U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      67U, 0U, (real_T)(*chartInstance->c25_OUT_CYL_PR_SF)[6], 1.0, 0, 0U,
      (int32_T)(*chartInstance->c25_OUT_CYL_PR_SF)[6]) != 0U);
    if (c25_temp) {
      c25_d = (*chartInstance->c25_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 199U, 50, 5, 0U, (int32_T)DEF_CYL_SENSOR_LIMIT, 0,
         4999)];
      c25_b_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 67U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c25_covrtInstance, 5U, 67U, 1U,
         sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[6], c25_d, -1, 4U,
         sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[6] > c25_d) != 0U);
      if (!c25_b_temp) {
        c25_b_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
          67U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c25_covrtInstance, 5U, 67U, 2U,
           sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[6], 0.0, -1, 2U,
           sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[6] < 0.0) != 0U);
      }

      c25_c_temp = c25_b_temp;
      if (!c25_c_temp) {
        c25_c_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
          67U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c25_covrtInstance, 5U, 67U, 3U, (real_T)
           (*chartInstance->c25_IN_CYL_PR_FMI)[6], 1.0, 0, 0U, (int32_T)
           (*chartInstance->c25_IN_CYL_PR_FMI)[6]) != 0U);
      }

      c25_d_temp = c25_c_temp;
      if (c25_d_temp) {
        c25_i = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
          (chartInstance->S, 199U, 136, 12, 341U, (int32_T)PT_ICP_A_BO_CF, 0,
           129)];
        c25_d_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
          67U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c25_covrtInstance, 5U, 67U, 4U, (real_T)c25_i, 0.0, 0,
           0U, c25_i == 0) != 0U);
      }

      c25_temp = !c25_d_temp;
    }

    c25_b_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      67U, 0U, c25_temp != 0U);
    if (c25_b_out) {
      chartInstance->c25_JITTransitionAnimation[67U] = 1U;
      c25_guard1 = true;
    } else {
      c25_c_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance,
        5U, 25U, 0U, (!covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
        25U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c25_covrtInstance, 5U, 25U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[6], 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[6]) != 0U)) != 0U);
      if (c25_c_out) {
        chartInstance->c25_JITTransitionAnimation[25U] = 1U;
        c25_guard1 = true;
      } else {
        switch (chartInstance->c25_g_is_PRO) {
         case c25_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 52, 0,
                            c25_IN_ACTION_1);
          break;

         case c25_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 52, 0,
                            c25_IN_DELAY);
          c25_d1 = (*chartInstance->c25_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 91U, 23, 5, 0U, (int32_T)DEF_CYL_SENSOR_LIMIT, 0,
             4999)];
          c25_e_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
            8U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 8U, 0U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[6], c25_d1, -1, 4U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[6] > c25_d1) != 0U);
          if (!c25_e_temp) {
            c25_e_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              8U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 8U, 1U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[6], 0.0, -1, 2U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[6] < 0.0) != 0U);
          }

          c25_g_temp = c25_e_temp;
          if (!c25_g_temp) {
            c25_g_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              8U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 8U, 2U, (real_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[6], 1.0, 0, 0U, (int32_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[6]) != 0U);
          }

          c25_i_temp = c25_g_temp;
          if (c25_i_temp) {
            c25_i2 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
              (chartInstance->S, 91U, 109, 12, 341U, (int32_T)PT_ICP_A_BO_CF, 0,
               129)];
            c25_i_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              8U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 8U, 3U, (real_T)c25_i2, 0.0,
               0, 0U, c25_i2 == 0) != 0U);
          }

          c25_d_out = covrtTransitionDecUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 8U, 0U, (!c25_i_temp) != 0U);
          if (c25_d_out) {
            chartInstance->c25_JITTransitionAnimation[8U] = 1U;
            chartInstance->c25_g_is_PRO = c25_IN_NO_ACTIVE_CHILD;
            chartInstance->c25_g_is_PRO = c25_IN_READY;
          } else {
            chartInstance->c25_JITTransitionAnimation[74U] = 1U;
            chartInstance->c25_g_is_PRO = c25_IN_NO_ACTIVE_CHILD;
            chartInstance->c25_g_is_PRO = c25_IN_ACTION_1;
            (*chartInstance->c25_OUT_CYL_PR_SF)[6] = true;
            for (c25_i4 = 0; c25_i4 < 20; c25_i4++) {
              covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                                (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i4]);
            }
          }
          break;

         case c25_IN_READY:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 52, 0,
                            c25_IN_READY);
          c25_d2 = (*chartInstance->c25_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 162U, 22, 5, 0U, (int32_T)DEF_CYL_SENSOR_LIMIT, 0,
             4999)];
          c25_f_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
            45U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 45U, 0U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[6], c25_d2, -1, 4U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[6] > c25_d2) != 0U);
          if (!c25_f_temp) {
            c25_f_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              45U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 45U, 1U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[6], 0.0, -1, 2U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[6] < 0.0) != 0U);
          }

          c25_h_temp = c25_f_temp;
          if (!c25_h_temp) {
            c25_h_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              45U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 45U, 2U, (real_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[6], 1.0, 0, 0U, (int32_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[6]) != 0U);
          }

          c25_j_temp = c25_h_temp;
          if (c25_j_temp) {
            c25_i3 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
              (chartInstance->S, 162U, 108, 12, 341U, (int32_T)PT_ICP_A_BO_CF, 0,
               129)];
            c25_j_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              45U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 45U, 3U, (real_T)c25_i3,
               0.0, 0, 0U, c25_i3 == 0) != 0U);
          }

          c25_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 45U, 0U, c25_j_temp != 0U);
          if (c25_e_out) {
            chartInstance->c25_JITTransitionAnimation[45U] = 1U;
            chartInstance->c25_g_is_PRO = c25_IN_NO_ACTIVE_CHILD;
            chartInstance->c25_g_is_PRO = c25_IN_DELAY;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 52, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c25_g_is_PRO = c25_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c25_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 50, 0, c25_IN_INIT);
    c25_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      33U, 0U, covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 33U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      33U, 0U, (real_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[6], 1.0, 0, 0U,
      (int32_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[6]) != 0U) != 0U);
    if (c25_out) {
      chartInstance->c25_JITTransitionAnimation[33U] = 1U;
      chartInstance->c25_is_PMAX_7_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
      chartInstance->c25_is_PMAX_7_SF_PRO = c25_IN_CKECK;
      chartInstance->c25_g_is_active_PRO = 1U;
      chartInstance->c25_JITTransitionAnimation[30U] = 1U;
      chartInstance->c25_g_is_PRO = c25_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 50, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c25_is_PMAX_7_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c25_guard1) {
    switch (chartInstance->c25_g_is_PRO) {
     case c25_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 52, 1,
                        c25_IN_ACTION_1);
      chartInstance->c25_g_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;

     case c25_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 52, 1,
                        c25_IN_DELAY);
      chartInstance->c25_g_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;

     case c25_IN_READY:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 52, 1,
                        c25_IN_READY);
      chartInstance->c25_g_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 52, 1, 0);
      chartInstance->c25_g_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c25_g_is_active_PRO = 0U;
    chartInstance->c25_is_PMAX_7_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
    chartInstance->c25_is_PMAX_7_SF_PRO = c25_IN_INIT;
    (*chartInstance->c25_OUT_CYL_PR_SF)[6] = false;
    for (c25_i1 = 0; c25_i1 < 20; c25_i1++) {
      covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                        (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i1]);
    }
  }
}

static void c25_PMAX_8_SF_PRO(SFc25_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c25_d;
  real_T c25_d1;
  real_T c25_d2;
  int32_T c25_i1;
  int32_T c25_i4;
  int16_T c25_i;
  int16_T c25_i2;
  int16_T c25_i3;
  boolean_T c25_b_out;
  boolean_T c25_b_temp;
  boolean_T c25_c_out;
  boolean_T c25_c_temp;
  boolean_T c25_d_out;
  boolean_T c25_d_temp;
  boolean_T c25_e_out;
  boolean_T c25_e_temp;
  boolean_T c25_f_temp;
  boolean_T c25_g_temp;
  boolean_T c25_guard1;
  boolean_T c25_h_temp;
  boolean_T c25_i_temp;
  boolean_T c25_j_temp;
  boolean_T c25_out;
  boolean_T c25_temp;
  c25_guard1 = false;
  switch (chartInstance->c25_is_PMAX_8_SF_PRO) {
   case c25_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 57, 0, c25_IN_CKECK);
    c25_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 5U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      5U, 0U, (real_T)(*chartInstance->c25_OUT_CYL_PR_SF)[7], 1.0, 0, 0U,
      (int32_T)(*chartInstance->c25_OUT_CYL_PR_SF)[7]) != 0U);
    if (c25_temp) {
      c25_d = (*chartInstance->c25_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 83U, 50, 5, 0U, (int32_T)DEF_CYL_SENSOR_LIMIT, 0,
         4999)];
      c25_b_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 5U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c25_covrtInstance, 5U, 5U, 1U,
         sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[7], c25_d, -1, 4U,
         sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[7] > c25_d) != 0U);
      if (!c25_b_temp) {
        c25_b_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 5U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c25_covrtInstance, 5U, 5U, 2U,
           sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[7], 0.0, -1, 2U,
           sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[7] < 0.0) != 0U);
      }

      c25_c_temp = c25_b_temp;
      if (!c25_c_temp) {
        c25_c_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 5U,
          3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c25_covrtInstance, 5U, 5U, 3U, (real_T)
           (*chartInstance->c25_IN_CYL_PR_FMI)[7], 1.0, 0, 0U, (int32_T)
           (*chartInstance->c25_IN_CYL_PR_FMI)[7]) != 0U);
      }

      c25_d_temp = c25_c_temp;
      if (c25_d_temp) {
        c25_i = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
          (chartInstance->S, 83U, 136, 12, 341U, (int32_T)PT_ICP_A_BO_CF, 0, 129)];
        c25_d_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 5U,
          4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c25_covrtInstance, 5U, 5U, 4U, (real_T)c25_i, 0.0, 0,
           0U, c25_i == 0) != 0U);
      }

      c25_temp = !c25_d_temp;
    }

    c25_b_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      5U, 0U, c25_temp != 0U);
    if (c25_b_out) {
      chartInstance->c25_JITTransitionAnimation[5U] = 1U;
      c25_guard1 = true;
    } else {
      c25_c_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance,
        5U, 43U, 0U, (!covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
        43U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c25_covrtInstance, 5U, 43U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[7], 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[7]) != 0U)) != 0U);
      if (c25_c_out) {
        chartInstance->c25_JITTransitionAnimation[43U] = 1U;
        c25_guard1 = true;
      } else {
        switch (chartInstance->c25_h_is_PRO) {
         case c25_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 59, 0,
                            c25_IN_ACTION_1);
          break;

         case c25_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 59, 0,
                            c25_IN_DELAY);
          c25_d1 = (*chartInstance->c25_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 80U, 23, 5, 0U, (int32_T)DEF_CYL_SENSOR_LIMIT, 0,
             4999)];
          c25_e_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
            3U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 3U, 0U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[7], c25_d1, -1, 4U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[7] > c25_d1) != 0U);
          if (!c25_e_temp) {
            c25_e_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              3U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 3U, 1U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[7], 0.0, -1, 2U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[7] < 0.0) != 0U);
          }

          c25_g_temp = c25_e_temp;
          if (!c25_g_temp) {
            c25_g_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              3U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 3U, 2U, (real_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[7], 1.0, 0, 0U, (int32_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[7]) != 0U);
          }

          c25_i_temp = c25_g_temp;
          if (c25_i_temp) {
            c25_i2 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
              (chartInstance->S, 80U, 109, 12, 341U, (int32_T)PT_ICP_A_BO_CF, 0,
               129)];
            c25_i_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              3U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 3U, 3U, (real_T)c25_i2, 0.0,
               0, 0U, c25_i2 == 0) != 0U);
          }

          c25_d_out = covrtTransitionDecUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 3U, 0U, (!c25_i_temp) != 0U);
          if (c25_d_out) {
            chartInstance->c25_JITTransitionAnimation[3U] = 1U;
            chartInstance->c25_h_is_PRO = c25_IN_NO_ACTIVE_CHILD;
            chartInstance->c25_h_is_PRO = c25_IN_READY;
          } else {
            chartInstance->c25_JITTransitionAnimation[46U] = 1U;
            chartInstance->c25_h_is_PRO = c25_IN_NO_ACTIVE_CHILD;
            chartInstance->c25_h_is_PRO = c25_IN_ACTION_1;
            (*chartInstance->c25_OUT_CYL_PR_SF)[7] = true;
            for (c25_i4 = 0; c25_i4 < 20; c25_i4++) {
              covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                                (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i4]);
            }
          }
          break;

         case c25_IN_READY:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 59, 0,
                            c25_IN_READY);
          c25_d2 = (*chartInstance->c25_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 150U, 22, 5, 0U, (int32_T)DEF_CYL_SENSOR_LIMIT, 0,
             4999)];
          c25_f_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
            38U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 38U, 0U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[7], c25_d2, -1, 4U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[7] > c25_d2) != 0U);
          if (!c25_f_temp) {
            c25_f_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              38U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 38U, 1U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[7], 0.0, -1, 2U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[7] < 0.0) != 0U);
          }

          c25_h_temp = c25_f_temp;
          if (!c25_h_temp) {
            c25_h_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              38U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 38U, 2U, (real_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[7], 1.0, 0, 0U, (int32_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[7]) != 0U);
          }

          c25_j_temp = c25_h_temp;
          if (c25_j_temp) {
            c25_i3 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
              (chartInstance->S, 150U, 108, 12, 341U, (int32_T)PT_ICP_A_BO_CF, 0,
               129)];
            c25_j_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              38U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 38U, 3U, (real_T)c25_i3,
               0.0, 0, 0U, c25_i3 == 0) != 0U);
          }

          c25_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 38U, 0U, c25_j_temp != 0U);
          if (c25_e_out) {
            chartInstance->c25_JITTransitionAnimation[38U] = 1U;
            chartInstance->c25_h_is_PRO = c25_IN_NO_ACTIVE_CHILD;
            chartInstance->c25_h_is_PRO = c25_IN_DELAY;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 59, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c25_h_is_PRO = c25_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c25_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 57, 0, c25_IN_INIT);
    c25_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      19U, 0U, covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 19U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      19U, 0U, (real_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[7], 1.0, 0, 0U,
      (int32_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[7]) != 0U) != 0U);
    if (c25_out) {
      chartInstance->c25_JITTransitionAnimation[19U] = 1U;
      chartInstance->c25_is_PMAX_8_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
      chartInstance->c25_is_PMAX_8_SF_PRO = c25_IN_CKECK;
      chartInstance->c25_h_is_active_PRO = 1U;
      chartInstance->c25_JITTransitionAnimation[52U] = 1U;
      chartInstance->c25_h_is_PRO = c25_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 57, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c25_is_PMAX_8_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c25_guard1) {
    switch (chartInstance->c25_h_is_PRO) {
     case c25_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 59, 1,
                        c25_IN_ACTION_1);
      chartInstance->c25_h_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;

     case c25_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 59, 1,
                        c25_IN_DELAY);
      chartInstance->c25_h_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;

     case c25_IN_READY:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 59, 1,
                        c25_IN_READY);
      chartInstance->c25_h_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 59, 1, 0);
      chartInstance->c25_h_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c25_h_is_active_PRO = 0U;
    chartInstance->c25_is_PMAX_8_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
    chartInstance->c25_is_PMAX_8_SF_PRO = c25_IN_INIT;
    (*chartInstance->c25_OUT_CYL_PR_SF)[7] = false;
    for (c25_i1 = 0; c25_i1 < 20; c25_i1++) {
      covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                        (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i1]);
    }
  }
}

static void c25_PMAX_9_SF_PRO(SFc25_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c25_d;
  real_T c25_d1;
  real_T c25_d2;
  int32_T c25_i1;
  int32_T c25_i4;
  int16_T c25_i;
  int16_T c25_i2;
  int16_T c25_i3;
  boolean_T c25_b_out;
  boolean_T c25_b_temp;
  boolean_T c25_c_out;
  boolean_T c25_c_temp;
  boolean_T c25_d_out;
  boolean_T c25_d_temp;
  boolean_T c25_e_out;
  boolean_T c25_e_temp;
  boolean_T c25_f_temp;
  boolean_T c25_g_temp;
  boolean_T c25_guard1;
  boolean_T c25_h_temp;
  boolean_T c25_i_temp;
  boolean_T c25_j_temp;
  boolean_T c25_out;
  boolean_T c25_temp;
  c25_guard1 = false;
  switch (chartInstance->c25_is_PMAX_9_SF_PRO) {
   case c25_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 64, 0, c25_IN_CKECK);
    c25_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 77U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      77U, 0U, (real_T)(*chartInstance->c25_OUT_CYL_PR_SF)[8], 1.0, 0, 0U,
      (int32_T)(*chartInstance->c25_OUT_CYL_PR_SF)[8]) != 0U);
    if (c25_temp) {
      c25_d = (*chartInstance->c25_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 220U, 50, 5, 0U, (int32_T)DEF_CYL_SENSOR_LIMIT, 0,
         4999)];
      c25_b_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 77U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c25_covrtInstance, 5U, 77U, 1U,
         sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[8], c25_d, -1, 4U,
         sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[8] > c25_d) != 0U);
      if (!c25_b_temp) {
        c25_b_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
          77U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c25_covrtInstance, 5U, 77U, 2U,
           sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[8], 0.0, -1, 2U,
           sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[8] < 0.0) != 0U);
      }

      c25_c_temp = c25_b_temp;
      if (!c25_c_temp) {
        c25_c_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
          77U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c25_covrtInstance, 5U, 77U, 3U, (real_T)
           (*chartInstance->c25_IN_CYL_PR_FMI)[8], 1.0, 0, 0U, (int32_T)
           (*chartInstance->c25_IN_CYL_PR_FMI)[8]) != 0U);
      }

      c25_d_temp = c25_c_temp;
      if (c25_d_temp) {
        c25_i = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
          (chartInstance->S, 220U, 136, 12, 341U, (int32_T)PT_ICP_A_BO_CF, 0,
           129)];
        c25_d_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
          77U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c25_covrtInstance, 5U, 77U, 4U, (real_T)c25_i, 0.0, 0,
           0U, c25_i == 0) != 0U);
      }

      c25_temp = !c25_d_temp;
    }

    c25_b_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      77U, 0U, c25_temp != 0U);
    if (c25_b_out) {
      chartInstance->c25_JITTransitionAnimation[77U] = 1U;
      c25_guard1 = true;
    } else {
      c25_c_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance,
        5U, 62U, 0U, (!covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
        62U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c25_covrtInstance, 5U, 62U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[8], 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[8]) != 0U)) != 0U);
      if (c25_c_out) {
        chartInstance->c25_JITTransitionAnimation[62U] = 1U;
        c25_guard1 = true;
      } else {
        switch (chartInstance->c25_i_is_PRO) {
         case c25_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 66, 0,
                            c25_IN_ACTION_1);
          break;

         case c25_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 66, 0,
                            c25_IN_DELAY);
          c25_d1 = (*chartInstance->c25_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 216U, 23, 5, 0U, (int32_T)DEF_CYL_SENSOR_LIMIT, 0,
             4999)];
          c25_e_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
            75U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 75U, 0U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[8], c25_d1, -1, 4U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[8] > c25_d1) != 0U);
          if (!c25_e_temp) {
            c25_e_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              75U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 75U, 1U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[8], 0.0, -1, 2U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[8] < 0.0) != 0U);
          }

          c25_g_temp = c25_e_temp;
          if (!c25_g_temp) {
            c25_g_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              75U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 75U, 2U, (real_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[8], 1.0, 0, 0U, (int32_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[8]) != 0U);
          }

          c25_i_temp = c25_g_temp;
          if (c25_i_temp) {
            c25_i2 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
              (chartInstance->S, 216U, 109, 12, 341U, (int32_T)PT_ICP_A_BO_CF, 0,
               129)];
            c25_i_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              75U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 75U, 3U, (real_T)c25_i2,
               0.0, 0, 0U, c25_i2 == 0) != 0U);
          }

          c25_d_out = covrtTransitionDecUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 75U, 0U, (!c25_i_temp) != 0U);
          if (c25_d_out) {
            chartInstance->c25_JITTransitionAnimation[75U] = 1U;
            chartInstance->c25_i_is_PRO = c25_IN_NO_ACTIVE_CHILD;
            chartInstance->c25_i_is_PRO = c25_IN_READY;
          } else {
            chartInstance->c25_JITTransitionAnimation[60U] = 1U;
            chartInstance->c25_i_is_PRO = c25_IN_NO_ACTIVE_CHILD;
            chartInstance->c25_i_is_PRO = c25_IN_ACTION_1;
            (*chartInstance->c25_OUT_CYL_PR_SF)[8] = true;
            for (c25_i4 = 0; c25_i4 < 20; c25_i4++) {
              covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                                (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i4]);
            }
          }
          break;

         case c25_IN_READY:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 66, 0,
                            c25_IN_READY);
          c25_d2 = (*chartInstance->c25_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 170U, 22, 5, 0U, (int32_T)DEF_CYL_SENSOR_LIMIT, 0,
             4999)];
          c25_f_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
            48U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 48U, 0U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[8], c25_d2, -1, 4U,
             sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[8] > c25_d2) != 0U);
          if (!c25_f_temp) {
            c25_f_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              48U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 48U, 1U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[8], 0.0, -1, 2U,
               sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[8] < 0.0) != 0U);
          }

          c25_h_temp = c25_f_temp;
          if (!c25_h_temp) {
            c25_h_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              48U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 48U, 2U, (real_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[8], 1.0, 0, 0U, (int32_T)
               (*chartInstance->c25_IN_CYL_PR_FMI)[8]) != 0U);
          }

          c25_j_temp = c25_h_temp;
          if (c25_j_temp) {
            c25_i3 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
              (chartInstance->S, 170U, 108, 12, 341U, (int32_T)PT_ICP_A_BO_CF, 0,
               129)];
            c25_j_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U,
              48U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c25_covrtInstance, 5U, 48U, 3U, (real_T)c25_i3,
               0.0, 0, 0U, c25_i3 == 0) != 0U);
          }

          c25_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c25_covrtInstance, 5U, 48U, 0U, c25_j_temp != 0U);
          if (c25_e_out) {
            chartInstance->c25_JITTransitionAnimation[48U] = 1U;
            chartInstance->c25_i_is_PRO = c25_IN_NO_ACTIVE_CHILD;
            chartInstance->c25_i_is_PRO = c25_IN_DELAY;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 66, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c25_i_is_PRO = c25_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c25_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 64, 0, c25_IN_INIT);
    c25_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      10U, 0U, covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 10U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      10U, 0U, (real_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[8], 1.0, 0, 0U,
      (int32_T)sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[8]) != 0U) != 0U);
    if (c25_out) {
      chartInstance->c25_JITTransitionAnimation[10U] = 1U;
      chartInstance->c25_is_PMAX_9_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
      chartInstance->c25_is_PMAX_9_SF_PRO = c25_IN_CKECK;
      chartInstance->c25_i_is_active_PRO = 1U;
      chartInstance->c25_JITTransitionAnimation[63U] = 1U;
      chartInstance->c25_i_is_PRO = c25_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 64, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c25_is_PMAX_9_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c25_guard1) {
    switch (chartInstance->c25_i_is_PRO) {
     case c25_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 66, 1,
                        c25_IN_ACTION_1);
      chartInstance->c25_i_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;

     case c25_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 66, 1,
                        c25_IN_DELAY);
      chartInstance->c25_i_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;

     case c25_IN_READY:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 66, 1,
                        c25_IN_READY);
      chartInstance->c25_i_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c25_covrtInstance, 4U, 66, 1, 0);
      chartInstance->c25_i_is_PRO = c25_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c25_i_is_active_PRO = 0U;
    chartInstance->c25_is_PMAX_9_SF_PRO = c25_IN_NO_ACTIVE_CHILD;
    chartInstance->c25_is_PMAX_9_SF_PRO = c25_IN_INIT;
    (*chartInstance->c25_OUT_CYL_PR_SF)[8] = false;
    for (c25_i1 = 0; c25_i1 < 20; c25_i1++) {
      covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                        (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i1]);
    }
  }
}

const mxArray *sf_c25_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c25_nameCaptureInfo = NULL;
  c25_nameCaptureInfo = NULL;
  sf_mex_assign(&c25_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c25_nameCaptureInfo;
}

static void c25_broadcast_Timer_c25_ECU_baseline_S
  (SFc25_ECU_baseline_SInstanceStruct *chartInstance)
{
  int32_T c25_i;
  int32_T c25_i1;
  int32_T c25_i2;
  int32_T c25_i3;
  int32_T c25_i4;
  int32_T c25_i5;
  int32_T c25_i6;
  int32_T c25_i7;
  int32_T c25_i8;
  int32_T c25_i9;
  boolean_T c25_out;
  boolean_T c25_temp;
  chartInstance->c25_sfEvent = c25_event_Timer;
  if (chartInstance->c25_is_active_c25_ECU_baseline_S == 0U) {
    chartInstance->c25_is_active_c25_ECU_baseline_S = 1U;
    chartInstance->c25_is_active_CONVERT_GRU = 1U;
    chartInstance->c25_JITTransitionAnimation[0U] = 1U;
    chartInstance->c25_is_CONVERT_GRU = c25_IN_CONVERT;
    chartInstance->c25_temporalCounter_i1 = 0U;
    c25_enter_atomic_CONVERT(chartInstance);
    chartInstance->c25_is_active_CHECK_PMAX_SF_GRU = 1U;
    chartInstance->c25_is_active_PMAX_1_SF_PRO = 1U;
    chartInstance->c25_JITTransitionAnimation[59U] = 1U;
    chartInstance->c25_is_PMAX_1_SF_PRO = c25_IN_INIT;
    (*chartInstance->c25_OUT_CYL_PR_SF)[0] = false;
    for (c25_i = 0; c25_i < 20; c25_i++) {
      covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                        (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i]);
    }

    chartInstance->c25_is_active_PMAX_2_SF_PRO = 1U;
    chartInstance->c25_JITTransitionAnimation[73U] = 1U;
    chartInstance->c25_is_PMAX_2_SF_PRO = c25_IN_INIT;
    (*chartInstance->c25_OUT_CYL_PR_SF)[1] = false;
    for (c25_i1 = 0; c25_i1 < 20; c25_i1++) {
      covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                        (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i1]);
    }

    chartInstance->c25_is_active_PMAX_3_SF_PRO = 1U;
    chartInstance->c25_JITTransitionAnimation[14U] = 1U;
    chartInstance->c25_is_PMAX_3_SF_PRO = c25_IN_INIT;
    (*chartInstance->c25_OUT_CYL_PR_SF)[2] = false;
    for (c25_i2 = 0; c25_i2 < 20; c25_i2++) {
      covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                        (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i2]);
    }

    chartInstance->c25_is_active_PMAX_4_SF_PRO = 1U;
    chartInstance->c25_JITTransitionAnimation[49U] = 1U;
    chartInstance->c25_is_PMAX_4_SF_PRO = c25_IN_INIT;
    (*chartInstance->c25_OUT_CYL_PR_SF)[3] = false;
    for (c25_i3 = 0; c25_i3 < 20; c25_i3++) {
      covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                        (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i3]);
    }

    chartInstance->c25_is_active_PMAX_5_SF_PRO = 1U;
    chartInstance->c25_JITTransitionAnimation[12U] = 1U;
    chartInstance->c25_is_PMAX_5_SF_PRO = c25_IN_INIT;
    (*chartInstance->c25_OUT_CYL_PR_SF)[4] = false;
    for (c25_i4 = 0; c25_i4 < 20; c25_i4++) {
      covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                        (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i4]);
    }

    chartInstance->c25_is_active_PMAX_6_SF_PRO = 1U;
    chartInstance->c25_JITTransitionAnimation[78U] = 1U;
    chartInstance->c25_is_PMAX_6_SF_PRO = c25_IN_INIT;
    (*chartInstance->c25_OUT_CYL_PR_SF)[5] = false;
    for (c25_i5 = 0; c25_i5 < 20; c25_i5++) {
      covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                        (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i5]);
    }

    chartInstance->c25_is_active_PMAX_7_SF_PRO = 1U;
    chartInstance->c25_JITTransitionAnimation[17U] = 1U;
    chartInstance->c25_is_PMAX_7_SF_PRO = c25_IN_INIT;
    (*chartInstance->c25_OUT_CYL_PR_SF)[6] = false;
    for (c25_i6 = 0; c25_i6 < 20; c25_i6++) {
      covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                        (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i6]);
    }

    chartInstance->c25_is_active_PMAX_8_SF_PRO = 1U;
    chartInstance->c25_JITTransitionAnimation[9U] = 1U;
    chartInstance->c25_is_PMAX_8_SF_PRO = c25_IN_INIT;
    (*chartInstance->c25_OUT_CYL_PR_SF)[7] = false;
    for (c25_i7 = 0; c25_i7 < 20; c25_i7++) {
      covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                        (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i7]);
    }

    chartInstance->c25_is_active_PMAX_9_SF_PRO = 1U;
    chartInstance->c25_JITTransitionAnimation[39U] = 1U;
    chartInstance->c25_is_PMAX_9_SF_PRO = c25_IN_INIT;
    (*chartInstance->c25_OUT_CYL_PR_SF)[8] = false;
    for (c25_i8 = 0; c25_i8 < 20; c25_i8++) {
      covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                        (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i8]);
    }

    chartInstance->c25_is_active_PMAX_10_SF_PRO = 1U;
    chartInstance->c25_JITTransitionAnimation[37U] = 1U;
    chartInstance->c25_is_PMAX_10_SF_PRO = c25_IN_INIT;
    (*chartInstance->c25_OUT_CYL_PR_SF)[9] = false;
    for (c25_i9 = 0; c25_i9 < 20; c25_i9++) {
      covrtSigUpdateFcn(chartInstance->c25_covrtInstance, 679U, (real_T)
                        (*chartInstance->c25_OUT_CYL_PR_SF)[c25_i9]);
    }
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 21U, 1.0, 0.0);
    c25_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 2U, 0,
      (chartInstance->c25_sfEvent == c25_event_Timer) != 0U);
    if (c25_temp) {
      c25_temp = covrtCondUpdateFcn(chartInstance->c25_covrtInstance, 5U, 2U, 1,
        (chartInstance->c25_temporalCounter_i1 >= 1) != 0U);
    }

    c25_out = covrtTransitionDecUpdateFcn(chartInstance->c25_covrtInstance, 5U,
      2U, 0U, c25_temp != 0U);
    if (c25_out) {
      chartInstance->c25_JITTransitionAnimation[2U] = 1U;
      chartInstance->c25_JITTransitionAnimation[1U] = 1U;
      chartInstance->c25_is_CONVERT_GRU = c25_IN_NO_ACTIVE_CHILD;
      chartInstance->c25_is_CONVERT_GRU = c25_IN_CONVERT;
      chartInstance->c25_temporalCounter_i1 = 0U;
      c25_enter_atomic_CONVERT(chartInstance);
    }

    c25_CHECK_PMAX_SF_GRU(chartInstance);
  }
}

static void c25_emlrt_marshallIn(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c25_b_OUT_CYL_PR_SF, const char_T
  *c25_identifier, boolean_T c25_y[20])
{
  emlrtMsgIdentifier c25_thisId;
  c25_thisId.fIdentifier = (const char_T *)c25_identifier;
  c25_thisId.fParent = NULL;
  c25_thisId.bParentIsCell = false;
  c25_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c25_b_OUT_CYL_PR_SF),
    &c25_thisId, c25_y);
  sf_mex_destroy(&c25_b_OUT_CYL_PR_SF);
}

static void c25_b_emlrt_marshallIn(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c25_u, const emlrtMsgIdentifier *c25_parentId,
  boolean_T c25_y[20])
{
  int32_T c25_i;
  boolean_T c25_bv[20];
  (void)chartInstance;
  sf_mex_import(c25_parentId, sf_mex_dup(c25_u), c25_bv, 1, 11, 0U, 1, 0U, 1, 20);
  for (c25_i = 0; c25_i < 20; c25_i++) {
    c25_y[c25_i] = c25_bv[c25_i];
  }

  sf_mex_destroy(&c25_u);
}

static uint8_T c25_c_emlrt_marshallIn(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c25_b_is_active_c25_ECU_baseline_S, const
  char_T *c25_identifier)
{
  emlrtMsgIdentifier c25_thisId;
  uint8_T c25_y;
  c25_thisId.fIdentifier = (const char_T *)c25_identifier;
  c25_thisId.fParent = NULL;
  c25_thisId.bParentIsCell = false;
  c25_y = c25_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c25_b_is_active_c25_ECU_baseline_S), &c25_thisId);
  sf_mex_destroy(&c25_b_is_active_c25_ECU_baseline_S);
  return c25_y;
}

static uint8_T c25_d_emlrt_marshallIn(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c25_u, const emlrtMsgIdentifier *c25_parentId)
{
  uint8_T c25_b_u;
  uint8_T c25_y;
  (void)chartInstance;
  sf_mex_import(c25_parentId, sf_mex_dup(c25_u), &c25_b_u, 1, 3, 0U, 0, 0U, 0);
  c25_y = c25_b_u;
  sf_mex_destroy(&c25_u);
  return c25_y;
}

static uint32_T c25_e_emlrt_marshallIn(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c25_b_is_CONVERT_GRU, const char_T
  *c25_identifier)
{
  emlrtMsgIdentifier c25_thisId;
  uint32_T c25_y;
  c25_thisId.fIdentifier = (const char_T *)c25_identifier;
  c25_thisId.fParent = NULL;
  c25_thisId.bParentIsCell = false;
  c25_y = c25_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c25_b_is_CONVERT_GRU),
    &c25_thisId);
  sf_mex_destroy(&c25_b_is_CONVERT_GRU);
  return c25_y;
}

static uint32_T c25_f_emlrt_marshallIn(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c25_u, const emlrtMsgIdentifier *c25_parentId)
{
  uint32_T c25_b_u;
  uint32_T c25_y;
  (void)chartInstance;
  sf_mex_import(c25_parentId, sf_mex_dup(c25_u), &c25_b_u, 1, 7, 0U, 0, 0U, 0);
  c25_y = c25_b_u;
  sf_mex_destroy(&c25_u);
  return c25_y;
}

static const mxArray *c25_g_emlrt_marshallIn(SFc25_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c25_b_setSimStateSideEffectsInfo, const char_T
  *c25_identifier)
{
  emlrtMsgIdentifier c25_thisId;
  const mxArray *c25_y = NULL;
  c25_y = NULL;
  c25_thisId.fIdentifier = (const char_T *)c25_identifier;
  c25_thisId.fParent = NULL;
  c25_thisId.bParentIsCell = false;
  sf_mex_assign(&c25_y, c25_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c25_b_setSimStateSideEffectsInfo), &c25_thisId), true);
  sf_mex_destroy(&c25_b_setSimStateSideEffectsInfo);
  return c25_y;
}

static const mxArray *c25_h_emlrt_marshallIn(SFc25_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c25_u, const emlrtMsgIdentifier *c25_parentId)
{
  const mxArray *c25_y = NULL;
  (void)chartInstance;
  (void)c25_parentId;
  c25_y = NULL;
  sf_mex_assign(&c25_y, sf_mex_duplicatearraysafe(&c25_u), true);
  sf_mex_destroy(&c25_u);
  return c25_y;
}

static void c25_slStringInitializeDynamicBuffers
  (SFc25_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c25_init_sf_message_store_memory(SFc25_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c25_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c25_inData)
{
  SFc25_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c25_mxArrayOutData;
  const mxArray *c25_y = NULL;
  real_T c25_u[5000];
  int32_T c25_i;
  chartInstance = (SFc25_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c25_mxArrayOutData = NULL;
  c25_mxArrayOutData = NULL;
  for (c25_i = 0; c25_i < 5000; c25_i++) {
    c25_u[c25_i] = (*(real_T (*)[5000])c25_inData)[c25_i];
  }

  c25_y = NULL;
  sf_mex_assign(&c25_y, sf_mex_create("y", c25_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c25_mxArrayOutData, c25_y, false);
  return c25_mxArrayOutData;
}

static void c25_i_emlrt_marshallIn(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c25_u, const emlrtMsgIdentifier *c25_parentId,
  real_T c25_y[5000])
{
  real_T c25_dv[5000];
  int32_T c25_i;
  (void)chartInstance;
  sf_mex_import(c25_parentId, sf_mex_dup(c25_u), c25_dv, 1, 0, 0U, 1, 0U, 1,
                5000);
  for (c25_i = 0; c25_i < 5000; c25_i++) {
    c25_y[c25_i] = c25_dv[c25_i];
  }

  sf_mex_destroy(&c25_u);
}

static void c25_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c25_mxArrayInData, const char_T *c25_varName, void *c25_outData)
{
  SFc25_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c25_thisId;
  const mxArray *c25_b_CPARA;
  real_T c25_y[5000];
  int32_T c25_i;
  const char_T *c25_identifier;
  chartInstance = (SFc25_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c25_b_CPARA = sf_mex_dup(c25_mxArrayInData);
  c25_identifier = c25_varName;
  c25_thisId.fIdentifier = (const char_T *)c25_identifier;
  c25_thisId.fParent = NULL;
  c25_thisId.bParentIsCell = false;
  c25_i_emlrt_marshallIn(chartInstance, sf_mex_dup(c25_b_CPARA), &c25_thisId,
    c25_y);
  sf_mex_destroy(&c25_b_CPARA);
  for (c25_i = 0; c25_i < 5000; c25_i++) {
    (*(real_T (*)[5000])c25_outData)[c25_i] = c25_y[c25_i];
  }

  sf_mex_destroy(&c25_mxArrayInData);
}

static void c25_chart_data_browse_helper(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c25_ssIdNumber, const mxArray **c25_mxData, uint8_T
  *c25_isValueTooBig)
{
  int32_T c25_i;
  int32_T c25_i1;
  int32_T c25_i2;
  int32_T c25_i3;
  int32_T c25_i4;
  int32_T c25_i5;
  int32_T c25_i6;
  int32_T c25_i7;
  int32_T c25_i8;
  boolean_T c25_bv2[120];
  boolean_T c25_bv4[22];
  boolean_T c25_bv3[20];
  boolean_T c25_bv[14];
  boolean_T c25_bv6[12];
  boolean_T c25_bv1[10];
  boolean_T c25_bv5[6];
  boolean_T c25_b;
  boolean_T c25_b1;
  boolean_T c25_b2;
  boolean_T c25_b3;
  boolean_T c25_b4;
  boolean_T c25_b5;
  boolean_T c25_b6;
  boolean_T c25_b7;
  boolean_T c25_b8;
  *c25_mxData = NULL;
  *c25_mxData = NULL;
  *c25_isValueTooBig = 0U;
  switch (c25_ssIdNumber) {
   case 49U:
    for (c25_i = 0; c25_i < 14; c25_i++) {
      c25_bv[c25_i] = (*chartInstance->c25_DRIVER_FAIL)[c25_i];
    }

    sf_mex_assign(c25_mxData, sf_mex_create("mxData", c25_bv, 11, 0U, 1U, 0U, 1,
      14), false);
    break;

   case 59U:
    for (c25_i1 = 0; c25_i1 < 10; c25_i1++) {
      c25_bv1[c25_i1] = (*chartInstance->c25_IN_ENABLE_CYL_A)[c25_i1];
    }

    sf_mex_assign(c25_mxData, sf_mex_create("mxData", c25_bv1, 11, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 60U:
    for (c25_i2 = 0; c25_i2 < 10; c25_i2++) {
      c25_bv1[c25_i2] = (*chartInstance->c25_IN_ENABLE_CYL_B)[c25_i2];
    }

    sf_mex_assign(c25_mxData, sf_mex_create("mxData", c25_bv1, 11, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 61U:
    for (c25_i3 = 0; c25_i3 < 120; c25_i3++) {
      c25_bv2[c25_i3] = (*chartInstance->c25_IN_LAI_DF)[c25_i3];
    }

    sf_mex_assign(c25_mxData, sf_mex_create("mxData", c25_bv2, 11, 0U, 1U, 0U, 1,
      120), false);
    break;

   case 62U:
    sf_mex_assign(c25_mxData, sf_mex_create("mxData",
      *chartInstance->c25_IN_ICM_A_COMM_FAIL, 11, 0U, 1U, 0U, 1, 2), false);
    break;

   case 63U:
    sf_mex_assign(c25_mxData, sf_mex_create("mxData",
      *chartInstance->c25_IN_ICM_B_COMM_FAIL, 11, 0U, 1U, 0U, 1, 2), false);
    break;

   case 64U:
    c25_b = *chartInstance->c25_IN_LOP_COMM_FAIL;
    sf_mex_assign(c25_mxData, sf_mex_create("mxData", &c25_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 65U:
    c25_b1 = *chartInstance->c25_IN_KMM_COMM_FAIL;
    sf_mex_assign(c25_mxData, sf_mex_create("mxData", &c25_b1, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 67U:
    sf_mex_assign(c25_mxData, sf_mex_create("mxData",
      &chartInstance->c25_ICM_CAN_2_PRI, 3, 0U, 0U, 0U, 0), false);
    break;

   case 68U:
    sf_mex_assign(c25_mxData, sf_mex_create("mxData",
      &chartInstance->c25_ICM_CAN_3_SCND, 3, 0U, 0U, 0U, 0), false);
    break;

   case 69U:
    sf_mex_assign(c25_mxData, sf_mex_create("mxData",
      *chartInstance->c25_IN_ICM_EID_AL, 11, 0U, 1U, 0U, 1, 2), false);
    break;

   case 70U:
    sf_mex_assign(c25_mxData, sf_mex_create("mxData",
      &chartInstance->c25_EID_MINOR, 3, 0U, 0U, 0U, 0), false);
    break;

   case 71U:
    sf_mex_assign(c25_mxData, sf_mex_create("mxData",
      &chartInstance->c25_EID_MAJOR, 3, 0U, 0U, 0U, 0), false);
    break;

   case 72U:
    sf_mex_assign(c25_mxData, sf_mex_create("mxData",
      *chartInstance->c25_IN_ICM_A_SPD_FAIL, 11, 0U, 1U, 0U, 1, 2), false);
    break;

   case 73U:
    sf_mex_assign(c25_mxData, sf_mex_create("mxData",
      &chartInstance->c25_PRIMARY, 3, 0U, 0U, 0U, 0), false);
    break;

   case 74U:
    sf_mex_assign(c25_mxData, sf_mex_create("mxData",
      &chartInstance->c25_SECONDARY, 3, 0U, 0U, 0U, 0), false);
    break;

   case 76U:
    sf_mex_assign(c25_mxData, sf_mex_create("mxData",
      *chartInstance->c25_IN_ICM_B_SPD_FAIL, 11, 0U, 1U, 0U, 1, 2), false);
    break;

   case 77U:
    for (c25_i4 = 0; c25_i4 < 10; c25_i4++) {
      c25_bv1[c25_i4] = (*chartInstance->c25_IN_WB)[c25_i4];
    }

    sf_mex_assign(c25_mxData, sf_mex_create("mxData", c25_bv1, 11, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 78U:
    sf_mex_assign(c25_mxData, sf_mex_create("mxData",
      *chartInstance->c25_IN_CYL_PR_FMI, 11, 0U, 1U, 0U, 1, 20), false);
    break;

   case 230U:
    sf_mex_assign(c25_mxData, sf_mex_create("mxData",
      *chartInstance->c25_OUT_CYL_PR_SF, 11, 0U, 1U, 0U, 1, 20), false);
    break;

   case 383U:
    for (c25_i5 = 0; c25_i5 < 20; c25_i5++) {
      c25_bv3[c25_i5] = (*chartInstance->c25_IN_MCM_MODULEFAIL)[c25_i5];
    }

    sf_mex_assign(c25_mxData, sf_mex_create("mxData", c25_bv3, 11, 0U, 1U, 0U, 1,
      20), false);
    break;

   case 384U:
    for (c25_i6 = 0; c25_i6 < 22; c25_i6++) {
      c25_bv4[c25_i6] = (*chartInstance->c25_IN_ACM_MODULEFAIL)[c25_i6];
    }

    sf_mex_assign(c25_mxData, sf_mex_create("mxData", c25_bv4, 11, 0U, 1U, 0U, 1,
      22), false);
    break;

   case 385U:
    for (c25_i7 = 0; c25_i7 < 6; c25_i7++) {
      c25_bv5[c25_i7] = (*chartInstance->c25_IN_ESM_MODULEFAIL)[c25_i7];
    }

    sf_mex_assign(c25_mxData, sf_mex_create("mxData", c25_bv5, 11, 0U, 1U, 0U, 1,
      6), false);
    break;

   case 386U:
    c25_b2 = *chartInstance->c25_IN_OVRSPD_TEST_ON;
    sf_mex_assign(c25_mxData, sf_mex_create("mxData", &c25_b2, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 382U:
    for (c25_i8 = 0; c25_i8 < 12; c25_i8++) {
      c25_bv6[c25_i8] = (*chartInstance->c25_IN_BEARING_EN)[c25_i8];
    }

    sf_mex_assign(c25_mxData, sf_mex_create("mxData", c25_bv6, 11, 0U, 1U, 0U, 1,
      12), false);
    break;

   case 388U:
    c25_b3 = *chartInstance->c25_IN_DI_INIT_STATUS;
    sf_mex_assign(c25_mxData, sf_mex_create("mxData", &c25_b3, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 389U:
    sf_mex_assign(c25_mxData, sf_mex_create("mxData",
      *chartInstance->c25_IN_ICM_C_COMM_FAIL, 11, 0U, 1U, 0U, 1, 2), false);
    break;

   case 390U:
    sf_mex_assign(c25_mxData, sf_mex_create("mxData",
      *chartInstance->c25_IN_ICM_D_COMM_FAIL, 11, 0U, 1U, 0U, 1, 2), false);
    break;

   case 394U:
    sf_mex_assign(c25_mxData, sf_mex_create("mxData",
      *chartInstance->c25_IN_ICM_C_SPD_FAIL, 11, 0U, 1U, 0U, 1, 2), false);
    break;

   case 395U:
    sf_mex_assign(c25_mxData, sf_mex_create("mxData",
      *chartInstance->c25_IN_ICM_D_SPD_FAIL, 11, 0U, 1U, 0U, 1, 2), false);
    break;

   case 396U:
    c25_b4 = *chartInstance->c25_IN_ICM_B_EID_AL_EID_MINOR;
    sf_mex_assign(c25_mxData, sf_mex_create("mxData", &c25_b4, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 397U:
    c25_b5 = *chartInstance->c25_IN_ICM_B_EID_AL_EID_MAJOR;
    sf_mex_assign(c25_mxData, sf_mex_create("mxData", &c25_b5, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 400U:
    c25_b6 = *chartInstance->c25_IN_ICM_C_EID_AL_EID_MINOR;
    sf_mex_assign(c25_mxData, sf_mex_create("mxData", &c25_b6, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 401U:
    c25_b7 = *chartInstance->c25_IN_ICM_C_EID_AL_EID_MAJOR;
    sf_mex_assign(c25_mxData, sf_mex_create("mxData", &c25_b7, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 402U:
    c25_b8 = *chartInstance->c25_IN_RS485_FAIL;
    sf_mex_assign(c25_mxData, sf_mex_create("mxData", &c25_b8, 11, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void init_dsm_address_info(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc25_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c25_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 28))[0U];
  chartInstance->c25_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c25_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c25_DRIVER_FAIL = (boolean_T (*)[14])
    ssGetInputPortSignal_wrapper(chartInstance->S, 0);
  chartInstance->c25_IN_ENABLE_CYL_A = (boolean_T (*)[10])
    ssGetInputPortSignal_wrapper(chartInstance->S, 1);
  chartInstance->c25_IN_ENABLE_CYL_B = (boolean_T (*)[10])
    ssGetInputPortSignal_wrapper(chartInstance->S, 2);
  chartInstance->c25_IN_LAI_DF = (boolean_T (*)[120])
    ssGetInputPortSignal_wrapper(chartInstance->S, 3);
  chartInstance->c25_IN_ICM_A_COMM_FAIL = (boolean_T (*)[2])
    ssGetInputPortSignal_wrapper(chartInstance->S, 4);
  chartInstance->c25_IN_ICM_B_COMM_FAIL = (boolean_T (*)[2])
    ssGetInputPortSignal_wrapper(chartInstance->S, 5);
  chartInstance->c25_IN_LOP_COMM_FAIL = (boolean_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 6);
  chartInstance->c25_IN_KMM_COMM_FAIL = (boolean_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 7);
  chartInstance->c25_IN_ICM_EID_AL = (boolean_T (*)[2])
    ssGetInputPortSignal_wrapper(chartInstance->S, 8);
  chartInstance->c25_IN_ICM_A_SPD_FAIL = (boolean_T (*)[2])
    ssGetInputPortSignal_wrapper(chartInstance->S, 9);
  chartInstance->c25_IN_ICM_B_SPD_FAIL = (boolean_T (*)[2])
    ssGetInputPortSignal_wrapper(chartInstance->S, 10);
  chartInstance->c25_IN_WB = (boolean_T (*)[10])ssGetInputPortSignal_wrapper
    (chartInstance->S, 11);
  chartInstance->c25_IN_CYL_PR_FMI = (boolean_T (*)[20])
    ssGetInputPortSignal_wrapper(chartInstance->S, 12);
  chartInstance->c25_OUT_CYL_PR_SF = (boolean_T (*)[20])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 1);
  chartInstance->c25_IN_MCM_MODULEFAIL = (boolean_T (*)[20])
    ssGetInputPortSignal_wrapper(chartInstance->S, 13);
  chartInstance->c25_IN_ACM_MODULEFAIL = (boolean_T (*)[22])
    ssGetInputPortSignal_wrapper(chartInstance->S, 14);
  chartInstance->c25_IN_ESM_MODULEFAIL = (boolean_T (*)[6])
    ssGetInputPortSignal_wrapper(chartInstance->S, 15);
  chartInstance->c25_IN_OVRSPD_TEST_ON = (boolean_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 16);
  chartInstance->c25_IN_BEARING_EN = (boolean_T (*)[12])
    ssGetInputPortSignal_wrapper(chartInstance->S, 17);
  chartInstance->c25_IN_DI_INIT_STATUS = (boolean_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 18);
  chartInstance->c25_IN_ICM_C_COMM_FAIL = (boolean_T (*)[2])
    ssGetInputPortSignal_wrapper(chartInstance->S, 19);
  chartInstance->c25_IN_ICM_D_COMM_FAIL = (boolean_T (*)[2])
    ssGetInputPortSignal_wrapper(chartInstance->S, 20);
  chartInstance->c25_IN_ICM_C_SPD_FAIL = (boolean_T (*)[2])
    ssGetInputPortSignal_wrapper(chartInstance->S, 21);
  chartInstance->c25_IN_ICM_D_SPD_FAIL = (boolean_T (*)[2])
    ssGetInputPortSignal_wrapper(chartInstance->S, 22);
  chartInstance->c25_IN_ICM_B_EID_AL_EID_MINOR = (boolean_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 23);
  chartInstance->c25_IN_ICM_B_EID_AL_EID_MAJOR = (boolean_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 24);
  chartInstance->c25_IN_ICM_C_EID_AL_EID_MINOR = (boolean_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 25);
  chartInstance->c25_IN_ICM_C_EID_AL_EID_MAJOR = (boolean_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 26);
  chartInstance->c25_IN_RS485_FAIL = (boolean_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 27);
  get_CPARA_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c25_CPARA);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c25_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2134385147U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(2395088071U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3029538804U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(3089358081U);
}

mxArray *sf_c25_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c25_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_LICP_A_1_CF");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c25_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c25_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrd2t1K40AUAOBJdct6YamCWHAvihdeLm39q1dmCV0t/rTUtuzCrmPsTteU2Eobxb3ro/RR+ij"
    "7CD6CSXPUZCib4AzsyQRCmMAk+XJyDsMhRKueEXfLuPvTFiFp9/jR3VPE3z7AWHP3z3D0zy++ns"
    "+7u/PnjnnnR8NO9Zd77Ju3s7F5/1jtdwez65fJ2/XTc66vBa6/BOf97elQaP7U1r35emD+4pz5y"
    "4H5WRjXWk1qfD+l9Qa9+Arv6eV9vd+T18Xm+/evR3g+cR5vbI2o2XGsB0Y7pV1aMVr02hwx2+oz"
    "ekHQ+DZn848jfGucby3kM2rn7UqjSY8aLSyucfPd3+Gbq96ooYlTS4/zHW5wno1wnI4rxgmtn33"
    "55mYYRAuLr61WvPR2rLxa5zzrYY8XqV0vVp4MhWv6Q5arjMql/5TlKuKK16Us1zYq1/gqlivHuX"
    "Jz4lUAGA6XqVYdzF8r5mGy8ukAVT79ZWrFadxVyzNVzEN+q+WZ3MiqC/uo6gKxFKvfPcXqXE/Wd"
    "7eHaz1uy3LtoHJNpLlKcl2bUvpIUXmV4VwZ3xVqIKHwQP+oHOFJc56075kVCBxxaavh0OP1h7Kc"
    "IwuOYCMFhQf6KCKeMiYP9E9EPEVU8bkU9mxj8sTsl6xwnpVgfF4aJQHP/3eZatQ36JMk38GE8+Y"
    "AU95AXyTxcYF+SOIdU0Uc0P9IvAP6HiL5vo8p36Hfkfw63FOkbvWEv689VOtkW9izg8kzEfeUpH"
    "q2BPM/F2udvMp5vLHDbu8GQ9M2Bvd9hw2pVQysk7V//++lcf97LcDYezbmkMGIdJzg/0iFiOdLh"
    "Z4vRdiD6Hst6KL/lT0DPeaVdA=="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c25_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sl8PASdZFHjyfl3oSIavGTC";
}

static void sf_opaque_initialize_c25_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c25_ECU_baseline_S((SFc25_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c25_ECU_baseline_S((SFc25_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c25_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c25_ECU_baseline_S((SFc25_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c25_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c25_ECU_baseline_S((SFc25_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c25_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c25_ECU_baseline_S((SFc25_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c25_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c25_ECU_baseline_S((SFc25_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c25_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c25_ECU_baseline_S((SFc25_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c25_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc25_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c25_ECU_baseline_S
      ((SFc25_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c25_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c25_ECU_baseline_S((SFc25_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c25_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c25_ECU_baseline_S((SFc25_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc25_ECU_baseline_S((SFc25_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c25_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c25_ECU_baseline_S((SFc25_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc25_ECU_baseline_S((SFc25_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c25_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [57] = {
    "eNrtXV9s28YZPzmOl6RLkA7LZqAuKgRJ4wytZ9mOYxtZJkeSGy3yH1iS5xRpNEo6SbQpUiWPst0",
    "VQ4CtQDdswPpW7KV52EsBZytSd0i3onOMpE6AbOiKJcCAPgRDB/RhA/K4ve07ipQlWpFISbEp9W",
    "TIFMm7++73/fnd8XSnQ67gJILXIXh730GoC4774N2BCq+9+rmr5F243onO6OevP4VQQkriNBbDa",
    "irFLyN7L1HNznAyl1WQ/ZfIZfEsViRBJbwkBsWUZD0vL6awjMUEFJCTZGJLrsJnVYEXFydUMUEl",
    "Kz/M8IlMOCOpQvIcFMglp0Vh5XFycyqZAYl+XsYJMoFxkmRkSU1nJgQuXV0LMlnyZXBiUVGztnW",
    "lYBJWcxSqMqkKhM8JOLCME0FRIRxoQamBN0w4gn1k2Z6SKV4lbOSWsjmB50Trus5wShjnwDsIju",
    "aS8H9aJaA9S3kTGU4m53CGy2MlxC9q0iURW5LOK5A6zosckWSeEwJZwUdLs4h3RgCMkxASgl0bA",
    "d5zMuYWcxIvEpsBEZ4APQdELi5gP46raZtyw/hVlUbDHI+XsGzPvimflMcyl8bTor06azYKLGtO",
    "WYwli3kJn8VznDyeAN9VcNIeb0DQKWEO3BFHoBhbebGm4qASkfk8+IZdrgvS8K+L69RswfuVuvJ",
    "qcgN5bNuvinInEqKPEwTFXt6IlAvhPBY0+X6OcHXkLci3kVlR+GREAu+gbGOTsVSRh0jQ8/okMc",
    "lb98q8KZfWsE1BI2UhO5+lYYCToOZi1YsF1YojVSFS1geU4w+FLMrbnjcoEiynuAS23MbIHK9gq",
    "LDmVzblJnmFBhLkBi0RDaXlEgoxWFdWpKRU0b8kyYugY7uN2ZauaCTYy42TaSBmgjWSC4B3z3GC",
    "arHOWSUN8QPuEVWAZe3Jhbw0furKnOASGZykLScv4EngWSjAqokV2uSPA9o8T1b8WEnIfM5qJKl",
    "A6NDoUi1FVnI4Ki6K0pI4IUvZsN7zquJXGANrcLLIi+lz0ITLKxNQeWu1lvGrEY3d7XZyqJ45In",
    "Bx6hsvYRFaQ4qV9hq4BERVQIQuMlSokbxh/jXoxIgKrxBoqFcKTX2h3aP99/Noq//eWaH//o2S/",
    "vth/TwxcCoW8EVjcU7BoFUcC6Nief0l5X3dwvOAlXxoW74tecaxtyS/q4JcVHKk6WdK0u/vKE//",
    "rEleh3Gt2st4Hiop96CpHp2mcrt0nf777XfuzT36+JXRX1z73+mOn/7ErA9z/Vzb6ucq4rp6wt7",
    "z2CH9vMfoVxVZPL+N6Kz4y7dN/kLPFWFkZjycfHni/MJKShiUwkEu/1LEp5X36Pnq9e0z1de47q",
    "Z9OQhyjTPkRDCpP9fRc04tPG/Q8kdK6ttVQx/7S/wNavb9hvKvC16zP1TS10GTvuj5dDQS810Mx",
    "WZmY+EJk5/Xj8ftbSz/9riphKfHhKdH6+vHOMroOFaZOZyB76jXin8fMeE7UobPNz01F5iNxF6a",
    "jToF15VI3X64hWtmdtoxdop6rfjhMyY8z5Tb6XzAdyE2Mzk+DxGmW8sp+Obay17eOW+97UYJHmq",
    "pU9RWFJkjcK1fahauEUfh8r7SLFweZ9nrcrNwDToK15UfWcLVbcLVXcFe/TowZ+Di2osH3fE2w4",
    "ObFU+jjoqnh7i97HQl1V541tsMD0q3F56rmWbxwmlH8QLi24y/F9qM5xaa5XfDzuqPC83CNeQoX",
    "FebhmugubiONmUcqVZcHTLhOlTAVTaA5Ag8+vjRSA08XSY8XQU8GkE4wy5z7YHDa2186LAJx2Ed",
    "R+lAiiPw6OMojeAZcRIeffykETweR9nncsN4Bp2Ex+J4ydMmPE+X2scYKKnwPeTu4eLag9/0cZL",
    "Wx4EbjptRJ8WNPi7S8nbRx0NaHsd6m+DQxz9aHoc+7tFIvJ92Urzr4x2tz8MLbcJbCw3717Cj+s",
    "lCw3iGnITnauN4BpqK5/kG47/bW+/8QILppGRO8EkqnRsc4z0l/WSXvflpe/RzWjdMkKSgBCmdj",
    "9Rfo34dZfXrQDjfqF77vc2YV2Z3fp+rAl478wJZvt3N5/oK4rMy/7enznyuHc6Hdgmf3XnNrZ6+",
    "Gp8jU/rDDsZhHN/ss9feHdDPvwnvrbVt2sKeuLEeQSu/Srn7K5RrfI83VFIuXf2CtMVGGJppWnY",
    "46N9S85R56ZiVfvQ+k33ouX8yMOmbnrmo2bfz8fXeU6HeRn+Jzve8wItlC/Yi+vxv40WXxwbFJD",
    "bWEvv58uXBRahhItNVFfXimSYZLINJ6n2uiEuSEIs02g959OfG8g95G4m3r67eXmhIb/V8L+grr",
    "h8LLOfkxnhy9/S2vd9bCf+esnrvQZ6hqKV1B24TXnpevtJgbGhwZHBwbNAz5hke8wy+ODTUjPUQ",
    "jA/bJa6PMT7cBb0xPrTJh/2MDxkfMj5kfMj4kPEh48Od88/LjA93QW+MD+3x4cgA40PGh6x/yPq",
    "HjA9Z/5DxIfs+pb31xvjQHh8OMD5kfLgj/jnM+HAX9Mb40CYfsudlxoc74p/djA93QW+MD+3Njx",
    "+OIsaHjA93wD97GR/ugt4YH9ocP3R4/7DavHRkyt/I76w/6fnyDw9UT99hSp/ba29e/bf089/AW",
    "4ov4AQJh4NlbM4r+lYF42JAliV9M5ts4VoEL5fu46Nfjc6G0ParpmZBvxqSEtoP9IeJtiWQ6WoI",
    "i2mSeYydDtbA1/WY9Sl21vv8t6O6f3OurXz0tzA2IP2vbnpuutEJtO8v/b+LPHCjzzfcqPfejc/",
    "c6IuNn9/vRbfuvrF5Eu6TTTfyf3zpgedm5EH32tptN3pz88zm+p8u3XCjNzaPw3+y+duPaL4ziI",
    "PIySAZYZRC30NHURauECTA/zgaQwpczcFdHuW16xj87IR2dRquYyTCMY4W4FMC7p5DKyiMgigJa",
    "V6A93H4tAJpOCiVhxTH4Z2BMxnSKvDHw/3jIIX+DUP6kyD/LBwjcCcLZcrw+Qz6LuQ4iz4FFPOb",
    "5L4b3fhs9cPcqnvNjUIfGPidgGOr/tXSF65iLb2BjWxC9K6eBAQFy3avrd91ox/c9oMduzeo9T7",
    "YuHP9i+t9iOrg1vvzf6V3vXD3H++/tUlTnfxo/e78/WM3yB9r68L9GG1grW5xSIdRDN7LmjZiWo",
    "oYpBXhTTSNuIFF+9Eo8sCxgJl6HPVOWpeC383f/8/G5xvHPjEw9qED2lqbIp/U4PdRE7/Tc217s",
    "pQgLY0lkvJYRObTaSzjpLbpV1CZkgjdKU0lODkO3UKe8JzAv8aV7MtjpR+y1ySXntOWWEY7u46t",
    "WF/Gu03l3Yc1eHfexLvvQXonseSpEp4JoimIzAtoEv5iyAdSCp8m0DjcC1VkmCN35je71+7cXr9",
    "770M31IPoNU4BGgktoQKjfnq7B1qa1fV3PzG4aIuBzNpwV2AYyhZEY3CKS4DoV7ZJ6gNcvHZXQm",
    "m434eikFqFTxjulGrMD0fKSoUS++AalV0orfxebwP6pBz27OravddBL9fWe+4Yupu/n1t9+z1ru",
    "Ct7gqR7gQ8+iZCCB7wzWo1oHRWwwgTgoLpIw31J0xWtuaJ5yAgaQINQz2G9nrfufnmd8qxwzXNz",
    "q44Fti2wrJX+83MmnntuG79GRbq/E93ObVrWdg5rSf7s77XHn4ZeziJjfzpfhheSFXbI0m+HMJe",
    "qdFeXf+VE9X72d6o8L1jhw/1GfxLZw2n8joS2vxRFGEwuRyS6QnWSy5XU5yqy95xgt/4ui+3y10",
    "x+Rc/1H++sS+6sLvdL15PR269d1fXWtUN6qzQuM+6LBKenYp565HY00I/yB0LjF+vEu6cBubOBc",
    "X+9cueZnzA/sSDXyJd5Qn5yuIafdO6Qn1Rs3y8EfBfqlNuBrP2uUGeZ3E4UnApG6pGnMDu1hJ1U",
    "ZqeWsNOPmZ1awk4/Y3ZqCTv9kvU3WX/Tgty3mJ8wP7Eg913G+y3B+79n8czi2YLcNeYnzE8syP0",
    "D8xPmJxbk3mB+wvzEgtzbrB/ZEv3IOyyeWTxbkPs35ifMTyzI/Tvj/Zbg/X8yO7WEnf7F7LQrdn",
    "LafhV25+sZ+3IH6LxENZeTZKK8PDgucsKKwhdWPRqXZ2Qpj+XiLRlzCt3TYvtrN/a5MY7eGnZ8y",
    "uQ/9HyJF5PSkvLi6NBo3fWgn/8PI9/VtQ==",
    ""
  };

  static char newstr [4161] = "";
  newstr[0] = '\0';
  for (i = 0; i < 57; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c25_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c25_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(3433011436U));
  ssSetChecksum1(S,(1572794454U));
  ssSetChecksum2(S,(4188899897U));
  ssSetChecksum3(S,(2122514999U));
}

static void mdlRTW_c25_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c25_ECU_baseline_S(SimStruct *S)
{
  SFc25_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc25_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc25_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc25_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c25_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c25_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c25_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c25_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c25_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c25_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c25_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c25_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c25_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c25_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c25_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c25_ECU_baseline_S;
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
    chartInstance->c25_JITStateAnimation,
    chartInstance->c25_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c25_ECU_baseline_S(chartInstance);
}

void c25_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c25_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c25_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c25_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c25_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

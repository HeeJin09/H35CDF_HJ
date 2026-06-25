/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c91_ECU_baseline_S.h"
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
#define c91_IN_ACT                     (1U)
#define c91_IN_DELAY                   (2U)
#define c91_IN_START                   (3U)
#define c91_b_IN_DELAY                 (1U)
#define c91_IN_INIT                    (2U)
#define c91_IN_PRO                     (3U)
#define c91_IN_DELAY_SET               (1U)
#define c91_IN_GRU                     (2U)
#define c91_b_IN_INIT                  (3U)
#define c91_IN_CKECK                   (1U)
#define c91_IN_ACTION                  (1U)
#define c91_IN_ACTION1                 (2U)
#define c91_c_IN_DELAY                 (3U)
#define c91_IN_READY                   (4U)
#define c91_IN_ALTER_MP_TEST_BLK       (1U)
#define c91_IN_ALTER_MP_TEST_INIT      (2U)
#define c91_IN_DELAY01                 (1U)
#define c91_b_IN_START                 (2U)
#define c91_IN_STATE1                  (3U)
#define c91_IN_STATE10                 (4U)
#define c91_IN_STATE11                 (5U)
#define c91_IN_STATE3                  (6U)
#define c91_IN_STATE5                  (7U)
#define c91_IN_STATE7                  (8U)
#define c91_IN_STATE8                  (9U)
#define c91_IN_STATE9                  (10U)
#define CALL_EVENT                     (-1)
#define c91_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c91_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c91_ECU_baseline_S(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c91_ECU_baseline_S
  (SFc91_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c91_ECU_baseline_S(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c91_ECU_baseline_S(SFc91_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c91_ECU_baseline_S
  (SFc91_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c91_ECU_baseline_S
  (SFc91_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c91_ECU_baseline_S(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c91_ECU_baseline_S(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c91_set_sim_state_side_effects_c91_ECU_baseline_S
  (SFc91_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c91_ECU_baseline_S(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c91_ECU_baseline_S(SFc91_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c91_update_jit_animation_c91_ECU_baseline_S
  (SFc91_ECU_baseline_SInstanceStruct *chartInstance);
static void c91_do_animation_call_c91_ECU_baseline_S
  (SFc91_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c91_ECU_baseline_S
  (SFc91_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c91_ECU_baseline_S(SFc91_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c91_st);
static void c91_initialize_debuginfo_c91_ECU_baseline_S
  (SFc91_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc91_ECU_baseline_S(SFc91_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c91_ALTER_MP_TEST_SEL_PRO(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c91_ALTER_MP_TEST_BLK(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c91_GT_SOC_EX_TEMP_L1_GRU_(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c91_GT_EX_TEMP_1_L1(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c91_exit_internal_CKECK(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c91_GT_EX_TEMP_2_L1(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c91_b_exit_internal_CKECK(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c91_GT_EX_TEMP_3_L1(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c91_c_exit_internal_CKECK(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c91_GT_EX_TEMP_4_L1(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c91_d_exit_internal_CKECK(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c91_GT_EX_TEMP_5_L1(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c91_e_exit_internal_CKECK(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c91_GT_EX_TEMP_6_L1(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c91_f_exit_internal_CKECK(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c91_GT_EX_TEMP_7_L1(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c91_g_exit_internal_CKECK(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c91_GT_EX_TEMP_8_L1(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c91_h_exit_internal_CKECK(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c91_GT_EX_TEMP_9_L1(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c91_i_exit_internal_CKECK(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c91_j_exit_internal_CKECK(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c91_broadcast_Timer_c91_ECU_baseline_S
  (SFc91_ECU_baseline_SInstanceStruct *chartInstance);
static uint16_T c91_emlrt_marshallIn(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c91_b_TEMP_RESULT, const char_T *c91_identifier);
static uint16_T c91_b_emlrt_marshallIn(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c91_u, const emlrtMsgIdentifier *c91_parentId);
static uint8_T c91_c_emlrt_marshallIn(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c91_b_is_active_c91_ECU_baseline_S, const
  char_T *c91_identifier);
static uint8_T c91_d_emlrt_marshallIn(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c91_u, const emlrtMsgIdentifier *c91_parentId);
static uint32_T c91_e_emlrt_marshallIn(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c91_b_is_ALTER_MP_TEST_SEL_PRO, const char_T
  *c91_identifier);
static uint32_T c91_f_emlrt_marshallIn(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c91_u, const emlrtMsgIdentifier *c91_parentId);
static const mxArray *c91_g_emlrt_marshallIn(SFc91_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c91_b_setSimStateSideEffectsInfo, const char_T
  *c91_identifier);
static const mxArray *c91_h_emlrt_marshallIn(SFc91_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c91_u, const emlrtMsgIdentifier *c91_parentId);
static void c91_slStringInitializeDynamicBuffers
  (SFc91_ECU_baseline_SInstanceStruct *chartInstance);
static void c91_init_sf_message_store_memory(SFc91_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c91_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c91_inData);
static void c91_i_emlrt_marshallIn(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c91_u, const emlrtMsgIdentifier *c91_parentId,
  real_T c91_y[5000]);
static void c91_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c91_mxArrayInData, const char_T *c91_varName, void *c91_outData);
static const mxArray *c91_sf_marshallOut_matrix600_boolean_T(void
  *chartInstanceVoid, void *c91_inData);
static void c91_j_emlrt_marshallIn(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c91_u, const emlrtMsgIdentifier *c91_parentId,
  boolean_T c91_y[600]);
static void c91_sf_marshallIn_matrix600_boolean_T(void *chartInstanceVoid, const
  mxArray *c91_mxArrayInData, const char_T *c91_varName, void *c91_outData);
static const mxArray *c91_sf_marshallOut_matrix16_real_T(void *chartInstanceVoid,
  void *c91_inData);
static void c91_k_emlrt_marshallIn(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c91_u, const emlrtMsgIdentifier *c91_parentId,
  real_T c91_y[16]);
static void c91_sf_marshallIn_matrix16_real_T(void *chartInstanceVoid, const
  mxArray *c91_mxArrayInData, const char_T *c91_varName, void *c91_outData);
static void c91_chart_data_browse_helper(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c91_ssIdNumber, const mxArray **c91_mxData, uint8_T
  *c91_isValueTooBig);
static void c91_get_SOC_DEV(SFc91_ECU_baseline_SInstanceStruct *chartInstance);
static void c91_set_SOC_DEV_legacy(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c91_set_SOC_DEV(SFc91_ECU_baseline_SInstanceStruct *chartInstance);
static void c91_get_SOC_DEV_element(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c91_elementIndex);
static void c91_set_SOC_DEV_element(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c91_elementIndex);
static void init_dsm_address_info(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c91_ECU_baseline_S(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c91_doSetSimStateSideEffects = 0U;
  chartInstance->c91_setSimStateSideEffectsInfo = NULL;
  chartInstance->c91_is_active_ALTER_MP_TEST_GRU = 0U;
  chartInstance->c91_is_ALTER_MP_TEST_GRU = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_is_active_ALTER_MP_TEST_PRO = 0U;
  chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_temporalCounter_i13 = 0U;
  chartInstance->c91_temporalCounter_i13 = 0U;
  chartInstance->c91_temporalCounter_i13 = 0U;
  chartInstance->c91_temporalCounter_i13 = 0U;
  chartInstance->c91_temporalCounter_i13 = 0U;
  chartInstance->c91_temporalCounter_i13 = 0U;
  chartInstance->c91_is_active_ALTER_MP_TEST_SEL_PRO = 0U;
  chartInstance->c91_is_ALTER_MP_TEST_SEL_PRO = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_temporalCounter_i1 = 0U;
  chartInstance->c91_temporalCounter_i1 = 0U;
  chartInstance->c91_is_active_ALTER_RESET_PRO = 0U;
  chartInstance->c91_is_ALTER_RESET_PRO = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_temporalCounter_i2 = 0U;
  chartInstance->c91_is_active_GT_SOC_EX_TEMP_L1_GRU_ = 0U;
  chartInstance->c91_is_active_GT_EX_TEMP_10_L1 = 0U;
  chartInstance->c91_is_GT_EX_TEMP_10_L1 = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_temporalCounter_i12 = 0U;
  chartInstance->c91_j_is_GRU = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_j_is_active_PRO_0 = 0U;
  chartInstance->c91_j_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_temporalCounter_i12 = 0U;
  chartInstance->c91_is_active_GT_EX_TEMP_1_L1 = 0U;
  chartInstance->c91_is_GT_EX_TEMP_1_L1 = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_temporalCounter_i3 = 0U;
  chartInstance->c91_is_GRU = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_is_active_PRO_0 = 0U;
  chartInstance->c91_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_temporalCounter_i3 = 0U;
  chartInstance->c91_is_active_GT_EX_TEMP_2_L1 = 0U;
  chartInstance->c91_is_GT_EX_TEMP_2_L1 = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_temporalCounter_i4 = 0U;
  chartInstance->c91_b_is_GRU = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_b_is_active_PRO_0 = 0U;
  chartInstance->c91_b_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_temporalCounter_i4 = 0U;
  chartInstance->c91_is_active_GT_EX_TEMP_3_L1 = 0U;
  chartInstance->c91_is_GT_EX_TEMP_3_L1 = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_temporalCounter_i5 = 0U;
  chartInstance->c91_c_is_GRU = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_c_is_active_PRO_0 = 0U;
  chartInstance->c91_c_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_temporalCounter_i5 = 0U;
  chartInstance->c91_is_active_GT_EX_TEMP_4_L1 = 0U;
  chartInstance->c91_is_GT_EX_TEMP_4_L1 = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_temporalCounter_i6 = 0U;
  chartInstance->c91_d_is_GRU = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_d_is_active_PRO_0 = 0U;
  chartInstance->c91_d_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_temporalCounter_i6 = 0U;
  chartInstance->c91_is_active_GT_EX_TEMP_5_L1 = 0U;
  chartInstance->c91_is_GT_EX_TEMP_5_L1 = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_temporalCounter_i7 = 0U;
  chartInstance->c91_e_is_GRU = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_e_is_active_PRO_0 = 0U;
  chartInstance->c91_e_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_temporalCounter_i7 = 0U;
  chartInstance->c91_is_active_GT_EX_TEMP_6_L1 = 0U;
  chartInstance->c91_is_GT_EX_TEMP_6_L1 = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_temporalCounter_i8 = 0U;
  chartInstance->c91_f_is_GRU = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_f_is_active_PRO_0 = 0U;
  chartInstance->c91_f_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_temporalCounter_i8 = 0U;
  chartInstance->c91_is_active_GT_EX_TEMP_7_L1 = 0U;
  chartInstance->c91_is_GT_EX_TEMP_7_L1 = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_temporalCounter_i9 = 0U;
  chartInstance->c91_g_is_GRU = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_g_is_active_PRO_0 = 0U;
  chartInstance->c91_g_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_temporalCounter_i9 = 0U;
  chartInstance->c91_is_active_GT_EX_TEMP_8_L1 = 0U;
  chartInstance->c91_is_GT_EX_TEMP_8_L1 = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_temporalCounter_i10 = 0U;
  chartInstance->c91_h_is_GRU = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_h_is_active_PRO_0 = 0U;
  chartInstance->c91_h_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_temporalCounter_i10 = 0U;
  chartInstance->c91_is_active_GT_EX_TEMP_9_L1 = 0U;
  chartInstance->c91_is_GT_EX_TEMP_9_L1 = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_temporalCounter_i11 = 0U;
  chartInstance->c91_i_is_GRU = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_i_is_active_PRO_0 = 0U;
  chartInstance->c91_i_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
  chartInstance->c91_temporalCounter_i11 = 0U;
  chartInstance->c91_is_active_c91_ECU_baseline_S = 0U;
  chartInstance->c91_TEMP_RESULT = 0U;
  covrtSigUpdateFcn(chartInstance->c91_covrtInstance, 651U, (real_T)
                    chartInstance->c91_TEMP_RESULT);
  c91_initialize_debuginfo_c91_ECU_baseline_S(chartInstance);
}

static void initialize_params_c91_ECU_baseline_S
  (SFc91_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c91_ECU_baseline_S(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c91_ECU_baseline_S(SFc91_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c91_ECU_baseline_S
  (SFc91_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c91_e_postfixPredicateTree[19] = { 0, 1, -2, 2, -2, 3, -2,
    4, -2, 5, -2, 6, -2, 7, 8, -3, -1, -2, -1 };

  static const int32_T c91_c_postfixPredicateTree[18] = { 0, 1, -2, 2, -2, 3, -2,
    4, -2, 5, -2, 6, -2, 7, 8, -3, -1, -2 };

  static const int32_T c91_c_relationalopEps[7] = { 0, 0, 0, -1, 0, -1, -1 };

  static const int32_T c91_c_relationalopType[7] = { 1, 0, 0, 0, 0, 3, 5 };

  static const int32_T c91_c_relopTxtEndIdx[7] = { 21, 82, 143, 182, 216, 287,
    338 };

  static const int32_T c91_c_relopTxtStartIdx[7] = { 3, 25, 86, 152, 204, 242,
    293 };

  static const int32_T c91_kf_postfixPredicateTree[7] = { 0, 1, 2, -3, -2, 3, -3
  };

  static const int32_T c91_relationalopEps[7] = { 0, 0, 0, -1, 0, -1, -1 };

  static const int32_T c91_relationalopType[7] = { 1, 0, 0, 0, 0, 3, 5 };

  static const int32_T c91_relopTxtEndIdx[7] = { 19, 80, 141, 181, 215, 284, 335
  };

  static const int32_T c91_relopTxtStartIdx[7] = { 1, 23, 84, 151, 203, 239, 290
  };

  static const int32_T c91_g_postfixPredicateTree[6] = { 0, 1, -3, 2, -3, -1 };

  static const int32_T c91_h_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c91_cc_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c91_fb_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c91_he_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c91_kd_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c91_nc_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c91_qb_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c91_se_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c91_t_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c91_vd_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c91_yc_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c91_yd_relationalopEps[4] = { -1, -1, -1, -1 };

  static const int32_T c91_yd_relationalopType[4] = { 0, 2, 4, 5 };

  static const int32_T c91_yd_relopTxtEndIdx[4] = { 19, 43, 69, 156 };

  static const int32_T c91_yd_relopTxtStartIdx[4] = { 2, 24, 47, 78 };

  static const int32_T c91_ac_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_ad_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_b_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_bc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_bd_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c91_be_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_bf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_cb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_db_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_dc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_df_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_e_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c91_e_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c91_e_relopTxtEndIdx[3] = { 63, 103, 121 };

  static const int32_T c91_e_relopTxtStartIdx[3] = { 3, 68, 108 };

  static const int32_T c91_eb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_ec_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c91_ed_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_ee_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_f_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c91_f_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c91_f_relopTxtEndIdx[3] = { 62, 102, 120 };

  static const int32_T c91_f_relopTxtStartIdx[3] = { 2, 67, 107 };

  static const int32_T c91_fe_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_gb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_ge_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_gf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_hb_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c91_hc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_hd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_hf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_id_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_ie_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_if_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_jd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_je_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c91_jf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_kb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_kc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_lc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_ld_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_lf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_m_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c91_mc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_md_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c91_me_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_mf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_n_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_nb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_nf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_ob_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_oc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_of_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_pb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_pc_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c91_pd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_pe_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_pf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_q_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_qe_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_r_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_rb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_re_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_s_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_sb_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c91_sc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_sd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_td_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_te_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_u_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_ud_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_ue_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c91_v_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c91_vb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_vc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_wc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_wd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_xc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_xd_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c91_xe_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_y_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_yb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c91_ab_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c91_ae_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_ae_relationalopType[2] = { 0, 0 };

  static const int32_T c91_ae_relopTxtEndIdx[2] = { 61, 133 };

  static const int32_T c91_ae_relopTxtStartIdx[2] = { 1, 70 };

  static const int32_T c91_be_relationalopEps[2] = { -1, -1 };

  static const int32_T c91_be_relationalopType[2] = { 5, 5 };

  static const int32_T c91_be_relopTxtEndIdx[2] = { 41, 97 };

  static const int32_T c91_be_relopTxtStartIdx[2] = { 2, 51 };

  static const int32_T c91_cd_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_cd_relationalopType[2] = { 0, 0 };

  static const int32_T c91_cd_relopTxtEndIdx[2] = { 25, 50 };

  static const int32_T c91_cd_relopTxtStartIdx[2] = { 1, 29 };

  static const int32_T c91_ce_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c91_d_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c91_dc_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_dc_relationalopType[2] = { 0, 0 };

  static const int32_T c91_dc_relopTxtEndIdx[2] = { 25, 50 };

  static const int32_T c91_dc_relopTxtStartIdx[2] = { 1, 29 };

  static const int32_T c91_dd_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_dd_relationalopType[2] = { 0, 0 };

  static const int32_T c91_dd_relopTxtEndIdx[2] = { 30, 54 };

  static const int32_T c91_dd_relopTxtStartIdx[2] = { 2, 34 };

  static const int32_T c91_eb_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_eb_relationalopType[2] = { 0, 0 };

  static const int32_T c91_eb_relopTxtEndIdx[2] = { 25, 50 };

  static const int32_T c91_eb_relopTxtStartIdx[2] = { 1, 29 };

  static const int32_T c91_ec_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_ec_relationalopType[2] = { 0, 0 };

  static const int32_T c91_ec_relopTxtEndIdx[2] = { 30, 54 };

  static const int32_T c91_ec_relopTxtStartIdx[2] = { 2, 34 };

  static const int32_T c91_ed_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_ed_relationalopType[2] = { 0, 0 };

  static const int32_T c91_ed_relopTxtEndIdx[2] = { 31, 55 };

  static const int32_T c91_ed_relopTxtStartIdx[2] = { 3, 35 };

  static const int32_T c91_fb_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_fb_relationalopType[2] = { 0, 0 };

  static const int32_T c91_fb_relopTxtEndIdx[2] = { 30, 54 };

  static const int32_T c91_fb_relopTxtStartIdx[2] = { 2, 34 };

  static const int32_T c91_fc_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_fc_relationalopType[2] = { 0, 0 };

  static const int32_T c91_fc_relopTxtEndIdx[2] = { 31, 55 };

  static const int32_T c91_fc_relopTxtStartIdx[2] = { 3, 35 };

  static const int32_T c91_fd_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c91_fd_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_fd_relationalopType[2] = { 0, 0 };

  static const int32_T c91_fd_relopTxtEndIdx[2] = { 18, 48 };

  static const int32_T c91_fd_relopTxtStartIdx[2] = { 1, 22 };

  static const int32_T c91_gb_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_gb_relationalopType[2] = { 0, 0 };

  static const int32_T c91_gb_relopTxtEndIdx[2] = { 31, 55 };

  static const int32_T c91_gb_relopTxtStartIdx[2] = { 3, 35 };

  static const int32_T c91_gc_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_gc_relationalopType[2] = { 0, 0 };

  static const int32_T c91_gc_relopTxtEndIdx[2] = { 18, 48 };

  static const int32_T c91_gc_relopTxtStartIdx[2] = { 1, 22 };

  static const int32_T c91_hb_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_hb_relationalopType[2] = { 0, 0 };

  static const int32_T c91_hb_relopTxtEndIdx[2] = { 18, 48 };

  static const int32_T c91_hb_relopTxtStartIdx[2] = { 1, 22 };

  static const int32_T c91_i_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c91_ic_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c91_k_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c91_k_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_k_relationalopType[2] = { 0, 0 };

  static const int32_T c91_k_relopTxtEndIdx[2] = { 27, 56 };

  static const int32_T c91_k_relopTxtStartIdx[2] = { 2, 31 };

  static const int32_T c91_kd_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_kd_relationalopType[2] = { 0, 0 };

  static const int32_T c91_kd_relopTxtEndIdx[2] = { 25, 50 };

  static const int32_T c91_kd_relopTxtStartIdx[2] = { 1, 29 };

  static const int32_T c91_l_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_l_relationalopType[2] = { 0, 1 };

  static const int32_T c91_l_relopTxtEndIdx[2] = { 26, 55 };

  static const int32_T c91_l_relopTxtStartIdx[2] = { 1, 30 };

  static const int32_T c91_lb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c91_lc_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_lc_relationalopType[2] = { 0, 0 };

  static const int32_T c91_lc_relopTxtEndIdx[2] = { 25, 50 };

  static const int32_T c91_lc_relopTxtStartIdx[2] = { 1, 29 };

  static const int32_T c91_ld_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_ld_relationalopType[2] = { 0, 0 };

  static const int32_T c91_ld_relopTxtEndIdx[2] = { 30, 54 };

  static const int32_T c91_ld_relopTxtStartIdx[2] = { 2, 34 };

  static const int32_T c91_mb_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_mb_relationalopType[2] = { 0, 0 };

  static const int32_T c91_mb_relopTxtEndIdx[2] = { 25, 50 };

  static const int32_T c91_mb_relopTxtStartIdx[2] = { 1, 29 };

  static const int32_T c91_mc_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_mc_relationalopType[2] = { 0, 0 };

  static const int32_T c91_mc_relopTxtEndIdx[2] = { 30, 54 };

  static const int32_T c91_mc_relopTxtStartIdx[2] = { 2, 34 };

  static const int32_T c91_md_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_md_relationalopType[2] = { 0, 0 };

  static const int32_T c91_md_relopTxtEndIdx[2] = { 31, 55 };

  static const int32_T c91_md_relopTxtStartIdx[2] = { 3, 35 };

  static const int32_T c91_nb_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_nb_relationalopType[2] = { 0, 0 };

  static const int32_T c91_nb_relopTxtEndIdx[2] = { 30, 54 };

  static const int32_T c91_nb_relopTxtStartIdx[2] = { 2, 34 };

  static const int32_T c91_nc_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_nc_relationalopType[2] = { 0, 0 };

  static const int32_T c91_nc_relopTxtEndIdx[2] = { 31, 55 };

  static const int32_T c91_nc_relopTxtStartIdx[2] = { 3, 35 };

  static const int32_T c91_nd_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_nd_relationalopType[2] = { 0, 0 };

  static const int32_T c91_nd_relopTxtEndIdx[2] = { 18, 48 };

  static const int32_T c91_nd_relopTxtStartIdx[2] = { 1, 22 };

  static const int32_T c91_ne_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c91_o_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_o_relationalopType[2] = { 0, 0 };

  static const int32_T c91_o_relopTxtEndIdx[2] = { 30, 54 };

  static const int32_T c91_o_relopTxtStartIdx[2] = { 2, 34 };

  static const int32_T c91_ob_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_ob_relationalopType[2] = { 0, 0 };

  static const int32_T c91_ob_relopTxtEndIdx[2] = { 31, 55 };

  static const int32_T c91_ob_relopTxtStartIdx[2] = { 3, 35 };

  static const int32_T c91_oc_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_oc_relationalopType[2] = { 0, 0 };

  static const int32_T c91_oc_relopTxtEndIdx[2] = { 18, 48 };

  static const int32_T c91_oc_relopTxtStartIdx[2] = { 1, 22 };

  static const int32_T c91_p_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_p_relationalopType[2] = { 0, 0 };

  static const int32_T c91_p_relopTxtEndIdx[2] = { 31, 55 };

  static const int32_T c91_p_relopTxtStartIdx[2] = { 3, 35 };

  static const int32_T c91_pb_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_pb_relationalopType[2] = { 0, 0 };

  static const int32_T c91_pb_relopTxtEndIdx[2] = { 18, 48 };

  static const int32_T c91_pb_relopTxtStartIdx[2] = { 1, 22 };

  static const int32_T c91_q_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_q_relationalopType[2] = { 0, 0 };

  static const int32_T c91_q_relopTxtEndIdx[2] = { 18, 48 };

  static const int32_T c91_q_relopTxtStartIdx[2] = { 1, 22 };

  static const int32_T c91_qd_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c91_sd_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_sd_relationalopType[2] = { 0, 0 };

  static const int32_T c91_sd_relopTxtEndIdx[2] = { 25, 50 };

  static const int32_T c91_sd_relopTxtStartIdx[2] = { 1, 29 };

  static const int32_T c91_tc_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c91_tc_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_tc_relationalopType[2] = { 0, 0 };

  static const int32_T c91_tc_relopTxtEndIdx[2] = { 25, 50 };

  static const int32_T c91_tc_relopTxtStartIdx[2] = { 1, 29 };

  static const int32_T c91_ub_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_ub_relationalopType[2] = { 0, 0 };

  static const int32_T c91_ub_relopTxtEndIdx[2] = { 25, 50 };

  static const int32_T c91_ub_relopTxtStartIdx[2] = { 1, 29 };

  static const int32_T c91_uc_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_uc_relationalopType[2] = { 0, 0 };

  static const int32_T c91_uc_relopTxtEndIdx[2] = { 30, 54 };

  static const int32_T c91_uc_relopTxtStartIdx[2] = { 2, 34 };

  static const int32_T c91_v_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_v_relationalopType[2] = { 0, 0 };

  static const int32_T c91_v_relopTxtEndIdx[2] = { 25, 50 };

  static const int32_T c91_v_relopTxtStartIdx[2] = { 1, 29 };

  static const int32_T c91_vb_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_vb_relationalopType[2] = { 0, 0 };

  static const int32_T c91_vb_relopTxtEndIdx[2] = { 30, 54 };

  static const int32_T c91_vb_relopTxtStartIdx[2] = { 2, 34 };

  static const int32_T c91_vc_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_vc_relationalopType[2] = { 0, 0 };

  static const int32_T c91_vc_relopTxtEndIdx[2] = { 31, 55 };

  static const int32_T c91_vc_relopTxtStartIdx[2] = { 3, 35 };

  static const int32_T c91_w_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_w_relationalopType[2] = { 0, 0 };

  static const int32_T c91_w_relopTxtEndIdx[2] = { 30, 54 };

  static const int32_T c91_w_relopTxtStartIdx[2] = { 2, 34 };

  static const int32_T c91_wb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c91_wb_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_wb_relationalopType[2] = { 0, 0 };

  static const int32_T c91_wb_relopTxtEndIdx[2] = { 31, 55 };

  static const int32_T c91_wb_relopTxtStartIdx[2] = { 3, 35 };

  static const int32_T c91_wc_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_wc_relationalopType[2] = { 0, 0 };

  static const int32_T c91_wc_relopTxtEndIdx[2] = { 18, 48 };

  static const int32_T c91_wc_relopTxtStartIdx[2] = { 1, 22 };

  static const int32_T c91_wd_relationalopEps[2] = { -1, -1 };

  static const int32_T c91_wd_relationalopType[2] = { 3, 5 };

  static const int32_T c91_wd_relopTxtEndIdx[2] = { 80, 164 };

  static const int32_T c91_wd_relopTxtStartIdx[2] = { 2, 89 };

  static const int32_T c91_x_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_x_relationalopType[2] = { 0, 0 };

  static const int32_T c91_x_relopTxtEndIdx[2] = { 31, 55 };

  static const int32_T c91_x_relopTxtStartIdx[2] = { 3, 35 };

  static const int32_T c91_xb_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_xb_relationalopType[2] = { 0, 0 };

  static const int32_T c91_xb_relopTxtEndIdx[2] = { 18, 48 };

  static const int32_T c91_xb_relopTxtStartIdx[2] = { 1, 22 };

  static const int32_T c91_xd_relationalopEps[2] = { -1, -1 };

  static const int32_T c91_xd_relationalopType[2] = { 3, 5 };

  static const int32_T c91_xd_relopTxtEndIdx[2] = { 80, 164 };

  static const int32_T c91_xd_relopTxtStartIdx[2] = { 2, 89 };

  static const int32_T c91_y_relationalopEps[2] = { 0, 0 };

  static const int32_T c91_y_relationalopType[2] = { 0, 0 };

  static const int32_T c91_y_relopTxtEndIdx[2] = { 18, 48 };

  static const int32_T c91_y_relopTxtStartIdx[2] = { 1, 22 };

  static const int32_T c91_ye_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c91_ab_relationalopEps[1] = { 0 };

  static const int32_T c91_ab_relationalopType[1] = { 0 };

  static const int32_T c91_ab_relopTxtEndIdx[1] = { 28 };

  static const int32_T c91_ab_relopTxtStartIdx[1] = { 2 };

  static const int32_T c91_ac_relationalopEps[1] = { 0 };

  static const int32_T c91_ac_relationalopType[1] = { 0 };

  static const int32_T c91_ac_relopTxtEndIdx[1] = { 27 };

  static const int32_T c91_ac_relopTxtStartIdx[1] = { 1 };

  static const int32_T c91_ad_relationalopEps[1] = { -1 };

  static const int32_T c91_ad_relationalopType[1] = { 5 };

  static const int32_T c91_ad_relopTxtEndIdx[1] = { 61 };

  static const int32_T c91_ad_relopTxtStartIdx[1] = { 3 };

  static const int32_T c91_ae_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_af_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_b_relationalopEps[1] = { 0 };

  static const int32_T c91_b_relationalopType[1] = { 4 };

  static const int32_T c91_b_relopTxtEndIdx[1] = { 24 };

  static const int32_T c91_b_relopTxtStartIdx[1] = { 3 };

  static const int32_T c91_bb_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_bb_relationalopEps[1] = { 0 };

  static const int32_T c91_bb_relationalopType[1] = { 0 };

  static const int32_T c91_bb_relopTxtEndIdx[1] = { 27 };

  static const int32_T c91_bb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c91_bc_relationalopEps[1] = { -1 };

  static const int32_T c91_bc_relationalopType[1] = { 5 };

  static const int32_T c91_bc_relopTxtEndIdx[1] = { 61 };

  static const int32_T c91_bc_relopTxtStartIdx[1] = { 3 };

  static const int32_T c91_bd_relationalopEps[1] = { -1 };

  static const int32_T c91_bd_relationalopType[1] = { 5 };

  static const int32_T c91_bd_relopTxtEndIdx[1] = { 60 };

  static const int32_T c91_bd_relopTxtStartIdx[1] = { 2 };

  static const int32_T c91_cb_relationalopEps[1] = { -1 };

  static const int32_T c91_cb_relationalopType[1] = { 5 };

  static const int32_T c91_cb_relopTxtEndIdx[1] = { 61 };

  static const int32_T c91_cb_relopTxtStartIdx[1] = { 3 };

  static const int32_T c91_cc_relationalopEps[1] = { -1 };

  static const int32_T c91_cc_relationalopType[1] = { 5 };

  static const int32_T c91_cc_relopTxtEndIdx[1] = { 60 };

  static const int32_T c91_cc_relopTxtStartIdx[1] = { 2 };

  static const int32_T c91_cd_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_cf_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_d_relationalopEps[1] = { 0 };

  static const int32_T c91_d_relationalopType[1] = { 4 };

  static const int32_T c91_d_relopTxtEndIdx[1] = { 22 };

  static const int32_T c91_d_relopTxtStartIdx[1] = { 1 };

  static const int32_T c91_db_relationalopEps[1] = { -1 };

  static const int32_T c91_db_relationalopType[1] = { 5 };

  static const int32_T c91_db_relopTxtEndIdx[1] = { 60 };

  static const int32_T c91_db_relopTxtStartIdx[1] = { 2 };

  static const int32_T c91_dd_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_de_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_ef_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_f_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_fc_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_ff_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_g_relationalopEps[1] = { 0 };

  static const int32_T c91_g_relationalopType[1] = { 4 };

  static const int32_T c91_g_relopTxtEndIdx[1] = { 24 };

  static const int32_T c91_g_relopTxtStartIdx[1] = { 3 };

  static const int32_T c91_gc_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_gd_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_gd_relationalopEps[1] = { 0 };

  static const int32_T c91_gd_relationalopType[1] = { 0 };

  static const int32_T c91_gd_relopTxtEndIdx[1] = { 28 };

  static const int32_T c91_gd_relopTxtStartIdx[1] = { 2 };

  static const int32_T c91_h_relationalopEps[1] = { 0 };

  static const int32_T c91_h_relationalopType[1] = { 4 };

  static const int32_T c91_h_relopTxtEndIdx[1] = { 22 };

  static const int32_T c91_h_relopTxtStartIdx[1] = { 1 };

  static const int32_T c91_hc_relationalopEps[1] = { 0 };

  static const int32_T c91_hc_relationalopType[1] = { 0 };

  static const int32_T c91_hc_relopTxtEndIdx[1] = { 28 };

  static const int32_T c91_hc_relopTxtStartIdx[1] = { 2 };

  static const int32_T c91_hd_relationalopEps[1] = { 0 };

  static const int32_T c91_hd_relationalopType[1] = { 0 };

  static const int32_T c91_hd_relopTxtEndIdx[1] = { 27 };

  static const int32_T c91_hd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c91_i_relationalopEps[1] = { 0 };

  static const int32_T c91_i_relationalopType[1] = { 1 };

  static const int32_T c91_i_relopTxtEndIdx[1] = { 27 };

  static const int32_T c91_i_relopTxtStartIdx[1] = { 3 };

  static const int32_T c91_ib_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_ib_relationalopEps[1] = { 0 };

  static const int32_T c91_ib_relationalopType[1] = { 0 };

  static const int32_T c91_ib_relopTxtEndIdx[1] = { 28 };

  static const int32_T c91_ib_relopTxtStartIdx[1] = { 2 };

  static const int32_T c91_ic_relationalopEps[1] = { 0 };

  static const int32_T c91_ic_relationalopType[1] = { 0 };

  static const int32_T c91_ic_relopTxtEndIdx[1] = { 27 };

  static const int32_T c91_ic_relopTxtStartIdx[1] = { 1 };

  static const int32_T c91_id_relationalopEps[1] = { -1 };

  static const int32_T c91_id_relationalopType[1] = { 5 };

  static const int32_T c91_id_relopTxtEndIdx[1] = { 61 };

  static const int32_T c91_id_relopTxtStartIdx[1] = { 3 };

  static const int32_T c91_j_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_j_relationalopEps[1] = { 0 };

  static const int32_T c91_j_relationalopType[1] = { 1 };

  static const int32_T c91_j_relopTxtEndIdx[1] = { 26 };

  static const int32_T c91_j_relopTxtStartIdx[1] = { 2 };

  static const int32_T c91_jb_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_jb_relationalopEps[1] = { 0 };

  static const int32_T c91_jb_relationalopType[1] = { 0 };

  static const int32_T c91_jb_relopTxtEndIdx[1] = { 27 };

  static const int32_T c91_jb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c91_jc_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_jc_relationalopEps[1] = { -1 };

  static const int32_T c91_jc_relationalopType[1] = { 5 };

  static const int32_T c91_jc_relopTxtEndIdx[1] = { 61 };

  static const int32_T c91_jc_relopTxtStartIdx[1] = { 3 };

  static const int32_T c91_jd_relationalopEps[1] = { -1 };

  static const int32_T c91_jd_relationalopType[1] = { 5 };

  static const int32_T c91_jd_relopTxtEndIdx[1] = { 60 };

  static const int32_T c91_jd_relopTxtStartIdx[1] = { 2 };

  static const int32_T c91_kb_relationalopEps[1] = { -1 };

  static const int32_T c91_kb_relationalopType[1] = { 5 };

  static const int32_T c91_kb_relopTxtEndIdx[1] = { 61 };

  static const int32_T c91_kb_relopTxtStartIdx[1] = { 3 };

  static const int32_T c91_kc_relationalopEps[1] = { -1 };

  static const int32_T c91_kc_relationalopType[1] = { 5 };

  static const int32_T c91_kc_relopTxtEndIdx[1] = { 60 };

  static const int32_T c91_kc_relopTxtStartIdx[1] = { 2 };

  static const int32_T c91_ke_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_l_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_lb_relationalopEps[1] = { -1 };

  static const int32_T c91_lb_relationalopType[1] = { 5 };

  static const int32_T c91_lb_relopTxtEndIdx[1] = { 60 };

  static const int32_T c91_lb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c91_le_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_m_relationalopEps[1] = { 0 };

  static const int32_T c91_m_relationalopType[1] = { 0 };

  static const int32_T c91_m_relopTxtEndIdx[1] = { 16 };

  static const int32_T c91_m_relopTxtStartIdx[1] = { 1 };

  static const int32_T c91_mb_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_n_relationalopEps[1] = { 0 };

  static const int32_T c91_n_relationalopType[1] = { 0 };

  static const int32_T c91_n_relopTxtEndIdx[1] = { 22 };

  static const int32_T c91_n_relopTxtStartIdx[1] = { 1 };

  static const int32_T c91_nd_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_o_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_od_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_od_relationalopEps[1] = { 0 };

  static const int32_T c91_od_relationalopType[1] = { 0 };

  static const int32_T c91_od_relopTxtEndIdx[1] = { 28 };

  static const int32_T c91_od_relopTxtStartIdx[1] = { 2 };

  static const int32_T c91_oe_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_p_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_pc_relationalopEps[1] = { 0 };

  static const int32_T c91_pc_relationalopType[1] = { 0 };

  static const int32_T c91_pc_relopTxtEndIdx[1] = { 28 };

  static const int32_T c91_pc_relopTxtStartIdx[1] = { 2 };

  static const int32_T c91_pd_relationalopEps[1] = { 0 };

  static const int32_T c91_pd_relationalopType[1] = { 0 };

  static const int32_T c91_pd_relopTxtEndIdx[1] = { 27 };

  static const int32_T c91_pd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c91_qb_relationalopEps[1] = { 0 };

  static const int32_T c91_qb_relationalopType[1] = { 0 };

  static const int32_T c91_qb_relopTxtEndIdx[1] = { 28 };

  static const int32_T c91_qb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c91_qc_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_qc_relationalopEps[1] = { 0 };

  static const int32_T c91_qc_relationalopType[1] = { 0 };

  static const int32_T c91_qc_relopTxtEndIdx[1] = { 27 };

  static const int32_T c91_qc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c91_qd_relationalopEps[1] = { -1 };

  static const int32_T c91_qd_relationalopType[1] = { 5 };

  static const int32_T c91_qd_relopTxtEndIdx[1] = { 61 };

  static const int32_T c91_qd_relopTxtStartIdx[1] = { 3 };

  static const int32_T c91_r_relationalopEps[1] = { 0 };

  static const int32_T c91_r_relationalopType[1] = { 0 };

  static const int32_T c91_r_relopTxtEndIdx[1] = { 28 };

  static const int32_T c91_r_relopTxtStartIdx[1] = { 2 };

  static const int32_T c91_rb_relationalopEps[1] = { 0 };

  static const int32_T c91_rb_relationalopType[1] = { 0 };

  static const int32_T c91_rb_relopTxtEndIdx[1] = { 27 };

  static const int32_T c91_rb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c91_rc_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_rc_relationalopEps[1] = { -1 };

  static const int32_T c91_rc_relationalopType[1] = { 5 };

  static const int32_T c91_rc_relopTxtEndIdx[1] = { 61 };

  static const int32_T c91_rc_relopTxtStartIdx[1] = { 3 };

  static const int32_T c91_rd_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_rd_relationalopEps[1] = { -1 };

  static const int32_T c91_rd_relationalopType[1] = { 5 };

  static const int32_T c91_rd_relopTxtEndIdx[1] = { 60 };

  static const int32_T c91_rd_relopTxtStartIdx[1] = { 2 };

  static const int32_T c91_s_relationalopEps[1] = { 0 };

  static const int32_T c91_s_relationalopType[1] = { 0 };

  static const int32_T c91_s_relopTxtEndIdx[1] = { 27 };

  static const int32_T c91_s_relopTxtStartIdx[1] = { 1 };

  static const int32_T c91_sb_relationalopEps[1] = { -1 };

  static const int32_T c91_sb_relationalopType[1] = { 5 };

  static const int32_T c91_sb_relopTxtEndIdx[1] = { 61 };

  static const int32_T c91_sb_relopTxtStartIdx[1] = { 3 };

  static const int32_T c91_sc_relationalopEps[1] = { -1 };

  static const int32_T c91_sc_relationalopType[1] = { 5 };

  static const int32_T c91_sc_relopTxtEndIdx[1] = { 60 };

  static const int32_T c91_sc_relopTxtStartIdx[1] = { 2 };

  static const int32_T c91_t_relationalopEps[1] = { -1 };

  static const int32_T c91_t_relationalopType[1] = { 5 };

  static const int32_T c91_t_relopTxtEndIdx[1] = { 61 };

  static const int32_T c91_t_relopTxtStartIdx[1] = { 3 };

  static const int32_T c91_tb_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_tb_relationalopEps[1] = { -1 };

  static const int32_T c91_tb_relationalopType[1] = { 5 };

  static const int32_T c91_tb_relopTxtEndIdx[1] = { 60 };

  static const int32_T c91_tb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c91_td_relationalopEps[1] = { 0 };

  static const int32_T c91_td_relationalopType[1] = { 0 };

  static const int32_T c91_td_relopTxtEndIdx[1] = { 23 };

  static const int32_T c91_td_relopTxtStartIdx[1] = { 1 };

  static const int32_T c91_u_relationalopEps[1] = { -1 };

  static const int32_T c91_u_relationalopType[1] = { 5 };

  static const int32_T c91_u_relopTxtEndIdx[1] = { 60 };

  static const int32_T c91_u_relopTxtStartIdx[1] = { 2 };

  static const int32_T c91_ub_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_uc_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_ud_relationalopEps[1] = { 0 };

  static const int32_T c91_ud_relationalopType[1] = { 0 };

  static const int32_T c91_ud_relopTxtEndIdx[1] = { 22 };

  static const int32_T c91_ud_relopTxtStartIdx[1] = { 1 };

  static const int32_T c91_vd_relationalopEps[1] = { 0 };

  static const int32_T c91_vd_relationalopType[1] = { 0 };

  static const int32_T c91_vd_relopTxtEndIdx[1] = { 23 };

  static const int32_T c91_vd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c91_ve_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_w_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_we_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_x_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_xb_postfixPredicateTree[1] = { 0 };

  static const int32_T c91_xc_relationalopEps[1] = { 0 };

  static const int32_T c91_xc_relationalopType[1] = { 0 };

  static const int32_T c91_xc_relopTxtEndIdx[1] = { 28 };

  static const int32_T c91_xc_relopTxtStartIdx[1] = { 2 };

  static const int32_T c91_yb_relationalopEps[1] = { 0 };

  static const int32_T c91_yb_relationalopType[1] = { 0 };

  static const int32_T c91_yb_relopTxtEndIdx[1] = { 28 };

  static const int32_T c91_yb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c91_yc_relationalopEps[1] = { 0 };

  static const int32_T c91_yc_relationalopType[1] = { 0 };

  static const int32_T c91_yc_relopTxtEndIdx[1] = { 27 };

  static const int32_T c91_yc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c91_yd_postfixPredicateTree[1] = { 0 };

  static const uint32_T c91_c_transitionTxtEndIdx[9] = { 19U, 80U, 141U, 181U,
    199U, 215U, 232U, 284U, 335U };

  static const uint32_T c91_c_transitionTxtStartIdx[9] = { 1U, 23U, 84U, 151U,
    185U, 203U, 218U, 239U, 290U };

  static const uint32_T c91_e_transitionTxtEndIdx[9] = { 21U, 82U, 143U, 182U,
    200U, 216U, 234U, 287U, 338U };

  static const uint32_T c91_e_transitionTxtStartIdx[9] = { 3U, 25U, 86U, 152U,
    186U, 204U, 220U, 242U, 293U };

  static const uint32_T c91_kf_transitionTxtEndIdx[4] = { 19U, 43U, 69U, 156U };

  static const uint32_T c91_kf_transitionTxtStartIdx[4] = { 2U, 24U, 47U, 78U };

  static const uint32_T c91_g_transitionTxtEndIdx[3] = { 63U, 103U, 121U };

  static const uint32_T c91_g_transitionTxtStartIdx[3] = { 3U, 68U, 108U };

  static const uint32_T c91_h_transitionTxtEndIdx[3] = { 62U, 102U, 120U };

  static const uint32_T c91_h_transitionTxtStartIdx[3] = { 2U, 67U, 107U };

  static const uint32_T c91_ac_transitionTxtEndIdx[2] = { 30U, 54U };

  static const uint32_T c91_ac_transitionTxtStartIdx[2] = { 2U, 34U };

  static const uint32_T c91_ad_transitionTxtEndIdx[2] = { 18U, 48U };

  static const uint32_T c91_ad_transitionTxtStartIdx[2] = { 1U, 22U };

  static const uint32_T c91_b_transitionTxtEndIdx[2] = { 21U, 22U };

  static const uint32_T c91_b_transitionTxtStartIdx[2] = { 16U, 0U };

  static const uint32_T c91_bc_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c91_bc_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c91_bd_transitionTxtEndIdx[2] = { 17U, 35U };

  static const uint32_T c91_bd_transitionTxtStartIdx[2] = { 1U, 21U };

  static const uint32_T c91_be_transitionTxtEndIdx[2] = { 22U, 23U };

  static const uint32_T c91_be_transitionTxtStartIdx[2] = { 17U, 0U };

  static const uint32_T c91_bf_transitionTxtEndIdx[2] = { 25U, 50U };

  static const uint32_T c91_bf_transitionTxtStartIdx[2] = { 1U, 29U };

  static const uint32_T c91_cb_transitionTxtEndIdx[2] = { 25U, 50U };

  static const uint32_T c91_cb_transitionTxtStartIdx[2] = { 1U, 29U };

  static const uint32_T c91_cc_transitionTxtEndIdx[2] = { 31U, 55U };

  static const uint32_T c91_cc_transitionTxtStartIdx[2] = { 3U, 35U };

  static const uint32_T c91_db_transitionTxtEndIdx[2] = { 30U, 54U };

  static const uint32_T c91_db_transitionTxtStartIdx[2] = { 2U, 34U };

  static const uint32_T c91_dc_transitionTxtEndIdx[2] = { 18U, 48U };

  static const uint32_T c91_dc_transitionTxtStartIdx[2] = { 1U, 22U };

  static const uint32_T c91_df_transitionTxtEndIdx[2] = { 21U, 22U };

  static const uint32_T c91_df_transitionTxtStartIdx[2] = { 16U, 0U };

  static const uint32_T c91_eb_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c91_eb_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c91_ec_transitionTxtEndIdx[2] = { 17U, 35U };

  static const uint32_T c91_ec_transitionTxtStartIdx[2] = { 1U, 21U };

  static const uint32_T c91_ed_transitionTxtEndIdx[2] = { 22U, 23U };

  static const uint32_T c91_ed_transitionTxtStartIdx[2] = { 17U, 0U };

  static const uint32_T c91_ee_transitionTxtEndIdx[2] = { 25U, 50U };

  static const uint32_T c91_ee_transitionTxtStartIdx[2] = { 1U, 29U };

  static const uint32_T c91_fb_transitionTxtEndIdx[2] = { 31U, 55U };

  static const uint32_T c91_fb_transitionTxtStartIdx[2] = { 3U, 35U };

  static const uint32_T c91_fe_transitionTxtEndIdx[2] = { 30U, 54U };

  static const uint32_T c91_fe_transitionTxtStartIdx[2] = { 2U, 34U };

  static const uint32_T c91_gb_transitionTxtEndIdx[2] = { 18U, 48U };

  static const uint32_T c91_gb_transitionTxtStartIdx[2] = { 1U, 22U };

  static const uint32_T c91_ge_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c91_ge_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c91_gf_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c91_gf_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c91_hb_transitionTxtEndIdx[2] = { 17U, 35U };

  static const uint32_T c91_hb_transitionTxtStartIdx[2] = { 1U, 21U };

  static const uint32_T c91_hc_transitionTxtEndIdx[2] = { 22U, 23U };

  static const uint32_T c91_hc_transitionTxtStartIdx[2] = { 17U, 0U };

  static const uint32_T c91_hd_transitionTxtEndIdx[2] = { 25U, 50U };

  static const uint32_T c91_hd_transitionTxtStartIdx[2] = { 1U, 29U };

  static const uint32_T c91_he_transitionTxtEndIdx[2] = { 31U, 55U };

  static const uint32_T c91_he_transitionTxtStartIdx[2] = { 3U, 35U };

  static const uint32_T c91_hf_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c91_hf_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c91_id_transitionTxtEndIdx[2] = { 30U, 54U };

  static const uint32_T c91_id_transitionTxtStartIdx[2] = { 2U, 34U };

  static const uint32_T c91_ie_transitionTxtEndIdx[2] = { 18U, 48U };

  static const uint32_T c91_ie_transitionTxtStartIdx[2] = { 1U, 22U };

  static const uint32_T c91_if_transitionTxtEndIdx[2] = { 80U, 164U };

  static const uint32_T c91_if_transitionTxtStartIdx[2] = { 2U, 89U };

  static const uint32_T c91_jd_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c91_jd_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c91_je_transitionTxtEndIdx[2] = { 17U, 35U };

  static const uint32_T c91_je_transitionTxtStartIdx[2] = { 1U, 21U };

  static const uint32_T c91_jf_transitionTxtEndIdx[2] = { 80U, 164U };

  static const uint32_T c91_jf_transitionTxtStartIdx[2] = { 2U, 89U };

  static const uint32_T c91_kb_transitionTxtEndIdx[2] = { 22U, 23U };

  static const uint32_T c91_kb_transitionTxtStartIdx[2] = { 17U, 0U };

  static const uint32_T c91_kc_transitionTxtEndIdx[2] = { 25U, 50U };

  static const uint32_T c91_kc_transitionTxtStartIdx[2] = { 1U, 29U };

  static const uint32_T c91_kd_transitionTxtEndIdx[2] = { 31U, 55U };

  static const uint32_T c91_kd_transitionTxtStartIdx[2] = { 3U, 35U };

  static const uint32_T c91_lc_transitionTxtEndIdx[2] = { 30U, 54U };

  static const uint32_T c91_lc_transitionTxtStartIdx[2] = { 2U, 34U };

  static const uint32_T c91_ld_transitionTxtEndIdx[2] = { 18U, 48U };

  static const uint32_T c91_ld_transitionTxtStartIdx[2] = { 1U, 22U };

  static const uint32_T c91_lf_transitionTxtEndIdx[2] = { 21U, 22U };

  static const uint32_T c91_lf_transitionTxtStartIdx[2] = { 16U, 0U };

  static const uint32_T c91_m_transitionTxtEndIdx[2] = { 27U, 56U };

  static const uint32_T c91_m_transitionTxtStartIdx[2] = { 2U, 31U };

  static const uint32_T c91_mc_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c91_mc_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c91_md_transitionTxtEndIdx[2] = { 17U, 35U };

  static const uint32_T c91_md_transitionTxtStartIdx[2] = { 1U, 21U };

  static const uint32_T c91_me_transitionTxtEndIdx[2] = { 22U, 23U };

  static const uint32_T c91_me_transitionTxtStartIdx[2] = { 17U, 0U };

  static const uint32_T c91_mf_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c91_mf_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c91_n_transitionTxtEndIdx[2] = { 26U, 55U };

  static const uint32_T c91_n_transitionTxtStartIdx[2] = { 1U, 30U };

  static const uint32_T c91_nb_transitionTxtEndIdx[2] = { 25U, 50U };

  static const uint32_T c91_nb_transitionTxtStartIdx[2] = { 1U, 29U };

  static const uint32_T c91_nc_transitionTxtEndIdx[2] = { 31U, 55U };

  static const uint32_T c91_nc_transitionTxtStartIdx[2] = { 3U, 35U };

  static const uint32_T c91_nf_transitionTxtEndIdx[2] = { 61U, 133U };

  static const uint32_T c91_nf_transitionTxtStartIdx[2] = { 1U, 70U };

  static const uint32_T c91_ob_transitionTxtEndIdx[2] = { 30U, 54U };

  static const uint32_T c91_ob_transitionTxtStartIdx[2] = { 2U, 34U };

  static const uint32_T c91_oc_transitionTxtEndIdx[2] = { 18U, 48U };

  static const uint32_T c91_oc_transitionTxtStartIdx[2] = { 1U, 22U };

  static const uint32_T c91_of_transitionTxtEndIdx[2] = { 21U, 22U };

  static const uint32_T c91_of_transitionTxtStartIdx[2] = { 16U, 0U };

  static const uint32_T c91_pb_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c91_pb_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c91_pc_transitionTxtEndIdx[2] = { 17U, 35U };

  static const uint32_T c91_pc_transitionTxtStartIdx[2] = { 1U, 21U };

  static const uint32_T c91_pd_transitionTxtEndIdx[2] = { 22U, 23U };

  static const uint32_T c91_pd_transitionTxtStartIdx[2] = { 17U, 0U };

  static const uint32_T c91_pe_transitionTxtEndIdx[2] = { 25U, 50U };

  static const uint32_T c91_pe_transitionTxtStartIdx[2] = { 1U, 29U };

  static const uint32_T c91_pf_transitionTxtEndIdx[2] = { 41U, 97U };

  static const uint32_T c91_pf_transitionTxtStartIdx[2] = { 2U, 51U };

  static const uint32_T c91_q_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c91_q_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c91_qb_transitionTxtEndIdx[2] = { 31U, 55U };

  static const uint32_T c91_qb_transitionTxtStartIdx[2] = { 3U, 35U };

  static const uint32_T c91_qe_transitionTxtEndIdx[2] = { 30U, 54U };

  static const uint32_T c91_qe_transitionTxtStartIdx[2] = { 2U, 34U };

  static const uint32_T c91_r_transitionTxtEndIdx[2] = { 30U, 54U };

  static const uint32_T c91_r_transitionTxtStartIdx[2] = { 2U, 34U };

  static const uint32_T c91_rb_transitionTxtEndIdx[2] = { 18U, 48U };

  static const uint32_T c91_rb_transitionTxtStartIdx[2] = { 1U, 22U };

  static const uint32_T c91_re_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c91_re_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c91_s_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c91_s_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c91_sb_transitionTxtEndIdx[2] = { 17U, 35U };

  static const uint32_T c91_sb_transitionTxtStartIdx[2] = { 1U, 21U };

  static const uint32_T c91_sc_transitionTxtEndIdx[2] = { 22U, 23U };

  static const uint32_T c91_sc_transitionTxtStartIdx[2] = { 17U, 0U };

  static const uint32_T c91_sd_transitionTxtEndIdx[2] = { 25U, 50U };

  static const uint32_T c91_sd_transitionTxtStartIdx[2] = { 1U, 29U };

  static const uint32_T c91_se_transitionTxtEndIdx[2] = { 31U, 55U };

  static const uint32_T c91_se_transitionTxtStartIdx[2] = { 3U, 35U };

  static const uint32_T c91_t_transitionTxtEndIdx[2] = { 31U, 55U };

  static const uint32_T c91_t_transitionTxtStartIdx[2] = { 3U, 35U };

  static const uint32_T c91_td_transitionTxtEndIdx[2] = { 30U, 54U };

  static const uint32_T c91_td_transitionTxtStartIdx[2] = { 2U, 34U };

  static const uint32_T c91_te_transitionTxtEndIdx[2] = { 18U, 48U };

  static const uint32_T c91_te_transitionTxtStartIdx[2] = { 1U, 22U };

  static const uint32_T c91_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c91_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c91_u_transitionTxtEndIdx[2] = { 18U, 48U };

  static const uint32_T c91_u_transitionTxtStartIdx[2] = { 1U, 22U };

  static const uint32_T c91_ud_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c91_ud_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c91_ue_transitionTxtEndIdx[2] = { 17U, 35U };

  static const uint32_T c91_ue_transitionTxtStartIdx[2] = { 1U, 21U };

  static const uint32_T c91_v_transitionTxtEndIdx[2] = { 17U, 35U };

  static const uint32_T c91_v_transitionTxtStartIdx[2] = { 1U, 21U };

  static const uint32_T c91_vb_transitionTxtEndIdx[2] = { 22U, 23U };

  static const uint32_T c91_vb_transitionTxtStartIdx[2] = { 17U, 0U };

  static const uint32_T c91_vc_transitionTxtEndIdx[2] = { 25U, 50U };

  static const uint32_T c91_vc_transitionTxtStartIdx[2] = { 1U, 29U };

  static const uint32_T c91_vd_transitionTxtEndIdx[2] = { 31U, 55U };

  static const uint32_T c91_vd_transitionTxtStartIdx[2] = { 3U, 35U };

  static const uint32_T c91_wc_transitionTxtEndIdx[2] = { 30U, 54U };

  static const uint32_T c91_wc_transitionTxtStartIdx[2] = { 2U, 34U };

  static const uint32_T c91_wd_transitionTxtEndIdx[2] = { 18U, 48U };

  static const uint32_T c91_wd_transitionTxtStartIdx[2] = { 1U, 22U };

  static const uint32_T c91_xc_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c91_xc_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c91_xd_transitionTxtEndIdx[2] = { 17U, 35U };

  static const uint32_T c91_xd_transitionTxtStartIdx[2] = { 1U, 21U };

  static const uint32_T c91_xe_transitionTxtEndIdx[2] = { 22U, 23U };

  static const uint32_T c91_xe_transitionTxtStartIdx[2] = { 17U, 0U };

  static const uint32_T c91_y_transitionTxtEndIdx[2] = { 22U, 23U };

  static const uint32_T c91_y_transitionTxtStartIdx[2] = { 17U, 0U };

  static const uint32_T c91_yb_transitionTxtEndIdx[2] = { 25U, 50U };

  static const uint32_T c91_yb_transitionTxtStartIdx[2] = { 1U, 29U };

  static const uint32_T c91_yc_transitionTxtEndIdx[2] = { 31U, 55U };

  static const uint32_T c91_yc_transitionTxtStartIdx[2] = { 3U, 35U };

  static const uint32_T c91_ab_transitionTxtEndIdx[1] = { 61U };

  static const uint32_T c91_ab_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c91_ae_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c91_ae_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c91_af_transitionTxtEndIdx[1] = { 60U };

  static const uint32_T c91_af_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c91_bb_transitionTxtEndIdx[1] = { 60U };

  static const uint32_T c91_bb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c91_cd_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c91_cd_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c91_ce_transitionTxtEndIdx[1] = { 61U };

  static const uint32_T c91_ce_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c91_cf_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c91_cf_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c91_d_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c91_d_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c91_dd_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c91_dd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c91_de_transitionTxtEndIdx[1] = { 60U };

  static const uint32_T c91_de_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c91_ef_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c91_ef_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c91_f_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c91_f_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c91_fc_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c91_fc_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c91_fd_transitionTxtEndIdx[1] = { 61U };

  static const uint32_T c91_fd_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c91_ff_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c91_ff_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c91_gc_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c91_gc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c91_gd_transitionTxtEndIdx[1] = { 60U };

  static const uint32_T c91_gd_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c91_i_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c91_i_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c91_ib_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c91_ib_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c91_ic_transitionTxtEndIdx[1] = { 61U };

  static const uint32_T c91_ic_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c91_j_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c91_j_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c91_jb_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c91_jb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c91_jc_transitionTxtEndIdx[1] = { 60U };

  static const uint32_T c91_jc_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c91_k_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c91_k_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c91_ke_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c91_ke_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c91_l_transitionTxtEndIdx[1] = { 26U };

  static const uint32_T c91_l_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c91_lb_transitionTxtEndIdx[1] = { 61U };

  static const uint32_T c91_lb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c91_le_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c91_le_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c91_mb_transitionTxtEndIdx[1] = { 60U };

  static const uint32_T c91_mb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c91_nd_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c91_nd_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c91_ne_transitionTxtEndIdx[1] = { 61U };

  static const uint32_T c91_ne_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c91_o_transitionTxtEndIdx[1] = { 16U };

  static const uint32_T c91_o_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c91_od_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c91_od_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c91_oe_transitionTxtEndIdx[1] = { 60U };

  static const uint32_T c91_oe_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c91_p_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c91_p_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c91_qc_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c91_qc_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c91_qd_transitionTxtEndIdx[1] = { 61U };

  static const uint32_T c91_qd_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c91_rc_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c91_rc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c91_rd_transitionTxtEndIdx[1] = { 60U };

  static const uint32_T c91_rd_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c91_tb_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c91_tb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c91_tc_transitionTxtEndIdx[1] = { 61U };

  static const uint32_T c91_tc_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c91_ub_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c91_ub_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c91_uc_transitionTxtEndIdx[1] = { 60U };

  static const uint32_T c91_uc_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c91_ve_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c91_ve_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c91_w_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c91_w_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c91_wb_transitionTxtEndIdx[1] = { 61U };

  static const uint32_T c91_wb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c91_we_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c91_we_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c91_x_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c91_x_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c91_xb_transitionTxtEndIdx[1] = { 60U };

  static const uint32_T c91_xb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c91_yd_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c91_yd_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c91_ye_transitionTxtEndIdx[1] = { 61U };

  static const uint32_T c91_ye_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c91_ab_decisionTxtEndIdx = 0U;
  static const uint32_T c91_ab_decisionTxtStartIdx = 0U;
  static const uint32_T c91_ac_decisionTxtEndIdx = 0U;
  static const uint32_T c91_ac_decisionTxtStartIdx = 0U;
  static const uint32_T c91_ad_decisionTxtEndIdx = 0U;
  static const uint32_T c91_ad_decisionTxtStartIdx = 0U;
  static const uint32_T c91_ae_decisionTxtEndIdx = 0U;
  static const uint32_T c91_ae_decisionTxtStartIdx = 0U;
  static const uint32_T c91_af_decisionTxtEndIdx = 0U;
  static const uint32_T c91_af_decisionTxtStartIdx = 0U;
  static const uint32_T c91_b_decisionTxtEndIdx = 0U;
  static const uint32_T c91_b_decisionTxtStartIdx = 0U;
  static const uint32_T c91_bb_decisionTxtEndIdx = 0U;
  static const uint32_T c91_bb_decisionTxtStartIdx = 0U;
  static const uint32_T c91_bc_decisionTxtEndIdx = 0U;
  static const uint32_T c91_bc_decisionTxtStartIdx = 0U;
  static const uint32_T c91_bd_decisionTxtEndIdx = 0U;
  static const uint32_T c91_bd_decisionTxtStartIdx = 0U;
  static const uint32_T c91_be_decisionTxtEndIdx = 0U;
  static const uint32_T c91_be_decisionTxtStartIdx = 0U;
  static const uint32_T c91_bf_decisionTxtEndIdx = 0U;
  static const uint32_T c91_bf_decisionTxtStartIdx = 0U;
  static const uint32_T c91_c_decisionTxtEndIdx = 0U;
  static const uint32_T c91_c_decisionTxtStartIdx = 0U;
  static const uint32_T c91_cb_decisionTxtEndIdx = 0U;
  static const uint32_T c91_cb_decisionTxtStartIdx = 0U;
  static const uint32_T c91_cc_decisionTxtEndIdx = 0U;
  static const uint32_T c91_cc_decisionTxtStartIdx = 0U;
  static const uint32_T c91_cd_decisionTxtEndIdx = 0U;
  static const uint32_T c91_cd_decisionTxtStartIdx = 0U;
  static const uint32_T c91_ce_decisionTxtEndIdx = 0U;
  static const uint32_T c91_ce_decisionTxtStartIdx = 0U;
  static const uint32_T c91_cf_decisionTxtEndIdx = 0U;
  static const uint32_T c91_cf_decisionTxtStartIdx = 0U;
  static const uint32_T c91_d_decisionTxtEndIdx = 0U;
  static const uint32_T c91_d_decisionTxtStartIdx = 0U;
  static const uint32_T c91_db_decisionTxtEndIdx = 0U;
  static const uint32_T c91_db_decisionTxtStartIdx = 0U;
  static const uint32_T c91_dc_decisionTxtEndIdx = 0U;
  static const uint32_T c91_dc_decisionTxtStartIdx = 0U;
  static const uint32_T c91_dd_decisionTxtEndIdx = 0U;
  static const uint32_T c91_dd_decisionTxtStartIdx = 0U;
  static const uint32_T c91_de_decisionTxtEndIdx = 0U;
  static const uint32_T c91_de_decisionTxtStartIdx = 0U;
  static const uint32_T c91_decisionTxtEndIdx = 0U;
  static const uint32_T c91_decisionTxtStartIdx = 0U;
  static const uint32_T c91_df_decisionTxtEndIdx = 0U;
  static const uint32_T c91_df_decisionTxtStartIdx = 0U;
  static const uint32_T c91_e_decisionTxtEndIdx = 0U;
  static const uint32_T c91_e_decisionTxtStartIdx = 0U;
  static const uint32_T c91_eb_decisionTxtEndIdx = 0U;
  static const uint32_T c91_eb_decisionTxtStartIdx = 0U;
  static const uint32_T c91_ec_decisionTxtEndIdx = 0U;
  static const uint32_T c91_ec_decisionTxtStartIdx = 0U;
  static const uint32_T c91_ed_decisionTxtEndIdx = 0U;
  static const uint32_T c91_ed_decisionTxtStartIdx = 0U;
  static const uint32_T c91_ee_decisionTxtEndIdx = 0U;
  static const uint32_T c91_ee_decisionTxtStartIdx = 0U;
  static const uint32_T c91_ef_decisionTxtEndIdx = 0U;
  static const uint32_T c91_ef_decisionTxtStartIdx = 0U;
  static const uint32_T c91_f_decisionTxtEndIdx = 0U;
  static const uint32_T c91_f_decisionTxtStartIdx = 0U;
  static const uint32_T c91_fb_decisionTxtEndIdx = 0U;
  static const uint32_T c91_fb_decisionTxtStartIdx = 0U;
  static const uint32_T c91_fc_decisionTxtEndIdx = 0U;
  static const uint32_T c91_fc_decisionTxtStartIdx = 0U;
  static const uint32_T c91_fd_decisionTxtEndIdx = 0U;
  static const uint32_T c91_fd_decisionTxtStartIdx = 0U;
  static const uint32_T c91_fe_decisionTxtEndIdx = 0U;
  static const uint32_T c91_fe_decisionTxtStartIdx = 0U;
  static const uint32_T c91_ff_decisionTxtEndIdx = 0U;
  static const uint32_T c91_ff_decisionTxtStartIdx = 0U;
  static const uint32_T c91_g_decisionTxtEndIdx = 0U;
  static const uint32_T c91_g_decisionTxtStartIdx = 0U;
  static const uint32_T c91_gb_decisionTxtEndIdx = 0U;
  static const uint32_T c91_gb_decisionTxtStartIdx = 0U;
  static const uint32_T c91_gc_decisionTxtEndIdx = 0U;
  static const uint32_T c91_gc_decisionTxtStartIdx = 0U;
  static const uint32_T c91_gd_decisionTxtEndIdx = 0U;
  static const uint32_T c91_gd_decisionTxtStartIdx = 0U;
  static const uint32_T c91_ge_decisionTxtEndIdx = 0U;
  static const uint32_T c91_ge_decisionTxtStartIdx = 0U;
  static const uint32_T c91_gf_decisionTxtEndIdx = 0U;
  static const uint32_T c91_gf_decisionTxtStartIdx = 0U;
  static const uint32_T c91_h_decisionTxtEndIdx = 0U;
  static const uint32_T c91_h_decisionTxtStartIdx = 0U;
  static const uint32_T c91_hb_decisionTxtEndIdx = 0U;
  static const uint32_T c91_hb_decisionTxtStartIdx = 0U;
  static const uint32_T c91_hc_decisionTxtEndIdx = 0U;
  static const uint32_T c91_hc_decisionTxtStartIdx = 0U;
  static const uint32_T c91_hd_decisionTxtEndIdx = 0U;
  static const uint32_T c91_hd_decisionTxtStartIdx = 0U;
  static const uint32_T c91_he_decisionTxtEndIdx = 0U;
  static const uint32_T c91_he_decisionTxtStartIdx = 0U;
  static const uint32_T c91_hf_decisionTxtEndIdx = 0U;
  static const uint32_T c91_hf_decisionTxtStartIdx = 0U;
  static const uint32_T c91_i_decisionTxtEndIdx = 0U;
  static const uint32_T c91_i_decisionTxtStartIdx = 0U;
  static const uint32_T c91_ib_decisionTxtEndIdx = 0U;
  static const uint32_T c91_ib_decisionTxtStartIdx = 0U;
  static const uint32_T c91_ic_decisionTxtEndIdx = 0U;
  static const uint32_T c91_ic_decisionTxtStartIdx = 0U;
  static const uint32_T c91_id_decisionTxtEndIdx = 0U;
  static const uint32_T c91_id_decisionTxtStartIdx = 0U;
  static const uint32_T c91_ie_decisionTxtEndIdx = 0U;
  static const uint32_T c91_ie_decisionTxtStartIdx = 0U;
  static const uint32_T c91_if_decisionTxtEndIdx = 0U;
  static const uint32_T c91_if_decisionTxtStartIdx = 0U;
  static const uint32_T c91_j_decisionTxtEndIdx = 0U;
  static const uint32_T c91_j_decisionTxtStartIdx = 0U;
  static const uint32_T c91_jb_decisionTxtEndIdx = 0U;
  static const uint32_T c91_jb_decisionTxtStartIdx = 0U;
  static const uint32_T c91_jc_decisionTxtEndIdx = 0U;
  static const uint32_T c91_jc_decisionTxtStartIdx = 0U;
  static const uint32_T c91_jd_decisionTxtEndIdx = 0U;
  static const uint32_T c91_jd_decisionTxtStartIdx = 0U;
  static const uint32_T c91_je_decisionTxtEndIdx = 0U;
  static const uint32_T c91_je_decisionTxtStartIdx = 0U;
  static const uint32_T c91_k_decisionTxtEndIdx = 0U;
  static const uint32_T c91_k_decisionTxtStartIdx = 0U;
  static const uint32_T c91_kb_decisionTxtEndIdx = 0U;
  static const uint32_T c91_kb_decisionTxtStartIdx = 0U;
  static const uint32_T c91_kc_decisionTxtEndIdx = 0U;
  static const uint32_T c91_kc_decisionTxtStartIdx = 0U;
  static const uint32_T c91_kd_decisionTxtEndIdx = 0U;
  static const uint32_T c91_kd_decisionTxtStartIdx = 0U;
  static const uint32_T c91_ke_decisionTxtEndIdx = 0U;
  static const uint32_T c91_ke_decisionTxtStartIdx = 0U;
  static const uint32_T c91_l_decisionTxtEndIdx = 0U;
  static const uint32_T c91_l_decisionTxtStartIdx = 0U;
  static const uint32_T c91_lb_decisionTxtEndIdx = 0U;
  static const uint32_T c91_lb_decisionTxtStartIdx = 0U;
  static const uint32_T c91_lc_decisionTxtEndIdx = 0U;
  static const uint32_T c91_lc_decisionTxtStartIdx = 0U;
  static const uint32_T c91_ld_decisionTxtEndIdx = 0U;
  static const uint32_T c91_ld_decisionTxtStartIdx = 0U;
  static const uint32_T c91_le_decisionTxtEndIdx = 0U;
  static const uint32_T c91_le_decisionTxtStartIdx = 0U;
  static const uint32_T c91_m_decisionTxtEndIdx = 0U;
  static const uint32_T c91_m_decisionTxtStartIdx = 0U;
  static const uint32_T c91_mb_decisionTxtEndIdx = 0U;
  static const uint32_T c91_mb_decisionTxtStartIdx = 0U;
  static const uint32_T c91_mc_decisionTxtEndIdx = 0U;
  static const uint32_T c91_mc_decisionTxtStartIdx = 0U;
  static const uint32_T c91_md_decisionTxtEndIdx = 0U;
  static const uint32_T c91_md_decisionTxtStartIdx = 0U;
  static const uint32_T c91_me_decisionTxtEndIdx = 0U;
  static const uint32_T c91_me_decisionTxtStartIdx = 0U;
  static const uint32_T c91_n_decisionTxtEndIdx = 0U;
  static const uint32_T c91_n_decisionTxtStartIdx = 0U;
  static const uint32_T c91_nb_decisionTxtEndIdx = 0U;
  static const uint32_T c91_nb_decisionTxtStartIdx = 0U;
  static const uint32_T c91_nc_decisionTxtEndIdx = 0U;
  static const uint32_T c91_nc_decisionTxtStartIdx = 0U;
  static const uint32_T c91_nd_decisionTxtEndIdx = 0U;
  static const uint32_T c91_nd_decisionTxtStartIdx = 0U;
  static const uint32_T c91_ne_decisionTxtEndIdx = 0U;
  static const uint32_T c91_ne_decisionTxtStartIdx = 0U;
  static const uint32_T c91_o_decisionTxtEndIdx = 0U;
  static const uint32_T c91_o_decisionTxtStartIdx = 0U;
  static const uint32_T c91_ob_decisionTxtEndIdx = 0U;
  static const uint32_T c91_ob_decisionTxtStartIdx = 0U;
  static const uint32_T c91_oc_decisionTxtEndIdx = 0U;
  static const uint32_T c91_oc_decisionTxtStartIdx = 0U;
  static const uint32_T c91_od_decisionTxtEndIdx = 0U;
  static const uint32_T c91_od_decisionTxtStartIdx = 0U;
  static const uint32_T c91_oe_decisionTxtEndIdx = 0U;
  static const uint32_T c91_oe_decisionTxtStartIdx = 0U;
  static const uint32_T c91_p_decisionTxtEndIdx = 0U;
  static const uint32_T c91_p_decisionTxtStartIdx = 0U;
  static const uint32_T c91_pb_decisionTxtEndIdx = 0U;
  static const uint32_T c91_pb_decisionTxtStartIdx = 0U;
  static const uint32_T c91_pc_decisionTxtEndIdx = 0U;
  static const uint32_T c91_pc_decisionTxtStartIdx = 0U;
  static const uint32_T c91_pd_decisionTxtEndIdx = 0U;
  static const uint32_T c91_pd_decisionTxtStartIdx = 0U;
  static const uint32_T c91_pe_decisionTxtEndIdx = 0U;
  static const uint32_T c91_pe_decisionTxtStartIdx = 0U;
  static const uint32_T c91_q_decisionTxtEndIdx = 0U;
  static const uint32_T c91_q_decisionTxtStartIdx = 0U;
  static const uint32_T c91_qb_decisionTxtEndIdx = 0U;
  static const uint32_T c91_qb_decisionTxtStartIdx = 0U;
  static const uint32_T c91_qc_decisionTxtEndIdx = 0U;
  static const uint32_T c91_qc_decisionTxtStartIdx = 0U;
  static const uint32_T c91_qd_decisionTxtEndIdx = 0U;
  static const uint32_T c91_qd_decisionTxtStartIdx = 0U;
  static const uint32_T c91_qe_decisionTxtEndIdx = 0U;
  static const uint32_T c91_qe_decisionTxtStartIdx = 0U;
  static const uint32_T c91_r_decisionTxtEndIdx = 0U;
  static const uint32_T c91_r_decisionTxtStartIdx = 0U;
  static const uint32_T c91_rb_decisionTxtEndIdx = 0U;
  static const uint32_T c91_rb_decisionTxtStartIdx = 0U;
  static const uint32_T c91_rc_decisionTxtEndIdx = 0U;
  static const uint32_T c91_rc_decisionTxtStartIdx = 0U;
  static const uint32_T c91_rd_decisionTxtEndIdx = 0U;
  static const uint32_T c91_rd_decisionTxtStartIdx = 0U;
  static const uint32_T c91_re_decisionTxtEndIdx = 0U;
  static const uint32_T c91_re_decisionTxtStartIdx = 0U;
  static const uint32_T c91_s_decisionTxtEndIdx = 0U;
  static const uint32_T c91_s_decisionTxtStartIdx = 0U;
  static const uint32_T c91_sb_decisionTxtEndIdx = 0U;
  static const uint32_T c91_sb_decisionTxtStartIdx = 0U;
  static const uint32_T c91_sc_decisionTxtEndIdx = 0U;
  static const uint32_T c91_sc_decisionTxtStartIdx = 0U;
  static const uint32_T c91_sd_decisionTxtEndIdx = 0U;
  static const uint32_T c91_sd_decisionTxtStartIdx = 0U;
  static const uint32_T c91_se_decisionTxtEndIdx = 0U;
  static const uint32_T c91_se_decisionTxtStartIdx = 0U;
  static const uint32_T c91_t_decisionTxtEndIdx = 0U;
  static const uint32_T c91_t_decisionTxtStartIdx = 0U;
  static const uint32_T c91_tb_decisionTxtEndIdx = 0U;
  static const uint32_T c91_tb_decisionTxtStartIdx = 0U;
  static const uint32_T c91_tc_decisionTxtEndIdx = 0U;
  static const uint32_T c91_tc_decisionTxtStartIdx = 0U;
  static const uint32_T c91_td_decisionTxtEndIdx = 0U;
  static const uint32_T c91_td_decisionTxtStartIdx = 0U;
  static const uint32_T c91_te_decisionTxtEndIdx = 0U;
  static const uint32_T c91_te_decisionTxtStartIdx = 0U;
  static const uint32_T c91_u_decisionTxtEndIdx = 0U;
  static const uint32_T c91_u_decisionTxtStartIdx = 0U;
  static const uint32_T c91_ub_decisionTxtEndIdx = 0U;
  static const uint32_T c91_ub_decisionTxtStartIdx = 0U;
  static const uint32_T c91_uc_decisionTxtEndIdx = 0U;
  static const uint32_T c91_uc_decisionTxtStartIdx = 0U;
  static const uint32_T c91_ud_decisionTxtEndIdx = 0U;
  static const uint32_T c91_ud_decisionTxtStartIdx = 0U;
  static const uint32_T c91_ue_decisionTxtEndIdx = 0U;
  static const uint32_T c91_ue_decisionTxtStartIdx = 0U;
  static const uint32_T c91_v_decisionTxtEndIdx = 0U;
  static const uint32_T c91_v_decisionTxtStartIdx = 0U;
  static const uint32_T c91_vb_decisionTxtEndIdx = 0U;
  static const uint32_T c91_vb_decisionTxtStartIdx = 0U;
  static const uint32_T c91_vc_decisionTxtEndIdx = 0U;
  static const uint32_T c91_vc_decisionTxtStartIdx = 0U;
  static const uint32_T c91_vd_decisionTxtEndIdx = 0U;
  static const uint32_T c91_vd_decisionTxtStartIdx = 0U;
  static const uint32_T c91_ve_decisionTxtEndIdx = 0U;
  static const uint32_T c91_ve_decisionTxtStartIdx = 0U;
  static const uint32_T c91_w_decisionTxtEndIdx = 0U;
  static const uint32_T c91_w_decisionTxtStartIdx = 0U;
  static const uint32_T c91_wb_decisionTxtEndIdx = 0U;
  static const uint32_T c91_wb_decisionTxtStartIdx = 0U;
  static const uint32_T c91_wc_decisionTxtEndIdx = 0U;
  static const uint32_T c91_wc_decisionTxtStartIdx = 0U;
  static const uint32_T c91_wd_decisionTxtEndIdx = 0U;
  static const uint32_T c91_wd_decisionTxtStartIdx = 0U;
  static const uint32_T c91_we_decisionTxtEndIdx = 0U;
  static const uint32_T c91_we_decisionTxtStartIdx = 0U;
  static const uint32_T c91_x_decisionTxtEndIdx = 0U;
  static const uint32_T c91_x_decisionTxtStartIdx = 0U;
  static const uint32_T c91_xb_decisionTxtEndIdx = 0U;
  static const uint32_T c91_xb_decisionTxtStartIdx = 0U;
  static const uint32_T c91_xc_decisionTxtEndIdx = 0U;
  static const uint32_T c91_xc_decisionTxtStartIdx = 0U;
  static const uint32_T c91_xd_decisionTxtEndIdx = 0U;
  static const uint32_T c91_xd_decisionTxtStartIdx = 0U;
  static const uint32_T c91_xe_decisionTxtEndIdx = 0U;
  static const uint32_T c91_xe_decisionTxtStartIdx = 0U;
  static const uint32_T c91_y_decisionTxtEndIdx = 0U;
  static const uint32_T c91_y_decisionTxtStartIdx = 0U;
  static const uint32_T c91_yb_decisionTxtEndIdx = 0U;
  static const uint32_T c91_yb_decisionTxtStartIdx = 0U;
  static const uint32_T c91_yc_decisionTxtEndIdx = 0U;
  static const uint32_T c91_yc_decisionTxtStartIdx = 0U;
  static const uint32_T c91_yd_decisionTxtEndIdx = 0U;
  static const uint32_T c91_yd_decisionTxtStartIdx = 0U;
  static const uint32_T c91_ye_decisionTxtEndIdx = 0U;
  static const uint32_T c91_ye_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c91_chart_data_browse_helper);
  chartInstance->c91_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c91_RuntimeVar,
    &chartInstance->c91_IsDebuggerActive,
    &chartInstance->c91_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c91_mlFcnLineNumber, &chartInstance->c91_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c91_covrtInstance, 134U, 1U,
    194U, 1937U);
  covrtChartInitFcn(chartInstance->c91_covrtInstance, 4U, false, false, false);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 0U, 3U, true, false, false,
                    0U, &c91_decisionTxtStartIdx, &c91_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 1U, 1U, false, false,
                    false, 0U, &c91_b_decisionTxtStartIdx,
                    &c91_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 2U, 10U, true, true, false,
                    0U, &c91_c_decisionTxtStartIdx, &c91_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 3U, 0U, false, false,
                    false, 0U, &c91_d_decisionTxtStartIdx,
                    &c91_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c91_e_decisionTxtStartIdx,
                    &c91_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 5U, 0U, false, false,
                    false, 0U, &c91_f_decisionTxtStartIdx,
                    &c91_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 6U, 0U, false, false,
                    false, 0U, &c91_g_decisionTxtStartIdx,
                    &c91_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 7U, 0U, false, false,
                    false, 0U, &c91_h_decisionTxtStartIdx,
                    &c91_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 8U, 0U, false, false,
                    false, 0U, &c91_i_decisionTxtStartIdx,
                    &c91_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 9U, 0U, false, false,
                    false, 0U, &c91_j_decisionTxtStartIdx,
                    &c91_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 10U, 0U, false, false,
                    false, 0U, &c91_k_decisionTxtStartIdx,
                    &c91_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 11U, 0U, false, false,
                    false, 0U, &c91_l_decisionTxtStartIdx,
                    &c91_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 12U, 0U, false, false,
                    false, 0U, &c91_m_decisionTxtStartIdx,
                    &c91_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 13U, 0U, false, false,
                    false, 0U, &c91_n_decisionTxtStartIdx,
                    &c91_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 14U, 0U, false, false,
                    false, 0U, &c91_o_decisionTxtStartIdx,
                    &c91_o_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 15U, 3U, true, false,
                    false, 0U, &c91_p_decisionTxtStartIdx,
                    &c91_p_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 16U, 0U, false, false,
                    false, 0U, &c91_q_decisionTxtStartIdx,
                    &c91_q_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 17U, 0U, false, false,
                    false, 0U, &c91_r_decisionTxtStartIdx,
                    &c91_r_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 18U, 0U, false, false,
                    false, 0U, &c91_s_decisionTxtStartIdx,
                    &c91_s_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 19U, 3U, true, false,
                    false, 0U, &c91_t_decisionTxtStartIdx,
                    &c91_t_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 20U, 0U, false, false,
                    false, 0U, &c91_u_decisionTxtStartIdx,
                    &c91_u_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 21U, 0U, false, false,
                    false, 0U, &c91_v_decisionTxtStartIdx,
                    &c91_v_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 22U, 0U, false, false,
                    false, 0U, &c91_w_decisionTxtStartIdx,
                    &c91_w_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 23U, 10U, false, false,
                    false, 0U, &c91_x_decisionTxtStartIdx,
                    &c91_x_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 24U, 3U, true, false,
                    false, 0U, &c91_y_decisionTxtStartIdx,
                    &c91_y_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 25U, 0U, false, false,
                    false, 0U, &c91_ab_decisionTxtStartIdx,
                    &c91_ab_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 26U, 2U, true, true, false,
                    0U, &c91_bb_decisionTxtStartIdx, &c91_bb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 27U, 1U, false, false,
                    false, 0U, &c91_cb_decisionTxtStartIdx,
                    &c91_cb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 28U, 4U, true, true, false,
                    0U, &c91_db_decisionTxtStartIdx, &c91_db_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 29U, 0U, false, false,
                    false, 0U, &c91_eb_decisionTxtStartIdx,
                    &c91_eb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 30U, 0U, false, false,
                    false, 0U, &c91_fb_decisionTxtStartIdx,
                    &c91_fb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 31U, 0U, false, false,
                    false, 0U, &c91_gb_decisionTxtStartIdx,
                    &c91_gb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 32U, 0U, false, false,
                    false, 0U, &c91_hb_decisionTxtStartIdx,
                    &c91_hb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 33U, 0U, false, false,
                    false, 0U, &c91_ib_decisionTxtStartIdx,
                    &c91_ib_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 34U, 0U, false, false,
                    false, 0U, &c91_jb_decisionTxtStartIdx,
                    &c91_jb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 35U, 3U, true, false,
                    false, 0U, &c91_kb_decisionTxtStartIdx,
                    &c91_kb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 36U, 0U, false, false,
                    false, 0U, &c91_lb_decisionTxtStartIdx,
                    &c91_lb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 37U, 2U, true, true, false,
                    0U, &c91_mb_decisionTxtStartIdx, &c91_mb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 38U, 1U, false, false,
                    false, 0U, &c91_nb_decisionTxtStartIdx,
                    &c91_nb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 39U, 4U, true, true, false,
                    0U, &c91_ob_decisionTxtStartIdx, &c91_ob_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 40U, 0U, false, false,
                    false, 0U, &c91_pb_decisionTxtStartIdx,
                    &c91_pb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 41U, 0U, false, false,
                    false, 0U, &c91_qb_decisionTxtStartIdx,
                    &c91_qb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 42U, 0U, false, false,
                    false, 0U, &c91_rb_decisionTxtStartIdx,
                    &c91_rb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 43U, 0U, false, false,
                    false, 0U, &c91_sb_decisionTxtStartIdx,
                    &c91_sb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 44U, 0U, false, false,
                    false, 0U, &c91_tb_decisionTxtStartIdx,
                    &c91_tb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 45U, 0U, false, false,
                    false, 0U, &c91_ub_decisionTxtStartIdx,
                    &c91_ub_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 46U, 3U, true, false,
                    false, 0U, &c91_vb_decisionTxtStartIdx,
                    &c91_vb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 47U, 0U, false, false,
                    false, 0U, &c91_wb_decisionTxtStartIdx,
                    &c91_wb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 48U, 2U, true, true, false,
                    0U, &c91_xb_decisionTxtStartIdx, &c91_xb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 49U, 1U, false, false,
                    false, 0U, &c91_yb_decisionTxtStartIdx,
                    &c91_yb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 50U, 4U, true, true, false,
                    0U, &c91_ac_decisionTxtStartIdx, &c91_ac_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 51U, 0U, false, false,
                    false, 0U, &c91_bc_decisionTxtStartIdx,
                    &c91_bc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 52U, 0U, false, false,
                    false, 0U, &c91_cc_decisionTxtStartIdx,
                    &c91_cc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 53U, 0U, false, false,
                    false, 0U, &c91_dc_decisionTxtStartIdx,
                    &c91_dc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 54U, 0U, false, false,
                    false, 0U, &c91_ec_decisionTxtStartIdx,
                    &c91_ec_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 55U, 0U, false, false,
                    false, 0U, &c91_fc_decisionTxtStartIdx,
                    &c91_fc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 56U, 0U, false, false,
                    false, 0U, &c91_gc_decisionTxtStartIdx,
                    &c91_gc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 57U, 3U, true, false,
                    false, 0U, &c91_hc_decisionTxtStartIdx,
                    &c91_hc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 58U, 0U, false, false,
                    false, 0U, &c91_ic_decisionTxtStartIdx,
                    &c91_ic_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 59U, 2U, true, true, false,
                    0U, &c91_jc_decisionTxtStartIdx, &c91_jc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 60U, 1U, false, false,
                    false, 0U, &c91_kc_decisionTxtStartIdx,
                    &c91_kc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 61U, 4U, true, true, false,
                    0U, &c91_lc_decisionTxtStartIdx, &c91_lc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 62U, 0U, false, false,
                    false, 0U, &c91_mc_decisionTxtStartIdx,
                    &c91_mc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 63U, 0U, false, false,
                    false, 0U, &c91_nc_decisionTxtStartIdx,
                    &c91_nc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 64U, 0U, false, false,
                    false, 0U, &c91_oc_decisionTxtStartIdx,
                    &c91_oc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 65U, 0U, false, false,
                    false, 0U, &c91_pc_decisionTxtStartIdx,
                    &c91_pc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 66U, 0U, false, false,
                    false, 0U, &c91_qc_decisionTxtStartIdx,
                    &c91_qc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 67U, 0U, false, false,
                    false, 0U, &c91_rc_decisionTxtStartIdx,
                    &c91_rc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 68U, 3U, true, false,
                    false, 0U, &c91_sc_decisionTxtStartIdx,
                    &c91_sc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 69U, 0U, false, false,
                    false, 0U, &c91_tc_decisionTxtStartIdx,
                    &c91_tc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 70U, 2U, true, true, false,
                    0U, &c91_uc_decisionTxtStartIdx, &c91_uc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 71U, 1U, false, false,
                    false, 0U, &c91_vc_decisionTxtStartIdx,
                    &c91_vc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 72U, 4U, true, true, false,
                    0U, &c91_wc_decisionTxtStartIdx, &c91_wc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 73U, 0U, false, false,
                    false, 0U, &c91_xc_decisionTxtStartIdx,
                    &c91_xc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 74U, 0U, false, false,
                    false, 0U, &c91_yc_decisionTxtStartIdx,
                    &c91_yc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 75U, 0U, false, false,
                    false, 0U, &c91_ad_decisionTxtStartIdx,
                    &c91_ad_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 76U, 0U, false, false,
                    false, 0U, &c91_bd_decisionTxtStartIdx,
                    &c91_bd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 77U, 0U, false, false,
                    false, 0U, &c91_cd_decisionTxtStartIdx,
                    &c91_cd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 78U, 0U, false, false,
                    false, 0U, &c91_dd_decisionTxtStartIdx,
                    &c91_dd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 79U, 3U, true, false,
                    false, 0U, &c91_ed_decisionTxtStartIdx,
                    &c91_ed_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 80U, 0U, false, false,
                    false, 0U, &c91_fd_decisionTxtStartIdx,
                    &c91_fd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 81U, 2U, true, true, false,
                    0U, &c91_gd_decisionTxtStartIdx, &c91_gd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 82U, 1U, false, false,
                    false, 0U, &c91_hd_decisionTxtStartIdx,
                    &c91_hd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 83U, 4U, true, true, false,
                    0U, &c91_id_decisionTxtStartIdx, &c91_id_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 84U, 0U, false, false,
                    false, 0U, &c91_jd_decisionTxtStartIdx,
                    &c91_jd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 85U, 0U, false, false,
                    false, 0U, &c91_kd_decisionTxtStartIdx,
                    &c91_kd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 86U, 0U, false, false,
                    false, 0U, &c91_ld_decisionTxtStartIdx,
                    &c91_ld_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 87U, 0U, false, false,
                    false, 0U, &c91_md_decisionTxtStartIdx,
                    &c91_md_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 88U, 0U, false, false,
                    false, 0U, &c91_nd_decisionTxtStartIdx,
                    &c91_nd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 89U, 0U, false, false,
                    false, 0U, &c91_od_decisionTxtStartIdx,
                    &c91_od_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 90U, 3U, true, false,
                    false, 0U, &c91_pd_decisionTxtStartIdx,
                    &c91_pd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 91U, 0U, false, false,
                    false, 0U, &c91_qd_decisionTxtStartIdx,
                    &c91_qd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 92U, 2U, true, true, false,
                    0U, &c91_rd_decisionTxtStartIdx, &c91_rd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 93U, 1U, false, false,
                    false, 0U, &c91_sd_decisionTxtStartIdx,
                    &c91_sd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 94U, 4U, true, true, false,
                    0U, &c91_td_decisionTxtStartIdx, &c91_td_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 95U, 0U, false, false,
                    false, 0U, &c91_ud_decisionTxtStartIdx,
                    &c91_ud_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 96U, 0U, false, false,
                    false, 0U, &c91_vd_decisionTxtStartIdx,
                    &c91_vd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 97U, 0U, false, false,
                    false, 0U, &c91_wd_decisionTxtStartIdx,
                    &c91_wd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 98U, 0U, false, false,
                    false, 0U, &c91_xd_decisionTxtStartIdx,
                    &c91_xd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 99U, 0U, false, false,
                    false, 0U, &c91_yd_decisionTxtStartIdx,
                    &c91_yd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 100U, 0U, false, false,
                    false, 0U, &c91_ae_decisionTxtStartIdx,
                    &c91_ae_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 101U, 3U, true, false,
                    false, 0U, &c91_be_decisionTxtStartIdx,
                    &c91_be_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 102U, 0U, false, false,
                    false, 0U, &c91_ce_decisionTxtStartIdx,
                    &c91_ce_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 103U, 2U, true, true,
                    false, 0U, &c91_de_decisionTxtStartIdx,
                    &c91_de_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 104U, 1U, false, false,
                    false, 0U, &c91_ee_decisionTxtStartIdx,
                    &c91_ee_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 105U, 4U, true, true,
                    false, 0U, &c91_fe_decisionTxtStartIdx,
                    &c91_fe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 106U, 0U, false, false,
                    false, 0U, &c91_ge_decisionTxtStartIdx,
                    &c91_ge_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 107U, 0U, false, false,
                    false, 0U, &c91_he_decisionTxtStartIdx,
                    &c91_he_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 108U, 0U, false, false,
                    false, 0U, &c91_ie_decisionTxtStartIdx,
                    &c91_ie_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 109U, 0U, false, false,
                    false, 0U, &c91_je_decisionTxtStartIdx,
                    &c91_je_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 110U, 0U, false, false,
                    false, 0U, &c91_ke_decisionTxtStartIdx,
                    &c91_ke_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 111U, 0U, false, false,
                    false, 0U, &c91_le_decisionTxtStartIdx,
                    &c91_le_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 112U, 3U, true, false,
                    false, 0U, &c91_me_decisionTxtStartIdx,
                    &c91_me_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 113U, 0U, false, false,
                    false, 0U, &c91_ne_decisionTxtStartIdx,
                    &c91_ne_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 114U, 2U, true, true,
                    false, 0U, &c91_oe_decisionTxtStartIdx,
                    &c91_oe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 115U, 1U, false, false,
                    false, 0U, &c91_pe_decisionTxtStartIdx,
                    &c91_pe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 116U, 4U, true, true,
                    false, 0U, &c91_qe_decisionTxtStartIdx,
                    &c91_qe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 117U, 0U, false, false,
                    false, 0U, &c91_re_decisionTxtStartIdx,
                    &c91_re_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 118U, 0U, false, false,
                    false, 0U, &c91_se_decisionTxtStartIdx,
                    &c91_se_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 119U, 0U, false, false,
                    false, 0U, &c91_te_decisionTxtStartIdx,
                    &c91_te_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 120U, 0U, false, false,
                    false, 0U, &c91_ue_decisionTxtStartIdx,
                    &c91_ue_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 121U, 0U, false, false,
                    false, 0U, &c91_ve_decisionTxtStartIdx,
                    &c91_ve_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 122U, 0U, false, false,
                    false, 0U, &c91_we_decisionTxtStartIdx,
                    &c91_we_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 123U, 3U, true, false,
                    false, 0U, &c91_xe_decisionTxtStartIdx,
                    &c91_xe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 124U, 0U, false, false,
                    false, 0U, &c91_ye_decisionTxtStartIdx,
                    &c91_ye_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 125U, 2U, true, true,
                    false, 0U, &c91_af_decisionTxtStartIdx,
                    &c91_af_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 126U, 1U, false, false,
                    false, 0U, &c91_bf_decisionTxtStartIdx,
                    &c91_bf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 127U, 4U, true, true,
                    false, 0U, &c91_cf_decisionTxtStartIdx,
                    &c91_cf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 128U, 0U, false, false,
                    false, 0U, &c91_df_decisionTxtStartIdx,
                    &c91_df_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 129U, 0U, false, false,
                    false, 0U, &c91_ef_decisionTxtStartIdx,
                    &c91_ef_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 130U, 0U, false, false,
                    false, 0U, &c91_ff_decisionTxtStartIdx,
                    &c91_ff_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 131U, 0U, false, false,
                    false, 0U, &c91_gf_decisionTxtStartIdx,
                    &c91_gf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 132U, 0U, false, false,
                    false, 0U, &c91_hf_decisionTxtStartIdx,
                    &c91_hf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c91_covrtInstance, 133U, 0U, false, false,
                    false, 0U, &c91_if_decisionTxtStartIdx,
                    &c91_if_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 2U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 49U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 7U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 53U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 4U, 2,
                    c91_transitionTxtStartIdx, c91_transitionTxtEndIdx, 3U,
                    c91_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 52U, 2,
                    c91_b_transitionTxtStartIdx, c91_b_transitionTxtEndIdx, 3U,
                    c91_b_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 3U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 5U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 6U, 9,
                    c91_c_transitionTxtStartIdx, c91_c_transitionTxtEndIdx, 18U,
                    c91_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 6U, 7,
    c91_relopTxtStartIdx, c91_relopTxtEndIdx, c91_relationalopEps,
    c91_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 35U, 1,
                    c91_d_transitionTxtStartIdx, c91_d_transitionTxtEndIdx, 2U,
                    c91_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 35U, 1,
    c91_b_relopTxtStartIdx, c91_b_relopTxtEndIdx, c91_b_relationalopEps,
    c91_b_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 46U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 8U, 9,
                    c91_e_transitionTxtStartIdx, c91_e_transitionTxtEndIdx, 19U,
                    c91_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 8U, 7,
    c91_c_relopTxtStartIdx, c91_c_relopTxtEndIdx, c91_c_relationalopEps,
    c91_c_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 9U, 1,
                    c91_f_transitionTxtStartIdx, c91_f_transitionTxtEndIdx, 1U,
                    c91_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 9U, 1,
    c91_d_relopTxtStartIdx, c91_d_relopTxtEndIdx, c91_d_relationalopEps,
    c91_d_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 0U, 3,
                    c91_g_transitionTxtStartIdx, c91_g_transitionTxtEndIdx, 6U,
                    c91_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 0U, 3,
    c91_e_relopTxtStartIdx, c91_e_relopTxtEndIdx, c91_e_relationalopEps,
    c91_e_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 45U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 10U, 3,
                    c91_h_transitionTxtStartIdx, c91_h_transitionTxtEndIdx, 5U,
                    c91_h_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 10U, 3,
    c91_f_relopTxtStartIdx, c91_f_relopTxtEndIdx, c91_f_relationalopEps,
    c91_f_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 41U, 1,
                    c91_i_transitionTxtStartIdx, c91_i_transitionTxtEndIdx, 2U,
                    c91_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 41U, 1,
    c91_g_relopTxtStartIdx, c91_g_relopTxtEndIdx, c91_g_relationalopEps,
    c91_g_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 42U, 1,
                    c91_j_transitionTxtStartIdx, c91_j_transitionTxtEndIdx, 1U,
                    c91_j_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 42U, 1,
    c91_h_relopTxtStartIdx, c91_h_relopTxtEndIdx, c91_h_relationalopEps,
    c91_h_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 44U, 1,
                    c91_k_transitionTxtStartIdx, c91_k_transitionTxtEndIdx, 2U,
                    c91_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 44U, 1,
    c91_i_relopTxtStartIdx, c91_i_relopTxtEndIdx, c91_i_relationalopEps,
    c91_i_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 43U, 1,
                    c91_l_transitionTxtStartIdx, c91_l_transitionTxtEndIdx, 1U,
                    c91_l_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 43U, 1,
    c91_j_relopTxtStartIdx, c91_j_relopTxtEndIdx, c91_j_relationalopEps,
    c91_j_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 50U, 2,
                    c91_m_transitionTxtStartIdx, c91_m_transitionTxtEndIdx, 3U,
                    c91_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 50U, 2,
    c91_k_relopTxtStartIdx, c91_k_relopTxtEndIdx, c91_k_relationalopEps,
    c91_k_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 48U, 2,
                    c91_n_transitionTxtStartIdx, c91_n_transitionTxtEndIdx, 3U,
                    c91_n_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 48U, 2,
    c91_l_relopTxtStartIdx, c91_l_relopTxtEndIdx, c91_l_relationalopEps,
    c91_l_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 11U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 26U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 18U, 1,
                    c91_o_transitionTxtStartIdx, c91_o_transitionTxtEndIdx, 1U,
                    c91_o_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 18U, 1,
    c91_m_relopTxtStartIdx, c91_m_relopTxtEndIdx, c91_m_relationalopEps,
    c91_m_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 27U, 1,
                    c91_p_transitionTxtStartIdx, c91_p_transitionTxtEndIdx, 1U,
                    c91_p_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 27U, 1,
    c91_n_relopTxtStartIdx, c91_n_relopTxtEndIdx, c91_n_relationalopEps,
    c91_n_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 28U, 2,
                    c91_q_transitionTxtStartIdx, c91_q_transitionTxtEndIdx, 3U,
                    c91_q_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 55U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 54U, 2,
                    c91_r_transitionTxtStartIdx, c91_r_transitionTxtEndIdx, 3U,
                    c91_r_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 54U, 2,
    c91_o_relopTxtStartIdx, c91_o_relopTxtEndIdx, c91_o_relationalopEps,
    c91_o_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 57U, 2,
                    c91_s_transitionTxtStartIdx, c91_s_transitionTxtEndIdx, 3U,
                    c91_s_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 56U, 2,
                    c91_t_transitionTxtStartIdx, c91_t_transitionTxtEndIdx, 4U,
                    c91_t_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 56U, 2,
    c91_p_relopTxtStartIdx, c91_p_relopTxtEndIdx, c91_p_relationalopEps,
    c91_p_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 58U, 2,
                    c91_u_transitionTxtStartIdx, c91_u_transitionTxtEndIdx, 3U,
                    c91_u_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 58U, 2,
    c91_q_relopTxtStartIdx, c91_q_relopTxtEndIdx, c91_q_relationalopEps,
    c91_q_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 59U, 2,
                    c91_v_transitionTxtStartIdx, c91_v_transitionTxtEndIdx, 3U,
                    c91_v_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 60U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 61U, 1,
                    c91_w_transitionTxtStartIdx, c91_w_transitionTxtEndIdx, 1U,
                    c91_w_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 61U, 1,
    c91_r_relopTxtStartIdx, c91_r_relopTxtEndIdx, c91_r_relationalopEps,
    c91_r_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 64U, 1,
                    c91_x_transitionTxtStartIdx, c91_x_transitionTxtEndIdx, 1U,
                    c91_x_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 64U, 1,
    c91_s_relopTxtStartIdx, c91_s_relopTxtEndIdx, c91_s_relationalopEps,
    c91_s_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 67U, 2,
                    c91_y_transitionTxtStartIdx, c91_y_transitionTxtEndIdx, 3U,
                    c91_y_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 62U, 1,
                    c91_ab_transitionTxtStartIdx, c91_ab_transitionTxtEndIdx, 2U,
                    c91_ab_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 62U, 1,
    c91_t_relopTxtStartIdx, c91_t_relopTxtEndIdx, c91_t_relationalopEps,
    c91_t_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 66U, 1,
                    c91_bb_transitionTxtStartIdx, c91_bb_transitionTxtEndIdx, 1U,
                    c91_bb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 66U, 1,
    c91_u_relopTxtStartIdx, c91_u_relopTxtEndIdx, c91_u_relationalopEps,
    c91_u_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 65U, 2,
                    c91_cb_transitionTxtStartIdx, c91_cb_transitionTxtEndIdx, 3U,
                    c91_cb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 65U, 2,
    c91_v_relopTxtStartIdx, c91_v_relopTxtEndIdx, c91_v_relationalopEps,
    c91_v_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 63U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 69U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 68U, 2,
                    c91_db_transitionTxtStartIdx, c91_db_transitionTxtEndIdx, 3U,
                    c91_db_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 68U, 2,
    c91_w_relopTxtStartIdx, c91_w_relopTxtEndIdx, c91_w_relationalopEps,
    c91_w_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 71U, 2,
                    c91_eb_transitionTxtStartIdx, c91_eb_transitionTxtEndIdx, 3U,
                    c91_eb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 70U, 2,
                    c91_fb_transitionTxtStartIdx, c91_fb_transitionTxtEndIdx, 4U,
                    c91_fb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 70U, 2,
    c91_x_relopTxtStartIdx, c91_x_relopTxtEndIdx, c91_x_relationalopEps,
    c91_x_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 72U, 2,
                    c91_gb_transitionTxtStartIdx, c91_gb_transitionTxtEndIdx, 3U,
                    c91_gb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 72U, 2,
    c91_y_relopTxtStartIdx, c91_y_relopTxtEndIdx, c91_y_relationalopEps,
    c91_y_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 73U, 2,
                    c91_hb_transitionTxtStartIdx, c91_hb_transitionTxtEndIdx, 3U,
                    c91_hb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 74U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 75U, 1,
                    c91_ib_transitionTxtStartIdx, c91_ib_transitionTxtEndIdx, 1U,
                    c91_ib_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 75U, 1,
    c91_ab_relopTxtStartIdx, c91_ab_relopTxtEndIdx, c91_ab_relationalopEps,
    c91_ab_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 78U, 1,
                    c91_jb_transitionTxtStartIdx, c91_jb_transitionTxtEndIdx, 1U,
                    c91_jb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 78U, 1,
    c91_bb_relopTxtStartIdx, c91_bb_relopTxtEndIdx, c91_bb_relationalopEps,
    c91_bb_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 81U, 2,
                    c91_kb_transitionTxtStartIdx, c91_kb_transitionTxtEndIdx, 3U,
                    c91_kb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 76U, 1,
                    c91_lb_transitionTxtStartIdx, c91_lb_transitionTxtEndIdx, 2U,
                    c91_lb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 76U, 1,
    c91_cb_relopTxtStartIdx, c91_cb_relopTxtEndIdx, c91_cb_relationalopEps,
    c91_cb_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 80U, 1,
                    c91_mb_transitionTxtStartIdx, c91_mb_transitionTxtEndIdx, 1U,
                    c91_mb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 80U, 1,
    c91_db_relopTxtStartIdx, c91_db_relopTxtEndIdx, c91_db_relationalopEps,
    c91_db_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 79U, 2,
                    c91_nb_transitionTxtStartIdx, c91_nb_transitionTxtEndIdx, 3U,
                    c91_nb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 79U, 2,
    c91_eb_relopTxtStartIdx, c91_eb_relopTxtEndIdx, c91_eb_relationalopEps,
    c91_eb_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 77U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 83U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 82U, 2,
                    c91_ob_transitionTxtStartIdx, c91_ob_transitionTxtEndIdx, 3U,
                    c91_ob_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 82U, 2,
    c91_fb_relopTxtStartIdx, c91_fb_relopTxtEndIdx, c91_fb_relationalopEps,
    c91_fb_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 85U, 2,
                    c91_pb_transitionTxtStartIdx, c91_pb_transitionTxtEndIdx, 3U,
                    c91_pb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 84U, 2,
                    c91_qb_transitionTxtStartIdx, c91_qb_transitionTxtEndIdx, 4U,
                    c91_qb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 84U, 2,
    c91_gb_relopTxtStartIdx, c91_gb_relopTxtEndIdx, c91_gb_relationalopEps,
    c91_gb_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 86U, 2,
                    c91_rb_transitionTxtStartIdx, c91_rb_transitionTxtEndIdx, 3U,
                    c91_rb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 86U, 2,
    c91_hb_relopTxtStartIdx, c91_hb_relopTxtEndIdx, c91_hb_relationalopEps,
    c91_hb_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 87U, 2,
                    c91_sb_transitionTxtStartIdx, c91_sb_transitionTxtEndIdx, 3U,
                    c91_sb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 88U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 89U, 1,
                    c91_tb_transitionTxtStartIdx, c91_tb_transitionTxtEndIdx, 1U,
                    c91_tb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 89U, 1,
    c91_ib_relopTxtStartIdx, c91_ib_relopTxtEndIdx, c91_ib_relationalopEps,
    c91_ib_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 92U, 1,
                    c91_ub_transitionTxtStartIdx, c91_ub_transitionTxtEndIdx, 1U,
                    c91_ub_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 92U, 1,
    c91_jb_relopTxtStartIdx, c91_jb_relopTxtEndIdx, c91_jb_relationalopEps,
    c91_jb_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 95U, 2,
                    c91_vb_transitionTxtStartIdx, c91_vb_transitionTxtEndIdx, 3U,
                    c91_vb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 90U, 1,
                    c91_wb_transitionTxtStartIdx, c91_wb_transitionTxtEndIdx, 2U,
                    c91_wb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 90U, 1,
    c91_kb_relopTxtStartIdx, c91_kb_relopTxtEndIdx, c91_kb_relationalopEps,
    c91_kb_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 94U, 1,
                    c91_xb_transitionTxtStartIdx, c91_xb_transitionTxtEndIdx, 1U,
                    c91_xb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 94U, 1,
    c91_lb_relopTxtStartIdx, c91_lb_relopTxtEndIdx, c91_lb_relationalopEps,
    c91_lb_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 93U, 2,
                    c91_yb_transitionTxtStartIdx, c91_yb_transitionTxtEndIdx, 3U,
                    c91_yb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 93U, 2,
    c91_mb_relopTxtStartIdx, c91_mb_relopTxtEndIdx, c91_mb_relationalopEps,
    c91_mb_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 91U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 97U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 96U, 2,
                    c91_ac_transitionTxtStartIdx, c91_ac_transitionTxtEndIdx, 3U,
                    c91_ac_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 96U, 2,
    c91_nb_relopTxtStartIdx, c91_nb_relopTxtEndIdx, c91_nb_relationalopEps,
    c91_nb_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 99U, 2,
                    c91_bc_transitionTxtStartIdx, c91_bc_transitionTxtEndIdx, 3U,
                    c91_bc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 98U, 2,
                    c91_cc_transitionTxtStartIdx, c91_cc_transitionTxtEndIdx, 4U,
                    c91_cc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 98U, 2,
    c91_ob_relopTxtStartIdx, c91_ob_relopTxtEndIdx, c91_ob_relationalopEps,
    c91_ob_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 100U, 2,
                    c91_dc_transitionTxtStartIdx, c91_dc_transitionTxtEndIdx, 3U,
                    c91_dc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 100U, 2,
    c91_pb_relopTxtStartIdx, c91_pb_relopTxtEndIdx, c91_pb_relationalopEps,
    c91_pb_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 101U, 2,
                    c91_ec_transitionTxtStartIdx, c91_ec_transitionTxtEndIdx, 3U,
                    c91_ec_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 102U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 103U, 1,
                    c91_fc_transitionTxtStartIdx, c91_fc_transitionTxtEndIdx, 1U,
                    c91_fc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 103U, 1,
    c91_qb_relopTxtStartIdx, c91_qb_relopTxtEndIdx, c91_qb_relationalopEps,
    c91_qb_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 106U, 1,
                    c91_gc_transitionTxtStartIdx, c91_gc_transitionTxtEndIdx, 1U,
                    c91_gc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 106U, 1,
    c91_rb_relopTxtStartIdx, c91_rb_relopTxtEndIdx, c91_rb_relationalopEps,
    c91_rb_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 109U, 2,
                    c91_hc_transitionTxtStartIdx, c91_hc_transitionTxtEndIdx, 3U,
                    c91_hc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 104U, 1,
                    c91_ic_transitionTxtStartIdx, c91_ic_transitionTxtEndIdx, 2U,
                    c91_ic_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 104U, 1,
    c91_sb_relopTxtStartIdx, c91_sb_relopTxtEndIdx, c91_sb_relationalopEps,
    c91_sb_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 108U, 1,
                    c91_jc_transitionTxtStartIdx, c91_jc_transitionTxtEndIdx, 1U,
                    c91_jc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 108U, 1,
    c91_tb_relopTxtStartIdx, c91_tb_relopTxtEndIdx, c91_tb_relationalopEps,
    c91_tb_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 107U, 2,
                    c91_kc_transitionTxtStartIdx, c91_kc_transitionTxtEndIdx, 3U,
                    c91_kc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 107U, 2,
    c91_ub_relopTxtStartIdx, c91_ub_relopTxtEndIdx, c91_ub_relationalopEps,
    c91_ub_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 105U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 153U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 151U, 2,
                    c91_lc_transitionTxtStartIdx, c91_lc_transitionTxtEndIdx, 3U,
                    c91_lc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 151U, 2,
    c91_vb_relopTxtStartIdx, c91_vb_relopTxtEndIdx, c91_vb_relationalopEps,
    c91_vb_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 154U, 2,
                    c91_mc_transitionTxtStartIdx, c91_mc_transitionTxtEndIdx, 3U,
                    c91_mc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 155U, 2,
                    c91_nc_transitionTxtStartIdx, c91_nc_transitionTxtEndIdx, 4U,
                    c91_nc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 155U, 2,
    c91_wb_relopTxtStartIdx, c91_wb_relopTxtEndIdx, c91_wb_relationalopEps,
    c91_wb_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 156U, 2,
                    c91_oc_transitionTxtStartIdx, c91_oc_transitionTxtEndIdx, 3U,
                    c91_oc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 156U, 2,
    c91_xb_relopTxtStartIdx, c91_xb_relopTxtEndIdx, c91_xb_relationalopEps,
    c91_xb_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 110U, 2,
                    c91_pc_transitionTxtStartIdx, c91_pc_transitionTxtEndIdx, 3U,
                    c91_pc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 111U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 112U, 1,
                    c91_qc_transitionTxtStartIdx, c91_qc_transitionTxtEndIdx, 1U,
                    c91_qc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 112U, 1,
    c91_yb_relopTxtStartIdx, c91_yb_relopTxtEndIdx, c91_yb_relationalopEps,
    c91_yb_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 118U, 1,
                    c91_rc_transitionTxtStartIdx, c91_rc_transitionTxtEndIdx, 1U,
                    c91_rc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 118U, 1,
    c91_ac_relopTxtStartIdx, c91_ac_relopTxtEndIdx, c91_ac_relationalopEps,
    c91_ac_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 114U, 2,
                    c91_sc_transitionTxtStartIdx, c91_sc_transitionTxtEndIdx, 3U,
                    c91_sc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 116U, 1,
                    c91_tc_transitionTxtStartIdx, c91_tc_transitionTxtEndIdx, 2U,
                    c91_tc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 116U, 1,
    c91_bc_relopTxtStartIdx, c91_bc_relopTxtEndIdx, c91_bc_relationalopEps,
    c91_bc_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 113U, 1,
                    c91_uc_transitionTxtStartIdx, c91_uc_transitionTxtEndIdx, 1U,
                    c91_uc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 113U, 1,
    c91_cc_relopTxtStartIdx, c91_cc_relopTxtEndIdx, c91_cc_relationalopEps,
    c91_cc_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 115U, 2,
                    c91_vc_transitionTxtStartIdx, c91_vc_transitionTxtEndIdx, 3U,
                    c91_vc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 115U, 2,
    c91_dc_relopTxtStartIdx, c91_dc_relopTxtEndIdx, c91_dc_relationalopEps,
    c91_dc_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 120U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 117U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 119U, 2,
                    c91_wc_transitionTxtStartIdx, c91_wc_transitionTxtEndIdx, 3U,
                    c91_wc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 119U, 2,
    c91_ec_relopTxtStartIdx, c91_ec_relopTxtEndIdx, c91_ec_relationalopEps,
    c91_ec_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 132U, 2,
                    c91_xc_transitionTxtStartIdx, c91_xc_transitionTxtEndIdx, 3U,
                    c91_xc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 135U, 2,
                    c91_yc_transitionTxtStartIdx, c91_yc_transitionTxtEndIdx, 4U,
                    c91_yc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 135U, 2,
    c91_fc_relopTxtStartIdx, c91_fc_relopTxtEndIdx, c91_fc_relationalopEps,
    c91_fc_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 133U, 2,
                    c91_ad_transitionTxtStartIdx, c91_ad_transitionTxtEndIdx, 3U,
                    c91_ad_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 133U, 2,
    c91_gc_relopTxtStartIdx, c91_gc_relopTxtEndIdx, c91_gc_relationalopEps,
    c91_gc_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 131U, 2,
                    c91_bd_transitionTxtStartIdx, c91_bd_transitionTxtEndIdx, 3U,
                    c91_bd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 134U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 129U, 1,
                    c91_cd_transitionTxtStartIdx, c91_cd_transitionTxtEndIdx, 1U,
                    c91_cd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 129U, 1,
    c91_hc_relopTxtStartIdx, c91_hc_relopTxtEndIdx, c91_hc_relationalopEps,
    c91_hc_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 163U, 1,
                    c91_dd_transitionTxtStartIdx, c91_dd_transitionTxtEndIdx, 1U,
                    c91_dd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 163U, 1,
    c91_ic_relopTxtStartIdx, c91_ic_relopTxtEndIdx, c91_ic_relationalopEps,
    c91_ic_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 165U, 2,
                    c91_ed_transitionTxtStartIdx, c91_ed_transitionTxtEndIdx, 3U,
                    c91_ed_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 152U, 1,
                    c91_fd_transitionTxtStartIdx, c91_fd_transitionTxtEndIdx, 2U,
                    c91_fd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 152U, 1,
    c91_jc_relopTxtStartIdx, c91_jc_relopTxtEndIdx, c91_jc_relationalopEps,
    c91_jc_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 162U, 1,
                    c91_gd_transitionTxtStartIdx, c91_gd_transitionTxtEndIdx, 1U,
                    c91_gd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 162U, 1,
    c91_kc_relopTxtStartIdx, c91_kc_relopTxtEndIdx, c91_kc_relationalopEps,
    c91_kc_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 164U, 2,
                    c91_hd_transitionTxtStartIdx, c91_hd_transitionTxtEndIdx, 3U,
                    c91_hd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 164U, 2,
    c91_lc_relopTxtStartIdx, c91_lc_relopTxtEndIdx, c91_lc_relationalopEps,
    c91_lc_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 150U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 140U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 141U, 2,
                    c91_id_transitionTxtStartIdx, c91_id_transitionTxtEndIdx, 3U,
                    c91_id_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 141U, 2,
    c91_mc_relopTxtStartIdx, c91_mc_relopTxtEndIdx, c91_mc_relationalopEps,
    c91_mc_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 142U, 2,
                    c91_jd_transitionTxtStartIdx, c91_jd_transitionTxtEndIdx, 3U,
                    c91_jd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 149U, 2,
                    c91_kd_transitionTxtStartIdx, c91_kd_transitionTxtEndIdx, 4U,
                    c91_kd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 149U, 2,
    c91_nc_relopTxtStartIdx, c91_nc_relopTxtEndIdx, c91_nc_relationalopEps,
    c91_nc_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 146U, 2,
                    c91_ld_transitionTxtStartIdx, c91_ld_transitionTxtEndIdx, 3U,
                    c91_ld_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 146U, 2,
    c91_oc_relopTxtStartIdx, c91_oc_relopTxtEndIdx, c91_oc_relationalopEps,
    c91_oc_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 144U, 2,
                    c91_md_transitionTxtStartIdx, c91_md_transitionTxtEndIdx, 3U,
                    c91_md_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 138U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 147U, 1,
                    c91_nd_transitionTxtStartIdx, c91_nd_transitionTxtEndIdx, 1U,
                    c91_nd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 147U, 1,
    c91_pc_relopTxtStartIdx, c91_pc_relopTxtEndIdx, c91_pc_relationalopEps,
    c91_pc_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 143U, 1,
                    c91_od_transitionTxtStartIdx, c91_od_transitionTxtEndIdx, 1U,
                    c91_od_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 143U, 1,
    c91_qc_relopTxtStartIdx, c91_qc_relopTxtEndIdx, c91_qc_relationalopEps,
    c91_qc_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 136U, 2,
                    c91_pd_transitionTxtStartIdx, c91_pd_transitionTxtEndIdx, 3U,
                    c91_pd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 148U, 1,
                    c91_qd_transitionTxtStartIdx, c91_qd_transitionTxtEndIdx, 2U,
                    c91_qd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 148U, 1,
    c91_rc_relopTxtStartIdx, c91_rc_relopTxtEndIdx, c91_rc_relationalopEps,
    c91_rc_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 139U, 1,
                    c91_rd_transitionTxtStartIdx, c91_rd_transitionTxtEndIdx, 1U,
                    c91_rd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 139U, 1,
    c91_sc_relopTxtStartIdx, c91_sc_relopTxtEndIdx, c91_sc_relationalopEps,
    c91_sc_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 145U, 2,
                    c91_sd_transitionTxtStartIdx, c91_sd_transitionTxtEndIdx, 3U,
                    c91_sd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 145U, 2,
    c91_tc_relopTxtStartIdx, c91_tc_relopTxtEndIdx, c91_tc_relationalopEps,
    c91_tc_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 137U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 158U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 124U, 2,
                    c91_td_transitionTxtStartIdx, c91_td_transitionTxtEndIdx, 3U,
                    c91_td_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 124U, 2,
    c91_uc_relopTxtStartIdx, c91_uc_relopTxtEndIdx, c91_uc_relationalopEps,
    c91_uc_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 157U, 2,
                    c91_ud_transitionTxtStartIdx, c91_ud_transitionTxtEndIdx, 3U,
                    c91_ud_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 161U, 2,
                    c91_vd_transitionTxtStartIdx, c91_vd_transitionTxtEndIdx, 4U,
                    c91_vd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 161U, 2,
    c91_vc_relopTxtStartIdx, c91_vc_relopTxtEndIdx, c91_vc_relationalopEps,
    c91_vc_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 160U, 2,
                    c91_wd_transitionTxtStartIdx, c91_wd_transitionTxtEndIdx, 3U,
                    c91_wd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 160U, 2,
    c91_wc_relopTxtStartIdx, c91_wc_relopTxtEndIdx, c91_wc_relationalopEps,
    c91_wc_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 159U, 2,
                    c91_xd_transitionTxtStartIdx, c91_xd_transitionTxtEndIdx, 3U,
                    c91_xd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 121U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 123U, 1,
                    c91_yd_transitionTxtStartIdx, c91_yd_transitionTxtEndIdx, 1U,
                    c91_yd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 123U, 1,
    c91_xc_relopTxtStartIdx, c91_xc_relopTxtEndIdx, c91_xc_relationalopEps,
    c91_xc_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 125U, 1,
                    c91_ae_transitionTxtStartIdx, c91_ae_transitionTxtEndIdx, 1U,
                    c91_ae_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 125U, 1,
    c91_yc_relopTxtStartIdx, c91_yc_relopTxtEndIdx, c91_yc_relationalopEps,
    c91_yc_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 130U, 2,
                    c91_be_transitionTxtStartIdx, c91_be_transitionTxtEndIdx, 3U,
                    c91_be_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 122U, 1,
                    c91_ce_transitionTxtStartIdx, c91_ce_transitionTxtEndIdx, 2U,
                    c91_ce_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 122U, 1,
    c91_ad_relopTxtStartIdx, c91_ad_relopTxtEndIdx, c91_ad_relationalopEps,
    c91_ad_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 127U, 1,
                    c91_de_transitionTxtStartIdx, c91_de_transitionTxtEndIdx, 1U,
                    c91_de_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 127U, 1,
    c91_bd_relopTxtStartIdx, c91_bd_relopTxtEndIdx, c91_bd_relationalopEps,
    c91_bd_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 126U, 2,
                    c91_ee_transitionTxtStartIdx, c91_ee_transitionTxtEndIdx, 3U,
                    c91_ee_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 126U, 2,
    c91_cd_relopTxtStartIdx, c91_cd_relopTxtEndIdx, c91_cd_relationalopEps,
    c91_cd_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 128U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 186U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 184U, 2,
                    c91_fe_transitionTxtStartIdx, c91_fe_transitionTxtEndIdx, 3U,
                    c91_fe_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 184U, 2,
    c91_dd_relopTxtStartIdx, c91_dd_relopTxtEndIdx, c91_dd_relationalopEps,
    c91_dd_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 187U, 2,
                    c91_ge_transitionTxtStartIdx, c91_ge_transitionTxtEndIdx, 3U,
                    c91_ge_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 188U, 2,
                    c91_he_transitionTxtStartIdx, c91_he_transitionTxtEndIdx, 4U,
                    c91_he_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 188U, 2,
    c91_ed_relopTxtStartIdx, c91_ed_relopTxtEndIdx, c91_ed_relationalopEps,
    c91_ed_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 189U, 2,
                    c91_ie_transitionTxtStartIdx, c91_ie_transitionTxtEndIdx, 3U,
                    c91_ie_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 189U, 2,
    c91_fd_relopTxtStartIdx, c91_fd_relopTxtEndIdx, c91_fd_relationalopEps,
    c91_fd_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 166U, 2,
                    c91_je_transitionTxtStartIdx, c91_je_transitionTxtEndIdx, 3U,
                    c91_je_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 167U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 168U, 1,
                    c91_ke_transitionTxtStartIdx, c91_ke_transitionTxtEndIdx, 1U,
                    c91_ke_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 168U, 1,
    c91_gd_relopTxtStartIdx, c91_gd_relopTxtEndIdx, c91_gd_relationalopEps,
    c91_gd_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 174U, 1,
                    c91_le_transitionTxtStartIdx, c91_le_transitionTxtEndIdx, 1U,
                    c91_le_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 174U, 1,
    c91_hd_relopTxtStartIdx, c91_hd_relopTxtEndIdx, c91_hd_relationalopEps,
    c91_hd_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 170U, 2,
                    c91_me_transitionTxtStartIdx, c91_me_transitionTxtEndIdx, 3U,
                    c91_me_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 172U, 1,
                    c91_ne_transitionTxtStartIdx, c91_ne_transitionTxtEndIdx, 2U,
                    c91_ne_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 172U, 1,
    c91_id_relopTxtStartIdx, c91_id_relopTxtEndIdx, c91_id_relationalopEps,
    c91_id_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 169U, 1,
                    c91_oe_transitionTxtStartIdx, c91_oe_transitionTxtEndIdx, 1U,
                    c91_oe_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 169U, 1,
    c91_jd_relopTxtStartIdx, c91_jd_relopTxtEndIdx, c91_jd_relationalopEps,
    c91_jd_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 171U, 2,
                    c91_pe_transitionTxtStartIdx, c91_pe_transitionTxtEndIdx, 3U,
                    c91_pe_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 171U, 2,
    c91_kd_relopTxtStartIdx, c91_kd_relopTxtEndIdx, c91_kd_relationalopEps,
    c91_kd_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 176U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 173U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 175U, 2,
                    c91_qe_transitionTxtStartIdx, c91_qe_transitionTxtEndIdx, 3U,
                    c91_qe_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 175U, 2,
    c91_ld_relopTxtStartIdx, c91_ld_relopTxtEndIdx, c91_ld_relationalopEps,
    c91_ld_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 179U, 2,
                    c91_re_transitionTxtStartIdx, c91_re_transitionTxtEndIdx, 3U,
                    c91_re_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 182U, 2,
                    c91_se_transitionTxtStartIdx, c91_se_transitionTxtEndIdx, 4U,
                    c91_se_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 182U, 2,
    c91_md_relopTxtStartIdx, c91_md_relopTxtEndIdx, c91_md_relationalopEps,
    c91_md_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 180U, 2,
                    c91_te_transitionTxtStartIdx, c91_te_transitionTxtEndIdx, 3U,
                    c91_te_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 180U, 2,
    c91_nd_relopTxtStartIdx, c91_nd_relopTxtEndIdx, c91_nd_relationalopEps,
    c91_nd_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 178U, 2,
                    c91_ue_transitionTxtStartIdx, c91_ue_transitionTxtEndIdx, 3U,
                    c91_ue_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 181U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 177U, 1,
                    c91_ve_transitionTxtStartIdx, c91_ve_transitionTxtEndIdx, 1U,
                    c91_ve_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 177U, 1,
    c91_od_relopTxtStartIdx, c91_od_relopTxtEndIdx, c91_od_relationalopEps,
    c91_od_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 191U, 1,
                    c91_we_transitionTxtStartIdx, c91_we_transitionTxtEndIdx, 1U,
                    c91_we_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 191U, 1,
    c91_pd_relopTxtStartIdx, c91_pd_relopTxtEndIdx, c91_pd_relationalopEps,
    c91_pd_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 193U, 2,
                    c91_xe_transitionTxtStartIdx, c91_xe_transitionTxtEndIdx, 3U,
                    c91_xe_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 185U, 1,
                    c91_ye_transitionTxtStartIdx, c91_ye_transitionTxtEndIdx, 2U,
                    c91_ye_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 185U, 1,
    c91_qd_relopTxtStartIdx, c91_qd_relopTxtEndIdx, c91_qd_relationalopEps,
    c91_qd_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 190U, 1,
                    c91_af_transitionTxtStartIdx, c91_af_transitionTxtEndIdx, 1U,
                    c91_af_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 190U, 1,
    c91_rd_relopTxtStartIdx, c91_rd_relopTxtEndIdx, c91_rd_relationalopEps,
    c91_rd_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 192U, 2,
                    c91_bf_transitionTxtStartIdx, c91_bf_transitionTxtEndIdx, 3U,
                    c91_bf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 192U, 2,
    c91_sd_relopTxtStartIdx, c91_sd_relopTxtEndIdx, c91_sd_relationalopEps,
    c91_sd_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 183U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 29U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 21U, 1,
                    c91_cf_transitionTxtStartIdx, c91_cf_transitionTxtEndIdx, 1U,
                    c91_cf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 21U, 1,
    c91_td_relopTxtStartIdx, c91_td_relopTxtEndIdx, c91_td_relationalopEps,
    c91_td_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 51U, 2,
                    c91_df_transitionTxtStartIdx, c91_df_transitionTxtEndIdx, 3U,
                    c91_df_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 20U, 1,
                    c91_ef_transitionTxtStartIdx, c91_ef_transitionTxtEndIdx, 1U,
                    c91_ef_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 20U, 1,
    c91_ud_relopTxtStartIdx, c91_ud_relopTxtEndIdx, c91_ud_relationalopEps,
    c91_ud_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 24U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 17U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 37U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 23U, 1,
                    c91_ff_transitionTxtStartIdx, c91_ff_transitionTxtEndIdx, 1U,
                    c91_ff_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 23U, 1,
    c91_vd_relopTxtStartIdx, c91_vd_relopTxtEndIdx, c91_vd_relationalopEps,
    c91_vd_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 33U, 2,
                    c91_gf_transitionTxtStartIdx, c91_gf_transitionTxtEndIdx, 3U,
                    c91_gf_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 12U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 38U, 2,
                    c91_hf_transitionTxtStartIdx, c91_hf_transitionTxtEndIdx, 3U,
                    c91_hf_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 14U, 2,
                    c91_if_transitionTxtStartIdx, c91_if_transitionTxtEndIdx, 3U,
                    c91_if_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 14U, 2,
    c91_wd_relopTxtStartIdx, c91_wd_relopTxtEndIdx, c91_wd_relationalopEps,
    c91_wd_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 39U, 2,
                    c91_jf_transitionTxtStartIdx, c91_jf_transitionTxtEndIdx, 3U,
                    c91_jf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 39U, 2,
    c91_xd_relopTxtStartIdx, c91_xd_relopTxtEndIdx, c91_xd_relationalopEps,
    c91_xd_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 16U, 4,
                    c91_kf_transitionTxtStartIdx, c91_kf_transitionTxtEndIdx, 7U,
                    c91_kf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 16U, 4,
    c91_yd_relopTxtStartIdx, c91_yd_relopTxtEndIdx, c91_yd_relationalopEps,
    c91_yd_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 15U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 40U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 30U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 25U, 2,
                    c91_lf_transitionTxtStartIdx, c91_lf_transitionTxtEndIdx, 3U,
                    c91_lf_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 47U, 2,
                    c91_mf_transitionTxtStartIdx, c91_mf_transitionTxtEndIdx, 3U,
                    c91_mf_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 36U, 2,
                    c91_nf_transitionTxtStartIdx, c91_nf_transitionTxtEndIdx, 3U,
                    c91_nf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 36U, 2,
    c91_ae_relopTxtStartIdx, c91_ae_relopTxtEndIdx, c91_ae_relationalopEps,
    c91_ae_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 13U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 34U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 19U, 2,
                    c91_of_transitionTxtStartIdx, c91_of_transitionTxtEndIdx, 3U,
                    c91_of_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 32U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 22U, 2,
                    c91_pf_transitionTxtStartIdx, c91_pf_transitionTxtEndIdx, 3U,
                    c91_pf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c91_covrtInstance, 22U, 2,
    c91_be_relopTxtStartIdx, c91_be_relopTxtEndIdx, c91_be_relationalopEps,
    c91_be_relationalopType);
  covrtTransInitFcn(chartInstance->c91_covrtInstance, 31U, 0, NULL, NULL, 0U,
                    NULL);
}

static void mdl_cleanup_runtime_resources_c91_ECU_baseline_S
  (SFc91_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c91_RuntimeVar);
  sf_mex_destroy(&chartInstance->c91_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c91_covrtInstance);
}

static void enable_c91_ECU_baseline_S(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c91_ECU_baseline_S(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c91_set_sim_state_side_effects_c91_ECU_baseline_S
  (SFc91_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c91_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c91_is_ALTER_MP_TEST_SEL_PRO == c91_IN_ACT) &&
        (sf_mex_sub(chartInstance->c91_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 3) == 0.0)) {
      chartInstance->c91_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c91_is_ALTER_MP_TEST_SEL_PRO == c91_IN_START) &&
        (sf_mex_sub(chartInstance->c91_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 5) == 0.0)) {
      chartInstance->c91_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c91_is_ALTER_MP_TEST_PRO == c91_IN_DELAY01) &&
        (sf_mex_sub(chartInstance->c91_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 9) == 0.0)) {
      chartInstance->c91_temporalCounter_i13 = 0U;
    }

    if ((chartInstance->c91_is_ALTER_MP_TEST_PRO == c91_IN_STATE11) &&
        (sf_mex_sub(chartInstance->c91_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 13) == 0.0)) {
      chartInstance->c91_temporalCounter_i13 = 0U;
    }

    if ((chartInstance->c91_is_ALTER_MP_TEST_PRO == c91_IN_STATE3) &&
        (sf_mex_sub(chartInstance->c91_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 14) == 0.0)) {
      chartInstance->c91_temporalCounter_i13 = 0U;
    }

    if ((chartInstance->c91_is_ALTER_MP_TEST_PRO == c91_IN_STATE7) &&
        (sf_mex_sub(chartInstance->c91_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 16) == 0.0)) {
      chartInstance->c91_temporalCounter_i13 = 0U;
    }

    if ((chartInstance->c91_is_ALTER_MP_TEST_PRO == c91_IN_STATE9) &&
        (sf_mex_sub(chartInstance->c91_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 18) == 0.0)) {
      chartInstance->c91_temporalCounter_i13 = 0U;
    }

    if ((chartInstance->c91_is_ALTER_MP_TEST_GRU == c91_c_IN_DELAY) &&
        (sf_mex_sub(chartInstance->c91_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 20) == 0.0)) {
      chartInstance->c91_temporalCounter_i13 = 0U;
    }

    if ((chartInstance->c91_is_ALTER_RESET_PRO == c91_b_IN_DELAY) && (sf_mex_sub
         (chartInstance->c91_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 22) == 0.0)) {
      chartInstance->c91_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c91_is_GT_EX_TEMP_1_L1 == c91_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c91_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 27) == 0.0)) {
      chartInstance->c91_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c91_is_PRO_0 == c91_c_IN_DELAY) && (sf_mex_sub
         (chartInstance->c91_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 33) == 0.0)) {
      chartInstance->c91_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c91_is_GT_EX_TEMP_2_L1 == c91_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c91_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 38) == 0.0)) {
      chartInstance->c91_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c91_b_is_PRO_0 == c91_c_IN_DELAY) && (sf_mex_sub
         (chartInstance->c91_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 44) == 0.0)) {
      chartInstance->c91_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c91_is_GT_EX_TEMP_3_L1 == c91_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c91_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 49) == 0.0)) {
      chartInstance->c91_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c91_c_is_PRO_0 == c91_c_IN_DELAY) && (sf_mex_sub
         (chartInstance->c91_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 55) == 0.0)) {
      chartInstance->c91_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c91_is_GT_EX_TEMP_4_L1 == c91_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c91_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 60) == 0.0)) {
      chartInstance->c91_temporalCounter_i6 = 0U;
    }

    if ((chartInstance->c91_d_is_PRO_0 == c91_c_IN_DELAY) && (sf_mex_sub
         (chartInstance->c91_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 66) == 0.0)) {
      chartInstance->c91_temporalCounter_i6 = 0U;
    }

    if ((chartInstance->c91_is_GT_EX_TEMP_5_L1 == c91_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c91_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 71) == 0.0)) {
      chartInstance->c91_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c91_e_is_PRO_0 == c91_c_IN_DELAY) && (sf_mex_sub
         (chartInstance->c91_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 77) == 0.0)) {
      chartInstance->c91_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c91_is_GT_EX_TEMP_6_L1 == c91_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c91_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 82) == 0.0)) {
      chartInstance->c91_temporalCounter_i8 = 0U;
    }

    if ((chartInstance->c91_f_is_PRO_0 == c91_c_IN_DELAY) && (sf_mex_sub
         (chartInstance->c91_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 88) == 0.0)) {
      chartInstance->c91_temporalCounter_i8 = 0U;
    }

    if ((chartInstance->c91_is_GT_EX_TEMP_7_L1 == c91_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c91_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 93) == 0.0)) {
      chartInstance->c91_temporalCounter_i9 = 0U;
    }

    if ((chartInstance->c91_g_is_PRO_0 == c91_c_IN_DELAY) && (sf_mex_sub
         (chartInstance->c91_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 99) == 0.0)) {
      chartInstance->c91_temporalCounter_i9 = 0U;
    }

    if ((chartInstance->c91_is_GT_EX_TEMP_8_L1 == c91_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c91_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 104) == 0.0)) {
      chartInstance->c91_temporalCounter_i10 = 0U;
    }

    if ((chartInstance->c91_h_is_PRO_0 == c91_c_IN_DELAY) && (sf_mex_sub
         (chartInstance->c91_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 110) == 0.0)) {
      chartInstance->c91_temporalCounter_i10 = 0U;
    }

    if ((chartInstance->c91_is_GT_EX_TEMP_9_L1 == c91_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c91_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 115) == 0.0)) {
      chartInstance->c91_temporalCounter_i11 = 0U;
    }

    if ((chartInstance->c91_i_is_PRO_0 == c91_c_IN_DELAY) && (sf_mex_sub
         (chartInstance->c91_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 121) == 0.0)) {
      chartInstance->c91_temporalCounter_i11 = 0U;
    }

    if ((chartInstance->c91_is_GT_EX_TEMP_10_L1 == c91_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c91_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 126) == 0.0)) {
      chartInstance->c91_temporalCounter_i12 = 0U;
    }

    if ((chartInstance->c91_j_is_PRO_0 == c91_c_IN_DELAY) && (sf_mex_sub
         (chartInstance->c91_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 132) == 0.0)) {
      chartInstance->c91_temporalCounter_i12 = 0U;
    }

    chartInstance->c91_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c91_ECU_baseline_S(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  c91_set_sim_state_side_effects_c91_ECU_baseline_S(chartInstance);
  chartInstance->c91_JITTransitionAnimation[0] = 0U;
  chartInstance->c91_JITTransitionAnimation[1] = 0U;
  chartInstance->c91_JITTransitionAnimation[2] = 0U;
  chartInstance->c91_JITTransitionAnimation[3] = 0U;
  chartInstance->c91_JITTransitionAnimation[4] = 0U;
  chartInstance->c91_JITTransitionAnimation[5] = 0U;
  chartInstance->c91_JITTransitionAnimation[6] = 0U;
  chartInstance->c91_JITTransitionAnimation[7] = 0U;
  chartInstance->c91_JITTransitionAnimation[8] = 0U;
  chartInstance->c91_JITTransitionAnimation[9] = 0U;
  chartInstance->c91_JITTransitionAnimation[10] = 0U;
  chartInstance->c91_JITTransitionAnimation[11] = 0U;
  chartInstance->c91_JITTransitionAnimation[12] = 0U;
  chartInstance->c91_JITTransitionAnimation[13] = 0U;
  chartInstance->c91_JITTransitionAnimation[14] = 0U;
  chartInstance->c91_JITTransitionAnimation[15] = 0U;
  chartInstance->c91_JITTransitionAnimation[16] = 0U;
  chartInstance->c91_JITTransitionAnimation[17] = 0U;
  chartInstance->c91_JITTransitionAnimation[18] = 0U;
  chartInstance->c91_JITTransitionAnimation[19] = 0U;
  chartInstance->c91_JITTransitionAnimation[20] = 0U;
  chartInstance->c91_JITTransitionAnimation[21] = 0U;
  chartInstance->c91_JITTransitionAnimation[22] = 0U;
  chartInstance->c91_JITTransitionAnimation[23] = 0U;
  chartInstance->c91_JITTransitionAnimation[24] = 0U;
  chartInstance->c91_JITTransitionAnimation[25] = 0U;
  chartInstance->c91_JITTransitionAnimation[26] = 0U;
  chartInstance->c91_JITTransitionAnimation[27] = 0U;
  chartInstance->c91_JITTransitionAnimation[28] = 0U;
  chartInstance->c91_JITTransitionAnimation[29] = 0U;
  chartInstance->c91_JITTransitionAnimation[30] = 0U;
  chartInstance->c91_JITTransitionAnimation[31] = 0U;
  chartInstance->c91_JITTransitionAnimation[32] = 0U;
  chartInstance->c91_JITTransitionAnimation[33] = 0U;
  chartInstance->c91_JITTransitionAnimation[34] = 0U;
  chartInstance->c91_JITTransitionAnimation[35] = 0U;
  chartInstance->c91_JITTransitionAnimation[36] = 0U;
  chartInstance->c91_JITTransitionAnimation[37] = 0U;
  chartInstance->c91_JITTransitionAnimation[38] = 0U;
  chartInstance->c91_JITTransitionAnimation[39] = 0U;
  chartInstance->c91_JITTransitionAnimation[40] = 0U;
  chartInstance->c91_JITTransitionAnimation[41] = 0U;
  chartInstance->c91_JITTransitionAnimation[42] = 0U;
  chartInstance->c91_JITTransitionAnimation[43] = 0U;
  chartInstance->c91_JITTransitionAnimation[44] = 0U;
  chartInstance->c91_JITTransitionAnimation[45] = 0U;
  chartInstance->c91_JITTransitionAnimation[46] = 0U;
  chartInstance->c91_JITTransitionAnimation[47] = 0U;
  chartInstance->c91_JITTransitionAnimation[48] = 0U;
  chartInstance->c91_JITTransitionAnimation[49] = 0U;
  chartInstance->c91_JITTransitionAnimation[50] = 0U;
  chartInstance->c91_JITTransitionAnimation[51] = 0U;
  chartInstance->c91_JITTransitionAnimation[52] = 0U;
  chartInstance->c91_JITTransitionAnimation[53] = 0U;
  chartInstance->c91_JITTransitionAnimation[54] = 0U;
  chartInstance->c91_JITTransitionAnimation[55] = 0U;
  chartInstance->c91_JITTransitionAnimation[56] = 0U;
  chartInstance->c91_JITTransitionAnimation[57] = 0U;
  chartInstance->c91_JITTransitionAnimation[58] = 0U;
  chartInstance->c91_JITTransitionAnimation[59] = 0U;
  chartInstance->c91_JITTransitionAnimation[60] = 0U;
  chartInstance->c91_JITTransitionAnimation[61] = 0U;
  chartInstance->c91_JITTransitionAnimation[62] = 0U;
  chartInstance->c91_JITTransitionAnimation[63] = 0U;
  chartInstance->c91_JITTransitionAnimation[64] = 0U;
  chartInstance->c91_JITTransitionAnimation[65] = 0U;
  chartInstance->c91_JITTransitionAnimation[66] = 0U;
  chartInstance->c91_JITTransitionAnimation[67] = 0U;
  chartInstance->c91_JITTransitionAnimation[68] = 0U;
  chartInstance->c91_JITTransitionAnimation[69] = 0U;
  chartInstance->c91_JITTransitionAnimation[70] = 0U;
  chartInstance->c91_JITTransitionAnimation[71] = 0U;
  chartInstance->c91_JITTransitionAnimation[72] = 0U;
  chartInstance->c91_JITTransitionAnimation[73] = 0U;
  chartInstance->c91_JITTransitionAnimation[74] = 0U;
  chartInstance->c91_JITTransitionAnimation[75] = 0U;
  chartInstance->c91_JITTransitionAnimation[76] = 0U;
  chartInstance->c91_JITTransitionAnimation[77] = 0U;
  chartInstance->c91_JITTransitionAnimation[78] = 0U;
  chartInstance->c91_JITTransitionAnimation[79] = 0U;
  chartInstance->c91_JITTransitionAnimation[80] = 0U;
  chartInstance->c91_JITTransitionAnimation[81] = 0U;
  chartInstance->c91_JITTransitionAnimation[82] = 0U;
  chartInstance->c91_JITTransitionAnimation[83] = 0U;
  chartInstance->c91_JITTransitionAnimation[84] = 0U;
  chartInstance->c91_JITTransitionAnimation[85] = 0U;
  chartInstance->c91_JITTransitionAnimation[86] = 0U;
  chartInstance->c91_JITTransitionAnimation[87] = 0U;
  chartInstance->c91_JITTransitionAnimation[88] = 0U;
  chartInstance->c91_JITTransitionAnimation[89] = 0U;
  chartInstance->c91_JITTransitionAnimation[90] = 0U;
  chartInstance->c91_JITTransitionAnimation[91] = 0U;
  chartInstance->c91_JITTransitionAnimation[92] = 0U;
  chartInstance->c91_JITTransitionAnimation[93] = 0U;
  chartInstance->c91_JITTransitionAnimation[94] = 0U;
  chartInstance->c91_JITTransitionAnimation[95] = 0U;
  chartInstance->c91_JITTransitionAnimation[96] = 0U;
  chartInstance->c91_JITTransitionAnimation[97] = 0U;
  chartInstance->c91_JITTransitionAnimation[98] = 0U;
  chartInstance->c91_JITTransitionAnimation[99] = 0U;
  chartInstance->c91_JITTransitionAnimation[100] = 0U;
  chartInstance->c91_JITTransitionAnimation[101] = 0U;
  chartInstance->c91_JITTransitionAnimation[102] = 0U;
  chartInstance->c91_JITTransitionAnimation[103] = 0U;
  chartInstance->c91_JITTransitionAnimation[104] = 0U;
  chartInstance->c91_JITTransitionAnimation[105] = 0U;
  chartInstance->c91_JITTransitionAnimation[106] = 0U;
  chartInstance->c91_JITTransitionAnimation[107] = 0U;
  chartInstance->c91_JITTransitionAnimation[108] = 0U;
  chartInstance->c91_JITTransitionAnimation[109] = 0U;
  chartInstance->c91_JITTransitionAnimation[110] = 0U;
  chartInstance->c91_JITTransitionAnimation[111] = 0U;
  chartInstance->c91_JITTransitionAnimation[112] = 0U;
  chartInstance->c91_JITTransitionAnimation[113] = 0U;
  chartInstance->c91_JITTransitionAnimation[114] = 0U;
  chartInstance->c91_JITTransitionAnimation[115] = 0U;
  chartInstance->c91_JITTransitionAnimation[116] = 0U;
  chartInstance->c91_JITTransitionAnimation[117] = 0U;
  chartInstance->c91_JITTransitionAnimation[118] = 0U;
  chartInstance->c91_JITTransitionAnimation[119] = 0U;
  chartInstance->c91_JITTransitionAnimation[120] = 0U;
  chartInstance->c91_JITTransitionAnimation[121] = 0U;
  chartInstance->c91_JITTransitionAnimation[122] = 0U;
  chartInstance->c91_JITTransitionAnimation[123] = 0U;
  chartInstance->c91_JITTransitionAnimation[124] = 0U;
  chartInstance->c91_JITTransitionAnimation[125] = 0U;
  chartInstance->c91_JITTransitionAnimation[126] = 0U;
  chartInstance->c91_JITTransitionAnimation[127] = 0U;
  chartInstance->c91_JITTransitionAnimation[128] = 0U;
  chartInstance->c91_JITTransitionAnimation[129] = 0U;
  chartInstance->c91_JITTransitionAnimation[130] = 0U;
  chartInstance->c91_JITTransitionAnimation[131] = 0U;
  chartInstance->c91_JITTransitionAnimation[132] = 0U;
  chartInstance->c91_JITTransitionAnimation[133] = 0U;
  chartInstance->c91_JITTransitionAnimation[134] = 0U;
  chartInstance->c91_JITTransitionAnimation[135] = 0U;
  chartInstance->c91_JITTransitionAnimation[136] = 0U;
  chartInstance->c91_JITTransitionAnimation[137] = 0U;
  chartInstance->c91_JITTransitionAnimation[138] = 0U;
  chartInstance->c91_JITTransitionAnimation[139] = 0U;
  chartInstance->c91_JITTransitionAnimation[140] = 0U;
  chartInstance->c91_JITTransitionAnimation[141] = 0U;
  chartInstance->c91_JITTransitionAnimation[142] = 0U;
  chartInstance->c91_JITTransitionAnimation[143] = 0U;
  chartInstance->c91_JITTransitionAnimation[144] = 0U;
  chartInstance->c91_JITTransitionAnimation[145] = 0U;
  chartInstance->c91_JITTransitionAnimation[146] = 0U;
  chartInstance->c91_JITTransitionAnimation[147] = 0U;
  chartInstance->c91_JITTransitionAnimation[148] = 0U;
  chartInstance->c91_JITTransitionAnimation[149] = 0U;
  chartInstance->c91_JITTransitionAnimation[150] = 0U;
  chartInstance->c91_JITTransitionAnimation[151] = 0U;
  chartInstance->c91_JITTransitionAnimation[152] = 0U;
  chartInstance->c91_JITTransitionAnimation[153] = 0U;
  chartInstance->c91_JITTransitionAnimation[154] = 0U;
  chartInstance->c91_JITTransitionAnimation[155] = 0U;
  chartInstance->c91_JITTransitionAnimation[156] = 0U;
  chartInstance->c91_JITTransitionAnimation[157] = 0U;
  chartInstance->c91_JITTransitionAnimation[158] = 0U;
  chartInstance->c91_JITTransitionAnimation[159] = 0U;
  chartInstance->c91_JITTransitionAnimation[160] = 0U;
  chartInstance->c91_JITTransitionAnimation[161] = 0U;
  chartInstance->c91_JITTransitionAnimation[162] = 0U;
  chartInstance->c91_JITTransitionAnimation[163] = 0U;
  chartInstance->c91_JITTransitionAnimation[164] = 0U;
  chartInstance->c91_JITTransitionAnimation[165] = 0U;
  chartInstance->c91_JITTransitionAnimation[166] = 0U;
  chartInstance->c91_JITTransitionAnimation[167] = 0U;
  chartInstance->c91_JITTransitionAnimation[168] = 0U;
  chartInstance->c91_JITTransitionAnimation[169] = 0U;
  chartInstance->c91_JITTransitionAnimation[170] = 0U;
  chartInstance->c91_JITTransitionAnimation[171] = 0U;
  chartInstance->c91_JITTransitionAnimation[172] = 0U;
  chartInstance->c91_JITTransitionAnimation[173] = 0U;
  chartInstance->c91_JITTransitionAnimation[174] = 0U;
  chartInstance->c91_JITTransitionAnimation[175] = 0U;
  chartInstance->c91_JITTransitionAnimation[176] = 0U;
  chartInstance->c91_JITTransitionAnimation[177] = 0U;
  chartInstance->c91_JITTransitionAnimation[178] = 0U;
  chartInstance->c91_JITTransitionAnimation[179] = 0U;
  chartInstance->c91_JITTransitionAnimation[180] = 0U;
  chartInstance->c91_JITTransitionAnimation[181] = 0U;
  chartInstance->c91_JITTransitionAnimation[182] = 0U;
  chartInstance->c91_JITTransitionAnimation[183] = 0U;
  chartInstance->c91_JITTransitionAnimation[184] = 0U;
  chartInstance->c91_JITTransitionAnimation[185] = 0U;
  chartInstance->c91_JITTransitionAnimation[186] = 0U;
  chartInstance->c91_JITTransitionAnimation[187] = 0U;
  chartInstance->c91_JITTransitionAnimation[188] = 0U;
  chartInstance->c91_JITTransitionAnimation[189] = 0U;
  chartInstance->c91_JITTransitionAnimation[190] = 0U;
  chartInstance->c91_JITTransitionAnimation[191] = 0U;
  chartInstance->c91_JITTransitionAnimation[192] = 0U;
  chartInstance->c91_JITTransitionAnimation[193] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c91_covrtInstance, 654U,
                    *chartInstance->c91_AI_ENGINE_SPEED);
  covrtSigUpdateFcn(chartInstance->c91_covrtInstance, 653U,
                    *chartInstance->c91_AI_MP_TIMING);
  covrtSigUpdateFcn(chartInstance->c91_covrtInstance, 652U,
                    *chartInstance->c91_AI_MP_DURATION);
  if (chartInstance->c91_temporalCounter_i1 < MAX_uint32_T) {
    chartInstance->c91_temporalCounter_i1++;
  }

  if (chartInstance->c91_temporalCounter_i2 < 7U) {
    chartInstance->c91_temporalCounter_i2 = (uint8_T)((uint32_T)
      chartInstance->c91_temporalCounter_i2 + 1U);
  }

  if (chartInstance->c91_temporalCounter_i3 < MAX_uint32_T) {
    chartInstance->c91_temporalCounter_i3++;
  }

  if (chartInstance->c91_temporalCounter_i4 < MAX_uint32_T) {
    chartInstance->c91_temporalCounter_i4++;
  }

  if (chartInstance->c91_temporalCounter_i5 < MAX_uint32_T) {
    chartInstance->c91_temporalCounter_i5++;
  }

  if (chartInstance->c91_temporalCounter_i6 < MAX_uint32_T) {
    chartInstance->c91_temporalCounter_i6++;
  }

  if (chartInstance->c91_temporalCounter_i7 < MAX_uint32_T) {
    chartInstance->c91_temporalCounter_i7++;
  }

  if (chartInstance->c91_temporalCounter_i8 < MAX_uint32_T) {
    chartInstance->c91_temporalCounter_i8++;
  }

  if (chartInstance->c91_temporalCounter_i9 < MAX_uint32_T) {
    chartInstance->c91_temporalCounter_i9++;
  }

  if (chartInstance->c91_temporalCounter_i10 < MAX_uint32_T) {
    chartInstance->c91_temporalCounter_i10++;
  }

  if (chartInstance->c91_temporalCounter_i11 < MAX_uint32_T) {
    chartInstance->c91_temporalCounter_i11++;
  }

  if (chartInstance->c91_temporalCounter_i12 < MAX_uint32_T) {
    chartInstance->c91_temporalCounter_i12++;
  }

  if (chartInstance->c91_temporalCounter_i13 < MAX_uint32_T) {
    chartInstance->c91_temporalCounter_i13++;
  }

  c91_broadcast_Timer_c91_ECU_baseline_S(chartInstance);
  c91_update_jit_animation_c91_ECU_baseline_S(chartInstance);
  c91_do_animation_call_c91_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c91_ECU_baseline_S(SFc91_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c91_update_jit_animation_c91_ECU_baseline_S
  (SFc91_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c91_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c91_is_active_ALTER_MP_TEST_SEL_PRO == 1U);
  chartInstance->c91_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c91_is_ALTER_MP_TEST_SEL_PRO == c91_IN_START);
  chartInstance->c91_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c91_is_active_ALTER_MP_TEST_GRU == 1U);
  chartInstance->c91_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c91_is_ALTER_MP_TEST_GRU == c91_IN_ALTER_MP_TEST_INIT);
  chartInstance->c91_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c91_is_active_ALTER_RESET_PRO == 1U);
  chartInstance->c91_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c91_is_active_ALTER_MP_TEST_PRO == 1U);
  chartInstance->c91_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c91_is_ALTER_RESET_PRO == c91_IN_PRO);
  chartInstance->c91_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c91_is_ALTER_MP_TEST_GRU == c91_IN_ALTER_MP_TEST_BLK);
  chartInstance->c91_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c91_is_ALTER_RESET_PRO == c91_IN_INIT);
  chartInstance->c91_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c91_is_ALTER_MP_TEST_PRO == c91_IN_STATE1);
  chartInstance->c91_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c91_is_ALTER_MP_TEST_PRO == c91_IN_STATE3);
  chartInstance->c91_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c91_is_ALTER_RESET_PRO == c91_b_IN_DELAY);
  chartInstance->c91_JITStateAnimation[12U] = (uint8_T)
    (chartInstance->c91_is_ALTER_MP_TEST_PRO == c91_b_IN_START);
  chartInstance->c91_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c91_is_ALTER_MP_TEST_PRO == c91_IN_STATE5);
  chartInstance->c91_JITStateAnimation[14U] = (uint8_T)
    (chartInstance->c91_is_ALTER_MP_TEST_PRO == c91_IN_STATE7);
  chartInstance->c91_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c91_is_ALTER_MP_TEST_PRO == c91_IN_STATE8);
  chartInstance->c91_JITStateAnimation[16U] = (uint8_T)
    (chartInstance->c91_is_ALTER_MP_TEST_PRO == c91_IN_STATE9);
  chartInstance->c91_JITStateAnimation[17U] = (uint8_T)
    (chartInstance->c91_is_ALTER_MP_TEST_PRO == c91_IN_STATE10);
  chartInstance->c91_JITStateAnimation[18U] = (uint8_T)
    (chartInstance->c91_is_ALTER_MP_TEST_PRO == c91_IN_STATE11);
  chartInstance->c91_JITStateAnimation[19U] = (uint8_T)
    (chartInstance->c91_is_ALTER_MP_TEST_PRO == c91_IN_DELAY01);
  chartInstance->c91_JITStateAnimation[20U] = (uint8_T)
    (chartInstance->c91_is_ALTER_MP_TEST_GRU == c91_c_IN_DELAY);
  chartInstance->c91_JITStateAnimation[21U] = (uint8_T)
    (chartInstance->c91_is_ALTER_MP_TEST_SEL_PRO == c91_IN_ACT);
  chartInstance->c91_JITStateAnimation[22U] = (uint8_T)
    (chartInstance->c91_is_active_GT_SOC_EX_TEMP_L1_GRU_ == 1U);
  chartInstance->c91_JITStateAnimation[23U] = (uint8_T)
    (chartInstance->c91_is_ALTER_MP_TEST_SEL_PRO == c91_IN_DELAY);
  chartInstance->c91_JITStateAnimation[24U] = (uint8_T)
    (chartInstance->c91_is_GT_EX_TEMP_1_L1 == c91_b_IN_INIT);
  chartInstance->c91_JITStateAnimation[25U] = (uint8_T)
    (chartInstance->c91_is_GT_EX_TEMP_1_L1 == c91_IN_GRU);
  chartInstance->c91_JITStateAnimation[26U] = (uint8_T)
    (chartInstance->c91_is_GT_EX_TEMP_1_L1 == c91_IN_DELAY_SET);
  chartInstance->c91_JITStateAnimation[27U] = (uint8_T)
    (chartInstance->c91_is_PRO_0 == c91_IN_ACTION);
  chartInstance->c91_JITStateAnimation[28U] = (uint8_T)
    (chartInstance->c91_is_active_GT_EX_TEMP_1_L1 == 1U);
  chartInstance->c91_JITStateAnimation[29U] = (uint8_T)
    (chartInstance->c91_is_GRU == c91_IN_INIT);
  chartInstance->c91_JITStateAnimation[30U] = (uint8_T)
    (chartInstance->c91_is_PRO_0 == c91_IN_ACTION1);
  chartInstance->c91_JITStateAnimation[31U] = (uint8_T)
    (chartInstance->c91_is_PRO_0 == c91_IN_READY);
  chartInstance->c91_JITStateAnimation[32U] = (uint8_T)
    (chartInstance->c91_is_GRU == c91_IN_CKECK);
  chartInstance->c91_JITStateAnimation[33U] = (uint8_T)
    (chartInstance->c91_is_active_PRO_0 == 1U);
  chartInstance->c91_JITStateAnimation[34U] = (uint8_T)
    (chartInstance->c91_is_PRO_0 == c91_c_IN_DELAY);
  chartInstance->c91_JITStateAnimation[35U] = (uint8_T)
    (chartInstance->c91_is_GT_EX_TEMP_2_L1 == c91_b_IN_INIT);
  chartInstance->c91_JITStateAnimation[36U] = (uint8_T)
    (chartInstance->c91_is_GT_EX_TEMP_2_L1 == c91_IN_GRU);
  chartInstance->c91_JITStateAnimation[37U] = (uint8_T)
    (chartInstance->c91_is_GT_EX_TEMP_2_L1 == c91_IN_DELAY_SET);
  chartInstance->c91_JITStateAnimation[38U] = (uint8_T)
    (chartInstance->c91_b_is_PRO_0 == c91_IN_ACTION);
  chartInstance->c91_JITStateAnimation[39U] = (uint8_T)
    (chartInstance->c91_is_active_GT_EX_TEMP_2_L1 == 1U);
  chartInstance->c91_JITStateAnimation[40U] = (uint8_T)
    (chartInstance->c91_b_is_GRU == c91_IN_INIT);
  chartInstance->c91_JITStateAnimation[41U] = (uint8_T)
    (chartInstance->c91_b_is_PRO_0 == c91_IN_ACTION1);
  chartInstance->c91_JITStateAnimation[42U] = (uint8_T)
    (chartInstance->c91_b_is_PRO_0 == c91_IN_READY);
  chartInstance->c91_JITStateAnimation[43U] = (uint8_T)
    (chartInstance->c91_b_is_GRU == c91_IN_CKECK);
  chartInstance->c91_JITStateAnimation[44U] = (uint8_T)
    (chartInstance->c91_b_is_active_PRO_0 == 1U);
  chartInstance->c91_JITStateAnimation[45U] = (uint8_T)
    (chartInstance->c91_b_is_PRO_0 == c91_c_IN_DELAY);
  chartInstance->c91_JITStateAnimation[46U] = (uint8_T)
    (chartInstance->c91_is_GT_EX_TEMP_3_L1 == c91_b_IN_INIT);
  chartInstance->c91_JITStateAnimation[47U] = (uint8_T)
    (chartInstance->c91_is_GT_EX_TEMP_3_L1 == c91_IN_GRU);
  chartInstance->c91_JITStateAnimation[48U] = (uint8_T)
    (chartInstance->c91_is_GT_EX_TEMP_3_L1 == c91_IN_DELAY_SET);
  chartInstance->c91_JITStateAnimation[49U] = (uint8_T)
    (chartInstance->c91_c_is_PRO_0 == c91_IN_ACTION);
  chartInstance->c91_JITStateAnimation[50U] = (uint8_T)
    (chartInstance->c91_is_active_GT_EX_TEMP_3_L1 == 1U);
  chartInstance->c91_JITStateAnimation[51U] = (uint8_T)
    (chartInstance->c91_c_is_GRU == c91_IN_INIT);
  chartInstance->c91_JITStateAnimation[52U] = (uint8_T)
    (chartInstance->c91_c_is_PRO_0 == c91_IN_ACTION1);
  chartInstance->c91_JITStateAnimation[53U] = (uint8_T)
    (chartInstance->c91_c_is_PRO_0 == c91_IN_READY);
  chartInstance->c91_JITStateAnimation[54U] = (uint8_T)
    (chartInstance->c91_c_is_GRU == c91_IN_CKECK);
  chartInstance->c91_JITStateAnimation[55U] = (uint8_T)
    (chartInstance->c91_c_is_active_PRO_0 == 1U);
  chartInstance->c91_JITStateAnimation[56U] = (uint8_T)
    (chartInstance->c91_c_is_PRO_0 == c91_c_IN_DELAY);
  chartInstance->c91_JITStateAnimation[57U] = (uint8_T)
    (chartInstance->c91_is_GT_EX_TEMP_4_L1 == c91_b_IN_INIT);
  chartInstance->c91_JITStateAnimation[58U] = (uint8_T)
    (chartInstance->c91_is_GT_EX_TEMP_4_L1 == c91_IN_GRU);
  chartInstance->c91_JITStateAnimation[59U] = (uint8_T)
    (chartInstance->c91_is_GT_EX_TEMP_4_L1 == c91_IN_DELAY_SET);
  chartInstance->c91_JITStateAnimation[60U] = (uint8_T)
    (chartInstance->c91_d_is_PRO_0 == c91_IN_ACTION);
  chartInstance->c91_JITStateAnimation[61U] = (uint8_T)
    (chartInstance->c91_is_active_GT_EX_TEMP_4_L1 == 1U);
  chartInstance->c91_JITStateAnimation[62U] = (uint8_T)
    (chartInstance->c91_d_is_GRU == c91_IN_INIT);
  chartInstance->c91_JITStateAnimation[63U] = (uint8_T)
    (chartInstance->c91_d_is_PRO_0 == c91_IN_ACTION1);
  chartInstance->c91_JITStateAnimation[64U] = (uint8_T)
    (chartInstance->c91_d_is_PRO_0 == c91_IN_READY);
  chartInstance->c91_JITStateAnimation[65U] = (uint8_T)
    (chartInstance->c91_d_is_GRU == c91_IN_CKECK);
  chartInstance->c91_JITStateAnimation[66U] = (uint8_T)
    (chartInstance->c91_d_is_active_PRO_0 == 1U);
  chartInstance->c91_JITStateAnimation[67U] = (uint8_T)
    (chartInstance->c91_d_is_PRO_0 == c91_c_IN_DELAY);
  chartInstance->c91_JITStateAnimation[68U] = (uint8_T)
    (chartInstance->c91_is_GT_EX_TEMP_5_L1 == c91_b_IN_INIT);
  chartInstance->c91_JITStateAnimation[69U] = (uint8_T)
    (chartInstance->c91_e_is_GRU == c91_IN_INIT);
  chartInstance->c91_JITStateAnimation[70U] = (uint8_T)
    (chartInstance->c91_e_is_GRU == c91_IN_CKECK);
  chartInstance->c91_JITStateAnimation[71U] = (uint8_T)
    (chartInstance->c91_e_is_active_PRO_0 == 1U);
  chartInstance->c91_JITStateAnimation[72U] = (uint8_T)
    (chartInstance->c91_e_is_PRO_0 == c91_IN_ACTION1);
  chartInstance->c91_JITStateAnimation[73U] = (uint8_T)
    (chartInstance->c91_e_is_PRO_0 == c91_c_IN_DELAY);
  chartInstance->c91_JITStateAnimation[74U] = (uint8_T)
    (chartInstance->c91_is_active_GT_EX_TEMP_5_L1 == 1U);
  chartInstance->c91_JITStateAnimation[75U] = (uint8_T)
    (chartInstance->c91_is_GT_EX_TEMP_6_L1 == c91_b_IN_INIT);
  chartInstance->c91_JITStateAnimation[76U] = (uint8_T)
    (chartInstance->c91_e_is_PRO_0 == c91_IN_READY);
  chartInstance->c91_JITStateAnimation[77U] = (uint8_T)
    (chartInstance->c91_e_is_PRO_0 == c91_IN_ACTION);
  chartInstance->c91_JITStateAnimation[78U] = (uint8_T)
    (chartInstance->c91_is_active_GT_EX_TEMP_8_L1 == 1U);
  chartInstance->c91_JITStateAnimation[79U] = (uint8_T)
    (chartInstance->c91_h_is_PRO_0 == c91_IN_ACTION);
  chartInstance->c91_JITStateAnimation[80U] = (uint8_T)
    (chartInstance->c91_h_is_PRO_0 == c91_IN_READY);
  chartInstance->c91_JITStateAnimation[81U] = (uint8_T)
    (chartInstance->c91_h_is_PRO_0 == c91_IN_ACTION1);
  chartInstance->c91_JITStateAnimation[82U] = (uint8_T)
    (chartInstance->c91_h_is_GRU == c91_IN_INIT);
  chartInstance->c91_JITStateAnimation[83U] = (uint8_T)
    (chartInstance->c91_h_is_GRU == c91_IN_CKECK);
  chartInstance->c91_JITStateAnimation[84U] = (uint8_T)
    (chartInstance->c91_h_is_PRO_0 == c91_c_IN_DELAY);
  chartInstance->c91_JITStateAnimation[85U] = (uint8_T)
    (chartInstance->c91_h_is_active_PRO_0 == 1U);
  chartInstance->c91_JITStateAnimation[86U] = (uint8_T)
    (chartInstance->c91_is_GT_EX_TEMP_6_L1 == c91_IN_DELAY_SET);
  chartInstance->c91_JITStateAnimation[87U] = (uint8_T)
    (chartInstance->c91_is_GT_EX_TEMP_6_L1 == c91_IN_GRU);
  chartInstance->c91_JITStateAnimation[88U] = (uint8_T)
    (chartInstance->c91_is_GT_EX_TEMP_7_L1 == c91_IN_GRU);
  chartInstance->c91_JITStateAnimation[89U] = (uint8_T)
    (chartInstance->c91_g_is_PRO_0 == c91_IN_ACTION);
  chartInstance->c91_JITStateAnimation[90U] = (uint8_T)
    (chartInstance->c91_g_is_GRU == c91_IN_INIT);
  chartInstance->c91_JITStateAnimation[91U] = (uint8_T)
    (chartInstance->c91_g_is_PRO_0 == c91_c_IN_DELAY);
  chartInstance->c91_JITStateAnimation[92U] = (uint8_T)
    (chartInstance->c91_g_is_active_PRO_0 == 1U);
  chartInstance->c91_JITStateAnimation[93U] = (uint8_T)
    (chartInstance->c91_is_GT_EX_TEMP_7_L1 == c91_b_IN_INIT);
  chartInstance->c91_JITStateAnimation[94U] = (uint8_T)
    (chartInstance->c91_is_GT_EX_TEMP_7_L1 == c91_IN_DELAY_SET);
  chartInstance->c91_JITStateAnimation[95U] = (uint8_T)
    (chartInstance->c91_g_is_PRO_0 == c91_IN_READY);
  chartInstance->c91_JITStateAnimation[96U] = (uint8_T)
    (chartInstance->c91_is_active_GT_EX_TEMP_7_L1 == 1U);
  chartInstance->c91_JITStateAnimation[97U] = (uint8_T)
    (chartInstance->c91_g_is_GRU == c91_IN_CKECK);
  chartInstance->c91_JITStateAnimation[98U] = (uint8_T)
    (chartInstance->c91_is_active_GT_EX_TEMP_6_L1 == 1U);
  chartInstance->c91_JITStateAnimation[99U] = (uint8_T)
    (chartInstance->c91_g_is_PRO_0 == c91_IN_ACTION1);
  chartInstance->c91_JITStateAnimation[100U] = (uint8_T)
    (chartInstance->c91_f_is_PRO_0 == c91_IN_ACTION);
  chartInstance->c91_JITStateAnimation[101U] = (uint8_T)
    (chartInstance->c91_is_GT_EX_TEMP_5_L1 == c91_IN_GRU);
  chartInstance->c91_JITStateAnimation[102U] = (uint8_T)
    (chartInstance->c91_is_GT_EX_TEMP_5_L1 == c91_IN_DELAY_SET);
  chartInstance->c91_JITStateAnimation[103U] = (uint8_T)
    (chartInstance->c91_is_GT_EX_TEMP_8_L1 == c91_IN_DELAY_SET);
  chartInstance->c91_JITStateAnimation[104U] = (uint8_T)
    (chartInstance->c91_f_is_GRU == c91_IN_INIT);
  chartInstance->c91_JITStateAnimation[105U] = (uint8_T)
    (chartInstance->c91_is_GT_EX_TEMP_8_L1 == c91_b_IN_INIT);
  chartInstance->c91_JITStateAnimation[106U] = (uint8_T)
    (chartInstance->c91_f_is_PRO_0 == c91_IN_READY);
  chartInstance->c91_JITStateAnimation[107U] = (uint8_T)
    (chartInstance->c91_f_is_PRO_0 == c91_IN_ACTION1);
  chartInstance->c91_JITStateAnimation[108U] = (uint8_T)
    (chartInstance->c91_f_is_PRO_0 == c91_c_IN_DELAY);
  chartInstance->c91_JITStateAnimation[109U] = (uint8_T)
    (chartInstance->c91_f_is_GRU == c91_IN_CKECK);
  chartInstance->c91_JITStateAnimation[110U] = (uint8_T)
    (chartInstance->c91_f_is_active_PRO_0 == 1U);
  chartInstance->c91_JITStateAnimation[111U] = (uint8_T)
    (chartInstance->c91_is_GT_EX_TEMP_8_L1 == c91_IN_GRU);
  chartInstance->c91_JITStateAnimation[112U] = (uint8_T)
    (chartInstance->c91_is_GT_EX_TEMP_9_L1 == c91_b_IN_INIT);
  chartInstance->c91_JITStateAnimation[113U] = (uint8_T)
    (chartInstance->c91_i_is_GRU == c91_IN_INIT);
  chartInstance->c91_JITStateAnimation[114U] = (uint8_T)
    (chartInstance->c91_i_is_GRU == c91_IN_CKECK);
  chartInstance->c91_JITStateAnimation[115U] = (uint8_T)
    (chartInstance->c91_i_is_active_PRO_0 == 1U);
  chartInstance->c91_JITStateAnimation[116U] = (uint8_T)
    (chartInstance->c91_i_is_PRO_0 == c91_IN_ACTION1);
  chartInstance->c91_JITStateAnimation[117U] = (uint8_T)
    (chartInstance->c91_i_is_PRO_0 == c91_c_IN_DELAY);
  chartInstance->c91_JITStateAnimation[118U] = (uint8_T)
    (chartInstance->c91_is_active_GT_EX_TEMP_9_L1 == 1U);
  chartInstance->c91_JITStateAnimation[119U] = (uint8_T)
    (chartInstance->c91_is_GT_EX_TEMP_10_L1 == c91_b_IN_INIT);
  chartInstance->c91_JITStateAnimation[120U] = (uint8_T)
    (chartInstance->c91_i_is_PRO_0 == c91_IN_READY);
  chartInstance->c91_JITStateAnimation[121U] = (uint8_T)
    (chartInstance->c91_i_is_PRO_0 == c91_IN_ACTION);
  chartInstance->c91_JITStateAnimation[122U] = (uint8_T)
    (chartInstance->c91_is_GT_EX_TEMP_10_L1 == c91_IN_DELAY_SET);
  chartInstance->c91_JITStateAnimation[123U] = (uint8_T)
    (chartInstance->c91_is_GT_EX_TEMP_10_L1 == c91_IN_GRU);
  chartInstance->c91_JITStateAnimation[124U] = (uint8_T)
    (chartInstance->c91_is_active_GT_EX_TEMP_10_L1 == 1U);
  chartInstance->c91_JITStateAnimation[125U] = (uint8_T)
    (chartInstance->c91_j_is_PRO_0 == c91_IN_ACTION);
  chartInstance->c91_JITStateAnimation[126U] = (uint8_T)
    (chartInstance->c91_is_GT_EX_TEMP_9_L1 == c91_IN_GRU);
  chartInstance->c91_JITStateAnimation[127U] = (uint8_T)
    (chartInstance->c91_is_GT_EX_TEMP_9_L1 == c91_IN_DELAY_SET);
  chartInstance->c91_JITStateAnimation[128U] = (uint8_T)
    (chartInstance->c91_j_is_GRU == c91_IN_INIT);
  chartInstance->c91_JITStateAnimation[129U] = (uint8_T)
    (chartInstance->c91_j_is_PRO_0 == c91_IN_READY);
  chartInstance->c91_JITStateAnimation[130U] = (uint8_T)
    (chartInstance->c91_j_is_PRO_0 == c91_IN_ACTION1);
  chartInstance->c91_JITStateAnimation[131U] = (uint8_T)
    (chartInstance->c91_j_is_PRO_0 == c91_c_IN_DELAY);
  chartInstance->c91_JITStateAnimation[132U] = (uint8_T)
    (chartInstance->c91_j_is_GRU == c91_IN_CKECK);
  chartInstance->c91_JITStateAnimation[133U] = (uint8_T)
    (chartInstance->c91_j_is_active_PRO_0 == 1U);
}

static void c91_do_animation_call_c91_ECU_baseline_S
  (SFc91_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c91_ECU_baseline_S
  (SFc91_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c91_ab_y = NULL;
  const mxArray *c91_ac_y = NULL;
  const mxArray *c91_b_y = NULL;
  const mxArray *c91_bb_y = NULL;
  const mxArray *c91_bc_y = NULL;
  const mxArray *c91_c_y = NULL;
  const mxArray *c91_cb_y = NULL;
  const mxArray *c91_cc_y = NULL;
  const mxArray *c91_d_y = NULL;
  const mxArray *c91_db_y = NULL;
  const mxArray *c91_dc_y = NULL;
  const mxArray *c91_e_y = NULL;
  const mxArray *c91_eb_y = NULL;
  const mxArray *c91_ec_y = NULL;
  const mxArray *c91_f_y = NULL;
  const mxArray *c91_fb_y = NULL;
  const mxArray *c91_fc_y = NULL;
  const mxArray *c91_g_y = NULL;
  const mxArray *c91_gb_y = NULL;
  const mxArray *c91_gc_y = NULL;
  const mxArray *c91_h_y = NULL;
  const mxArray *c91_hb_y = NULL;
  const mxArray *c91_hc_y = NULL;
  const mxArray *c91_i_y = NULL;
  const mxArray *c91_ib_y = NULL;
  const mxArray *c91_ic_y = NULL;
  const mxArray *c91_j_y = NULL;
  const mxArray *c91_jb_y = NULL;
  const mxArray *c91_jc_y = NULL;
  const mxArray *c91_k_y = NULL;
  const mxArray *c91_kb_y = NULL;
  const mxArray *c91_kc_y = NULL;
  const mxArray *c91_l_y = NULL;
  const mxArray *c91_lb_y = NULL;
  const mxArray *c91_lc_y = NULL;
  const mxArray *c91_m_y = NULL;
  const mxArray *c91_mb_y = NULL;
  const mxArray *c91_mc_y = NULL;
  const mxArray *c91_n_y = NULL;
  const mxArray *c91_nb_y = NULL;
  const mxArray *c91_nc_y = NULL;
  const mxArray *c91_o_y = NULL;
  const mxArray *c91_ob_y = NULL;
  const mxArray *c91_oc_y = NULL;
  const mxArray *c91_p_y = NULL;
  const mxArray *c91_pb_y = NULL;
  const mxArray *c91_pc_y = NULL;
  const mxArray *c91_q_y = NULL;
  const mxArray *c91_qb_y = NULL;
  const mxArray *c91_qc_y = NULL;
  const mxArray *c91_r_y = NULL;
  const mxArray *c91_rb_y = NULL;
  const mxArray *c91_rc_y = NULL;
  const mxArray *c91_s_y = NULL;
  const mxArray *c91_sb_y = NULL;
  const mxArray *c91_sc_y = NULL;
  const mxArray *c91_st;
  const mxArray *c91_t_y = NULL;
  const mxArray *c91_tb_y = NULL;
  const mxArray *c91_tc_y = NULL;
  const mxArray *c91_u_y = NULL;
  const mxArray *c91_ub_y = NULL;
  const mxArray *c91_uc_y = NULL;
  const mxArray *c91_v_y = NULL;
  const mxArray *c91_vb_y = NULL;
  const mxArray *c91_vc_y = NULL;
  const mxArray *c91_w_y = NULL;
  const mxArray *c91_wb_y = NULL;
  const mxArray *c91_wc_y = NULL;
  const mxArray *c91_x_y = NULL;
  const mxArray *c91_xb_y = NULL;
  const mxArray *c91_xc_y = NULL;
  const mxArray *c91_y = NULL;
  const mxArray *c91_y_y = NULL;
  const mxArray *c91_yb_y = NULL;
  const mxArray *c91_yc_y = NULL;
  c91_st = NULL;
  c91_st = NULL;
  c91_y = NULL;
  sf_mex_assign(&c91_y, sf_mex_createcellmatrix(74, 1), false);
  c91_b_y = NULL;
  sf_mex_assign(&c91_b_y, sf_mex_create("y", &chartInstance->c91_TEMP_RESULT, 5,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 0, c91_b_y);
  c91_c_y = NULL;
  sf_mex_assign(&c91_c_y, sf_mex_create("y",
    &chartInstance->c91_is_active_c91_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 1, c91_c_y);
  c91_d_y = NULL;
  sf_mex_assign(&c91_d_y, sf_mex_create("y",
    &chartInstance->c91_is_active_ALTER_MP_TEST_SEL_PRO, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c91_y, 2, c91_d_y);
  c91_e_y = NULL;
  sf_mex_assign(&c91_e_y, sf_mex_create("y",
    &chartInstance->c91_is_active_ALTER_MP_TEST_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 3, c91_e_y);
  c91_f_y = NULL;
  sf_mex_assign(&c91_f_y, sf_mex_create("y",
    &chartInstance->c91_is_active_ALTER_RESET_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 4, c91_f_y);
  c91_g_y = NULL;
  sf_mex_assign(&c91_g_y, sf_mex_create("y",
    &chartInstance->c91_is_active_ALTER_MP_TEST_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 5, c91_g_y);
  c91_h_y = NULL;
  sf_mex_assign(&c91_h_y, sf_mex_create("y",
    &chartInstance->c91_is_active_GT_SOC_EX_TEMP_L1_GRU_, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c91_y, 6, c91_h_y);
  c91_i_y = NULL;
  sf_mex_assign(&c91_i_y, sf_mex_create("y",
    &chartInstance->c91_is_active_GT_EX_TEMP_1_L1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 7, c91_i_y);
  c91_j_y = NULL;
  sf_mex_assign(&c91_j_y, sf_mex_create("y", &chartInstance->c91_is_active_PRO_0,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 8, c91_j_y);
  c91_k_y = NULL;
  sf_mex_assign(&c91_k_y, sf_mex_create("y",
    &chartInstance->c91_is_active_GT_EX_TEMP_2_L1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 9, c91_k_y);
  c91_l_y = NULL;
  sf_mex_assign(&c91_l_y, sf_mex_create("y",
    &chartInstance->c91_b_is_active_PRO_0, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 10, c91_l_y);
  c91_m_y = NULL;
  sf_mex_assign(&c91_m_y, sf_mex_create("y",
    &chartInstance->c91_is_active_GT_EX_TEMP_3_L1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 11, c91_m_y);
  c91_n_y = NULL;
  sf_mex_assign(&c91_n_y, sf_mex_create("y",
    &chartInstance->c91_c_is_active_PRO_0, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 12, c91_n_y);
  c91_o_y = NULL;
  sf_mex_assign(&c91_o_y, sf_mex_create("y",
    &chartInstance->c91_is_active_GT_EX_TEMP_4_L1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 13, c91_o_y);
  c91_p_y = NULL;
  sf_mex_assign(&c91_p_y, sf_mex_create("y",
    &chartInstance->c91_d_is_active_PRO_0, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 14, c91_p_y);
  c91_q_y = NULL;
  sf_mex_assign(&c91_q_y, sf_mex_create("y",
    &chartInstance->c91_e_is_active_PRO_0, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 15, c91_q_y);
  c91_r_y = NULL;
  sf_mex_assign(&c91_r_y, sf_mex_create("y",
    &chartInstance->c91_is_active_GT_EX_TEMP_5_L1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 16, c91_r_y);
  c91_s_y = NULL;
  sf_mex_assign(&c91_s_y, sf_mex_create("y",
    &chartInstance->c91_is_active_GT_EX_TEMP_8_L1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 17, c91_s_y);
  c91_t_y = NULL;
  sf_mex_assign(&c91_t_y, sf_mex_create("y",
    &chartInstance->c91_h_is_active_PRO_0, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 18, c91_t_y);
  c91_u_y = NULL;
  sf_mex_assign(&c91_u_y, sf_mex_create("y",
    &chartInstance->c91_g_is_active_PRO_0, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 19, c91_u_y);
  c91_v_y = NULL;
  sf_mex_assign(&c91_v_y, sf_mex_create("y",
    &chartInstance->c91_is_active_GT_EX_TEMP_7_L1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 20, c91_v_y);
  c91_w_y = NULL;
  sf_mex_assign(&c91_w_y, sf_mex_create("y",
    &chartInstance->c91_is_active_GT_EX_TEMP_6_L1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 21, c91_w_y);
  c91_x_y = NULL;
  sf_mex_assign(&c91_x_y, sf_mex_create("y",
    &chartInstance->c91_f_is_active_PRO_0, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 22, c91_x_y);
  c91_y_y = NULL;
  sf_mex_assign(&c91_y_y, sf_mex_create("y",
    &chartInstance->c91_i_is_active_PRO_0, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 23, c91_y_y);
  c91_ab_y = NULL;
  sf_mex_assign(&c91_ab_y, sf_mex_create("y",
    &chartInstance->c91_is_active_GT_EX_TEMP_9_L1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 24, c91_ab_y);
  c91_bb_y = NULL;
  sf_mex_assign(&c91_bb_y, sf_mex_create("y",
    &chartInstance->c91_is_active_GT_EX_TEMP_10_L1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 25, c91_bb_y);
  c91_cb_y = NULL;
  sf_mex_assign(&c91_cb_y, sf_mex_create("y",
    &chartInstance->c91_j_is_active_PRO_0, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 26, c91_cb_y);
  c91_db_y = NULL;
  sf_mex_assign(&c91_db_y, sf_mex_create("y",
    &chartInstance->c91_is_ALTER_MP_TEST_SEL_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 27, c91_db_y);
  c91_eb_y = NULL;
  sf_mex_assign(&c91_eb_y, sf_mex_create("y",
    &chartInstance->c91_is_ALTER_MP_TEST_GRU, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 28, c91_eb_y);
  c91_fb_y = NULL;
  sf_mex_assign(&c91_fb_y, sf_mex_create("y",
    &chartInstance->c91_is_ALTER_RESET_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 29, c91_fb_y);
  c91_gb_y = NULL;
  sf_mex_assign(&c91_gb_y, sf_mex_create("y",
    &chartInstance->c91_is_ALTER_MP_TEST_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 30, c91_gb_y);
  c91_hb_y = NULL;
  sf_mex_assign(&c91_hb_y, sf_mex_create("y", &chartInstance->c91_is_GRU, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 31, c91_hb_y);
  c91_ib_y = NULL;
  sf_mex_assign(&c91_ib_y, sf_mex_create("y",
    &chartInstance->c91_is_GT_EX_TEMP_1_L1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 32, c91_ib_y);
  c91_jb_y = NULL;
  sf_mex_assign(&c91_jb_y, sf_mex_create("y", &chartInstance->c91_is_PRO_0, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 33, c91_jb_y);
  c91_kb_y = NULL;
  sf_mex_assign(&c91_kb_y, sf_mex_create("y", &chartInstance->c91_b_is_GRU, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 34, c91_kb_y);
  c91_lb_y = NULL;
  sf_mex_assign(&c91_lb_y, sf_mex_create("y",
    &chartInstance->c91_is_GT_EX_TEMP_2_L1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 35, c91_lb_y);
  c91_mb_y = NULL;
  sf_mex_assign(&c91_mb_y, sf_mex_create("y", &chartInstance->c91_b_is_PRO_0, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 36, c91_mb_y);
  c91_nb_y = NULL;
  sf_mex_assign(&c91_nb_y, sf_mex_create("y", &chartInstance->c91_c_is_GRU, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 37, c91_nb_y);
  c91_ob_y = NULL;
  sf_mex_assign(&c91_ob_y, sf_mex_create("y",
    &chartInstance->c91_is_GT_EX_TEMP_3_L1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 38, c91_ob_y);
  c91_pb_y = NULL;
  sf_mex_assign(&c91_pb_y, sf_mex_create("y", &chartInstance->c91_c_is_PRO_0, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 39, c91_pb_y);
  c91_qb_y = NULL;
  sf_mex_assign(&c91_qb_y, sf_mex_create("y", &chartInstance->c91_d_is_GRU, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 40, c91_qb_y);
  c91_rb_y = NULL;
  sf_mex_assign(&c91_rb_y, sf_mex_create("y",
    &chartInstance->c91_is_GT_EX_TEMP_4_L1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 41, c91_rb_y);
  c91_sb_y = NULL;
  sf_mex_assign(&c91_sb_y, sf_mex_create("y", &chartInstance->c91_d_is_PRO_0, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 42, c91_sb_y);
  c91_tb_y = NULL;
  sf_mex_assign(&c91_tb_y, sf_mex_create("y", &chartInstance->c91_e_is_PRO_0, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 43, c91_tb_y);
  c91_ub_y = NULL;
  sf_mex_assign(&c91_ub_y, sf_mex_create("y",
    &chartInstance->c91_is_GT_EX_TEMP_5_L1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 44, c91_ub_y);
  c91_vb_y = NULL;
  sf_mex_assign(&c91_vb_y, sf_mex_create("y",
    &chartInstance->c91_is_GT_EX_TEMP_8_L1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 45, c91_vb_y);
  c91_wb_y = NULL;
  sf_mex_assign(&c91_wb_y, sf_mex_create("y", &chartInstance->c91_h_is_PRO_0, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 46, c91_wb_y);
  c91_xb_y = NULL;
  sf_mex_assign(&c91_xb_y, sf_mex_create("y", &chartInstance->c91_f_is_GRU, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 47, c91_xb_y);
  c91_yb_y = NULL;
  sf_mex_assign(&c91_yb_y, sf_mex_create("y", &chartInstance->c91_g_is_GRU, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 48, c91_yb_y);
  c91_ac_y = NULL;
  sf_mex_assign(&c91_ac_y, sf_mex_create("y", &chartInstance->c91_g_is_PRO_0, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 49, c91_ac_y);
  c91_bc_y = NULL;
  sf_mex_assign(&c91_bc_y, sf_mex_create("y",
    &chartInstance->c91_is_GT_EX_TEMP_7_L1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 50, c91_bc_y);
  c91_cc_y = NULL;
  sf_mex_assign(&c91_cc_y, sf_mex_create("y",
    &chartInstance->c91_is_GT_EX_TEMP_6_L1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 51, c91_cc_y);
  c91_dc_y = NULL;
  sf_mex_assign(&c91_dc_y, sf_mex_create("y", &chartInstance->c91_e_is_GRU, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 52, c91_dc_y);
  c91_ec_y = NULL;
  sf_mex_assign(&c91_ec_y, sf_mex_create("y", &chartInstance->c91_f_is_PRO_0, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 53, c91_ec_y);
  c91_fc_y = NULL;
  sf_mex_assign(&c91_fc_y, sf_mex_create("y", &chartInstance->c91_h_is_GRU, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 54, c91_fc_y);
  c91_gc_y = NULL;
  sf_mex_assign(&c91_gc_y, sf_mex_create("y", &chartInstance->c91_i_is_PRO_0, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 55, c91_gc_y);
  c91_hc_y = NULL;
  sf_mex_assign(&c91_hc_y, sf_mex_create("y",
    &chartInstance->c91_is_GT_EX_TEMP_9_L1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 56, c91_hc_y);
  c91_ic_y = NULL;
  sf_mex_assign(&c91_ic_y, sf_mex_create("y", &chartInstance->c91_j_is_GRU, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 57, c91_ic_y);
  c91_jc_y = NULL;
  sf_mex_assign(&c91_jc_y, sf_mex_create("y",
    &chartInstance->c91_is_GT_EX_TEMP_10_L1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 58, c91_jc_y);
  c91_kc_y = NULL;
  sf_mex_assign(&c91_kc_y, sf_mex_create("y", &chartInstance->c91_i_is_GRU, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 59, c91_kc_y);
  c91_lc_y = NULL;
  sf_mex_assign(&c91_lc_y, sf_mex_create("y", &chartInstance->c91_j_is_PRO_0, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 60, c91_lc_y);
  c91_mc_y = NULL;
  sf_mex_assign(&c91_mc_y, sf_mex_create("y",
    &chartInstance->c91_temporalCounter_i2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 61, c91_mc_y);
  c91_nc_y = NULL;
  sf_mex_assign(&c91_nc_y, sf_mex_create("y",
    &chartInstance->c91_temporalCounter_i1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 62, c91_nc_y);
  c91_oc_y = NULL;
  sf_mex_assign(&c91_oc_y, sf_mex_create("y",
    &chartInstance->c91_temporalCounter_i3, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 63, c91_oc_y);
  c91_pc_y = NULL;
  sf_mex_assign(&c91_pc_y, sf_mex_create("y",
    &chartInstance->c91_temporalCounter_i4, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 64, c91_pc_y);
  c91_qc_y = NULL;
  sf_mex_assign(&c91_qc_y, sf_mex_create("y",
    &chartInstance->c91_temporalCounter_i5, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 65, c91_qc_y);
  c91_rc_y = NULL;
  sf_mex_assign(&c91_rc_y, sf_mex_create("y",
    &chartInstance->c91_temporalCounter_i6, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 66, c91_rc_y);
  c91_sc_y = NULL;
  sf_mex_assign(&c91_sc_y, sf_mex_create("y",
    &chartInstance->c91_temporalCounter_i7, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 67, c91_sc_y);
  c91_tc_y = NULL;
  sf_mex_assign(&c91_tc_y, sf_mex_create("y",
    &chartInstance->c91_temporalCounter_i10, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 68, c91_tc_y);
  c91_uc_y = NULL;
  sf_mex_assign(&c91_uc_y, sf_mex_create("y",
    &chartInstance->c91_temporalCounter_i8, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 69, c91_uc_y);
  c91_vc_y = NULL;
  sf_mex_assign(&c91_vc_y, sf_mex_create("y",
    &chartInstance->c91_temporalCounter_i9, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 70, c91_vc_y);
  c91_wc_y = NULL;
  sf_mex_assign(&c91_wc_y, sf_mex_create("y",
    &chartInstance->c91_temporalCounter_i11, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 71, c91_wc_y);
  c91_xc_y = NULL;
  sf_mex_assign(&c91_xc_y, sf_mex_create("y",
    &chartInstance->c91_temporalCounter_i12, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 72, c91_xc_y);
  c91_yc_y = NULL;
  sf_mex_assign(&c91_yc_y, sf_mex_create("y",
    &chartInstance->c91_temporalCounter_i13, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c91_y, 73, c91_yc_y);
  sf_mex_assign(&c91_st, c91_y, false);
  return c91_st;
}

static void set_sim_state_c91_ECU_baseline_S(SFc91_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c91_st)
{
  const mxArray *c91_u;
  c91_u = sf_mex_dup(c91_st);
  chartInstance->c91_TEMP_RESULT = c91_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 0)), "TEMP_RESULT");
  chartInstance->c91_is_active_c91_ECU_baseline_S = c91_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c91_u, 1)),
     "is_active_c91_ECU_baseline_S");
  chartInstance->c91_is_active_ALTER_MP_TEST_SEL_PRO = c91_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c91_u, 2)),
     "is_active_ALTER_MP_TEST_SEL_PRO");
  chartInstance->c91_is_active_ALTER_MP_TEST_GRU = c91_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c91_u, 3)),
     "is_active_ALTER_MP_TEST_GRU");
  chartInstance->c91_is_active_ALTER_RESET_PRO = c91_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c91_u, 4)),
     "is_active_ALTER_RESET_PRO");
  chartInstance->c91_is_active_ALTER_MP_TEST_PRO = c91_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c91_u, 5)),
     "is_active_ALTER_MP_TEST_PRO");
  chartInstance->c91_is_active_GT_SOC_EX_TEMP_L1_GRU_ = c91_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c91_u, 6)),
     "is_active_GT_SOC_EX_TEMP_L1_GRU_");
  chartInstance->c91_is_active_GT_EX_TEMP_1_L1 = c91_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c91_u, 7)),
     "is_active_GT_EX_TEMP_1_L1");
  chartInstance->c91_is_active_PRO_0 = c91_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 8)), "is_active_PRO_0");
  chartInstance->c91_is_active_GT_EX_TEMP_2_L1 = c91_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c91_u, 9)),
     "is_active_GT_EX_TEMP_2_L1");
  chartInstance->c91_b_is_active_PRO_0 = c91_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 10)), "is_active_PRO_0");
  chartInstance->c91_is_active_GT_EX_TEMP_3_L1 = c91_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c91_u, 11)),
     "is_active_GT_EX_TEMP_3_L1");
  chartInstance->c91_c_is_active_PRO_0 = c91_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 12)), "is_active_PRO_0");
  chartInstance->c91_is_active_GT_EX_TEMP_4_L1 = c91_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c91_u, 13)),
     "is_active_GT_EX_TEMP_4_L1");
  chartInstance->c91_d_is_active_PRO_0 = c91_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 14)), "is_active_PRO_0");
  chartInstance->c91_e_is_active_PRO_0 = c91_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 15)), "is_active_PRO_0");
  chartInstance->c91_is_active_GT_EX_TEMP_5_L1 = c91_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c91_u, 16)),
     "is_active_GT_EX_TEMP_5_L1");
  chartInstance->c91_is_active_GT_EX_TEMP_8_L1 = c91_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c91_u, 17)),
     "is_active_GT_EX_TEMP_8_L1");
  chartInstance->c91_h_is_active_PRO_0 = c91_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 18)), "is_active_PRO_0");
  chartInstance->c91_g_is_active_PRO_0 = c91_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 19)), "is_active_PRO_0");
  chartInstance->c91_is_active_GT_EX_TEMP_7_L1 = c91_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c91_u, 20)),
     "is_active_GT_EX_TEMP_7_L1");
  chartInstance->c91_is_active_GT_EX_TEMP_6_L1 = c91_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c91_u, 21)),
     "is_active_GT_EX_TEMP_6_L1");
  chartInstance->c91_f_is_active_PRO_0 = c91_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 22)), "is_active_PRO_0");
  chartInstance->c91_i_is_active_PRO_0 = c91_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 23)), "is_active_PRO_0");
  chartInstance->c91_is_active_GT_EX_TEMP_9_L1 = c91_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c91_u, 24)),
     "is_active_GT_EX_TEMP_9_L1");
  chartInstance->c91_is_active_GT_EX_TEMP_10_L1 = c91_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c91_u, 25)),
     "is_active_GT_EX_TEMP_10_L1");
  chartInstance->c91_j_is_active_PRO_0 = c91_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 26)), "is_active_PRO_0");
  chartInstance->c91_is_ALTER_MP_TEST_SEL_PRO = c91_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c91_u, 27)),
     "is_ALTER_MP_TEST_SEL_PRO");
  chartInstance->c91_is_ALTER_MP_TEST_GRU = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 28)), "is_ALTER_MP_TEST_GRU");
  chartInstance->c91_is_ALTER_RESET_PRO = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 29)), "is_ALTER_RESET_PRO");
  chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 30)), "is_ALTER_MP_TEST_PRO");
  chartInstance->c91_is_GRU = c91_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c91_u, 31)), "is_GRU");
  chartInstance->c91_is_GT_EX_TEMP_1_L1 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 32)), "is_GT_EX_TEMP_1_L1");
  chartInstance->c91_is_PRO_0 = c91_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c91_u, 33)), "is_PRO_0");
  chartInstance->c91_b_is_GRU = c91_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c91_u, 34)), "is_GRU");
  chartInstance->c91_is_GT_EX_TEMP_2_L1 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 35)), "is_GT_EX_TEMP_2_L1");
  chartInstance->c91_b_is_PRO_0 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 36)), "is_PRO_0");
  chartInstance->c91_c_is_GRU = c91_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c91_u, 37)), "is_GRU");
  chartInstance->c91_is_GT_EX_TEMP_3_L1 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 38)), "is_GT_EX_TEMP_3_L1");
  chartInstance->c91_c_is_PRO_0 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 39)), "is_PRO_0");
  chartInstance->c91_d_is_GRU = c91_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c91_u, 40)), "is_GRU");
  chartInstance->c91_is_GT_EX_TEMP_4_L1 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 41)), "is_GT_EX_TEMP_4_L1");
  chartInstance->c91_d_is_PRO_0 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 42)), "is_PRO_0");
  chartInstance->c91_e_is_PRO_0 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 43)), "is_PRO_0");
  chartInstance->c91_is_GT_EX_TEMP_5_L1 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 44)), "is_GT_EX_TEMP_5_L1");
  chartInstance->c91_is_GT_EX_TEMP_8_L1 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 45)), "is_GT_EX_TEMP_8_L1");
  chartInstance->c91_h_is_PRO_0 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 46)), "is_PRO_0");
  chartInstance->c91_f_is_GRU = c91_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c91_u, 47)), "is_GRU");
  chartInstance->c91_g_is_GRU = c91_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c91_u, 48)), "is_GRU");
  chartInstance->c91_g_is_PRO_0 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 49)), "is_PRO_0");
  chartInstance->c91_is_GT_EX_TEMP_7_L1 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 50)), "is_GT_EX_TEMP_7_L1");
  chartInstance->c91_is_GT_EX_TEMP_6_L1 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 51)), "is_GT_EX_TEMP_6_L1");
  chartInstance->c91_e_is_GRU = c91_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c91_u, 52)), "is_GRU");
  chartInstance->c91_f_is_PRO_0 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 53)), "is_PRO_0");
  chartInstance->c91_h_is_GRU = c91_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c91_u, 54)), "is_GRU");
  chartInstance->c91_i_is_PRO_0 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 55)), "is_PRO_0");
  chartInstance->c91_is_GT_EX_TEMP_9_L1 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 56)), "is_GT_EX_TEMP_9_L1");
  chartInstance->c91_j_is_GRU = c91_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c91_u, 57)), "is_GRU");
  chartInstance->c91_is_GT_EX_TEMP_10_L1 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 58)), "is_GT_EX_TEMP_10_L1");
  chartInstance->c91_i_is_GRU = c91_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c91_u, 59)), "is_GRU");
  chartInstance->c91_j_is_PRO_0 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 60)), "is_PRO_0");
  chartInstance->c91_temporalCounter_i2 = c91_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 61)), "temporalCounter_i2");
  chartInstance->c91_temporalCounter_i1 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 62)), "temporalCounter_i1");
  chartInstance->c91_temporalCounter_i3 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 63)), "temporalCounter_i3");
  chartInstance->c91_temporalCounter_i4 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 64)), "temporalCounter_i4");
  chartInstance->c91_temporalCounter_i5 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 65)), "temporalCounter_i5");
  chartInstance->c91_temporalCounter_i6 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 66)), "temporalCounter_i6");
  chartInstance->c91_temporalCounter_i7 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 67)), "temporalCounter_i7");
  chartInstance->c91_temporalCounter_i10 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 68)), "temporalCounter_i10");
  chartInstance->c91_temporalCounter_i8 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 69)), "temporalCounter_i8");
  chartInstance->c91_temporalCounter_i9 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 70)), "temporalCounter_i9");
  chartInstance->c91_temporalCounter_i11 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 71)), "temporalCounter_i11");
  chartInstance->c91_temporalCounter_i12 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 72)), "temporalCounter_i12");
  chartInstance->c91_temporalCounter_i13 = c91_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c91_u, 73)), "temporalCounter_i13");
  sf_mex_assign(&chartInstance->c91_setSimStateSideEffectsInfo,
                c91_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c91_u, 74)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c91_u);
  chartInstance->c91_doSetSimStateSideEffects = 1U;
  c91_update_jit_animation_c91_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c91_st);
}

static void c91_initialize_debuginfo_c91_ECU_baseline_S
  (SFc91_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c91_sv[4] = { "CPARA", "CSF_EN", "MEM_SOC_FILTER",
    "MEM_PAST_SOC_FILTER" };

  int32_T c91_i;
  int32_T c91_i1;
  uint32_T c91_uv[4];
  uint32_T c91_uv1[4];
  void *c91_rv[4];
  void *c91_rv1[4];
  void *c91_rv2[4];
  c91_rv[0] = (void *)&c91_sf_marshallIn_matrix5000_real_T;
  c91_rv[1] = (void *)&c91_sf_marshallIn_matrix600_boolean_T;
  c91_rv[2] = (void *)&c91_sf_marshallIn_matrix16_real_T;
  c91_rv[3] = (void *)&c91_sf_marshallIn_matrix16_real_T;
  c91_rv1[0] = (void *)&c91_sf_marshallOut_matrix5000_real_T;
  c91_rv1[1] = (void *)&c91_sf_marshallOut_matrix600_boolean_T;
  c91_rv1[2] = (void *)&c91_sf_marshallOut_matrix16_real_T;
  c91_rv1[3] = (void *)&c91_sf_marshallOut_matrix16_real_T;
  c91_rv2[0] = (void *)chartInstance->c91_CPARA;
  c91_rv2[1] = (void *)chartInstance->c91_CSF_EN;
  c91_rv2[2] = (void *)chartInstance->c91_MEM_SOC_FILTER;
  c91_rv2[3] = (void *)chartInstance->c91_MEM_PAST_SOC_FILTER;
  for (c91_i = 0; c91_i < 4; c91_i++) {
    c91_uv[c91_i] = 0U;
  }

  for (c91_i1 = 0; c91_i1 < 4; c91_i1++) {
    c91_uv1[c91_i1] = 0U;
  }

  sfListenerPushScopeForChartJitOff(chartInstance->c91_RuntimeVar, 0U, 4U,
    c91_sv, c91_uv, &c91_rv2[0U], &c91_rv1[0U], &c91_rv[0U], c91_uv1);
}

static void initSimStructsc91_ECU_baseline_S(SFc91_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c91_ALTER_MP_TEST_SEL_PRO(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c91_d;
  real_T c91_d1;
  real_T c91_d2;
  real_T c91_d3;
  real_T c91_d4;
  real_T c91_d5;
  int16_T c91_i;
  int16_T c91_i1;
  int16_T c91_i2;
  int16_T c91_i3;
  int16_T c91_i4;
  int16_T c91_i5;
  int16_T c91_i6;
  int16_T c91_i7;
  uint16_T c91_u;
  boolean_T c91_b_out;
  boolean_T c91_b_temp;
  boolean_T c91_c_out;
  boolean_T c91_c_temp;
  boolean_T c91_d_out;
  boolean_T c91_d_temp;
  boolean_T c91_e_out;
  boolean_T c91_e_temp;
  boolean_T c91_f_out;
  boolean_T c91_f_temp;
  boolean_T c91_g_out;
  boolean_T c91_g_temp;
  boolean_T c91_guard1;
  boolean_T c91_guard2;
  boolean_T c91_guard3;
  boolean_T c91_guard4;
  boolean_T c91_guard5;
  boolean_T c91_h_out;
  boolean_T c91_h_temp;
  boolean_T c91_i_out;
  boolean_T c91_i_temp;
  boolean_T c91_j_out;
  boolean_T c91_j_temp;
  boolean_T c91_k_out;
  boolean_T c91_k_temp;
  boolean_T c91_l_out;
  boolean_T c91_l_temp;
  boolean_T c91_m_out;
  boolean_T c91_m_temp;
  boolean_T c91_n_out;
  boolean_T c91_n_temp;
  boolean_T c91_o_temp;
  boolean_T c91_out;
  boolean_T c91_p_temp;
  boolean_T c91_q_temp;
  boolean_T c91_r_temp;
  boolean_T c91_s_temp;
  boolean_T c91_t_temp;
  boolean_T c91_temp;
  boolean_T c91_u_temp;
  boolean_T c91_v_temp;
  boolean_T c91_w_temp;
  boolean_T c91_x_temp;
  c91_guard1 = false;
  c91_guard2 = false;
  c91_guard3 = false;
  c91_guard4 = false;
  c91_guard5 = false;
  switch (chartInstance->c91_is_ALTER_MP_TEST_SEL_PRO) {
   case c91_IN_ACT:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 15, 0, c91_IN_ACT);
    sf_temporal_value_range_check_min(chartInstance->S, 2791U, (real_T)(uint32_T)
      TICK_50, 0.0);
    c91_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 52U, 0,
      (chartInstance->c91_sfEvent == c91_event_Timer) != 0U);
    if (c91_temp) {
      c91_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 52U, 1,
        (chartInstance->c91_temporalCounter_i1 >= (uint32_T)TICK_50) != 0U);
    }

    c91_b_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      52U, 0U, c91_temp != 0U);
    if (c91_b_out) {
      chartInstance->c91_JITTransitionAnimation[52U] = 1U;
      chartInstance->c91_is_ALTER_MP_TEST_SEL_PRO = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_ALTER_MP_TEST_SEL_PRO = c91_IN_DELAY;
      sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK_F = false;
    }
    break;

   case c91_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 15, 0, c91_IN_DELAY);
    chartInstance->c91_JITTransitionAnimation[53U] = 1U;
    chartInstance->c91_is_ALTER_MP_TEST_SEL_PRO = c91_IN_NO_ACTIVE_CHILD;
    chartInstance->c91_is_ALTER_MP_TEST_SEL_PRO = c91_IN_START;
    chartInstance->c91_temporalCounter_i1 = 0U;
    break;

   case c91_IN_START:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 15, 0, c91_IN_START);
    sf_temporal_value_range_check_min(chartInstance->S, 2188U, 2.0, 0.0);
    c91_b_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 4U, 0,
      (chartInstance->c91_sfEvent == c91_event_Timer) != 0U);
    if (c91_b_temp) {
      c91_b_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 4U,
        1, (chartInstance->c91_temporalCounter_i1 >= 2U) != 0U);
    }

    c91_c_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      4U, 0U, c91_b_temp != 0U);
    if (c91_c_out) {
      chartInstance->c91_JITTransitionAnimation[4U] = 1U;
      c91_d_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 6U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 6U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_LMP_TEST_STATE, 2.0, 0, 1U,
         sECU_baseline_SLocalData.m_m_LMP_TEST_STATE != 2) != 0U);
      if (!c91_d_temp) {
        c91_i2 = ALARM_RESULT_QAl7lwekdsjF7siSPUjnnC((int32_T)
          sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
          &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)GT_PMAX_1_SF);
        c91_d_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 6U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 6U, 1U, (real_T)c91_i2, 1.0, 0,
           0U, c91_i2 == 1) != 0U);
      }

      c91_f_temp = c91_d_temp;
      if (!c91_f_temp) {
        c91_i3 = ALARM_RESULT_QAl7lwekdsjF7siSPUjnnC((int32_T)
          sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
          &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)AL_PMAX_1_SF);
        c91_f_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 6U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 6U, 2U, (real_T)c91_i3, 1.0, 0,
           0U, c91_i3 == 1) != 0U);
      }

      c91_g_temp = c91_f_temp;
      if (!c91_g_temp) {
        c91_d = (*chartInstance->c91_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 2190U, 151, 5, 0U, (int32_T)DEF_EN_ALTER_MP_TEST, 0,
           4999)];
        c91_g_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 6U,
          3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 6U, 3U, c91_d, 0.0, -1, 0U,
           c91_d == 0.0) != 0U);
      }

      c91_h_temp = c91_g_temp;
      if (!c91_h_temp) {
        c91_h_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 6U,
          4, (sECU_baseline_SLocalData.m_m_OP_MODE != RUN) != 0U);
      }

      c91_i_temp = c91_h_temp;
      if (!c91_i_temp) {
        c91_i_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 6U,
          5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 6U, 4U, (real_T)
           sECU_baseline_SLocalData.m_m_PT_MODE, 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_PT_MODE) != 0U);
      }

      c91_j_temp = c91_i_temp;
      if (!c91_j_temp) {
        c91_j_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 6U,
          6, (sECU_baseline_SLocalData.m_m_MODE != DIESEL) != 0U);
      }

      c91_k_temp = c91_j_temp;
      if (!c91_k_temp) {
        c91_d1 = (*chartInstance->c91_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 2190U, 251, 5, 0U, (int32_T)
           DEF_ALTER_MP_TEST_MAX_LOAD, 0, 4999)];
        c91_l_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 6U,
          7, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 6U, 5U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD, c91_d1, -1, 3U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD <= c91_d1) != 0U);
        if (c91_l_temp) {
          c91_d2 = (*chartInstance->c91_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 2190U, 302, 5, 0U, (int32_T)
             DEF_ALTER_MP_TEST_MIN_LOAD, 0, 4999)];
          c91_l_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
            6U, 8, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c91_covrtInstance, 5U, 6U, 6U,
             sECU_baseline_SLocalData.m_m_LAI_LOAD, c91_d2, -1, 5U,
             sECU_baseline_SLocalData.m_m_LAI_LOAD >= c91_d2) != 0U);
        }

        c91_k_temp = !c91_l_temp;
      }

      c91_i_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
        5U, 6U, 0U, c91_k_temp != 0U);
      if (c91_i_out) {
        chartInstance->c91_JITTransitionAnimation[6U] = 1U;
        chartInstance->c91_JITTransitionAnimation[5U] = 1U;
        sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_RESULT = 0U;
        c91_u = sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_RESULT;
        sf_mex_printf("%s =\\n", "LALTER_MP_TEST_RESULT");
        sf_mex_call(chartInstance->c91_fEmlrtCtx, NULL, "disp", 0U, 1U, 11,
                    c91_u);
        c91_guard1 = true;
      } else {
        c91_m_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 8U,
          0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 8U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_LMP_TEST_STATE, 2.0, 0, 1U,
           sECU_baseline_SLocalData.m_m_LMP_TEST_STATE != 2) != 0U);
        if (!c91_m_temp) {
          c91_i4 = ALARM_RESULT_QAl7lwekdsjF7siSPUjnnC((int32_T)
            sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
            &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)
            GT_PMAX_1_SF);
          c91_m_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
            8U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c91_covrtInstance, 5U, 8U, 1U, (real_T)c91_i4, 1.0,
             0, 0U, c91_i4 == 1) != 0U);
        }

        c91_n_temp = c91_m_temp;
        if (!c91_n_temp) {
          c91_i5 = ALARM_RESULT_QAl7lwekdsjF7siSPUjnnC((int32_T)
            sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
            &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)
            AL_PMAX_1_SF);
          c91_n_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
            8U, 2, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c91_covrtInstance, 5U, 8U, 2U, (real_T)c91_i5, 1.0,
             0, 0U, c91_i5 == 1) != 0U);
        }

        c91_o_temp = c91_n_temp;
        if (!c91_o_temp) {
          c91_d3 = (*chartInstance->c91_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 2192U, 152, 5, 0U, (int32_T)DEF_EN_ALTER_MP_TEST,
             0, 4999)];
          c91_o_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
            8U, 3, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c91_covrtInstance, 5U, 8U, 3U, c91_d3, 0.0, -1, 0U,
             c91_d3 == 0.0) != 0U);
        }

        c91_p_temp = c91_o_temp;
        if (!c91_p_temp) {
          c91_p_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
            8U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE != RUN) != 0U);
        }

        c91_q_temp = c91_p_temp;
        if (!c91_q_temp) {
          c91_q_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
            8U, 5, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c91_covrtInstance, 5U, 8U, 4U, (real_T)
             sECU_baseline_SLocalData.m_m_PT_MODE, 1.0, 0, 0U, (int32_T)
             sECU_baseline_SLocalData.m_m_PT_MODE) != 0U);
        }

        c91_r_temp = c91_q_temp;
        if (!c91_r_temp) {
          c91_r_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
            8U, 6, (sECU_baseline_SLocalData.m_m_MODE != DIESEL) != 0U);
        }

        c91_s_temp = c91_r_temp;
        if (!c91_s_temp) {
          c91_d4 = (*chartInstance->c91_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 2192U, 254, 5, 0U, (int32_T)
             DEF_ALTER_MP_TEST_MAX_LOAD, 0, 4999)];
          c91_t_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
            8U, 7, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c91_covrtInstance, 5U, 8U, 5U,
             sECU_baseline_SLocalData.m_m_LAI_LOAD, c91_d4, -1, 3U,
             sECU_baseline_SLocalData.m_m_LAI_LOAD <= c91_d4) != 0U);
          if (c91_t_temp) {
            c91_d5 = (*chartInstance->c91_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 2192U, 305, 5, 0U, (int32_T)
               DEF_ALTER_MP_TEST_MIN_LOAD, 0, 4999)];
            c91_t_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
              8U, 8, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c91_covrtInstance, 5U, 8U, 6U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD, c91_d5, -1, 5U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD >= c91_d5) != 0U);
          }

          c91_s_temp = !c91_t_temp;
        }

        c91_j_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
          5U, 8U, 0U, (!c91_s_temp) != 0U);
        if (c91_j_out) {
          chartInstance->c91_JITTransitionAnimation[8U] = 1U;
          c91_i6 = ALARM_RESULT_QAl7lwekdsjF7siSPUjnnC((int32_T)
            sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
            &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)
            GT_EX_TEMP_1_L1);
          c91_u_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
            10U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c91_covrtInstance, 5U, 10U, 0U, (real_T)c91_i6, 0.0,
             0, 0U, c91_i6 == 0) != 0U);
          if (c91_u_temp) {
            c91_i7 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
              (chartInstance->S, 2246U, 67, 12, 308U, (int32_T)GT_PREV_BCKUP_PT,
               0, 499)];
            c91_u_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
              10U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c91_covrtInstance, 5U, 10U, 1U, (real_T)c91_i7,
               1.0, 0, 0U, c91_i7 == 1) != 0U);
          }

          c91_v_temp = c91_u_temp;
          if (c91_v_temp) {
            c91_v_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
              10U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c91_covrtInstance, 5U, 10U, 2U, (real_T)
               sECU_baseline_SLocalData.m_m_RESET_PT, 0.0, 0, 0U,
               !sECU_baseline_SLocalData.m_m_RESET_PT) != 0U);
          }

          c91_k_out = covrtTransitionDecUpdateFcn
            (chartInstance->c91_covrtInstance, 5U, 10U, 0U, c91_v_temp != 0U);
          if (c91_k_out) {
            chartInstance->c91_JITTransitionAnimation[10U] = 1U;
            c91_l_out = covrtTransitionDecUpdateFcn
              (chartInstance->c91_covrtInstance, 5U, 43U, 0U, covrtCondUpdateFcn
               (chartInstance->c91_covrtInstance, 5U, 43U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance, 5U,
                 43U, 0U, (real_T)
                 sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_RESULT, 2.0, 0, 1U,
                 sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_RESULT != 2) != 0U)
               != 0U);
            if (c91_l_out) {
              chartInstance->c91_JITTransitionAnimation[43U] = 1U;
              chartInstance->c91_JITTransitionAnimation[11U] = 1U;
              c91_w_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance,
                5U, 48U, 0, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c91_covrtInstance, 5U, 48U, 0U, (real_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_ING, 0.0, 0, 0U,
                 !sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_ING) != 0U);
              if (c91_w_temp) {
                c91_w_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance,
                  5U, 48U, 1, (boolean_T)covrtRelationalopUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 48U, 1U, (real_T)
                   sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_RESULT, 1.0, 0,
                   1U, sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_RESULT != 1)
                  != 0U);
              }

              c91_m_out = covrtTransitionDecUpdateFcn
                (chartInstance->c91_covrtInstance, 5U, 48U, 0U, c91_w_temp != 0U);
              if (c91_m_out) {
                chartInstance->c91_JITTransitionAnimation[48U] = 1U;
                chartInstance->c91_JITTransitionAnimation[2U] = 1U;
                sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST = true;
                c91_guard2 = true;
              } else {
                c91_x_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance,
                  5U, 50U, 0, (boolean_T)covrtRelationalopUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 50U, 0U, (real_T)
                   sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_ING, 0.0, 0,
                   0U, !sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_ING) !=
                  0U);
                if (!c91_x_temp) {
                  c91_x_temp = covrtCondUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 50U, 1, (boolean_T)
                     covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance,
                      5U, 50U, 1U, (real_T)
                      sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_RESULT, 1.0, 0,
                      0U, sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_RESULT ==
                      1) != 0U);
                }

                c91_n_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 50U, 0U, c91_x_temp !=
                   0U);
                if (c91_n_out) {
                  chartInstance->c91_JITTransitionAnimation[50U] = 1U;
                  chartInstance->c91_JITTransitionAnimation[49U] = 1U;
                  c91_guard2 = true;
                } else {
                  c91_guard5 = true;
                }
              }
            } else {
              c91_guard5 = true;
            }
          } else {
            c91_guard4 = true;
          }
        }
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 15, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c91_is_ALTER_MP_TEST_SEL_PRO = c91_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c91_guard5) {
    c91_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      44U, 0U, (!covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 44U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      44U, 0U, (real_T)sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_RESULT, 2.0,
      0, 1U, sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_RESULT != 2) != 0U)) !=
      0U);
    if (c91_out) {
      chartInstance->c91_JITTransitionAnimation[44U] = 1U;
      c91_d_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
        5U, 41U, 0U, (!covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
        41U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 41U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST, 0.0, 0, 4U,
         sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST > 0) != 0U)) != 0U);
      if (c91_d_out) {
        chartInstance->c91_JITTransitionAnimation[41U] = 1U;
        chartInstance->c91_JITTransitionAnimation[46U] = 1U;
        c91_guard1 = true;
      } else {
        c91_e_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
          5U, 42U, 0U, covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          42U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 42U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST, 0.0, 0, 4U,
           sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST > 0) != 0U) != 0U);
        if (c91_e_out) {
          chartInstance->c91_JITTransitionAnimation[42U] = 1U;
          chartInstance->c91_JITTransitionAnimation[45U] = 1U;
          c91_guard3 = true;
        } else {
          c91_guard4 = true;
        }
      }
    } else {
      c91_guard4 = true;
    }
  }

  if (c91_guard4) {
    c91_i = ALARM_RESULT_QAl7lwekdsjF7siSPUjnnC((int32_T)
      sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
      &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)GT_EX_TEMP_1_L1);
    c91_c_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 0U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      0U, 0U, (real_T)c91_i, 0.0, 0, 0U, c91_i == 0) != 0U);
    if (c91_c_temp) {
      c91_i1 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 2171U, 68, 12, 308U, (int32_T)GT_PREV_BCKUP_PT, 0,
         499)];
      c91_c_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 0U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 0U, 1U, (real_T)c91_i1, 1.0, 0,
         0U, c91_i1 == 1) != 0U);
    }

    c91_e_temp = c91_c_temp;
    if (c91_e_temp) {
      c91_e_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 0U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 0U, 2U, (real_T)
         sECU_baseline_SLocalData.m_m_RESET_PT, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_RESET_PT) != 0U);
    }

    c91_f_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      0U, 0U, (!c91_e_temp) != 0U);
    if (c91_f_out) {
      chartInstance->c91_JITTransitionAnimation[0U] = 1U;
      c91_g_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
        5U, 9U, 0U, covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 9U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 9U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST, 0.0, 0, 4U,
         sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST > 0) != 0U) != 0U);
      if (c91_g_out) {
        chartInstance->c91_JITTransitionAnimation[9U] = 1U;
        c91_guard3 = true;
      } else {
        c91_h_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
          5U, 35U, 0U, (!covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          35U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 35U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST, 0.0, 0, 4U,
           sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST > 0) != 0U)) != 0U);
        if (c91_h_out) {
          chartInstance->c91_JITTransitionAnimation[35U] = 1U;
          c91_guard1 = true;
        }
      }
    }
  }

  if (c91_guard3) {
    chartInstance->c91_JITTransitionAnimation[7U] = 1U;
    c91_guard2 = true;
  }

  if (c91_guard2) {
    chartInstance->c91_is_ALTER_MP_TEST_SEL_PRO = c91_IN_NO_ACTIVE_CHILD;
    chartInstance->c91_is_ALTER_MP_TEST_SEL_PRO = c91_IN_START;
    chartInstance->c91_temporalCounter_i1 = 0U;
  }

  if (c91_guard1) {
    chartInstance->c91_JITTransitionAnimation[3U] = 1U;
    chartInstance->c91_is_ALTER_MP_TEST_SEL_PRO = c91_IN_NO_ACTIVE_CHILD;
    chartInstance->c91_is_ALTER_MP_TEST_SEL_PRO = c91_IN_ACT;
    chartInstance->c91_temporalCounter_i1 = 0U;
    sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST = false;
    sECU_baseline_SLocalData.m_m_LALTER_RESET_CMD = false;
    sECU_baseline_SLocalData.m_m_LALTER_RESET = false;
    ALTER_SOC_SAVE_QAl7lwekdsjF7siSPUjnnC((int32_T)
      sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL, 0U);
    sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK = false;
    sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST = 0U;
    ALTER_MP_TEST_RESULT_MEMSET_QAl7lwekdsjF7siSPUjnnC((int32_T)
      sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
      &sECU_baseline_SLocalData.m_m_LMP_GT_CODE[0]);
    sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_ING = false;
    sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK_F = true;
  }
}

static void c91_ALTER_MP_TEST_BLK(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c91_d;
  real_T c91_d1;
  real_T c91_d2;
  real_T c91_d3;
  real_T c91_d4;
  real_T c91_d5;
  real_T c91_d6;
  int16_T c91_i;
  uint16_T c91_u;
  uint8_T c91_u1;
  boolean_T c91_b_out;
  boolean_T c91_b_temp;
  boolean_T c91_c_out;
  boolean_T c91_c_temp;
  boolean_T c91_d_out;
  boolean_T c91_d_temp;
  boolean_T c91_e_out;
  boolean_T c91_e_temp;
  boolean_T c91_f_out;
  boolean_T c91_f_temp;
  boolean_T c91_g_out;
  boolean_T c91_g_temp;
  boolean_T c91_h_out;
  boolean_T c91_h_temp;
  boolean_T c91_i_out;
  boolean_T c91_i_temp;
  boolean_T c91_j_out;
  boolean_T c91_j_temp;
  boolean_T c91_k_out;
  boolean_T c91_k_temp;
  boolean_T c91_l_out;
  boolean_T c91_l_temp;
  boolean_T c91_out;
  boolean_T c91_temp;
  c91_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
    20U, 0U, covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 20U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance, 5U,
    20U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST, 0.0, 0, 0U,
    !sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST) != 0U) != 0U);
  if (c91_out) {
    chartInstance->c91_JITTransitionAnimation[20U] = 1U;
    sECU_baseline_SLocalData.m_m_CTRL[c91_m_const_SELECT_PILOT_INJECTION_CTRL] =
      1U;
    sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST = 0U;
    c91_u = sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST;
    sf_mex_printf("%s =\\n", "LALTER_MP_TEST_ST");
    sf_mex_call(chartInstance->c91_fEmlrtCtx, NULL, "disp", 0U, 1U, 11, c91_u);
    switch (chartInstance->c91_is_ALTER_MP_TEST_PRO) {
     case c91_IN_DELAY01:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 2, 1,
                        c91_IN_DELAY01);
      chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_NO_ACTIVE_CHILD;
      break;

     case c91_b_IN_START:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 2, 1,
                        c91_b_IN_START);
      chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_NO_ACTIVE_CHILD;
      break;

     case c91_IN_STATE1:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 2, 1,
                        c91_IN_STATE1);
      chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_NO_ACTIVE_CHILD;
      break;

     case c91_IN_STATE10:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 2, 1,
                        c91_IN_STATE10);
      chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_NO_ACTIVE_CHILD;
      break;

     case c91_IN_STATE11:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 2, 1,
                        c91_IN_STATE11);
      chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_NO_ACTIVE_CHILD;
      break;

     case c91_IN_STATE3:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 2, 1,
                        c91_IN_STATE3);
      chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_NO_ACTIVE_CHILD;
      break;

     case c91_IN_STATE5:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 2, 1,
                        c91_IN_STATE5);
      chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_NO_ACTIVE_CHILD;
      break;

     case c91_IN_STATE7:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 2, 1,
                        c91_IN_STATE7);
      chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_NO_ACTIVE_CHILD;
      break;

     case c91_IN_STATE8:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 2, 1,
                        c91_IN_STATE8);
      chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_NO_ACTIVE_CHILD;
      break;

     case c91_IN_STATE9:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 2, 1,
                        c91_IN_STATE9);
      chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 2, 1, 0);
      chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c91_is_active_ALTER_MP_TEST_PRO = 0U;
    chartInstance->c91_is_ALTER_MP_TEST_GRU = c91_IN_NO_ACTIVE_CHILD;
    chartInstance->c91_is_ALTER_MP_TEST_GRU = c91_c_IN_DELAY;
    chartInstance->c91_temporalCounter_i13 = 0U;
  } else {
    switch (chartInstance->c91_is_ALTER_MP_TEST_PRO) {
     case c91_IN_DELAY01:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 2, 0,
                        c91_IN_DELAY01);
      sf_temporal_value_range_check_min(chartInstance->S, 2564U, 2.0, 0.0);
      c91_b_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 47U,
        0, (chartInstance->c91_sfEvent == c91_event_Timer) != 0U);
      if (c91_b_temp) {
        c91_b_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          47U, 1, (chartInstance->c91_temporalCounter_i13 >= 2U) != 0U);
      }

      c91_c_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
        5U, 47U, 0U, c91_b_temp != 0U);
      if (c91_c_out) {
        chartInstance->c91_JITTransitionAnimation[47U] = 1U;
        chartInstance->c91_JITTransitionAnimation[15U] = 1U;
        sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_RESULT = 2U;
        sECU_baseline_SLocalData.m_m_CTRL[c91_m_const_SELECT_PILOT_INJECTION_CTRL]
          = 1U;
        sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST = 5U;
        chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_NO_ACTIVE_CHILD;
        chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_STATE8;
      }
      break;

     case c91_b_IN_START:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 2, 0,
                        c91_b_IN_START);
      c91_b_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
        5U, 23U, 0U, covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
        23U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 23U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST, 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST) != 0U) != 0U);
      if (c91_b_out) {
        chartInstance->c91_JITTransitionAnimation[23U] = 1U;
        chartInstance->c91_JITTransitionAnimation[12U] = 1U;
        sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST = 1U;
        sECU_baseline_SLocalData.m_m_CTRL[c91_m_const_SELECT_PILOT_INJECTION_CTRL]
          = 30U;
        chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_NO_ACTIVE_CHILD;
        chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_STATE1;
      }
      break;

     case c91_IN_STATE1:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 2, 0,
                        c91_IN_STATE1);
      c91_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 16U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance,
        5U, 16U, 0U, *chartInstance->c91_AI_MP_TIMING, 0.0, -1, 0U,
        *chartInstance->c91_AI_MP_TIMING == 0.0) != 0U);
      if (!c91_temp) {
        c91_j_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          16U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 16U, 1U,
           *chartInstance->c91_AI_MP_TIMING, 0.01, -1, 2U,
           *chartInstance->c91_AI_MP_TIMING < 0.01) != 0U);
        if (c91_j_temp) {
          c91_j_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
            16U, 2, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c91_covrtInstance, 5U, 16U, 2U,
             *chartInstance->c91_AI_MP_TIMING, -0.01, -1, 4U,
             *chartInstance->c91_AI_MP_TIMING > -0.01) != 0U);
        }

        c91_temp = c91_j_temp;
      }

      c91_k_temp = c91_temp;
      if (c91_k_temp) {
        c91_d4 = fCal_PID_Gain_QAl7lwekdsjF7siSPUjnnC((uint8_T)PILOTINDU_DIESEL,
          *chartInstance->c91_AI_ENGINE_SPEED,
          sECU_baseline_SLocalData.m_m_LAI_LOAD, 0U);
        c91_k_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          16U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 16U, 3U,
           *chartInstance->c91_AI_MP_DURATION, c91_d4, -1, 5U,
           *chartInstance->c91_AI_MP_DURATION >= c91_d4) != 0U);
      }

      c91_k_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
        5U, 16U, 0U, c91_k_temp != 0U);
      if (c91_k_out) {
        chartInstance->c91_JITTransitionAnimation[16U] = 1U;
        chartInstance->c91_JITTransitionAnimation[30U] = 1U;
        sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST = 2U;
        chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_NO_ACTIVE_CHILD;
        chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_STATE3;
        chartInstance->c91_temporalCounter_i13 = 0U;
      }
      break;

     case c91_IN_STATE10:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 2, 0,
                        c91_IN_STATE10);
      c91_d = fCal_PID_Gain_QAl7lwekdsjF7siSPUjnnC((uint8_T)PILOTINDU_DIESEL,
        *chartInstance->c91_AI_ENGINE_SPEED,
        sECU_baseline_SLocalData.m_m_LAI_LOAD, 0U);
      c91_c_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 39U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 39U, 0U,
         *chartInstance->c91_AI_MP_DURATION, c91_d, -1, 3U,
         *chartInstance->c91_AI_MP_DURATION <= c91_d) != 0U);
      if (c91_c_temp) {
        c91_d2 = fCal_PID_Gain_QAl7lwekdsjF7siSPUjnnC((uint8_T)PILOTINT_DIESEL, *
          chartInstance->c91_AI_ENGINE_SPEED,
          sECU_baseline_SLocalData.m_m_LAI_LOAD, 0U);
        c91_c_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          39U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 39U, 1U,
           *chartInstance->c91_AI_MP_TIMING, c91_d2, -1, 5U,
           *chartInstance->c91_AI_MP_TIMING >= c91_d2) != 0U);
      }

      c91_d_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
        5U, 39U, 0U, c91_c_temp != 0U);
      if (c91_d_out) {
        chartInstance->c91_JITTransitionAnimation[39U] = 1U;
        chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_NO_ACTIVE_CHILD;
        chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_STATE11;
        chartInstance->c91_temporalCounter_i13 = 0U;
      }
      break;

     case c91_IN_STATE11:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 2, 0,
                        c91_IN_STATE11);
      sf_temporal_value_range_check_min(chartInstance->S, 2427U, 3.0, 0.0);
      c91_d_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 38U,
        0, (chartInstance->c91_sfEvent == c91_event_Timer) != 0U);
      if (c91_d_temp) {
        c91_d_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          38U, 1, (chartInstance->c91_temporalCounter_i13 >= 3U) != 0U);
      }

      c91_e_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
        5U, 38U, 0U, c91_d_temp != 0U);
      if (c91_e_out) {
        chartInstance->c91_JITTransitionAnimation[38U] = 1U;
        chartInstance->c91_JITTransitionAnimation[37U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST = false;
        chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_NO_ACTIVE_CHILD;
        chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_b_IN_START;
      }
      break;

     case c91_IN_STATE3:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 2, 0,
                        c91_IN_STATE3);
      sf_temporal_value_range_check_min(chartInstance->S, 2358U, (real_T)
        (uint32_T)(3 * TICK_50), 0.0);
      c91_e_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 25U,
        0, (chartInstance->c91_sfEvent == c91_event_Timer) != 0U);
      if (c91_e_temp) {
        c91_e_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          25U, 1, (chartInstance->c91_temporalCounter_i13 >= (uint32_T)(3 *
          TICK_50)) != 0U);
      }

      c91_f_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
        5U, 25U, 0U, c91_e_temp != 0U);
      if (c91_f_out) {
        chartInstance->c91_JITTransitionAnimation[25U] = 1U;
        chartInstance->c91_JITTransitionAnimation[13U] = 1U;
        ALTER_SOC_SAVE_QAl7lwekdsjF7siSPUjnnC((int32_T)
          sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL, 1U);
        chartInstance->c91_JITTransitionAnimation[31U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK = true;
        sECU_baseline_SLocalData.m_m_CTRL[c91_m_const_SELECT_PILOT_INJECTION_CTRL]
          = 31U;
        sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST = 3U;
        chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_NO_ACTIVE_CHILD;
        chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_STATE5;
      }
      break;

     case c91_IN_STATE5:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 2, 0,
                        c91_IN_STATE5);
      c91_i = ALARM_RESULT_QAl7lwekdsjF7siSPUjnnC((int32_T)
        sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
        &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)GT_EX_TEMP_1_L1);
      c91_f_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 36U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 36U, 0U, (real_T)c91_i, 0.0, 0,
         0U, c91_i == 0) != 0U);
      if (c91_f_temp) {
        c91_u1 = ALTER_MP_TEST_RESULT_QAl7lwekdsjF7siSPUjnnC((int32_T)
          sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
          &sECU_baseline_SLocalData.m_m_LMP_GT_CODE[0]);
        c91_f_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          36U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 36U, 1U, (real_T)c91_u1,
           (real_T)sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL, 0, 0U, c91_u1 ==
           sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL) != 0U);
      }

      c91_g_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
        5U, 36U, 0U, c91_f_temp != 0U);
      if (c91_g_out) {
        chartInstance->c91_JITTransitionAnimation[36U] = 1U;
        chartInstance->c91_JITTransitionAnimation[40U] = 1U;
        sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_RESULT = 1U;
        sECU_baseline_SLocalData.m_m_CTRL[c91_m_const_SELECT_PILOT_INJECTION_CTRL]
          = 1U;
        sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST = 5U;
        sECU_baseline_SLocalData.m_m_LALTER_RESET = true;
        sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK = false;
        chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_NO_ACTIVE_CHILD;
        chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_STATE10;
      } else {
        c91_d5 = (*chartInstance->c91_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 2347U, 20, 5, 0U, (int32_T)DEF_MP_TEST_DU, 0, 4999)];
        c91_l_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          22U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 22U, 0U,
           *chartInstance->c91_AI_MP_DURATION, c91_d5, -1, 5U,
           *chartInstance->c91_AI_MP_DURATION >= c91_d5) != 0U);
        if (c91_l_temp) {
          c91_d6 = (*chartInstance->c91_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 2347U, 72, 5, 0U, (int32_T)DEF_MP_TEST_TIMING, 0,
             4999)];
          c91_l_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
            22U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c91_covrtInstance, 5U, 22U, 1U,
             -*chartInstance->c91_AI_MP_TIMING, c91_d6, -1, 5U,
             -*chartInstance->c91_AI_MP_TIMING >= c91_d6) != 0U);
        }

        c91_l_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
          5U, 22U, 0U, c91_l_temp != 0U);
        if (c91_l_out) {
          chartInstance->c91_JITTransitionAnimation[22U] = 1U;
          chartInstance->c91_JITTransitionAnimation[32U] = 1U;
          sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST = 4U;
          chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_NO_ACTIVE_CHILD;
          chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_STATE7;
          chartInstance->c91_temporalCounter_i13 = 0U;
        }
      }
      break;

     case c91_IN_STATE7:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 2, 0,
                        c91_IN_STATE7);
      sf_temporal_value_range_check_min(chartInstance->S, 2341U, (real_T)
        (uint32_T)(3 * TICK_50), 0.0);
      c91_g_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 19U,
        0, (chartInstance->c91_sfEvent == c91_event_Timer) != 0U);
      if (c91_g_temp) {
        c91_g_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          19U, 1, (chartInstance->c91_temporalCounter_i13 >= (uint32_T)(3 *
          TICK_50)) != 0U);
      }

      c91_h_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
        5U, 19U, 0U, c91_g_temp != 0U);
      if (c91_h_out) {
        chartInstance->c91_JITTransitionAnimation[19U] = 1U;
        chartInstance->c91_JITTransitionAnimation[34U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK = false;
        chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_NO_ACTIVE_CHILD;
        chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_DELAY01;
        chartInstance->c91_temporalCounter_i13 = 0U;
      }
      break;

     case c91_IN_STATE8:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 2, 0,
                        c91_IN_STATE8);
      c91_d1 = fCal_PID_Gain_QAl7lwekdsjF7siSPUjnnC((uint8_T)PILOTINDU_DIESEL,
        *chartInstance->c91_AI_ENGINE_SPEED,
        sECU_baseline_SLocalData.m_m_LAI_LOAD, 0U);
      c91_h_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 14U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 14U, 0U,
         *chartInstance->c91_AI_MP_DURATION, c91_d1, -1, 3U,
         *chartInstance->c91_AI_MP_DURATION <= c91_d1) != 0U);
      if (c91_h_temp) {
        c91_d3 = fCal_PID_Gain_QAl7lwekdsjF7siSPUjnnC((uint8_T)PILOTINT_DIESEL, *
          chartInstance->c91_AI_ENGINE_SPEED,
          sECU_baseline_SLocalData.m_m_LAI_LOAD, 0U);
        c91_h_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          14U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 14U, 1U,
           *chartInstance->c91_AI_MP_TIMING, c91_d3, -1, 5U,
           *chartInstance->c91_AI_MP_TIMING >= c91_d3) != 0U);
      }

      c91_i_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
        5U, 14U, 0U, c91_h_temp != 0U);
      if (c91_i_out) {
        chartInstance->c91_JITTransitionAnimation[14U] = 1U;
        chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_NO_ACTIVE_CHILD;
        chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_STATE9;
        chartInstance->c91_temporalCounter_i13 = 0U;
      }
      break;

     case c91_IN_STATE9:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 2, 0,
                        c91_IN_STATE9);
      sf_temporal_value_range_check_min(chartInstance->S, 2382U, 3.0, 0.0);
      c91_i_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 33U,
        0, (chartInstance->c91_sfEvent == c91_event_Timer) != 0U);
      if (c91_i_temp) {
        c91_i_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          33U, 1, (chartInstance->c91_temporalCounter_i13 >= 3U) != 0U);
      }

      c91_j_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
        5U, 33U, 0U, c91_i_temp != 0U);
      if (c91_j_out) {
        chartInstance->c91_JITTransitionAnimation[33U] = 1U;
        chartInstance->c91_JITTransitionAnimation[17U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST = false;
        chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_NO_ACTIVE_CHILD;
        chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_b_IN_START;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 2, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_IN_NO_ACTIVE_CHILD;
      break;
    }
  }
}

static void c91_GT_SOC_EX_TEMP_L1_GRU_(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c91_i;
  int16_T c91_i1;
  boolean_T c91_b_out;
  boolean_T c91_b_temp;
  boolean_T c91_c_out;
  boolean_T c91_c_temp;
  boolean_T c91_d_out;
  boolean_T c91_d_temp;
  boolean_T c91_e_out;
  boolean_T c91_e_temp;
  boolean_T c91_f_out;
  boolean_T c91_f_temp;
  boolean_T c91_g_out;
  boolean_T c91_g_temp;
  boolean_T c91_guard1;
  boolean_T c91_h_out;
  boolean_T c91_i_out;
  boolean_T c91_j_out;
  boolean_T c91_k_out;
  boolean_T c91_out;
  boolean_T c91_temp;
  c91_GT_EX_TEMP_1_L1(chartInstance);
  c91_GT_EX_TEMP_2_L1(chartInstance);
  c91_GT_EX_TEMP_3_L1(chartInstance);
  c91_GT_EX_TEMP_4_L1(chartInstance);
  c91_GT_EX_TEMP_5_L1(chartInstance);
  c91_GT_EX_TEMP_6_L1(chartInstance);
  c91_GT_EX_TEMP_7_L1(chartInstance);
  c91_GT_EX_TEMP_8_L1(chartInstance);
  c91_GT_EX_TEMP_9_L1(chartInstance);
  c91_guard1 = false;
  switch (chartInstance->c91_is_GT_EX_TEMP_10_L1) {
   case c91_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 24, 0,
                      c91_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 3017U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_50), 0.0);
    c91_b_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 179U,
      0, (chartInstance->c91_sfEvent == c91_event_Timer) != 0U);
    if (c91_b_temp) {
      c91_b_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 179U,
        1, (chartInstance->c91_temporalCounter_i12 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_50)) != 0U);
    }

    c91_b_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      179U, 0U, c91_b_temp != 0U);
    if (c91_b_out) {
      chartInstance->c91_JITTransitionAnimation[179U] = 1U;
      chartInstance->c91_is_GT_EX_TEMP_10_L1 = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_GT_EX_TEMP_10_L1 = c91_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 3009U, 11, 12, 308U, (int32_T)GT_EX_TEMP_10_L1, 0,
         499)] = false;
    }
    break;

   case c91_IN_GRU:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 24, 0, c91_IN_GRU);
    c91_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 178U, 0,
      (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
    if (!c91_temp) {
      c91_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 178U,
        1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
    }

    c91_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      178U, 0U, c91_temp != 0U);
    if (c91_out) {
      chartInstance->c91_JITTransitionAnimation[178U] = 1U;
      switch (chartInstance->c91_j_is_GRU) {
       case c91_IN_CKECK:
        covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 26, 1,
                          c91_IN_CKECK);
        c91_j_exit_internal_CKECK(chartInstance);
        chartInstance->c91_j_is_GRU = c91_IN_NO_ACTIVE_CHILD;
        break;

       case c91_IN_INIT:
        covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 26, 1,
                          c91_IN_INIT);
        chartInstance->c91_j_is_GRU = c91_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 26, 1, 0);
        chartInstance->c91_j_is_GRU = c91_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c91_is_GT_EX_TEMP_10_L1 = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_GT_EX_TEMP_10_L1 = c91_IN_DELAY_SET;
      chartInstance->c91_temporalCounter_i12 = 0U;
    } else {
      c91_i1 = (int16_T)(*chartInstance->c91_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 3021U, 3, 6, 0U, (int32_T)P_GT_EX_TEMP_L1, 0, 599)];
      c91_d_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 182U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 182U, 0U, (real_T)c91_i1, 1.0, 0,
         0U, c91_i1 == 1) != 0U);
      if (c91_d_temp) {
        c91_d_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          182U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 182U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[9], 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[9]) != 0U);
      }

      c91_d_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
        5U, 182U, 0U, (!c91_d_temp) != 0U);
      if (c91_d_out) {
        chartInstance->c91_JITTransitionAnimation[182U] = 1U;
        c91_guard1 = true;
      } else {
        c91_e_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          180U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 180U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_LMP_GT_CODE[9], 1.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_LMP_GT_CODE[9] == 1) != 0U);
        if (c91_e_temp) {
          c91_e_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
            180U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c91_covrtInstance, 5U, 180U, 1U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK, 0.0, 0, 0U,
             !sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK) != 0U);
        }

        c91_e_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
          5U, 180U, 0U, c91_e_temp != 0U);
        if (c91_e_out) {
          chartInstance->c91_JITTransitionAnimation[180U] = 1U;
          c91_guard1 = true;
        } else {
          switch (chartInstance->c91_j_is_GRU) {
           case c91_IN_CKECK:
            covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 26, 0,
                              c91_IN_CKECK);
            c91_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c91_covrtInstance, 5U, 191U, 0U,
               covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 191U, 0,
                                  (boolean_T)covrtRelationalopUpdateFcn
                                  (chartInstance->c91_covrtInstance, 5U, 191U,
                 0U, (real_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK_F, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK_F) != 0U) !=
               0U);
            if (c91_f_out) {
              chartInstance->c91_JITTransitionAnimation[191U] = 1U;
              c91_j_exit_internal_CKECK(chartInstance);
              chartInstance->c91_j_is_GRU = c91_IN_NO_ACTIVE_CHILD;
              chartInstance->c91_j_is_GRU = c91_IN_INIT;
            } else {
              switch (chartInstance->c91_j_is_PRO_0) {
               case c91_IN_ACTION:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 28, 0,
                                  c91_IN_ACTION);
                break;

               case c91_IN_ACTION1:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 28, 0,
                                  c91_IN_ACTION1);
                break;

               case c91_c_IN_DELAY:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 28, 0,
                                  c91_c_IN_DELAY);
                c91_get_SOC_DEV(chartInstance);
                c91_get_SOC_DEV(chartInstance);
                c91_h_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 185U, 0U,
                   (!covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
                     185U, 0, (boolean_T)covrtRelationalopUpdateFcn
                     (chartInstance->c91_covrtInstance, 5U, 185U, 0U,
                      (*chartInstance->c91_MEM_SOC_FILTER)[9] -
                      (*chartInstance->c91_MEM_PAST_SOC_FILTER)[9],
                      -*chartInstance->c91_SOC_DEV_address, -1, 5U,
                      (*chartInstance->c91_MEM_SOC_FILTER)[9] -
                      (*chartInstance->c91_MEM_PAST_SOC_FILTER)[9] >=
                      -*chartInstance->c91_SOC_DEV_address) != 0U)) != 0U);
                if (c91_h_out) {
                  chartInstance->c91_JITTransitionAnimation[185U] = 1U;
                  chartInstance->c91_j_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                  chartInstance->c91_j_is_PRO_0 = c91_IN_READY;
                } else {
                  sf_temporal_value_range_check_min(chartInstance->S, 3037U,
                    (real_T)(uint32_T)TICK_50, 0.0);
                  c91_g_temp = covrtCondUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 193U, 0,
                     (chartInstance->c91_sfEvent == c91_event_Timer) != 0U);
                  if (c91_g_temp) {
                    c91_g_temp = covrtCondUpdateFcn
                      (chartInstance->c91_covrtInstance, 5U, 193U, 1,
                       (chartInstance->c91_temporalCounter_i12 >= (uint32_T)
                        TICK_50) != 0U);
                  }

                  c91_k_out = covrtTransitionDecUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 193U, 0U, c91_g_temp
                     != 0U);
                  if (c91_k_out) {
                    chartInstance->c91_JITTransitionAnimation[193U] = 1U;
                    chartInstance->c91_j_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                    chartInstance->c91_j_is_PRO_0 = c91_IN_ACTION;
                    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                      (chartInstance->S, 3026U, 12, 12, 308U, (int32_T)
                       GT_EX_TEMP_10_L1, 0, 499)] = false;
                    sECU_baseline_SLocalData.m_m_LMP_GT_CODE[9] = 1U;
                  }
                }
                break;

               case c91_IN_READY:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 28, 0,
                                  c91_IN_READY);
                c91_f_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance,
                  5U, 192U, 0, (boolean_T)covrtRelationalopUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 192U, 0U, (real_T)
                   sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK, 0.0, 0,
                   0U, !sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK) !=
                  0U);
                if (c91_f_temp) {
                  c91_f_temp = covrtCondUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 192U, 1, (boolean_T)
                     covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance,
                      5U, 192U, 1U, (real_T)
                      sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST, 4.0, 0, 0U,
                      sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST == 4) != 0U);
                }

                c91_i_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 192U, 0U, c91_f_temp !=
                   0U);
                if (c91_i_out) {
                  chartInstance->c91_JITTransitionAnimation[192U] = 1U;
                  chartInstance->c91_j_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                  chartInstance->c91_j_is_PRO_0 = c91_IN_ACTION1;
                  sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                    (chartInstance->S, 3039U, 13, 12, 308U, (int32_T)
                     GT_EX_TEMP_10_L1, 0, 499)] = true;
                } else {
                  c91_get_SOC_DEV(chartInstance);
                  c91_get_SOC_DEV(chartInstance);
                  c91_j_out = covrtTransitionDecUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 190U, 0U,
                     covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
                                        190U, 0, (boolean_T)
                                        covrtRelationalopUpdateFcn
                                        (chartInstance->c91_covrtInstance, 5U,
                       190U, 0U, (*chartInstance->c91_MEM_SOC_FILTER)[9] -
                       (*chartInstance->c91_MEM_PAST_SOC_FILTER)[9],
                       -*chartInstance->c91_SOC_DEV_address, -1, 5U,
                       (*chartInstance->c91_MEM_SOC_FILTER)[9] -
                       (*chartInstance->c91_MEM_PAST_SOC_FILTER)[9] >=
                       -*chartInstance->c91_SOC_DEV_address) != 0U) != 0U);
                  if (c91_j_out) {
                    chartInstance->c91_JITTransitionAnimation[190U] = 1U;
                    chartInstance->c91_j_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                    chartInstance->c91_j_is_PRO_0 = c91_c_IN_DELAY;
                    chartInstance->c91_temporalCounter_i12 = 0U;
                  }
                }
                break;

               default:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 28, 0, 0);

                /* Unreachable state, for coverage only */
                chartInstance->c91_j_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                break;
              }
            }
            break;

           case c91_IN_INIT:
            covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 26, 0,
                              c91_IN_INIT);
            c91_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c91_covrtInstance, 5U, 177U, 0U,
               covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 177U, 0,
                                  (boolean_T)covrtRelationalopUpdateFcn
                                  (chartInstance->c91_covrtInstance, 5U, 177U,
                 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK,
                 1.0, 0, 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK) != 0U) !=
               0U);
            if (c91_g_out) {
              chartInstance->c91_JITTransitionAnimation[177U] = 1U;
              chartInstance->c91_j_is_GRU = c91_IN_NO_ACTIVE_CHILD;
              chartInstance->c91_j_is_GRU = c91_IN_CKECK;
              chartInstance->c91_j_is_active_PRO_0 = 1U;
              chartInstance->c91_JITTransitionAnimation[183U] = 1U;
              chartInstance->c91_j_is_PRO_0 = c91_IN_READY;
            }
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 26, 0, 0);

            /* Unreachable state, for coverage only */
            chartInstance->c91_j_is_GRU = c91_IN_NO_ACTIVE_CHILD;
            break;
          }
        }
      }
    }
    break;

   case c91_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 24, 0, c91_b_IN_INIT);
    c91_i = (int16_T)(*chartInstance->c91_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 3011U, 2, 6, 0U, (int32_T)P_GT_EX_TEMP_L1, 0, 599)];
    c91_c_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 175U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance,
      5U, 175U, 0U, (real_T)c91_i, 1.0, 0, 0U, c91_i == 1) != 0U);
    if (c91_c_temp) {
      c91_c_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 175U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 175U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[9], 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[9]) != 0U);
    }

    c91_c_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      175U, 0U, c91_c_temp != 0U);
    if (c91_c_out) {
      chartInstance->c91_JITTransitionAnimation[175U] = 1U;
      chartInstance->c91_is_GT_EX_TEMP_10_L1 = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_GT_EX_TEMP_10_L1 = c91_IN_GRU;
      chartInstance->c91_JITTransitionAnimation[181U] = 1U;
      chartInstance->c91_j_is_GRU = c91_IN_INIT;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 24, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c91_is_GT_EX_TEMP_10_L1 = c91_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c91_guard1) {
    switch (chartInstance->c91_j_is_GRU) {
     case c91_IN_CKECK:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 26, 1,
                        c91_IN_CKECK);
      c91_j_exit_internal_CKECK(chartInstance);
      chartInstance->c91_j_is_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;

     case c91_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 26, 1, c91_IN_INIT);
      chartInstance->c91_j_is_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 26, 1, 0);
      chartInstance->c91_j_is_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c91_is_GT_EX_TEMP_10_L1 = c91_IN_NO_ACTIVE_CHILD;
    chartInstance->c91_is_GT_EX_TEMP_10_L1 = c91_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 3009U, 11, 12, 308U, (int32_T)GT_EX_TEMP_10_L1, 0, 499)]
      = false;
  }
}

static void c91_GT_EX_TEMP_1_L1(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c91_i;
  int16_T c91_i1;
  boolean_T c91_b_out;
  boolean_T c91_b_temp;
  boolean_T c91_c_out;
  boolean_T c91_c_temp;
  boolean_T c91_d_out;
  boolean_T c91_d_temp;
  boolean_T c91_e_out;
  boolean_T c91_e_temp;
  boolean_T c91_f_out;
  boolean_T c91_f_temp;
  boolean_T c91_g_out;
  boolean_T c91_g_temp;
  boolean_T c91_guard1;
  boolean_T c91_h_out;
  boolean_T c91_i_out;
  boolean_T c91_j_out;
  boolean_T c91_k_out;
  boolean_T c91_out;
  boolean_T c91_temp;
  c91_guard1 = false;
  switch (chartInstance->c91_is_GT_EX_TEMP_1_L1) {
   case c91_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 35, 0,
                      c91_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 2798U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_50), 0.0);
    c91_b_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 57U, 0,
      (chartInstance->c91_sfEvent == c91_event_Timer) != 0U);
    if (c91_b_temp) {
      c91_b_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 57U,
        1, (chartInstance->c91_temporalCounter_i3 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_50)) != 0U);
    }

    c91_b_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      57U, 0U, c91_b_temp != 0U);
    if (c91_b_out) {
      chartInstance->c91_JITTransitionAnimation[57U] = 1U;
      chartInstance->c91_is_GT_EX_TEMP_1_L1 = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_GT_EX_TEMP_1_L1 = c91_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 2794U, 11, 12, 308U, (int32_T)GT_EX_TEMP_1_L1, 0, 499)]
        = false;
    }
    break;

   case c91_IN_GRU:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 35, 0, c91_IN_GRU);
    c91_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 59U, 0,
      (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
    if (!c91_temp) {
      c91_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 59U, 1,
        (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
    }

    c91_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      59U, 0U, c91_temp != 0U);
    if (c91_out) {
      chartInstance->c91_JITTransitionAnimation[59U] = 1U;
      switch (chartInstance->c91_is_GRU) {
       case c91_IN_CKECK:
        covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 37, 1,
                          c91_IN_CKECK);
        c91_exit_internal_CKECK(chartInstance);
        chartInstance->c91_is_GRU = c91_IN_NO_ACTIVE_CHILD;
        break;

       case c91_IN_INIT:
        covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 37, 1,
                          c91_IN_INIT);
        chartInstance->c91_is_GRU = c91_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 37, 1, 0);
        chartInstance->c91_is_GRU = c91_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c91_is_GT_EX_TEMP_1_L1 = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_GT_EX_TEMP_1_L1 = c91_IN_DELAY_SET;
      chartInstance->c91_temporalCounter_i3 = 0U;
    } else {
      c91_i1 = (int16_T)(*chartInstance->c91_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 2797U, 3, 6, 0U, (int32_T)P_GT_EX_TEMP_L1, 0, 599)];
      c91_d_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 56U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 56U, 0U, (real_T)c91_i1, 1.0, 0,
         0U, c91_i1 == 1) != 0U);
      if (c91_d_temp) {
        c91_d_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          56U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 56U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0], 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0]) != 0U);
      }

      c91_d_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
        5U, 56U, 0U, (!c91_d_temp) != 0U);
      if (c91_d_out) {
        chartInstance->c91_JITTransitionAnimation[56U] = 1U;
        c91_guard1 = true;
      } else {
        c91_e_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          58U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 58U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_LMP_GT_CODE[0], 1.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_LMP_GT_CODE[0] == 1) != 0U);
        if (c91_e_temp) {
          c91_e_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
            58U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c91_covrtInstance, 5U, 58U, 1U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK, 0.0, 0, 0U,
             !sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK) != 0U);
        }

        c91_e_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
          5U, 58U, 0U, c91_e_temp != 0U);
        if (c91_e_out) {
          chartInstance->c91_JITTransitionAnimation[58U] = 1U;
          c91_guard1 = true;
        } else {
          switch (chartInstance->c91_is_GRU) {
           case c91_IN_CKECK:
            covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 37, 0,
                              c91_IN_CKECK);
            c91_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c91_covrtInstance, 5U, 64U, 0U, covrtCondUpdateFcn
               (chartInstance->c91_covrtInstance, 5U, 64U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance, 5U,
                 64U, 0U, (real_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK_F, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK_F) != 0U) !=
               0U);
            if (c91_f_out) {
              chartInstance->c91_JITTransitionAnimation[64U] = 1U;
              c91_exit_internal_CKECK(chartInstance);
              chartInstance->c91_is_GRU = c91_IN_NO_ACTIVE_CHILD;
              chartInstance->c91_is_GRU = c91_IN_INIT;
            } else {
              switch (chartInstance->c91_is_PRO_0) {
               case c91_IN_ACTION:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 39, 0,
                                  c91_IN_ACTION);
                break;

               case c91_IN_ACTION1:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 39, 0,
                                  c91_IN_ACTION1);
                break;

               case c91_c_IN_DELAY:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 39, 0,
                                  c91_c_IN_DELAY);
                c91_get_SOC_DEV(chartInstance);
                c91_get_SOC_DEV(chartInstance);
                c91_h_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 62U, 0U,
                   (!covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
                     62U, 0, (boolean_T)covrtRelationalopUpdateFcn
                     (chartInstance->c91_covrtInstance, 5U, 62U, 0U,
                      (*chartInstance->c91_MEM_SOC_FILTER)[0] -
                      (*chartInstance->c91_MEM_PAST_SOC_FILTER)[0],
                      -*chartInstance->c91_SOC_DEV_address, -1, 5U,
                      (*chartInstance->c91_MEM_SOC_FILTER)[0] -
                      (*chartInstance->c91_MEM_PAST_SOC_FILTER)[0] >=
                      -*chartInstance->c91_SOC_DEV_address) != 0U)) != 0U);
                if (c91_h_out) {
                  chartInstance->c91_JITTransitionAnimation[62U] = 1U;
                  chartInstance->c91_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                  chartInstance->c91_is_PRO_0 = c91_IN_READY;
                } else {
                  sf_temporal_value_range_check_min(chartInstance->S, 2814U,
                    (real_T)(uint32_T)TICK_50, 0.0);
                  c91_g_temp = covrtCondUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 67U, 0,
                     (chartInstance->c91_sfEvent == c91_event_Timer) != 0U);
                  if (c91_g_temp) {
                    c91_g_temp = covrtCondUpdateFcn
                      (chartInstance->c91_covrtInstance, 5U, 67U, 1,
                       (chartInstance->c91_temporalCounter_i3 >= (uint32_T)
                        TICK_50) != 0U);
                  }

                  c91_k_out = covrtTransitionDecUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 67U, 0U, c91_g_temp
                     != 0U);
                  if (c91_k_out) {
                    chartInstance->c91_JITTransitionAnimation[67U] = 1U;
                    chartInstance->c91_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                    chartInstance->c91_is_PRO_0 = c91_IN_ACTION;
                    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                      (chartInstance->S, 2804U, 12, 12, 308U, (int32_T)
                       GT_EX_TEMP_1_L1, 0, 499)] = false;
                    sECU_baseline_SLocalData.m_m_LMP_GT_CODE[0] = 1U;
                  }
                }
                break;

               case c91_IN_READY:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 39, 0,
                                  c91_IN_READY);
                c91_f_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance,
                  5U, 65U, 0, (boolean_T)covrtRelationalopUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 65U, 0U, (real_T)
                   sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK, 0.0, 0,
                   0U, !sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK) !=
                  0U);
                if (c91_f_temp) {
                  c91_f_temp = covrtCondUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 65U, 1, (boolean_T)
                     covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance,
                      5U, 65U, 1U, (real_T)
                      sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST, 4.0, 0, 0U,
                      sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST == 4) != 0U);
                }

                c91_i_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 65U, 0U, c91_f_temp !=
                   0U);
                if (c91_i_out) {
                  chartInstance->c91_JITTransitionAnimation[65U] = 1U;
                  chartInstance->c91_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                  chartInstance->c91_is_PRO_0 = c91_IN_ACTION1;
                  sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                    (chartInstance->S, 2812U, 13, 12, 308U, (int32_T)
                     GT_EX_TEMP_1_L1, 0, 499)] = true;
                } else {
                  c91_get_SOC_DEV(chartInstance);
                  c91_get_SOC_DEV(chartInstance);
                  c91_j_out = covrtTransitionDecUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 66U, 0U,
                     covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
                                        66U, 0, (boolean_T)
                                        covrtRelationalopUpdateFcn
                                        (chartInstance->c91_covrtInstance, 5U,
                       66U, 0U, (*chartInstance->c91_MEM_SOC_FILTER)[0] -
                       (*chartInstance->c91_MEM_PAST_SOC_FILTER)[0],
                       -*chartInstance->c91_SOC_DEV_address, -1, 5U,
                       (*chartInstance->c91_MEM_SOC_FILTER)[0] -
                       (*chartInstance->c91_MEM_PAST_SOC_FILTER)[0] >=
                       -*chartInstance->c91_SOC_DEV_address) != 0U) != 0U);
                  if (c91_j_out) {
                    chartInstance->c91_JITTransitionAnimation[66U] = 1U;
                    chartInstance->c91_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                    chartInstance->c91_is_PRO_0 = c91_c_IN_DELAY;
                    chartInstance->c91_temporalCounter_i3 = 0U;
                  }
                }
                break;

               default:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 39, 0, 0);

                /* Unreachable state, for coverage only */
                chartInstance->c91_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                break;
              }
            }
            break;

           case c91_IN_INIT:
            covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 37, 0,
                              c91_IN_INIT);
            c91_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c91_covrtInstance, 5U, 61U, 0U, covrtCondUpdateFcn
               (chartInstance->c91_covrtInstance, 5U, 61U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance, 5U,
                 61U, 0U, (real_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK, 1.0, 0, 0U,
                 (int32_T)sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK) !=
                0U) != 0U);
            if (c91_g_out) {
              chartInstance->c91_JITTransitionAnimation[61U] = 1U;
              chartInstance->c91_is_GRU = c91_IN_NO_ACTIVE_CHILD;
              chartInstance->c91_is_GRU = c91_IN_CKECK;
              chartInstance->c91_is_active_PRO_0 = 1U;
              chartInstance->c91_JITTransitionAnimation[63U] = 1U;
              chartInstance->c91_is_PRO_0 = c91_IN_READY;
            }
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 37, 0, 0);

            /* Unreachable state, for coverage only */
            chartInstance->c91_is_GRU = c91_IN_NO_ACTIVE_CHILD;
            break;
          }
        }
      }
    }
    break;

   case c91_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 35, 0, c91_b_IN_INIT);
    c91_i = (int16_T)(*chartInstance->c91_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 2793U, 2, 6, 0U, (int32_T)P_GT_EX_TEMP_L1, 0, 599)];
    c91_c_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 54U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      54U, 0U, (real_T)c91_i, 1.0, 0, 0U, c91_i == 1) != 0U);
    if (c91_c_temp) {
      c91_c_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 54U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 54U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0], 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0]) != 0U);
    }

    c91_c_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      54U, 0U, c91_c_temp != 0U);
    if (c91_c_out) {
      chartInstance->c91_JITTransitionAnimation[54U] = 1U;
      chartInstance->c91_is_GT_EX_TEMP_1_L1 = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_GT_EX_TEMP_1_L1 = c91_IN_GRU;
      chartInstance->c91_JITTransitionAnimation[60U] = 1U;
      chartInstance->c91_is_GRU = c91_IN_INIT;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 35, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c91_is_GT_EX_TEMP_1_L1 = c91_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c91_guard1) {
    switch (chartInstance->c91_is_GRU) {
     case c91_IN_CKECK:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 37, 1,
                        c91_IN_CKECK);
      c91_exit_internal_CKECK(chartInstance);
      chartInstance->c91_is_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;

     case c91_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 37, 1, c91_IN_INIT);
      chartInstance->c91_is_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 37, 1, 0);
      chartInstance->c91_is_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c91_is_GT_EX_TEMP_1_L1 = c91_IN_NO_ACTIVE_CHILD;
    chartInstance->c91_is_GT_EX_TEMP_1_L1 = c91_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 2794U, 11, 12, 308U, (int32_T)GT_EX_TEMP_1_L1, 0, 499)]
      = false;
  }
}

static void c91_exit_internal_CKECK(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  switch (chartInstance->c91_is_PRO_0) {
   case c91_IN_ACTION:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 39, 1, c91_IN_ACTION);
    chartInstance->c91_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   case c91_IN_ACTION1:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 39, 1,
                      c91_IN_ACTION1);
    chartInstance->c91_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   case c91_c_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 39, 1,
                      c91_c_IN_DELAY);
    chartInstance->c91_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   case c91_IN_READY:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 39, 1, c91_IN_READY);
    chartInstance->c91_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 39, 1, 0);
    chartInstance->c91_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;
  }

  chartInstance->c91_is_active_PRO_0 = 0U;
}

static void c91_GT_EX_TEMP_2_L1(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c91_i;
  int16_T c91_i1;
  boolean_T c91_b_out;
  boolean_T c91_b_temp;
  boolean_T c91_c_out;
  boolean_T c91_c_temp;
  boolean_T c91_d_out;
  boolean_T c91_d_temp;
  boolean_T c91_e_out;
  boolean_T c91_e_temp;
  boolean_T c91_f_out;
  boolean_T c91_f_temp;
  boolean_T c91_g_out;
  boolean_T c91_g_temp;
  boolean_T c91_guard1;
  boolean_T c91_h_out;
  boolean_T c91_i_out;
  boolean_T c91_j_out;
  boolean_T c91_k_out;
  boolean_T c91_out;
  boolean_T c91_temp;
  c91_guard1 = false;
  switch (chartInstance->c91_is_GT_EX_TEMP_2_L1) {
   case c91_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 46, 0,
                      c91_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 2823U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_50), 0.0);
    c91_b_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 71U, 0,
      (chartInstance->c91_sfEvent == c91_event_Timer) != 0U);
    if (c91_b_temp) {
      c91_b_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 71U,
        1, (chartInstance->c91_temporalCounter_i4 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_50)) != 0U);
    }

    c91_b_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      71U, 0U, c91_b_temp != 0U);
    if (c91_b_out) {
      chartInstance->c91_JITTransitionAnimation[71U] = 1U;
      chartInstance->c91_is_GT_EX_TEMP_2_L1 = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_GT_EX_TEMP_2_L1 = c91_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 2819U, 11, 12, 308U, (int32_T)GT_EX_TEMP_2_L1, 0, 499)]
        = false;
    }
    break;

   case c91_IN_GRU:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 46, 0, c91_IN_GRU);
    c91_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 73U, 0,
      (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
    if (!c91_temp) {
      c91_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 73U, 1,
        (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
    }

    c91_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      73U, 0U, c91_temp != 0U);
    if (c91_out) {
      chartInstance->c91_JITTransitionAnimation[73U] = 1U;
      switch (chartInstance->c91_b_is_GRU) {
       case c91_IN_CKECK:
        covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 48, 1,
                          c91_IN_CKECK);
        c91_b_exit_internal_CKECK(chartInstance);
        chartInstance->c91_b_is_GRU = c91_IN_NO_ACTIVE_CHILD;
        break;

       case c91_IN_INIT:
        covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 48, 1,
                          c91_IN_INIT);
        chartInstance->c91_b_is_GRU = c91_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 48, 1, 0);
        chartInstance->c91_b_is_GRU = c91_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c91_is_GT_EX_TEMP_2_L1 = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_GT_EX_TEMP_2_L1 = c91_IN_DELAY_SET;
      chartInstance->c91_temporalCounter_i4 = 0U;
    } else {
      c91_i1 = (int16_T)(*chartInstance->c91_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 2822U, 3, 6, 0U, (int32_T)P_GT_EX_TEMP_L1, 0, 599)];
      c91_d_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 70U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 70U, 0U, (real_T)c91_i1, 1.0, 0,
         0U, c91_i1 == 1) != 0U);
      if (c91_d_temp) {
        c91_d_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          70U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 70U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[1], 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[1]) != 0U);
      }

      c91_d_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
        5U, 70U, 0U, (!c91_d_temp) != 0U);
      if (c91_d_out) {
        chartInstance->c91_JITTransitionAnimation[70U] = 1U;
        c91_guard1 = true;
      } else {
        c91_e_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          72U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 72U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_LMP_GT_CODE[1], 1.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_LMP_GT_CODE[1] == 1) != 0U);
        if (c91_e_temp) {
          c91_e_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
            72U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c91_covrtInstance, 5U, 72U, 1U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK, 0.0, 0, 0U,
             !sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK) != 0U);
        }

        c91_e_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
          5U, 72U, 0U, c91_e_temp != 0U);
        if (c91_e_out) {
          chartInstance->c91_JITTransitionAnimation[72U] = 1U;
          c91_guard1 = true;
        } else {
          switch (chartInstance->c91_b_is_GRU) {
           case c91_IN_CKECK:
            covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 48, 0,
                              c91_IN_CKECK);
            c91_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c91_covrtInstance, 5U, 78U, 0U, covrtCondUpdateFcn
               (chartInstance->c91_covrtInstance, 5U, 78U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance, 5U,
                 78U, 0U, (real_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK_F, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK_F) != 0U) !=
               0U);
            if (c91_f_out) {
              chartInstance->c91_JITTransitionAnimation[78U] = 1U;
              c91_b_exit_internal_CKECK(chartInstance);
              chartInstance->c91_b_is_GRU = c91_IN_NO_ACTIVE_CHILD;
              chartInstance->c91_b_is_GRU = c91_IN_INIT;
            } else {
              switch (chartInstance->c91_b_is_PRO_0) {
               case c91_IN_ACTION:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 50, 0,
                                  c91_IN_ACTION);
                break;

               case c91_IN_ACTION1:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 50, 0,
                                  c91_IN_ACTION1);
                break;

               case c91_c_IN_DELAY:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 50, 0,
                                  c91_c_IN_DELAY);
                c91_get_SOC_DEV(chartInstance);
                c91_get_SOC_DEV(chartInstance);
                c91_h_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 76U, 0U,
                   (!covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
                     76U, 0, (boolean_T)covrtRelationalopUpdateFcn
                     (chartInstance->c91_covrtInstance, 5U, 76U, 0U,
                      (*chartInstance->c91_MEM_SOC_FILTER)[1] -
                      (*chartInstance->c91_MEM_PAST_SOC_FILTER)[1],
                      -*chartInstance->c91_SOC_DEV_address, -1, 5U,
                      (*chartInstance->c91_MEM_SOC_FILTER)[1] -
                      (*chartInstance->c91_MEM_PAST_SOC_FILTER)[1] >=
                      -*chartInstance->c91_SOC_DEV_address) != 0U)) != 0U);
                if (c91_h_out) {
                  chartInstance->c91_JITTransitionAnimation[76U] = 1U;
                  chartInstance->c91_b_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                  chartInstance->c91_b_is_PRO_0 = c91_IN_READY;
                } else {
                  sf_temporal_value_range_check_min(chartInstance->S, 2839U,
                    (real_T)(uint32_T)TICK_50, 0.0);
                  c91_g_temp = covrtCondUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 81U, 0,
                     (chartInstance->c91_sfEvent == c91_event_Timer) != 0U);
                  if (c91_g_temp) {
                    c91_g_temp = covrtCondUpdateFcn
                      (chartInstance->c91_covrtInstance, 5U, 81U, 1,
                       (chartInstance->c91_temporalCounter_i4 >= (uint32_T)
                        TICK_50) != 0U);
                  }

                  c91_k_out = covrtTransitionDecUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 81U, 0U, c91_g_temp
                     != 0U);
                  if (c91_k_out) {
                    chartInstance->c91_JITTransitionAnimation[81U] = 1U;
                    chartInstance->c91_b_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                    chartInstance->c91_b_is_PRO_0 = c91_IN_ACTION;
                    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                      (chartInstance->S, 2829U, 12, 12, 308U, (int32_T)
                       GT_EX_TEMP_2_L1, 0, 499)] = false;
                    sECU_baseline_SLocalData.m_m_LMP_GT_CODE[1] = 1U;
                  }
                }
                break;

               case c91_IN_READY:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 50, 0,
                                  c91_IN_READY);
                c91_f_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance,
                  5U, 79U, 0, (boolean_T)covrtRelationalopUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 79U, 0U, (real_T)
                   sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK, 0.0, 0,
                   0U, !sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK) !=
                  0U);
                if (c91_f_temp) {
                  c91_f_temp = covrtCondUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 79U, 1, (boolean_T)
                     covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance,
                      5U, 79U, 1U, (real_T)
                      sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST, 4.0, 0, 0U,
                      sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST == 4) != 0U);
                }

                c91_i_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 79U, 0U, c91_f_temp !=
                   0U);
                if (c91_i_out) {
                  chartInstance->c91_JITTransitionAnimation[79U] = 1U;
                  chartInstance->c91_b_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                  chartInstance->c91_b_is_PRO_0 = c91_IN_ACTION1;
                  sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                    (chartInstance->S, 2837U, 13, 12, 308U, (int32_T)
                     GT_EX_TEMP_2_L1, 0, 499)] = true;
                } else {
                  c91_get_SOC_DEV(chartInstance);
                  c91_get_SOC_DEV(chartInstance);
                  c91_j_out = covrtTransitionDecUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 80U, 0U,
                     covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
                                        80U, 0, (boolean_T)
                                        covrtRelationalopUpdateFcn
                                        (chartInstance->c91_covrtInstance, 5U,
                       80U, 0U, (*chartInstance->c91_MEM_SOC_FILTER)[1] -
                       (*chartInstance->c91_MEM_PAST_SOC_FILTER)[1],
                       -*chartInstance->c91_SOC_DEV_address, -1, 5U,
                       (*chartInstance->c91_MEM_SOC_FILTER)[1] -
                       (*chartInstance->c91_MEM_PAST_SOC_FILTER)[1] >=
                       -*chartInstance->c91_SOC_DEV_address) != 0U) != 0U);
                  if (c91_j_out) {
                    chartInstance->c91_JITTransitionAnimation[80U] = 1U;
                    chartInstance->c91_b_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                    chartInstance->c91_b_is_PRO_0 = c91_c_IN_DELAY;
                    chartInstance->c91_temporalCounter_i4 = 0U;
                  }
                }
                break;

               default:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 50, 0, 0);

                /* Unreachable state, for coverage only */
                chartInstance->c91_b_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                break;
              }
            }
            break;

           case c91_IN_INIT:
            covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 48, 0,
                              c91_IN_INIT);
            c91_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c91_covrtInstance, 5U, 75U, 0U, covrtCondUpdateFcn
               (chartInstance->c91_covrtInstance, 5U, 75U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance, 5U,
                 75U, 0U, (real_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK, 1.0, 0, 0U,
                 (int32_T)sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK) !=
                0U) != 0U);
            if (c91_g_out) {
              chartInstance->c91_JITTransitionAnimation[75U] = 1U;
              chartInstance->c91_b_is_GRU = c91_IN_NO_ACTIVE_CHILD;
              chartInstance->c91_b_is_GRU = c91_IN_CKECK;
              chartInstance->c91_b_is_active_PRO_0 = 1U;
              chartInstance->c91_JITTransitionAnimation[77U] = 1U;
              chartInstance->c91_b_is_PRO_0 = c91_IN_READY;
            }
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 48, 0, 0);

            /* Unreachable state, for coverage only */
            chartInstance->c91_b_is_GRU = c91_IN_NO_ACTIVE_CHILD;
            break;
          }
        }
      }
    }
    break;

   case c91_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 46, 0, c91_b_IN_INIT);
    c91_i = (int16_T)(*chartInstance->c91_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 2818U, 2, 6, 0U, (int32_T)P_GT_EX_TEMP_L1, 0, 599)];
    c91_c_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 68U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      68U, 0U, (real_T)c91_i, 1.0, 0, 0U, c91_i == 1) != 0U);
    if (c91_c_temp) {
      c91_c_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 68U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 68U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[1], 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[1]) != 0U);
    }

    c91_c_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      68U, 0U, c91_c_temp != 0U);
    if (c91_c_out) {
      chartInstance->c91_JITTransitionAnimation[68U] = 1U;
      chartInstance->c91_is_GT_EX_TEMP_2_L1 = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_GT_EX_TEMP_2_L1 = c91_IN_GRU;
      chartInstance->c91_JITTransitionAnimation[74U] = 1U;
      chartInstance->c91_b_is_GRU = c91_IN_INIT;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 46, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c91_is_GT_EX_TEMP_2_L1 = c91_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c91_guard1) {
    switch (chartInstance->c91_b_is_GRU) {
     case c91_IN_CKECK:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 48, 1,
                        c91_IN_CKECK);
      c91_b_exit_internal_CKECK(chartInstance);
      chartInstance->c91_b_is_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;

     case c91_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 48, 1, c91_IN_INIT);
      chartInstance->c91_b_is_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 48, 1, 0);
      chartInstance->c91_b_is_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c91_is_GT_EX_TEMP_2_L1 = c91_IN_NO_ACTIVE_CHILD;
    chartInstance->c91_is_GT_EX_TEMP_2_L1 = c91_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 2819U, 11, 12, 308U, (int32_T)GT_EX_TEMP_2_L1, 0, 499)]
      = false;
  }
}

static void c91_b_exit_internal_CKECK(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  switch (chartInstance->c91_b_is_PRO_0) {
   case c91_IN_ACTION:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 50, 1, c91_IN_ACTION);
    chartInstance->c91_b_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   case c91_IN_ACTION1:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 50, 1,
                      c91_IN_ACTION1);
    chartInstance->c91_b_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   case c91_c_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 50, 1,
                      c91_c_IN_DELAY);
    chartInstance->c91_b_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   case c91_IN_READY:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 50, 1, c91_IN_READY);
    chartInstance->c91_b_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 50, 1, 0);
    chartInstance->c91_b_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;
  }

  chartInstance->c91_b_is_active_PRO_0 = 0U;
}

static void c91_GT_EX_TEMP_3_L1(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c91_i;
  int16_T c91_i1;
  boolean_T c91_b_out;
  boolean_T c91_b_temp;
  boolean_T c91_c_out;
  boolean_T c91_c_temp;
  boolean_T c91_d_out;
  boolean_T c91_d_temp;
  boolean_T c91_e_out;
  boolean_T c91_e_temp;
  boolean_T c91_f_out;
  boolean_T c91_f_temp;
  boolean_T c91_g_out;
  boolean_T c91_g_temp;
  boolean_T c91_guard1;
  boolean_T c91_h_out;
  boolean_T c91_i_out;
  boolean_T c91_j_out;
  boolean_T c91_k_out;
  boolean_T c91_out;
  boolean_T c91_temp;
  c91_guard1 = false;
  switch (chartInstance->c91_is_GT_EX_TEMP_3_L1) {
   case c91_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 57, 0,
                      c91_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 2848U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_50), 0.0);
    c91_b_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 85U, 0,
      (chartInstance->c91_sfEvent == c91_event_Timer) != 0U);
    if (c91_b_temp) {
      c91_b_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 85U,
        1, (chartInstance->c91_temporalCounter_i5 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_50)) != 0U);
    }

    c91_b_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      85U, 0U, c91_b_temp != 0U);
    if (c91_b_out) {
      chartInstance->c91_JITTransitionAnimation[85U] = 1U;
      chartInstance->c91_is_GT_EX_TEMP_3_L1 = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_GT_EX_TEMP_3_L1 = c91_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 2844U, 11, 12, 308U, (int32_T)GT_EX_TEMP_3_L1, 0, 499)]
        = false;
    }
    break;

   case c91_IN_GRU:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 57, 0, c91_IN_GRU);
    c91_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 87U, 0,
      (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
    if (!c91_temp) {
      c91_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 87U, 1,
        (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
    }

    c91_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      87U, 0U, c91_temp != 0U);
    if (c91_out) {
      chartInstance->c91_JITTransitionAnimation[87U] = 1U;
      switch (chartInstance->c91_c_is_GRU) {
       case c91_IN_CKECK:
        covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 59, 1,
                          c91_IN_CKECK);
        c91_c_exit_internal_CKECK(chartInstance);
        chartInstance->c91_c_is_GRU = c91_IN_NO_ACTIVE_CHILD;
        break;

       case c91_IN_INIT:
        covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 59, 1,
                          c91_IN_INIT);
        chartInstance->c91_c_is_GRU = c91_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 59, 1, 0);
        chartInstance->c91_c_is_GRU = c91_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c91_is_GT_EX_TEMP_3_L1 = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_GT_EX_TEMP_3_L1 = c91_IN_DELAY_SET;
      chartInstance->c91_temporalCounter_i5 = 0U;
    } else {
      c91_i1 = (int16_T)(*chartInstance->c91_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 2847U, 3, 6, 0U, (int32_T)P_GT_EX_TEMP_L1, 0, 599)];
      c91_d_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 84U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 84U, 0U, (real_T)c91_i1, 1.0, 0,
         0U, c91_i1 == 1) != 0U);
      if (c91_d_temp) {
        c91_d_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          84U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 84U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[2], 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[2]) != 0U);
      }

      c91_d_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
        5U, 84U, 0U, (!c91_d_temp) != 0U);
      if (c91_d_out) {
        chartInstance->c91_JITTransitionAnimation[84U] = 1U;
        c91_guard1 = true;
      } else {
        c91_e_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          86U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 86U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_LMP_GT_CODE[2], 1.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_LMP_GT_CODE[2] == 1) != 0U);
        if (c91_e_temp) {
          c91_e_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
            86U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c91_covrtInstance, 5U, 86U, 1U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK, 0.0, 0, 0U,
             !sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK) != 0U);
        }

        c91_e_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
          5U, 86U, 0U, c91_e_temp != 0U);
        if (c91_e_out) {
          chartInstance->c91_JITTransitionAnimation[86U] = 1U;
          c91_guard1 = true;
        } else {
          switch (chartInstance->c91_c_is_GRU) {
           case c91_IN_CKECK:
            covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 59, 0,
                              c91_IN_CKECK);
            c91_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c91_covrtInstance, 5U, 92U, 0U, covrtCondUpdateFcn
               (chartInstance->c91_covrtInstance, 5U, 92U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance, 5U,
                 92U, 0U, (real_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK_F, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK_F) != 0U) !=
               0U);
            if (c91_f_out) {
              chartInstance->c91_JITTransitionAnimation[92U] = 1U;
              c91_c_exit_internal_CKECK(chartInstance);
              chartInstance->c91_c_is_GRU = c91_IN_NO_ACTIVE_CHILD;
              chartInstance->c91_c_is_GRU = c91_IN_INIT;
            } else {
              switch (chartInstance->c91_c_is_PRO_0) {
               case c91_IN_ACTION:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 61, 0,
                                  c91_IN_ACTION);
                break;

               case c91_IN_ACTION1:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 61, 0,
                                  c91_IN_ACTION1);
                break;

               case c91_c_IN_DELAY:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 61, 0,
                                  c91_c_IN_DELAY);
                c91_get_SOC_DEV(chartInstance);
                c91_get_SOC_DEV(chartInstance);
                c91_h_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 90U, 0U,
                   (!covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
                     90U, 0, (boolean_T)covrtRelationalopUpdateFcn
                     (chartInstance->c91_covrtInstance, 5U, 90U, 0U,
                      (*chartInstance->c91_MEM_SOC_FILTER)[2] -
                      (*chartInstance->c91_MEM_PAST_SOC_FILTER)[2],
                      -*chartInstance->c91_SOC_DEV_address, -1, 5U,
                      (*chartInstance->c91_MEM_SOC_FILTER)[2] -
                      (*chartInstance->c91_MEM_PAST_SOC_FILTER)[2] >=
                      -*chartInstance->c91_SOC_DEV_address) != 0U)) != 0U);
                if (c91_h_out) {
                  chartInstance->c91_JITTransitionAnimation[90U] = 1U;
                  chartInstance->c91_c_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                  chartInstance->c91_c_is_PRO_0 = c91_IN_READY;
                } else {
                  sf_temporal_value_range_check_min(chartInstance->S, 2864U,
                    (real_T)(uint32_T)TICK_50, 0.0);
                  c91_g_temp = covrtCondUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 95U, 0,
                     (chartInstance->c91_sfEvent == c91_event_Timer) != 0U);
                  if (c91_g_temp) {
                    c91_g_temp = covrtCondUpdateFcn
                      (chartInstance->c91_covrtInstance, 5U, 95U, 1,
                       (chartInstance->c91_temporalCounter_i5 >= (uint32_T)
                        TICK_50) != 0U);
                  }

                  c91_k_out = covrtTransitionDecUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 95U, 0U, c91_g_temp
                     != 0U);
                  if (c91_k_out) {
                    chartInstance->c91_JITTransitionAnimation[95U] = 1U;
                    chartInstance->c91_c_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                    chartInstance->c91_c_is_PRO_0 = c91_IN_ACTION;
                    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                      (chartInstance->S, 2854U, 12, 12, 308U, (int32_T)
                       GT_EX_TEMP_3_L1, 0, 499)] = false;
                    sECU_baseline_SLocalData.m_m_LMP_GT_CODE[2] = 1U;
                  }
                }
                break;

               case c91_IN_READY:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 61, 0,
                                  c91_IN_READY);
                c91_f_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance,
                  5U, 93U, 0, (boolean_T)covrtRelationalopUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 93U, 0U, (real_T)
                   sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK, 0.0, 0,
                   0U, !sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK) !=
                  0U);
                if (c91_f_temp) {
                  c91_f_temp = covrtCondUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 93U, 1, (boolean_T)
                     covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance,
                      5U, 93U, 1U, (real_T)
                      sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST, 4.0, 0, 0U,
                      sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST == 4) != 0U);
                }

                c91_i_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 93U, 0U, c91_f_temp !=
                   0U);
                if (c91_i_out) {
                  chartInstance->c91_JITTransitionAnimation[93U] = 1U;
                  chartInstance->c91_c_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                  chartInstance->c91_c_is_PRO_0 = c91_IN_ACTION1;
                  sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                    (chartInstance->S, 2862U, 13, 12, 308U, (int32_T)
                     GT_EX_TEMP_3_L1, 0, 499)] = true;
                } else {
                  c91_get_SOC_DEV(chartInstance);
                  c91_get_SOC_DEV(chartInstance);
                  c91_j_out = covrtTransitionDecUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 94U, 0U,
                     covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
                                        94U, 0, (boolean_T)
                                        covrtRelationalopUpdateFcn
                                        (chartInstance->c91_covrtInstance, 5U,
                       94U, 0U, (*chartInstance->c91_MEM_SOC_FILTER)[2] -
                       (*chartInstance->c91_MEM_PAST_SOC_FILTER)[2],
                       -*chartInstance->c91_SOC_DEV_address, -1, 5U,
                       (*chartInstance->c91_MEM_SOC_FILTER)[2] -
                       (*chartInstance->c91_MEM_PAST_SOC_FILTER)[2] >=
                       -*chartInstance->c91_SOC_DEV_address) != 0U) != 0U);
                  if (c91_j_out) {
                    chartInstance->c91_JITTransitionAnimation[94U] = 1U;
                    chartInstance->c91_c_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                    chartInstance->c91_c_is_PRO_0 = c91_c_IN_DELAY;
                    chartInstance->c91_temporalCounter_i5 = 0U;
                  }
                }
                break;

               default:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 61, 0, 0);

                /* Unreachable state, for coverage only */
                chartInstance->c91_c_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                break;
              }
            }
            break;

           case c91_IN_INIT:
            covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 59, 0,
                              c91_IN_INIT);
            c91_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c91_covrtInstance, 5U, 89U, 0U, covrtCondUpdateFcn
               (chartInstance->c91_covrtInstance, 5U, 89U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance, 5U,
                 89U, 0U, (real_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK, 1.0, 0, 0U,
                 (int32_T)sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK) !=
                0U) != 0U);
            if (c91_g_out) {
              chartInstance->c91_JITTransitionAnimation[89U] = 1U;
              chartInstance->c91_c_is_GRU = c91_IN_NO_ACTIVE_CHILD;
              chartInstance->c91_c_is_GRU = c91_IN_CKECK;
              chartInstance->c91_c_is_active_PRO_0 = 1U;
              chartInstance->c91_JITTransitionAnimation[91U] = 1U;
              chartInstance->c91_c_is_PRO_0 = c91_IN_READY;
            }
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 59, 0, 0);

            /* Unreachable state, for coverage only */
            chartInstance->c91_c_is_GRU = c91_IN_NO_ACTIVE_CHILD;
            break;
          }
        }
      }
    }
    break;

   case c91_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 57, 0, c91_b_IN_INIT);
    c91_i = (int16_T)(*chartInstance->c91_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 2843U, 2, 6, 0U, (int32_T)P_GT_EX_TEMP_L1, 0, 599)];
    c91_c_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 82U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      82U, 0U, (real_T)c91_i, 1.0, 0, 0U, c91_i == 1) != 0U);
    if (c91_c_temp) {
      c91_c_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 82U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 82U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[2], 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[2]) != 0U);
    }

    c91_c_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      82U, 0U, c91_c_temp != 0U);
    if (c91_c_out) {
      chartInstance->c91_JITTransitionAnimation[82U] = 1U;
      chartInstance->c91_is_GT_EX_TEMP_3_L1 = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_GT_EX_TEMP_3_L1 = c91_IN_GRU;
      chartInstance->c91_JITTransitionAnimation[88U] = 1U;
      chartInstance->c91_c_is_GRU = c91_IN_INIT;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 57, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c91_is_GT_EX_TEMP_3_L1 = c91_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c91_guard1) {
    switch (chartInstance->c91_c_is_GRU) {
     case c91_IN_CKECK:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 59, 1,
                        c91_IN_CKECK);
      c91_c_exit_internal_CKECK(chartInstance);
      chartInstance->c91_c_is_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;

     case c91_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 59, 1, c91_IN_INIT);
      chartInstance->c91_c_is_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 59, 1, 0);
      chartInstance->c91_c_is_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c91_is_GT_EX_TEMP_3_L1 = c91_IN_NO_ACTIVE_CHILD;
    chartInstance->c91_is_GT_EX_TEMP_3_L1 = c91_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 2844U, 11, 12, 308U, (int32_T)GT_EX_TEMP_3_L1, 0, 499)]
      = false;
  }
}

static void c91_c_exit_internal_CKECK(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  switch (chartInstance->c91_c_is_PRO_0) {
   case c91_IN_ACTION:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 61, 1, c91_IN_ACTION);
    chartInstance->c91_c_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   case c91_IN_ACTION1:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 61, 1,
                      c91_IN_ACTION1);
    chartInstance->c91_c_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   case c91_c_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 61, 1,
                      c91_c_IN_DELAY);
    chartInstance->c91_c_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   case c91_IN_READY:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 61, 1, c91_IN_READY);
    chartInstance->c91_c_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 61, 1, 0);
    chartInstance->c91_c_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;
  }

  chartInstance->c91_c_is_active_PRO_0 = 0U;
}

static void c91_GT_EX_TEMP_4_L1(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c91_i;
  int16_T c91_i1;
  boolean_T c91_b_out;
  boolean_T c91_b_temp;
  boolean_T c91_c_out;
  boolean_T c91_c_temp;
  boolean_T c91_d_out;
  boolean_T c91_d_temp;
  boolean_T c91_e_out;
  boolean_T c91_e_temp;
  boolean_T c91_f_out;
  boolean_T c91_f_temp;
  boolean_T c91_g_out;
  boolean_T c91_g_temp;
  boolean_T c91_guard1;
  boolean_T c91_h_out;
  boolean_T c91_i_out;
  boolean_T c91_j_out;
  boolean_T c91_k_out;
  boolean_T c91_out;
  boolean_T c91_temp;
  c91_guard1 = false;
  switch (chartInstance->c91_is_GT_EX_TEMP_4_L1) {
   case c91_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 68, 0,
                      c91_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 2873U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_50), 0.0);
    c91_b_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 99U, 0,
      (chartInstance->c91_sfEvent == c91_event_Timer) != 0U);
    if (c91_b_temp) {
      c91_b_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 99U,
        1, (chartInstance->c91_temporalCounter_i6 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_50)) != 0U);
    }

    c91_b_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      99U, 0U, c91_b_temp != 0U);
    if (c91_b_out) {
      chartInstance->c91_JITTransitionAnimation[99U] = 1U;
      chartInstance->c91_is_GT_EX_TEMP_4_L1 = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_GT_EX_TEMP_4_L1 = c91_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 2869U, 11, 12, 308U, (int32_T)GT_EX_TEMP_4_L1, 0, 499)]
        = false;
    }
    break;

   case c91_IN_GRU:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 68, 0, c91_IN_GRU);
    c91_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 101U, 0,
      (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
    if (!c91_temp) {
      c91_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 101U,
        1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
    }

    c91_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      101U, 0U, c91_temp != 0U);
    if (c91_out) {
      chartInstance->c91_JITTransitionAnimation[101U] = 1U;
      switch (chartInstance->c91_d_is_GRU) {
       case c91_IN_CKECK:
        covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 70, 1,
                          c91_IN_CKECK);
        c91_d_exit_internal_CKECK(chartInstance);
        chartInstance->c91_d_is_GRU = c91_IN_NO_ACTIVE_CHILD;
        break;

       case c91_IN_INIT:
        covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 70, 1,
                          c91_IN_INIT);
        chartInstance->c91_d_is_GRU = c91_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 70, 1, 0);
        chartInstance->c91_d_is_GRU = c91_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c91_is_GT_EX_TEMP_4_L1 = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_GT_EX_TEMP_4_L1 = c91_IN_DELAY_SET;
      chartInstance->c91_temporalCounter_i6 = 0U;
    } else {
      c91_i1 = (int16_T)(*chartInstance->c91_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 2872U, 3, 6, 0U, (int32_T)P_GT_EX_TEMP_L1, 0, 599)];
      c91_d_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 98U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 98U, 0U, (real_T)c91_i1, 1.0, 0,
         0U, c91_i1 == 1) != 0U);
      if (c91_d_temp) {
        c91_d_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          98U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 98U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[3], 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[3]) != 0U);
      }

      c91_d_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
        5U, 98U, 0U, (!c91_d_temp) != 0U);
      if (c91_d_out) {
        chartInstance->c91_JITTransitionAnimation[98U] = 1U;
        c91_guard1 = true;
      } else {
        c91_e_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          100U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 100U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_LMP_GT_CODE[3], 1.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_LMP_GT_CODE[3] == 1) != 0U);
        if (c91_e_temp) {
          c91_e_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
            100U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c91_covrtInstance, 5U, 100U, 1U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK, 0.0, 0, 0U,
             !sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK) != 0U);
        }

        c91_e_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
          5U, 100U, 0U, c91_e_temp != 0U);
        if (c91_e_out) {
          chartInstance->c91_JITTransitionAnimation[100U] = 1U;
          c91_guard1 = true;
        } else {
          switch (chartInstance->c91_d_is_GRU) {
           case c91_IN_CKECK:
            covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 70, 0,
                              c91_IN_CKECK);
            c91_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c91_covrtInstance, 5U, 106U, 0U,
               covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 106U, 0,
                                  (boolean_T)covrtRelationalopUpdateFcn
                                  (chartInstance->c91_covrtInstance, 5U, 106U,
                 0U, (real_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK_F, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK_F) != 0U) !=
               0U);
            if (c91_f_out) {
              chartInstance->c91_JITTransitionAnimation[106U] = 1U;
              c91_d_exit_internal_CKECK(chartInstance);
              chartInstance->c91_d_is_GRU = c91_IN_NO_ACTIVE_CHILD;
              chartInstance->c91_d_is_GRU = c91_IN_INIT;
            } else {
              switch (chartInstance->c91_d_is_PRO_0) {
               case c91_IN_ACTION:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 72, 0,
                                  c91_IN_ACTION);
                break;

               case c91_IN_ACTION1:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 72, 0,
                                  c91_IN_ACTION1);
                break;

               case c91_c_IN_DELAY:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 72, 0,
                                  c91_c_IN_DELAY);
                c91_get_SOC_DEV(chartInstance);
                c91_get_SOC_DEV(chartInstance);
                c91_h_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 104U, 0U,
                   (!covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
                     104U, 0, (boolean_T)covrtRelationalopUpdateFcn
                     (chartInstance->c91_covrtInstance, 5U, 104U, 0U,
                      (*chartInstance->c91_MEM_SOC_FILTER)[3] -
                      (*chartInstance->c91_MEM_PAST_SOC_FILTER)[3],
                      -*chartInstance->c91_SOC_DEV_address, -1, 5U,
                      (*chartInstance->c91_MEM_SOC_FILTER)[3] -
                      (*chartInstance->c91_MEM_PAST_SOC_FILTER)[3] >=
                      -*chartInstance->c91_SOC_DEV_address) != 0U)) != 0U);
                if (c91_h_out) {
                  chartInstance->c91_JITTransitionAnimation[104U] = 1U;
                  chartInstance->c91_d_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                  chartInstance->c91_d_is_PRO_0 = c91_IN_READY;
                } else {
                  sf_temporal_value_range_check_min(chartInstance->S, 2889U,
                    (real_T)(uint32_T)TICK_50, 0.0);
                  c91_g_temp = covrtCondUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 109U, 0,
                     (chartInstance->c91_sfEvent == c91_event_Timer) != 0U);
                  if (c91_g_temp) {
                    c91_g_temp = covrtCondUpdateFcn
                      (chartInstance->c91_covrtInstance, 5U, 109U, 1,
                       (chartInstance->c91_temporalCounter_i6 >= (uint32_T)
                        TICK_50) != 0U);
                  }

                  c91_k_out = covrtTransitionDecUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 109U, 0U, c91_g_temp
                     != 0U);
                  if (c91_k_out) {
                    chartInstance->c91_JITTransitionAnimation[109U] = 1U;
                    chartInstance->c91_d_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                    chartInstance->c91_d_is_PRO_0 = c91_IN_ACTION;
                    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                      (chartInstance->S, 2879U, 12, 12, 308U, (int32_T)
                       GT_EX_TEMP_4_L1, 0, 499)] = false;
                    sECU_baseline_SLocalData.m_m_LMP_GT_CODE[3] = 1U;
                  }
                }
                break;

               case c91_IN_READY:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 72, 0,
                                  c91_IN_READY);
                c91_f_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance,
                  5U, 107U, 0, (boolean_T)covrtRelationalopUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 107U, 0U, (real_T)
                   sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK, 0.0, 0,
                   0U, !sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK) !=
                  0U);
                if (c91_f_temp) {
                  c91_f_temp = covrtCondUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 107U, 1, (boolean_T)
                     covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance,
                      5U, 107U, 1U, (real_T)
                      sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST, 4.0, 0, 0U,
                      sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST == 4) != 0U);
                }

                c91_i_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 107U, 0U, c91_f_temp !=
                   0U);
                if (c91_i_out) {
                  chartInstance->c91_JITTransitionAnimation[107U] = 1U;
                  chartInstance->c91_d_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                  chartInstance->c91_d_is_PRO_0 = c91_IN_ACTION1;
                  sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                    (chartInstance->S, 2887U, 13, 12, 308U, (int32_T)
                     GT_EX_TEMP_4_L1, 0, 499)] = true;
                } else {
                  c91_get_SOC_DEV(chartInstance);
                  c91_get_SOC_DEV(chartInstance);
                  c91_j_out = covrtTransitionDecUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 108U, 0U,
                     covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
                                        108U, 0, (boolean_T)
                                        covrtRelationalopUpdateFcn
                                        (chartInstance->c91_covrtInstance, 5U,
                       108U, 0U, (*chartInstance->c91_MEM_SOC_FILTER)[3] -
                       (*chartInstance->c91_MEM_PAST_SOC_FILTER)[3],
                       -*chartInstance->c91_SOC_DEV_address, -1, 5U,
                       (*chartInstance->c91_MEM_SOC_FILTER)[3] -
                       (*chartInstance->c91_MEM_PAST_SOC_FILTER)[3] >=
                       -*chartInstance->c91_SOC_DEV_address) != 0U) != 0U);
                  if (c91_j_out) {
                    chartInstance->c91_JITTransitionAnimation[108U] = 1U;
                    chartInstance->c91_d_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                    chartInstance->c91_d_is_PRO_0 = c91_c_IN_DELAY;
                    chartInstance->c91_temporalCounter_i6 = 0U;
                  }
                }
                break;

               default:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 72, 0, 0);

                /* Unreachable state, for coverage only */
                chartInstance->c91_d_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                break;
              }
            }
            break;

           case c91_IN_INIT:
            covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 70, 0,
                              c91_IN_INIT);
            c91_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c91_covrtInstance, 5U, 103U, 0U,
               covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 103U, 0,
                                  (boolean_T)covrtRelationalopUpdateFcn
                                  (chartInstance->c91_covrtInstance, 5U, 103U,
                 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK,
                 1.0, 0, 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK) != 0U) !=
               0U);
            if (c91_g_out) {
              chartInstance->c91_JITTransitionAnimation[103U] = 1U;
              chartInstance->c91_d_is_GRU = c91_IN_NO_ACTIVE_CHILD;
              chartInstance->c91_d_is_GRU = c91_IN_CKECK;
              chartInstance->c91_d_is_active_PRO_0 = 1U;
              chartInstance->c91_JITTransitionAnimation[105U] = 1U;
              chartInstance->c91_d_is_PRO_0 = c91_IN_READY;
            }
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 70, 0, 0);

            /* Unreachable state, for coverage only */
            chartInstance->c91_d_is_GRU = c91_IN_NO_ACTIVE_CHILD;
            break;
          }
        }
      }
    }
    break;

   case c91_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 68, 0, c91_b_IN_INIT);
    c91_i = (int16_T)(*chartInstance->c91_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 2868U, 2, 6, 0U, (int32_T)P_GT_EX_TEMP_L1, 0, 599)];
    c91_c_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 96U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      96U, 0U, (real_T)c91_i, 1.0, 0, 0U, c91_i == 1) != 0U);
    if (c91_c_temp) {
      c91_c_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 96U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 96U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[3], 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[3]) != 0U);
    }

    c91_c_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      96U, 0U, c91_c_temp != 0U);
    if (c91_c_out) {
      chartInstance->c91_JITTransitionAnimation[96U] = 1U;
      chartInstance->c91_is_GT_EX_TEMP_4_L1 = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_GT_EX_TEMP_4_L1 = c91_IN_GRU;
      chartInstance->c91_JITTransitionAnimation[102U] = 1U;
      chartInstance->c91_d_is_GRU = c91_IN_INIT;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 68, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c91_is_GT_EX_TEMP_4_L1 = c91_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c91_guard1) {
    switch (chartInstance->c91_d_is_GRU) {
     case c91_IN_CKECK:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 70, 1,
                        c91_IN_CKECK);
      c91_d_exit_internal_CKECK(chartInstance);
      chartInstance->c91_d_is_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;

     case c91_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 70, 1, c91_IN_INIT);
      chartInstance->c91_d_is_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 70, 1, 0);
      chartInstance->c91_d_is_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c91_is_GT_EX_TEMP_4_L1 = c91_IN_NO_ACTIVE_CHILD;
    chartInstance->c91_is_GT_EX_TEMP_4_L1 = c91_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 2869U, 11, 12, 308U, (int32_T)GT_EX_TEMP_4_L1, 0, 499)]
      = false;
  }
}

static void c91_d_exit_internal_CKECK(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  switch (chartInstance->c91_d_is_PRO_0) {
   case c91_IN_ACTION:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 72, 1, c91_IN_ACTION);
    chartInstance->c91_d_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   case c91_IN_ACTION1:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 72, 1,
                      c91_IN_ACTION1);
    chartInstance->c91_d_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   case c91_c_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 72, 1,
                      c91_c_IN_DELAY);
    chartInstance->c91_d_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   case c91_IN_READY:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 72, 1, c91_IN_READY);
    chartInstance->c91_d_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 72, 1, 0);
    chartInstance->c91_d_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;
  }

  chartInstance->c91_d_is_active_PRO_0 = 0U;
}

static void c91_GT_EX_TEMP_5_L1(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c91_i;
  int16_T c91_i1;
  boolean_T c91_b_out;
  boolean_T c91_b_temp;
  boolean_T c91_c_out;
  boolean_T c91_c_temp;
  boolean_T c91_d_out;
  boolean_T c91_d_temp;
  boolean_T c91_e_out;
  boolean_T c91_e_temp;
  boolean_T c91_f_out;
  boolean_T c91_f_temp;
  boolean_T c91_g_out;
  boolean_T c91_g_temp;
  boolean_T c91_guard1;
  boolean_T c91_h_out;
  boolean_T c91_i_out;
  boolean_T c91_j_out;
  boolean_T c91_k_out;
  boolean_T c91_out;
  boolean_T c91_temp;
  c91_guard1 = false;
  switch (chartInstance->c91_is_GT_EX_TEMP_5_L1) {
   case c91_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 79, 0,
                      c91_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 2970U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_50), 0.0);
    c91_b_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 154U,
      0, (chartInstance->c91_sfEvent == c91_event_Timer) != 0U);
    if (c91_b_temp) {
      c91_b_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 154U,
        1, (chartInstance->c91_temporalCounter_i7 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_50)) != 0U);
    }

    c91_b_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      154U, 0U, c91_b_temp != 0U);
    if (c91_b_out) {
      chartInstance->c91_JITTransitionAnimation[154U] = 1U;
      chartInstance->c91_is_GT_EX_TEMP_5_L1 = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_GT_EX_TEMP_5_L1 = c91_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 2895U, 11, 12, 308U, (int32_T)GT_EX_TEMP_5_L1, 0, 499)]
        = false;
    }
    break;

   case c91_IN_GRU:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 79, 0, c91_IN_GRU);
    c91_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 110U, 0,
      (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
    if (!c91_temp) {
      c91_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 110U,
        1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
    }

    c91_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      110U, 0U, c91_temp != 0U);
    if (c91_out) {
      chartInstance->c91_JITTransitionAnimation[110U] = 1U;
      switch (chartInstance->c91_e_is_GRU) {
       case c91_IN_CKECK:
        covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 81, 1,
                          c91_IN_CKECK);
        c91_e_exit_internal_CKECK(chartInstance);
        chartInstance->c91_e_is_GRU = c91_IN_NO_ACTIVE_CHILD;
        break;

       case c91_IN_INIT:
        covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 81, 1,
                          c91_IN_INIT);
        chartInstance->c91_e_is_GRU = c91_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 81, 1, 0);
        chartInstance->c91_e_is_GRU = c91_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c91_is_GT_EX_TEMP_5_L1 = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_GT_EX_TEMP_5_L1 = c91_IN_DELAY_SET;
      chartInstance->c91_temporalCounter_i7 = 0U;
    } else {
      c91_i1 = (int16_T)(*chartInstance->c91_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 2973U, 3, 6, 0U, (int32_T)P_GT_EX_TEMP_L1, 0, 599)];
      c91_d_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 155U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 155U, 0U, (real_T)c91_i1, 1.0, 0,
         0U, c91_i1 == 1) != 0U);
      if (c91_d_temp) {
        c91_d_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          155U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 155U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[4], 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[4]) != 0U);
      }

      c91_d_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
        5U, 155U, 0U, (!c91_d_temp) != 0U);
      if (c91_d_out) {
        chartInstance->c91_JITTransitionAnimation[155U] = 1U;
        c91_guard1 = true;
      } else {
        c91_e_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          156U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 156U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_LMP_GT_CODE[4], 1.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_LMP_GT_CODE[4] == 1) != 0U);
        if (c91_e_temp) {
          c91_e_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
            156U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c91_covrtInstance, 5U, 156U, 1U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK, 0.0, 0, 0U,
             !sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK) != 0U);
        }

        c91_e_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
          5U, 156U, 0U, c91_e_temp != 0U);
        if (c91_e_out) {
          chartInstance->c91_JITTransitionAnimation[156U] = 1U;
          c91_guard1 = true;
        } else {
          switch (chartInstance->c91_e_is_GRU) {
           case c91_IN_CKECK:
            covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 81, 0,
                              c91_IN_CKECK);
            c91_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c91_covrtInstance, 5U, 118U, 0U,
               covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 118U, 0,
                                  (boolean_T)covrtRelationalopUpdateFcn
                                  (chartInstance->c91_covrtInstance, 5U, 118U,
                 0U, (real_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK_F, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK_F) != 0U) !=
               0U);
            if (c91_f_out) {
              chartInstance->c91_JITTransitionAnimation[118U] = 1U;
              c91_e_exit_internal_CKECK(chartInstance);
              chartInstance->c91_e_is_GRU = c91_IN_NO_ACTIVE_CHILD;
              chartInstance->c91_e_is_GRU = c91_IN_INIT;
            } else {
              switch (chartInstance->c91_e_is_PRO_0) {
               case c91_IN_ACTION:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 83, 0,
                                  c91_IN_ACTION);
                break;

               case c91_IN_ACTION1:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 83, 0,
                                  c91_IN_ACTION1);
                break;

               case c91_c_IN_DELAY:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 83, 0,
                                  c91_c_IN_DELAY);
                c91_get_SOC_DEV(chartInstance);
                c91_get_SOC_DEV(chartInstance);
                c91_h_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 116U, 0U,
                   (!covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
                     116U, 0, (boolean_T)covrtRelationalopUpdateFcn
                     (chartInstance->c91_covrtInstance, 5U, 116U, 0U,
                      (*chartInstance->c91_MEM_SOC_FILTER)[4] -
                      (*chartInstance->c91_MEM_PAST_SOC_FILTER)[4],
                      -*chartInstance->c91_SOC_DEV_address, -1, 5U,
                      (*chartInstance->c91_MEM_SOC_FILTER)[4] -
                      (*chartInstance->c91_MEM_PAST_SOC_FILTER)[4] >=
                      -*chartInstance->c91_SOC_DEV_address) != 0U)) != 0U);
                if (c91_h_out) {
                  chartInstance->c91_JITTransitionAnimation[116U] = 1U;
                  chartInstance->c91_e_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                  chartInstance->c91_e_is_PRO_0 = c91_IN_READY;
                } else {
                  sf_temporal_value_range_check_min(chartInstance->S, 2901U,
                    (real_T)(uint32_T)TICK_50, 0.0);
                  c91_g_temp = covrtCondUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 114U, 0,
                     (chartInstance->c91_sfEvent == c91_event_Timer) != 0U);
                  if (c91_g_temp) {
                    c91_g_temp = covrtCondUpdateFcn
                      (chartInstance->c91_covrtInstance, 5U, 114U, 1,
                       (chartInstance->c91_temporalCounter_i7 >= (uint32_T)
                        TICK_50) != 0U);
                  }

                  c91_k_out = covrtTransitionDecUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 114U, 0U, c91_g_temp
                     != 0U);
                  if (c91_k_out) {
                    chartInstance->c91_JITTransitionAnimation[114U] = 1U;
                    chartInstance->c91_e_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                    chartInstance->c91_e_is_PRO_0 = c91_IN_ACTION;
                    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                      (chartInstance->S, 2913U, 12, 12, 308U, (int32_T)
                       GT_EX_TEMP_5_L1, 0, 499)] = false;
                    sECU_baseline_SLocalData.m_m_LMP_GT_CODE[4] = 1U;
                  }
                }
                break;

               case c91_IN_READY:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 83, 0,
                                  c91_IN_READY);
                c91_f_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance,
                  5U, 115U, 0, (boolean_T)covrtRelationalopUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 115U, 0U, (real_T)
                   sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK, 0.0, 0,
                   0U, !sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK) !=
                  0U);
                if (c91_f_temp) {
                  c91_f_temp = covrtCondUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 115U, 1, (boolean_T)
                     covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance,
                      5U, 115U, 1U, (real_T)
                      sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST, 4.0, 0, 0U,
                      sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST == 4) != 0U);
                }

                c91_i_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 115U, 0U, c91_f_temp !=
                   0U);
                if (c91_i_out) {
                  chartInstance->c91_JITTransitionAnimation[115U] = 1U;
                  chartInstance->c91_e_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                  chartInstance->c91_e_is_PRO_0 = c91_IN_ACTION1;
                  sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                    (chartInstance->S, 2903U, 13, 12, 308U, (int32_T)
                     GT_EX_TEMP_5_L1, 0, 499)] = true;
                } else {
                  c91_get_SOC_DEV(chartInstance);
                  c91_get_SOC_DEV(chartInstance);
                  c91_j_out = covrtTransitionDecUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 113U, 0U,
                     covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
                                        113U, 0, (boolean_T)
                                        covrtRelationalopUpdateFcn
                                        (chartInstance->c91_covrtInstance, 5U,
                       113U, 0U, (*chartInstance->c91_MEM_SOC_FILTER)[4] -
                       (*chartInstance->c91_MEM_PAST_SOC_FILTER)[4],
                       -*chartInstance->c91_SOC_DEV_address, -1, 5U,
                       (*chartInstance->c91_MEM_SOC_FILTER)[4] -
                       (*chartInstance->c91_MEM_PAST_SOC_FILTER)[4] >=
                       -*chartInstance->c91_SOC_DEV_address) != 0U) != 0U);
                  if (c91_j_out) {
                    chartInstance->c91_JITTransitionAnimation[113U] = 1U;
                    chartInstance->c91_e_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                    chartInstance->c91_e_is_PRO_0 = c91_c_IN_DELAY;
                    chartInstance->c91_temporalCounter_i7 = 0U;
                  }
                }
                break;

               default:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 83, 0, 0);

                /* Unreachable state, for coverage only */
                chartInstance->c91_e_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                break;
              }
            }
            break;

           case c91_IN_INIT:
            covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 81, 0,
                              c91_IN_INIT);
            c91_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c91_covrtInstance, 5U, 112U, 0U,
               covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 112U, 0,
                                  (boolean_T)covrtRelationalopUpdateFcn
                                  (chartInstance->c91_covrtInstance, 5U, 112U,
                 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK,
                 1.0, 0, 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK) != 0U) !=
               0U);
            if (c91_g_out) {
              chartInstance->c91_JITTransitionAnimation[112U] = 1U;
              chartInstance->c91_e_is_GRU = c91_IN_NO_ACTIVE_CHILD;
              chartInstance->c91_e_is_GRU = c91_IN_CKECK;
              chartInstance->c91_e_is_active_PRO_0 = 1U;
              chartInstance->c91_JITTransitionAnimation[120U] = 1U;
              chartInstance->c91_e_is_PRO_0 = c91_IN_READY;
            }
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 81, 0, 0);

            /* Unreachable state, for coverage only */
            chartInstance->c91_e_is_GRU = c91_IN_NO_ACTIVE_CHILD;
            break;
          }
        }
      }
    }
    break;

   case c91_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 79, 0, c91_b_IN_INIT);
    c91_i = (int16_T)(*chartInstance->c91_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 2965U, 2, 6, 0U, (int32_T)P_GT_EX_TEMP_L1, 0, 599)];
    c91_c_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 151U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance,
      5U, 151U, 0U, (real_T)c91_i, 1.0, 0, 0U, c91_i == 1) != 0U);
    if (c91_c_temp) {
      c91_c_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 151U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 151U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[4], 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[4]) != 0U);
    }

    c91_c_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      151U, 0U, c91_c_temp != 0U);
    if (c91_c_out) {
      chartInstance->c91_JITTransitionAnimation[151U] = 1U;
      chartInstance->c91_is_GT_EX_TEMP_5_L1 = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_GT_EX_TEMP_5_L1 = c91_IN_GRU;
      chartInstance->c91_JITTransitionAnimation[111U] = 1U;
      chartInstance->c91_e_is_GRU = c91_IN_INIT;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 79, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c91_is_GT_EX_TEMP_5_L1 = c91_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c91_guard1) {
    switch (chartInstance->c91_e_is_GRU) {
     case c91_IN_CKECK:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 81, 1,
                        c91_IN_CKECK);
      c91_e_exit_internal_CKECK(chartInstance);
      chartInstance->c91_e_is_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;

     case c91_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 81, 1, c91_IN_INIT);
      chartInstance->c91_e_is_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 81, 1, 0);
      chartInstance->c91_e_is_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c91_is_GT_EX_TEMP_5_L1 = c91_IN_NO_ACTIVE_CHILD;
    chartInstance->c91_is_GT_EX_TEMP_5_L1 = c91_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 2895U, 11, 12, 308U, (int32_T)GT_EX_TEMP_5_L1, 0, 499)]
      = false;
  }
}

static void c91_e_exit_internal_CKECK(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  switch (chartInstance->c91_e_is_PRO_0) {
   case c91_IN_ACTION:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 83, 1, c91_IN_ACTION);
    chartInstance->c91_e_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   case c91_IN_ACTION1:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 83, 1,
                      c91_IN_ACTION1);
    chartInstance->c91_e_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   case c91_c_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 83, 1,
                      c91_c_IN_DELAY);
    chartInstance->c91_e_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   case c91_IN_READY:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 83, 1, c91_IN_READY);
    chartInstance->c91_e_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 83, 1, 0);
    chartInstance->c91_e_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;
  }

  chartInstance->c91_e_is_active_PRO_0 = 0U;
}

static void c91_GT_EX_TEMP_6_L1(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c91_i;
  int16_T c91_i1;
  boolean_T c91_b_out;
  boolean_T c91_b_temp;
  boolean_T c91_c_out;
  boolean_T c91_c_temp;
  boolean_T c91_d_out;
  boolean_T c91_d_temp;
  boolean_T c91_e_out;
  boolean_T c91_e_temp;
  boolean_T c91_f_out;
  boolean_T c91_f_temp;
  boolean_T c91_g_out;
  boolean_T c91_g_temp;
  boolean_T c91_guard1;
  boolean_T c91_h_out;
  boolean_T c91_i_out;
  boolean_T c91_j_out;
  boolean_T c91_k_out;
  boolean_T c91_out;
  boolean_T c91_temp;
  c91_guard1 = false;
  switch (chartInstance->c91_is_GT_EX_TEMP_6_L1) {
   case c91_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 90, 0,
                      c91_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 2934U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_50), 0.0);
    c91_b_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 132U,
      0, (chartInstance->c91_sfEvent == c91_event_Timer) != 0U);
    if (c91_b_temp) {
      c91_b_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 132U,
        1, (chartInstance->c91_temporalCounter_i8 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_50)) != 0U);
    }

    c91_b_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      132U, 0U, c91_b_temp != 0U);
    if (c91_b_out) {
      chartInstance->c91_JITTransitionAnimation[132U] = 1U;
      chartInstance->c91_is_GT_EX_TEMP_6_L1 = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_GT_EX_TEMP_6_L1 = c91_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 2909U, 11, 12, 308U, (int32_T)GT_EX_TEMP_6_L1, 0, 499)]
        = false;
    }
    break;

   case c91_IN_GRU:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 90, 0, c91_IN_GRU);
    c91_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 131U, 0,
      (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
    if (!c91_temp) {
      c91_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 131U,
        1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
    }

    c91_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      131U, 0U, c91_temp != 0U);
    if (c91_out) {
      chartInstance->c91_JITTransitionAnimation[131U] = 1U;
      switch (chartInstance->c91_f_is_GRU) {
       case c91_IN_CKECK:
        covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 92, 1,
                          c91_IN_CKECK);
        c91_f_exit_internal_CKECK(chartInstance);
        chartInstance->c91_f_is_GRU = c91_IN_NO_ACTIVE_CHILD;
        break;

       case c91_IN_INIT:
        covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 92, 1,
                          c91_IN_INIT);
        chartInstance->c91_f_is_GRU = c91_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 92, 1, 0);
        chartInstance->c91_f_is_GRU = c91_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c91_is_GT_EX_TEMP_6_L1 = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_GT_EX_TEMP_6_L1 = c91_IN_DELAY_SET;
      chartInstance->c91_temporalCounter_i8 = 0U;
    } else {
      c91_i1 = (int16_T)(*chartInstance->c91_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 2938U, 3, 6, 0U, (int32_T)P_GT_EX_TEMP_L1, 0, 599)];
      c91_d_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 135U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 135U, 0U, (real_T)c91_i1, 1.0, 0,
         0U, c91_i1 == 1) != 0U);
      if (c91_d_temp) {
        c91_d_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          135U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 135U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[5], 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[5]) != 0U);
      }

      c91_d_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
        5U, 135U, 0U, (!c91_d_temp) != 0U);
      if (c91_d_out) {
        chartInstance->c91_JITTransitionAnimation[135U] = 1U;
        c91_guard1 = true;
      } else {
        c91_e_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          133U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 133U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_LMP_GT_CODE[5], 1.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_LMP_GT_CODE[5] == 1) != 0U);
        if (c91_e_temp) {
          c91_e_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
            133U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c91_covrtInstance, 5U, 133U, 1U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK, 0.0, 0, 0U,
             !sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK) != 0U);
        }

        c91_e_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
          5U, 133U, 0U, c91_e_temp != 0U);
        if (c91_e_out) {
          chartInstance->c91_JITTransitionAnimation[133U] = 1U;
          c91_guard1 = true;
        } else {
          switch (chartInstance->c91_f_is_GRU) {
           case c91_IN_CKECK:
            covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 92, 0,
                              c91_IN_CKECK);
            c91_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c91_covrtInstance, 5U, 163U, 0U,
               covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 163U, 0,
                                  (boolean_T)covrtRelationalopUpdateFcn
                                  (chartInstance->c91_covrtInstance, 5U, 163U,
                 0U, (real_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK_F, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK_F) != 0U) !=
               0U);
            if (c91_f_out) {
              chartInstance->c91_JITTransitionAnimation[163U] = 1U;
              c91_f_exit_internal_CKECK(chartInstance);
              chartInstance->c91_f_is_GRU = c91_IN_NO_ACTIVE_CHILD;
              chartInstance->c91_f_is_GRU = c91_IN_INIT;
            } else {
              switch (chartInstance->c91_f_is_PRO_0) {
               case c91_IN_ACTION:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 94, 0,
                                  c91_IN_ACTION);
                break;

               case c91_IN_ACTION1:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 94, 0,
                                  c91_IN_ACTION1);
                break;

               case c91_c_IN_DELAY:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 94, 0,
                                  c91_c_IN_DELAY);
                c91_get_SOC_DEV(chartInstance);
                c91_get_SOC_DEV(chartInstance);
                c91_h_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 152U, 0U,
                   (!covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
                     152U, 0, (boolean_T)covrtRelationalopUpdateFcn
                     (chartInstance->c91_covrtInstance, 5U, 152U, 0U,
                      (*chartInstance->c91_MEM_SOC_FILTER)[5] -
                      (*chartInstance->c91_MEM_PAST_SOC_FILTER)[5],
                      -*chartInstance->c91_SOC_DEV_address, -1, 5U,
                      (*chartInstance->c91_MEM_SOC_FILTER)[5] -
                      (*chartInstance->c91_MEM_PAST_SOC_FILTER)[5] >=
                      -*chartInstance->c91_SOC_DEV_address) != 0U)) != 0U);
                if (c91_h_out) {
                  chartInstance->c91_JITTransitionAnimation[152U] = 1U;
                  chartInstance->c91_f_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                  chartInstance->c91_f_is_PRO_0 = c91_IN_READY;
                } else {
                  sf_temporal_value_range_check_min(chartInstance->S, 2986U,
                    (real_T)(uint32_T)TICK_50, 0.0);
                  c91_g_temp = covrtCondUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 165U, 0,
                     (chartInstance->c91_sfEvent == c91_event_Timer) != 0U);
                  if (c91_g_temp) {
                    c91_g_temp = covrtCondUpdateFcn
                      (chartInstance->c91_covrtInstance, 5U, 165U, 1,
                       (chartInstance->c91_temporalCounter_i8 >= (uint32_T)
                        TICK_50) != 0U);
                  }

                  c91_k_out = covrtTransitionDecUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 165U, 0U, c91_g_temp
                     != 0U);
                  if (c91_k_out) {
                    chartInstance->c91_JITTransitionAnimation[165U] = 1U;
                    chartInstance->c91_f_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                    chartInstance->c91_f_is_PRO_0 = c91_IN_ACTION;
                    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                      (chartInstance->S, 2968U, 12, 12, 308U, (int32_T)
                       GT_EX_TEMP_6_L1, 0, 499)] = false;
                    sECU_baseline_SLocalData.m_m_LMP_GT_CODE[5] = 1U;
                  }
                }
                break;

               case c91_IN_READY:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 94, 0,
                                  c91_IN_READY);
                c91_f_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance,
                  5U, 164U, 0, (boolean_T)covrtRelationalopUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 164U, 0U, (real_T)
                   sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK, 0.0, 0,
                   0U, !sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK) !=
                  0U);
                if (c91_f_temp) {
                  c91_f_temp = covrtCondUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 164U, 1, (boolean_T)
                     covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance,
                      5U, 164U, 1U, (real_T)
                      sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST, 4.0, 0, 0U,
                      sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST == 4) != 0U);
                }

                c91_i_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 164U, 0U, c91_f_temp !=
                   0U);
                if (c91_i_out) {
                  chartInstance->c91_JITTransitionAnimation[164U] = 1U;
                  chartInstance->c91_f_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                  chartInstance->c91_f_is_PRO_0 = c91_IN_ACTION1;
                  sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                    (chartInstance->S, 2988U, 13, 12, 308U, (int32_T)
                     GT_EX_TEMP_6_L1, 0, 499)] = true;
                } else {
                  c91_get_SOC_DEV(chartInstance);
                  c91_get_SOC_DEV(chartInstance);
                  c91_j_out = covrtTransitionDecUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 162U, 0U,
                     covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
                                        162U, 0, (boolean_T)
                                        covrtRelationalopUpdateFcn
                                        (chartInstance->c91_covrtInstance, 5U,
                       162U, 0U, (*chartInstance->c91_MEM_SOC_FILTER)[5] -
                       (*chartInstance->c91_MEM_PAST_SOC_FILTER)[5],
                       -*chartInstance->c91_SOC_DEV_address, -1, 5U,
                       (*chartInstance->c91_MEM_SOC_FILTER)[5] -
                       (*chartInstance->c91_MEM_PAST_SOC_FILTER)[5] >=
                       -*chartInstance->c91_SOC_DEV_address) != 0U) != 0U);
                  if (c91_j_out) {
                    chartInstance->c91_JITTransitionAnimation[162U] = 1U;
                    chartInstance->c91_f_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                    chartInstance->c91_f_is_PRO_0 = c91_c_IN_DELAY;
                    chartInstance->c91_temporalCounter_i8 = 0U;
                  }
                }
                break;

               default:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 94, 0, 0);

                /* Unreachable state, for coverage only */
                chartInstance->c91_f_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                break;
              }
            }
            break;

           case c91_IN_INIT:
            covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 92, 0,
                              c91_IN_INIT);
            c91_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c91_covrtInstance, 5U, 129U, 0U,
               covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 129U, 0,
                                  (boolean_T)covrtRelationalopUpdateFcn
                                  (chartInstance->c91_covrtInstance, 5U, 129U,
                 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK,
                 1.0, 0, 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK) != 0U) !=
               0U);
            if (c91_g_out) {
              chartInstance->c91_JITTransitionAnimation[129U] = 1U;
              chartInstance->c91_f_is_GRU = c91_IN_NO_ACTIVE_CHILD;
              chartInstance->c91_f_is_GRU = c91_IN_CKECK;
              chartInstance->c91_f_is_active_PRO_0 = 1U;
              chartInstance->c91_JITTransitionAnimation[150U] = 1U;
              chartInstance->c91_f_is_PRO_0 = c91_IN_READY;
            }
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 92, 0, 0);

            /* Unreachable state, for coverage only */
            chartInstance->c91_f_is_GRU = c91_IN_NO_ACTIVE_CHILD;
            break;
          }
        }
      }
    }
    break;

   case c91_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 90, 0, c91_b_IN_INIT);
    c91_i = (int16_T)(*chartInstance->c91_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 2911U, 2, 6, 0U, (int32_T)P_GT_EX_TEMP_L1, 0, 599)];
    c91_c_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 119U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance,
      5U, 119U, 0U, (real_T)c91_i, 1.0, 0, 0U, c91_i == 1) != 0U);
    if (c91_c_temp) {
      c91_c_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 119U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 119U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[5], 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[5]) != 0U);
    }

    c91_c_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      119U, 0U, c91_c_temp != 0U);
    if (c91_c_out) {
      chartInstance->c91_JITTransitionAnimation[119U] = 1U;
      chartInstance->c91_is_GT_EX_TEMP_6_L1 = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_GT_EX_TEMP_6_L1 = c91_IN_GRU;
      chartInstance->c91_JITTransitionAnimation[134U] = 1U;
      chartInstance->c91_f_is_GRU = c91_IN_INIT;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 90, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c91_is_GT_EX_TEMP_6_L1 = c91_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c91_guard1) {
    switch (chartInstance->c91_f_is_GRU) {
     case c91_IN_CKECK:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 92, 1,
                        c91_IN_CKECK);
      c91_f_exit_internal_CKECK(chartInstance);
      chartInstance->c91_f_is_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;

     case c91_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 92, 1, c91_IN_INIT);
      chartInstance->c91_f_is_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 92, 1, 0);
      chartInstance->c91_f_is_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c91_is_GT_EX_TEMP_6_L1 = c91_IN_NO_ACTIVE_CHILD;
    chartInstance->c91_is_GT_EX_TEMP_6_L1 = c91_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 2909U, 11, 12, 308U, (int32_T)GT_EX_TEMP_6_L1, 0, 499)]
      = false;
  }
}

static void c91_f_exit_internal_CKECK(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  switch (chartInstance->c91_f_is_PRO_0) {
   case c91_IN_ACTION:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 94, 1, c91_IN_ACTION);
    chartInstance->c91_f_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   case c91_IN_ACTION1:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 94, 1,
                      c91_IN_ACTION1);
    chartInstance->c91_f_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   case c91_c_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 94, 1,
                      c91_c_IN_DELAY);
    chartInstance->c91_f_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   case c91_IN_READY:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 94, 1, c91_IN_READY);
    chartInstance->c91_f_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 94, 1, 0);
    chartInstance->c91_f_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;
  }

  chartInstance->c91_f_is_active_PRO_0 = 0U;
}

static void c91_GT_EX_TEMP_7_L1(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c91_i;
  int16_T c91_i1;
  boolean_T c91_b_out;
  boolean_T c91_b_temp;
  boolean_T c91_c_out;
  boolean_T c91_c_temp;
  boolean_T c91_d_out;
  boolean_T c91_d_temp;
  boolean_T c91_e_out;
  boolean_T c91_e_temp;
  boolean_T c91_f_out;
  boolean_T c91_f_temp;
  boolean_T c91_g_out;
  boolean_T c91_g_temp;
  boolean_T c91_guard1;
  boolean_T c91_h_out;
  boolean_T c91_i_out;
  boolean_T c91_j_out;
  boolean_T c91_k_out;
  boolean_T c91_out;
  boolean_T c91_temp;
  c91_guard1 = false;
  switch (chartInstance->c91_is_GT_EX_TEMP_7_L1) {
   case c91_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 101, 0,
                      c91_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 2951U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_50), 0.0);
    c91_b_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 142U,
      0, (chartInstance->c91_sfEvent == c91_event_Timer) != 0U);
    if (c91_b_temp) {
      c91_b_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 142U,
        1, (chartInstance->c91_temporalCounter_i9 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_50)) != 0U);
    }

    c91_b_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      142U, 0U, c91_b_temp != 0U);
    if (c91_b_out) {
      chartInstance->c91_JITTransitionAnimation[142U] = 1U;
      chartInstance->c91_is_GT_EX_TEMP_7_L1 = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_GT_EX_TEMP_7_L1 = c91_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 2950U, 11, 12, 308U, (int32_T)GT_EX_TEMP_7_L1, 0, 499)]
        = false;
    }
    break;

   case c91_IN_GRU:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 101, 0, c91_IN_GRU);
    c91_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 144U, 0,
      (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
    if (!c91_temp) {
      c91_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 144U,
        1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
    }

    c91_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      144U, 0U, c91_temp != 0U);
    if (c91_out) {
      chartInstance->c91_JITTransitionAnimation[144U] = 1U;
      switch (chartInstance->c91_g_is_GRU) {
       case c91_IN_CKECK:
        covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 103, 1,
                          c91_IN_CKECK);
        c91_g_exit_internal_CKECK(chartInstance);
        chartInstance->c91_g_is_GRU = c91_IN_NO_ACTIVE_CHILD;
        break;

       case c91_IN_INIT:
        covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 103, 1,
                          c91_IN_INIT);
        chartInstance->c91_g_is_GRU = c91_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 103, 1, 0);
        chartInstance->c91_g_is_GRU = c91_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c91_is_GT_EX_TEMP_7_L1 = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_GT_EX_TEMP_7_L1 = c91_IN_DELAY_SET;
      chartInstance->c91_temporalCounter_i9 = 0U;
    } else {
      c91_i1 = (int16_T)(*chartInstance->c91_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 2962U, 3, 6, 0U, (int32_T)P_GT_EX_TEMP_L1, 0, 599)];
      c91_d_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 149U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 149U, 0U, (real_T)c91_i1, 1.0, 0,
         0U, c91_i1 == 1) != 0U);
      if (c91_d_temp) {
        c91_d_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          149U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 149U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[6], 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[6]) != 0U);
      }

      c91_d_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
        5U, 149U, 0U, (!c91_d_temp) != 0U);
      if (c91_d_out) {
        chartInstance->c91_JITTransitionAnimation[149U] = 1U;
        c91_guard1 = true;
      } else {
        c91_e_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          146U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 146U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_LMP_GT_CODE[6], 1.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_LMP_GT_CODE[6] == 1) != 0U);
        if (c91_e_temp) {
          c91_e_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
            146U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c91_covrtInstance, 5U, 146U, 1U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK, 0.0, 0, 0U,
             !sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK) != 0U);
        }

        c91_e_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
          5U, 146U, 0U, c91_e_temp != 0U);
        if (c91_e_out) {
          chartInstance->c91_JITTransitionAnimation[146U] = 1U;
          c91_guard1 = true;
        } else {
          switch (chartInstance->c91_g_is_GRU) {
           case c91_IN_CKECK:
            covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 103, 0,
                              c91_IN_CKECK);
            c91_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c91_covrtInstance, 5U, 143U, 0U,
               covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 143U, 0,
                                  (boolean_T)covrtRelationalopUpdateFcn
                                  (chartInstance->c91_covrtInstance, 5U, 143U,
                 0U, (real_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK_F, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK_F) != 0U) !=
               0U);
            if (c91_f_out) {
              chartInstance->c91_JITTransitionAnimation[143U] = 1U;
              c91_g_exit_internal_CKECK(chartInstance);
              chartInstance->c91_g_is_GRU = c91_IN_NO_ACTIVE_CHILD;
              chartInstance->c91_g_is_GRU = c91_IN_INIT;
            } else {
              switch (chartInstance->c91_g_is_PRO_0) {
               case c91_IN_ACTION:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 105, 0,
                                  c91_IN_ACTION);
                break;

               case c91_IN_ACTION1:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 105, 0,
                                  c91_IN_ACTION1);
                break;

               case c91_c_IN_DELAY:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 105, 0,
                                  c91_c_IN_DELAY);
                c91_get_SOC_DEV(chartInstance);
                c91_get_SOC_DEV(chartInstance);
                c91_h_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 148U, 0U,
                   (!covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
                     148U, 0, (boolean_T)covrtRelationalopUpdateFcn
                     (chartInstance->c91_covrtInstance, 5U, 148U, 0U,
                      (*chartInstance->c91_MEM_SOC_FILTER)[6] -
                      (*chartInstance->c91_MEM_PAST_SOC_FILTER)[6],
                      -*chartInstance->c91_SOC_DEV_address, -1, 5U,
                      (*chartInstance->c91_MEM_SOC_FILTER)[6] -
                      (*chartInstance->c91_MEM_PAST_SOC_FILTER)[6] >=
                      -*chartInstance->c91_SOC_DEV_address) != 0U)) != 0U);
                if (c91_h_out) {
                  chartInstance->c91_JITTransitionAnimation[148U] = 1U;
                  chartInstance->c91_g_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                  chartInstance->c91_g_is_PRO_0 = c91_IN_READY;
                } else {
                  sf_temporal_value_range_check_min(chartInstance->S, 2942U,
                    (real_T)(uint32_T)TICK_50, 0.0);
                  c91_g_temp = covrtCondUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 136U, 0,
                     (chartInstance->c91_sfEvent == c91_event_Timer) != 0U);
                  if (c91_g_temp) {
                    c91_g_temp = covrtCondUpdateFcn
                      (chartInstance->c91_covrtInstance, 5U, 136U, 1,
                       (chartInstance->c91_temporalCounter_i9 >= (uint32_T)
                        TICK_50) != 0U);
                  }

                  c91_k_out = covrtTransitionDecUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 136U, 0U, c91_g_temp
                     != 0U);
                  if (c91_k_out) {
                    chartInstance->c91_JITTransitionAnimation[136U] = 1U;
                    chartInstance->c91_g_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                    chartInstance->c91_g_is_PRO_0 = c91_IN_ACTION;
                    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                      (chartInstance->S, 2940U, 12, 12, 308U, (int32_T)
                       GT_EX_TEMP_7_L1, 0, 499)] = false;
                    sECU_baseline_SLocalData.m_m_LMP_GT_CODE[6] = 1U;
                  }
                }
                break;

               case c91_IN_READY:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 105, 0,
                                  c91_IN_READY);
                c91_f_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance,
                  5U, 145U, 0, (boolean_T)covrtRelationalopUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 145U, 0U, (real_T)
                   sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK, 0.0, 0,
                   0U, !sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK) !=
                  0U);
                if (c91_f_temp) {
                  c91_f_temp = covrtCondUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 145U, 1, (boolean_T)
                     covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance,
                      5U, 145U, 1U, (real_T)
                      sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST, 4.0, 0, 0U,
                      sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST == 4) != 0U);
                }

                c91_i_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 145U, 0U, c91_f_temp !=
                   0U);
                if (c91_i_out) {
                  chartInstance->c91_JITTransitionAnimation[145U] = 1U;
                  chartInstance->c91_g_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                  chartInstance->c91_g_is_PRO_0 = c91_IN_ACTION1;
                  sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                    (chartInstance->S, 2966U, 13, 12, 308U, (int32_T)
                     GT_EX_TEMP_7_L1, 0, 499)] = true;
                } else {
                  c91_get_SOC_DEV(chartInstance);
                  c91_get_SOC_DEV(chartInstance);
                  c91_j_out = covrtTransitionDecUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 139U, 0U,
                     covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
                                        139U, 0, (boolean_T)
                                        covrtRelationalopUpdateFcn
                                        (chartInstance->c91_covrtInstance, 5U,
                       139U, 0U, (*chartInstance->c91_MEM_SOC_FILTER)[6] -
                       (*chartInstance->c91_MEM_PAST_SOC_FILTER)[6],
                       -*chartInstance->c91_SOC_DEV_address, -1, 5U,
                       (*chartInstance->c91_MEM_SOC_FILTER)[6] -
                       (*chartInstance->c91_MEM_PAST_SOC_FILTER)[6] >=
                       -*chartInstance->c91_SOC_DEV_address) != 0U) != 0U);
                  if (c91_j_out) {
                    chartInstance->c91_JITTransitionAnimation[139U] = 1U;
                    chartInstance->c91_g_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                    chartInstance->c91_g_is_PRO_0 = c91_c_IN_DELAY;
                    chartInstance->c91_temporalCounter_i9 = 0U;
                  }
                }
                break;

               default:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 105, 0,
                                  0);

                /* Unreachable state, for coverage only */
                chartInstance->c91_g_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                break;
              }
            }
            break;

           case c91_IN_INIT:
            covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 103, 0,
                              c91_IN_INIT);
            c91_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c91_covrtInstance, 5U, 147U, 0U,
               covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 147U, 0,
                                  (boolean_T)covrtRelationalopUpdateFcn
                                  (chartInstance->c91_covrtInstance, 5U, 147U,
                 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK,
                 1.0, 0, 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK) != 0U) !=
               0U);
            if (c91_g_out) {
              chartInstance->c91_JITTransitionAnimation[147U] = 1U;
              chartInstance->c91_g_is_GRU = c91_IN_NO_ACTIVE_CHILD;
              chartInstance->c91_g_is_GRU = c91_IN_CKECK;
              chartInstance->c91_g_is_active_PRO_0 = 1U;
              chartInstance->c91_JITTransitionAnimation[137U] = 1U;
              chartInstance->c91_g_is_PRO_0 = c91_IN_READY;
            }
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 103, 0, 0);

            /* Unreachable state, for coverage only */
            chartInstance->c91_g_is_GRU = c91_IN_NO_ACTIVE_CHILD;
            break;
          }
        }
      }
    }
    break;

   case c91_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 101, 0,
                      c91_b_IN_INIT);
    c91_i = (int16_T)(*chartInstance->c91_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 2949U, 2, 6, 0U, (int32_T)P_GT_EX_TEMP_L1, 0, 599)];
    c91_c_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 141U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance,
      5U, 141U, 0U, (real_T)c91_i, 1.0, 0, 0U, c91_i == 1) != 0U);
    if (c91_c_temp) {
      c91_c_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 141U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 141U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[6], 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[6]) != 0U);
    }

    c91_c_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      141U, 0U, c91_c_temp != 0U);
    if (c91_c_out) {
      chartInstance->c91_JITTransitionAnimation[141U] = 1U;
      chartInstance->c91_is_GT_EX_TEMP_7_L1 = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_GT_EX_TEMP_7_L1 = c91_IN_GRU;
      chartInstance->c91_JITTransitionAnimation[138U] = 1U;
      chartInstance->c91_g_is_GRU = c91_IN_INIT;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 101, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c91_is_GT_EX_TEMP_7_L1 = c91_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c91_guard1) {
    switch (chartInstance->c91_g_is_GRU) {
     case c91_IN_CKECK:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 103, 1,
                        c91_IN_CKECK);
      c91_g_exit_internal_CKECK(chartInstance);
      chartInstance->c91_g_is_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;

     case c91_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 103, 1,
                        c91_IN_INIT);
      chartInstance->c91_g_is_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 103, 1, 0);
      chartInstance->c91_g_is_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c91_is_GT_EX_TEMP_7_L1 = c91_IN_NO_ACTIVE_CHILD;
    chartInstance->c91_is_GT_EX_TEMP_7_L1 = c91_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 2950U, 11, 12, 308U, (int32_T)GT_EX_TEMP_7_L1, 0, 499)]
      = false;
  }
}

static void c91_g_exit_internal_CKECK(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  switch (chartInstance->c91_g_is_PRO_0) {
   case c91_IN_ACTION:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 105, 1,
                      c91_IN_ACTION);
    chartInstance->c91_g_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   case c91_IN_ACTION1:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 105, 1,
                      c91_IN_ACTION1);
    chartInstance->c91_g_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   case c91_c_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 105, 1,
                      c91_c_IN_DELAY);
    chartInstance->c91_g_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   case c91_IN_READY:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 105, 1, c91_IN_READY);
    chartInstance->c91_g_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 105, 1, 0);
    chartInstance->c91_g_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;
  }

  chartInstance->c91_g_is_active_PRO_0 = 0U;
}

static void c91_GT_EX_TEMP_8_L1(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c91_i;
  int16_T c91_i1;
  boolean_T c91_b_out;
  boolean_T c91_b_temp;
  boolean_T c91_c_out;
  boolean_T c91_c_temp;
  boolean_T c91_d_out;
  boolean_T c91_d_temp;
  boolean_T c91_e_out;
  boolean_T c91_e_temp;
  boolean_T c91_f_out;
  boolean_T c91_f_temp;
  boolean_T c91_g_out;
  boolean_T c91_g_temp;
  boolean_T c91_guard1;
  boolean_T c91_h_out;
  boolean_T c91_i_out;
  boolean_T c91_j_out;
  boolean_T c91_k_out;
  boolean_T c91_out;
  boolean_T c91_temp;
  c91_guard1 = false;
  switch (chartInstance->c91_is_GT_EX_TEMP_8_L1) {
   case c91_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 112, 0,
                      c91_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 2975U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_50), 0.0);
    c91_b_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 157U,
      0, (chartInstance->c91_sfEvent == c91_event_Timer) != 0U);
    if (c91_b_temp) {
      c91_b_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 157U,
        1, (chartInstance->c91_temporalCounter_i10 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_50)) != 0U);
    }

    c91_b_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      157U, 0U, c91_b_temp != 0U);
    if (c91_b_out) {
      chartInstance->c91_JITTransitionAnimation[157U] = 1U;
      chartInstance->c91_is_GT_EX_TEMP_8_L1 = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_GT_EX_TEMP_8_L1 = c91_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 2985U, 11, 12, 308U, (int32_T)GT_EX_TEMP_8_L1, 0, 499)]
        = false;
    }
    break;

   case c91_IN_GRU:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 112, 0, c91_IN_GRU);
    c91_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 159U, 0,
      (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
    if (!c91_temp) {
      c91_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 159U,
        1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
    }

    c91_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      159U, 0U, c91_temp != 0U);
    if (c91_out) {
      chartInstance->c91_JITTransitionAnimation[159U] = 1U;
      switch (chartInstance->c91_h_is_GRU) {
       case c91_IN_CKECK:
        covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 114, 1,
                          c91_IN_CKECK);
        c91_h_exit_internal_CKECK(chartInstance);
        chartInstance->c91_h_is_GRU = c91_IN_NO_ACTIVE_CHILD;
        break;

       case c91_IN_INIT:
        covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 114, 1,
                          c91_IN_INIT);
        chartInstance->c91_h_is_GRU = c91_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 114, 1, 0);
        chartInstance->c91_h_is_GRU = c91_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c91_is_GT_EX_TEMP_8_L1 = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_GT_EX_TEMP_8_L1 = c91_IN_DELAY_SET;
      chartInstance->c91_temporalCounter_i10 = 0U;
    } else {
      c91_i1 = (int16_T)(*chartInstance->c91_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 2980U, 3, 6, 0U, (int32_T)P_GT_EX_TEMP_L1, 0, 599)];
      c91_d_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 161U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 161U, 0U, (real_T)c91_i1, 1.0, 0,
         0U, c91_i1 == 1) != 0U);
      if (c91_d_temp) {
        c91_d_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          161U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 161U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[7], 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[7]) != 0U);
      }

      c91_d_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
        5U, 161U, 0U, (!c91_d_temp) != 0U);
      if (c91_d_out) {
        chartInstance->c91_JITTransitionAnimation[161U] = 1U;
        c91_guard1 = true;
      } else {
        c91_e_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          160U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 160U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_LMP_GT_CODE[7], 1.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_LMP_GT_CODE[7] == 1) != 0U);
        if (c91_e_temp) {
          c91_e_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
            160U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c91_covrtInstance, 5U, 160U, 1U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK, 0.0, 0, 0U,
             !sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK) != 0U);
        }

        c91_e_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
          5U, 160U, 0U, c91_e_temp != 0U);
        if (c91_e_out) {
          chartInstance->c91_JITTransitionAnimation[160U] = 1U;
          c91_guard1 = true;
        } else {
          switch (chartInstance->c91_h_is_GRU) {
           case c91_IN_CKECK:
            covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 114, 0,
                              c91_IN_CKECK);
            c91_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c91_covrtInstance, 5U, 125U, 0U,
               covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 125U, 0,
                                  (boolean_T)covrtRelationalopUpdateFcn
                                  (chartInstance->c91_covrtInstance, 5U, 125U,
                 0U, (real_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK_F, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK_F) != 0U) !=
               0U);
            if (c91_f_out) {
              chartInstance->c91_JITTransitionAnimation[125U] = 1U;
              c91_h_exit_internal_CKECK(chartInstance);
              chartInstance->c91_h_is_GRU = c91_IN_NO_ACTIVE_CHILD;
              chartInstance->c91_h_is_GRU = c91_IN_INIT;
            } else {
              switch (chartInstance->c91_h_is_PRO_0) {
               case c91_IN_ACTION:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 116, 0,
                                  c91_IN_ACTION);
                break;

               case c91_IN_ACTION1:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 116, 0,
                                  c91_IN_ACTION1);
                break;

               case c91_c_IN_DELAY:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 116, 0,
                                  c91_c_IN_DELAY);
                c91_get_SOC_DEV(chartInstance);
                c91_get_SOC_DEV(chartInstance);
                c91_h_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 122U, 0U,
                   (!covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
                     122U, 0, (boolean_T)covrtRelationalopUpdateFcn
                     (chartInstance->c91_covrtInstance, 5U, 122U, 0U,
                      (*chartInstance->c91_MEM_SOC_FILTER)[7] -
                      (*chartInstance->c91_MEM_PAST_SOC_FILTER)[7],
                      -*chartInstance->c91_SOC_DEV_address, -1, 5U,
                      (*chartInstance->c91_MEM_SOC_FILTER)[7] -
                      (*chartInstance->c91_MEM_PAST_SOC_FILTER)[7] >=
                      -*chartInstance->c91_SOC_DEV_address) != 0U)) != 0U);
                if (c91_h_out) {
                  chartInstance->c91_JITTransitionAnimation[122U] = 1U;
                  chartInstance->c91_h_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                  chartInstance->c91_h_is_PRO_0 = c91_IN_READY;
                } else {
                  sf_temporal_value_range_check_min(chartInstance->S, 2930U,
                    (real_T)(uint32_T)TICK_50, 0.0);
                  c91_g_temp = covrtCondUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 130U, 0,
                     (chartInstance->c91_sfEvent == c91_event_Timer) != 0U);
                  if (c91_g_temp) {
                    c91_g_temp = covrtCondUpdateFcn
                      (chartInstance->c91_covrtInstance, 5U, 130U, 1,
                       (chartInstance->c91_temporalCounter_i10 >= (uint32_T)
                        TICK_50) != 0U);
                  }

                  c91_k_out = covrtTransitionDecUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 130U, 0U, c91_g_temp
                     != 0U);
                  if (c91_k_out) {
                    chartInstance->c91_JITTransitionAnimation[130U] = 1U;
                    chartInstance->c91_h_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                    chartInstance->c91_h_is_PRO_0 = c91_IN_ACTION;
                    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                      (chartInstance->S, 2922U, 12, 12, 308U, (int32_T)
                       GT_EX_TEMP_8_L1, 0, 499)] = false;
                    sECU_baseline_SLocalData.m_m_LMP_GT_CODE[7] = 1U;
                  }
                }
                break;

               case c91_IN_READY:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 116, 0,
                                  c91_IN_READY);
                c91_f_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance,
                  5U, 126U, 0, (boolean_T)covrtRelationalopUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 126U, 0U, (real_T)
                   sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK, 0.0, 0,
                   0U, !sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK) !=
                  0U);
                if (c91_f_temp) {
                  c91_f_temp = covrtCondUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 126U, 1, (boolean_T)
                     covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance,
                      5U, 126U, 1U, (real_T)
                      sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST, 4.0, 0, 0U,
                      sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST == 4) != 0U);
                }

                c91_i_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 126U, 0U, c91_f_temp !=
                   0U);
                if (c91_i_out) {
                  chartInstance->c91_JITTransitionAnimation[126U] = 1U;
                  chartInstance->c91_h_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                  chartInstance->c91_h_is_PRO_0 = c91_IN_ACTION1;
                  sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                    (chartInstance->S, 2924U, 13, 12, 308U, (int32_T)
                     GT_EX_TEMP_8_L1, 0, 499)] = true;
                } else {
                  c91_get_SOC_DEV(chartInstance);
                  c91_get_SOC_DEV(chartInstance);
                  c91_j_out = covrtTransitionDecUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 127U, 0U,
                     covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
                                        127U, 0, (boolean_T)
                                        covrtRelationalopUpdateFcn
                                        (chartInstance->c91_covrtInstance, 5U,
                       127U, 0U, (*chartInstance->c91_MEM_SOC_FILTER)[7] -
                       (*chartInstance->c91_MEM_PAST_SOC_FILTER)[7],
                       -*chartInstance->c91_SOC_DEV_address, -1, 5U,
                       (*chartInstance->c91_MEM_SOC_FILTER)[7] -
                       (*chartInstance->c91_MEM_PAST_SOC_FILTER)[7] >=
                       -*chartInstance->c91_SOC_DEV_address) != 0U) != 0U);
                  if (c91_j_out) {
                    chartInstance->c91_JITTransitionAnimation[127U] = 1U;
                    chartInstance->c91_h_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                    chartInstance->c91_h_is_PRO_0 = c91_c_IN_DELAY;
                    chartInstance->c91_temporalCounter_i10 = 0U;
                  }
                }
                break;

               default:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 116, 0,
                                  0);

                /* Unreachable state, for coverage only */
                chartInstance->c91_h_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                break;
              }
            }
            break;

           case c91_IN_INIT:
            covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 114, 0,
                              c91_IN_INIT);
            c91_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c91_covrtInstance, 5U, 123U, 0U,
               covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 123U, 0,
                                  (boolean_T)covrtRelationalopUpdateFcn
                                  (chartInstance->c91_covrtInstance, 5U, 123U,
                 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK,
                 1.0, 0, 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK) != 0U) !=
               0U);
            if (c91_g_out) {
              chartInstance->c91_JITTransitionAnimation[123U] = 1U;
              chartInstance->c91_h_is_GRU = c91_IN_NO_ACTIVE_CHILD;
              chartInstance->c91_h_is_GRU = c91_IN_CKECK;
              chartInstance->c91_h_is_active_PRO_0 = 1U;
              chartInstance->c91_JITTransitionAnimation[128U] = 1U;
              chartInstance->c91_h_is_PRO_0 = c91_IN_READY;
            }
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 114, 0, 0);

            /* Unreachable state, for coverage only */
            chartInstance->c91_h_is_GRU = c91_IN_NO_ACTIVE_CHILD;
            break;
          }
        }
      }
    }
    break;

   case c91_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 112, 0,
                      c91_b_IN_INIT);
    c91_i = (int16_T)(*chartInstance->c91_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 2917U, 2, 6, 0U, (int32_T)P_GT_EX_TEMP_L1, 0, 599)];
    c91_c_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 124U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance,
      5U, 124U, 0U, (real_T)c91_i, 1.0, 0, 0U, c91_i == 1) != 0U);
    if (c91_c_temp) {
      c91_c_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 124U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 124U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[7], 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[7]) != 0U);
    }

    c91_c_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      124U, 0U, c91_c_temp != 0U);
    if (c91_c_out) {
      chartInstance->c91_JITTransitionAnimation[124U] = 1U;
      chartInstance->c91_is_GT_EX_TEMP_8_L1 = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_GT_EX_TEMP_8_L1 = c91_IN_GRU;
      chartInstance->c91_JITTransitionAnimation[121U] = 1U;
      chartInstance->c91_h_is_GRU = c91_IN_INIT;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 112, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c91_is_GT_EX_TEMP_8_L1 = c91_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c91_guard1) {
    switch (chartInstance->c91_h_is_GRU) {
     case c91_IN_CKECK:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 114, 1,
                        c91_IN_CKECK);
      c91_h_exit_internal_CKECK(chartInstance);
      chartInstance->c91_h_is_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;

     case c91_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 114, 1,
                        c91_IN_INIT);
      chartInstance->c91_h_is_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 114, 1, 0);
      chartInstance->c91_h_is_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c91_is_GT_EX_TEMP_8_L1 = c91_IN_NO_ACTIVE_CHILD;
    chartInstance->c91_is_GT_EX_TEMP_8_L1 = c91_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 2985U, 11, 12, 308U, (int32_T)GT_EX_TEMP_8_L1, 0, 499)]
      = false;
  }
}

static void c91_h_exit_internal_CKECK(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  switch (chartInstance->c91_h_is_PRO_0) {
   case c91_IN_ACTION:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 116, 1,
                      c91_IN_ACTION);
    chartInstance->c91_h_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   case c91_IN_ACTION1:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 116, 1,
                      c91_IN_ACTION1);
    chartInstance->c91_h_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   case c91_c_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 116, 1,
                      c91_c_IN_DELAY);
    chartInstance->c91_h_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   case c91_IN_READY:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 116, 1, c91_IN_READY);
    chartInstance->c91_h_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 116, 1, 0);
    chartInstance->c91_h_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;
  }

  chartInstance->c91_h_is_active_PRO_0 = 0U;
}

static void c91_GT_EX_TEMP_9_L1(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c91_i;
  int16_T c91_i1;
  boolean_T c91_b_out;
  boolean_T c91_b_temp;
  boolean_T c91_c_out;
  boolean_T c91_c_temp;
  boolean_T c91_d_out;
  boolean_T c91_d_temp;
  boolean_T c91_e_out;
  boolean_T c91_e_temp;
  boolean_T c91_f_out;
  boolean_T c91_f_temp;
  boolean_T c91_g_out;
  boolean_T c91_g_temp;
  boolean_T c91_guard1;
  boolean_T c91_h_out;
  boolean_T c91_i_out;
  boolean_T c91_j_out;
  boolean_T c91_k_out;
  boolean_T c91_out;
  boolean_T c91_temp;
  c91_guard1 = false;
  switch (chartInstance->c91_is_GT_EX_TEMP_9_L1) {
   case c91_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 123, 0,
                      c91_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 3028U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_50), 0.0);
    c91_b_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 187U,
      0, (chartInstance->c91_sfEvent == c91_event_Timer) != 0U);
    if (c91_b_temp) {
      c91_b_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 187U,
        1, (chartInstance->c91_temporalCounter_i11 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_50)) != 0U);
    }

    c91_b_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      187U, 0U, c91_b_temp != 0U);
    if (c91_b_out) {
      chartInstance->c91_JITTransitionAnimation[187U] = 1U;
      chartInstance->c91_is_GT_EX_TEMP_9_L1 = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_GT_EX_TEMP_9_L1 = c91_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 2995U, 11, 12, 308U, (int32_T)GT_EX_TEMP_9_L1, 0, 499)]
        = false;
    }
    break;

   case c91_IN_GRU:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 123, 0, c91_IN_GRU);
    c91_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 166U, 0,
      (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
    if (!c91_temp) {
      c91_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 166U,
        1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
    }

    c91_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      166U, 0U, c91_temp != 0U);
    if (c91_out) {
      chartInstance->c91_JITTransitionAnimation[166U] = 1U;
      switch (chartInstance->c91_i_is_GRU) {
       case c91_IN_CKECK:
        covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 125, 1,
                          c91_IN_CKECK);
        c91_i_exit_internal_CKECK(chartInstance);
        chartInstance->c91_i_is_GRU = c91_IN_NO_ACTIVE_CHILD;
        break;

       case c91_IN_INIT:
        covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 125, 1,
                          c91_IN_INIT);
        chartInstance->c91_i_is_GRU = c91_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 125, 1, 0);
        chartInstance->c91_i_is_GRU = c91_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c91_is_GT_EX_TEMP_9_L1 = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_GT_EX_TEMP_9_L1 = c91_IN_DELAY_SET;
      chartInstance->c91_temporalCounter_i11 = 0U;
    } else {
      c91_i1 = (int16_T)(*chartInstance->c91_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 3031U, 3, 6, 0U, (int32_T)P_GT_EX_TEMP_L1, 0, 599)];
      c91_d_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 188U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 188U, 0U, (real_T)c91_i1, 1.0, 0,
         0U, c91_i1 == 1) != 0U);
      if (c91_d_temp) {
        c91_d_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          188U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 188U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[8], 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[8]) != 0U);
      }

      c91_d_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
        5U, 188U, 0U, (!c91_d_temp) != 0U);
      if (c91_d_out) {
        chartInstance->c91_JITTransitionAnimation[188U] = 1U;
        c91_guard1 = true;
      } else {
        c91_e_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          189U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c91_covrtInstance, 5U, 189U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_LMP_GT_CODE[8], 1.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_LMP_GT_CODE[8] == 1) != 0U);
        if (c91_e_temp) {
          c91_e_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
            189U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c91_covrtInstance, 5U, 189U, 1U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK, 0.0, 0, 0U,
             !sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK) != 0U);
        }

        c91_e_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
          5U, 189U, 0U, c91_e_temp != 0U);
        if (c91_e_out) {
          chartInstance->c91_JITTransitionAnimation[189U] = 1U;
          c91_guard1 = true;
        } else {
          switch (chartInstance->c91_i_is_GRU) {
           case c91_IN_CKECK:
            covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 125, 0,
                              c91_IN_CKECK);
            c91_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c91_covrtInstance, 5U, 174U, 0U,
               covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 174U, 0,
                                  (boolean_T)covrtRelationalopUpdateFcn
                                  (chartInstance->c91_covrtInstance, 5U, 174U,
                 0U, (real_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK_F, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK_F) != 0U) !=
               0U);
            if (c91_f_out) {
              chartInstance->c91_JITTransitionAnimation[174U] = 1U;
              c91_i_exit_internal_CKECK(chartInstance);
              chartInstance->c91_i_is_GRU = c91_IN_NO_ACTIVE_CHILD;
              chartInstance->c91_i_is_GRU = c91_IN_INIT;
            } else {
              switch (chartInstance->c91_i_is_PRO_0) {
               case c91_IN_ACTION:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U,
                                  MAX_int8_T, 0, c91_IN_ACTION);
                break;

               case c91_IN_ACTION1:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U,
                                  MAX_int8_T, 0, c91_IN_ACTION1);
                break;

               case c91_c_IN_DELAY:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U,
                                  MAX_int8_T, 0, c91_c_IN_DELAY);
                c91_get_SOC_DEV(chartInstance);
                c91_get_SOC_DEV(chartInstance);
                c91_h_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 172U, 0U,
                   (!covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
                     172U, 0, (boolean_T)covrtRelationalopUpdateFcn
                     (chartInstance->c91_covrtInstance, 5U, 172U, 0U,
                      (*chartInstance->c91_MEM_SOC_FILTER)[8] -
                      (*chartInstance->c91_MEM_PAST_SOC_FILTER)[8],
                      -*chartInstance->c91_SOC_DEV_address, -1, 5U,
                      (*chartInstance->c91_MEM_SOC_FILTER)[8] -
                      (*chartInstance->c91_MEM_PAST_SOC_FILTER)[8] >=
                      -*chartInstance->c91_SOC_DEV_address) != 0U)) != 0U);
                if (c91_h_out) {
                  chartInstance->c91_JITTransitionAnimation[172U] = 1U;
                  chartInstance->c91_i_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                  chartInstance->c91_i_is_PRO_0 = c91_IN_READY;
                } else {
                  sf_temporal_value_range_check_min(chartInstance->S, 3001U,
                    (real_T)(uint32_T)TICK_50, 0.0);
                  c91_g_temp = covrtCondUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 170U, 0,
                     (chartInstance->c91_sfEvent == c91_event_Timer) != 0U);
                  if (c91_g_temp) {
                    c91_g_temp = covrtCondUpdateFcn
                      (chartInstance->c91_covrtInstance, 5U, 170U, 1,
                       (chartInstance->c91_temporalCounter_i11 >= (uint32_T)
                        TICK_50) != 0U);
                  }

                  c91_k_out = covrtTransitionDecUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 170U, 0U, c91_g_temp
                     != 0U);
                  if (c91_k_out) {
                    chartInstance->c91_JITTransitionAnimation[170U] = 1U;
                    chartInstance->c91_i_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                    chartInstance->c91_i_is_PRO_0 = c91_IN_ACTION;
                    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                      (chartInstance->S, 3013U, 12, 12, 308U, (int32_T)
                       GT_EX_TEMP_9_L1, 0, 499)] = false;
                    sECU_baseline_SLocalData.m_m_LMP_GT_CODE[8] = 1U;
                  }
                }
                break;

               case c91_IN_READY:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U,
                                  MAX_int8_T, 0, c91_IN_READY);
                c91_f_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance,
                  5U, 171U, 0, (boolean_T)covrtRelationalopUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 171U, 0U, (real_T)
                   sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK, 0.0, 0,
                   0U, !sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK) !=
                  0U);
                if (c91_f_temp) {
                  c91_f_temp = covrtCondUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 171U, 1, (boolean_T)
                     covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance,
                      5U, 171U, 1U, (real_T)
                      sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST, 4.0, 0, 0U,
                      sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST == 4) != 0U);
                }

                c91_i_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c91_covrtInstance, 5U, 171U, 0U, c91_f_temp !=
                   0U);
                if (c91_i_out) {
                  chartInstance->c91_JITTransitionAnimation[171U] = 1U;
                  chartInstance->c91_i_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                  chartInstance->c91_i_is_PRO_0 = c91_IN_ACTION1;
                  sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                    (chartInstance->S, 3003U, 13, 12, 308U, (int32_T)
                     GT_EX_TEMP_9_L1, 0, 499)] = true;
                } else {
                  c91_get_SOC_DEV(chartInstance);
                  c91_get_SOC_DEV(chartInstance);
                  c91_j_out = covrtTransitionDecUpdateFcn
                    (chartInstance->c91_covrtInstance, 5U, 169U, 0U,
                     covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
                                        169U, 0, (boolean_T)
                                        covrtRelationalopUpdateFcn
                                        (chartInstance->c91_covrtInstance, 5U,
                       169U, 0U, (*chartInstance->c91_MEM_SOC_FILTER)[8] -
                       (*chartInstance->c91_MEM_PAST_SOC_FILTER)[8],
                       -*chartInstance->c91_SOC_DEV_address, -1, 5U,
                       (*chartInstance->c91_MEM_SOC_FILTER)[8] -
                       (*chartInstance->c91_MEM_PAST_SOC_FILTER)[8] >=
                       -*chartInstance->c91_SOC_DEV_address) != 0U) != 0U);
                  if (c91_j_out) {
                    chartInstance->c91_JITTransitionAnimation[169U] = 1U;
                    chartInstance->c91_i_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                    chartInstance->c91_i_is_PRO_0 = c91_c_IN_DELAY;
                    chartInstance->c91_temporalCounter_i11 = 0U;
                  }
                }
                break;

               default:
                covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U,
                                  MAX_int8_T, 0, 0);

                /* Unreachable state, for coverage only */
                chartInstance->c91_i_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
                break;
              }
            }
            break;

           case c91_IN_INIT:
            covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 125, 0,
                              c91_IN_INIT);
            c91_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c91_covrtInstance, 5U, 168U, 0U,
               covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 168U, 0,
                                  (boolean_T)covrtRelationalopUpdateFcn
                                  (chartInstance->c91_covrtInstance, 5U, 168U,
                 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK,
                 1.0, 0, 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK) != 0U) !=
               0U);
            if (c91_g_out) {
              chartInstance->c91_JITTransitionAnimation[168U] = 1U;
              chartInstance->c91_i_is_GRU = c91_IN_NO_ACTIVE_CHILD;
              chartInstance->c91_i_is_GRU = c91_IN_CKECK;
              chartInstance->c91_i_is_active_PRO_0 = 1U;
              chartInstance->c91_JITTransitionAnimation[176U] = 1U;
              chartInstance->c91_i_is_PRO_0 = c91_IN_READY;
            }
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 125, 0, 0);

            /* Unreachable state, for coverage only */
            chartInstance->c91_i_is_GRU = c91_IN_NO_ACTIVE_CHILD;
            break;
          }
        }
      }
    }
    break;

   case c91_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 123, 0,
                      c91_b_IN_INIT);
    c91_i = (int16_T)(*chartInstance->c91_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 3024U, 2, 6, 0U, (int32_T)P_GT_EX_TEMP_L1, 0, 599)];
    c91_c_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 184U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance,
      5U, 184U, 0U, (real_T)c91_i, 1.0, 0, 0U, c91_i == 1) != 0U);
    if (c91_c_temp) {
      c91_c_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 184U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 184U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[8], 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[8]) != 0U);
    }

    c91_c_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
      184U, 0U, c91_c_temp != 0U);
    if (c91_c_out) {
      chartInstance->c91_JITTransitionAnimation[184U] = 1U;
      chartInstance->c91_is_GT_EX_TEMP_9_L1 = c91_IN_NO_ACTIVE_CHILD;
      chartInstance->c91_is_GT_EX_TEMP_9_L1 = c91_IN_GRU;
      chartInstance->c91_JITTransitionAnimation[167U] = 1U;
      chartInstance->c91_i_is_GRU = c91_IN_INIT;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 123, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c91_is_GT_EX_TEMP_9_L1 = c91_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c91_guard1) {
    switch (chartInstance->c91_i_is_GRU) {
     case c91_IN_CKECK:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 125, 1,
                        c91_IN_CKECK);
      c91_i_exit_internal_CKECK(chartInstance);
      chartInstance->c91_i_is_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;

     case c91_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 125, 1,
                        c91_IN_INIT);
      chartInstance->c91_i_is_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 125, 1, 0);
      chartInstance->c91_i_is_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c91_is_GT_EX_TEMP_9_L1 = c91_IN_NO_ACTIVE_CHILD;
    chartInstance->c91_is_GT_EX_TEMP_9_L1 = c91_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 2995U, 11, 12, 308U, (int32_T)GT_EX_TEMP_9_L1, 0, 499)]
      = false;
  }
}

static void c91_i_exit_internal_CKECK(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  switch (chartInstance->c91_i_is_PRO_0) {
   case c91_IN_ACTION:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, MAX_int8_T, 1,
                      c91_IN_ACTION);
    chartInstance->c91_i_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   case c91_IN_ACTION1:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, MAX_int8_T, 1,
                      c91_IN_ACTION1);
    chartInstance->c91_i_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   case c91_c_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, MAX_int8_T, 1,
                      c91_c_IN_DELAY);
    chartInstance->c91_i_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   case c91_IN_READY:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, MAX_int8_T, 1,
                      c91_IN_READY);
    chartInstance->c91_i_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, MAX_int8_T, 1, 0);
    chartInstance->c91_i_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;
  }

  chartInstance->c91_i_is_active_PRO_0 = 0U;
}

static void c91_j_exit_internal_CKECK(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  switch (chartInstance->c91_j_is_PRO_0) {
   case c91_IN_ACTION:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 28, 1, c91_IN_ACTION);
    chartInstance->c91_j_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   case c91_IN_ACTION1:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 28, 1,
                      c91_IN_ACTION1);
    chartInstance->c91_j_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   case c91_c_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 28, 1,
                      c91_c_IN_DELAY);
    chartInstance->c91_j_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   case c91_IN_READY:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 28, 1, c91_IN_READY);
    chartInstance->c91_j_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 28, 1, 0);
    chartInstance->c91_j_is_PRO_0 = c91_IN_NO_ACTIVE_CHILD;
    break;
  }

  chartInstance->c91_j_is_active_PRO_0 = 0U;
}

const mxArray *sf_c91_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c91_nameCaptureInfo = NULL;
  c91_nameCaptureInfo = NULL;
  sf_mex_assign(&c91_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c91_nameCaptureInfo;
}

static void c91_broadcast_Timer_c91_ECU_baseline_S
  (SFc91_ECU_baseline_SInstanceStruct *chartInstance)
{
  boolean_T c91_b_out;
  boolean_T c91_b_temp;
  boolean_T c91_c_out;
  boolean_T c91_d_out;
  boolean_T c91_e_out;
  boolean_T c91_out;
  boolean_T c91_temp;
  chartInstance->c91_sfEvent = c91_event_Timer;
  if (chartInstance->c91_is_active_c91_ECU_baseline_S == 0U) {
    chartInstance->c91_is_active_c91_ECU_baseline_S = 1U;
    chartInstance->c91_is_active_ALTER_MP_TEST_SEL_PRO = 1U;
    chartInstance->c91_JITTransitionAnimation[1U] = 1U;
    chartInstance->c91_is_ALTER_MP_TEST_SEL_PRO = c91_IN_START;
    chartInstance->c91_temporalCounter_i1 = 0U;
    chartInstance->c91_is_active_ALTER_MP_TEST_GRU = 1U;
    chartInstance->c91_JITTransitionAnimation[29U] = 1U;
    chartInstance->c91_is_ALTER_MP_TEST_GRU = c91_IN_ALTER_MP_TEST_INIT;
    ALTER_SOC_SAVE_QAl7lwekdsjF7siSPUjnnC((int32_T)
      sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL, 0U);
    sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK = false;
    sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST = 0U;
    ALTER_MP_TEST_RESULT_MEMSET_QAl7lwekdsjF7siSPUjnnC((int32_T)
      sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
      &sECU_baseline_SLocalData.m_m_LMP_GT_CODE[0]);
    sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_ING = false;
    chartInstance->c91_is_active_ALTER_RESET_PRO = 1U;
    chartInstance->c91_JITTransitionAnimation[26U] = 1U;
    chartInstance->c91_is_ALTER_RESET_PRO = c91_IN_INIT;
    sECU_baseline_SLocalData.m_m_LALTER_RESET_CMD = false;
    sECU_baseline_SLocalData.m_m_LALTER_RESET = false;
    chartInstance->c91_is_active_GT_SOC_EX_TEMP_L1_GRU_ = 1U;
    chartInstance->c91_is_active_GT_EX_TEMP_1_L1 = 1U;
    chartInstance->c91_JITTransitionAnimation[55U] = 1U;
    chartInstance->c91_is_GT_EX_TEMP_1_L1 = c91_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 2794U, 11, 12, 308U, (int32_T)GT_EX_TEMP_1_L1, 0, 499)]
      = false;
    chartInstance->c91_is_active_GT_EX_TEMP_2_L1 = 1U;
    chartInstance->c91_JITTransitionAnimation[69U] = 1U;
    chartInstance->c91_is_GT_EX_TEMP_2_L1 = c91_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 2819U, 11, 12, 308U, (int32_T)GT_EX_TEMP_2_L1, 0, 499)]
      = false;
    chartInstance->c91_is_active_GT_EX_TEMP_3_L1 = 1U;
    chartInstance->c91_JITTransitionAnimation[83U] = 1U;
    chartInstance->c91_is_GT_EX_TEMP_3_L1 = c91_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 2844U, 11, 12, 308U, (int32_T)GT_EX_TEMP_3_L1, 0, 499)]
      = false;
    chartInstance->c91_is_active_GT_EX_TEMP_4_L1 = 1U;
    chartInstance->c91_JITTransitionAnimation[97U] = 1U;
    chartInstance->c91_is_GT_EX_TEMP_4_L1 = c91_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 2869U, 11, 12, 308U, (int32_T)GT_EX_TEMP_4_L1, 0, 499)]
      = false;
    chartInstance->c91_is_active_GT_EX_TEMP_5_L1 = 1U;
    chartInstance->c91_JITTransitionAnimation[153U] = 1U;
    chartInstance->c91_is_GT_EX_TEMP_5_L1 = c91_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 2895U, 11, 12, 308U, (int32_T)GT_EX_TEMP_5_L1, 0, 499)]
      = false;
    chartInstance->c91_is_active_GT_EX_TEMP_6_L1 = 1U;
    chartInstance->c91_JITTransitionAnimation[117U] = 1U;
    chartInstance->c91_is_GT_EX_TEMP_6_L1 = c91_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 2909U, 11, 12, 308U, (int32_T)GT_EX_TEMP_6_L1, 0, 499)]
      = false;
    chartInstance->c91_is_active_GT_EX_TEMP_7_L1 = 1U;
    chartInstance->c91_JITTransitionAnimation[140U] = 1U;
    chartInstance->c91_is_GT_EX_TEMP_7_L1 = c91_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 2950U, 11, 12, 308U, (int32_T)GT_EX_TEMP_7_L1, 0, 499)]
      = false;
    chartInstance->c91_is_active_GT_EX_TEMP_8_L1 = 1U;
    chartInstance->c91_JITTransitionAnimation[158U] = 1U;
    chartInstance->c91_is_GT_EX_TEMP_8_L1 = c91_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 2985U, 11, 12, 308U, (int32_T)GT_EX_TEMP_8_L1, 0, 499)]
      = false;
    chartInstance->c91_is_active_GT_EX_TEMP_9_L1 = 1U;
    chartInstance->c91_JITTransitionAnimation[186U] = 1U;
    chartInstance->c91_is_GT_EX_TEMP_9_L1 = c91_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 2995U, 11, 12, 308U, (int32_T)GT_EX_TEMP_9_L1, 0, 499)]
      = false;
    chartInstance->c91_is_active_GT_EX_TEMP_10_L1 = 1U;
    chartInstance->c91_JITTransitionAnimation[173U] = 1U;
    chartInstance->c91_is_GT_EX_TEMP_10_L1 = c91_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 3009U, 11, 12, 308U, (int32_T)GT_EX_TEMP_10_L1, 0, 499)]
      = false;
  } else {
    c91_ALTER_MP_TEST_SEL_PRO(chartInstance);
    switch (chartInstance->c91_is_ALTER_MP_TEST_GRU) {
     case c91_IN_ALTER_MP_TEST_BLK:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 0, 0,
                        c91_IN_ALTER_MP_TEST_BLK);
      c91_ALTER_MP_TEST_BLK(chartInstance);
      break;

     case c91_IN_ALTER_MP_TEST_INIT:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 0, 0,
                        c91_IN_ALTER_MP_TEST_INIT);
      c91_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance, 5U,
        21U, 0U, covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 21U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c91_covrtInstance,
        5U, 21U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST,
        1.0, 0, 0U, (int32_T)sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST) !=
        0U) != 0U);
      if (c91_out) {
        chartInstance->c91_JITTransitionAnimation[21U] = 1U;
        sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_RESULT = 0U;
        sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_ING = true;
        chartInstance->c91_is_ALTER_MP_TEST_GRU = c91_IN_NO_ACTIVE_CHILD;
        chartInstance->c91_is_ALTER_MP_TEST_GRU = c91_IN_ALTER_MP_TEST_BLK;
        chartInstance->c91_is_active_ALTER_MP_TEST_PRO = 1U;
        chartInstance->c91_JITTransitionAnimation[24U] = 1U;
        chartInstance->c91_is_ALTER_MP_TEST_PRO = c91_b_IN_START;
      }
      break;

     case c91_c_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 0, 0,
                        c91_c_IN_DELAY);
      sf_temporal_value_range_check_min(chartInstance->S, 2572U, (real_T)
        (uint32_T)TICK_50, 0.0);
      c91_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 51U, 0,
        (chartInstance->c91_sfEvent == c91_event_Timer) != 0U);
      if (c91_temp) {
        c91_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 51U,
          1, (chartInstance->c91_temporalCounter_i13 >= (uint32_T)TICK_50) != 0U);
      }

      c91_d_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
        5U, 51U, 0U, c91_temp != 0U);
      if (c91_d_out) {
        chartInstance->c91_JITTransitionAnimation[51U] = 1U;
        chartInstance->c91_is_ALTER_MP_TEST_GRU = c91_IN_NO_ACTIVE_CHILD;
        chartInstance->c91_is_ALTER_MP_TEST_GRU = c91_IN_ALTER_MP_TEST_INIT;
        ALTER_SOC_SAVE_QAl7lwekdsjF7siSPUjnnC((int32_T)
          sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL, 0U);
        sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK = false;
        sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST = 0U;
        ALTER_MP_TEST_RESULT_MEMSET_QAl7lwekdsjF7siSPUjnnC((int32_T)
          sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
          &sECU_baseline_SLocalData.m_m_LMP_GT_CODE[0]);
        sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_ING = false;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 0, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c91_is_ALTER_MP_TEST_GRU = c91_IN_NO_ACTIVE_CHILD;
      break;
    }

    switch (chartInstance->c91_is_ALTER_RESET_PRO) {
     case c91_b_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 19, 0,
                        c91_b_IN_DELAY);
      sf_temporal_value_range_check_min(chartInstance->S, 2364U, 5.0, 0.0);
      c91_b_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U, 28U,
        0, (chartInstance->c91_sfEvent == c91_event_Timer) != 0U);
      if (c91_b_temp) {
        c91_b_temp = covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
          28U, 1, (chartInstance->c91_temporalCounter_i2 >= 5) != 0U);
      }

      c91_e_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
        5U, 28U, 0U, c91_b_temp != 0U);
      if (c91_e_out) {
        chartInstance->c91_JITTransitionAnimation[28U] = 1U;
        chartInstance->c91_is_ALTER_RESET_PRO = c91_IN_NO_ACTIVE_CHILD;
        chartInstance->c91_is_ALTER_RESET_PRO = c91_IN_PRO;
        sECU_baseline_SLocalData.m_m_LALTER_RESET_CMD = false;
      } else {
        sECU_baseline_SLocalData.m_m_LALTER_RESET_CMD = true;
      }
      break;

     case c91_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 19, 0, c91_IN_INIT);
      c91_b_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
        5U, 18U, 0U, covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
        18U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 18U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_LALTER_RESET, 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_LALTER_RESET) != 0U) != 0U);
      if (c91_b_out) {
        chartInstance->c91_JITTransitionAnimation[18U] = 1U;
        chartInstance->c91_is_ALTER_RESET_PRO = c91_IN_NO_ACTIVE_CHILD;
        chartInstance->c91_is_ALTER_RESET_PRO = c91_b_IN_DELAY;
        chartInstance->c91_temporalCounter_i2 = 0U;
        sECU_baseline_SLocalData.m_m_LALTER_RESET_CMD = true;
      } else {
        sECU_baseline_SLocalData.m_m_LALTER_RESET_CMD = false;
        sECU_baseline_SLocalData.m_m_LALTER_RESET = false;
      }
      break;

     case c91_IN_PRO:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 19, 0, c91_IN_PRO);
      c91_c_out = covrtTransitionDecUpdateFcn(chartInstance->c91_covrtInstance,
        5U, 27U, 0U, covrtCondUpdateFcn(chartInstance->c91_covrtInstance, 5U,
        27U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c91_covrtInstance, 5U, 27U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST) != 0U) != 0U);
      if (c91_c_out) {
        chartInstance->c91_JITTransitionAnimation[27U] = 1U;
        chartInstance->c91_is_ALTER_RESET_PRO = c91_IN_NO_ACTIVE_CHILD;
        chartInstance->c91_is_ALTER_RESET_PRO = c91_IN_INIT;
        sECU_baseline_SLocalData.m_m_LALTER_RESET_CMD = false;
        sECU_baseline_SLocalData.m_m_LALTER_RESET = false;
      } else {
        sECU_baseline_SLocalData.m_m_LALTER_RESET_CMD = false;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c91_covrtInstance, 4U, 19, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c91_is_ALTER_RESET_PRO = c91_IN_NO_ACTIVE_CHILD;
      break;
    }

    c91_GT_SOC_EX_TEMP_L1_GRU_(chartInstance);
  }
}

static uint16_T c91_emlrt_marshallIn(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c91_b_TEMP_RESULT, const char_T *c91_identifier)
{
  emlrtMsgIdentifier c91_thisId;
  uint16_T c91_y;
  c91_thisId.fIdentifier = (const char_T *)c91_identifier;
  c91_thisId.fParent = NULL;
  c91_thisId.bParentIsCell = false;
  c91_y = c91_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c91_b_TEMP_RESULT),
    &c91_thisId);
  sf_mex_destroy(&c91_b_TEMP_RESULT);
  return c91_y;
}

static uint16_T c91_b_emlrt_marshallIn(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c91_u, const emlrtMsgIdentifier *c91_parentId)
{
  uint16_T c91_b_u;
  uint16_T c91_y;
  (void)chartInstance;
  sf_mex_import(c91_parentId, sf_mex_dup(c91_u), &c91_b_u, 1, 5, 0U, 0, 0U, 0);
  c91_y = c91_b_u;
  sf_mex_destroy(&c91_u);
  return c91_y;
}

static uint8_T c91_c_emlrt_marshallIn(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c91_b_is_active_c91_ECU_baseline_S, const
  char_T *c91_identifier)
{
  emlrtMsgIdentifier c91_thisId;
  uint8_T c91_y;
  c91_thisId.fIdentifier = (const char_T *)c91_identifier;
  c91_thisId.fParent = NULL;
  c91_thisId.bParentIsCell = false;
  c91_y = c91_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c91_b_is_active_c91_ECU_baseline_S), &c91_thisId);
  sf_mex_destroy(&c91_b_is_active_c91_ECU_baseline_S);
  return c91_y;
}

static uint8_T c91_d_emlrt_marshallIn(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c91_u, const emlrtMsgIdentifier *c91_parentId)
{
  uint8_T c91_b_u;
  uint8_T c91_y;
  (void)chartInstance;
  sf_mex_import(c91_parentId, sf_mex_dup(c91_u), &c91_b_u, 1, 3, 0U, 0, 0U, 0);
  c91_y = c91_b_u;
  sf_mex_destroy(&c91_u);
  return c91_y;
}

static uint32_T c91_e_emlrt_marshallIn(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c91_b_is_ALTER_MP_TEST_SEL_PRO, const char_T
  *c91_identifier)
{
  emlrtMsgIdentifier c91_thisId;
  uint32_T c91_y;
  c91_thisId.fIdentifier = (const char_T *)c91_identifier;
  c91_thisId.fParent = NULL;
  c91_thisId.bParentIsCell = false;
  c91_y = c91_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c91_b_is_ALTER_MP_TEST_SEL_PRO), &c91_thisId);
  sf_mex_destroy(&c91_b_is_ALTER_MP_TEST_SEL_PRO);
  return c91_y;
}

static uint32_T c91_f_emlrt_marshallIn(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c91_u, const emlrtMsgIdentifier *c91_parentId)
{
  uint32_T c91_b_u;
  uint32_T c91_y;
  (void)chartInstance;
  sf_mex_import(c91_parentId, sf_mex_dup(c91_u), &c91_b_u, 1, 7, 0U, 0, 0U, 0);
  c91_y = c91_b_u;
  sf_mex_destroy(&c91_u);
  return c91_y;
}

static const mxArray *c91_g_emlrt_marshallIn(SFc91_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c91_b_setSimStateSideEffectsInfo, const char_T
  *c91_identifier)
{
  emlrtMsgIdentifier c91_thisId;
  const mxArray *c91_y = NULL;
  c91_y = NULL;
  c91_thisId.fIdentifier = (const char_T *)c91_identifier;
  c91_thisId.fParent = NULL;
  c91_thisId.bParentIsCell = false;
  sf_mex_assign(&c91_y, c91_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c91_b_setSimStateSideEffectsInfo), &c91_thisId), true);
  sf_mex_destroy(&c91_b_setSimStateSideEffectsInfo);
  return c91_y;
}

static const mxArray *c91_h_emlrt_marshallIn(SFc91_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c91_u, const emlrtMsgIdentifier *c91_parentId)
{
  const mxArray *c91_y = NULL;
  (void)chartInstance;
  (void)c91_parentId;
  c91_y = NULL;
  sf_mex_assign(&c91_y, sf_mex_duplicatearraysafe(&c91_u), true);
  sf_mex_destroy(&c91_u);
  return c91_y;
}

static void c91_slStringInitializeDynamicBuffers
  (SFc91_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c91_init_sf_message_store_memory(SFc91_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c91_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c91_inData)
{
  SFc91_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c91_mxArrayOutData;
  const mxArray *c91_y = NULL;
  real_T c91_u[5000];
  int32_T c91_i;
  chartInstance = (SFc91_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c91_mxArrayOutData = NULL;
  c91_mxArrayOutData = NULL;
  for (c91_i = 0; c91_i < 5000; c91_i++) {
    c91_u[c91_i] = (*(real_T (*)[5000])c91_inData)[c91_i];
  }

  c91_y = NULL;
  sf_mex_assign(&c91_y, sf_mex_create("y", c91_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c91_mxArrayOutData, c91_y, false);
  return c91_mxArrayOutData;
}

static void c91_i_emlrt_marshallIn(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c91_u, const emlrtMsgIdentifier *c91_parentId,
  real_T c91_y[5000])
{
  real_T c91_dv[5000];
  int32_T c91_i;
  (void)chartInstance;
  sf_mex_import(c91_parentId, sf_mex_dup(c91_u), c91_dv, 1, 0, 0U, 1, 0U, 1,
                5000);
  for (c91_i = 0; c91_i < 5000; c91_i++) {
    c91_y[c91_i] = c91_dv[c91_i];
  }

  sf_mex_destroy(&c91_u);
}

static void c91_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c91_mxArrayInData, const char_T *c91_varName, void *c91_outData)
{
  SFc91_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c91_thisId;
  const mxArray *c91_b_CPARA;
  real_T c91_y[5000];
  int32_T c91_i;
  const char_T *c91_identifier;
  chartInstance = (SFc91_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c91_b_CPARA = sf_mex_dup(c91_mxArrayInData);
  c91_identifier = c91_varName;
  c91_thisId.fIdentifier = (const char_T *)c91_identifier;
  c91_thisId.fParent = NULL;
  c91_thisId.bParentIsCell = false;
  c91_i_emlrt_marshallIn(chartInstance, sf_mex_dup(c91_b_CPARA), &c91_thisId,
    c91_y);
  sf_mex_destroy(&c91_b_CPARA);
  for (c91_i = 0; c91_i < 5000; c91_i++) {
    (*(real_T (*)[5000])c91_outData)[c91_i] = c91_y[c91_i];
  }

  sf_mex_destroy(&c91_mxArrayInData);
}

static const mxArray *c91_sf_marshallOut_matrix600_boolean_T(void
  *chartInstanceVoid, void *c91_inData)
{
  SFc91_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c91_mxArrayOutData;
  const mxArray *c91_y = NULL;
  int32_T c91_i;
  boolean_T c91_u[600];
  chartInstance = (SFc91_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c91_mxArrayOutData = NULL;
  c91_mxArrayOutData = NULL;
  for (c91_i = 0; c91_i < 600; c91_i++) {
    c91_u[c91_i] = (*(boolean_T (*)[600])c91_inData)[c91_i];
  }

  c91_y = NULL;
  sf_mex_assign(&c91_y, sf_mex_create("y", c91_u, 11, 0U, 1U, 0U, 1, 600), false);
  sf_mex_assign(&c91_mxArrayOutData, c91_y, false);
  return c91_mxArrayOutData;
}

static void c91_j_emlrt_marshallIn(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c91_u, const emlrtMsgIdentifier *c91_parentId,
  boolean_T c91_y[600])
{
  int32_T c91_i;
  boolean_T c91_bv[600];
  (void)chartInstance;
  sf_mex_import(c91_parentId, sf_mex_dup(c91_u), c91_bv, 1, 11, 0U, 1, 0U, 1,
                600);
  for (c91_i = 0; c91_i < 600; c91_i++) {
    c91_y[c91_i] = c91_bv[c91_i];
  }

  sf_mex_destroy(&c91_u);
}

static void c91_sf_marshallIn_matrix600_boolean_T(void *chartInstanceVoid, const
  mxArray *c91_mxArrayInData, const char_T *c91_varName, void *c91_outData)
{
  SFc91_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c91_thisId;
  const mxArray *c91_b_CSF_EN;
  int32_T c91_i;
  const char_T *c91_identifier;
  boolean_T c91_y[600];
  chartInstance = (SFc91_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c91_b_CSF_EN = sf_mex_dup(c91_mxArrayInData);
  c91_identifier = c91_varName;
  c91_thisId.fIdentifier = (const char_T *)c91_identifier;
  c91_thisId.fParent = NULL;
  c91_thisId.bParentIsCell = false;
  c91_j_emlrt_marshallIn(chartInstance, sf_mex_dup(c91_b_CSF_EN), &c91_thisId,
    c91_y);
  sf_mex_destroy(&c91_b_CSF_EN);
  for (c91_i = 0; c91_i < 600; c91_i++) {
    (*(boolean_T (*)[600])c91_outData)[c91_i] = c91_y[c91_i];
  }

  sf_mex_destroy(&c91_mxArrayInData);
}

static const mxArray *c91_sf_marshallOut_matrix16_real_T(void *chartInstanceVoid,
  void *c91_inData)
{
  SFc91_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c91_mxArrayOutData;
  const mxArray *c91_y = NULL;
  real_T c91_u[16];
  int32_T c91_i;
  chartInstance = (SFc91_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c91_mxArrayOutData = NULL;
  c91_mxArrayOutData = NULL;
  for (c91_i = 0; c91_i < 16; c91_i++) {
    c91_u[c91_i] = (*(real_T (*)[16])c91_inData)[c91_i];
  }

  c91_y = NULL;
  sf_mex_assign(&c91_y, sf_mex_create("y", c91_u, 0, 0U, 1U, 0U, 1, 16), false);
  sf_mex_assign(&c91_mxArrayOutData, c91_y, false);
  return c91_mxArrayOutData;
}

static void c91_k_emlrt_marshallIn(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c91_u, const emlrtMsgIdentifier *c91_parentId,
  real_T c91_y[16])
{
  real_T c91_dv[16];
  int32_T c91_i;
  (void)chartInstance;
  sf_mex_import(c91_parentId, sf_mex_dup(c91_u), c91_dv, 1, 0, 0U, 1, 0U, 1, 16);
  for (c91_i = 0; c91_i < 16; c91_i++) {
    c91_y[c91_i] = c91_dv[c91_i];
  }

  sf_mex_destroy(&c91_u);
}

static void c91_sf_marshallIn_matrix16_real_T(void *chartInstanceVoid, const
  mxArray *c91_mxArrayInData, const char_T *c91_varName, void *c91_outData)
{
  SFc91_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c91_thisId;
  const mxArray *c91_b_MEM_SOC_FILTER;
  real_T c91_y[16];
  int32_T c91_i;
  const char_T *c91_identifier;
  chartInstance = (SFc91_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c91_b_MEM_SOC_FILTER = sf_mex_dup(c91_mxArrayInData);
  c91_identifier = c91_varName;
  c91_thisId.fIdentifier = (const char_T *)c91_identifier;
  c91_thisId.fParent = NULL;
  c91_thisId.bParentIsCell = false;
  c91_k_emlrt_marshallIn(chartInstance, sf_mex_dup(c91_b_MEM_SOC_FILTER),
    &c91_thisId, c91_y);
  sf_mex_destroy(&c91_b_MEM_SOC_FILTER);
  for (c91_i = 0; c91_i < 16; c91_i++) {
    (*(real_T (*)[16])c91_outData)[c91_i] = c91_y[c91_i];
  }

  sf_mex_destroy(&c91_mxArrayInData);
}

static void c91_chart_data_browse_helper(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c91_ssIdNumber, const mxArray **c91_mxData, uint8_T
  *c91_isValueTooBig)
{
  real_T c91_d;
  real_T c91_d1;
  real_T c91_d2;
  *c91_mxData = NULL;
  *c91_mxData = NULL;
  *c91_isValueTooBig = 0U;
  switch (c91_ssIdNumber) {
   case 2169U:
    c91_d = *chartInstance->c91_AI_MP_DURATION;
    sf_mex_assign(c91_mxData, sf_mex_create("mxData", &c91_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 2170U:
    c91_d1 = *chartInstance->c91_AI_MP_TIMING;
    sf_mex_assign(c91_mxData, sf_mex_create("mxData", &c91_d1, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 710U:
    c91_d2 = *chartInstance->c91_AI_ENGINE_SPEED;
    sf_mex_assign(c91_mxData, sf_mex_create("mxData", &c91_d2, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 2368U:
    sf_mex_assign(c91_mxData, sf_mex_create("mxData",
      chartInstance->c91_SOC_DEV_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2385U:
    sf_mex_assign(c91_mxData, sf_mex_create("mxData",
      &chartInstance->c91_TEMP_RESULT, 5, 0U, 0U, 0U, 0), false);
    break;
  }
}

static void c91_get_SOC_DEV(SFc91_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c91_dsmdiag_SOC_DEV) {
    ssReadFromDataStore_wrapper(chartInstance->S, 0, "SOC_DEV");
  }
}

static void c91_set_SOC_DEV_legacy(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c91_dsmdiag_SOC_DEV) {
    ssWriteToDataStore_wrapper(chartInstance->S, 0, "SOC_DEV");
  }
}

static void c91_set_SOC_DEV(SFc91_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c91_dsmdiag_SOC_DEV) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 0, "SOC_DEV");
  }
}

static void c91_get_SOC_DEV_element(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c91_elementIndex)
{
  if (chartInstance->c91_dsmdiag_SOC_DEV) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 0, "SOC_DEV",
      c91_elementIndex);
  }
}

static void c91_set_SOC_DEV_element(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c91_elementIndex)
{
  if (chartInstance->c91_dsmdiag_SOC_DEV) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 0, "SOC_DEV",
      c91_elementIndex);
  }
}

static void init_dsm_address_info(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "SOC_DEV",
    (void **)&chartInstance->c91_SOC_DEV_address);
}

static void init_simulink_io_address(SFc91_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c91_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 3))[0U];
  chartInstance->c91_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c91_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c91_AI_MP_DURATION = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c91_AI_MP_TIMING = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c91_AI_ENGINE_SPEED = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 2);
  chartInstance->c91_dsmdiag_SOC_DEV = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 0, "SOC_DEV");
  get_CPARA_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c91_CPARA);
  get_CSF_EN_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c91_CSF_EN);
  get_MEM_SOC_FILTER_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c91_MEM_SOC_FILTER);
  get_MEM_PAST_SOC_FILTER_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c91_MEM_PAST_SOC_FILTER);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c91_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2684277519U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(3871450890U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(638528468U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(1965490829U);
}

mxArray *sf_c91_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c91_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("TICK_50");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c91_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c91_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrtm09o01Acx9M6S1Vwww3ZH3HFg/Tgof/WtSBYnWFOOzbaDsTDstplUNja0mZDPe0wr55kiIc"
    "xy9oO8eRpRw87eNzRk3ganoYnkTHENHnJ0re4hOUdfv5MIDySkT+f9/m+t+QXynkmJjl5uSyvoU"
    "cc55Nbv7x6OXU5T7Y98vqQtOr+Ln1/QF6l5xWxvb9WLUzMy20pv6Rs55efTZQWysr5E9zx+X0m5"
    "/cYzn+B7FcXf8rR8fW6cnzKcHyXyfGXDMf3kO0cPzktZPjsTDrHaf2ktWfnCTjjIdeftuC5RvG0"
    "t4s1IV+QiiuiUEiGBX5sRniar4mLxZIoZMHw/dpM2eEbpviGO/jupnN8RpDt5fhsTsjyaWE6MwW"
    "DL/jOFt8QxTd0Ct94ZgZOPg/t8Q1QfAMmfPLQ43OKOQ4O3606c38aIQi+zw1bfAGKL9DBNy4Puq"
    "kxgX8sKHNoOtzOqACC76DBIJ8yn8YWlukg5ZNr2vp/103xdXfwyYkUQjB4Ak22viLAfEWQ+cow9"
    "hUF5msema81xr5iwHytI/O1jYxnh3H+RoDlb48xXwIY3z6yPPpayJ6fWmzzNwosf0HGfHFgfLPI"
    "8lhBxrPKOH9JYPnbsMc3SPEN/vV9OaQDguDbhZbHG0zqpw8sePopnn6Vx7RwCoKL1E2tuPoorj4"
    "zLlIwBcF1aI/rCsV1xchFFUpBcJE6KRNfhAwE15fGiePNuHwUl0/lUpIHgoPUQc+YO9MCKAguUv"
    "+08uOnuPwqlzKRg+C42MSRM1K/dZ6zCKycRZDk7DaSnGVY5SwKK2fzSHJWQpKzNVY5i8HK2TqSn"
    "G0j4dhhlbMRWDnbY8WVgMW1jyR3B0jm6Z9IOMj3iH8+V+Q7hPNxPwpr3AdZccVhccVbOMbPLJLx"
    "M4fERwWJj1VW4z4Ja9y/RpKzDXt+eimO3pP1Tf2DFQiu90j87EKZB246fN98eeZ5QBKXKuVqfnG"
    "svFySxKpQjBjmAc/pv8cx3k/79zjnyHb73kSJK9e4gsQZ+idkcX/ejvvzcuKKw37N1R3W8X/cQe"
    "PVML/7gXhNWfSLl+qXHu2iR5sppb2+5frV/EYR+f3aUP16m65fzW8Mkd+epuo35vrV/Y4g8nuP+"
    "F1w/ep+44j8SsTvG9ev7ncUkd9ES/X78f/wa/b+ffL5OYRofiZ+v7njV/ebQDR+v5P5+UnL9av5"
    "TWJ6fibj97c7Px/Pz2E8fj8Qvy9arl/dbwSP31fE7yfX77HfqO4jCMTvnEW/+Kh+CWkXvbql+n1"
    "bV9sj0t4nbRf5e9V5ffoPv600tQ=="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c91_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sGRVLvG5esVOGjr5FLW6ASG";
}

static void sf_opaque_initialize_c91_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c91_ECU_baseline_S((SFc91_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c91_ECU_baseline_S((SFc91_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c91_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c91_ECU_baseline_S((SFc91_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c91_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c91_ECU_baseline_S((SFc91_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c91_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c91_ECU_baseline_S((SFc91_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c91_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c91_ECU_baseline_S((SFc91_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c91_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c91_ECU_baseline_S((SFc91_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c91_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc91_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c91_ECU_baseline_S
      ((SFc91_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c91_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c91_ECU_baseline_S((SFc91_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c91_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c91_ECU_baseline_S((SFc91_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc91_ECU_baseline_S((SFc91_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c91_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c91_ECU_baseline_S((SFc91_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc91_ECU_baseline_S((SFc91_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c91_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [76] = {
    "eNrtXX1sG+UZf50mIU0/KKWDAh21EIVUgi7Od6IOkthOZuo0WeyUjCHci/0mvta+M3fnfDCkIQ0",
    "k9sfQJjGEmIRYRVs2lQ+VIpUNjbRqSYvYViEVdRKaqgkh/tgQf20IsWnPe3d2nItj39lOer4+ji",
    "7nu3vfe97f8zzv83ve8917xBUYIvDZDMtBj4vUw7oBlhqifer0bVfOou2vJXv17Sc3EBIVY3SKC",
    "qH05CQ/S6x9hHRyhJO4pEysfwQuSUepLCbSCi8KAWFSNF+XFyapRIUonCAlSooluTKfTCd44fBA",
    "WogyyfLDcT4aD8XFdCLWDyfkYsNCYm4luam0MgISfbxEo8oApTElLonpqfhAgpsqrAVJmfHGafS",
    "wnE5a1pVMlVA6xaDKQ+mEwqcS1D9LowFBVjjQglwEb0jhFOpVZq0pmeGVQ5naYjKV4DnBvK7jnB",
    "yiKfAOhY6lYvB/OK2A9kzVjcY5SemncW6aykH+sCpdFKgp6bwMpSd4gVNEiecS/mTCy85mEu9IA",
    "jAOQZdIWLUR4O2XKHc4JfKCYrFDhAZAz36Bm0hQH51IT1mUG6KPp1lvOMDTGSpZs++kV5ymEjdF",
    "hwVrbVZt5J9VnTLbl0zWVfgkPcBJfVHwXZnGrMUN6HRyiAN3pGE4jaW6VFVxQA5L/DT4htVYF2D",
    "dv6RYl05q3i+XVFeV65+mlv0qK3cgKni5REK2VjcspoJ0miZU+T5O4Uqoq8m3UFmW+VhYBO9g0c",
    "ZixEoLPPQEva5XFGK8ea+cNtRSiW0/kJSJ6nySdQMaAzVnm549UbF+lJYVMemFkOMLBk3KW143I",
    "ChUmuSi1DTHSBwvU2iw6lcW5cZ4mXUkqA1aUlSUps+g9cGSqhJ5Mi34ZkTpMOjYKpkt6or1BGu1",
    "aWwKArNC1SDnB+8+wCXSJtuclKeg/4B7jMkQZa3Jhbqs/5RUOcpF4zTGmJNP0CGIs3ACsyaWGeX",
    "3AdppXpnzUTkq8SmzPSkNAR1Il2kpPJeiY8JhQZwRBiQxGdIzrwJ+RSlEDU4SeGGqHyhcmhuAxp",
    "trtUQfD6vR3WqSw/TMKQlugvnGIBWADRlWljVwUehVfgFSZGhQOXVD/BOQxAgyLytA1HMa1Wu8x",
    "/L3H8CSyd9r8+TvW3Py9y36drTbE/F7xyITnExBqzQSItnzNeecb6OJ8YCZemRZvUV5mXVTTn1X",
    "HrkkZ22Ut75maflag7wa2OOCD6vXm1NvEylcr17XWdvGH963/dtD70ufrf/1j+9588Ni8l3L5Lu",
    "y7b66j1gab23Wt3dk8qZslJ5eFsjM+MOtBn9g2/Lg6IHg9GA7lQ8MDx6S2geCD3f0hQY1PRdp70",
    "OG9mb2u1muBp1YjQlSNBDTx21sm0tr4wl2/q6c9tYX0cf6HH+Cb71l1T9ypNfoD/n0tcGgL7Yd9",
    "g+NREb9obFgeJkfl47HXR4eXf5IETw7DHh2qLl8hGMRm0byRwZb4Pv6lV4z+HYa8O1cgq8vGPaP",
    "RsB6YX8oHAn5g5GR0WF74Gv6rSl8dxjw3VEA3+DomH388xtz+G4z4LstDz7oev6wajliH3z3Ham",
    "4/TIIbYHvwlFT+NwGfO4l+Aah0w17I/7xiBpDgx7moxFb4PvyaAX8E/BlsHkAnZ38kxwzxXc3Gv",
    "DduAQfeGSk2R543Mcqa68Wm9mrxWH2Gq2wvVptZq+Yw+z1dIXt1WYze73gMHu95jA8pyvsf+028",
    "79LFcbXZTN8nzvMH+uPOyx/Ol5Z/+u0mf81VRhfh83wPeYwf0w5DM9TFfa/bpv538vm8N1uwHf7",
    "iuPl5ixAW+A7Zzd/vKsi10+L/T6w3YBnu4Yn74VTW+DSr5sWw7XNgGtbPlz6BVNb4PrGHK58v+9",
    "lcRkulNoCl36dtCL20pHZAteVo8vq58NVb8BVr+FSPc8WOPTroCX6Xd4LoLbApV//LGafBgOuBg",
    "2XGshtgaPxmDP8TL9+W76ftdjLz1oc4md7HeJno5Xys1Z7+VnMIX4mOMTPnq6Un7XZy89ecIifv",
    "eYQHKcr5Wft9vKzS5XC1WUvXJ87xO++dEic/rdDcOi/R1S9X+m/Q5Tf7zvt1e+bKoWrw164Oo47",
    "o/885pD+c9Ah9kg5xB5PVarfd9ur3z/vED972Zx9bjbguHn59c3sD1a2wPV7h9jnnF3iwD1ljje",
    "fKTkOKJQ9FMolvGKaPZsZ4Vty4oDL2vND6/Rt1jaqEFEm0ewD7cbnmPK1r2ZJ+2oInS5Tr+EjZV",
    "7H/+pBx9g1J7432MSuvUX0UmPQy5aM0G9f6VXXd76K9s3Yt9VB9v37Uc2+NcfQvhn7tjnIvluOa",
    "fZtQ/tm7dvuIPv26/adRPtm7dvhIPsqun1fRPtm7dvpIPt2Hdfse/L6sG++8ffy/LnZQfFZt+9V",
    "7L9Z+3Y5qP9+ocfnR46jfTP27XZS/qz33/9hfF6Mzx7n2PeEbt8njqN9s/ZtcY59n9PtO4/2XbR",
    "va9YeTTax78Eieqk36KU5I/SWVzX7vnREW3+rr336ulY/LlXm+rTV+cFcpPi8ZoXmFcN617ae6z",
    "rEt9FkHFiteQXz1XOtsbxy8Vmd97DayxeK+8RQfouNcWTWV2es8WIjWXy+bXHua3Xi34nMfKXsv",
    "OMFzrstz3k36dttOedls+MSdTJiCnTOzh0K+BbVvN84tbSZ5103GuzDtvuCfaNDORMisvPE61Zu",
    "f22e9m/Rt9nzxPt4YcnE3mF9HsnMh02jHxBiNPPOAR+/9DUCWcghRWKzr5Z6P8GwEqcSmMZM/Rs",
    "M9dl2mheUrki4zPsQvnq/0vmIlX53LfQGamttQb1Zvo9nQhQToLZrq7fen/aWo7di8SfffKxjgq",
    "y94iJnXuRK2K2a/G22iN78hnpse+lMrz1tnV3Nnp627va2rp4WT3dzT0vb/Z2djQVLdbaVr7cHk",
    "XeQd5B3kHeQd5B3kHeQd5B3UG/IO8g7yDvIO8g7yDvIO8g7yDvIO8g7yDvIO8g7yDvIO8g7GD+R",
    "d5B3kHeQd8rhnc2G9m9WeYdNMs9eVBnqO+DX9n1dszLv1FwnvOOE+FmKP3jTsiIm2Xva/bMpybl",
    "xIN9zF81j1R4HzL0XO997eZe+bELLQyND/qGQf/G93xgXMK+q7jy+rff6zA/M8cEmQ/vZ9qSXS0",
    "RGAr7IIMcL+nleqV85DtQ5MA7kGydIlLv244RVzg9wnGCfcakT/A31hnn8WubxLxapN2nAO1mEr",
    "1tbO3u6O+/3tHc0Fi7WXvh4S8fajPeRzzFOIJ8jL6HekM+Rz5HPkc+Rz5HP0d9Qb8jnyOfXns/x",
    "93j8PR7jxMpxwuP4OIHzUOH9oni/KN4viveLVqO/OT1/LTav8jYDvm0r3EeW9Y/alflpHfITxln",
    "kJ7zv7jqMs3jdH68nYj6G169Rb3g9D6/7I58jnyOfI5+jv6HekM+Rz/F3fPwdH+PE9RAnqAEvLR",
    "InWrrU52fb2xqLlCr8fG13B8Hn7jFu4PX/ar3+X+1xA/MLjBOYX2B+gfkFxg3MLzC/qHTcKPS+X",
    "2KoX+z9zmRZPDAnpxLvIb7aWLh8jaF8qs7a+4pv0bdfgkWcOESjSigUWBLdeHmIyjI3RfsEvySJ",
    "krY3qe0L01klp6y+d2w0SJbvNYRJfW9QjHLsZcYhhZOUZXuDVJhS4ivYaVMRfPUrvPfbynvUc3k",
    "iXz+Juhbr3QTLB1D+F2c8Z9zkXtLw5+Y3wp+4yadn3aTpo9Mfu8lnZ39+uYmcu/jMwm44riy4ie",
    "9Pj37iORP+ZPupU+fd5NmFvQvzf3z0tJs8s7AL/isLr77H6u0lHHGTOJGgH06S75O7SBL2KCQB/",
    "ydID5FhbwqO8mRa3U/Bz+5V9w7DfkoEWE+QQ/AtCkf7yRwJkQCJQZn7YNkF3+agDAdn5aHELlji",
    "sCVBWRn+eDi+C6Swvw7STVqhzm5owwOwDsPRJJxXgu97yfeg1gPkEiAZX1Auu8npj0+8mzrhPuU",
    "mwXcyOrADlsX2Fyqv7aVq+Qw2ZQF68IndgECz7vZT8xfd5KHzPrDl9rPMgu+cvXDys5N7CNPBub",
    "fH/8KO9sLRv739qwVWavd78xfHL999WvlDcV24V9AGVds2AeUoicAyq2ojopaIQFkBFkXViJt44",
    "K8d/tp0zMzrmIeytmi+N375X2c/PXv3BxmMe0ij+h5zNZ4U4YluA0+wbejKCp1MiDM90ZjUE5b4",
    "qSkq0Zg3Dj08IO8XFf8sjaYVGuuDNIlXeC7BP6H2dgu8XmeQy7bZSEAyEc/zxUFSZr0ujLsVjbt",
    "Xi8Tdhw1x9w0ob58o2QIxsgv6XG6c9JMhGD1EyCh8C5ExEoR9+eLKdy6ML2w/deH8/MWP3nVDSU",
    "Vv6yTgEMkM0eLopfM7gGNOzP/ug0wEWow7Rj2488QVFiMUNW4zRAno8/IySXsAEa8eFckUHN8Dr",
    "RZIGr5ROJKrKx+sWSzSzrgH9jHZ2tmWHmsqU5Msen33xKmPngTdvD6/40JGf+OXUydefMsc9vx+",
    "IOo+4IVvApTgAfOI2irWThksMQBYmD6m4Lio6ou1Xlb9o0ttaTvwo9bOcxe/OMkibOJ1z5nFNmp",
    "xNje+Fhvf7jTEuZ3L4uuYkJZpzMcp3LDkn6aCUpXx80rQWvzM6OUBWGSZj4VFb5xPxPqiCj/NK3",
    "M+KkclPqWSinY4SLnJfEczeXmwcJ7tKzBeMBMPn2zQ45rLGs6t+jZbRxnCQGw2LO7nknSIS+W05",
    "1lX4fbXl9l+l4n7cVw5z7RofrWO9HnDJcmrKSMP8PmDfT8qEee6MuSGwn2j4RLlPq/7R0PN6vjH",
    "W2vkH8Wen7rJoLebll2v6w/uK6MdNSbbsdXQjq3L2hHYHwiX3o5118h//6v70ZVVijNPrZEfrbX",
    "eakzGt9olcmsJ85Jy/MNqPB0ZHS4J3y3rdXl1q+MXV2oL+8W2NfKLfNdrVb9o9qw5D5XDB2bjR7",
    "77EkFu2O8pTW5tGXrW5DaXJLeubLml2be+XD23lqbnG8qV216a3IZy5XaWJnd9uXK7SpPbWK7c7",
    "tLk/rNRn59klXh4SxEerr2GPOzd5/fuqxIe/k+jM8Zlxe6fWG+w0/oML0Yyv4qvrr2Meczg6BhZ",
    "zbypUv7BHkxh9Q6u0rgsd7znKvL79Wr243zxD8bugeH9ZFXzpnx8rsn1VNW4q7YMuaP+Pl+pcus",
    "2IM9UA89s2YA8gzyzsrzbkGeQZ2zMM3ciz1QFz+xGnkGeKSCvBXkGecbGPNOJPFMVPNOPPIM8U0",
    "DePuQZ5Bkb80wY/RP908b++SjyK/JrAXlx9A/0jwLyZOQ35Dcb89sMjvOrYpz/E7RTVdjpZxjvM",
    "d7bON7/EvNVzFcLyHse/QP9o4C832AeUhV5yJuYh2AeYuM85C2MI1URR05jHME4YuM4Mo/5Kuar",
    "BeR9iDxTFTzzV+zH2I8LyLuM/bgq+vE/MF/EfHEN88XVnvfXavmviTW/v1Xf9sOiv3VPfqS1T+A",
    "SczKvzVae2T0iidNUyh6SKCeLwpIJzVfweyvzPZZaj5DS3zc4wwsxcUa+v7utu+R2sO//B0YvD4",
    "E=",
    ""
  };

  static char newstr [5553] = "";
  newstr[0] = '\0';
  for (i = 0; i < 76; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c91_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c91_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(743509044U));
  ssSetChecksum1(S,(3211459608U));
  ssSetChecksum2(S,(2500453490U));
  ssSetChecksum3(S,(3400476251U));
}

static void mdlRTW_c91_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c91_ECU_baseline_S(SimStruct *S)
{
  SFc91_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc91_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc91_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc91_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c91_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c91_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c91_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c91_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c91_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c91_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c91_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c91_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c91_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c91_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c91_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c91_ECU_baseline_S;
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
    chartInstance->c91_JITStateAnimation,
    chartInstance->c91_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c91_ECU_baseline_S(chartInstance);
}

void c91_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c91_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c91_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c91_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c91_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c16_ECU_baseline_S.h"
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
#define c16_IN_GAS_LEAKAGE_TEST_INIT   (1U)
#define c16_IN_GAS_LEAKAGE_TEST_PRO    (2U)
#define c16_IN_STATE                   (3U)
#define c16_IN_DELAY1                  (1U)
#define c16_IN_DELAY2                  (2U)
#define c16_IN_DELAY3                  (3U)
#define c16_IN_DELAY5                  (4U)
#define c16_IN_DELAY_C1                (5U)
#define c16_IN_DELAY_C2                (6U)
#define c16_IN_DELAY_C3                (7U)
#define c16_IN_GAS_LEAKAGE_TEST        (8U)
#define c16_IN_InitState               (1U)
#define c16_IN_ReleaseAlarm            (2U)
#define c16_IN_INIT                    (1U)
#define c16_IN_RUN                     (2U)
#define c16_IN_OPEN_DEGASING_VV        (1U)
#define c16_IN_WAIT                    (2U)
#define c16_IN_CKECK                   (1U)
#define c16_IN_DELAY_SET               (2U)
#define c16_b_IN_INIT                  (3U)
#define c16_IN_ACTION_1                (1U)
#define c16_IN_READY                   (2U)
#define c16_IN_CONTROL_AIR_VALVE_PRO   (1U)
#define c16_IN_INT                     (2U)
#define c16_IN_CONTROL_AIR_VALVE_SEQ   (1U)
#define c16_IN_DELAY                   (2U)
#define c16_b_IN_GAS_LEAKAGE_TEST_PRO  (1U)
#define c16_IN_START                   (2U)
#define c16_IN_STATE1                  (4U)
#define c16_IN_END                     (8U)
#define c16_b_IN_GAS_LEAKAGE_TEST      (9U)
#define CALL_EVENT                     (-1)
#define c16_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c16_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c16_ECU_baseline_S(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c16_ECU_baseline_S
  (SFc16_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c16_ECU_baseline_S(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c16_ECU_baseline_S(SFc16_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c16_ECU_baseline_S
  (SFc16_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c16_ECU_baseline_S
  (SFc16_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c16_ECU_baseline_S(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c16_ECU_baseline_S(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c16_set_sim_state_side_effects_c16_ECU_baseline_S
  (SFc16_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c16_ECU_baseline_S(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c16_ECU_baseline_S(SFc16_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c16_update_jit_animation_c16_ECU_baseline_S
  (SFc16_ECU_baseline_SInstanceStruct *chartInstance);
static void c16_do_animation_call_c16_ECU_baseline_S
  (SFc16_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c16_ECU_baseline_S
  (SFc16_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c16_ECU_baseline_S(SFc16_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c16_st);
static void c16_initialize_debuginfo_c16_ECU_baseline_S
  (SFc16_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc16_ECU_baseline_S(SFc16_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c16_INERT_LEAKTEST_FAIL_GRU(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c16_INERT_LEAKTEST_FAIL3_AL(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c16_GAS_LEAKAGE_TEST_BLK(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c16_enter_atomic_GAS_LEAKAGE_TEST_INIT
  (SFc16_ECU_baseline_SInstanceStruct *chartInstance);
static void c16_exit_internal_GAS_LEAKAGE_TEST_PRO
  (SFc16_ECU_baseline_SInstanceStruct *chartInstance);
static void c16_DELAY1(SFc16_ECU_baseline_SInstanceStruct *chartInstance);
static void c16_DELAY2(SFc16_ECU_baseline_SInstanceStruct *chartInstance);
static void c16_DELAY3(SFc16_ECU_baseline_SInstanceStruct *chartInstance);
static void c16_CONTROL_AIR_VALVE_BLK(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c16_GAS_LEAKAGE_TEST_PRO(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c16_b_DELAY1(SFc16_ECU_baseline_SInstanceStruct *chartInstance);
static void c16_b_DELAY2(SFc16_ECU_baseline_SInstanceStruct *chartInstance);
static void c16_b_DELAY3(SFc16_ECU_baseline_SInstanceStruct *chartInstance);
static void c16_broadcast_Timer_c16_ECU_baseline_S
  (SFc16_ECU_baseline_SInstanceStruct *chartInstance);
static boolean_T c16_emlrt_marshallIn(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c16_b_MEM_AL_INERT_LEAKTEST_FAIL1, const char_T
  *c16_identifier);
static boolean_T c16_b_emlrt_marshallIn(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c16_u, const emlrtMsgIdentifier *c16_parentId);
static real_T c16_c_emlrt_marshallIn(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c16_b_PRE_AI_GAS_PR, const char_T
  *c16_identifier);
static real_T c16_d_emlrt_marshallIn(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c16_u, const emlrtMsgIdentifier *c16_parentId);
static uint16_T c16_e_emlrt_marshallIn(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c16_b_STEP_CTEST_GAS_LEAKAGE_TEST, const char_T
  *c16_identifier);
static uint16_T c16_f_emlrt_marshallIn(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c16_u, const emlrtMsgIdentifier *c16_parentId);
static uint8_T c16_g_emlrt_marshallIn(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c16_b_is_active_c16_ECU_baseline_S, const
  char_T *c16_identifier);
static uint8_T c16_h_emlrt_marshallIn(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c16_u, const emlrtMsgIdentifier *c16_parentId);
static uint32_T c16_i_emlrt_marshallIn(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c16_b_is_INERT_LEAKTEST_FAIL1_AL, const char_T *
  c16_identifier);
static uint32_T c16_j_emlrt_marshallIn(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c16_u, const emlrtMsgIdentifier *c16_parentId);
static const mxArray *c16_k_emlrt_marshallIn(SFc16_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c16_b_setSimStateSideEffectsInfo, const char_T
  *c16_identifier);
static const mxArray *c16_l_emlrt_marshallIn(SFc16_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c16_u, const emlrtMsgIdentifier *c16_parentId);
static void c16_slStringInitializeDynamicBuffers
  (SFc16_ECU_baseline_SInstanceStruct *chartInstance);
static void c16_init_sf_message_store_memory(SFc16_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c16_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c16_inData);
static void c16_m_emlrt_marshallIn(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c16_u, const emlrtMsgIdentifier *c16_parentId,
  real_T c16_y[5000]);
static void c16_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c16_mxArrayInData, const char_T *c16_varName, void *c16_outData);
static const mxArray *c16_sf_marshallOut_matrix600_boolean_T(void
  *chartInstanceVoid, void *c16_inData);
static void c16_n_emlrt_marshallIn(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c16_u, const emlrtMsgIdentifier *c16_parentId,
  boolean_T c16_y[600]);
static void c16_sf_marshallIn_matrix600_boolean_T(void *chartInstanceVoid, const
  mxArray *c16_mxArrayInData, const char_T *c16_varName, void *c16_outData);
static void c16_chart_data_browse_helper(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c16_ssIdNumber, const mxArray **c16_mxData, uint8_T
  *c16_isValueTooBig);
static void c16_get_ENGINE_CTRL(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c16_set_ENGINE_CTRL_legacy(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c16_set_ENGINE_CTRL(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c16_get_ENGINE_CTRL_element(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c16_elementIndex);
static void c16_set_ENGINE_CTRL_element(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c16_elementIndex);
static void init_dsm_address_info(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c16_ECU_baseline_S(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c16_doSetSimStateSideEffects = 0U;
  chartInstance->c16_setSimStateSideEffectsInfo = NULL;
  chartInstance->c16_is_active_CHECK_DEGASING_VV_STEP1 = 0U;
  chartInstance->c16_is_CHECK_DEGASING_VV_STEP1 = c16_IN_NO_ACTIVE_CHILD;
  chartInstance->c16_is_RUN = c16_IN_NO_ACTIVE_CHILD;
  chartInstance->c16_temporalCounter_i2 = 0U;
  chartInstance->c16_is_active_CONTROL_AIR_VALVE_BLK = 0U;
  chartInstance->c16_is_CONTROL_AIR_VALVE_BLK = c16_IN_NO_ACTIVE_CHILD;
  chartInstance->c16_is_CONTROL_AIR_VALVE_PRO = c16_IN_NO_ACTIVE_CHILD;
  chartInstance->c16_temporalCounter_i6 = 0U;
  chartInstance->c16_temporalCounter_i6 = 0U;
  chartInstance->c16_is_active_GAS_LEAKAGE_TEST_BLK = 0U;
  chartInstance->c16_is_GAS_LEAKAGE_TEST_BLK = c16_IN_NO_ACTIVE_CHILD;
  chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
  chartInstance->c16_is_DELAY1 = c16_IN_NO_ACTIVE_CHILD;
  chartInstance->c16_temporalCounter_i1 = 0U;
  chartInstance->c16_temporalCounter_i1 = 0U;
  chartInstance->c16_is_DELAY3 = c16_IN_NO_ACTIVE_CHILD;
  chartInstance->c16_temporalCounter_i1 = 0U;
  chartInstance->c16_temporalCounter_i1 = 0U;
  chartInstance->c16_temporalCounter_i1 = 0U;
  chartInstance->c16_temporalCounter_i1 = 0U;
  chartInstance->c16_temporalCounter_i1 = 0U;
  chartInstance->c16_is_active_INERT_LEAKTEST_FAIL_GRU = 0U;
  chartInstance->c16_is_active_INERT_LEAKTEST_FAIL1_AL = 0U;
  chartInstance->c16_is_INERT_LEAKTEST_FAIL1_AL = c16_IN_NO_ACTIVE_CHILD;
  chartInstance->c16_is_active_PRO = 0U;
  chartInstance->c16_is_PRO = c16_IN_NO_ACTIVE_CHILD;
  chartInstance->c16_temporalCounter_i3 = 0U;
  chartInstance->c16_is_active_INERT_LEAKTEST_FAIL2_AL = 0U;
  chartInstance->c16_is_INERT_LEAKTEST_FAIL2_AL = c16_IN_NO_ACTIVE_CHILD;
  chartInstance->c16_b_is_active_PRO = 0U;
  chartInstance->c16_b_is_PRO = c16_IN_NO_ACTIVE_CHILD;
  chartInstance->c16_temporalCounter_i4 = 0U;
  chartInstance->c16_is_active_INERT_LEAKTEST_FAIL3_AL = 0U;
  chartInstance->c16_is_INERT_LEAKTEST_FAIL3_AL = c16_IN_NO_ACTIVE_CHILD;
  chartInstance->c16_c_is_active_PRO = 0U;
  chartInstance->c16_c_is_PRO = c16_IN_NO_ACTIVE_CHILD;
  chartInstance->c16_temporalCounter_i5 = 0U;
  chartInstance->c16_is_active_TEST_MODE_GAS_LEAKAGE_TEST_GRU = 0U;
  chartInstance->c16_is_TEST_MODE_GAS_LEAKAGE_TEST_GRU = c16_IN_NO_ACTIVE_CHILD;
  chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
  chartInstance->c16_b_is_DELAY1 = c16_IN_NO_ACTIVE_CHILD;
  chartInstance->c16_temporalCounter_i7 = 0U;
  chartInstance->c16_temporalCounter_i7 = 0U;
  chartInstance->c16_b_is_DELAY3 = c16_IN_NO_ACTIVE_CHILD;
  chartInstance->c16_temporalCounter_i7 = 0U;
  chartInstance->c16_temporalCounter_i7 = 0U;
  chartInstance->c16_temporalCounter_i7 = 0U;
  chartInstance->c16_temporalCounter_i7 = 0U;
  chartInstance->c16_temporalCounter_i7 = 0U;
  chartInstance->c16_temporalCounter_i7 = 0U;
  chartInstance->c16_is_active_c16_ECU_baseline_S = 0U;
  chartInstance->c16_PRE_AI_GAS_PR = 0.0;
  chartInstance->c16_STEP_CTEST_GAS_LEAKAGE_TEST = 0U;
  chartInstance->c16_PRE_AI_INERTGAS_PR = 0.0;
  chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL1 = false;
  chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL2 = false;
  chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL3 = false;
  covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 661U,
                    chartInstance->c16_PRE_AI_GAS_PR);
  covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 663U, (real_T)
                    chartInstance->c16_STEP_CTEST_GAS_LEAKAGE_TEST);
  covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 662U,
                    chartInstance->c16_PRE_AI_INERTGAS_PR);
  covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 658U, (real_T)
                    chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL1);
  covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 659U, (real_T)
                    chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL2);
  covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 660U, (real_T)
                    chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL3);
  c16_initialize_debuginfo_c16_ECU_baseline_S(chartInstance);
}

static void initialize_params_c16_ECU_baseline_S
  (SFc16_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c16_ECU_baseline_S(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c16_ECU_baseline_S(SFc16_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c16_ECU_baseline_S
  (SFc16_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c16_bb_postfixPredicateTree[11] = { 0, 1, 2, -2, 3, -2, 4,
    -2, 5, -2, -3 };

  static const int32_T c16_d_postfixPredicateTree[11] = { 0, 1, -2, 2, -2, 3, 4,
    -3, 5, -2, -2 };

  static const int32_T c16_gb_postfixPredicateTree[11] = { 0, 1, 2, -2, 3, -2, 4,
    -2, 5, -2, -3 };

  static const int32_T c16_lb_postfixPredicateTree[11] = { 0, 1, 2, -2, 3, -2, 4,
    -2, 5, -2, -3 };

  static const int32_T c16_b_sAssignmentPPTConcat[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c16_c_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c16_sAssignmentPPTConcat[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c16_ob_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c16_rb_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c16_tb_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c16_yb_postfixPredicateTree[4] = { 0, 1, -1, -2 };

  static const int32_T c16_ab_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c16_ac_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c16_b_sAssignmentConditionKeys[3] = { 0, 1, 2 };

  static const int32_T c16_bc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c16_c_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c16_c_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c16_c_relopTxtEndIdx[3] = { 103, 133, 160 };

  static const int32_T c16_c_relopTxtStartIdx[3] = { 75, 107, 137 };

  static const int32_T c16_cb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c16_dc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c16_ec_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c16_f_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c16_fb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c16_fc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c16_gc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c16_h_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c16_hb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c16_i_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c16_j_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c16_k_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c16_kb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c16_lc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c16_mb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c16_nb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c16_nc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c16_oc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c16_p_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c16_pb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c16_pc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c16_r_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c16_sAssignmentConditionKeys[3] = { 0, 1, 2 };

  static const int32_T c16_s_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c16_sb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c16_t_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c16_ub_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c16_w_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c16_ab_relationalopEps[2] = { 0, 0 };

  static const int32_T c16_ab_relationalopType[2] = { 0, 0 };

  static const int32_T c16_ab_relopTxtEndIdx[2] = { 28, 66 };

  static const int32_T c16_ab_relopTxtStartIdx[2] = { 2, 34 };

  static const int32_T c16_bb_relationalopEps[2] = { -1, 0 };

  static const int32_T c16_bb_relationalopType[2] = { 0, 0 };

  static const int32_T c16_bb_relopTxtEndIdx[2] = { 32, 50 };

  static const int32_T c16_bb_relopTxtStartIdx[2] = { 1, 36 };

  static const int32_T c16_cb_relationalopEps[2] = { -1, 0 };

  static const int32_T c16_cb_relationalopType[2] = { 0, 0 };

  static const int32_T c16_cb_relopTxtEndIdx[2] = { 34, 52 };

  static const int32_T c16_cb_relopTxtStartIdx[2] = { 3, 38 };

  static const int32_T c16_hb_relationalopEps[2] = { 0, 0 };

  static const int32_T c16_hb_relationalopType[2] = { 0, 0 };

  static const int32_T c16_hb_relopTxtEndIdx[2] = { 29, 68 };

  static const int32_T c16_hb_relopTxtStartIdx[2] = { 1, 34 };

  static const int32_T c16_ic_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c16_k_relationalopEps[2] = { -1, -1 };

  static const int32_T c16_k_relationalopType[2] = { 0, 5 };

  static const int32_T c16_k_relopTxtEndIdx[2] = { 38, 122 };

  static const int32_T c16_k_relopTxtStartIdx[2] = { 4, 43 };

  static const int32_T c16_l_relationalopEps[2] = { -1, -1 };

  static const int32_T c16_l_relationalopType[2] = { 0, 5 };

  static const int32_T c16_l_relopTxtEndIdx[2] = { 37, 125 };

  static const int32_T c16_l_relopTxtStartIdx[2] = { 3, 42 };

  static const int32_T c16_m_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c16_ob_relationalopEps[2] = { -1, -1 };

  static const int32_T c16_ob_relationalopType[2] = { 0, 5 };

  static const int32_T c16_ob_relopTxtEndIdx[2] = { 38, 122 };

  static const int32_T c16_ob_relopTxtStartIdx[2] = { 4, 43 };

  static const int32_T c16_pb_relationalopEps[2] = { -1, -1 };

  static const int32_T c16_pb_relationalopType[2] = { 0, 5 };

  static const int32_T c16_pb_relopTxtEndIdx[2] = { 37, 125 };

  static const int32_T c16_pb_relopTxtStartIdx[2] = { 3, 42 };

  static const int32_T c16_r_relationalopEps[2] = { 0, 0 };

  static const int32_T c16_r_relationalopType[2] = { 0, 0 };

  static const int32_T c16_r_relopTxtEndIdx[2] = { 28, 66 };

  static const int32_T c16_r_relopTxtStartIdx[2] = { 2, 34 };

  static const int32_T c16_v_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c16_v_relationalopEps[2] = { 0, 0 };

  static const int32_T c16_v_relationalopType[2] = { 0, 0 };

  static const int32_T c16_v_relopTxtEndIdx[2] = { 28, 66 };

  static const int32_T c16_v_relopTxtStartIdx[2] = { 2, 34 };

  static const int32_T c16_xb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c16_b_postfixPredicateTree[1] = { 0 };

  static const int32_T c16_b_relationalopEps[1] = { 0 };

  static const int32_T c16_b_relationalopType[1] = { 0 };

  static const int32_T c16_b_relopTxtEndIdx[1] = { 25 };

  static const int32_T c16_b_relopTxtStartIdx[1] = { 1 };

  static const int32_T c16_b_sAssignmentAssignmentKeys[1] = { 0 };

  static const int32_T c16_cc_postfixPredicateTree[1] = { 0 };

  static const int32_T c16_d_relationalopEps[1] = { 0 };

  static const int32_T c16_d_relationalopType[1] = { 0 };

  static const int32_T c16_d_relopTxtEndIdx[1] = { 27 };

  static const int32_T c16_d_relopTxtStartIdx[1] = { 1 };

  static const int32_T c16_db_postfixPredicateTree[1] = { 0 };

  static const int32_T c16_db_relationalopEps[1] = { 0 };

  static const int32_T c16_db_relationalopType[1] = { 0 };

  static const int32_T c16_db_relopTxtEndIdx[1] = { 29 };

  static const int32_T c16_db_relopTxtStartIdx[1] = { 1 };

  static const int32_T c16_e_postfixPredicateTree[1] = { 0 };

  static const int32_T c16_e_relationalopEps[1] = { -1 };

  static const int32_T c16_e_relationalopType[1] = { 5 };

  static const int32_T c16_e_relopTxtEndIdx[1] = { 76 };

  static const int32_T c16_e_relopTxtStartIdx[1] = { 2 };

  static const int32_T c16_eb_postfixPredicateTree[1] = { 0 };

  static const int32_T c16_eb_relationalopEps[1] = { 0 };

  static const int32_T c16_eb_relationalopType[1] = { 0 };

  static const int32_T c16_eb_relopTxtEndIdx[1] = { 29 };

  static const int32_T c16_eb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c16_f_relationalopEps[1] = { -1 };

  static const int32_T c16_f_relationalopType[1] = { 5 };

  static const int32_T c16_f_relopTxtEndIdx[1] = { 76 };

  static const int32_T c16_f_relopTxtStartIdx[1] = { 2 };

  static const int32_T c16_fb_relationalopEps[1] = { 0 };

  static const int32_T c16_fb_relationalopType[1] = { 0 };

  static const int32_T c16_fb_relopTxtEndIdx[1] = { 35 };

  static const int32_T c16_fb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c16_g_postfixPredicateTree[1] = { 0 };

  static const int32_T c16_g_relationalopEps[1] = { -1 };

  static const int32_T c16_g_relationalopType[1] = { 0 };

  static const int32_T c16_g_relopTxtEndIdx[1] = { 37 };

  static const int32_T c16_g_relopTxtStartIdx[1] = { 3 };

  static const int32_T c16_gb_relationalopEps[1] = { 0 };

  static const int32_T c16_gb_relationalopType[1] = { 0 };

  static const int32_T c16_gb_relopTxtEndIdx[1] = { 37 };

  static const int32_T c16_gb_relopTxtStartIdx[1] = { 3 };

  static const int32_T c16_h_relationalopEps[1] = { -1 };

  static const int32_T c16_h_relationalopType[1] = { 0 };

  static const int32_T c16_h_relopTxtEndIdx[1] = { 35 };

  static const int32_T c16_h_relopTxtStartIdx[1] = { 1 };

  static const int32_T c16_hc_postfixPredicateTree[1] = { 0 };

  static const int32_T c16_i_relationalopEps[1] = { -1 };

  static const int32_T c16_i_relationalopType[1] = { 5 };

  static const int32_T c16_i_relopTxtEndIdx[1] = { 81 };

  static const int32_T c16_i_relopTxtStartIdx[1] = { 2 };

  static const int32_T c16_ib_postfixPredicateTree[1] = { 0 };

  static const int32_T c16_ib_relationalopEps[1] = { -1 };

  static const int32_T c16_ib_relationalopType[1] = { 5 };

  static const int32_T c16_ib_relopTxtEndIdx[1] = { 76 };

  static const int32_T c16_ib_relopTxtStartIdx[1] = { 2 };

  static const int32_T c16_j_relationalopEps[1] = { -1 };

  static const int32_T c16_j_relationalopType[1] = { 5 };

  static const int32_T c16_j_relopTxtEndIdx[1] = { 76 };

  static const int32_T c16_j_relopTxtStartIdx[1] = { 2 };

  static const int32_T c16_jb_postfixPredicateTree[1] = { 0 };

  static const int32_T c16_jb_relationalopEps[1] = { -1 };

  static const int32_T c16_jb_relationalopType[1] = { 5 };

  static const int32_T c16_jb_relopTxtEndIdx[1] = { 76 };

  static const int32_T c16_jb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c16_jc_postfixPredicateTree[1] = { 0 };

  static const int32_T c16_kb_relationalopEps[1] = { -1 };

  static const int32_T c16_kb_relationalopType[1] = { 0 };

  static const int32_T c16_kb_relopTxtEndIdx[1] = { 37 };

  static const int32_T c16_kb_relopTxtStartIdx[1] = { 3 };

  static const int32_T c16_kc_postfixPredicateTree[1] = { 0 };

  static const int32_T c16_l_postfixPredicateTree[1] = { 0 };

  static const int32_T c16_lb_relationalopEps[1] = { -1 };

  static const int32_T c16_lb_relationalopType[1] = { 0 };

  static const int32_T c16_lb_relopTxtEndIdx[1] = { 35 };

  static const int32_T c16_lb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c16_m_relationalopEps[1] = { 0 };

  static const int32_T c16_m_relationalopType[1] = { 0 };

  static const int32_T c16_m_relopTxtEndIdx[1] = { 22 };

  static const int32_T c16_m_relopTxtStartIdx[1] = { 2 };

  static const int32_T c16_mb_relationalopEps[1] = { -1 };

  static const int32_T c16_mb_relationalopType[1] = { 5 };

  static const int32_T c16_mb_relopTxtEndIdx[1] = { 81 };

  static const int32_T c16_mb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c16_mc_postfixPredicateTree[1] = { 0 };

  static const int32_T c16_n_postfixPredicateTree[1] = { 0 };

  static const int32_T c16_n_relationalopEps[1] = { 0 };

  static const int32_T c16_n_relationalopType[1] = { 0 };

  static const int32_T c16_n_relopTxtEndIdx[1] = { 23 };

  static const int32_T c16_n_relopTxtStartIdx[1] = { 3 };

  static const int32_T c16_nb_relationalopEps[1] = { -1 };

  static const int32_T c16_nb_relationalopType[1] = { 5 };

  static const int32_T c16_nb_relopTxtEndIdx[1] = { 76 };

  static const int32_T c16_nb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c16_o_postfixPredicateTree[1] = { 0 };

  static const int32_T c16_o_relationalopEps[1] = { 0 };

  static const int32_T c16_o_relationalopType[1] = { 0 };

  static const int32_T c16_o_relopTxtEndIdx[1] = { 39 };

  static const int32_T c16_o_relopTxtStartIdx[1] = { 1 };

  static const int32_T c16_p_relationalopEps[1] = { 0 };

  static const int32_T c16_p_relationalopType[1] = { 0 };

  static const int32_T c16_p_relopTxtEndIdx[1] = { 39 };

  static const int32_T c16_p_relopTxtStartIdx[1] = { 1 };

  static const int32_T c16_postfixPredicateTree[1] = { 0 };

  static const int32_T c16_q_postfixPredicateTree[1] = { 0 };

  static const int32_T c16_q_relationalopEps[1] = { 0 };

  static const int32_T c16_q_relationalopType[1] = { 0 };

  static const int32_T c16_q_relopTxtEndIdx[1] = { 44 };

  static const int32_T c16_q_relopTxtStartIdx[1] = { 2 };

  static const int32_T c16_qb_postfixPredicateTree[1] = { 0 };

  static const int32_T c16_relationalopEps[1] = { 0 };

  static const int32_T c16_relationalopType[1] = { 0 };

  static const int32_T c16_relopTxtEndIdx[1] = { 25 };

  static const int32_T c16_relopTxtStartIdx[1] = { 1 };

  static const int32_T c16_sAssignmentAssignmentKeys[1] = { 0 };

  static const int32_T c16_s_relationalopEps[1] = { 0 };

  static const int32_T c16_s_relationalopType[1] = { 0 };

  static const int32_T c16_s_relopTxtEndIdx[1] = { 39 };

  static const int32_T c16_s_relopTxtStartIdx[1] = { 1 };

  static const int32_T c16_t_relationalopEps[1] = { 0 };

  static const int32_T c16_t_relationalopType[1] = { 0 };

  static const int32_T c16_t_relopTxtEndIdx[1] = { 39 };

  static const int32_T c16_t_relopTxtStartIdx[1] = { 1 };

  static const int32_T c16_u_postfixPredicateTree[1] = { 0 };

  static const int32_T c16_u_relationalopEps[1] = { 0 };

  static const int32_T c16_u_relationalopType[1] = { 0 };

  static const int32_T c16_u_relopTxtEndIdx[1] = { 44 };

  static const int32_T c16_u_relopTxtStartIdx[1] = { 2 };

  static const int32_T c16_vb_postfixPredicateTree[1] = { 0 };

  static const int32_T c16_w_relationalopEps[1] = { 0 };

  static const int32_T c16_w_relationalopType[1] = { 0 };

  static const int32_T c16_w_relopTxtEndIdx[1] = { 39 };

  static const int32_T c16_w_relopTxtStartIdx[1] = { 1 };

  static const int32_T c16_wb_postfixPredicateTree[1] = { 0 };

  static const int32_T c16_x_postfixPredicateTree[1] = { 0 };

  static const int32_T c16_x_relationalopEps[1] = { 0 };

  static const int32_T c16_x_relationalopType[1] = { 0 };

  static const int32_T c16_x_relopTxtEndIdx[1] = { 39 };

  static const int32_T c16_x_relopTxtStartIdx[1] = { 1 };

  static const int32_T c16_y_postfixPredicateTree[1] = { 0 };

  static const int32_T c16_y_relationalopEps[1] = { 0 };

  static const int32_T c16_y_relationalopType[1] = { 0 };

  static const int32_T c16_y_relopTxtEndIdx[1] = { 44 };

  static const int32_T c16_y_relopTxtStartIdx[1] = { 2 };

  static const uint32_T c16_bb_transitionTxtEndIdx[6] = { 44U, 65U, 85U, 106U,
    125U, 145U };

  static const uint32_T c16_bb_transitionTxtStartIdx[6] = { 2U, 51U, 71U, 91U,
    112U, 131U };

  static const uint32_T c16_d_transitionTxtEndIdx[6] = { 19U, 40U, 63U, 103U,
    133U, 160U };

  static const uint32_T c16_d_transitionTxtStartIdx[6] = { 2U, 23U, 44U, 75U,
    107U, 137U };

  static const uint32_T c16_gb_transitionTxtEndIdx[6] = { 44U, 65U, 85U, 106U,
    125U, 145U };

  static const uint32_T c16_gb_transitionTxtStartIdx[6] = { 2U, 51U, 71U, 91U,
    112U, 131U };

  static const uint32_T c16_lb_transitionTxtEndIdx[6] = { 44U, 65U, 85U, 106U,
    125U, 145U };

  static const uint32_T c16_lb_transitionTxtStartIdx[6] = { 2U, 51U, 71U, 91U,
    112U, 131U };

  static const uint32_T c16_b_sAssignmentEndCondMap[3] = { 98U, 128U, 158U };

  static const uint32_T c16_b_sAssignmentStartCondMap[3] = { 71U, 101U, 131U };

  static const uint32_T c16_c_transitionTxtEndIdx[3] = { 14U, 32U, 51U };

  static const uint32_T c16_c_transitionTxtStartIdx[3] = { 1U, 18U, 36U };

  static const uint32_T c16_sAssignmentEndCondMap[3] = { 98U, 128U, 158U };

  static const uint32_T c16_sAssignmentStartCondMap[3] = { 71U, 101U, 131U };

  static const uint32_T c16_ab_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c16_ab_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c16_ac_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c16_ac_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c16_bc_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c16_bc_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c16_cb_transitionTxtEndIdx[2] = { 28U, 66U };

  static const uint32_T c16_cb_transitionTxtStartIdx[2] = { 2U, 34U };

  static const uint32_T c16_dc_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c16_dc_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c16_ec_transitionTxtEndIdx[2] = { 52U, 53U };

  static const uint32_T c16_ec_transitionTxtStartIdx[2] = { 47U, 0U };

  static const uint32_T c16_f_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c16_f_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c16_fb_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c16_fb_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c16_fc_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c16_fc_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c16_gc_transitionTxtEndIdx[2] = { 52U, 53U };

  static const uint32_T c16_gc_transitionTxtStartIdx[2] = { 47U, 0U };

  static const uint32_T c16_h_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c16_h_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c16_hb_transitionTxtEndIdx[2] = { 28U, 66U };

  static const uint32_T c16_hb_transitionTxtStartIdx[2] = { 2U, 34U };

  static const uint32_T c16_i_transitionTxtEndIdx[2] = { 52U, 53U };

  static const uint32_T c16_i_transitionTxtStartIdx[2] = { 47U, 0U };

  static const uint32_T c16_j_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c16_j_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c16_k_transitionTxtEndIdx[2] = { 52U, 53U };

  static const uint32_T c16_k_transitionTxtStartIdx[2] = { 47U, 0U };

  static const uint32_T c16_kb_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c16_kb_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c16_lc_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c16_lc_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c16_mb_transitionTxtEndIdx[2] = { 28U, 66U };

  static const uint32_T c16_mb_transitionTxtStartIdx[2] = { 2U, 34U };

  static const uint32_T c16_nb_transitionTxtEndIdx[2] = { 32U, 50U };

  static const uint32_T c16_nb_transitionTxtStartIdx[2] = { 1U, 36U };

  static const uint32_T c16_nc_transitionTxtEndIdx[2] = { 52U, 53U };

  static const uint32_T c16_nc_transitionTxtStartIdx[2] = { 47U, 0U };

  static const uint32_T c16_ob_transitionTxtEndIdx[2] = { 34U, 52U };

  static const uint32_T c16_ob_transitionTxtStartIdx[2] = { 3U, 38U };

  static const uint32_T c16_oc_transitionTxtEndIdx[2] = { 38U, 122U };

  static const uint32_T c16_oc_transitionTxtStartIdx[2] = { 4U, 43U };

  static const uint32_T c16_p_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c16_p_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c16_pb_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c16_pb_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c16_pc_transitionTxtEndIdx[2] = { 37U, 125U };

  static const uint32_T c16_pc_transitionTxtStartIdx[2] = { 3U, 42U };

  static const uint32_T c16_r_transitionTxtEndIdx[2] = { 52U, 53U };

  static const uint32_T c16_r_transitionTxtStartIdx[2] = { 47U, 0U };

  static const uint32_T c16_rb_transitionTxtEndIdx[2] = { 19U, 41U };

  static const uint32_T c16_rb_transitionTxtStartIdx[2] = { 3U, 27U };

  static const uint32_T c16_s_transitionTxtEndIdx[2] = { 38U, 122U };

  static const uint32_T c16_s_transitionTxtStartIdx[2] = { 4U, 43U };

  static const uint32_T c16_sb_transitionTxtEndIdx[2] = { 24U, 25U };

  static const uint32_T c16_sb_transitionTxtStartIdx[2] = { 19U, 0U };

  static const uint32_T c16_t_transitionTxtEndIdx[2] = { 37U, 125U };

  static const uint32_T c16_t_transitionTxtStartIdx[2] = { 3U, 42U };

  static const uint32_T c16_tb_transitionTxtEndIdx[2] = { 19U, 41U };

  static const uint32_T c16_tb_transitionTxtStartIdx[2] = { 3U, 27U };

  static const uint32_T c16_ub_transitionTxtEndIdx[2] = { 18U, 40U };

  static const uint32_T c16_ub_transitionTxtStartIdx[2] = { 2U, 26U };

  static const uint32_T c16_w_transitionTxtEndIdx[2] = { 54U, 55U };

  static const uint32_T c16_w_transitionTxtStartIdx[2] = { 49U, 0U };

  static const uint32_T c16_yb_transitionTxtEndIdx[2] = { 29U, 68U };

  static const uint32_T c16_yb_transitionTxtStartIdx[2] = { 1U, 34U };

  static const uint32_T c16_b_sAssignmentEndStatementMap[1] = { 160U };

  static const uint32_T c16_b_sAssignmentIdxOffsetsCondMap[1] = { 0U };

  static const uint32_T c16_b_sAssignmentIdxOffsetsPPT[1] = { 0U };

  static const uint32_T c16_b_sAssignmentStartStatementMap[1] = { 40U };

  static const uint32_T c16_b_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c16_b_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c16_cc_transitionTxtEndIdx[1] = { 76U };

  static const uint32_T c16_cc_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c16_db_transitionTxtEndIdx[1] = { 39U };

  static const uint32_T c16_db_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c16_e_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c16_e_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c16_eb_transitionTxtEndIdx[1] = { 39U };

  static const uint32_T c16_eb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c16_g_transitionTxtEndIdx[1] = { 76U };

  static const uint32_T c16_g_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c16_hc_transitionTxtEndIdx[1] = { 76U };

  static const uint32_T c16_hc_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c16_ib_transitionTxtEndIdx[1] = { 39U };

  static const uint32_T c16_ib_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c16_ic_transitionTxtEndIdx[1] = { 37U };

  static const uint32_T c16_ic_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c16_jb_transitionTxtEndIdx[1] = { 39U };

  static const uint32_T c16_jb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c16_jc_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c16_jc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c16_kc_transitionTxtEndIdx[1] = { 81U };

  static const uint32_T c16_kc_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c16_l_transitionTxtEndIdx[1] = { 76U };

  static const uint32_T c16_l_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c16_m_transitionTxtEndIdx[1] = { 37U };

  static const uint32_T c16_m_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c16_mc_transitionTxtEndIdx[1] = { 76U };

  static const uint32_T c16_mc_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c16_n_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c16_n_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c16_o_transitionTxtEndIdx[1] = { 81U };

  static const uint32_T c16_o_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c16_q_transitionTxtEndIdx[1] = { 76U };

  static const uint32_T c16_q_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c16_qb_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c16_qb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c16_sAssignmentEndStatementMap[1] = { 160U };

  static const uint32_T c16_sAssignmentIdxOffsetsCondMap[1] = { 0U };

  static const uint32_T c16_sAssignmentIdxOffsetsPPT[1] = { 0U };

  static const uint32_T c16_sAssignmentStartStatementMap[1] = { 40U };

  static const uint32_T c16_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c16_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c16_u_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c16_u_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c16_v_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c16_v_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c16_vb_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c16_vb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c16_wb_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c16_wb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c16_x_transitionTxtEndIdx[1] = { 39U };

  static const uint32_T c16_x_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c16_xb_transitionTxtEndIdx[1] = { 37U };

  static const uint32_T c16_xb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c16_y_transitionTxtEndIdx[1] = { 39U };

  static const uint32_T c16_y_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c16_ab_decisionTxtEndIdx = 0U;
  static const uint32_T c16_ab_decisionTxtStartIdx = 0U;
  static const uint32_T c16_ac_decisionTxtEndIdx = 0U;
  static const uint32_T c16_ac_decisionTxtStartIdx = 0U;
  static const uint32_T c16_b_decisionTxtEndIdx = 0U;
  static const uint32_T c16_b_decisionTxtStartIdx = 0U;
  static const uint32_T c16_bb_decisionTxtEndIdx = 0U;
  static const uint32_T c16_bb_decisionTxtStartIdx = 0U;
  static const uint32_T c16_bc_decisionTxtEndIdx = 0U;
  static const uint32_T c16_bc_decisionTxtStartIdx = 0U;
  static const uint32_T c16_c_decisionTxtEndIdx = 0U;
  static const uint32_T c16_c_decisionTxtStartIdx = 0U;
  static const uint32_T c16_cb_decisionTxtEndIdx = 0U;
  static const uint32_T c16_cb_decisionTxtStartIdx = 0U;
  static const uint32_T c16_cc_decisionTxtEndIdx = 0U;
  static const uint32_T c16_cc_decisionTxtStartIdx = 0U;
  static const uint32_T c16_d_decisionTxtEndIdx = 0U;
  static const uint32_T c16_d_decisionTxtStartIdx = 0U;
  static const uint32_T c16_db_decisionTxtEndIdx = 0U;
  static const uint32_T c16_db_decisionTxtStartIdx = 0U;
  static const uint32_T c16_dc_decisionTxtEndIdx = 0U;
  static const uint32_T c16_dc_decisionTxtStartIdx = 0U;
  static const uint32_T c16_decisionTxtEndIdx = 0U;
  static const uint32_T c16_decisionTxtStartIdx = 0U;
  static const uint32_T c16_e_decisionTxtEndIdx = 0U;
  static const uint32_T c16_e_decisionTxtStartIdx = 0U;
  static const uint32_T c16_eb_decisionTxtEndIdx = 0U;
  static const uint32_T c16_eb_decisionTxtStartIdx = 0U;
  static const uint32_T c16_ec_decisionTxtEndIdx = 0U;
  static const uint32_T c16_ec_decisionTxtStartIdx = 0U;
  static const uint32_T c16_f_decisionTxtEndIdx = 0U;
  static const uint32_T c16_f_decisionTxtStartIdx = 0U;
  static const uint32_T c16_fb_decisionTxtEndIdx = 0U;
  static const uint32_T c16_fb_decisionTxtStartIdx = 0U;
  static const uint32_T c16_fc_decisionTxtEndIdx = 0U;
  static const uint32_T c16_fc_decisionTxtStartIdx = 0U;
  static const uint32_T c16_g_decisionTxtEndIdx = 0U;
  static const uint32_T c16_g_decisionTxtStartIdx = 0U;
  static const uint32_T c16_gb_decisionTxtEndIdx = 0U;
  static const uint32_T c16_gb_decisionTxtStartIdx = 0U;
  static const uint32_T c16_gc_decisionTxtEndIdx = 0U;
  static const uint32_T c16_gc_decisionTxtStartIdx = 0U;
  static const uint32_T c16_h_decisionTxtEndIdx = 0U;
  static const uint32_T c16_h_decisionTxtStartIdx = 0U;
  static const uint32_T c16_hb_decisionTxtEndIdx = 0U;
  static const uint32_T c16_hb_decisionTxtStartIdx = 0U;
  static const uint32_T c16_hc_decisionTxtEndIdx = 0U;
  static const uint32_T c16_hc_decisionTxtStartIdx = 0U;
  static const uint32_T c16_i_decisionTxtEndIdx = 0U;
  static const uint32_T c16_i_decisionTxtStartIdx = 0U;
  static const uint32_T c16_ib_decisionTxtEndIdx = 0U;
  static const uint32_T c16_ib_decisionTxtStartIdx = 0U;
  static const uint32_T c16_ic_decisionTxtEndIdx = 0U;
  static const uint32_T c16_ic_decisionTxtStartIdx = 0U;
  static const uint32_T c16_j_decisionTxtEndIdx = 0U;
  static const uint32_T c16_j_decisionTxtStartIdx = 0U;
  static const uint32_T c16_jb_decisionTxtEndIdx = 0U;
  static const uint32_T c16_jb_decisionTxtStartIdx = 0U;
  static const uint32_T c16_jc_decisionTxtEndIdx = 0U;
  static const uint32_T c16_jc_decisionTxtStartIdx = 0U;
  static const uint32_T c16_k_decisionTxtEndIdx = 0U;
  static const uint32_T c16_k_decisionTxtStartIdx = 0U;
  static const uint32_T c16_kb_decisionTxtEndIdx = 0U;
  static const uint32_T c16_kb_decisionTxtStartIdx = 0U;
  static const uint32_T c16_kc_decisionTxtEndIdx = 0U;
  static const uint32_T c16_kc_decisionTxtStartIdx = 0U;
  static const uint32_T c16_l_decisionTxtEndIdx = 0U;
  static const uint32_T c16_l_decisionTxtStartIdx = 0U;
  static const uint32_T c16_lb_decisionTxtEndIdx = 0U;
  static const uint32_T c16_lb_decisionTxtStartIdx = 0U;
  static const uint32_T c16_lc_decisionTxtEndIdx = 0U;
  static const uint32_T c16_lc_decisionTxtStartIdx = 0U;
  static const uint32_T c16_m_decisionTxtEndIdx = 0U;
  static const uint32_T c16_m_decisionTxtStartIdx = 0U;
  static const uint32_T c16_mb_decisionTxtEndIdx = 0U;
  static const uint32_T c16_mb_decisionTxtStartIdx = 0U;
  static const uint32_T c16_mc_decisionTxtEndIdx = 0U;
  static const uint32_T c16_mc_decisionTxtStartIdx = 0U;
  static const uint32_T c16_n_decisionTxtEndIdx = 0U;
  static const uint32_T c16_n_decisionTxtStartIdx = 0U;
  static const uint32_T c16_nb_decisionTxtEndIdx = 0U;
  static const uint32_T c16_nb_decisionTxtStartIdx = 0U;
  static const uint32_T c16_nc_decisionTxtEndIdx = 0U;
  static const uint32_T c16_nc_decisionTxtStartIdx = 0U;
  static const uint32_T c16_o_decisionTxtEndIdx = 0U;
  static const uint32_T c16_o_decisionTxtStartIdx = 0U;
  static const uint32_T c16_ob_decisionTxtEndIdx = 0U;
  static const uint32_T c16_ob_decisionTxtStartIdx = 0U;
  static const uint32_T c16_oc_decisionTxtEndIdx = 0U;
  static const uint32_T c16_oc_decisionTxtStartIdx = 0U;
  static const uint32_T c16_p_decisionTxtEndIdx = 0U;
  static const uint32_T c16_p_decisionTxtStartIdx = 0U;
  static const uint32_T c16_pb_decisionTxtEndIdx = 0U;
  static const uint32_T c16_pb_decisionTxtStartIdx = 0U;
  static const uint32_T c16_pc_decisionTxtEndIdx = 0U;
  static const uint32_T c16_pc_decisionTxtStartIdx = 0U;
  static const uint32_T c16_q_decisionTxtEndIdx = 0U;
  static const uint32_T c16_q_decisionTxtStartIdx = 0U;
  static const uint32_T c16_qb_decisionTxtEndIdx = 0U;
  static const uint32_T c16_qb_decisionTxtStartIdx = 0U;
  static const uint32_T c16_r_decisionTxtEndIdx = 0U;
  static const uint32_T c16_r_decisionTxtStartIdx = 0U;
  static const uint32_T c16_rb_decisionTxtEndIdx = 0U;
  static const uint32_T c16_rb_decisionTxtStartIdx = 0U;
  static const uint32_T c16_s_decisionTxtEndIdx = 0U;
  static const uint32_T c16_s_decisionTxtStartIdx = 0U;
  static const uint32_T c16_sb_decisionTxtEndIdx = 0U;
  static const uint32_T c16_sb_decisionTxtStartIdx = 0U;
  static const uint32_T c16_t_decisionTxtEndIdx = 0U;
  static const uint32_T c16_t_decisionTxtStartIdx = 0U;
  static const uint32_T c16_tb_decisionTxtEndIdx = 0U;
  static const uint32_T c16_tb_decisionTxtStartIdx = 0U;
  static const uint32_T c16_u_decisionTxtEndIdx = 0U;
  static const uint32_T c16_u_decisionTxtStartIdx = 0U;
  static const uint32_T c16_ub_decisionTxtEndIdx = 0U;
  static const uint32_T c16_ub_decisionTxtStartIdx = 0U;
  static const uint32_T c16_v_decisionTxtEndIdx = 0U;
  static const uint32_T c16_v_decisionTxtStartIdx = 0U;
  static const uint32_T c16_vb_decisionTxtEndIdx = 0U;
  static const uint32_T c16_vb_decisionTxtStartIdx = 0U;
  static const uint32_T c16_w_decisionTxtEndIdx = 0U;
  static const uint32_T c16_w_decisionTxtStartIdx = 0U;
  static const uint32_T c16_wb_decisionTxtEndIdx = 0U;
  static const uint32_T c16_wb_decisionTxtStartIdx = 0U;
  static const uint32_T c16_x_decisionTxtEndIdx = 0U;
  static const uint32_T c16_x_decisionTxtStartIdx = 0U;
  static const uint32_T c16_xb_decisionTxtEndIdx = 0U;
  static const uint32_T c16_xb_decisionTxtStartIdx = 0U;
  static const uint32_T c16_y_decisionTxtEndIdx = 0U;
  static const uint32_T c16_y_decisionTxtStartIdx = 0U;
  static const uint32_T c16_yb_decisionTxtEndIdx = 0U;
  static const uint32_T c16_yb_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c16_chart_data_browse_helper);
  chartInstance->c16_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c16_RuntimeVar,
    &chartInstance->c16_IsDebuggerActive,
    &chartInstance->c16_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c16_mlFcnLineNumber, &chartInstance->c16_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c16_covrtInstance, 66U, 1U,
    128U, 1965U);
  covrtChartInitFcn(chartInstance->c16_covrtInstance, 5U, false, false, false);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 0U, 2U, true, false, false,
                    0U, &c16_decisionTxtStartIdx, &c16_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c16_b_decisionTxtStartIdx,
                    &c16_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 2U, 2U, true, true, false,
                    0U, &c16_c_decisionTxtStartIdx, &c16_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 3U, 0U, false, false,
                    false, 0U, &c16_d_decisionTxtStartIdx,
                    &c16_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c16_e_decisionTxtStartIdx,
                    &c16_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 5U, 2U, true, false, false,
                    0U, &c16_f_decisionTxtStartIdx, &c16_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 6U, 2U, true, true, false,
                    0U, &c16_g_decisionTxtStartIdx, &c16_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 7U, 0U, false, false,
                    false, 0U, &c16_h_decisionTxtStartIdx,
                    &c16_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 8U, 0U, false, false,
                    false, 0U, &c16_i_decisionTxtStartIdx,
                    &c16_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 9U, 0U, false, false,
                    false, 0U, &c16_j_decisionTxtStartIdx,
                    &c16_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 10U, 3U, true, false,
                    false, 0U, &c16_k_decisionTxtStartIdx,
                    &c16_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 11U, 0U, false, false,
                    false, 0U, &c16_l_decisionTxtStartIdx,
                    &c16_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 12U, 8U, true, true, false,
                    0U, &c16_m_decisionTxtStartIdx, &c16_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 13U, 2U, true, true, false,
                    0U, &c16_n_decisionTxtStartIdx, &c16_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 14U, 0U, false, false,
                    false, 0U, &c16_o_decisionTxtStartIdx,
                    &c16_o_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 15U, 0U, false, false,
                    false, 0U, &c16_p_decisionTxtStartIdx,
                    &c16_p_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 16U, 0U, false, false,
                    false, 0U, &c16_q_decisionTxtStartIdx,
                    &c16_q_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 17U, 2U, true, true, false,
                    0U, &c16_r_decisionTxtStartIdx, &c16_r_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 18U, 0U, false, false,
                    false, 0U, &c16_s_decisionTxtStartIdx,
                    &c16_s_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 19U, 0U, false, false,
                    false, 0U, &c16_t_decisionTxtStartIdx,
                    &c16_t_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 20U, 0U, false, false,
                    false, 0U, &c16_u_decisionTxtStartIdx,
                    &c16_u_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 21U, 0U, false, false,
                    false, 0U, &c16_v_decisionTxtStartIdx,
                    &c16_v_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 22U, 0U, false, false,
                    false, 0U, &c16_w_decisionTxtStartIdx,
                    &c16_w_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 23U, 0U, false, false,
                    false, 0U, &c16_x_decisionTxtStartIdx,
                    &c16_x_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 24U, 0U, false, false,
                    false, 0U, &c16_y_decisionTxtStartIdx,
                    &c16_y_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 25U, 0U, false, false,
                    false, 0U, &c16_ab_decisionTxtStartIdx,
                    &c16_ab_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 26U, 3U, false, false,
                    false, 0U, &c16_bb_decisionTxtStartIdx,
                    &c16_bb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 27U, 3U, true, false,
                    false, 0U, &c16_cb_decisionTxtStartIdx,
                    &c16_cb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 28U, 1U, false, false,
                    false, 0U, &c16_db_decisionTxtStartIdx,
                    &c16_db_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 29U, 2U, true, true, false,
                    0U, &c16_eb_decisionTxtStartIdx, &c16_eb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 30U, 0U, false, false,
                    false, 0U, &c16_fb_decisionTxtStartIdx,
                    &c16_fb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 31U, 0U, false, false,
                    false, 0U, &c16_gb_decisionTxtStartIdx,
                    &c16_gb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 32U, 0U, false, false,
                    false, 0U, &c16_hb_decisionTxtStartIdx,
                    &c16_hb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 33U, 0U, false, false,
                    false, 0U, &c16_ib_decisionTxtStartIdx,
                    &c16_ib_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 34U, 3U, true, false,
                    false, 0U, &c16_jb_decisionTxtStartIdx,
                    &c16_jb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 35U, 1U, false, false,
                    false, 0U, &c16_kb_decisionTxtStartIdx,
                    &c16_kb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 36U, 2U, true, true, false,
                    0U, &c16_lb_decisionTxtStartIdx, &c16_lb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 37U, 0U, false, false,
                    false, 0U, &c16_mb_decisionTxtStartIdx,
                    &c16_mb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 38U, 0U, false, false,
                    false, 0U, &c16_nb_decisionTxtStartIdx,
                    &c16_nb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 39U, 0U, false, false,
                    false, 0U, &c16_ob_decisionTxtStartIdx,
                    &c16_ob_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 40U, 0U, false, false,
                    false, 0U, &c16_pb_decisionTxtStartIdx,
                    &c16_pb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 41U, 3U, true, false,
                    false, 0U, &c16_qb_decisionTxtStartIdx,
                    &c16_qb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 42U, 1U, false, false,
                    false, 0U, &c16_rb_decisionTxtStartIdx,
                    &c16_rb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 43U, 2U, true, true, false,
                    0U, &c16_sb_decisionTxtStartIdx, &c16_sb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 44U, 0U, false, false,
                    false, 0U, &c16_tb_decisionTxtStartIdx,
                    &c16_tb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 45U, 0U, false, false,
                    false, 0U, &c16_ub_decisionTxtStartIdx,
                    &c16_ub_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 46U, 0U, false, false,
                    false, 0U, &c16_vb_decisionTxtStartIdx,
                    &c16_vb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 47U, 0U, false, false,
                    false, 0U, &c16_wb_decisionTxtStartIdx,
                    &c16_wb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 48U, 4U, true, false,
                    false, 0U, &c16_xb_decisionTxtStartIdx,
                    &c16_xb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 49U, 9U, true, true, false,
                    0U, &c16_yb_decisionTxtStartIdx, &c16_yb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 50U, 2U, true, true, false,
                    0U, &c16_ac_decisionTxtStartIdx, &c16_ac_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 51U, 0U, false, false,
                    false, 0U, &c16_bc_decisionTxtStartIdx,
                    &c16_bc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 52U, 0U, false, false,
                    false, 0U, &c16_cc_decisionTxtStartIdx,
                    &c16_cc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 53U, 0U, false, false,
                    false, 0U, &c16_dc_decisionTxtStartIdx,
                    &c16_dc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 54U, 2U, true, true, false,
                    0U, &c16_ec_decisionTxtStartIdx, &c16_ec_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 55U, 0U, false, false,
                    false, 0U, &c16_fc_decisionTxtStartIdx,
                    &c16_fc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 56U, 0U, false, false,
                    false, 0U, &c16_gc_decisionTxtStartIdx,
                    &c16_gc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 57U, 0U, false, false,
                    false, 0U, &c16_hc_decisionTxtStartIdx,
                    &c16_hc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 58U, 0U, false, false,
                    false, 0U, &c16_ic_decisionTxtStartIdx,
                    &c16_ic_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 59U, 0U, false, false,
                    false, 0U, &c16_jc_decisionTxtStartIdx,
                    &c16_jc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 60U, 0U, false, false,
                    false, 0U, &c16_kc_decisionTxtStartIdx,
                    &c16_kc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 61U, 0U, false, false,
                    false, 0U, &c16_lc_decisionTxtStartIdx,
                    &c16_lc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 62U, 0U, false, false,
                    false, 0U, &c16_mc_decisionTxtStartIdx,
                    &c16_mc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 63U, 0U, false, false,
                    false, 0U, &c16_nc_decisionTxtStartIdx,
                    &c16_nc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 64U, 0U, false, false,
                    false, 0U, &c16_oc_decisionTxtStartIdx,
                    &c16_oc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c16_covrtInstance, 65U, 0U, false, false,
                    false, 0U, &c16_pc_decisionTxtStartIdx,
                    &c16_pc_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 65U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 29U, 1,
                    c16_transitionTxtStartIdx, c16_transitionTxtEndIdx, 1U,
                    c16_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 29U, 1,
    c16_relopTxtStartIdx, c16_relopTxtEndIdx, c16_relationalopEps,
    c16_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 66U, 1,
                    c16_b_transitionTxtStartIdx, c16_b_transitionTxtEndIdx, 1U,
                    c16_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 66U, 1,
    c16_b_relopTxtStartIdx, c16_b_relopTxtEndIdx, c16_b_relationalopEps,
    c16_b_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 67U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 68U, 3,
                    c16_c_transitionTxtStartIdx, c16_c_transitionTxtEndIdx, 5U,
                    c16_c_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 69U, 6,
                    c16_d_transitionTxtStartIdx, c16_d_transitionTxtEndIdx, 11U,
                    c16_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 69U, 3,
    c16_c_relopTxtStartIdx, c16_c_relopTxtEndIdx, c16_c_relationalopEps,
    c16_c_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 28U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 40U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 32U, 1,
                    c16_e_transitionTxtStartIdx, c16_e_transitionTxtEndIdx, 1U,
                    c16_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 32U, 1,
    c16_d_relopTxtStartIdx, c16_d_relopTxtEndIdx, c16_d_relationalopEps,
    c16_d_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 46U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 30U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 42U, 2,
                    c16_f_transitionTxtStartIdx, c16_f_transitionTxtEndIdx, 3U,
                    c16_f_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 44U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 48U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 45U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 35U, 1,
                    c16_g_transitionTxtStartIdx, c16_g_transitionTxtEndIdx, 1U,
                    c16_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 35U, 1,
    c16_e_relopTxtStartIdx, c16_e_relopTxtEndIdx, c16_e_relationalopEps,
    c16_e_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 49U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 43U, 2,
                    c16_h_transitionTxtStartIdx, c16_h_transitionTxtEndIdx, 3U,
                    c16_h_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 50U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 51U, 2,
                    c16_i_transitionTxtStartIdx, c16_i_transitionTxtEndIdx, 3U,
                    c16_i_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 53U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 55U, 0, NULL, NULL, 0U,
                    NULL);
  covrtAssignmentInitFcn(chartInstance->c16_covrtInstance, 5U, 55U, 1U,
    c16_sAssignmentAssignmentKeys, c16_sAssignmentStartStatementMap,
    c16_sAssignmentEndStatementMap, 3U, c16_sAssignmentConditionKeys,
    c16_sAssignmentStartCondMap, c16_sAssignmentEndCondMap, 5U,
    c16_sAssignmentPPTConcat, c16_sAssignmentIdxOffsetsCondMap,
    c16_sAssignmentIdxOffsetsPPT);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 56U, 2,
                    c16_j_transitionTxtStartIdx, c16_j_transitionTxtEndIdx, 3U,
                    c16_j_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 57U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 26U, 2,
                    c16_k_transitionTxtStartIdx, c16_k_transitionTxtEndIdx, 3U,
                    c16_k_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 33U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 38U, 1,
                    c16_l_transitionTxtStartIdx, c16_l_transitionTxtEndIdx, 1U,
                    c16_l_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 38U, 1,
    c16_f_relopTxtStartIdx, c16_f_relopTxtEndIdx, c16_f_relationalopEps,
    c16_f_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 34U, 1,
                    c16_m_transitionTxtStartIdx, c16_m_transitionTxtEndIdx, 2U,
                    c16_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 34U, 1,
    c16_g_relopTxtStartIdx, c16_g_relopTxtEndIdx, c16_g_relationalopEps,
    c16_g_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 58U, 1,
                    c16_n_transitionTxtStartIdx, c16_n_transitionTxtEndIdx, 1U,
                    c16_n_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 58U, 1,
    c16_h_relopTxtStartIdx, c16_h_relopTxtEndIdx, c16_h_relationalopEps,
    c16_h_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 59U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 60U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 61U, 1,
                    c16_o_transitionTxtStartIdx, c16_o_transitionTxtEndIdx, 1U,
                    c16_o_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 61U, 1,
    c16_i_relopTxtStartIdx, c16_i_relopTxtEndIdx, c16_i_relationalopEps,
    c16_i_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 52U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 31U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 54U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 47U, 2,
                    c16_p_transitionTxtStartIdx, c16_p_transitionTxtEndIdx, 3U,
                    c16_p_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 62U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 37U, 1,
                    c16_q_transitionTxtStartIdx, c16_q_transitionTxtEndIdx, 1U,
                    c16_q_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 37U, 1,
    c16_j_relopTxtStartIdx, c16_j_relopTxtEndIdx, c16_j_relationalopEps,
    c16_j_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 63U, 2,
                    c16_r_transitionTxtStartIdx, c16_r_transitionTxtEndIdx, 3U,
                    c16_r_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 64U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 36U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 27U, 2,
                    c16_s_transitionTxtStartIdx, c16_s_transitionTxtEndIdx, 3U,
                    c16_s_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 27U, 2,
    c16_k_relopTxtStartIdx, c16_k_relopTxtEndIdx, c16_k_relationalopEps,
    c16_k_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 39U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 41U, 2,
                    c16_t_transitionTxtStartIdx, c16_t_transitionTxtEndIdx, 3U,
                    c16_t_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 41U, 2,
    c16_l_relopTxtStartIdx, c16_l_relopTxtEndIdx, c16_l_relationalopEps,
    c16_l_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 21U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 22U, 1,
                    c16_u_transitionTxtStartIdx, c16_u_transitionTxtEndIdx, 1U,
                    c16_u_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 22U, 1,
    c16_m_relopTxtStartIdx, c16_m_relopTxtEndIdx, c16_m_relationalopEps,
    c16_m_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 23U, 1,
                    c16_v_transitionTxtStartIdx, c16_v_transitionTxtEndIdx, 2U,
                    c16_v_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 23U, 1,
    c16_n_relopTxtStartIdx, c16_n_relopTxtEndIdx, c16_n_relationalopEps,
    c16_n_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 24U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 25U, 2,
                    c16_w_transitionTxtStartIdx, c16_w_transitionTxtEndIdx, 3U,
                    c16_w_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 1U, 1,
                    c16_x_transitionTxtStartIdx, c16_x_transitionTxtEndIdx, 1U,
                    c16_x_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 1U, 1,
    c16_o_relopTxtStartIdx, c16_o_relopTxtEndIdx, c16_o_relationalopEps,
    c16_o_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 5U, 1,
                    c16_y_transitionTxtStartIdx, c16_y_transitionTxtEndIdx, 1U,
                    c16_y_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 5U, 1,
    c16_p_relopTxtStartIdx, c16_p_relopTxtEndIdx, c16_p_relationalopEps,
    c16_p_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 70U, 2,
                    c16_ab_transitionTxtStartIdx, c16_ab_transitionTxtEndIdx, 3U,
                    c16_ab_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 6U, 6,
                    c16_bb_transitionTxtStartIdx, c16_bb_transitionTxtEndIdx,
                    11U, c16_bb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 6U, 1,
    c16_q_relopTxtStartIdx, c16_q_relopTxtEndIdx, c16_q_relationalopEps,
    c16_q_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 2U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 3U, 2,
                    c16_cb_transitionTxtStartIdx, c16_cb_transitionTxtEndIdx, 3U,
                    c16_cb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 3U, 2,
    c16_r_relopTxtStartIdx, c16_r_relopTxtEndIdx, c16_r_relationalopEps,
    c16_r_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 4U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 7U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 8U, 1,
                    c16_db_transitionTxtStartIdx, c16_db_transitionTxtEndIdx, 1U,
                    c16_db_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 8U, 1,
    c16_s_relopTxtStartIdx, c16_s_relopTxtEndIdx, c16_s_relationalopEps,
    c16_s_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 12U, 1,
                    c16_eb_transitionTxtStartIdx, c16_eb_transitionTxtEndIdx, 1U,
                    c16_eb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 12U, 1,
    c16_t_relopTxtStartIdx, c16_t_relopTxtEndIdx, c16_t_relationalopEps,
    c16_t_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 71U, 2,
                    c16_fb_transitionTxtStartIdx, c16_fb_transitionTxtEndIdx, 3U,
                    c16_fb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 13U, 6,
                    c16_gb_transitionTxtStartIdx, c16_gb_transitionTxtEndIdx,
                    11U, c16_gb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 13U, 1,
    c16_u_relopTxtStartIdx, c16_u_relopTxtEndIdx, c16_u_relationalopEps,
    c16_u_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 9U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 10U, 2,
                    c16_hb_transitionTxtStartIdx, c16_hb_transitionTxtEndIdx, 3U,
                    c16_hb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 10U, 2,
    c16_v_relopTxtStartIdx, c16_v_relopTxtEndIdx, c16_v_relationalopEps,
    c16_v_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 11U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 14U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 15U, 1,
                    c16_ib_transitionTxtStartIdx, c16_ib_transitionTxtEndIdx, 1U,
                    c16_ib_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 15U, 1,
    c16_w_relopTxtStartIdx, c16_w_relopTxtEndIdx, c16_w_relationalopEps,
    c16_w_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 19U, 1,
                    c16_jb_transitionTxtStartIdx, c16_jb_transitionTxtEndIdx, 1U,
                    c16_jb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 19U, 1,
    c16_x_relopTxtStartIdx, c16_x_relopTxtEndIdx, c16_x_relationalopEps,
    c16_x_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 72U, 2,
                    c16_kb_transitionTxtStartIdx, c16_kb_transitionTxtEndIdx, 3U,
                    c16_kb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 20U, 6,
                    c16_lb_transitionTxtStartIdx, c16_lb_transitionTxtEndIdx,
                    11U, c16_lb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 20U, 1,
    c16_y_relopTxtStartIdx, c16_y_relopTxtEndIdx, c16_y_relationalopEps,
    c16_y_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 16U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 17U, 2,
                    c16_mb_transitionTxtStartIdx, c16_mb_transitionTxtEndIdx, 3U,
                    c16_mb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 17U, 2,
    c16_ab_relopTxtStartIdx, c16_ab_relopTxtEndIdx, c16_ab_relationalopEps,
    c16_ab_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 18U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 115U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 116U, 2,
                    c16_nb_transitionTxtStartIdx, c16_nb_transitionTxtEndIdx, 3U,
                    c16_nb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 116U, 2,
    c16_bb_relopTxtStartIdx, c16_bb_relopTxtEndIdx, c16_bb_relationalopEps,
    c16_bb_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 117U, 2,
                    c16_ob_transitionTxtStartIdx, c16_ob_transitionTxtEndIdx, 4U,
                    c16_ob_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 117U, 2,
    c16_cb_relopTxtStartIdx, c16_cb_relopTxtEndIdx, c16_cb_relationalopEps,
    c16_cb_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 118U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 119U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 120U, 2,
                    c16_pb_transitionTxtStartIdx, c16_pb_transitionTxtEndIdx, 3U,
                    c16_pb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 121U, 1,
                    c16_qb_transitionTxtStartIdx, c16_qb_transitionTxtEndIdx, 1U,
                    c16_qb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 121U, 1,
    c16_db_relopTxtStartIdx, c16_db_relopTxtEndIdx, c16_db_relationalopEps,
    c16_db_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 122U, 2,
                    c16_rb_transitionTxtStartIdx, c16_rb_transitionTxtEndIdx, 4U,
                    c16_rb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 123U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 124U, 2,
                    c16_sb_transitionTxtStartIdx, c16_sb_transitionTxtEndIdx, 3U,
                    c16_sb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 125U, 2,
                    c16_tb_transitionTxtStartIdx, c16_tb_transitionTxtEndIdx, 4U,
                    c16_tb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 126U, 2,
                    c16_ub_transitionTxtStartIdx, c16_ub_transitionTxtEndIdx, 3U,
                    c16_ub_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 127U, 1,
                    c16_vb_transitionTxtStartIdx, c16_vb_transitionTxtEndIdx, 1U,
                    c16_vb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 127U, 1,
    c16_eb_relopTxtStartIdx, c16_eb_relopTxtEndIdx, c16_eb_relationalopEps,
    c16_eb_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 73U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 74U, 1,
                    c16_wb_transitionTxtStartIdx, c16_wb_transitionTxtEndIdx, 1U,
                    c16_wb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 74U, 1,
    c16_fb_relopTxtStartIdx, c16_fb_relopTxtEndIdx, c16_fb_relationalopEps,
    c16_fb_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 75U, 1,
                    c16_xb_transitionTxtStartIdx, c16_xb_transitionTxtEndIdx, 2U,
                    c16_xb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 75U, 1,
    c16_gb_relopTxtStartIdx, c16_gb_relopTxtEndIdx, c16_gb_relationalopEps,
    c16_gb_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 77U, 2,
                    c16_yb_transitionTxtStartIdx, c16_yb_transitionTxtEndIdx, 4U,
                    c16_yb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 77U, 2,
    c16_hb_relopTxtStartIdx, c16_hb_relopTxtEndIdx, c16_hb_relationalopEps,
    c16_hb_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 76U, 2,
                    c16_ac_transitionTxtStartIdx, c16_ac_transitionTxtEndIdx, 3U,
                    c16_ac_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 78U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 80U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 79U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 81U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 82U, 2,
                    c16_bc_transitionTxtStartIdx, c16_bc_transitionTxtEndIdx, 3U,
                    c16_bc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 83U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 84U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 85U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 86U, 1,
                    c16_cc_transitionTxtStartIdx, c16_cc_transitionTxtEndIdx, 1U,
                    c16_cc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 86U, 1,
    c16_ib_relopTxtStartIdx, c16_ib_relopTxtEndIdx, c16_ib_relationalopEps,
    c16_ib_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 87U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 89U, 2,
                    c16_dc_transitionTxtStartIdx, c16_dc_transitionTxtEndIdx, 3U,
                    c16_dc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 88U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 90U, 2,
                    c16_ec_transitionTxtStartIdx, c16_ec_transitionTxtEndIdx, 3U,
                    c16_ec_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 91U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 92U, 0, NULL, NULL, 0U,
                    NULL);
  covrtAssignmentInitFcn(chartInstance->c16_covrtInstance, 5U, 92U, 1U,
    c16_b_sAssignmentAssignmentKeys, c16_b_sAssignmentStartStatementMap,
    c16_b_sAssignmentEndStatementMap, 3U, c16_b_sAssignmentConditionKeys,
    c16_b_sAssignmentStartCondMap, c16_b_sAssignmentEndCondMap, 5U,
    c16_b_sAssignmentPPTConcat, c16_b_sAssignmentIdxOffsetsCondMap,
    c16_b_sAssignmentIdxOffsetsPPT);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 93U, 2,
                    c16_fc_transitionTxtStartIdx, c16_fc_transitionTxtEndIdx, 3U,
                    c16_fc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 94U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 95U, 2,
                    c16_gc_transitionTxtStartIdx, c16_gc_transitionTxtEndIdx, 3U,
                    c16_gc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 96U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 97U, 1,
                    c16_hc_transitionTxtStartIdx, c16_hc_transitionTxtEndIdx, 1U,
                    c16_hc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 97U, 1,
    c16_jb_relopTxtStartIdx, c16_jb_relopTxtEndIdx, c16_jb_relationalopEps,
    c16_jb_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 98U, 1,
                    c16_ic_transitionTxtStartIdx, c16_ic_transitionTxtEndIdx, 2U,
                    c16_ic_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 98U, 1,
    c16_kb_relopTxtStartIdx, c16_kb_relopTxtEndIdx, c16_kb_relationalopEps,
    c16_kb_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 99U, 1,
                    c16_jc_transitionTxtStartIdx, c16_jc_transitionTxtEndIdx, 1U,
                    c16_jc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 99U, 1,
    c16_lb_relopTxtStartIdx, c16_lb_relopTxtEndIdx, c16_lb_relationalopEps,
    c16_lb_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 100U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 101U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 102U, 1,
                    c16_kc_transitionTxtStartIdx, c16_kc_transitionTxtEndIdx, 1U,
                    c16_kc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 102U, 1,
    c16_mb_relopTxtStartIdx, c16_mb_relopTxtEndIdx, c16_mb_relationalopEps,
    c16_mb_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 103U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 104U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 105U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 106U, 2,
                    c16_lc_transitionTxtStartIdx, c16_lc_transitionTxtEndIdx, 3U,
                    c16_lc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 107U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 108U, 1,
                    c16_mc_transitionTxtStartIdx, c16_mc_transitionTxtEndIdx, 1U,
                    c16_mc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 108U, 1,
    c16_nb_relopTxtStartIdx, c16_nb_relopTxtEndIdx, c16_nb_relationalopEps,
    c16_nb_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 109U, 2,
                    c16_nc_transitionTxtStartIdx, c16_nc_transitionTxtEndIdx, 3U,
                    c16_nc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 110U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 111U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 112U, 2,
                    c16_oc_transitionTxtStartIdx, c16_oc_transitionTxtEndIdx, 3U,
                    c16_oc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 112U, 2,
    c16_ob_relopTxtStartIdx, c16_ob_relopTxtEndIdx, c16_ob_relationalopEps,
    c16_ob_relationalopType);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 113U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c16_covrtInstance, 114U, 2,
                    c16_pc_transitionTxtStartIdx, c16_pc_transitionTxtEndIdx, 3U,
                    c16_pc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c16_covrtInstance, 114U, 2,
    c16_pb_relopTxtStartIdx, c16_pb_relopTxtEndIdx, c16_pb_relationalopEps,
    c16_pb_relationalopType);
}

static void mdl_cleanup_runtime_resources_c16_ECU_baseline_S
  (SFc16_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c16_RuntimeVar);
  sf_mex_destroy(&chartInstance->c16_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c16_covrtInstance);
}

static void enable_c16_ECU_baseline_S(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c16_ECU_baseline_S(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c16_set_sim_state_side_effects_c16_ECU_baseline_S
  (SFc16_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c16_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c16_is_RUN == c16_IN_WAIT) && (sf_mex_sub
         (chartInstance->c16_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 6) == 0.0)) {
      chartInstance->c16_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c16_is_INERT_LEAKTEST_FAIL1_AL == c16_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c16_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 13) == 0.0)) {
      chartInstance->c16_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c16_is_INERT_LEAKTEST_FAIL2_AL == c16_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c16_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 20) == 0.0)) {
      chartInstance->c16_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c16_is_INERT_LEAKTEST_FAIL3_AL == c16_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c16_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 27) == 0.0)) {
      chartInstance->c16_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO == c16_IN_DELAY1) &&
        (sf_mex_sub(chartInstance->c16_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 32) == 0.0)) {
      chartInstance->c16_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO == c16_IN_DELAY2) &&
        (sf_mex_sub(chartInstance->c16_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 35) == 0.0)) {
      chartInstance->c16_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO == c16_IN_DELAY3) &&
        (sf_mex_sub(chartInstance->c16_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 36) == 0.0)) {
      chartInstance->c16_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO == c16_IN_DELAY5) &&
        (sf_mex_sub(chartInstance->c16_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 39) == 0.0)) {
      chartInstance->c16_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO == c16_IN_DELAY_C1) &&
        (sf_mex_sub(chartInstance->c16_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 40) == 0.0)) {
      chartInstance->c16_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO == c16_IN_DELAY_C2) &&
        (sf_mex_sub(chartInstance->c16_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 41) == 0.0)) {
      chartInstance->c16_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO == c16_IN_DELAY_C3) &&
        (sf_mex_sub(chartInstance->c16_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 42) == 0.0)) {
      chartInstance->c16_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c16_is_CONTROL_AIR_VALVE_PRO ==
         c16_IN_CONTROL_AIR_VALVE_SEQ) && (sf_mex_sub
         (chartInstance->c16_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 47) == 0.0)) {
      chartInstance->c16_temporalCounter_i6 = 0U;
    }

    if ((chartInstance->c16_is_CONTROL_AIR_VALVE_PRO == c16_IN_DELAY) &&
        (sf_mex_sub(chartInstance->c16_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 48) == 0.0)) {
      chartInstance->c16_temporalCounter_i6 = 0U;
    }

    if ((chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO == c16_IN_DELAY1) &&
        (sf_mex_sub(chartInstance->c16_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 52) == 0.0)) {
      chartInstance->c16_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO == c16_IN_DELAY2) &&
        (sf_mex_sub(chartInstance->c16_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 55) == 0.0)) {
      chartInstance->c16_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO == c16_IN_DELAY3) &&
        (sf_mex_sub(chartInstance->c16_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 56) == 0.0)) {
      chartInstance->c16_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO == c16_IN_DELAY5) &&
        (sf_mex_sub(chartInstance->c16_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 59) == 0.0)) {
      chartInstance->c16_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO == c16_IN_DELAY_C1) &&
        (sf_mex_sub(chartInstance->c16_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 60) == 0.0)) {
      chartInstance->c16_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO == c16_IN_DELAY_C2) &&
        (sf_mex_sub(chartInstance->c16_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 61) == 0.0)) {
      chartInstance->c16_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO == c16_IN_DELAY_C3) &&
        (sf_mex_sub(chartInstance->c16_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 62) == 0.0)) {
      chartInstance->c16_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c16_is_TEST_MODE_GAS_LEAKAGE_TEST_GRU == c16_IN_STATE) &&
        (sf_mex_sub(chartInstance->c16_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 66) == 0.0)) {
      chartInstance->c16_temporalCounter_i7 = 0U;
    }

    chartInstance->c16_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c16_ECU_baseline_S(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  c16_set_sim_state_side_effects_c16_ECU_baseline_S(chartInstance);
  chartInstance->c16_JITTransitionAnimation[0] = 0U;
  chartInstance->c16_JITTransitionAnimation[1] = 0U;
  chartInstance->c16_JITTransitionAnimation[2] = 0U;
  chartInstance->c16_JITTransitionAnimation[3] = 0U;
  chartInstance->c16_JITTransitionAnimation[4] = 0U;
  chartInstance->c16_JITTransitionAnimation[5] = 0U;
  chartInstance->c16_JITTransitionAnimation[6] = 0U;
  chartInstance->c16_JITTransitionAnimation[7] = 0U;
  chartInstance->c16_JITTransitionAnimation[8] = 0U;
  chartInstance->c16_JITTransitionAnimation[9] = 0U;
  chartInstance->c16_JITTransitionAnimation[10] = 0U;
  chartInstance->c16_JITTransitionAnimation[11] = 0U;
  chartInstance->c16_JITTransitionAnimation[12] = 0U;
  chartInstance->c16_JITTransitionAnimation[13] = 0U;
  chartInstance->c16_JITTransitionAnimation[14] = 0U;
  chartInstance->c16_JITTransitionAnimation[15] = 0U;
  chartInstance->c16_JITTransitionAnimation[16] = 0U;
  chartInstance->c16_JITTransitionAnimation[17] = 0U;
  chartInstance->c16_JITTransitionAnimation[18] = 0U;
  chartInstance->c16_JITTransitionAnimation[19] = 0U;
  chartInstance->c16_JITTransitionAnimation[20] = 0U;
  chartInstance->c16_JITTransitionAnimation[21] = 0U;
  chartInstance->c16_JITTransitionAnimation[22] = 0U;
  chartInstance->c16_JITTransitionAnimation[23] = 0U;
  chartInstance->c16_JITTransitionAnimation[24] = 0U;
  chartInstance->c16_JITTransitionAnimation[25] = 0U;
  chartInstance->c16_JITTransitionAnimation[26] = 0U;
  chartInstance->c16_JITTransitionAnimation[27] = 0U;
  chartInstance->c16_JITTransitionAnimation[28] = 0U;
  chartInstance->c16_JITTransitionAnimation[29] = 0U;
  chartInstance->c16_JITTransitionAnimation[30] = 0U;
  chartInstance->c16_JITTransitionAnimation[31] = 0U;
  chartInstance->c16_JITTransitionAnimation[32] = 0U;
  chartInstance->c16_JITTransitionAnimation[33] = 0U;
  chartInstance->c16_JITTransitionAnimation[34] = 0U;
  chartInstance->c16_JITTransitionAnimation[35] = 0U;
  chartInstance->c16_JITTransitionAnimation[36] = 0U;
  chartInstance->c16_JITTransitionAnimation[37] = 0U;
  chartInstance->c16_JITTransitionAnimation[38] = 0U;
  chartInstance->c16_JITTransitionAnimation[39] = 0U;
  chartInstance->c16_JITTransitionAnimation[40] = 0U;
  chartInstance->c16_JITTransitionAnimation[41] = 0U;
  chartInstance->c16_JITTransitionAnimation[42] = 0U;
  chartInstance->c16_JITTransitionAnimation[43] = 0U;
  chartInstance->c16_JITTransitionAnimation[44] = 0U;
  chartInstance->c16_JITTransitionAnimation[45] = 0U;
  chartInstance->c16_JITTransitionAnimation[46] = 0U;
  chartInstance->c16_JITTransitionAnimation[47] = 0U;
  chartInstance->c16_JITTransitionAnimation[48] = 0U;
  chartInstance->c16_JITTransitionAnimation[49] = 0U;
  chartInstance->c16_JITTransitionAnimation[50] = 0U;
  chartInstance->c16_JITTransitionAnimation[51] = 0U;
  chartInstance->c16_JITTransitionAnimation[52] = 0U;
  chartInstance->c16_JITTransitionAnimation[53] = 0U;
  chartInstance->c16_JITTransitionAnimation[54] = 0U;
  chartInstance->c16_JITTransitionAnimation[55] = 0U;
  chartInstance->c16_JITTransitionAnimation[56] = 0U;
  chartInstance->c16_JITTransitionAnimation[57] = 0U;
  chartInstance->c16_JITTransitionAnimation[58] = 0U;
  chartInstance->c16_JITTransitionAnimation[59] = 0U;
  chartInstance->c16_JITTransitionAnimation[60] = 0U;
  chartInstance->c16_JITTransitionAnimation[61] = 0U;
  chartInstance->c16_JITTransitionAnimation[62] = 0U;
  chartInstance->c16_JITTransitionAnimation[63] = 0U;
  chartInstance->c16_JITTransitionAnimation[64] = 0U;
  chartInstance->c16_JITTransitionAnimation[65] = 0U;
  chartInstance->c16_JITTransitionAnimation[66] = 0U;
  chartInstance->c16_JITTransitionAnimation[67] = 0U;
  chartInstance->c16_JITTransitionAnimation[68] = 0U;
  chartInstance->c16_JITTransitionAnimation[69] = 0U;
  chartInstance->c16_JITTransitionAnimation[70] = 0U;
  chartInstance->c16_JITTransitionAnimation[71] = 0U;
  chartInstance->c16_JITTransitionAnimation[72] = 0U;
  chartInstance->c16_JITTransitionAnimation[73] = 0U;
  chartInstance->c16_JITTransitionAnimation[74] = 0U;
  chartInstance->c16_JITTransitionAnimation[75] = 0U;
  chartInstance->c16_JITTransitionAnimation[76] = 0U;
  chartInstance->c16_JITTransitionAnimation[77] = 0U;
  chartInstance->c16_JITTransitionAnimation[78] = 0U;
  chartInstance->c16_JITTransitionAnimation[79] = 0U;
  chartInstance->c16_JITTransitionAnimation[80] = 0U;
  chartInstance->c16_JITTransitionAnimation[81] = 0U;
  chartInstance->c16_JITTransitionAnimation[82] = 0U;
  chartInstance->c16_JITTransitionAnimation[83] = 0U;
  chartInstance->c16_JITTransitionAnimation[84] = 0U;
  chartInstance->c16_JITTransitionAnimation[85] = 0U;
  chartInstance->c16_JITTransitionAnimation[86] = 0U;
  chartInstance->c16_JITTransitionAnimation[87] = 0U;
  chartInstance->c16_JITTransitionAnimation[88] = 0U;
  chartInstance->c16_JITTransitionAnimation[89] = 0U;
  chartInstance->c16_JITTransitionAnimation[90] = 0U;
  chartInstance->c16_JITTransitionAnimation[91] = 0U;
  chartInstance->c16_JITTransitionAnimation[92] = 0U;
  chartInstance->c16_JITTransitionAnimation[93] = 0U;
  chartInstance->c16_JITTransitionAnimation[94] = 0U;
  chartInstance->c16_JITTransitionAnimation[95] = 0U;
  chartInstance->c16_JITTransitionAnimation[96] = 0U;
  chartInstance->c16_JITTransitionAnimation[97] = 0U;
  chartInstance->c16_JITTransitionAnimation[98] = 0U;
  chartInstance->c16_JITTransitionAnimation[99] = 0U;
  chartInstance->c16_JITTransitionAnimation[100] = 0U;
  chartInstance->c16_JITTransitionAnimation[101] = 0U;
  chartInstance->c16_JITTransitionAnimation[102] = 0U;
  chartInstance->c16_JITTransitionAnimation[103] = 0U;
  chartInstance->c16_JITTransitionAnimation[104] = 0U;
  chartInstance->c16_JITTransitionAnimation[105] = 0U;
  chartInstance->c16_JITTransitionAnimation[106] = 0U;
  chartInstance->c16_JITTransitionAnimation[107] = 0U;
  chartInstance->c16_JITTransitionAnimation[108] = 0U;
  chartInstance->c16_JITTransitionAnimation[109] = 0U;
  chartInstance->c16_JITTransitionAnimation[110] = 0U;
  chartInstance->c16_JITTransitionAnimation[111] = 0U;
  chartInstance->c16_JITTransitionAnimation[112] = 0U;
  chartInstance->c16_JITTransitionAnimation[113] = 0U;
  chartInstance->c16_JITTransitionAnimation[114] = 0U;
  chartInstance->c16_JITTransitionAnimation[115] = 0U;
  chartInstance->c16_JITTransitionAnimation[116] = 0U;
  chartInstance->c16_JITTransitionAnimation[117] = 0U;
  chartInstance->c16_JITTransitionAnimation[118] = 0U;
  chartInstance->c16_JITTransitionAnimation[119] = 0U;
  chartInstance->c16_JITTransitionAnimation[120] = 0U;
  chartInstance->c16_JITTransitionAnimation[121] = 0U;
  chartInstance->c16_JITTransitionAnimation[122] = 0U;
  chartInstance->c16_JITTransitionAnimation[123] = 0U;
  chartInstance->c16_JITTransitionAnimation[124] = 0U;
  chartInstance->c16_JITTransitionAnimation[125] = 0U;
  chartInstance->c16_JITTransitionAnimation[126] = 0U;
  chartInstance->c16_JITTransitionAnimation[127] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 664U,
                    *chartInstance->c16_AI_ENGINE_SPEED);
  if (chartInstance->c16_temporalCounter_i1 < MAX_uint32_T) {
    chartInstance->c16_temporalCounter_i1++;
  }

  if (chartInstance->c16_temporalCounter_i2 < MAX_uint32_T) {
    chartInstance->c16_temporalCounter_i2++;
  }

  if (chartInstance->c16_temporalCounter_i3 < MAX_uint32_T) {
    chartInstance->c16_temporalCounter_i3++;
  }

  if (chartInstance->c16_temporalCounter_i4 < MAX_uint32_T) {
    chartInstance->c16_temporalCounter_i4++;
  }

  if (chartInstance->c16_temporalCounter_i5 < MAX_uint32_T) {
    chartInstance->c16_temporalCounter_i5++;
  }

  if (chartInstance->c16_temporalCounter_i6 < MAX_uint32_T) {
    chartInstance->c16_temporalCounter_i6++;
  }

  if (chartInstance->c16_temporalCounter_i7 < MAX_uint32_T) {
    chartInstance->c16_temporalCounter_i7++;
  }

  c16_broadcast_Timer_c16_ECU_baseline_S(chartInstance);
  c16_update_jit_animation_c16_ECU_baseline_S(chartInstance);
  c16_do_animation_call_c16_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c16_ECU_baseline_S(SFc16_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c16_update_jit_animation_c16_ECU_baseline_S
  (SFc16_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c16_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c16_is_active_INERT_LEAKTEST_FAIL_GRU == 1U);
  chartInstance->c16_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c16_is_active_INERT_LEAKTEST_FAIL1_AL == 1U);
  chartInstance->c16_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c16_is_active_INERT_LEAKTEST_FAIL2_AL == 1U);
  chartInstance->c16_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c16_is_INERT_LEAKTEST_FAIL1_AL == c16_b_IN_INIT);
  chartInstance->c16_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c16_is_INERT_LEAKTEST_FAIL1_AL == c16_IN_CKECK);
  chartInstance->c16_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c16_is_active_PRO == 1U);
  chartInstance->c16_JITStateAnimation[6U] = (uint8_T)(chartInstance->c16_is_PRO
    == c16_IN_ACTION_1);
  chartInstance->c16_JITStateAnimation[7U] = (uint8_T)(chartInstance->c16_is_PRO
    == c16_IN_READY);
  chartInstance->c16_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c16_is_active_INERT_LEAKTEST_FAIL3_AL == 1U);
  chartInstance->c16_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c16_is_INERT_LEAKTEST_FAIL2_AL == c16_b_IN_INIT);
  chartInstance->c16_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c16_is_INERT_LEAKTEST_FAIL2_AL == c16_IN_CKECK);
  chartInstance->c16_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c16_b_is_active_PRO == 1U);
  chartInstance->c16_JITStateAnimation[12U] = (uint8_T)
    (chartInstance->c16_b_is_PRO == c16_IN_ACTION_1);
  chartInstance->c16_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c16_b_is_PRO == c16_IN_READY);
  chartInstance->c16_JITStateAnimation[14U] = (uint8_T)
    (chartInstance->c16_is_INERT_LEAKTEST_FAIL3_AL == c16_b_IN_INIT);
  chartInstance->c16_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c16_is_INERT_LEAKTEST_FAIL3_AL == c16_IN_CKECK);
  chartInstance->c16_JITStateAnimation[16U] = (uint8_T)
    (chartInstance->c16_c_is_active_PRO == 1U);
  chartInstance->c16_JITStateAnimation[17U] = (uint8_T)
    (chartInstance->c16_c_is_PRO == c16_IN_ACTION_1);
  chartInstance->c16_JITStateAnimation[18U] = (uint8_T)
    (chartInstance->c16_c_is_PRO == c16_IN_READY);
  chartInstance->c16_JITStateAnimation[19U] = (uint8_T)
    (chartInstance->c16_is_active_CHECK_DEGASING_VV_STEP1 == 1U);
  chartInstance->c16_JITStateAnimation[20U] = (uint8_T)
    (chartInstance->c16_is_CHECK_DEGASING_VV_STEP1 == c16_IN_INIT);
  chartInstance->c16_JITStateAnimation[21U] = (uint8_T)
    (chartInstance->c16_is_CHECK_DEGASING_VV_STEP1 == c16_IN_RUN);
  chartInstance->c16_JITStateAnimation[22U] = (uint8_T)
    (chartInstance->c16_is_RUN == c16_IN_WAIT);
  chartInstance->c16_JITStateAnimation[23U] = (uint8_T)
    (chartInstance->c16_is_RUN == c16_IN_OPEN_DEGASING_VV);
  chartInstance->c16_JITStateAnimation[24U] = (uint8_T)
    (chartInstance->c16_is_active_GAS_LEAKAGE_TEST_BLK == 1U);
  chartInstance->c16_JITStateAnimation[25U] = (uint8_T)
    (chartInstance->c16_is_GAS_LEAKAGE_TEST_BLK == c16_IN_GAS_LEAKAGE_TEST_INIT);
  chartInstance->c16_JITStateAnimation[26U] = (uint8_T)
    (chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO == c16_IN_DELAY_C3);
  chartInstance->c16_JITStateAnimation[27U] = (uint8_T)
    (chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO == c16_IN_GAS_LEAKAGE_TEST);
  chartInstance->c16_JITStateAnimation[28U] = (uint8_T)
    (chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO == c16_IN_DELAY5);
  chartInstance->c16_JITStateAnimation[29U] = (uint8_T)
    (chartInstance->c16_is_GAS_LEAKAGE_TEST_BLK == c16_IN_STATE);
  chartInstance->c16_JITStateAnimation[30U] = (uint8_T)
    (chartInstance->c16_is_GAS_LEAKAGE_TEST_BLK == c16_IN_GAS_LEAKAGE_TEST_PRO);
  chartInstance->c16_JITStateAnimation[31U] = (uint8_T)
    (chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO == c16_IN_DELAY1);
  chartInstance->c16_JITStateAnimation[32U] = (uint8_T)
    (chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO == c16_IN_DELAY_C1);
  chartInstance->c16_JITStateAnimation[33U] = (uint8_T)
    (chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO == c16_IN_DELAY_C2);
  chartInstance->c16_JITStateAnimation[34U] = (uint8_T)
    (chartInstance->c16_is_DELAY1 == c16_IN_InitState);
  chartInstance->c16_JITStateAnimation[35U] = (uint8_T)
    (chartInstance->c16_is_DELAY1 == c16_IN_ReleaseAlarm);
  chartInstance->c16_JITStateAnimation[36U] = (uint8_T)
    (chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO == c16_IN_DELAY2);
  chartInstance->c16_JITStateAnimation[37U] = (uint8_T)
    (chartInstance->c16_is_DELAY3 == c16_IN_ReleaseAlarm);
  chartInstance->c16_JITStateAnimation[38U] = (uint8_T)
    (chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO == c16_IN_DELAY3);
  chartInstance->c16_JITStateAnimation[39U] = (uint8_T)
    (chartInstance->c16_is_DELAY3 == c16_IN_InitState);
  chartInstance->c16_JITStateAnimation[40U] = (uint8_T)
    (chartInstance->c16_is_INERT_LEAKTEST_FAIL1_AL == c16_IN_DELAY_SET);
  chartInstance->c16_JITStateAnimation[41U] = (uint8_T)
    (chartInstance->c16_is_INERT_LEAKTEST_FAIL2_AL == c16_IN_DELAY_SET);
  chartInstance->c16_JITStateAnimation[42U] = (uint8_T)
    (chartInstance->c16_is_INERT_LEAKTEST_FAIL3_AL == c16_IN_DELAY_SET);
  chartInstance->c16_JITStateAnimation[43U] = (uint8_T)
    (chartInstance->c16_is_active_TEST_MODE_GAS_LEAKAGE_TEST_GRU == 1U);
  chartInstance->c16_JITStateAnimation[44U] = (uint8_T)
    (chartInstance->c16_is_TEST_MODE_GAS_LEAKAGE_TEST_GRU == c16_IN_STATE);
  chartInstance->c16_JITStateAnimation[45U] = (uint8_T)
    (chartInstance->c16_is_TEST_MODE_GAS_LEAKAGE_TEST_GRU == c16_IN_STATE1);
  chartInstance->c16_JITStateAnimation[46U] = (uint8_T)
    (chartInstance->c16_is_TEST_MODE_GAS_LEAKAGE_TEST_GRU ==
     c16_b_IN_GAS_LEAKAGE_TEST_PRO);
  chartInstance->c16_JITStateAnimation[47U] = (uint8_T)
    (chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO == c16_b_IN_GAS_LEAKAGE_TEST);
  chartInstance->c16_JITStateAnimation[48U] = (uint8_T)
    (chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO == c16_IN_DELAY_C1);
  chartInstance->c16_JITStateAnimation[49U] = (uint8_T)
    (chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO == c16_IN_DELAY1);
  chartInstance->c16_JITStateAnimation[50U] = (uint8_T)
    (chartInstance->c16_b_is_DELAY1 == c16_IN_InitState);
  chartInstance->c16_JITStateAnimation[51U] = (uint8_T)
    (chartInstance->c16_b_is_DELAY1 == c16_IN_ReleaseAlarm);
  chartInstance->c16_JITStateAnimation[52U] = (uint8_T)
    (chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO == c16_IN_DELAY5);
  chartInstance->c16_JITStateAnimation[53U] = (uint8_T)
    (chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO == c16_IN_DELAY_C2);
  chartInstance->c16_JITStateAnimation[54U] = (uint8_T)
    (chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO == c16_IN_DELAY2);
  chartInstance->c16_JITStateAnimation[55U] = (uint8_T)
    (chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO == c16_IN_DELAY_C3);
  chartInstance->c16_JITStateAnimation[56U] = (uint8_T)
    (chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO == c16_IN_DELAY3);
  chartInstance->c16_JITStateAnimation[57U] = (uint8_T)
    (chartInstance->c16_b_is_DELAY3 == c16_IN_InitState);
  chartInstance->c16_JITStateAnimation[58U] = (uint8_T)
    (chartInstance->c16_b_is_DELAY3 == c16_IN_ReleaseAlarm);
  chartInstance->c16_JITStateAnimation[59U] = (uint8_T)
    (chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO == c16_IN_END);
  chartInstance->c16_JITStateAnimation[60U] = (uint8_T)
    (chartInstance->c16_is_TEST_MODE_GAS_LEAKAGE_TEST_GRU == c16_IN_START);
  chartInstance->c16_JITStateAnimation[61U] = (uint8_T)
    (chartInstance->c16_is_active_CONTROL_AIR_VALVE_BLK == 1U);
  chartInstance->c16_JITStateAnimation[62U] = (uint8_T)
    (chartInstance->c16_is_CONTROL_AIR_VALVE_BLK == c16_IN_INT);
  chartInstance->c16_JITStateAnimation[63U] = (uint8_T)
    (chartInstance->c16_is_CONTROL_AIR_VALVE_BLK == c16_IN_CONTROL_AIR_VALVE_PRO);
  chartInstance->c16_JITStateAnimation[64U] = (uint8_T)
    (chartInstance->c16_is_CONTROL_AIR_VALVE_PRO == c16_IN_CONTROL_AIR_VALVE_SEQ);
  chartInstance->c16_JITStateAnimation[65U] = (uint8_T)
    (chartInstance->c16_is_CONTROL_AIR_VALVE_PRO == c16_IN_DELAY);
}

static void c16_do_animation_call_c16_ECU_baseline_S
  (SFc16_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c16_ECU_baseline_S
  (SFc16_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c16_ab_y = NULL;
  const mxArray *c16_b_y = NULL;
  const mxArray *c16_bb_y = NULL;
  const mxArray *c16_c_y = NULL;
  const mxArray *c16_cb_y = NULL;
  const mxArray *c16_d_y = NULL;
  const mxArray *c16_db_y = NULL;
  const mxArray *c16_e_y = NULL;
  const mxArray *c16_eb_y = NULL;
  const mxArray *c16_f_y = NULL;
  const mxArray *c16_fb_y = NULL;
  const mxArray *c16_g_y = NULL;
  const mxArray *c16_gb_y = NULL;
  const mxArray *c16_h_y = NULL;
  const mxArray *c16_hb_y = NULL;
  const mxArray *c16_i_y = NULL;
  const mxArray *c16_ib_y = NULL;
  const mxArray *c16_j_y = NULL;
  const mxArray *c16_jb_y = NULL;
  const mxArray *c16_k_y = NULL;
  const mxArray *c16_kb_y = NULL;
  const mxArray *c16_l_y = NULL;
  const mxArray *c16_lb_y = NULL;
  const mxArray *c16_m_y = NULL;
  const mxArray *c16_mb_y = NULL;
  const mxArray *c16_n_y = NULL;
  const mxArray *c16_nb_y = NULL;
  const mxArray *c16_o_y = NULL;
  const mxArray *c16_ob_y = NULL;
  const mxArray *c16_p_y = NULL;
  const mxArray *c16_pb_y = NULL;
  const mxArray *c16_q_y = NULL;
  const mxArray *c16_qb_y = NULL;
  const mxArray *c16_r_y = NULL;
  const mxArray *c16_rb_y = NULL;
  const mxArray *c16_s_y = NULL;
  const mxArray *c16_sb_y = NULL;
  const mxArray *c16_st;
  const mxArray *c16_t_y = NULL;
  const mxArray *c16_u_y = NULL;
  const mxArray *c16_v_y = NULL;
  const mxArray *c16_w_y = NULL;
  const mxArray *c16_x_y = NULL;
  const mxArray *c16_y = NULL;
  const mxArray *c16_y_y = NULL;
  c16_st = NULL;
  c16_st = NULL;
  c16_y = NULL;
  sf_mex_assign(&c16_y, sf_mex_createcellmatrix(43, 1), false);
  c16_b_y = NULL;
  sf_mex_assign(&c16_b_y, sf_mex_create("y",
    &chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL1, 11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 0, c16_b_y);
  c16_c_y = NULL;
  sf_mex_assign(&c16_c_y, sf_mex_create("y",
    &chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL2, 11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 1, c16_c_y);
  c16_d_y = NULL;
  sf_mex_assign(&c16_d_y, sf_mex_create("y",
    &chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL3, 11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 2, c16_d_y);
  c16_e_y = NULL;
  sf_mex_assign(&c16_e_y, sf_mex_create("y", &chartInstance->c16_PRE_AI_GAS_PR,
    0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 3, c16_e_y);
  c16_f_y = NULL;
  sf_mex_assign(&c16_f_y, sf_mex_create("y",
    &chartInstance->c16_PRE_AI_INERTGAS_PR, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 4, c16_f_y);
  c16_g_y = NULL;
  sf_mex_assign(&c16_g_y, sf_mex_create("y",
    &chartInstance->c16_STEP_CTEST_GAS_LEAKAGE_TEST, 5, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 5, c16_g_y);
  c16_h_y = NULL;
  sf_mex_assign(&c16_h_y, sf_mex_create("y",
    &chartInstance->c16_is_active_c16_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 6, c16_h_y);
  c16_i_y = NULL;
  sf_mex_assign(&c16_i_y, sf_mex_create("y",
    &chartInstance->c16_is_active_INERT_LEAKTEST_FAIL_GRU, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c16_y, 7, c16_i_y);
  c16_j_y = NULL;
  sf_mex_assign(&c16_j_y, sf_mex_create("y",
    &chartInstance->c16_is_active_INERT_LEAKTEST_FAIL1_AL, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c16_y, 8, c16_j_y);
  c16_k_y = NULL;
  sf_mex_assign(&c16_k_y, sf_mex_create("y",
    &chartInstance->c16_is_active_INERT_LEAKTEST_FAIL2_AL, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c16_y, 9, c16_k_y);
  c16_l_y = NULL;
  sf_mex_assign(&c16_l_y, sf_mex_create("y", &chartInstance->c16_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 10, c16_l_y);
  c16_m_y = NULL;
  sf_mex_assign(&c16_m_y, sf_mex_create("y",
    &chartInstance->c16_is_active_INERT_LEAKTEST_FAIL3_AL, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c16_y, 11, c16_m_y);
  c16_n_y = NULL;
  sf_mex_assign(&c16_n_y, sf_mex_create("y", &chartInstance->c16_b_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 12, c16_n_y);
  c16_o_y = NULL;
  sf_mex_assign(&c16_o_y, sf_mex_create("y", &chartInstance->c16_c_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 13, c16_o_y);
  c16_p_y = NULL;
  sf_mex_assign(&c16_p_y, sf_mex_create("y",
    &chartInstance->c16_is_active_CHECK_DEGASING_VV_STEP1, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c16_y, 14, c16_p_y);
  c16_q_y = NULL;
  sf_mex_assign(&c16_q_y, sf_mex_create("y",
    &chartInstance->c16_is_active_GAS_LEAKAGE_TEST_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 15, c16_q_y);
  c16_r_y = NULL;
  sf_mex_assign(&c16_r_y, sf_mex_create("y",
    &chartInstance->c16_is_active_TEST_MODE_GAS_LEAKAGE_TEST_GRU, 3, 0U, 0U, 0U,
    0), false);
  sf_mex_setcell(c16_y, 16, c16_r_y);
  c16_s_y = NULL;
  sf_mex_assign(&c16_s_y, sf_mex_create("y",
    &chartInstance->c16_is_active_CONTROL_AIR_VALVE_BLK, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c16_y, 17, c16_s_y);
  c16_t_y = NULL;
  sf_mex_assign(&c16_t_y, sf_mex_create("y",
    &chartInstance->c16_is_INERT_LEAKTEST_FAIL1_AL, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 18, c16_t_y);
  c16_u_y = NULL;
  sf_mex_assign(&c16_u_y, sf_mex_create("y",
    &chartInstance->c16_is_INERT_LEAKTEST_FAIL2_AL, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 19, c16_u_y);
  c16_v_y = NULL;
  sf_mex_assign(&c16_v_y, sf_mex_create("y", &chartInstance->c16_is_PRO, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 20, c16_v_y);
  c16_w_y = NULL;
  sf_mex_assign(&c16_w_y, sf_mex_create("y",
    &chartInstance->c16_is_INERT_LEAKTEST_FAIL3_AL, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 21, c16_w_y);
  c16_x_y = NULL;
  sf_mex_assign(&c16_x_y, sf_mex_create("y", &chartInstance->c16_b_is_PRO, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 22, c16_x_y);
  c16_y_y = NULL;
  sf_mex_assign(&c16_y_y, sf_mex_create("y", &chartInstance->c16_c_is_PRO, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 23, c16_y_y);
  c16_ab_y = NULL;
  sf_mex_assign(&c16_ab_y, sf_mex_create("y",
    &chartInstance->c16_is_CHECK_DEGASING_VV_STEP1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 24, c16_ab_y);
  c16_bb_y = NULL;
  sf_mex_assign(&c16_bb_y, sf_mex_create("y", &chartInstance->c16_is_RUN, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 25, c16_bb_y);
  c16_cb_y = NULL;
  sf_mex_assign(&c16_cb_y, sf_mex_create("y",
    &chartInstance->c16_is_GAS_LEAKAGE_TEST_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 26, c16_cb_y);
  c16_db_y = NULL;
  sf_mex_assign(&c16_db_y, sf_mex_create("y",
    &chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 27, c16_db_y);
  c16_eb_y = NULL;
  sf_mex_assign(&c16_eb_y, sf_mex_create("y", &chartInstance->c16_is_DELAY1, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 28, c16_eb_y);
  c16_fb_y = NULL;
  sf_mex_assign(&c16_fb_y, sf_mex_create("y", &chartInstance->c16_is_DELAY3, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 29, c16_fb_y);
  c16_gb_y = NULL;
  sf_mex_assign(&c16_gb_y, sf_mex_create("y",
    &chartInstance->c16_is_TEST_MODE_GAS_LEAKAGE_TEST_GRU, 7, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c16_y, 30, c16_gb_y);
  c16_hb_y = NULL;
  sf_mex_assign(&c16_hb_y, sf_mex_create("y",
    &chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 31, c16_hb_y);
  c16_ib_y = NULL;
  sf_mex_assign(&c16_ib_y, sf_mex_create("y", &chartInstance->c16_b_is_DELAY1, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 32, c16_ib_y);
  c16_jb_y = NULL;
  sf_mex_assign(&c16_jb_y, sf_mex_create("y", &chartInstance->c16_b_is_DELAY3, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 33, c16_jb_y);
  c16_kb_y = NULL;
  sf_mex_assign(&c16_kb_y, sf_mex_create("y",
    &chartInstance->c16_is_CONTROL_AIR_VALVE_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 34, c16_kb_y);
  c16_lb_y = NULL;
  sf_mex_assign(&c16_lb_y, sf_mex_create("y",
    &chartInstance->c16_is_CONTROL_AIR_VALVE_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 35, c16_lb_y);
  c16_mb_y = NULL;
  sf_mex_assign(&c16_mb_y, sf_mex_create("y",
    &chartInstance->c16_temporalCounter_i2, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 36, c16_mb_y);
  c16_nb_y = NULL;
  sf_mex_assign(&c16_nb_y, sf_mex_create("y",
    &chartInstance->c16_temporalCounter_i3, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 37, c16_nb_y);
  c16_ob_y = NULL;
  sf_mex_assign(&c16_ob_y, sf_mex_create("y",
    &chartInstance->c16_temporalCounter_i4, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 38, c16_ob_y);
  c16_pb_y = NULL;
  sf_mex_assign(&c16_pb_y, sf_mex_create("y",
    &chartInstance->c16_temporalCounter_i5, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 39, c16_pb_y);
  c16_qb_y = NULL;
  sf_mex_assign(&c16_qb_y, sf_mex_create("y",
    &chartInstance->c16_temporalCounter_i6, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 40, c16_qb_y);
  c16_rb_y = NULL;
  sf_mex_assign(&c16_rb_y, sf_mex_create("y",
    &chartInstance->c16_temporalCounter_i1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 41, c16_rb_y);
  c16_sb_y = NULL;
  sf_mex_assign(&c16_sb_y, sf_mex_create("y",
    &chartInstance->c16_temporalCounter_i7, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c16_y, 42, c16_sb_y);
  sf_mex_assign(&c16_st, c16_y, false);
  return c16_st;
}

static void set_sim_state_c16_ECU_baseline_S(SFc16_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c16_st)
{
  const mxArray *c16_u;
  chartInstance->c16_doneDoubleBufferReInit = true;
  c16_u = sf_mex_dup(c16_st);
  chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL1 = c16_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c16_u, 0)),
     "MEM_AL_INERT_LEAKTEST_FAIL1");
  chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL2 = c16_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c16_u, 1)),
     "MEM_AL_INERT_LEAKTEST_FAIL2");
  chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL3 = c16_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c16_u, 2)),
     "MEM_AL_INERT_LEAKTEST_FAIL3");
  chartInstance->c16_PRE_AI_GAS_PR = c16_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c16_u, 3)), "PRE_AI_GAS_PR");
  chartInstance->c16_PRE_AI_INERTGAS_PR = c16_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c16_u, 4)), "PRE_AI_INERTGAS_PR");
  chartInstance->c16_STEP_CTEST_GAS_LEAKAGE_TEST = c16_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c16_u, 5)),
     "STEP_CTEST_GAS_LEAKAGE_TEST");
  chartInstance->c16_is_active_c16_ECU_baseline_S = c16_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c16_u, 6)),
     "is_active_c16_ECU_baseline_S");
  chartInstance->c16_is_active_INERT_LEAKTEST_FAIL_GRU = c16_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c16_u, 7)),
     "is_active_INERT_LEAKTEST_FAIL_GRU");
  chartInstance->c16_is_active_INERT_LEAKTEST_FAIL1_AL = c16_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c16_u, 8)),
     "is_active_INERT_LEAKTEST_FAIL1_AL");
  chartInstance->c16_is_active_INERT_LEAKTEST_FAIL2_AL = c16_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c16_u, 9)),
     "is_active_INERT_LEAKTEST_FAIL2_AL");
  chartInstance->c16_is_active_PRO = c16_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c16_u, 10)), "is_active_PRO");
  chartInstance->c16_is_active_INERT_LEAKTEST_FAIL3_AL = c16_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c16_u, 11)),
     "is_active_INERT_LEAKTEST_FAIL3_AL");
  chartInstance->c16_b_is_active_PRO = c16_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c16_u, 12)), "is_active_PRO");
  chartInstance->c16_c_is_active_PRO = c16_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c16_u, 13)), "is_active_PRO");
  chartInstance->c16_is_active_CHECK_DEGASING_VV_STEP1 = c16_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c16_u, 14)),
     "is_active_CHECK_DEGASING_VV_STEP1");
  chartInstance->c16_is_active_GAS_LEAKAGE_TEST_BLK = c16_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c16_u, 15)),
     "is_active_GAS_LEAKAGE_TEST_BLK");
  chartInstance->c16_is_active_TEST_MODE_GAS_LEAKAGE_TEST_GRU =
    c16_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c16_u, 16)),
    "is_active_TEST_MODE_GAS_LEAKAGE_TEST_GRU");
  chartInstance->c16_is_active_CONTROL_AIR_VALVE_BLK = c16_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c16_u, 17)),
     "is_active_CONTROL_AIR_VALVE_BLK");
  chartInstance->c16_is_INERT_LEAKTEST_FAIL1_AL = c16_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c16_u, 18)),
     "is_INERT_LEAKTEST_FAIL1_AL");
  chartInstance->c16_is_INERT_LEAKTEST_FAIL2_AL = c16_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c16_u, 19)),
     "is_INERT_LEAKTEST_FAIL2_AL");
  chartInstance->c16_is_PRO = c16_i_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c16_u, 20)), "is_PRO");
  chartInstance->c16_is_INERT_LEAKTEST_FAIL3_AL = c16_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c16_u, 21)),
     "is_INERT_LEAKTEST_FAIL3_AL");
  chartInstance->c16_b_is_PRO = c16_i_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c16_u, 22)), "is_PRO");
  chartInstance->c16_c_is_PRO = c16_i_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c16_u, 23)), "is_PRO");
  chartInstance->c16_is_CHECK_DEGASING_VV_STEP1 = c16_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c16_u, 24)),
     "is_CHECK_DEGASING_VV_STEP1");
  chartInstance->c16_is_RUN = c16_i_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c16_u, 25)), "is_RUN");
  chartInstance->c16_is_GAS_LEAKAGE_TEST_BLK = c16_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c16_u, 26)),
     "is_GAS_LEAKAGE_TEST_BLK");
  chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO = c16_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c16_u, 27)),
     "is_GAS_LEAKAGE_TEST_PRO");
  chartInstance->c16_is_DELAY1 = c16_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c16_u, 28)), "is_DELAY1");
  chartInstance->c16_is_DELAY3 = c16_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c16_u, 29)), "is_DELAY3");
  chartInstance->c16_is_TEST_MODE_GAS_LEAKAGE_TEST_GRU = c16_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c16_u, 30)),
     "is_TEST_MODE_GAS_LEAKAGE_TEST_GRU");
  chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c16_u, 31)),
     "is_GAS_LEAKAGE_TEST_PRO");
  chartInstance->c16_b_is_DELAY1 = c16_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c16_u, 32)), "is_DELAY1");
  chartInstance->c16_b_is_DELAY3 = c16_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c16_u, 33)), "is_DELAY3");
  chartInstance->c16_is_CONTROL_AIR_VALVE_BLK = c16_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c16_u, 34)),
     "is_CONTROL_AIR_VALVE_BLK");
  chartInstance->c16_is_CONTROL_AIR_VALVE_PRO = c16_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c16_u, 35)),
     "is_CONTROL_AIR_VALVE_PRO");
  chartInstance->c16_temporalCounter_i2 = c16_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c16_u, 36)), "temporalCounter_i2");
  chartInstance->c16_temporalCounter_i3 = c16_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c16_u, 37)), "temporalCounter_i3");
  chartInstance->c16_temporalCounter_i4 = c16_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c16_u, 38)), "temporalCounter_i4");
  chartInstance->c16_temporalCounter_i5 = c16_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c16_u, 39)), "temporalCounter_i5");
  chartInstance->c16_temporalCounter_i6 = c16_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c16_u, 40)), "temporalCounter_i6");
  chartInstance->c16_temporalCounter_i1 = c16_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c16_u, 41)), "temporalCounter_i1");
  chartInstance->c16_temporalCounter_i7 = c16_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c16_u, 42)), "temporalCounter_i7");
  sf_mex_assign(&chartInstance->c16_setSimStateSideEffectsInfo,
                c16_k_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c16_u, 43)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c16_u);
  chartInstance->c16_doSetSimStateSideEffects = 1U;
  c16_update_jit_animation_c16_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c16_st);
}

static void c16_initialize_debuginfo_c16_ECU_baseline_S
  (SFc16_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c16_sv[2] = { "CPARA", "CSF_EN" };

  int32_T c16_i;
  int32_T c16_i1;
  uint32_T c16_uv[2];
  uint32_T c16_uv1[2];
  void *c16_rv[2];
  void *c16_rv1[2];
  void *c16_rv2[2];
  c16_rv[0] = (void *)&c16_sf_marshallIn_matrix5000_real_T;
  c16_rv[1] = (void *)&c16_sf_marshallIn_matrix600_boolean_T;
  c16_rv1[0] = (void *)&c16_sf_marshallOut_matrix5000_real_T;
  c16_rv1[1] = (void *)&c16_sf_marshallOut_matrix600_boolean_T;
  c16_rv2[0] = (void *)chartInstance->c16_CPARA;
  c16_rv2[1] = (void *)chartInstance->c16_CSF_EN;
  for (c16_i = 0; c16_i < 2; c16_i++) {
    c16_uv[c16_i] = 0U;
  }

  for (c16_i1 = 0; c16_i1 < 2; c16_i1++) {
    c16_uv1[c16_i1] = 0U;
  }

  sfListenerPushScopeForChartJitOff(chartInstance->c16_RuntimeVar, 0U, 2U,
    c16_sv, c16_uv, &c16_rv2[0U], &c16_rv1[0U], &c16_rv[0U], c16_uv1);
}

static void initSimStructsc16_ECU_baseline_S(SFc16_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c16_INERT_LEAKTEST_FAIL_GRU(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c16_i;
  int16_T c16_i1;
  int16_T c16_i2;
  int16_T c16_i3;
  int16_T c16_i4;
  int16_T c16_i5;
  boolean_T c16_b_out;
  boolean_T c16_b_temp;
  boolean_T c16_c_out;
  boolean_T c16_c_temp;
  boolean_T c16_d_out;
  boolean_T c16_d_temp;
  boolean_T c16_e_out;
  boolean_T c16_e_temp;
  boolean_T c16_f_out;
  boolean_T c16_f_temp;
  boolean_T c16_g_out;
  boolean_T c16_g_temp;
  boolean_T c16_h_out;
  boolean_T c16_h_temp;
  boolean_T c16_i_out;
  boolean_T c16_i_temp;
  boolean_T c16_j_out;
  boolean_T c16_j_temp;
  boolean_T c16_k_temp;
  boolean_T c16_l_temp;
  boolean_T c16_m_temp;
  boolean_T c16_n_temp;
  boolean_T c16_out;
  boolean_T c16_temp;
  switch (chartInstance->c16_is_INERT_LEAKTEST_FAIL1_AL) {
   case c16_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 27, 0, c16_IN_CKECK);
    c16_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 1515U, 2, 12, 290U, (int32_T)AL_INERT_LEAKTEST_FAIL1, 0,
       799)];
    c16_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 6U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      6U, 0U, (real_T)c16_i, 1.0, 0, 0U, c16_i == 1) != 0U);
    if (c16_temp) {
      c16_c_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 6U,
        1, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
      if (!c16_c_temp) {
        c16_c_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 6U,
          2, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
      }

      c16_f_temp = c16_c_temp;
      if (!c16_f_temp) {
        c16_f_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 6U,
          3, (sECU_baseline_SLocalData.m_m_EV_MODE == STOP) != 0U);
      }

      c16_h_temp = c16_f_temp;
      if (!c16_h_temp) {
        c16_h_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 6U,
          4, (sECU_baseline_SLocalData.m_m_EV_MODE == SD) != 0U);
      }

      c16_k_temp = c16_h_temp;
      if (!c16_k_temp) {
        c16_k_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 6U,
          5, (sECU_baseline_SLocalData.m_m_EV_MODE == ESD) != 0U);
      }

      c16_temp = c16_k_temp;
    }

    c16_b_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      6U, 0U, c16_temp != 0U);
    if (c16_b_out) {
      chartInstance->c16_JITTransitionAnimation[6U] = 1U;
      switch (chartInstance->c16_is_PRO) {
       case c16_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 29, 1,
                          c16_IN_ACTION_1);
        chartInstance->c16_is_PRO = c16_IN_NO_ACTIVE_CHILD;
        break;

       case c16_IN_READY:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 29, 1,
                          c16_IN_READY);
        chartInstance->c16_is_PRO = c16_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 29, 1, 0);
        chartInstance->c16_is_PRO = c16_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c16_is_active_PRO = 0U;
      chartInstance->c16_is_INERT_LEAKTEST_FAIL1_AL = c16_IN_NO_ACTIVE_CHILD;
      chartInstance->c16_is_INERT_LEAKTEST_FAIL1_AL = c16_IN_DELAY_SET;
      chartInstance->c16_temporalCounter_i3 = 0U;
    } else {
      c16_i4 = (int16_T)(*chartInstance->c16_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 1514U, 1, 6, 0U, (int32_T)P_AL_INERT_LEAKTEST_FAIL1,
         0, 599)];
      c16_e_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance,
        5U, 5U, 0U, covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 5U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c16_covrtInstance, 5U, 5U, 0U, (real_T)c16_i4, 0.0, 0,
         0U, c16_i4 == 0) != 0U) != 0U);
      if (c16_e_out) {
        chartInstance->c16_JITTransitionAnimation[5U] = 1U;
        switch (chartInstance->c16_is_PRO) {
         case c16_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 29, 1,
                            c16_IN_ACTION_1);
          chartInstance->c16_is_PRO = c16_IN_NO_ACTIVE_CHILD;
          break;

         case c16_IN_READY:
          covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 29, 1,
                            c16_IN_READY);
          chartInstance->c16_is_PRO = c16_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 29, 1, 0);
          chartInstance->c16_is_PRO = c16_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c16_is_active_PRO = 0U;
        chartInstance->c16_is_INERT_LEAKTEST_FAIL1_AL = c16_IN_NO_ACTIVE_CHILD;
        chartInstance->c16_is_INERT_LEAKTEST_FAIL1_AL = c16_b_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 1503U, 11, 12, 290U, (int32_T)
           AL_INERT_LEAKTEST_FAIL1, 0, 799)] = false;
        chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL1 = false;
        covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 658U, (real_T)
                          chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL1);
      } else {
        switch (chartInstance->c16_is_PRO) {
         case c16_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 29, 0,
                            c16_IN_ACTION_1);
          break;

         case c16_IN_READY:
          covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 29, 0,
                            c16_IN_READY);
          c16_j_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
            3U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c16_covrtInstance, 5U, 3U, 0U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_TEST, 1.0, 0, 0U,
             (int32_T)sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_TEST) != 0U);
          if (c16_j_temp) {
            c16_j_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
              3U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c16_covrtInstance, 5U, 3U, 1U, (real_T)
               chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL1, 1.0, 0, 0U,
               (int32_T)chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL1) != 0U);
          }

          c16_i_out = covrtTransitionDecUpdateFcn
            (chartInstance->c16_covrtInstance, 5U, 3U, 0U, c16_j_temp != 0U);
          if (c16_i_out) {
            chartInstance->c16_JITTransitionAnimation[3U] = 1U;
            chartInstance->c16_JITTransitionAnimation[2U] = 1U;
            chartInstance->c16_is_PRO = c16_IN_NO_ACTIVE_CHILD;
            chartInstance->c16_is_PRO = c16_IN_ACTION_1;
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
              (chartInstance->S, 1508U, 14, 12, 290U, (int32_T)
               AL_INERT_LEAKTEST_FAIL1, 0, 799)] = true;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 29, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c16_is_PRO = c16_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c16_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 27, 0,
                      c16_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 1660U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c16_b_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 70U, 0,
      (chartInstance->c16_sfEvent == c16_event_Timer) != 0U);
    if (c16_b_temp) {
      c16_b_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 70U,
        1, (chartInstance->c16_temporalCounter_i3 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c16_c_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      70U, 0U, c16_b_temp != 0U);
    if (c16_c_out) {
      chartInstance->c16_JITTransitionAnimation[70U] = 1U;
      chartInstance->c16_is_INERT_LEAKTEST_FAIL1_AL = c16_IN_NO_ACTIVE_CHILD;
      chartInstance->c16_is_INERT_LEAKTEST_FAIL1_AL = c16_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 1503U, 11, 12, 290U, (int32_T)AL_INERT_LEAKTEST_FAIL1,
         0, 799)] = false;
      chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL1 = false;
      covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 658U, (real_T)
                        chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL1);
    }
    break;

   case c16_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 27, 0, c16_b_IN_INIT);
    c16_i1 = (int16_T)(*chartInstance->c16_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 1507U, 1, 6, 0U, (int32_T)P_AL_INERT_LEAKTEST_FAIL1, 0,
       599)];
    c16_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      1U, 0U, covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 1U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      1U, 0U, (real_T)c16_i1, 1.0, 0, 0U, c16_i1 == 1) != 0U) != 0U);
    if (c16_out) {
      chartInstance->c16_JITTransitionAnimation[1U] = 1U;
      chartInstance->c16_is_INERT_LEAKTEST_FAIL1_AL = c16_IN_NO_ACTIVE_CHILD;
      chartInstance->c16_is_INERT_LEAKTEST_FAIL1_AL = c16_IN_CKECK;
      chartInstance->c16_is_active_PRO = 1U;
      chartInstance->c16_JITTransitionAnimation[4U] = 1U;
      chartInstance->c16_is_PRO = c16_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 27, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c16_is_INERT_LEAKTEST_FAIL1_AL = c16_IN_NO_ACTIVE_CHILD;
    break;
  }

  switch (chartInstance->c16_is_INERT_LEAKTEST_FAIL2_AL) {
   case c16_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 34, 0, c16_IN_CKECK);
    c16_i2 = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 1529U, 2, 12, 290U, (int32_T)AL_INERT_LEAKTEST_FAIL2, 0,
       799)];
    c16_d_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 13U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      13U, 0U, (real_T)c16_i2, 1.0, 0, 0U, c16_i2 == 1) != 0U);
    if (c16_d_temp) {
      c16_g_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 13U,
        1, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
      if (!c16_g_temp) {
        c16_g_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
          13U, 2, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
      }

      c16_i_temp = c16_g_temp;
      if (!c16_i_temp) {
        c16_i_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
          13U, 3, (sECU_baseline_SLocalData.m_m_EV_MODE == STOP) != 0U);
      }

      c16_l_temp = c16_i_temp;
      if (!c16_l_temp) {
        c16_l_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
          13U, 4, (sECU_baseline_SLocalData.m_m_EV_MODE == SD) != 0U);
      }

      c16_n_temp = c16_l_temp;
      if (!c16_n_temp) {
        c16_n_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
          13U, 5, (sECU_baseline_SLocalData.m_m_EV_MODE == ESD) != 0U);
      }

      c16_d_temp = c16_n_temp;
    }

    c16_f_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      13U, 0U, c16_d_temp != 0U);
    if (c16_f_out) {
      chartInstance->c16_JITTransitionAnimation[13U] = 1U;
      switch (chartInstance->c16_b_is_PRO) {
       case c16_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 36, 1,
                          c16_IN_ACTION_1);
        chartInstance->c16_b_is_PRO = c16_IN_NO_ACTIVE_CHILD;
        break;

       case c16_IN_READY:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 36, 1,
                          c16_IN_READY);
        chartInstance->c16_b_is_PRO = c16_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 36, 1, 0);
        chartInstance->c16_b_is_PRO = c16_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c16_b_is_active_PRO = 0U;
      chartInstance->c16_is_INERT_LEAKTEST_FAIL2_AL = c16_IN_NO_ACTIVE_CHILD;
      chartInstance->c16_is_INERT_LEAKTEST_FAIL2_AL = c16_IN_DELAY_SET;
      chartInstance->c16_temporalCounter_i4 = 0U;
    } else {
      c16_i5 = (int16_T)(*chartInstance->c16_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 1528U, 1, 6, 0U, (int32_T)P_AL_INERT_LEAKTEST_FAIL2,
         0, 599)];
      c16_h_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance,
        5U, 12U, 0U, covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
        12U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c16_covrtInstance, 5U, 12U, 0U, (real_T)c16_i5, 0.0, 0,
         0U, c16_i5 == 0) != 0U) != 0U);
      if (c16_h_out) {
        chartInstance->c16_JITTransitionAnimation[12U] = 1U;
        switch (chartInstance->c16_b_is_PRO) {
         case c16_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 36, 1,
                            c16_IN_ACTION_1);
          chartInstance->c16_b_is_PRO = c16_IN_NO_ACTIVE_CHILD;
          break;

         case c16_IN_READY:
          covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 36, 1,
                            c16_IN_READY);
          chartInstance->c16_b_is_PRO = c16_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 36, 1, 0);
          chartInstance->c16_b_is_PRO = c16_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c16_b_is_active_PRO = 0U;
        chartInstance->c16_is_INERT_LEAKTEST_FAIL2_AL = c16_IN_NO_ACTIVE_CHILD;
        chartInstance->c16_is_INERT_LEAKTEST_FAIL2_AL = c16_b_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 1517U, 11, 12, 290U, (int32_T)
           AL_INERT_LEAKTEST_FAIL2, 0, 799)] = false;
        chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL2 = false;
        covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 659U, (real_T)
                          chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL2);
      } else {
        switch (chartInstance->c16_b_is_PRO) {
         case c16_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 36, 0,
                            c16_IN_ACTION_1);
          break;

         case c16_IN_READY:
          covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 36, 0,
                            c16_IN_READY);
          c16_m_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
            10U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c16_covrtInstance, 5U, 10U, 0U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_TEST, 1.0, 0, 0U,
             (int32_T)sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_TEST) != 0U);
          if (c16_m_temp) {
            c16_m_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
              10U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c16_covrtInstance, 5U, 10U, 1U, (real_T)
               chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL2, 1.0, 0, 0U,
               (int32_T)chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL2) != 0U);
          }

          c16_j_out = covrtTransitionDecUpdateFcn
            (chartInstance->c16_covrtInstance, 5U, 10U, 0U, c16_m_temp != 0U);
          if (c16_j_out) {
            chartInstance->c16_JITTransitionAnimation[10U] = 1U;
            chartInstance->c16_JITTransitionAnimation[9U] = 1U;
            chartInstance->c16_b_is_PRO = c16_IN_NO_ACTIVE_CHILD;
            chartInstance->c16_b_is_PRO = c16_IN_ACTION_1;
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
              (chartInstance->S, 1522U, 14, 12, 290U, (int32_T)
               AL_INERT_LEAKTEST_FAIL2, 0, 799)] = true;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 36, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c16_b_is_PRO = c16_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c16_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 34, 0,
                      c16_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 1662U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c16_e_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 71U, 0,
      (chartInstance->c16_sfEvent == c16_event_Timer) != 0U);
    if (c16_e_temp) {
      c16_e_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 71U,
        1, (chartInstance->c16_temporalCounter_i4 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c16_g_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      71U, 0U, c16_e_temp != 0U);
    if (c16_g_out) {
      chartInstance->c16_JITTransitionAnimation[71U] = 1U;
      chartInstance->c16_is_INERT_LEAKTEST_FAIL2_AL = c16_IN_NO_ACTIVE_CHILD;
      chartInstance->c16_is_INERT_LEAKTEST_FAIL2_AL = c16_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 1517U, 11, 12, 290U, (int32_T)AL_INERT_LEAKTEST_FAIL2,
         0, 799)] = false;
      chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL2 = false;
      covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 659U, (real_T)
                        chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL2);
    }
    break;

   case c16_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 34, 0, c16_b_IN_INIT);
    c16_i3 = (int16_T)(*chartInstance->c16_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 1521U, 1, 6, 0U, (int32_T)P_AL_INERT_LEAKTEST_FAIL2, 0,
       599)];
    c16_d_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      8U, 0U, covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 8U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      8U, 0U, (real_T)c16_i3, 1.0, 0, 0U, c16_i3 == 1) != 0U) != 0U);
    if (c16_d_out) {
      chartInstance->c16_JITTransitionAnimation[8U] = 1U;
      chartInstance->c16_is_INERT_LEAKTEST_FAIL2_AL = c16_IN_NO_ACTIVE_CHILD;
      chartInstance->c16_is_INERT_LEAKTEST_FAIL2_AL = c16_IN_CKECK;
      chartInstance->c16_b_is_active_PRO = 1U;
      chartInstance->c16_JITTransitionAnimation[11U] = 1U;
      chartInstance->c16_b_is_PRO = c16_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 34, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c16_is_INERT_LEAKTEST_FAIL2_AL = c16_IN_NO_ACTIVE_CHILD;
    break;
  }

  c16_INERT_LEAKTEST_FAIL3_AL(chartInstance);
}

static void c16_INERT_LEAKTEST_FAIL3_AL(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c16_i;
  int16_T c16_i1;
  int16_T c16_i2;
  boolean_T c16_b_out;
  boolean_T c16_b_temp;
  boolean_T c16_c_out;
  boolean_T c16_c_temp;
  boolean_T c16_d_out;
  boolean_T c16_d_temp;
  boolean_T c16_e_out;
  boolean_T c16_e_temp;
  boolean_T c16_f_temp;
  boolean_T c16_g_temp;
  boolean_T c16_out;
  boolean_T c16_temp;
  switch (chartInstance->c16_is_INERT_LEAKTEST_FAIL3_AL) {
   case c16_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 41, 0, c16_IN_CKECK);
    c16_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 1542U, 2, 12, 290U, (int32_T)AL_INERT_LEAKTEST_FAIL3, 0,
       799)];
    c16_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 20U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      20U, 0U, (real_T)c16_i, 1.0, 0, 0U, c16_i == 1) != 0U);
    if (c16_temp) {
      c16_c_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 20U,
        1, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
      if (!c16_c_temp) {
        c16_c_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
          20U, 2, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
      }

      c16_d_temp = c16_c_temp;
      if (!c16_d_temp) {
        c16_d_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
          20U, 3, (sECU_baseline_SLocalData.m_m_EV_MODE == STOP) != 0U);
      }

      c16_e_temp = c16_d_temp;
      if (!c16_e_temp) {
        c16_e_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
          20U, 4, (sECU_baseline_SLocalData.m_m_EV_MODE == SD) != 0U);
      }

      c16_g_temp = c16_e_temp;
      if (!c16_g_temp) {
        c16_g_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
          20U, 5, (sECU_baseline_SLocalData.m_m_EV_MODE == ESD) != 0U);
      }

      c16_temp = c16_g_temp;
    }

    c16_b_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      20U, 0U, c16_temp != 0U);
    if (c16_b_out) {
      chartInstance->c16_JITTransitionAnimation[20U] = 1U;
      switch (chartInstance->c16_c_is_PRO) {
       case c16_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 43, 1,
                          c16_IN_ACTION_1);
        chartInstance->c16_c_is_PRO = c16_IN_NO_ACTIVE_CHILD;
        break;

       case c16_IN_READY:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 43, 1,
                          c16_IN_READY);
        chartInstance->c16_c_is_PRO = c16_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 43, 1, 0);
        chartInstance->c16_c_is_PRO = c16_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c16_c_is_active_PRO = 0U;
      chartInstance->c16_is_INERT_LEAKTEST_FAIL3_AL = c16_IN_NO_ACTIVE_CHILD;
      chartInstance->c16_is_INERT_LEAKTEST_FAIL3_AL = c16_IN_DELAY_SET;
      chartInstance->c16_temporalCounter_i5 = 0U;
    } else {
      c16_i2 = (int16_T)(*chartInstance->c16_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 1541U, 1, 6, 0U, (int32_T)P_AL_INERT_LEAKTEST_FAIL3,
         0, 599)];
      c16_d_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance,
        5U, 19U, 0U, covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
        19U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c16_covrtInstance, 5U, 19U, 0U, (real_T)c16_i2, 0.0, 0,
         0U, c16_i2 == 0) != 0U) != 0U);
      if (c16_d_out) {
        chartInstance->c16_JITTransitionAnimation[19U] = 1U;
        switch (chartInstance->c16_c_is_PRO) {
         case c16_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 43, 1,
                            c16_IN_ACTION_1);
          chartInstance->c16_c_is_PRO = c16_IN_NO_ACTIVE_CHILD;
          break;

         case c16_IN_READY:
          covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 43, 1,
                            c16_IN_READY);
          chartInstance->c16_c_is_PRO = c16_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 43, 1, 0);
          chartInstance->c16_c_is_PRO = c16_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c16_c_is_active_PRO = 0U;
        chartInstance->c16_is_INERT_LEAKTEST_FAIL3_AL = c16_IN_NO_ACTIVE_CHILD;
        chartInstance->c16_is_INERT_LEAKTEST_FAIL3_AL = c16_b_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 1530U, 11, 12, 290U, (int32_T)
           AL_INERT_LEAKTEST_FAIL3, 0, 799)] = false;
        chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL3 = false;
        covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 660U, (real_T)
                          chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL3);
      } else {
        switch (chartInstance->c16_c_is_PRO) {
         case c16_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 43, 0,
                            c16_IN_ACTION_1);
          break;

         case c16_IN_READY:
          covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 43, 0,
                            c16_IN_READY);
          c16_f_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
            17U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c16_covrtInstance, 5U, 17U, 0U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_TEST, 1.0, 0, 0U,
             (int32_T)sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_TEST) != 0U);
          if (c16_f_temp) {
            c16_f_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
              17U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c16_covrtInstance, 5U, 17U, 1U, (real_T)
               chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL3, 1.0, 0, 0U,
               (int32_T)chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL3) != 0U);
          }

          c16_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c16_covrtInstance, 5U, 17U, 0U, c16_f_temp != 0U);
          if (c16_e_out) {
            chartInstance->c16_JITTransitionAnimation[17U] = 1U;
            chartInstance->c16_JITTransitionAnimation[16U] = 1U;
            chartInstance->c16_c_is_PRO = c16_IN_NO_ACTIVE_CHILD;
            chartInstance->c16_c_is_PRO = c16_IN_ACTION_1;
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
              (chartInstance->S, 1535U, 14, 12, 290U, (int32_T)
               AL_INERT_LEAKTEST_FAIL3, 0, 799)] = true;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 43, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c16_c_is_PRO = c16_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c16_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 41, 0,
                      c16_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 1664U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c16_b_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 72U, 0,
      (chartInstance->c16_sfEvent == c16_event_Timer) != 0U);
    if (c16_b_temp) {
      c16_b_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 72U,
        1, (chartInstance->c16_temporalCounter_i5 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c16_c_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      72U, 0U, c16_b_temp != 0U);
    if (c16_c_out) {
      chartInstance->c16_JITTransitionAnimation[72U] = 1U;
      chartInstance->c16_is_INERT_LEAKTEST_FAIL3_AL = c16_IN_NO_ACTIVE_CHILD;
      chartInstance->c16_is_INERT_LEAKTEST_FAIL3_AL = c16_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 1530U, 11, 12, 290U, (int32_T)AL_INERT_LEAKTEST_FAIL3,
         0, 799)] = false;
      chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL3 = false;
      covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 660U, (real_T)
                        chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL3);
    }
    break;

   case c16_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 41, 0, c16_b_IN_INIT);
    c16_i1 = (int16_T)(*chartInstance->c16_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 1534U, 1, 6, 0U, (int32_T)P_AL_INERT_LEAKTEST_FAIL3, 0,
       599)];
    c16_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      15U, 0U, covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 15U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      15U, 0U, (real_T)c16_i1, 1.0, 0, 0U, c16_i1 == 1) != 0U) != 0U);
    if (c16_out) {
      chartInstance->c16_JITTransitionAnimation[15U] = 1U;
      chartInstance->c16_is_INERT_LEAKTEST_FAIL3_AL = c16_IN_NO_ACTIVE_CHILD;
      chartInstance->c16_is_INERT_LEAKTEST_FAIL3_AL = c16_IN_CKECK;
      chartInstance->c16_c_is_active_PRO = 1U;
      chartInstance->c16_JITTransitionAnimation[18U] = 1U;
      chartInstance->c16_c_is_PRO = c16_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 41, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c16_is_INERT_LEAKTEST_FAIL3_AL = c16_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c16_GAS_LEAKAGE_TEST_BLK(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c16_i;
  int16_T c16_i1;
  int16_T c16_i2;
  boolean_T c16_b_out;
  boolean_T c16_b_temp;
  boolean_T c16_c_out;
  boolean_T c16_c_temp;
  boolean_T c16_d_out;
  boolean_T c16_d_temp;
  boolean_T c16_e_out;
  boolean_T c16_e_temp;
  boolean_T c16_f_out;
  boolean_T c16_f_temp;
  boolean_T c16_g_out;
  boolean_T c16_g_temp;
  boolean_T c16_guard1;
  boolean_T c16_h_out;
  boolean_T c16_h_temp;
  boolean_T c16_i_out;
  boolean_T c16_i_temp;
  boolean_T c16_j_temp;
  boolean_T c16_k_temp;
  boolean_T c16_out;
  boolean_T c16_temp;
  c16_guard1 = false;
  switch (chartInstance->c16_is_GAS_LEAKAGE_TEST_BLK) {
   case c16_IN_GAS_LEAKAGE_TEST_INIT:
    covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 10, 0,
                      c16_IN_GAS_LEAKAGE_TEST_INIT);
    c16_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      29U, 0U, covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 29U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      29U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_TEST, 1.0,
      0, 0U, (int32_T)sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_TEST) != 0U)
      != 0U);
    if (c16_out) {
      chartInstance->c16_JITTransitionAnimation[29U] = 1U;
      chartInstance->c16_is_GAS_LEAKAGE_TEST_BLK = c16_IN_NO_ACTIVE_CHILD;
      chartInstance->c16_is_GAS_LEAKAGE_TEST_BLK = c16_IN_GAS_LEAKAGE_TEST_PRO;
      chartInstance->c16_JITTransitionAnimation[28U] = 1U;
      chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO = c16_IN_GAS_LEAKAGE_TEST;
    }
    break;

   case c16_IN_GAS_LEAKAGE_TEST_PRO:
    covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 10, 0,
                      c16_IN_GAS_LEAKAGE_TEST_PRO);
    c16_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 68U, 0,
      (sECU_baseline_SLocalData.m_m_EV_MODE == SD) != 0U);
    if (!c16_temp) {
      c16_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 68U, 1,
        (sECU_baseline_SLocalData.m_m_EV_MODE == ESD) != 0U);
    }

    c16_b_temp = c16_temp;
    if (!c16_b_temp) {
      c16_b_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 68U,
        2, (sECU_baseline_SLocalData.m_m_EV_MODE == STOP) != 0U);
    }

    c16_b_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      68U, 0U, c16_b_temp != 0U);
    if (c16_b_out) {
      chartInstance->c16_JITTransitionAnimation[68U] = 1U;
      c16_guard1 = true;
    } else {
      c16_c_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 69U,
        0, (sECU_baseline_SLocalData.m_m_LMODE_REQ == DIESEL) != 0U);
      if (!c16_c_temp) {
        c16_c_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
          69U, 1, (sECU_baseline_SLocalData.m_m_LMODE_REQ == BACKUP) != 0U);
      }

      c16_d_temp = c16_c_temp;
      if (!c16_d_temp) {
        c16_d_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
          69U, 2, (sECU_baseline_SLocalData.m_m_LMODE_REQ == BLACKOUT) != 0U);
      }

      c16_e_temp = c16_d_temp;
      if (!c16_e_temp) {
        c16_i = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 1658U, 75, 3, 140U, (int32_T)DI_LOCAL_REMOTE_SW, 0,
           139)];
        c16_f_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
          69U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c16_covrtInstance, 5U, 69U, 0U, (real_T)c16_i, 0.0, 0,
           0U, c16_i == 0) != 0U);
        if (c16_f_temp) {
          c16_i1 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 1658U, 107, 3, 140U, (int32_T)DI_BACKUP_MODE_REQ,
             0, 139)];
          c16_f_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
            69U, 4, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c16_covrtInstance, 5U, 69U, 1U, (real_T)c16_i1, 1.0,
             0, 0U, c16_i1 == 1) != 0U);
        }

        c16_g_temp = c16_f_temp;
        if (!c16_g_temp) {
          c16_i2 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 1658U, 137, 3, 140U, (int32_T)DI_BLACKOUT_REQ, 0,
             139)];
          c16_g_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
            69U, 5, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c16_covrtInstance, 5U, 69U, 2U, (real_T)c16_i2, 1.0,
             0, 0U, c16_i2 == 1) != 0U);
        }

        c16_e_temp = c16_g_temp;
      }

      c16_c_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance,
        5U, 69U, 0U, c16_e_temp != 0U);
      if (c16_c_out) {
        chartInstance->c16_JITTransitionAnimation[69U] = 1U;
        c16_guard1 = true;
      } else {
        c16_d_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance,
          5U, 66U, 0U, covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
          66U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c16_covrtInstance, 5U, 66U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_TEST, 0.0, 0, 0U,
           !sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_TEST) != 0U) != 0U);
        if (c16_d_out) {
          chartInstance->c16_JITTransitionAnimation[66U] = 1U;
          c16_exit_internal_GAS_LEAKAGE_TEST_PRO(chartInstance);
          chartInstance->c16_is_GAS_LEAKAGE_TEST_BLK = c16_IN_NO_ACTIVE_CHILD;
          chartInstance->c16_is_GAS_LEAKAGE_TEST_BLK =
            c16_IN_GAS_LEAKAGE_TEST_INIT;
          c16_enter_atomic_GAS_LEAKAGE_TEST_INIT(chartInstance);
        } else {
          switch (chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO) {
           case c16_IN_DELAY1:
            covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 12, 0,
                              c16_IN_DELAY1);
            c16_DELAY1(chartInstance);
            break;

           case c16_IN_DELAY2:
            covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 12, 0,
                              c16_IN_DELAY2);
            c16_DELAY2(chartInstance);
            break;

           case c16_IN_DELAY3:
            covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 12, 0,
                              c16_IN_DELAY3);
            c16_DELAY3(chartInstance);
            break;

           case c16_IN_DELAY5:
            covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 12, 0,
                              c16_IN_DELAY5);
            sf_temporal_value_range_check_min(chartInstance->S, 1626U, 1.0, 0.0);
            c16_h_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
              43U, 0, (chartInstance->c16_sfEvent == c16_event_Timer) != 0U);
            if (c16_h_temp) {
              c16_h_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance,
                5U, 43U, 1, (chartInstance->c16_temporalCounter_i1 >= 1U) != 0U);
            }

            c16_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c16_covrtInstance, 5U, 43U, 0U, c16_h_temp != 0U);
            if (c16_f_out) {
              chartInstance->c16_JITTransitionAnimation[43U] = 1U;
              chartInstance->c16_JITTransitionAnimation[30U] = 1U;
              chartInstance->c16_JITTransitionAnimation[40U] = 1U;
              sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_TEST = false;
              sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_FINISHED = true;
              sECU_baseline_SLocalData.m_m_STEP[80] = true;
              chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO =
                c16_IN_NO_ACTIVE_CHILD;
              chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO =
                c16_IN_GAS_LEAKAGE_TEST;
            }
            break;

           case c16_IN_DELAY_C1:
            covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 12, 0,
                              c16_IN_DELAY_C1);
            sf_temporal_value_range_check_min(chartInstance->S, 1620U, 1.0, 0.0);
            c16_i_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
              42U, 0, (chartInstance->c16_sfEvent == c16_event_Timer) != 0U);
            if (c16_i_temp) {
              c16_i_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance,
                5U, 42U, 1, (chartInstance->c16_temporalCounter_i1 >= 1U) != 0U);
            }

            c16_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c16_covrtInstance, 5U, 42U, 0U, c16_i_temp != 0U);
            if (c16_g_out) {
              chartInstance->c16_JITTransitionAnimation[42U] = 1U;
              chartInstance->c16_JITTransitionAnimation[44U] = 1U;
              chartInstance->c16_PRE_AI_GAS_PR =
                sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
                (chartInstance->S, 1628U, 17, 3, 67U, (int32_T)AI_GAS_PR_REG_OUT,
                 0, 119)];
              covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 661U,
                                chartInstance->c16_PRE_AI_GAS_PR);
              chartInstance->c16_PRE_AI_INERTGAS_PR =
                sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
                (chartInstance->S, 1628U, 62, 3, 67U, (int32_T)AI_INERT_GAS_PR_2,
                 0, 119)];
              covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 662U,
                                chartInstance->c16_PRE_AI_INERTGAS_PR);
              chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO =
                c16_IN_NO_ACTIVE_CHILD;
              chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO = c16_IN_DELAY1;
              chartInstance->c16_temporalCounter_i1 = 0U;
              chartInstance->c16_JITTransitionAnimation[36U] = 1U;
              chartInstance->c16_is_DELAY1 = c16_IN_InitState;
              chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL1 = false;
              covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 658U, (real_T)
                                chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL1);
            }
            break;

           case c16_IN_DELAY_C2:
            covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 12, 0,
                              c16_IN_DELAY_C2);
            sf_temporal_value_range_check_min(chartInstance->S, 1645U, 1.0, 0.0);
            c16_j_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
              56U, 0, (chartInstance->c16_sfEvent == c16_event_Timer) != 0U);
            if (c16_j_temp) {
              c16_j_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance,
                5U, 56U, 1, (chartInstance->c16_temporalCounter_i1 >= 1U) != 0U);
            }

            c16_h_out = covrtTransitionDecUpdateFcn
              (chartInstance->c16_covrtInstance, 5U, 56U, 0U, c16_j_temp != 0U);
            if (c16_h_out) {
              chartInstance->c16_JITTransitionAnimation[56U] = 1U;
              chartInstance->c16_JITTransitionAnimation[57U] = 1U;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 1646U, 1, 3, 146U, (int32_T)DO_GAS_VALVE_1, 0,
                 89)] = (boolean_T)OPEN;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 1646U, 27, 3, 146U, (int32_T)
                 DO_INERT_GAS_VLAVE_1, 0, 89)] = (boolean_T)OPEN;
              chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO =
                c16_IN_NO_ACTIVE_CHILD;
              chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO = c16_IN_DELAY2;
              chartInstance->c16_temporalCounter_i1 = 0U;
            }
            break;

           case c16_IN_DELAY_C3:
            covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 12, 0,
                              c16_IN_DELAY_C3);
            sf_temporal_value_range_check_min(chartInstance->S, 1635U, 1.0, 0.0);
            c16_k_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
              47U, 0, (chartInstance->c16_sfEvent == c16_event_Timer) != 0U);
            if (c16_k_temp) {
              c16_k_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance,
                5U, 47U, 1, (chartInstance->c16_temporalCounter_i1 >= 1U) != 0U);
            }

            c16_i_out = covrtTransitionDecUpdateFcn
              (chartInstance->c16_covrtInstance, 5U, 47U, 0U, c16_k_temp != 0U);
            if (c16_i_out) {
              chartInstance->c16_JITTransitionAnimation[47U] = 1U;
              chartInstance->c16_JITTransitionAnimation[62U] = 1U;
              chartInstance->c16_PRE_AI_GAS_PR =
                sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
                (chartInstance->S, 1651U, 17, 3, 67U, (int32_T)AI_GAS_PR_REG_OUT,
                 0, 119)];
              covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 661U,
                                chartInstance->c16_PRE_AI_GAS_PR);
              chartInstance->c16_PRE_AI_INERTGAS_PR =
                sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
                (chartInstance->S, 1651U, 63, 3, 67U, (int32_T)AI_INERT_GAS_PR_2,
                 0, 119)];
              covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 662U,
                                chartInstance->c16_PRE_AI_INERTGAS_PR);
              chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO =
                c16_IN_NO_ACTIVE_CHILD;
              chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO = c16_IN_DELAY3;
              chartInstance->c16_temporalCounter_i1 = 0U;
              chartInstance->c16_JITTransitionAnimation[39U] = 1U;
              chartInstance->c16_is_DELAY3 = c16_IN_InitState;
              chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL3 = false;
              covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 660U, (real_T)
                                chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL3);
            }
            break;

           case c16_IN_GAS_LEAKAGE_TEST:
            covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 12, 0,
                              c16_IN_GAS_LEAKAGE_TEST);
            c16_e_out = covrtTransitionDecUpdateFcn
              (chartInstance->c16_covrtInstance, 5U, 32U, 0U, covrtCondUpdateFcn
               (chartInstance->c16_covrtInstance, 5U, 32U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c16_covrtInstance, 5U,
                 32U, 0U, (real_T)
                 sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_TEST, 1.0, 0, 0U,
                 (int32_T)sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_TEST) !=
                0U) != 0U);
            if (c16_e_out) {
              chartInstance->c16_JITTransitionAnimation[32U] = 1U;
              chartInstance->c16_JITTransitionAnimation[46U] = 1U;
              sECU_baseline_SLocalData.m_m_LGAS_LEAKAGE_DEV[0] = 0.0;
              sECU_baseline_SLocalData.m_m_LGAS_LEAKAGE_DEV[1] = 0.0;
              sECU_baseline_SLocalData.m_m_LGAS_LEAKAGE_DEV[2] = 0.0;
              sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
                (chartInstance->S, 1632U, 71, 3, 97U, (int32_T)
                 AO_MAIN_GAS_PR_CTRL_SET, 0, 14)] = (*chartInstance->c16_CPARA)
                [sf_eml_array_bounds_check(chartInstance->S, 1632U, 101, 5, 0U,
                (int32_T)DEF_GAS_PR_SET_VALUE, 0, 4999)];
              sECU_baseline_SLocalData.m_m_STEP[20] = true;
              sECU_baseline_SLocalData.m_m_STEP[69] = true;
              sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_FINISHED = false;
              sECU_baseline_SLocalData.m_m_LMEM_GLT_STEP_1 = true;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 1632U, 285, 3, 146U, (int32_T)
                 DO_VENTING_VALVE_2, 0, 89)] = (boolean_T)CLOSE;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 1632U, 316, 3, 146U, (int32_T)
                 DO_VENTING_VALVE_3, 0, 89)] = (boolean_T)CLOSE;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 1632U, 349, 3, 146U, (int32_T)
                 DO_INERT_GAS_VLAVE_1, 0, 89)] = (boolean_T)CLOSE;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 1632U, 390, 3, 146U, (int32_T)
                 DO_INERT_GAS_VLAVE_2, 0, 89)] = (boolean_T)CLOSE;
              chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO =
                c16_IN_NO_ACTIVE_CHILD;
              chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO = c16_IN_DELAY_C1;
              chartInstance->c16_temporalCounter_i1 = 0U;
            }
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 12, 0, 0);

            /* Unreachable state, for coverage only */
            chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
            break;
          }
        }
      }
    }
    break;

   case c16_IN_STATE:
    covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 10, 0, c16_IN_STATE);
    chartInstance->c16_JITTransitionAnimation[67U] = 1U;
    chartInstance->c16_is_GAS_LEAKAGE_TEST_BLK = c16_IN_NO_ACTIVE_CHILD;
    chartInstance->c16_is_GAS_LEAKAGE_TEST_BLK = c16_IN_GAS_LEAKAGE_TEST_INIT;
    c16_enter_atomic_GAS_LEAKAGE_TEST_INIT(chartInstance);
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 10, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c16_is_GAS_LEAKAGE_TEST_BLK = c16_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c16_guard1) {
    c16_exit_internal_GAS_LEAKAGE_TEST_PRO(chartInstance);
    chartInstance->c16_is_GAS_LEAKAGE_TEST_BLK = c16_IN_NO_ACTIVE_CHILD;
    chartInstance->c16_is_GAS_LEAKAGE_TEST_BLK = c16_IN_STATE;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1579U, 10, 3, 146U, (int32_T)DO_GAS_VALVE_1, 0, 89)] = (boolean_T)CLOSE;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1579U, 37, 3, 146U, (int32_T)DO_GAS_VALVE_2, 0, 89)] = (boolean_T)CLOSE;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1579U, 64, 3, 146U, (int32_T)DO_VENTING_VALVE_1, 0, 89)] = (boolean_T)
      CLOSE;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1579U, 95, 3, 146U, (int32_T)DO_VENTING_VALVE_2, 0, 89)] = (boolean_T)OPEN;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1579U, 125, 3, 146U, (int32_T)DO_VENTING_VALVE_3, 0, 89)] = (boolean_T)
      OPEN;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1579U, 155, 3, 146U, (int32_T)DO_DEGASING_VALVE_1, 0, 89)] = (boolean_T)
      CLOSE;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1579U, 186, 3, 146U, (int32_T)DO_DEGASING_VALVE_2, 0, 89)] = (boolean_T)
      CLOSE;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1579U, 218, 3, 146U, (int32_T)DO_INERT_GAS_VLAVE_1, 0, 89)] = (boolean_T)
      CLOSE;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1579U, 250, 3, 146U, (int32_T)DO_INERT_GAS_VLAVE_2, 0, 89)] = (boolean_T)
      CLOSE;
    sECU_baseline_SLocalData.m_m_LMEM_GLT_STEP_1 = false;
  }
}

static void c16_enter_atomic_GAS_LEAKAGE_TEST_INIT
  (SFc16_ECU_baseline_SInstanceStruct *chartInstance)
{
  sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_TEST = false;
  sECU_baseline_SLocalData.m_m_STEP[20] = false;
  sECU_baseline_SLocalData.m_m_STEP[21] = false;
  sECU_baseline_SLocalData.m_m_STEP[22] = false;
  sECU_baseline_SLocalData.m_m_STEP[69] = false;
  sECU_baseline_SLocalData.m_m_STEP[70] = false;
  sECU_baseline_SLocalData.m_m_STEP[71] = false;
  sECU_baseline_SLocalData.m_m_STEP[72] = false;
  sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S, 1561U,
    152, 3, 97U, (int32_T)AO_MAIN_GAS_PR_CTRL_SET, 0, 14)] = 0.0;
  sECU_baseline_SLocalData.m_m_LGAS_PR_REG_OUT_D1 = false;
  sECU_baseline_SLocalData.m_m_LMEM_GLT_STEP_1 = false;
}

static void c16_exit_internal_GAS_LEAKAGE_TEST_PRO
  (SFc16_ECU_baseline_SInstanceStruct *chartInstance)
{
  switch (chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO) {
   case c16_IN_DELAY1:
    covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 12, 1, c16_IN_DELAY1);
    switch (chartInstance->c16_is_DELAY1) {
     case c16_IN_InitState:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 13, 1,
                        c16_IN_InitState);
      chartInstance->c16_is_DELAY1 = c16_IN_NO_ACTIVE_CHILD;
      break;

     case c16_IN_ReleaseAlarm:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 13, 1,
                        c16_IN_ReleaseAlarm);
      chartInstance->c16_is_DELAY1 = c16_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 13, 1, 0);
      chartInstance->c16_is_DELAY1 = c16_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
    break;

   case c16_IN_DELAY2:
    covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 12, 1, c16_IN_DELAY2);
    chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
    break;

   case c16_IN_DELAY3:
    covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 12, 1, c16_IN_DELAY3);
    switch (chartInstance->c16_is_DELAY3) {
     case c16_IN_InitState:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 17, 1,
                        c16_IN_InitState);
      chartInstance->c16_is_DELAY3 = c16_IN_NO_ACTIVE_CHILD;
      break;

     case c16_IN_ReleaseAlarm:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 17, 1,
                        c16_IN_ReleaseAlarm);
      chartInstance->c16_is_DELAY3 = c16_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 17, 1, 0);
      chartInstance->c16_is_DELAY3 = c16_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
    break;

   case c16_IN_DELAY5:
    covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 12, 1, c16_IN_DELAY5);
    chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
    break;

   case c16_IN_DELAY_C1:
    covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 12, 1,
                      c16_IN_DELAY_C1);
    chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
    break;

   case c16_IN_DELAY_C2:
    covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 12, 1,
                      c16_IN_DELAY_C2);
    chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
    break;

   case c16_IN_DELAY_C3:
    covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 12, 1,
                      c16_IN_DELAY_C3);
    chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
    break;

   case c16_IN_GAS_LEAKAGE_TEST:
    covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 12, 1,
                      c16_IN_GAS_LEAKAGE_TEST);
    chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 12, 1, 0);
    chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c16_DELAY1(SFc16_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c16_d;
  real_T c16_d1;
  real_T c16_d2;
  real_T c16_d3;
  real_T c16_d4;
  uint32_T c16_u;
  boolean_T c16_b_out;
  boolean_T c16_b_temp;
  boolean_T c16_c_out;
  boolean_T c16_out;
  boolean_T c16_temp;
  sf_temporal_value_range_check_min(chartInstance->S, 1640U, (real_T)(uint32_T)
    ((*chartInstance->c16_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
    1640U, 0, 5, 0U, (int32_T)TIME_GAS_LEAK_MAX_DP_INC, 0, 4999)] * TICK_100),
    0.0);
  c16_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 51U, 0,
    (chartInstance->c16_sfEvent == c16_event_Timer) != 0U);
  if (c16_temp) {
    c16_u = (uint32_T)((*chartInstance->c16_CPARA)[sf_eml_array_bounds_check
                       (chartInstance->S, 1640U, 6, 5, 0U, (int32_T)
                        TIME_GAS_LEAK_MAX_DP_INC, 0, 4999)] * TICK_100);
    c16_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 51U, 1,
      (chartInstance->c16_temporalCounter_i1 >= c16_u) != 0U);
  }

  c16_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance, 5U,
    51U, 0U, c16_temp != 0U);
  if (c16_out) {
    chartInstance->c16_JITTransitionAnimation[51U] = 1U;
    chartInstance->c16_JITTransitionAnimation[53U] = 1U;
    sECU_baseline_SLocalData.m_m_STEP[21] = true;
    sECU_baseline_SLocalData.m_m_STEP[70] = true;
    sECU_baseline_SLocalData.m_m_LGAS_PR_REG_OUT_D1 = true;
    sECU_baseline_SLocalData.m_m_LGAS_LEAKAGE_DEV[0] =
      sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
      1642U, 69, 3, 67U, (int32_T)AI_GAS_PR_REG_OUT, 0, 119)] -
      chartInstance->c16_PRE_AI_GAS_PR;
    sECU_baseline_SLocalData.m_m_LINERTLGAS_LEAKAGE_DEV[0] =
      sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
      1642U, 139, 3, 67U, (int32_T)AI_INERT_GAS_PR_2, 0, 119)] -
      chartInstance->c16_PRE_AI_INERTGAS_PR;
    chartInstance->c16_PRE_AI_GAS_PR =
      sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
      1642U, 202, 3, 67U, (int32_T)AI_GAS_PR_REG_OUT, 0, 119)];
    covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 661U,
                      chartInstance->c16_PRE_AI_GAS_PR);
    chartInstance->c16_PRE_AI_INERTGAS_PR =
      sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
      1642U, 247, 3, 67U, (int32_T)AI_INERT_GAS_PR_2, 0, 119)];
    covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 662U,
                      chartInstance->c16_PRE_AI_INERTGAS_PR);
    chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL2 = false;
    covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 659U, (real_T)
                      chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL2);
    switch (chartInstance->c16_is_DELAY1) {
     case c16_IN_InitState:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 13, 1,
                        c16_IN_InitState);
      chartInstance->c16_is_DELAY1 = c16_IN_NO_ACTIVE_CHILD;
      break;

     case c16_IN_ReleaseAlarm:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 13, 1,
                        c16_IN_ReleaseAlarm);
      chartInstance->c16_is_DELAY1 = c16_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 13, 1, 0);
      chartInstance->c16_is_DELAY1 = c16_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
    chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO = c16_IN_DELAY_C2;
    chartInstance->c16_temporalCounter_i1 = 0U;
  } else {
    c16_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
      (chartInstance->S, 1599U, 3, 3, 67U, (int32_T)AI_GAS_PR_REG_OUT, 0, 119)]
      - chartInstance->c16_PRE_AI_GAS_PR;
    c16_d1 = (*chartInstance->c16_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1599U, 46, 5, 0U, (int32_T)DEF_GAS_LEAK_MAX_DP_INC, 0,
       4999)];
    c16_b_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      35U, 0U, covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 35U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      35U, 0U, c16_d, c16_d1, -1, 5U, c16_d >= c16_d1) != 0U) != 0U);
    if (c16_b_out) {
      chartInstance->c16_JITTransitionAnimation[35U] = 1U;
      chartInstance->c16_JITTransitionAnimation[45U] = 1U;
      sECU_baseline_SLocalData.m_m_LGAS_LEAKAGE_DEV[0] =
        sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
        1629U, 22, 3, 67U, (int32_T)AI_GAS_PR_REG_OUT, 0, 119)] -
        chartInstance->c16_PRE_AI_GAS_PR;
      sECU_baseline_SLocalData.m_m_LMEM_GT_LK_STEP_1 = true;
      sECU_baseline_SLocalData.m_m_LMEM_GLT_STEP_1 = false;
      chartInstance->c16_JITTransitionAnimation[48U] = 1U;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1637U, 2, 3, 146U, (int32_T)DO_GAS_VALVE_1, 0, 89)] = (boolean_T)CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1637U, 29, 3, 146U, (int32_T)DO_GAS_VALVE_2, 0, 89)] = (boolean_T)CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1637U, 56, 3, 146U, (int32_T)DO_VENTING_VALVE_1, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1637U, 88, 3, 146U, (int32_T)DO_VENTING_VALVE_2, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1637U, 119, 3, 146U, (int32_T)DO_VENTING_VALVE_3, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1637U, 149, 3, 146U, (int32_T)DO_DEGASING_VALVE_1, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1637U, 181, 3, 146U, (int32_T)DO_DEGASING_VALVE_2, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1637U, 214, 3, 146U, (int32_T)DO_INERT_GAS_VLAVE_1, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1637U, 255, 3, 146U, (int32_T)DO_INERT_GAS_VLAVE_2, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_MSG_FAIL_LEAKAGE_TEST = 1;
      sECU_baseline_SLocalData.m_m_LMEM_GT_LK = true;
      chartInstance->c16_JITTransitionAnimation[30U] = 1U;
      chartInstance->c16_JITTransitionAnimation[40U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_TEST = false;
      sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_FINISHED = true;
      sECU_baseline_SLocalData.m_m_STEP[80] = true;
      switch (chartInstance->c16_is_DELAY1) {
       case c16_IN_InitState:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 13, 1,
                          c16_IN_InitState);
        chartInstance->c16_is_DELAY1 = c16_IN_NO_ACTIVE_CHILD;
        break;

       case c16_IN_ReleaseAlarm:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 13, 1,
                          c16_IN_ReleaseAlarm);
        chartInstance->c16_is_DELAY1 = c16_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 13, 1, 0);
        chartInstance->c16_is_DELAY1 = c16_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
      chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO = c16_IN_GAS_LEAKAGE_TEST;
    } else {
      switch (chartInstance->c16_is_DELAY1) {
       case c16_IN_InitState:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 13, 0,
                          c16_IN_InitState);
        c16_d2 = (*chartInstance->c16_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1567U, 4, 5, 0U, (int32_T)DEF_SINGLE_BLOCK_BLEED, 0,
           4999)];
        c16_b_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
          27U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c16_covrtInstance, 5U, 27U, 0U, c16_d2, 0.0, -1, 0U,
           c16_d2 == 0.0) != 0U);
        if (c16_b_temp) {
          c16_d3 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 1567U, 44, 3, 67U, (int32_T)AI_INERT_GAS_PR_2, 0,
             119)] - chartInstance->c16_PRE_AI_INERTGAS_PR;
          c16_d4 = (*chartInstance->c16_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1567U, 92, 5, 0U, (int32_T)
             DEF_GAS_LEAK_MAX_DP_INC, 0, 4999)];
          c16_b_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
            27U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c16_covrtInstance, 5U, 27U, 1U, c16_d3, c16_d4, -1,
             5U, c16_d3 >= c16_d4) != 0U);
        }

        c16_c_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance,
          5U, 27U, 0U, c16_b_temp != 0U);
        if (c16_c_out) {
          chartInstance->c16_JITTransitionAnimation[27U] = 1U;
          chartInstance->c16_is_DELAY1 = c16_IN_NO_ACTIVE_CHILD;
          chartInstance->c16_is_DELAY1 = c16_IN_ReleaseAlarm;
          chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL1 = true;
          covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 658U, (real_T)
                            chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL1);
        }
        break;

       case c16_IN_ReleaseAlarm:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 13, 0,
                          c16_IN_ReleaseAlarm);
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 13, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c16_is_DELAY1 = c16_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
  }
}

static void c16_DELAY2(SFc16_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c16_d;
  real_T c16_d1;
  real_T c16_d2;
  real_T c16_d3;
  real_T c16_d4;
  real_T c16_d5;
  uint32_T c16_u;
  boolean_T c16_b_out;
  boolean_T c16_c_out;
  boolean_T c16_d_out;
  boolean_T c16_e_out;
  boolean_T c16_guard1;
  boolean_T c16_guard2;
  boolean_T c16_out;
  boolean_T c16_temp;
  sf_temporal_value_range_check_min(chartInstance->S, 1562U, (real_T)(uint32_T)
    ((*chartInstance->c16_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
    1562U, 0, 5, 0U, (int32_T)TIME_GAS_LEAK_MIN_DP_INC, 0, 4999)] * TICK_100),
    0.0);
  c16_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 26U, 0,
    (chartInstance->c16_sfEvent == c16_event_Timer) != 0U);
  if (c16_temp) {
    c16_u = (uint32_T)((*chartInstance->c16_CPARA)[sf_eml_array_bounds_check
                       (chartInstance->S, 1562U, 6, 5, 0U, (int32_T)
                        TIME_GAS_LEAK_MIN_DP_INC, 0, 4999)] * TICK_100);
    c16_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 26U, 1,
      (chartInstance->c16_temporalCounter_i1 >= c16_u) != 0U);
  }

  c16_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance, 5U,
    26U, 0U, c16_temp != 0U);
  if (c16_out) {
    chartInstance->c16_JITTransitionAnimation[26U] = 1U;
    c16_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
      (chartInstance->S, 1609U, 3, 3, 67U, (int32_T)AI_GAS_PR_REG_OUT, 0, 119)]
      - chartInstance->c16_PRE_AI_GAS_PR;
    c16_d1 = (*chartInstance->c16_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1609U, 46, 5, 0U, (int32_T)DEF_GAS_LEAK_MIN_DP_INC, 0,
       4999)];
    c16_b_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      38U, 0U, covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 38U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      38U, 0U, c16_d, c16_d1, -1, 5U, c16_d >= c16_d1) != 0U) != 0U);
    c16_guard1 = false;
    c16_guard2 = false;
    if (c16_b_out) {
      chartInstance->c16_JITTransitionAnimation[38U] = 1U;
      c16_d2 = (*chartInstance->c16_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1647U, 1, 5, 0U, (int32_T)DEF_SINGLE_BLOCK_BLEED, 0,
         4999)];
      c16_c_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance,
        5U, 58U, 0U, covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
        58U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c16_covrtInstance, 5U, 58U, 0U, c16_d2, 0.0, -1, 0U,
         c16_d2 == 0.0) != 0U) != 0U);
      if (c16_c_out) {
        chartInstance->c16_JITTransitionAnimation[58U] = 1U;
        c16_d4 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1650U, 3, 3, 67U, (int32_T)AI_INERT_GAS_PR_2, 0,
           119)] - chartInstance->c16_PRE_AI_INERTGAS_PR;
        c16_d5 = (*chartInstance->c16_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1650U, 51, 5, 0U, (int32_T)DEF_GAS_LEAK_MIN_DP_INC,
           0, 4999)];
        c16_e_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance,
          5U, 61U, 0U, covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
          61U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c16_covrtInstance, 5U, 61U, 0U, c16_d4, c16_d5, -1, 5U,
           c16_d4 >= c16_d5) != 0U) != 0U);
        if (c16_e_out) {
          chartInstance->c16_JITTransitionAnimation[61U] = 1U;
        } else {
          chartInstance->c16_JITTransitionAnimation[59U] = 1U;
          chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL2 = true;
          covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 659U, (real_T)
                            chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL2);
          chartInstance->c16_JITTransitionAnimation[52U] = 1U;
          chartInstance->c16_JITTransitionAnimation[31U] = 1U;
        }

        c16_guard1 = true;
      } else {
        c16_d3 = (*chartInstance->c16_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1592U, 3, 5, 0U, (int32_T)DEF_SINGLE_BLOCK_BLEED, 0,
           4999)];
        c16_d_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance,
          5U, 34U, 0U, (!covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
          34U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c16_covrtInstance, 5U, 34U, 0U, c16_d3, 0.0, -1, 0U,
           c16_d3 == 0.0) != 0U)) != 0U);
        if (c16_d_out) {
          chartInstance->c16_JITTransitionAnimation[34U] = 1U;
          chartInstance->c16_JITTransitionAnimation[60U] = 1U;
          c16_guard1 = true;
        } else {
          c16_guard2 = true;
        }
      }
    } else {
      c16_guard2 = true;
    }

    if (c16_guard2) {
      chartInstance->c16_JITTransitionAnimation[33U] = 1U;
      chartInstance->c16_JITTransitionAnimation[49U] = 1U;
      sECU_baseline_SLocalData.m_m_LGAS_LEAKAGE_DEV[1] =
        sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
        1638U, 22, 3, 67U, (int32_T)AI_GAS_PR_REG_OUT, 0, 119)] -
        chartInstance->c16_PRE_AI_GAS_PR;
      sECU_baseline_SLocalData.m_m_LMEM_GT_LK_STEP_2 = true;
      sECU_baseline_SLocalData.m_m_LGAS_PR_REG_OUT_D1 = false;
      chartInstance->c16_JITTransitionAnimation[48U] = 1U;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1637U, 2, 3, 146U, (int32_T)DO_GAS_VALVE_1, 0, 89)] = (boolean_T)CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1637U, 29, 3, 146U, (int32_T)DO_GAS_VALVE_2, 0, 89)] = (boolean_T)CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1637U, 56, 3, 146U, (int32_T)DO_VENTING_VALVE_1, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1637U, 88, 3, 146U, (int32_T)DO_VENTING_VALVE_2, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1637U, 119, 3, 146U, (int32_T)DO_VENTING_VALVE_3, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1637U, 149, 3, 146U, (int32_T)DO_DEGASING_VALVE_1, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1637U, 181, 3, 146U, (int32_T)DO_DEGASING_VALVE_2, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1637U, 214, 3, 146U, (int32_T)DO_INERT_GAS_VLAVE_1, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1637U, 255, 3, 146U, (int32_T)DO_INERT_GAS_VLAVE_2, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_MSG_FAIL_LEAKAGE_TEST = 1;
      sECU_baseline_SLocalData.m_m_LMEM_GT_LK = true;
      chartInstance->c16_JITTransitionAnimation[30U] = 1U;
      chartInstance->c16_JITTransitionAnimation[40U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_TEST = false;
      sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_FINISHED = true;
      sECU_baseline_SLocalData.m_m_STEP[80] = true;
      chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
      chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO = c16_IN_GAS_LEAKAGE_TEST;
    }

    if (c16_guard1) {
      chartInstance->c16_JITTransitionAnimation[54U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP[22] = true;
      sECU_baseline_SLocalData.m_m_STEP[71] = true;
      sECU_baseline_SLocalData.m_m_LGAS_PR_REG_OUT_D1 = false;
      sECU_baseline_SLocalData.m_m_LGAS_LEAKAGE_DEV[1] =
        sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
        1643U, 68, 3, 67U, (int32_T)AI_GAS_PR_REG_OUT, 0, 119)] -
        chartInstance->c16_PRE_AI_GAS_PR;
      sECU_baseline_SLocalData.m_m_LINERTLGAS_LEAKAGE_DEV[1] =
        sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
        1643U, 138, 3, 67U, (int32_T)AI_INERT_GAS_PR_2, 0, 119)] -
        chartInstance->c16_PRE_AI_INERTGAS_PR;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1643U, 185, 3, 146U, (int32_T)DO_GAS_VALVE_1, 0, 89)] = (boolean_T)CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1643U, 212, 3, 146U, (int32_T)DO_INERT_GAS_VLAVE_1, 0, 89)] = (boolean_T)
        CLOSE;
      chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
      chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO = c16_IN_DELAY_C3;
      chartInstance->c16_temporalCounter_i1 = 0U;
    }
  }
}

static void c16_DELAY3(SFc16_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c16_d;
  real_T c16_d1;
  real_T c16_d2;
  real_T c16_d3;
  real_T c16_d4;
  uint32_T c16_u;
  boolean_T c16_b;
  boolean_T c16_b_out;
  boolean_T c16_b_temp;
  boolean_T c16_c_out;
  boolean_T c16_out;
  boolean_T c16_temp;
  sf_temporal_value_range_check_min(chartInstance->S, 1652U, (real_T)(uint32_T)
    ((*chartInstance->c16_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
    1652U, 0, 5, 0U, (int32_T)TIME_GAS_LEAK_MAX_DP_DEC, 0, 4999)] * TICK_100),
    0.0);
  c16_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 63U, 0,
    (chartInstance->c16_sfEvent == c16_event_Timer) != 0U);
  if (c16_temp) {
    c16_u = (uint32_T)((*chartInstance->c16_CPARA)[sf_eml_array_bounds_check
                       (chartInstance->S, 1652U, 6, 5, 0U, (int32_T)
                        TIME_GAS_LEAK_MAX_DP_DEC, 0, 4999)] * TICK_100);
    c16_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 63U, 1,
      (chartInstance->c16_temporalCounter_i1 >= c16_u) != 0U);
  }

  c16_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance, 5U,
    63U, 0U, c16_temp != 0U);
  if (c16_out) {
    chartInstance->c16_JITTransitionAnimation[63U] = 1U;
    chartInstance->c16_JITTransitionAnimation[64U] = 1U;
    sECU_baseline_SLocalData.m_m_LGAS_LEAKAGE_DEV[2] =
      sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
      1653U, 23, 3, 67U, (int32_T)AI_GAS_PR_REG_OUT, 0, 119)] -
      chartInstance->c16_PRE_AI_GAS_PR;
    sECU_baseline_SLocalData.m_m_LINERTLGAS_LEAKAGE_DEV[2] =
      sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
      1653U, 93, 3, 67U, (int32_T)AI_INERT_GAS_PR_2, 0, 119)] -
      chartInstance->c16_PRE_AI_INERTGAS_PR;
    chartInstance->c16_JITTransitionAnimation[55U] = 1U;
    sECU_baseline_SLocalData.m_m_STEP[23] = true;
    sECU_baseline_SLocalData.m_m_MSG_FAIL_LEAKAGE_TEST = 2;
    sECU_baseline_SLocalData.m_m_MSG_FAIL_INERT_LEAKAGE_TEST =
      (chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL1 ||
       chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL2 ||
       chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL3);
    c16_b = sECU_baseline_SLocalData.m_m_MSG_FAIL_INERT_LEAKAGE_TEST;
    sf_mex_printf("%s =\\n", "MSG_FAIL_INERT_LEAKAGE_TEST");
    sf_mex_call(chartInstance->c16_fEmlrtCtx, NULL, "disp", 0U, 1U, 3, c16_b);
    sECU_baseline_SLocalData.m_m_STEP[72] =
      !sECU_baseline_SLocalData.m_m_MSG_FAIL_INERT_LEAKAGE_TEST;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1644U, 203, 3, 146U, (int32_T)DO_GAS_VALVE_1, 0, 89)] = (boolean_T)OPEN;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1644U, 230, 3, 146U, (int32_T)DO_DEGASING_VALVE_1, 0, 89)] = (boolean_T)
      CLOSE;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1644U, 262, 3, 146U, (int32_T)DO_DEGASING_VALVE_2, 0, 89)] = (boolean_T)
      CLOSE;
    switch (chartInstance->c16_is_DELAY3) {
     case c16_IN_InitState:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 17, 1,
                        c16_IN_InitState);
      chartInstance->c16_is_DELAY3 = c16_IN_NO_ACTIVE_CHILD;
      break;

     case c16_IN_ReleaseAlarm:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 17, 1,
                        c16_IN_ReleaseAlarm);
      chartInstance->c16_is_DELAY3 = c16_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 17, 1, 0);
      chartInstance->c16_is_DELAY3 = c16_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
    chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO = c16_IN_DELAY5;
    chartInstance->c16_temporalCounter_i1 = 0U;
  } else {
    c16_d = chartInstance->c16_PRE_AI_GAS_PR -
      sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
      1603U, 18, 3, 67U, (int32_T)AI_GAS_PR_REG_OUT, 0, 119)];
    c16_d1 = (*chartInstance->c16_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1603U, 46, 5, 0U, (int32_T)DEF_GAS_LEAK_MAX_DP_DEC, 0,
       4999)];
    c16_b_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      37U, 0U, covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 37U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      37U, 0U, c16_d, c16_d1, -1, 5U, c16_d >= c16_d1) != 0U) != 0U);
    if (c16_b_out) {
      chartInstance->c16_JITTransitionAnimation[37U] = 1U;
      chartInstance->c16_JITTransitionAnimation[50U] = 1U;
      sECU_baseline_SLocalData.m_m_LGAS_LEAKAGE_DEV[2] =
        sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
        1639U, 22, 3, 67U, (int32_T)AI_GAS_PR_REG_OUT, 0, 119)] -
        chartInstance->c16_PRE_AI_GAS_PR;
      sECU_baseline_SLocalData.m_m_LMEM_GT_LK_STEP_3 = true;
      chartInstance->c16_JITTransitionAnimation[48U] = 1U;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1637U, 2, 3, 146U, (int32_T)DO_GAS_VALVE_1, 0, 89)] = (boolean_T)CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1637U, 29, 3, 146U, (int32_T)DO_GAS_VALVE_2, 0, 89)] = (boolean_T)CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1637U, 56, 3, 146U, (int32_T)DO_VENTING_VALVE_1, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1637U, 88, 3, 146U, (int32_T)DO_VENTING_VALVE_2, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1637U, 119, 3, 146U, (int32_T)DO_VENTING_VALVE_3, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1637U, 149, 3, 146U, (int32_T)DO_DEGASING_VALVE_1, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1637U, 181, 3, 146U, (int32_T)DO_DEGASING_VALVE_2, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1637U, 214, 3, 146U, (int32_T)DO_INERT_GAS_VLAVE_1, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1637U, 255, 3, 146U, (int32_T)DO_INERT_GAS_VLAVE_2, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_MSG_FAIL_LEAKAGE_TEST = 1;
      sECU_baseline_SLocalData.m_m_LMEM_GT_LK = true;
      chartInstance->c16_JITTransitionAnimation[30U] = 1U;
      chartInstance->c16_JITTransitionAnimation[40U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_TEST = false;
      sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_FINISHED = true;
      sECU_baseline_SLocalData.m_m_STEP[80] = true;
      switch (chartInstance->c16_is_DELAY3) {
       case c16_IN_InitState:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 17, 1,
                          c16_IN_InitState);
        chartInstance->c16_is_DELAY3 = c16_IN_NO_ACTIVE_CHILD;
        break;

       case c16_IN_ReleaseAlarm:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 17, 1,
                          c16_IN_ReleaseAlarm);
        chartInstance->c16_is_DELAY3 = c16_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 17, 1, 0);
        chartInstance->c16_is_DELAY3 = c16_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
      chartInstance->c16_is_GAS_LEAKAGE_TEST_PRO = c16_IN_GAS_LEAKAGE_TEST;
    } else {
      switch (chartInstance->c16_is_DELAY3) {
       case c16_IN_InitState:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 17, 0,
                          c16_IN_InitState);
        c16_d2 = (*chartInstance->c16_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1616U, 3, 5, 0U, (int32_T)DEF_SINGLE_BLOCK_BLEED, 0,
           4999)];
        c16_b_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
          41U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c16_covrtInstance, 5U, 41U, 0U, c16_d2, 0.0, -1, 0U,
           c16_d2 == 0.0) != 0U);
        if (c16_b_temp) {
          c16_d3 = chartInstance->c16_PRE_AI_INERTGAS_PR -
            sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 1616U, 62, 3, 67U, (int32_T)AI_INERT_GAS_PR_2, 0,
             119)];
          c16_d4 = (*chartInstance->c16_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1616U, 89, 5, 0U, (int32_T)
             DEF_INERT_GAS_LEAK_MAX_DP_DEC, 0, 4999)];
          c16_b_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
            41U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c16_covrtInstance, 5U, 41U, 1U, c16_d3, c16_d4, -1,
             5U, c16_d3 >= c16_d4) != 0U);
        }

        c16_c_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance,
          5U, 41U, 0U, c16_b_temp != 0U);
        if (c16_c_out) {
          chartInstance->c16_JITTransitionAnimation[41U] = 1U;
          chartInstance->c16_is_DELAY3 = c16_IN_NO_ACTIVE_CHILD;
          chartInstance->c16_is_DELAY3 = c16_IN_ReleaseAlarm;
          chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL3 = true;
          covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 660U, (real_T)
                            chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL3);
        }
        break;

       case c16_IN_ReleaseAlarm:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 17, 0,
                          c16_IN_ReleaseAlarm);
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 17, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c16_is_DELAY3 = c16_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
  }
}

static void c16_CONTROL_AIR_VALVE_BLK(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c16_d;
  real_T c16_d1;
  int16_T c16_i;
  int16_T c16_i1;
  boolean_T c16_b;
  boolean_T c16_b_out;
  boolean_T c16_b_temp;
  boolean_T c16_c_out;
  boolean_T c16_c_temp;
  boolean_T c16_d_out;
  boolean_T c16_d_temp;
  boolean_T c16_e_out;
  boolean_T c16_e_temp;
  boolean_T c16_f_out;
  boolean_T c16_f_temp;
  boolean_T c16_g_out;
  boolean_T c16_g_temp;
  boolean_T c16_guard1;
  boolean_T c16_h_out;
  boolean_T c16_i_out;
  boolean_T c16_out;
  boolean_T c16_temp;
  c16_guard1 = false;
  switch (chartInstance->c16_is_CONTROL_AIR_VALVE_BLK) {
   case c16_IN_CONTROL_AIR_VALVE_PRO:
    covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 5, 0,
                      c16_IN_CONTROL_AIR_VALVE_PRO);
    c16_d = (*chartInstance->c16_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1791U, 3, 5, 0U, (int32_T)DEF_CONTROL_AIR_VALVE, 0,
       4999)];
    c16_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 117U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      117U, 0U, c16_d, 1.0, -1, 0U, c16_d == 1.0) != 0U);
    if (c16_temp) {
      c16_get_ENGINE_CTRL(chartInstance);
      c16_get_ENGINE_CTRL(chartInstance);
      c16_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 117U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c16_covrtInstance, 5U, 117U, 1U, (real_T)
         *chartInstance->c16_ENGINE_CTRL_address, 1.0, 0, 0U, (int32_T)
         *chartInstance->c16_ENGINE_CTRL_address) != 0U);
    }

    c16_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      117U, 0U, (!c16_temp) != 0U);
    if (c16_out) {
      chartInstance->c16_JITTransitionAnimation[117U] = 1U;
      switch (chartInstance->c16_is_CONTROL_AIR_VALVE_PRO) {
       case c16_IN_CONTROL_AIR_VALVE_SEQ:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 6, 1,
                          c16_IN_CONTROL_AIR_VALVE_SEQ);
        chartInstance->c16_is_CONTROL_AIR_VALVE_PRO = c16_IN_NO_ACTIVE_CHILD;
        break;

       case c16_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 6, 1,
                          c16_IN_DELAY);
        chartInstance->c16_is_CONTROL_AIR_VALVE_PRO = c16_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 6, 1, 0);
        chartInstance->c16_is_CONTROL_AIR_VALVE_PRO = c16_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c16_is_CONTROL_AIR_VALVE_BLK = c16_IN_NO_ACTIVE_CHILD;
      chartInstance->c16_is_CONTROL_AIR_VALVE_BLK = c16_IN_INT;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1792U, 4, 3, 146U, (int32_T)DO_CONTROL_AIR_VALVE, 0, 89)] = false;
    } else {
      switch (chartInstance->c16_is_CONTROL_AIR_VALVE_PRO) {
       case c16_IN_CONTROL_AIR_VALVE_SEQ:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 6, 0,
                          c16_IN_CONTROL_AIR_VALVE_SEQ);
        sf_temporal_value_range_check_min(chartInstance->S, 1800U, 1.0, 0.0);
        c16_d_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
          120U, 0, (chartInstance->c16_sfEvent == c16_event_Timer) != 0U);
        if (c16_d_temp) {
          c16_d_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
            120U, 1, (chartInstance->c16_temporalCounter_i6 >= 1U) != 0U);
        }

        c16_d_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance,
          5U, 120U, 0U, c16_d_temp != 0U);
        if (c16_d_out) {
          chartInstance->c16_JITTransitionAnimation[120U] = 1U;
          c16_f_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
            125U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
          if (!c16_f_temp) {
            c16_f_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
              125U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
          }

          c16_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c16_covrtInstance, 5U, 125U, 0U, (!c16_f_temp) != 0U);
          if (c16_f_out) {
            chartInstance->c16_JITTransitionAnimation[125U] = 1U;
            chartInstance->c16_JITTransitionAnimation[119U] = 1U;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 1799U, 1, 3, 146U, (int32_T)
               DO_CONTROL_AIR_VALVE, 0, 89)] = false;
            c16_guard1 = true;
          } else {
            c16_g_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
              126U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
            if (!c16_g_temp) {
              c16_g_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance,
                5U, 126U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) !=
                0U);
            }

            c16_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c16_covrtInstance, 5U, 126U, 0U, c16_g_temp != 0U);
            if (c16_g_out) {
              chartInstance->c16_JITTransitionAnimation[126U] = 1U;
              c16_i = (int16_T)
                sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 1807U, 1, 3, 146U, (int32_T)
                 DO_CONTROL_AIR_VALVE, 0, 89)];
              c16_h_out = covrtTransitionDecUpdateFcn
                (chartInstance->c16_covrtInstance, 5U, 127U, 0U,
                 covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 127U,
                                    0, (boolean_T)covrtRelationalopUpdateFcn
                                    (chartInstance->c16_covrtInstance, 5U, 127U,
                   0U, (real_T)c16_i, 0.0, 0, 0U, c16_i == 0) != 0U) != 0U);
              if (c16_h_out) {
                chartInstance->c16_JITTransitionAnimation[127U] = 1U;
                chartInstance->c16_is_CONTROL_AIR_VALVE_PRO =
                  c16_IN_NO_ACTIVE_CHILD;
                chartInstance->c16_is_CONTROL_AIR_VALVE_PRO = c16_IN_DELAY;
                chartInstance->c16_temporalCounter_i6 = 0U;
              } else {
                c16_i1 = (int16_T)
                  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                  (chartInstance->S, 1801U, 1, 3, 146U, (int32_T)
                   DO_CONTROL_AIR_VALVE, 0, 89)];
                c16_i_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c16_covrtInstance, 5U, 121U, 0U,
                   covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 121U,
                                      0, (boolean_T)covrtRelationalopUpdateFcn
                                      (chartInstance->c16_covrtInstance, 5U,
                     121U, 0U, (real_T)c16_i1, 1.0, 0, 0U, c16_i1 == 1) != 0U)
                   != 0U);
                if (c16_i_out) {
                  chartInstance->c16_JITTransitionAnimation[121U] = 1U;
                  c16_guard1 = true;
                }
              }
            }
          }
        }
        break;

       case c16_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 6, 0,
                          c16_IN_DELAY);
        c16_c_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
          122U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
        if (!c16_c_temp) {
          c16_c_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
            122U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
        }

        c16_c_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance,
          5U, 122U, 0U, (!c16_c_temp) != 0U);
        if (c16_c_out) {
          chartInstance->c16_JITTransitionAnimation[122U] = 1U;
          chartInstance->c16_is_CONTROL_AIR_VALVE_PRO = c16_IN_NO_ACTIVE_CHILD;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 1802U, 50, 3, 146U, (int32_T)DO_CONTROL_AIR_VALVE,
             0, 89)] = false;
          c16_b = sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 1802U, 50, 3, 146U, (int32_T)DO_CONTROL_AIR_VALVE,
             0, 89)];
          sf_mex_printf("%s =\\n", "LDO[DO_CONTROL_AIR_VALVE]");
          sf_mex_call(chartInstance->c16_fEmlrtCtx, NULL, "disp", 0U, 1U, 3,
                      c16_b);
          chartInstance->c16_is_CONTROL_AIR_VALVE_PRO =
            c16_IN_CONTROL_AIR_VALVE_SEQ;
          chartInstance->c16_temporalCounter_i6 = 0U;
        } else {
          sf_temporal_value_range_check_min(chartInstance->S, 1804U, (real_T)
            (uint32_T)(10 * TICK_100), 0.0);
          c16_e_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
            124U, 0, (chartInstance->c16_sfEvent == c16_event_Timer) != 0U);
          if (c16_e_temp) {
            c16_e_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
              124U, 1, (chartInstance->c16_temporalCounter_i6 >= (uint32_T)(10 *
              TICK_100)) != 0U);
          }

          c16_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c16_covrtInstance, 5U, 124U, 0U, c16_e_temp != 0U);
          if (c16_e_out) {
            chartInstance->c16_JITTransitionAnimation[124U] = 1U;
            chartInstance->c16_JITTransitionAnimation[123U] = 1U;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 1803U, 1, 3, 146U, (int32_T)
               DO_CONTROL_AIR_VALVE, 0, 89)] = true;
            chartInstance->c16_is_CONTROL_AIR_VALVE_PRO = c16_IN_NO_ACTIVE_CHILD;
            chartInstance->c16_is_CONTROL_AIR_VALVE_PRO =
              c16_IN_CONTROL_AIR_VALVE_SEQ;
            chartInstance->c16_temporalCounter_i6 = 0U;
          }
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 6, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c16_is_CONTROL_AIR_VALVE_PRO = c16_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   case c16_IN_INT:
    covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 5, 0, c16_IN_INT);
    c16_d1 = (*chartInstance->c16_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1790U, 1, 5, 0U, (int32_T)DEF_CONTROL_AIR_VALVE, 0,
       4999)];
    c16_b_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 116U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c16_covrtInstance,
      5U, 116U, 0U, c16_d1, 1.0, -1, 0U, c16_d1 == 1.0) != 0U);
    if (c16_b_temp) {
      c16_get_ENGINE_CTRL(chartInstance);
      c16_get_ENGINE_CTRL(chartInstance);
      c16_b_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 116U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c16_covrtInstance, 5U, 116U, 1U, (real_T)
         *chartInstance->c16_ENGINE_CTRL_address, 1.0, 0, 0U, (int32_T)
         *chartInstance->c16_ENGINE_CTRL_address) != 0U);
    }

    c16_b_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      116U, 0U, c16_b_temp != 0U);
    if (c16_b_out) {
      chartInstance->c16_JITTransitionAnimation[116U] = 1U;
      chartInstance->c16_is_CONTROL_AIR_VALVE_BLK = c16_IN_NO_ACTIVE_CHILD;
      chartInstance->c16_is_CONTROL_AIR_VALVE_BLK = c16_IN_CONTROL_AIR_VALVE_PRO;
      chartInstance->c16_JITTransitionAnimation[118U] = 1U;
      chartInstance->c16_is_CONTROL_AIR_VALVE_PRO = c16_IN_CONTROL_AIR_VALVE_SEQ;
      chartInstance->c16_temporalCounter_i6 = 0U;
    } else {
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1792U, 4, 3, 146U, (int32_T)DO_CONTROL_AIR_VALVE, 0, 89)] = false;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 5, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c16_is_CONTROL_AIR_VALVE_BLK = c16_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c16_guard1) {
    chartInstance->c16_is_CONTROL_AIR_VALVE_PRO = c16_IN_NO_ACTIVE_CHILD;
    chartInstance->c16_is_CONTROL_AIR_VALVE_PRO = c16_IN_CONTROL_AIR_VALVE_SEQ;
    chartInstance->c16_temporalCounter_i6 = 0U;
  }
}

static void c16_GAS_LEAKAGE_TEST_PRO(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c16_b_out;
  boolean_T c16_b_temp;
  boolean_T c16_c_out;
  boolean_T c16_c_temp;
  boolean_T c16_d_out;
  boolean_T c16_d_temp;
  boolean_T c16_e_out;
  boolean_T c16_e_temp;
  boolean_T c16_out;
  boolean_T c16_temp;
  c16_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 77U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c16_covrtInstance, 5U,
    77U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_FINISHED, 1.0,
    0, 0U, (int32_T)sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_FINISHED) !=
    0U);
  if (!c16_temp) {
    c16_temp = !covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 77U, 1,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      77U, 1U, (real_T)
      sECU_baseline_SLocalData.m_m_STEP_TEST_MODE_GAS_LEAKAGE_TEST, 1.0, 0, 0U,
      (int32_T)sECU_baseline_SLocalData.m_m_STEP_TEST_MODE_GAS_LEAKAGE_TEST) !=
      0U);
  }

  c16_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance, 5U,
    77U, 0U, c16_temp != 0U);
  if (c16_out) {
    chartInstance->c16_JITTransitionAnimation[77U] = 1U;
    switch (chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO) {
     case c16_IN_DELAY1:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 49, 1,
                        c16_IN_DELAY1);
      switch (chartInstance->c16_b_is_DELAY1) {
       case c16_IN_InitState:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 50, 1,
                          c16_IN_InitState);
        chartInstance->c16_b_is_DELAY1 = c16_IN_NO_ACTIVE_CHILD;
        break;

       case c16_IN_ReleaseAlarm:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 50, 1,
                          c16_IN_ReleaseAlarm);
        chartInstance->c16_b_is_DELAY1 = c16_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 50, 1, 0);
        chartInstance->c16_b_is_DELAY1 = c16_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
      break;

     case c16_IN_DELAY2:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 49, 1,
                        c16_IN_DELAY2);
      chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
      break;

     case c16_IN_DELAY3:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 49, 1,
                        c16_IN_DELAY3);
      switch (chartInstance->c16_b_is_DELAY3) {
       case c16_IN_InitState:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 54, 1,
                          c16_IN_InitState);
        chartInstance->c16_b_is_DELAY3 = c16_IN_NO_ACTIVE_CHILD;
        break;

       case c16_IN_ReleaseAlarm:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 54, 1,
                          c16_IN_ReleaseAlarm);
        chartInstance->c16_b_is_DELAY3 = c16_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 54, 1, 0);
        chartInstance->c16_b_is_DELAY3 = c16_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
      break;

     case c16_IN_DELAY5:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 49, 1,
                        c16_IN_DELAY5);
      chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
      break;

     case c16_IN_DELAY_C1:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 49, 1,
                        c16_IN_DELAY_C1);
      chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
      break;

     case c16_IN_DELAY_C2:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 49, 1,
                        c16_IN_DELAY_C2);
      chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
      break;

     case c16_IN_DELAY_C3:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 49, 1,
                        c16_IN_DELAY_C3);
      chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
      break;

     case c16_IN_END:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 49, 1, c16_IN_END);
      chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
      break;

     case c16_b_IN_GAS_LEAKAGE_TEST:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 49, 1,
                        c16_b_IN_GAS_LEAKAGE_TEST);
      chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 49, 1, 0);
      chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c16_is_TEST_MODE_GAS_LEAKAGE_TEST_GRU =
      c16_IN_NO_ACTIVE_CHILD;
    chartInstance->c16_is_TEST_MODE_GAS_LEAKAGE_TEST_GRU = c16_IN_STATE1;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1687U, 11, 3, 146U, (int32_T)DO_GAS_VALVE_1, 0, 89)] = (boolean_T)CLOSE;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1687U, 38, 3, 146U, (int32_T)DO_GAS_VALVE_2, 0, 89)] = (boolean_T)CLOSE;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1687U, 65, 3, 146U, (int32_T)DO_VENTING_VALVE_1, 0, 89)] = (boolean_T)
      CLOSE;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1687U, 96, 3, 146U, (int32_T)DO_VENTING_VALVE_2, 0, 89)] = (boolean_T)OPEN;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1687U, 126, 3, 146U, (int32_T)DO_VENTING_VALVE_3, 0, 89)] = (boolean_T)
      OPEN;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1687U, 156, 3, 146U, (int32_T)DO_DEGASING_VALVE_1, 0, 89)] = (boolean_T)
      OPEN;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1687U, 186, 3, 146U, (int32_T)DO_DEGASING_VALVE_2, 0, 89)] = (boolean_T)
      OPEN;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1687U, 217, 3, 146U, (int32_T)DO_INERT_GAS_VLAVE_1, 0, 89)] = (boolean_T)
      CLOSE;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1687U, 249, 3, 146U, (int32_T)DO_INERT_GAS_VLAVE_2, 0, 89)] = (boolean_T)
      CLOSE;
  } else {
    switch (chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO) {
     case c16_IN_DELAY1:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 49, 0,
                        c16_IN_DELAY1);
      c16_b_DELAY1(chartInstance);
      break;

     case c16_IN_DELAY2:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 49, 0,
                        c16_IN_DELAY2);
      c16_b_DELAY2(chartInstance);
      break;

     case c16_IN_DELAY3:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 49, 0,
                        c16_IN_DELAY3);
      c16_b_DELAY3(chartInstance);
      break;

     case c16_IN_DELAY5:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 49, 0,
                        c16_IN_DELAY5);
      sf_temporal_value_range_check_min(chartInstance->S, 1725U, 1.0, 0.0);
      c16_b_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 89U,
        0, (chartInstance->c16_sfEvent == c16_event_Timer) != 0U);
      if (c16_b_temp) {
        c16_b_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
          89U, 1, (chartInstance->c16_temporalCounter_i7 >= 1U) != 0U);
      }

      c16_b_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance,
        5U, 89U, 0U, c16_b_temp != 0U);
      if (c16_b_out) {
        chartInstance->c16_JITTransitionAnimation[89U] = 1U;
        chartInstance->c16_JITTransitionAnimation[81U] = 1U;
        chartInstance->c16_JITTransitionAnimation[79U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_FINISHED = true;
        sECU_baseline_SLocalData.m_m_STEP[80] = true;
        chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
        chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_END;
      }
      break;

     case c16_IN_DELAY_C1:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 49, 0,
                        c16_IN_DELAY_C1);
      sf_temporal_value_range_check_min(chartInstance->S, 1718U, 1.0, 0.0);
      c16_c_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 82U,
        0, (chartInstance->c16_sfEvent == c16_event_Timer) != 0U);
      if (c16_c_temp) {
        c16_c_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
          82U, 1, (chartInstance->c16_temporalCounter_i7 >= 1U) != 0U);
      }

      c16_c_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance,
        5U, 82U, 0U, c16_c_temp != 0U);
      if (c16_c_out) {
        chartInstance->c16_JITTransitionAnimation[82U] = 1U;
        chartInstance->c16_JITTransitionAnimation[83U] = 1U;
        chartInstance->c16_PRE_AI_GAS_PR =
          sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1719U, 17, 3, 67U, (int32_T)AI_GAS_PR_REG_OUT, 0,
           119)];
        covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 661U,
                          chartInstance->c16_PRE_AI_GAS_PR);
        chartInstance->c16_PRE_AI_INERTGAS_PR =
          sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1719U, 62, 3, 67U, (int32_T)AI_INERT_GAS_PR_2, 0,
           119)];
        covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 662U,
                          chartInstance->c16_PRE_AI_INERTGAS_PR);
        chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
        chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_DELAY1;
        chartInstance->c16_temporalCounter_i7 = 0U;
        chartInstance->c16_JITTransitionAnimation[111U] = 1U;
        chartInstance->c16_b_is_DELAY1 = c16_IN_InitState;
        chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL1 = false;
        covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 658U, (real_T)
                          chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL1);
      }
      break;

     case c16_IN_DELAY_C2:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 49, 0,
                        c16_IN_DELAY_C2);
      sf_temporal_value_range_check_min(chartInstance->S, 1729U, 1.0, 0.0);
      c16_d_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 93U,
        0, (chartInstance->c16_sfEvent == c16_event_Timer) != 0U);
      if (c16_d_temp) {
        c16_d_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
          93U, 1, (chartInstance->c16_temporalCounter_i7 >= 1U) != 0U);
      }

      c16_d_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance,
        5U, 93U, 0U, c16_d_temp != 0U);
      if (c16_d_out) {
        chartInstance->c16_JITTransitionAnimation[93U] = 1U;
        chartInstance->c16_JITTransitionAnimation[94U] = 1U;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1730U, 1, 3, 146U, (int32_T)DO_GAS_VALVE_1, 0, 89)] = (boolean_T)OPEN;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1730U, 27, 3, 146U, (int32_T)DO_INERT_GAS_VLAVE_1, 0, 89)] =
          (boolean_T)OPEN;
        chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
        chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_DELAY2;
        chartInstance->c16_temporalCounter_i7 = 0U;
      }
      break;

     case c16_IN_DELAY_C3:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 49, 0,
                        c16_IN_DELAY_C3);
      sf_temporal_value_range_check_min(chartInstance->S, 1742U, 1.0, 0.0);
      c16_e_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 106U,
        0, (chartInstance->c16_sfEvent == c16_event_Timer) != 0U);
      if (c16_e_temp) {
        c16_e_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
          106U, 1, (chartInstance->c16_temporalCounter_i7 >= 1U) != 0U);
      }

      c16_e_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance,
        5U, 106U, 0U, c16_e_temp != 0U);
      if (c16_e_out) {
        chartInstance->c16_JITTransitionAnimation[106U] = 1U;
        chartInstance->c16_JITTransitionAnimation[107U] = 1U;
        chartInstance->c16_PRE_AI_GAS_PR =
          sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1743U, 17, 3, 67U, (int32_T)AI_GAS_PR_REG_OUT, 0,
           119)];
        covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 661U,
                          chartInstance->c16_PRE_AI_GAS_PR);
        chartInstance->c16_PRE_AI_INERTGAS_PR =
          sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1743U, 63, 3, 67U, (int32_T)AI_INERT_GAS_PR_2, 0,
           119)];
        covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 662U,
                          chartInstance->c16_PRE_AI_INERTGAS_PR);
        chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
        chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_DELAY3;
        chartInstance->c16_temporalCounter_i7 = 0U;
        chartInstance->c16_JITTransitionAnimation[113U] = 1U;
        chartInstance->c16_b_is_DELAY3 = c16_IN_InitState;
        chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL3 = false;
        covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 660U, (real_T)
                          chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL3);
      }
      break;

     case c16_IN_END:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 49, 0, c16_IN_END);
      break;

     case c16_b_IN_GAS_LEAKAGE_TEST:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 49, 0,
                        c16_b_IN_GAS_LEAKAGE_TEST);
      chartInstance->c16_JITTransitionAnimation[80U] = 1U;
      sECU_baseline_SLocalData.m_m_LGAS_LEAKAGE_DEV[0] = 0.0;
      sECU_baseline_SLocalData.m_m_LGAS_LEAKAGE_DEV[1] = 0.0;
      sECU_baseline_SLocalData.m_m_LGAS_LEAKAGE_DEV[2] = 0.0;
      sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
        1716U, 71, 3, 97U, (int32_T)AO_MAIN_GAS_PR_CTRL_SET, 0, 14)] =
        (*chartInstance->c16_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
        1716U, 101, 5, 0U, (int32_T)DEF_GAS_PR_SET_VALUE, 0, 4999)];
      sECU_baseline_SLocalData.m_m_STEP[20] = true;
      sECU_baseline_SLocalData.m_m_STEP[69] = true;
      sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_FINISHED = false;
      sECU_baseline_SLocalData.m_m_LMEM_GLT_STEP_1 = true;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1716U, 285, 3, 146U, (int32_T)DO_VENTING_VALVE_2, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1716U, 316, 3, 146U, (int32_T)DO_VENTING_VALVE_3, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1716U, 349, 3, 146U, (int32_T)DO_INERT_GAS_VLAVE_1, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1716U, 390, 3, 146U, (int32_T)DO_INERT_GAS_VLAVE_2, 0, 89)] = (boolean_T)
        CLOSE;
      chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
      chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_DELAY_C1;
      chartInstance->c16_temporalCounter_i7 = 0U;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 49, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
      break;
    }
  }
}

static void c16_b_DELAY1(SFc16_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c16_d;
  real_T c16_d1;
  real_T c16_d2;
  real_T c16_d3;
  real_T c16_d4;
  uint32_T c16_u;
  boolean_T c16_b_out;
  boolean_T c16_b_temp;
  boolean_T c16_c_out;
  boolean_T c16_out;
  boolean_T c16_temp;
  sf_temporal_value_range_check_min(chartInstance->S, 1726U, (real_T)(uint32_T)
    ((*chartInstance->c16_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
    1726U, 0, 5, 0U, (int32_T)TIME_GAS_LEAK_MAX_DP_INC, 0, 4999)] * TICK_100),
    0.0);
  c16_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 90U, 0,
    (chartInstance->c16_sfEvent == c16_event_Timer) != 0U);
  if (c16_temp) {
    c16_u = (uint32_T)((*chartInstance->c16_CPARA)[sf_eml_array_bounds_check
                       (chartInstance->S, 1726U, 6, 5, 0U, (int32_T)
                        TIME_GAS_LEAK_MAX_DP_INC, 0, 4999)] * TICK_100);
    c16_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 90U, 1,
      (chartInstance->c16_temporalCounter_i7 >= c16_u) != 0U);
  }

  c16_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance, 5U,
    90U, 0U, c16_temp != 0U);
  if (c16_out) {
    chartInstance->c16_JITTransitionAnimation[90U] = 1U;
    chartInstance->c16_JITTransitionAnimation[91U] = 1U;
    sECU_baseline_SLocalData.m_m_STEP[21] = true;
    sECU_baseline_SLocalData.m_m_STEP[70] = true;
    sECU_baseline_SLocalData.m_m_LGAS_PR_REG_OUT_D1 = true;
    sECU_baseline_SLocalData.m_m_LGAS_LEAKAGE_DEV[0] =
      sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
      1727U, 69, 3, 67U, (int32_T)AI_GAS_PR_REG_OUT, 0, 119)] -
      chartInstance->c16_PRE_AI_GAS_PR;
    sECU_baseline_SLocalData.m_m_LINERTLGAS_LEAKAGE_DEV[0] =
      sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
      1727U, 139, 3, 67U, (int32_T)AI_INERT_GAS_PR_2, 0, 119)] -
      chartInstance->c16_PRE_AI_INERTGAS_PR;
    chartInstance->c16_PRE_AI_GAS_PR =
      sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
      1727U, 202, 3, 67U, (int32_T)AI_GAS_PR_REG_OUT, 0, 119)];
    covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 661U,
                      chartInstance->c16_PRE_AI_GAS_PR);
    chartInstance->c16_PRE_AI_INERTGAS_PR =
      sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
      1727U, 247, 3, 67U, (int32_T)AI_INERT_GAS_PR_2, 0, 119)];
    covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 662U,
                      chartInstance->c16_PRE_AI_INERTGAS_PR);
    chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL2 = false;
    covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 659U, (real_T)
                      chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL2);
    switch (chartInstance->c16_b_is_DELAY1) {
     case c16_IN_InitState:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 50, 1,
                        c16_IN_InitState);
      chartInstance->c16_b_is_DELAY1 = c16_IN_NO_ACTIVE_CHILD;
      break;

     case c16_IN_ReleaseAlarm:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 50, 1,
                        c16_IN_ReleaseAlarm);
      chartInstance->c16_b_is_DELAY1 = c16_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 50, 1, 0);
      chartInstance->c16_b_is_DELAY1 = c16_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
    chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_DELAY_C2;
    chartInstance->c16_temporalCounter_i7 = 0U;
  } else {
    c16_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
      (chartInstance->S, 1722U, 3, 3, 67U, (int32_T)AI_GAS_PR_REG_OUT, 0, 119)]
      - chartInstance->c16_PRE_AI_GAS_PR;
    c16_d1 = (*chartInstance->c16_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1722U, 46, 5, 0U, (int32_T)DEF_GAS_LEAK_MAX_DP_INC, 0,
       4999)];
    c16_b_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      86U, 0U, covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 86U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      86U, 0U, c16_d, c16_d1, -1, 5U, c16_d >= c16_d1) != 0U) != 0U);
    if (c16_b_out) {
      chartInstance->c16_JITTransitionAnimation[86U] = 1U;
      chartInstance->c16_JITTransitionAnimation[85U] = 1U;
      sECU_baseline_SLocalData.m_m_LGAS_LEAKAGE_DEV[0] =
        sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
        1721U, 22, 3, 67U, (int32_T)AI_GAS_PR_REG_OUT, 0, 119)] -
        chartInstance->c16_PRE_AI_GAS_PR;
      sECU_baseline_SLocalData.m_m_LMEM_GT_LK_STEP_1 = true;
      sECU_baseline_SLocalData.m_m_LMEM_GLT_STEP_1 = false;
      chartInstance->c16_JITTransitionAnimation[84U] = 1U;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1720U, 2, 3, 146U, (int32_T)DO_GAS_VALVE_1, 0, 89)] = (boolean_T)CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1720U, 29, 3, 146U, (int32_T)DO_GAS_VALVE_2, 0, 89)] = (boolean_T)CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1720U, 56, 3, 146U, (int32_T)DO_VENTING_VALVE_1, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1720U, 88, 3, 146U, (int32_T)DO_VENTING_VALVE_2, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1720U, 119, 3, 146U, (int32_T)DO_VENTING_VALVE_3, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1720U, 149, 3, 146U, (int32_T)DO_DEGASING_VALVE_1, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1720U, 181, 3, 146U, (int32_T)DO_DEGASING_VALVE_2, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1720U, 214, 3, 146U, (int32_T)DO_INERT_GAS_VLAVE_1, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1720U, 255, 3, 146U, (int32_T)DO_INERT_GAS_VLAVE_2, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_MSG_FAIL_LEAKAGE_TEST = 1;
      sECU_baseline_SLocalData.m_m_LMEM_GT_LK = true;
      chartInstance->c16_JITTransitionAnimation[81U] = 1U;
      chartInstance->c16_JITTransitionAnimation[79U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_FINISHED = true;
      sECU_baseline_SLocalData.m_m_STEP[80] = true;
      switch (chartInstance->c16_b_is_DELAY1) {
       case c16_IN_InitState:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 50, 1,
                          c16_IN_InitState);
        chartInstance->c16_b_is_DELAY1 = c16_IN_NO_ACTIVE_CHILD;
        break;

       case c16_IN_ReleaseAlarm:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 50, 1,
                          c16_IN_ReleaseAlarm);
        chartInstance->c16_b_is_DELAY1 = c16_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 50, 1, 0);
        chartInstance->c16_b_is_DELAY1 = c16_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
      chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_END;
    } else {
      switch (chartInstance->c16_b_is_DELAY1) {
       case c16_IN_InitState:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 50, 0,
                          c16_IN_InitState);
        c16_d2 = (*chartInstance->c16_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1758U, 4, 5, 0U, (int32_T)DEF_SINGLE_BLOCK_BLEED, 0,
           4999)];
        c16_b_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
          112U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c16_covrtInstance, 5U, 112U, 0U, c16_d2, 0.0, -1, 0U,
           c16_d2 == 0.0) != 0U);
        if (c16_b_temp) {
          c16_d3 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 1758U, 44, 3, 67U, (int32_T)AI_INERT_GAS_PR_2, 0,
             119)] - chartInstance->c16_PRE_AI_INERTGAS_PR;
          c16_d4 = (*chartInstance->c16_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1758U, 92, 5, 0U, (int32_T)
             DEF_GAS_LEAK_MAX_DP_INC, 0, 4999)];
          c16_b_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
            112U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c16_covrtInstance, 5U, 112U, 1U, c16_d3, c16_d4, -1,
             5U, c16_d3 >= c16_d4) != 0U);
        }

        c16_c_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance,
          5U, 112U, 0U, c16_b_temp != 0U);
        if (c16_c_out) {
          chartInstance->c16_JITTransitionAnimation[112U] = 1U;
          chartInstance->c16_b_is_DELAY1 = c16_IN_NO_ACTIVE_CHILD;
          chartInstance->c16_b_is_DELAY1 = c16_IN_ReleaseAlarm;
          chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL1 = true;
          covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 658U, (real_T)
                            chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL1);
        }
        break;

       case c16_IN_ReleaseAlarm:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 50, 0,
                          c16_IN_ReleaseAlarm);
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 50, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c16_b_is_DELAY1 = c16_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
  }
}

static void c16_b_DELAY2(SFc16_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c16_d;
  real_T c16_d1;
  real_T c16_d2;
  real_T c16_d3;
  real_T c16_d4;
  real_T c16_d5;
  uint32_T c16_u;
  boolean_T c16_b_out;
  boolean_T c16_c_out;
  boolean_T c16_d_out;
  boolean_T c16_e_out;
  boolean_T c16_guard1;
  boolean_T c16_guard2;
  boolean_T c16_out;
  boolean_T c16_temp;
  sf_temporal_value_range_check_min(chartInstance->S, 1731U, (real_T)(uint32_T)
    ((*chartInstance->c16_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
    1731U, 0, 5, 0U, (int32_T)TIME_GAS_LEAK_MIN_DP_INC, 0, 4999)] * TICK_100),
    0.0);
  c16_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 95U, 0,
    (chartInstance->c16_sfEvent == c16_event_Timer) != 0U);
  if (c16_temp) {
    c16_u = (uint32_T)((*chartInstance->c16_CPARA)[sf_eml_array_bounds_check
                       (chartInstance->S, 1731U, 6, 5, 0U, (int32_T)
                        TIME_GAS_LEAK_MIN_DP_INC, 0, 4999)] * TICK_100);
    c16_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 95U, 1,
      (chartInstance->c16_temporalCounter_i7 >= c16_u) != 0U);
  }

  c16_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance, 5U,
    95U, 0U, c16_temp != 0U);
  if (c16_out) {
    chartInstance->c16_JITTransitionAnimation[95U] = 1U;
    c16_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
      (chartInstance->S, 1733U, 3, 3, 67U, (int32_T)AI_GAS_PR_REG_OUT, 0, 119)]
      - chartInstance->c16_PRE_AI_GAS_PR;
    c16_d1 = (*chartInstance->c16_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1733U, 46, 5, 0U, (int32_T)DEF_GAS_LEAK_MIN_DP_INC, 0,
       4999)];
    c16_b_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      97U, 0U, covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 97U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      97U, 0U, c16_d, c16_d1, -1, 5U, c16_d >= c16_d1) != 0U) != 0U);
    c16_guard1 = false;
    c16_guard2 = false;
    if (c16_b_out) {
      chartInstance->c16_JITTransitionAnimation[97U] = 1U;
      c16_d2 = (*chartInstance->c16_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1735U, 1, 5, 0U, (int32_T)DEF_SINGLE_BLOCK_BLEED, 0,
         4999)];
      c16_c_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance,
        5U, 99U, 0U, covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
        99U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c16_covrtInstance, 5U, 99U, 0U, c16_d2, 0.0, -1, 0U,
         c16_d2 == 0.0) != 0U) != 0U);
      if (c16_c_out) {
        chartInstance->c16_JITTransitionAnimation[99U] = 1U;
        c16_d4 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1738U, 3, 3, 67U, (int32_T)AI_INERT_GAS_PR_2, 0,
           119)] - chartInstance->c16_PRE_AI_INERTGAS_PR;
        c16_d5 = (*chartInstance->c16_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1738U, 51, 5, 0U, (int32_T)DEF_GAS_LEAK_MIN_DP_INC,
           0, 4999)];
        c16_e_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance,
          5U, 102U, 0U, covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
          102U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c16_covrtInstance, 5U, 102U, 0U, c16_d4, c16_d5, -1,
           5U, c16_d4 >= c16_d5) != 0U) != 0U);
        if (c16_e_out) {
          chartInstance->c16_JITTransitionAnimation[102U] = 1U;
        } else {
          chartInstance->c16_JITTransitionAnimation[100U] = 1U;
          chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL2 = true;
          covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 659U, (real_T)
                            chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL2);
          chartInstance->c16_JITTransitionAnimation[103U] = 1U;
          chartInstance->c16_JITTransitionAnimation[104U] = 1U;
        }

        c16_guard1 = true;
      } else {
        c16_d3 = (*chartInstance->c16_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1734U, 3, 5, 0U, (int32_T)DEF_SINGLE_BLOCK_BLEED, 0,
           4999)];
        c16_d_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance,
          5U, 98U, 0U, (!covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
          98U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c16_covrtInstance, 5U, 98U, 0U, c16_d3, 0.0, -1, 0U,
           c16_d3 == 0.0) != 0U)) != 0U);
        if (c16_d_out) {
          chartInstance->c16_JITTransitionAnimation[98U] = 1U;
          chartInstance->c16_JITTransitionAnimation[101U] = 1U;
          c16_guard1 = true;
        } else {
          c16_guard2 = true;
        }
      }
    } else {
      c16_guard2 = true;
    }

    if (c16_guard2) {
      chartInstance->c16_JITTransitionAnimation[96U] = 1U;
      chartInstance->c16_JITTransitionAnimation[87U] = 1U;
      sECU_baseline_SLocalData.m_m_LGAS_LEAKAGE_DEV[1] =
        sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
        1723U, 22, 3, 67U, (int32_T)AI_GAS_PR_REG_OUT, 0, 119)] -
        chartInstance->c16_PRE_AI_GAS_PR;
      sECU_baseline_SLocalData.m_m_LMEM_GT_LK_STEP_2 = true;
      sECU_baseline_SLocalData.m_m_LGAS_PR_REG_OUT_D1 = false;
      chartInstance->c16_JITTransitionAnimation[84U] = 1U;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1720U, 2, 3, 146U, (int32_T)DO_GAS_VALVE_1, 0, 89)] = (boolean_T)CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1720U, 29, 3, 146U, (int32_T)DO_GAS_VALVE_2, 0, 89)] = (boolean_T)CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1720U, 56, 3, 146U, (int32_T)DO_VENTING_VALVE_1, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1720U, 88, 3, 146U, (int32_T)DO_VENTING_VALVE_2, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1720U, 119, 3, 146U, (int32_T)DO_VENTING_VALVE_3, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1720U, 149, 3, 146U, (int32_T)DO_DEGASING_VALVE_1, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1720U, 181, 3, 146U, (int32_T)DO_DEGASING_VALVE_2, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1720U, 214, 3, 146U, (int32_T)DO_INERT_GAS_VLAVE_1, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1720U, 255, 3, 146U, (int32_T)DO_INERT_GAS_VLAVE_2, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_MSG_FAIL_LEAKAGE_TEST = 1;
      sECU_baseline_SLocalData.m_m_LMEM_GT_LK = true;
      chartInstance->c16_JITTransitionAnimation[81U] = 1U;
      chartInstance->c16_JITTransitionAnimation[79U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_FINISHED = true;
      sECU_baseline_SLocalData.m_m_STEP[80] = true;
      chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
      chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_END;
    }

    if (c16_guard1) {
      chartInstance->c16_JITTransitionAnimation[105U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP[22] = true;
      sECU_baseline_SLocalData.m_m_STEP[71] = true;
      sECU_baseline_SLocalData.m_m_LGAS_PR_REG_OUT_D1 = false;
      sECU_baseline_SLocalData.m_m_LGAS_LEAKAGE_DEV[1] =
        sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
        1741U, 68, 3, 67U, (int32_T)AI_GAS_PR_REG_OUT, 0, 119)] -
        chartInstance->c16_PRE_AI_GAS_PR;
      sECU_baseline_SLocalData.m_m_LINERTLGAS_LEAKAGE_DEV[1] =
        sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
        1741U, 138, 3, 67U, (int32_T)AI_INERT_GAS_PR_2, 0, 119)] -
        chartInstance->c16_PRE_AI_INERTGAS_PR;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1741U, 185, 3, 146U, (int32_T)DO_GAS_VALVE_1, 0, 89)] = (boolean_T)CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1741U, 212, 3, 146U, (int32_T)DO_INERT_GAS_VLAVE_1, 0, 89)] = (boolean_T)
        CLOSE;
      chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
      chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_DELAY_C3;
      chartInstance->c16_temporalCounter_i7 = 0U;
    }
  }
}

static void c16_b_DELAY3(SFc16_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c16_d;
  real_T c16_d1;
  real_T c16_d2;
  real_T c16_d3;
  real_T c16_d4;
  uint32_T c16_u;
  boolean_T c16_b;
  boolean_T c16_b_out;
  boolean_T c16_b_temp;
  boolean_T c16_c_out;
  boolean_T c16_out;
  boolean_T c16_temp;
  sf_temporal_value_range_check_min(chartInstance->S, 1745U, (real_T)(uint32_T)
    ((*chartInstance->c16_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
    1745U, 0, 5, 0U, (int32_T)TIME_GAS_LEAK_MAX_DP_DEC, 0, 4999)] * TICK_100),
    0.0);
  c16_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 109U, 0,
    (chartInstance->c16_sfEvent == c16_event_Timer) != 0U);
  if (c16_temp) {
    c16_u = (uint32_T)((*chartInstance->c16_CPARA)[sf_eml_array_bounds_check
                       (chartInstance->S, 1745U, 6, 5, 0U, (int32_T)
                        TIME_GAS_LEAK_MAX_DP_DEC, 0, 4999)] * TICK_100);
    c16_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 109U, 1,
      (chartInstance->c16_temporalCounter_i7 >= c16_u) != 0U);
  }

  c16_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance, 5U,
    109U, 0U, c16_temp != 0U);
  if (c16_out) {
    chartInstance->c16_JITTransitionAnimation[109U] = 1U;
    chartInstance->c16_JITTransitionAnimation[110U] = 1U;
    sECU_baseline_SLocalData.m_m_LGAS_LEAKAGE_DEV[2] =
      sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
      1746U, 23, 3, 67U, (int32_T)AI_GAS_PR_REG_OUT, 0, 119)] -
      chartInstance->c16_PRE_AI_GAS_PR;
    sECU_baseline_SLocalData.m_m_LINERTLGAS_LEAKAGE_DEV[2] =
      sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
      1746U, 93, 3, 67U, (int32_T)AI_INERT_GAS_PR_2, 0, 119)] -
      chartInstance->c16_PRE_AI_INERTGAS_PR;
    chartInstance->c16_JITTransitionAnimation[92U] = 1U;
    sECU_baseline_SLocalData.m_m_STEP[23] = true;
    sECU_baseline_SLocalData.m_m_MSG_FAIL_LEAKAGE_TEST = 2;
    sECU_baseline_SLocalData.m_m_MSG_FAIL_INERT_LEAKAGE_TEST =
      (chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL1 ||
       chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL2 ||
       chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL3);
    c16_b = sECU_baseline_SLocalData.m_m_MSG_FAIL_INERT_LEAKAGE_TEST;
    sf_mex_printf("%s =\\n", "MSG_FAIL_INERT_LEAKAGE_TEST");
    sf_mex_call(chartInstance->c16_fEmlrtCtx, NULL, "disp", 0U, 1U, 3, c16_b);
    sECU_baseline_SLocalData.m_m_STEP[72] =
      !sECU_baseline_SLocalData.m_m_MSG_FAIL_INERT_LEAKAGE_TEST;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1728U, 203, 3, 146U, (int32_T)DO_GAS_VALVE_1, 0, 89)] = (boolean_T)OPEN;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1728U, 230, 3, 146U, (int32_T)DO_DEGASING_VALVE_1, 0, 89)] = (boolean_T)
      CLOSE;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1728U, 262, 3, 146U, (int32_T)DO_DEGASING_VALVE_2, 0, 89)] = (boolean_T)
      CLOSE;
    switch (chartInstance->c16_b_is_DELAY3) {
     case c16_IN_InitState:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 54, 1,
                        c16_IN_InitState);
      chartInstance->c16_b_is_DELAY3 = c16_IN_NO_ACTIVE_CHILD;
      break;

     case c16_IN_ReleaseAlarm:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 54, 1,
                        c16_IN_ReleaseAlarm);
      chartInstance->c16_b_is_DELAY3 = c16_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 54, 1, 0);
      chartInstance->c16_b_is_DELAY3 = c16_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
    chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_DELAY5;
    chartInstance->c16_temporalCounter_i7 = 0U;
  } else {
    c16_d = chartInstance->c16_PRE_AI_GAS_PR -
      sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
      1744U, 18, 3, 67U, (int32_T)AI_GAS_PR_REG_OUT, 0, 119)];
    c16_d1 = (*chartInstance->c16_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1744U, 46, 5, 0U, (int32_T)DEF_GAS_LEAK_MAX_DP_DEC, 0,
       4999)];
    c16_b_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      108U, 0U, covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 108U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c16_covrtInstance, 5U,
      108U, 0U, c16_d, c16_d1, -1, 5U, c16_d >= c16_d1) != 0U) != 0U);
    if (c16_b_out) {
      chartInstance->c16_JITTransitionAnimation[108U] = 1U;
      chartInstance->c16_JITTransitionAnimation[88U] = 1U;
      sECU_baseline_SLocalData.m_m_LGAS_LEAKAGE_DEV[2] =
        sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
        1724U, 22, 3, 67U, (int32_T)AI_GAS_PR_REG_OUT, 0, 119)] -
        chartInstance->c16_PRE_AI_GAS_PR;
      sECU_baseline_SLocalData.m_m_LMEM_GT_LK_STEP_3 = true;
      chartInstance->c16_JITTransitionAnimation[84U] = 1U;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1720U, 2, 3, 146U, (int32_T)DO_GAS_VALVE_1, 0, 89)] = (boolean_T)CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1720U, 29, 3, 146U, (int32_T)DO_GAS_VALVE_2, 0, 89)] = (boolean_T)CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1720U, 56, 3, 146U, (int32_T)DO_VENTING_VALVE_1, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1720U, 88, 3, 146U, (int32_T)DO_VENTING_VALVE_2, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1720U, 119, 3, 146U, (int32_T)DO_VENTING_VALVE_3, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1720U, 149, 3, 146U, (int32_T)DO_DEGASING_VALVE_1, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1720U, 181, 3, 146U, (int32_T)DO_DEGASING_VALVE_2, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1720U, 214, 3, 146U, (int32_T)DO_INERT_GAS_VLAVE_1, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1720U, 255, 3, 146U, (int32_T)DO_INERT_GAS_VLAVE_2, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_MSG_FAIL_LEAKAGE_TEST = 1;
      sECU_baseline_SLocalData.m_m_LMEM_GT_LK = true;
      chartInstance->c16_JITTransitionAnimation[81U] = 1U;
      chartInstance->c16_JITTransitionAnimation[79U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_FINISHED = true;
      sECU_baseline_SLocalData.m_m_STEP[80] = true;
      switch (chartInstance->c16_b_is_DELAY3) {
       case c16_IN_InitState:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 54, 1,
                          c16_IN_InitState);
        chartInstance->c16_b_is_DELAY3 = c16_IN_NO_ACTIVE_CHILD;
        break;

       case c16_IN_ReleaseAlarm:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 54, 1,
                          c16_IN_ReleaseAlarm);
        chartInstance->c16_b_is_DELAY3 = c16_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 54, 1, 0);
        chartInstance->c16_b_is_DELAY3 = c16_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_NO_ACTIVE_CHILD;
      chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_IN_END;
    } else {
      switch (chartInstance->c16_b_is_DELAY3) {
       case c16_IN_InitState:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 54, 0,
                          c16_IN_InitState);
        c16_d2 = (*chartInstance->c16_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1773U, 3, 5, 0U, (int32_T)DEF_SINGLE_BLOCK_BLEED, 0,
           4999)];
        c16_b_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
          114U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c16_covrtInstance, 5U, 114U, 0U, c16_d2, 0.0, -1, 0U,
           c16_d2 == 0.0) != 0U);
        if (c16_b_temp) {
          c16_d3 = chartInstance->c16_PRE_AI_INERTGAS_PR -
            sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 1773U, 62, 3, 67U, (int32_T)AI_INERT_GAS_PR_2, 0,
             119)];
          c16_d4 = (*chartInstance->c16_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1773U, 89, 5, 0U, (int32_T)
             DEF_INERT_GAS_LEAK_MAX_DP_DEC, 0, 4999)];
          c16_b_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
            114U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c16_covrtInstance, 5U, 114U, 1U, c16_d3, c16_d4, -1,
             5U, c16_d3 >= c16_d4) != 0U);
        }

        c16_c_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance,
          5U, 114U, 0U, c16_b_temp != 0U);
        if (c16_c_out) {
          chartInstance->c16_JITTransitionAnimation[114U] = 1U;
          chartInstance->c16_b_is_DELAY3 = c16_IN_NO_ACTIVE_CHILD;
          chartInstance->c16_b_is_DELAY3 = c16_IN_ReleaseAlarm;
          chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL3 = true;
          covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 660U, (real_T)
                            chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL3);
        }
        break;

       case c16_IN_ReleaseAlarm:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 54, 0,
                          c16_IN_ReleaseAlarm);
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 54, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c16_b_is_DELAY3 = c16_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
  }
}

const mxArray *sf_c16_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c16_nameCaptureInfo = NULL;
  c16_nameCaptureInfo = NULL;
  sf_mex_assign(&c16_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c16_nameCaptureInfo;
}

static void c16_broadcast_Timer_c16_ECU_baseline_S
  (SFc16_ECU_baseline_SInstanceStruct *chartInstance)
{
  uint32_T c16_u;
  boolean_T c16_b;
  boolean_T c16_b_out;
  boolean_T c16_b_temp;
  boolean_T c16_c_out;
  boolean_T c16_d_out;
  boolean_T c16_e_out;
  boolean_T c16_f_out;
  boolean_T c16_out;
  boolean_T c16_temp;
  chartInstance->c16_sfEvent = c16_event_Timer;
  if (chartInstance->c16_is_active_c16_ECU_baseline_S == 0U) {
    chartInstance->c16_is_active_c16_ECU_baseline_S = 1U;
    chartInstance->c16_is_active_CHECK_DEGASING_VV_STEP1 = 1U;
    chartInstance->c16_JITTransitionAnimation[21U] = 1U;
    chartInstance->c16_is_CHECK_DEGASING_VV_STEP1 = c16_IN_INIT;
    chartInstance->c16_is_active_INERT_LEAKTEST_FAIL_GRU = 1U;
    chartInstance->c16_is_active_INERT_LEAKTEST_FAIL1_AL = 1U;
    chartInstance->c16_JITTransitionAnimation[0U] = 1U;
    chartInstance->c16_is_INERT_LEAKTEST_FAIL1_AL = c16_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 1503U, 11, 12, 290U, (int32_T)AL_INERT_LEAKTEST_FAIL1,
       0, 799)] = false;
    chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL1 = false;
    covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 658U, (real_T)
                      chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL1);
    chartInstance->c16_is_active_INERT_LEAKTEST_FAIL2_AL = 1U;
    chartInstance->c16_JITTransitionAnimation[7U] = 1U;
    chartInstance->c16_is_INERT_LEAKTEST_FAIL2_AL = c16_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 1517U, 11, 12, 290U, (int32_T)AL_INERT_LEAKTEST_FAIL2,
       0, 799)] = false;
    chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL2 = false;
    covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 659U, (real_T)
                      chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL2);
    chartInstance->c16_is_active_INERT_LEAKTEST_FAIL3_AL = 1U;
    chartInstance->c16_JITTransitionAnimation[14U] = 1U;
    chartInstance->c16_is_INERT_LEAKTEST_FAIL3_AL = c16_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 1530U, 11, 12, 290U, (int32_T)AL_INERT_LEAKTEST_FAIL3,
       0, 799)] = false;
    chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL3 = false;
    covrtSigUpdateFcn(chartInstance->c16_covrtInstance, 660U, (real_T)
                      chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL3);
    chartInstance->c16_is_active_GAS_LEAKAGE_TEST_BLK = 1U;
    chartInstance->c16_JITTransitionAnimation[65U] = 1U;
    chartInstance->c16_is_GAS_LEAKAGE_TEST_BLK = c16_IN_GAS_LEAKAGE_TEST_INIT;
    c16_enter_atomic_GAS_LEAKAGE_TEST_INIT(chartInstance);
    chartInstance->c16_is_active_CONTROL_AIR_VALVE_BLK = 1U;
    chartInstance->c16_JITTransitionAnimation[115U] = 1U;
    chartInstance->c16_is_CONTROL_AIR_VALVE_BLK = c16_IN_INT;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1792U, 4, 3, 146U, (int32_T)DO_CONTROL_AIR_VALVE, 0, 89)] = false;
    chartInstance->c16_is_active_TEST_MODE_GAS_LEAKAGE_TEST_GRU = 1U;
    chartInstance->c16_JITTransitionAnimation[73U] = 1U;
    chartInstance->c16_is_TEST_MODE_GAS_LEAKAGE_TEST_GRU = c16_IN_START;
    sECU_baseline_SLocalData.m_m_STEP[20] = false;
    sECU_baseline_SLocalData.m_m_STEP[21] = false;
    sECU_baseline_SLocalData.m_m_STEP[22] = false;
    sECU_baseline_SLocalData.m_m_STEP[69] = false;
    sECU_baseline_SLocalData.m_m_STEP[70] = false;
    sECU_baseline_SLocalData.m_m_STEP[71] = false;
    sECU_baseline_SLocalData.m_m_STEP[72] = false;
    sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
      1784U, 111, 3, 97U, (int32_T)AO_MAIN_GAS_PR_CTRL_SET, 0, 14)] = 0.0;
    sECU_baseline_SLocalData.m_m_LGAS_PR_REG_OUT_D1 = false;
    sECU_baseline_SLocalData.m_m_LMEM_GLT_STEP_1 = false;
  } else {
    switch (chartInstance->c16_is_CHECK_DEGASING_VV_STEP1) {
     case c16_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 0, 0, c16_IN_INIT);
      c16_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance, 5U,
        22U, 0U, covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 22U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c16_covrtInstance,
        5U, 22U, 0U, (real_T)sECU_baseline_SLocalData.m_m_LMEM_GLT_STEP_1, 1.0,
        0, 0U, (int32_T)sECU_baseline_SLocalData.m_m_LMEM_GLT_STEP_1) != 0U) !=
        0U);
      if (c16_out) {
        chartInstance->c16_JITTransitionAnimation[22U] = 1U;
        chartInstance->c16_is_CHECK_DEGASING_VV_STEP1 = c16_IN_NO_ACTIVE_CHILD;
        chartInstance->c16_is_CHECK_DEGASING_VV_STEP1 = c16_IN_RUN;
        chartInstance->c16_JITTransitionAnimation[24U] = 1U;
        chartInstance->c16_is_RUN = c16_IN_WAIT;
        chartInstance->c16_temporalCounter_i2 = 0U;
      }
      break;

     case c16_IN_RUN:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 0, 0, c16_IN_RUN);
      c16_b_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance,
        5U, 23U, 0U, (!covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
        23U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c16_covrtInstance, 5U, 23U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_LMEM_GLT_STEP_1, 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_LMEM_GLT_STEP_1) != 0U)) != 0U);
      if (c16_b_out) {
        chartInstance->c16_JITTransitionAnimation[23U] = 1U;
        switch (chartInstance->c16_is_RUN) {
         case c16_IN_OPEN_DEGASING_VV:
          covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 2, 1,
                            c16_IN_OPEN_DEGASING_VV);
          chartInstance->c16_is_RUN = c16_IN_NO_ACTIVE_CHILD;
          break;

         case c16_IN_WAIT:
          covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 2, 1,
                            c16_IN_WAIT);
          chartInstance->c16_is_RUN = c16_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 2, 1, 0);
          chartInstance->c16_is_RUN = c16_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c16_is_CHECK_DEGASING_VV_STEP1 = c16_IN_NO_ACTIVE_CHILD;
        chartInstance->c16_is_CHECK_DEGASING_VV_STEP1 = c16_IN_INIT;
      } else {
        switch (chartInstance->c16_is_RUN) {
         case c16_IN_OPEN_DEGASING_VV:
          covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 2, 0,
                            c16_IN_OPEN_DEGASING_VV);
          break;

         case c16_IN_WAIT:
          covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 2, 0,
                            c16_IN_WAIT);
          sf_temporal_value_range_check_min(chartInstance->S, 1556U, (real_T)
            (uint32_T)((*chartInstance->c16_CPARA)[sf_eml_array_bounds_check
                       (chartInstance->S, 1556U, 0, 5, 0U, (int32_T)
                        TIME_GLT_STEP1_DEGAS_DELAY, 0, 4999)] * TICK_100), 0.0);
          c16_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
            25U, 0, (chartInstance->c16_sfEvent == c16_event_Timer) != 0U);
          if (c16_temp) {
            c16_u = (uint32_T)((*chartInstance->c16_CPARA)
                               [sf_eml_array_bounds_check(chartInstance->S,
              1556U, 6, 5, 0U, (int32_T)TIME_GLT_STEP1_DEGAS_DELAY, 0, 4999)] *
                               TICK_100);
            c16_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
              25U, 1, (chartInstance->c16_temporalCounter_i2 >= c16_u) != 0U);
          }

          c16_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c16_covrtInstance, 5U, 25U, 0U, c16_temp != 0U);
          if (c16_e_out) {
            chartInstance->c16_JITTransitionAnimation[25U] = 1U;
            chartInstance->c16_is_RUN = c16_IN_NO_ACTIVE_CHILD;
            chartInstance->c16_is_RUN = c16_IN_OPEN_DEGASING_VV;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 1553U, 21, 3, 146U, (int32_T)
               DO_DEGASING_VALVE_1, 0, 89)] = (boolean_T)OPEN;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 1553U, 52, 3, 146U, (int32_T)
               DO_DEGASING_VALVE_2, 0, 89)] = (boolean_T)OPEN;
            sECU_baseline_SLocalData.m_m_LMEM_GLT_STEP_1 = false;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 2, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c16_is_RUN = c16_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 0, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c16_is_CHECK_DEGASING_VV_STEP1 = c16_IN_NO_ACTIVE_CHILD;
      break;
    }

    c16_INERT_LEAKTEST_FAIL_GRU(chartInstance);
    c16_GAS_LEAKAGE_TEST_BLK(chartInstance);
    c16_CONTROL_AIR_VALVE_BLK(chartInstance);
    switch (chartInstance->c16_is_TEST_MODE_GAS_LEAKAGE_TEST_GRU) {
     case c16_b_IN_GAS_LEAKAGE_TEST_PRO:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 48, 0,
                        c16_b_IN_GAS_LEAKAGE_TEST_PRO);
      c16_GAS_LEAKAGE_TEST_PRO(chartInstance);
      break;

     case c16_IN_START:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 48, 0,
                        c16_IN_START);
      c16_c_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance,
        5U, 74U, 0U, covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
        74U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c16_covrtInstance, 5U, 74U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_TEST_MODE_GAS_LEAKAGE_TEST, 1.0, 0,
         0U, (int32_T)
         sECU_baseline_SLocalData.m_m_STEP_TEST_MODE_GAS_LEAKAGE_TEST) != 0U) !=
        0U);
      if (c16_c_out) {
        chartInstance->c16_JITTransitionAnimation[74U] = 1U;
        chartInstance->c16_is_TEST_MODE_GAS_LEAKAGE_TEST_GRU =
          c16_IN_NO_ACTIVE_CHILD;
        chartInstance->c16_is_TEST_MODE_GAS_LEAKAGE_TEST_GRU = c16_IN_STATE;
        chartInstance->c16_temporalCounter_i7 = 0U;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1686U, 10, 3, 146U, (int32_T)DO_GAS_VALVE_1, 0, 89)] = (boolean_T)
          CLOSE;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1686U, 37, 3, 146U, (int32_T)DO_GAS_VALVE_2, 0, 89)] = (boolean_T)
          CLOSE;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1686U, 64, 3, 146U, (int32_T)DO_VENTING_VALVE_1, 0, 89)] = (boolean_T)
          CLOSE;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1686U, 95, 3, 146U, (int32_T)DO_VENTING_VALVE_2, 0, 89)] = (boolean_T)
          OPEN;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1686U, 125, 3, 146U, (int32_T)DO_VENTING_VALVE_3, 0, 89)] = (boolean_T)
          OPEN;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1686U, 155, 3, 146U, (int32_T)DO_DEGASING_VALVE_1, 0, 89)] =
          (boolean_T)CLOSE;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1686U, 186, 3, 146U, (int32_T)DO_DEGASING_VALVE_2, 0, 89)] =
          (boolean_T)CLOSE;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1686U, 218, 3, 146U, (int32_T)DO_INERT_GAS_VLAVE_1, 0, 89)] =
          (boolean_T)CLOSE;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1686U, 250, 3, 146U, (int32_T)DO_INERT_GAS_VLAVE_2, 0, 89)] =
          (boolean_T)CLOSE;
        c16_b = sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
          (chartInstance->S, 1686U, 250, 3, 146U, (int32_T)DO_INERT_GAS_VLAVE_2,
           0, 89)];
        sf_mex_printf("%s =\\n", "LDO[DO_INERT_GAS_VLAVE_2]");
        sf_mex_call(chartInstance->c16_fEmlrtCtx, NULL, "disp", 0U, 1U, 3, c16_b);
        sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_FINISHED = false;
      }
      break;

     case c16_IN_STATE:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 48, 0,
                        c16_IN_STATE);
      sf_temporal_value_range_check_min(chartInstance->S, 1683U, 30.0, 0.0);
      c16_b_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U, 76U,
        0, (chartInstance->c16_sfEvent == c16_event_Timer) != 0U);
      if (c16_b_temp) {
        c16_b_temp = covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
          76U, 1, (chartInstance->c16_temporalCounter_i7 >= 30U) != 0U);
      }

      c16_f_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance,
        5U, 76U, 0U, c16_b_temp != 0U);
      if (c16_f_out) {
        chartInstance->c16_JITTransitionAnimation[76U] = 1U;
        chartInstance->c16_is_TEST_MODE_GAS_LEAKAGE_TEST_GRU =
          c16_IN_NO_ACTIVE_CHILD;
        chartInstance->c16_is_TEST_MODE_GAS_LEAKAGE_TEST_GRU =
          c16_b_IN_GAS_LEAKAGE_TEST_PRO;
        chartInstance->c16_JITTransitionAnimation[78U] = 1U;
        chartInstance->c16_b_is_GAS_LEAKAGE_TEST_PRO = c16_b_IN_GAS_LEAKAGE_TEST;
      }
      break;

     case c16_IN_STATE1:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 48, 0,
                        c16_IN_STATE1);
      c16_d_out = covrtTransitionDecUpdateFcn(chartInstance->c16_covrtInstance,
        5U, 75U, 0U, (!covrtCondUpdateFcn(chartInstance->c16_covrtInstance, 5U,
        75U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c16_covrtInstance, 5U, 75U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_TEST_MODE_GAS_LEAKAGE_TEST, 1.0, 0,
         0U, (int32_T)
         sECU_baseline_SLocalData.m_m_STEP_TEST_MODE_GAS_LEAKAGE_TEST) != 0U))
        != 0U);
      if (c16_d_out) {
        chartInstance->c16_JITTransitionAnimation[75U] = 1U;
        chartInstance->c16_is_TEST_MODE_GAS_LEAKAGE_TEST_GRU =
          c16_IN_NO_ACTIVE_CHILD;
        chartInstance->c16_is_TEST_MODE_GAS_LEAKAGE_TEST_GRU = c16_IN_START;
        sECU_baseline_SLocalData.m_m_STEP[20] = false;
        sECU_baseline_SLocalData.m_m_STEP[21] = false;
        sECU_baseline_SLocalData.m_m_STEP[22] = false;
        sECU_baseline_SLocalData.m_m_STEP[69] = false;
        sECU_baseline_SLocalData.m_m_STEP[70] = false;
        sECU_baseline_SLocalData.m_m_STEP[71] = false;
        sECU_baseline_SLocalData.m_m_STEP[72] = false;
        sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
          1784U, 111, 3, 97U, (int32_T)AO_MAIN_GAS_PR_CTRL_SET, 0, 14)] = 0.0;
        sECU_baseline_SLocalData.m_m_LGAS_PR_REG_OUT_D1 = false;
        sECU_baseline_SLocalData.m_m_LMEM_GLT_STEP_1 = false;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c16_covrtInstance, 4U, 48, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c16_is_TEST_MODE_GAS_LEAKAGE_TEST_GRU =
        c16_IN_NO_ACTIVE_CHILD;
      break;
    }
  }
}

static boolean_T c16_emlrt_marshallIn(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c16_b_MEM_AL_INERT_LEAKTEST_FAIL1, const char_T
  *c16_identifier)
{
  emlrtMsgIdentifier c16_thisId;
  boolean_T c16_y;
  c16_thisId.fIdentifier = (const char_T *)c16_identifier;
  c16_thisId.fParent = NULL;
  c16_thisId.bParentIsCell = false;
  c16_y = c16_b_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c16_b_MEM_AL_INERT_LEAKTEST_FAIL1), &c16_thisId);
  sf_mex_destroy(&c16_b_MEM_AL_INERT_LEAKTEST_FAIL1);
  return c16_y;
}

static boolean_T c16_b_emlrt_marshallIn(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c16_u, const emlrtMsgIdentifier *c16_parentId)
{
  boolean_T c16_b;
  boolean_T c16_y;
  (void)chartInstance;
  sf_mex_import(c16_parentId, sf_mex_dup(c16_u), &c16_b, 1, 11, 0U, 0, 0U, 0);
  c16_y = c16_b;
  sf_mex_destroy(&c16_u);
  return c16_y;
}

static real_T c16_c_emlrt_marshallIn(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c16_b_PRE_AI_GAS_PR, const char_T
  *c16_identifier)
{
  emlrtMsgIdentifier c16_thisId;
  real_T c16_y;
  c16_thisId.fIdentifier = (const char_T *)c16_identifier;
  c16_thisId.fParent = NULL;
  c16_thisId.bParentIsCell = false;
  c16_y = c16_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c16_b_PRE_AI_GAS_PR),
    &c16_thisId);
  sf_mex_destroy(&c16_b_PRE_AI_GAS_PR);
  return c16_y;
}

static real_T c16_d_emlrt_marshallIn(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c16_u, const emlrtMsgIdentifier *c16_parentId)
{
  real_T c16_d;
  real_T c16_y;
  (void)chartInstance;
  sf_mex_import(c16_parentId, sf_mex_dup(c16_u), &c16_d, 1, 0, 0U, 0, 0U, 0);
  c16_y = c16_d;
  sf_mex_destroy(&c16_u);
  return c16_y;
}

static uint16_T c16_e_emlrt_marshallIn(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c16_b_STEP_CTEST_GAS_LEAKAGE_TEST, const char_T
  *c16_identifier)
{
  emlrtMsgIdentifier c16_thisId;
  uint16_T c16_y;
  c16_thisId.fIdentifier = (const char_T *)c16_identifier;
  c16_thisId.fParent = NULL;
  c16_thisId.bParentIsCell = false;
  c16_y = c16_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c16_b_STEP_CTEST_GAS_LEAKAGE_TEST), &c16_thisId);
  sf_mex_destroy(&c16_b_STEP_CTEST_GAS_LEAKAGE_TEST);
  return c16_y;
}

static uint16_T c16_f_emlrt_marshallIn(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c16_u, const emlrtMsgIdentifier *c16_parentId)
{
  uint16_T c16_b_u;
  uint16_T c16_y;
  (void)chartInstance;
  sf_mex_import(c16_parentId, sf_mex_dup(c16_u), &c16_b_u, 1, 5, 0U, 0, 0U, 0);
  c16_y = c16_b_u;
  sf_mex_destroy(&c16_u);
  return c16_y;
}

static uint8_T c16_g_emlrt_marshallIn(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c16_b_is_active_c16_ECU_baseline_S, const
  char_T *c16_identifier)
{
  emlrtMsgIdentifier c16_thisId;
  uint8_T c16_y;
  c16_thisId.fIdentifier = (const char_T *)c16_identifier;
  c16_thisId.fParent = NULL;
  c16_thisId.bParentIsCell = false;
  c16_y = c16_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c16_b_is_active_c16_ECU_baseline_S), &c16_thisId);
  sf_mex_destroy(&c16_b_is_active_c16_ECU_baseline_S);
  return c16_y;
}

static uint8_T c16_h_emlrt_marshallIn(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c16_u, const emlrtMsgIdentifier *c16_parentId)
{
  uint8_T c16_b_u;
  uint8_T c16_y;
  (void)chartInstance;
  sf_mex_import(c16_parentId, sf_mex_dup(c16_u), &c16_b_u, 1, 3, 0U, 0, 0U, 0);
  c16_y = c16_b_u;
  sf_mex_destroy(&c16_u);
  return c16_y;
}

static uint32_T c16_i_emlrt_marshallIn(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c16_b_is_INERT_LEAKTEST_FAIL1_AL, const char_T *
  c16_identifier)
{
  emlrtMsgIdentifier c16_thisId;
  uint32_T c16_y;
  c16_thisId.fIdentifier = (const char_T *)c16_identifier;
  c16_thisId.fParent = NULL;
  c16_thisId.bParentIsCell = false;
  c16_y = c16_j_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c16_b_is_INERT_LEAKTEST_FAIL1_AL), &c16_thisId);
  sf_mex_destroy(&c16_b_is_INERT_LEAKTEST_FAIL1_AL);
  return c16_y;
}

static uint32_T c16_j_emlrt_marshallIn(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c16_u, const emlrtMsgIdentifier *c16_parentId)
{
  uint32_T c16_b_u;
  uint32_T c16_y;
  (void)chartInstance;
  sf_mex_import(c16_parentId, sf_mex_dup(c16_u), &c16_b_u, 1, 7, 0U, 0, 0U, 0);
  c16_y = c16_b_u;
  sf_mex_destroy(&c16_u);
  return c16_y;
}

static const mxArray *c16_k_emlrt_marshallIn(SFc16_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c16_b_setSimStateSideEffectsInfo, const char_T
  *c16_identifier)
{
  emlrtMsgIdentifier c16_thisId;
  const mxArray *c16_y = NULL;
  c16_y = NULL;
  c16_thisId.fIdentifier = (const char_T *)c16_identifier;
  c16_thisId.fParent = NULL;
  c16_thisId.bParentIsCell = false;
  sf_mex_assign(&c16_y, c16_l_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c16_b_setSimStateSideEffectsInfo), &c16_thisId), true);
  sf_mex_destroy(&c16_b_setSimStateSideEffectsInfo);
  return c16_y;
}

static const mxArray *c16_l_emlrt_marshallIn(SFc16_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c16_u, const emlrtMsgIdentifier *c16_parentId)
{
  const mxArray *c16_y = NULL;
  (void)chartInstance;
  (void)c16_parentId;
  c16_y = NULL;
  sf_mex_assign(&c16_y, sf_mex_duplicatearraysafe(&c16_u), true);
  sf_mex_destroy(&c16_u);
  return c16_y;
}

static void c16_slStringInitializeDynamicBuffers
  (SFc16_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c16_init_sf_message_store_memory(SFc16_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c16_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c16_inData)
{
  SFc16_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c16_mxArrayOutData;
  const mxArray *c16_y = NULL;
  real_T c16_u[5000];
  int32_T c16_i;
  chartInstance = (SFc16_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c16_mxArrayOutData = NULL;
  c16_mxArrayOutData = NULL;
  for (c16_i = 0; c16_i < 5000; c16_i++) {
    c16_u[c16_i] = (*(real_T (*)[5000])c16_inData)[c16_i];
  }

  c16_y = NULL;
  sf_mex_assign(&c16_y, sf_mex_create("y", c16_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c16_mxArrayOutData, c16_y, false);
  return c16_mxArrayOutData;
}

static void c16_m_emlrt_marshallIn(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c16_u, const emlrtMsgIdentifier *c16_parentId,
  real_T c16_y[5000])
{
  real_T c16_dv[5000];
  int32_T c16_i;
  (void)chartInstance;
  sf_mex_import(c16_parentId, sf_mex_dup(c16_u), c16_dv, 1, 0, 0U, 1, 0U, 1,
                5000);
  for (c16_i = 0; c16_i < 5000; c16_i++) {
    c16_y[c16_i] = c16_dv[c16_i];
  }

  sf_mex_destroy(&c16_u);
}

static void c16_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c16_mxArrayInData, const char_T *c16_varName, void *c16_outData)
{
  SFc16_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c16_thisId;
  const mxArray *c16_b_CPARA;
  real_T c16_y[5000];
  int32_T c16_i;
  const char_T *c16_identifier;
  chartInstance = (SFc16_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c16_b_CPARA = sf_mex_dup(c16_mxArrayInData);
  c16_identifier = c16_varName;
  c16_thisId.fIdentifier = (const char_T *)c16_identifier;
  c16_thisId.fParent = NULL;
  c16_thisId.bParentIsCell = false;
  c16_m_emlrt_marshallIn(chartInstance, sf_mex_dup(c16_b_CPARA), &c16_thisId,
    c16_y);
  sf_mex_destroy(&c16_b_CPARA);
  for (c16_i = 0; c16_i < 5000; c16_i++) {
    (*(real_T (*)[5000])c16_outData)[c16_i] = c16_y[c16_i];
  }

  sf_mex_destroy(&c16_mxArrayInData);
}

static const mxArray *c16_sf_marshallOut_matrix600_boolean_T(void
  *chartInstanceVoid, void *c16_inData)
{
  SFc16_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c16_mxArrayOutData;
  const mxArray *c16_y = NULL;
  int32_T c16_i;
  boolean_T c16_u[600];
  chartInstance = (SFc16_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c16_mxArrayOutData = NULL;
  c16_mxArrayOutData = NULL;
  for (c16_i = 0; c16_i < 600; c16_i++) {
    c16_u[c16_i] = (*(boolean_T (*)[600])c16_inData)[c16_i];
  }

  c16_y = NULL;
  sf_mex_assign(&c16_y, sf_mex_create("y", c16_u, 11, 0U, 1U, 0U, 1, 600), false);
  sf_mex_assign(&c16_mxArrayOutData, c16_y, false);
  return c16_mxArrayOutData;
}

static void c16_n_emlrt_marshallIn(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c16_u, const emlrtMsgIdentifier *c16_parentId,
  boolean_T c16_y[600])
{
  int32_T c16_i;
  boolean_T c16_bv[600];
  (void)chartInstance;
  sf_mex_import(c16_parentId, sf_mex_dup(c16_u), c16_bv, 1, 11, 0U, 1, 0U, 1,
                600);
  for (c16_i = 0; c16_i < 600; c16_i++) {
    c16_y[c16_i] = c16_bv[c16_i];
  }

  sf_mex_destroy(&c16_u);
}

static void c16_sf_marshallIn_matrix600_boolean_T(void *chartInstanceVoid, const
  mxArray *c16_mxArrayInData, const char_T *c16_varName, void *c16_outData)
{
  SFc16_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c16_thisId;
  const mxArray *c16_b_CSF_EN;
  int32_T c16_i;
  const char_T *c16_identifier;
  boolean_T c16_y[600];
  chartInstance = (SFc16_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c16_b_CSF_EN = sf_mex_dup(c16_mxArrayInData);
  c16_identifier = c16_varName;
  c16_thisId.fIdentifier = (const char_T *)c16_identifier;
  c16_thisId.fParent = NULL;
  c16_thisId.bParentIsCell = false;
  c16_n_emlrt_marshallIn(chartInstance, sf_mex_dup(c16_b_CSF_EN), &c16_thisId,
    c16_y);
  sf_mex_destroy(&c16_b_CSF_EN);
  for (c16_i = 0; c16_i < 600; c16_i++) {
    (*(boolean_T (*)[600])c16_outData)[c16_i] = c16_y[c16_i];
  }

  sf_mex_destroy(&c16_mxArrayInData);
}

static void c16_chart_data_browse_helper(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c16_ssIdNumber, const mxArray **c16_mxData, uint8_T
  *c16_isValueTooBig)
{
  real_T c16_d;
  *c16_mxData = NULL;
  *c16_mxData = NULL;
  *c16_isValueTooBig = 0U;
  switch (c16_ssIdNumber) {
   case 1015U:
    sf_mex_assign(c16_mxData, sf_mex_create("mxData",
      &chartInstance->c16_PRE_AI_GAS_PR, 0, 0U, 0U, 0U, 0), false);
    break;

   case 1033U:
    c16_d = *chartInstance->c16_AI_ENGINE_SPEED;
    sf_mex_assign(c16_mxData, sf_mex_create("mxData", &c16_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 1213U:
    sf_mex_assign(c16_mxData, sf_mex_create("mxData",
      &chartInstance->c16_STEP_CTEST_GAS_LEAKAGE_TEST, 5, 0U, 0U, 0U, 0), false);
    break;

   case 1303U:
    sf_mex_assign(c16_mxData, sf_mex_create("mxData",
      &chartInstance->c16_PRE_AI_INERTGAS_PR, 0, 0U, 0U, 0U, 0), false);
    break;

   case 1370U:
    sf_mex_assign(c16_mxData, sf_mex_create("mxData",
      &chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL1, 11, 0U, 0U, 0U, 0), false);
    break;

   case 1371U:
    sf_mex_assign(c16_mxData, sf_mex_create("mxData",
      &chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL2, 11, 0U, 0U, 0U, 0), false);
    break;

   case 1372U:
    sf_mex_assign(c16_mxData, sf_mex_create("mxData",
      &chartInstance->c16_MEM_AL_INERT_LEAKTEST_FAIL3, 11, 0U, 0U, 0U, 0), false);
    break;

   case 1678U:
    sf_mex_assign(c16_mxData, sf_mex_create("mxData",
      chartInstance->c16_ENGINE_CTRL_address, 11, 0U, 0U, 0U, 0), false);
    break;
  }
}

static void c16_get_ENGINE_CTRL(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c16_dsmdiag_ENGINE_CTRL) {
    ssReadFromDataStore_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  }
}

static void c16_set_ENGINE_CTRL_legacy(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c16_dsmdiag_ENGINE_CTRL) {
    ssWriteToDataStore_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  }
}

static void c16_set_ENGINE_CTRL(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c16_dsmdiag_ENGINE_CTRL) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  }
}

static void c16_get_ENGINE_CTRL_element(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c16_elementIndex)
{
  if (chartInstance->c16_dsmdiag_ENGINE_CTRL) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 0, "ENGINE_CTRL",
      c16_elementIndex);
  }
}

static void c16_set_ENGINE_CTRL_element(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c16_elementIndex)
{
  if (chartInstance->c16_dsmdiag_ENGINE_CTRL) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 0, "ENGINE_CTRL",
      c16_elementIndex);
  }
}

static void init_dsm_address_info(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "ENGINE_CTRL",
    (void **)&chartInstance->c16_ENGINE_CTRL_address);
}

static void init_simulink_io_address(SFc16_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c16_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 1))[0U];
  chartInstance->c16_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c16_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c16_AI_ENGINE_SPEED = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c16_dsmdiag_ENGINE_CTRL = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  get_CPARA_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c16_CPARA);
  get_CSF_EN_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c16_CSF_EN);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c16_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(1607205498U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(3951045669U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3824486702U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(676407872U);
}

mxArray *sf_c16_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c16_ECU_baseline_S_jit_fallback_info(void)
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

mxArray *sf_c16_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c16_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrtmb9v2kAUxw2llAytoiyJ0iohHSqkZgjQphkiFReuxIr5IUNQKlW6UuIqSARQcCL6H3RLVaW"
    "KgYwdO2TMmCF/SocOHTIwdqh/nMFcKUaxUZ8sLJ0ed9Ld8Xnfd753PsbDpRjleaCU3VWG8Ss2oB"
    "Qvoz93Sd2jlKfE6u2+XntQKdLHuqi2Nw5L3J5iq8UDrV48anLVDzVt/A2mP75/yPge0/gzpF1/A"
    "jFb/fe/av2zpv6+If0fmvrPknoKpTDLYy6NhDzmEbudR7k8fs1yfJgx/GbY/8ZXmQRfBA5ffRJ8"
    "UTh8lyda/5gF332KT61nBYRZDifZHM4KUHjenmr9tyx45iieuT6PplcPCgpX98ut4zCXR1kc14J"
    "PxVIjkU0irDY4yBe0x0fmt+J7RPGp9XIDF0tS+VjEpfA6RvEd/L7YECvlqohzYPgqZ1r/XQu+FY"
    "pvZYBvyKsEJ4UdhoGjozQhzrDyKoXE2ZwQZwQY56ezW+8Pfc6skIHCczEh3aLAdLtymW5dl/EEZ"
    "QfiML6F4ts4gZRtnUsncaGA1b0+DCkO38lj5S1LFOfSACedtuBX/DYQvs32WDqGKL7QAJ/GlMok"
    "0N+kyvYOgvOmM5aOyxTn8mC8ZtJ5IcMrWbaACyxfQJqQzvA9diRvseJbpPgWdb6RCQsIvqbTfBF"
    "YfCRP2bDg81N8fp1P2xhAcFw4rVMUlk5XLtGp6xKOoGwn3kYmICD4VmU7Ogk7aSAcJI+y+q41T3"
    "HM6xxDEygQXJfOcqkLCwTXtTzWeWWG4prRuRKIZ984m8fb5Am1bPNEIfGMmbf/4/w1OmGHxNlsu"
    "3N91TvuWl/fO+5aX+S8aBV3CxTPAskrhh0UQXD5zp3lUhaUM1xPbJ47Tm59byaJB/XaYbESrx1V"
    "JfEQlyOmOPSMvtf3UPf6d0xxLkpMrcGUJPP90JrF//MO/D8vIx7b9OumbPNe6+ala3SNukjXX62"
    "proauz1yka3eqa0/X5y7S9fdU156u630dAkB0jVn4xUv5ZdaYNHYe02zifKqvoa/p+9kaEH33Lf"
    "xyj/LLhjHpD1nXVyb2mtifxPpaupVIPTRd5704eGE6FwCJg7qFXwKUX2LGpLtt/edeR7efia0Te"
    "0qsTOw3Ysm52E48/AEeIBtN"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c16_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "siGktTaC9bsuo93k7jXtzOE";
}

static void sf_opaque_initialize_c16_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c16_ECU_baseline_S((SFc16_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c16_ECU_baseline_S((SFc16_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c16_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c16_ECU_baseline_S((SFc16_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c16_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c16_ECU_baseline_S((SFc16_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c16_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c16_ECU_baseline_S((SFc16_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c16_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c16_ECU_baseline_S((SFc16_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c16_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c16_ECU_baseline_S((SFc16_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c16_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc16_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c16_ECU_baseline_S
      ((SFc16_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c16_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c16_ECU_baseline_S((SFc16_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c16_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c16_ECU_baseline_S((SFc16_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc16_ECU_baseline_S((SFc16_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c16_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c16_ECU_baseline_S((SFc16_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc16_ECU_baseline_S((SFc16_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c16_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [60] = {
    "eNrtXV9s28YZPymO6yxN4RXtanRZqxbN6mBpVttJ8wdZZkWiHTWy7Em0664BGFo6S4wpUiWP/pP",
    "1YS8Fuoch3dCiblIMe+geBrhD0KaDuxWDEyRxAmRFUSDBBmR9GDKgwDogD3noQwvsO5KyZVqW+E",
    "dyaFU26OMd7+N3v+/ffSfxaBSIDSD4eQCOf/wCoVYo2+AIIuNns1kPlBxGews6ZNZf2YpQWs7gL",
    "JZS2vi4MI2c/UhafohX+LyKnP9IfB4nsSqLGhFkKSaNy/ZpBWkcK1hKww0KskIc8VWFvCYK0kSf",
    "JqUpZ/WFnJDOpXKyJmaOwA35zKAkzqzFt6CRIeAYFRScJn0YZ0hOkbVsrk/ks5WloJCpSA6nJ1Q",
    "t71hWKiYprUChqgOaSISCiJlpnI5JKuFBCmoVvCnCExwh086ETPGqqSK1nC+IAi/Zl3WOV1O4AN",
    "ZB8HAhA38HNQLSs0WbzvEKOYJz/CRW48KEzl2WsC3uggq9xwSJJ7Ii8CKTFyP0bjbxDomAcQBcQ",
    "nSqI8B7RMH8REEWJOLQIVJ9IGdG4sdEHMVjWtYh3xR+WaPeMCLgKaw40+94RJ7ECp/Fg5KzMes6",
    "YqZ1o1zyJZu0RMjjEV4Jp8F2VZxxFjfA6dQUD+aIWbiNI1qsizimsoowCbbhNNbFqPu7inVa3rB",
    "+1RWtzpeZxI7taolvX1qK8KKoOqNl5UIcT2JR5x/lCe+C1uDvgFhVhQwrg3XQaOMwYmmSAJ5g0k",
    "ZkKSPYt8pJC5U+sSVgkrJBLuSpG+AMiHlp6Es3quZHmkrkfARCTjQet8lvNW1MIlgZ59PY9hyj8",
    "IKKYcC6XTnkmxFU6khADVIiOkrbdzB80BUpUsc1KTolKxMgY6eT2bKsqCc4o8aZLARmgvUgx4B1",
    "j/CiZnPMeTUL/gPmMaxClHXGF2ip/7giTvPpHM7QmVMQ8QDEWbiBXRWrdMoPA9pJgcxEsZpWhIJ",
    "dT9IgoMOkS6XEzhTwsDQhyVNSnyLnU2bmVcGuMIaowSuSIGWPwBSuzPTB4O2NWsEvs3p0d5rkUD",
    "nzROTHqG30YwlmQ4qVZg18GryKkSBFhgF5oU0JpyCJkVRBJTBRzxhTvTHv0fz9KFrO31vK5O8Pl",
    "uTv7WY93fUcx0SGuTFexSBVzKXQ0v2eLbnf/TbWA3bo0Cq6ZX7FsrOEPlCGLyoprfy2BFf2D1r4",
    "BeE3EDDoekvotln4tFjoWk2ZPfqfC1Pf5G7iz5//w5VzLw3srMY/sIp/YGncbc84W289YNa3F/O",
    "mpSg9uSqQ2bGHRyz28Iie5/dPEJaPHBhTNflAz8S+k6Pk1CCj3290V+Xx/sgy3mJ7iOZq4MR6TF",
    "DSsYy5bqN1XjPWE/T++0vG21pFHltK7AnOej3R597U6YeqyOv7FnnR+gAzwIXjXCzBJFkuzoSPs",
    "UyK5frCsXjXKru+Z/jEeuDr9g++Qj3w9fgH3/zpXmu8KodvmwUfrQ8lGS4c4/rDKW4o6Rc8x9/o",
    "dTtfmXh0fS2B8guuu791bYcplhniIrrxUVjUEsP9DEcbaogv5A2fyb8avu0WfNv1zwg4nmaCmCu",
    "fcfgCn/iWTj9aBd8TFnxPrMBXJpRw/clhhPyjR1InnF0QSv2Ec7pOOLt9hvO1t1zPD8s4h5KDfs",
    "Fzrk566/GZ3hYaTG93GwxPaLYGdhg5ykSOcVEGpvVYop8bGeHoXN/lJzs8MWsrb3nMgvOxFTita",
    "Qt3JH7MJ/gOnbGlx04Lvs4V+HRMA4NRZjVSmN59gfPOWVt6fNyC8/GV9jqYYJODcciyk9xIOD7C",
    "6IqsDb4na5K3VMP3qAXfowa+igmLL/BN1xpft7/wmXnK/ir4Wi34Wg18+sTgCxznaq2nHn/paaF",
    "B9HS3QXCEZr3YW8UExBf4ds160VNyOOETHGYe5eZzd8BRNoHyBa752uKijuULXJdmba1XtlhwbT",
    "FwRZl4+MXa5vEe8XS+7RlPj5/w2Mzb11h/VU7Y/YRz+kxj+lfhbGP519zZxvIvc71Yze46LHg6z",
    "Lyi3ELRF7ha3qktLnCo2uD6ocd1x2nX35sRTB8u48WIrNFnvDihu8QOA86eQ9hUYueYIFlFaYLW",
    "eB6j3PiCK8YXRHjSo1wPzXr8XuvOTxtGrz0NpNcv327qtajXPQ2k17tNvS7pdW8D6fXrpl6X9Pr",
    "csh7afKLX3ipyCVrk0l5k2vtOr15G32nqt6jfks/PnvWJfnNV5HKfRS77i0xvzxr6nTXLS2b5hV",
    "m2vG2UxKx3Nv18yQ72lawLfGIHhSpyabPIpbfIdPSMcZo5a5Svm2XBLN8wy1mzfNcszXWxV3tw+",
    "hx1AFV//rvS89dNuntLF/gW4rOzj8ItHfqW8HO6P2Sj9680DyBL/3Yf47CWbvcJ1XucR9sr999k",
    "6V/Y7Gze/55ZPwOHPHYSp0kqFVuxfVlQza12YYlRFNncjJ032lg8XboP3WwdTsbR6lbW3HazsjU",
    "up/UNZimib2m3tMaxlCW5NfS0rQq+1jXigpM4+1Wwct6TDizTfReOK9D/1xe6LoTQ06jt78/+ib",
    "0ZQrcuhlDn9fnPQuj2xV/d6ESXrr26uBOuk8UQiv7t+M2uC+zNjvPnL4fQa4uHFhf+enw+hF5d3",
    "AF/yeK7H1O6Q4hHIcipFYTROPoJehLloYUgEf6OoYNIhdYCXBXQpN6Owc6e1lsHoR0jCcoxdBLO",
    "0nD1CJpBKRRDGeizC44dcDYDfXi4qwA9dsCRg5oCfVX4FeD6DuBCf7tAkl1oD1DthFEchpKF63m",
    "4swLnh9CPge4w+hSwjC6SGyE0/9ncR4W50PkQin9YlIIf0CyPv1J/oxXr/YvYyCL48NxOQGDot+",
    "P8wrUQev5yFLTZcZHq8MOLV9+//f5uRGVw6YPRT+jVXrj6zw9+s0h77fx44drojafmyV+qyyK0h",
    "jSwPrYx6IcRB8e0Lg1O78FBXwkOokskhPaCxvaj50zE1OqohdKRGLY3euN/F29dfOpKEeFu9B34",
    "XZ2/l7P/A5Z4T+v66zXGRXnqYDqjHGQVIZvFCs7oL62IqQmZ0Dd9aARnwiQmCUTgReEUX7Kv3M7",
    "zF5stfGmd7lhV1jl/KNL1NuNuTePuF1Xi7kuWuPtn6O+vKNkDv8tRJgx34hCDEqgfzhJwxsHdh6",
    "BkULRsdHn46uhix/mrlxeuXf8oBH2JOeZxwCOjKWRE008vb4e5Zm7hj1eKcWg5+ljlESoTXWikI",
    "Hr0pshE8H11FafdgEzQr8ooC9d3o2HorcEZhiulMotCSSOSccfd0EZ5G3dbea3To0RpFPvB3Pnr",
    "r4Bs3lvYfrUov9EbhbnZc/awl7cH2bSFCJxJ0EMAzEP6qOg4VdBEH2Ch8sjCdVmXFx29qtvJPoi",
    "ze2Gc+8xxXrr2xfs00orvdV1YHqMRb0vjrJvnpFfG2WGJvqeAvpZkUNHfgLEh4+hoM47WNI7SBU",
    "Il/WctcfQTn8XRbjhK42gK8k0GvIUD/6RntM5BTA3DGYfi0BJGx+Do1yNssUczvjqVdDO+NmZ8/",
    "X2ns/halMthVHyPVSQniJkyb9IxL8cxP17uqsn/ztOVP894qsLnTXbi5b82m/mjw+8/Hiz5niVN",
    "EcYy06xM3+M0wBdKxvN6oPL4Wz2OP+Bl/XOMiRxzyTeIVn8va/d5Qv1hQi7FsB5wb7L5PVPLCv4",
    "tKJaIsW74fd60k6ad2OD3b9NOCnWyk44qdtKyTnbSZtEXrYcjbGwwwXV5sRM39plkwtEXXeL9su",
    "nXTb+2we9O0683lF9/09TXhtJXW6tBd6JO+mpbJ32tVzwK2uS3aQW/TYhuOHXDb2trY/hTtfmq3",
    "WLX9BgcYhKle5DrqS+rfbwQdmcfHaa+2oL10de5dcprqj3n+LBFX7S+alMhdTKPeU61cTxkGcdD",
    "5cZhvB7IU77jJi6n2DDLuOS727Sjoy31saM7myrbUfs6zaPl9ucXN3HWcx5dk293fe1kTb497vi",
    "2eOW71x3fzR7yJGMdEnGVJ7V659vthu993vn2uMrPPMyf1jjohn+XGYd+Waf8o9Mn+Ue59TJ96E",
    "X/bsEDf7vr9fst/Gk9iUXMqzgs8kreLf/nm/rb0Po7Xcz/65RPdgQr669tnfLJeudxQW95XJLdY",
    "Pmjl7xA5+sy//qdaa/zdcpbT7RUttcHm3lrM29t5q2+yVudfk7GJKKu9LrlHufJt5p51obOs/7b",
    "1N+G1t/Xpv6m66S/0Drpz83nrmVfPuVRj07jdizBusN9X2P4XW30lmJ+dg/WN/o8j/y5//Mr5Mw",
    "uiu87pOsm1fzHxT/vCUu8OKMKxr/zKzYPKfT/zy5dUiAGlf8/g/di3ziyGU+3WvRJ61OClJGn1G",
    "cO7Dngehz0/P+wSiUo",
    ""
  };

  static char newstr [4369] = "";
  newstr[0] = '\0';
  for (i = 0; i < 60; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c16_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c16_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(2009195802U));
  ssSetChecksum1(S,(1708550397U));
  ssSetChecksum2(S,(3332721374U));
  ssSetChecksum3(S,(692935600U));
}

static void mdlRTW_c16_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c16_ECU_baseline_S(SimStruct *S)
{
  SFc16_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc16_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc16_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc16_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c16_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c16_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c16_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c16_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c16_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c16_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c16_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c16_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c16_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c16_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c16_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c16_ECU_baseline_S;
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
    chartInstance->c16_JITStateAnimation,
    chartInstance->c16_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c16_ECU_baseline_S(chartInstance);
}

void c16_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c16_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c16_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c16_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c16_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

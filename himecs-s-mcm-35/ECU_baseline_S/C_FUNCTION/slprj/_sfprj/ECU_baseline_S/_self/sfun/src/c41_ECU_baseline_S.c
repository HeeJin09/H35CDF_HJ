/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c41_ECU_baseline_S.h"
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
#define c41_IN_INIT                    (1U)
#define c41_IN_VIRTURAL_GAS_VV         (2U)
#define c41_IN_VIRTURAL_GAS_VV1        (3U)
#define c41_IN_CKECK                   (1U)
#define c41_IN_DELAY_SET               (2U)
#define c41_b_IN_INIT                  (3U)
#define c41_IN_ACTION_1                (1U)
#define c41_IN_DELAY                   (2U)
#define c41_IN_READY                   (3U)
#define CALL_EVENT                     (-1)
#define c41_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c41_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c41_ECU_baseline_S(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c41_ECU_baseline_S
  (SFc41_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c41_ECU_baseline_S(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c41_ECU_baseline_S(SFc41_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c41_ECU_baseline_S
  (SFc41_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c41_ECU_baseline_S
  (SFc41_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c41_ECU_baseline_S(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c41_ECU_baseline_S(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c41_set_sim_state_side_effects_c41_ECU_baseline_S
  (SFc41_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c41_ECU_baseline_S(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c41_ECU_baseline_S(SFc41_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c41_update_jit_animation_c41_ECU_baseline_S
  (SFc41_ECU_baseline_SInstanceStruct *chartInstance);
static void c41_do_animation_call_c41_ECU_baseline_S
  (SFc41_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c41_ECU_baseline_S
  (SFc41_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c41_ECU_baseline_S(SFc41_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c41_st);
static void c41_initialize_debuginfo_c41_ECU_baseline_S
  (SFc41_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc41_ECU_baseline_S(SFc41_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c41_ICM_alarm_message(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c41_MSG_SH_CONF_ERR(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c41_MSG_IO_LOCK_ST(SFc41_ECU_baseline_SInstanceStruct *chartInstance);
static void c41_MSG_MEM_FT(SFc41_ECU_baseline_SInstanceStruct *chartInstance);
static void c41_MSG_OUT_FT(SFc41_ECU_baseline_SInstanceStruct *chartInstance);
static void c41_MSG_IN_VOLT_FT(SFc41_ECU_baseline_SInstanceStruct *chartInstance);
static void c41_MSG_SU_VOLT_LOW_FT(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c41_MSG_SU_VOLT_HIGH_FT(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c41_MSG_INT_TEMP_HIGH_WA(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c41_MSG_INT_TEMP_HIGH_CRI(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c41_MSG_INT_ERR(SFc41_ECU_baseline_SInstanceStruct *chartInstance);
static void c41_MSG_CAN2_COM_FT(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c41_MSG_CAN3_COM_FT(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c41_MSG_MAIN_COM_FT(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c41_GRU_LIMIT_SW_GRU(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c41_broadcast_Timer_c41_ECU_baseline_S
  (SFc41_ECU_baseline_SInstanceStruct *chartInstance);
static void c41_emlrt_marshallIn(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c41_u);
static real_T c41_b_emlrt_marshallIn(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c41_b_LMSG_BOOST_SU_FT, const char_T
  *c41_identifier);
static real_T c41_c_emlrt_marshallIn(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c41_u, const emlrtMsgIdentifier *c41_parentId);
static uint8_T c41_d_emlrt_marshallIn(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c41_b_is_active_c41_ECU_baseline_S, const
  char_T *c41_identifier);
static uint8_T c41_e_emlrt_marshallIn(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c41_u, const emlrtMsgIdentifier *c41_parentId);
static uint32_T c41_f_emlrt_marshallIn(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c41_p_is_PRO, const char_T *c41_identifier);
static uint32_T c41_g_emlrt_marshallIn(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c41_u, const emlrtMsgIdentifier *c41_parentId);
static const mxArray *c41_h_emlrt_marshallIn(SFc41_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c41_b_setSimStateSideEffectsInfo, const char_T
  *c41_identifier);
static const mxArray *c41_i_emlrt_marshallIn(SFc41_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c41_u, const emlrtMsgIdentifier *c41_parentId);
static void c41_slStringInitializeDynamicBuffers
  (SFc41_ECU_baseline_SInstanceStruct *chartInstance);
static void c41_init_sf_message_store_memory(SFc41_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c41_sf_marshallOut_matrix600_boolean_T(void
  *chartInstanceVoid, void *c41_inData);
static void c41_j_emlrt_marshallIn(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c41_u, const emlrtMsgIdentifier *c41_parentId,
  boolean_T c41_y[600]);
static void c41_sf_marshallIn_matrix600_boolean_T(void *chartInstanceVoid, const
  mxArray *c41_mxArrayInData, const char_T *c41_varName, void *c41_outData);
static const mxArray *c41_sf_marshallOut_matrix600_real_T(void
  *chartInstanceVoid, void *c41_inData);
static void c41_k_emlrt_marshallIn(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c41_u, const emlrtMsgIdentifier *c41_parentId,
  real_T c41_y[600]);
static void c41_sf_marshallIn_matrix600_real_T(void *chartInstanceVoid, const
  mxArray *c41_mxArrayInData, const char_T *c41_varName, void *c41_outData);
static void c41_chart_data_browse_helper(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c41_ssIdNumber, const mxArray **c41_mxData, uint8_T
  *c41_isValueTooBig);
static void c41_get_ENGINE_CTRL(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c41_set_ENGINE_CTRL_legacy(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c41_set_ENGINE_CTRL(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c41_get_ENGINE_CTRL_element(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c41_elementIndex);
static void c41_set_ENGINE_CTRL_element(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c41_elementIndex);
static void init_dsm_address_info(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c41_ECU_baseline_S(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c41_doSetSimStateSideEffects = 0U;
  chartInstance->c41_setSimStateSideEffectsInfo = NULL;
  chartInstance->c41_is_active_GRU_LIMIT_SW_GRU = 0U;
  chartInstance->c41_is_GRU_LIMIT_SW_GRU = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_temporalCounter_i1 = 0U;
  chartInstance->c41_is_active_ICM_alarm_message = 0U;
  chartInstance->c41_is_active_LMSG_SH_DI_COM_TO = 0U;
  chartInstance->c41_is_LMSG_SH_DI_COM_TO = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_b_is_active_PRO = 0U;
  chartInstance->c41_j_is_PRO = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_temporalCounter_i11 = 0U;
  chartInstance->c41_temporalCounter_i11 = 0U;
  chartInstance->c41_is_active_MSG_BOOST_SU_FT = 0U;
  chartInstance->c41_is_MSG_BOOST_SU_FT = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_d_is_active_PRO = 0U;
  chartInstance->c41_b_is_PRO = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_temporalCounter_i3 = 0U;
  chartInstance->c41_temporalCounter_i3 = 0U;
  chartInstance->c41_is_active_MSG_CAN2_COM_FT = 0U;
  chartInstance->c41_is_MSG_CAN2_COM_FT = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_m_is_active_PRO = 0U;
  chartInstance->c41_e_is_PRO = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_temporalCounter_i6 = 0U;
  chartInstance->c41_temporalCounter_i6 = 0U;
  chartInstance->c41_is_active_MSG_CAN3_COM_FT = 0U;
  chartInstance->c41_is_MSG_CAN3_COM_FT = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_n_is_active_PRO = 0U;
  chartInstance->c41_i_is_PRO = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_temporalCounter_i10 = 0U;
  chartInstance->c41_temporalCounter_i10 = 0U;
  chartInstance->c41_is_active_MSG_INT_ERR = 0U;
  chartInstance->c41_is_MSG_INT_ERR = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_l_is_active_PRO = 0U;
  chartInstance->c41_l_is_PRO = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_temporalCounter_i13 = 0U;
  chartInstance->c41_temporalCounter_i13 = 0U;
  chartInstance->c41_is_active_MSG_INT_TEMP_HIGH_CRI = 0U;
  chartInstance->c41_is_MSG_INT_TEMP_HIGH_CRI = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_k_is_active_PRO = 0U;
  chartInstance->c41_h_is_PRO = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_temporalCounter_i9 = 0U;
  chartInstance->c41_temporalCounter_i9 = 0U;
  chartInstance->c41_is_active_MSG_INT_TEMP_HIGH_WA = 0U;
  chartInstance->c41_is_MSG_INT_TEMP_HIGH_WA = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_j_is_active_PRO = 0U;
  chartInstance->c41_d_is_PRO = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_temporalCounter_i5 = 0U;
  chartInstance->c41_temporalCounter_i5 = 0U;
  chartInstance->c41_is_active_MSG_IN_VOLT_FT = 0U;
  chartInstance->c41_is_MSG_IN_VOLT_FT = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_g_is_active_PRO = 0U;
  chartInstance->c41_c_is_PRO = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_temporalCounter_i4 = 0U;
  chartInstance->c41_temporalCounter_i4 = 0U;
  chartInstance->c41_is_active_MSG_IO_LOCK_ST = 0U;
  chartInstance->c41_is_MSG_IO_LOCK_ST = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_c_is_active_PRO = 0U;
  chartInstance->c41_n_is_PRO = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_temporalCounter_i15 = 0U;
  chartInstance->c41_temporalCounter_i15 = 0U;
  chartInstance->c41_is_active_MSG_MAIN_COM_FT = 0U;
  chartInstance->c41_is_MSG_MAIN_COM_FT = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_o_is_active_PRO = 0U;
  chartInstance->c41_m_is_PRO = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_temporalCounter_i14 = 0U;
  chartInstance->c41_temporalCounter_i14 = 0U;
  chartInstance->c41_is_active_MSG_MEM_FT = 0U;
  chartInstance->c41_is_MSG_MEM_FT = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_e_is_active_PRO = 0U;
  chartInstance->c41_f_is_PRO = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_temporalCounter_i7 = 0U;
  chartInstance->c41_temporalCounter_i7 = 0U;
  chartInstance->c41_is_active_MSG_OUT_FT = 0U;
  chartInstance->c41_is_MSG_OUT_FT = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_f_is_active_PRO = 0U;
  chartInstance->c41_o_is_PRO = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_temporalCounter_i16 = 0U;
  chartInstance->c41_temporalCounter_i16 = 0U;
  chartInstance->c41_is_active_MSG_SH_CONF_ERR = 0U;
  chartInstance->c41_is_MSG_SH_CONF_ERR = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_is_active_PRO = 0U;
  chartInstance->c41_is_PRO = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_temporalCounter_i2 = 0U;
  chartInstance->c41_temporalCounter_i2 = 0U;
  chartInstance->c41_is_active_MSG_SU_VOLT_HIGH_FT = 0U;
  chartInstance->c41_is_MSG_SU_VOLT_HIGH_FT = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_i_is_active_PRO = 0U;
  chartInstance->c41_k_is_PRO = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_temporalCounter_i12 = 0U;
  chartInstance->c41_temporalCounter_i12 = 0U;
  chartInstance->c41_is_active_MSG_SU_VOLT_LOW_FT = 0U;
  chartInstance->c41_is_MSG_SU_VOLT_LOW_FT = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_h_is_active_PRO = 0U;
  chartInstance->c41_g_is_PRO = c41_IN_NO_ACTIVE_CHILD;
  chartInstance->c41_temporalCounter_i8 = 0U;
  chartInstance->c41_temporalCounter_i8 = 0U;
  chartInstance->c41_is_active_c41_ECU_baseline_S = 0U;
  chartInstance->c41_LMSG_BOOST_SU_FT = 0.0;
  chartInstance->c41_LMSG_CAN2_COM_FT = 0.0;
  chartInstance->c41_LMSG_CAN3_COM_FT = 0.0;
  chartInstance->c41_LMSG_INT_ERR = 0.0;
  chartInstance->c41_LMSG_INT_TEMP_HIGH_CRI = 0.0;
  chartInstance->c41_LMSG_INT_TEMP_HIGH_WA = 0.0;
  chartInstance->c41_LMSG_IN_VOLT_FT = 0.0;
  chartInstance->c41_LMSG_IO_LOCK_ST = 0.0;
  chartInstance->c41_LMSG_MAIN_COM_FT_1 = 0.0;
  chartInstance->c41_LMSG_MAIN_COM_FT_2 = 0.0;
  chartInstance->c41_LMSG_MAIN_COM_FT_3 = 0.0;
  chartInstance->c41_LMSG_MAIN_COM_FT_4 = 0.0;
  chartInstance->c41_LMSG_MEM_FT = 0.0;
  chartInstance->c41_LMSG_OUT_FT = 0.0;
  chartInstance->c41_LMSG_SH_CONF_ERR_1 = 0.0;
  chartInstance->c41_LMSG_SH_CONF_ERR_2 = 0.0;
  chartInstance->c41_LMSG_SH_DI_COM_TO = 0.0;
  chartInstance->c41_LMSG_SU_VOLT_HIGH_FT = 0.0;
  chartInstance->c41_LMSG_SU_VOLT_LOW_FT = 0.0;
  covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 650U,
                    chartInstance->c41_LMSG_BOOST_SU_FT);
  covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 651U,
                    chartInstance->c41_LMSG_CAN2_COM_FT);
  covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 652U,
                    chartInstance->c41_LMSG_CAN3_COM_FT);
  covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 653U,
                    chartInstance->c41_LMSG_INT_ERR);
  covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 654U,
                    chartInstance->c41_LMSG_INT_TEMP_HIGH_CRI);
  covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 655U,
                    chartInstance->c41_LMSG_INT_TEMP_HIGH_WA);
  covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 656U,
                    chartInstance->c41_LMSG_IN_VOLT_FT);
  covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 657U,
                    chartInstance->c41_LMSG_IO_LOCK_ST);
  covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 658U,
                    chartInstance->c41_LMSG_MAIN_COM_FT_1);
  covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 659U,
                    chartInstance->c41_LMSG_MAIN_COM_FT_2);
  covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 660U,
                    chartInstance->c41_LMSG_MAIN_COM_FT_3);
  covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 661U,
                    chartInstance->c41_LMSG_MAIN_COM_FT_4);
  covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 662U,
                    chartInstance->c41_LMSG_MEM_FT);
  covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 663U,
                    chartInstance->c41_LMSG_OUT_FT);
  covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 664U,
                    chartInstance->c41_LMSG_SH_CONF_ERR_1);
  covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 665U,
                    chartInstance->c41_LMSG_SH_CONF_ERR_2);
  covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 666U,
                    chartInstance->c41_LMSG_SH_DI_COM_TO);
  covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 667U,
                    chartInstance->c41_LMSG_SU_VOLT_HIGH_FT);
  covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 668U,
                    chartInstance->c41_LMSG_SU_VOLT_LOW_FT);
  c41_initialize_debuginfo_c41_ECU_baseline_S(chartInstance);
}

static void initialize_params_c41_ECU_baseline_S
  (SFc41_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c41_ECU_baseline_S(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c41_ECU_baseline_S(SFc41_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c41_ECU_baseline_S
  (SFc41_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c41_pd_postfixPredicateTree[10] = { 0, 1, 2, -2, 3, -2, 4,
    -2, -1, -3 };

  static const int32_T c41_rd_postfixPredicateTree[8] = { 0, 1, -2, 2, -2, 3, -2,
    -1 };

  static const int32_T c41_sd_postfixPredicateTree[7] = { 0, 1, -2, 2, -2, 3, -2
  };

  static const int32_T c41_g_postfixPredicateTree[6] = { 0, 1, 2, -2, -1, -3 };

  static const int32_T c41_bd_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c41_cb_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c41_ee_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c41_fc_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c41_i_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c41_id_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c41_jb_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c41_mc_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c41_n_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c41_qb_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c41_tc_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c41_u_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c41_wd_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c41_xb_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c41_ad_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_bb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_cd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_db_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_de_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_e_relationalopEps[3] = { 0, -1, -1 };

  static const int32_T c41_e_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c41_e_relopTxtEndIdx[3] = { 36, 65, 92 };

  static const int32_T c41_e_relopTxtStartIdx[3] = { 1, 42, 69 };

  static const int32_T c41_ec_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_f_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_fe_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_gc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_h_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_hd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_ib_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_j_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c41_jd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_kb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_lc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_m_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_nc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_o_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_oc_relationalopEps[3] = { 0, -1, -1 };

  static const int32_T c41_oc_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c41_oc_relopTxtEndIdx[3] = { 36, 65, 136 };

  static const int32_T c41_oc_relopTxtStartIdx[3] = { 1, 42, 113 };

  static const int32_T c41_od_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_pb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_qd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_rb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_sc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_t_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_uc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_v_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_vd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_wb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_xd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_yb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c41_ac_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c41_dd_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c41_eb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c41_eb_relationalopEps[2] = { 0, -1 };

  static const int32_T c41_eb_relationalopType[2] = { 0, 0 };

  static const int32_T c41_eb_relopTxtEndIdx[2] = { 31, 53 };

  static const int32_T c41_eb_relopTxtStartIdx[2] = { 1, 37 };

  static const int32_T c41_ec_relationalopEps[2] = { 0, -1 };

  static const int32_T c41_ec_relationalopType[2] = { 0, 0 };

  static const int32_T c41_ec_relopTxtEndIdx[2] = { 40, 71 };

  static const int32_T c41_ec_relopTxtStartIdx[2] = { 1, 46 };

  static const int32_T c41_f_relationalopEps[2] = { -1, -1 };

  static const int32_T c41_f_relationalopType[2] = { 0, 0 };

  static const int32_T c41_f_relopTxtEndIdx[2] = { 26, 53 };

  static const int32_T c41_f_relopTxtStartIdx[2] = { 3, 30 };

  static const int32_T c41_g_relationalopEps[2] = { -1, -1 };

  static const int32_T c41_g_relationalopType[2] = { 0, 0 };

  static const int32_T c41_g_relopTxtEndIdx[2] = { 25, 52 };

  static const int32_T c41_g_relopTxtStartIdx[2] = { 2, 29 };

  static const int32_T c41_ge_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c41_hc_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c41_j_relationalopEps[2] = { 0, -1 };

  static const int32_T c41_j_relationalopType[2] = { 0, 0 };

  static const int32_T c41_j_relopTxtEndIdx[2] = { 36, 63 };

  static const int32_T c41_j_relopTxtStartIdx[2] = { 1, 42 };

  static const int32_T c41_jb_relationalopEps[2] = { 0, -1 };

  static const int32_T c41_jb_relationalopType[2] = { 0, 0 };

  static const int32_T c41_jb_relopTxtEndIdx[2] = { 39, 69 };

  static const int32_T c41_jb_relopTxtStartIdx[2] = { 1, 45 };

  static const int32_T c41_jc_relationalopEps[2] = { 0, -1 };

  static const int32_T c41_jc_relationalopType[2] = { 0, 0 };

  static const int32_T c41_jc_relopTxtEndIdx[2] = { 32, 55 };

  static const int32_T c41_jc_relopTxtStartIdx[2] = { 1, 38 };

  static const int32_T c41_kd_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c41_lb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c41_o_relationalopEps[2] = { 0, -1 };

  static const int32_T c41_o_relationalopType[2] = { 0, 0 };

  static const int32_T c41_o_relopTxtEndIdx[2] = { 35, 61 };

  static const int32_T c41_o_relopTxtStartIdx[2] = { 1, 41 };

  static const int32_T c41_ob_relationalopEps[2] = { 0, -1 };

  static const int32_T c41_ob_relationalopType[2] = { 0, 0 };

  static const int32_T c41_ob_relopTxtEndIdx[2] = { 42, 75 };

  static const int32_T c41_ob_relopTxtStartIdx[2] = { 1, 48 };

  static const int32_T c41_oc_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c41_p_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c41_pc_relationalopEps[2] = { -1, -1 };

  static const int32_T c41_pc_relationalopType[2] = { 0, 0 };

  static const int32_T c41_pc_relopTxtEndIdx[2] = { 26, 97 };

  static const int32_T c41_pc_relopTxtStartIdx[2] = { 3, 74 };

  static const int32_T c41_qc_relationalopEps[2] = { -1, -1 };

  static const int32_T c41_qc_relationalopType[2] = { 0, 0 };

  static const int32_T c41_qc_relopTxtEndIdx[2] = { 25, 96 };

  static const int32_T c41_qc_relopTxtStartIdx[2] = { 2, 73 };

  static const int32_T c41_sb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c41_t_relationalopEps[2] = { 0, -1 };

  static const int32_T c41_t_relationalopType[2] = { 0, 0 };

  static const int32_T c41_t_relopTxtEndIdx[2] = { 41, 73 };

  static const int32_T c41_t_relopTxtStartIdx[2] = { 1, 47 };

  static const int32_T c41_tb_relationalopEps[2] = { 0, -1 };

  static const int32_T c41_tb_relationalopType[2] = { 0, 0 };

  static const int32_T c41_tb_relopTxtEndIdx[2] = { 36, 63 };

  static const int32_T c41_tb_relopTxtStartIdx[2] = { 1, 42 };

  static const int32_T c41_tc_relationalopEps[2] = { 0, -1 };

  static const int32_T c41_tc_relationalopType[2] = { 0, 0 };

  static const int32_T c41_tc_relopTxtEndIdx[2] = { 35, 61 };

  static const int32_T c41_tc_relopTxtStartIdx[2] = { 1, 41 };

  static const int32_T c41_vc_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c41_w_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c41_y_relationalopEps[2] = { 0, -1 };

  static const int32_T c41_y_relationalopType[2] = { 0, 0 };

  static const int32_T c41_y_relopTxtEndIdx[2] = { 36, 63 };

  static const int32_T c41_y_relopTxtStartIdx[2] = { 1, 42 };

  static const int32_T c41_yb_relationalopEps[2] = { 0, -1 };

  static const int32_T c41_yb_relationalopType[2] = { 0, 0 };

  static const int32_T c41_yb_relopTxtEndIdx[2] = { 37, 65 };

  static const int32_T c41_yb_relopTxtStartIdx[2] = { 1, 43 };

  static const int32_T c41_yc_relationalopEps[2] = { 0, -1 };

  static const int32_T c41_yc_relationalopType[2] = { 0, 0 };

  static const int32_T c41_yc_relopTxtEndIdx[2] = { 31, 53 };

  static const int32_T c41_yc_relopTxtStartIdx[2] = { 1, 37 };

  static const int32_T c41_yd_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c41_ab_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_ab_relationalopEps[1] = { -1 };

  static const int32_T c41_ab_relationalopType[1] = { 0 };

  static const int32_T c41_ab_relopTxtEndIdx[1] = { 24 };

  static const int32_T c41_ab_relopTxtStartIdx[1] = { 3 };

  static const int32_T c41_ac_relationalopEps[1] = { -1 };

  static const int32_T c41_ac_relationalopType[1] = { 0 };

  static const int32_T c41_ac_relopTxtEndIdx[1] = { 25 };

  static const int32_T c41_ac_relopTxtStartIdx[1] = { 3 };

  static const int32_T c41_ad_relationalopEps[1] = { -1 };

  static const int32_T c41_ad_relationalopType[1] = { 0 };

  static const int32_T c41_ad_relopTxtEndIdx[1] = { 19 };

  static const int32_T c41_ad_relopTxtStartIdx[1] = { 3 };

  static const int32_T c41_ae_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_b_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_b_relationalopEps[1] = { 0 };

  static const int32_T c41_b_relationalopType[1] = { 0 };

  static const int32_T c41_b_relopTxtEndIdx[1] = { 15 };

  static const int32_T c41_b_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_bb_relationalopEps[1] = { -1 };

  static const int32_T c41_bb_relationalopType[1] = { 0 };

  static const int32_T c41_bb_relopTxtEndIdx[1] = { 23 };

  static const int32_T c41_bb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c41_bc_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_bc_relationalopEps[1] = { -1 };

  static const int32_T c41_bc_relationalopType[1] = { 0 };

  static const int32_T c41_bc_relopTxtEndIdx[1] = { 24 };

  static const int32_T c41_bc_relopTxtStartIdx[1] = { 2 };

  static const int32_T c41_bd_relationalopEps[1] = { -1 };

  static const int32_T c41_bd_relationalopType[1] = { 0 };

  static const int32_T c41_bd_relopTxtEndIdx[1] = { 18 };

  static const int32_T c41_bd_relopTxtStartIdx[1] = { 2 };

  static const int32_T c41_be_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_c_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_c_relationalopEps[1] = { 0 };

  static const int32_T c41_c_relationalopType[1] = { 0 };

  static const int32_T c41_c_relopTxtEndIdx[1] = { 29 };

  static const int32_T c41_c_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_cb_relationalopEps[1] = { 0 };

  static const int32_T c41_cb_relationalopType[1] = { 0 };

  static const int32_T c41_cb_relopTxtEndIdx[1] = { 24 };

  static const int32_T c41_cb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_cc_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_cc_relationalopEps[1] = { 0 };

  static const int32_T c41_cc_relationalopType[1] = { 0 };

  static const int32_T c41_cc_relopTxtEndIdx[1] = { 33 };

  static const int32_T c41_cc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_ce_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_d_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_d_relationalopEps[1] = { 0 };

  static const int32_T c41_d_relationalopType[1] = { 0 };

  static const int32_T c41_d_relopTxtEndIdx[1] = { 29 };

  static const int32_T c41_d_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_db_relationalopEps[1] = { 0 };

  static const int32_T c41_db_relationalopType[1] = { 0 };

  static const int32_T c41_db_relopTxtEndIdx[1] = { 24 };

  static const int32_T c41_db_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_dc_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_dc_relationalopEps[1] = { 0 };

  static const int32_T c41_dc_relationalopType[1] = { 0 };

  static const int32_T c41_dc_relopTxtEndIdx[1] = { 33 };

  static const int32_T c41_dc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_e_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_ed_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_fb_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_fb_relationalopEps[1] = { -1 };

  static const int32_T c41_fb_relationalopType[1] = { 0 };

  static const int32_T c41_fb_relopTxtEndIdx[1] = { 19 };

  static const int32_T c41_fb_relopTxtStartIdx[1] = { 3 };

  static const int32_T c41_fc_relationalopEps[1] = { -1 };

  static const int32_T c41_fc_relationalopType[1] = { 0 };

  static const int32_T c41_fc_relopTxtEndIdx[1] = { 28 };

  static const int32_T c41_fc_relopTxtStartIdx[1] = { 3 };

  static const int32_T c41_fd_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_gb_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_gb_relationalopEps[1] = { -1 };

  static const int32_T c41_gb_relationalopType[1] = { 0 };

  static const int32_T c41_gb_relopTxtEndIdx[1] = { 18 };

  static const int32_T c41_gb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c41_gc_relationalopEps[1] = { -1 };

  static const int32_T c41_gc_relationalopType[1] = { 0 };

  static const int32_T c41_gc_relopTxtEndIdx[1] = { 27 };

  static const int32_T c41_gc_relopTxtStartIdx[1] = { 2 };

  static const int32_T c41_gd_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_h_relationalopEps[1] = { 0 };

  static const int32_T c41_h_relationalopType[1] = { 0 };

  static const int32_T c41_h_relopTxtEndIdx[1] = { 29 };

  static const int32_T c41_h_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_hb_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_hb_relationalopEps[1] = { 0 };

  static const int32_T c41_hb_relationalopType[1] = { 0 };

  static const int32_T c41_hb_relopTxtEndIdx[1] = { 32 };

  static const int32_T c41_hb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_hc_relationalopEps[1] = { 0 };

  static const int32_T c41_hc_relationalopType[1] = { 0 };

  static const int32_T c41_hc_relopTxtEndIdx[1] = { 25 };

  static const int32_T c41_hc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_he_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_i_relationalopEps[1] = { 0 };

  static const int32_T c41_i_relationalopType[1] = { 0 };

  static const int32_T c41_i_relopTxtEndIdx[1] = { 29 };

  static const int32_T c41_i_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_ib_relationalopEps[1] = { 0 };

  static const int32_T c41_ib_relationalopType[1] = { 0 };

  static const int32_T c41_ib_relopTxtEndIdx[1] = { 32 };

  static const int32_T c41_ib_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_ic_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_ic_relationalopEps[1] = { 0 };

  static const int32_T c41_ic_relationalopType[1] = { 0 };

  static const int32_T c41_ic_relopTxtEndIdx[1] = { 25 };

  static const int32_T c41_ic_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_jc_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_k_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_k_relationalopEps[1] = { -1 };

  static const int32_T c41_k_relationalopType[1] = { 0 };

  static const int32_T c41_k_relopTxtEndIdx[1] = { 24 };

  static const int32_T c41_k_relopTxtStartIdx[1] = { 3 };

  static const int32_T c41_kb_relationalopEps[1] = { -1 };

  static const int32_T c41_kb_relationalopType[1] = { 0 };

  static const int32_T c41_kb_relopTxtEndIdx[1] = { 27 };

  static const int32_T c41_kb_relopTxtStartIdx[1] = { 3 };

  static const int32_T c41_kc_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_kc_relationalopEps[1] = { -1 };

  static const int32_T c41_kc_relationalopType[1] = { 0 };

  static const int32_T c41_kc_relopTxtEndIdx[1] = { 20 };

  static const int32_T c41_kc_relopTxtStartIdx[1] = { 3 };

  static const int32_T c41_l_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_l_relationalopEps[1] = { -1 };

  static const int32_T c41_l_relationalopType[1] = { 0 };

  static const int32_T c41_l_relopTxtEndIdx[1] = { 23 };

  static const int32_T c41_l_relopTxtStartIdx[1] = { 2 };

  static const int32_T c41_lb_relationalopEps[1] = { -1 };

  static const int32_T c41_lb_relationalopType[1] = { 0 };

  static const int32_T c41_lb_relopTxtEndIdx[1] = { 26 };

  static const int32_T c41_lb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c41_lc_relationalopEps[1] = { -1 };

  static const int32_T c41_lc_relationalopType[1] = { 0 };

  static const int32_T c41_lc_relopTxtEndIdx[1] = { 19 };

  static const int32_T c41_lc_relopTxtStartIdx[1] = { 2 };

  static const int32_T c41_ld_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_m_relationalopEps[1] = { 0 };

  static const int32_T c41_m_relationalopType[1] = { 0 };

  static const int32_T c41_m_relopTxtEndIdx[1] = { 28 };

  static const int32_T c41_m_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_mb_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_mb_relationalopEps[1] = { 0 };

  static const int32_T c41_mb_relationalopType[1] = { 0 };

  static const int32_T c41_mb_relopTxtEndIdx[1] = { 35 };

  static const int32_T c41_mb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_mc_relationalopEps[1] = { 0 };

  static const int32_T c41_mc_relationalopType[1] = { 0 };

  static const int32_T c41_mc_relopTxtEndIdx[1] = { 29 };

  static const int32_T c41_mc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_md_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_n_relationalopEps[1] = { 0 };

  static const int32_T c41_n_relationalopType[1] = { 0 };

  static const int32_T c41_n_relopTxtEndIdx[1] = { 28 };

  static const int32_T c41_n_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_nb_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_nb_relationalopEps[1] = { 0 };

  static const int32_T c41_nb_relationalopType[1] = { 0 };

  static const int32_T c41_nb_relopTxtEndIdx[1] = { 35 };

  static const int32_T c41_nb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_nc_relationalopEps[1] = { 0 };

  static const int32_T c41_nc_relationalopType[1] = { 0 };

  static const int32_T c41_nc_relopTxtEndIdx[1] = { 29 };

  static const int32_T c41_nc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_nd_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_ob_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_p_relationalopEps[1] = { -1 };

  static const int32_T c41_p_relationalopType[1] = { 0 };

  static const int32_T c41_p_relopTxtEndIdx[1] = { 23 };

  static const int32_T c41_p_relopTxtStartIdx[1] = { 3 };

  static const int32_T c41_pb_relationalopEps[1] = { -1 };

  static const int32_T c41_pb_relationalopType[1] = { 0 };

  static const int32_T c41_pb_relopTxtEndIdx[1] = { 30 };

  static const int32_T c41_pb_relopTxtStartIdx[1] = { 3 };

  static const int32_T c41_pc_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_q_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_q_relationalopEps[1] = { -1 };

  static const int32_T c41_q_relationalopType[1] = { 0 };

  static const int32_T c41_q_relopTxtEndIdx[1] = { 22 };

  static const int32_T c41_q_relopTxtStartIdx[1] = { 2 };

  static const int32_T c41_qb_relationalopEps[1] = { -1 };

  static const int32_T c41_qb_relationalopType[1] = { 0 };

  static const int32_T c41_qb_relopTxtEndIdx[1] = { 29 };

  static const int32_T c41_qb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c41_qc_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_r_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_r_relationalopEps[1] = { 0 };

  static const int32_T c41_r_relationalopType[1] = { 0 };

  static const int32_T c41_r_relopTxtEndIdx[1] = { 34 };

  static const int32_T c41_r_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_rb_relationalopEps[1] = { 0 };

  static const int32_T c41_rb_relationalopType[1] = { 0 };

  static const int32_T c41_rb_relopTxtEndIdx[1] = { 29 };

  static const int32_T c41_rb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_rc_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_rc_relationalopEps[1] = { 0 };

  static const int32_T c41_rc_relationalopType[1] = { 0 };

  static const int32_T c41_rc_relopTxtEndIdx[1] = { 28 };

  static const int32_T c41_rc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_relationalopEps[1] = { 0 };

  static const int32_T c41_relationalopType[1] = { 0 };

  static const int32_T c41_relopTxtEndIdx[1] = { 15 };

  static const int32_T c41_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_s_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_s_relationalopEps[1] = { 0 };

  static const int32_T c41_s_relationalopType[1] = { 0 };

  static const int32_T c41_s_relopTxtEndIdx[1] = { 34 };

  static const int32_T c41_s_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_sb_relationalopEps[1] = { 0 };

  static const int32_T c41_sb_relationalopType[1] = { 0 };

  static const int32_T c41_sb_relopTxtEndIdx[1] = { 29 };

  static const int32_T c41_sb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_sc_relationalopEps[1] = { 0 };

  static const int32_T c41_sc_relationalopType[1] = { 0 };

  static const int32_T c41_sc_relopTxtEndIdx[1] = { 28 };

  static const int32_T c41_sc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_tb_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_td_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_u_relationalopEps[1] = { -1 };

  static const int32_T c41_u_relationalopType[1] = { 0 };

  static const int32_T c41_u_relopTxtEndIdx[1] = { 29 };

  static const int32_T c41_u_relopTxtStartIdx[1] = { 3 };

  static const int32_T c41_ub_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_ub_relationalopEps[1] = { -1 };

  static const int32_T c41_ub_relationalopType[1] = { 0 };

  static const int32_T c41_ub_relopTxtEndIdx[1] = { 24 };

  static const int32_T c41_ub_relopTxtStartIdx[1] = { 3 };

  static const int32_T c41_uc_relationalopEps[1] = { -1 };

  static const int32_T c41_uc_relationalopType[1] = { 0 };

  static const int32_T c41_uc_relopTxtEndIdx[1] = { 23 };

  static const int32_T c41_uc_relopTxtStartIdx[1] = { 3 };

  static const int32_T c41_ud_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_v_relationalopEps[1] = { -1 };

  static const int32_T c41_v_relationalopType[1] = { 0 };

  static const int32_T c41_v_relopTxtEndIdx[1] = { 28 };

  static const int32_T c41_v_relopTxtStartIdx[1] = { 2 };

  static const int32_T c41_vb_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_vb_relationalopEps[1] = { -1 };

  static const int32_T c41_vb_relationalopType[1] = { 0 };

  static const int32_T c41_vb_relopTxtEndIdx[1] = { 23 };

  static const int32_T c41_vb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c41_vc_relationalopEps[1] = { -1 };

  static const int32_T c41_vc_relationalopType[1] = { 0 };

  static const int32_T c41_vc_relopTxtEndIdx[1] = { 22 };

  static const int32_T c41_vc_relopTxtStartIdx[1] = { 2 };

  static const int32_T c41_w_relationalopEps[1] = { 0 };

  static const int32_T c41_w_relationalopType[1] = { 0 };

  static const int32_T c41_w_relopTxtEndIdx[1] = { 29 };

  static const int32_T c41_w_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_wb_relationalopEps[1] = { 0 };

  static const int32_T c41_wb_relationalopType[1] = { 0 };

  static const int32_T c41_wb_relopTxtEndIdx[1] = { 30 };

  static const int32_T c41_wb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_wc_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_wc_relationalopEps[1] = { 0 };

  static const int32_T c41_wc_relationalopType[1] = { 0 };

  static const int32_T c41_wc_relopTxtEndIdx[1] = { 24 };

  static const int32_T c41_wc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_x_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_x_relationalopEps[1] = { 0 };

  static const int32_T c41_x_relationalopType[1] = { 0 };

  static const int32_T c41_x_relopTxtEndIdx[1] = { 29 };

  static const int32_T c41_x_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_xb_relationalopEps[1] = { 0 };

  static const int32_T c41_xb_relationalopType[1] = { 0 };

  static const int32_T c41_xb_relopTxtEndIdx[1] = { 30 };

  static const int32_T c41_xb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_xc_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_xc_relationalopEps[1] = { 0 };

  static const int32_T c41_xc_relationalopType[1] = { 0 };

  static const int32_T c41_xc_relopTxtEndIdx[1] = { 24 };

  static const int32_T c41_xc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c41_y_postfixPredicateTree[1] = { 0 };

  static const int32_T c41_yc_postfixPredicateTree[1] = { 0 };

  static const uint32_T c41_pd_transitionTxtEndIdx[5] = { 36U, 65U, 87U, 109U,
    136U };

  static const uint32_T c41_pd_transitionTxtStartIdx[5] = { 1U, 42U, 69U, 91U,
    113U };

  static const uint32_T c41_rd_transitionTxtEndIdx[4] = { 26U, 48U, 70U, 97U };

  static const uint32_T c41_rd_transitionTxtStartIdx[4] = { 3U, 30U, 52U, 74U };

  static const uint32_T c41_sd_transitionTxtEndIdx[4] = { 25U, 47U, 69U, 96U };

  static const uint32_T c41_sd_transitionTxtStartIdx[4] = { 2U, 29U, 51U, 73U };

  static const uint32_T c41_g_transitionTxtEndIdx[3] = { 36U, 65U, 92U };

  static const uint32_T c41_g_transitionTxtStartIdx[3] = { 1U, 42U, 69U };

  static const uint32_T c41_ad_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c41_ad_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c41_bb_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c41_bb_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c41_bd_transitionTxtEndIdx[2] = { 40U, 71U };

  static const uint32_T c41_bd_transitionTxtStartIdx[2] = { 1U, 46U };

  static const uint32_T c41_cb_transitionTxtEndIdx[2] = { 41U, 73U };

  static const uint32_T c41_cb_transitionTxtStartIdx[2] = { 1U, 47U };

  static const uint32_T c41_cd_transitionTxtEndIdx[2] = { 50U, 51U };

  static const uint32_T c41_cd_transitionTxtStartIdx[2] = { 45U, 0U };

  static const uint32_T c41_db_transitionTxtEndIdx[2] = { 51U, 52U };

  static const uint32_T c41_db_transitionTxtStartIdx[2] = { 46U, 0U };

  static const uint32_T c41_de_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c41_de_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c41_ec_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c41_ec_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c41_ee_transitionTxtEndIdx[2] = { 31U, 53U };

  static const uint32_T c41_ee_transitionTxtStartIdx[2] = { 1U, 37U };

  static const uint32_T c41_f_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c41_f_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c41_fc_transitionTxtEndIdx[2] = { 42U, 75U };

  static const uint32_T c41_fc_transitionTxtStartIdx[2] = { 1U, 48U };

  static const uint32_T c41_fe_transitionTxtEndIdx[2] = { 41U, 42U };

  static const uint32_T c41_fe_transitionTxtStartIdx[2] = { 36U, 0U };

  static const uint32_T c41_gc_transitionTxtEndIdx[2] = { 52U, 53U };

  static const uint32_T c41_gc_transitionTxtStartIdx[2] = { 47U, 0U };

  static const uint32_T c41_h_transitionTxtEndIdx[2] = { 46U, 47U };

  static const uint32_T c41_h_transitionTxtStartIdx[2] = { 41U, 0U };

  static const uint32_T c41_hd_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c41_hd_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c41_i_transitionTxtEndIdx[2] = { 26U, 53U };

  static const uint32_T c41_i_transitionTxtStartIdx[2] = { 3U, 30U };

  static const uint32_T c41_ib_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c41_ib_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c41_id_transitionTxtEndIdx[2] = { 32U, 55U };

  static const uint32_T c41_id_transitionTxtStartIdx[2] = { 1U, 38U };

  static const uint32_T c41_j_transitionTxtEndIdx[2] = { 25U, 52U };

  static const uint32_T c41_j_transitionTxtStartIdx[2] = { 2U, 29U };

  static const uint32_T c41_jb_transitionTxtEndIdx[2] = { 36U, 63U };

  static const uint32_T c41_jb_transitionTxtStartIdx[2] = { 1U, 42U };

  static const uint32_T c41_jd_transitionTxtEndIdx[2] = { 42U, 43U };

  static const uint32_T c41_jd_transitionTxtStartIdx[2] = { 37U, 0U };

  static const uint32_T c41_kb_transitionTxtEndIdx[2] = { 46U, 47U };

  static const uint32_T c41_kb_transitionTxtStartIdx[2] = { 41U, 0U };

  static const uint32_T c41_lc_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c41_lc_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c41_m_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c41_m_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c41_mc_transitionTxtEndIdx[2] = { 36U, 63U };

  static const uint32_T c41_mc_transitionTxtStartIdx[2] = { 1U, 42U };

  static const uint32_T c41_n_transitionTxtEndIdx[2] = { 36U, 63U };

  static const uint32_T c41_n_transitionTxtStartIdx[2] = { 1U, 42U };

  static const uint32_T c41_nc_transitionTxtEndIdx[2] = { 46U, 47U };

  static const uint32_T c41_nc_transitionTxtStartIdx[2] = { 41U, 0U };

  static const uint32_T c41_o_transitionTxtEndIdx[2] = { 46U, 47U };

  static const uint32_T c41_o_transitionTxtStartIdx[2] = { 41U, 0U };

  static const uint32_T c41_od_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c41_od_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c41_pb_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c41_pb_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c41_qb_transitionTxtEndIdx[2] = { 31U, 53U };

  static const uint32_T c41_qb_transitionTxtStartIdx[2] = { 1U, 37U };

  static const uint32_T c41_qd_transitionTxtEndIdx[2] = { 46U, 47U };

  static const uint32_T c41_qd_transitionTxtStartIdx[2] = { 41U, 0U };

  static const uint32_T c41_rb_transitionTxtEndIdx[2] = { 41U, 42U };

  static const uint32_T c41_rb_transitionTxtStartIdx[2] = { 36U, 0U };

  static const uint32_T c41_sc_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c41_sc_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c41_t_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c41_t_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c41_tc_transitionTxtEndIdx[2] = { 37U, 65U };

  static const uint32_T c41_tc_transitionTxtStartIdx[2] = { 1U, 43U };

  static const uint32_T c41_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c41_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c41_u_transitionTxtEndIdx[2] = { 35U, 61U };

  static const uint32_T c41_u_transitionTxtStartIdx[2] = { 1U, 41U };

  static const uint32_T c41_uc_transitionTxtEndIdx[2] = { 47U, 48U };

  static const uint32_T c41_uc_transitionTxtStartIdx[2] = { 42U, 0U };

  static const uint32_T c41_v_transitionTxtEndIdx[2] = { 45U, 46U };

  static const uint32_T c41_v_transitionTxtStartIdx[2] = { 40U, 0U };

  static const uint32_T c41_vd_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c41_vd_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c41_wb_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c41_wb_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c41_wd_transitionTxtEndIdx[2] = { 35U, 61U };

  static const uint32_T c41_wd_transitionTxtStartIdx[2] = { 1U, 41U };

  static const uint32_T c41_xb_transitionTxtEndIdx[2] = { 39U, 69U };

  static const uint32_T c41_xb_transitionTxtStartIdx[2] = { 1U, 45U };

  static const uint32_T c41_xd_transitionTxtEndIdx[2] = { 45U, 46U };

  static const uint32_T c41_xd_transitionTxtStartIdx[2] = { 40U, 0U };

  static const uint32_T c41_yb_transitionTxtEndIdx[2] = { 49U, 50U };

  static const uint32_T c41_yb_transitionTxtStartIdx[2] = { 44U, 0U };

  static const uint32_T c41_ab_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c41_ab_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_ac_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c41_ac_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c41_ae_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c41_ae_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c41_b_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c41_b_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_bc_transitionTxtEndIdx[1] = { 26U };

  static const uint32_T c41_bc_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c41_be_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c41_be_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_c_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c41_c_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_cc_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c41_cc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_ce_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c41_ce_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_d_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c41_d_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_dc_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c41_dc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_dd_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c41_dd_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c41_e_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c41_e_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_eb_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c41_eb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c41_ed_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c41_ed_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c41_fb_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c41_fb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c41_fd_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c41_fd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_gb_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c41_gb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_gd_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c41_gd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_ge_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c41_ge_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c41_hb_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c41_hb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_hc_transitionTxtEndIdx[1] = { 30U };

  static const uint32_T c41_hc_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c41_he_transitionTxtEndIdx[1] = { 18U };

  static const uint32_T c41_he_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c41_ic_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c41_ic_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c41_jc_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c41_jc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_k_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c41_k_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_kc_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c41_kc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_kd_transitionTxtEndIdx[1] = { 20U };

  static const uint32_T c41_kd_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c41_l_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c41_l_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_lb_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c41_lb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c41_ld_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c41_ld_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c41_mb_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c41_mb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c41_md_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c41_md_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_nb_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c41_nb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_nd_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c41_nd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_ob_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c41_ob_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_oc_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c41_oc_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c41_p_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c41_p_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c41_pc_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c41_pc_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c41_q_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c41_q_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c41_qc_transitionTxtEndIdx[1] = { 30U };

  static const uint32_T c41_qc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_r_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c41_r_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_rc_transitionTxtEndIdx[1] = { 30U };

  static const uint32_T c41_rc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_s_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c41_s_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_sb_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c41_sb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c41_tb_transitionTxtEndIdx[1] = { 18U };

  static const uint32_T c41_tb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c41_td_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c41_td_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_ub_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c41_ub_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_ud_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c41_ud_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_vb_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c41_vb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_vc_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c41_vc_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c41_w_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c41_w_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c41_wc_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c41_wc_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c41_x_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c41_x_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c41_xc_transitionTxtEndIdx[1] = { 33U };

  static const uint32_T c41_xc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_y_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c41_y_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_yc_transitionTxtEndIdx[1] = { 33U };

  static const uint32_T c41_yc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c41_yd_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c41_yd_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c41_ab_decisionTxtEndIdx = 0U;
  static const uint32_T c41_ab_decisionTxtStartIdx = 0U;
  static const uint32_T c41_ac_decisionTxtEndIdx = 0U;
  static const uint32_T c41_ac_decisionTxtStartIdx = 0U;
  static const uint32_T c41_ad_decisionTxtEndIdx = 0U;
  static const uint32_T c41_ad_decisionTxtStartIdx = 0U;
  static const uint32_T c41_ae_decisionTxtEndIdx = 0U;
  static const uint32_T c41_ae_decisionTxtStartIdx = 0U;
  static const uint32_T c41_b_decisionTxtEndIdx = 0U;
  static const uint32_T c41_b_decisionTxtStartIdx = 0U;
  static const uint32_T c41_bb_decisionTxtEndIdx = 0U;
  static const uint32_T c41_bb_decisionTxtStartIdx = 0U;
  static const uint32_T c41_bc_decisionTxtEndIdx = 0U;
  static const uint32_T c41_bc_decisionTxtStartIdx = 0U;
  static const uint32_T c41_bd_decisionTxtEndIdx = 0U;
  static const uint32_T c41_bd_decisionTxtStartIdx = 0U;
  static const uint32_T c41_be_decisionTxtEndIdx = 0U;
  static const uint32_T c41_be_decisionTxtStartIdx = 0U;
  static const uint32_T c41_c_decisionTxtEndIdx = 0U;
  static const uint32_T c41_c_decisionTxtStartIdx = 0U;
  static const uint32_T c41_cb_decisionTxtEndIdx = 0U;
  static const uint32_T c41_cb_decisionTxtStartIdx = 0U;
  static const uint32_T c41_cc_decisionTxtEndIdx = 0U;
  static const uint32_T c41_cc_decisionTxtStartIdx = 0U;
  static const uint32_T c41_cd_decisionTxtEndIdx = 0U;
  static const uint32_T c41_cd_decisionTxtStartIdx = 0U;
  static const uint32_T c41_ce_decisionTxtEndIdx = 0U;
  static const uint32_T c41_ce_decisionTxtStartIdx = 0U;
  static const uint32_T c41_d_decisionTxtEndIdx = 0U;
  static const uint32_T c41_d_decisionTxtStartIdx = 0U;
  static const uint32_T c41_db_decisionTxtEndIdx = 0U;
  static const uint32_T c41_db_decisionTxtStartIdx = 0U;
  static const uint32_T c41_dc_decisionTxtEndIdx = 0U;
  static const uint32_T c41_dc_decisionTxtStartIdx = 0U;
  static const uint32_T c41_dd_decisionTxtEndIdx = 0U;
  static const uint32_T c41_dd_decisionTxtStartIdx = 0U;
  static const uint32_T c41_de_decisionTxtEndIdx = 0U;
  static const uint32_T c41_de_decisionTxtStartIdx = 0U;
  static const uint32_T c41_decisionTxtEndIdx = 0U;
  static const uint32_T c41_decisionTxtStartIdx = 0U;
  static const uint32_T c41_e_decisionTxtEndIdx = 0U;
  static const uint32_T c41_e_decisionTxtStartIdx = 0U;
  static const uint32_T c41_eb_decisionTxtEndIdx = 0U;
  static const uint32_T c41_eb_decisionTxtStartIdx = 0U;
  static const uint32_T c41_ec_decisionTxtEndIdx = 0U;
  static const uint32_T c41_ec_decisionTxtStartIdx = 0U;
  static const uint32_T c41_ed_decisionTxtEndIdx = 0U;
  static const uint32_T c41_ed_decisionTxtStartIdx = 0U;
  static const uint32_T c41_ee_decisionTxtEndIdx = 0U;
  static const uint32_T c41_ee_decisionTxtStartIdx = 0U;
  static const uint32_T c41_f_decisionTxtEndIdx = 0U;
  static const uint32_T c41_f_decisionTxtStartIdx = 0U;
  static const uint32_T c41_fb_decisionTxtEndIdx = 0U;
  static const uint32_T c41_fb_decisionTxtStartIdx = 0U;
  static const uint32_T c41_fc_decisionTxtEndIdx = 0U;
  static const uint32_T c41_fc_decisionTxtStartIdx = 0U;
  static const uint32_T c41_fd_decisionTxtEndIdx = 0U;
  static const uint32_T c41_fd_decisionTxtStartIdx = 0U;
  static const uint32_T c41_fe_decisionTxtEndIdx = 0U;
  static const uint32_T c41_fe_decisionTxtStartIdx = 0U;
  static const uint32_T c41_g_decisionTxtEndIdx = 0U;
  static const uint32_T c41_g_decisionTxtStartIdx = 0U;
  static const uint32_T c41_gb_decisionTxtEndIdx = 0U;
  static const uint32_T c41_gb_decisionTxtStartIdx = 0U;
  static const uint32_T c41_gc_decisionTxtEndIdx = 0U;
  static const uint32_T c41_gc_decisionTxtStartIdx = 0U;
  static const uint32_T c41_gd_decisionTxtEndIdx = 0U;
  static const uint32_T c41_gd_decisionTxtStartIdx = 0U;
  static const uint32_T c41_ge_decisionTxtEndIdx = 0U;
  static const uint32_T c41_ge_decisionTxtStartIdx = 0U;
  static const uint32_T c41_h_decisionTxtEndIdx = 0U;
  static const uint32_T c41_h_decisionTxtStartIdx = 0U;
  static const uint32_T c41_hb_decisionTxtEndIdx = 0U;
  static const uint32_T c41_hb_decisionTxtStartIdx = 0U;
  static const uint32_T c41_hc_decisionTxtEndIdx = 0U;
  static const uint32_T c41_hc_decisionTxtStartIdx = 0U;
  static const uint32_T c41_hd_decisionTxtEndIdx = 0U;
  static const uint32_T c41_hd_decisionTxtStartIdx = 0U;
  static const uint32_T c41_he_decisionTxtEndIdx = 0U;
  static const uint32_T c41_he_decisionTxtStartIdx = 0U;
  static const uint32_T c41_i_decisionTxtEndIdx = 0U;
  static const uint32_T c41_i_decisionTxtStartIdx = 0U;
  static const uint32_T c41_ib_decisionTxtEndIdx = 0U;
  static const uint32_T c41_ib_decisionTxtStartIdx = 0U;
  static const uint32_T c41_ic_decisionTxtEndIdx = 0U;
  static const uint32_T c41_ic_decisionTxtStartIdx = 0U;
  static const uint32_T c41_id_decisionTxtEndIdx = 0U;
  static const uint32_T c41_id_decisionTxtStartIdx = 0U;
  static const uint32_T c41_ie_decisionTxtEndIdx = 0U;
  static const uint32_T c41_ie_decisionTxtStartIdx = 0U;
  static const uint32_T c41_j_decisionTxtEndIdx = 0U;
  static const uint32_T c41_j_decisionTxtStartIdx = 0U;
  static const uint32_T c41_jb_decisionTxtEndIdx = 0U;
  static const uint32_T c41_jb_decisionTxtStartIdx = 0U;
  static const uint32_T c41_jc_decisionTxtEndIdx = 0U;
  static const uint32_T c41_jc_decisionTxtStartIdx = 0U;
  static const uint32_T c41_jd_decisionTxtEndIdx = 0U;
  static const uint32_T c41_jd_decisionTxtStartIdx = 0U;
  static const uint32_T c41_je_decisionTxtEndIdx = 0U;
  static const uint32_T c41_je_decisionTxtStartIdx = 0U;
  static const uint32_T c41_k_decisionTxtEndIdx = 0U;
  static const uint32_T c41_k_decisionTxtStartIdx = 0U;
  static const uint32_T c41_kb_decisionTxtEndIdx = 0U;
  static const uint32_T c41_kb_decisionTxtStartIdx = 0U;
  static const uint32_T c41_kc_decisionTxtEndIdx = 0U;
  static const uint32_T c41_kc_decisionTxtStartIdx = 0U;
  static const uint32_T c41_kd_decisionTxtEndIdx = 0U;
  static const uint32_T c41_kd_decisionTxtStartIdx = 0U;
  static const uint32_T c41_ke_decisionTxtEndIdx = 0U;
  static const uint32_T c41_ke_decisionTxtStartIdx = 0U;
  static const uint32_T c41_l_decisionTxtEndIdx = 0U;
  static const uint32_T c41_l_decisionTxtStartIdx = 0U;
  static const uint32_T c41_lb_decisionTxtEndIdx = 0U;
  static const uint32_T c41_lb_decisionTxtStartIdx = 0U;
  static const uint32_T c41_lc_decisionTxtEndIdx = 0U;
  static const uint32_T c41_lc_decisionTxtStartIdx = 0U;
  static const uint32_T c41_ld_decisionTxtEndIdx = 0U;
  static const uint32_T c41_ld_decisionTxtStartIdx = 0U;
  static const uint32_T c41_le_decisionTxtEndIdx = 0U;
  static const uint32_T c41_le_decisionTxtStartIdx = 0U;
  static const uint32_T c41_m_decisionTxtEndIdx = 0U;
  static const uint32_T c41_m_decisionTxtStartIdx = 0U;
  static const uint32_T c41_mb_decisionTxtEndIdx = 0U;
  static const uint32_T c41_mb_decisionTxtStartIdx = 0U;
  static const uint32_T c41_mc_decisionTxtEndIdx = 0U;
  static const uint32_T c41_mc_decisionTxtStartIdx = 0U;
  static const uint32_T c41_md_decisionTxtEndIdx = 0U;
  static const uint32_T c41_md_decisionTxtStartIdx = 0U;
  static const uint32_T c41_me_decisionTxtEndIdx = 0U;
  static const uint32_T c41_me_decisionTxtStartIdx = 0U;
  static const uint32_T c41_n_decisionTxtEndIdx = 0U;
  static const uint32_T c41_n_decisionTxtStartIdx = 0U;
  static const uint32_T c41_nb_decisionTxtEndIdx = 0U;
  static const uint32_T c41_nb_decisionTxtStartIdx = 0U;
  static const uint32_T c41_nc_decisionTxtEndIdx = 0U;
  static const uint32_T c41_nc_decisionTxtStartIdx = 0U;
  static const uint32_T c41_nd_decisionTxtEndIdx = 0U;
  static const uint32_T c41_nd_decisionTxtStartIdx = 0U;
  static const uint32_T c41_ne_decisionTxtEndIdx = 0U;
  static const uint32_T c41_ne_decisionTxtStartIdx = 0U;
  static const uint32_T c41_o_decisionTxtEndIdx = 0U;
  static const uint32_T c41_o_decisionTxtStartIdx = 0U;
  static const uint32_T c41_ob_decisionTxtEndIdx = 0U;
  static const uint32_T c41_ob_decisionTxtStartIdx = 0U;
  static const uint32_T c41_oc_decisionTxtEndIdx = 0U;
  static const uint32_T c41_oc_decisionTxtStartIdx = 0U;
  static const uint32_T c41_od_decisionTxtEndIdx = 0U;
  static const uint32_T c41_od_decisionTxtStartIdx = 0U;
  static const uint32_T c41_oe_decisionTxtEndIdx = 0U;
  static const uint32_T c41_oe_decisionTxtStartIdx = 0U;
  static const uint32_T c41_p_decisionTxtEndIdx = 0U;
  static const uint32_T c41_p_decisionTxtStartIdx = 0U;
  static const uint32_T c41_pb_decisionTxtEndIdx = 0U;
  static const uint32_T c41_pb_decisionTxtStartIdx = 0U;
  static const uint32_T c41_pc_decisionTxtEndIdx = 0U;
  static const uint32_T c41_pc_decisionTxtStartIdx = 0U;
  static const uint32_T c41_pd_decisionTxtEndIdx = 0U;
  static const uint32_T c41_pd_decisionTxtStartIdx = 0U;
  static const uint32_T c41_pe_decisionTxtEndIdx = 0U;
  static const uint32_T c41_pe_decisionTxtStartIdx = 0U;
  static const uint32_T c41_q_decisionTxtEndIdx = 0U;
  static const uint32_T c41_q_decisionTxtStartIdx = 0U;
  static const uint32_T c41_qb_decisionTxtEndIdx = 0U;
  static const uint32_T c41_qb_decisionTxtStartIdx = 0U;
  static const uint32_T c41_qc_decisionTxtEndIdx = 0U;
  static const uint32_T c41_qc_decisionTxtStartIdx = 0U;
  static const uint32_T c41_qd_decisionTxtEndIdx = 0U;
  static const uint32_T c41_qd_decisionTxtStartIdx = 0U;
  static const uint32_T c41_qe_decisionTxtEndIdx = 0U;
  static const uint32_T c41_qe_decisionTxtStartIdx = 0U;
  static const uint32_T c41_r_decisionTxtEndIdx = 0U;
  static const uint32_T c41_r_decisionTxtStartIdx = 0U;
  static const uint32_T c41_rb_decisionTxtEndIdx = 0U;
  static const uint32_T c41_rb_decisionTxtStartIdx = 0U;
  static const uint32_T c41_rc_decisionTxtEndIdx = 0U;
  static const uint32_T c41_rc_decisionTxtStartIdx = 0U;
  static const uint32_T c41_rd_decisionTxtEndIdx = 0U;
  static const uint32_T c41_rd_decisionTxtStartIdx = 0U;
  static const uint32_T c41_re_decisionTxtEndIdx = 0U;
  static const uint32_T c41_re_decisionTxtStartIdx = 0U;
  static const uint32_T c41_s_decisionTxtEndIdx = 0U;
  static const uint32_T c41_s_decisionTxtStartIdx = 0U;
  static const uint32_T c41_sb_decisionTxtEndIdx = 0U;
  static const uint32_T c41_sb_decisionTxtStartIdx = 0U;
  static const uint32_T c41_sc_decisionTxtEndIdx = 0U;
  static const uint32_T c41_sc_decisionTxtStartIdx = 0U;
  static const uint32_T c41_sd_decisionTxtEndIdx = 0U;
  static const uint32_T c41_sd_decisionTxtStartIdx = 0U;
  static const uint32_T c41_se_decisionTxtEndIdx = 0U;
  static const uint32_T c41_se_decisionTxtStartIdx = 0U;
  static const uint32_T c41_t_decisionTxtEndIdx = 0U;
  static const uint32_T c41_t_decisionTxtStartIdx = 0U;
  static const uint32_T c41_tb_decisionTxtEndIdx = 0U;
  static const uint32_T c41_tb_decisionTxtStartIdx = 0U;
  static const uint32_T c41_tc_decisionTxtEndIdx = 0U;
  static const uint32_T c41_tc_decisionTxtStartIdx = 0U;
  static const uint32_T c41_td_decisionTxtEndIdx = 0U;
  static const uint32_T c41_td_decisionTxtStartIdx = 0U;
  static const uint32_T c41_te_decisionTxtEndIdx = 0U;
  static const uint32_T c41_te_decisionTxtStartIdx = 0U;
  static const uint32_T c41_u_decisionTxtEndIdx = 0U;
  static const uint32_T c41_u_decisionTxtStartIdx = 0U;
  static const uint32_T c41_ub_decisionTxtEndIdx = 0U;
  static const uint32_T c41_ub_decisionTxtStartIdx = 0U;
  static const uint32_T c41_uc_decisionTxtEndIdx = 0U;
  static const uint32_T c41_uc_decisionTxtStartIdx = 0U;
  static const uint32_T c41_ud_decisionTxtEndIdx = 0U;
  static const uint32_T c41_ud_decisionTxtStartIdx = 0U;
  static const uint32_T c41_ue_decisionTxtEndIdx = 0U;
  static const uint32_T c41_ue_decisionTxtStartIdx = 0U;
  static const uint32_T c41_v_decisionTxtEndIdx = 0U;
  static const uint32_T c41_v_decisionTxtStartIdx = 0U;
  static const uint32_T c41_vb_decisionTxtEndIdx = 0U;
  static const uint32_T c41_vb_decisionTxtStartIdx = 0U;
  static const uint32_T c41_vc_decisionTxtEndIdx = 0U;
  static const uint32_T c41_vc_decisionTxtStartIdx = 0U;
  static const uint32_T c41_vd_decisionTxtEndIdx = 0U;
  static const uint32_T c41_vd_decisionTxtStartIdx = 0U;
  static const uint32_T c41_ve_decisionTxtEndIdx = 0U;
  static const uint32_T c41_ve_decisionTxtStartIdx = 0U;
  static const uint32_T c41_w_decisionTxtEndIdx = 0U;
  static const uint32_T c41_w_decisionTxtStartIdx = 0U;
  static const uint32_T c41_wb_decisionTxtEndIdx = 0U;
  static const uint32_T c41_wb_decisionTxtStartIdx = 0U;
  static const uint32_T c41_wc_decisionTxtEndIdx = 0U;
  static const uint32_T c41_wc_decisionTxtStartIdx = 0U;
  static const uint32_T c41_wd_decisionTxtEndIdx = 0U;
  static const uint32_T c41_wd_decisionTxtStartIdx = 0U;
  static const uint32_T c41_we_decisionTxtEndIdx = 0U;
  static const uint32_T c41_we_decisionTxtStartIdx = 0U;
  static const uint32_T c41_x_decisionTxtEndIdx = 0U;
  static const uint32_T c41_x_decisionTxtStartIdx = 0U;
  static const uint32_T c41_xb_decisionTxtEndIdx = 0U;
  static const uint32_T c41_xb_decisionTxtStartIdx = 0U;
  static const uint32_T c41_xc_decisionTxtEndIdx = 0U;
  static const uint32_T c41_xc_decisionTxtStartIdx = 0U;
  static const uint32_T c41_xd_decisionTxtEndIdx = 0U;
  static const uint32_T c41_xd_decisionTxtStartIdx = 0U;
  static const uint32_T c41_xe_decisionTxtEndIdx = 0U;
  static const uint32_T c41_xe_decisionTxtStartIdx = 0U;
  static const uint32_T c41_y_decisionTxtEndIdx = 0U;
  static const uint32_T c41_y_decisionTxtStartIdx = 0U;
  static const uint32_T c41_yb_decisionTxtEndIdx = 0U;
  static const uint32_T c41_yb_decisionTxtStartIdx = 0U;
  static const uint32_T c41_yc_decisionTxtEndIdx = 0U;
  static const uint32_T c41_yc_decisionTxtStartIdx = 0U;
  static const uint32_T c41_yd_decisionTxtEndIdx = 0U;
  static const uint32_T c41_yd_decisionTxtStartIdx = 0U;
  static const uint32_T c41_ye_decisionTxtEndIdx = 0U;
  static const uint32_T c41_ye_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c41_chart_data_browse_helper);
  chartInstance->c41_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c41_RuntimeVar,
    &chartInstance->c41_IsDebuggerActive,
    &chartInstance->c41_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c41_mlFcnLineNumber, &chartInstance->c41_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c41_covrtInstance, 125U, 1U,
    142U, 1950U);
  covrtChartInitFcn(chartInstance->c41_covrtInstance, 2U, false, false, false);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 0U, 3U, true, false, false,
                    0U, &c41_decisionTxtStartIdx, &c41_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c41_b_decisionTxtStartIdx,
                    &c41_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 2U, 0U, false, false,
                    false, 0U, &c41_c_decisionTxtStartIdx,
                    &c41_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 3U, 0U, false, false,
                    false, 0U, &c41_d_decisionTxtStartIdx,
                    &c41_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 4U, 15U, false, false,
                    false, 0U, &c41_e_decisionTxtStartIdx,
                    &c41_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 5U, 3U, true, false, false,
                    0U, &c41_f_decisionTxtStartIdx, &c41_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 6U, 1U, false, false,
                    false, 0U, &c41_g_decisionTxtStartIdx,
                    &c41_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 7U, 3U, true, true, false,
                    0U, &c41_h_decisionTxtStartIdx, &c41_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 8U, 0U, false, false,
                    false, 0U, &c41_i_decisionTxtStartIdx,
                    &c41_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 9U, 0U, false, false,
                    false, 0U, &c41_j_decisionTxtStartIdx,
                    &c41_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 10U, 0U, false, false,
                    false, 0U, &c41_k_decisionTxtStartIdx,
                    &c41_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 11U, 0U, false, false,
                    false, 0U, &c41_l_decisionTxtStartIdx,
                    &c41_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 12U, 0U, false, false,
                    false, 0U, &c41_m_decisionTxtStartIdx,
                    &c41_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 13U, 3U, true, false,
                    false, 0U, &c41_n_decisionTxtStartIdx,
                    &c41_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 14U, 1U, false, false,
                    false, 0U, &c41_o_decisionTxtStartIdx,
                    &c41_o_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 15U, 3U, true, true, false,
                    0U, &c41_p_decisionTxtStartIdx, &c41_p_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 16U, 0U, false, false,
                    false, 0U, &c41_q_decisionTxtStartIdx,
                    &c41_q_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 17U, 0U, false, false,
                    false, 0U, &c41_r_decisionTxtStartIdx,
                    &c41_r_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 18U, 0U, false, false,
                    false, 0U, &c41_s_decisionTxtStartIdx,
                    &c41_s_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 19U, 0U, false, false,
                    false, 0U, &c41_t_decisionTxtStartIdx,
                    &c41_t_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 20U, 0U, false, false,
                    false, 0U, &c41_u_decisionTxtStartIdx,
                    &c41_u_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 21U, 3U, true, false,
                    false, 0U, &c41_v_decisionTxtStartIdx,
                    &c41_v_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 22U, 1U, false, false,
                    false, 0U, &c41_w_decisionTxtStartIdx,
                    &c41_w_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 23U, 3U, true, true, false,
                    0U, &c41_x_decisionTxtStartIdx, &c41_x_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 24U, 0U, false, false,
                    false, 0U, &c41_y_decisionTxtStartIdx,
                    &c41_y_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 25U, 0U, false, false,
                    false, 0U, &c41_ab_decisionTxtStartIdx,
                    &c41_ab_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 26U, 0U, false, false,
                    false, 0U, &c41_bb_decisionTxtStartIdx,
                    &c41_bb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 27U, 0U, false, false,
                    false, 0U, &c41_cb_decisionTxtStartIdx,
                    &c41_cb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 28U, 0U, false, false,
                    false, 0U, &c41_db_decisionTxtStartIdx,
                    &c41_db_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 29U, 3U, true, false,
                    false, 0U, &c41_eb_decisionTxtStartIdx,
                    &c41_eb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 30U, 1U, false, false,
                    false, 0U, &c41_fb_decisionTxtStartIdx,
                    &c41_fb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 31U, 3U, true, true, false,
                    0U, &c41_gb_decisionTxtStartIdx, &c41_gb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 32U, 0U, false, false,
                    false, 0U, &c41_hb_decisionTxtStartIdx,
                    &c41_hb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 33U, 0U, false, false,
                    false, 0U, &c41_ib_decisionTxtStartIdx,
                    &c41_ib_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 34U, 0U, false, false,
                    false, 0U, &c41_jb_decisionTxtStartIdx,
                    &c41_jb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 35U, 0U, false, false,
                    false, 0U, &c41_kb_decisionTxtStartIdx,
                    &c41_kb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 36U, 0U, false, false,
                    false, 0U, &c41_lb_decisionTxtStartIdx,
                    &c41_lb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 37U, 3U, true, false,
                    false, 0U, &c41_mb_decisionTxtStartIdx,
                    &c41_mb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 38U, 1U, false, false,
                    false, 0U, &c41_nb_decisionTxtStartIdx,
                    &c41_nb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 39U, 3U, true, true, false,
                    0U, &c41_ob_decisionTxtStartIdx, &c41_ob_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 40U, 0U, false, false,
                    false, 0U, &c41_pb_decisionTxtStartIdx,
                    &c41_pb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 41U, 0U, false, false,
                    false, 0U, &c41_qb_decisionTxtStartIdx,
                    &c41_qb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 42U, 0U, false, false,
                    false, 0U, &c41_rb_decisionTxtStartIdx,
                    &c41_rb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 43U, 0U, false, false,
                    false, 0U, &c41_sb_decisionTxtStartIdx,
                    &c41_sb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 44U, 0U, false, false,
                    false, 0U, &c41_tb_decisionTxtStartIdx,
                    &c41_tb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 45U, 3U, true, false,
                    false, 0U, &c41_ub_decisionTxtStartIdx,
                    &c41_ub_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 46U, 1U, false, false,
                    false, 0U, &c41_vb_decisionTxtStartIdx,
                    &c41_vb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 47U, 3U, true, true, false,
                    0U, &c41_wb_decisionTxtStartIdx, &c41_wb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 48U, 0U, false, false,
                    false, 0U, &c41_xb_decisionTxtStartIdx,
                    &c41_xb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 49U, 0U, false, false,
                    false, 0U, &c41_yb_decisionTxtStartIdx,
                    &c41_yb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 50U, 0U, false, false,
                    false, 0U, &c41_ac_decisionTxtStartIdx,
                    &c41_ac_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 51U, 0U, false, false,
                    false, 0U, &c41_bc_decisionTxtStartIdx,
                    &c41_bc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 52U, 0U, false, false,
                    false, 0U, &c41_cc_decisionTxtStartIdx,
                    &c41_cc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 53U, 3U, true, false,
                    false, 0U, &c41_dc_decisionTxtStartIdx,
                    &c41_dc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 54U, 1U, false, false,
                    false, 0U, &c41_ec_decisionTxtStartIdx,
                    &c41_ec_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 55U, 3U, true, true, false,
                    0U, &c41_fc_decisionTxtStartIdx, &c41_fc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 56U, 0U, false, false,
                    false, 0U, &c41_gc_decisionTxtStartIdx,
                    &c41_gc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 57U, 0U, false, false,
                    false, 0U, &c41_hc_decisionTxtStartIdx,
                    &c41_hc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 58U, 0U, false, false,
                    false, 0U, &c41_ic_decisionTxtStartIdx,
                    &c41_ic_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 59U, 0U, false, false,
                    false, 0U, &c41_jc_decisionTxtStartIdx,
                    &c41_jc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 60U, 0U, false, false,
                    false, 0U, &c41_kc_decisionTxtStartIdx,
                    &c41_kc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 61U, 3U, true, false,
                    false, 0U, &c41_lc_decisionTxtStartIdx,
                    &c41_lc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 62U, 1U, false, false,
                    false, 0U, &c41_mc_decisionTxtStartIdx,
                    &c41_mc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 63U, 3U, true, true, false,
                    0U, &c41_nc_decisionTxtStartIdx, &c41_nc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 64U, 0U, false, false,
                    false, 0U, &c41_oc_decisionTxtStartIdx,
                    &c41_oc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 65U, 0U, false, false,
                    false, 0U, &c41_pc_decisionTxtStartIdx,
                    &c41_pc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 66U, 0U, false, false,
                    false, 0U, &c41_qc_decisionTxtStartIdx,
                    &c41_qc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 67U, 0U, false, false,
                    false, 0U, &c41_rc_decisionTxtStartIdx,
                    &c41_rc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 68U, 0U, false, false,
                    false, 0U, &c41_sc_decisionTxtStartIdx,
                    &c41_sc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 69U, 3U, true, false,
                    false, 0U, &c41_tc_decisionTxtStartIdx,
                    &c41_tc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 70U, 1U, false, false,
                    false, 0U, &c41_uc_decisionTxtStartIdx,
                    &c41_uc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 71U, 3U, true, true, false,
                    0U, &c41_vc_decisionTxtStartIdx, &c41_vc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 72U, 0U, false, false,
                    false, 0U, &c41_wc_decisionTxtStartIdx,
                    &c41_wc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 73U, 0U, false, false,
                    false, 0U, &c41_xc_decisionTxtStartIdx,
                    &c41_xc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 74U, 0U, false, false,
                    false, 0U, &c41_yc_decisionTxtStartIdx,
                    &c41_yc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 75U, 0U, false, false,
                    false, 0U, &c41_ad_decisionTxtStartIdx,
                    &c41_ad_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 76U, 0U, false, false,
                    false, 0U, &c41_bd_decisionTxtStartIdx,
                    &c41_bd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 77U, 3U, true, false,
                    false, 0U, &c41_cd_decisionTxtStartIdx,
                    &c41_cd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 78U, 1U, false, false,
                    false, 0U, &c41_dd_decisionTxtStartIdx,
                    &c41_dd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 79U, 3U, true, true, false,
                    0U, &c41_ed_decisionTxtStartIdx, &c41_ed_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 80U, 0U, false, false,
                    false, 0U, &c41_fd_decisionTxtStartIdx,
                    &c41_fd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 81U, 0U, false, false,
                    false, 0U, &c41_gd_decisionTxtStartIdx,
                    &c41_gd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 82U, 0U, false, false,
                    false, 0U, &c41_hd_decisionTxtStartIdx,
                    &c41_hd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 83U, 0U, false, false,
                    false, 0U, &c41_id_decisionTxtStartIdx,
                    &c41_id_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 84U, 0U, false, false,
                    false, 0U, &c41_jd_decisionTxtStartIdx,
                    &c41_jd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 85U, 3U, true, false,
                    false, 0U, &c41_kd_decisionTxtStartIdx,
                    &c41_kd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 86U, 1U, false, false,
                    false, 0U, &c41_ld_decisionTxtStartIdx,
                    &c41_ld_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 87U, 3U, true, true, false,
                    0U, &c41_md_decisionTxtStartIdx, &c41_md_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 88U, 0U, false, false,
                    false, 0U, &c41_nd_decisionTxtStartIdx,
                    &c41_nd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 89U, 0U, false, false,
                    false, 0U, &c41_od_decisionTxtStartIdx,
                    &c41_od_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 90U, 0U, false, false,
                    false, 0U, &c41_pd_decisionTxtStartIdx,
                    &c41_pd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 91U, 0U, false, false,
                    false, 0U, &c41_qd_decisionTxtStartIdx,
                    &c41_qd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 92U, 0U, false, false,
                    false, 0U, &c41_rd_decisionTxtStartIdx,
                    &c41_rd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 93U, 3U, true, false,
                    false, 0U, &c41_sd_decisionTxtStartIdx,
                    &c41_sd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 94U, 1U, false, false,
                    false, 0U, &c41_td_decisionTxtStartIdx,
                    &c41_td_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 95U, 3U, true, true, false,
                    0U, &c41_ud_decisionTxtStartIdx, &c41_ud_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 96U, 0U, false, false,
                    false, 0U, &c41_vd_decisionTxtStartIdx,
                    &c41_vd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 97U, 0U, false, false,
                    false, 0U, &c41_wd_decisionTxtStartIdx,
                    &c41_wd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 98U, 0U, false, false,
                    false, 0U, &c41_xd_decisionTxtStartIdx,
                    &c41_xd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 99U, 0U, false, false,
                    false, 0U, &c41_yd_decisionTxtStartIdx,
                    &c41_yd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 100U, 0U, false, false,
                    false, 0U, &c41_ae_decisionTxtStartIdx,
                    &c41_ae_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 101U, 3U, true, false,
                    false, 0U, &c41_be_decisionTxtStartIdx,
                    &c41_be_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 102U, 1U, false, false,
                    false, 0U, &c41_ce_decisionTxtStartIdx,
                    &c41_ce_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 103U, 3U, true, true,
                    false, 0U, &c41_de_decisionTxtStartIdx,
                    &c41_de_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 104U, 0U, false, false,
                    false, 0U, &c41_ee_decisionTxtStartIdx,
                    &c41_ee_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 105U, 0U, false, false,
                    false, 0U, &c41_fe_decisionTxtStartIdx,
                    &c41_fe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 106U, 0U, false, false,
                    false, 0U, &c41_ge_decisionTxtStartIdx,
                    &c41_ge_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 107U, 0U, false, false,
                    false, 0U, &c41_he_decisionTxtStartIdx,
                    &c41_he_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 108U, 0U, false, false,
                    false, 0U, &c41_ie_decisionTxtStartIdx,
                    &c41_ie_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 109U, 3U, true, false,
                    false, 0U, &c41_je_decisionTxtStartIdx,
                    &c41_je_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 110U, 1U, false, false,
                    false, 0U, &c41_ke_decisionTxtStartIdx,
                    &c41_ke_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 111U, 3U, true, true,
                    false, 0U, &c41_le_decisionTxtStartIdx,
                    &c41_le_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 112U, 0U, false, false,
                    false, 0U, &c41_me_decisionTxtStartIdx,
                    &c41_me_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 113U, 0U, false, false,
                    false, 0U, &c41_ne_decisionTxtStartIdx,
                    &c41_ne_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 114U, 0U, false, false,
                    false, 0U, &c41_oe_decisionTxtStartIdx,
                    &c41_oe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 115U, 0U, false, false,
                    false, 0U, &c41_pe_decisionTxtStartIdx,
                    &c41_pe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 116U, 0U, false, false,
                    false, 0U, &c41_qe_decisionTxtStartIdx,
                    &c41_qe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 117U, 3U, true, false,
                    false, 0U, &c41_re_decisionTxtStartIdx,
                    &c41_re_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 118U, 1U, false, false,
                    false, 0U, &c41_se_decisionTxtStartIdx,
                    &c41_se_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 119U, 3U, true, true,
                    false, 0U, &c41_te_decisionTxtStartIdx,
                    &c41_te_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 120U, 0U, false, false,
                    false, 0U, &c41_ue_decisionTxtStartIdx,
                    &c41_ue_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 121U, 0U, false, false,
                    false, 0U, &c41_ve_decisionTxtStartIdx,
                    &c41_ve_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 122U, 0U, false, false,
                    false, 0U, &c41_we_decisionTxtStartIdx,
                    &c41_we_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 123U, 0U, false, false,
                    false, 0U, &c41_xe_decisionTxtStartIdx,
                    &c41_xe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c41_covrtInstance, 124U, 0U, false, false,
                    false, 0U, &c41_ye_decisionTxtStartIdx,
                    &c41_ye_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 123U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 122U, 2,
                    c41_transitionTxtStartIdx, c41_transitionTxtEndIdx, 3U,
                    c41_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 124U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 126U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 125U, 1,
                    c41_b_transitionTxtStartIdx, c41_b_transitionTxtEndIdx, 1U,
                    c41_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 125U, 1,
    c41_relopTxtStartIdx, c41_relopTxtEndIdx, c41_relationalopEps,
    c41_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 121U, 1,
                    c41_c_transitionTxtStartIdx, c41_c_transitionTxtEndIdx, 1U,
                    c41_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 121U, 1,
    c41_b_relopTxtStartIdx, c41_b_relopTxtEndIdx, c41_b_relationalopEps,
    c41_b_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 120U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 6U, 1,
                    c41_d_transitionTxtStartIdx, c41_d_transitionTxtEndIdx, 1U,
                    c41_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 6U, 1,
    c41_c_relopTxtStartIdx, c41_c_relopTxtEndIdx, c41_c_relationalopEps,
    c41_c_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 7U, 1,
                    c41_e_transitionTxtStartIdx, c41_e_transitionTxtEndIdx, 1U,
                    c41_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 7U, 1,
    c41_d_relopTxtStartIdx, c41_d_relopTxtEndIdx, c41_d_relationalopEps,
    c41_d_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 127U, 2,
                    c41_f_transitionTxtStartIdx, c41_f_transitionTxtEndIdx, 3U,
                    c41_f_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 1U, 3,
                    c41_g_transitionTxtStartIdx, c41_g_transitionTxtEndIdx, 6U,
                    c41_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 1U, 3,
    c41_e_relopTxtStartIdx, c41_e_relopTxtEndIdx, c41_e_relationalopEps,
    c41_e_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 4U, 2,
                    c41_h_transitionTxtStartIdx, c41_h_transitionTxtEndIdx, 3U,
                    c41_h_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 2U, 2,
                    c41_i_transitionTxtStartIdx, c41_i_transitionTxtEndIdx, 4U,
                    c41_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 2U, 2,
    c41_f_relopTxtStartIdx, c41_f_relopTxtEndIdx, c41_f_relationalopEps,
    c41_f_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 5U, 2,
                    c41_j_transitionTxtStartIdx, c41_j_transitionTxtEndIdx, 3U,
                    c41_j_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 5U, 2,
    c41_g_relopTxtStartIdx, c41_g_relopTxtEndIdx, c41_g_relationalopEps,
    c41_g_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 3U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 24U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 30U, 1,
                    c41_k_transitionTxtStartIdx, c41_k_transitionTxtEndIdx, 1U,
                    c41_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 30U, 1,
    c41_h_relopTxtStartIdx, c41_h_relopTxtEndIdx, c41_h_relationalopEps,
    c41_h_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 27U, 1,
                    c41_l_transitionTxtStartIdx, c41_l_transitionTxtEndIdx, 1U,
                    c41_l_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 27U, 1,
    c41_i_relopTxtStartIdx, c41_i_relopTxtEndIdx, c41_i_relationalopEps,
    c41_i_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 132U, 2,
                    c41_m_transitionTxtStartIdx, c41_m_transitionTxtEndIdx, 3U,
                    c41_m_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 25U, 2,
                    c41_n_transitionTxtStartIdx, c41_n_transitionTxtEndIdx, 4U,
                    c41_n_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 25U, 2,
    c41_j_relopTxtStartIdx, c41_j_relopTxtEndIdx, c41_j_relationalopEps,
    c41_j_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 28U, 2,
                    c41_o_transitionTxtStartIdx, c41_o_transitionTxtEndIdx, 3U,
                    c41_o_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 26U, 1,
                    c41_p_transitionTxtStartIdx, c41_p_transitionTxtEndIdx, 2U,
                    c41_p_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 26U, 1,
    c41_k_relopTxtStartIdx, c41_k_relopTxtEndIdx, c41_k_relationalopEps,
    c41_k_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 29U, 1,
                    c41_q_transitionTxtStartIdx, c41_q_transitionTxtEndIdx, 1U,
                    c41_q_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 29U, 1,
    c41_l_relopTxtStartIdx, c41_l_relopTxtEndIdx, c41_l_relationalopEps,
    c41_l_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 31U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 48U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 54U, 1,
                    c41_r_transitionTxtStartIdx, c41_r_transitionTxtEndIdx, 1U,
                    c41_r_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 54U, 1,
    c41_m_relopTxtStartIdx, c41_m_relopTxtEndIdx, c41_m_relationalopEps,
    c41_m_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 51U, 1,
                    c41_s_transitionTxtStartIdx, c41_s_transitionTxtEndIdx, 1U,
                    c41_s_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 51U, 1,
    c41_n_relopTxtStartIdx, c41_n_relopTxtEndIdx, c41_n_relationalopEps,
    c41_n_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 133U, 2,
                    c41_t_transitionTxtStartIdx, c41_t_transitionTxtEndIdx, 3U,
                    c41_t_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 49U, 2,
                    c41_u_transitionTxtStartIdx, c41_u_transitionTxtEndIdx, 4U,
                    c41_u_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 49U, 2,
    c41_o_relopTxtStartIdx, c41_o_relopTxtEndIdx, c41_o_relationalopEps,
    c41_o_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 52U, 2,
                    c41_v_transitionTxtStartIdx, c41_v_transitionTxtEndIdx, 3U,
                    c41_v_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 50U, 1,
                    c41_w_transitionTxtStartIdx, c41_w_transitionTxtEndIdx, 2U,
                    c41_w_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 50U, 1,
    c41_p_relopTxtStartIdx, c41_p_relopTxtEndIdx, c41_p_relationalopEps,
    c41_p_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 53U, 1,
                    c41_x_transitionTxtStartIdx, c41_x_transitionTxtEndIdx, 1U,
                    c41_x_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 53U, 1,
    c41_q_relopTxtStartIdx, c41_q_relopTxtEndIdx, c41_q_relationalopEps,
    c41_q_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 55U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 72U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 78U, 1,
                    c41_y_transitionTxtStartIdx, c41_y_transitionTxtEndIdx, 1U,
                    c41_y_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 78U, 1,
    c41_r_relopTxtStartIdx, c41_r_relopTxtEndIdx, c41_r_relationalopEps,
    c41_r_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 75U, 1,
                    c41_ab_transitionTxtStartIdx, c41_ab_transitionTxtEndIdx, 1U,
                    c41_ab_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 75U, 1,
    c41_s_relopTxtStartIdx, c41_s_relopTxtEndIdx, c41_s_relationalopEps,
    c41_s_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 136U, 2,
                    c41_bb_transitionTxtStartIdx, c41_bb_transitionTxtEndIdx, 3U,
                    c41_bb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 73U, 2,
                    c41_cb_transitionTxtStartIdx, c41_cb_transitionTxtEndIdx, 4U,
                    c41_cb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 73U, 2,
    c41_t_relopTxtStartIdx, c41_t_relopTxtEndIdx, c41_t_relationalopEps,
    c41_t_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 76U, 2,
                    c41_db_transitionTxtStartIdx, c41_db_transitionTxtEndIdx, 3U,
                    c41_db_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 74U, 1,
                    c41_eb_transitionTxtStartIdx, c41_eb_transitionTxtEndIdx, 2U,
                    c41_eb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 74U, 1,
    c41_u_relopTxtStartIdx, c41_u_relopTxtEndIdx, c41_u_relationalopEps,
    c41_u_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 77U, 1,
                    c41_fb_transitionTxtStartIdx, c41_fb_transitionTxtEndIdx, 1U,
                    c41_fb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 77U, 1,
    c41_v_relopTxtStartIdx, c41_v_relopTxtEndIdx, c41_v_relationalopEps,
    c41_v_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 79U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 96U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 102U, 1,
                    c41_gb_transitionTxtStartIdx, c41_gb_transitionTxtEndIdx, 1U,
                    c41_gb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 102U, 1,
    c41_w_relopTxtStartIdx, c41_w_relopTxtEndIdx, c41_w_relationalopEps,
    c41_w_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 99U, 1,
                    c41_hb_transitionTxtStartIdx, c41_hb_transitionTxtEndIdx, 1U,
                    c41_hb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 99U, 1,
    c41_x_relopTxtStartIdx, c41_x_relopTxtEndIdx, c41_x_relationalopEps,
    c41_x_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 139U, 2,
                    c41_ib_transitionTxtStartIdx, c41_ib_transitionTxtEndIdx, 3U,
                    c41_ib_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 97U, 2,
                    c41_jb_transitionTxtStartIdx, c41_jb_transitionTxtEndIdx, 4U,
                    c41_jb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 97U, 2,
    c41_y_relopTxtStartIdx, c41_y_relopTxtEndIdx, c41_y_relationalopEps,
    c41_y_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 100U, 2,
                    c41_kb_transitionTxtStartIdx, c41_kb_transitionTxtEndIdx, 3U,
                    c41_kb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 98U, 1,
                    c41_lb_transitionTxtStartIdx, c41_lb_transitionTxtEndIdx, 2U,
                    c41_lb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 98U, 1,
    c41_ab_relopTxtStartIdx, c41_ab_relopTxtEndIdx, c41_ab_relationalopEps,
    c41_ab_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 101U, 1,
                    c41_mb_transitionTxtStartIdx, c41_mb_transitionTxtEndIdx, 1U,
                    c41_mb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 101U, 1,
    c41_bb_relopTxtStartIdx, c41_bb_relopTxtEndIdx, c41_bb_relationalopEps,
    c41_bb_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 103U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 32U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 38U, 1,
                    c41_nb_transitionTxtStartIdx, c41_nb_transitionTxtEndIdx, 1U,
                    c41_nb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 38U, 1,
    c41_cb_relopTxtStartIdx, c41_cb_relopTxtEndIdx, c41_cb_relationalopEps,
    c41_cb_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 35U, 1,
                    c41_ob_transitionTxtStartIdx, c41_ob_transitionTxtEndIdx, 1U,
                    c41_ob_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 35U, 1,
    c41_db_relopTxtStartIdx, c41_db_relopTxtEndIdx, c41_db_relationalopEps,
    c41_db_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 131U, 2,
                    c41_pb_transitionTxtStartIdx, c41_pb_transitionTxtEndIdx, 3U,
                    c41_pb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 33U, 2,
                    c41_qb_transitionTxtStartIdx, c41_qb_transitionTxtEndIdx, 4U,
                    c41_qb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 33U, 2,
    c41_eb_relopTxtStartIdx, c41_eb_relopTxtEndIdx, c41_eb_relationalopEps,
    c41_eb_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 36U, 2,
                    c41_rb_transitionTxtStartIdx, c41_rb_transitionTxtEndIdx, 3U,
                    c41_rb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 34U, 1,
                    c41_sb_transitionTxtStartIdx, c41_sb_transitionTxtEndIdx, 2U,
                    c41_sb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 34U, 1,
    c41_fb_relopTxtStartIdx, c41_fb_relopTxtEndIdx, c41_fb_relationalopEps,
    c41_fb_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 37U, 1,
                    c41_tb_transitionTxtStartIdx, c41_tb_transitionTxtEndIdx, 1U,
                    c41_tb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 37U, 1,
    c41_gb_relopTxtStartIdx, c41_gb_relopTxtEndIdx, c41_gb_relationalopEps,
    c41_gb_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 39U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 56U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 62U, 1,
                    c41_ub_transitionTxtStartIdx, c41_ub_transitionTxtEndIdx, 1U,
                    c41_ub_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 62U, 1,
    c41_hb_relopTxtStartIdx, c41_hb_relopTxtEndIdx, c41_hb_relationalopEps,
    c41_hb_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 59U, 1,
                    c41_vb_transitionTxtStartIdx, c41_vb_transitionTxtEndIdx, 1U,
                    c41_vb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 59U, 1,
    c41_ib_relopTxtStartIdx, c41_ib_relopTxtEndIdx, c41_ib_relationalopEps,
    c41_ib_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 134U, 2,
                    c41_wb_transitionTxtStartIdx, c41_wb_transitionTxtEndIdx, 3U,
                    c41_wb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 57U, 2,
                    c41_xb_transitionTxtStartIdx, c41_xb_transitionTxtEndIdx, 4U,
                    c41_xb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 57U, 2,
    c41_jb_relopTxtStartIdx, c41_jb_relopTxtEndIdx, c41_jb_relationalopEps,
    c41_jb_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 60U, 2,
                    c41_yb_transitionTxtStartIdx, c41_yb_transitionTxtEndIdx, 3U,
                    c41_yb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 58U, 1,
                    c41_ac_transitionTxtStartIdx, c41_ac_transitionTxtEndIdx, 2U,
                    c41_ac_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 58U, 1,
    c41_kb_relopTxtStartIdx, c41_kb_relopTxtEndIdx, c41_kb_relationalopEps,
    c41_kb_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 61U, 1,
                    c41_bc_transitionTxtStartIdx, c41_bc_transitionTxtEndIdx, 1U,
                    c41_bc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 61U, 1,
    c41_lb_relopTxtStartIdx, c41_lb_relopTxtEndIdx, c41_lb_relationalopEps,
    c41_lb_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 63U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 80U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 86U, 1,
                    c41_cc_transitionTxtStartIdx, c41_cc_transitionTxtEndIdx, 1U,
                    c41_cc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 86U, 1,
    c41_mb_relopTxtStartIdx, c41_mb_relopTxtEndIdx, c41_mb_relationalopEps,
    c41_mb_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 83U, 1,
                    c41_dc_transitionTxtStartIdx, c41_dc_transitionTxtEndIdx, 1U,
                    c41_dc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 83U, 1,
    c41_nb_relopTxtStartIdx, c41_nb_relopTxtEndIdx, c41_nb_relationalopEps,
    c41_nb_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 137U, 2,
                    c41_ec_transitionTxtStartIdx, c41_ec_transitionTxtEndIdx, 3U,
                    c41_ec_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 81U, 2,
                    c41_fc_transitionTxtStartIdx, c41_fc_transitionTxtEndIdx, 4U,
                    c41_fc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 81U, 2,
    c41_ob_relopTxtStartIdx, c41_ob_relopTxtEndIdx, c41_ob_relationalopEps,
    c41_ob_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 84U, 2,
                    c41_gc_transitionTxtStartIdx, c41_gc_transitionTxtEndIdx, 3U,
                    c41_gc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 82U, 1,
                    c41_hc_transitionTxtStartIdx, c41_hc_transitionTxtEndIdx, 2U,
                    c41_hc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 82U, 1,
    c41_pb_relopTxtStartIdx, c41_pb_relopTxtEndIdx, c41_pb_relationalopEps,
    c41_pb_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 85U, 1,
                    c41_ic_transitionTxtStartIdx, c41_ic_transitionTxtEndIdx, 1U,
                    c41_ic_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 85U, 1,
    c41_qb_relopTxtStartIdx, c41_qb_relopTxtEndIdx, c41_qb_relationalopEps,
    c41_qb_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 87U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 104U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 110U, 1,
                    c41_jc_transitionTxtStartIdx, c41_jc_transitionTxtEndIdx, 1U,
                    c41_jc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 110U, 1,
    c41_rb_relopTxtStartIdx, c41_rb_relopTxtEndIdx, c41_rb_relationalopEps,
    c41_rb_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 107U, 1,
                    c41_kc_transitionTxtStartIdx, c41_kc_transitionTxtEndIdx, 1U,
                    c41_kc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 107U, 1,
    c41_sb_relopTxtStartIdx, c41_sb_relopTxtEndIdx, c41_sb_relationalopEps,
    c41_sb_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 140U, 2,
                    c41_lc_transitionTxtStartIdx, c41_lc_transitionTxtEndIdx, 3U,
                    c41_lc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 105U, 2,
                    c41_mc_transitionTxtStartIdx, c41_mc_transitionTxtEndIdx, 4U,
                    c41_mc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 105U, 2,
    c41_tb_relopTxtStartIdx, c41_tb_relopTxtEndIdx, c41_tb_relationalopEps,
    c41_tb_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 108U, 2,
                    c41_nc_transitionTxtStartIdx, c41_nc_transitionTxtEndIdx, 3U,
                    c41_nc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 106U, 1,
                    c41_oc_transitionTxtStartIdx, c41_oc_transitionTxtEndIdx, 2U,
                    c41_oc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 106U, 1,
    c41_ub_relopTxtStartIdx, c41_ub_relopTxtEndIdx, c41_ub_relationalopEps,
    c41_ub_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 109U, 1,
                    c41_pc_transitionTxtStartIdx, c41_pc_transitionTxtEndIdx, 1U,
                    c41_pc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 109U, 1,
    c41_vb_relopTxtStartIdx, c41_vb_relopTxtEndIdx, c41_vb_relationalopEps,
    c41_vb_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 111U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 8U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 14U, 1,
                    c41_qc_transitionTxtStartIdx, c41_qc_transitionTxtEndIdx, 1U,
                    c41_qc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 14U, 1,
    c41_wb_relopTxtStartIdx, c41_wb_relopTxtEndIdx, c41_wb_relationalopEps,
    c41_wb_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 11U, 1,
                    c41_rc_transitionTxtStartIdx, c41_rc_transitionTxtEndIdx, 1U,
                    c41_rc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 11U, 1,
    c41_xb_relopTxtStartIdx, c41_xb_relopTxtEndIdx, c41_xb_relationalopEps,
    c41_xb_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 128U, 2,
                    c41_sc_transitionTxtStartIdx, c41_sc_transitionTxtEndIdx, 3U,
                    c41_sc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 9U, 2,
                    c41_tc_transitionTxtStartIdx, c41_tc_transitionTxtEndIdx, 4U,
                    c41_tc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 9U, 2,
    c41_yb_relopTxtStartIdx, c41_yb_relopTxtEndIdx, c41_yb_relationalopEps,
    c41_yb_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 12U, 2,
                    c41_uc_transitionTxtStartIdx, c41_uc_transitionTxtEndIdx, 3U,
                    c41_uc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 10U, 1,
                    c41_vc_transitionTxtStartIdx, c41_vc_transitionTxtEndIdx, 2U,
                    c41_vc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 10U, 1,
    c41_ac_relopTxtStartIdx, c41_ac_relopTxtEndIdx, c41_ac_relationalopEps,
    c41_ac_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 13U, 1,
                    c41_wc_transitionTxtStartIdx, c41_wc_transitionTxtEndIdx, 1U,
                    c41_wc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 13U, 1,
    c41_bc_relopTxtStartIdx, c41_bc_relopTxtEndIdx, c41_bc_relationalopEps,
    c41_bc_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 15U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 64U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 70U, 1,
                    c41_xc_transitionTxtStartIdx, c41_xc_transitionTxtEndIdx, 1U,
                    c41_xc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 70U, 1,
    c41_cc_relopTxtStartIdx, c41_cc_relopTxtEndIdx, c41_cc_relationalopEps,
    c41_cc_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 67U, 1,
                    c41_yc_transitionTxtStartIdx, c41_yc_transitionTxtEndIdx, 1U,
                    c41_yc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 67U, 1,
    c41_dc_relopTxtStartIdx, c41_dc_relopTxtEndIdx, c41_dc_relationalopEps,
    c41_dc_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 135U, 2,
                    c41_ad_transitionTxtStartIdx, c41_ad_transitionTxtEndIdx, 3U,
                    c41_ad_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 65U, 2,
                    c41_bd_transitionTxtStartIdx, c41_bd_transitionTxtEndIdx, 4U,
                    c41_bd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 65U, 2,
    c41_ec_relopTxtStartIdx, c41_ec_relopTxtEndIdx, c41_ec_relationalopEps,
    c41_ec_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 68U, 2,
                    c41_cd_transitionTxtStartIdx, c41_cd_transitionTxtEndIdx, 3U,
                    c41_cd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 66U, 1,
                    c41_dd_transitionTxtStartIdx, c41_dd_transitionTxtEndIdx, 2U,
                    c41_dd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 66U, 1,
    c41_fc_relopTxtStartIdx, c41_fc_relopTxtEndIdx, c41_fc_relationalopEps,
    c41_fc_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 69U, 1,
                    c41_ed_transitionTxtStartIdx, c41_ed_transitionTxtEndIdx, 1U,
                    c41_ed_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 69U, 1,
    c41_gc_relopTxtStartIdx, c41_gc_relopTxtEndIdx, c41_gc_relationalopEps,
    c41_gc_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 71U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 88U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 94U, 1,
                    c41_fd_transitionTxtStartIdx, c41_fd_transitionTxtEndIdx, 1U,
                    c41_fd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 94U, 1,
    c41_hc_relopTxtStartIdx, c41_hc_relopTxtEndIdx, c41_hc_relationalopEps,
    c41_hc_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 91U, 1,
                    c41_gd_transitionTxtStartIdx, c41_gd_transitionTxtEndIdx, 1U,
                    c41_gd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 91U, 1,
    c41_ic_relopTxtStartIdx, c41_ic_relopTxtEndIdx, c41_ic_relationalopEps,
    c41_ic_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 138U, 2,
                    c41_hd_transitionTxtStartIdx, c41_hd_transitionTxtEndIdx, 3U,
                    c41_hd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 89U, 2,
                    c41_id_transitionTxtStartIdx, c41_id_transitionTxtEndIdx, 4U,
                    c41_id_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 89U, 2,
    c41_jc_relopTxtStartIdx, c41_jc_relopTxtEndIdx, c41_jc_relationalopEps,
    c41_jc_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 92U, 2,
                    c41_jd_transitionTxtStartIdx, c41_jd_transitionTxtEndIdx, 3U,
                    c41_jd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 90U, 1,
                    c41_kd_transitionTxtStartIdx, c41_kd_transitionTxtEndIdx, 2U,
                    c41_kd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 90U, 1,
    c41_kc_relopTxtStartIdx, c41_kc_relopTxtEndIdx, c41_kc_relationalopEps,
    c41_kc_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 93U, 1,
                    c41_ld_transitionTxtStartIdx, c41_ld_transitionTxtEndIdx, 1U,
                    c41_ld_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 93U, 1,
    c41_lc_relopTxtStartIdx, c41_lc_relopTxtEndIdx, c41_lc_relationalopEps,
    c41_lc_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 95U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 112U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 118U, 1,
                    c41_md_transitionTxtStartIdx, c41_md_transitionTxtEndIdx, 1U,
                    c41_md_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 118U, 1,
    c41_mc_relopTxtStartIdx, c41_mc_relopTxtEndIdx, c41_mc_relationalopEps,
    c41_mc_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 115U, 1,
                    c41_nd_transitionTxtStartIdx, c41_nd_transitionTxtEndIdx, 1U,
                    c41_nd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 115U, 1,
    c41_nc_relopTxtStartIdx, c41_nc_relopTxtEndIdx, c41_nc_relationalopEps,
    c41_nc_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 141U, 2,
                    c41_od_transitionTxtStartIdx, c41_od_transitionTxtEndIdx, 3U,
                    c41_od_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 113U, 5,
                    c41_pd_transitionTxtStartIdx, c41_pd_transitionTxtEndIdx,
                    10U, c41_pd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 113U, 3,
    c41_oc_relopTxtStartIdx, c41_oc_relopTxtEndIdx, c41_oc_relationalopEps,
    c41_oc_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 116U, 2,
                    c41_qd_transitionTxtStartIdx, c41_qd_transitionTxtEndIdx, 3U,
                    c41_qd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 114U, 4,
                    c41_rd_transitionTxtStartIdx, c41_rd_transitionTxtEndIdx, 8U,
                    c41_rd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 114U, 2,
    c41_pc_relopTxtStartIdx, c41_pc_relopTxtEndIdx, c41_pc_relationalopEps,
    c41_pc_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 117U, 4,
                    c41_sd_transitionTxtStartIdx, c41_sd_transitionTxtEndIdx, 7U,
                    c41_sd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 117U, 2,
    c41_qc_relopTxtStartIdx, c41_qc_relopTxtEndIdx, c41_qc_relationalopEps,
    c41_qc_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 119U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 16U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 22U, 1,
                    c41_td_transitionTxtStartIdx, c41_td_transitionTxtEndIdx, 1U,
                    c41_td_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 22U, 1,
    c41_rc_relopTxtStartIdx, c41_rc_relopTxtEndIdx, c41_rc_relationalopEps,
    c41_rc_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 19U, 1,
                    c41_ud_transitionTxtStartIdx, c41_ud_transitionTxtEndIdx, 1U,
                    c41_ud_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 19U, 1,
    c41_sc_relopTxtStartIdx, c41_sc_relopTxtEndIdx, c41_sc_relationalopEps,
    c41_sc_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 129U, 2,
                    c41_vd_transitionTxtStartIdx, c41_vd_transitionTxtEndIdx, 3U,
                    c41_vd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 17U, 2,
                    c41_wd_transitionTxtStartIdx, c41_wd_transitionTxtEndIdx, 4U,
                    c41_wd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 17U, 2,
    c41_tc_relopTxtStartIdx, c41_tc_relopTxtEndIdx, c41_tc_relationalopEps,
    c41_tc_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 20U, 2,
                    c41_xd_transitionTxtStartIdx, c41_xd_transitionTxtEndIdx, 3U,
                    c41_xd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 18U, 1,
                    c41_yd_transitionTxtStartIdx, c41_yd_transitionTxtEndIdx, 2U,
                    c41_yd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 18U, 1,
    c41_uc_relopTxtStartIdx, c41_uc_relopTxtEndIdx, c41_uc_relationalopEps,
    c41_uc_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 21U, 1,
                    c41_ae_transitionTxtStartIdx, c41_ae_transitionTxtEndIdx, 1U,
                    c41_ae_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 21U, 1,
    c41_vc_relopTxtStartIdx, c41_vc_relopTxtEndIdx, c41_vc_relationalopEps,
    c41_vc_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 23U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 40U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 46U, 1,
                    c41_be_transitionTxtStartIdx, c41_be_transitionTxtEndIdx, 1U,
                    c41_be_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 46U, 1,
    c41_wc_relopTxtStartIdx, c41_wc_relopTxtEndIdx, c41_wc_relationalopEps,
    c41_wc_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 43U, 1,
                    c41_ce_transitionTxtStartIdx, c41_ce_transitionTxtEndIdx, 1U,
                    c41_ce_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 43U, 1,
    c41_xc_relopTxtStartIdx, c41_xc_relopTxtEndIdx, c41_xc_relationalopEps,
    c41_xc_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 130U, 2,
                    c41_de_transitionTxtStartIdx, c41_de_transitionTxtEndIdx, 3U,
                    c41_de_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 41U, 2,
                    c41_ee_transitionTxtStartIdx, c41_ee_transitionTxtEndIdx, 4U,
                    c41_ee_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 41U, 2,
    c41_yc_relopTxtStartIdx, c41_yc_relopTxtEndIdx, c41_yc_relationalopEps,
    c41_yc_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 44U, 2,
                    c41_fe_transitionTxtStartIdx, c41_fe_transitionTxtEndIdx, 3U,
                    c41_fe_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 42U, 1,
                    c41_ge_transitionTxtStartIdx, c41_ge_transitionTxtEndIdx, 2U,
                    c41_ge_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 42U, 1,
    c41_ad_relopTxtStartIdx, c41_ad_relopTxtEndIdx, c41_ad_relationalopEps,
    c41_ad_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 45U, 1,
                    c41_he_transitionTxtStartIdx, c41_he_transitionTxtEndIdx, 1U,
                    c41_he_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c41_covrtInstance, 45U, 1,
    c41_bd_relopTxtStartIdx, c41_bd_relopTxtEndIdx, c41_bd_relationalopEps,
    c41_bd_relationalopType);
  covrtTransInitFcn(chartInstance->c41_covrtInstance, 47U, 0, NULL, NULL, 0U,
                    NULL);
}

static void mdl_cleanup_runtime_resources_c41_ECU_baseline_S
  (SFc41_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c41_RuntimeVar);
  sf_mex_destroy(&chartInstance->c41_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c41_covrtInstance);
}

static void enable_c41_ECU_baseline_S(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c41_ECU_baseline_S(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c41_set_sim_state_side_effects_c41_ECU_baseline_S
  (SFc41_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c41_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c41_is_PRO == c41_IN_DELAY) && (sf_mex_sub
         (chartInstance->c41_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 7) == 0.0)) {
      chartInstance->c41_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c41_is_MSG_SH_CONF_ERR == c41_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c41_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 9) == 0.0)) {
      chartInstance->c41_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c41_j_is_PRO == c41_IN_DELAY) && (sf_mex_sub
         (chartInstance->c41_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 15) == 0.0)) {
      chartInstance->c41_temporalCounter_i11 = 0U;
    }

    if ((chartInstance->c41_is_LMSG_SH_DI_COM_TO == c41_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c41_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 17) == 0.0)) {
      chartInstance->c41_temporalCounter_i11 = 0U;
    }

    if ((chartInstance->c41_n_is_PRO == c41_IN_DELAY) && (sf_mex_sub
         (chartInstance->c41_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 23) == 0.0)) {
      chartInstance->c41_temporalCounter_i15 = 0U;
    }

    if ((chartInstance->c41_is_MSG_IO_LOCK_ST == c41_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c41_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 25) == 0.0)) {
      chartInstance->c41_temporalCounter_i15 = 0U;
    }

    if ((chartInstance->c41_b_is_PRO == c41_IN_DELAY) && (sf_mex_sub
         (chartInstance->c41_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 31) == 0.0)) {
      chartInstance->c41_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c41_is_MSG_BOOST_SU_FT == c41_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c41_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 33) == 0.0)) {
      chartInstance->c41_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c41_f_is_PRO == c41_IN_DELAY) && (sf_mex_sub
         (chartInstance->c41_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 39) == 0.0)) {
      chartInstance->c41_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c41_is_MSG_MEM_FT == c41_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c41_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 41) == 0.0)) {
      chartInstance->c41_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c41_o_is_PRO == c41_IN_DELAY) && (sf_mex_sub
         (chartInstance->c41_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 47) == 0.0)) {
      chartInstance->c41_temporalCounter_i16 = 0U;
    }

    if ((chartInstance->c41_is_MSG_OUT_FT == c41_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c41_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 49) == 0.0)) {
      chartInstance->c41_temporalCounter_i16 = 0U;
    }

    if ((chartInstance->c41_c_is_PRO == c41_IN_DELAY) && (sf_mex_sub
         (chartInstance->c41_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 55) == 0.0)) {
      chartInstance->c41_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c41_is_MSG_IN_VOLT_FT == c41_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c41_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 57) == 0.0)) {
      chartInstance->c41_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c41_g_is_PRO == c41_IN_DELAY) && (sf_mex_sub
         (chartInstance->c41_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 63) == 0.0)) {
      chartInstance->c41_temporalCounter_i8 = 0U;
    }

    if ((chartInstance->c41_is_MSG_SU_VOLT_LOW_FT == c41_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c41_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 65) == 0.0)) {
      chartInstance->c41_temporalCounter_i8 = 0U;
    }

    if ((chartInstance->c41_k_is_PRO == c41_IN_DELAY) && (sf_mex_sub
         (chartInstance->c41_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 71) == 0.0)) {
      chartInstance->c41_temporalCounter_i12 = 0U;
    }

    if ((chartInstance->c41_is_MSG_SU_VOLT_HIGH_FT == c41_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c41_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 73) == 0.0)) {
      chartInstance->c41_temporalCounter_i12 = 0U;
    }

    if ((chartInstance->c41_d_is_PRO == c41_IN_DELAY) && (sf_mex_sub
         (chartInstance->c41_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 79) == 0.0)) {
      chartInstance->c41_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c41_is_MSG_INT_TEMP_HIGH_WA == c41_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c41_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 81) == 0.0)) {
      chartInstance->c41_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c41_h_is_PRO == c41_IN_DELAY) && (sf_mex_sub
         (chartInstance->c41_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 87) == 0.0)) {
      chartInstance->c41_temporalCounter_i9 = 0U;
    }

    if ((chartInstance->c41_is_MSG_INT_TEMP_HIGH_CRI == c41_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c41_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 89) == 0.0)) {
      chartInstance->c41_temporalCounter_i9 = 0U;
    }

    if ((chartInstance->c41_l_is_PRO == c41_IN_DELAY) && (sf_mex_sub
         (chartInstance->c41_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 95) == 0.0)) {
      chartInstance->c41_temporalCounter_i13 = 0U;
    }

    if ((chartInstance->c41_is_MSG_INT_ERR == c41_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c41_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 97) == 0.0)) {
      chartInstance->c41_temporalCounter_i13 = 0U;
    }

    if ((chartInstance->c41_e_is_PRO == c41_IN_DELAY) && (sf_mex_sub
         (chartInstance->c41_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 103) == 0.0)) {
      chartInstance->c41_temporalCounter_i6 = 0U;
    }

    if ((chartInstance->c41_is_MSG_CAN2_COM_FT == c41_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c41_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 105) == 0.0)) {
      chartInstance->c41_temporalCounter_i6 = 0U;
    }

    if ((chartInstance->c41_i_is_PRO == c41_IN_DELAY) && (sf_mex_sub
         (chartInstance->c41_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 111) == 0.0)) {
      chartInstance->c41_temporalCounter_i10 = 0U;
    }

    if ((chartInstance->c41_is_MSG_CAN3_COM_FT == c41_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c41_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 113) == 0.0)) {
      chartInstance->c41_temporalCounter_i10 = 0U;
    }

    if ((chartInstance->c41_m_is_PRO == c41_IN_DELAY) && (sf_mex_sub
         (chartInstance->c41_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 119) == 0.0)) {
      chartInstance->c41_temporalCounter_i14 = 0U;
    }

    if ((chartInstance->c41_is_MSG_MAIN_COM_FT == c41_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c41_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 121) == 0.0)) {
      chartInstance->c41_temporalCounter_i14 = 0U;
    }

    if ((chartInstance->c41_is_GRU_LIMIT_SW_GRU == c41_IN_INIT) && (sf_mex_sub
         (chartInstance->c41_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 124) == 0.0)) {
      chartInstance->c41_temporalCounter_i1 = 0U;
    }

    chartInstance->c41_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c41_ECU_baseline_S(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  c41_set_sim_state_side_effects_c41_ECU_baseline_S(chartInstance);
  chartInstance->c41_JITTransitionAnimation[0] = 0U;
  chartInstance->c41_JITTransitionAnimation[1] = 0U;
  chartInstance->c41_JITTransitionAnimation[2] = 0U;
  chartInstance->c41_JITTransitionAnimation[3] = 0U;
  chartInstance->c41_JITTransitionAnimation[4] = 0U;
  chartInstance->c41_JITTransitionAnimation[5] = 0U;
  chartInstance->c41_JITTransitionAnimation[6] = 0U;
  chartInstance->c41_JITTransitionAnimation[7] = 0U;
  chartInstance->c41_JITTransitionAnimation[8] = 0U;
  chartInstance->c41_JITTransitionAnimation[9] = 0U;
  chartInstance->c41_JITTransitionAnimation[10] = 0U;
  chartInstance->c41_JITTransitionAnimation[11] = 0U;
  chartInstance->c41_JITTransitionAnimation[12] = 0U;
  chartInstance->c41_JITTransitionAnimation[13] = 0U;
  chartInstance->c41_JITTransitionAnimation[14] = 0U;
  chartInstance->c41_JITTransitionAnimation[15] = 0U;
  chartInstance->c41_JITTransitionAnimation[16] = 0U;
  chartInstance->c41_JITTransitionAnimation[17] = 0U;
  chartInstance->c41_JITTransitionAnimation[18] = 0U;
  chartInstance->c41_JITTransitionAnimation[19] = 0U;
  chartInstance->c41_JITTransitionAnimation[20] = 0U;
  chartInstance->c41_JITTransitionAnimation[21] = 0U;
  chartInstance->c41_JITTransitionAnimation[22] = 0U;
  chartInstance->c41_JITTransitionAnimation[23] = 0U;
  chartInstance->c41_JITTransitionAnimation[24] = 0U;
  chartInstance->c41_JITTransitionAnimation[25] = 0U;
  chartInstance->c41_JITTransitionAnimation[26] = 0U;
  chartInstance->c41_JITTransitionAnimation[27] = 0U;
  chartInstance->c41_JITTransitionAnimation[28] = 0U;
  chartInstance->c41_JITTransitionAnimation[29] = 0U;
  chartInstance->c41_JITTransitionAnimation[30] = 0U;
  chartInstance->c41_JITTransitionAnimation[31] = 0U;
  chartInstance->c41_JITTransitionAnimation[32] = 0U;
  chartInstance->c41_JITTransitionAnimation[33] = 0U;
  chartInstance->c41_JITTransitionAnimation[34] = 0U;
  chartInstance->c41_JITTransitionAnimation[35] = 0U;
  chartInstance->c41_JITTransitionAnimation[36] = 0U;
  chartInstance->c41_JITTransitionAnimation[37] = 0U;
  chartInstance->c41_JITTransitionAnimation[38] = 0U;
  chartInstance->c41_JITTransitionAnimation[39] = 0U;
  chartInstance->c41_JITTransitionAnimation[40] = 0U;
  chartInstance->c41_JITTransitionAnimation[41] = 0U;
  chartInstance->c41_JITTransitionAnimation[42] = 0U;
  chartInstance->c41_JITTransitionAnimation[43] = 0U;
  chartInstance->c41_JITTransitionAnimation[44] = 0U;
  chartInstance->c41_JITTransitionAnimation[45] = 0U;
  chartInstance->c41_JITTransitionAnimation[46] = 0U;
  chartInstance->c41_JITTransitionAnimation[47] = 0U;
  chartInstance->c41_JITTransitionAnimation[48] = 0U;
  chartInstance->c41_JITTransitionAnimation[49] = 0U;
  chartInstance->c41_JITTransitionAnimation[50] = 0U;
  chartInstance->c41_JITTransitionAnimation[51] = 0U;
  chartInstance->c41_JITTransitionAnimation[52] = 0U;
  chartInstance->c41_JITTransitionAnimation[53] = 0U;
  chartInstance->c41_JITTransitionAnimation[54] = 0U;
  chartInstance->c41_JITTransitionAnimation[55] = 0U;
  chartInstance->c41_JITTransitionAnimation[56] = 0U;
  chartInstance->c41_JITTransitionAnimation[57] = 0U;
  chartInstance->c41_JITTransitionAnimation[58] = 0U;
  chartInstance->c41_JITTransitionAnimation[59] = 0U;
  chartInstance->c41_JITTransitionAnimation[60] = 0U;
  chartInstance->c41_JITTransitionAnimation[61] = 0U;
  chartInstance->c41_JITTransitionAnimation[62] = 0U;
  chartInstance->c41_JITTransitionAnimation[63] = 0U;
  chartInstance->c41_JITTransitionAnimation[64] = 0U;
  chartInstance->c41_JITTransitionAnimation[65] = 0U;
  chartInstance->c41_JITTransitionAnimation[66] = 0U;
  chartInstance->c41_JITTransitionAnimation[67] = 0U;
  chartInstance->c41_JITTransitionAnimation[68] = 0U;
  chartInstance->c41_JITTransitionAnimation[69] = 0U;
  chartInstance->c41_JITTransitionAnimation[70] = 0U;
  chartInstance->c41_JITTransitionAnimation[71] = 0U;
  chartInstance->c41_JITTransitionAnimation[72] = 0U;
  chartInstance->c41_JITTransitionAnimation[73] = 0U;
  chartInstance->c41_JITTransitionAnimation[74] = 0U;
  chartInstance->c41_JITTransitionAnimation[75] = 0U;
  chartInstance->c41_JITTransitionAnimation[76] = 0U;
  chartInstance->c41_JITTransitionAnimation[77] = 0U;
  chartInstance->c41_JITTransitionAnimation[78] = 0U;
  chartInstance->c41_JITTransitionAnimation[79] = 0U;
  chartInstance->c41_JITTransitionAnimation[80] = 0U;
  chartInstance->c41_JITTransitionAnimation[81] = 0U;
  chartInstance->c41_JITTransitionAnimation[82] = 0U;
  chartInstance->c41_JITTransitionAnimation[83] = 0U;
  chartInstance->c41_JITTransitionAnimation[84] = 0U;
  chartInstance->c41_JITTransitionAnimation[85] = 0U;
  chartInstance->c41_JITTransitionAnimation[86] = 0U;
  chartInstance->c41_JITTransitionAnimation[87] = 0U;
  chartInstance->c41_JITTransitionAnimation[88] = 0U;
  chartInstance->c41_JITTransitionAnimation[89] = 0U;
  chartInstance->c41_JITTransitionAnimation[90] = 0U;
  chartInstance->c41_JITTransitionAnimation[91] = 0U;
  chartInstance->c41_JITTransitionAnimation[92] = 0U;
  chartInstance->c41_JITTransitionAnimation[93] = 0U;
  chartInstance->c41_JITTransitionAnimation[94] = 0U;
  chartInstance->c41_JITTransitionAnimation[95] = 0U;
  chartInstance->c41_JITTransitionAnimation[96] = 0U;
  chartInstance->c41_JITTransitionAnimation[97] = 0U;
  chartInstance->c41_JITTransitionAnimation[98] = 0U;
  chartInstance->c41_JITTransitionAnimation[99] = 0U;
  chartInstance->c41_JITTransitionAnimation[100] = 0U;
  chartInstance->c41_JITTransitionAnimation[101] = 0U;
  chartInstance->c41_JITTransitionAnimation[102] = 0U;
  chartInstance->c41_JITTransitionAnimation[103] = 0U;
  chartInstance->c41_JITTransitionAnimation[104] = 0U;
  chartInstance->c41_JITTransitionAnimation[105] = 0U;
  chartInstance->c41_JITTransitionAnimation[106] = 0U;
  chartInstance->c41_JITTransitionAnimation[107] = 0U;
  chartInstance->c41_JITTransitionAnimation[108] = 0U;
  chartInstance->c41_JITTransitionAnimation[109] = 0U;
  chartInstance->c41_JITTransitionAnimation[110] = 0U;
  chartInstance->c41_JITTransitionAnimation[111] = 0U;
  chartInstance->c41_JITTransitionAnimation[112] = 0U;
  chartInstance->c41_JITTransitionAnimation[113] = 0U;
  chartInstance->c41_JITTransitionAnimation[114] = 0U;
  chartInstance->c41_JITTransitionAnimation[115] = 0U;
  chartInstance->c41_JITTransitionAnimation[116] = 0U;
  chartInstance->c41_JITTransitionAnimation[117] = 0U;
  chartInstance->c41_JITTransitionAnimation[118] = 0U;
  chartInstance->c41_JITTransitionAnimation[119] = 0U;
  chartInstance->c41_JITTransitionAnimation[120] = 0U;
  chartInstance->c41_JITTransitionAnimation[121] = 0U;
  chartInstance->c41_JITTransitionAnimation[122] = 0U;
  chartInstance->c41_JITTransitionAnimation[123] = 0U;
  chartInstance->c41_JITTransitionAnimation[124] = 0U;
  chartInstance->c41_JITTransitionAnimation[125] = 0U;
  chartInstance->c41_JITTransitionAnimation[126] = 0U;
  chartInstance->c41_JITTransitionAnimation[127] = 0U;
  chartInstance->c41_JITTransitionAnimation[128] = 0U;
  chartInstance->c41_JITTransitionAnimation[129] = 0U;
  chartInstance->c41_JITTransitionAnimation[130] = 0U;
  chartInstance->c41_JITTransitionAnimation[131] = 0U;
  chartInstance->c41_JITTransitionAnimation[132] = 0U;
  chartInstance->c41_JITTransitionAnimation[133] = 0U;
  chartInstance->c41_JITTransitionAnimation[134] = 0U;
  chartInstance->c41_JITTransitionAnimation[135] = 0U;
  chartInstance->c41_JITTransitionAnimation[136] = 0U;
  chartInstance->c41_JITTransitionAnimation[137] = 0U;
  chartInstance->c41_JITTransitionAnimation[138] = 0U;
  chartInstance->c41_JITTransitionAnimation[139] = 0U;
  chartInstance->c41_JITTransitionAnimation[140] = 0U;
  chartInstance->c41_JITTransitionAnimation[141] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  if (chartInstance->c41_temporalCounter_i1 < 3U) {
    chartInstance->c41_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c41_temporalCounter_i1 + 1U);
  }

  if (chartInstance->c41_temporalCounter_i2 < MAX_uint32_T) {
    chartInstance->c41_temporalCounter_i2++;
  }

  if (chartInstance->c41_temporalCounter_i3 < MAX_uint32_T) {
    chartInstance->c41_temporalCounter_i3++;
  }

  if (chartInstance->c41_temporalCounter_i4 < MAX_uint32_T) {
    chartInstance->c41_temporalCounter_i4++;
  }

  if (chartInstance->c41_temporalCounter_i5 < MAX_uint32_T) {
    chartInstance->c41_temporalCounter_i5++;
  }

  if (chartInstance->c41_temporalCounter_i6 < MAX_uint32_T) {
    chartInstance->c41_temporalCounter_i6++;
  }

  if (chartInstance->c41_temporalCounter_i7 < MAX_uint32_T) {
    chartInstance->c41_temporalCounter_i7++;
  }

  if (chartInstance->c41_temporalCounter_i8 < MAX_uint32_T) {
    chartInstance->c41_temporalCounter_i8++;
  }

  if (chartInstance->c41_temporalCounter_i9 < MAX_uint32_T) {
    chartInstance->c41_temporalCounter_i9++;
  }

  if (chartInstance->c41_temporalCounter_i10 < MAX_uint32_T) {
    chartInstance->c41_temporalCounter_i10++;
  }

  if (chartInstance->c41_temporalCounter_i11 < MAX_uint32_T) {
    chartInstance->c41_temporalCounter_i11++;
  }

  if (chartInstance->c41_temporalCounter_i12 < MAX_uint32_T) {
    chartInstance->c41_temporalCounter_i12++;
  }

  if (chartInstance->c41_temporalCounter_i13 < MAX_uint32_T) {
    chartInstance->c41_temporalCounter_i13++;
  }

  if (chartInstance->c41_temporalCounter_i14 < MAX_uint32_T) {
    chartInstance->c41_temporalCounter_i14++;
  }

  if (chartInstance->c41_temporalCounter_i15 < MAX_uint32_T) {
    chartInstance->c41_temporalCounter_i15++;
  }

  if (chartInstance->c41_temporalCounter_i16 < MAX_uint32_T) {
    chartInstance->c41_temporalCounter_i16++;
  }

  c41_broadcast_Timer_c41_ECU_baseline_S(chartInstance);
  c41_update_jit_animation_c41_ECU_baseline_S(chartInstance);
  c41_do_animation_call_c41_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c41_ECU_baseline_S(SFc41_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c41_update_jit_animation_c41_ECU_baseline_S
  (SFc41_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c41_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c41_is_active_ICM_alarm_message == 1U);
  chartInstance->c41_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c41_is_active_PRO == 1U);
  chartInstance->c41_JITStateAnimation[2U] = (uint8_T)(chartInstance->c41_is_PRO
    == c41_IN_ACTION_1);
  chartInstance->c41_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c41_is_MSG_SH_CONF_ERR == c41_b_IN_INIT);
  chartInstance->c41_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c41_is_active_MSG_SH_CONF_ERR == 1U);
  chartInstance->c41_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c41_is_MSG_SH_CONF_ERR == c41_IN_CKECK);
  chartInstance->c41_JITStateAnimation[6U] = (uint8_T)(chartInstance->c41_is_PRO
    == c41_IN_READY);
  chartInstance->c41_JITStateAnimation[7U] = (uint8_T)(chartInstance->c41_is_PRO
    == c41_IN_DELAY);
  chartInstance->c41_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c41_is_active_LMSG_SH_DI_COM_TO == 1U);
  chartInstance->c41_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c41_is_LMSG_SH_DI_COM_TO == c41_b_IN_INIT);
  chartInstance->c41_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c41_is_LMSG_SH_DI_COM_TO == c41_IN_CKECK);
  chartInstance->c41_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c41_b_is_active_PRO == 1U);
  chartInstance->c41_JITStateAnimation[12U] = (uint8_T)
    (chartInstance->c41_j_is_PRO == c41_IN_ACTION_1);
  chartInstance->c41_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c41_j_is_PRO == c41_IN_READY);
  chartInstance->c41_JITStateAnimation[14U] = (uint8_T)
    (chartInstance->c41_j_is_PRO == c41_IN_DELAY);
  chartInstance->c41_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c41_is_active_MSG_IO_LOCK_ST == 1U);
  chartInstance->c41_JITStateAnimation[16U] = (uint8_T)
    (chartInstance->c41_is_MSG_IO_LOCK_ST == c41_b_IN_INIT);
  chartInstance->c41_JITStateAnimation[17U] = (uint8_T)
    (chartInstance->c41_is_MSG_IO_LOCK_ST == c41_IN_CKECK);
  chartInstance->c41_JITStateAnimation[18U] = (uint8_T)
    (chartInstance->c41_c_is_active_PRO == 1U);
  chartInstance->c41_JITStateAnimation[19U] = (uint8_T)
    (chartInstance->c41_n_is_PRO == c41_IN_ACTION_1);
  chartInstance->c41_JITStateAnimation[20U] = (uint8_T)
    (chartInstance->c41_n_is_PRO == c41_IN_READY);
  chartInstance->c41_JITStateAnimation[21U] = (uint8_T)
    (chartInstance->c41_n_is_PRO == c41_IN_DELAY);
  chartInstance->c41_JITStateAnimation[22U] = (uint8_T)
    (chartInstance->c41_is_active_MSG_BOOST_SU_FT == 1U);
  chartInstance->c41_JITStateAnimation[23U] = (uint8_T)
    (chartInstance->c41_is_MSG_BOOST_SU_FT == c41_b_IN_INIT);
  chartInstance->c41_JITStateAnimation[24U] = (uint8_T)
    (chartInstance->c41_is_MSG_BOOST_SU_FT == c41_IN_CKECK);
  chartInstance->c41_JITStateAnimation[25U] = (uint8_T)
    (chartInstance->c41_d_is_active_PRO == 1U);
  chartInstance->c41_JITStateAnimation[26U] = (uint8_T)
    (chartInstance->c41_b_is_PRO == c41_IN_ACTION_1);
  chartInstance->c41_JITStateAnimation[27U] = (uint8_T)
    (chartInstance->c41_b_is_PRO == c41_IN_READY);
  chartInstance->c41_JITStateAnimation[28U] = (uint8_T)
    (chartInstance->c41_b_is_PRO == c41_IN_DELAY);
  chartInstance->c41_JITStateAnimation[29U] = (uint8_T)
    (chartInstance->c41_is_active_MSG_MEM_FT == 1U);
  chartInstance->c41_JITStateAnimation[30U] = (uint8_T)
    (chartInstance->c41_is_MSG_MEM_FT == c41_b_IN_INIT);
  chartInstance->c41_JITStateAnimation[31U] = (uint8_T)
    (chartInstance->c41_is_MSG_MEM_FT == c41_IN_CKECK);
  chartInstance->c41_JITStateAnimation[32U] = (uint8_T)
    (chartInstance->c41_e_is_active_PRO == 1U);
  chartInstance->c41_JITStateAnimation[33U] = (uint8_T)
    (chartInstance->c41_f_is_PRO == c41_IN_ACTION_1);
  chartInstance->c41_JITStateAnimation[34U] = (uint8_T)
    (chartInstance->c41_f_is_PRO == c41_IN_READY);
  chartInstance->c41_JITStateAnimation[35U] = (uint8_T)
    (chartInstance->c41_f_is_PRO == c41_IN_DELAY);
  chartInstance->c41_JITStateAnimation[36U] = (uint8_T)
    (chartInstance->c41_is_active_MSG_OUT_FT == 1U);
  chartInstance->c41_JITStateAnimation[37U] = (uint8_T)
    (chartInstance->c41_is_MSG_OUT_FT == c41_b_IN_INIT);
  chartInstance->c41_JITStateAnimation[38U] = (uint8_T)
    (chartInstance->c41_is_MSG_OUT_FT == c41_IN_CKECK);
  chartInstance->c41_JITStateAnimation[39U] = (uint8_T)
    (chartInstance->c41_f_is_active_PRO == 1U);
  chartInstance->c41_JITStateAnimation[40U] = (uint8_T)
    (chartInstance->c41_o_is_PRO == c41_IN_ACTION_1);
  chartInstance->c41_JITStateAnimation[41U] = (uint8_T)
    (chartInstance->c41_o_is_PRO == c41_IN_READY);
  chartInstance->c41_JITStateAnimation[42U] = (uint8_T)
    (chartInstance->c41_o_is_PRO == c41_IN_DELAY);
  chartInstance->c41_JITStateAnimation[43U] = (uint8_T)
    (chartInstance->c41_is_active_MSG_IN_VOLT_FT == 1U);
  chartInstance->c41_JITStateAnimation[44U] = (uint8_T)
    (chartInstance->c41_is_MSG_IN_VOLT_FT == c41_b_IN_INIT);
  chartInstance->c41_JITStateAnimation[45U] = (uint8_T)
    (chartInstance->c41_is_MSG_IN_VOLT_FT == c41_IN_CKECK);
  chartInstance->c41_JITStateAnimation[46U] = (uint8_T)
    (chartInstance->c41_g_is_active_PRO == 1U);
  chartInstance->c41_JITStateAnimation[47U] = (uint8_T)
    (chartInstance->c41_c_is_PRO == c41_IN_ACTION_1);
  chartInstance->c41_JITStateAnimation[48U] = (uint8_T)
    (chartInstance->c41_c_is_PRO == c41_IN_READY);
  chartInstance->c41_JITStateAnimation[49U] = (uint8_T)
    (chartInstance->c41_c_is_PRO == c41_IN_DELAY);
  chartInstance->c41_JITStateAnimation[50U] = (uint8_T)
    (chartInstance->c41_is_active_MSG_SU_VOLT_LOW_FT == 1U);
  chartInstance->c41_JITStateAnimation[51U] = (uint8_T)
    (chartInstance->c41_is_MSG_SU_VOLT_LOW_FT == c41_b_IN_INIT);
  chartInstance->c41_JITStateAnimation[52U] = (uint8_T)
    (chartInstance->c41_is_MSG_SU_VOLT_LOW_FT == c41_IN_CKECK);
  chartInstance->c41_JITStateAnimation[53U] = (uint8_T)
    (chartInstance->c41_h_is_active_PRO == 1U);
  chartInstance->c41_JITStateAnimation[54U] = (uint8_T)
    (chartInstance->c41_g_is_PRO == c41_IN_ACTION_1);
  chartInstance->c41_JITStateAnimation[55U] = (uint8_T)
    (chartInstance->c41_g_is_PRO == c41_IN_READY);
  chartInstance->c41_JITStateAnimation[56U] = (uint8_T)
    (chartInstance->c41_g_is_PRO == c41_IN_DELAY);
  chartInstance->c41_JITStateAnimation[57U] = (uint8_T)
    (chartInstance->c41_is_active_MSG_SU_VOLT_HIGH_FT == 1U);
  chartInstance->c41_JITStateAnimation[58U] = (uint8_T)
    (chartInstance->c41_is_MSG_SU_VOLT_HIGH_FT == c41_b_IN_INIT);
  chartInstance->c41_JITStateAnimation[59U] = (uint8_T)
    (chartInstance->c41_is_MSG_SU_VOLT_HIGH_FT == c41_IN_CKECK);
  chartInstance->c41_JITStateAnimation[60U] = (uint8_T)
    (chartInstance->c41_i_is_active_PRO == 1U);
  chartInstance->c41_JITStateAnimation[61U] = (uint8_T)
    (chartInstance->c41_k_is_PRO == c41_IN_ACTION_1);
  chartInstance->c41_JITStateAnimation[62U] = (uint8_T)
    (chartInstance->c41_k_is_PRO == c41_IN_READY);
  chartInstance->c41_JITStateAnimation[63U] = (uint8_T)
    (chartInstance->c41_k_is_PRO == c41_IN_DELAY);
  chartInstance->c41_JITStateAnimation[64U] = (uint8_T)
    (chartInstance->c41_is_active_MSG_INT_TEMP_HIGH_WA == 1U);
  chartInstance->c41_JITStateAnimation[65U] = (uint8_T)
    (chartInstance->c41_is_MSG_INT_TEMP_HIGH_WA == c41_b_IN_INIT);
  chartInstance->c41_JITStateAnimation[66U] = (uint8_T)
    (chartInstance->c41_is_MSG_INT_TEMP_HIGH_WA == c41_IN_CKECK);
  chartInstance->c41_JITStateAnimation[67U] = (uint8_T)
    (chartInstance->c41_j_is_active_PRO == 1U);
  chartInstance->c41_JITStateAnimation[68U] = (uint8_T)
    (chartInstance->c41_d_is_PRO == c41_IN_ACTION_1);
  chartInstance->c41_JITStateAnimation[69U] = (uint8_T)
    (chartInstance->c41_d_is_PRO == c41_IN_READY);
  chartInstance->c41_JITStateAnimation[70U] = (uint8_T)
    (chartInstance->c41_d_is_PRO == c41_IN_DELAY);
  chartInstance->c41_JITStateAnimation[71U] = (uint8_T)
    (chartInstance->c41_is_active_MSG_INT_TEMP_HIGH_CRI == 1U);
  chartInstance->c41_JITStateAnimation[72U] = (uint8_T)
    (chartInstance->c41_is_MSG_INT_TEMP_HIGH_CRI == c41_b_IN_INIT);
  chartInstance->c41_JITStateAnimation[73U] = (uint8_T)
    (chartInstance->c41_is_MSG_INT_TEMP_HIGH_CRI == c41_IN_CKECK);
  chartInstance->c41_JITStateAnimation[74U] = (uint8_T)
    (chartInstance->c41_k_is_active_PRO == 1U);
  chartInstance->c41_JITStateAnimation[75U] = (uint8_T)
    (chartInstance->c41_h_is_PRO == c41_IN_ACTION_1);
  chartInstance->c41_JITStateAnimation[76U] = (uint8_T)
    (chartInstance->c41_h_is_PRO == c41_IN_READY);
  chartInstance->c41_JITStateAnimation[77U] = (uint8_T)
    (chartInstance->c41_h_is_PRO == c41_IN_DELAY);
  chartInstance->c41_JITStateAnimation[78U] = (uint8_T)
    (chartInstance->c41_is_active_MSG_INT_ERR == 1U);
  chartInstance->c41_JITStateAnimation[79U] = (uint8_T)
    (chartInstance->c41_is_MSG_INT_ERR == c41_b_IN_INIT);
  chartInstance->c41_JITStateAnimation[80U] = (uint8_T)
    (chartInstance->c41_is_MSG_INT_ERR == c41_IN_CKECK);
  chartInstance->c41_JITStateAnimation[81U] = (uint8_T)
    (chartInstance->c41_l_is_active_PRO == 1U);
  chartInstance->c41_JITStateAnimation[82U] = (uint8_T)
    (chartInstance->c41_l_is_PRO == c41_IN_ACTION_1);
  chartInstance->c41_JITStateAnimation[83U] = (uint8_T)
    (chartInstance->c41_l_is_PRO == c41_IN_READY);
  chartInstance->c41_JITStateAnimation[84U] = (uint8_T)
    (chartInstance->c41_l_is_PRO == c41_IN_DELAY);
  chartInstance->c41_JITStateAnimation[85U] = (uint8_T)
    (chartInstance->c41_is_active_MSG_CAN2_COM_FT == 1U);
  chartInstance->c41_JITStateAnimation[86U] = (uint8_T)
    (chartInstance->c41_is_MSG_CAN2_COM_FT == c41_b_IN_INIT);
  chartInstance->c41_JITStateAnimation[87U] = (uint8_T)
    (chartInstance->c41_is_MSG_CAN2_COM_FT == c41_IN_CKECK);
  chartInstance->c41_JITStateAnimation[88U] = (uint8_T)
    (chartInstance->c41_m_is_active_PRO == 1U);
  chartInstance->c41_JITStateAnimation[89U] = (uint8_T)
    (chartInstance->c41_e_is_PRO == c41_IN_ACTION_1);
  chartInstance->c41_JITStateAnimation[90U] = (uint8_T)
    (chartInstance->c41_e_is_PRO == c41_IN_READY);
  chartInstance->c41_JITStateAnimation[91U] = (uint8_T)
    (chartInstance->c41_e_is_PRO == c41_IN_DELAY);
  chartInstance->c41_JITStateAnimation[92U] = (uint8_T)
    (chartInstance->c41_is_active_MSG_CAN3_COM_FT == 1U);
  chartInstance->c41_JITStateAnimation[93U] = (uint8_T)
    (chartInstance->c41_is_MSG_CAN3_COM_FT == c41_b_IN_INIT);
  chartInstance->c41_JITStateAnimation[94U] = (uint8_T)
    (chartInstance->c41_is_MSG_CAN3_COM_FT == c41_IN_CKECK);
  chartInstance->c41_JITStateAnimation[95U] = (uint8_T)
    (chartInstance->c41_n_is_active_PRO == 1U);
  chartInstance->c41_JITStateAnimation[96U] = (uint8_T)
    (chartInstance->c41_i_is_PRO == c41_IN_ACTION_1);
  chartInstance->c41_JITStateAnimation[97U] = (uint8_T)
    (chartInstance->c41_i_is_PRO == c41_IN_READY);
  chartInstance->c41_JITStateAnimation[98U] = (uint8_T)
    (chartInstance->c41_i_is_PRO == c41_IN_DELAY);
  chartInstance->c41_JITStateAnimation[99U] = (uint8_T)
    (chartInstance->c41_is_active_MSG_MAIN_COM_FT == 1U);
  chartInstance->c41_JITStateAnimation[100U] = (uint8_T)
    (chartInstance->c41_is_MSG_MAIN_COM_FT == c41_b_IN_INIT);
  chartInstance->c41_JITStateAnimation[101U] = (uint8_T)
    (chartInstance->c41_is_MSG_MAIN_COM_FT == c41_IN_CKECK);
  chartInstance->c41_JITStateAnimation[102U] = (uint8_T)
    (chartInstance->c41_o_is_active_PRO == 1U);
  chartInstance->c41_JITStateAnimation[103U] = (uint8_T)
    (chartInstance->c41_m_is_PRO == c41_IN_ACTION_1);
  chartInstance->c41_JITStateAnimation[104U] = (uint8_T)
    (chartInstance->c41_m_is_PRO == c41_IN_READY);
  chartInstance->c41_JITStateAnimation[105U] = (uint8_T)
    (chartInstance->c41_m_is_PRO == c41_IN_DELAY);
  chartInstance->c41_JITStateAnimation[106U] = (uint8_T)
    (chartInstance->c41_is_active_GRU_LIMIT_SW_GRU == 1U);
  chartInstance->c41_JITStateAnimation[107U] = (uint8_T)
    (chartInstance->c41_is_GRU_LIMIT_SW_GRU == c41_IN_VIRTURAL_GAS_VV1);
  chartInstance->c41_JITStateAnimation[108U] = (uint8_T)
    (chartInstance->c41_is_GRU_LIMIT_SW_GRU == c41_IN_INIT);
  chartInstance->c41_JITStateAnimation[109U] = (uint8_T)
    (chartInstance->c41_is_GRU_LIMIT_SW_GRU == c41_IN_VIRTURAL_GAS_VV);
  chartInstance->c41_JITStateAnimation[110U] = (uint8_T)
    (chartInstance->c41_is_MSG_SH_CONF_ERR == c41_IN_DELAY_SET);
  chartInstance->c41_JITStateAnimation[111U] = (uint8_T)
    (chartInstance->c41_is_LMSG_SH_DI_COM_TO == c41_IN_DELAY_SET);
  chartInstance->c41_JITStateAnimation[112U] = (uint8_T)
    (chartInstance->c41_is_MSG_IO_LOCK_ST == c41_IN_DELAY_SET);
  chartInstance->c41_JITStateAnimation[113U] = (uint8_T)
    (chartInstance->c41_is_MSG_OUT_FT == c41_IN_DELAY_SET);
  chartInstance->c41_JITStateAnimation[114U] = (uint8_T)
    (chartInstance->c41_is_MSG_MEM_FT == c41_IN_DELAY_SET);
  chartInstance->c41_JITStateAnimation[115U] = (uint8_T)
    (chartInstance->c41_is_MSG_BOOST_SU_FT == c41_IN_DELAY_SET);
  chartInstance->c41_JITStateAnimation[116U] = (uint8_T)
    (chartInstance->c41_is_MSG_IN_VOLT_FT == c41_IN_DELAY_SET);
  chartInstance->c41_JITStateAnimation[117U] = (uint8_T)
    (chartInstance->c41_is_MSG_SU_VOLT_LOW_FT == c41_IN_DELAY_SET);
  chartInstance->c41_JITStateAnimation[118U] = (uint8_T)
    (chartInstance->c41_is_MSG_SU_VOLT_HIGH_FT == c41_IN_DELAY_SET);
  chartInstance->c41_JITStateAnimation[119U] = (uint8_T)
    (chartInstance->c41_is_MSG_INT_TEMP_HIGH_WA == c41_IN_DELAY_SET);
  chartInstance->c41_JITStateAnimation[120U] = (uint8_T)
    (chartInstance->c41_is_MSG_INT_TEMP_HIGH_CRI == c41_IN_DELAY_SET);
  chartInstance->c41_JITStateAnimation[121U] = (uint8_T)
    (chartInstance->c41_is_MSG_INT_ERR == c41_IN_DELAY_SET);
  chartInstance->c41_JITStateAnimation[122U] = (uint8_T)
    (chartInstance->c41_is_MSG_CAN2_COM_FT == c41_IN_DELAY_SET);
  chartInstance->c41_JITStateAnimation[123U] = (uint8_T)
    (chartInstance->c41_is_MSG_CAN3_COM_FT == c41_IN_DELAY_SET);
  chartInstance->c41_JITStateAnimation[124U] = (uint8_T)
    (chartInstance->c41_is_MSG_MAIN_COM_FT == c41_IN_DELAY_SET);
}

static void c41_do_animation_call_c41_ECU_baseline_S
  (SFc41_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c41_ECU_baseline_S
  (SFc41_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c41_ab_y = NULL;
  const mxArray *c41_ac_y = NULL;
  const mxArray *c41_ad_y = NULL;
  const mxArray *c41_b_y = NULL;
  const mxArray *c41_bb_y = NULL;
  const mxArray *c41_bc_y = NULL;
  const mxArray *c41_bd_y = NULL;
  const mxArray *c41_c_y = NULL;
  const mxArray *c41_cb_y = NULL;
  const mxArray *c41_cc_y = NULL;
  const mxArray *c41_cd_y = NULL;
  const mxArray *c41_d_y = NULL;
  const mxArray *c41_db_y = NULL;
  const mxArray *c41_dc_y = NULL;
  const mxArray *c41_dd_y = NULL;
  const mxArray *c41_e_y = NULL;
  const mxArray *c41_eb_y = NULL;
  const mxArray *c41_ec_y = NULL;
  const mxArray *c41_ed_y = NULL;
  const mxArray *c41_f_y = NULL;
  const mxArray *c41_fb_y = NULL;
  const mxArray *c41_fc_y = NULL;
  const mxArray *c41_fd_y = NULL;
  const mxArray *c41_g_y = NULL;
  const mxArray *c41_gb_y = NULL;
  const mxArray *c41_gc_y = NULL;
  const mxArray *c41_gd_y = NULL;
  const mxArray *c41_h_y = NULL;
  const mxArray *c41_hb_y = NULL;
  const mxArray *c41_hc_y = NULL;
  const mxArray *c41_hd_y = NULL;
  const mxArray *c41_i_y = NULL;
  const mxArray *c41_ib_y = NULL;
  const mxArray *c41_ic_y = NULL;
  const mxArray *c41_id_y = NULL;
  const mxArray *c41_j_y = NULL;
  const mxArray *c41_jb_y = NULL;
  const mxArray *c41_jc_y = NULL;
  const mxArray *c41_jd_y = NULL;
  const mxArray *c41_k_y = NULL;
  const mxArray *c41_kb_y = NULL;
  const mxArray *c41_kc_y = NULL;
  const mxArray *c41_kd_y = NULL;
  const mxArray *c41_l_y = NULL;
  const mxArray *c41_lb_y = NULL;
  const mxArray *c41_lc_y = NULL;
  const mxArray *c41_ld_y = NULL;
  const mxArray *c41_m_y = NULL;
  const mxArray *c41_mb_y = NULL;
  const mxArray *c41_mc_y = NULL;
  const mxArray *c41_md_y = NULL;
  const mxArray *c41_n_y = NULL;
  const mxArray *c41_nb_y = NULL;
  const mxArray *c41_nc_y = NULL;
  const mxArray *c41_nd_y = NULL;
  const mxArray *c41_o_y = NULL;
  const mxArray *c41_ob_y = NULL;
  const mxArray *c41_oc_y = NULL;
  const mxArray *c41_od_y = NULL;
  const mxArray *c41_p_y = NULL;
  const mxArray *c41_pb_y = NULL;
  const mxArray *c41_pc_y = NULL;
  const mxArray *c41_pd_y = NULL;
  const mxArray *c41_q_y = NULL;
  const mxArray *c41_qb_y = NULL;
  const mxArray *c41_qc_y = NULL;
  const mxArray *c41_qd_y = NULL;
  const mxArray *c41_r_y = NULL;
  const mxArray *c41_rb_y = NULL;
  const mxArray *c41_rc_y = NULL;
  const mxArray *c41_rd_y = NULL;
  const mxArray *c41_s_y = NULL;
  const mxArray *c41_sb_y = NULL;
  const mxArray *c41_sc_y = NULL;
  const mxArray *c41_sd_y = NULL;
  const mxArray *c41_st;
  const mxArray *c41_t_y = NULL;
  const mxArray *c41_tb_y = NULL;
  const mxArray *c41_tc_y = NULL;
  const mxArray *c41_td_y = NULL;
  const mxArray *c41_u_y = NULL;
  const mxArray *c41_ub_y = NULL;
  const mxArray *c41_uc_y = NULL;
  const mxArray *c41_ud_y = NULL;
  const mxArray *c41_v_y = NULL;
  const mxArray *c41_vb_y = NULL;
  const mxArray *c41_vc_y = NULL;
  const mxArray *c41_vd_y = NULL;
  const mxArray *c41_w_y = NULL;
  const mxArray *c41_wb_y = NULL;
  const mxArray *c41_wc_y = NULL;
  const mxArray *c41_wd_y = NULL;
  const mxArray *c41_x_y = NULL;
  const mxArray *c41_xb_y = NULL;
  const mxArray *c41_xc_y = NULL;
  const mxArray *c41_xd_y = NULL;
  const mxArray *c41_y = NULL;
  const mxArray *c41_y_y = NULL;
  const mxArray *c41_yb_y = NULL;
  const mxArray *c41_yc_y = NULL;
  const mxArray *c41_yd_y = NULL;
  c41_st = NULL;
  c41_st = NULL;
  c41_y = NULL;
  sf_mex_assign(&c41_y, sf_mex_createcellmatrix(99, 1), false);
  c41_b_y = NULL;
  sf_mex_assign(&c41_b_y, sf_mex_create("y",
    &chartInstance->c41_LMSG_BOOST_SU_FT, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 0, c41_b_y);
  c41_c_y = NULL;
  sf_mex_assign(&c41_c_y, sf_mex_create("y",
    &chartInstance->c41_LMSG_CAN2_COM_FT, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 1, c41_c_y);
  c41_d_y = NULL;
  sf_mex_assign(&c41_d_y, sf_mex_create("y",
    &chartInstance->c41_LMSG_CAN3_COM_FT, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 2, c41_d_y);
  c41_e_y = NULL;
  sf_mex_assign(&c41_e_y, sf_mex_create("y", &chartInstance->c41_LMSG_INT_ERR, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 3, c41_e_y);
  c41_f_y = NULL;
  sf_mex_assign(&c41_f_y, sf_mex_create("y",
    &chartInstance->c41_LMSG_INT_TEMP_HIGH_CRI, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 4, c41_f_y);
  c41_g_y = NULL;
  sf_mex_assign(&c41_g_y, sf_mex_create("y",
    &chartInstance->c41_LMSG_INT_TEMP_HIGH_WA, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 5, c41_g_y);
  c41_h_y = NULL;
  sf_mex_assign(&c41_h_y, sf_mex_create("y", &chartInstance->c41_LMSG_IN_VOLT_FT,
    0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 6, c41_h_y);
  c41_i_y = NULL;
  sf_mex_assign(&c41_i_y, sf_mex_create("y", &chartInstance->c41_LMSG_IO_LOCK_ST,
    0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 7, c41_i_y);
  c41_j_y = NULL;
  sf_mex_assign(&c41_j_y, sf_mex_create("y",
    &chartInstance->c41_LMSG_MAIN_COM_FT_1, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 8, c41_j_y);
  c41_k_y = NULL;
  sf_mex_assign(&c41_k_y, sf_mex_create("y",
    &chartInstance->c41_LMSG_MAIN_COM_FT_2, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 9, c41_k_y);
  c41_l_y = NULL;
  sf_mex_assign(&c41_l_y, sf_mex_create("y",
    &chartInstance->c41_LMSG_MAIN_COM_FT_3, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 10, c41_l_y);
  c41_m_y = NULL;
  sf_mex_assign(&c41_m_y, sf_mex_create("y",
    &chartInstance->c41_LMSG_MAIN_COM_FT_4, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 11, c41_m_y);
  c41_n_y = NULL;
  sf_mex_assign(&c41_n_y, sf_mex_create("y", &chartInstance->c41_LMSG_MEM_FT, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 12, c41_n_y);
  c41_o_y = NULL;
  sf_mex_assign(&c41_o_y, sf_mex_create("y", &chartInstance->c41_LMSG_OUT_FT, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 13, c41_o_y);
  c41_p_y = NULL;
  sf_mex_assign(&c41_p_y, sf_mex_create("y",
    &chartInstance->c41_LMSG_SH_CONF_ERR_1, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 14, c41_p_y);
  c41_q_y = NULL;
  sf_mex_assign(&c41_q_y, sf_mex_create("y",
    &chartInstance->c41_LMSG_SH_CONF_ERR_2, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 15, c41_q_y);
  c41_r_y = NULL;
  sf_mex_assign(&c41_r_y, sf_mex_create("y",
    &chartInstance->c41_LMSG_SH_DI_COM_TO, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 16, c41_r_y);
  c41_s_y = NULL;
  sf_mex_assign(&c41_s_y, sf_mex_create("y",
    &chartInstance->c41_LMSG_SU_VOLT_HIGH_FT, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 17, c41_s_y);
  c41_t_y = NULL;
  sf_mex_assign(&c41_t_y, sf_mex_create("y",
    &chartInstance->c41_LMSG_SU_VOLT_LOW_FT, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 18, c41_t_y);
  c41_u_y = NULL;
  sf_mex_assign(&c41_u_y, sf_mex_create("y",
    &chartInstance->c41_is_active_c41_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 19, c41_u_y);
  c41_v_y = NULL;
  sf_mex_assign(&c41_v_y, sf_mex_create("y",
    &chartInstance->c41_is_active_ICM_alarm_message, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 20, c41_v_y);
  c41_w_y = NULL;
  sf_mex_assign(&c41_w_y, sf_mex_create("y", &chartInstance->c41_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 21, c41_w_y);
  c41_x_y = NULL;
  sf_mex_assign(&c41_x_y, sf_mex_create("y",
    &chartInstance->c41_is_active_MSG_SH_CONF_ERR, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 22, c41_x_y);
  c41_y_y = NULL;
  sf_mex_assign(&c41_y_y, sf_mex_create("y",
    &chartInstance->c41_is_active_LMSG_SH_DI_COM_TO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 23, c41_y_y);
  c41_ab_y = NULL;
  sf_mex_assign(&c41_ab_y, sf_mex_create("y",
    &chartInstance->c41_b_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 24, c41_ab_y);
  c41_bb_y = NULL;
  sf_mex_assign(&c41_bb_y, sf_mex_create("y",
    &chartInstance->c41_is_active_MSG_IO_LOCK_ST, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 25, c41_bb_y);
  c41_cb_y = NULL;
  sf_mex_assign(&c41_cb_y, sf_mex_create("y",
    &chartInstance->c41_c_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 26, c41_cb_y);
  c41_db_y = NULL;
  sf_mex_assign(&c41_db_y, sf_mex_create("y",
    &chartInstance->c41_is_active_MSG_BOOST_SU_FT, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 27, c41_db_y);
  c41_eb_y = NULL;
  sf_mex_assign(&c41_eb_y, sf_mex_create("y",
    &chartInstance->c41_d_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 28, c41_eb_y);
  c41_fb_y = NULL;
  sf_mex_assign(&c41_fb_y, sf_mex_create("y",
    &chartInstance->c41_is_active_MSG_MEM_FT, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 29, c41_fb_y);
  c41_gb_y = NULL;
  sf_mex_assign(&c41_gb_y, sf_mex_create("y",
    &chartInstance->c41_e_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 30, c41_gb_y);
  c41_hb_y = NULL;
  sf_mex_assign(&c41_hb_y, sf_mex_create("y",
    &chartInstance->c41_is_active_MSG_OUT_FT, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 31, c41_hb_y);
  c41_ib_y = NULL;
  sf_mex_assign(&c41_ib_y, sf_mex_create("y",
    &chartInstance->c41_f_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 32, c41_ib_y);
  c41_jb_y = NULL;
  sf_mex_assign(&c41_jb_y, sf_mex_create("y",
    &chartInstance->c41_is_active_MSG_IN_VOLT_FT, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 33, c41_jb_y);
  c41_kb_y = NULL;
  sf_mex_assign(&c41_kb_y, sf_mex_create("y",
    &chartInstance->c41_g_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 34, c41_kb_y);
  c41_lb_y = NULL;
  sf_mex_assign(&c41_lb_y, sf_mex_create("y",
    &chartInstance->c41_is_active_MSG_SU_VOLT_LOW_FT, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 35, c41_lb_y);
  c41_mb_y = NULL;
  sf_mex_assign(&c41_mb_y, sf_mex_create("y",
    &chartInstance->c41_h_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 36, c41_mb_y);
  c41_nb_y = NULL;
  sf_mex_assign(&c41_nb_y, sf_mex_create("y",
    &chartInstance->c41_is_active_MSG_SU_VOLT_HIGH_FT, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 37, c41_nb_y);
  c41_ob_y = NULL;
  sf_mex_assign(&c41_ob_y, sf_mex_create("y",
    &chartInstance->c41_i_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 38, c41_ob_y);
  c41_pb_y = NULL;
  sf_mex_assign(&c41_pb_y, sf_mex_create("y",
    &chartInstance->c41_is_active_MSG_INT_TEMP_HIGH_WA, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 39, c41_pb_y);
  c41_qb_y = NULL;
  sf_mex_assign(&c41_qb_y, sf_mex_create("y",
    &chartInstance->c41_j_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 40, c41_qb_y);
  c41_rb_y = NULL;
  sf_mex_assign(&c41_rb_y, sf_mex_create("y",
    &chartInstance->c41_is_active_MSG_INT_TEMP_HIGH_CRI, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c41_y, 41, c41_rb_y);
  c41_sb_y = NULL;
  sf_mex_assign(&c41_sb_y, sf_mex_create("y",
    &chartInstance->c41_k_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 42, c41_sb_y);
  c41_tb_y = NULL;
  sf_mex_assign(&c41_tb_y, sf_mex_create("y",
    &chartInstance->c41_is_active_MSG_INT_ERR, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 43, c41_tb_y);
  c41_ub_y = NULL;
  sf_mex_assign(&c41_ub_y, sf_mex_create("y",
    &chartInstance->c41_l_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 44, c41_ub_y);
  c41_vb_y = NULL;
  sf_mex_assign(&c41_vb_y, sf_mex_create("y",
    &chartInstance->c41_is_active_MSG_CAN2_COM_FT, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 45, c41_vb_y);
  c41_wb_y = NULL;
  sf_mex_assign(&c41_wb_y, sf_mex_create("y",
    &chartInstance->c41_m_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 46, c41_wb_y);
  c41_xb_y = NULL;
  sf_mex_assign(&c41_xb_y, sf_mex_create("y",
    &chartInstance->c41_is_active_MSG_CAN3_COM_FT, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 47, c41_xb_y);
  c41_yb_y = NULL;
  sf_mex_assign(&c41_yb_y, sf_mex_create("y",
    &chartInstance->c41_n_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 48, c41_yb_y);
  c41_ac_y = NULL;
  sf_mex_assign(&c41_ac_y, sf_mex_create("y",
    &chartInstance->c41_is_active_MSG_MAIN_COM_FT, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 49, c41_ac_y);
  c41_bc_y = NULL;
  sf_mex_assign(&c41_bc_y, sf_mex_create("y",
    &chartInstance->c41_o_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 50, c41_bc_y);
  c41_cc_y = NULL;
  sf_mex_assign(&c41_cc_y, sf_mex_create("y",
    &chartInstance->c41_is_active_GRU_LIMIT_SW_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 51, c41_cc_y);
  c41_dc_y = NULL;
  sf_mex_assign(&c41_dc_y, sf_mex_create("y", &chartInstance->c41_is_PRO, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 52, c41_dc_y);
  c41_ec_y = NULL;
  sf_mex_assign(&c41_ec_y, sf_mex_create("y",
    &chartInstance->c41_is_MSG_SH_CONF_ERR, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 53, c41_ec_y);
  c41_fc_y = NULL;
  sf_mex_assign(&c41_fc_y, sf_mex_create("y",
    &chartInstance->c41_is_LMSG_SH_DI_COM_TO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 54, c41_fc_y);
  c41_gc_y = NULL;
  sf_mex_assign(&c41_gc_y, sf_mex_create("y", &chartInstance->c41_j_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 55, c41_gc_y);
  c41_hc_y = NULL;
  sf_mex_assign(&c41_hc_y, sf_mex_create("y",
    &chartInstance->c41_is_MSG_IO_LOCK_ST, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 56, c41_hc_y);
  c41_ic_y = NULL;
  sf_mex_assign(&c41_ic_y, sf_mex_create("y", &chartInstance->c41_n_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 57, c41_ic_y);
  c41_jc_y = NULL;
  sf_mex_assign(&c41_jc_y, sf_mex_create("y",
    &chartInstance->c41_is_MSG_BOOST_SU_FT, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 58, c41_jc_y);
  c41_kc_y = NULL;
  sf_mex_assign(&c41_kc_y, sf_mex_create("y", &chartInstance->c41_b_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 59, c41_kc_y);
  c41_lc_y = NULL;
  sf_mex_assign(&c41_lc_y, sf_mex_create("y", &chartInstance->c41_is_MSG_MEM_FT,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 60, c41_lc_y);
  c41_mc_y = NULL;
  sf_mex_assign(&c41_mc_y, sf_mex_create("y", &chartInstance->c41_f_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 61, c41_mc_y);
  c41_nc_y = NULL;
  sf_mex_assign(&c41_nc_y, sf_mex_create("y", &chartInstance->c41_is_MSG_OUT_FT,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 62, c41_nc_y);
  c41_oc_y = NULL;
  sf_mex_assign(&c41_oc_y, sf_mex_create("y", &chartInstance->c41_o_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 63, c41_oc_y);
  c41_pc_y = NULL;
  sf_mex_assign(&c41_pc_y, sf_mex_create("y",
    &chartInstance->c41_is_MSG_IN_VOLT_FT, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 64, c41_pc_y);
  c41_qc_y = NULL;
  sf_mex_assign(&c41_qc_y, sf_mex_create("y", &chartInstance->c41_c_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 65, c41_qc_y);
  c41_rc_y = NULL;
  sf_mex_assign(&c41_rc_y, sf_mex_create("y",
    &chartInstance->c41_is_MSG_SU_VOLT_LOW_FT, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 66, c41_rc_y);
  c41_sc_y = NULL;
  sf_mex_assign(&c41_sc_y, sf_mex_create("y", &chartInstance->c41_g_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 67, c41_sc_y);
  c41_tc_y = NULL;
  sf_mex_assign(&c41_tc_y, sf_mex_create("y",
    &chartInstance->c41_is_MSG_SU_VOLT_HIGH_FT, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 68, c41_tc_y);
  c41_uc_y = NULL;
  sf_mex_assign(&c41_uc_y, sf_mex_create("y", &chartInstance->c41_k_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 69, c41_uc_y);
  c41_vc_y = NULL;
  sf_mex_assign(&c41_vc_y, sf_mex_create("y",
    &chartInstance->c41_is_MSG_INT_TEMP_HIGH_WA, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 70, c41_vc_y);
  c41_wc_y = NULL;
  sf_mex_assign(&c41_wc_y, sf_mex_create("y", &chartInstance->c41_d_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 71, c41_wc_y);
  c41_xc_y = NULL;
  sf_mex_assign(&c41_xc_y, sf_mex_create("y",
    &chartInstance->c41_is_MSG_INT_TEMP_HIGH_CRI, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 72, c41_xc_y);
  c41_yc_y = NULL;
  sf_mex_assign(&c41_yc_y, sf_mex_create("y", &chartInstance->c41_h_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 73, c41_yc_y);
  c41_ad_y = NULL;
  sf_mex_assign(&c41_ad_y, sf_mex_create("y", &chartInstance->c41_is_MSG_INT_ERR,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 74, c41_ad_y);
  c41_bd_y = NULL;
  sf_mex_assign(&c41_bd_y, sf_mex_create("y", &chartInstance->c41_l_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 75, c41_bd_y);
  c41_cd_y = NULL;
  sf_mex_assign(&c41_cd_y, sf_mex_create("y",
    &chartInstance->c41_is_MSG_CAN2_COM_FT, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 76, c41_cd_y);
  c41_dd_y = NULL;
  sf_mex_assign(&c41_dd_y, sf_mex_create("y", &chartInstance->c41_e_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 77, c41_dd_y);
  c41_ed_y = NULL;
  sf_mex_assign(&c41_ed_y, sf_mex_create("y",
    &chartInstance->c41_is_MSG_CAN3_COM_FT, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 78, c41_ed_y);
  c41_fd_y = NULL;
  sf_mex_assign(&c41_fd_y, sf_mex_create("y", &chartInstance->c41_i_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 79, c41_fd_y);
  c41_gd_y = NULL;
  sf_mex_assign(&c41_gd_y, sf_mex_create("y",
    &chartInstance->c41_is_MSG_MAIN_COM_FT, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 80, c41_gd_y);
  c41_hd_y = NULL;
  sf_mex_assign(&c41_hd_y, sf_mex_create("y", &chartInstance->c41_m_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 81, c41_hd_y);
  c41_id_y = NULL;
  sf_mex_assign(&c41_id_y, sf_mex_create("y",
    &chartInstance->c41_is_GRU_LIMIT_SW_GRU, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 82, c41_id_y);
  c41_jd_y = NULL;
  sf_mex_assign(&c41_jd_y, sf_mex_create("y",
    &chartInstance->c41_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 83, c41_jd_y);
  c41_kd_y = NULL;
  sf_mex_assign(&c41_kd_y, sf_mex_create("y",
    &chartInstance->c41_temporalCounter_i2, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 84, c41_kd_y);
  c41_ld_y = NULL;
  sf_mex_assign(&c41_ld_y, sf_mex_create("y",
    &chartInstance->c41_temporalCounter_i11, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 85, c41_ld_y);
  c41_md_y = NULL;
  sf_mex_assign(&c41_md_y, sf_mex_create("y",
    &chartInstance->c41_temporalCounter_i15, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 86, c41_md_y);
  c41_nd_y = NULL;
  sf_mex_assign(&c41_nd_y, sf_mex_create("y",
    &chartInstance->c41_temporalCounter_i3, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 87, c41_nd_y);
  c41_od_y = NULL;
  sf_mex_assign(&c41_od_y, sf_mex_create("y",
    &chartInstance->c41_temporalCounter_i7, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 88, c41_od_y);
  c41_pd_y = NULL;
  sf_mex_assign(&c41_pd_y, sf_mex_create("y",
    &chartInstance->c41_temporalCounter_i16, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 89, c41_pd_y);
  c41_qd_y = NULL;
  sf_mex_assign(&c41_qd_y, sf_mex_create("y",
    &chartInstance->c41_temporalCounter_i4, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 90, c41_qd_y);
  c41_rd_y = NULL;
  sf_mex_assign(&c41_rd_y, sf_mex_create("y",
    &chartInstance->c41_temporalCounter_i8, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 91, c41_rd_y);
  c41_sd_y = NULL;
  sf_mex_assign(&c41_sd_y, sf_mex_create("y",
    &chartInstance->c41_temporalCounter_i12, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 92, c41_sd_y);
  c41_td_y = NULL;
  sf_mex_assign(&c41_td_y, sf_mex_create("y",
    &chartInstance->c41_temporalCounter_i5, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 93, c41_td_y);
  c41_ud_y = NULL;
  sf_mex_assign(&c41_ud_y, sf_mex_create("y",
    &chartInstance->c41_temporalCounter_i9, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 94, c41_ud_y);
  c41_vd_y = NULL;
  sf_mex_assign(&c41_vd_y, sf_mex_create("y",
    &chartInstance->c41_temporalCounter_i13, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 95, c41_vd_y);
  c41_wd_y = NULL;
  sf_mex_assign(&c41_wd_y, sf_mex_create("y",
    &chartInstance->c41_temporalCounter_i6, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 96, c41_wd_y);
  c41_xd_y = NULL;
  sf_mex_assign(&c41_xd_y, sf_mex_create("y",
    &chartInstance->c41_temporalCounter_i10, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 97, c41_xd_y);
  c41_yd_y = NULL;
  sf_mex_assign(&c41_yd_y, sf_mex_create("y",
    &chartInstance->c41_temporalCounter_i14, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c41_y, 98, c41_yd_y);
  sf_mex_assign(&c41_st, c41_y, false);
  return c41_st;
}

static void set_sim_state_c41_ECU_baseline_S(SFc41_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c41_st)
{
  chartInstance->c41_doneDoubleBufferReInit = true;
  c41_emlrt_marshallIn(chartInstance, sf_mex_dup(c41_st));
  chartInstance->c41_doSetSimStateSideEffects = 1U;
  c41_update_jit_animation_c41_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c41_st);
}

static void c41_initialize_debuginfo_c41_ECU_baseline_S
  (SFc41_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c41_sv[2] = { "CSF_EN", "CSF_T" };

  int32_T c41_i;
  int32_T c41_i1;
  uint32_T c41_uv[2];
  uint32_T c41_uv1[2];
  void *c41_rv[2];
  void *c41_rv1[2];
  void *c41_rv2[2];
  c41_rv[0] = (void *)&c41_sf_marshallIn_matrix600_boolean_T;
  c41_rv[1] = (void *)&c41_sf_marshallIn_matrix600_real_T;
  c41_rv1[0] = (void *)&c41_sf_marshallOut_matrix600_boolean_T;
  c41_rv1[1] = (void *)&c41_sf_marshallOut_matrix600_real_T;
  c41_rv2[0] = (void *)chartInstance->c41_CSF_EN;
  c41_rv2[1] = (void *)chartInstance->c41_CSF_T;
  for (c41_i = 0; c41_i < 2; c41_i++) {
    c41_uv[c41_i] = 0U;
  }

  for (c41_i1 = 0; c41_i1 < 2; c41_i1++) {
    c41_uv1[c41_i1] = 0U;
  }

  sfListenerPushScopeForChartJitOff(chartInstance->c41_RuntimeVar, 0U, 2U,
    c41_sv, c41_uv, &c41_rv2[0U], &c41_rv1[0U], &c41_rv[0U], c41_uv1);
}

static void initSimStructsc41_ECU_baseline_S(SFc41_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c41_ICM_alarm_message(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c41_u;
  uint32_T c41_u1;
  int16_T c41_i;
  int16_T c41_i1;
  int16_T c41_i2;
  int16_T c41_i3;
  int16_T c41_i4;
  int16_T c41_i5;
  boolean_T c41_b_out;
  boolean_T c41_b_temp;
  boolean_T c41_c_out;
  boolean_T c41_c_temp;
  boolean_T c41_d_out;
  boolean_T c41_d_temp;
  boolean_T c41_e_out;
  boolean_T c41_e_temp;
  boolean_T c41_f_out;
  boolean_T c41_f_temp;
  boolean_T c41_g_out;
  boolean_T c41_h_out;
  boolean_T c41_i_out;
  boolean_T c41_j_out;
  boolean_T c41_k_out;
  boolean_T c41_l_out;
  boolean_T c41_m_out;
  boolean_T c41_n_out;
  boolean_T c41_out;
  boolean_T c41_temp;
  c41_MSG_SH_CONF_ERR(chartInstance);
  switch (chartInstance->c41_is_LMSG_SH_DI_COM_TO) {
   case c41_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 5, 0, c41_IN_CKECK);
    c41_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
      (chartInstance->S, 14939U, 1, 13, 338U, (int32_T)MSG_SH_DI_COM_TO, 0, 129)];
    c41_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 9U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      9U, 0U, (real_T)c41_i, 1.0, 0, 0U, c41_i == 1) != 0U);
    if (c41_temp) {
      c41_temp = !covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 9U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance,
        5U, 9U, 1U, chartInstance->c41_LMSG_SH_DI_COM_TO, 1.0, -1, 0U,
        chartInstance->c41_LMSG_SH_DI_COM_TO == 1.0) != 0U);
    }

    c41_b_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      9U, 0U, c41_temp != 0U);
    if (c41_b_out) {
      chartInstance->c41_JITTransitionAnimation[9U] = 1U;
      switch (chartInstance->c41_j_is_PRO) {
       case c41_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 7, 1,
                          c41_IN_ACTION_1);
        chartInstance->c41_j_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       case c41_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 7, 1,
                          c41_IN_DELAY);
        chartInstance->c41_j_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       case c41_IN_READY:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 7, 1,
                          c41_IN_READY);
        chartInstance->c41_j_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 7, 1, 0);
        chartInstance->c41_j_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c41_b_is_active_PRO = 0U;
      chartInstance->c41_is_LMSG_SH_DI_COM_TO = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_LMSG_SH_DI_COM_TO = c41_IN_DELAY_SET;
      chartInstance->c41_temporalCounter_i11 = 0U;
    } else {
      c41_i4 = (int16_T)(*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 14941U, 1, 6, 0U, (int32_T)P_MSG_SH_DI_COM_TO, 0, 599)];
      c41_e_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance,
        5U, 11U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
        11U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c41_covrtInstance, 5U, 11U, 0U, (real_T)c41_i4, 0.0, 0,
         0U, c41_i4 == 0) != 0U) != 0U);
      if (c41_e_out) {
        chartInstance->c41_JITTransitionAnimation[11U] = 1U;
        switch (chartInstance->c41_j_is_PRO) {
         case c41_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 7, 1,
                            c41_IN_ACTION_1);
          chartInstance->c41_j_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         case c41_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 7, 1,
                            c41_IN_DELAY);
          chartInstance->c41_j_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         case c41_IN_READY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 7, 1,
                            c41_IN_READY);
          chartInstance->c41_j_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 7, 1, 0);
          chartInstance->c41_j_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c41_b_is_active_PRO = 0U;
        chartInstance->c41_is_LMSG_SH_DI_COM_TO = c41_IN_NO_ACTIVE_CHILD;
        chartInstance->c41_is_LMSG_SH_DI_COM_TO = c41_b_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
          (chartInstance->S, 14934U, 10, 13, 338U, (int32_T)MSG_SH_DI_COM_TO, 0,
           129)] = false;
      } else {
        switch (chartInstance->c41_j_is_PRO) {
         case c41_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 7, 0,
                            c41_IN_ACTION_1);
          break;

         case c41_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 7, 0,
                            c41_IN_DELAY);
          c41_h_out = covrtTransitionDecUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 10U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 10U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
                10U, 0U, chartInstance->c41_LMSG_SH_DI_COM_TO, 1.0, -1, 0U,
                chartInstance->c41_LMSG_SH_DI_COM_TO == 1.0) != 0U)) != 0U);
          if (c41_h_out) {
            chartInstance->c41_JITTransitionAnimation[10U] = 1U;
            chartInstance->c41_j_is_PRO = c41_IN_NO_ACTIVE_CHILD;
            chartInstance->c41_j_is_PRO = c41_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 14942U, (real_T)
              (uint32_T)((*chartInstance->c41_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 14942U, 0, 5, 0U, (int32_T)
                          P_MSG_SH_DI_COM_TO, 0, 599)] * TICK_100), 0.0);
            c41_e_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
              12U, 0, (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
            if (c41_e_temp) {
              c41_u = (uint32_T)((*chartInstance->c41_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                14942U, 6, 5, 0U, (int32_T)P_MSG_SH_DI_COM_TO, 0, 599)] *
                                 TICK_100);
              c41_e_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance,
                5U, 12U, 1, (chartInstance->c41_temporalCounter_i11 >= c41_u) !=
                0U);
            }

            c41_m_out = covrtTransitionDecUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 12U, 0U, c41_e_temp != 0U);
            if (c41_m_out) {
              chartInstance->c41_JITTransitionAnimation[12U] = 1U;
              chartInstance->c41_j_is_PRO = c41_IN_NO_ACTIVE_CHILD;
              chartInstance->c41_j_is_PRO = c41_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
                (chartInstance->S, 14944U, 14, 13, 338U, (int32_T)
                 MSG_SH_DI_COM_TO, 0, 129)] = true;
            }
          }
          break;

         case c41_IN_READY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 7, 0,
                            c41_IN_READY);
          c41_i_out = covrtTransitionDecUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 13U, 0U, covrtCondUpdateFcn
             (chartInstance->c41_covrtInstance, 5U, 13U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
               13U, 0U, chartInstance->c41_LMSG_SH_DI_COM_TO, 1.0, -1, 0U,
               chartInstance->c41_LMSG_SH_DI_COM_TO == 1.0) != 0U) != 0U);
          if (c41_i_out) {
            chartInstance->c41_JITTransitionAnimation[13U] = 1U;
            chartInstance->c41_j_is_PRO = c41_IN_NO_ACTIVE_CHILD;
            chartInstance->c41_j_is_PRO = c41_IN_DELAY;
            chartInstance->c41_temporalCounter_i11 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 7, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c41_j_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c41_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 5, 0,
                      c41_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15214U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c41_b_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 128U,
      0, (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
    if (c41_b_temp) {
      c41_b_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 128U,
        1, (chartInstance->c41_temporalCounter_i11 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c41_c_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      128U, 0U, c41_b_temp != 0U);
    if (c41_c_out) {
      chartInstance->c41_JITTransitionAnimation[128U] = 1U;
      chartInstance->c41_is_LMSG_SH_DI_COM_TO = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_LMSG_SH_DI_COM_TO = c41_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
        (chartInstance->S, 14934U, 10, 13, 338U, (int32_T)MSG_SH_DI_COM_TO, 0,
         129)] = false;
    }
    break;

   case c41_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 5, 0, c41_b_IN_INIT);
    c41_i1 = (int16_T)(*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 14945U, 1, 6, 0U, (int32_T)P_MSG_SH_DI_COM_TO, 0, 599)];
    c41_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      14U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 14U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      14U, 0U, (real_T)c41_i1, 1.0, 0, 0U, c41_i1 == 1) != 0U) != 0U);
    if (c41_out) {
      chartInstance->c41_JITTransitionAnimation[14U] = 1U;
      chartInstance->c41_is_LMSG_SH_DI_COM_TO = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_LMSG_SH_DI_COM_TO = c41_IN_CKECK;
      chartInstance->c41_b_is_active_PRO = 1U;
      chartInstance->c41_JITTransitionAnimation[15U] = 1U;
      chartInstance->c41_j_is_PRO = c41_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 5, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c41_is_LMSG_SH_DI_COM_TO = c41_IN_NO_ACTIVE_CHILD;
    break;
  }

  c41_MSG_IO_LOCK_ST(chartInstance);
  switch (chartInstance->c41_is_MSG_BOOST_SU_FT) {
   case c41_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 13, 0, c41_IN_CKECK);
    c41_i2 = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
      (chartInstance->S, 14971U, 1, 13, 338U, (int32_T)MSG_BOOST_SU_FT, 0, 129)];
    c41_c_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 25U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      25U, 0U, (real_T)c41_i2, 1.0, 0, 0U, c41_i2 == 1) != 0U);
    if (c41_c_temp) {
      c41_c_temp = !covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 25U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c41_covrtInstance, 5U, 25U, 1U,
         chartInstance->c41_LMSG_BOOST_SU_FT, 1.0, -1, 0U,
         chartInstance->c41_LMSG_BOOST_SU_FT == 1.0) != 0U);
    }

    c41_f_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      25U, 0U, c41_c_temp != 0U);
    if (c41_f_out) {
      chartInstance->c41_JITTransitionAnimation[25U] = 1U;
      switch (chartInstance->c41_b_is_PRO) {
       case c41_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 15, 1,
                          c41_IN_ACTION_1);
        chartInstance->c41_b_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       case c41_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 15, 1,
                          c41_IN_DELAY);
        chartInstance->c41_b_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       case c41_IN_READY:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 15, 1,
                          c41_IN_READY);
        chartInstance->c41_b_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 15, 1, 0);
        chartInstance->c41_b_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c41_d_is_active_PRO = 0U;
      chartInstance->c41_is_MSG_BOOST_SU_FT = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_BOOST_SU_FT = c41_IN_DELAY_SET;
      chartInstance->c41_temporalCounter_i3 = 0U;
    } else {
      c41_i5 = (int16_T)(*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 14973U, 1, 6, 0U, (int32_T)P_MSG_BOOST_SU_FT, 0, 599)];
      c41_j_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance,
        5U, 27U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
        27U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c41_covrtInstance, 5U, 27U, 0U, (real_T)c41_i5, 0.0, 0,
         0U, c41_i5 == 0) != 0U) != 0U);
      if (c41_j_out) {
        chartInstance->c41_JITTransitionAnimation[27U] = 1U;
        switch (chartInstance->c41_b_is_PRO) {
         case c41_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 15, 1,
                            c41_IN_ACTION_1);
          chartInstance->c41_b_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         case c41_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 15, 1,
                            c41_IN_DELAY);
          chartInstance->c41_b_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         case c41_IN_READY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 15, 1,
                            c41_IN_READY);
          chartInstance->c41_b_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 15, 1, 0);
          chartInstance->c41_b_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c41_d_is_active_PRO = 0U;
        chartInstance->c41_is_MSG_BOOST_SU_FT = c41_IN_NO_ACTIVE_CHILD;
        chartInstance->c41_is_MSG_BOOST_SU_FT = c41_b_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
          (chartInstance->S, 14966U, 10, 13, 338U, (int32_T)MSG_BOOST_SU_FT, 0,
           129)] = false;
      } else {
        switch (chartInstance->c41_b_is_PRO) {
         case c41_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 15, 0,
                            c41_IN_ACTION_1);
          break;

         case c41_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 15, 0,
                            c41_IN_DELAY);
          c41_k_out = covrtTransitionDecUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 26U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 26U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
                26U, 0U, chartInstance->c41_LMSG_BOOST_SU_FT, 1.0, -1, 0U,
                chartInstance->c41_LMSG_BOOST_SU_FT == 1.0) != 0U)) != 0U);
          if (c41_k_out) {
            chartInstance->c41_JITTransitionAnimation[26U] = 1U;
            chartInstance->c41_b_is_PRO = c41_IN_NO_ACTIVE_CHILD;
            chartInstance->c41_b_is_PRO = c41_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 14974U, (real_T)
              (uint32_T)((*chartInstance->c41_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 14974U, 0, 5, 0U, (int32_T)
                          P_MSG_BOOST_SU_FT, 0, 599)] * TICK_100), 0.0);
            c41_f_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
              28U, 0, (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
            if (c41_f_temp) {
              c41_u1 = (uint32_T)((*chartInstance->c41_CSF_T)
                                  [sf_eml_array_bounds_check(chartInstance->S,
                14974U, 6, 5, 0U, (int32_T)P_MSG_BOOST_SU_FT, 0, 599)] *
                                  TICK_100);
              c41_f_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance,
                5U, 28U, 1, (chartInstance->c41_temporalCounter_i3 >= c41_u1) !=
                0U);
            }

            c41_n_out = covrtTransitionDecUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 28U, 0U, c41_f_temp != 0U);
            if (c41_n_out) {
              chartInstance->c41_JITTransitionAnimation[28U] = 1U;
              chartInstance->c41_b_is_PRO = c41_IN_NO_ACTIVE_CHILD;
              chartInstance->c41_b_is_PRO = c41_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
                (chartInstance->S, 14976U, 14, 13, 338U, (int32_T)
                 MSG_BOOST_SU_FT, 0, 129)] = true;
            }
          }
          break;

         case c41_IN_READY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 15, 0,
                            c41_IN_READY);
          c41_l_out = covrtTransitionDecUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 29U, 0U, covrtCondUpdateFcn
             (chartInstance->c41_covrtInstance, 5U, 29U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
               29U, 0U, chartInstance->c41_LMSG_BOOST_SU_FT, 1.0, -1, 0U,
               chartInstance->c41_LMSG_BOOST_SU_FT == 1.0) != 0U) != 0U);
          if (c41_l_out) {
            chartInstance->c41_JITTransitionAnimation[29U] = 1U;
            chartInstance->c41_b_is_PRO = c41_IN_NO_ACTIVE_CHILD;
            chartInstance->c41_b_is_PRO = c41_IN_DELAY;
            chartInstance->c41_temporalCounter_i3 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 15, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c41_b_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c41_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 13, 0,
                      c41_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15222U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c41_d_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 132U,
      0, (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
    if (c41_d_temp) {
      c41_d_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 132U,
        1, (chartInstance->c41_temporalCounter_i3 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c41_g_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      132U, 0U, c41_d_temp != 0U);
    if (c41_g_out) {
      chartInstance->c41_JITTransitionAnimation[132U] = 1U;
      chartInstance->c41_is_MSG_BOOST_SU_FT = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_BOOST_SU_FT = c41_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
        (chartInstance->S, 14966U, 10, 13, 338U, (int32_T)MSG_BOOST_SU_FT, 0,
         129)] = false;
    }
    break;

   case c41_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 13, 0, c41_b_IN_INIT);
    c41_i3 = (int16_T)(*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 14977U, 1, 6, 0U, (int32_T)P_MSG_BOOST_SU_FT, 0, 599)];
    c41_d_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      30U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 30U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      30U, 0U, (real_T)c41_i3, 1.0, 0, 0U, c41_i3 == 1) != 0U) != 0U);
    if (c41_d_out) {
      chartInstance->c41_JITTransitionAnimation[30U] = 1U;
      chartInstance->c41_is_MSG_BOOST_SU_FT = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_BOOST_SU_FT = c41_IN_CKECK;
      chartInstance->c41_d_is_active_PRO = 1U;
      chartInstance->c41_JITTransitionAnimation[31U] = 1U;
      chartInstance->c41_b_is_PRO = c41_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 13, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c41_is_MSG_BOOST_SU_FT = c41_IN_NO_ACTIVE_CHILD;
    break;
  }

  c41_MSG_MEM_FT(chartInstance);
  c41_MSG_OUT_FT(chartInstance);
  c41_MSG_IN_VOLT_FT(chartInstance);
  c41_MSG_SU_VOLT_LOW_FT(chartInstance);
  c41_MSG_SU_VOLT_HIGH_FT(chartInstance);
  c41_MSG_INT_TEMP_HIGH_WA(chartInstance);
  c41_MSG_INT_TEMP_HIGH_CRI(chartInstance);
  c41_MSG_INT_ERR(chartInstance);
  c41_MSG_CAN2_COM_FT(chartInstance);
  c41_MSG_CAN3_COM_FT(chartInstance);
  c41_MSG_MAIN_COM_FT(chartInstance);
}

static void c41_MSG_SH_CONF_ERR(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c41_u;
  int16_T c41_i;
  int16_T c41_i1;
  int16_T c41_i2;
  boolean_T c41_b_out;
  boolean_T c41_b_temp;
  boolean_T c41_c_out;
  boolean_T c41_c_temp;
  boolean_T c41_d_out;
  boolean_T c41_d_temp;
  boolean_T c41_e_out;
  boolean_T c41_e_temp;
  boolean_T c41_f_out;
  boolean_T c41_f_temp;
  boolean_T c41_g_out;
  boolean_T c41_out;
  boolean_T c41_temp;
  switch (chartInstance->c41_is_MSG_SH_CONF_ERR) {
   case c41_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 101, 0, c41_IN_CKECK);
    c41_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
      (chartInstance->S, 14769U, 1, 13, 338U, (int32_T)MSG_SH_CONF_ERR, 0, 129)];
    c41_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 1U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      1U, 0U, (real_T)c41_i, 1.0, 0, 0U, c41_i == 1) != 0U);
    if (c41_temp) {
      c41_c_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 1U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c41_covrtInstance, 5U, 1U, 1U,
         chartInstance->c41_LMSG_SH_CONF_ERR_1, 1.0, -1, 0U,
         chartInstance->c41_LMSG_SH_CONF_ERR_1 == 1.0) != 0U);
      if (!c41_c_temp) {
        c41_c_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 1U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c41_covrtInstance, 5U, 1U, 2U,
           chartInstance->c41_LMSG_SH_CONF_ERR_2, 1.0, -1, 0U,
           chartInstance->c41_LMSG_SH_CONF_ERR_2 == 1.0) != 0U);
      }

      c41_temp = !c41_c_temp;
    }

    c41_b_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      1U, 0U, c41_temp != 0U);
    if (c41_b_out) {
      chartInstance->c41_JITTransitionAnimation[1U] = 1U;
      switch (chartInstance->c41_is_PRO) {
       case c41_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 103, 1,
                          c41_IN_ACTION_1);
        chartInstance->c41_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       case c41_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 103, 1,
                          c41_IN_DELAY);
        chartInstance->c41_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       case c41_IN_READY:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 103, 1,
                          c41_IN_READY);
        chartInstance->c41_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 103, 1, 0);
        chartInstance->c41_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c41_is_active_PRO = 0U;
      chartInstance->c41_is_MSG_SH_CONF_ERR = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_SH_CONF_ERR = c41_IN_DELAY_SET;
      chartInstance->c41_temporalCounter_i2 = 0U;
    } else {
      c41_i2 = (int16_T)(*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 14797U, 1, 6, 0U, (int32_T)P_MSG_SH_CONF_ERR, 0, 599)];
      c41_d_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance,
        5U, 7U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 7U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c41_covrtInstance, 5U, 7U, 0U, (real_T)c41_i2, 0.0, 0,
         0U, c41_i2 == 0) != 0U) != 0U);
      if (c41_d_out) {
        chartInstance->c41_JITTransitionAnimation[7U] = 1U;
        switch (chartInstance->c41_is_PRO) {
         case c41_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 103, 1,
                            c41_IN_ACTION_1);
          chartInstance->c41_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         case c41_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 103, 1,
                            c41_IN_DELAY);
          chartInstance->c41_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         case c41_IN_READY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 103, 1,
                            c41_IN_READY);
          chartInstance->c41_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 103, 1, 0);
          chartInstance->c41_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c41_is_active_PRO = 0U;
        chartInstance->c41_is_MSG_SH_CONF_ERR = c41_IN_NO_ACTIVE_CHILD;
        chartInstance->c41_is_MSG_SH_CONF_ERR = c41_b_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
          (chartInstance->S, 14777U, 10, 13, 338U, (int32_T)MSG_SH_CONF_ERR, 0,
           129)] = false;
      } else {
        switch (chartInstance->c41_is_PRO) {
         case c41_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 103, 0,
                            c41_IN_ACTION_1);
          break;

         case c41_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 103, 0,
                            c41_IN_DELAY);
          c41_d_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
            2U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 2U, 0U,
             chartInstance->c41_LMSG_SH_CONF_ERR_1, 1.0, -1, 0U,
             chartInstance->c41_LMSG_SH_CONF_ERR_1 == 1.0) != 0U);
          if (!c41_d_temp) {
            c41_d_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
              2U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 2U, 1U,
               chartInstance->c41_LMSG_SH_CONF_ERR_2, 1.0, -1, 0U,
               chartInstance->c41_LMSG_SH_CONF_ERR_2 == 1.0) != 0U);
          }

          c41_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 2U, 0U, (!c41_d_temp) != 0U);
          if (c41_e_out) {
            chartInstance->c41_JITTransitionAnimation[2U] = 1U;
            chartInstance->c41_is_PRO = c41_IN_NO_ACTIVE_CHILD;
            chartInstance->c41_is_PRO = c41_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 14789U, (real_T)
              (uint32_T)((*chartInstance->c41_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 14789U, 0, 5, 0U, (int32_T)
                          P_MSG_SH_CONF_ERR, 0, 599)] * TICK_100), 0.0);
            c41_f_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
              4U, 0, (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
            if (c41_f_temp) {
              c41_u = (uint32_T)((*chartInstance->c41_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                14789U, 6, 5, 0U, (int32_T)P_MSG_SH_CONF_ERR, 0, 599)] *
                                 TICK_100);
              c41_f_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance,
                5U, 4U, 1, (chartInstance->c41_temporalCounter_i2 >= c41_u) !=
                0U);
            }

            c41_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 4U, 0U, c41_f_temp != 0U);
            if (c41_g_out) {
              chartInstance->c41_JITTransitionAnimation[4U] = 1U;
              chartInstance->c41_is_PRO = c41_IN_NO_ACTIVE_CHILD;
              chartInstance->c41_is_PRO = c41_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
                (chartInstance->S, 14776U, 14, 13, 338U, (int32_T)
                 MSG_SH_CONF_ERR, 0, 129)] = true;
            }
          }
          break;

         case c41_IN_READY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 103, 0,
                            c41_IN_READY);
          c41_e_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
            5U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 5U, 0U,
             chartInstance->c41_LMSG_SH_CONF_ERR_1, 1.0, -1, 0U,
             chartInstance->c41_LMSG_SH_CONF_ERR_1 == 1.0) != 0U);
          if (!c41_e_temp) {
            c41_e_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
              5U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 5U, 1U,
               chartInstance->c41_LMSG_SH_CONF_ERR_2, 1.0, -1, 0U,
               chartInstance->c41_LMSG_SH_CONF_ERR_2 == 1.0) != 0U);
          }

          c41_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 5U, 0U, c41_e_temp != 0U);
          if (c41_f_out) {
            chartInstance->c41_JITTransitionAnimation[5U] = 1U;
            chartInstance->c41_is_PRO = c41_IN_NO_ACTIVE_CHILD;
            chartInstance->c41_is_PRO = c41_IN_DELAY;
            chartInstance->c41_temporalCounter_i2 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 103, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c41_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c41_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 101, 0,
                      c41_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15212U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c41_b_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 127U,
      0, (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
    if (c41_b_temp) {
      c41_b_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 127U,
        1, (chartInstance->c41_temporalCounter_i2 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c41_c_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      127U, 0U, c41_b_temp != 0U);
    if (c41_c_out) {
      chartInstance->c41_JITTransitionAnimation[127U] = 1U;
      chartInstance->c41_is_MSG_SH_CONF_ERR = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_SH_CONF_ERR = c41_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
        (chartInstance->S, 14777U, 10, 13, 338U, (int32_T)MSG_SH_CONF_ERR, 0,
         129)] = false;
    }
    break;

   case c41_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 101, 0,
                      c41_b_IN_INIT);
    c41_i1 = (int16_T)(*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 14796U, 1, 6, 0U, (int32_T)P_MSG_SH_CONF_ERR, 0, 599)];
    c41_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      6U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 6U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      6U, 0U, (real_T)c41_i1, 1.0, 0, 0U, c41_i1 == 1) != 0U) != 0U);
    if (c41_out) {
      chartInstance->c41_JITTransitionAnimation[6U] = 1U;
      chartInstance->c41_is_MSG_SH_CONF_ERR = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_SH_CONF_ERR = c41_IN_CKECK;
      chartInstance->c41_is_active_PRO = 1U;
      chartInstance->c41_JITTransitionAnimation[3U] = 1U;
      chartInstance->c41_is_PRO = c41_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 101, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c41_is_MSG_SH_CONF_ERR = c41_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c41_MSG_IO_LOCK_ST(SFc41_ECU_baseline_SInstanceStruct *chartInstance)
{
  uint32_T c41_u;
  int16_T c41_i;
  int16_T c41_i1;
  int16_T c41_i2;
  boolean_T c41_b_out;
  boolean_T c41_b_temp;
  boolean_T c41_c_out;
  boolean_T c41_c_temp;
  boolean_T c41_d_out;
  boolean_T c41_e_out;
  boolean_T c41_f_out;
  boolean_T c41_g_out;
  boolean_T c41_out;
  boolean_T c41_temp;
  switch (chartInstance->c41_is_MSG_IO_LOCK_ST) {
   case c41_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 69, 0, c41_IN_CKECK);
    c41_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
      (chartInstance->S, 14955U, 1, 13, 338U, (int32_T)MSG_IO_LOCK_ST, 0, 129)];
    c41_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 17U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      17U, 0U, (real_T)c41_i, 1.0, 0, 0U, c41_i == 1) != 0U);
    if (c41_temp) {
      c41_temp = !covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 17U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c41_covrtInstance, 5U, 17U, 1U,
         chartInstance->c41_LMSG_IO_LOCK_ST, 1.0, -1, 0U,
         chartInstance->c41_LMSG_IO_LOCK_ST == 1.0) != 0U);
    }

    c41_b_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      17U, 0U, c41_temp != 0U);
    if (c41_b_out) {
      chartInstance->c41_JITTransitionAnimation[17U] = 1U;
      switch (chartInstance->c41_n_is_PRO) {
       case c41_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 71, 1,
                          c41_IN_ACTION_1);
        chartInstance->c41_n_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       case c41_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 71, 1,
                          c41_IN_DELAY);
        chartInstance->c41_n_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       case c41_IN_READY:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 71, 1,
                          c41_IN_READY);
        chartInstance->c41_n_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 71, 1, 0);
        chartInstance->c41_n_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c41_c_is_active_PRO = 0U;
      chartInstance->c41_is_MSG_IO_LOCK_ST = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_IO_LOCK_ST = c41_IN_DELAY_SET;
      chartInstance->c41_temporalCounter_i15 = 0U;
    } else {
      c41_i2 = (int16_T)(*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 14957U, 1, 6, 0U, (int32_T)P_MSG_IO_LOCK_ST, 0, 599)];
      c41_d_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance,
        5U, 19U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
        19U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c41_covrtInstance, 5U, 19U, 0U, (real_T)c41_i2, 0.0, 0,
         0U, c41_i2 == 0) != 0U) != 0U);
      if (c41_d_out) {
        chartInstance->c41_JITTransitionAnimation[19U] = 1U;
        switch (chartInstance->c41_n_is_PRO) {
         case c41_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 71, 1,
                            c41_IN_ACTION_1);
          chartInstance->c41_n_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         case c41_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 71, 1,
                            c41_IN_DELAY);
          chartInstance->c41_n_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         case c41_IN_READY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 71, 1,
                            c41_IN_READY);
          chartInstance->c41_n_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 71, 1, 0);
          chartInstance->c41_n_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c41_c_is_active_PRO = 0U;
        chartInstance->c41_is_MSG_IO_LOCK_ST = c41_IN_NO_ACTIVE_CHILD;
        chartInstance->c41_is_MSG_IO_LOCK_ST = c41_b_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
          (chartInstance->S, 14950U, 10, 13, 338U, (int32_T)MSG_IO_LOCK_ST, 0,
           129)] = false;
      } else {
        switch (chartInstance->c41_n_is_PRO) {
         case c41_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 71, 0,
                            c41_IN_ACTION_1);
          break;

         case c41_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 71, 0,
                            c41_IN_DELAY);
          c41_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 18U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 18U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
                18U, 0U, chartInstance->c41_LMSG_IO_LOCK_ST, 1.0, -1, 0U,
                chartInstance->c41_LMSG_IO_LOCK_ST == 1.0) != 0U)) != 0U);
          if (c41_e_out) {
            chartInstance->c41_JITTransitionAnimation[18U] = 1U;
            chartInstance->c41_n_is_PRO = c41_IN_NO_ACTIVE_CHILD;
            chartInstance->c41_n_is_PRO = c41_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 14958U, (real_T)
              (uint32_T)((*chartInstance->c41_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 14958U, 0, 5, 0U, (int32_T)
                          P_MSG_IO_LOCK_ST, 0, 599)] * TICK_100), 0.0);
            c41_c_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
              20U, 0, (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
            if (c41_c_temp) {
              c41_u = (uint32_T)((*chartInstance->c41_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                14958U, 6, 5, 0U, (int32_T)P_MSG_IO_LOCK_ST, 0, 599)] * TICK_100);
              c41_c_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance,
                5U, 20U, 1, (chartInstance->c41_temporalCounter_i15 >= c41_u) !=
                0U);
            }

            c41_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 20U, 0U, c41_c_temp != 0U);
            if (c41_g_out) {
              chartInstance->c41_JITTransitionAnimation[20U] = 1U;
              chartInstance->c41_n_is_PRO = c41_IN_NO_ACTIVE_CHILD;
              chartInstance->c41_n_is_PRO = c41_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
                (chartInstance->S, 14960U, 14, 13, 338U, (int32_T)MSG_IO_LOCK_ST,
                 0, 129)] = true;
            }
          }
          break;

         case c41_IN_READY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 71, 0,
                            c41_IN_READY);
          c41_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 21U, 0U, covrtCondUpdateFcn
             (chartInstance->c41_covrtInstance, 5U, 21U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
               21U, 0U, chartInstance->c41_LMSG_IO_LOCK_ST, 1.0, -1, 0U,
               chartInstance->c41_LMSG_IO_LOCK_ST == 1.0) != 0U) != 0U);
          if (c41_f_out) {
            chartInstance->c41_JITTransitionAnimation[21U] = 1U;
            chartInstance->c41_n_is_PRO = c41_IN_NO_ACTIVE_CHILD;
            chartInstance->c41_n_is_PRO = c41_IN_DELAY;
            chartInstance->c41_temporalCounter_i15 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 71, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c41_n_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c41_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 69, 0,
                      c41_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15216U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c41_b_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 129U,
      0, (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
    if (c41_b_temp) {
      c41_b_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 129U,
        1, (chartInstance->c41_temporalCounter_i15 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c41_c_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      129U, 0U, c41_b_temp != 0U);
    if (c41_c_out) {
      chartInstance->c41_JITTransitionAnimation[129U] = 1U;
      chartInstance->c41_is_MSG_IO_LOCK_ST = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_IO_LOCK_ST = c41_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
        (chartInstance->S, 14950U, 10, 13, 338U, (int32_T)MSG_IO_LOCK_ST, 0, 129)]
        = false;
    }
    break;

   case c41_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 69, 0, c41_b_IN_INIT);
    c41_i1 = (int16_T)(*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 14961U, 1, 6, 0U, (int32_T)P_MSG_IO_LOCK_ST, 0, 599)];
    c41_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      22U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 22U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      22U, 0U, (real_T)c41_i1, 1.0, 0, 0U, c41_i1 == 1) != 0U) != 0U);
    if (c41_out) {
      chartInstance->c41_JITTransitionAnimation[22U] = 1U;
      chartInstance->c41_is_MSG_IO_LOCK_ST = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_IO_LOCK_ST = c41_IN_CKECK;
      chartInstance->c41_c_is_active_PRO = 1U;
      chartInstance->c41_JITTransitionAnimation[23U] = 1U;
      chartInstance->c41_n_is_PRO = c41_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 69, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c41_is_MSG_IO_LOCK_ST = c41_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c41_MSG_MEM_FT(SFc41_ECU_baseline_SInstanceStruct *chartInstance)
{
  uint32_T c41_u;
  int16_T c41_i;
  int16_T c41_i1;
  int16_T c41_i2;
  boolean_T c41_b_out;
  boolean_T c41_b_temp;
  boolean_T c41_c_out;
  boolean_T c41_c_temp;
  boolean_T c41_d_out;
  boolean_T c41_e_out;
  boolean_T c41_f_out;
  boolean_T c41_g_out;
  boolean_T c41_out;
  boolean_T c41_temp;
  switch (chartInstance->c41_is_MSG_MEM_FT) {
   case c41_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 85, 0, c41_IN_CKECK);
    c41_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
      (chartInstance->S, 14987U, 1, 13, 338U, (int32_T)MSG_MEM_FT, 0, 129)];
    c41_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 33U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      33U, 0U, (real_T)c41_i, 1.0, 0, 0U, c41_i == 1) != 0U);
    if (c41_temp) {
      c41_temp = !covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 33U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c41_covrtInstance, 5U, 33U, 1U,
         chartInstance->c41_LMSG_MEM_FT, 1.0, -1, 0U,
         chartInstance->c41_LMSG_MEM_FT == 1.0) != 0U);
    }

    c41_b_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      33U, 0U, c41_temp != 0U);
    if (c41_b_out) {
      chartInstance->c41_JITTransitionAnimation[33U] = 1U;
      switch (chartInstance->c41_f_is_PRO) {
       case c41_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 87, 1,
                          c41_IN_ACTION_1);
        chartInstance->c41_f_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       case c41_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 87, 1,
                          c41_IN_DELAY);
        chartInstance->c41_f_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       case c41_IN_READY:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 87, 1,
                          c41_IN_READY);
        chartInstance->c41_f_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 87, 1, 0);
        chartInstance->c41_f_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c41_e_is_active_PRO = 0U;
      chartInstance->c41_is_MSG_MEM_FT = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_MEM_FT = c41_IN_DELAY_SET;
      chartInstance->c41_temporalCounter_i7 = 0U;
    } else {
      c41_i2 = (int16_T)(*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 14989U, 1, 6, 0U, (int32_T)P_MSG_MEM_FT, 0, 599)];
      c41_d_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance,
        5U, 35U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
        35U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c41_covrtInstance, 5U, 35U, 0U, (real_T)c41_i2, 0.0, 0,
         0U, c41_i2 == 0) != 0U) != 0U);
      if (c41_d_out) {
        chartInstance->c41_JITTransitionAnimation[35U] = 1U;
        switch (chartInstance->c41_f_is_PRO) {
         case c41_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 87, 1,
                            c41_IN_ACTION_1);
          chartInstance->c41_f_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         case c41_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 87, 1,
                            c41_IN_DELAY);
          chartInstance->c41_f_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         case c41_IN_READY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 87, 1,
                            c41_IN_READY);
          chartInstance->c41_f_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 87, 1, 0);
          chartInstance->c41_f_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c41_e_is_active_PRO = 0U;
        chartInstance->c41_is_MSG_MEM_FT = c41_IN_NO_ACTIVE_CHILD;
        chartInstance->c41_is_MSG_MEM_FT = c41_b_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
          (chartInstance->S, 14982U, 10, 13, 338U, (int32_T)MSG_MEM_FT, 0, 129)]
          = false;
      } else {
        switch (chartInstance->c41_f_is_PRO) {
         case c41_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 87, 0,
                            c41_IN_ACTION_1);
          break;

         case c41_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 87, 0,
                            c41_IN_DELAY);
          c41_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 34U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 34U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
                34U, 0U, chartInstance->c41_LMSG_MEM_FT, 1.0, -1, 0U,
                chartInstance->c41_LMSG_MEM_FT == 1.0) != 0U)) != 0U);
          if (c41_e_out) {
            chartInstance->c41_JITTransitionAnimation[34U] = 1U;
            chartInstance->c41_f_is_PRO = c41_IN_NO_ACTIVE_CHILD;
            chartInstance->c41_f_is_PRO = c41_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 14990U, (real_T)
              (uint32_T)((*chartInstance->c41_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 14990U, 0, 5, 0U, (int32_T)
                          P_MSG_MEM_FT, 0, 599)] * TICK_100), 0.0);
            c41_c_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
              36U, 0, (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
            if (c41_c_temp) {
              c41_u = (uint32_T)((*chartInstance->c41_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                14990U, 6, 5, 0U, (int32_T)P_MSG_MEM_FT, 0, 599)] * TICK_100);
              c41_c_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance,
                5U, 36U, 1, (chartInstance->c41_temporalCounter_i7 >= c41_u) !=
                0U);
            }

            c41_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 36U, 0U, c41_c_temp != 0U);
            if (c41_g_out) {
              chartInstance->c41_JITTransitionAnimation[36U] = 1U;
              chartInstance->c41_f_is_PRO = c41_IN_NO_ACTIVE_CHILD;
              chartInstance->c41_f_is_PRO = c41_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
                (chartInstance->S, 14992U, 14, 13, 338U, (int32_T)MSG_MEM_FT, 0,
                 129)] = true;
            }
          }
          break;

         case c41_IN_READY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 87, 0,
                            c41_IN_READY);
          c41_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 37U, 0U, covrtCondUpdateFcn
             (chartInstance->c41_covrtInstance, 5U, 37U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
               37U, 0U, chartInstance->c41_LMSG_MEM_FT, 1.0, -1, 0U,
               chartInstance->c41_LMSG_MEM_FT == 1.0) != 0U) != 0U);
          if (c41_f_out) {
            chartInstance->c41_JITTransitionAnimation[37U] = 1U;
            chartInstance->c41_f_is_PRO = c41_IN_NO_ACTIVE_CHILD;
            chartInstance->c41_f_is_PRO = c41_IN_DELAY;
            chartInstance->c41_temporalCounter_i7 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 87, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c41_f_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c41_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 85, 0,
                      c41_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15220U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c41_b_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 131U,
      0, (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
    if (c41_b_temp) {
      c41_b_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 131U,
        1, (chartInstance->c41_temporalCounter_i7 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c41_c_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      131U, 0U, c41_b_temp != 0U);
    if (c41_c_out) {
      chartInstance->c41_JITTransitionAnimation[131U] = 1U;
      chartInstance->c41_is_MSG_MEM_FT = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_MEM_FT = c41_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
        (chartInstance->S, 14982U, 10, 13, 338U, (int32_T)MSG_MEM_FT, 0, 129)] =
        false;
    }
    break;

   case c41_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 85, 0, c41_b_IN_INIT);
    c41_i1 = (int16_T)(*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 14993U, 1, 6, 0U, (int32_T)P_MSG_MEM_FT, 0, 599)];
    c41_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      38U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 38U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      38U, 0U, (real_T)c41_i1, 1.0, 0, 0U, c41_i1 == 1) != 0U) != 0U);
    if (c41_out) {
      chartInstance->c41_JITTransitionAnimation[38U] = 1U;
      chartInstance->c41_is_MSG_MEM_FT = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_MEM_FT = c41_IN_CKECK;
      chartInstance->c41_e_is_active_PRO = 1U;
      chartInstance->c41_JITTransitionAnimation[39U] = 1U;
      chartInstance->c41_f_is_PRO = c41_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 85, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c41_is_MSG_MEM_FT = c41_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c41_MSG_OUT_FT(SFc41_ECU_baseline_SInstanceStruct *chartInstance)
{
  uint32_T c41_u;
  int16_T c41_i;
  int16_T c41_i1;
  int16_T c41_i2;
  boolean_T c41_b_out;
  boolean_T c41_b_temp;
  boolean_T c41_c_out;
  boolean_T c41_c_temp;
  boolean_T c41_d_out;
  boolean_T c41_e_out;
  boolean_T c41_f_out;
  boolean_T c41_g_out;
  boolean_T c41_out;
  boolean_T c41_temp;
  switch (chartInstance->c41_is_MSG_OUT_FT) {
   case c41_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 93, 0, c41_IN_CKECK);
    c41_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
      (chartInstance->S, 15003U, 1, 13, 338U, (int32_T)MSG_OUT_FT, 0, 129)];
    c41_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 41U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      41U, 0U, (real_T)c41_i, 1.0, 0, 0U, c41_i == 1) != 0U);
    if (c41_temp) {
      c41_temp = !covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 41U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c41_covrtInstance, 5U, 41U, 1U,
         chartInstance->c41_LMSG_OUT_FT, 1.0, -1, 0U,
         chartInstance->c41_LMSG_OUT_FT == 1.0) != 0U);
    }

    c41_b_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      41U, 0U, c41_temp != 0U);
    if (c41_b_out) {
      chartInstance->c41_JITTransitionAnimation[41U] = 1U;
      switch (chartInstance->c41_o_is_PRO) {
       case c41_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 95, 1,
                          c41_IN_ACTION_1);
        chartInstance->c41_o_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       case c41_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 95, 1,
                          c41_IN_DELAY);
        chartInstance->c41_o_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       case c41_IN_READY:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 95, 1,
                          c41_IN_READY);
        chartInstance->c41_o_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 95, 1, 0);
        chartInstance->c41_o_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c41_f_is_active_PRO = 0U;
      chartInstance->c41_is_MSG_OUT_FT = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_OUT_FT = c41_IN_DELAY_SET;
      chartInstance->c41_temporalCounter_i16 = 0U;
    } else {
      c41_i2 = (int16_T)(*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 15005U, 1, 6, 0U, (int32_T)P_MSG_OUT_FT, 0, 599)];
      c41_d_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance,
        5U, 43U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
        43U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c41_covrtInstance, 5U, 43U, 0U, (real_T)c41_i2, 0.0, 0,
         0U, c41_i2 == 0) != 0U) != 0U);
      if (c41_d_out) {
        chartInstance->c41_JITTransitionAnimation[43U] = 1U;
        switch (chartInstance->c41_o_is_PRO) {
         case c41_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 95, 1,
                            c41_IN_ACTION_1);
          chartInstance->c41_o_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         case c41_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 95, 1,
                            c41_IN_DELAY);
          chartInstance->c41_o_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         case c41_IN_READY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 95, 1,
                            c41_IN_READY);
          chartInstance->c41_o_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 95, 1, 0);
          chartInstance->c41_o_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c41_f_is_active_PRO = 0U;
        chartInstance->c41_is_MSG_OUT_FT = c41_IN_NO_ACTIVE_CHILD;
        chartInstance->c41_is_MSG_OUT_FT = c41_b_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
          (chartInstance->S, 14998U, 10, 13, 338U, (int32_T)MSG_OUT_FT, 0, 129)]
          = false;
      } else {
        switch (chartInstance->c41_o_is_PRO) {
         case c41_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 95, 0,
                            c41_IN_ACTION_1);
          break;

         case c41_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 95, 0,
                            c41_IN_DELAY);
          c41_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 42U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 42U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
                42U, 0U, chartInstance->c41_LMSG_OUT_FT, 1.0, -1, 0U,
                chartInstance->c41_LMSG_OUT_FT == 1.0) != 0U)) != 0U);
          if (c41_e_out) {
            chartInstance->c41_JITTransitionAnimation[42U] = 1U;
            chartInstance->c41_o_is_PRO = c41_IN_NO_ACTIVE_CHILD;
            chartInstance->c41_o_is_PRO = c41_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 15006U, (real_T)
              (uint32_T)((*chartInstance->c41_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 15006U, 0, 5, 0U, (int32_T)
                          P_MSG_OUT_FT, 0, 599)] * TICK_100), 0.0);
            c41_c_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
              44U, 0, (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
            if (c41_c_temp) {
              c41_u = (uint32_T)((*chartInstance->c41_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                15006U, 6, 5, 0U, (int32_T)P_MSG_OUT_FT, 0, 599)] * TICK_100);
              c41_c_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance,
                5U, 44U, 1, (chartInstance->c41_temporalCounter_i16 >= c41_u) !=
                0U);
            }

            c41_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 44U, 0U, c41_c_temp != 0U);
            if (c41_g_out) {
              chartInstance->c41_JITTransitionAnimation[44U] = 1U;
              chartInstance->c41_o_is_PRO = c41_IN_NO_ACTIVE_CHILD;
              chartInstance->c41_o_is_PRO = c41_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
                (chartInstance->S, 15008U, 14, 13, 338U, (int32_T)MSG_OUT_FT, 0,
                 129)] = true;
            }
          }
          break;

         case c41_IN_READY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 95, 0,
                            c41_IN_READY);
          c41_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 45U, 0U, covrtCondUpdateFcn
             (chartInstance->c41_covrtInstance, 5U, 45U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
               45U, 0U, chartInstance->c41_LMSG_OUT_FT, 1.0, -1, 0U,
               chartInstance->c41_LMSG_OUT_FT == 1.0) != 0U) != 0U);
          if (c41_f_out) {
            chartInstance->c41_JITTransitionAnimation[45U] = 1U;
            chartInstance->c41_o_is_PRO = c41_IN_NO_ACTIVE_CHILD;
            chartInstance->c41_o_is_PRO = c41_IN_DELAY;
            chartInstance->c41_temporalCounter_i16 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 95, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c41_o_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c41_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 93, 0,
                      c41_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15218U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c41_b_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 130U,
      0, (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
    if (c41_b_temp) {
      c41_b_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 130U,
        1, (chartInstance->c41_temporalCounter_i16 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c41_c_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      130U, 0U, c41_b_temp != 0U);
    if (c41_c_out) {
      chartInstance->c41_JITTransitionAnimation[130U] = 1U;
      chartInstance->c41_is_MSG_OUT_FT = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_OUT_FT = c41_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
        (chartInstance->S, 14998U, 10, 13, 338U, (int32_T)MSG_OUT_FT, 0, 129)] =
        false;
    }
    break;

   case c41_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 93, 0, c41_b_IN_INIT);
    c41_i1 = (int16_T)(*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15009U, 1, 6, 0U, (int32_T)P_MSG_OUT_FT, 0, 599)];
    c41_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      46U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 46U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      46U, 0U, (real_T)c41_i1, 1.0, 0, 0U, c41_i1 == 1) != 0U) != 0U);
    if (c41_out) {
      chartInstance->c41_JITTransitionAnimation[46U] = 1U;
      chartInstance->c41_is_MSG_OUT_FT = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_OUT_FT = c41_IN_CKECK;
      chartInstance->c41_f_is_active_PRO = 1U;
      chartInstance->c41_JITTransitionAnimation[47U] = 1U;
      chartInstance->c41_o_is_PRO = c41_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 93, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c41_is_MSG_OUT_FT = c41_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c41_MSG_IN_VOLT_FT(SFc41_ECU_baseline_SInstanceStruct *chartInstance)
{
  uint32_T c41_u;
  int16_T c41_i;
  int16_T c41_i1;
  int16_T c41_i2;
  boolean_T c41_b_out;
  boolean_T c41_b_temp;
  boolean_T c41_c_out;
  boolean_T c41_c_temp;
  boolean_T c41_d_out;
  boolean_T c41_e_out;
  boolean_T c41_f_out;
  boolean_T c41_g_out;
  boolean_T c41_out;
  boolean_T c41_temp;
  switch (chartInstance->c41_is_MSG_IN_VOLT_FT) {
   case c41_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 61, 0, c41_IN_CKECK);
    c41_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
      (chartInstance->S, 15019U, 1, 13, 338U, (int32_T)MSG_IN_VOLT_FT, 0, 129)];
    c41_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 49U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      49U, 0U, (real_T)c41_i, 1.0, 0, 0U, c41_i == 1) != 0U);
    if (c41_temp) {
      c41_temp = !covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 49U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c41_covrtInstance, 5U, 49U, 1U,
         chartInstance->c41_LMSG_IN_VOLT_FT, 1.0, -1, 0U,
         chartInstance->c41_LMSG_IN_VOLT_FT == 1.0) != 0U);
    }

    c41_b_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      49U, 0U, c41_temp != 0U);
    if (c41_b_out) {
      chartInstance->c41_JITTransitionAnimation[49U] = 1U;
      switch (chartInstance->c41_c_is_PRO) {
       case c41_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 63, 1,
                          c41_IN_ACTION_1);
        chartInstance->c41_c_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       case c41_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 63, 1,
                          c41_IN_DELAY);
        chartInstance->c41_c_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       case c41_IN_READY:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 63, 1,
                          c41_IN_READY);
        chartInstance->c41_c_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 63, 1, 0);
        chartInstance->c41_c_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c41_g_is_active_PRO = 0U;
      chartInstance->c41_is_MSG_IN_VOLT_FT = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_IN_VOLT_FT = c41_IN_DELAY_SET;
      chartInstance->c41_temporalCounter_i4 = 0U;
    } else {
      c41_i2 = (int16_T)(*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 15021U, 1, 6, 0U, (int32_T)P_MSG_IN_VOLT_FT, 0, 599)];
      c41_d_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance,
        5U, 51U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
        51U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c41_covrtInstance, 5U, 51U, 0U, (real_T)c41_i2, 0.0, 0,
         0U, c41_i2 == 0) != 0U) != 0U);
      if (c41_d_out) {
        chartInstance->c41_JITTransitionAnimation[51U] = 1U;
        switch (chartInstance->c41_c_is_PRO) {
         case c41_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 63, 1,
                            c41_IN_ACTION_1);
          chartInstance->c41_c_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         case c41_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 63, 1,
                            c41_IN_DELAY);
          chartInstance->c41_c_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         case c41_IN_READY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 63, 1,
                            c41_IN_READY);
          chartInstance->c41_c_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 63, 1, 0);
          chartInstance->c41_c_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c41_g_is_active_PRO = 0U;
        chartInstance->c41_is_MSG_IN_VOLT_FT = c41_IN_NO_ACTIVE_CHILD;
        chartInstance->c41_is_MSG_IN_VOLT_FT = c41_b_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
          (chartInstance->S, 15014U, 10, 13, 338U, (int32_T)MSG_IN_VOLT_FT, 0,
           129)] = false;
      } else {
        switch (chartInstance->c41_c_is_PRO) {
         case c41_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 63, 0,
                            c41_IN_ACTION_1);
          break;

         case c41_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 63, 0,
                            c41_IN_DELAY);
          c41_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 50U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 50U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
                50U, 0U, chartInstance->c41_LMSG_IN_VOLT_FT, 1.0, -1, 0U,
                chartInstance->c41_LMSG_IN_VOLT_FT == 1.0) != 0U)) != 0U);
          if (c41_e_out) {
            chartInstance->c41_JITTransitionAnimation[50U] = 1U;
            chartInstance->c41_c_is_PRO = c41_IN_NO_ACTIVE_CHILD;
            chartInstance->c41_c_is_PRO = c41_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 15022U, (real_T)
              (uint32_T)((*chartInstance->c41_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 15022U, 0, 5, 0U, (int32_T)
                          P_MSG_IN_VOLT_FT, 0, 599)] * TICK_100), 0.0);
            c41_c_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
              52U, 0, (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
            if (c41_c_temp) {
              c41_u = (uint32_T)((*chartInstance->c41_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                15022U, 6, 5, 0U, (int32_T)P_MSG_IN_VOLT_FT, 0, 599)] * TICK_100);
              c41_c_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance,
                5U, 52U, 1, (chartInstance->c41_temporalCounter_i4 >= c41_u) !=
                0U);
            }

            c41_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 52U, 0U, c41_c_temp != 0U);
            if (c41_g_out) {
              chartInstance->c41_JITTransitionAnimation[52U] = 1U;
              chartInstance->c41_c_is_PRO = c41_IN_NO_ACTIVE_CHILD;
              chartInstance->c41_c_is_PRO = c41_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
                (chartInstance->S, 15024U, 14, 13, 338U, (int32_T)MSG_IN_VOLT_FT,
                 0, 129)] = true;
            }
          }
          break;

         case c41_IN_READY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 63, 0,
                            c41_IN_READY);
          c41_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 53U, 0U, covrtCondUpdateFcn
             (chartInstance->c41_covrtInstance, 5U, 53U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
               53U, 0U, chartInstance->c41_LMSG_IN_VOLT_FT, 1.0, -1, 0U,
               chartInstance->c41_LMSG_IN_VOLT_FT == 1.0) != 0U) != 0U);
          if (c41_f_out) {
            chartInstance->c41_JITTransitionAnimation[53U] = 1U;
            chartInstance->c41_c_is_PRO = c41_IN_NO_ACTIVE_CHILD;
            chartInstance->c41_c_is_PRO = c41_IN_DELAY;
            chartInstance->c41_temporalCounter_i4 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 63, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c41_c_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c41_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 61, 0,
                      c41_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15224U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c41_b_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 133U,
      0, (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
    if (c41_b_temp) {
      c41_b_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 133U,
        1, (chartInstance->c41_temporalCounter_i4 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c41_c_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      133U, 0U, c41_b_temp != 0U);
    if (c41_c_out) {
      chartInstance->c41_JITTransitionAnimation[133U] = 1U;
      chartInstance->c41_is_MSG_IN_VOLT_FT = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_IN_VOLT_FT = c41_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
        (chartInstance->S, 15014U, 10, 13, 338U, (int32_T)MSG_IN_VOLT_FT, 0, 129)]
        = false;
    }
    break;

   case c41_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 61, 0, c41_b_IN_INIT);
    c41_i1 = (int16_T)(*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15025U, 1, 6, 0U, (int32_T)P_MSG_IN_VOLT_FT, 0, 599)];
    c41_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      54U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 54U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      54U, 0U, (real_T)c41_i1, 1.0, 0, 0U, c41_i1 == 1) != 0U) != 0U);
    if (c41_out) {
      chartInstance->c41_JITTransitionAnimation[54U] = 1U;
      chartInstance->c41_is_MSG_IN_VOLT_FT = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_IN_VOLT_FT = c41_IN_CKECK;
      chartInstance->c41_g_is_active_PRO = 1U;
      chartInstance->c41_JITTransitionAnimation[55U] = 1U;
      chartInstance->c41_c_is_PRO = c41_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 61, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c41_is_MSG_IN_VOLT_FT = c41_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c41_MSG_SU_VOLT_LOW_FT(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c41_u;
  int16_T c41_i;
  int16_T c41_i1;
  int16_T c41_i2;
  boolean_T c41_b_out;
  boolean_T c41_b_temp;
  boolean_T c41_c_out;
  boolean_T c41_c_temp;
  boolean_T c41_d_out;
  boolean_T c41_e_out;
  boolean_T c41_f_out;
  boolean_T c41_g_out;
  boolean_T c41_out;
  boolean_T c41_temp;
  switch (chartInstance->c41_is_MSG_SU_VOLT_LOW_FT) {
   case c41_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 117, 0, c41_IN_CKECK);
    c41_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
      (chartInstance->S, 15035U, 1, 13, 338U, (int32_T)MSG_SU_VOLT_LOW_FT, 0,
       129)];
    c41_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 57U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      57U, 0U, (real_T)c41_i, 1.0, 0, 0U, c41_i == 1) != 0U);
    if (c41_temp) {
      c41_temp = !covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 57U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c41_covrtInstance, 5U, 57U, 1U,
         chartInstance->c41_LMSG_SU_VOLT_LOW_FT, 1.0, -1, 0U,
         chartInstance->c41_LMSG_SU_VOLT_LOW_FT == 1.0) != 0U);
    }

    c41_b_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      57U, 0U, c41_temp != 0U);
    if (c41_b_out) {
      chartInstance->c41_JITTransitionAnimation[57U] = 1U;
      switch (chartInstance->c41_g_is_PRO) {
       case c41_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 119, 1,
                          c41_IN_ACTION_1);
        chartInstance->c41_g_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       case c41_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 119, 1,
                          c41_IN_DELAY);
        chartInstance->c41_g_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       case c41_IN_READY:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 119, 1,
                          c41_IN_READY);
        chartInstance->c41_g_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 119, 1, 0);
        chartInstance->c41_g_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c41_h_is_active_PRO = 0U;
      chartInstance->c41_is_MSG_SU_VOLT_LOW_FT = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_SU_VOLT_LOW_FT = c41_IN_DELAY_SET;
      chartInstance->c41_temporalCounter_i8 = 0U;
    } else {
      c41_i2 = (int16_T)(*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 15037U, 1, 6, 0U, (int32_T)P_MSG_SU_VOLT_LOW_FT, 0,
         599)];
      c41_d_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance,
        5U, 59U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
        59U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c41_covrtInstance, 5U, 59U, 0U, (real_T)c41_i2, 0.0, 0,
         0U, c41_i2 == 0) != 0U) != 0U);
      if (c41_d_out) {
        chartInstance->c41_JITTransitionAnimation[59U] = 1U;
        switch (chartInstance->c41_g_is_PRO) {
         case c41_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 119, 1,
                            c41_IN_ACTION_1);
          chartInstance->c41_g_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         case c41_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 119, 1,
                            c41_IN_DELAY);
          chartInstance->c41_g_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         case c41_IN_READY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 119, 1,
                            c41_IN_READY);
          chartInstance->c41_g_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 119, 1, 0);
          chartInstance->c41_g_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c41_h_is_active_PRO = 0U;
        chartInstance->c41_is_MSG_SU_VOLT_LOW_FT = c41_IN_NO_ACTIVE_CHILD;
        chartInstance->c41_is_MSG_SU_VOLT_LOW_FT = c41_b_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
          (chartInstance->S, 15030U, 10, 13, 338U, (int32_T)MSG_SU_VOLT_LOW_FT,
           0, 129)] = false;
      } else {
        switch (chartInstance->c41_g_is_PRO) {
         case c41_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 119, 0,
                            c41_IN_ACTION_1);
          break;

         case c41_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 119, 0,
                            c41_IN_DELAY);
          c41_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 58U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 58U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
                58U, 0U, chartInstance->c41_LMSG_SU_VOLT_LOW_FT, 1.0, -1, 0U,
                chartInstance->c41_LMSG_SU_VOLT_LOW_FT == 1.0) != 0U)) != 0U);
          if (c41_e_out) {
            chartInstance->c41_JITTransitionAnimation[58U] = 1U;
            chartInstance->c41_g_is_PRO = c41_IN_NO_ACTIVE_CHILD;
            chartInstance->c41_g_is_PRO = c41_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 15038U, (real_T)
              (uint32_T)((*chartInstance->c41_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 15038U, 0, 5, 0U, (int32_T)
                          P_MSG_SU_VOLT_LOW_FT, 0, 599)] * TICK_100), 0.0);
            c41_c_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
              60U, 0, (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
            if (c41_c_temp) {
              c41_u = (uint32_T)((*chartInstance->c41_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                15038U, 6, 5, 0U, (int32_T)P_MSG_SU_VOLT_LOW_FT, 0, 599)] *
                                 TICK_100);
              c41_c_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance,
                5U, 60U, 1, (chartInstance->c41_temporalCounter_i8 >= c41_u) !=
                0U);
            }

            c41_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 60U, 0U, c41_c_temp != 0U);
            if (c41_g_out) {
              chartInstance->c41_JITTransitionAnimation[60U] = 1U;
              chartInstance->c41_g_is_PRO = c41_IN_NO_ACTIVE_CHILD;
              chartInstance->c41_g_is_PRO = c41_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
                (chartInstance->S, 15040U, 14, 13, 338U, (int32_T)
                 MSG_SU_VOLT_LOW_FT, 0, 129)] = true;
            }
          }
          break;

         case c41_IN_READY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 119, 0,
                            c41_IN_READY);
          c41_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 61U, 0U, covrtCondUpdateFcn
             (chartInstance->c41_covrtInstance, 5U, 61U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
               61U, 0U, chartInstance->c41_LMSG_SU_VOLT_LOW_FT, 1.0, -1, 0U,
               chartInstance->c41_LMSG_SU_VOLT_LOW_FT == 1.0) != 0U) != 0U);
          if (c41_f_out) {
            chartInstance->c41_JITTransitionAnimation[61U] = 1U;
            chartInstance->c41_g_is_PRO = c41_IN_NO_ACTIVE_CHILD;
            chartInstance->c41_g_is_PRO = c41_IN_DELAY;
            chartInstance->c41_temporalCounter_i8 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 119, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c41_g_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c41_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 117, 0,
                      c41_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15226U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c41_b_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 134U,
      0, (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
    if (c41_b_temp) {
      c41_b_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 134U,
        1, (chartInstance->c41_temporalCounter_i8 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c41_c_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      134U, 0U, c41_b_temp != 0U);
    if (c41_c_out) {
      chartInstance->c41_JITTransitionAnimation[134U] = 1U;
      chartInstance->c41_is_MSG_SU_VOLT_LOW_FT = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_SU_VOLT_LOW_FT = c41_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
        (chartInstance->S, 15030U, 10, 13, 338U, (int32_T)MSG_SU_VOLT_LOW_FT, 0,
         129)] = false;
    }
    break;

   case c41_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 117, 0,
                      c41_b_IN_INIT);
    c41_i1 = (int16_T)(*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15041U, 1, 6, 0U, (int32_T)P_MSG_SU_VOLT_LOW_FT, 0, 599)];
    c41_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      62U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 62U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      62U, 0U, (real_T)c41_i1, 1.0, 0, 0U, c41_i1 == 1) != 0U) != 0U);
    if (c41_out) {
      chartInstance->c41_JITTransitionAnimation[62U] = 1U;
      chartInstance->c41_is_MSG_SU_VOLT_LOW_FT = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_SU_VOLT_LOW_FT = c41_IN_CKECK;
      chartInstance->c41_h_is_active_PRO = 1U;
      chartInstance->c41_JITTransitionAnimation[63U] = 1U;
      chartInstance->c41_g_is_PRO = c41_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 117, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c41_is_MSG_SU_VOLT_LOW_FT = c41_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c41_MSG_SU_VOLT_HIGH_FT(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c41_u;
  int16_T c41_i;
  int16_T c41_i1;
  int16_T c41_i2;
  boolean_T c41_b_out;
  boolean_T c41_b_temp;
  boolean_T c41_c_out;
  boolean_T c41_c_temp;
  boolean_T c41_d_out;
  boolean_T c41_e_out;
  boolean_T c41_f_out;
  boolean_T c41_g_out;
  boolean_T c41_out;
  boolean_T c41_temp;
  switch (chartInstance->c41_is_MSG_SU_VOLT_HIGH_FT) {
   case c41_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 109, 0, c41_IN_CKECK);
    c41_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
      (chartInstance->S, 15051U, 1, 13, 338U, (int32_T)MSG_SU_VOLT_HIGH_FT, 0,
       129)];
    c41_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 65U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      65U, 0U, (real_T)c41_i, 1.0, 0, 0U, c41_i == 1) != 0U);
    if (c41_temp) {
      c41_temp = !covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 65U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c41_covrtInstance, 5U, 65U, 1U,
         chartInstance->c41_LMSG_SU_VOLT_HIGH_FT, 1.0, -1, 0U,
         chartInstance->c41_LMSG_SU_VOLT_HIGH_FT == 1.0) != 0U);
    }

    c41_b_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      65U, 0U, c41_temp != 0U);
    if (c41_b_out) {
      chartInstance->c41_JITTransitionAnimation[65U] = 1U;
      switch (chartInstance->c41_k_is_PRO) {
       case c41_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 111, 1,
                          c41_IN_ACTION_1);
        chartInstance->c41_k_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       case c41_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 111, 1,
                          c41_IN_DELAY);
        chartInstance->c41_k_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       case c41_IN_READY:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 111, 1,
                          c41_IN_READY);
        chartInstance->c41_k_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 111, 1, 0);
        chartInstance->c41_k_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c41_i_is_active_PRO = 0U;
      chartInstance->c41_is_MSG_SU_VOLT_HIGH_FT = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_SU_VOLT_HIGH_FT = c41_IN_DELAY_SET;
      chartInstance->c41_temporalCounter_i12 = 0U;
    } else {
      c41_i2 = (int16_T)(*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 15053U, 1, 6, 0U, (int32_T)P_MSG_SU_VOLT_HIGH_FT, 0,
         599)];
      c41_d_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance,
        5U, 67U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
        67U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c41_covrtInstance, 5U, 67U, 0U, (real_T)c41_i2, 0.0, 0,
         0U, c41_i2 == 0) != 0U) != 0U);
      if (c41_d_out) {
        chartInstance->c41_JITTransitionAnimation[67U] = 1U;
        switch (chartInstance->c41_k_is_PRO) {
         case c41_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 111, 1,
                            c41_IN_ACTION_1);
          chartInstance->c41_k_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         case c41_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 111, 1,
                            c41_IN_DELAY);
          chartInstance->c41_k_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         case c41_IN_READY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 111, 1,
                            c41_IN_READY);
          chartInstance->c41_k_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 111, 1, 0);
          chartInstance->c41_k_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c41_i_is_active_PRO = 0U;
        chartInstance->c41_is_MSG_SU_VOLT_HIGH_FT = c41_IN_NO_ACTIVE_CHILD;
        chartInstance->c41_is_MSG_SU_VOLT_HIGH_FT = c41_b_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
          (chartInstance->S, 15046U, 10, 13, 338U, (int32_T)MSG_SU_VOLT_HIGH_FT,
           0, 129)] = false;
      } else {
        switch (chartInstance->c41_k_is_PRO) {
         case c41_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 111, 0,
                            c41_IN_ACTION_1);
          break;

         case c41_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 111, 0,
                            c41_IN_DELAY);
          c41_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 66U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 66U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
                66U, 0U, chartInstance->c41_LMSG_SU_VOLT_HIGH_FT, 1.0, -1, 0U,
                chartInstance->c41_LMSG_SU_VOLT_HIGH_FT == 1.0) != 0U)) != 0U);
          if (c41_e_out) {
            chartInstance->c41_JITTransitionAnimation[66U] = 1U;
            chartInstance->c41_k_is_PRO = c41_IN_NO_ACTIVE_CHILD;
            chartInstance->c41_k_is_PRO = c41_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 15054U, (real_T)
              (uint32_T)((*chartInstance->c41_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 15054U, 0, 5, 0U, (int32_T)
                          P_MSG_SU_VOLT_HIGH_FT, 0, 599)] * TICK_100), 0.0);
            c41_c_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
              68U, 0, (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
            if (c41_c_temp) {
              c41_u = (uint32_T)((*chartInstance->c41_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                15054U, 6, 5, 0U, (int32_T)P_MSG_SU_VOLT_HIGH_FT, 0, 599)] *
                                 TICK_100);
              c41_c_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance,
                5U, 68U, 1, (chartInstance->c41_temporalCounter_i12 >= c41_u) !=
                0U);
            }

            c41_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 68U, 0U, c41_c_temp != 0U);
            if (c41_g_out) {
              chartInstance->c41_JITTransitionAnimation[68U] = 1U;
              chartInstance->c41_k_is_PRO = c41_IN_NO_ACTIVE_CHILD;
              chartInstance->c41_k_is_PRO = c41_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
                (chartInstance->S, 15056U, 14, 13, 338U, (int32_T)
                 MSG_SU_VOLT_HIGH_FT, 0, 129)] = true;
            }
          }
          break;

         case c41_IN_READY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 111, 0,
                            c41_IN_READY);
          c41_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 69U, 0U, covrtCondUpdateFcn
             (chartInstance->c41_covrtInstance, 5U, 69U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
               69U, 0U, chartInstance->c41_LMSG_SU_VOLT_HIGH_FT, 1.0, -1, 0U,
               chartInstance->c41_LMSG_SU_VOLT_HIGH_FT == 1.0) != 0U) != 0U);
          if (c41_f_out) {
            chartInstance->c41_JITTransitionAnimation[69U] = 1U;
            chartInstance->c41_k_is_PRO = c41_IN_NO_ACTIVE_CHILD;
            chartInstance->c41_k_is_PRO = c41_IN_DELAY;
            chartInstance->c41_temporalCounter_i12 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 111, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c41_k_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c41_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 109, 0,
                      c41_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15228U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c41_b_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 135U,
      0, (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
    if (c41_b_temp) {
      c41_b_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 135U,
        1, (chartInstance->c41_temporalCounter_i12 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c41_c_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      135U, 0U, c41_b_temp != 0U);
    if (c41_c_out) {
      chartInstance->c41_JITTransitionAnimation[135U] = 1U;
      chartInstance->c41_is_MSG_SU_VOLT_HIGH_FT = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_SU_VOLT_HIGH_FT = c41_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
        (chartInstance->S, 15046U, 10, 13, 338U, (int32_T)MSG_SU_VOLT_HIGH_FT, 0,
         129)] = false;
    }
    break;

   case c41_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 109, 0,
                      c41_b_IN_INIT);
    c41_i1 = (int16_T)(*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15057U, 1, 6, 0U, (int32_T)P_MSG_SU_VOLT_HIGH_FT, 0,
       599)];
    c41_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      70U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 70U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      70U, 0U, (real_T)c41_i1, 1.0, 0, 0U, c41_i1 == 1) != 0U) != 0U);
    if (c41_out) {
      chartInstance->c41_JITTransitionAnimation[70U] = 1U;
      chartInstance->c41_is_MSG_SU_VOLT_HIGH_FT = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_SU_VOLT_HIGH_FT = c41_IN_CKECK;
      chartInstance->c41_i_is_active_PRO = 1U;
      chartInstance->c41_JITTransitionAnimation[71U] = 1U;
      chartInstance->c41_k_is_PRO = c41_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 109, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c41_is_MSG_SU_VOLT_HIGH_FT = c41_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c41_MSG_INT_TEMP_HIGH_WA(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c41_u;
  int16_T c41_i;
  int16_T c41_i1;
  int16_T c41_i2;
  boolean_T c41_b_out;
  boolean_T c41_b_temp;
  boolean_T c41_c_out;
  boolean_T c41_c_temp;
  boolean_T c41_d_out;
  boolean_T c41_e_out;
  boolean_T c41_f_out;
  boolean_T c41_g_out;
  boolean_T c41_out;
  boolean_T c41_temp;
  switch (chartInstance->c41_is_MSG_INT_TEMP_HIGH_WA) {
   case c41_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 53, 0, c41_IN_CKECK);
    c41_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
      (chartInstance->S, 15067U, 1, 13, 338U, (int32_T)MSG_INT_TEMP_HIGH_WA, 0,
       129)];
    c41_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 73U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      73U, 0U, (real_T)c41_i, 1.0, 0, 0U, c41_i == 1) != 0U);
    if (c41_temp) {
      c41_temp = !covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 73U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c41_covrtInstance, 5U, 73U, 1U,
         chartInstance->c41_LMSG_INT_TEMP_HIGH_WA, 1.0, -1, 0U,
         chartInstance->c41_LMSG_INT_TEMP_HIGH_WA == 1.0) != 0U);
    }

    c41_b_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      73U, 0U, c41_temp != 0U);
    if (c41_b_out) {
      chartInstance->c41_JITTransitionAnimation[73U] = 1U;
      switch (chartInstance->c41_d_is_PRO) {
       case c41_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 55, 1,
                          c41_IN_ACTION_1);
        chartInstance->c41_d_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       case c41_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 55, 1,
                          c41_IN_DELAY);
        chartInstance->c41_d_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       case c41_IN_READY:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 55, 1,
                          c41_IN_READY);
        chartInstance->c41_d_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 55, 1, 0);
        chartInstance->c41_d_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c41_j_is_active_PRO = 0U;
      chartInstance->c41_is_MSG_INT_TEMP_HIGH_WA = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_INT_TEMP_HIGH_WA = c41_IN_DELAY_SET;
      chartInstance->c41_temporalCounter_i5 = 0U;
    } else {
      c41_i2 = (int16_T)(*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 15069U, 1, 6, 0U, (int32_T)P_MSG_INT_TEMP_HIGH_WA, 0,
         599)];
      c41_d_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance,
        5U, 75U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
        75U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c41_covrtInstance, 5U, 75U, 0U, (real_T)c41_i2, 0.0, 0,
         0U, c41_i2 == 0) != 0U) != 0U);
      if (c41_d_out) {
        chartInstance->c41_JITTransitionAnimation[75U] = 1U;
        switch (chartInstance->c41_d_is_PRO) {
         case c41_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 55, 1,
                            c41_IN_ACTION_1);
          chartInstance->c41_d_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         case c41_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 55, 1,
                            c41_IN_DELAY);
          chartInstance->c41_d_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         case c41_IN_READY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 55, 1,
                            c41_IN_READY);
          chartInstance->c41_d_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 55, 1, 0);
          chartInstance->c41_d_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c41_j_is_active_PRO = 0U;
        chartInstance->c41_is_MSG_INT_TEMP_HIGH_WA = c41_IN_NO_ACTIVE_CHILD;
        chartInstance->c41_is_MSG_INT_TEMP_HIGH_WA = c41_b_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
          (chartInstance->S, 15062U, 10, 13, 338U, (int32_T)MSG_INT_TEMP_HIGH_WA,
           0, 129)] = false;
      } else {
        switch (chartInstance->c41_d_is_PRO) {
         case c41_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 55, 0,
                            c41_IN_ACTION_1);
          break;

         case c41_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 55, 0,
                            c41_IN_DELAY);
          c41_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 74U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 74U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
                74U, 0U, chartInstance->c41_LMSG_INT_TEMP_HIGH_WA, 1.0, -1, 0U,
                chartInstance->c41_LMSG_INT_TEMP_HIGH_WA == 1.0) != 0U)) != 0U);
          if (c41_e_out) {
            chartInstance->c41_JITTransitionAnimation[74U] = 1U;
            chartInstance->c41_d_is_PRO = c41_IN_NO_ACTIVE_CHILD;
            chartInstance->c41_d_is_PRO = c41_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 15070U, (real_T)
              (uint32_T)((*chartInstance->c41_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 15070U, 0, 5, 0U, (int32_T)
                          P_MSG_INT_TEMP_HIGH_WA, 0, 599)] * TICK_100), 0.0);
            c41_c_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
              76U, 0, (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
            if (c41_c_temp) {
              c41_u = (uint32_T)((*chartInstance->c41_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                15070U, 6, 5, 0U, (int32_T)P_MSG_INT_TEMP_HIGH_WA, 0, 599)] *
                                 TICK_100);
              c41_c_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance,
                5U, 76U, 1, (chartInstance->c41_temporalCounter_i5 >= c41_u) !=
                0U);
            }

            c41_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 76U, 0U, c41_c_temp != 0U);
            if (c41_g_out) {
              chartInstance->c41_JITTransitionAnimation[76U] = 1U;
              chartInstance->c41_d_is_PRO = c41_IN_NO_ACTIVE_CHILD;
              chartInstance->c41_d_is_PRO = c41_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
                (chartInstance->S, 15072U, 14, 13, 338U, (int32_T)
                 MSG_INT_TEMP_HIGH_WA, 0, 129)] = true;
            }
          }
          break;

         case c41_IN_READY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 55, 0,
                            c41_IN_READY);
          c41_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 77U, 0U, covrtCondUpdateFcn
             (chartInstance->c41_covrtInstance, 5U, 77U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
               77U, 0U, chartInstance->c41_LMSG_INT_TEMP_HIGH_WA, 1.0, -1, 0U,
               chartInstance->c41_LMSG_INT_TEMP_HIGH_WA == 1.0) != 0U) != 0U);
          if (c41_f_out) {
            chartInstance->c41_JITTransitionAnimation[77U] = 1U;
            chartInstance->c41_d_is_PRO = c41_IN_NO_ACTIVE_CHILD;
            chartInstance->c41_d_is_PRO = c41_IN_DELAY;
            chartInstance->c41_temporalCounter_i5 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 55, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c41_d_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c41_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 53, 0,
                      c41_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15230U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c41_b_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 136U,
      0, (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
    if (c41_b_temp) {
      c41_b_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 136U,
        1, (chartInstance->c41_temporalCounter_i5 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c41_c_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      136U, 0U, c41_b_temp != 0U);
    if (c41_c_out) {
      chartInstance->c41_JITTransitionAnimation[136U] = 1U;
      chartInstance->c41_is_MSG_INT_TEMP_HIGH_WA = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_INT_TEMP_HIGH_WA = c41_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
        (chartInstance->S, 15062U, 10, 13, 338U, (int32_T)MSG_INT_TEMP_HIGH_WA,
         0, 129)] = false;
    }
    break;

   case c41_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 53, 0, c41_b_IN_INIT);
    c41_i1 = (int16_T)(*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15073U, 1, 6, 0U, (int32_T)P_MSG_INT_TEMP_HIGH_WA, 0,
       599)];
    c41_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      78U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 78U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      78U, 0U, (real_T)c41_i1, 1.0, 0, 0U, c41_i1 == 1) != 0U) != 0U);
    if (c41_out) {
      chartInstance->c41_JITTransitionAnimation[78U] = 1U;
      chartInstance->c41_is_MSG_INT_TEMP_HIGH_WA = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_INT_TEMP_HIGH_WA = c41_IN_CKECK;
      chartInstance->c41_j_is_active_PRO = 1U;
      chartInstance->c41_JITTransitionAnimation[79U] = 1U;
      chartInstance->c41_d_is_PRO = c41_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 53, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c41_is_MSG_INT_TEMP_HIGH_WA = c41_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c41_MSG_INT_TEMP_HIGH_CRI(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c41_u;
  int16_T c41_i;
  int16_T c41_i1;
  int16_T c41_i2;
  boolean_T c41_b_out;
  boolean_T c41_b_temp;
  boolean_T c41_c_out;
  boolean_T c41_c_temp;
  boolean_T c41_d_out;
  boolean_T c41_e_out;
  boolean_T c41_f_out;
  boolean_T c41_g_out;
  boolean_T c41_out;
  boolean_T c41_temp;
  switch (chartInstance->c41_is_MSG_INT_TEMP_HIGH_CRI) {
   case c41_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 45, 0, c41_IN_CKECK);
    c41_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
      (chartInstance->S, 15083U, 1, 13, 338U, (int32_T)MSG_INT_TEMP_HIGH_CRI, 0,
       129)];
    c41_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 81U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      81U, 0U, (real_T)c41_i, 1.0, 0, 0U, c41_i == 1) != 0U);
    if (c41_temp) {
      c41_temp = !covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 81U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c41_covrtInstance, 5U, 81U, 1U,
         chartInstance->c41_LMSG_INT_TEMP_HIGH_CRI, 1.0, -1, 0U,
         chartInstance->c41_LMSG_INT_TEMP_HIGH_CRI == 1.0) != 0U);
    }

    c41_b_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      81U, 0U, c41_temp != 0U);
    if (c41_b_out) {
      chartInstance->c41_JITTransitionAnimation[81U] = 1U;
      switch (chartInstance->c41_h_is_PRO) {
       case c41_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 47, 1,
                          c41_IN_ACTION_1);
        chartInstance->c41_h_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       case c41_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 47, 1,
                          c41_IN_DELAY);
        chartInstance->c41_h_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       case c41_IN_READY:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 47, 1,
                          c41_IN_READY);
        chartInstance->c41_h_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 47, 1, 0);
        chartInstance->c41_h_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c41_k_is_active_PRO = 0U;
      chartInstance->c41_is_MSG_INT_TEMP_HIGH_CRI = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_INT_TEMP_HIGH_CRI = c41_IN_DELAY_SET;
      chartInstance->c41_temporalCounter_i9 = 0U;
    } else {
      c41_i2 = (int16_T)(*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 15085U, 1, 6, 0U, (int32_T)P_MSG_INT_TEMP_HIGH_CRI, 0,
         599)];
      c41_d_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance,
        5U, 83U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
        83U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c41_covrtInstance, 5U, 83U, 0U, (real_T)c41_i2, 0.0, 0,
         0U, c41_i2 == 0) != 0U) != 0U);
      if (c41_d_out) {
        chartInstance->c41_JITTransitionAnimation[83U] = 1U;
        switch (chartInstance->c41_h_is_PRO) {
         case c41_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 47, 1,
                            c41_IN_ACTION_1);
          chartInstance->c41_h_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         case c41_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 47, 1,
                            c41_IN_DELAY);
          chartInstance->c41_h_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         case c41_IN_READY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 47, 1,
                            c41_IN_READY);
          chartInstance->c41_h_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 47, 1, 0);
          chartInstance->c41_h_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c41_k_is_active_PRO = 0U;
        chartInstance->c41_is_MSG_INT_TEMP_HIGH_CRI = c41_IN_NO_ACTIVE_CHILD;
        chartInstance->c41_is_MSG_INT_TEMP_HIGH_CRI = c41_b_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
          (chartInstance->S, 15078U, 10, 13, 338U, (int32_T)
           MSG_INT_TEMP_HIGH_CRI, 0, 129)] = false;
      } else {
        switch (chartInstance->c41_h_is_PRO) {
         case c41_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 47, 0,
                            c41_IN_ACTION_1);
          break;

         case c41_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 47, 0,
                            c41_IN_DELAY);
          c41_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 82U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 82U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
                82U, 0U, chartInstance->c41_LMSG_INT_TEMP_HIGH_CRI, 1.0, -1, 0U,
                chartInstance->c41_LMSG_INT_TEMP_HIGH_CRI == 1.0) != 0U)) != 0U);
          if (c41_e_out) {
            chartInstance->c41_JITTransitionAnimation[82U] = 1U;
            chartInstance->c41_h_is_PRO = c41_IN_NO_ACTIVE_CHILD;
            chartInstance->c41_h_is_PRO = c41_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 15086U, (real_T)
              (uint32_T)((*chartInstance->c41_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 15086U, 0, 5, 0U, (int32_T)
                          P_MSG_INT_TEMP_HIGH_CRI, 0, 599)] * TICK_100), 0.0);
            c41_c_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
              84U, 0, (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
            if (c41_c_temp) {
              c41_u = (uint32_T)((*chartInstance->c41_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                15086U, 6, 5, 0U, (int32_T)P_MSG_INT_TEMP_HIGH_CRI, 0, 599)] *
                                 TICK_100);
              c41_c_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance,
                5U, 84U, 1, (chartInstance->c41_temporalCounter_i9 >= c41_u) !=
                0U);
            }

            c41_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 84U, 0U, c41_c_temp != 0U);
            if (c41_g_out) {
              chartInstance->c41_JITTransitionAnimation[84U] = 1U;
              chartInstance->c41_h_is_PRO = c41_IN_NO_ACTIVE_CHILD;
              chartInstance->c41_h_is_PRO = c41_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
                (chartInstance->S, 15088U, 14, 13, 338U, (int32_T)
                 MSG_INT_TEMP_HIGH_CRI, 0, 129)] = true;
            }
          }
          break;

         case c41_IN_READY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 47, 0,
                            c41_IN_READY);
          c41_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 85U, 0U, covrtCondUpdateFcn
             (chartInstance->c41_covrtInstance, 5U, 85U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
               85U, 0U, chartInstance->c41_LMSG_INT_TEMP_HIGH_CRI, 1.0, -1, 0U,
               chartInstance->c41_LMSG_INT_TEMP_HIGH_CRI == 1.0) != 0U) != 0U);
          if (c41_f_out) {
            chartInstance->c41_JITTransitionAnimation[85U] = 1U;
            chartInstance->c41_h_is_PRO = c41_IN_NO_ACTIVE_CHILD;
            chartInstance->c41_h_is_PRO = c41_IN_DELAY;
            chartInstance->c41_temporalCounter_i9 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 47, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c41_h_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c41_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 45, 0,
                      c41_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15232U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c41_b_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 137U,
      0, (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
    if (c41_b_temp) {
      c41_b_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 137U,
        1, (chartInstance->c41_temporalCounter_i9 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c41_c_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      137U, 0U, c41_b_temp != 0U);
    if (c41_c_out) {
      chartInstance->c41_JITTransitionAnimation[137U] = 1U;
      chartInstance->c41_is_MSG_INT_TEMP_HIGH_CRI = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_INT_TEMP_HIGH_CRI = c41_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
        (chartInstance->S, 15078U, 10, 13, 338U, (int32_T)MSG_INT_TEMP_HIGH_CRI,
         0, 129)] = false;
    }
    break;

   case c41_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 45, 0, c41_b_IN_INIT);
    c41_i1 = (int16_T)(*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15089U, 1, 6, 0U, (int32_T)P_MSG_INT_TEMP_HIGH_CRI, 0,
       599)];
    c41_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      86U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 86U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      86U, 0U, (real_T)c41_i1, 1.0, 0, 0U, c41_i1 == 1) != 0U) != 0U);
    if (c41_out) {
      chartInstance->c41_JITTransitionAnimation[86U] = 1U;
      chartInstance->c41_is_MSG_INT_TEMP_HIGH_CRI = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_INT_TEMP_HIGH_CRI = c41_IN_CKECK;
      chartInstance->c41_k_is_active_PRO = 1U;
      chartInstance->c41_JITTransitionAnimation[87U] = 1U;
      chartInstance->c41_h_is_PRO = c41_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 45, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c41_is_MSG_INT_TEMP_HIGH_CRI = c41_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c41_MSG_INT_ERR(SFc41_ECU_baseline_SInstanceStruct *chartInstance)
{
  uint32_T c41_u;
  int16_T c41_i;
  int16_T c41_i1;
  int16_T c41_i2;
  boolean_T c41_b_out;
  boolean_T c41_b_temp;
  boolean_T c41_c_out;
  boolean_T c41_c_temp;
  boolean_T c41_d_out;
  boolean_T c41_e_out;
  boolean_T c41_f_out;
  boolean_T c41_g_out;
  boolean_T c41_out;
  boolean_T c41_temp;
  switch (chartInstance->c41_is_MSG_INT_ERR) {
   case c41_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 37, 0, c41_IN_CKECK);
    c41_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
      (chartInstance->S, 15099U, 1, 13, 338U, (int32_T)MSG_INT_ERR, 0, 129)];
    c41_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 89U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      89U, 0U, (real_T)c41_i, 1.0, 0, 0U, c41_i == 1) != 0U);
    if (c41_temp) {
      c41_temp = !covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 89U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c41_covrtInstance, 5U, 89U, 1U,
         chartInstance->c41_LMSG_INT_ERR, 1.0, -1, 0U,
         chartInstance->c41_LMSG_INT_ERR == 1.0) != 0U);
    }

    c41_b_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      89U, 0U, c41_temp != 0U);
    if (c41_b_out) {
      chartInstance->c41_JITTransitionAnimation[89U] = 1U;
      switch (chartInstance->c41_l_is_PRO) {
       case c41_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 39, 1,
                          c41_IN_ACTION_1);
        chartInstance->c41_l_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       case c41_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 39, 1,
                          c41_IN_DELAY);
        chartInstance->c41_l_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       case c41_IN_READY:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 39, 1,
                          c41_IN_READY);
        chartInstance->c41_l_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 39, 1, 0);
        chartInstance->c41_l_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c41_l_is_active_PRO = 0U;
      chartInstance->c41_is_MSG_INT_ERR = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_INT_ERR = c41_IN_DELAY_SET;
      chartInstance->c41_temporalCounter_i13 = 0U;
    } else {
      c41_i2 = (int16_T)(*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 15101U, 1, 6, 0U, (int32_T)P_MSG_INT_ERR, 0, 599)];
      c41_d_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance,
        5U, 91U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
        91U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c41_covrtInstance, 5U, 91U, 0U, (real_T)c41_i2, 0.0, 0,
         0U, c41_i2 == 0) != 0U) != 0U);
      if (c41_d_out) {
        chartInstance->c41_JITTransitionAnimation[91U] = 1U;
        switch (chartInstance->c41_l_is_PRO) {
         case c41_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 39, 1,
                            c41_IN_ACTION_1);
          chartInstance->c41_l_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         case c41_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 39, 1,
                            c41_IN_DELAY);
          chartInstance->c41_l_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         case c41_IN_READY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 39, 1,
                            c41_IN_READY);
          chartInstance->c41_l_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 39, 1, 0);
          chartInstance->c41_l_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c41_l_is_active_PRO = 0U;
        chartInstance->c41_is_MSG_INT_ERR = c41_IN_NO_ACTIVE_CHILD;
        chartInstance->c41_is_MSG_INT_ERR = c41_b_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
          (chartInstance->S, 15094U, 10, 13, 338U, (int32_T)MSG_INT_ERR, 0, 129)]
          = false;
      } else {
        switch (chartInstance->c41_l_is_PRO) {
         case c41_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 39, 0,
                            c41_IN_ACTION_1);
          break;

         case c41_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 39, 0,
                            c41_IN_DELAY);
          c41_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 90U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 90U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
                90U, 0U, chartInstance->c41_LMSG_INT_ERR, 1.0, -1, 0U,
                chartInstance->c41_LMSG_INT_ERR == 1.0) != 0U)) != 0U);
          if (c41_e_out) {
            chartInstance->c41_JITTransitionAnimation[90U] = 1U;
            chartInstance->c41_l_is_PRO = c41_IN_NO_ACTIVE_CHILD;
            chartInstance->c41_l_is_PRO = c41_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 15102U, (real_T)
              (uint32_T)((*chartInstance->c41_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 15102U, 0, 5, 0U, (int32_T)
                          P_MSG_INT_ERR, 0, 599)] * TICK_100), 0.0);
            c41_c_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
              92U, 0, (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
            if (c41_c_temp) {
              c41_u = (uint32_T)((*chartInstance->c41_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                15102U, 6, 5, 0U, (int32_T)P_MSG_INT_ERR, 0, 599)] * TICK_100);
              c41_c_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance,
                5U, 92U, 1, (chartInstance->c41_temporalCounter_i13 >= c41_u) !=
                0U);
            }

            c41_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 92U, 0U, c41_c_temp != 0U);
            if (c41_g_out) {
              chartInstance->c41_JITTransitionAnimation[92U] = 1U;
              chartInstance->c41_l_is_PRO = c41_IN_NO_ACTIVE_CHILD;
              chartInstance->c41_l_is_PRO = c41_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
                (chartInstance->S, 15104U, 14, 13, 338U, (int32_T)MSG_INT_ERR, 0,
                 129)] = true;
            }
          }
          break;

         case c41_IN_READY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 39, 0,
                            c41_IN_READY);
          c41_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 93U, 0U, covrtCondUpdateFcn
             (chartInstance->c41_covrtInstance, 5U, 93U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
               93U, 0U, chartInstance->c41_LMSG_INT_ERR, 1.0, -1, 0U,
               chartInstance->c41_LMSG_INT_ERR == 1.0) != 0U) != 0U);
          if (c41_f_out) {
            chartInstance->c41_JITTransitionAnimation[93U] = 1U;
            chartInstance->c41_l_is_PRO = c41_IN_NO_ACTIVE_CHILD;
            chartInstance->c41_l_is_PRO = c41_IN_DELAY;
            chartInstance->c41_temporalCounter_i13 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 39, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c41_l_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c41_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 37, 0,
                      c41_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15234U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c41_b_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 138U,
      0, (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
    if (c41_b_temp) {
      c41_b_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 138U,
        1, (chartInstance->c41_temporalCounter_i13 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c41_c_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      138U, 0U, c41_b_temp != 0U);
    if (c41_c_out) {
      chartInstance->c41_JITTransitionAnimation[138U] = 1U;
      chartInstance->c41_is_MSG_INT_ERR = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_INT_ERR = c41_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
        (chartInstance->S, 15094U, 10, 13, 338U, (int32_T)MSG_INT_ERR, 0, 129)] =
        false;
    }
    break;

   case c41_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 37, 0, c41_b_IN_INIT);
    c41_i1 = (int16_T)(*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15105U, 1, 6, 0U, (int32_T)P_MSG_INT_ERR, 0, 599)];
    c41_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      94U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 94U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      94U, 0U, (real_T)c41_i1, 1.0, 0, 0U, c41_i1 == 1) != 0U) != 0U);
    if (c41_out) {
      chartInstance->c41_JITTransitionAnimation[94U] = 1U;
      chartInstance->c41_is_MSG_INT_ERR = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_INT_ERR = c41_IN_CKECK;
      chartInstance->c41_l_is_active_PRO = 1U;
      chartInstance->c41_JITTransitionAnimation[95U] = 1U;
      chartInstance->c41_l_is_PRO = c41_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 37, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c41_is_MSG_INT_ERR = c41_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c41_MSG_CAN2_COM_FT(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c41_u;
  int16_T c41_i;
  int16_T c41_i1;
  int16_T c41_i2;
  boolean_T c41_b_out;
  boolean_T c41_b_temp;
  boolean_T c41_c_out;
  boolean_T c41_c_temp;
  boolean_T c41_d_out;
  boolean_T c41_e_out;
  boolean_T c41_f_out;
  boolean_T c41_g_out;
  boolean_T c41_out;
  boolean_T c41_temp;
  switch (chartInstance->c41_is_MSG_CAN2_COM_FT) {
   case c41_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 21, 0, c41_IN_CKECK);
    c41_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
      (chartInstance->S, 15115U, 1, 13, 338U, (int32_T)MSG_CAN2_COM_FT, 0, 129)];
    c41_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 97U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      97U, 0U, (real_T)c41_i, 1.0, 0, 0U, c41_i == 1) != 0U);
    if (c41_temp) {
      c41_temp = !covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 97U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c41_covrtInstance, 5U, 97U, 1U,
         chartInstance->c41_LMSG_CAN2_COM_FT, 1.0, -1, 0U,
         chartInstance->c41_LMSG_CAN2_COM_FT == 1.0) != 0U);
    }

    c41_b_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      97U, 0U, c41_temp != 0U);
    if (c41_b_out) {
      chartInstance->c41_JITTransitionAnimation[97U] = 1U;
      switch (chartInstance->c41_e_is_PRO) {
       case c41_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 23, 1,
                          c41_IN_ACTION_1);
        chartInstance->c41_e_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       case c41_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 23, 1,
                          c41_IN_DELAY);
        chartInstance->c41_e_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       case c41_IN_READY:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 23, 1,
                          c41_IN_READY);
        chartInstance->c41_e_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 23, 1, 0);
        chartInstance->c41_e_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c41_m_is_active_PRO = 0U;
      chartInstance->c41_is_MSG_CAN2_COM_FT = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_CAN2_COM_FT = c41_IN_DELAY_SET;
      chartInstance->c41_temporalCounter_i6 = 0U;
    } else {
      c41_i2 = (int16_T)(*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 15117U, 1, 6, 0U, (int32_T)P_MSG_CAN2_COM_FT, 0, 599)];
      c41_d_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance,
        5U, 99U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
        99U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c41_covrtInstance, 5U, 99U, 0U, (real_T)c41_i2, 0.0, 0,
         0U, c41_i2 == 0) != 0U) != 0U);
      if (c41_d_out) {
        chartInstance->c41_JITTransitionAnimation[99U] = 1U;
        switch (chartInstance->c41_e_is_PRO) {
         case c41_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 23, 1,
                            c41_IN_ACTION_1);
          chartInstance->c41_e_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         case c41_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 23, 1,
                            c41_IN_DELAY);
          chartInstance->c41_e_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         case c41_IN_READY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 23, 1,
                            c41_IN_READY);
          chartInstance->c41_e_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 23, 1, 0);
          chartInstance->c41_e_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c41_m_is_active_PRO = 0U;
        chartInstance->c41_is_MSG_CAN2_COM_FT = c41_IN_NO_ACTIVE_CHILD;
        chartInstance->c41_is_MSG_CAN2_COM_FT = c41_b_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
          (chartInstance->S, 15110U, 10, 13, 338U, (int32_T)MSG_CAN2_COM_FT, 0,
           129)] = false;
      } else {
        switch (chartInstance->c41_e_is_PRO) {
         case c41_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 23, 0,
                            c41_IN_ACTION_1);
          break;

         case c41_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 23, 0,
                            c41_IN_DELAY);
          c41_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 98U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 98U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
                98U, 0U, chartInstance->c41_LMSG_CAN2_COM_FT, 1.0, -1, 0U,
                chartInstance->c41_LMSG_CAN2_COM_FT == 1.0) != 0U)) != 0U);
          if (c41_e_out) {
            chartInstance->c41_JITTransitionAnimation[98U] = 1U;
            chartInstance->c41_e_is_PRO = c41_IN_NO_ACTIVE_CHILD;
            chartInstance->c41_e_is_PRO = c41_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 15118U, (real_T)
              (uint32_T)((*chartInstance->c41_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 15118U, 0, 5, 0U, (int32_T)
                          P_MSG_CAN2_COM_FT, 0, 599)] * TICK_100), 0.0);
            c41_c_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
              100U, 0, (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
            if (c41_c_temp) {
              c41_u = (uint32_T)((*chartInstance->c41_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                15118U, 6, 5, 0U, (int32_T)P_MSG_CAN2_COM_FT, 0, 599)] *
                                 TICK_100);
              c41_c_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance,
                5U, 100U, 1, (chartInstance->c41_temporalCounter_i6 >= c41_u) !=
                0U);
            }

            c41_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 100U, 0U, c41_c_temp != 0U);
            if (c41_g_out) {
              chartInstance->c41_JITTransitionAnimation[100U] = 1U;
              chartInstance->c41_e_is_PRO = c41_IN_NO_ACTIVE_CHILD;
              chartInstance->c41_e_is_PRO = c41_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
                (chartInstance->S, 15120U, 14, 13, 338U, (int32_T)
                 MSG_CAN2_COM_FT, 0, 129)] = true;
            }
          }
          break;

         case c41_IN_READY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 23, 0,
                            c41_IN_READY);
          c41_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 101U, 0U, covrtCondUpdateFcn
             (chartInstance->c41_covrtInstance, 5U, 101U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
               101U, 0U, chartInstance->c41_LMSG_CAN2_COM_FT, 1.0, -1, 0U,
               chartInstance->c41_LMSG_CAN2_COM_FT == 1.0) != 0U) != 0U);
          if (c41_f_out) {
            chartInstance->c41_JITTransitionAnimation[101U] = 1U;
            chartInstance->c41_e_is_PRO = c41_IN_NO_ACTIVE_CHILD;
            chartInstance->c41_e_is_PRO = c41_IN_DELAY;
            chartInstance->c41_temporalCounter_i6 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 23, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c41_e_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c41_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 21, 0,
                      c41_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15236U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c41_b_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 139U,
      0, (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
    if (c41_b_temp) {
      c41_b_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 139U,
        1, (chartInstance->c41_temporalCounter_i6 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c41_c_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      139U, 0U, c41_b_temp != 0U);
    if (c41_c_out) {
      chartInstance->c41_JITTransitionAnimation[139U] = 1U;
      chartInstance->c41_is_MSG_CAN2_COM_FT = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_CAN2_COM_FT = c41_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
        (chartInstance->S, 15110U, 10, 13, 338U, (int32_T)MSG_CAN2_COM_FT, 0,
         129)] = false;
    }
    break;

   case c41_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 21, 0, c41_b_IN_INIT);
    c41_i1 = (int16_T)(*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15121U, 1, 6, 0U, (int32_T)P_MSG_CAN2_COM_FT, 0, 599)];
    c41_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      102U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 102U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      102U, 0U, (real_T)c41_i1, 1.0, 0, 0U, c41_i1 == 1) != 0U) != 0U);
    if (c41_out) {
      chartInstance->c41_JITTransitionAnimation[102U] = 1U;
      chartInstance->c41_is_MSG_CAN2_COM_FT = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_CAN2_COM_FT = c41_IN_CKECK;
      chartInstance->c41_m_is_active_PRO = 1U;
      chartInstance->c41_JITTransitionAnimation[103U] = 1U;
      chartInstance->c41_e_is_PRO = c41_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 21, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c41_is_MSG_CAN2_COM_FT = c41_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c41_MSG_CAN3_COM_FT(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c41_u;
  int16_T c41_i;
  int16_T c41_i1;
  int16_T c41_i2;
  boolean_T c41_b_out;
  boolean_T c41_b_temp;
  boolean_T c41_c_out;
  boolean_T c41_c_temp;
  boolean_T c41_d_out;
  boolean_T c41_e_out;
  boolean_T c41_f_out;
  boolean_T c41_g_out;
  boolean_T c41_out;
  boolean_T c41_temp;
  switch (chartInstance->c41_is_MSG_CAN3_COM_FT) {
   case c41_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 29, 0, c41_IN_CKECK);
    c41_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
      (chartInstance->S, 15131U, 1, 13, 338U, (int32_T)MSG_CAN3_COM_FT, 0, 129)];
    c41_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 105U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      105U, 0U, (real_T)c41_i, 1.0, 0, 0U, c41_i == 1) != 0U);
    if (c41_temp) {
      c41_temp = !covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 105U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c41_covrtInstance, 5U, 105U, 1U,
         chartInstance->c41_LMSG_CAN3_COM_FT, 1.0, -1, 0U,
         chartInstance->c41_LMSG_CAN3_COM_FT == 1.0) != 0U);
    }

    c41_b_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      105U, 0U, c41_temp != 0U);
    if (c41_b_out) {
      chartInstance->c41_JITTransitionAnimation[105U] = 1U;
      switch (chartInstance->c41_i_is_PRO) {
       case c41_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 31, 1,
                          c41_IN_ACTION_1);
        chartInstance->c41_i_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       case c41_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 31, 1,
                          c41_IN_DELAY);
        chartInstance->c41_i_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       case c41_IN_READY:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 31, 1,
                          c41_IN_READY);
        chartInstance->c41_i_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 31, 1, 0);
        chartInstance->c41_i_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c41_n_is_active_PRO = 0U;
      chartInstance->c41_is_MSG_CAN3_COM_FT = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_CAN3_COM_FT = c41_IN_DELAY_SET;
      chartInstance->c41_temporalCounter_i10 = 0U;
    } else {
      c41_i2 = (int16_T)(*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 15133U, 1, 6, 0U, (int32_T)P_MSG_CAN3_COM_FT, 0, 599)];
      c41_d_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance,
        5U, 107U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
        107U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c41_covrtInstance, 5U, 107U, 0U, (real_T)c41_i2, 0.0, 0,
         0U, c41_i2 == 0) != 0U) != 0U);
      if (c41_d_out) {
        chartInstance->c41_JITTransitionAnimation[107U] = 1U;
        switch (chartInstance->c41_i_is_PRO) {
         case c41_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 31, 1,
                            c41_IN_ACTION_1);
          chartInstance->c41_i_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         case c41_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 31, 1,
                            c41_IN_DELAY);
          chartInstance->c41_i_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         case c41_IN_READY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 31, 1,
                            c41_IN_READY);
          chartInstance->c41_i_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 31, 1, 0);
          chartInstance->c41_i_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c41_n_is_active_PRO = 0U;
        chartInstance->c41_is_MSG_CAN3_COM_FT = c41_IN_NO_ACTIVE_CHILD;
        chartInstance->c41_is_MSG_CAN3_COM_FT = c41_b_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
          (chartInstance->S, 15126U, 10, 13, 338U, (int32_T)MSG_CAN3_COM_FT, 0,
           129)] = false;
      } else {
        switch (chartInstance->c41_i_is_PRO) {
         case c41_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 31, 0,
                            c41_IN_ACTION_1);
          break;

         case c41_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 31, 0,
                            c41_IN_DELAY);
          c41_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 106U, 0U,
             (!covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 106U, 0,
               (boolean_T)covrtRelationalopUpdateFcn
               (chartInstance->c41_covrtInstance, 5U, 106U, 0U,
                chartInstance->c41_LMSG_CAN3_COM_FT, 1.0, -1, 0U,
                chartInstance->c41_LMSG_CAN3_COM_FT == 1.0) != 0U)) != 0U);
          if (c41_e_out) {
            chartInstance->c41_JITTransitionAnimation[106U] = 1U;
            chartInstance->c41_i_is_PRO = c41_IN_NO_ACTIVE_CHILD;
            chartInstance->c41_i_is_PRO = c41_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 15134U, (real_T)
              (uint32_T)((*chartInstance->c41_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 15134U, 0, 5, 0U, (int32_T)
                          P_MSG_CAN3_COM_FT, 0, 599)] * TICK_100), 0.0);
            c41_c_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
              108U, 0, (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
            if (c41_c_temp) {
              c41_u = (uint32_T)((*chartInstance->c41_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                15134U, 6, 5, 0U, (int32_T)P_MSG_CAN3_COM_FT, 0, 599)] *
                                 TICK_100);
              c41_c_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance,
                5U, 108U, 1, (chartInstance->c41_temporalCounter_i10 >= c41_u)
                != 0U);
            }

            c41_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 108U, 0U, c41_c_temp != 0U);
            if (c41_g_out) {
              chartInstance->c41_JITTransitionAnimation[108U] = 1U;
              chartInstance->c41_i_is_PRO = c41_IN_NO_ACTIVE_CHILD;
              chartInstance->c41_i_is_PRO = c41_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
                (chartInstance->S, 15136U, 14, 13, 338U, (int32_T)
                 MSG_CAN3_COM_FT, 0, 129)] = true;
            }
          }
          break;

         case c41_IN_READY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 31, 0,
                            c41_IN_READY);
          c41_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 109U, 0U, covrtCondUpdateFcn
             (chartInstance->c41_covrtInstance, 5U, 109U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
               109U, 0U, chartInstance->c41_LMSG_CAN3_COM_FT, 1.0, -1, 0U,
               chartInstance->c41_LMSG_CAN3_COM_FT == 1.0) != 0U) != 0U);
          if (c41_f_out) {
            chartInstance->c41_JITTransitionAnimation[109U] = 1U;
            chartInstance->c41_i_is_PRO = c41_IN_NO_ACTIVE_CHILD;
            chartInstance->c41_i_is_PRO = c41_IN_DELAY;
            chartInstance->c41_temporalCounter_i10 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 31, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c41_i_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c41_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 29, 0,
                      c41_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15238U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c41_b_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 140U,
      0, (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
    if (c41_b_temp) {
      c41_b_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 140U,
        1, (chartInstance->c41_temporalCounter_i10 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c41_c_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      140U, 0U, c41_b_temp != 0U);
    if (c41_c_out) {
      chartInstance->c41_JITTransitionAnimation[140U] = 1U;
      chartInstance->c41_is_MSG_CAN3_COM_FT = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_CAN3_COM_FT = c41_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
        (chartInstance->S, 15126U, 10, 13, 338U, (int32_T)MSG_CAN3_COM_FT, 0,
         129)] = false;
    }
    break;

   case c41_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 29, 0, c41_b_IN_INIT);
    c41_i1 = (int16_T)(*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15137U, 1, 6, 0U, (int32_T)P_MSG_CAN3_COM_FT, 0, 599)];
    c41_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      110U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 110U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      110U, 0U, (real_T)c41_i1, 1.0, 0, 0U, c41_i1 == 1) != 0U) != 0U);
    if (c41_out) {
      chartInstance->c41_JITTransitionAnimation[110U] = 1U;
      chartInstance->c41_is_MSG_CAN3_COM_FT = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_CAN3_COM_FT = c41_IN_CKECK;
      chartInstance->c41_n_is_active_PRO = 1U;
      chartInstance->c41_JITTransitionAnimation[111U] = 1U;
      chartInstance->c41_i_is_PRO = c41_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 29, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c41_is_MSG_CAN3_COM_FT = c41_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c41_MSG_MAIN_COM_FT(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c41_u;
  int16_T c41_i;
  int16_T c41_i1;
  int16_T c41_i2;
  boolean_T c41_b_out;
  boolean_T c41_b_temp;
  boolean_T c41_c_out;
  boolean_T c41_c_temp;
  boolean_T c41_d_out;
  boolean_T c41_d_temp;
  boolean_T c41_e_out;
  boolean_T c41_e_temp;
  boolean_T c41_f_out;
  boolean_T c41_f_temp;
  boolean_T c41_g_out;
  boolean_T c41_g_temp;
  boolean_T c41_h_temp;
  boolean_T c41_i_temp;
  boolean_T c41_j_temp;
  boolean_T c41_k_temp;
  boolean_T c41_l_temp;
  boolean_T c41_out;
  boolean_T c41_temp;
  switch (chartInstance->c41_is_MSG_MAIN_COM_FT) {
   case c41_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 77, 0, c41_IN_CKECK);
    c41_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
      (chartInstance->S, 15147U, 1, 13, 338U, (int32_T)MSG_MAIN_COM_FT, 0, 129)];
    c41_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 113U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      113U, 0U, (real_T)c41_i, 1.0, 0, 0U, c41_i == 1) != 0U);
    if (c41_temp) {
      c41_c_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 113U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c41_covrtInstance, 5U, 113U, 1U,
         chartInstance->c41_LMSG_MAIN_COM_FT_1, 1.0, -1, 0U,
         chartInstance->c41_LMSG_MAIN_COM_FT_1 == 1.0) != 0U);
      if (!c41_c_temp) {
        c41_c_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
          113U, 2, (chartInstance->c41_LMSG_MAIN_COM_FT_2 != 0.0) != 0U);
      }

      c41_d_temp = c41_c_temp;
      if (!c41_d_temp) {
        c41_d_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
          113U, 3, (chartInstance->c41_LMSG_MAIN_COM_FT_3 != 0.0) != 0U);
      }

      c41_e_temp = c41_d_temp;
      if (!c41_e_temp) {
        c41_e_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
          113U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c41_covrtInstance, 5U, 113U, 2U,
           chartInstance->c41_LMSG_MAIN_COM_FT_4, 1.0, -1, 0U,
           chartInstance->c41_LMSG_MAIN_COM_FT_4 == 1.0) != 0U);
      }

      c41_temp = !c41_e_temp;
    }

    c41_b_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      113U, 0U, c41_temp != 0U);
    if (c41_b_out) {
      chartInstance->c41_JITTransitionAnimation[113U] = 1U;
      switch (chartInstance->c41_m_is_PRO) {
       case c41_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 79, 1,
                          c41_IN_ACTION_1);
        chartInstance->c41_m_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       case c41_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 79, 1,
                          c41_IN_DELAY);
        chartInstance->c41_m_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       case c41_IN_READY:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 79, 1,
                          c41_IN_READY);
        chartInstance->c41_m_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 79, 1, 0);
        chartInstance->c41_m_is_PRO = c41_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c41_o_is_active_PRO = 0U;
      chartInstance->c41_is_MSG_MAIN_COM_FT = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_MAIN_COM_FT = c41_IN_DELAY_SET;
      chartInstance->c41_temporalCounter_i14 = 0U;
    } else {
      c41_i2 = (int16_T)(*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 15149U, 1, 6, 0U, (int32_T)P_MSG_MAIN_COM_FT, 0, 599)];
      c41_d_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance,
        5U, 115U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
        115U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c41_covrtInstance, 5U, 115U, 0U, (real_T)c41_i2, 0.0, 0,
         0U, c41_i2 == 0) != 0U) != 0U);
      if (c41_d_out) {
        chartInstance->c41_JITTransitionAnimation[115U] = 1U;
        switch (chartInstance->c41_m_is_PRO) {
         case c41_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 79, 1,
                            c41_IN_ACTION_1);
          chartInstance->c41_m_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         case c41_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 79, 1,
                            c41_IN_DELAY);
          chartInstance->c41_m_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         case c41_IN_READY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 79, 1,
                            c41_IN_READY);
          chartInstance->c41_m_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 79, 1, 0);
          chartInstance->c41_m_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c41_o_is_active_PRO = 0U;
        chartInstance->c41_is_MSG_MAIN_COM_FT = c41_IN_NO_ACTIVE_CHILD;
        chartInstance->c41_is_MSG_MAIN_COM_FT = c41_b_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
          (chartInstance->S, 15142U, 10, 13, 338U, (int32_T)MSG_MAIN_COM_FT, 0,
           129)] = false;
      } else {
        switch (chartInstance->c41_m_is_PRO) {
         case c41_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 79, 0,
                            c41_IN_ACTION_1);
          break;

         case c41_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 79, 0,
                            c41_IN_DELAY);
          c41_f_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
            114U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 114U, 0U,
             chartInstance->c41_LMSG_MAIN_COM_FT_1, 1.0, -1, 0U,
             chartInstance->c41_LMSG_MAIN_COM_FT_1 == 1.0) != 0U);
          if (!c41_f_temp) {
            c41_f_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
              114U, 1, (chartInstance->c41_LMSG_MAIN_COM_FT_2 != 0.0) != 0U);
          }

          c41_h_temp = c41_f_temp;
          if (!c41_h_temp) {
            c41_h_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
              114U, 2, (chartInstance->c41_LMSG_MAIN_COM_FT_3 != 0.0) != 0U);
          }

          c41_j_temp = c41_h_temp;
          if (!c41_j_temp) {
            c41_j_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
              114U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 114U, 1U,
               chartInstance->c41_LMSG_MAIN_COM_FT_4, 1.0, -1, 0U,
               chartInstance->c41_LMSG_MAIN_COM_FT_4 == 1.0) != 0U);
          }

          c41_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 114U, 0U, (!c41_j_temp) != 0U);
          if (c41_e_out) {
            chartInstance->c41_JITTransitionAnimation[114U] = 1U;
            chartInstance->c41_m_is_PRO = c41_IN_NO_ACTIVE_CHILD;
            chartInstance->c41_m_is_PRO = c41_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 15150U, (real_T)
              (uint32_T)((*chartInstance->c41_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 15150U, 0, 5, 0U, (int32_T)
                          P_MSG_MAIN_COM_FT, 0, 599)] * TICK_100), 0.0);
            c41_l_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
              116U, 0, (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
            if (c41_l_temp) {
              c41_u = (uint32_T)((*chartInstance->c41_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                15150U, 6, 5, 0U, (int32_T)P_MSG_MAIN_COM_FT, 0, 599)] *
                                 TICK_100);
              c41_l_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance,
                5U, 116U, 1, (chartInstance->c41_temporalCounter_i14 >= c41_u)
                != 0U);
            }

            c41_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 116U, 0U, c41_l_temp != 0U);
            if (c41_g_out) {
              chartInstance->c41_JITTransitionAnimation[116U] = 1U;
              chartInstance->c41_m_is_PRO = c41_IN_NO_ACTIVE_CHILD;
              chartInstance->c41_m_is_PRO = c41_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
                (chartInstance->S, 15152U, 14, 13, 338U, (int32_T)
                 MSG_MAIN_COM_FT, 0, 129)] = true;
            }
          }
          break;

         case c41_IN_READY:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 79, 0,
                            c41_IN_READY);
          c41_g_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
            117U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 117U, 0U,
             chartInstance->c41_LMSG_MAIN_COM_FT_1, 1.0, -1, 0U,
             chartInstance->c41_LMSG_MAIN_COM_FT_1 == 1.0) != 0U);
          if (!c41_g_temp) {
            c41_g_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
              117U, 1, (chartInstance->c41_LMSG_MAIN_COM_FT_2 != 0.0) != 0U);
          }

          c41_i_temp = c41_g_temp;
          if (!c41_i_temp) {
            c41_i_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
              117U, 2, (chartInstance->c41_LMSG_MAIN_COM_FT_3 != 0.0) != 0U);
          }

          c41_k_temp = c41_i_temp;
          if (!c41_k_temp) {
            c41_k_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
              117U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c41_covrtInstance, 5U, 117U, 1U,
               chartInstance->c41_LMSG_MAIN_COM_FT_4, 1.0, -1, 0U,
               chartInstance->c41_LMSG_MAIN_COM_FT_4 == 1.0) != 0U);
          }

          c41_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c41_covrtInstance, 5U, 117U, 0U, c41_k_temp != 0U);
          if (c41_f_out) {
            chartInstance->c41_JITTransitionAnimation[117U] = 1U;
            chartInstance->c41_m_is_PRO = c41_IN_NO_ACTIVE_CHILD;
            chartInstance->c41_m_is_PRO = c41_IN_DELAY;
            chartInstance->c41_temporalCounter_i14 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 79, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c41_m_is_PRO = c41_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c41_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 77, 0,
                      c41_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15240U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c41_b_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 141U,
      0, (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
    if (c41_b_temp) {
      c41_b_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 141U,
        1, (chartInstance->c41_temporalCounter_i14 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c41_c_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      141U, 0U, c41_b_temp != 0U);
    if (c41_c_out) {
      chartInstance->c41_JITTransitionAnimation[141U] = 1U;
      chartInstance->c41_is_MSG_MAIN_COM_FT = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_MAIN_COM_FT = c41_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
        (chartInstance->S, 15142U, 10, 13, 338U, (int32_T)MSG_MAIN_COM_FT, 0,
         129)] = false;
    }
    break;

   case c41_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 77, 0, c41_b_IN_INIT);
    c41_i1 = (int16_T)(*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 15153U, 1, 6, 0U, (int32_T)P_MSG_MAIN_COM_FT, 0, 599)];
    c41_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      118U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 118U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      118U, 0U, (real_T)c41_i1, 1.0, 0, 0U, c41_i1 == 1) != 0U) != 0U);
    if (c41_out) {
      chartInstance->c41_JITTransitionAnimation[118U] = 1U;
      chartInstance->c41_is_MSG_MAIN_COM_FT = c41_IN_NO_ACTIVE_CHILD;
      chartInstance->c41_is_MSG_MAIN_COM_FT = c41_IN_CKECK;
      chartInstance->c41_o_is_active_PRO = 1U;
      chartInstance->c41_JITTransitionAnimation[119U] = 1U;
      chartInstance->c41_m_is_PRO = c41_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 77, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c41_is_MSG_MAIN_COM_FT = c41_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c41_GRU_LIMIT_SW_GRU(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c41_b_out;
  boolean_T c41_c_out;
  boolean_T c41_out;
  boolean_T c41_temp;
  switch (chartInstance->c41_is_GRU_LIMIT_SW_GRU) {
   case c41_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 0, 0, c41_IN_INIT);
    sf_temporal_value_range_check_min(chartInstance->S, 15182U, 2.0, 0.0);
    c41_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 122U, 0,
      (chartInstance->c41_sfEvent == c41_event_Timer) != 0U);
    if (c41_temp) {
      c41_temp = covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U, 122U,
        1, (chartInstance->c41_temporalCounter_i1 >= 2) != 0U);
    }

    c41_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance, 5U,
      122U, 0U, c41_temp != 0U);
    if (c41_out) {
      chartInstance->c41_JITTransitionAnimation[122U] = 1U;
      c41_get_ENGINE_CTRL(chartInstance);
      c41_get_ENGINE_CTRL(chartInstance);
      c41_b_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance,
        5U, 121U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
        121U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c41_covrtInstance, 5U, 121U, 0U, (real_T)
         *chartInstance->c41_ENGINE_CTRL_address, 0.0, 0, 0U,
         !*chartInstance->c41_ENGINE_CTRL_address) != 0U) != 0U);
      if (c41_b_out) {
        chartInstance->c41_JITTransitionAnimation[121U] = 1U;
        chartInstance->c41_is_GRU_LIMIT_SW_GRU = c41_IN_NO_ACTIVE_CHILD;
        chartInstance->c41_is_GRU_LIMIT_SW_GRU = c41_IN_VIRTURAL_GAS_VV;
        (*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check(chartInstance->S,
          15188U, 21, 6, 0U, (int32_T)P_MSG_SH_CONF_ERR, 0, 599)] = true;
        (*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check(chartInstance->S,
          15188U, 52, 6, 0U, (int32_T)P_MSG_SH_DI_COM_TO, 0, 599)] = true;
        (*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check(chartInstance->S,
          15188U, 84, 6, 0U, (int32_T)P_MSG_IO_LOCK_ST, 0, 599)] = true;
        (*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check(chartInstance->S,
          15188U, 114, 6, 0U, (int32_T)P_MSG_MEM_FT, 0, 599)] = true;
        (*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check(chartInstance->S,
          15188U, 140, 6, 0U, (int32_T)P_MSG_IN_VOLT_FT, 0, 599)] = true;
        (*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check(chartInstance->S,
          15188U, 170, 6, 0U, (int32_T)P_MSG_SU_VOLT_LOW_FT, 0, 599)] = true;
        (*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check(chartInstance->S,
          15188U, 204, 6, 0U, (int32_T)P_MSG_SU_VOLT_HIGH_FT, 0, 599)] = true;
        (*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check(chartInstance->S,
          15188U, 239, 6, 0U, (int32_T)P_MSG_INT_TEMP_HIGH_WA, 0, 599)] = true;
        (*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check(chartInstance->S,
          15188U, 275, 6, 0U, (int32_T)P_MSG_INT_TEMP_HIGH_CRI, 0, 599)] = true;
        (*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check(chartInstance->S,
          15188U, 312, 6, 0U, (int32_T)P_MSG_INT_ERR, 0, 599)] = true;
        (*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check(chartInstance->S,
          15188U, 339, 6, 0U, (int32_T)P_MSG_CAN2_COM_FT, 0, 599)] = true;
        (*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check(chartInstance->S,
          15188U, 370, 6, 0U, (int32_T)P_MSG_CAN3_COM_FT, 0, 599)] = true;
        (*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check(chartInstance->S,
          15188U, 401, 6, 0U, (int32_T)P_MSG_MAIN_COM_FT, 0, 599)] = true;
        (*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check(chartInstance->S,
          15188U, 432, 6, 0U, (int32_T)P_MSG_BOOST_SU_FT, 0, 599)] = true;
        (*chartInstance->c41_CSF_EN)[sf_eml_array_bounds_check(chartInstance->S,
          15188U, 463, 6, 0U, (int32_T)P_MSG_OUT_FT, 0, 599)] = true;
        chartInstance->c41_LMSG_SH_CONF_ERR_1 = 0.0;
        covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 664U,
                          chartInstance->c41_LMSG_SH_CONF_ERR_1);
        chartInstance->c41_LMSG_SH_CONF_ERR_2 = 0.0;
        covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 665U,
                          chartInstance->c41_LMSG_SH_CONF_ERR_2);
        chartInstance->c41_LMSG_SH_DI_COM_TO = 0.0;
        covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 666U,
                          chartInstance->c41_LMSG_SH_DI_COM_TO);
        chartInstance->c41_LMSG_IO_LOCK_ST = 0.0;
        covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 657U,
                          chartInstance->c41_LMSG_IO_LOCK_ST);
        chartInstance->c41_LMSG_BOOST_SU_FT = 0.0;
        covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 650U,
                          chartInstance->c41_LMSG_BOOST_SU_FT);
        chartInstance->c41_LMSG_MEM_FT = 0.0;
        covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 662U,
                          chartInstance->c41_LMSG_MEM_FT);
        chartInstance->c41_LMSG_OUT_FT = 0.0;
        covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 663U,
                          chartInstance->c41_LMSG_OUT_FT);
        chartInstance->c41_LMSG_IN_VOLT_FT = 0.0;
        covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 656U,
                          chartInstance->c41_LMSG_IN_VOLT_FT);
        chartInstance->c41_LMSG_SU_VOLT_LOW_FT = 0.0;
        covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 668U,
                          chartInstance->c41_LMSG_SU_VOLT_LOW_FT);
        chartInstance->c41_LMSG_SU_VOLT_HIGH_FT = 0.0;
        covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 667U,
                          chartInstance->c41_LMSG_SU_VOLT_HIGH_FT);
        chartInstance->c41_LMSG_INT_TEMP_HIGH_WA = 0.0;
        covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 655U,
                          chartInstance->c41_LMSG_INT_TEMP_HIGH_WA);
        chartInstance->c41_LMSG_INT_TEMP_HIGH_CRI = 0.0;
        covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 654U,
                          chartInstance->c41_LMSG_INT_TEMP_HIGH_CRI);
        chartInstance->c41_LMSG_INT_ERR = 0.0;
        covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 653U,
                          chartInstance->c41_LMSG_INT_ERR);
        chartInstance->c41_LMSG_CAN2_COM_FT = 0.0;
        covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 651U,
                          chartInstance->c41_LMSG_CAN2_COM_FT);
        chartInstance->c41_LMSG_CAN3_COM_FT = 0.0;
        covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 652U,
                          chartInstance->c41_LMSG_CAN3_COM_FT);
        chartInstance->c41_LMSG_MAIN_COM_FT_1 = 0.0;
        covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 658U,
                          chartInstance->c41_LMSG_MAIN_COM_FT_1);
        chartInstance->c41_LMSG_MAIN_COM_FT_2 = 1.0;
        covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 659U,
                          chartInstance->c41_LMSG_MAIN_COM_FT_2);
        chartInstance->c41_LMSG_MAIN_COM_FT_3 = 0.0;
        covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 660U,
                          chartInstance->c41_LMSG_MAIN_COM_FT_3);
        chartInstance->c41_LMSG_MAIN_COM_FT_4 = 1.0;
        covrtSigUpdateFcn(chartInstance->c41_covrtInstance, 661U,
                          chartInstance->c41_LMSG_MAIN_COM_FT_4);
      } else {
        c41_get_ENGINE_CTRL(chartInstance);
        c41_get_ENGINE_CTRL(chartInstance);
        c41_c_out = covrtTransitionDecUpdateFcn(chartInstance->c41_covrtInstance,
          5U, 125U, 0U, covrtCondUpdateFcn(chartInstance->c41_covrtInstance, 5U,
          125U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c41_covrtInstance, 5U, 125U, 0U, (real_T)
           *chartInstance->c41_ENGINE_CTRL_address, 1.0, 0, 0U, (int32_T)
           *chartInstance->c41_ENGINE_CTRL_address) != 0U) != 0U);
        if (c41_c_out) {
          chartInstance->c41_JITTransitionAnimation[125U] = 1U;
          chartInstance->c41_JITTransitionAnimation[120U] = 1U;
          chartInstance->c41_is_GRU_LIMIT_SW_GRU = c41_IN_NO_ACTIVE_CHILD;
          chartInstance->c41_is_GRU_LIMIT_SW_GRU = c41_IN_VIRTURAL_GAS_VV1;
        }
      }
    }
    break;

   case c41_IN_VIRTURAL_GAS_VV:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 0, 0,
                      c41_IN_VIRTURAL_GAS_VV);
    chartInstance->c41_JITTransitionAnimation[124U] = 1U;
    chartInstance->c41_is_GRU_LIMIT_SW_GRU = c41_IN_NO_ACTIVE_CHILD;
    chartInstance->c41_is_GRU_LIMIT_SW_GRU = c41_IN_INIT;
    chartInstance->c41_temporalCounter_i1 = 0U;
    break;

   case c41_IN_VIRTURAL_GAS_VV1:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 0, 0,
                      c41_IN_VIRTURAL_GAS_VV1);
    chartInstance->c41_JITTransitionAnimation[126U] = 1U;
    chartInstance->c41_is_GRU_LIMIT_SW_GRU = c41_IN_NO_ACTIVE_CHILD;
    chartInstance->c41_is_GRU_LIMIT_SW_GRU = c41_IN_INIT;
    chartInstance->c41_temporalCounter_i1 = 0U;
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c41_covrtInstance, 4U, 0, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c41_is_GRU_LIMIT_SW_GRU = c41_IN_NO_ACTIVE_CHILD;
    break;
  }
}

const mxArray *sf_c41_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c41_nameCaptureInfo = NULL;
  c41_nameCaptureInfo = NULL;
  sf_mex_assign(&c41_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c41_nameCaptureInfo;
}

static void c41_broadcast_Timer_c41_ECU_baseline_S
  (SFc41_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c41_sfEvent = c41_event_Timer;
  if (chartInstance->c41_is_active_c41_ECU_baseline_S == 0U) {
    chartInstance->c41_is_active_c41_ECU_baseline_S = 1U;
    chartInstance->c41_is_active_ICM_alarm_message = 1U;
    chartInstance->c41_is_active_MSG_SH_CONF_ERR = 1U;
    chartInstance->c41_JITTransitionAnimation[0U] = 1U;
    chartInstance->c41_is_MSG_SH_CONF_ERR = c41_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
      (chartInstance->S, 14777U, 10, 13, 338U, (int32_T)MSG_SH_CONF_ERR, 0, 129)]
      = false;
    chartInstance->c41_is_active_LMSG_SH_DI_COM_TO = 1U;
    chartInstance->c41_JITTransitionAnimation[8U] = 1U;
    chartInstance->c41_is_LMSG_SH_DI_COM_TO = c41_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
      (chartInstance->S, 14934U, 10, 13, 338U, (int32_T)MSG_SH_DI_COM_TO, 0, 129)]
      = false;
    chartInstance->c41_is_active_MSG_IO_LOCK_ST = 1U;
    chartInstance->c41_JITTransitionAnimation[16U] = 1U;
    chartInstance->c41_is_MSG_IO_LOCK_ST = c41_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
      (chartInstance->S, 14950U, 10, 13, 338U, (int32_T)MSG_IO_LOCK_ST, 0, 129)]
      = false;
    chartInstance->c41_is_active_MSG_BOOST_SU_FT = 1U;
    chartInstance->c41_JITTransitionAnimation[24U] = 1U;
    chartInstance->c41_is_MSG_BOOST_SU_FT = c41_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
      (chartInstance->S, 14966U, 10, 13, 338U, (int32_T)MSG_BOOST_SU_FT, 0, 129)]
      = false;
    chartInstance->c41_is_active_MSG_MEM_FT = 1U;
    chartInstance->c41_JITTransitionAnimation[32U] = 1U;
    chartInstance->c41_is_MSG_MEM_FT = c41_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
      (chartInstance->S, 14982U, 10, 13, 338U, (int32_T)MSG_MEM_FT, 0, 129)] =
      false;
    chartInstance->c41_is_active_MSG_OUT_FT = 1U;
    chartInstance->c41_JITTransitionAnimation[40U] = 1U;
    chartInstance->c41_is_MSG_OUT_FT = c41_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
      (chartInstance->S, 14998U, 10, 13, 338U, (int32_T)MSG_OUT_FT, 0, 129)] =
      false;
    chartInstance->c41_is_active_MSG_IN_VOLT_FT = 1U;
    chartInstance->c41_JITTransitionAnimation[48U] = 1U;
    chartInstance->c41_is_MSG_IN_VOLT_FT = c41_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
      (chartInstance->S, 15014U, 10, 13, 338U, (int32_T)MSG_IN_VOLT_FT, 0, 129)]
      = false;
    chartInstance->c41_is_active_MSG_SU_VOLT_LOW_FT = 1U;
    chartInstance->c41_JITTransitionAnimation[56U] = 1U;
    chartInstance->c41_is_MSG_SU_VOLT_LOW_FT = c41_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
      (chartInstance->S, 15030U, 10, 13, 338U, (int32_T)MSG_SU_VOLT_LOW_FT, 0,
       129)] = false;
    chartInstance->c41_is_active_MSG_SU_VOLT_HIGH_FT = 1U;
    chartInstance->c41_JITTransitionAnimation[64U] = 1U;
    chartInstance->c41_is_MSG_SU_VOLT_HIGH_FT = c41_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
      (chartInstance->S, 15046U, 10, 13, 338U, (int32_T)MSG_SU_VOLT_HIGH_FT, 0,
       129)] = false;
    chartInstance->c41_is_active_MSG_INT_TEMP_HIGH_WA = 1U;
    chartInstance->c41_JITTransitionAnimation[72U] = 1U;
    chartInstance->c41_is_MSG_INT_TEMP_HIGH_WA = c41_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
      (chartInstance->S, 15062U, 10, 13, 338U, (int32_T)MSG_INT_TEMP_HIGH_WA, 0,
       129)] = false;
    chartInstance->c41_is_active_MSG_INT_TEMP_HIGH_CRI = 1U;
    chartInstance->c41_JITTransitionAnimation[80U] = 1U;
    chartInstance->c41_is_MSG_INT_TEMP_HIGH_CRI = c41_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
      (chartInstance->S, 15078U, 10, 13, 338U, (int32_T)MSG_INT_TEMP_HIGH_CRI, 0,
       129)] = false;
    chartInstance->c41_is_active_MSG_INT_ERR = 1U;
    chartInstance->c41_JITTransitionAnimation[88U] = 1U;
    chartInstance->c41_is_MSG_INT_ERR = c41_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
      (chartInstance->S, 15094U, 10, 13, 338U, (int32_T)MSG_INT_ERR, 0, 129)] =
      false;
    chartInstance->c41_is_active_MSG_CAN2_COM_FT = 1U;
    chartInstance->c41_JITTransitionAnimation[96U] = 1U;
    chartInstance->c41_is_MSG_CAN2_COM_FT = c41_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
      (chartInstance->S, 15110U, 10, 13, 338U, (int32_T)MSG_CAN2_COM_FT, 0, 129)]
      = false;
    chartInstance->c41_is_active_MSG_CAN3_COM_FT = 1U;
    chartInstance->c41_JITTransitionAnimation[104U] = 1U;
    chartInstance->c41_is_MSG_CAN3_COM_FT = c41_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
      (chartInstance->S, 15126U, 10, 13, 338U, (int32_T)MSG_CAN3_COM_FT, 0, 129)]
      = false;
    chartInstance->c41_is_active_MSG_MAIN_COM_FT = 1U;
    chartInstance->c41_JITTransitionAnimation[112U] = 1U;
    chartInstance->c41_is_MSG_MAIN_COM_FT = c41_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[sf_array_bounds_check
      (chartInstance->S, 15142U, 10, 13, 338U, (int32_T)MSG_MAIN_COM_FT, 0, 129)]
      = false;
    chartInstance->c41_is_active_GRU_LIMIT_SW_GRU = 1U;
    chartInstance->c41_JITTransitionAnimation[123U] = 1U;
    chartInstance->c41_is_GRU_LIMIT_SW_GRU = c41_IN_INIT;
    chartInstance->c41_temporalCounter_i1 = 0U;
  } else {
    c41_ICM_alarm_message(chartInstance);
    c41_GRU_LIMIT_SW_GRU(chartInstance);
  }
}

static void c41_emlrt_marshallIn(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c41_u)
{
  chartInstance->c41_LMSG_BOOST_SU_FT = c41_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 0)), "LMSG_BOOST_SU_FT");
  chartInstance->c41_LMSG_CAN2_COM_FT = c41_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 1)), "LMSG_CAN2_COM_FT");
  chartInstance->c41_LMSG_CAN3_COM_FT = c41_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 2)), "LMSG_CAN3_COM_FT");
  chartInstance->c41_LMSG_INT_ERR = c41_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 3)), "LMSG_INT_ERR");
  chartInstance->c41_LMSG_INT_TEMP_HIGH_CRI = c41_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c41_u, 4)),
     "LMSG_INT_TEMP_HIGH_CRI");
  chartInstance->c41_LMSG_INT_TEMP_HIGH_WA = c41_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c41_u, 5)),
     "LMSG_INT_TEMP_HIGH_WA");
  chartInstance->c41_LMSG_IN_VOLT_FT = c41_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 6)), "LMSG_IN_VOLT_FT");
  chartInstance->c41_LMSG_IO_LOCK_ST = c41_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 7)), "LMSG_IO_LOCK_ST");
  chartInstance->c41_LMSG_MAIN_COM_FT_1 = c41_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 8)), "LMSG_MAIN_COM_FT_1");
  chartInstance->c41_LMSG_MAIN_COM_FT_2 = c41_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 9)), "LMSG_MAIN_COM_FT_2");
  chartInstance->c41_LMSG_MAIN_COM_FT_3 = c41_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 10)), "LMSG_MAIN_COM_FT_3");
  chartInstance->c41_LMSG_MAIN_COM_FT_4 = c41_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 11)), "LMSG_MAIN_COM_FT_4");
  chartInstance->c41_LMSG_MEM_FT = c41_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 12)), "LMSG_MEM_FT");
  chartInstance->c41_LMSG_OUT_FT = c41_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 13)), "LMSG_OUT_FT");
  chartInstance->c41_LMSG_SH_CONF_ERR_1 = c41_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 14)), "LMSG_SH_CONF_ERR_1");
  chartInstance->c41_LMSG_SH_CONF_ERR_2 = c41_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 15)), "LMSG_SH_CONF_ERR_2");
  chartInstance->c41_LMSG_SH_DI_COM_TO = c41_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 16)), "LMSG_SH_DI_COM_TO");
  chartInstance->c41_LMSG_SU_VOLT_HIGH_FT = c41_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 17)), "LMSG_SU_VOLT_HIGH_FT");
  chartInstance->c41_LMSG_SU_VOLT_LOW_FT = c41_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 18)), "LMSG_SU_VOLT_LOW_FT");
  chartInstance->c41_is_active_c41_ECU_baseline_S = c41_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c41_u, 19)),
     "is_active_c41_ECU_baseline_S");
  chartInstance->c41_is_active_ICM_alarm_message = c41_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c41_u, 20)),
     "is_active_ICM_alarm_message");
  chartInstance->c41_is_active_PRO = c41_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 21)), "is_active_PRO");
  chartInstance->c41_is_active_MSG_SH_CONF_ERR = c41_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c41_u, 22)),
     "is_active_MSG_SH_CONF_ERR");
  chartInstance->c41_is_active_LMSG_SH_DI_COM_TO = c41_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c41_u, 23)),
     "is_active_LMSG_SH_DI_COM_TO");
  chartInstance->c41_b_is_active_PRO = c41_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 24)), "is_active_PRO");
  chartInstance->c41_is_active_MSG_IO_LOCK_ST = c41_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c41_u, 25)),
     "is_active_MSG_IO_LOCK_ST");
  chartInstance->c41_c_is_active_PRO = c41_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 26)), "is_active_PRO");
  chartInstance->c41_is_active_MSG_BOOST_SU_FT = c41_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c41_u, 27)),
     "is_active_MSG_BOOST_SU_FT");
  chartInstance->c41_d_is_active_PRO = c41_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 28)), "is_active_PRO");
  chartInstance->c41_is_active_MSG_MEM_FT = c41_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 29)), "is_active_MSG_MEM_FT");
  chartInstance->c41_e_is_active_PRO = c41_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 30)), "is_active_PRO");
  chartInstance->c41_is_active_MSG_OUT_FT = c41_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 31)), "is_active_MSG_OUT_FT");
  chartInstance->c41_f_is_active_PRO = c41_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 32)), "is_active_PRO");
  chartInstance->c41_is_active_MSG_IN_VOLT_FT = c41_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c41_u, 33)),
     "is_active_MSG_IN_VOLT_FT");
  chartInstance->c41_g_is_active_PRO = c41_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 34)), "is_active_PRO");
  chartInstance->c41_is_active_MSG_SU_VOLT_LOW_FT = c41_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c41_u, 35)),
     "is_active_MSG_SU_VOLT_LOW_FT");
  chartInstance->c41_h_is_active_PRO = c41_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 36)), "is_active_PRO");
  chartInstance->c41_is_active_MSG_SU_VOLT_HIGH_FT = c41_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c41_u, 37)),
     "is_active_MSG_SU_VOLT_HIGH_FT");
  chartInstance->c41_i_is_active_PRO = c41_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 38)), "is_active_PRO");
  chartInstance->c41_is_active_MSG_INT_TEMP_HIGH_WA = c41_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c41_u, 39)),
     "is_active_MSG_INT_TEMP_HIGH_WA");
  chartInstance->c41_j_is_active_PRO = c41_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 40)), "is_active_PRO");
  chartInstance->c41_is_active_MSG_INT_TEMP_HIGH_CRI = c41_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c41_u, 41)),
     "is_active_MSG_INT_TEMP_HIGH_CRI");
  chartInstance->c41_k_is_active_PRO = c41_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 42)), "is_active_PRO");
  chartInstance->c41_is_active_MSG_INT_ERR = c41_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c41_u, 43)),
     "is_active_MSG_INT_ERR");
  chartInstance->c41_l_is_active_PRO = c41_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 44)), "is_active_PRO");
  chartInstance->c41_is_active_MSG_CAN2_COM_FT = c41_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c41_u, 45)),
     "is_active_MSG_CAN2_COM_FT");
  chartInstance->c41_m_is_active_PRO = c41_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 46)), "is_active_PRO");
  chartInstance->c41_is_active_MSG_CAN3_COM_FT = c41_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c41_u, 47)),
     "is_active_MSG_CAN3_COM_FT");
  chartInstance->c41_n_is_active_PRO = c41_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 48)), "is_active_PRO");
  chartInstance->c41_is_active_MSG_MAIN_COM_FT = c41_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c41_u, 49)),
     "is_active_MSG_MAIN_COM_FT");
  chartInstance->c41_o_is_active_PRO = c41_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 50)), "is_active_PRO");
  chartInstance->c41_is_active_GRU_LIMIT_SW_GRU = c41_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c41_u, 51)),
     "is_active_GRU_LIMIT_SW_GRU");
  chartInstance->c41_is_PRO = c41_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c41_u, 52)), "is_PRO");
  chartInstance->c41_is_MSG_SH_CONF_ERR = c41_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 53)), "is_MSG_SH_CONF_ERR");
  chartInstance->c41_is_LMSG_SH_DI_COM_TO = c41_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 54)), "is_LMSG_SH_DI_COM_TO");
  chartInstance->c41_j_is_PRO = c41_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c41_u, 55)), "is_PRO");
  chartInstance->c41_is_MSG_IO_LOCK_ST = c41_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 56)), "is_MSG_IO_LOCK_ST");
  chartInstance->c41_n_is_PRO = c41_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c41_u, 57)), "is_PRO");
  chartInstance->c41_is_MSG_BOOST_SU_FT = c41_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 58)), "is_MSG_BOOST_SU_FT");
  chartInstance->c41_b_is_PRO = c41_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c41_u, 59)), "is_PRO");
  chartInstance->c41_is_MSG_MEM_FT = c41_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 60)), "is_MSG_MEM_FT");
  chartInstance->c41_f_is_PRO = c41_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c41_u, 61)), "is_PRO");
  chartInstance->c41_is_MSG_OUT_FT = c41_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 62)), "is_MSG_OUT_FT");
  chartInstance->c41_o_is_PRO = c41_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c41_u, 63)), "is_PRO");
  chartInstance->c41_is_MSG_IN_VOLT_FT = c41_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 64)), "is_MSG_IN_VOLT_FT");
  chartInstance->c41_c_is_PRO = c41_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c41_u, 65)), "is_PRO");
  chartInstance->c41_is_MSG_SU_VOLT_LOW_FT = c41_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c41_u, 66)),
     "is_MSG_SU_VOLT_LOW_FT");
  chartInstance->c41_g_is_PRO = c41_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c41_u, 67)), "is_PRO");
  chartInstance->c41_is_MSG_SU_VOLT_HIGH_FT = c41_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c41_u, 68)),
     "is_MSG_SU_VOLT_HIGH_FT");
  chartInstance->c41_k_is_PRO = c41_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c41_u, 69)), "is_PRO");
  chartInstance->c41_is_MSG_INT_TEMP_HIGH_WA = c41_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c41_u, 70)),
     "is_MSG_INT_TEMP_HIGH_WA");
  chartInstance->c41_d_is_PRO = c41_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c41_u, 71)), "is_PRO");
  chartInstance->c41_is_MSG_INT_TEMP_HIGH_CRI = c41_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c41_u, 72)),
     "is_MSG_INT_TEMP_HIGH_CRI");
  chartInstance->c41_h_is_PRO = c41_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c41_u, 73)), "is_PRO");
  chartInstance->c41_is_MSG_INT_ERR = c41_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 74)), "is_MSG_INT_ERR");
  chartInstance->c41_l_is_PRO = c41_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c41_u, 75)), "is_PRO");
  chartInstance->c41_is_MSG_CAN2_COM_FT = c41_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 76)), "is_MSG_CAN2_COM_FT");
  chartInstance->c41_e_is_PRO = c41_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c41_u, 77)), "is_PRO");
  chartInstance->c41_is_MSG_CAN3_COM_FT = c41_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 78)), "is_MSG_CAN3_COM_FT");
  chartInstance->c41_i_is_PRO = c41_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c41_u, 79)), "is_PRO");
  chartInstance->c41_is_MSG_MAIN_COM_FT = c41_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 80)), "is_MSG_MAIN_COM_FT");
  chartInstance->c41_m_is_PRO = c41_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c41_u, 81)), "is_PRO");
  chartInstance->c41_is_GRU_LIMIT_SW_GRU = c41_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 82)), "is_GRU_LIMIT_SW_GRU");
  chartInstance->c41_temporalCounter_i1 = c41_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 83)), "temporalCounter_i1");
  chartInstance->c41_temporalCounter_i2 = c41_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 84)), "temporalCounter_i2");
  chartInstance->c41_temporalCounter_i11 = c41_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 85)), "temporalCounter_i11");
  chartInstance->c41_temporalCounter_i15 = c41_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 86)), "temporalCounter_i15");
  chartInstance->c41_temporalCounter_i3 = c41_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 87)), "temporalCounter_i3");
  chartInstance->c41_temporalCounter_i7 = c41_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 88)), "temporalCounter_i7");
  chartInstance->c41_temporalCounter_i16 = c41_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 89)), "temporalCounter_i16");
  chartInstance->c41_temporalCounter_i4 = c41_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 90)), "temporalCounter_i4");
  chartInstance->c41_temporalCounter_i8 = c41_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 91)), "temporalCounter_i8");
  chartInstance->c41_temporalCounter_i12 = c41_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 92)), "temporalCounter_i12");
  chartInstance->c41_temporalCounter_i5 = c41_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 93)), "temporalCounter_i5");
  chartInstance->c41_temporalCounter_i9 = c41_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 94)), "temporalCounter_i9");
  chartInstance->c41_temporalCounter_i13 = c41_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 95)), "temporalCounter_i13");
  chartInstance->c41_temporalCounter_i6 = c41_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 96)), "temporalCounter_i6");
  chartInstance->c41_temporalCounter_i10 = c41_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 97)), "temporalCounter_i10");
  chartInstance->c41_temporalCounter_i14 = c41_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c41_u, 98)), "temporalCounter_i14");
  sf_mex_assign(&chartInstance->c41_setSimStateSideEffectsInfo,
                c41_h_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c41_u, 99)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c41_u);
}

static real_T c41_b_emlrt_marshallIn(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c41_b_LMSG_BOOST_SU_FT, const char_T
  *c41_identifier)
{
  emlrtMsgIdentifier c41_thisId;
  real_T c41_y;
  c41_thisId.fIdentifier = (const char_T *)c41_identifier;
  c41_thisId.fParent = NULL;
  c41_thisId.bParentIsCell = false;
  c41_y = c41_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c41_b_LMSG_BOOST_SU_FT), &c41_thisId);
  sf_mex_destroy(&c41_b_LMSG_BOOST_SU_FT);
  return c41_y;
}

static real_T c41_c_emlrt_marshallIn(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c41_u, const emlrtMsgIdentifier *c41_parentId)
{
  real_T c41_d;
  real_T c41_y;
  (void)chartInstance;
  sf_mex_import(c41_parentId, sf_mex_dup(c41_u), &c41_d, 1, 0, 0U, 0, 0U, 0);
  c41_y = c41_d;
  sf_mex_destroy(&c41_u);
  return c41_y;
}

static uint8_T c41_d_emlrt_marshallIn(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c41_b_is_active_c41_ECU_baseline_S, const
  char_T *c41_identifier)
{
  emlrtMsgIdentifier c41_thisId;
  uint8_T c41_y;
  c41_thisId.fIdentifier = (const char_T *)c41_identifier;
  c41_thisId.fParent = NULL;
  c41_thisId.bParentIsCell = false;
  c41_y = c41_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c41_b_is_active_c41_ECU_baseline_S), &c41_thisId);
  sf_mex_destroy(&c41_b_is_active_c41_ECU_baseline_S);
  return c41_y;
}

static uint8_T c41_e_emlrt_marshallIn(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c41_u, const emlrtMsgIdentifier *c41_parentId)
{
  uint8_T c41_b_u;
  uint8_T c41_y;
  (void)chartInstance;
  sf_mex_import(c41_parentId, sf_mex_dup(c41_u), &c41_b_u, 1, 3, 0U, 0, 0U, 0);
  c41_y = c41_b_u;
  sf_mex_destroy(&c41_u);
  return c41_y;
}

static uint32_T c41_f_emlrt_marshallIn(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c41_p_is_PRO, const char_T *c41_identifier)
{
  emlrtMsgIdentifier c41_thisId;
  uint32_T c41_y;
  c41_thisId.fIdentifier = (const char_T *)c41_identifier;
  c41_thisId.fParent = NULL;
  c41_thisId.bParentIsCell = false;
  c41_y = c41_g_emlrt_marshallIn(chartInstance, sf_mex_dup(c41_p_is_PRO),
    &c41_thisId);
  sf_mex_destroy(&c41_p_is_PRO);
  return c41_y;
}

static uint32_T c41_g_emlrt_marshallIn(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c41_u, const emlrtMsgIdentifier *c41_parentId)
{
  uint32_T c41_b_u;
  uint32_T c41_y;
  (void)chartInstance;
  sf_mex_import(c41_parentId, sf_mex_dup(c41_u), &c41_b_u, 1, 7, 0U, 0, 0U, 0);
  c41_y = c41_b_u;
  sf_mex_destroy(&c41_u);
  return c41_y;
}

static const mxArray *c41_h_emlrt_marshallIn(SFc41_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c41_b_setSimStateSideEffectsInfo, const char_T
  *c41_identifier)
{
  emlrtMsgIdentifier c41_thisId;
  const mxArray *c41_y = NULL;
  c41_y = NULL;
  c41_thisId.fIdentifier = (const char_T *)c41_identifier;
  c41_thisId.fParent = NULL;
  c41_thisId.bParentIsCell = false;
  sf_mex_assign(&c41_y, c41_i_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c41_b_setSimStateSideEffectsInfo), &c41_thisId), true);
  sf_mex_destroy(&c41_b_setSimStateSideEffectsInfo);
  return c41_y;
}

static const mxArray *c41_i_emlrt_marshallIn(SFc41_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c41_u, const emlrtMsgIdentifier *c41_parentId)
{
  const mxArray *c41_y = NULL;
  (void)chartInstance;
  (void)c41_parentId;
  c41_y = NULL;
  sf_mex_assign(&c41_y, sf_mex_duplicatearraysafe(&c41_u), true);
  sf_mex_destroy(&c41_u);
  return c41_y;
}

static void c41_slStringInitializeDynamicBuffers
  (SFc41_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c41_init_sf_message_store_memory(SFc41_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c41_sf_marshallOut_matrix600_boolean_T(void
  *chartInstanceVoid, void *c41_inData)
{
  SFc41_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c41_mxArrayOutData;
  const mxArray *c41_y = NULL;
  int32_T c41_i;
  boolean_T c41_u[600];
  chartInstance = (SFc41_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c41_mxArrayOutData = NULL;
  c41_mxArrayOutData = NULL;
  for (c41_i = 0; c41_i < 600; c41_i++) {
    c41_u[c41_i] = (*(boolean_T (*)[600])c41_inData)[c41_i];
  }

  c41_y = NULL;
  sf_mex_assign(&c41_y, sf_mex_create("y", c41_u, 11, 0U, 1U, 0U, 1, 600), false);
  sf_mex_assign(&c41_mxArrayOutData, c41_y, false);
  return c41_mxArrayOutData;
}

static void c41_j_emlrt_marshallIn(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c41_u, const emlrtMsgIdentifier *c41_parentId,
  boolean_T c41_y[600])
{
  int32_T c41_i;
  boolean_T c41_bv[600];
  (void)chartInstance;
  sf_mex_import(c41_parentId, sf_mex_dup(c41_u), c41_bv, 1, 11, 0U, 1, 0U, 1,
                600);
  for (c41_i = 0; c41_i < 600; c41_i++) {
    c41_y[c41_i] = c41_bv[c41_i];
  }

  sf_mex_destroy(&c41_u);
}

static void c41_sf_marshallIn_matrix600_boolean_T(void *chartInstanceVoid, const
  mxArray *c41_mxArrayInData, const char_T *c41_varName, void *c41_outData)
{
  SFc41_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c41_thisId;
  const mxArray *c41_b_CSF_EN;
  int32_T c41_i;
  const char_T *c41_identifier;
  boolean_T c41_y[600];
  chartInstance = (SFc41_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c41_b_CSF_EN = sf_mex_dup(c41_mxArrayInData);
  c41_identifier = c41_varName;
  c41_thisId.fIdentifier = (const char_T *)c41_identifier;
  c41_thisId.fParent = NULL;
  c41_thisId.bParentIsCell = false;
  c41_j_emlrt_marshallIn(chartInstance, sf_mex_dup(c41_b_CSF_EN), &c41_thisId,
    c41_y);
  sf_mex_destroy(&c41_b_CSF_EN);
  for (c41_i = 0; c41_i < 600; c41_i++) {
    (*(boolean_T (*)[600])c41_outData)[c41_i] = c41_y[c41_i];
  }

  sf_mex_destroy(&c41_mxArrayInData);
}

static const mxArray *c41_sf_marshallOut_matrix600_real_T(void
  *chartInstanceVoid, void *c41_inData)
{
  SFc41_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c41_mxArrayOutData;
  const mxArray *c41_y = NULL;
  real_T c41_u[600];
  int32_T c41_i;
  chartInstance = (SFc41_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c41_mxArrayOutData = NULL;
  c41_mxArrayOutData = NULL;
  for (c41_i = 0; c41_i < 600; c41_i++) {
    c41_u[c41_i] = (*(real_T (*)[600])c41_inData)[c41_i];
  }

  c41_y = NULL;
  sf_mex_assign(&c41_y, sf_mex_create("y", c41_u, 0, 0U, 1U, 0U, 1, 600), false);
  sf_mex_assign(&c41_mxArrayOutData, c41_y, false);
  return c41_mxArrayOutData;
}

static void c41_k_emlrt_marshallIn(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c41_u, const emlrtMsgIdentifier *c41_parentId,
  real_T c41_y[600])
{
  real_T c41_dv[600];
  int32_T c41_i;
  (void)chartInstance;
  sf_mex_import(c41_parentId, sf_mex_dup(c41_u), c41_dv, 1, 0, 0U, 1, 0U, 1, 600);
  for (c41_i = 0; c41_i < 600; c41_i++) {
    c41_y[c41_i] = c41_dv[c41_i];
  }

  sf_mex_destroy(&c41_u);
}

static void c41_sf_marshallIn_matrix600_real_T(void *chartInstanceVoid, const
  mxArray *c41_mxArrayInData, const char_T *c41_varName, void *c41_outData)
{
  SFc41_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c41_thisId;
  const mxArray *c41_b_CSF_T;
  real_T c41_y[600];
  int32_T c41_i;
  const char_T *c41_identifier;
  chartInstance = (SFc41_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c41_b_CSF_T = sf_mex_dup(c41_mxArrayInData);
  c41_identifier = c41_varName;
  c41_thisId.fIdentifier = (const char_T *)c41_identifier;
  c41_thisId.fParent = NULL;
  c41_thisId.bParentIsCell = false;
  c41_k_emlrt_marshallIn(chartInstance, sf_mex_dup(c41_b_CSF_T), &c41_thisId,
    c41_y);
  sf_mex_destroy(&c41_b_CSF_T);
  for (c41_i = 0; c41_i < 600; c41_i++) {
    (*(real_T (*)[600])c41_outData)[c41_i] = c41_y[c41_i];
  }

  sf_mex_destroy(&c41_mxArrayInData);
}

static void c41_chart_data_browse_helper(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c41_ssIdNumber, const mxArray **c41_mxData, uint8_T
  *c41_isValueTooBig)
{
  *c41_mxData = NULL;
  *c41_mxData = NULL;
  *c41_isValueTooBig = 0U;
  switch (c41_ssIdNumber) {
   case 15192U:
    sf_mex_assign(c41_mxData, sf_mex_create("mxData",
      &chartInstance->c41_LMSG_BOOST_SU_FT, 0, 0U, 0U, 0U, 0), false);
    break;

   case 15193U:
    sf_mex_assign(c41_mxData, sf_mex_create("mxData",
      &chartInstance->c41_LMSG_CAN2_COM_FT, 0, 0U, 0U, 0U, 0), false);
    break;

   case 15194U:
    sf_mex_assign(c41_mxData, sf_mex_create("mxData",
      &chartInstance->c41_LMSG_CAN3_COM_FT, 0, 0U, 0U, 0U, 0), false);
    break;

   case 15195U:
    sf_mex_assign(c41_mxData, sf_mex_create("mxData",
      &chartInstance->c41_LMSG_INT_ERR, 0, 0U, 0U, 0U, 0), false);
    break;

   case 15196U:
    sf_mex_assign(c41_mxData, sf_mex_create("mxData",
      &chartInstance->c41_LMSG_INT_TEMP_HIGH_CRI, 0, 0U, 0U, 0U, 0), false);
    break;

   case 15197U:
    sf_mex_assign(c41_mxData, sf_mex_create("mxData",
      &chartInstance->c41_LMSG_INT_TEMP_HIGH_WA, 0, 0U, 0U, 0U, 0), false);
    break;

   case 15198U:
    sf_mex_assign(c41_mxData, sf_mex_create("mxData",
      &chartInstance->c41_LMSG_IN_VOLT_FT, 0, 0U, 0U, 0U, 0), false);
    break;

   case 15199U:
    sf_mex_assign(c41_mxData, sf_mex_create("mxData",
      &chartInstance->c41_LMSG_IO_LOCK_ST, 0, 0U, 0U, 0U, 0), false);
    break;

   case 15200U:
    sf_mex_assign(c41_mxData, sf_mex_create("mxData",
      &chartInstance->c41_LMSG_MAIN_COM_FT_1, 0, 0U, 0U, 0U, 0), false);
    break;

   case 15201U:
    sf_mex_assign(c41_mxData, sf_mex_create("mxData",
      &chartInstance->c41_LMSG_MAIN_COM_FT_2, 0, 0U, 0U, 0U, 0), false);
    break;

   case 15202U:
    sf_mex_assign(c41_mxData, sf_mex_create("mxData",
      &chartInstance->c41_LMSG_MAIN_COM_FT_3, 0, 0U, 0U, 0U, 0), false);
    break;

   case 15203U:
    sf_mex_assign(c41_mxData, sf_mex_create("mxData",
      &chartInstance->c41_LMSG_MAIN_COM_FT_4, 0, 0U, 0U, 0U, 0), false);
    break;

   case 15204U:
    sf_mex_assign(c41_mxData, sf_mex_create("mxData",
      &chartInstance->c41_LMSG_MEM_FT, 0, 0U, 0U, 0U, 0), false);
    break;

   case 15205U:
    sf_mex_assign(c41_mxData, sf_mex_create("mxData",
      &chartInstance->c41_LMSG_OUT_FT, 0, 0U, 0U, 0U, 0), false);
    break;

   case 15206U:
    sf_mex_assign(c41_mxData, sf_mex_create("mxData",
      &chartInstance->c41_LMSG_SH_CONF_ERR_1, 0, 0U, 0U, 0U, 0), false);
    break;

   case 15207U:
    sf_mex_assign(c41_mxData, sf_mex_create("mxData",
      &chartInstance->c41_LMSG_SH_CONF_ERR_2, 0, 0U, 0U, 0U, 0), false);
    break;

   case 15208U:
    sf_mex_assign(c41_mxData, sf_mex_create("mxData",
      &chartInstance->c41_LMSG_SH_DI_COM_TO, 0, 0U, 0U, 0U, 0), false);
    break;

   case 15209U:
    sf_mex_assign(c41_mxData, sf_mex_create("mxData",
      &chartInstance->c41_LMSG_SU_VOLT_HIGH_FT, 0, 0U, 0U, 0U, 0), false);
    break;

   case 15210U:
    sf_mex_assign(c41_mxData, sf_mex_create("mxData",
      &chartInstance->c41_LMSG_SU_VOLT_LOW_FT, 0, 0U, 0U, 0U, 0), false);
    break;

   case 15211U:
    sf_mex_assign(c41_mxData, sf_mex_create("mxData",
      chartInstance->c41_ENGINE_CTRL_address, 11, 0U, 0U, 0U, 0), false);
    break;
  }
}

static void c41_get_ENGINE_CTRL(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c41_dsmdiag_ENGINE_CTRL) {
    ssReadFromDataStore_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  }
}

static void c41_set_ENGINE_CTRL_legacy(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c41_dsmdiag_ENGINE_CTRL) {
    ssWriteToDataStore_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  }
}

static void c41_set_ENGINE_CTRL(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c41_dsmdiag_ENGINE_CTRL) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  }
}

static void c41_get_ENGINE_CTRL_element(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c41_elementIndex)
{
  if (chartInstance->c41_dsmdiag_ENGINE_CTRL) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 0, "ENGINE_CTRL",
      c41_elementIndex);
  }
}

static void c41_set_ENGINE_CTRL_element(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c41_elementIndex)
{
  if (chartInstance->c41_dsmdiag_ENGINE_CTRL) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 0, "ENGINE_CTRL",
      c41_elementIndex);
  }
}

static void init_dsm_address_info(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "ENGINE_CTRL",
    (void **)&chartInstance->c41_ENGINE_CTRL_address);
}

static void init_simulink_io_address(SFc41_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c41_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 0))[0U];
  chartInstance->c41_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c41_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c41_dsmdiag_ENGINE_CTRL = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  get_CSF_EN_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c41_CSF_EN);
  get_CSF_T_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c41_CSF_T);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c41_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(3699473933U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(1695140264U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(2216557509U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(608225963U);
}

mxArray *sf_c41_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c41_ECU_baseline_S_jit_fallback_info(void)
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

mxArray *sf_c41_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c41_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrtnFtrG0cUgMdOahySOHace5oLfchDoWBLduIaQmUrir2u1mt0qcEQBlndFBvLDpIcWkNAGPJ"
    "iyIshL3lO3pL0kvTe5ta+FKwfEEKe+gfyE7KX8e5qtI0GzYBPT1awXnbFrvfbb+bszJwdkQ5NJ9"
    "anx/5TJKTLWnVbSydxPx+w7Q73a2ft7t/t7T9rLdVvrpn2/kq5qH1prZcLJWe7sPq1tnx1xTn/C"
    "PHP3xVy/o7A+few/e6nOyF1/P26c3wicPzukON7A8f3siWtZyfouGFkczSbp5dzPez7neSpyfIk"
    "x6ZjNGnoQHjIA3meOCCemiDPPo5n3zaPNp2jqUzGq5c77eehyzPZgucIx3MkyJNL6TN0UpuYpMm"
    "MBoOrJsh1mOM6HM41OwbF17di5e8Ax3XA56JfGOmcVZ1geJLmMWjaSH5OszB4yHdi5e4gx3Nwm0"
    "cfswy58Y4O+jw77kklVwwOF/leIVcckC+VXEOAfP0gFi/2clx7Pa6UjQTHkyyPkc9B4iGPJMtd1"
    "mpEGNOX7TYSqPinkgtS/HssxtXHcfUFuC5pTqDIGQSQL0GuQxzXIY8r77aTnOafW8FA+PpRjKuf"
    "4+rnudLGrNq4cVaOi/3/mRZcH3Jc9vZChRaK1YXrJi0ODdJUMk/nCxVzaWHZpFkofLWXWwkRvpM"
    "c38kGPi2p08JSoVyiJbNSKXxlwvH3akvoObaf49vfwDeTMaDwvBbzdZzjOd7AwwV+pfFRsjx+XF"
    "dQHsOfACD8fVJHVR5rMbG4f4zjOdZUHv0OMwhPw8g8jdYVxY3AwDSguEEuIvM13n47sdGX37EE4"
    "SmFzNOUKk9+hxmEJx2Zp4yy55Q3UA3CUx6Zpzmx59S7+1vhHUoQvq4g8zUv5usUx3PqP335Axsg"
    "fJnIfC2K+TrN8ZwOiYN8IhKErxIyX2UxX2c4njMtfNkJcRC+VpH5Wms/v9/syx2bAeHpBjJP66r"
    "6w4EXmyD1h28i87Wh0FccoK9byHxtqvIVSPhD8nUbma+7Yr5OcDwnGngmMnma1nQtR7Oz9oZKXx"
    "8pyQONtODr4vi6XD5HFAgOlv9pJ99vcYQmfiBwbed92hxHC034gPDF8j3/93InmucJex+DlbvAG"
    "5GA4sIwEj+jddm40JTYAeHnIhI/41LthYZEDggvKSRepqS9eIkbEF50JF4y8s8bf0YBoHiWR+Jn"
    "TmqcKzRBA8LPFSR+5tufP8X58RIyIPyYSPwsivk5ynEcDcY3LgEDwk8JiZ+y1PsCoQkXEH5Wkfh"
    "ZE2u39XAcPY1+nDEQEF5uIPGyLt0PbUqogPBzE4mfDRV+4vD83ELiZ1PaT1PCBISf20j83G1/np"
    "PFEZogUcN1To5r1z9tl7uqWbq2Ui4sJVdWl6tmmS4E50d2vPv3XYLXY/++yy62bV+bWSUrFVKsk"
    "sD9GWhxfZ0N19dJzOty97V2ry45f+zNZ2i8BuaHdgPxmmhxXzq5+9K7fV9+qiec9b9b74XfsHjU"
    "XG8H8fj92fVLYvXIr+d3GI/fX5jf0Sg+e37jiOLz78zveOTX83sBkd/fmN+pKD778fk8Hr+/Mr+"
    "ZqP56focQ1d8/mN+5yK/ndwSR3z+Z3/koPvvxOYbH7xPmdzGqv57fYUT19ynzW478en4/ReT3Gf"
    "O7FsVnPz7H8fh9zvyuR/XX83seUf19wfxuRPXXr78DePz+xfxuRn59v0N4/P7N/N6R9/sWX8pl1"
    "g=="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c41_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "st88izV6ZVRvQWIO8fPYWuE";
}

static void sf_opaque_initialize_c41_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c41_ECU_baseline_S((SFc41_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c41_ECU_baseline_S((SFc41_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c41_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c41_ECU_baseline_S((SFc41_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c41_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c41_ECU_baseline_S((SFc41_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c41_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c41_ECU_baseline_S((SFc41_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c41_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c41_ECU_baseline_S((SFc41_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c41_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c41_ECU_baseline_S((SFc41_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c41_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc41_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c41_ECU_baseline_S
      ((SFc41_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c41_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c41_ECU_baseline_S((SFc41_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c41_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c41_ECU_baseline_S((SFc41_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc41_ECU_baseline_S((SFc41_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c41_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c41_ECU_baseline_S((SFc41_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc41_ECU_baseline_S((SFc41_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c41_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [60] = {
    "eNrtXW2MG8UZnrskp4SQEAgf4dtCpBBUaC6XhMsR0vP5fGGDfb764xIi0GpvPXfeu/Wu2Y/7apE",
    "ipEhtJKQWCaniV1WBVFUppZDQ8FGaXKHXoFxVIQWJlv4qlapKVPyphPqr76zXH7d2zrNeQ4ZlbK",
    "3t3Z1333nmeeeZ2R3vDuoSkgheW2H5YgmhHvjeCEs3Kr82uOtddUt5+3p00F3/wWaEZD2Pp7CWs",
    "ScnlXnk76XZxTHJkIom8v/SpCJOY1NXbUvRNUGb1OltFW0SG1iT4QAl3bB8+TWVoq0q2syIrcnE",
    "s3m0oMiFTEG31fwQHFDKpzR14Up+S7Y1Bh6HFQPL1gjGeatg6PZUYUSVptYuBcOaixWwPGPaRd9",
    "lZWIrY5cIVDNpq5ZSUnF8HsuCZloSlILZAm/Gkiwcs+b9FTLBa2Yq1nqxpCqSRl/WBcnM4BJEh4",
    "VzpTx8pmwLSo/KVi5IhjWEC9IsNhPKjONd1zCVd8WE1BOKJlm6oUhqvKjGyNEo8Y6pgDEJVUL1y",
    "xHgHTKwNFPSFc3yWSEyI1DOcU2aUPEwnrCnfPrN4KdtUhvGFTyHDX/8Tsb0WWxIUzil+cuzw1F8",
    "3gnKal2itLWUIh6XjKgMsWvivD/dgEpnZiQIR5yFw/iyxU4RC2bWUGYhNvxqnUCqf1taZxfL0W+",
    "2Zev4jc9i33FV9TsiazFJVU1/tlm9lMCzWHX8D0uW1IZt2b8PY9NU8lkdooOojU/FsjUFaoJrG9",
    "O1vEIflbMeK6dhG4VGisJcKZJqgPNQzNWsVw/Uqh7ZpqUXYyA5w4kEpb9GW0GzsDEpyZi6jTEkx",
    "cSQYSeufPrNKyapSGANpWQ5KKmPUK6DbZkic9LWhud0YwbK2G9jVisrUhP8WeP8FAizhR2Ri0N0",
    "j0uqTZnnojkF9QfCI2eCyvrzC7ak/rRlLEtyAedJy6moOAk6CwegpdgkTX4U0M4q1sIwNmVDKdH",
    "WJBsEHRpdUkrZhRLOaTOaPqeNGHox4/a81ogrjEE1JENTtKkhaMKNhRHIPF2uDfx01lF3v50cUs",
    "6SpUoTJDYOYw1aQ4KV9BokGWpVXIMuMmQoiG1GWYROjGYqpgUN9UK5qS+3e6T//hiq9d/XN+m/3",
    "1DXf9/mrst7e8V4LCdOSCaGUsViBlWPt7vueNdSnA/Q2KEGu5q/yvf9dfZdTfyium+vv03da+ez",
    "G351uXaDdXZbPH7We+x63DKb3i7/7Puf2f/5+YHtD98zM5Bvx38l36/K/s63trrrd1T6TVWVnm0",
    "QMpp4uMUTD7c4dba/X1kc3398PD37vaNCqn9y7ImjdrzMT4v8yp78VrZHSF8NKrGjCYYs5N3zNr",
    "Iu2eXzCXL8/rr89rQoj0118QS/BgPZn14Z9MZDs/La5ikvsiSSmcPiUCqVyYqZnDiSrY/jq4XnR",
    "FA8sejoHjGWSjKCB/0qOJ4+hvCcoMRzrQfPtRU8wmhWjKfTXt28avy8UsbTSm9u9uC5uR5PNp4c",
    "Ex8TDj8mxtICG7hOUOK6yYPrpua4jkZZ4evXdPF3nQfXdTVc4ngqkYXqxAZPgfGkxEQq9riYYQM",
    "PepUu7pr15xw8ySgwVNY7sbexf3XVeOokrj3s4EK/6SCuPob46iSuvQzx9RqdXmz24NpcxRUnkN",
    "jhKSieVC7LEh70esC4y0AnIjU6QvpITOlfJ3GxpH9n6HBd78F1fR2uYcERimwKMcQXJa4bPbhur",
    "OLKlftJTvevXMGY4OssHa7tHlzbvbgSqaOd1Y1IMFyu/7EWuO7w4LrDGcMSJXKlEovNr4ixgO/E",
    "x5cGafDd7sF3+yp8QiwpSqpkFMVi+XIuO/z97RJVO7bFg2/LKnxj6RQreP5Ox9etHjy3rsLjEf6",
    "O6mPAeHxgpQPx2LwFYIK/B1dCFY8n9tDp/g4Pnh0N8Vg7YWaCp30h42lgpUO6UXdhmiHdQI+GjK",
    "+h9vuJq/mqnVgywVM8ZDwd6RRPtRNmJnhKhoyndMfaqeqFaiZ4yoWMp+N07dTa51vNTyiZ4Oupk",
    "PE1QcfXnR48d16Rr9qFDSb4wiHja5qOr7s8eO5qooPegUgm+CqGjC+Djq+7PXjubsEXGRBngi87",
    "ZHwttj++38hX+doMEzw9EzKenu3U+XDdH5tYOh8+GTK+TnWQrz4G+XouZHw93ym+6gb8WeLrhZD",
    "x9RIdX7d58Ny2Cs/hdE5MCEkhK2aOkpVO8nVPR8aB+lvg6/Hg6ynjc4hiAoc7/tPOeD/gaDrwww",
    "KuyrhPm9fRmg74MMGXO97zdY872nGeZv/HcOOu7h+RDOnCvpDwM7ASVBcaBnaY4OfRkPAzFKi/s",
    "Goghwle4iHh5UhgXqoDN0zwkgwJL+ng7U3tjgKG9CwXEn6OB7rO1XSAhgl+ngoJPxPt3z/l4ac6",
    "IMMEPzgk/EzT8dPsftqqvnkGYJjgpxgSfoxA/xdoOuDCBD92SPhZpOu3bfXg2LqaH+caCBO8PBM",
    "SXp4NfB7aMKDCBD8nQ8LPqU7w08ceP8+FhJ/nA/PTMGDCBD8vhISfl9q/zwlwNB0g6QyubwXDte",
    "5i23FnYfKQMUmN6TZ51peo1N8f2eXveTTr3HWSN2wh3URy9QGJ3ufiNMtf96r8dSM8G6xcT7y8E",
    "vD+sc+/Gxpe6+4P3cgIr4MtyqXbUy7bKuXyxsqg8/2PS98IfpvpUWO97Q0Pv78t84v2rHB+q/zu",
    "Cw+/51x+B7g+V/ntC5E+v+3yO8T5rfL7cIj4fcvl9wjX55o+7w8Pv2+6/KZ5/a3yuzdE9fcdl9/",
    "jnN8qv/0h4vd3Lr8TXJ9r+rwnPPy+6/I7zetvld99Iaq/v3f5NTi/VX4PhIjf8y6/i1yfa/rcFx",
    "5+L7j8Psvrb5Xf/SGqv0suv6d4/a3V393h4fcPLr/Pc35r/O4ND7/vufy+2Bl+251vpN15Qrjd1",
    "bXr+gbi69R8P520+7rks2Lndx6jr3v6tXQdedJvYxiH97vd+ay+7Hz+YsPa6bs86ec3+GvHK/cb",
    "vAiLPjGNZSuTEVZNs6mY7pRwUS1uGLo7aaj7XOEsnq+fL9XdmksnUOPWrDs91OqtCV12JkLLWM7",
    "Uq56tCaxNWYUr8LSlBb6eK9RvPzpLOjpr9WNwV82O3Ov0ARz7uQu9FyLoPrRxZfcr2Y8i6JOlCL",
    "r/0rkPI+jTpR9dvh+9d/Hk8i7Yby1H0PC7T37UeyH70Y4zZ96PoB8uH1w+//aT5yLo5PJO+LSWX",
    "3qH2B1EEoqgAjIQRpPoUXQPKsIWC6nwOYEGkAlbS7BXQbPOdgxxdp+zNQXbMdLgewJNwy8Z9g6h",
    "BZRBAspDmm/DshN+LUAaCY6qQIqdsBRgzYC0JrwV2L8TvJB3L9oDfavd6GGw2wX5OATfWUhRhGM",
    "b8Psg+g5YHkJ/ATTHlq3LEXTuw9Nvlk5HzkRQ4mylHFjAU8v/WunLW7GTvoLNWoZafHoXICgzvO",
    "PM+YsRdOT9YeBzxxJh8ezSn1779LWHECmD914/9meydxD2fvz6T5ZJql3vnL947PK956y3WpdF5",
    "AqlgZ28TUA6jERY5p3SEJ0UIqTVYLGcEomgvWg/2gef/S5mEnkkSkleyvF37PJnS58s3fvHCsaH",
    "0DXwrtW7Uov+/AGP7pN1ZzroSVWfG5DzxkDWUKamsIHzziTLgjmqW2RmatvC+aglaIqlSKqyKNX",
    "Ng0rz/9QNHr9kncywaFyl/sC5mD/9rTwn7BCqzGcbKyhqvsmMmu7uBJYmm+2tnMfF1m4vDq3Rnt",
    "Po6RsHynb/8nm+eEPddSWZIBTy81mdzOealEp1+flx19r57wmY/y7KuNroiSuyHo1lhdSo2NuO3",
    "+4A8TwcT0SfaBPvugB+0/HocLt+3/qGxElT/Xk8Hnu8Tb+VOBls4XeTx++mSpyImXg2AO51lNdv",
    "1q/yvx4Jo0K2HX+5AR4nPE5a+zs+wNsd3u609ou5nnA9ofA3zfWE6wmFX5vrCdcTCn+LXE+4nlD",
    "4Pcn1hOsJhb9TXE+4nlD4fYHrCdcTCn8vcj3hekLh92WuJ1xPKPz9kusJ1xMKv2e5nnA9oRkv5n",
    "rC9YTC7/tcT7ieUPj7gOsJ1xMKv5e5nnA9ofD3V64nXE8o/P6T6wnXEwp//+Z6wvWEwu9/uZ5wP",
    "aHw9z+uJ1xPKPxueITrCdeT1v6ueYTrCdeT1n5v4nrC9YTC321cT7ieUPjdyfWE6wmFvwe4nnA9",
    "ofAruHHy+ZcUJz/9iuLkq6pXtDpynYcnsj4upLO5dDQhHo5mxPHxQHHSyv82j/9tjf57WXzu1Bf",
    "IXxxW5huOw2LapZJuWObxvqgmqQumYjrJKpvHDH0WG9VdBpZMXTNR4+tqPK8OUfK62cMrWZ9TtL",
    "w+Zz54YO+BtvNBfv8f2CmRRQ==",
    ""
  };

  static char newstr [4377] = "";
  newstr[0] = '\0';
  for (i = 0; i < 60; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c41_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c41_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(2690847594U));
  ssSetChecksum1(S,(4000705915U));
  ssSetChecksum2(S,(924006818U));
  ssSetChecksum3(S,(1681550114U));
}

static void mdlRTW_c41_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c41_ECU_baseline_S(SimStruct *S)
{
  SFc41_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc41_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc41_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc41_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c41_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c41_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c41_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c41_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c41_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c41_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c41_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c41_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c41_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c41_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c41_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c41_ECU_baseline_S;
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
    chartInstance->c41_JITStateAnimation,
    chartInstance->c41_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c41_ECU_baseline_S(chartInstance);
}

void c41_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c41_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c41_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c41_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c41_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c83_ECU_baseline_S.h"
#include "mwmathutil.h"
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
#define c83_IN_MSS_CA_TRIP_OFF         (1U)
#define c83_IN_MSS_CA_TRIP_ON          (2U)
#define c83_IN_CKECK                   (1U)
#define c83_IN_DELAY_SET               (2U)
#define c83_IN_INIT                    (3U)
#define c83_IN_ACTION_1                (1U)
#define c83_IN_DELAY                   (2U)
#define c83_IN_READY                   (3U)
#define c83_IN_MSS_GAC_TRIP_OFF        (1U)
#define c83_IN_MSS_GAC_TRIP_ON         (2U)
#define c83_IN_MSS_KNOCK_TRIP_OFF      (1U)
#define c83_IN_MSS_KNOCK_TRIP_ON       (2U)
#define c83_IN_MSS_TRIP_OFF            (1U)
#define c83_IN_MSS_TRIP_ON             (2U)
#define CALL_EVENT                     (-1)
#define c83_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c83_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c83_ECU_baseline_S(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c83_ECU_baseline_S
  (SFc83_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c83_ECU_baseline_S(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c83_ECU_baseline_S(SFc83_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c83_ECU_baseline_S
  (SFc83_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c83_ECU_baseline_S
  (SFc83_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c83_ECU_baseline_S(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c83_ECU_baseline_S(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c83_set_sim_state_side_effects_c83_ECU_baseline_S
  (SFc83_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c83_ECU_baseline_S(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c83_ECU_baseline_S(SFc83_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c83_update_jit_animation_c83_ECU_baseline_S
  (SFc83_ECU_baseline_SInstanceStruct *chartInstance);
static void c83_do_animation_call_c83_ECU_baseline_S
  (SFc83_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c83_ECU_baseline_S
  (SFc83_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c83_ECU_baseline_S(SFc83_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c83_st);
static void c83_initialize_debuginfo_c83_ECU_baseline_S
  (SFc83_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc83_ECU_baseline_S(SFc83_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c83_MSS_CA_TRIP_BLK(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c83_MSS_GAC_TRIP_BLK(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c83_MSS_KNOCK_TRIP_BLK(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c83_broadcast_Timer_c83_ECU_baseline_S
  (SFc83_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *c83_sfAfterOrElapsed(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance);
static const mxArray *c83_b_sfAfterOrElapsed(SFc83_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c83_c_sfAfterOrElapsed(SFc83_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c83_d_sfAfterOrElapsed(SFc83_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c83_e_sfAfterOrElapsed(SFc83_ECU_baseline_SInstanceStruct *
  chartInstance);
static boolean_T c83_emlrt_marshallIn(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c83_b_LESD_DI_ESD_CB_STOP_SF_SOL_VV, const
  char_T *c83_identifier);
static boolean_T c83_b_emlrt_marshallIn(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c83_u, const emlrtMsgIdentifier *c83_parentId);
static real_T c83_c_emlrt_marshallIn(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c83_b_MSS_TRIP_CA, const char_T *c83_identifier);
static real_T c83_d_emlrt_marshallIn(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c83_u, const emlrtMsgIdentifier *c83_parentId);
static uint8_T c83_e_emlrt_marshallIn(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c83_b_is_active_c83_ECU_baseline_S, const
  char_T *c83_identifier);
static uint8_T c83_f_emlrt_marshallIn(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c83_u, const emlrtMsgIdentifier *c83_parentId);
static uint32_T c83_g_emlrt_marshallIn(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c83_b_is_MSS_CA_TRIP_BLK, const char_T
  *c83_identifier);
static uint32_T c83_h_emlrt_marshallIn(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c83_u, const emlrtMsgIdentifier *c83_parentId);
static const mxArray *c83_i_emlrt_marshallIn(SFc83_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c83_b_setSimStateSideEffectsInfo, const char_T
  *c83_identifier);
static const mxArray *c83_j_emlrt_marshallIn(SFc83_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c83_u, const emlrtMsgIdentifier *c83_parentId);
static void c83_slStringInitializeDynamicBuffers
  (SFc83_ECU_baseline_SInstanceStruct *chartInstance);
static void c83_init_sf_message_store_memory(SFc83_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c83_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c83_inData);
static void c83_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c83_mxArrayInData, const char_T *c83_varName, void *c83_outData);
static const mxArray *c83_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c83_inData);
static void c83_k_emlrt_marshallIn(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c83_u, const emlrtMsgIdentifier *c83_parentId,
  real_T c83_y[5000]);
static void c83_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c83_mxArrayInData, const char_T *c83_varName, void *c83_outData);
static void c83_chart_data_browse_helper(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c83_ssIdNumber, const mxArray **c83_mxData, uint8_T
  *c83_isValueTooBig);
static void c83_get_ENGINE_CTRL(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c83_set_ENGINE_CTRL_legacy(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c83_set_ENGINE_CTRL(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c83_get_ENGINE_CTRL_element(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c83_elementIndex);
static void c83_set_ENGINE_CTRL_element(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c83_elementIndex);
static void init_dsm_address_info(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c83_ECU_baseline_S(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c83_doSetSimStateSideEffects = 0U;
  chartInstance->c83_setSimStateSideEffectsInfo = NULL;
  chartInstance->c83_is_active_MSS_CA_TRIP = 0U;
  chartInstance->c83_is_MSS_CA_TRIP = c83_IN_NO_ACTIVE_CHILD;
  chartInstance->c83_is_active_MSS_CA_TRIP_BLK = 0U;
  chartInstance->c83_is_MSS_CA_TRIP_BLK = c83_IN_NO_ACTIVE_CHILD;
  chartInstance->c83_is_active_PRO = 0U;
  chartInstance->c83_b_is_PRO = c83_IN_NO_ACTIVE_CHILD;
  chartInstance->c83_temporalCounter_i2 = 0U;
  chartInstance->c83_temporalCounter_i2 = 0U;
  chartInstance->c83_is_active_MSS_GAC_TRIP = 0U;
  chartInstance->c83_is_MSS_GAC_TRIP = c83_IN_NO_ACTIVE_CHILD;
  chartInstance->c83_is_active_MSS_GAC_TRIP_BLK = 0U;
  chartInstance->c83_is_MSS_GAC_TRIP_BLK = c83_IN_NO_ACTIVE_CHILD;
  chartInstance->c83_b_is_active_PRO = 0U;
  chartInstance->c83_c_is_PRO = c83_IN_NO_ACTIVE_CHILD;
  chartInstance->c83_temporalCounter_i3 = 0U;
  chartInstance->c83_temporalCounter_i3 = 0U;
  chartInstance->c83_is_active_MSS_KNOCK_TRIP = 0U;
  chartInstance->c83_is_MSS_KNOCK_TRIP = c83_IN_NO_ACTIVE_CHILD;
  chartInstance->c83_is_active_MSS_KNOCK_TRIP_BLK = 0U;
  chartInstance->c83_is_MSS_KNOCK_TRIP_BLK = c83_IN_NO_ACTIVE_CHILD;
  chartInstance->c83_c_is_active_PRO = 0U;
  chartInstance->c83_is_PRO = c83_IN_NO_ACTIVE_CHILD;
  chartInstance->c83_temporalCounter_i1 = 0U;
  chartInstance->c83_is_active_MSS_TRIP = 0U;
  chartInstance->c83_is_MSS_TRIP = c83_IN_NO_ACTIVE_CHILD;
  chartInstance->c83_is_active_c83_ECU_baseline_S = 0U;
  chartInstance->c83_LESD_DI_ESD_LOP_SF = false;
  chartInstance->c83_LESD_DI_ESD_CB_STOP_SF_SOL_VV = false;
  chartInstance->c83_LESD_DI_EXT_1_BU = false;
  chartInstance->c83_LESD_DI_EXT_1_SF = false;
  chartInstance->c83_LESD_DI_EXT_2_BU = false;
  chartInstance->c83_LESD_DI_EXT_2_SF = false;
  chartInstance->c83_LESD_DI_EXT_3_BU = false;
  chartInstance->c83_LESD_DI_EXT_3_SF = false;
  chartInstance->c83_LESD_DI_EXT_4_BU = false;
  chartInstance->c83_LESD_DI_EXT_4_SF = false;
  chartInstance->c83_LESD_DI_LOP_BU = false;
  chartInstance->c83_LESD_DI_LOP_SF = false;
  chartInstance->c83_LESD_DI_ROP_BU = false;
  chartInstance->c83_LESD_DI_ROP_SF = false;
  chartInstance->c83_LESD_OIL_MIST_SHUTDOWN = false;
  chartInstance->c83_LESD_OIL_MIST_SHUTDOWN_SF = false;
  chartInstance->c83_MSS_TRIP_CA = 0.0;
  chartInstance->c83_MSS_TRIP_GAC = 0.0;
  chartInstance->c83_MSS_TRIP_KNOCK = 0.0;
  chartInstance->c83_presentTicks = 0U;
  chartInstance->c83_elapsedTicks = 0U;
  chartInstance->c83_previousTicks = 0U;
  covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 652U, (real_T)
                    chartInstance->c83_LESD_DI_ESD_LOP_SF);
  covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 651U, (real_T)
                    chartInstance->c83_LESD_DI_ESD_CB_STOP_SF_SOL_VV);
  covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 653U, (real_T)
                    chartInstance->c83_LESD_DI_EXT_1_BU);
  covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 654U, (real_T)
                    chartInstance->c83_LESD_DI_EXT_1_SF);
  covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 655U, (real_T)
                    chartInstance->c83_LESD_DI_EXT_2_BU);
  covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 656U, (real_T)
                    chartInstance->c83_LESD_DI_EXT_2_SF);
  covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 657U, (real_T)
                    chartInstance->c83_LESD_DI_EXT_3_BU);
  covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 658U, (real_T)
                    chartInstance->c83_LESD_DI_EXT_3_SF);
  covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 659U, (real_T)
                    chartInstance->c83_LESD_DI_EXT_4_BU);
  covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 660U, (real_T)
                    chartInstance->c83_LESD_DI_EXT_4_SF);
  covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 661U, (real_T)
                    chartInstance->c83_LESD_DI_LOP_BU);
  covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 662U, (real_T)
                    chartInstance->c83_LESD_DI_LOP_SF);
  covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 663U, (real_T)
                    chartInstance->c83_LESD_DI_ROP_BU);
  covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 664U, (real_T)
                    chartInstance->c83_LESD_DI_ROP_SF);
  covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 665U, (real_T)
                    chartInstance->c83_LESD_OIL_MIST_SHUTDOWN);
  covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 666U, (real_T)
                    chartInstance->c83_LESD_OIL_MIST_SHUTDOWN_SF);
  covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 667U,
                    chartInstance->c83_MSS_TRIP_CA);
  covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 668U,
                    chartInstance->c83_MSS_TRIP_GAC);
  covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 669U,
                    chartInstance->c83_MSS_TRIP_KNOCK);
  c83_initialize_debuginfo_c83_ECU_baseline_S(chartInstance);
}

static void initialize_params_c83_ECU_baseline_S
  (SFc83_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c83_ECU_baseline_S(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c83_ECU_baseline_S(SFc83_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c83_ECU_baseline_S
  (SFc83_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c83_t_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c83_u_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c83_ab_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c83_b_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c83_e_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c83_j_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c83_o_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c83_q_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c83_q_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c83_q_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c83_q_relopTxtEndIdx[3] = { 37, 78, 113 };

  static const int32_T c83_q_relopTxtStartIdx[3] = { 2, 39, 80 };

  static const int32_T c83_r_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c83_r_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c83_r_relopTxtEndIdx[3] = { 37, 78, 113 };

  static const int32_T c83_r_relopTxtStartIdx[3] = { 2, 39, 80 };

  static const int32_T c83_x_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c83_b_relationalopEps[2] = { -1, 0 };

  static const int32_T c83_b_relationalopType[2] = { 0, 0 };

  static const int32_T c83_b_relopTxtEndIdx[2] = { 16, 33 };

  static const int32_T c83_b_relopTxtStartIdx[2] = { 2, 20 };

  static const int32_T c83_cb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c83_i_relationalopEps[2] = { -1, 0 };

  static const int32_T c83_i_relationalopType[2] = { 0, 0 };

  static const int32_T c83_i_relopTxtEndIdx[2] = { 17, 34 };

  static const int32_T c83_i_relopTxtStartIdx[2] = { 2, 21 };

  static const int32_T c83_p_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c83_s_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c83_y_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c83_bb_postfixPredicateTree[1] = { 0 };

  static const int32_T c83_c_postfixPredicateTree[1] = { 0 };

  static const int32_T c83_c_relationalopEps[1] = { 0 };

  static const int32_T c83_c_relationalopType[1] = { 0 };

  static const int32_T c83_c_relopTxtEndIdx[1] = { 22 };

  static const int32_T c83_c_relopTxtStartIdx[1] = { 1 };

  static const int32_T c83_d_postfixPredicateTree[1] = { 0 };

  static const int32_T c83_d_relationalopEps[1] = { 0 };

  static const int32_T c83_d_relationalopType[1] = { 0 };

  static const int32_T c83_d_relopTxtEndIdx[1] = { 22 };

  static const int32_T c83_d_relopTxtStartIdx[1] = { 1 };

  static const int32_T c83_e_relationalopEps[1] = { -1 };

  static const int32_T c83_e_relationalopType[1] = { 0 };

  static const int32_T c83_e_relopTxtEndIdx[1] = { 13 };

  static const int32_T c83_e_relopTxtStartIdx[1] = { 1 };

  static const int32_T c83_f_postfixPredicateTree[1] = { 0 };

  static const int32_T c83_f_relationalopEps[1] = { -1 };

  static const int32_T c83_f_relationalopType[1] = { 0 };

  static const int32_T c83_f_relopTxtEndIdx[1] = { 13 };

  static const int32_T c83_f_relopTxtStartIdx[1] = { 1 };

  static const int32_T c83_g_postfixPredicateTree[1] = { 0 };

  static const int32_T c83_g_relationalopEps[1] = { -1 };

  static const int32_T c83_g_relationalopType[1] = { 0 };

  static const int32_T c83_g_relopTxtEndIdx[1] = { 13 };

  static const int32_T c83_g_relopTxtStartIdx[1] = { 1 };

  static const int32_T c83_h_postfixPredicateTree[1] = { 0 };

  static const int32_T c83_h_relationalopEps[1] = { -1 };

  static const int32_T c83_h_relationalopType[1] = { 0 };

  static const int32_T c83_h_relopTxtEndIdx[1] = { 17 };

  static const int32_T c83_h_relopTxtStartIdx[1] = { 2 };

  static const int32_T c83_i_postfixPredicateTree[1] = { 0 };

  static const int32_T c83_j_relationalopEps[1] = { -1 };

  static const int32_T c83_j_relationalopType[1] = { 0 };

  static const int32_T c83_j_relopTxtEndIdx[1] = { 19 };

  static const int32_T c83_j_relopTxtStartIdx[1] = { 2 };

  static const int32_T c83_k_postfixPredicateTree[1] = { 0 };

  static const int32_T c83_k_relationalopEps[1] = { -1 };

  static const int32_T c83_k_relationalopType[1] = { 0 };

  static const int32_T c83_k_relopTxtEndIdx[1] = { 19 };

  static const int32_T c83_k_relopTxtStartIdx[1] = { 2 };

  static const int32_T c83_l_postfixPredicateTree[1] = { 0 };

  static const int32_T c83_l_relationalopEps[1] = { 0 };

  static const int32_T c83_l_relationalopType[1] = { 0 };

  static const int32_T c83_l_relopTxtEndIdx[1] = { 22 };

  static const int32_T c83_l_relopTxtStartIdx[1] = { 1 };

  static const int32_T c83_m_postfixPredicateTree[1] = { 0 };

  static const int32_T c83_m_relationalopEps[1] = { 0 };

  static const int32_T c83_m_relationalopType[1] = { 0 };

  static const int32_T c83_m_relopTxtEndIdx[1] = { 22 };

  static const int32_T c83_m_relopTxtStartIdx[1] = { 1 };

  static const int32_T c83_n_postfixPredicateTree[1] = { 0 };

  static const int32_T c83_n_relationalopEps[1] = { -1 };

  static const int32_T c83_n_relationalopType[1] = { 5 };

  static const int32_T c83_n_relopTxtEndIdx[1] = { 78 };

  static const int32_T c83_n_relopTxtStartIdx[1] = { 3 };

  static const int32_T c83_o_relationalopEps[1] = { -1 };

  static const int32_T c83_o_relationalopType[1] = { 5 };

  static const int32_T c83_o_relopTxtEndIdx[1] = { 72 };

  static const int32_T c83_o_relopTxtStartIdx[1] = { 1 };

  static const int32_T c83_p_relationalopEps[1] = { -1 };

  static const int32_T c83_p_relationalopType[1] = { 5 };

  static const int32_T c83_p_relopTxtEndIdx[1] = { 78 };

  static const int32_T c83_p_relopTxtStartIdx[1] = { 3 };

  static const int32_T c83_postfixPredicateTree[1] = { 0 };

  static const int32_T c83_r_postfixPredicateTree[1] = { 0 };

  static const int32_T c83_relationalopEps[1] = { -1 };

  static const int32_T c83_relationalopType[1] = { 0 };

  static const int32_T c83_relopTxtEndIdx[1] = { 16 };

  static const int32_T c83_relopTxtStartIdx[1] = { 2 };

  static const int32_T c83_s_relationalopEps[1] = { 0 };

  static const int32_T c83_s_relationalopType[1] = { 0 };

  static const int32_T c83_s_relopTxtEndIdx[1] = { 22 };

  static const int32_T c83_s_relopTxtStartIdx[1] = { 1 };

  static const int32_T c83_t_relationalopEps[1] = { 0 };

  static const int32_T c83_t_relationalopType[1] = { 0 };

  static const int32_T c83_t_relopTxtEndIdx[1] = { 22 };

  static const int32_T c83_t_relopTxtStartIdx[1] = { 1 };

  static const int32_T c83_u_relationalopEps[1] = { -1 };

  static const int32_T c83_u_relationalopType[1] = { 5 };

  static const int32_T c83_u_relopTxtEndIdx[1] = { 108 };

  static const int32_T c83_u_relopTxtStartIdx[1] = { 3 };

  static const int32_T c83_v_postfixPredicateTree[1] = { 0 };

  static const int32_T c83_v_relationalopEps[1] = { -1 };

  static const int32_T c83_v_relationalopType[1] = { 5 };

  static const int32_T c83_v_relopTxtEndIdx[1] = { 108 };

  static const int32_T c83_v_relopTxtStartIdx[1] = { 1 };

  static const int32_T c83_w_postfixPredicateTree[1] = { 0 };

  static const int32_T c83_w_relationalopEps[1] = { -1 };

  static const int32_T c83_w_relationalopType[1] = { 5 };

  static const int32_T c83_w_relopTxtEndIdx[1] = { 110 };

  static const int32_T c83_w_relopTxtStartIdx[1] = { 3 };

  static const uint32_T c83_t_transitionTxtEndIdx[3] = { 37U, 78U, 113U };

  static const uint32_T c83_t_transitionTxtStartIdx[3] = { 2U, 39U, 80U };

  static const uint32_T c83_u_transitionTxtEndIdx[3] = { 37U, 78U, 113U };

  static const uint32_T c83_u_transitionTxtStartIdx[3] = { 2U, 39U, 80U };

  static const uint32_T c83_ab_transitionTxtEndIdx[2] = { 34U, 35U };

  static const uint32_T c83_ab_transitionTxtStartIdx[2] = { 31U, 0U };

  static const uint32_T c83_b_transitionTxtEndIdx[2] = { 16U, 33U };

  static const uint32_T c83_b_transitionTxtStartIdx[2] = { 2U, 20U };

  static const uint32_T c83_e_transitionTxtEndIdx[2] = { 11U, 12U };

  static const uint32_T c83_e_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c83_j_transitionTxtEndIdx[2] = { 17U, 34U };

  static const uint32_T c83_j_transitionTxtStartIdx[2] = { 2U, 21U };

  static const uint32_T c83_o_transitionTxtEndIdx[2] = { 11U, 12U };

  static const uint32_T c83_o_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c83_q_transitionTxtEndIdx[2] = { 37U, 38U };

  static const uint32_T c83_q_transitionTxtStartIdx[2] = { 34U, 0U };

  static const uint32_T c83_x_transitionTxtEndIdx[2] = { 11U, 12U };

  static const uint32_T c83_x_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c83_bb_transitionTxtEndIdx[1] = { 108U };

  static const uint32_T c83_bb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c83_c_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c83_c_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c83_cb_transitionTxtEndIdx[1] = { 110U };

  static const uint32_T c83_cb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c83_d_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c83_d_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c83_f_transitionTxtEndIdx[1] = { 13U };

  static const uint32_T c83_f_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c83_g_transitionTxtEndIdx[1] = { 13U };

  static const uint32_T c83_g_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c83_h_transitionTxtEndIdx[1] = { 13U };

  static const uint32_T c83_h_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c83_i_transitionTxtEndIdx[1] = { 17U };

  static const uint32_T c83_i_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c83_k_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c83_k_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c83_l_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c83_l_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c83_m_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c83_m_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c83_n_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c83_n_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c83_p_transitionTxtEndIdx[1] = { 78U };

  static const uint32_T c83_p_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c83_r_transitionTxtEndIdx[1] = { 72U };

  static const uint32_T c83_r_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c83_s_transitionTxtEndIdx[1] = { 78U };

  static const uint32_T c83_s_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c83_transitionTxtEndIdx[1] = { 16U };

  static const uint32_T c83_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c83_v_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c83_v_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c83_w_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c83_w_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c83_y_transitionTxtEndIdx[1] = { 108U };

  static const uint32_T c83_y_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c83_ab_decisionTxtEndIdx = 0U;
  static const uint32_T c83_ab_decisionTxtStartIdx = 0U;
  static const uint32_T c83_b_decisionTxtEndIdx = 0U;
  static const uint32_T c83_b_decisionTxtStartIdx = 0U;
  static const uint32_T c83_bb_decisionTxtEndIdx = 0U;
  static const uint32_T c83_bb_decisionTxtStartIdx = 0U;
  static const uint32_T c83_c_decisionTxtEndIdx = 0U;
  static const uint32_T c83_c_decisionTxtStartIdx = 0U;
  static const uint32_T c83_cb_decisionTxtEndIdx = 0U;
  static const uint32_T c83_cb_decisionTxtStartIdx = 0U;
  static const uint32_T c83_d_decisionTxtEndIdx = 0U;
  static const uint32_T c83_d_decisionTxtStartIdx = 0U;
  static const uint32_T c83_db_decisionTxtEndIdx = 0U;
  static const uint32_T c83_db_decisionTxtStartIdx = 0U;
  static const uint32_T c83_decisionTxtEndIdx = 0U;
  static const uint32_T c83_decisionTxtStartIdx = 0U;
  static const uint32_T c83_e_decisionTxtEndIdx = 0U;
  static const uint32_T c83_e_decisionTxtStartIdx = 0U;
  static const uint32_T c83_eb_decisionTxtEndIdx = 0U;
  static const uint32_T c83_eb_decisionTxtStartIdx = 0U;
  static const uint32_T c83_f_decisionTxtEndIdx = 0U;
  static const uint32_T c83_f_decisionTxtStartIdx = 0U;
  static const uint32_T c83_fb_decisionTxtEndIdx = 0U;
  static const uint32_T c83_fb_decisionTxtStartIdx = 0U;
  static const uint32_T c83_g_decisionTxtEndIdx = 0U;
  static const uint32_T c83_g_decisionTxtStartIdx = 0U;
  static const uint32_T c83_gb_decisionTxtEndIdx = 0U;
  static const uint32_T c83_gb_decisionTxtStartIdx = 0U;
  static const uint32_T c83_h_decisionTxtEndIdx = 0U;
  static const uint32_T c83_h_decisionTxtStartIdx = 0U;
  static const uint32_T c83_hb_decisionTxtEndIdx = 0U;
  static const uint32_T c83_hb_decisionTxtStartIdx = 0U;
  static const uint32_T c83_i_decisionTxtEndIdx = 0U;
  static const uint32_T c83_i_decisionTxtStartIdx = 0U;
  static const uint32_T c83_ib_decisionTxtEndIdx = 0U;
  static const uint32_T c83_ib_decisionTxtStartIdx = 0U;
  static const uint32_T c83_j_decisionTxtEndIdx = 0U;
  static const uint32_T c83_j_decisionTxtStartIdx = 0U;
  static const uint32_T c83_jb_decisionTxtEndIdx = 0U;
  static const uint32_T c83_jb_decisionTxtStartIdx = 0U;
  static const uint32_T c83_k_decisionTxtEndIdx = 0U;
  static const uint32_T c83_k_decisionTxtStartIdx = 0U;
  static const uint32_T c83_kb_decisionTxtEndIdx = 0U;
  static const uint32_T c83_kb_decisionTxtStartIdx = 0U;
  static const uint32_T c83_l_decisionTxtEndIdx = 0U;
  static const uint32_T c83_l_decisionTxtStartIdx = 0U;
  static const uint32_T c83_m_decisionTxtEndIdx = 0U;
  static const uint32_T c83_m_decisionTxtStartIdx = 0U;
  static const uint32_T c83_n_decisionTxtEndIdx = 0U;
  static const uint32_T c83_n_decisionTxtStartIdx = 0U;
  static const uint32_T c83_o_decisionTxtEndIdx = 0U;
  static const uint32_T c83_o_decisionTxtStartIdx = 0U;
  static const uint32_T c83_p_decisionTxtEndIdx = 0U;
  static const uint32_T c83_p_decisionTxtStartIdx = 0U;
  static const uint32_T c83_q_decisionTxtEndIdx = 0U;
  static const uint32_T c83_q_decisionTxtStartIdx = 0U;
  static const uint32_T c83_r_decisionTxtEndIdx = 0U;
  static const uint32_T c83_r_decisionTxtStartIdx = 0U;
  static const uint32_T c83_s_decisionTxtEndIdx = 0U;
  static const uint32_T c83_s_decisionTxtStartIdx = 0U;
  static const uint32_T c83_t_decisionTxtEndIdx = 0U;
  static const uint32_T c83_t_decisionTxtStartIdx = 0U;
  static const uint32_T c83_u_decisionTxtEndIdx = 0U;
  static const uint32_T c83_u_decisionTxtStartIdx = 0U;
  static const uint32_T c83_v_decisionTxtEndIdx = 0U;
  static const uint32_T c83_v_decisionTxtStartIdx = 0U;
  static const uint32_T c83_w_decisionTxtEndIdx = 0U;
  static const uint32_T c83_w_decisionTxtStartIdx = 0U;
  static const uint32_T c83_x_decisionTxtEndIdx = 0U;
  static const uint32_T c83_x_decisionTxtStartIdx = 0U;
  static const uint32_T c83_y_decisionTxtEndIdx = 0U;
  static const uint32_T c83_y_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c83_chart_data_browse_helper);
  chartInstance->c83_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c83_RuntimeVar,
    &chartInstance->c83_IsDebuggerActive,
    &chartInstance->c83_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c83_mlFcnLineNumber, &chartInstance->c83_IsHeatMapPresent, 0);
  sfListenerRegisterHover(chartInstance->c83_RuntimeVar, (void *)
    &sf_c83_ECU_baseline_S_getDebuggerHoverDataFor);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c83_covrtInstance, 36U, 1U,
    39U, 1962U);
  covrtChartInitFcn(chartInstance->c83_covrtInstance, 7U, false, false, false);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 0U, 2U, true, false, false,
                    0U, &c83_decisionTxtStartIdx, &c83_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c83_b_decisionTxtStartIdx,
                    &c83_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 2U, 0U, false, false,
                    false, 0U, &c83_c_decisionTxtStartIdx,
                    &c83_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 3U, 3U, true, false, false,
                    0U, &c83_d_decisionTxtStartIdx, &c83_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 4U, 1U, false, false,
                    false, 0U, &c83_e_decisionTxtStartIdx,
                    &c83_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 5U, 3U, true, true, false,
                    0U, &c83_f_decisionTxtStartIdx, &c83_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 6U, 0U, false, false,
                    false, 0U, &c83_g_decisionTxtStartIdx,
                    &c83_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 7U, 0U, false, false,
                    false, 0U, &c83_h_decisionTxtStartIdx,
                    &c83_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 8U, 0U, false, false,
                    false, 0U, &c83_i_decisionTxtStartIdx,
                    &c83_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 9U, 0U, false, false,
                    false, 0U, &c83_j_decisionTxtStartIdx,
                    &c83_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 10U, 0U, false, false,
                    false, 0U, &c83_k_decisionTxtStartIdx,
                    &c83_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 11U, 2U, true, false,
                    false, 0U, &c83_l_decisionTxtStartIdx,
                    &c83_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 12U, 0U, false, false,
                    false, 0U, &c83_m_decisionTxtStartIdx,
                    &c83_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 13U, 0U, false, false,
                    false, 0U, &c83_n_decisionTxtStartIdx,
                    &c83_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 14U, 3U, true, false,
                    false, 0U, &c83_o_decisionTxtStartIdx,
                    &c83_o_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 15U, 1U, false, false,
                    false, 0U, &c83_p_decisionTxtStartIdx,
                    &c83_p_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 16U, 3U, true, true, false,
                    0U, &c83_q_decisionTxtStartIdx, &c83_q_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 17U, 0U, false, false,
                    false, 0U, &c83_r_decisionTxtStartIdx,
                    &c83_r_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 18U, 0U, false, false,
                    false, 0U, &c83_s_decisionTxtStartIdx,
                    &c83_s_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 19U, 0U, false, false,
                    false, 0U, &c83_t_decisionTxtStartIdx,
                    &c83_t_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 20U, 0U, false, false,
                    false, 0U, &c83_u_decisionTxtStartIdx,
                    &c83_u_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 21U, 0U, false, false,
                    false, 0U, &c83_v_decisionTxtStartIdx,
                    &c83_v_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 22U, 2U, true, false,
                    false, 0U, &c83_w_decisionTxtStartIdx,
                    &c83_w_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 23U, 0U, false, false,
                    false, 0U, &c83_x_decisionTxtStartIdx,
                    &c83_x_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 24U, 0U, false, false,
                    false, 0U, &c83_y_decisionTxtStartIdx,
                    &c83_y_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 25U, 3U, true, false,
                    false, 0U, &c83_ab_decisionTxtStartIdx,
                    &c83_ab_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 26U, 1U, false, false,
                    false, 0U, &c83_bb_decisionTxtStartIdx,
                    &c83_bb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 27U, 3U, true, true, false,
                    0U, &c83_cb_decisionTxtStartIdx, &c83_cb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 28U, 0U, false, false,
                    false, 0U, &c83_db_decisionTxtStartIdx,
                    &c83_db_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 29U, 0U, false, false,
                    false, 0U, &c83_eb_decisionTxtStartIdx,
                    &c83_eb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 30U, 0U, false, false,
                    false, 0U, &c83_fb_decisionTxtStartIdx,
                    &c83_fb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 31U, 0U, false, false,
                    false, 0U, &c83_gb_decisionTxtStartIdx,
                    &c83_gb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 32U, 0U, false, false,
                    false, 0U, &c83_hb_decisionTxtStartIdx,
                    &c83_hb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 33U, 2U, true, false,
                    false, 0U, &c83_ib_decisionTxtStartIdx,
                    &c83_ib_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 34U, 0U, false, false,
                    false, 0U, &c83_jb_decisionTxtStartIdx,
                    &c83_jb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c83_covrtInstance, 35U, 0U, false, false,
                    false, 0U, &c83_kb_decisionTxtStartIdx,
                    &c83_kb_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 20U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 9U, 1,
                    c83_transitionTxtStartIdx, c83_transitionTxtEndIdx, 1U,
                    c83_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c83_covrtInstance, 9U, 1,
    c83_relopTxtStartIdx, c83_relopTxtEndIdx, c83_relationalopEps,
    c83_relationalopType);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 10U, 2,
                    c83_b_transitionTxtStartIdx, c83_b_transitionTxtEndIdx, 3U,
                    c83_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c83_covrtInstance, 10U, 2,
    c83_b_relopTxtStartIdx, c83_b_relopTxtEndIdx, c83_b_relationalopEps,
    c83_b_relationalopType);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 28U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 34U, 1,
                    c83_c_transitionTxtStartIdx, c83_c_transitionTxtEndIdx, 1U,
                    c83_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c83_covrtInstance, 34U, 1,
    c83_c_relopTxtStartIdx, c83_c_relopTxtEndIdx, c83_c_relationalopEps,
    c83_c_relationalopType);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 30U, 1,
                    c83_d_transitionTxtStartIdx, c83_d_transitionTxtEndIdx, 1U,
                    c83_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c83_covrtInstance, 30U, 1,
    c83_d_relopTxtStartIdx, c83_d_relopTxtEndIdx, c83_d_relationalopEps,
    c83_d_relationalopType);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 32U, 2,
                    c83_e_transitionTxtStartIdx, c83_e_transitionTxtEndIdx, 3U,
                    c83_e_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 31U, 1,
                    c83_f_transitionTxtStartIdx, c83_f_transitionTxtEndIdx, 1U,
                    c83_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c83_covrtInstance, 31U, 1,
    c83_e_relopTxtStartIdx, c83_e_relopTxtEndIdx, c83_e_relationalopEps,
    c83_e_relationalopType);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 35U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 29U, 1,
                    c83_g_transitionTxtStartIdx, c83_g_transitionTxtEndIdx, 1U,
                    c83_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c83_covrtInstance, 29U, 1,
    c83_f_relopTxtStartIdx, c83_f_relopTxtEndIdx, c83_f_relationalopEps,
    c83_f_relationalopType);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 27U, 1,
                    c83_h_transitionTxtStartIdx, c83_h_transitionTxtEndIdx, 1U,
                    c83_h_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c83_covrtInstance, 27U, 1,
    c83_g_relopTxtStartIdx, c83_g_relopTxtEndIdx, c83_g_relationalopEps,
    c83_g_relationalopType);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 33U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 21U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 22U, 1,
                    c83_i_transitionTxtStartIdx, c83_i_transitionTxtEndIdx, 1U,
                    c83_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c83_covrtInstance, 22U, 1,
    c83_h_relopTxtStartIdx, c83_h_relopTxtEndIdx, c83_h_relationalopEps,
    c83_h_relationalopType);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 23U, 2,
                    c83_j_transitionTxtStartIdx, c83_j_transitionTxtEndIdx, 3U,
                    c83_j_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c83_covrtInstance, 23U, 2,
    c83_i_relopTxtStartIdx, c83_i_relopTxtEndIdx, c83_i_relationalopEps,
    c83_i_relationalopType);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 38U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 36U, 1,
                    c83_k_transitionTxtStartIdx, c83_k_transitionTxtEndIdx, 1U,
                    c83_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c83_covrtInstance, 36U, 1,
    c83_j_relopTxtStartIdx, c83_j_relopTxtEndIdx, c83_j_relationalopEps,
    c83_j_relationalopType);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 37U, 1,
                    c83_l_transitionTxtStartIdx, c83_l_transitionTxtEndIdx, 1U,
                    c83_l_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c83_covrtInstance, 37U, 1,
    c83_k_relopTxtStartIdx, c83_k_relopTxtEndIdx, c83_k_relationalopEps,
    c83_k_relationalopType);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 5U, 1,
                    c83_m_transitionTxtStartIdx, c83_m_transitionTxtEndIdx, 1U,
                    c83_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c83_covrtInstance, 5U, 1,
    c83_l_relopTxtStartIdx, c83_l_relopTxtEndIdx, c83_l_relationalopEps,
    c83_l_relationalopType);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 2U, 1,
                    c83_n_transitionTxtStartIdx, c83_n_transitionTxtEndIdx, 1U,
                    c83_n_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c83_covrtInstance, 2U, 1,
    c83_m_relopTxtStartIdx, c83_m_relopTxtEndIdx, c83_m_relationalopEps,
    c83_m_relationalopType);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 8U, 2,
                    c83_o_transitionTxtStartIdx, c83_o_transitionTxtEndIdx, 3U,
                    c83_o_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 0U, 1,
                    c83_p_transitionTxtStartIdx, c83_p_transitionTxtEndIdx, 2U,
                    c83_p_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c83_covrtInstance, 0U, 1,
    c83_n_relopTxtStartIdx, c83_n_relopTxtEndIdx, c83_n_relationalopEps,
    c83_n_relationalopType);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 6U, 2,
                    c83_q_transitionTxtStartIdx, c83_q_transitionTxtEndIdx, 3U,
                    c83_q_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 4U, 1,
                    c83_r_transitionTxtStartIdx, c83_r_transitionTxtEndIdx, 1U,
                    c83_r_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c83_covrtInstance, 4U, 1,
    c83_o_relopTxtStartIdx, c83_o_relopTxtEndIdx, c83_o_relationalopEps,
    c83_o_relationalopType);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 3U, 1,
                    c83_s_transitionTxtStartIdx, c83_s_transitionTxtEndIdx, 2U,
                    c83_s_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c83_covrtInstance, 3U, 1,
    c83_p_relopTxtStartIdx, c83_p_relopTxtEndIdx, c83_p_relationalopEps,
    c83_p_relationalopType);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 7U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 25U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 26U, 3,
                    c83_t_transitionTxtStartIdx, c83_t_transitionTxtEndIdx, 5U,
                    c83_t_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c83_covrtInstance, 26U, 3,
    c83_q_relopTxtStartIdx, c83_q_relopTxtEndIdx, c83_q_relationalopEps,
    c83_q_relationalopType);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 24U, 3,
                    c83_u_transitionTxtStartIdx, c83_u_transitionTxtEndIdx, 5U,
                    c83_u_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c83_covrtInstance, 24U, 3,
    c83_r_relopTxtStartIdx, c83_r_relopTxtEndIdx, c83_r_relationalopEps,
    c83_r_relationalopType);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 15U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 12U, 1,
                    c83_v_transitionTxtStartIdx, c83_v_transitionTxtEndIdx, 1U,
                    c83_v_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c83_covrtInstance, 12U, 1,
    c83_s_relopTxtStartIdx, c83_s_relopTxtEndIdx, c83_s_relationalopEps,
    c83_s_relationalopType);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 19U, 1,
                    c83_w_transitionTxtStartIdx, c83_w_transitionTxtEndIdx, 1U,
                    c83_w_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c83_covrtInstance, 19U, 1,
    c83_t_relopTxtStartIdx, c83_t_relopTxtEndIdx, c83_t_relationalopEps,
    c83_t_relationalopType);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 16U, 2,
                    c83_x_transitionTxtStartIdx, c83_x_transitionTxtEndIdx, 3U,
                    c83_x_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 17U, 1,
                    c83_y_transitionTxtStartIdx, c83_y_transitionTxtEndIdx, 2U,
                    c83_y_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c83_covrtInstance, 17U, 1,
    c83_u_relopTxtStartIdx, c83_u_relopTxtEndIdx, c83_u_relationalopEps,
    c83_u_relationalopType);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 11U, 2,
                    c83_ab_transitionTxtStartIdx, c83_ab_transitionTxtEndIdx, 3U,
                    c83_ab_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 18U, 1,
                    c83_bb_transitionTxtStartIdx, c83_bb_transitionTxtEndIdx, 1U,
                    c83_bb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c83_covrtInstance, 18U, 1,
    c83_v_relopTxtStartIdx, c83_v_relopTxtEndIdx, c83_v_relationalopEps,
    c83_v_relationalopType);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 13U, 1,
                    c83_cb_transitionTxtStartIdx, c83_cb_transitionTxtEndIdx, 2U,
                    c83_cb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c83_covrtInstance, 13U, 1,
    c83_w_relopTxtStartIdx, c83_w_relopTxtEndIdx, c83_w_relationalopEps,
    c83_w_relationalopType);
  covrtTransInitFcn(chartInstance->c83_covrtInstance, 14U, 0, NULL, NULL, 0U,
                    NULL);
}

static void mdl_cleanup_runtime_resources_c83_ECU_baseline_S
  (SFc83_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c83_RuntimeVar);
  sf_mex_destroy(&chartInstance->c83_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c83_covrtInstance);
}

static void enable_c83_ECU_baseline_S(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c83_presentTicks = (uint32_T)muDoubleScalarFloor((_sfTime_ -
    sf_get_start_time(chartInstance->S)) / 0.1 + 0.5);
  chartInstance->c83_previousTicks = chartInstance->c83_presentTicks;
}

static void disable_c83_ECU_baseline_S(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c83_presentTicks = (uint32_T)muDoubleScalarFloor((_sfTime_ -
    sf_get_start_time(chartInstance->S)) / 0.1 + 0.5);
  chartInstance->c83_elapsedTicks = chartInstance->c83_presentTicks -
    chartInstance->c83_previousTicks;
  chartInstance->c83_previousTicks = chartInstance->c83_presentTicks;
  if ((uint32_T)chartInstance->c83_temporalCounter_i1 +
      chartInstance->c83_elapsedTicks <= 15U) {
    chartInstance->c83_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c83_temporalCounter_i1 + chartInstance->c83_elapsedTicks);
  } else {
    chartInstance->c83_temporalCounter_i1 = 15U;
  }

  chartInstance->c83_temporalCounter_i2 += chartInstance->c83_elapsedTicks;
  chartInstance->c83_temporalCounter_i3 += chartInstance->c83_elapsedTicks;
}

static void c83_set_sim_state_side_effects_c83_ECU_baseline_S
  (SFc83_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c83_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c83_b_is_PRO == c83_IN_DELAY) && (sf_mex_sub
         (chartInstance->c83_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 6) == 0.0)) {
      chartInstance->c83_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c83_is_MSS_CA_TRIP_BLK == c83_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c83_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 8) == 0.0)) {
      chartInstance->c83_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c83_c_is_PRO == c83_IN_DELAY) && (sf_mex_sub
         (chartInstance->c83_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 14) == 0.0)) {
      chartInstance->c83_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c83_is_MSS_GAC_TRIP_BLK == c83_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c83_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 16) == 0.0)) {
      chartInstance->c83_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c83_is_MSS_KNOCK_TRIP_BLK == c83_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c83_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 36) == 0.0)) {
      chartInstance->c83_temporalCounter_i1 = 0U;
    }

    chartInstance->c83_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c83_ECU_baseline_S(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  c83_set_sim_state_side_effects_c83_ECU_baseline_S(chartInstance);
  chartInstance->c83_JITTransitionAnimation[0] = 0U;
  chartInstance->c83_JITTransitionAnimation[1] = 0U;
  chartInstance->c83_JITTransitionAnimation[2] = 0U;
  chartInstance->c83_JITTransitionAnimation[3] = 0U;
  chartInstance->c83_JITTransitionAnimation[4] = 0U;
  chartInstance->c83_JITTransitionAnimation[5] = 0U;
  chartInstance->c83_JITTransitionAnimation[6] = 0U;
  chartInstance->c83_JITTransitionAnimation[7] = 0U;
  chartInstance->c83_JITTransitionAnimation[8] = 0U;
  chartInstance->c83_JITTransitionAnimation[9] = 0U;
  chartInstance->c83_JITTransitionAnimation[10] = 0U;
  chartInstance->c83_JITTransitionAnimation[11] = 0U;
  chartInstance->c83_JITTransitionAnimation[12] = 0U;
  chartInstance->c83_JITTransitionAnimation[13] = 0U;
  chartInstance->c83_JITTransitionAnimation[14] = 0U;
  chartInstance->c83_JITTransitionAnimation[15] = 0U;
  chartInstance->c83_JITTransitionAnimation[16] = 0U;
  chartInstance->c83_JITTransitionAnimation[17] = 0U;
  chartInstance->c83_JITTransitionAnimation[18] = 0U;
  chartInstance->c83_JITTransitionAnimation[19] = 0U;
  chartInstance->c83_JITTransitionAnimation[20] = 0U;
  chartInstance->c83_JITTransitionAnimation[21] = 0U;
  chartInstance->c83_JITTransitionAnimation[22] = 0U;
  chartInstance->c83_JITTransitionAnimation[23] = 0U;
  chartInstance->c83_JITTransitionAnimation[24] = 0U;
  chartInstance->c83_JITTransitionAnimation[25] = 0U;
  chartInstance->c83_JITTransitionAnimation[26] = 0U;
  chartInstance->c83_JITTransitionAnimation[27] = 0U;
  chartInstance->c83_JITTransitionAnimation[28] = 0U;
  chartInstance->c83_JITTransitionAnimation[29] = 0U;
  chartInstance->c83_JITTransitionAnimation[30] = 0U;
  chartInstance->c83_JITTransitionAnimation[31] = 0U;
  chartInstance->c83_JITTransitionAnimation[32] = 0U;
  chartInstance->c83_JITTransitionAnimation[33] = 0U;
  chartInstance->c83_JITTransitionAnimation[34] = 0U;
  chartInstance->c83_JITTransitionAnimation[35] = 0U;
  chartInstance->c83_JITTransitionAnimation[36] = 0U;
  chartInstance->c83_JITTransitionAnimation[37] = 0U;
  chartInstance->c83_JITTransitionAnimation[38] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c83_presentTicks = (uint32_T)muDoubleScalarFloor((_sfTime_ -
    sf_get_start_time(chartInstance->S)) / 0.1 + 0.5);
  chartInstance->c83_elapsedTicks = chartInstance->c83_presentTicks -
    chartInstance->c83_previousTicks;
  chartInstance->c83_previousTicks = chartInstance->c83_presentTicks;
  if ((uint32_T)chartInstance->c83_temporalCounter_i1 +
      chartInstance->c83_elapsedTicks <= 15U) {
    chartInstance->c83_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c83_temporalCounter_i1 + chartInstance->c83_elapsedTicks);
  } else {
    chartInstance->c83_temporalCounter_i1 = 15U;
  }

  chartInstance->c83_temporalCounter_i2 += chartInstance->c83_elapsedTicks;
  chartInstance->c83_temporalCounter_i3 += chartInstance->c83_elapsedTicks;
  covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 671U,
                    *chartInstance->c83_AI_SPEED);
  covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 670U,
                    *chartInstance->c83_ICP_AO_GAS_IN_DU);
  c83_broadcast_Timer_c83_ECU_baseline_S(chartInstance);
  c83_update_jit_animation_c83_ECU_baseline_S(chartInstance);
  c83_do_animation_call_c83_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c83_ECU_baseline_S(SFc83_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c83_update_jit_animation_c83_ECU_baseline_S
  (SFc83_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c83_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c83_is_active_MSS_CA_TRIP_BLK == 1U);
  chartInstance->c83_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c83_b_is_PRO == c83_IN_ACTION_1);
  chartInstance->c83_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c83_b_is_PRO == c83_IN_READY);
  chartInstance->c83_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c83_is_MSS_CA_TRIP_BLK == c83_IN_INIT);
  chartInstance->c83_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c83_is_MSS_CA_TRIP_BLK == c83_IN_CKECK);
  chartInstance->c83_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c83_is_active_PRO == 1U);
  chartInstance->c83_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c83_is_MSS_CA_TRIP_BLK == c83_IN_DELAY_SET);
  chartInstance->c83_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c83_b_is_PRO == c83_IN_DELAY);
  chartInstance->c83_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c83_is_MSS_CA_TRIP == c83_IN_MSS_CA_TRIP_ON);
  chartInstance->c83_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c83_is_active_MSS_CA_TRIP == 1U);
  chartInstance->c83_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c83_is_MSS_CA_TRIP == c83_IN_MSS_CA_TRIP_OFF);
  chartInstance->c83_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c83_b_is_active_PRO == 1U);
  chartInstance->c83_JITStateAnimation[12U] = (uint8_T)
    (chartInstance->c83_is_MSS_GAC_TRIP_BLK == c83_IN_DELAY_SET);
  chartInstance->c83_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c83_is_MSS_GAC_TRIP_BLK == c83_IN_CKECK);
  chartInstance->c83_JITStateAnimation[14U] = (uint8_T)
    (chartInstance->c83_c_is_PRO == c83_IN_DELAY);
  chartInstance->c83_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c83_c_is_PRO == c83_IN_READY);
  chartInstance->c83_JITStateAnimation[16U] = (uint8_T)
    (chartInstance->c83_is_MSS_GAC_TRIP_BLK == c83_IN_INIT);
  chartInstance->c83_JITStateAnimation[17U] = (uint8_T)
    (chartInstance->c83_c_is_PRO == c83_IN_ACTION_1);
  chartInstance->c83_JITStateAnimation[18U] = (uint8_T)
    (chartInstance->c83_is_active_MSS_GAC_TRIP_BLK == 1U);
  chartInstance->c83_JITStateAnimation[19U] = (uint8_T)
    (chartInstance->c83_is_active_MSS_GAC_TRIP == 1U);
  chartInstance->c83_JITStateAnimation[20U] = (uint8_T)
    (chartInstance->c83_is_MSS_GAC_TRIP == c83_IN_MSS_GAC_TRIP_OFF);
  chartInstance->c83_JITStateAnimation[21U] = (uint8_T)
    (chartInstance->c83_is_MSS_GAC_TRIP == c83_IN_MSS_GAC_TRIP_ON);
  chartInstance->c83_JITStateAnimation[22U] = (uint8_T)
    (chartInstance->c83_is_active_MSS_TRIP == 1U);
  chartInstance->c83_JITStateAnimation[23U] = (uint8_T)
    (chartInstance->c83_is_MSS_TRIP == c83_IN_MSS_TRIP_ON);
  chartInstance->c83_JITStateAnimation[24U] = (uint8_T)
    (chartInstance->c83_is_MSS_TRIP == c83_IN_MSS_TRIP_OFF);
  chartInstance->c83_JITStateAnimation[25U] = (uint8_T)
    (chartInstance->c83_is_PRO == c83_IN_READY);
  chartInstance->c83_JITStateAnimation[26U] = (uint8_T)
    (chartInstance->c83_is_MSS_KNOCK_TRIP_BLK == c83_IN_CKECK);
  chartInstance->c83_JITStateAnimation[27U] = (uint8_T)
    (chartInstance->c83_c_is_active_PRO == 1U);
  chartInstance->c83_JITStateAnimation[28U] = (uint8_T)
    (chartInstance->c83_is_active_MSS_KNOCK_TRIP_BLK == 1U);
  chartInstance->c83_JITStateAnimation[29U] = (uint8_T)
    (chartInstance->c83_is_MSS_KNOCK_TRIP_BLK == c83_IN_INIT);
  chartInstance->c83_JITStateAnimation[30U] = (uint8_T)
    (chartInstance->c83_is_MSS_KNOCK_TRIP_BLK == c83_IN_DELAY_SET);
  chartInstance->c83_JITStateAnimation[31U] = (uint8_T)
    (chartInstance->c83_is_PRO == c83_IN_ACTION_1);
  chartInstance->c83_JITStateAnimation[32U] = (uint8_T)
    (chartInstance->c83_is_PRO == c83_IN_DELAY);
  chartInstance->c83_JITStateAnimation[33U] = (uint8_T)
    (chartInstance->c83_is_active_MSS_KNOCK_TRIP == 1U);
  chartInstance->c83_JITStateAnimation[34U] = (uint8_T)
    (chartInstance->c83_is_MSS_KNOCK_TRIP == c83_IN_MSS_KNOCK_TRIP_ON);
  chartInstance->c83_JITStateAnimation[35U] = (uint8_T)
    (chartInstance->c83_is_MSS_KNOCK_TRIP == c83_IN_MSS_KNOCK_TRIP_OFF);
}

static void c83_do_animation_call_c83_ECU_baseline_S
  (SFc83_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c83_ECU_baseline_S
  (SFc83_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c83_ab_y = NULL;
  const mxArray *c83_b_y = NULL;
  const mxArray *c83_bb_y = NULL;
  const mxArray *c83_c_y = NULL;
  const mxArray *c83_cb_y = NULL;
  const mxArray *c83_d_y = NULL;
  const mxArray *c83_db_y = NULL;
  const mxArray *c83_e_y = NULL;
  const mxArray *c83_eb_y = NULL;
  const mxArray *c83_f_y = NULL;
  const mxArray *c83_fb_y = NULL;
  const mxArray *c83_g_y = NULL;
  const mxArray *c83_gb_y = NULL;
  const mxArray *c83_h_y = NULL;
  const mxArray *c83_hb_y = NULL;
  const mxArray *c83_i_y = NULL;
  const mxArray *c83_ib_y = NULL;
  const mxArray *c83_j_y = NULL;
  const mxArray *c83_jb_y = NULL;
  const mxArray *c83_k_y = NULL;
  const mxArray *c83_kb_y = NULL;
  const mxArray *c83_l_y = NULL;
  const mxArray *c83_lb_y = NULL;
  const mxArray *c83_m_y = NULL;
  const mxArray *c83_mb_y = NULL;
  const mxArray *c83_n_y = NULL;
  const mxArray *c83_nb_y = NULL;
  const mxArray *c83_o_y = NULL;
  const mxArray *c83_ob_y = NULL;
  const mxArray *c83_p_y = NULL;
  const mxArray *c83_pb_y = NULL;
  const mxArray *c83_q_y = NULL;
  const mxArray *c83_qb_y = NULL;
  const mxArray *c83_r_y = NULL;
  const mxArray *c83_rb_y = NULL;
  const mxArray *c83_s_y = NULL;
  const mxArray *c83_sb_y = NULL;
  const mxArray *c83_st;
  const mxArray *c83_t_y = NULL;
  const mxArray *c83_tb_y = NULL;
  const mxArray *c83_u_y = NULL;
  const mxArray *c83_v_y = NULL;
  const mxArray *c83_w_y = NULL;
  const mxArray *c83_x_y = NULL;
  const mxArray *c83_y = NULL;
  const mxArray *c83_y_y = NULL;
  c83_st = NULL;
  c83_st = NULL;
  c83_y = NULL;
  sf_mex_assign(&c83_y, sf_mex_createcellmatrix(44, 1), false);
  c83_b_y = NULL;
  sf_mex_assign(&c83_b_y, sf_mex_create("y",
    &chartInstance->c83_LESD_DI_ESD_CB_STOP_SF_SOL_VV, 11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 0, c83_b_y);
  c83_c_y = NULL;
  sf_mex_assign(&c83_c_y, sf_mex_create("y",
    &chartInstance->c83_LESD_DI_ESD_LOP_SF, 11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 1, c83_c_y);
  c83_d_y = NULL;
  sf_mex_assign(&c83_d_y, sf_mex_create("y",
    &chartInstance->c83_LESD_DI_EXT_1_BU, 11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 2, c83_d_y);
  c83_e_y = NULL;
  sf_mex_assign(&c83_e_y, sf_mex_create("y",
    &chartInstance->c83_LESD_DI_EXT_1_SF, 11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 3, c83_e_y);
  c83_f_y = NULL;
  sf_mex_assign(&c83_f_y, sf_mex_create("y",
    &chartInstance->c83_LESD_DI_EXT_2_BU, 11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 4, c83_f_y);
  c83_g_y = NULL;
  sf_mex_assign(&c83_g_y, sf_mex_create("y",
    &chartInstance->c83_LESD_DI_EXT_2_SF, 11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 5, c83_g_y);
  c83_h_y = NULL;
  sf_mex_assign(&c83_h_y, sf_mex_create("y",
    &chartInstance->c83_LESD_DI_EXT_3_BU, 11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 6, c83_h_y);
  c83_i_y = NULL;
  sf_mex_assign(&c83_i_y, sf_mex_create("y",
    &chartInstance->c83_LESD_DI_EXT_3_SF, 11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 7, c83_i_y);
  c83_j_y = NULL;
  sf_mex_assign(&c83_j_y, sf_mex_create("y",
    &chartInstance->c83_LESD_DI_EXT_4_BU, 11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 8, c83_j_y);
  c83_k_y = NULL;
  sf_mex_assign(&c83_k_y, sf_mex_create("y",
    &chartInstance->c83_LESD_DI_EXT_4_SF, 11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 9, c83_k_y);
  c83_l_y = NULL;
  sf_mex_assign(&c83_l_y, sf_mex_create("y", &chartInstance->c83_LESD_DI_LOP_BU,
    11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 10, c83_l_y);
  c83_m_y = NULL;
  sf_mex_assign(&c83_m_y, sf_mex_create("y", &chartInstance->c83_LESD_DI_LOP_SF,
    11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 11, c83_m_y);
  c83_n_y = NULL;
  sf_mex_assign(&c83_n_y, sf_mex_create("y", &chartInstance->c83_LESD_DI_ROP_BU,
    11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 12, c83_n_y);
  c83_o_y = NULL;
  sf_mex_assign(&c83_o_y, sf_mex_create("y", &chartInstance->c83_LESD_DI_ROP_SF,
    11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 13, c83_o_y);
  c83_p_y = NULL;
  sf_mex_assign(&c83_p_y, sf_mex_create("y",
    &chartInstance->c83_LESD_OIL_MIST_SHUTDOWN, 11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 14, c83_p_y);
  c83_q_y = NULL;
  sf_mex_assign(&c83_q_y, sf_mex_create("y",
    &chartInstance->c83_LESD_OIL_MIST_SHUTDOWN_SF, 11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 15, c83_q_y);
  c83_r_y = NULL;
  sf_mex_assign(&c83_r_y, sf_mex_create("y", &chartInstance->c83_MSS_TRIP_CA, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 16, c83_r_y);
  c83_s_y = NULL;
  sf_mex_assign(&c83_s_y, sf_mex_create("y", &chartInstance->c83_MSS_TRIP_GAC, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 17, c83_s_y);
  c83_t_y = NULL;
  sf_mex_assign(&c83_t_y, sf_mex_create("y", &chartInstance->c83_MSS_TRIP_KNOCK,
    0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 18, c83_t_y);
  c83_u_y = NULL;
  sf_mex_assign(&c83_u_y, sf_mex_create("y",
    &chartInstance->c83_is_active_c83_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 19, c83_u_y);
  c83_v_y = NULL;
  sf_mex_assign(&c83_v_y, sf_mex_create("y",
    &chartInstance->c83_is_active_MSS_CA_TRIP_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 20, c83_v_y);
  c83_w_y = NULL;
  sf_mex_assign(&c83_w_y, sf_mex_create("y", &chartInstance->c83_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 21, c83_w_y);
  c83_x_y = NULL;
  sf_mex_assign(&c83_x_y, sf_mex_create("y",
    &chartInstance->c83_is_active_MSS_CA_TRIP, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 22, c83_x_y);
  c83_y_y = NULL;
  sf_mex_assign(&c83_y_y, sf_mex_create("y", &chartInstance->c83_b_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 23, c83_y_y);
  c83_ab_y = NULL;
  sf_mex_assign(&c83_ab_y, sf_mex_create("y",
    &chartInstance->c83_is_active_MSS_GAC_TRIP_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 24, c83_ab_y);
  c83_bb_y = NULL;
  sf_mex_assign(&c83_bb_y, sf_mex_create("y",
    &chartInstance->c83_is_active_MSS_GAC_TRIP, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 25, c83_bb_y);
  c83_cb_y = NULL;
  sf_mex_assign(&c83_cb_y, sf_mex_create("y",
    &chartInstance->c83_is_active_MSS_TRIP, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 26, c83_cb_y);
  c83_db_y = NULL;
  sf_mex_assign(&c83_db_y, sf_mex_create("y",
    &chartInstance->c83_c_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 27, c83_db_y);
  c83_eb_y = NULL;
  sf_mex_assign(&c83_eb_y, sf_mex_create("y",
    &chartInstance->c83_is_active_MSS_KNOCK_TRIP_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 28, c83_eb_y);
  c83_fb_y = NULL;
  sf_mex_assign(&c83_fb_y, sf_mex_create("y",
    &chartInstance->c83_is_active_MSS_KNOCK_TRIP, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 29, c83_fb_y);
  c83_gb_y = NULL;
  sf_mex_assign(&c83_gb_y, sf_mex_create("y",
    &chartInstance->c83_is_MSS_CA_TRIP_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 30, c83_gb_y);
  c83_hb_y = NULL;
  sf_mex_assign(&c83_hb_y, sf_mex_create("y", &chartInstance->c83_b_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 31, c83_hb_y);
  c83_ib_y = NULL;
  sf_mex_assign(&c83_ib_y, sf_mex_create("y", &chartInstance->c83_is_MSS_CA_TRIP,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 32, c83_ib_y);
  c83_jb_y = NULL;
  sf_mex_assign(&c83_jb_y, sf_mex_create("y", &chartInstance->c83_c_is_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 33, c83_jb_y);
  c83_kb_y = NULL;
  sf_mex_assign(&c83_kb_y, sf_mex_create("y",
    &chartInstance->c83_is_MSS_GAC_TRIP_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 34, c83_kb_y);
  c83_lb_y = NULL;
  sf_mex_assign(&c83_lb_y, sf_mex_create("y",
    &chartInstance->c83_is_MSS_GAC_TRIP, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 35, c83_lb_y);
  c83_mb_y = NULL;
  sf_mex_assign(&c83_mb_y, sf_mex_create("y", &chartInstance->c83_is_MSS_TRIP, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 36, c83_mb_y);
  c83_nb_y = NULL;
  sf_mex_assign(&c83_nb_y, sf_mex_create("y", &chartInstance->c83_is_PRO, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 37, c83_nb_y);
  c83_ob_y = NULL;
  sf_mex_assign(&c83_ob_y, sf_mex_create("y",
    &chartInstance->c83_is_MSS_KNOCK_TRIP_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 38, c83_ob_y);
  c83_pb_y = NULL;
  sf_mex_assign(&c83_pb_y, sf_mex_create("y",
    &chartInstance->c83_is_MSS_KNOCK_TRIP, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 39, c83_pb_y);
  c83_qb_y = NULL;
  sf_mex_assign(&c83_qb_y, sf_mex_create("y",
    &chartInstance->c83_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 40, c83_qb_y);
  c83_rb_y = NULL;
  sf_mex_assign(&c83_rb_y, sf_mex_create("y",
    &chartInstance->c83_temporalCounter_i2, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 41, c83_rb_y);
  c83_sb_y = NULL;
  sf_mex_assign(&c83_sb_y, sf_mex_create("y",
    &chartInstance->c83_temporalCounter_i3, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 42, c83_sb_y);
  c83_tb_y = NULL;
  sf_mex_assign(&c83_tb_y, sf_mex_create("y", &chartInstance->c83_previousTicks,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c83_y, 43, c83_tb_y);
  sf_mex_assign(&c83_st, c83_y, false);
  return c83_st;
}

static void set_sim_state_c83_ECU_baseline_S(SFc83_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c83_st)
{
  const mxArray *c83_u;
  chartInstance->c83_doneDoubleBufferReInit = true;
  c83_u = sf_mex_dup(c83_st);
  chartInstance->c83_LESD_DI_ESD_CB_STOP_SF_SOL_VV = c83_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c83_u, 0)),
     "LESD_DI_ESD_CB_STOP_SF_SOL_VV");
  chartInstance->c83_LESD_DI_ESD_LOP_SF = c83_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 1)), "LESD_DI_ESD_LOP_SF");
  chartInstance->c83_LESD_DI_EXT_1_BU = c83_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 2)), "LESD_DI_EXT_1_BU");
  chartInstance->c83_LESD_DI_EXT_1_SF = c83_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 3)), "LESD_DI_EXT_1_SF");
  chartInstance->c83_LESD_DI_EXT_2_BU = c83_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 4)), "LESD_DI_EXT_2_BU");
  chartInstance->c83_LESD_DI_EXT_2_SF = c83_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 5)), "LESD_DI_EXT_2_SF");
  chartInstance->c83_LESD_DI_EXT_3_BU = c83_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 6)), "LESD_DI_EXT_3_BU");
  chartInstance->c83_LESD_DI_EXT_3_SF = c83_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 7)), "LESD_DI_EXT_3_SF");
  chartInstance->c83_LESD_DI_EXT_4_BU = c83_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 8)), "LESD_DI_EXT_4_BU");
  chartInstance->c83_LESD_DI_EXT_4_SF = c83_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 9)), "LESD_DI_EXT_4_SF");
  chartInstance->c83_LESD_DI_LOP_BU = c83_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 10)), "LESD_DI_LOP_BU");
  chartInstance->c83_LESD_DI_LOP_SF = c83_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 11)), "LESD_DI_LOP_SF");
  chartInstance->c83_LESD_DI_ROP_BU = c83_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 12)), "LESD_DI_ROP_BU");
  chartInstance->c83_LESD_DI_ROP_SF = c83_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 13)), "LESD_DI_ROP_SF");
  chartInstance->c83_LESD_OIL_MIST_SHUTDOWN = c83_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 14)), "LESD_OIL_MIST_SHUTDOWN");
  chartInstance->c83_LESD_OIL_MIST_SHUTDOWN_SF = c83_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c83_u, 15)),
     "LESD_OIL_MIST_SHUTDOWN_SF");
  chartInstance->c83_MSS_TRIP_CA = c83_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 16)), "MSS_TRIP_CA");
  chartInstance->c83_MSS_TRIP_GAC = c83_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 17)), "MSS_TRIP_GAC");
  chartInstance->c83_MSS_TRIP_KNOCK = c83_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 18)), "MSS_TRIP_KNOCK");
  chartInstance->c83_is_active_c83_ECU_baseline_S = c83_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c83_u, 19)),
     "is_active_c83_ECU_baseline_S");
  chartInstance->c83_is_active_MSS_CA_TRIP_BLK = c83_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c83_u, 20)),
     "is_active_MSS_CA_TRIP_BLK");
  chartInstance->c83_is_active_PRO = c83_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 21)), "is_active_PRO");
  chartInstance->c83_is_active_MSS_CA_TRIP = c83_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c83_u, 22)),
     "is_active_MSS_CA_TRIP");
  chartInstance->c83_b_is_active_PRO = c83_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 23)), "is_active_PRO");
  chartInstance->c83_is_active_MSS_GAC_TRIP_BLK = c83_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c83_u, 24)),
     "is_active_MSS_GAC_TRIP_BLK");
  chartInstance->c83_is_active_MSS_GAC_TRIP = c83_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c83_u, 25)),
     "is_active_MSS_GAC_TRIP");
  chartInstance->c83_is_active_MSS_TRIP = c83_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 26)), "is_active_MSS_TRIP");
  chartInstance->c83_c_is_active_PRO = c83_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 27)), "is_active_PRO");
  chartInstance->c83_is_active_MSS_KNOCK_TRIP_BLK = c83_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c83_u, 28)),
     "is_active_MSS_KNOCK_TRIP_BLK");
  chartInstance->c83_is_active_MSS_KNOCK_TRIP = c83_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c83_u, 29)),
     "is_active_MSS_KNOCK_TRIP");
  chartInstance->c83_is_MSS_CA_TRIP_BLK = c83_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 30)), "is_MSS_CA_TRIP_BLK");
  chartInstance->c83_b_is_PRO = c83_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c83_u, 31)), "is_PRO");
  chartInstance->c83_is_MSS_CA_TRIP = c83_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 32)), "is_MSS_CA_TRIP");
  chartInstance->c83_c_is_PRO = c83_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c83_u, 33)), "is_PRO");
  chartInstance->c83_is_MSS_GAC_TRIP_BLK = c83_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 34)), "is_MSS_GAC_TRIP_BLK");
  chartInstance->c83_is_MSS_GAC_TRIP = c83_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 35)), "is_MSS_GAC_TRIP");
  chartInstance->c83_is_MSS_TRIP = c83_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 36)), "is_MSS_TRIP");
  chartInstance->c83_is_PRO = c83_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c83_u, 37)), "is_PRO");
  chartInstance->c83_is_MSS_KNOCK_TRIP_BLK = c83_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c83_u, 38)),
     "is_MSS_KNOCK_TRIP_BLK");
  chartInstance->c83_is_MSS_KNOCK_TRIP = c83_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 39)), "is_MSS_KNOCK_TRIP");
  chartInstance->c83_temporalCounter_i1 = c83_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 40)), "temporalCounter_i1");
  chartInstance->c83_temporalCounter_i2 = c83_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 41)), "temporalCounter_i2");
  chartInstance->c83_temporalCounter_i3 = c83_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 42)), "temporalCounter_i3");
  chartInstance->c83_previousTicks = c83_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c83_u, 43)), "previousTicks");
  sf_mex_assign(&chartInstance->c83_setSimStateSideEffectsInfo,
                c83_i_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c83_u, 44)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c83_u);
  chartInstance->c83_doSetSimStateSideEffects = 1U;
  c83_update_jit_animation_c83_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c83_st);
}

static void c83_initialize_debuginfo_c83_ECU_baseline_S
  (SFc83_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c83_sv[3] = { "CMEM_REF_CHARGE_AIR_PR", "CPARA",
    "CMEM_CCO_CURR" };

  int32_T c83_i;
  int32_T c83_i1;
  uint32_T c83_uv[3];
  uint32_T c83_uv1[3];
  void *c83_rv[3];
  void *c83_rv1[3];
  void *c83_rv2[3];
  c83_rv[0] = (void *)&c83_sf_marshallIn_real_T;
  c83_rv[1] = (void *)&c83_sf_marshallIn_matrix5000_real_T;
  c83_rv[2] = (void *)&c83_sf_marshallIn_real_T;
  c83_rv1[0] = (void *)&c83_sf_marshallOut_real_T;
  c83_rv1[1] = (void *)&c83_sf_marshallOut_matrix5000_real_T;
  c83_rv1[2] = (void *)&c83_sf_marshallOut_real_T;
  c83_rv2[0] = (void *)chartInstance->c83_CMEM_REF_CHARGE_AIR_PR;
  c83_rv2[1] = (void *)chartInstance->c83_CPARA;
  c83_rv2[2] = (void *)chartInstance->c83_CMEM_CCO_CURR;
  for (c83_i = 0; c83_i < 3; c83_i++) {
    c83_uv[c83_i] = 0U;
  }

  for (c83_i1 = 0; c83_i1 < 3; c83_i1++) {
    c83_uv1[c83_i1] = 0U;
  }

  sfListenerPushScopeForChartJitOff(chartInstance->c83_RuntimeVar, 0U, 3U,
    c83_sv, c83_uv, &c83_rv2[0U], &c83_rv1[0U], &c83_rv[0U], c83_uv1);
}

static void initSimStructsc83_ECU_baseline_S(SFc83_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c83_MSS_CA_TRIP_BLK(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c83_d;
  real_T c83_d1;
  real_T c83_d2;
  real_T c83_d3;
  int16_T c83_i;
  int16_T c83_i1;
  boolean_T c83_b_out;
  boolean_T c83_b_temp;
  boolean_T c83_c_out;
  boolean_T c83_d_out;
  boolean_T c83_e_out;
  boolean_T c83_f_out;
  boolean_T c83_g_out;
  boolean_T c83_out;
  boolean_T c83_temp;
  switch (chartInstance->c83_is_MSS_CA_TRIP_BLK) {
   case c83_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 3, 0, c83_IN_CKECK);
    c83_i = (int16_T)sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
      (chartInstance->S, 15575U, 1, 3, 143U, (int32_T)DO_MSS_ACTIVE, 0, 89)];
    c83_out = covrtTransitionDecUpdateFcn(chartInstance->c83_covrtInstance, 5U,
      2U, 0U, covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U, 2U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c83_covrtInstance, 5U,
      2U, 0U, (real_T)c83_i, 0.0, 0, 0U, c83_i == 0) != 0U) != 0U);
    if (c83_out) {
      chartInstance->c83_JITTransitionAnimation[2U] = 1U;
      switch (chartInstance->c83_b_is_PRO) {
       case c83_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 5, 1,
                          c83_IN_ACTION_1);
        chartInstance->c83_b_is_PRO = c83_IN_NO_ACTIVE_CHILD;
        break;

       case c83_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 5, 1,
                          c83_IN_DELAY);
        chartInstance->c83_b_is_PRO = c83_IN_NO_ACTIVE_CHILD;
        break;

       case c83_IN_READY:
        covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 5, 1,
                          c83_IN_READY);
        chartInstance->c83_b_is_PRO = c83_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 5, 1, 0);
        chartInstance->c83_b_is_PRO = c83_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c83_is_active_PRO = 0U;
      chartInstance->c83_is_MSS_CA_TRIP_BLK = c83_IN_NO_ACTIVE_CHILD;
      chartInstance->c83_is_MSS_CA_TRIP_BLK = c83_IN_INIT;
      chartInstance->c83_MSS_TRIP_CA = 0.0;
      covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 667U,
                        chartInstance->c83_MSS_TRIP_CA);
    } else {
      c83_d = (*chartInstance->c83_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 15570U, 53, 5, 0U, (int32_T)DEF_CA_DEV_MAX, 0, 4999)]
        - 0.1;
      c83_c_out = covrtTransitionDecUpdateFcn(chartInstance->c83_covrtInstance,
        5U, 0U, 0U, (!covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U,
        0U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c83_covrtInstance, 5U, 0U, 0U, muDoubleScalarAbs
         (sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR -
          *chartInstance->c83_CMEM_REF_CHARGE_AIR_PR), c83_d, -1, 5U,
         muDoubleScalarAbs(sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR -
                           *chartInstance->c83_CMEM_REF_CHARGE_AIR_PR) >= c83_d)
        != 0U)) != 0U);
      if (c83_c_out) {
        chartInstance->c83_JITTransitionAnimation[0U] = 1U;
        switch (chartInstance->c83_b_is_PRO) {
         case c83_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 5, 1,
                            c83_IN_ACTION_1);
          chartInstance->c83_b_is_PRO = c83_IN_NO_ACTIVE_CHILD;
          break;

         case c83_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 5, 1,
                            c83_IN_DELAY);
          chartInstance->c83_b_is_PRO = c83_IN_NO_ACTIVE_CHILD;
          break;

         case c83_IN_READY:
          covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 5, 1,
                            c83_IN_READY);
          chartInstance->c83_b_is_PRO = c83_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 5, 1, 0);
          chartInstance->c83_b_is_PRO = c83_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c83_is_active_PRO = 0U;
        chartInstance->c83_is_MSS_CA_TRIP_BLK = c83_IN_NO_ACTIVE_CHILD;
        chartInstance->c83_is_MSS_CA_TRIP_BLK = c83_IN_DELAY_SET;
        chartInstance->c83_temporalCounter_i2 = 0U;
      } else {
        switch (chartInstance->c83_b_is_PRO) {
         case c83_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 5, 0,
                            c83_IN_ACTION_1);
          break;

         case c83_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 5, 0,
                            c83_IN_DELAY);
          sf_temporal_value_range_check_min(chartInstance->S, 15581U,
            (*chartInstance->c83_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 15581U, 0, 5, 0U, (int32_T)DEF_CA_DEV_MAX_DELAY,
             0, 4999)] * 10.0, 0.0);
          c83_b_temp = covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U,
            6U, 0, true != 0U);
          if (c83_b_temp) {
            c83_d2 = (*chartInstance->c83_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 15581U, 6, 5, 0U, (int32_T)DEF_CA_DEV_MAX_DELAY,
               0, 4999)] * 10.0;
            c83_b_temp = covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U,
              6U, 1, ((real_T)chartInstance->c83_temporalCounter_i2 >= c83_d2)
              != 0U);
          }

          c83_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c83_covrtInstance, 5U, 6U, 0U, c83_b_temp != 0U);
          if (c83_f_out) {
            chartInstance->c83_JITTransitionAnimation[6U] = 1U;
            chartInstance->c83_b_is_PRO = c83_IN_NO_ACTIVE_CHILD;
            chartInstance->c83_b_is_PRO = c83_IN_ACTION_1;
            chartInstance->c83_MSS_TRIP_CA = 1.0;
            covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 667U,
                              chartInstance->c83_MSS_TRIP_CA);
          } else {
            c83_d3 = (*chartInstance->c83_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 15576U, 53, 5, 0U, (int32_T)DEF_CA_DEV_MAX, 0,
               4999)] - 0.1;
            c83_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c83_covrtInstance, 5U, 3U, 0U,
               (!covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U, 3U, 0,
                 (boolean_T)covrtRelationalopUpdateFcn
                 (chartInstance->c83_covrtInstance, 5U, 3U, 0U,
                  muDoubleScalarAbs
                  (sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR -
                   *chartInstance->c83_CMEM_REF_CHARGE_AIR_PR), c83_d3, -1, 5U,
                  muDoubleScalarAbs
                  (sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR -
                   *chartInstance->c83_CMEM_REF_CHARGE_AIR_PR) >= c83_d3) != 0U))
               != 0U);
            if (c83_g_out) {
              chartInstance->c83_JITTransitionAnimation[3U] = 1U;
              chartInstance->c83_b_is_PRO = c83_IN_NO_ACTIVE_CHILD;
              chartInstance->c83_b_is_PRO = c83_IN_READY;
            }
          }
          break;

         case c83_IN_READY:
          covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 5, 0,
                            c83_IN_READY);
          c83_d1 = (*chartInstance->c83_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 15577U, 51, 5, 0U, (int32_T)DEF_CA_DEV_MAX, 0,
             4999)];
          c83_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c83_covrtInstance, 5U, 4U, 0U, covrtCondUpdateFcn
             (chartInstance->c83_covrtInstance, 5U, 4U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c83_covrtInstance, 5U,
               4U, 0U, muDoubleScalarAbs
               (sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR -
                *chartInstance->c83_CMEM_REF_CHARGE_AIR_PR), c83_d1, -1, 5U,
               muDoubleScalarAbs(sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR
                - *chartInstance->c83_CMEM_REF_CHARGE_AIR_PR) >= c83_d1) != 0U)
             != 0U);
          if (c83_e_out) {
            chartInstance->c83_JITTransitionAnimation[4U] = 1U;
            chartInstance->c83_b_is_PRO = c83_IN_NO_ACTIVE_CHILD;
            chartInstance->c83_b_is_PRO = c83_IN_DELAY;
            chartInstance->c83_temporalCounter_i2 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 5, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c83_b_is_PRO = c83_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c83_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 3, 0,
                      c83_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15586U, 10.0, 0.0);
    c83_temp = covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U, 8U, 0,
      true != 0U);
    if (c83_temp) {
      c83_temp = covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U, 8U, 1,
        (chartInstance->c83_temporalCounter_i2 >= 10U) != 0U);
    }

    c83_d_out = covrtTransitionDecUpdateFcn(chartInstance->c83_covrtInstance, 5U,
      8U, 0U, c83_temp != 0U);
    if (c83_d_out) {
      chartInstance->c83_JITTransitionAnimation[8U] = 1U;
      chartInstance->c83_is_MSS_CA_TRIP_BLK = c83_IN_NO_ACTIVE_CHILD;
      chartInstance->c83_is_MSS_CA_TRIP_BLK = c83_IN_INIT;
      chartInstance->c83_MSS_TRIP_CA = 0.0;
      covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 667U,
                        chartInstance->c83_MSS_TRIP_CA);
    }
    break;

   case c83_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 3, 0, c83_IN_INIT);
    c83_i1 = (int16_T)sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
      (chartInstance->S, 15580U, 1, 3, 143U, (int32_T)DO_MSS_ACTIVE, 0, 89)];
    c83_b_out = covrtTransitionDecUpdateFcn(chartInstance->c83_covrtInstance, 5U,
      5U, 0U, covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U, 5U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c83_covrtInstance, 5U,
      5U, 0U, (real_T)c83_i1, 1.0, 0, 0U, c83_i1 == 1) != 0U) != 0U);
    if (c83_b_out) {
      chartInstance->c83_JITTransitionAnimation[5U] = 1U;
      chartInstance->c83_is_MSS_CA_TRIP_BLK = c83_IN_NO_ACTIVE_CHILD;
      chartInstance->c83_is_MSS_CA_TRIP_BLK = c83_IN_CKECK;
      chartInstance->c83_is_active_PRO = 1U;
      chartInstance->c83_JITTransitionAnimation[7U] = 1U;
      chartInstance->c83_b_is_PRO = c83_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 3, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c83_is_MSS_CA_TRIP_BLK = c83_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c83_MSS_GAC_TRIP_BLK(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c83_d;
  real_T c83_d1;
  real_T c83_d2;
  real_T c83_d3;
  int16_T c83_i;
  int16_T c83_i1;
  boolean_T c83_b_out;
  boolean_T c83_b_temp;
  boolean_T c83_c_out;
  boolean_T c83_d_out;
  boolean_T c83_e_out;
  boolean_T c83_f_out;
  boolean_T c83_g_out;
  boolean_T c83_out;
  boolean_T c83_temp;
  switch (chartInstance->c83_is_MSS_GAC_TRIP_BLK) {
   case c83_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 14, 0, c83_IN_CKECK);
    c83_i = (int16_T)sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
      (chartInstance->S, 15610U, 1, 3, 143U, (int32_T)DO_MSS_ACTIVE, 0, 89)];
    c83_out = covrtTransitionDecUpdateFcn(chartInstance->c83_covrtInstance, 5U,
      19U, 0U, covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U, 19U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c83_covrtInstance, 5U,
      19U, 0U, (real_T)c83_i, 0.0, 0, 0U, c83_i == 0) != 0U) != 0U);
    if (c83_out) {
      chartInstance->c83_JITTransitionAnimation[19U] = 1U;
      switch (chartInstance->c83_c_is_PRO) {
       case c83_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 16, 1,
                          c83_IN_ACTION_1);
        chartInstance->c83_c_is_PRO = c83_IN_NO_ACTIVE_CHILD;
        break;

       case c83_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 16, 1,
                          c83_IN_DELAY);
        chartInstance->c83_c_is_PRO = c83_IN_NO_ACTIVE_CHILD;
        break;

       case c83_IN_READY:
        covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 16, 1,
                          c83_IN_READY);
        chartInstance->c83_c_is_PRO = c83_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 16, 1, 0);
        chartInstance->c83_c_is_PRO = c83_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c83_b_is_active_PRO = 0U;
      chartInstance->c83_is_MSS_GAC_TRIP_BLK = c83_IN_NO_ACTIVE_CHILD;
      chartInstance->c83_is_MSS_GAC_TRIP_BLK = c83_IN_INIT;
      chartInstance->c83_MSS_TRIP_GAC = 0.0;
      covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 668U,
                        chartInstance->c83_MSS_TRIP_GAC);
    } else {
      c83_d = FUNC_GT_GAS_ADMISS_H2_vR35E9EUY4DoxbW6NTV10F
        (sECU_baseline_SLocalData.m_m_LAI_LOAD) +
        flinear_Interporation_vR35E9EUY4DoxbW6NTV10F
        (*chartInstance->c83_CMEM_CCO_CURR, (uint16_T)MSS_DURLIMCYNN);
      c83_c_out = covrtTransitionDecUpdateFcn(chartInstance->c83_covrtInstance,
        5U, 17U, 0U, (!covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U,
        17U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c83_covrtInstance, 5U, 17U, 0U,
         *chartInstance->c83_ICP_AO_GAS_IN_DU, c83_d, -1, 5U,
         *chartInstance->c83_ICP_AO_GAS_IN_DU >= c83_d) != 0U)) != 0U);
      if (c83_c_out) {
        chartInstance->c83_JITTransitionAnimation[17U] = 1U;
        switch (chartInstance->c83_c_is_PRO) {
         case c83_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 16, 1,
                            c83_IN_ACTION_1);
          chartInstance->c83_c_is_PRO = c83_IN_NO_ACTIVE_CHILD;
          break;

         case c83_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 16, 1,
                            c83_IN_DELAY);
          chartInstance->c83_c_is_PRO = c83_IN_NO_ACTIVE_CHILD;
          break;

         case c83_IN_READY:
          covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 16, 1,
                            c83_IN_READY);
          chartInstance->c83_c_is_PRO = c83_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 16, 1, 0);
          chartInstance->c83_c_is_PRO = c83_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c83_b_is_active_PRO = 0U;
        chartInstance->c83_is_MSS_GAC_TRIP_BLK = c83_IN_NO_ACTIVE_CHILD;
        chartInstance->c83_is_MSS_GAC_TRIP_BLK = c83_IN_DELAY_SET;
        chartInstance->c83_temporalCounter_i3 = 0U;
      } else {
        switch (chartInstance->c83_c_is_PRO) {
         case c83_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 16, 0,
                            c83_IN_ACTION_1);
          break;

         case c83_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 16, 0,
                            c83_IN_DELAY);
          sf_temporal_value_range_check_min(chartInstance->S, 15599U,
            (*chartInstance->c83_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 15599U, 0, 5, 0U, (int32_T)DEF_GAC_DUR_LIMIT, 0,
             4999)] * 10.0, 0.0);
          c83_b_temp = covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U,
            11U, 0, true != 0U);
          if (c83_b_temp) {
            c83_d2 = (*chartInstance->c83_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 15599U, 6, 5, 0U, (int32_T)DEF_GAC_DUR_LIMIT, 0,
               4999)] * 10.0;
            c83_b_temp = covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U,
              11U, 1, ((real_T)chartInstance->c83_temporalCounter_i3 >= c83_d2)
              != 0U);
          }

          c83_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c83_covrtInstance, 5U, 11U, 0U, c83_b_temp != 0U);
          if (c83_f_out) {
            chartInstance->c83_JITTransitionAnimation[11U] = 1U;
            chartInstance->c83_c_is_PRO = c83_IN_NO_ACTIVE_CHILD;
            chartInstance->c83_c_is_PRO = c83_IN_ACTION_1;
            chartInstance->c83_MSS_TRIP_GAC = 1.0;
            covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 668U,
                              chartInstance->c83_MSS_TRIP_GAC);
          } else {
            c83_d3 = FUNC_GT_GAS_ADMISS_H2_vR35E9EUY4DoxbW6NTV10F
              (sECU_baseline_SLocalData.m_m_LAI_LOAD) +
              flinear_Interporation_vR35E9EUY4DoxbW6NTV10F
              (*chartInstance->c83_CMEM_CCO_CURR, (uint16_T)MSS_DURLIMCYNN);
            c83_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c83_covrtInstance, 5U, 13U, 0U,
               (!covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U, 13U, 0,
                 (boolean_T)covrtRelationalopUpdateFcn
                 (chartInstance->c83_covrtInstance, 5U, 13U, 0U,
                  *chartInstance->c83_ICP_AO_GAS_IN_DU, c83_d3, -1, 5U,
                  *chartInstance->c83_ICP_AO_GAS_IN_DU >= c83_d3) != 0U)) != 0U);
            if (c83_g_out) {
              chartInstance->c83_JITTransitionAnimation[13U] = 1U;
              chartInstance->c83_c_is_PRO = c83_IN_NO_ACTIVE_CHILD;
              chartInstance->c83_c_is_PRO = c83_IN_READY;
            }
          }
          break;

         case c83_IN_READY:
          covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 16, 0,
                            c83_IN_READY);
          c83_d1 = FUNC_GT_GAS_ADMISS_H2_vR35E9EUY4DoxbW6NTV10F
            (sECU_baseline_SLocalData.m_m_LAI_LOAD) +
            flinear_Interporation_vR35E9EUY4DoxbW6NTV10F
            (*chartInstance->c83_CMEM_CCO_CURR, (uint16_T)MSS_DURLIMCYNN);
          c83_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c83_covrtInstance, 5U, 18U, 0U, covrtCondUpdateFcn
             (chartInstance->c83_covrtInstance, 5U, 18U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c83_covrtInstance, 5U,
               18U, 0U, *chartInstance->c83_ICP_AO_GAS_IN_DU, c83_d1, -1, 5U,
               *chartInstance->c83_ICP_AO_GAS_IN_DU >= c83_d1) != 0U) != 0U);
          if (c83_e_out) {
            chartInstance->c83_JITTransitionAnimation[18U] = 1U;
            chartInstance->c83_c_is_PRO = c83_IN_NO_ACTIVE_CHILD;
            chartInstance->c83_c_is_PRO = c83_IN_DELAY;
            chartInstance->c83_temporalCounter_i3 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 16, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c83_c_is_PRO = c83_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c83_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 14, 0,
                      c83_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15607U, 10.0, 0.0);
    c83_temp = covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U, 16U, 0,
      true != 0U);
    if (c83_temp) {
      c83_temp = covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U, 16U, 1,
        (chartInstance->c83_temporalCounter_i3 >= 10U) != 0U);
    }

    c83_d_out = covrtTransitionDecUpdateFcn(chartInstance->c83_covrtInstance, 5U,
      16U, 0U, c83_temp != 0U);
    if (c83_d_out) {
      chartInstance->c83_JITTransitionAnimation[16U] = 1U;
      chartInstance->c83_is_MSS_GAC_TRIP_BLK = c83_IN_NO_ACTIVE_CHILD;
      chartInstance->c83_is_MSS_GAC_TRIP_BLK = c83_IN_INIT;
      chartInstance->c83_MSS_TRIP_GAC = 0.0;
      covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 668U,
                        chartInstance->c83_MSS_TRIP_GAC);
    }
    break;

   case c83_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 14, 0, c83_IN_INIT);
    c83_i1 = (int16_T)sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
      (chartInstance->S, 15600U, 1, 3, 143U, (int32_T)DO_MSS_ACTIVE, 0, 89)];
    c83_b_out = covrtTransitionDecUpdateFcn(chartInstance->c83_covrtInstance, 5U,
      12U, 0U, covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U, 12U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c83_covrtInstance, 5U,
      12U, 0U, (real_T)c83_i1, 1.0, 0, 0U, c83_i1 == 1) != 0U) != 0U);
    if (c83_b_out) {
      chartInstance->c83_JITTransitionAnimation[12U] = 1U;
      chartInstance->c83_is_MSS_GAC_TRIP_BLK = c83_IN_NO_ACTIVE_CHILD;
      chartInstance->c83_is_MSS_GAC_TRIP_BLK = c83_IN_CKECK;
      chartInstance->c83_b_is_active_PRO = 1U;
      chartInstance->c83_JITTransitionAnimation[14U] = 1U;
      chartInstance->c83_c_is_PRO = c83_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 14, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c83_is_MSS_GAC_TRIP_BLK = c83_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c83_MSS_KNOCK_TRIP_BLK(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c83_i;
  int16_T c83_i1;
  boolean_T c83_b_out;
  boolean_T c83_c_out;
  boolean_T c83_d_out;
  boolean_T c83_e_out;
  boolean_T c83_f_out;
  boolean_T c83_out;
  boolean_T c83_temp;
  switch (chartInstance->c83_is_MSS_KNOCK_TRIP_BLK) {
   case c83_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 25, 0, c83_IN_CKECK);
    c83_i = (int16_T)sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
      (chartInstance->S, 15649U, 1, 3, 143U, (int32_T)DO_MSS_ACTIVE, 0, 89)];
    c83_out = covrtTransitionDecUpdateFcn(chartInstance->c83_covrtInstance, 5U,
      30U, 0U, covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U, 30U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c83_covrtInstance, 5U,
      30U, 0U, (real_T)c83_i, 0.0, 0, 0U, c83_i == 0) != 0U) != 0U);
    if (c83_out) {
      chartInstance->c83_JITTransitionAnimation[30U] = 1U;
      switch (chartInstance->c83_is_PRO) {
       case c83_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 27, 1,
                          c83_IN_ACTION_1);
        chartInstance->c83_is_PRO = c83_IN_NO_ACTIVE_CHILD;
        break;

       case c83_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 27, 1,
                          c83_IN_DELAY);
        chartInstance->c83_is_PRO = c83_IN_NO_ACTIVE_CHILD;
        break;

       case c83_IN_READY:
        covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 27, 1,
                          c83_IN_READY);
        chartInstance->c83_is_PRO = c83_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 27, 1, 0);
        chartInstance->c83_is_PRO = c83_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c83_c_is_active_PRO = 0U;
      chartInstance->c83_is_MSS_KNOCK_TRIP_BLK = c83_IN_NO_ACTIVE_CHILD;
      chartInstance->c83_is_MSS_KNOCK_TRIP_BLK = c83_IN_INIT;
      chartInstance->c83_MSS_TRIP_KNOCK = 0.0;
      covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 669U,
                        chartInstance->c83_MSS_TRIP_KNOCK);
    } else {
      c83_c_out = covrtTransitionDecUpdateFcn(chartInstance->c83_covrtInstance,
        5U, 31U, 0U, covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U,
        31U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c83_covrtInstance, 5U, 31U, 0U,
         sECU_baseline_SLocalData.m_m_MSS_KNOCK, 0.0, -1, 0U,
         sECU_baseline_SLocalData.m_m_MSS_KNOCK == 0.0) != 0U) != 0U);
      if (c83_c_out) {
        chartInstance->c83_JITTransitionAnimation[31U] = 1U;
        switch (chartInstance->c83_is_PRO) {
         case c83_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 27, 1,
                            c83_IN_ACTION_1);
          chartInstance->c83_is_PRO = c83_IN_NO_ACTIVE_CHILD;
          break;

         case c83_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 27, 1,
                            c83_IN_DELAY);
          chartInstance->c83_is_PRO = c83_IN_NO_ACTIVE_CHILD;
          break;

         case c83_IN_READY:
          covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 27, 1,
                            c83_IN_READY);
          chartInstance->c83_is_PRO = c83_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 27, 1, 0);
          chartInstance->c83_is_PRO = c83_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c83_c_is_active_PRO = 0U;
        chartInstance->c83_is_MSS_KNOCK_TRIP_BLK = c83_IN_NO_ACTIVE_CHILD;
        chartInstance->c83_is_MSS_KNOCK_TRIP_BLK = c83_IN_DELAY_SET;
        chartInstance->c83_temporalCounter_i1 = 0U;
      } else {
        switch (chartInstance->c83_is_PRO) {
         case c83_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 27, 0,
                            c83_IN_ACTION_1);
          break;

         case c83_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 27, 0,
                            c83_IN_DELAY);
          c83_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c83_covrtInstance, 5U, 27U, 0U, covrtCondUpdateFcn
             (chartInstance->c83_covrtInstance, 5U, 27U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c83_covrtInstance, 5U,
               27U, 0U, sECU_baseline_SLocalData.m_m_MSS_KNOCK, 0.0, -1, 0U,
               sECU_baseline_SLocalData.m_m_MSS_KNOCK == 0.0) != 0U) != 0U);
          if (c83_e_out) {
            chartInstance->c83_JITTransitionAnimation[27U] = 1U;
            chartInstance->c83_is_PRO = c83_IN_NO_ACTIVE_CHILD;
            chartInstance->c83_is_PRO = c83_IN_READY;
          } else {
            chartInstance->c83_JITTransitionAnimation[35U] = 1U;
            chartInstance->c83_is_PRO = c83_IN_NO_ACTIVE_CHILD;
            chartInstance->c83_is_PRO = c83_IN_ACTION_1;
            chartInstance->c83_MSS_TRIP_KNOCK = 1.0;
            covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 669U,
                              chartInstance->c83_MSS_TRIP_KNOCK);
          }
          break;

         case c83_IN_READY:
          covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 27, 0,
                            c83_IN_READY);
          c83_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c83_covrtInstance, 5U, 29U, 0U, covrtCondUpdateFcn
             (chartInstance->c83_covrtInstance, 5U, 29U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c83_covrtInstance, 5U,
               29U, 0U, sECU_baseline_SLocalData.m_m_MSS_KNOCK, 1.0, -1, 0U,
               sECU_baseline_SLocalData.m_m_MSS_KNOCK == 1.0) != 0U) != 0U);
          if (c83_f_out) {
            chartInstance->c83_JITTransitionAnimation[29U] = 1U;
            chartInstance->c83_is_PRO = c83_IN_NO_ACTIVE_CHILD;
            chartInstance->c83_is_PRO = c83_IN_DELAY;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 27, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c83_is_PRO = c83_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c83_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 25, 0,
                      c83_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 15653U, 10.0, 0.0);
    c83_temp = covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U, 32U, 0,
      true != 0U);
    if (c83_temp) {
      c83_temp = covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U, 32U, 1,
        (chartInstance->c83_temporalCounter_i1 >= 10U) != 0U);
    }

    c83_d_out = covrtTransitionDecUpdateFcn(chartInstance->c83_covrtInstance, 5U,
      32U, 0U, c83_temp != 0U);
    if (c83_d_out) {
      chartInstance->c83_JITTransitionAnimation[32U] = 1U;
      chartInstance->c83_is_MSS_KNOCK_TRIP_BLK = c83_IN_NO_ACTIVE_CHILD;
      chartInstance->c83_is_MSS_KNOCK_TRIP_BLK = c83_IN_INIT;
      chartInstance->c83_MSS_TRIP_KNOCK = 0.0;
      covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 669U,
                        chartInstance->c83_MSS_TRIP_KNOCK);
    }
    break;

   case c83_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 25, 0, c83_IN_INIT);
    c83_i1 = (int16_T)sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
      (chartInstance->S, 15657U, 1, 3, 143U, (int32_T)DO_MSS_ACTIVE, 0, 89)];
    c83_b_out = covrtTransitionDecUpdateFcn(chartInstance->c83_covrtInstance, 5U,
      34U, 0U, covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U, 34U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c83_covrtInstance, 5U,
      34U, 0U, (real_T)c83_i1, 1.0, 0, 0U, c83_i1 == 1) != 0U) != 0U);
    if (c83_b_out) {
      chartInstance->c83_JITTransitionAnimation[34U] = 1U;
      chartInstance->c83_is_MSS_KNOCK_TRIP_BLK = c83_IN_NO_ACTIVE_CHILD;
      chartInstance->c83_is_MSS_KNOCK_TRIP_BLK = c83_IN_CKECK;
      chartInstance->c83_c_is_active_PRO = 1U;
      chartInstance->c83_JITTransitionAnimation[33U] = 1U;
      chartInstance->c83_is_PRO = c83_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 25, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c83_is_MSS_KNOCK_TRIP_BLK = c83_IN_NO_ACTIVE_CHILD;
    break;
  }
}

const mxArray *sf_c83_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c83_nameCaptureInfo = NULL;
  c83_nameCaptureInfo = NULL;
  sf_mex_assign(&c83_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c83_nameCaptureInfo;
}

static void c83_broadcast_Timer_c83_ECU_baseline_S
  (SFc83_ECU_baseline_SInstanceStruct *chartInstance)
{
  int16_T c83_i;
  int16_T c83_i1;
  int16_T c83_i2;
  int16_T c83_i3;
  int16_T c83_i4;
  int16_T c83_i5;
  boolean_T c83_b_out;
  boolean_T c83_b_temp;
  boolean_T c83_c_out;
  boolean_T c83_c_temp;
  boolean_T c83_d_out;
  boolean_T c83_d_temp;
  boolean_T c83_e_out;
  boolean_T c83_e_temp;
  boolean_T c83_f_out;
  boolean_T c83_f_temp;
  boolean_T c83_g_out;
  boolean_T c83_h_out;
  boolean_T c83_out;
  boolean_T c83_temp;
  chartInstance->c83_sfEvent = c83_event_Timer;
  if (chartInstance->c83_is_active_c83_ECU_baseline_S == 0U) {
    chartInstance->c83_is_active_c83_ECU_baseline_S = 1U;
    chartInstance->c83_is_active_MSS_CA_TRIP_BLK = 1U;
    chartInstance->c83_JITTransitionAnimation[1U] = 1U;
    chartInstance->c83_is_MSS_CA_TRIP_BLK = c83_IN_INIT;
    chartInstance->c83_MSS_TRIP_CA = 0.0;
    covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 667U,
                      chartInstance->c83_MSS_TRIP_CA);
    chartInstance->c83_is_active_MSS_GAC_TRIP_BLK = 1U;
    chartInstance->c83_JITTransitionAnimation[15U] = 1U;
    chartInstance->c83_is_MSS_GAC_TRIP_BLK = c83_IN_INIT;
    chartInstance->c83_MSS_TRIP_GAC = 0.0;
    covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 668U,
                      chartInstance->c83_MSS_TRIP_GAC);
    chartInstance->c83_is_active_MSS_CA_TRIP = 1U;
    chartInstance->c83_JITTransitionAnimation[20U] = 1U;
    chartInstance->c83_is_MSS_CA_TRIP = c83_IN_MSS_CA_TRIP_OFF;
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 15590U, 20, 12, 284U, (int32_T)AL_MSS_CA_DEV_HIGH, 0,
       799)] = false;
    chartInstance->c83_is_active_MSS_GAC_TRIP = 1U;
    chartInstance->c83_JITTransitionAnimation[21U] = 1U;
    chartInstance->c83_is_MSS_GAC_TRIP = c83_IN_MSS_GAC_TRIP_OFF;
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 15632U, 21, 12, 284U, (int32_T)AL_MSS_GAS_INJ_DUR_MAX,
       0, 799)] = false;
    chartInstance->c83_is_active_MSS_KNOCK_TRIP = 1U;
    chartInstance->c83_JITTransitionAnimation[38U] = 1U;
    chartInstance->c83_is_MSS_KNOCK_TRIP = c83_IN_MSS_KNOCK_TRIP_OFF;
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 15666U, 23, 12, 284U, (int32_T)AL_MSS_KNOCK_MAX, 0, 799)]
      = false;
    chartInstance->c83_is_active_MSS_TRIP = 1U;
    chartInstance->c83_JITTransitionAnimation[25U] = 1U;
    chartInstance->c83_is_MSS_TRIP = c83_IN_MSS_TRIP_OFF;
    sECU_baseline_SLocalData.m_m_MSS_TRIP = 0.0;
    chartInstance->c83_is_active_MSS_KNOCK_TRIP_BLK = 1U;
    chartInstance->c83_JITTransitionAnimation[28U] = 1U;
    chartInstance->c83_is_MSS_KNOCK_TRIP_BLK = c83_IN_INIT;
    chartInstance->c83_MSS_TRIP_KNOCK = 0.0;
    covrtSigUpdateFcn(chartInstance->c83_covrtInstance, 669U,
                      chartInstance->c83_MSS_TRIP_KNOCK);
  } else {
    c83_MSS_CA_TRIP_BLK(chartInstance);
    c83_MSS_GAC_TRIP_BLK(chartInstance);
    switch (chartInstance->c83_is_MSS_CA_TRIP) {
     case c83_IN_MSS_CA_TRIP_OFF:
      covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 0, 0,
                        c83_IN_MSS_CA_TRIP_OFF);
      c83_out = covrtTransitionDecUpdateFcn(chartInstance->c83_covrtInstance, 5U,
        9U, 0U, covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U, 9U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c83_covrtInstance,
        5U, 9U, 0U, chartInstance->c83_MSS_TRIP_CA, 1.0, -1, 0U,
        chartInstance->c83_MSS_TRIP_CA == 1.0) != 0U) != 0U);
      if (c83_out) {
        chartInstance->c83_JITTransitionAnimation[9U] = 1U;
        chartInstance->c83_is_MSS_CA_TRIP = c83_IN_NO_ACTIVE_CHILD;
        chartInstance->c83_is_MSS_CA_TRIP = c83_IN_MSS_CA_TRIP_ON;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15588U, 19, 12, 284U, (int32_T)AL_MSS_CA_DEV_HIGH,
           0, 799)] = true;
      }
      break;

     case c83_IN_MSS_CA_TRIP_ON:
      covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 0, 0,
                        c83_IN_MSS_CA_TRIP_ON);
      c83_temp = covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U, 10U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c83_covrtInstance,
        5U, 10U, 0U, chartInstance->c83_MSS_TRIP_CA, 0.0, -1, 0U,
        chartInstance->c83_MSS_TRIP_CA == 0.0) != 0U);
      if (c83_temp) {
        c83_temp = covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U, 10U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c83_covrtInstance, 5U, 10U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_LMEM_RESET, 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_LMEM_RESET) != 0U);
      }

      c83_b_out = covrtTransitionDecUpdateFcn(chartInstance->c83_covrtInstance,
        5U, 10U, 0U, c83_temp != 0U);
      if (c83_b_out) {
        chartInstance->c83_JITTransitionAnimation[10U] = 1U;
        chartInstance->c83_is_MSS_CA_TRIP = c83_IN_NO_ACTIVE_CHILD;
        chartInstance->c83_is_MSS_CA_TRIP = c83_IN_MSS_CA_TRIP_OFF;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15590U, 20, 12, 284U, (int32_T)AL_MSS_CA_DEV_HIGH,
           0, 799)] = false;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 0, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c83_is_MSS_CA_TRIP = c83_IN_NO_ACTIVE_CHILD;
      break;
    }

    switch (chartInstance->c83_is_MSS_GAC_TRIP) {
     case c83_IN_MSS_GAC_TRIP_OFF:
      covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 11, 0,
                        c83_IN_MSS_GAC_TRIP_OFF);
      c83_c_out = covrtTransitionDecUpdateFcn(chartInstance->c83_covrtInstance,
        5U, 22U, 0U, covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U,
        22U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c83_covrtInstance, 5U, 22U, 0U,
         chartInstance->c83_MSS_TRIP_GAC, 1.0, -1, 0U,
         chartInstance->c83_MSS_TRIP_GAC == 1.0) != 0U) != 0U);
      if (c83_c_out) {
        chartInstance->c83_JITTransitionAnimation[22U] = 1U;
        chartInstance->c83_is_MSS_GAC_TRIP = c83_IN_NO_ACTIVE_CHILD;
        chartInstance->c83_is_MSS_GAC_TRIP = c83_IN_MSS_GAC_TRIP_ON;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15633U, 20, 12, 284U, (int32_T)
           AL_MSS_GAS_INJ_DUR_MAX, 0, 799)] = true;
      }
      break;

     case c83_IN_MSS_GAC_TRIP_ON:
      covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 11, 0,
                        c83_IN_MSS_GAC_TRIP_ON);
      c83_b_temp = covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U, 23U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c83_covrtInstance, 5U, 23U, 0U,
         chartInstance->c83_MSS_TRIP_GAC, 0.0, -1, 0U,
         chartInstance->c83_MSS_TRIP_GAC == 0.0) != 0U);
      if (c83_b_temp) {
        c83_b_temp = covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U,
          23U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c83_covrtInstance, 5U, 23U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_LMEM_RESET, 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_LMEM_RESET) != 0U);
      }

      c83_d_out = covrtTransitionDecUpdateFcn(chartInstance->c83_covrtInstance,
        5U, 23U, 0U, c83_b_temp != 0U);
      if (c83_d_out) {
        chartInstance->c83_JITTransitionAnimation[23U] = 1U;
        chartInstance->c83_is_MSS_GAC_TRIP = c83_IN_NO_ACTIVE_CHILD;
        chartInstance->c83_is_MSS_GAC_TRIP = c83_IN_MSS_GAC_TRIP_OFF;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15632U, 21, 12, 284U, (int32_T)
           AL_MSS_GAS_INJ_DUR_MAX, 0, 799)] = false;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 11, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c83_is_MSS_GAC_TRIP = c83_IN_NO_ACTIVE_CHILD;
      break;
    }

    switch (chartInstance->c83_is_MSS_KNOCK_TRIP) {
     case c83_IN_MSS_KNOCK_TRIP_OFF:
      covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 22, 0,
                        c83_IN_MSS_KNOCK_TRIP_OFF);
      c83_e_out = covrtTransitionDecUpdateFcn(chartInstance->c83_covrtInstance,
        5U, 36U, 0U, covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U,
        36U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c83_covrtInstance, 5U, 36U, 0U,
         chartInstance->c83_MSS_TRIP_KNOCK, 1.0, -1, 0U,
         chartInstance->c83_MSS_TRIP_KNOCK == 1.0) != 0U) != 0U);
      if (c83_e_out) {
        chartInstance->c83_JITTransitionAnimation[36U] = 1U;
        chartInstance->c83_is_MSS_KNOCK_TRIP = c83_IN_NO_ACTIVE_CHILD;
        chartInstance->c83_is_MSS_KNOCK_TRIP = c83_IN_MSS_KNOCK_TRIP_ON;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15665U, 22, 12, 284U, (int32_T)AL_MSS_KNOCK_MAX, 0,
           799)] = true;
      }
      break;

     case c83_IN_MSS_KNOCK_TRIP_ON:
      covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 22, 0,
                        c83_IN_MSS_KNOCK_TRIP_ON);
      c83_f_out = covrtTransitionDecUpdateFcn(chartInstance->c83_covrtInstance,
        5U, 37U, 0U, covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U,
        37U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c83_covrtInstance, 5U, 37U, 0U,
         chartInstance->c83_MSS_TRIP_KNOCK, 0.0, -1, 0U,
         chartInstance->c83_MSS_TRIP_KNOCK == 0.0) != 0U) != 0U);
      if (c83_f_out) {
        chartInstance->c83_JITTransitionAnimation[37U] = 1U;
        chartInstance->c83_is_MSS_KNOCK_TRIP = c83_IN_NO_ACTIVE_CHILD;
        chartInstance->c83_is_MSS_KNOCK_TRIP = c83_IN_MSS_KNOCK_TRIP_OFF;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15666U, 23, 12, 284U, (int32_T)AL_MSS_KNOCK_MAX, 0,
           799)] = false;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 22, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c83_is_MSS_KNOCK_TRIP = c83_IN_NO_ACTIVE_CHILD;
      break;
    }

    switch (chartInstance->c83_is_MSS_TRIP) {
     case c83_IN_MSS_TRIP_OFF:
      covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 33, 0,
                        c83_IN_MSS_TRIP_OFF);
      c83_i = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 15641U, 2, 12, 284U, (int32_T)AL_MSS_CA_DEV_HIGH, 0,
         799)];
      c83_c_temp = covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U, 26U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c83_covrtInstance, 5U, 26U, 0U, (real_T)c83_i, 1.0, 0,
         0U, c83_i == 1) != 0U);
      if (!c83_c_temp) {
        c83_i2 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15641U, 39, 12, 284U, (int32_T)
           AL_MSS_GAS_INJ_DUR_MAX, 0, 799)];
        c83_c_temp = covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U,
          26U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c83_covrtInstance, 5U, 26U, 1U, (real_T)c83_i2, 1.0, 0,
           0U, c83_i2 == 1) != 0U);
      }

      c83_e_temp = c83_c_temp;
      if (!c83_e_temp) {
        c83_i4 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15641U, 80, 12, 284U, (int32_T)AL_MSS_KNOCK_MAX, 0,
           799)];
        c83_e_temp = covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U,
          26U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c83_covrtInstance, 5U, 26U, 2U, (real_T)c83_i4, 1.0, 0,
           0U, c83_i4 == 1) != 0U);
      }

      c83_g_out = covrtTransitionDecUpdateFcn(chartInstance->c83_covrtInstance,
        5U, 26U, 0U, c83_e_temp != 0U);
      if (c83_g_out) {
        chartInstance->c83_JITTransitionAnimation[26U] = 1U;
        chartInstance->c83_is_MSS_TRIP = c83_IN_NO_ACTIVE_CHILD;
        chartInstance->c83_is_MSS_TRIP = c83_IN_MSS_TRIP_ON;
        sECU_baseline_SLocalData.m_m_MSS_TRIP = 1.0;
      }
      break;

     case c83_IN_MSS_TRIP_ON:
      covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 33, 0,
                        c83_IN_MSS_TRIP_ON);
      c83_i1 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 15637U, 2, 12, 284U, (int32_T)AL_MSS_CA_DEV_HIGH, 0,
         799)];
      c83_d_temp = covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U, 24U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c83_covrtInstance, 5U, 24U, 0U, (real_T)c83_i1, 0.0, 0,
         0U, c83_i1 == 0) != 0U);
      if (c83_d_temp) {
        c83_i3 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15637U, 39, 12, 284U, (int32_T)
           AL_MSS_GAS_INJ_DUR_MAX, 0, 799)];
        c83_d_temp = covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U,
          24U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c83_covrtInstance, 5U, 24U, 1U, (real_T)c83_i3, 0.0, 0,
           0U, c83_i3 == 0) != 0U);
      }

      c83_f_temp = c83_d_temp;
      if (c83_f_temp) {
        c83_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 15637U, 80, 12, 284U, (int32_T)AL_MSS_KNOCK_MAX, 0,
           799)];
        c83_f_temp = covrtCondUpdateFcn(chartInstance->c83_covrtInstance, 5U,
          24U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c83_covrtInstance, 5U, 24U, 2U, (real_T)c83_i5, 0.0, 0,
           0U, c83_i5 == 0) != 0U);
      }

      c83_h_out = covrtTransitionDecUpdateFcn(chartInstance->c83_covrtInstance,
        5U, 24U, 0U, c83_f_temp != 0U);
      if (c83_h_out) {
        chartInstance->c83_JITTransitionAnimation[24U] = 1U;
        chartInstance->c83_is_MSS_TRIP = c83_IN_NO_ACTIVE_CHILD;
        chartInstance->c83_is_MSS_TRIP = c83_IN_MSS_TRIP_OFF;
        sECU_baseline_SLocalData.m_m_MSS_TRIP = 0.0;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c83_covrtInstance, 4U, 33, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c83_is_MSS_TRIP = c83_IN_NO_ACTIVE_CHILD;
      break;
    }

    c83_MSS_KNOCK_TRIP_BLK(chartInstance);
  }
}

static const mxArray *c83_sfAfterOrElapsed(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  const mxArray *c83_m = NULL;
  real_T c83_d;
  real_T c83_d1;
  c83_m = NULL;
  if (chartInstance->c83_is_MSS_KNOCK_TRIP_BLK == c83_IN_DELAY_SET) {
    c83_d1 = 0.1 * (real_T)chartInstance->c83_temporalCounter_i1;
    sf_mex_assign(&c83_m, sf_mex_create("unnamed temp", &c83_d1, 0, 0U, 0U, 0U,
      0), false);
  } else {
    c83_d = -1.0;
    sf_mex_assign(&c83_m, sf_mex_create("unnamed temp", &c83_d, 0, 0U, 0U, 0U, 0),
                  false);
  }

  return c83_m;
}

static const mxArray *c83_b_sfAfterOrElapsed(SFc83_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  const mxArray *c83_m = NULL;
  real_T c83_d;
  real_T c83_d1;
  c83_m = NULL;
  if (chartInstance->c83_is_MSS_CA_TRIP_BLK == c83_IN_DELAY_SET) {
    c83_d1 = 0.1 * (real_T)chartInstance->c83_temporalCounter_i2;
    sf_mex_assign(&c83_m, sf_mex_create("unnamed temp", &c83_d1, 0, 0U, 0U, 0U,
      0), false);
  } else {
    c83_d = -1.0;
    sf_mex_assign(&c83_m, sf_mex_create("unnamed temp", &c83_d, 0, 0U, 0U, 0U, 0),
                  false);
  }

  return c83_m;
}

static const mxArray *c83_c_sfAfterOrElapsed(SFc83_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  const mxArray *c83_m = NULL;
  real_T c83_d;
  real_T c83_d1;
  c83_m = NULL;
  if (chartInstance->c83_b_is_PRO == c83_IN_DELAY) {
    c83_d1 = 0.1 * (real_T)chartInstance->c83_temporalCounter_i2;
    sf_mex_assign(&c83_m, sf_mex_create("unnamed temp", &c83_d1, 0, 0U, 0U, 0U,
      0), false);
  } else {
    c83_d = -1.0;
    sf_mex_assign(&c83_m, sf_mex_create("unnamed temp", &c83_d, 0, 0U, 0U, 0U, 0),
                  false);
  }

  return c83_m;
}

static const mxArray *c83_d_sfAfterOrElapsed(SFc83_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  const mxArray *c83_m = NULL;
  real_T c83_d;
  real_T c83_d1;
  c83_m = NULL;
  if (chartInstance->c83_is_MSS_GAC_TRIP_BLK == c83_IN_DELAY_SET) {
    c83_d1 = 0.1 * (real_T)chartInstance->c83_temporalCounter_i3;
    sf_mex_assign(&c83_m, sf_mex_create("unnamed temp", &c83_d1, 0, 0U, 0U, 0U,
      0), false);
  } else {
    c83_d = -1.0;
    sf_mex_assign(&c83_m, sf_mex_create("unnamed temp", &c83_d, 0, 0U, 0U, 0U, 0),
                  false);
  }

  return c83_m;
}

static const mxArray *c83_e_sfAfterOrElapsed(SFc83_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  const mxArray *c83_m = NULL;
  real_T c83_d;
  real_T c83_d1;
  c83_m = NULL;
  if (chartInstance->c83_c_is_PRO == c83_IN_DELAY) {
    c83_d1 = 0.1 * (real_T)chartInstance->c83_temporalCounter_i3;
    sf_mex_assign(&c83_m, sf_mex_create("unnamed temp", &c83_d1, 0, 0U, 0U, 0U,
      0), false);
  } else {
    c83_d = -1.0;
    sf_mex_assign(&c83_m, sf_mex_create("unnamed temp", &c83_d, 0, 0U, 0U, 0U, 0),
                  false);
  }

  return c83_m;
}

static boolean_T c83_emlrt_marshallIn(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c83_b_LESD_DI_ESD_CB_STOP_SF_SOL_VV, const
  char_T *c83_identifier)
{
  emlrtMsgIdentifier c83_thisId;
  boolean_T c83_y;
  c83_thisId.fIdentifier = (const char_T *)c83_identifier;
  c83_thisId.fParent = NULL;
  c83_thisId.bParentIsCell = false;
  c83_y = c83_b_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c83_b_LESD_DI_ESD_CB_STOP_SF_SOL_VV), &c83_thisId);
  sf_mex_destroy(&c83_b_LESD_DI_ESD_CB_STOP_SF_SOL_VV);
  return c83_y;
}

static boolean_T c83_b_emlrt_marshallIn(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c83_u, const emlrtMsgIdentifier *c83_parentId)
{
  boolean_T c83_b;
  boolean_T c83_y;
  (void)chartInstance;
  sf_mex_import(c83_parentId, sf_mex_dup(c83_u), &c83_b, 1, 11, 0U, 0, 0U, 0);
  c83_y = c83_b;
  sf_mex_destroy(&c83_u);
  return c83_y;
}

static real_T c83_c_emlrt_marshallIn(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c83_b_MSS_TRIP_CA, const char_T *c83_identifier)
{
  emlrtMsgIdentifier c83_thisId;
  real_T c83_y;
  c83_thisId.fIdentifier = (const char_T *)c83_identifier;
  c83_thisId.fParent = NULL;
  c83_thisId.bParentIsCell = false;
  c83_y = c83_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c83_b_MSS_TRIP_CA),
    &c83_thisId);
  sf_mex_destroy(&c83_b_MSS_TRIP_CA);
  return c83_y;
}

static real_T c83_d_emlrt_marshallIn(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c83_u, const emlrtMsgIdentifier *c83_parentId)
{
  real_T c83_d;
  real_T c83_y;
  (void)chartInstance;
  sf_mex_import(c83_parentId, sf_mex_dup(c83_u), &c83_d, 1, 0, 0U, 0, 0U, 0);
  c83_y = c83_d;
  sf_mex_destroy(&c83_u);
  return c83_y;
}

static uint8_T c83_e_emlrt_marshallIn(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c83_b_is_active_c83_ECU_baseline_S, const
  char_T *c83_identifier)
{
  emlrtMsgIdentifier c83_thisId;
  uint8_T c83_y;
  c83_thisId.fIdentifier = (const char_T *)c83_identifier;
  c83_thisId.fParent = NULL;
  c83_thisId.bParentIsCell = false;
  c83_y = c83_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c83_b_is_active_c83_ECU_baseline_S), &c83_thisId);
  sf_mex_destroy(&c83_b_is_active_c83_ECU_baseline_S);
  return c83_y;
}

static uint8_T c83_f_emlrt_marshallIn(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c83_u, const emlrtMsgIdentifier *c83_parentId)
{
  uint8_T c83_b_u;
  uint8_T c83_y;
  (void)chartInstance;
  sf_mex_import(c83_parentId, sf_mex_dup(c83_u), &c83_b_u, 1, 3, 0U, 0, 0U, 0);
  c83_y = c83_b_u;
  sf_mex_destroy(&c83_u);
  return c83_y;
}

static uint32_T c83_g_emlrt_marshallIn(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c83_b_is_MSS_CA_TRIP_BLK, const char_T
  *c83_identifier)
{
  emlrtMsgIdentifier c83_thisId;
  uint32_T c83_y;
  c83_thisId.fIdentifier = (const char_T *)c83_identifier;
  c83_thisId.fParent = NULL;
  c83_thisId.bParentIsCell = false;
  c83_y = c83_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c83_b_is_MSS_CA_TRIP_BLK), &c83_thisId);
  sf_mex_destroy(&c83_b_is_MSS_CA_TRIP_BLK);
  return c83_y;
}

static uint32_T c83_h_emlrt_marshallIn(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c83_u, const emlrtMsgIdentifier *c83_parentId)
{
  uint32_T c83_b_u;
  uint32_T c83_y;
  (void)chartInstance;
  sf_mex_import(c83_parentId, sf_mex_dup(c83_u), &c83_b_u, 1, 7, 0U, 0, 0U, 0);
  c83_y = c83_b_u;
  sf_mex_destroy(&c83_u);
  return c83_y;
}

static const mxArray *c83_i_emlrt_marshallIn(SFc83_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c83_b_setSimStateSideEffectsInfo, const char_T
  *c83_identifier)
{
  emlrtMsgIdentifier c83_thisId;
  const mxArray *c83_y = NULL;
  c83_y = NULL;
  c83_thisId.fIdentifier = (const char_T *)c83_identifier;
  c83_thisId.fParent = NULL;
  c83_thisId.bParentIsCell = false;
  sf_mex_assign(&c83_y, c83_j_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c83_b_setSimStateSideEffectsInfo), &c83_thisId), true);
  sf_mex_destroy(&c83_b_setSimStateSideEffectsInfo);
  return c83_y;
}

static const mxArray *c83_j_emlrt_marshallIn(SFc83_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c83_u, const emlrtMsgIdentifier *c83_parentId)
{
  const mxArray *c83_y = NULL;
  (void)chartInstance;
  (void)c83_parentId;
  c83_y = NULL;
  sf_mex_assign(&c83_y, sf_mex_duplicatearraysafe(&c83_u), true);
  sf_mex_destroy(&c83_u);
  return c83_y;
}

static void c83_slStringInitializeDynamicBuffers
  (SFc83_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c83_init_sf_message_store_memory(SFc83_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c83_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c83_inData)
{
  SFc83_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c83_mxArrayOutData;
  const mxArray *c83_y = NULL;
  real_T c83_u;
  chartInstance = (SFc83_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c83_mxArrayOutData = NULL;
  c83_mxArrayOutData = NULL;
  c83_u = *(real_T *)c83_inData;
  c83_y = NULL;
  sf_mex_assign(&c83_y, sf_mex_create("y", &c83_u, 0, 0U, 0U, 0U, 0), false);
  sf_mex_assign(&c83_mxArrayOutData, c83_y, false);
  return c83_mxArrayOutData;
}

static void c83_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c83_mxArrayInData, const char_T *c83_varName, void *c83_outData)
{
  SFc83_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c83_thisId;
  const mxArray *c83_b_MSS_TRIP_CA;
  real_T c83_y;
  const char_T *c83_identifier;
  chartInstance = (SFc83_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c83_b_MSS_TRIP_CA = sf_mex_dup(c83_mxArrayInData);
  c83_identifier = c83_varName;
  c83_thisId.fIdentifier = (const char_T *)c83_identifier;
  c83_thisId.fParent = NULL;
  c83_thisId.bParentIsCell = false;
  c83_y = c83_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c83_b_MSS_TRIP_CA),
    &c83_thisId);
  sf_mex_destroy(&c83_b_MSS_TRIP_CA);
  *(real_T *)c83_outData = c83_y;
  sf_mex_destroy(&c83_mxArrayInData);
}

static const mxArray *c83_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c83_inData)
{
  SFc83_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c83_mxArrayOutData;
  const mxArray *c83_y = NULL;
  real_T c83_u[5000];
  int32_T c83_i;
  chartInstance = (SFc83_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c83_mxArrayOutData = NULL;
  c83_mxArrayOutData = NULL;
  for (c83_i = 0; c83_i < 5000; c83_i++) {
    c83_u[c83_i] = (*(real_T (*)[5000])c83_inData)[c83_i];
  }

  c83_y = NULL;
  sf_mex_assign(&c83_y, sf_mex_create("y", c83_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c83_mxArrayOutData, c83_y, false);
  return c83_mxArrayOutData;
}

static void c83_k_emlrt_marshallIn(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c83_u, const emlrtMsgIdentifier *c83_parentId,
  real_T c83_y[5000])
{
  real_T c83_dv[5000];
  int32_T c83_i;
  (void)chartInstance;
  sf_mex_import(c83_parentId, sf_mex_dup(c83_u), c83_dv, 1, 0, 0U, 1, 0U, 1,
                5000);
  for (c83_i = 0; c83_i < 5000; c83_i++) {
    c83_y[c83_i] = c83_dv[c83_i];
  }

  sf_mex_destroy(&c83_u);
}

static void c83_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c83_mxArrayInData, const char_T *c83_varName, void *c83_outData)
{
  SFc83_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c83_thisId;
  const mxArray *c83_b_CPARA;
  real_T c83_y[5000];
  int32_T c83_i;
  const char_T *c83_identifier;
  chartInstance = (SFc83_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c83_b_CPARA = sf_mex_dup(c83_mxArrayInData);
  c83_identifier = c83_varName;
  c83_thisId.fIdentifier = (const char_T *)c83_identifier;
  c83_thisId.fParent = NULL;
  c83_thisId.bParentIsCell = false;
  c83_k_emlrt_marshallIn(chartInstance, sf_mex_dup(c83_b_CPARA), &c83_thisId,
    c83_y);
  sf_mex_destroy(&c83_b_CPARA);
  for (c83_i = 0; c83_i < 5000; c83_i++) {
    (*(real_T (*)[5000])c83_outData)[c83_i] = c83_y[c83_i];
  }

  sf_mex_destroy(&c83_mxArrayInData);
}

mxArray *sf_c83_ECU_baseline_S_getDebuggerHoverDataFor
  (SFc83_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c83_u)
{
  const mxArray *c83_m = NULL;
  const mxArray *c83_m1 = NULL;
  const mxArray *c83_m2 = NULL;
  const mxArray *c83_m3 = NULL;
  const mxArray *c83_m4 = NULL;
  mxArray *c83_m5 = NULL;
  c83_m5 = NULL;
  switch (c83_u) {
   case 15581U:
    sf_mex_assign(&c83_m, c83_c_sfAfterOrElapsed(chartInstance), false);
    sfAppendHoverData(&c83_m5, sf_mex_dup(c83_m), 15581U, "afterOrElapsed", "",
                      15587U, -1, -1, -1, -1);
    break;

   case 15586U:
    sf_mex_assign(&c83_m1, c83_b_sfAfterOrElapsed(chartInstance), false);
    sfAppendHoverData(&c83_m5, sf_mex_dup(c83_m1), 15586U, "afterOrElapsed", "",
                      15584U, -1, -1, -1, -1);
    break;

   case 15607U:
    sf_mex_assign(&c83_m2, c83_d_sfAfterOrElapsed(chartInstance), false);
    sfAppendHoverData(&c83_m5, sf_mex_dup(c83_m2), 15607U, "afterOrElapsed", "",
                      15594U, -1, -1, -1, -1);
    break;

   case 15599U:
    sf_mex_assign(&c83_m3, c83_e_sfAfterOrElapsed(chartInstance), false);
    sfAppendHoverData(&c83_m5, sf_mex_dup(c83_m3), 15599U, "afterOrElapsed", "",
                      15596U, -1, -1, -1, -1);
    break;

   case 15653U:
    sf_mex_assign(&c83_m4, c83_sfAfterOrElapsed(chartInstance), false);
    sfAppendHoverData(&c83_m5, sf_mex_dup(c83_m4), 15653U, "afterOrElapsed", "",
                      15655U, -1, -1, -1, -1);
    break;
  }

  sf_mex_destroy(&c83_m);
  sf_mex_destroy(&c83_m1);
  sf_mex_destroy(&c83_m2);
  sf_mex_destroy(&c83_m3);
  sf_mex_destroy(&c83_m4);
  return c83_m5;
}

static void c83_chart_data_browse_helper(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c83_ssIdNumber, const mxArray **c83_mxData, uint8_T
  *c83_isValueTooBig)
{
  real_T c83_d;
  real_T c83_d1;
  *c83_mxData = NULL;
  *c83_mxData = NULL;
  *c83_isValueTooBig = 0U;
  switch (c83_ssIdNumber) {
   case 14177U:
    sf_mex_assign(c83_mxData, sf_mex_create("mxData",
      &chartInstance->c83_LESD_DI_ESD_LOP_SF, 11, 0U, 0U, 0U, 0), false);
    break;

   case 15326U:
    sf_mex_assign(c83_mxData, sf_mex_create("mxData",
      &chartInstance->c83_LESD_DI_ESD_CB_STOP_SF_SOL_VV, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 15328U:
    sf_mex_assign(c83_mxData, sf_mex_create("mxData",
      &chartInstance->c83_LESD_DI_EXT_1_BU, 11, 0U, 0U, 0U, 0), false);
    break;

   case 15329U:
    sf_mex_assign(c83_mxData, sf_mex_create("mxData",
      &chartInstance->c83_LESD_DI_EXT_1_SF, 11, 0U, 0U, 0U, 0), false);
    break;

   case 15330U:
    sf_mex_assign(c83_mxData, sf_mex_create("mxData",
      &chartInstance->c83_LESD_DI_EXT_2_BU, 11, 0U, 0U, 0U, 0), false);
    break;

   case 15331U:
    sf_mex_assign(c83_mxData, sf_mex_create("mxData",
      &chartInstance->c83_LESD_DI_EXT_2_SF, 11, 0U, 0U, 0U, 0), false);
    break;

   case 15332U:
    sf_mex_assign(c83_mxData, sf_mex_create("mxData",
      &chartInstance->c83_LESD_DI_EXT_3_BU, 11, 0U, 0U, 0U, 0), false);
    break;

   case 15333U:
    sf_mex_assign(c83_mxData, sf_mex_create("mxData",
      &chartInstance->c83_LESD_DI_EXT_3_SF, 11, 0U, 0U, 0U, 0), false);
    break;

   case 15334U:
    sf_mex_assign(c83_mxData, sf_mex_create("mxData",
      &chartInstance->c83_LESD_DI_EXT_4_BU, 11, 0U, 0U, 0U, 0), false);
    break;

   case 15335U:
    sf_mex_assign(c83_mxData, sf_mex_create("mxData",
      &chartInstance->c83_LESD_DI_EXT_4_SF, 11, 0U, 0U, 0U, 0), false);
    break;

   case 15336U:
    sf_mex_assign(c83_mxData, sf_mex_create("mxData",
      &chartInstance->c83_LESD_DI_LOP_BU, 11, 0U, 0U, 0U, 0), false);
    break;

   case 15337U:
    sf_mex_assign(c83_mxData, sf_mex_create("mxData",
      &chartInstance->c83_LESD_DI_LOP_SF, 11, 0U, 0U, 0U, 0), false);
    break;

   case 15338U:
    sf_mex_assign(c83_mxData, sf_mex_create("mxData",
      &chartInstance->c83_LESD_DI_ROP_BU, 11, 0U, 0U, 0U, 0), false);
    break;

   case 15339U:
    sf_mex_assign(c83_mxData, sf_mex_create("mxData",
      &chartInstance->c83_LESD_DI_ROP_SF, 11, 0U, 0U, 0U, 0), false);
    break;

   case 15340U:
    sf_mex_assign(c83_mxData, sf_mex_create("mxData",
      &chartInstance->c83_LESD_OIL_MIST_SHUTDOWN, 11, 0U, 0U, 0U, 0), false);
    break;

   case 15341U:
    sf_mex_assign(c83_mxData, sf_mex_create("mxData",
      &chartInstance->c83_LESD_OIL_MIST_SHUTDOWN_SF, 11, 0U, 0U, 0U, 0), false);
    break;

   case 15358U:
    sf_mex_assign(c83_mxData, sf_mex_create("mxData",
      chartInstance->c83_ENGINE_CTRL_address, 11, 0U, 0U, 0U, 0), false);
    break;

   case 15614U:
    c83_d = *chartInstance->c83_ICP_AO_GAS_IN_DU;
    sf_mex_assign(c83_mxData, sf_mex_create("mxData", &c83_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 15616U:
    c83_d1 = *chartInstance->c83_AI_SPEED;
    sf_mex_assign(c83_mxData, sf_mex_create("mxData", &c83_d1, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 15642U:
    sf_mex_assign(c83_mxData, sf_mex_create("mxData",
      &chartInstance->c83_MSS_TRIP_CA, 0, 0U, 0U, 0U, 0), false);
    break;

   case 15643U:
    sf_mex_assign(c83_mxData, sf_mex_create("mxData",
      &chartInstance->c83_MSS_TRIP_GAC, 0, 0U, 0U, 0U, 0), false);
    break;

   case 15662U:
    sf_mex_assign(c83_mxData, sf_mex_create("mxData",
      &chartInstance->c83_MSS_TRIP_KNOCK, 0, 0U, 0U, 0U, 0), false);
    break;
  }
}

static void c83_get_ENGINE_CTRL(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c83_dsmdiag_ENGINE_CTRL) {
    ssReadFromDataStore_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  }
}

static void c83_set_ENGINE_CTRL_legacy(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c83_dsmdiag_ENGINE_CTRL) {
    ssWriteToDataStore_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  }
}

static void c83_set_ENGINE_CTRL(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c83_dsmdiag_ENGINE_CTRL) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  }
}

static void c83_get_ENGINE_CTRL_element(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c83_elementIndex)
{
  if (chartInstance->c83_dsmdiag_ENGINE_CTRL) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 0, "ENGINE_CTRL",
      c83_elementIndex);
  }
}

static void c83_set_ENGINE_CTRL_element(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c83_elementIndex)
{
  if (chartInstance->c83_dsmdiag_ENGINE_CTRL) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 0, "ENGINE_CTRL",
      c83_elementIndex);
  }
}

static void init_dsm_address_info(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "ENGINE_CTRL",
    (void **)&chartInstance->c83_ENGINE_CTRL_address);
}

static void init_simulink_io_address(SFc83_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c83_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 2))[0U];
  chartInstance->c83_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c83_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c83_ICP_AO_GAS_IN_DU = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c83_AI_SPEED = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c83_dsmdiag_ENGINE_CTRL = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  get_CMEM_REF_CHARGE_AIR_PR_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c83_CMEM_REF_CHARGE_AIR_PR);
  get_CPARA_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c83_CPARA);
  get_CMEM_CCO_CURR_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c83_CMEM_CCO_CURR);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c83_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(49884386U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(2030312139U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(1554363340U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(1507596829U);
}

mxArray *sf_c83_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c83_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_LAI_CHARGE_AIR_PR");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c83_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c83_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrtmt9r00AcwNM6S8Wt6zY2tqEwfFAQH9zqQ99sm24utF1Kk07fjqxGDG5NTdJi3/omDHyYPuz"
    "f8P+Q5dn/wvlrz+ZX2/SaNSE52JdgIIQ7uEs+97nv5ZsjVIKpUcaRMc7vjygqZVzTxpmk7OO2U0"
    "4Y5xPnatfPjeq3jFPrd0SzXlVazGvj2hZOrLLQ/cC038hW/3lq3H/Ko/+Eq/87Tr19pAuR2v+4s"
    "NrXXe3nPNrfd7XPOuXqLldGZQaZF7qEOJ6tI24PcWwVHR464zYcv5viG3z9ZrXf9+FbxviWMb6q"
    "xTbmuWku6tL2VvDhymJcWTfXKx5to1IThCdiPNweCD8/yfDsQPFDjAeIn19keHJQ/BDjAeLnNxm"
    "eZ1D8EOMB4udPMJ4MxpNx8Zjv1FITSJ5AiMfMEUD4+RudpwHJDyEeMH6uLgLlpWsYz9qQh2WqqM"
    "ZwPOL2m3yZfXkAxNNVsO+JDYxr41quUdoNw9snPdA8vIvxmeUaxyG+wdQRXQTDMwjIM4/xzLt5X"
    "hRpMH7O9dDrxIincsDSFVI8W9F4nPv7xdM9jMcsSyoSWprUE1Ern0O7dBMdCap4LLVFxJHzFY1v"
    "8FYPvV6M+UxzdNGWV6pWiK4XEfnkYPNxAeNbmOCrN1goPIoe6L21ivGsXucLCpcaM0/9YHG1ifF"
    "sTnkyFncssECsix/10PmTNx8QrlM99H7lJJcTXFDm41m84ov6HCy+Zr+XTU9WsjERYSB8nQebh+"
    "sY3/oMPjJcD4jkGyHjyzPRAMHl5Bl5H64UxpWyuazAAsGhhM/fJ/0A4VFj4qUfLG5WMI6VsZepR"
    "AIC1zCP8JtvixjX4jQXDJ7T8PsTDs8ocQAx787iET/DfCHkd5NnogDCT8A8YQnjWvLiIvrd/pDI"
    "vkuYPEETTzqyIhzTcretiQqStl1cidn/kSSw/0huOWXz2USNklWqpbmf76nP8yUnni9JCVq0cR1"
    "80SOO6+Xz2HjdGfeXBuK14DMuSWxcssObdvSC5ff9f78jv7kY+e3afqneTft9TMRvmH2EjiL2JL"
    "mr8lLrnep6z/wDgynKAw=="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c83_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sAgdwCNMZkVS8iBRJsJtrfG";
}

static void sf_opaque_initialize_c83_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c83_ECU_baseline_S((SFc83_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c83_ECU_baseline_S((SFc83_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c83_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c83_ECU_baseline_S((SFc83_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c83_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c83_ECU_baseline_S((SFc83_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c83_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c83_ECU_baseline_S((SFc83_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c83_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c83_ECU_baseline_S((SFc83_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c83_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c83_ECU_baseline_S((SFc83_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c83_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc83_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c83_ECU_baseline_S
      ((SFc83_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c83_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c83_ECU_baseline_S((SFc83_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c83_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c83_ECU_baseline_S((SFc83_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc83_ECU_baseline_S((SFc83_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c83_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c83_ECU_baseline_S((SFc83_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc83_ECU_baseline_S((SFc83_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c83_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [63] = {
    "eNrtXd9v28YdpxzXSNLEdZr0JzKU6JY5HVI3tuXENpLWsiS7qmXJMOV06wtHkyfpZopUeaQcZSt",
    "gFMNWtBi6dg8F9lf0bQUGbHvbw1Bje+tetqdhexnWrVvRx93xhyydZIuk6JpyzoCiHKW77/fz/f",
    "G5L6njkUvk1jn8N45f87/huDH8fha/Rjjn7xG3nWh7OcdHuTtu+0ePcpysK6ACNMEql+F9LtifZ",
    "tU2JEOqIS74nybVwCZAumqZUNdyWln33xdqZWAATcYD1HXDDCQXwZqlQm1nxdJkIhm9XoVyVajq",
    "lqos4wElpaipzcPk1i1zA0vMQAPI5goAilk1dKtSXVGlytFWMMzddBXIO8iqBbYVAqZg1QlUtG6",
    "pJqyrIHsfyDkNmRK2AuqDVzAlE6TN+8GMTPAiweut1+oqlDT/tq5KSAB1HB0m2Kor+N+iZWLr+e",
    "orVyXDXAZVqQFQHu7Y0nUN+JIOEf72NtQkUzegpGZrapqM5hPvhooxruOUUIP6CONdNoC0U9ehZ",
    "gZMCGEF2zmrSdsqyIBtqxJQrgDetEg23INgFxjB/FtO6w1gSBVQ1ILpbPsoe98OylYu+exrwhq4",
    "JxkpGccuAkow3sBJhwQJhyMo4WEC9QW2iXOoZMAGjo2gXJcj6R+K66yaE/0oVF9bbrYBAsdVS+6",
    "KrKUlVUXB+pb0eh40gGrLz0imFKKvIz9AZ4SgUtJxdBC2CchYlgZxJrh907qmQP9R2aB62RNbAU",
    "9SPrrDGkkDoGAzt1RvDdQvjyxk6rU0ppxMPu9TXnffnGYCoyzJwPccY0gQAaywHVcB5SoQkUTCv",
    "bGVTBul7xGcHAzVlUNlS8vs6sYOtnHQyezAViQTgvUGSgUTswlsksvi6L4nqZZPnWuogvMHh8cW",
    "wiwbTC7uS/InVGdZkqtAITMnVME65lk8gF8XIzLlpzDaBjSbGYBkA9b9ZpKFCR1PusRKpWYdbGk",
    "7mr6rrRh6TXArryPiCgDMGpKhQa2yjKdwo7mClfentQHeLNnsHrTIIXaWTFXaJrGxCjQ8GxKspG",
    "qQZJxVWQ2XyFihQfoK8AEuYjQEkYkn6qYz1TvzHqnfX+UO6vfRHvX74231+4TbludnxWx6S9yWE",
    "MBWBaLAtca72TbeBR/nA376cV39DuR579fb+id6yOXa3ml550Y6v3+GkjeCjyQSCbvfUlu/i5Sc",
    "UarfmGsz/i/n/vxr8Yefnn3v3Cdv//P3P+knP9ElP9HS+53rwc63xt32Va9uarF0o4vI/MTDU1Q",
    "8kDZKVZTddGH9jZ17wjxc3nwNvWYa5VV7vM8mj9b3BqWvd5wntRpOYpsTDDmnuOdtpC1ZzvmEff",
    "7Zpu9YH3uca4sn/L+lgfr/61O7/0Yfe32Dshdp57NCRszkRPKWXhaFUnFDFFZEoZgX792j4vqk8",
    "O19/IelsPzQji9vY+vO1xPz2+eO35b64JqgcE204/puSZwWl7di4afI8AgrsfDPv6PBMxMX/0SG",
    "Jyb++U80eGbj4p/I8MTEP19EgycZF/9Ehicm/vmvPzzjFJ7xNjxkTl3eikmdEBEeUiPEwj//Gxz",
    "PZpz8ExGe2Pjny0991aVPUnie9PAUc3lxPSeUROHVrVKm+HohJn760t/5xDMUrmcOxdUqu+Pht5",
    "/t+4rDRyl8pL0uCGJpM7chplOxwbPnE88FCs+FdjyrqXRs/PPRfmieaOFZKxTTa1Hh4QfD48rvl",
    "09XKTxX7d+mRIlcgQRi7ytdccC3V90PzRcH+Ijn0inHecv5tUj5YkB8ur94vEjhu9iBb2OzGBc8",
    "xr6veesJCs8Th/krLrjQKfNT019ePUvhebbLT5jcqcSKBS/+dD90/dQbX0xwvbsf+nplJy43ueI",
    "Sjx+crvziPvSXX0fPy8RPdrHRkWGx8NdH/uLwaQrf00fgiwbX85HUGyHzq2ehEQtcbp0x3wfXGI",
    "VrzMFlJ1YscBjh6/dO/8QEDzolfmn6y5vLFI7LB37pKiTigMurI/rF22MUrse6ccUDz7vhr0+4e",
    "FqFQyzi7oPTkT9evRDyvKlnoRAL//isEy5RuC71whXpefu3I7nuEqZOMAFZzCipad0iawpFON2G",
    "KxFs3Yu3hofoBkxOR5xscoes/+ml30iHfiOcZA5m171f7A9o189fOTV+nTkY72xM/LrUxy4jlF0",
    "mPKH1/SXbv28y/7b8O3uK/Gs5/uUaJ+3f70Ti3zDXEeoGaEDdQiUo7yBqngm6jjERsh/H+sWiX2",
    "JI5EWpp591zCPc8a1/7tUv8TXLGxRf0PXZw/79o+Ypjvr+RIxxeO9/vBpsHj/vtq/g18E9evYNS",
    "tvefRV2vXHEuGM9xvXmp2TbuOQuHs6+aQrg8oOMLeQyB2Yu0LfAhT2fXNkqpMXVkriaEsRUZj2H",
    "z8FenXHH+2rkcBwjPXB469XIudsa1DpuRCy56969P3Lbb05TgHePdAZ23vbcgi6YBrlbxM95/1k",
    "KH2kXzSowsIvCXjcwgKSKpUHPPz//bRR1Vtj8Y3YLZ7d6H9yvUP1Iu3NlxWLy9q2Z2cXZxem5Wz",
    "fnF2eSL84lzx/6lbmFOS4KvGF4oEy0kQzRvvORnPm491ra9hs9nAfOMB5gPHDK7Rbm+vmWhpwtJ",
    "truS4zCb4w/48mfrI5i/MnsxniA1VGMB5jdWB3F+JPVUYwHGH8yHmB1FItnxgOsjmL8GRbvUb9v",
    "clT/QfYdO+7fXfnC0d+/TH3/+6PBfp/17u/6JX7p2z8AsikIuQ62h8jdui+lZQ1Ddzd3rTnHSuB",
    "++7627tGtzTzXfZSaNtyjeV225ynBtLfIpY7mgVYxq4f46WIffGOHrHMIsv7jH4mj4/9Xic74J2",
    "17t1/+jsRXDVC++7yzPd8iKtcN2JBMcH0SlYt1oBVtcy83sb0nb0xeU5qaVIPyNXt3NrIF6bXJF",
    "55/mTpOtj67NnnnJellviY1+W3AWxrUoAklFT4ACr9bBRoPTR4iHs+1lQow8MHtJm9vG80DstFm",
    "BIotLi5Oz8zfvG0rSLbANRyVtoEsWQjweL7h64ZeB4bZ5CfJPtGWCfjrgNQlL/D2OLyElfQUt10",
    "9SZR2t/VUpviSzksNHSo2QBPg8gIDIfsxQ9240YWBbwPhbO8pAixWlEyRSJm8wd+aSc4lsb7Opx",
    "0qEt2nzp/3xXcLFN+Rtr09dVnVdxdlxVgseXa3wyCHCrrpWkBJ4TKpHXKAef0RSi5pkx0fja95/",
    "Y/Xb4LxTKQ880kfnvkxxTOkHU0iJ6dvO4ncvV2fk9UkLUEZT9TKDX7bsrlF002e7LKKU9jOpFYG",
    "OMk91cpPvpWgJIkNTVKnkPfdKQVngl5BU1saGctRNgNUcqYwJeOi0wRu63o/3Z3vYVWwbk502Zr",
    "rRg9F2qyE019L61oZVpxnCAgrGShVNB2ZUEaTN2am8dCy/bllOJShtD73SIPzt7/Ec1T+PtfFG4",
    "4VyDbVRcPeEXkoeeFpxguR8sLv+vDC+xQvvB8ZL8zNztzq4oWubUpjTxEejBOkCMYPrG44qbrhb",
    "Yof3o6SH+Y7+cHdDncYKGH+5KsGVjcwXjilvLDQgxeG4GzC05zxAuMFxgvR88LszS5emBmOesHR",
    "nPEC4wXGC8fAC9M9eGEo6gVHc8YLjBcYLxwDL8x08cLskNQLM4wXGC8wXjgmXpjtwQvDUS/MMl5",
    "gvMB44Zh4IdnFC8khqReSjBcYLzBeOCZemOvBC8NRL8wxXogXL5xlvBApL3zchxf2KF7Yi5IXOt",
    "c3OY9THAZWOOEFTYwPGB+cSj643cUHw1El3GZ8wPiA8UHkfNC5vnFzaOqDecYHjA8YH0TOBwtdf",
    "DAc9cEC4wN2XfHhvK74DsUH70TIB8m29Yxdj10fAl5I3mS8wO6bfDjvm3yP4oX3ouSF6SN4YThK",
    "hmQcFjYyfmDnESd1HvEWxQ9vRcgPc851hWxhNVfIiunSZn4IGGHu5G+ZZHzA+OCk+OABxQcPouO",
    "DW9PO75CpnChsZLOZ+JOBqzFblxAfPvjsSjA+8OzyMn4Rx5b0dBWqSko2YQOazQxAsgHr9iZVzs",
    "d5IJV7ferta3fl6H3qrnCH77fnJ7//dKd7PzY/OL3nlJJ3mSDMKfdLOnlS2LpUb9Pn54mj9R8bU",
    "P/EIPt8rWXTayHles/rW+oj9xwll7Qz2Xzqe6KQLQ2A+wzn73mtox3yR7lcIVcKI++vD0mc9Nrn",
    "NZUu5YoFcXqQOAkTn3acDBgfYeRuZlOZsHL/5sbJ3jHFyfU+cTIaUZz0y+vHKLuRNnlofDplPzF",
    "eLK6sHCuvjFPyx2n5hXD4/87ynOW5D7lfsLqB1Q0+5I3ffTjmgwnKXxMuH6+m0q0J4Tjj5bD56E",
    "B+IRT+Kw+J/y5Q9rvg2q81mR9zvvfaJ/9AfiE0/m/eZfM5m8/7y/3WXTafs/m8v7yX7nb7M8o4m",
    "f+a5oN+zwF6nPLX4y4frxWK6bWOWWGwuOmnxyVKj0s99Ci0z6fc8T43I+j3v+KCxclTbjtLrp86",
    "T4lBb8ymNEltIug8/cg7vGHoDWC0PjKAhHSt4wFJh8RJkN8vwvbjBpj3d6Gm6LvoxYXkQmg9yP/",
    "/D/jppjs=",
    ""
  };

  static char newstr [4585] = "";
  newstr[0] = '\0';
  for (i = 0; i < 63; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c83_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c83_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(3641302560U));
  ssSetChecksum1(S,(3447414715U));
  ssSetChecksum2(S,(3087633160U));
  ssSetChecksum3(S,(2261249410U));
}

static void mdlRTW_c83_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c83_ECU_baseline_S(SimStruct *S)
{
  SFc83_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc83_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc83_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc83_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c83_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c83_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c83_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c83_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c83_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c83_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c83_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c83_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c83_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c83_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c83_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c83_ECU_baseline_S;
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
    chartInstance->c83_JITStateAnimation,
    chartInstance->c83_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c83_ECU_baseline_S(chartInstance);
}

void c83_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c83_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c83_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c83_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c83_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

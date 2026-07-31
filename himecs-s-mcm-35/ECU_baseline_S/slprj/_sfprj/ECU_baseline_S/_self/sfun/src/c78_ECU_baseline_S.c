/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c78_ECU_baseline_S.h"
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
#define c78_IN_RUN                     (1U)
#define c78_b_IN_DELAY                 (1U)
#define c78_IN_DELAY1                  (2U)
#define c78_IN_INIT                    (3U)
#define c78_IN_SAFETY_FUNC_NC          (4U)
#define c78_IN_SAFETY_FUNC_NO          (5U)
#define c78_IN_ACTIVE                  (1U)
#define c78_c_IN_DELAY                 (2U)
#define c78_IN_WAIT                    (3U)
#define c78_const_ACTIVATE             (true)
#define c78_const_DEACTIVATE           (false)
#define c78_const_TYPE_NONE            ((int16_T)0)
#define c78_const_TYPE_AL              ((int16_T)1)
#define c78_const_TYPE_GT              ((int16_T)2)
#define c78_const_TYPE_PT              ((int16_T)3)
#define c78_const_TYPE_SD              ((int16_T)4)
#define c78_const_TYPE_LL              ((int16_T)5)
#define c78_const_TYPE_LR              ((int16_T)6)
#define c78_const_NO                   (false)
#define c78_const_NC                   (true)
#define CALL_EVENT                     (-1)
#define c78_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c78_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c78_ECU_baseline_S(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c78_ECU_baseline_S
  (SFc78_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c78_ECU_baseline_S(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c78_ECU_baseline_S(SFc78_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c78_ECU_baseline_S
  (SFc78_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c78_ECU_baseline_S
  (SFc78_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c78_ECU_baseline_S(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c78_ECU_baseline_S(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c78_set_sim_state_side_effects_c78_ECU_baseline_S
  (SFc78_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c78_ECU_baseline_S(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c78_ECU_baseline_S(SFc78_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c78_update_jit_animation_c78_ECU_baseline_S
  (SFc78_ECU_baseline_SInstanceStruct *chartInstance);
static void c78_do_animation_call_c78_ECU_baseline_S
  (SFc78_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c78_ECU_baseline_S
  (SFc78_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c78_ECU_baseline_S(SFc78_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c78_st);
static void initSimStructsc78_ECU_baseline_S(SFc78_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c78_CONF_DI(SFc78_ECU_baseline_SInstanceStruct *chartInstance);
static void c78_SAFETY_FUNC_NO(SFc78_ECU_baseline_SInstanceStruct *chartInstance);
static void c78_enter_internal_RUN(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c78_b_enter_internal_RUN(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c78_c_enter_internal_RUN(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c78_d_enter_internal_RUN(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c78_enter_atomic_RUN(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c78_broadcast_Timer_c78_ECU_baseline_S
  (SFc78_ECU_baseline_SInstanceStruct *chartInstance);
static int16_T c78_emlrt_marshallIn(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c78_b_AL_TYPE, const char_T *c78_identifier);
static int16_T c78_b_emlrt_marshallIn(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c78_u, const emlrtMsgIdentifier *c78_parentId);
static boolean_T c78_c_emlrt_marshallIn(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c78_b_CONT_TYPE, const char_T *c78_identifier);
static boolean_T c78_d_emlrt_marshallIn(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c78_u, const emlrtMsgIdentifier *c78_parentId);
static real_T c78_e_emlrt_marshallIn(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c78_b_DI_CONF, const char_T *c78_identifier);
static real_T c78_f_emlrt_marshallIn(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c78_u, const emlrtMsgIdentifier *c78_parentId);
static uint8_T c78_g_emlrt_marshallIn(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c78_b_is_active_c78_ECU_baseline_S, const
  char_T *c78_identifier);
static uint8_T c78_h_emlrt_marshallIn(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c78_u, const emlrtMsgIdentifier *c78_parentId);
static uint32_T c78_i_emlrt_marshallIn(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c78_b_is_UPDATE_PARAM, const char_T
  *c78_identifier);
static uint32_T c78_j_emlrt_marshallIn(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c78_u, const emlrtMsgIdentifier *c78_parentId);
static const mxArray *c78_k_emlrt_marshallIn(SFc78_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c78_b_setSimStateSideEffectsInfo, const char_T
  *c78_identifier);
static const mxArray *c78_l_emlrt_marshallIn(SFc78_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c78_u, const emlrtMsgIdentifier *c78_parentId);
static void c78_slStringInitializeDynamicBuffers
  (SFc78_ECU_baseline_SInstanceStruct *chartInstance);
static void c78_init_sf_message_store_memory(SFc78_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c78_chart_data_browse_helper(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c78_ssIdNumber, const mxArray **c78_mxData, uint8_T
  *c78_isValueTooBig);
static int32_T c78__s32_mod__(SFc78_ECU_baseline_SInstanceStruct *chartInstance,
  int32_T c78_b, int32_T c78_c, int32_T c78_EMLOvCount_src_loc, uint32_T
  c78_ssid_src_loc, int32_T c78_offset_src_loc, int32_T c78_length_src_loc);
static void init_dsm_address_info(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c78_ECU_baseline_S(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c78_doSetSimStateSideEffects = 0U;
  chartInstance->c78_setSimStateSideEffectsInfo = NULL;
  chartInstance->c78_is_active_CHECK_PARAM = 0U;
  chartInstance->c78_is_active_UPDATE_AL_TYPE = 0U;
  chartInstance->c78_is_UPDATE_AL_TYPE = c78_IN_NO_ACTIVE_CHILD;
  chartInstance->c78_temporalCounter_i3 = 0U;
  chartInstance->c78_is_active_UPDATE_CONT_TYPE = 0U;
  chartInstance->c78_is_UPDATE_CONT_TYPE = c78_IN_NO_ACTIVE_CHILD;
  chartInstance->c78_temporalCounter_i4 = 0U;
  chartInstance->c78_is_active_UPDATE_EN_PARAM = 0U;
  chartInstance->c78_is_UPDATE_EN_PARAM = c78_IN_NO_ACTIVE_CHILD;
  chartInstance->c78_temporalCounter_i2 = 0U;
  chartInstance->c78_is_active_CONF_DI = 0U;
  chartInstance->c78_is_active_CONF_DI_SAFETY_FUNC = 0U;
  chartInstance->c78_is_active_SAFETY_FUNC = 0U;
  chartInstance->c78_is_SAFETY_FUNC = c78_IN_NO_ACTIVE_CHILD;
  chartInstance->c78_temporalCounter_i5 = 0U;
  chartInstance->c78_temporalCounter_i5 = 0U;
  chartInstance->c78_is_SAFETY_FUNC_NC = c78_IN_NO_ACTIVE_CHILD;
  chartInstance->c78_temporalCounter_i5 = 0U;
  chartInstance->c78_is_SAFETY_FUNC_NO = c78_IN_NO_ACTIVE_CHILD;
  chartInstance->c78_temporalCounter_i5 = 0U;
  chartInstance->c78_is_active_SAFETY_FUNC_OUTPUT = 0U;
  chartInstance->c78_is_SAFETY_FUNC_OUTPUT = c78_IN_NO_ACTIVE_CHILD;
  chartInstance->c78_temporalCounter_i6 = 0U;
  chartInstance->c78_is_active_UPDATE_PARAM = 0U;
  chartInstance->c78_is_UPDATE_PARAM = c78_IN_NO_ACTIVE_CHILD;
  chartInstance->c78_temporalCounter_i1 = 0U;
  chartInstance->c78_is_active_c78_ECU_baseline_S = 0U;
  chartInstance->c78_TYPE = 0;
  chartInstance->c78_DI_DELAY = 0.0;
  chartInstance->c78_SAFETY_OUTPUT = false;
  chartInstance->c78_CONT_TYPE = false;
  chartInstance->c78_EN_SAFETY = 0.0;
  chartInstance->c78_AL_TYPE = 0;
  chartInstance->c78_CONT_CHK = 0;
  chartInstance->c78_DI_CONF = 0.0;
  chartInstance->c78_ACTIVATE = true;
  chartInstance->c78_DEACTIVATE = false;
  chartInstance->c78_TYPE_NONE = 0;
  chartInstance->c78_TYPE_AL = 1;
  chartInstance->c78_TYPE_GT = 2;
  chartInstance->c78_TYPE_PT = 3;
  chartInstance->c78_TYPE_SD = 4;
  chartInstance->c78_TYPE_LL = 5;
  chartInstance->c78_TYPE_LR = 6;
  chartInstance->c78_NO = false;
  chartInstance->c78_NC = true;
  covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 665U, (real_T)
                    chartInstance->c78_TYPE);
  covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 662U,
                    chartInstance->c78_DI_DELAY);
  covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 664U, (real_T)
                    chartInstance->c78_SAFETY_OUTPUT);
  covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 660U, (real_T)
                    chartInstance->c78_CONT_TYPE);
  covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 663U,
                    chartInstance->c78_EN_SAFETY);
  covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 658U, (real_T)
                    chartInstance->c78_AL_TYPE);
  covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 659U, (real_T)
                    chartInstance->c78_CONT_CHK);
  covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 661U,
                    chartInstance->c78_DI_CONF);
  covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 670U, (real_T)
                    chartInstance->c78_ACTIVATE);
  covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 671U, (real_T)
                    chartInstance->c78_DEACTIVATE);
  covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 678U, (real_T)
                    chartInstance->c78_TYPE_NONE);
  covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 674U, (real_T)
                    chartInstance->c78_TYPE_AL);
  covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 675U, (real_T)
                    chartInstance->c78_TYPE_GT);
  covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 679U, (real_T)
                    chartInstance->c78_TYPE_PT);
  covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 680U, (real_T)
                    chartInstance->c78_TYPE_SD);
  covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 676U, (real_T)
                    chartInstance->c78_TYPE_LL);
  covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 677U, (real_T)
                    chartInstance->c78_TYPE_LR);
  covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 673U, (real_T)
                    chartInstance->c78_NO);
  covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 672U, (real_T)
                    chartInstance->c78_NC);
}

static void initialize_params_c78_ECU_baseline_S
  (SFc78_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c78_ECU_baseline_S(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c78_ECU_baseline_S(SFc78_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c78_ECU_baseline_S
  (SFc78_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c78_p_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c78_s_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c78_u_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c78_v_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c78_b_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c78_c_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c78_cb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c78_d_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c78_db_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c78_e_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c78_f_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c78_g_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c78_h_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c78_i_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c78_j_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c78_k_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c78_l_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c78_m_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c78_o_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c78_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c78_q_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c78_r_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c78_t_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c78_y_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c78_b_relationalopEps[2] = { 0, 0 };

  static const int32_T c78_b_relationalopType[2] = { 1, 2 };

  static const int32_T c78_b_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c78_b_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c78_bb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c78_c_relationalopEps[2] = { 0, 0 };

  static const int32_T c78_c_relationalopType[2] = { 0, 0 };

  static const int32_T c78_c_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c78_c_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c78_d_relationalopEps[2] = { 0, 0 };

  static const int32_T c78_d_relationalopType[2] = { 0, 0 };

  static const int32_T c78_d_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c78_d_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c78_e_relationalopEps[2] = { 0, 0 };

  static const int32_T c78_e_relationalopType[2] = { 0, 0 };

  static const int32_T c78_e_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c78_e_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c78_f_relationalopEps[2] = { 0, 0 };

  static const int32_T c78_f_relationalopType[2] = { 0, 0 };

  static const int32_T c78_f_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c78_f_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c78_g_relationalopEps[2] = { 0, 0 };

  static const int32_T c78_g_relationalopType[2] = { 0, 0 };

  static const int32_T c78_g_relopTxtEndIdx[2] = { 11, 27 };

  static const int32_T c78_g_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c78_h_relationalopEps[2] = { 0, 0 };

  static const int32_T c78_h_relationalopType[2] = { 0, 0 };

  static const int32_T c78_h_relopTxtEndIdx[2] = { 12, 28 };

  static const int32_T c78_h_relopTxtStartIdx[2] = { 2, 18 };

  static const int32_T c78_i_relationalopEps[2] = { 0, 0 };

  static const int32_T c78_i_relationalopType[2] = { 1, 2 };

  static const int32_T c78_i_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c78_i_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c78_o_relationalopEps[2] = { 0, -1 };

  static const int32_T c78_o_relationalopType[2] = { 0, 0 };

  static const int32_T c78_o_relopTxtEndIdx[2] = { 20, 39 };

  static const int32_T c78_o_relopTxtStartIdx[2] = { 2, 27 };

  static const int32_T c78_p_relationalopEps[2] = { 0, -1 };

  static const int32_T c78_p_relationalopType[2] = { 0, 0 };

  static const int32_T c78_p_relopTxtEndIdx[2] = { 20, 39 };

  static const int32_T c78_p_relopTxtStartIdx[2] = { 2, 27 };

  static const int32_T c78_relationalopEps[2] = { 0, 0 };

  static const int32_T c78_relationalopType[2] = { 1, 2 };

  static const int32_T c78_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c78_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c78_x_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c78_ab_postfixPredicateTree[1] = { 0 };

  static const int32_T c78_ab_relationalopEps[1] = { 0 };

  static const int32_T c78_ab_relationalopType[1] = { 0 };

  static const int32_T c78_ab_relopTxtEndIdx[1] = { 19 };

  static const int32_T c78_ab_relopTxtStartIdx[1] = { 1 };

  static const int32_T c78_bb_relationalopEps[1] = { 0 };

  static const int32_T c78_bb_relationalopType[1] = { 0 };

  static const int32_T c78_bb_relopTxtEndIdx[1] = { 19 };

  static const int32_T c78_bb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c78_eb_postfixPredicateTree[1] = { 0 };

  static const int32_T c78_fb_postfixPredicateTree[1] = { 0 };

  static const int32_T c78_gb_postfixPredicateTree[1] = { 0 };

  static const int32_T c78_hb_postfixPredicateTree[1] = { 0 };

  static const int32_T c78_ib_postfixPredicateTree[1] = { 0 };

  static const int32_T c78_j_relationalopEps[1] = { 0 };

  static const int32_T c78_j_relationalopType[1] = { 0 };

  static const int32_T c78_j_relopTxtEndIdx[1] = { 14 };

  static const int32_T c78_j_relopTxtStartIdx[1] = { 1 };

  static const int32_T c78_jb_postfixPredicateTree[1] = { 0 };

  static const int32_T c78_k_relationalopEps[1] = { -1 };

  static const int32_T c78_k_relationalopType[1] = { 0 };

  static const int32_T c78_k_relopTxtEndIdx[1] = { 24 };

  static const int32_T c78_k_relopTxtStartIdx[1] = { 3 };

  static const int32_T c78_kb_postfixPredicateTree[1] = { 0 };

  static const int32_T c78_l_relationalopEps[1] = { -1 };

  static const int32_T c78_l_relationalopType[1] = { 0 };

  static const int32_T c78_l_relopTxtEndIdx[1] = { 25 };

  static const int32_T c78_l_relopTxtStartIdx[1] = { 4 };

  static const int32_T c78_m_relationalopEps[1] = { -1 };

  static const int32_T c78_m_relationalopType[1] = { 0 };

  static const int32_T c78_m_relopTxtEndIdx[1] = { 24 };

  static const int32_T c78_m_relopTxtStartIdx[1] = { 3 };

  static const int32_T c78_n_postfixPredicateTree[1] = { 0 };

  static const int32_T c78_n_relationalopEps[1] = { -1 };

  static const int32_T c78_n_relationalopType[1] = { 0 };

  static const int32_T c78_n_relopTxtEndIdx[1] = { 25 };

  static const int32_T c78_n_relopTxtStartIdx[1] = { 4 };

  static const int32_T c78_q_relationalopEps[1] = { -1 };

  static const int32_T c78_q_relationalopType[1] = { 0 };

  static const int32_T c78_q_relopTxtEndIdx[1] = { 14 };

  static const int32_T c78_q_relopTxtStartIdx[1] = { 2 };

  static const int32_T c78_r_relationalopEps[1] = { -1 };

  static const int32_T c78_r_relationalopType[1] = { 0 };

  static const int32_T c78_r_relopTxtEndIdx[1] = { 15 };

  static const int32_T c78_r_relopTxtStartIdx[1] = { 3 };

  static const int32_T c78_s_relationalopEps[1] = { -1 };

  static const int32_T c78_s_relationalopType[1] = { 0 };

  static const int32_T c78_s_relopTxtEndIdx[1] = { 14 };

  static const int32_T c78_s_relopTxtStartIdx[1] = { 2 };

  static const int32_T c78_t_relationalopEps[1] = { -1 };

  static const int32_T c78_t_relationalopType[1] = { 0 };

  static const int32_T c78_t_relopTxtEndIdx[1] = { 15 };

  static const int32_T c78_t_relopTxtStartIdx[1] = { 3 };

  static const int32_T c78_u_relationalopEps[1] = { 0 };

  static const int32_T c78_u_relationalopType[1] = { 1 };

  static const int32_T c78_u_relopTxtEndIdx[1] = { 22 };

  static const int32_T c78_u_relopTxtStartIdx[1] = { 2 };

  static const int32_T c78_v_relationalopEps[1] = { 0 };

  static const int32_T c78_v_relationalopType[1] = { 0 };

  static const int32_T c78_v_relopTxtEndIdx[1] = { 19 };

  static const int32_T c78_v_relopTxtStartIdx[1] = { 1 };

  static const int32_T c78_w_postfixPredicateTree[1] = { 0 };

  static const int32_T c78_w_relationalopEps[1] = { 0 };

  static const int32_T c78_w_relationalopType[1] = { 0 };

  static const int32_T c78_w_relopTxtEndIdx[1] = { 19 };

  static const int32_T c78_w_relopTxtStartIdx[1] = { 1 };

  static const int32_T c78_x_relationalopEps[1] = { 0 };

  static const int32_T c78_x_relationalopType[1] = { 0 };

  static const int32_T c78_x_relopTxtEndIdx[1] = { 19 };

  static const int32_T c78_x_relopTxtStartIdx[1] = { 1 };

  static const int32_T c78_y_relationalopEps[1] = { 0 };

  static const int32_T c78_y_relationalopType[1] = { 0 };

  static const int32_T c78_y_relopTxtEndIdx[1] = { 19 };

  static const int32_T c78_y_relopTxtStartIdx[1] = { 1 };

  static const uint32_T c78_b_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c78_b_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c78_c_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c78_c_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c78_cb_transitionTxtEndIdx[2] = { 29U, 30U };

  static const uint32_T c78_cb_transitionTxtStartIdx[2] = { 24U, 0U };

  static const uint32_T c78_d_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c78_d_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c78_db_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c78_db_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c78_e_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c78_e_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c78_f_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c78_f_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c78_g_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c78_g_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c78_h_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c78_h_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c78_i_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c78_i_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c78_j_transitionTxtEndIdx[2] = { 11U, 27U };

  static const uint32_T c78_j_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c78_k_transitionTxtEndIdx[2] = { 12U, 28U };

  static const uint32_T c78_k_transitionTxtStartIdx[2] = { 2U, 18U };

  static const uint32_T c78_l_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c78_l_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c78_m_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c78_m_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c78_o_transitionTxtEndIdx[2] = { 24U, 45U };

  static const uint32_T c78_o_transitionTxtStartIdx[2] = { 3U, 30U };

  static const uint32_T c78_p_transitionTxtEndIdx[2] = { 25U, 46U };

  static const uint32_T c78_p_transitionTxtStartIdx[2] = { 4U, 31U };

  static const uint32_T c78_q_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c78_q_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c78_r_transitionTxtEndIdx[2] = { 24U, 45U };

  static const uint32_T c78_r_transitionTxtStartIdx[2] = { 3U, 30U };

  static const uint32_T c78_s_transitionTxtEndIdx[2] = { 25U, 46U };

  static const uint32_T c78_s_transitionTxtStartIdx[2] = { 4U, 31U };

  static const uint32_T c78_t_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c78_t_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c78_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c78_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c78_u_transitionTxtEndIdx[2] = { 20U, 39U };

  static const uint32_T c78_u_transitionTxtStartIdx[2] = { 2U, 27U };

  static const uint32_T c78_v_transitionTxtEndIdx[2] = { 20U, 39U };

  static const uint32_T c78_v_transitionTxtStartIdx[2] = { 2U, 27U };

  static const uint32_T c78_y_transitionTxtEndIdx[2] = { 29U, 30U };

  static const uint32_T c78_y_transitionTxtStartIdx[2] = { 24U, 0U };

  static const uint32_T c78_ab_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c78_ab_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c78_bb_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c78_bb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c78_eb_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c78_eb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c78_fb_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c78_fb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c78_gb_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c78_gb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c78_hb_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c78_hb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c78_ib_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c78_ib_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c78_jb_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c78_jb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c78_kb_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c78_kb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c78_n_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c78_n_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c78_saturationTxtEndIdx[1] = { 19U };

  static const uint32_T c78_saturationTxtStartIdx[1] = { 17U };

  static const uint32_T c78_w_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c78_w_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c78_x_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c78_x_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c78_b_decisionTxtEndIdx = 0U;
  static const uint32_T c78_b_decisionTxtStartIdx = 0U;
  static const uint32_T c78_c_decisionTxtEndIdx = 0U;
  static const uint32_T c78_c_decisionTxtStartIdx = 0U;
  static const uint32_T c78_d_decisionTxtEndIdx = 0U;
  static const uint32_T c78_d_decisionTxtStartIdx = 0U;
  static const uint32_T c78_decisionTxtEndIdx = 0U;
  static const uint32_T c78_decisionTxtStartIdx = 0U;
  static const uint32_T c78_e_decisionTxtEndIdx = 0U;
  static const uint32_T c78_e_decisionTxtStartIdx = 0U;
  static const uint32_T c78_f_decisionTxtEndIdx = 0U;
  static const uint32_T c78_f_decisionTxtStartIdx = 0U;
  static const uint32_T c78_g_decisionTxtEndIdx = 0U;
  static const uint32_T c78_g_decisionTxtStartIdx = 0U;
  static const uint32_T c78_h_decisionTxtEndIdx = 0U;
  static const uint32_T c78_h_decisionTxtStartIdx = 0U;
  static const uint32_T c78_i_decisionTxtEndIdx = 0U;
  static const uint32_T c78_i_decisionTxtStartIdx = 0U;
  static const uint32_T c78_j_decisionTxtEndIdx = 0U;
  static const uint32_T c78_j_decisionTxtStartIdx = 0U;
  static const uint32_T c78_k_decisionTxtEndIdx = 0U;
  static const uint32_T c78_k_decisionTxtStartIdx = 0U;
  static const uint32_T c78_l_decisionTxtEndIdx = 0U;
  static const uint32_T c78_l_decisionTxtStartIdx = 0U;
  static const uint32_T c78_m_decisionTxtEndIdx = 0U;
  static const uint32_T c78_m_decisionTxtStartIdx = 0U;
  static const uint32_T c78_n_decisionTxtEndIdx = 0U;
  static const uint32_T c78_n_decisionTxtStartIdx = 0U;
  static const uint32_T c78_o_decisionTxtEndIdx = 0U;
  static const uint32_T c78_o_decisionTxtStartIdx = 0U;
  static const uint32_T c78_p_decisionTxtEndIdx = 0U;
  static const uint32_T c78_p_decisionTxtStartIdx = 0U;
  static const uint32_T c78_q_decisionTxtEndIdx = 0U;
  static const uint32_T c78_q_decisionTxtStartIdx = 0U;
  static const uint32_T c78_r_decisionTxtEndIdx = 0U;
  static const uint32_T c78_r_decisionTxtStartIdx = 0U;
  static const uint32_T c78_s_decisionTxtEndIdx = 0U;
  static const uint32_T c78_s_decisionTxtStartIdx = 0U;
  static const uint32_T c78_t_decisionTxtEndIdx = 0U;
  static const uint32_T c78_t_decisionTxtStartIdx = 0U;
  static const uint32_T c78_u_decisionTxtEndIdx = 0U;
  static const uint32_T c78_u_decisionTxtStartIdx = 0U;
  static const uint32_T c78_v_decisionTxtEndIdx = 0U;
  static const uint32_T c78_v_decisionTxtStartIdx = 0U;
  static const uint32_T c78_w_decisionTxtEndIdx = 0U;
  static const uint32_T c78_w_decisionTxtStartIdx = 0U;
  static const uint32_T c78_x_decisionTxtEndIdx = 0U;
  static const uint32_T c78_x_decisionTxtStartIdx = 0U;
  static const uint32_T c78_y_decisionTxtEndIdx = 0U;
  static const uint32_T c78_y_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c78_chart_data_browse_helper);
  chartInstance->c78_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c78_RuntimeVar,
    &chartInstance->c78_IsDebuggerActive,
    &chartInstance->c78_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c78_mlFcnLineNumber, &chartInstance->c78_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c78_covrtInstance, 25U, 1U,
    109U, 1980U);
  covrtChartInitFcn(chartInstance->c78_covrtInstance, 3U, false, false, false);
  covrtStateInitFcn(chartInstance->c78_covrtInstance, 0U, 3U, false, false,
                    false, 0U, &c78_decisionTxtStartIdx, &c78_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c78_covrtInstance, 1U, 1U, false, false,
                    false, 0U, &c78_b_decisionTxtStartIdx,
                    &c78_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c78_covrtInstance, 2U, 0U, false, false,
                    false, 0U, &c78_c_decisionTxtStartIdx,
                    &c78_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c78_covrtInstance, 3U, 1U, false, false,
                    false, 0U, &c78_d_decisionTxtStartIdx,
                    &c78_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c78_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c78_e_decisionTxtStartIdx,
                    &c78_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c78_covrtInstance, 5U, 1U, false, false,
                    false, 0U, &c78_f_decisionTxtStartIdx,
                    &c78_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c78_covrtInstance, 6U, 0U, false, false,
                    false, 0U, &c78_g_decisionTxtStartIdx,
                    &c78_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c78_covrtInstance, 7U, 1U, false, false,
                    false, 0U, &c78_h_decisionTxtStartIdx,
                    &c78_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c78_covrtInstance, 8U, 2U, false, false,
                    false, 0U, &c78_i_decisionTxtStartIdx,
                    &c78_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c78_covrtInstance, 9U, 5U, true, false, false,
                    0U, &c78_j_decisionTxtStartIdx, &c78_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c78_covrtInstance, 10U, 0U, false, false,
                    false, 0U, &c78_k_decisionTxtStartIdx,
                    &c78_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c78_covrtInstance, 11U, 0U, false, false,
                    false, 0U, &c78_l_decisionTxtStartIdx,
                    &c78_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c78_covrtInstance, 12U, 0U, false, false,
                    false, 0U, &c78_m_decisionTxtStartIdx,
                    &c78_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c78_covrtInstance, 13U, 3U, true, true, false,
                    0U, &c78_n_decisionTxtStartIdx, &c78_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c78_covrtInstance, 14U, 0U, false, false,
                    false, 0U, &c78_o_decisionTxtStartIdx,
                    &c78_o_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c78_covrtInstance, 15U, 0U, false, false,
                    false, 0U, &c78_p_decisionTxtStartIdx,
                    &c78_p_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c78_covrtInstance, 16U, 0U, false, false,
                    false, 0U, &c78_q_decisionTxtStartIdx,
                    &c78_q_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c78_covrtInstance, 17U, 3U, true, true, false,
                    0U, &c78_r_decisionTxtStartIdx, &c78_r_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c78_covrtInstance, 18U, 0U, false, false,
                    false, 0U, &c78_s_decisionTxtStartIdx,
                    &c78_s_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c78_covrtInstance, 19U, 0U, false, false,
                    false, 0U, &c78_t_decisionTxtStartIdx,
                    &c78_t_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c78_covrtInstance, 20U, 0U, false, false,
                    false, 0U, &c78_u_decisionTxtStartIdx,
                    &c78_u_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c78_covrtInstance, 21U, 1U, false, false,
                    false, 0U, &c78_v_decisionTxtStartIdx,
                    &c78_v_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c78_covrtInstance, 22U, 0U, false, false,
                    false, 0U, &c78_w_decisionTxtStartIdx,
                    &c78_w_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c78_covrtInstance, 23U, 1U, false, false,
                    false, 0U, &c78_x_decisionTxtStartIdx,
                    &c78_x_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c78_covrtInstance, 24U, 0U, false, false,
                    false, 0U, &c78_y_decisionTxtStartIdx,
                    &c78_y_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 96U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 95U, 2,
                    c78_transitionTxtStartIdx, c78_transitionTxtEndIdx, 3U,
                    c78_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 97U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 99U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 98U, 2,
                    c78_b_transitionTxtStartIdx, c78_b_transitionTxtEndIdx, 3U,
                    c78_b_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 6U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 7U, 2,
                    c78_c_transitionTxtStartIdx, c78_c_transitionTxtEndIdx, 3U,
                    c78_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c78_covrtInstance, 7U, 2,
    c78_relopTxtStartIdx, c78_relopTxtEndIdx, c78_relationalopEps,
    c78_relationalopType);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 4U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 5U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 9U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 8U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 100U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 102U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 101U, 2,
                    c78_d_transitionTxtStartIdx, c78_d_transitionTxtEndIdx, 3U,
                    c78_d_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 10U, 2,
                    c78_e_transitionTxtStartIdx, c78_e_transitionTxtEndIdx, 3U,
                    c78_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c78_covrtInstance, 10U, 2,
    c78_b_relopTxtStartIdx, c78_b_relopTxtEndIdx, c78_b_relationalopEps,
    c78_b_relationalopType);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 2U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 12U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 13U, 2,
                    c78_f_transitionTxtStartIdx, c78_f_transitionTxtEndIdx, 3U,
                    c78_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c78_covrtInstance, 13U, 2,
    c78_c_relopTxtStartIdx, c78_c_relopTxtEndIdx, c78_c_relationalopEps,
    c78_c_relationalopType);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 14U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 28U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 15U, 2,
                    c78_g_transitionTxtStartIdx, c78_g_transitionTxtEndIdx, 3U,
                    c78_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c78_covrtInstance, 15U, 2,
    c78_d_relopTxtStartIdx, c78_d_relopTxtEndIdx, c78_d_relationalopEps,
    c78_d_relationalopType);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 16U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 29U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 17U, 2,
                    c78_h_transitionTxtStartIdx, c78_h_transitionTxtEndIdx, 3U,
                    c78_h_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c78_covrtInstance, 17U, 2,
    c78_e_relopTxtStartIdx, c78_e_relopTxtEndIdx, c78_e_relationalopEps,
    c78_e_relationalopType);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 18U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 30U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 19U, 2,
                    c78_i_transitionTxtStartIdx, c78_i_transitionTxtEndIdx, 3U,
                    c78_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c78_covrtInstance, 19U, 2,
    c78_f_relopTxtStartIdx, c78_f_relopTxtEndIdx, c78_f_relationalopEps,
    c78_f_relationalopType);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 20U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 31U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 21U, 2,
                    c78_j_transitionTxtStartIdx, c78_j_transitionTxtEndIdx, 3U,
                    c78_j_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c78_covrtInstance, 21U, 2,
    c78_g_relopTxtStartIdx, c78_g_relopTxtEndIdx, c78_g_relationalopEps,
    c78_g_relationalopType);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 22U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 32U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 23U, 2,
                    c78_k_transitionTxtStartIdx, c78_k_transitionTxtEndIdx, 3U,
                    c78_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c78_covrtInstance, 23U, 2,
    c78_h_relopTxtStartIdx, c78_h_relopTxtEndIdx, c78_h_relationalopEps,
    c78_h_relationalopType);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 24U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 33U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 25U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 26U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 39U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 38U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 37U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 36U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 35U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 34U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 27U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 103U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 105U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 104U, 2,
                    c78_l_transitionTxtStartIdx, c78_l_transitionTxtEndIdx, 3U,
                    c78_l_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 43U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 44U, 2,
                    c78_m_transitionTxtStartIdx, c78_m_transitionTxtEndIdx, 3U,
                    c78_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c78_covrtInstance, 44U, 2,
    c78_i_relopTxtStartIdx, c78_i_relopTxtEndIdx, c78_i_relationalopEps,
    c78_i_relationalopType);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 45U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 11U, 0, NULL, NULL, 0U,
                    NULL);
  covrtSaturationInitFcn(chartInstance->c78_covrtInstance, 5U, 11U, 1U,
    c78_saturationTxtStartIdx, c78_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 40U, 1,
                    c78_n_transitionTxtStartIdx, c78_n_transitionTxtEndIdx, 1U,
                    c78_n_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c78_covrtInstance, 40U, 1,
    c78_j_relopTxtStartIdx, c78_j_relopTxtEndIdx, c78_j_relationalopEps,
    c78_j_relationalopType);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 41U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 42U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 46U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 47U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 48U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 3U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 49U, 2,
                    c78_o_transitionTxtStartIdx, c78_o_transitionTxtEndIdx, 3U,
                    c78_o_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c78_covrtInstance, 49U, 1,
    c78_k_relopTxtStartIdx, c78_k_relopTxtEndIdx, c78_k_relationalopEps,
    c78_k_relationalopType);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 50U, 2,
                    c78_p_transitionTxtStartIdx, c78_p_transitionTxtEndIdx, 4U,
                    c78_p_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c78_covrtInstance, 50U, 1,
    c78_l_relopTxtStartIdx, c78_l_relopTxtEndIdx, c78_l_relationalopEps,
    c78_l_relationalopType);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 94U, 2,
                    c78_q_transitionTxtStartIdx, c78_q_transitionTxtEndIdx, 3U,
                    c78_q_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 62U, 2,
                    c78_r_transitionTxtStartIdx, c78_r_transitionTxtEndIdx, 3U,
                    c78_r_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c78_covrtInstance, 62U, 1,
    c78_m_relopTxtStartIdx, c78_m_relopTxtEndIdx, c78_m_relationalopEps,
    c78_m_relationalopType);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 59U, 2,
                    c78_s_transitionTxtStartIdx, c78_s_transitionTxtEndIdx, 4U,
                    c78_s_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c78_covrtInstance, 59U, 1,
    c78_n_relopTxtStartIdx, c78_n_relopTxtEndIdx, c78_n_relationalopEps,
    c78_n_relationalopType);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 93U, 2,
                    c78_t_transitionTxtStartIdx, c78_t_transitionTxtEndIdx, 3U,
                    c78_t_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 51U, 2,
                    c78_u_transitionTxtStartIdx, c78_u_transitionTxtEndIdx, 4U,
                    c78_u_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c78_covrtInstance, 51U, 2,
    c78_o_relopTxtStartIdx, c78_o_relopTxtEndIdx, c78_o_relationalopEps,
    c78_o_relationalopType);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 56U, 2,
                    c78_v_transitionTxtStartIdx, c78_v_transitionTxtEndIdx, 4U,
                    c78_v_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c78_covrtInstance, 56U, 2,
    c78_p_relopTxtStartIdx, c78_p_relopTxtEndIdx, c78_p_relationalopEps,
    c78_p_relationalopType);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 52U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 53U, 1,
                    c78_w_transitionTxtStartIdx, c78_w_transitionTxtEndIdx, 1U,
                    c78_w_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c78_covrtInstance, 53U, 1,
    c78_q_relopTxtStartIdx, c78_q_relopTxtEndIdx, c78_q_relationalopEps,
    c78_q_relationalopType);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 54U, 1,
                    c78_x_transitionTxtStartIdx, c78_x_transitionTxtEndIdx, 2U,
                    c78_x_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c78_covrtInstance, 54U, 1,
    c78_r_relopTxtStartIdx, c78_r_relopTxtEndIdx, c78_r_relationalopEps,
    c78_r_relationalopType);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 55U, 2,
                    c78_y_transitionTxtStartIdx, c78_y_transitionTxtEndIdx, 3U,
                    c78_y_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 57U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 60U, 1,
                    c78_ab_transitionTxtStartIdx, c78_ab_transitionTxtEndIdx, 1U,
                    c78_ab_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c78_covrtInstance, 60U, 1,
    c78_s_relopTxtStartIdx, c78_s_relopTxtEndIdx, c78_s_relationalopEps,
    c78_s_relationalopType);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 58U, 1,
                    c78_bb_transitionTxtStartIdx, c78_bb_transitionTxtEndIdx, 2U,
                    c78_bb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c78_covrtInstance, 58U, 1,
    c78_t_relopTxtStartIdx, c78_t_relopTxtEndIdx, c78_t_relationalopEps,
    c78_t_relationalopType);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 61U, 2,
                    c78_cb_transitionTxtStartIdx, c78_cb_transitionTxtEndIdx, 3U,
                    c78_cb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 106U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 108U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 107U, 2,
                    c78_db_transitionTxtStartIdx, c78_db_transitionTxtEndIdx, 3U,
                    c78_db_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 63U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 64U, 1,
                    c78_eb_transitionTxtStartIdx, c78_eb_transitionTxtEndIdx, 1U,
                    c78_eb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c78_covrtInstance, 64U, 1,
    c78_u_relopTxtStartIdx, c78_u_relopTxtEndIdx, c78_u_relationalopEps,
    c78_u_relationalopType);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 65U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 66U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 67U, 1,
                    c78_fb_transitionTxtStartIdx, c78_fb_transitionTxtEndIdx, 1U,
                    c78_fb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c78_covrtInstance, 67U, 1,
    c78_v_relopTxtStartIdx, c78_v_relopTxtEndIdx, c78_v_relationalopEps,
    c78_v_relationalopType);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 68U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 81U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 69U, 1,
                    c78_gb_transitionTxtStartIdx, c78_gb_transitionTxtEndIdx, 1U,
                    c78_gb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c78_covrtInstance, 69U, 1,
    c78_w_relopTxtStartIdx, c78_w_relopTxtEndIdx, c78_w_relationalopEps,
    c78_w_relationalopType);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 70U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 82U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 71U, 1,
                    c78_hb_transitionTxtStartIdx, c78_hb_transitionTxtEndIdx, 1U,
                    c78_hb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c78_covrtInstance, 71U, 1,
    c78_x_relopTxtStartIdx, c78_x_relopTxtEndIdx, c78_x_relationalopEps,
    c78_x_relationalopType);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 72U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 83U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 73U, 1,
                    c78_ib_transitionTxtStartIdx, c78_ib_transitionTxtEndIdx, 1U,
                    c78_ib_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c78_covrtInstance, 73U, 1,
    c78_y_relopTxtStartIdx, c78_y_relopTxtEndIdx, c78_y_relationalopEps,
    c78_y_relationalopType);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 74U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 84U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 75U, 1,
                    c78_jb_transitionTxtStartIdx, c78_jb_transitionTxtEndIdx, 1U,
                    c78_jb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c78_covrtInstance, 75U, 1,
    c78_ab_relopTxtStartIdx, c78_ab_relopTxtEndIdx, c78_ab_relationalopEps,
    c78_ab_relationalopType);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 76U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 85U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 77U, 1,
                    c78_kb_transitionTxtStartIdx, c78_kb_transitionTxtEndIdx, 1U,
                    c78_kb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c78_covrtInstance, 77U, 1,
    c78_bb_relopTxtStartIdx, c78_bb_relopTxtEndIdx, c78_bb_relationalopEps,
    c78_bb_relationalopType);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 78U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 86U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 79U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 92U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 91U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 90U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 89U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 88U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 87U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c78_covrtInstance, 80U, 0, NULL, NULL, 0U,
                    NULL);
}

static void mdl_cleanup_runtime_resources_c78_ECU_baseline_S
  (SFc78_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c78_RuntimeVar);
  sf_mex_destroy(&chartInstance->c78_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c78_covrtInstance);
}

static void enable_c78_ECU_baseline_S(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c78_ECU_baseline_S(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c78_set_sim_state_side_effects_c78_ECU_baseline_S
  (SFc78_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c78_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c78_is_SAFETY_FUNC == c78_b_IN_DELAY) && (sf_mex_sub
         (chartInstance->c78_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 5) == 0.0)) {
      chartInstance->c78_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c78_is_SAFETY_FUNC == c78_IN_DELAY1) && (sf_mex_sub
         (chartInstance->c78_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 6) == 0.0)) {
      chartInstance->c78_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c78_is_SAFETY_FUNC_NC == c78_c_IN_DELAY) && (sf_mex_sub
         (chartInstance->c78_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 10) == 0.0)) {
      chartInstance->c78_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c78_is_SAFETY_FUNC_NO == c78_c_IN_DELAY) && (sf_mex_sub
         (chartInstance->c78_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 14) == 0.0)) {
      chartInstance->c78_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c78_is_SAFETY_FUNC_OUTPUT == c78_IN_RUN) && (sf_mex_sub
         (chartInstance->c78_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 17) == 0.0)) {
      chartInstance->c78_temporalCounter_i6 = 0U;
    }

    if ((chartInstance->c78_is_UPDATE_EN_PARAM == c78_IN_RUN) && (sf_mex_sub
         (chartInstance->c78_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 20) == 0.0)) {
      chartInstance->c78_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c78_is_UPDATE_AL_TYPE == c78_IN_RUN) && (sf_mex_sub
         (chartInstance->c78_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 22) == 0.0)) {
      chartInstance->c78_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c78_is_UPDATE_CONT_TYPE == c78_IN_RUN) && (sf_mex_sub
         (chartInstance->c78_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 24) == 0.0)) {
      chartInstance->c78_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c78_is_UPDATE_PARAM == c78_IN_RUN) && (sf_mex_sub
         (chartInstance->c78_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 26) == 0.0)) {
      chartInstance->c78_temporalCounter_i1 = 0U;
    }

    chartInstance->c78_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c78_ECU_baseline_S(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c78_i;
  c78_set_sim_state_side_effects_c78_ECU_baseline_S(chartInstance);
  chartInstance->c78_JITTransitionAnimation[0] = 0U;
  chartInstance->c78_JITTransitionAnimation[1] = 0U;
  chartInstance->c78_JITTransitionAnimation[2] = 0U;
  chartInstance->c78_JITTransitionAnimation[3] = 0U;
  chartInstance->c78_JITTransitionAnimation[4] = 0U;
  chartInstance->c78_JITTransitionAnimation[5] = 0U;
  chartInstance->c78_JITTransitionAnimation[6] = 0U;
  chartInstance->c78_JITTransitionAnimation[7] = 0U;
  chartInstance->c78_JITTransitionAnimation[8] = 0U;
  chartInstance->c78_JITTransitionAnimation[9] = 0U;
  chartInstance->c78_JITTransitionAnimation[10] = 0U;
  chartInstance->c78_JITTransitionAnimation[11] = 0U;
  chartInstance->c78_JITTransitionAnimation[12] = 0U;
  chartInstance->c78_JITTransitionAnimation[13] = 0U;
  chartInstance->c78_JITTransitionAnimation[14] = 0U;
  chartInstance->c78_JITTransitionAnimation[15] = 0U;
  chartInstance->c78_JITTransitionAnimation[16] = 0U;
  chartInstance->c78_JITTransitionAnimation[17] = 0U;
  chartInstance->c78_JITTransitionAnimation[18] = 0U;
  chartInstance->c78_JITTransitionAnimation[19] = 0U;
  chartInstance->c78_JITTransitionAnimation[20] = 0U;
  chartInstance->c78_JITTransitionAnimation[21] = 0U;
  chartInstance->c78_JITTransitionAnimation[22] = 0U;
  chartInstance->c78_JITTransitionAnimation[23] = 0U;
  chartInstance->c78_JITTransitionAnimation[24] = 0U;
  chartInstance->c78_JITTransitionAnimation[25] = 0U;
  chartInstance->c78_JITTransitionAnimation[26] = 0U;
  chartInstance->c78_JITTransitionAnimation[27] = 0U;
  chartInstance->c78_JITTransitionAnimation[28] = 0U;
  chartInstance->c78_JITTransitionAnimation[29] = 0U;
  chartInstance->c78_JITTransitionAnimation[30] = 0U;
  chartInstance->c78_JITTransitionAnimation[31] = 0U;
  chartInstance->c78_JITTransitionAnimation[32] = 0U;
  chartInstance->c78_JITTransitionAnimation[33] = 0U;
  chartInstance->c78_JITTransitionAnimation[34] = 0U;
  chartInstance->c78_JITTransitionAnimation[35] = 0U;
  chartInstance->c78_JITTransitionAnimation[36] = 0U;
  chartInstance->c78_JITTransitionAnimation[37] = 0U;
  chartInstance->c78_JITTransitionAnimation[38] = 0U;
  chartInstance->c78_JITTransitionAnimation[39] = 0U;
  chartInstance->c78_JITTransitionAnimation[40] = 0U;
  chartInstance->c78_JITTransitionAnimation[41] = 0U;
  chartInstance->c78_JITTransitionAnimation[42] = 0U;
  chartInstance->c78_JITTransitionAnimation[43] = 0U;
  chartInstance->c78_JITTransitionAnimation[44] = 0U;
  chartInstance->c78_JITTransitionAnimation[45] = 0U;
  chartInstance->c78_JITTransitionAnimation[46] = 0U;
  chartInstance->c78_JITTransitionAnimation[47] = 0U;
  chartInstance->c78_JITTransitionAnimation[48] = 0U;
  chartInstance->c78_JITTransitionAnimation[49] = 0U;
  chartInstance->c78_JITTransitionAnimation[50] = 0U;
  chartInstance->c78_JITTransitionAnimation[51] = 0U;
  chartInstance->c78_JITTransitionAnimation[52] = 0U;
  chartInstance->c78_JITTransitionAnimation[53] = 0U;
  chartInstance->c78_JITTransitionAnimation[54] = 0U;
  chartInstance->c78_JITTransitionAnimation[55] = 0U;
  chartInstance->c78_JITTransitionAnimation[56] = 0U;
  chartInstance->c78_JITTransitionAnimation[57] = 0U;
  chartInstance->c78_JITTransitionAnimation[58] = 0U;
  chartInstance->c78_JITTransitionAnimation[59] = 0U;
  chartInstance->c78_JITTransitionAnimation[60] = 0U;
  chartInstance->c78_JITTransitionAnimation[61] = 0U;
  chartInstance->c78_JITTransitionAnimation[62] = 0U;
  chartInstance->c78_JITTransitionAnimation[63] = 0U;
  chartInstance->c78_JITTransitionAnimation[64] = 0U;
  chartInstance->c78_JITTransitionAnimation[65] = 0U;
  chartInstance->c78_JITTransitionAnimation[66] = 0U;
  chartInstance->c78_JITTransitionAnimation[67] = 0U;
  chartInstance->c78_JITTransitionAnimation[68] = 0U;
  chartInstance->c78_JITTransitionAnimation[69] = 0U;
  chartInstance->c78_JITTransitionAnimation[70] = 0U;
  chartInstance->c78_JITTransitionAnimation[71] = 0U;
  chartInstance->c78_JITTransitionAnimation[72] = 0U;
  chartInstance->c78_JITTransitionAnimation[73] = 0U;
  chartInstance->c78_JITTransitionAnimation[74] = 0U;
  chartInstance->c78_JITTransitionAnimation[75] = 0U;
  chartInstance->c78_JITTransitionAnimation[76] = 0U;
  chartInstance->c78_JITTransitionAnimation[77] = 0U;
  chartInstance->c78_JITTransitionAnimation[78] = 0U;
  chartInstance->c78_JITTransitionAnimation[79] = 0U;
  chartInstance->c78_JITTransitionAnimation[80] = 0U;
  chartInstance->c78_JITTransitionAnimation[81] = 0U;
  chartInstance->c78_JITTransitionAnimation[82] = 0U;
  chartInstance->c78_JITTransitionAnimation[83] = 0U;
  chartInstance->c78_JITTransitionAnimation[84] = 0U;
  chartInstance->c78_JITTransitionAnimation[85] = 0U;
  chartInstance->c78_JITTransitionAnimation[86] = 0U;
  chartInstance->c78_JITTransitionAnimation[87] = 0U;
  chartInstance->c78_JITTransitionAnimation[88] = 0U;
  chartInstance->c78_JITTransitionAnimation[89] = 0U;
  chartInstance->c78_JITTransitionAnimation[90] = 0U;
  chartInstance->c78_JITTransitionAnimation[91] = 0U;
  chartInstance->c78_JITTransitionAnimation[92] = 0U;
  chartInstance->c78_JITTransitionAnimation[93] = 0U;
  chartInstance->c78_JITTransitionAnimation[94] = 0U;
  chartInstance->c78_JITTransitionAnimation[95] = 0U;
  chartInstance->c78_JITTransitionAnimation[96] = 0U;
  chartInstance->c78_JITTransitionAnimation[97] = 0U;
  chartInstance->c78_JITTransitionAnimation[98] = 0U;
  chartInstance->c78_JITTransitionAnimation[99] = 0U;
  chartInstance->c78_JITTransitionAnimation[100] = 0U;
  chartInstance->c78_JITTransitionAnimation[101] = 0U;
  chartInstance->c78_JITTransitionAnimation[102] = 0U;
  chartInstance->c78_JITTransitionAnimation[103] = 0U;
  chartInstance->c78_JITTransitionAnimation[104] = 0U;
  chartInstance->c78_JITTransitionAnimation[105] = 0U;
  chartInstance->c78_JITTransitionAnimation[106] = 0U;
  chartInstance->c78_JITTransitionAnimation[107] = 0U;
  chartInstance->c78_JITTransitionAnimation[108] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  for (c78_i = 0; c78_i < 6; c78_i++) {
    covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 669U, (real_T)
                      (*chartInstance->c78_IN_INDEX)[c78_i]);
  }

  covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 668U, (real_T)
                    *chartInstance->c78_IN_DI);
  covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 667U,
                    *chartInstance->c78_IN_DELAY);
  covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 666U, (real_T)
                    *chartInstance->c78_IN_TYPE);
  if (chartInstance->c78_temporalCounter_i1 < 1U) {
    chartInstance->c78_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c78_temporalCounter_i1 + 1U);
  }

  if (chartInstance->c78_temporalCounter_i2 < 1U) {
    chartInstance->c78_temporalCounter_i2 = (uint8_T)((uint32_T)
      chartInstance->c78_temporalCounter_i2 + 1U);
  }

  if (chartInstance->c78_temporalCounter_i3 < 1U) {
    chartInstance->c78_temporalCounter_i3 = (uint8_T)((uint32_T)
      chartInstance->c78_temporalCounter_i3 + 1U);
  }

  if (chartInstance->c78_temporalCounter_i4 < 1U) {
    chartInstance->c78_temporalCounter_i4 = (uint8_T)((uint32_T)
      chartInstance->c78_temporalCounter_i4 + 1U);
  }

  if (chartInstance->c78_temporalCounter_i5 < MAX_uint32_T) {
    chartInstance->c78_temporalCounter_i5++;
  }

  if (chartInstance->c78_temporalCounter_i6 < 1U) {
    chartInstance->c78_temporalCounter_i6 = (uint8_T)((uint32_T)
      chartInstance->c78_temporalCounter_i6 + 1U);
  }

  c78_broadcast_Timer_c78_ECU_baseline_S(chartInstance);
  c78_update_jit_animation_c78_ECU_baseline_S(chartInstance);
  c78_do_animation_call_c78_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c78_ECU_baseline_S(SFc78_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c78_update_jit_animation_c78_ECU_baseline_S
  (SFc78_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c78_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c78_is_active_CONF_DI == 1U);
  chartInstance->c78_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c78_is_active_CHECK_PARAM == 1U);
  chartInstance->c78_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c78_is_active_CONF_DI_SAFETY_FUNC == 1U);
  chartInstance->c78_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c78_is_active_UPDATE_PARAM == 1U);
  chartInstance->c78_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c78_is_UPDATE_PARAM == c78_IN_RUN);
  chartInstance->c78_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c78_is_active_UPDATE_AL_TYPE == 1U);
  chartInstance->c78_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c78_is_active_UPDATE_EN_PARAM == 1U);
  chartInstance->c78_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c78_is_active_SAFETY_FUNC == 1U);
  chartInstance->c78_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c78_is_SAFETY_FUNC == c78_IN_INIT);
  chartInstance->c78_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c78_is_active_UPDATE_CONT_TYPE == 1U);
  chartInstance->c78_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c78_is_SAFETY_FUNC == c78_IN_SAFETY_FUNC_NO);
  chartInstance->c78_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c78_is_SAFETY_FUNC_NO == c78_IN_WAIT);
  chartInstance->c78_JITStateAnimation[12U] = (uint8_T)
    (chartInstance->c78_is_SAFETY_FUNC_NO == c78_c_IN_DELAY);
  chartInstance->c78_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c78_is_SAFETY_FUNC_NO == c78_IN_ACTIVE);
  chartInstance->c78_JITStateAnimation[14U] = (uint8_T)
    (chartInstance->c78_is_SAFETY_FUNC_NC == c78_c_IN_DELAY);
  chartInstance->c78_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c78_is_SAFETY_FUNC_NC == c78_IN_ACTIVE);
  chartInstance->c78_JITStateAnimation[16U] = (uint8_T)
    (chartInstance->c78_is_SAFETY_FUNC_NC == c78_IN_WAIT);
  chartInstance->c78_JITStateAnimation[17U] = (uint8_T)
    (chartInstance->c78_is_SAFETY_FUNC == c78_IN_SAFETY_FUNC_NC);
  chartInstance->c78_JITStateAnimation[18U] = (uint8_T)
    (chartInstance->c78_is_active_SAFETY_FUNC_OUTPUT == 1U);
  chartInstance->c78_JITStateAnimation[19U] = (uint8_T)
    (chartInstance->c78_is_SAFETY_FUNC == c78_b_IN_DELAY);
  chartInstance->c78_JITStateAnimation[20U] = (uint8_T)
    (chartInstance->c78_is_SAFETY_FUNC == c78_IN_DELAY1);
  chartInstance->c78_JITStateAnimation[21U] = (uint8_T)
    (chartInstance->c78_is_UPDATE_EN_PARAM == c78_IN_RUN);
  chartInstance->c78_JITStateAnimation[22U] = (uint8_T)
    (chartInstance->c78_is_UPDATE_AL_TYPE == c78_IN_RUN);
  chartInstance->c78_JITStateAnimation[23U] = (uint8_T)
    (chartInstance->c78_is_UPDATE_CONT_TYPE == c78_IN_RUN);
  chartInstance->c78_JITStateAnimation[24U] = (uint8_T)
    (chartInstance->c78_is_SAFETY_FUNC_OUTPUT == c78_IN_RUN);
}

static void c78_do_animation_call_c78_ECU_baseline_S
  (SFc78_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c78_ECU_baseline_S
  (SFc78_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c78_ab_y = NULL;
  const mxArray *c78_b_y = NULL;
  const mxArray *c78_bb_y = NULL;
  const mxArray *c78_c_y = NULL;
  const mxArray *c78_cb_y = NULL;
  const mxArray *c78_d_y = NULL;
  const mxArray *c78_db_y = NULL;
  const mxArray *c78_e_y = NULL;
  const mxArray *c78_eb_y = NULL;
  const mxArray *c78_f_y = NULL;
  const mxArray *c78_fb_y = NULL;
  const mxArray *c78_g_y = NULL;
  const mxArray *c78_gb_y = NULL;
  const mxArray *c78_h_y = NULL;
  const mxArray *c78_hb_y = NULL;
  const mxArray *c78_i_y = NULL;
  const mxArray *c78_j_y = NULL;
  const mxArray *c78_k_y = NULL;
  const mxArray *c78_l_y = NULL;
  const mxArray *c78_m_y = NULL;
  const mxArray *c78_n_y = NULL;
  const mxArray *c78_o_y = NULL;
  const mxArray *c78_p_y = NULL;
  const mxArray *c78_q_y = NULL;
  const mxArray *c78_r_y = NULL;
  const mxArray *c78_s_y = NULL;
  const mxArray *c78_st;
  const mxArray *c78_t_y = NULL;
  const mxArray *c78_u_y = NULL;
  const mxArray *c78_v_y = NULL;
  const mxArray *c78_w_y = NULL;
  const mxArray *c78_x_y = NULL;
  const mxArray *c78_y = NULL;
  const mxArray *c78_y_y = NULL;
  c78_st = NULL;
  c78_st = NULL;
  c78_y = NULL;
  sf_mex_assign(&c78_y, sf_mex_createcellmatrix(32, 1), false);
  c78_b_y = NULL;
  sf_mex_assign(&c78_b_y, sf_mex_create("y", &chartInstance->c78_AL_TYPE, 4, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 0, c78_b_y);
  c78_c_y = NULL;
  sf_mex_assign(&c78_c_y, sf_mex_create("y", &chartInstance->c78_CONT_CHK, 4, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 1, c78_c_y);
  c78_d_y = NULL;
  sf_mex_assign(&c78_d_y, sf_mex_create("y", &chartInstance->c78_CONT_TYPE, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 2, c78_d_y);
  c78_e_y = NULL;
  sf_mex_assign(&c78_e_y, sf_mex_create("y", &chartInstance->c78_DI_CONF, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 3, c78_e_y);
  c78_f_y = NULL;
  sf_mex_assign(&c78_f_y, sf_mex_create("y", &chartInstance->c78_DI_DELAY, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 4, c78_f_y);
  c78_g_y = NULL;
  sf_mex_assign(&c78_g_y, sf_mex_create("y", &chartInstance->c78_EN_SAFETY, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 5, c78_g_y);
  c78_h_y = NULL;
  sf_mex_assign(&c78_h_y, sf_mex_create("y", &chartInstance->c78_SAFETY_OUTPUT,
    11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 6, c78_h_y);
  c78_i_y = NULL;
  sf_mex_assign(&c78_i_y, sf_mex_create("y", &chartInstance->c78_TYPE, 4, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c78_y, 7, c78_i_y);
  c78_j_y = NULL;
  sf_mex_assign(&c78_j_y, sf_mex_create("y",
    &chartInstance->c78_is_active_c78_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 8, c78_j_y);
  c78_k_y = NULL;
  sf_mex_assign(&c78_k_y, sf_mex_create("y",
    &chartInstance->c78_is_active_CONF_DI, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 9, c78_k_y);
  c78_l_y = NULL;
  sf_mex_assign(&c78_l_y, sf_mex_create("y",
    &chartInstance->c78_is_active_CHECK_PARAM, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 10, c78_l_y);
  c78_m_y = NULL;
  sf_mex_assign(&c78_m_y, sf_mex_create("y",
    &chartInstance->c78_is_active_CONF_DI_SAFETY_FUNC, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 11, c78_m_y);
  c78_n_y = NULL;
  sf_mex_assign(&c78_n_y, sf_mex_create("y",
    &chartInstance->c78_is_active_UPDATE_PARAM, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 12, c78_n_y);
  c78_o_y = NULL;
  sf_mex_assign(&c78_o_y, sf_mex_create("y",
    &chartInstance->c78_is_active_UPDATE_AL_TYPE, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 13, c78_o_y);
  c78_p_y = NULL;
  sf_mex_assign(&c78_p_y, sf_mex_create("y",
    &chartInstance->c78_is_active_UPDATE_EN_PARAM, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 14, c78_p_y);
  c78_q_y = NULL;
  sf_mex_assign(&c78_q_y, sf_mex_create("y",
    &chartInstance->c78_is_active_SAFETY_FUNC, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 15, c78_q_y);
  c78_r_y = NULL;
  sf_mex_assign(&c78_r_y, sf_mex_create("y",
    &chartInstance->c78_is_active_UPDATE_CONT_TYPE, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 16, c78_r_y);
  c78_s_y = NULL;
  sf_mex_assign(&c78_s_y, sf_mex_create("y",
    &chartInstance->c78_is_active_SAFETY_FUNC_OUTPUT, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 17, c78_s_y);
  c78_t_y = NULL;
  sf_mex_assign(&c78_t_y, sf_mex_create("y", &chartInstance->c78_is_UPDATE_PARAM,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 18, c78_t_y);
  c78_u_y = NULL;
  sf_mex_assign(&c78_u_y, sf_mex_create("y",
    &chartInstance->c78_is_UPDATE_AL_TYPE, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 19, c78_u_y);
  c78_v_y = NULL;
  sf_mex_assign(&c78_v_y, sf_mex_create("y",
    &chartInstance->c78_is_UPDATE_EN_PARAM, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 20, c78_v_y);
  c78_w_y = NULL;
  sf_mex_assign(&c78_w_y, sf_mex_create("y", &chartInstance->c78_is_SAFETY_FUNC,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 21, c78_w_y);
  c78_x_y = NULL;
  sf_mex_assign(&c78_x_y, sf_mex_create("y",
    &chartInstance->c78_is_UPDATE_CONT_TYPE, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 22, c78_x_y);
  c78_y_y = NULL;
  sf_mex_assign(&c78_y_y, sf_mex_create("y",
    &chartInstance->c78_is_SAFETY_FUNC_NO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 23, c78_y_y);
  c78_ab_y = NULL;
  sf_mex_assign(&c78_ab_y, sf_mex_create("y",
    &chartInstance->c78_is_SAFETY_FUNC_NC, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 24, c78_ab_y);
  c78_bb_y = NULL;
  sf_mex_assign(&c78_bb_y, sf_mex_create("y",
    &chartInstance->c78_is_SAFETY_FUNC_OUTPUT, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 25, c78_bb_y);
  c78_cb_y = NULL;
  sf_mex_assign(&c78_cb_y, sf_mex_create("y",
    &chartInstance->c78_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 26, c78_cb_y);
  c78_db_y = NULL;
  sf_mex_assign(&c78_db_y, sf_mex_create("y",
    &chartInstance->c78_temporalCounter_i2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 27, c78_db_y);
  c78_eb_y = NULL;
  sf_mex_assign(&c78_eb_y, sf_mex_create("y",
    &chartInstance->c78_temporalCounter_i3, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 28, c78_eb_y);
  c78_fb_y = NULL;
  sf_mex_assign(&c78_fb_y, sf_mex_create("y",
    &chartInstance->c78_temporalCounter_i4, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 29, c78_fb_y);
  c78_gb_y = NULL;
  sf_mex_assign(&c78_gb_y, sf_mex_create("y",
    &chartInstance->c78_temporalCounter_i6, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 30, c78_gb_y);
  c78_hb_y = NULL;
  sf_mex_assign(&c78_hb_y, sf_mex_create("y",
    &chartInstance->c78_temporalCounter_i5, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c78_y, 31, c78_hb_y);
  sf_mex_assign(&c78_st, c78_y, false);
  return c78_st;
}

static void set_sim_state_c78_ECU_baseline_S(SFc78_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c78_st)
{
  const mxArray *c78_u;
  chartInstance->c78_doneDoubleBufferReInit = true;
  c78_u = sf_mex_dup(c78_st);
  chartInstance->c78_AL_TYPE = c78_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c78_u, 0)), "AL_TYPE");
  chartInstance->c78_CONT_CHK = c78_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c78_u, 1)), "CONT_CHK");
  chartInstance->c78_CONT_TYPE = c78_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c78_u, 2)), "CONT_TYPE");
  chartInstance->c78_DI_CONF = c78_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c78_u, 3)), "DI_CONF");
  chartInstance->c78_DI_DELAY = c78_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c78_u, 4)), "DI_DELAY");
  chartInstance->c78_EN_SAFETY = c78_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c78_u, 5)), "EN_SAFETY");
  chartInstance->c78_SAFETY_OUTPUT = c78_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c78_u, 6)), "SAFETY_OUTPUT");
  chartInstance->c78_TYPE = c78_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c78_u, 7)), "TYPE");
  chartInstance->c78_is_active_c78_ECU_baseline_S = c78_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c78_u, 8)),
     "is_active_c78_ECU_baseline_S");
  chartInstance->c78_is_active_CONF_DI = c78_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c78_u, 9)), "is_active_CONF_DI");
  chartInstance->c78_is_active_CHECK_PARAM = c78_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c78_u, 10)),
     "is_active_CHECK_PARAM");
  chartInstance->c78_is_active_CONF_DI_SAFETY_FUNC = c78_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c78_u, 11)),
     "is_active_CONF_DI_SAFETY_FUNC");
  chartInstance->c78_is_active_UPDATE_PARAM = c78_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c78_u, 12)),
     "is_active_UPDATE_PARAM");
  chartInstance->c78_is_active_UPDATE_AL_TYPE = c78_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c78_u, 13)),
     "is_active_UPDATE_AL_TYPE");
  chartInstance->c78_is_active_UPDATE_EN_PARAM = c78_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c78_u, 14)),
     "is_active_UPDATE_EN_PARAM");
  chartInstance->c78_is_active_SAFETY_FUNC = c78_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c78_u, 15)),
     "is_active_SAFETY_FUNC");
  chartInstance->c78_is_active_UPDATE_CONT_TYPE = c78_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c78_u, 16)),
     "is_active_UPDATE_CONT_TYPE");
  chartInstance->c78_is_active_SAFETY_FUNC_OUTPUT = c78_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c78_u, 17)),
     "is_active_SAFETY_FUNC_OUTPUT");
  chartInstance->c78_is_UPDATE_PARAM = c78_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c78_u, 18)), "is_UPDATE_PARAM");
  chartInstance->c78_is_UPDATE_AL_TYPE = c78_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c78_u, 19)), "is_UPDATE_AL_TYPE");
  chartInstance->c78_is_UPDATE_EN_PARAM = c78_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c78_u, 20)), "is_UPDATE_EN_PARAM");
  chartInstance->c78_is_SAFETY_FUNC = c78_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c78_u, 21)), "is_SAFETY_FUNC");
  chartInstance->c78_is_UPDATE_CONT_TYPE = c78_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c78_u, 22)), "is_UPDATE_CONT_TYPE");
  chartInstance->c78_is_SAFETY_FUNC_NO = c78_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c78_u, 23)), "is_SAFETY_FUNC_NO");
  chartInstance->c78_is_SAFETY_FUNC_NC = c78_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c78_u, 24)), "is_SAFETY_FUNC_NC");
  chartInstance->c78_is_SAFETY_FUNC_OUTPUT = c78_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c78_u, 25)),
     "is_SAFETY_FUNC_OUTPUT");
  chartInstance->c78_temporalCounter_i1 = c78_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c78_u, 26)), "temporalCounter_i1");
  chartInstance->c78_temporalCounter_i2 = c78_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c78_u, 27)), "temporalCounter_i2");
  chartInstance->c78_temporalCounter_i3 = c78_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c78_u, 28)), "temporalCounter_i3");
  chartInstance->c78_temporalCounter_i4 = c78_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c78_u, 29)), "temporalCounter_i4");
  chartInstance->c78_temporalCounter_i6 = c78_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c78_u, 30)), "temporalCounter_i6");
  chartInstance->c78_temporalCounter_i5 = c78_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c78_u, 31)), "temporalCounter_i5");
  sf_mex_assign(&chartInstance->c78_setSimStateSideEffectsInfo,
                c78_k_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c78_u, 32)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c78_u);
  chartInstance->c78_doSetSimStateSideEffects = 1U;
  c78_update_jit_animation_c78_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c78_st);
}

static void initSimStructsc78_ECU_baseline_S(SFc78_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c78_CONF_DI(SFc78_ECU_baseline_SInstanceStruct *chartInstance)
{
  boolean_T c78_b_out;
  boolean_T c78_b_temp;
  boolean_T c78_c_out;
  boolean_T c78_c_temp;
  boolean_T c78_d_out;
  boolean_T c78_d_temp;
  boolean_T c78_e_out;
  boolean_T c78_e_temp;
  boolean_T c78_f_out;
  boolean_T c78_f_temp;
  boolean_T c78_g_out;
  boolean_T c78_g_temp;
  boolean_T c78_h_out;
  boolean_T c78_h_temp;
  boolean_T c78_i_out;
  boolean_T c78_j_out;
  boolean_T c78_out;
  boolean_T c78_temp;
  switch (chartInstance->c78_is_SAFETY_FUNC) {
   case c78_b_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c78_covrtInstance, 4U, 9, 0, c78_b_IN_DELAY);
    sf_temporal_value_range_check_min(chartInstance->S, 264U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c78_c_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 93U, 0,
      (chartInstance->c78_sfEvent == c78_event_Timer) != 0U);
    if (c78_c_temp) {
      c78_c_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 93U,
        1, (chartInstance->c78_temporalCounter_i5 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c78_c_out = covrtTransitionDecUpdateFcn(chartInstance->c78_covrtInstance, 5U,
      93U, 0U, c78_c_temp != 0U);
    if (c78_c_out) {
      chartInstance->c78_JITTransitionAnimation[93U] = 1U;
      chartInstance->c78_is_SAFETY_FUNC = c78_IN_NO_ACTIVE_CHILD;
      chartInstance->c78_is_SAFETY_FUNC = c78_IN_INIT;
      chartInstance->c78_SAFETY_OUTPUT = false;
      covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 664U, (real_T)
                        chartInstance->c78_SAFETY_OUTPUT);
      sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 0.0;
    }
    break;

   case c78_IN_DELAY1:
    covrtDecUpdateFcn(chartInstance->c78_covrtInstance, 4U, 9, 0, c78_IN_DELAY1);
    sf_temporal_value_range_check_min(chartInstance->S, 266U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c78_d_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 94U, 0,
      (chartInstance->c78_sfEvent == c78_event_Timer) != 0U);
    if (c78_d_temp) {
      c78_d_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 94U,
        1, (chartInstance->c78_temporalCounter_i5 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c78_d_out = covrtTransitionDecUpdateFcn(chartInstance->c78_covrtInstance, 5U,
      94U, 0U, c78_d_temp != 0U);
    if (c78_d_out) {
      chartInstance->c78_JITTransitionAnimation[94U] = 1U;
      chartInstance->c78_is_SAFETY_FUNC = c78_IN_NO_ACTIVE_CHILD;
      chartInstance->c78_is_SAFETY_FUNC = c78_IN_INIT;
      chartInstance->c78_SAFETY_OUTPUT = false;
      covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 664U, (real_T)
                        chartInstance->c78_SAFETY_OUTPUT);
      sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 0.0;
    }
    break;

   case c78_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c78_covrtInstance, 4U, 9, 0, c78_IN_INIT);
    c78_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 49U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c78_covrtInstance, 5U,
      49U, 0U, chartInstance->c78_EN_SAFETY, (real_T)c78_const_ACTIVATE, -1, 0U,
      chartInstance->c78_EN_SAFETY == (real_T)c78_const_ACTIVATE) != 0U);
    if (c78_temp) {
      c78_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 49U, 1,
        (!chartInstance->c78_CONT_TYPE) != 0U);
    }

    c78_out = covrtTransitionDecUpdateFcn(chartInstance->c78_covrtInstance, 5U,
      49U, 0U, c78_temp != 0U);
    if (c78_out) {
      chartInstance->c78_JITTransitionAnimation[49U] = 1U;
      chartInstance->c78_is_SAFETY_FUNC = c78_IN_NO_ACTIVE_CHILD;
      chartInstance->c78_is_SAFETY_FUNC = c78_IN_SAFETY_FUNC_NO;
      chartInstance->c78_JITTransitionAnimation[52U] = 1U;
      chartInstance->c78_is_SAFETY_FUNC_NO = c78_IN_WAIT;
      chartInstance->c78_SAFETY_OUTPUT = false;
      covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 664U, (real_T)
                        chartInstance->c78_SAFETY_OUTPUT);
      sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 1.0;
    } else {
      c78_f_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 62U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c78_covrtInstance, 5U, 62U, 0U,
         chartInstance->c78_EN_SAFETY, (real_T)c78_const_ACTIVATE, -1, 0U,
         chartInstance->c78_EN_SAFETY == (real_T)c78_const_ACTIVATE) != 0U);
      if (c78_f_temp) {
        c78_f_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U,
          62U, 1, chartInstance->c78_CONT_TYPE != 0U);
      }

      c78_f_out = covrtTransitionDecUpdateFcn(chartInstance->c78_covrtInstance,
        5U, 62U, 0U, c78_f_temp != 0U);
      if (c78_f_out) {
        chartInstance->c78_JITTransitionAnimation[62U] = 1U;
        chartInstance->c78_is_SAFETY_FUNC = c78_IN_NO_ACTIVE_CHILD;
        chartInstance->c78_is_SAFETY_FUNC = c78_IN_SAFETY_FUNC_NC;
        chartInstance->c78_JITTransitionAnimation[57U] = 1U;
        chartInstance->c78_is_SAFETY_FUNC_NC = c78_IN_WAIT;
        chartInstance->c78_SAFETY_OUTPUT = false;
        covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 664U, (real_T)
                          chartInstance->c78_SAFETY_OUTPUT);
        sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 3.0;
      }
    }
    break;

   case c78_IN_SAFETY_FUNC_NC:
    covrtDecUpdateFcn(chartInstance->c78_covrtInstance, 4U, 9, 0,
                      c78_IN_SAFETY_FUNC_NC);
    c78_b_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 56U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c78_covrtInstance, 5U,
      56U, 0U, (real_T)chartInstance->c78_SAFETY_OUTPUT, 1.0, 0, 0U, (int32_T)
      chartInstance->c78_SAFETY_OUTPUT) != 0U);
    if (c78_b_temp) {
      c78_b_temp = !covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 56U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c78_covrtInstance, 5U, 56U, 1U,
         chartInstance->c78_DI_CONF, 0.0, -1, 0U, chartInstance->c78_DI_CONF ==
         0.0) != 0U);
    }

    c78_b_out = covrtTransitionDecUpdateFcn(chartInstance->c78_covrtInstance, 5U,
      56U, 0U, c78_b_temp != 0U);
    if (c78_b_out) {
      chartInstance->c78_JITTransitionAnimation[56U] = 1U;
      switch (chartInstance->c78_is_SAFETY_FUNC_NC) {
       case c78_IN_ACTIVE:
        covrtDecUpdateFcn(chartInstance->c78_covrtInstance, 4U, 13, 1,
                          c78_IN_ACTIVE);
        chartInstance->c78_is_SAFETY_FUNC_NC = c78_IN_NO_ACTIVE_CHILD;
        break;

       case c78_c_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c78_covrtInstance, 4U, 13, 1,
                          c78_c_IN_DELAY);
        chartInstance->c78_is_SAFETY_FUNC_NC = c78_IN_NO_ACTIVE_CHILD;
        break;

       case c78_IN_WAIT:
        covrtDecUpdateFcn(chartInstance->c78_covrtInstance, 4U, 13, 1,
                          c78_IN_WAIT);
        chartInstance->c78_is_SAFETY_FUNC_NC = c78_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c78_covrtInstance, 4U, 13, 1, 0);
        chartInstance->c78_is_SAFETY_FUNC_NC = c78_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c78_is_SAFETY_FUNC = c78_IN_NO_ACTIVE_CHILD;
      chartInstance->c78_is_SAFETY_FUNC = c78_b_IN_DELAY;
      chartInstance->c78_temporalCounter_i5 = 0U;
    } else {
      c78_g_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 59U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c78_covrtInstance, 5U, 59U, 0U,
         chartInstance->c78_EN_SAFETY, (real_T)c78_const_ACTIVATE, -1, 0U,
         chartInstance->c78_EN_SAFETY == (real_T)c78_const_ACTIVATE) != 0U);
      if (c78_g_temp) {
        c78_g_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U,
          59U, 1, chartInstance->c78_CONT_TYPE != 0U);
      }

      c78_g_out = covrtTransitionDecUpdateFcn(chartInstance->c78_covrtInstance,
        5U, 59U, 0U, (!c78_g_temp) != 0U);
      if (c78_g_out) {
        chartInstance->c78_JITTransitionAnimation[59U] = 1U;
        switch (chartInstance->c78_is_SAFETY_FUNC_NC) {
         case c78_IN_ACTIVE:
          covrtDecUpdateFcn(chartInstance->c78_covrtInstance, 4U, 13, 1,
                            c78_IN_ACTIVE);
          chartInstance->c78_is_SAFETY_FUNC_NC = c78_IN_NO_ACTIVE_CHILD;
          break;

         case c78_c_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c78_covrtInstance, 4U, 13, 1,
                            c78_c_IN_DELAY);
          chartInstance->c78_is_SAFETY_FUNC_NC = c78_IN_NO_ACTIVE_CHILD;
          break;

         case c78_IN_WAIT:
          covrtDecUpdateFcn(chartInstance->c78_covrtInstance, 4U, 13, 1,
                            c78_IN_WAIT);
          chartInstance->c78_is_SAFETY_FUNC_NC = c78_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c78_covrtInstance, 4U, 13, 1, 0);
          chartInstance->c78_is_SAFETY_FUNC_NC = c78_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c78_is_SAFETY_FUNC = c78_IN_NO_ACTIVE_CHILD;
        chartInstance->c78_is_SAFETY_FUNC = c78_IN_INIT;
        chartInstance->c78_SAFETY_OUTPUT = false;
        covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 664U, (real_T)
                          chartInstance->c78_SAFETY_OUTPUT);
        sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 0.0;
      } else {
        switch (chartInstance->c78_is_SAFETY_FUNC_NC) {
         case c78_IN_ACTIVE:
          covrtDecUpdateFcn(chartInstance->c78_covrtInstance, 4U, 13, 0,
                            c78_IN_ACTIVE);
          break;

         case c78_c_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c78_covrtInstance, 4U, 13, 0,
                            c78_c_IN_DELAY);
          c78_h_out = covrtTransitionDecUpdateFcn
            (chartInstance->c78_covrtInstance, 5U, 58U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c78_covrtInstance, 5U, 58U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c78_covrtInstance, 5U,
                58U, 0U, chartInstance->c78_DI_CONF, 0.0, -1, 0U,
                chartInstance->c78_DI_CONF == 0.0) != 0U)) != 0U);
          if (c78_h_out) {
            chartInstance->c78_JITTransitionAnimation[58U] = 1U;
            chartInstance->c78_is_SAFETY_FUNC_NC = c78_IN_NO_ACTIVE_CHILD;
            chartInstance->c78_is_SAFETY_FUNC_NC = c78_IN_WAIT;
            chartInstance->c78_SAFETY_OUTPUT = false;
            covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 664U, (real_T)
                              chartInstance->c78_SAFETY_OUTPUT);
            sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 3.0;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 197U, (real_T)
              (uint32_T)(chartInstance->c78_DI_DELAY * TICK_100), 0.0);
            c78_h_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U,
              61U, 0, (chartInstance->c78_sfEvent == c78_event_Timer) != 0U);
            if (c78_h_temp) {
              c78_h_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance,
                5U, 61U, 1, (chartInstance->c78_temporalCounter_i5 >= (uint32_T)
                             (chartInstance->c78_DI_DELAY * TICK_100)) != 0U);
            }

            c78_j_out = covrtTransitionDecUpdateFcn
              (chartInstance->c78_covrtInstance, 5U, 61U, 0U, c78_h_temp != 0U);
            if (c78_j_out) {
              chartInstance->c78_JITTransitionAnimation[61U] = 1U;
              chartInstance->c78_is_SAFETY_FUNC_NC = c78_IN_NO_ACTIVE_CHILD;
              chartInstance->c78_is_SAFETY_FUNC_NC = c78_IN_ACTIVE;
              chartInstance->c78_SAFETY_OUTPUT = true;
              covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 664U, (real_T)
                                chartInstance->c78_SAFETY_OUTPUT);
              sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 4.0;
            }
          }
          break;

         case c78_IN_WAIT:
          covrtDecUpdateFcn(chartInstance->c78_covrtInstance, 4U, 13, 0,
                            c78_IN_WAIT);
          c78_i_out = covrtTransitionDecUpdateFcn
            (chartInstance->c78_covrtInstance, 5U, 60U, 0U, covrtCondUpdateFcn
             (chartInstance->c78_covrtInstance, 5U, 60U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c78_covrtInstance, 5U,
               60U, 0U, chartInstance->c78_DI_CONF, 0.0, -1, 0U,
               chartInstance->c78_DI_CONF == 0.0) != 0U) != 0U);
          if (c78_i_out) {
            chartInstance->c78_JITTransitionAnimation[60U] = 1U;
            chartInstance->c78_is_SAFETY_FUNC_NC = c78_IN_NO_ACTIVE_CHILD;
            chartInstance->c78_is_SAFETY_FUNC_NC = c78_c_IN_DELAY;
            chartInstance->c78_temporalCounter_i5 = 0U;
          } else {
            chartInstance->c78_SAFETY_OUTPUT = false;
            covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 664U, (real_T)
                              chartInstance->c78_SAFETY_OUTPUT);
            sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 3.0;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c78_covrtInstance, 4U, 13, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c78_is_SAFETY_FUNC_NC = c78_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c78_IN_SAFETY_FUNC_NO:
    covrtDecUpdateFcn(chartInstance->c78_covrtInstance, 4U, 9, 0,
                      c78_IN_SAFETY_FUNC_NO);
    c78_SAFETY_FUNC_NO(chartInstance);
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c78_covrtInstance, 4U, 9, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c78_is_SAFETY_FUNC = c78_IN_NO_ACTIVE_CHILD;
    break;
  }

  sf_temporal_value_range_check_min(chartInstance->S, 288U, 1.0, 0.0);
  c78_e_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 107U, 0,
    (chartInstance->c78_sfEvent == c78_event_Timer) != 0U);
  if (c78_e_temp) {
    c78_e_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 107U,
      1, (chartInstance->c78_temporalCounter_i6 >= 1) != 0U);
  }

  c78_e_out = covrtTransitionDecUpdateFcn(chartInstance->c78_covrtInstance, 5U,
    107U, 0U, c78_e_temp != 0U);
  if (c78_e_out) {
    chartInstance->c78_JITTransitionAnimation[107U] = 1U;
    chartInstance->c78_JITTransitionAnimation[108U] = 1U;
    chartInstance->c78_is_SAFETY_FUNC_OUTPUT = c78_IN_NO_ACTIVE_CHILD;
    chartInstance->c78_is_SAFETY_FUNC_OUTPUT = c78_IN_RUN;
    chartInstance->c78_temporalCounter_i6 = 0U;
    c78_enter_internal_RUN(chartInstance);
  }
}

static void c78_SAFETY_FUNC_NO(SFc78_ECU_baseline_SInstanceStruct *chartInstance)
{
  boolean_T c78_b_out;
  boolean_T c78_b_temp;
  boolean_T c78_c_out;
  boolean_T c78_c_temp;
  boolean_T c78_d_out;
  boolean_T c78_e_out;
  boolean_T c78_out;
  boolean_T c78_temp;
  c78_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 51U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c78_covrtInstance, 5U,
    51U, 0U, (real_T)chartInstance->c78_SAFETY_OUTPUT, 1.0, 0, 0U, (int32_T)
    chartInstance->c78_SAFETY_OUTPUT) != 0U);
  if (c78_temp) {
    c78_temp = !covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 51U, 1,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c78_covrtInstance, 5U,
      51U, 1U, chartInstance->c78_DI_CONF, 1.0, -1, 0U,
      chartInstance->c78_DI_CONF == 1.0) != 0U);
  }

  c78_out = covrtTransitionDecUpdateFcn(chartInstance->c78_covrtInstance, 5U,
    51U, 0U, c78_temp != 0U);
  if (c78_out) {
    chartInstance->c78_JITTransitionAnimation[51U] = 1U;
    switch (chartInstance->c78_is_SAFETY_FUNC_NO) {
     case c78_IN_ACTIVE:
      covrtDecUpdateFcn(chartInstance->c78_covrtInstance, 4U, 17, 1,
                        c78_IN_ACTIVE);
      chartInstance->c78_is_SAFETY_FUNC_NO = c78_IN_NO_ACTIVE_CHILD;
      break;

     case c78_c_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c78_covrtInstance, 4U, 17, 1,
                        c78_c_IN_DELAY);
      chartInstance->c78_is_SAFETY_FUNC_NO = c78_IN_NO_ACTIVE_CHILD;
      break;

     case c78_IN_WAIT:
      covrtDecUpdateFcn(chartInstance->c78_covrtInstance, 4U, 17, 1, c78_IN_WAIT);
      chartInstance->c78_is_SAFETY_FUNC_NO = c78_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c78_covrtInstance, 4U, 17, 1, 0);
      chartInstance->c78_is_SAFETY_FUNC_NO = c78_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c78_is_SAFETY_FUNC = c78_IN_NO_ACTIVE_CHILD;
    chartInstance->c78_is_SAFETY_FUNC = c78_IN_DELAY1;
    chartInstance->c78_temporalCounter_i5 = 0U;
  } else {
    c78_b_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 50U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c78_covrtInstance, 5U,
      50U, 0U, chartInstance->c78_EN_SAFETY, (real_T)c78_const_ACTIVATE, -1, 0U,
      chartInstance->c78_EN_SAFETY == (real_T)c78_const_ACTIVATE) != 0U);
    if (c78_b_temp) {
      c78_b_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 50U,
        1, (!chartInstance->c78_CONT_TYPE) != 0U);
    }

    c78_b_out = covrtTransitionDecUpdateFcn(chartInstance->c78_covrtInstance, 5U,
      50U, 0U, (!c78_b_temp) != 0U);
    if (c78_b_out) {
      chartInstance->c78_JITTransitionAnimation[50U] = 1U;
      switch (chartInstance->c78_is_SAFETY_FUNC_NO) {
       case c78_IN_ACTIVE:
        covrtDecUpdateFcn(chartInstance->c78_covrtInstance, 4U, 17, 1,
                          c78_IN_ACTIVE);
        chartInstance->c78_is_SAFETY_FUNC_NO = c78_IN_NO_ACTIVE_CHILD;
        break;

       case c78_c_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c78_covrtInstance, 4U, 17, 1,
                          c78_c_IN_DELAY);
        chartInstance->c78_is_SAFETY_FUNC_NO = c78_IN_NO_ACTIVE_CHILD;
        break;

       case c78_IN_WAIT:
        covrtDecUpdateFcn(chartInstance->c78_covrtInstance, 4U, 17, 1,
                          c78_IN_WAIT);
        chartInstance->c78_is_SAFETY_FUNC_NO = c78_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c78_covrtInstance, 4U, 17, 1, 0);
        chartInstance->c78_is_SAFETY_FUNC_NO = c78_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c78_is_SAFETY_FUNC = c78_IN_NO_ACTIVE_CHILD;
      chartInstance->c78_is_SAFETY_FUNC = c78_IN_INIT;
      chartInstance->c78_SAFETY_OUTPUT = false;
      covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 664U, (real_T)
                        chartInstance->c78_SAFETY_OUTPUT);
      sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 0.0;
    } else {
      switch (chartInstance->c78_is_SAFETY_FUNC_NO) {
       case c78_IN_ACTIVE:
        covrtDecUpdateFcn(chartInstance->c78_covrtInstance, 4U, 17, 0,
                          c78_IN_ACTIVE);
        break;

       case c78_c_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c78_covrtInstance, 4U, 17, 0,
                          c78_c_IN_DELAY);
        c78_c_out = covrtTransitionDecUpdateFcn(chartInstance->c78_covrtInstance,
          5U, 54U, 0U, (!covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U,
          54U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c78_covrtInstance, 5U, 54U, 0U,
           chartInstance->c78_DI_CONF, 1.0, -1, 0U, chartInstance->c78_DI_CONF ==
           1.0) != 0U)) != 0U);
        if (c78_c_out) {
          chartInstance->c78_JITTransitionAnimation[54U] = 1U;
          chartInstance->c78_is_SAFETY_FUNC_NO = c78_IN_NO_ACTIVE_CHILD;
          chartInstance->c78_is_SAFETY_FUNC_NO = c78_IN_WAIT;
          chartInstance->c78_SAFETY_OUTPUT = false;
          covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 664U, (real_T)
                            chartInstance->c78_SAFETY_OUTPUT);
          sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 1.0;
        } else {
          sf_temporal_value_range_check_min(chartInstance->S, 188U, (real_T)
            (uint32_T)(chartInstance->c78_DI_DELAY * TICK_100), 0.0);
          c78_c_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U,
            55U, 0, (chartInstance->c78_sfEvent == c78_event_Timer) != 0U);
          if (c78_c_temp) {
            c78_c_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U,
              55U, 1, (chartInstance->c78_temporalCounter_i5 >= (uint32_T)
                       (chartInstance->c78_DI_DELAY * TICK_100)) != 0U);
          }

          c78_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c78_covrtInstance, 5U, 55U, 0U, c78_c_temp != 0U);
          if (c78_e_out) {
            chartInstance->c78_JITTransitionAnimation[55U] = 1U;
            chartInstance->c78_is_SAFETY_FUNC_NO = c78_IN_NO_ACTIVE_CHILD;
            chartInstance->c78_is_SAFETY_FUNC_NO = c78_IN_ACTIVE;
            chartInstance->c78_SAFETY_OUTPUT = true;
            covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 664U, (real_T)
                              chartInstance->c78_SAFETY_OUTPUT);
            sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 2.0;
          }
        }
        break;

       case c78_IN_WAIT:
        covrtDecUpdateFcn(chartInstance->c78_covrtInstance, 4U, 17, 0,
                          c78_IN_WAIT);
        c78_d_out = covrtTransitionDecUpdateFcn(chartInstance->c78_covrtInstance,
          5U, 53U, 0U, covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U,
          53U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c78_covrtInstance, 5U, 53U, 0U,
           chartInstance->c78_DI_CONF, 1.0, -1, 0U, chartInstance->c78_DI_CONF ==
           1.0) != 0U) != 0U);
        if (c78_d_out) {
          chartInstance->c78_JITTransitionAnimation[53U] = 1U;
          chartInstance->c78_is_SAFETY_FUNC_NO = c78_IN_NO_ACTIVE_CHILD;
          chartInstance->c78_is_SAFETY_FUNC_NO = c78_c_IN_DELAY;
          chartInstance->c78_temporalCounter_i5 = 0U;
        } else {
          chartInstance->c78_SAFETY_OUTPUT = false;
          covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 664U, (real_T)
                            chartInstance->c78_SAFETY_OUTPUT);
          sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 1.0;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c78_covrtInstance, 4U, 17, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c78_is_SAFETY_FUNC_NO = c78_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
  }
}

static void c78_enter_internal_RUN(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c78_b_out;
  boolean_T c78_c_out;
  boolean_T c78_d_out;
  boolean_T c78_e_out;
  boolean_T c78_f_out;
  boolean_T c78_g_out;
  boolean_T c78_guard1;
  boolean_T c78_guard2;
  boolean_T c78_guard3;
  boolean_T c78_guard4;
  boolean_T c78_out;
  chartInstance->c78_JITTransitionAnimation[63U] = 1U;
  c78_out = covrtTransitionDecUpdateFcn(chartInstance->c78_covrtInstance, 5U,
    64U, 0U, covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 64U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c78_covrtInstance, 5U,
    64U, 0U, (real_T)chartInstance->c78_AL_TYPE, (real_T)c78_const_TYPE_NONE, 0,
    1U, chartInstance->c78_AL_TYPE != c78_const_TYPE_NONE) != 0U) != 0U);
  if (c78_out) {
    chartInstance->c78_JITTransitionAnimation[64U] = 1U;
    chartInstance->c78_JITTransitionAnimation[66U] = 1U;
    c78_b_out = covrtTransitionDecUpdateFcn(chartInstance->c78_covrtInstance, 5U,
      67U, 0U, covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 67U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c78_covrtInstance, 5U,
      67U, 0U, (real_T)chartInstance->c78_AL_TYPE, (real_T)c78_const_TYPE_AL, 0,
      0U, chartInstance->c78_AL_TYPE == c78_const_TYPE_AL) != 0U) != 0U);
    c78_guard1 = false;
    c78_guard2 = false;
    c78_guard3 = false;
    c78_guard4 = false;
    if (c78_b_out) {
      chartInstance->c78_JITTransitionAnimation[67U] = 1U;
      chartInstance->c78_JITTransitionAnimation[81U] = 1U;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 251U, 2, 12, 290U, (*chartInstance->c78_IN_INDEX)[0],
         0, 799)] = chartInstance->c78_SAFETY_OUTPUT;
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 251U, 45, 12, 314U, (*chartInstance->c78_IN_INDEX)[1],
         0, 499)] = false;
      sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
        (chartInstance->S, 251U, 76, 12, 347U, (*chartInstance->c78_IN_INDEX)[2],
         0, 129)] = false;
      sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
        (chartInstance->S, 251U, 107, 12, 351U, (*chartInstance->c78_IN_INDEX)[3],
         0, 149)] = false;
      sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
        (chartInstance->S, 251U, 138, 12, 332U, (*chartInstance->c78_IN_INDEX)[4],
         0, 19)] = false;
      sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
        (chartInstance->S, 251U, 169, 12, 334U, (*chartInstance->c78_IN_INDEX)[5],
         0, 199)] = false;
      chartInstance->c78_JITTransitionAnimation[87U] = 1U;
      c78_guard4 = true;
    } else {
      chartInstance->c78_JITTransitionAnimation[68U] = 1U;
      c78_c_out = covrtTransitionDecUpdateFcn(chartInstance->c78_covrtInstance,
        5U, 69U, 0U, covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U,
        69U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c78_covrtInstance, 5U, 69U, 0U, (real_T)
         chartInstance->c78_AL_TYPE, (real_T)c78_const_TYPE_GT, 0, 0U,
         chartInstance->c78_AL_TYPE == c78_const_TYPE_GT) != 0U) != 0U);
      if (c78_c_out) {
        chartInstance->c78_JITTransitionAnimation[69U] = 1U;
        chartInstance->c78_JITTransitionAnimation[82U] = 1U;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 252U, 2, 12, 290U, (*chartInstance->c78_IN_INDEX)[0],
           0, 799)] = false;
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 252U, 33, 12, 314U, (*chartInstance->c78_IN_INDEX)
           [1], 0, 499)] = chartInstance->c78_SAFETY_OUTPUT;
        sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
          (chartInstance->S, 252U, 76, 12, 347U, (*chartInstance->c78_IN_INDEX)
           [2], 0, 129)] = false;
        sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
          (chartInstance->S, 252U, 107, 12, 351U, (*chartInstance->c78_IN_INDEX)
           [3], 0, 149)] = false;
        sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
          (chartInstance->S, 252U, 138, 12, 332U, (*chartInstance->c78_IN_INDEX)
           [4], 0, 19)] = false;
        sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 252U, 169, 12, 334U, (*chartInstance->c78_IN_INDEX)
           [5], 0, 199)] = false;
        c78_guard4 = true;
      } else {
        chartInstance->c78_JITTransitionAnimation[70U] = 1U;
        c78_d_out = covrtTransitionDecUpdateFcn(chartInstance->c78_covrtInstance,
          5U, 71U, 0U, covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U,
          71U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c78_covrtInstance, 5U, 71U, 0U, (real_T)
           chartInstance->c78_AL_TYPE, (real_T)c78_const_TYPE_PT, 0, 0U,
           chartInstance->c78_AL_TYPE == c78_const_TYPE_PT) != 0U) != 0U);
        if (c78_d_out) {
          chartInstance->c78_JITTransitionAnimation[71U] = 1U;
          chartInstance->c78_JITTransitionAnimation[83U] = 1U;
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 253U, 2, 12, 290U, (*chartInstance->c78_IN_INDEX)
             [0], 0, 799)] = false;
          sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
            (chartInstance->S, 253U, 33, 12, 314U, (*chartInstance->c78_IN_INDEX)
             [1], 0, 499)] = false;
          sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
            (chartInstance->S, 253U, 64, 12, 347U, (*chartInstance->c78_IN_INDEX)
             [2], 0, 129)] = chartInstance->c78_SAFETY_OUTPUT;
          sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
            (chartInstance->S, 253U, 107, 12, 351U,
             (*chartInstance->c78_IN_INDEX)[3], 0, 149)] = false;
          sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
            (chartInstance->S, 253U, 138, 12, 332U,
             (*chartInstance->c78_IN_INDEX)[4], 0, 19)] = false;
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
            (chartInstance->S, 253U, 169, 12, 334U,
             (*chartInstance->c78_IN_INDEX)[5], 0, 199)] = false;
          c78_guard3 = true;
        } else {
          chartInstance->c78_JITTransitionAnimation[72U] = 1U;
          c78_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c78_covrtInstance, 5U, 73U, 0U, covrtCondUpdateFcn
             (chartInstance->c78_covrtInstance, 5U, 73U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c78_covrtInstance, 5U,
               73U, 0U, (real_T)chartInstance->c78_AL_TYPE, (real_T)
               c78_const_TYPE_SD, 0, 0U, chartInstance->c78_AL_TYPE ==
               c78_const_TYPE_SD) != 0U) != 0U);
          if (c78_e_out) {
            chartInstance->c78_JITTransitionAnimation[73U] = 1U;
            chartInstance->c78_JITTransitionAnimation[84U] = 1U;
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
              (chartInstance->S, 254U, 2, 12, 290U,
               (*chartInstance->c78_IN_INDEX)[0], 0, 799)] = false;
            sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
              (chartInstance->S, 254U, 33, 12, 314U,
               (*chartInstance->c78_IN_INDEX)[1], 0, 499)] = false;
            sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
              (chartInstance->S, 254U, 64, 12, 347U,
               (*chartInstance->c78_IN_INDEX)[2], 0, 129)] = false;
            sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
              (chartInstance->S, 254U, 95, 12, 351U,
               (*chartInstance->c78_IN_INDEX)[3], 0, 149)] =
              chartInstance->c78_SAFETY_OUTPUT;
            sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
              (chartInstance->S, 254U, 138, 12, 332U,
               (*chartInstance->c78_IN_INDEX)[4], 0, 19)] = false;
            sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
              (chartInstance->S, 254U, 169, 12, 334U,
               (*chartInstance->c78_IN_INDEX)[5], 0, 199)] = false;
            c78_guard2 = true;
          } else {
            chartInstance->c78_JITTransitionAnimation[74U] = 1U;
            c78_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c78_covrtInstance, 5U, 75U, 0U, covrtCondUpdateFcn
               (chartInstance->c78_covrtInstance, 5U, 75U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c78_covrtInstance, 5U,
                 75U, 0U, (real_T)chartInstance->c78_AL_TYPE, (real_T)
                 c78_const_TYPE_LL, 0, 0U, chartInstance->c78_AL_TYPE ==
                 c78_const_TYPE_LL) != 0U) != 0U);
            if (c78_f_out) {
              chartInstance->c78_JITTransitionAnimation[75U] = 1U;
              chartInstance->c78_JITTransitionAnimation[85U] = 1U;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 255U, 2, 12, 290U,
                 (*chartInstance->c78_IN_INDEX)[0], 0, 799)] = false;
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                (chartInstance->S, 255U, 33, 12, 314U,
                 (*chartInstance->c78_IN_INDEX)[1], 0, 499)] = false;
              sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
                (chartInstance->S, 255U, 64, 12, 347U,
                 (*chartInstance->c78_IN_INDEX)[2], 0, 129)] = false;
              sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
                (chartInstance->S, 255U, 95, 12, 351U,
                 (*chartInstance->c78_IN_INDEX)[3], 0, 149)] = false;
              sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
                (chartInstance->S, 255U, 126, 12, 332U,
                 (*chartInstance->c78_IN_INDEX)[4], 0, 19)] =
                chartInstance->c78_SAFETY_OUTPUT;
              sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
                (chartInstance->S, 255U, 169, 12, 334U,
                 (*chartInstance->c78_IN_INDEX)[5], 0, 199)] = false;
              c78_guard1 = true;
            } else {
              chartInstance->c78_JITTransitionAnimation[76U] = 1U;
              c78_g_out = covrtTransitionDecUpdateFcn
                (chartInstance->c78_covrtInstance, 5U, 77U, 0U,
                 covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 77U, 0,
                                    (boolean_T)covrtRelationalopUpdateFcn
                                    (chartInstance->c78_covrtInstance, 5U, 77U,
                   0U, (real_T)chartInstance->c78_AL_TYPE, (real_T)
                   c78_const_TYPE_LR, 0, 0U, chartInstance->c78_AL_TYPE ==
                   c78_const_TYPE_LR) != 0U) != 0U);
              if (c78_g_out) {
                chartInstance->c78_JITTransitionAnimation[77U] = 1U;
                chartInstance->c78_JITTransitionAnimation[86U] = 1U;
                sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                  (chartInstance->S, 256U, 2, 12, 290U,
                   (*chartInstance->c78_IN_INDEX)[0], 0, 799)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                  (chartInstance->S, 256U, 33, 12, 314U,
                   (*chartInstance->c78_IN_INDEX)[1], 0, 499)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
                  (chartInstance->S, 256U, 64, 12, 347U,
                   (*chartInstance->c78_IN_INDEX)[2], 0, 129)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
                  (chartInstance->S, 256U, 95, 12, 351U,
                   (*chartInstance->c78_IN_INDEX)[3], 0, 149)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
                  (chartInstance->S, 256U, 126, 12, 332U,
                   (*chartInstance->c78_IN_INDEX)[4], 0, 19)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
                  (chartInstance->S, 256U, 157, 12, 334U,
                   (*chartInstance->c78_IN_INDEX)[5], 0, 199)] =
                  chartInstance->c78_SAFETY_OUTPUT;
                chartInstance->c78_JITTransitionAnimation[92U] = 1U;
              } else {
                chartInstance->c78_JITTransitionAnimation[78U] = 1U;
                sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                  (chartInstance->S, 241U, 2, 12, 290U,
                   (*chartInstance->c78_IN_INDEX)[0], 0, 799)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                  (chartInstance->S, 241U, 33, 12, 314U,
                   (*chartInstance->c78_IN_INDEX)[1], 0, 499)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
                  (chartInstance->S, 241U, 64, 12, 347U,
                   (*chartInstance->c78_IN_INDEX)[2], 0, 129)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
                  (chartInstance->S, 241U, 95, 12, 351U,
                   (*chartInstance->c78_IN_INDEX)[3], 0, 149)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
                  (chartInstance->S, 241U, 126, 12, 332U,
                   (*chartInstance->c78_IN_INDEX)[4], 0, 19)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
                  (chartInstance->S, 241U, 157, 12, 334U,
                   (*chartInstance->c78_IN_INDEX)[5], 0, 199)] = false;
              }
            }
          }
        }
      }
    }

    if (c78_guard4) {
      chartInstance->c78_JITTransitionAnimation[88U] = 1U;
      c78_guard3 = true;
    }

    if (c78_guard3) {
      chartInstance->c78_JITTransitionAnimation[89U] = 1U;
      c78_guard2 = true;
    }

    if (c78_guard2) {
      chartInstance->c78_JITTransitionAnimation[90U] = 1U;
      c78_guard1 = true;
    }

    if (c78_guard1) {
      chartInstance->c78_JITTransitionAnimation[91U] = 1U;
      chartInstance->c78_JITTransitionAnimation[92U] = 1U;
    }

    chartInstance->c78_JITTransitionAnimation[79U] = 1U;
  } else {
    chartInstance->c78_JITTransitionAnimation[65U] = 1U;
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 213U, 2, 12, 290U, (*chartInstance->c78_IN_INDEX)[0], 0,
       799)] = false;
    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 213U, 33, 12, 314U, (*chartInstance->c78_IN_INDEX)[1],
       0, 499)] = false;
    sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
      (chartInstance->S, 213U, 64, 12, 347U, (*chartInstance->c78_IN_INDEX)[2],
       0, 129)] = false;
    sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
      (chartInstance->S, 213U, 95, 12, 351U, (*chartInstance->c78_IN_INDEX)[3],
       0, 149)] = false;
    sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
      (chartInstance->S, 213U, 126, 12, 332U, (*chartInstance->c78_IN_INDEX)[4],
       0, 19)] = false;
    sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
      (chartInstance->S, 213U, 157, 12, 334U, (*chartInstance->c78_IN_INDEX)[5],
       0, 199)] = false;
  }

  chartInstance->c78_JITTransitionAnimation[80U] = 1U;
}

static void c78_b_enter_internal_RUN(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c78_out;
  boolean_T c78_temp;
  chartInstance->c78_JITTransitionAnimation[6U] = 1U;
  c78_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 7U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c78_covrtInstance, 5U,
    7U, 0U, (real_T)chartInstance->c78_TYPE, 0.0, 0, 1U, chartInstance->c78_TYPE
    != 0) != 0U);
  if (c78_temp) {
    c78_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 7U, 1,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c78_covrtInstance, 5U,
      7U, 1U, (real_T)chartInstance->c78_TYPE, 13.0, 0, 2U,
      chartInstance->c78_TYPE < 13) != 0U);
  }

  c78_out = covrtTransitionDecUpdateFcn(chartInstance->c78_covrtInstance, 5U, 7U,
    0U, c78_temp != 0U);
  if (c78_out) {
    chartInstance->c78_JITTransitionAnimation[7U] = 1U;
    chartInstance->c78_JITTransitionAnimation[5U] = 1U;
    chartInstance->c78_EN_SAFETY = (real_T)c78_const_ACTIVATE;
    covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 663U,
                      chartInstance->c78_EN_SAFETY);
    chartInstance->c78_JITTransitionAnimation[9U] = 1U;
  } else {
    chartInstance->c78_JITTransitionAnimation[4U] = 1U;
    chartInstance->c78_EN_SAFETY = (real_T)c78_const_DEACTIVATE;
    covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 663U,
                      chartInstance->c78_EN_SAFETY);
  }

  chartInstance->c78_JITTransitionAnimation[8U] = 1U;
}

static void c78_c_enter_internal_RUN(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c78_b_out;
  boolean_T c78_b_temp;
  boolean_T c78_c_out;
  boolean_T c78_c_temp;
  boolean_T c78_d_out;
  boolean_T c78_d_temp;
  boolean_T c78_e_out;
  boolean_T c78_e_temp;
  boolean_T c78_f_out;
  boolean_T c78_f_temp;
  boolean_T c78_g_out;
  boolean_T c78_g_temp;
  boolean_T c78_guard1;
  boolean_T c78_guard2;
  boolean_T c78_guard3;
  boolean_T c78_guard4;
  boolean_T c78_guard5;
  boolean_T c78_out;
  boolean_T c78_temp;
  chartInstance->c78_JITTransitionAnimation[1U] = 1U;
  c78_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 10U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c78_covrtInstance, 5U,
    10U, 0U, (real_T)chartInstance->c78_TYPE, 0.0, 0, 1U,
    chartInstance->c78_TYPE != 0) != 0U);
  if (c78_temp) {
    c78_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 10U, 1,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c78_covrtInstance, 5U,
      10U, 1U, (real_T)chartInstance->c78_TYPE, 13.0, 0, 2U,
      chartInstance->c78_TYPE < 13) != 0U);
  }

  c78_out = covrtTransitionDecUpdateFcn(chartInstance->c78_covrtInstance, 5U,
    10U, 0U, c78_temp != 0U);
  c78_guard1 = false;
  c78_guard2 = false;
  c78_guard3 = false;
  c78_guard4 = false;
  c78_guard5 = false;
  if (c78_out) {
    chartInstance->c78_JITTransitionAnimation[10U] = 1U;
    chartInstance->c78_JITTransitionAnimation[12U] = 1U;
    c78_b_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 13U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c78_covrtInstance, 5U,
      13U, 0U, (real_T)chartInstance->c78_TYPE, 1.0, 0, 0U,
      chartInstance->c78_TYPE == 1) != 0U);
    if (!c78_b_temp) {
      c78_b_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 13U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c78_covrtInstance, 5U, 13U, 1U, (real_T)
         chartInstance->c78_TYPE, 2.0, 0, 0U, chartInstance->c78_TYPE == 2) !=
        0U);
    }

    c78_b_out = covrtTransitionDecUpdateFcn(chartInstance->c78_covrtInstance, 5U,
      13U, 0U, c78_b_temp != 0U);
    if (c78_b_out) {
      chartInstance->c78_JITTransitionAnimation[13U] = 1U;
      chartInstance->c78_JITTransitionAnimation[28U] = 1U;
      chartInstance->c78_AL_TYPE = c78_const_TYPE_AL;
      covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 658U, (real_T)
                        chartInstance->c78_AL_TYPE);
      chartInstance->c78_JITTransitionAnimation[34U] = 1U;
      c78_guard5 = true;
    } else {
      chartInstance->c78_JITTransitionAnimation[14U] = 1U;
      c78_c_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 15U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c78_covrtInstance, 5U, 15U, 0U, (real_T)
         chartInstance->c78_TYPE, 3.0, 0, 0U, chartInstance->c78_TYPE == 3) !=
        0U);
      if (!c78_c_temp) {
        c78_c_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U,
          15U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c78_covrtInstance, 5U, 15U, 1U, (real_T)
           chartInstance->c78_TYPE, 4.0, 0, 0U, chartInstance->c78_TYPE == 4) !=
          0U);
      }

      c78_c_out = covrtTransitionDecUpdateFcn(chartInstance->c78_covrtInstance,
        5U, 15U, 0U, c78_c_temp != 0U);
      if (c78_c_out) {
        chartInstance->c78_JITTransitionAnimation[15U] = 1U;
        chartInstance->c78_JITTransitionAnimation[29U] = 1U;
        chartInstance->c78_AL_TYPE = c78_const_TYPE_GT;
        covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 658U, (real_T)
                          chartInstance->c78_AL_TYPE);
        c78_guard5 = true;
      } else {
        chartInstance->c78_JITTransitionAnimation[16U] = 1U;
        c78_d_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U,
          17U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c78_covrtInstance, 5U, 17U, 0U, (real_T)
           chartInstance->c78_TYPE, 5.0, 0, 0U, chartInstance->c78_TYPE == 5) !=
          0U);
        if (!c78_d_temp) {
          c78_d_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U,
            17U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c78_covrtInstance, 5U, 17U, 1U, (real_T)
             chartInstance->c78_TYPE, 6.0, 0, 0U, chartInstance->c78_TYPE == 6)
            != 0U);
        }

        c78_d_out = covrtTransitionDecUpdateFcn(chartInstance->c78_covrtInstance,
          5U, 17U, 0U, c78_d_temp != 0U);
        if (c78_d_out) {
          chartInstance->c78_JITTransitionAnimation[17U] = 1U;
          chartInstance->c78_JITTransitionAnimation[30U] = 1U;
          chartInstance->c78_AL_TYPE = c78_const_TYPE_PT;
          covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 658U, (real_T)
                            chartInstance->c78_AL_TYPE);
          c78_guard4 = true;
        } else {
          chartInstance->c78_JITTransitionAnimation[18U] = 1U;
          c78_e_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U,
            19U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c78_covrtInstance, 5U, 19U, 0U, (real_T)
             chartInstance->c78_TYPE, 7.0, 0, 0U, chartInstance->c78_TYPE == 7)
            != 0U);
          if (!c78_e_temp) {
            c78_e_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U,
              19U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c78_covrtInstance, 5U, 19U, 1U, (real_T)
               chartInstance->c78_TYPE, 8.0, 0, 0U, chartInstance->c78_TYPE == 8)
              != 0U);
          }

          c78_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c78_covrtInstance, 5U, 19U, 0U, c78_e_temp != 0U);
          if (c78_e_out) {
            chartInstance->c78_JITTransitionAnimation[19U] = 1U;
            chartInstance->c78_JITTransitionAnimation[31U] = 1U;
            chartInstance->c78_AL_TYPE = c78_const_TYPE_SD;
            covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 658U, (real_T)
                              chartInstance->c78_AL_TYPE);
            c78_guard3 = true;
          } else {
            chartInstance->c78_JITTransitionAnimation[20U] = 1U;
            c78_f_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U,
              21U, 0, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c78_covrtInstance, 5U, 21U, 0U, (real_T)
               chartInstance->c78_TYPE, 9.0, 0, 0U, chartInstance->c78_TYPE == 9)
              != 0U);
            if (!c78_f_temp) {
              c78_f_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance,
                5U, 21U, 1, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c78_covrtInstance, 5U, 21U, 1U, (real_T)
                 chartInstance->c78_TYPE, 10.0, 0, 0U, chartInstance->c78_TYPE ==
                 10) != 0U);
            }

            c78_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c78_covrtInstance, 5U, 21U, 0U, c78_f_temp != 0U);
            if (c78_f_out) {
              chartInstance->c78_JITTransitionAnimation[21U] = 1U;
              chartInstance->c78_JITTransitionAnimation[32U] = 1U;
              chartInstance->c78_AL_TYPE = c78_const_TYPE_LL;
              covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 658U, (real_T)
                                chartInstance->c78_AL_TYPE);
              c78_guard2 = true;
            } else {
              chartInstance->c78_JITTransitionAnimation[22U] = 1U;
              c78_g_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance,
                5U, 23U, 0, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c78_covrtInstance, 5U, 23U, 0U, (real_T)
                 chartInstance->c78_TYPE, 11.0, 0, 0U, chartInstance->c78_TYPE ==
                 11) != 0U);
              if (!c78_g_temp) {
                c78_g_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance,
                  5U, 23U, 1, (boolean_T)covrtRelationalopUpdateFcn
                  (chartInstance->c78_covrtInstance, 5U, 23U, 1U, (real_T)
                   chartInstance->c78_TYPE, 12.0, 0, 0U, chartInstance->c78_TYPE
                   == 12) != 0U);
              }

              c78_g_out = covrtTransitionDecUpdateFcn
                (chartInstance->c78_covrtInstance, 5U, 23U, 0U, c78_g_temp != 0U);
              if (c78_g_out) {
                chartInstance->c78_JITTransitionAnimation[23U] = 1U;
                chartInstance->c78_JITTransitionAnimation[33U] = 1U;
                chartInstance->c78_AL_TYPE = c78_const_TYPE_LR;
                covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 658U,
                                  (real_T)chartInstance->c78_AL_TYPE);
                chartInstance->c78_JITTransitionAnimation[39U] = 1U;
              } else {
                chartInstance->c78_JITTransitionAnimation[24U] = 1U;
                chartInstance->c78_JITTransitionAnimation[25U] = 1U;
                c78_guard1 = true;
              }
            }
          }
        }
      }
    }
  } else {
    chartInstance->c78_JITTransitionAnimation[2U] = 1U;
    c78_guard1 = true;
  }

  if (c78_guard5) {
    chartInstance->c78_JITTransitionAnimation[35U] = 1U;
    c78_guard4 = true;
  }

  if (c78_guard4) {
    chartInstance->c78_JITTransitionAnimation[36U] = 1U;
    c78_guard3 = true;
  }

  if (c78_guard3) {
    chartInstance->c78_JITTransitionAnimation[37U] = 1U;
    c78_guard2 = true;
  }

  if (c78_guard2) {
    chartInstance->c78_JITTransitionAnimation[38U] = 1U;
    chartInstance->c78_JITTransitionAnimation[39U] = 1U;
  }

  if (c78_guard1) {
    chartInstance->c78_JITTransitionAnimation[26U] = 1U;
    chartInstance->c78_AL_TYPE = c78_const_TYPE_NONE;
    covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 658U, (real_T)
                      chartInstance->c78_AL_TYPE);
  }

  chartInstance->c78_JITTransitionAnimation[27U] = 1U;
}

static void c78_d_enter_internal_RUN(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c78_i;
  boolean_T c78_b_out;
  boolean_T c78_covSaturation;
  boolean_T c78_out;
  boolean_T c78_temp;
  chartInstance->c78_JITTransitionAnimation[43U] = 1U;
  c78_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 44U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c78_covrtInstance, 5U,
    44U, 0U, (real_T)chartInstance->c78_TYPE, 0.0, 0, 1U,
    chartInstance->c78_TYPE != 0) != 0U);
  if (c78_temp) {
    c78_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 44U, 1,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c78_covrtInstance, 5U,
      44U, 1U, (real_T)chartInstance->c78_TYPE, 13.0, 0, 2U,
      chartInstance->c78_TYPE < 13) != 0U);
  }

  c78_out = covrtTransitionDecUpdateFcn(chartInstance->c78_covrtInstance, 5U,
    44U, 0U, c78_temp != 0U);
  if (c78_out) {
    chartInstance->c78_JITTransitionAnimation[44U] = 1U;
    chartInstance->c78_JITTransitionAnimation[11U] = 1U;
    c78_i = c78__s32_mod__(chartInstance, (int32_T)chartInstance->c78_TYPE, 2, 0,
      85U, 17, 2);
    c78_covSaturation = false;
    if (c78_i > 32767) {
      c78_covSaturation = true;
      c78_i = 32767;
      sf_data_saturate_error(chartInstance->S, 85U, 17, 2);
    } else if (c78_i < -32768) {
      c78_covSaturation = true;
      c78_i = -32768;
      sf_data_saturate_error(chartInstance->S, 85U, 17, 2);
    }

    covrtSaturationUpdateFcn(chartInstance->c78_covrtInstance, 5, 11, 0, 0,
      c78_covSaturation);
    chartInstance->c78_CONT_CHK = (int16_T)c78_i;
    covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 659U, (real_T)
                      chartInstance->c78_CONT_CHK);
    c78_b_out = covrtTransitionDecUpdateFcn(chartInstance->c78_covrtInstance, 5U,
      40U, 0U, covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 40U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c78_covrtInstance, 5U,
      40U, 0U, (real_T)chartInstance->c78_CONT_CHK, 1.0, 0, 0U,
      chartInstance->c78_CONT_CHK == 1) != 0U) != 0U);
    if (c78_b_out) {
      chartInstance->c78_JITTransitionAnimation[40U] = 1U;
      chartInstance->c78_JITTransitionAnimation[42U] = 1U;
      chartInstance->c78_CONT_TYPE = c78_const_NO;
      covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 660U, (real_T)
                        chartInstance->c78_CONT_TYPE);
      chartInstance->c78_JITTransitionAnimation[47U] = 1U;
    } else {
      chartInstance->c78_JITTransitionAnimation[41U] = 1U;
      chartInstance->c78_CONT_TYPE = c78_const_NC;
      covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 660U, (real_T)
                        chartInstance->c78_CONT_TYPE);
    }

    chartInstance->c78_JITTransitionAnimation[46U] = 1U;
  } else {
    chartInstance->c78_JITTransitionAnimation[45U] = 1U;
    chartInstance->c78_CONT_TYPE = c78_const_NO;
    covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 660U, (real_T)
                      chartInstance->c78_CONT_TYPE);
  }

  chartInstance->c78_JITTransitionAnimation[48U] = 1U;
  sECU_baseline_SLocalData.m_m_L_DEBUG[1] = (real_T)chartInstance->c78_CONT_TYPE;
}

static void c78_enter_atomic_RUN(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c78_TYPE = *chartInstance->c78_IN_TYPE;
  covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 665U, (real_T)
                    chartInstance->c78_TYPE);
  chartInstance->c78_DI_DELAY = *chartInstance->c78_IN_DELAY;
  covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 662U,
                    chartInstance->c78_DI_DELAY);
  chartInstance->c78_DI_CONF = (real_T)*chartInstance->c78_IN_DI;
  covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 661U,
                    chartInstance->c78_DI_CONF);
  sECU_baseline_SLocalData.m_m_L_DEBUG[3] = chartInstance->c78_DI_CONF;
}

const mxArray *sf_c78_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c78_nameCaptureInfo = NULL;
  c78_nameCaptureInfo = NULL;
  sf_mex_assign(&c78_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c78_nameCaptureInfo;
}

static void c78_broadcast_Timer_c78_ECU_baseline_S
  (SFc78_ECU_baseline_SInstanceStruct *chartInstance)
{
  boolean_T c78_b_out;
  boolean_T c78_b_temp;
  boolean_T c78_c_out;
  boolean_T c78_c_temp;
  boolean_T c78_d_out;
  boolean_T c78_d_temp;
  boolean_T c78_out;
  boolean_T c78_temp;
  chartInstance->c78_sfEvent = c78_event_Timer;
  if (chartInstance->c78_is_active_c78_ECU_baseline_S == 0U) {
    chartInstance->c78_is_active_c78_ECU_baseline_S = 1U;
    chartInstance->c78_is_active_CONF_DI = 1U;
    chartInstance->c78_is_active_CONF_DI_SAFETY_FUNC = 1U;
    chartInstance->c78_is_active_SAFETY_FUNC = 1U;
    chartInstance->c78_JITTransitionAnimation[3U] = 1U;
    chartInstance->c78_is_SAFETY_FUNC = c78_IN_INIT;
    chartInstance->c78_SAFETY_OUTPUT = false;
    covrtSigUpdateFcn(chartInstance->c78_covrtInstance, 664U, (real_T)
                      chartInstance->c78_SAFETY_OUTPUT);
    sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 0.0;
    chartInstance->c78_is_active_SAFETY_FUNC_OUTPUT = 1U;
    chartInstance->c78_JITTransitionAnimation[106U] = 1U;
    chartInstance->c78_is_SAFETY_FUNC_OUTPUT = c78_IN_RUN;
    chartInstance->c78_temporalCounter_i6 = 0U;
    c78_enter_internal_RUN(chartInstance);
    chartInstance->c78_is_active_CHECK_PARAM = 1U;
    chartInstance->c78_is_active_UPDATE_EN_PARAM = 1U;
    chartInstance->c78_JITTransitionAnimation[97U] = 1U;
    chartInstance->c78_is_UPDATE_EN_PARAM = c78_IN_RUN;
    chartInstance->c78_temporalCounter_i2 = 0U;
    c78_b_enter_internal_RUN(chartInstance);
    chartInstance->c78_is_active_UPDATE_AL_TYPE = 1U;
    chartInstance->c78_JITTransitionAnimation[100U] = 1U;
    chartInstance->c78_is_UPDATE_AL_TYPE = c78_IN_RUN;
    chartInstance->c78_temporalCounter_i3 = 0U;
    c78_c_enter_internal_RUN(chartInstance);
    chartInstance->c78_is_active_UPDATE_CONT_TYPE = 1U;
    chartInstance->c78_JITTransitionAnimation[103U] = 1U;
    chartInstance->c78_is_UPDATE_CONT_TYPE = c78_IN_RUN;
    chartInstance->c78_temporalCounter_i4 = 0U;
    c78_d_enter_internal_RUN(chartInstance);
    chartInstance->c78_is_active_UPDATE_PARAM = 1U;
    chartInstance->c78_JITTransitionAnimation[0U] = 1U;
    chartInstance->c78_is_UPDATE_PARAM = c78_IN_RUN;
    chartInstance->c78_temporalCounter_i1 = 0U;
    c78_enter_atomic_RUN(chartInstance);
  } else {
    c78_CONF_DI(chartInstance);
    sf_temporal_value_range_check_min(chartInstance->S, 272U, 1.0, 0.0);
    c78_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 98U, 0,
      (chartInstance->c78_sfEvent == c78_event_Timer) != 0U);
    if (c78_temp) {
      c78_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 98U, 1,
        (chartInstance->c78_temporalCounter_i2 >= 1) != 0U);
    }

    c78_out = covrtTransitionDecUpdateFcn(chartInstance->c78_covrtInstance, 5U,
      98U, 0U, c78_temp != 0U);
    if (c78_out) {
      chartInstance->c78_JITTransitionAnimation[98U] = 1U;
      chartInstance->c78_JITTransitionAnimation[99U] = 1U;
      chartInstance->c78_is_UPDATE_EN_PARAM = c78_IN_NO_ACTIVE_CHILD;
      chartInstance->c78_is_UPDATE_EN_PARAM = c78_IN_RUN;
      chartInstance->c78_temporalCounter_i2 = 0U;
      c78_b_enter_internal_RUN(chartInstance);
    }

    sf_temporal_value_range_check_min(chartInstance->S, 278U, 1.0, 0.0);
    c78_b_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 101U,
      0, (chartInstance->c78_sfEvent == c78_event_Timer) != 0U);
    if (c78_b_temp) {
      c78_b_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 101U,
        1, (chartInstance->c78_temporalCounter_i3 >= 1) != 0U);
    }

    c78_b_out = covrtTransitionDecUpdateFcn(chartInstance->c78_covrtInstance, 5U,
      101U, 0U, c78_b_temp != 0U);
    if (c78_b_out) {
      chartInstance->c78_JITTransitionAnimation[101U] = 1U;
      chartInstance->c78_JITTransitionAnimation[102U] = 1U;
      chartInstance->c78_is_UPDATE_AL_TYPE = c78_IN_NO_ACTIVE_CHILD;
      chartInstance->c78_is_UPDATE_AL_TYPE = c78_IN_RUN;
      chartInstance->c78_temporalCounter_i3 = 0U;
      c78_c_enter_internal_RUN(chartInstance);
    }

    sf_temporal_value_range_check_min(chartInstance->S, 283U, 1.0, 0.0);
    c78_c_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 104U,
      0, (chartInstance->c78_sfEvent == c78_event_Timer) != 0U);
    if (c78_c_temp) {
      c78_c_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 104U,
        1, (chartInstance->c78_temporalCounter_i4 >= 1) != 0U);
    }

    c78_c_out = covrtTransitionDecUpdateFcn(chartInstance->c78_covrtInstance, 5U,
      104U, 0U, c78_c_temp != 0U);
    if (c78_c_out) {
      chartInstance->c78_JITTransitionAnimation[104U] = 1U;
      chartInstance->c78_JITTransitionAnimation[105U] = 1U;
      chartInstance->c78_is_UPDATE_CONT_TYPE = c78_IN_NO_ACTIVE_CHILD;
      chartInstance->c78_is_UPDATE_CONT_TYPE = c78_IN_RUN;
      chartInstance->c78_temporalCounter_i4 = 0U;
      c78_d_enter_internal_RUN(chartInstance);
    }

    sf_temporal_value_range_check_min(chartInstance->S, 268U, 1.0, 0.0);
    c78_d_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 95U, 0,
      (chartInstance->c78_sfEvent == c78_event_Timer) != 0U);
    if (c78_d_temp) {
      c78_d_temp = covrtCondUpdateFcn(chartInstance->c78_covrtInstance, 5U, 95U,
        1, (chartInstance->c78_temporalCounter_i1 >= 1) != 0U);
    }

    c78_d_out = covrtTransitionDecUpdateFcn(chartInstance->c78_covrtInstance, 5U,
      95U, 0U, c78_d_temp != 0U);
    if (c78_d_out) {
      chartInstance->c78_JITTransitionAnimation[95U] = 1U;
      chartInstance->c78_JITTransitionAnimation[96U] = 1U;
      chartInstance->c78_is_UPDATE_PARAM = c78_IN_NO_ACTIVE_CHILD;
      chartInstance->c78_is_UPDATE_PARAM = c78_IN_RUN;
      chartInstance->c78_temporalCounter_i1 = 0U;
      c78_enter_atomic_RUN(chartInstance);
    }
  }
}

static int16_T c78_emlrt_marshallIn(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c78_b_AL_TYPE, const char_T *c78_identifier)
{
  emlrtMsgIdentifier c78_thisId;
  int16_T c78_y;
  c78_thisId.fIdentifier = (const char_T *)c78_identifier;
  c78_thisId.fParent = NULL;
  c78_thisId.bParentIsCell = false;
  c78_y = c78_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c78_b_AL_TYPE),
    &c78_thisId);
  sf_mex_destroy(&c78_b_AL_TYPE);
  return c78_y;
}

static int16_T c78_b_emlrt_marshallIn(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c78_u, const emlrtMsgIdentifier *c78_parentId)
{
  int16_T c78_i;
  int16_T c78_y;
  (void)chartInstance;
  sf_mex_import(c78_parentId, sf_mex_dup(c78_u), &c78_i, 1, 4, 0U, 0, 0U, 0);
  c78_y = c78_i;
  sf_mex_destroy(&c78_u);
  return c78_y;
}

static boolean_T c78_c_emlrt_marshallIn(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c78_b_CONT_TYPE, const char_T *c78_identifier)
{
  emlrtMsgIdentifier c78_thisId;
  boolean_T c78_y;
  c78_thisId.fIdentifier = (const char_T *)c78_identifier;
  c78_thisId.fParent = NULL;
  c78_thisId.bParentIsCell = false;
  c78_y = c78_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c78_b_CONT_TYPE),
    &c78_thisId);
  sf_mex_destroy(&c78_b_CONT_TYPE);
  return c78_y;
}

static boolean_T c78_d_emlrt_marshallIn(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c78_u, const emlrtMsgIdentifier *c78_parentId)
{
  boolean_T c78_b;
  boolean_T c78_y;
  (void)chartInstance;
  sf_mex_import(c78_parentId, sf_mex_dup(c78_u), &c78_b, 1, 11, 0U, 0, 0U, 0);
  c78_y = c78_b;
  sf_mex_destroy(&c78_u);
  return c78_y;
}

static real_T c78_e_emlrt_marshallIn(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c78_b_DI_CONF, const char_T *c78_identifier)
{
  emlrtMsgIdentifier c78_thisId;
  real_T c78_y;
  c78_thisId.fIdentifier = (const char_T *)c78_identifier;
  c78_thisId.fParent = NULL;
  c78_thisId.bParentIsCell = false;
  c78_y = c78_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c78_b_DI_CONF),
    &c78_thisId);
  sf_mex_destroy(&c78_b_DI_CONF);
  return c78_y;
}

static real_T c78_f_emlrt_marshallIn(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c78_u, const emlrtMsgIdentifier *c78_parentId)
{
  real_T c78_d;
  real_T c78_y;
  (void)chartInstance;
  sf_mex_import(c78_parentId, sf_mex_dup(c78_u), &c78_d, 1, 0, 0U, 0, 0U, 0);
  c78_y = c78_d;
  sf_mex_destroy(&c78_u);
  return c78_y;
}

static uint8_T c78_g_emlrt_marshallIn(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c78_b_is_active_c78_ECU_baseline_S, const
  char_T *c78_identifier)
{
  emlrtMsgIdentifier c78_thisId;
  uint8_T c78_y;
  c78_thisId.fIdentifier = (const char_T *)c78_identifier;
  c78_thisId.fParent = NULL;
  c78_thisId.bParentIsCell = false;
  c78_y = c78_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c78_b_is_active_c78_ECU_baseline_S), &c78_thisId);
  sf_mex_destroy(&c78_b_is_active_c78_ECU_baseline_S);
  return c78_y;
}

static uint8_T c78_h_emlrt_marshallIn(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c78_u, const emlrtMsgIdentifier *c78_parentId)
{
  uint8_T c78_b_u;
  uint8_T c78_y;
  (void)chartInstance;
  sf_mex_import(c78_parentId, sf_mex_dup(c78_u), &c78_b_u, 1, 3, 0U, 0, 0U, 0);
  c78_y = c78_b_u;
  sf_mex_destroy(&c78_u);
  return c78_y;
}

static uint32_T c78_i_emlrt_marshallIn(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c78_b_is_UPDATE_PARAM, const char_T
  *c78_identifier)
{
  emlrtMsgIdentifier c78_thisId;
  uint32_T c78_y;
  c78_thisId.fIdentifier = (const char_T *)c78_identifier;
  c78_thisId.fParent = NULL;
  c78_thisId.bParentIsCell = false;
  c78_y = c78_j_emlrt_marshallIn(chartInstance, sf_mex_dup(c78_b_is_UPDATE_PARAM),
    &c78_thisId);
  sf_mex_destroy(&c78_b_is_UPDATE_PARAM);
  return c78_y;
}

static uint32_T c78_j_emlrt_marshallIn(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c78_u, const emlrtMsgIdentifier *c78_parentId)
{
  uint32_T c78_b_u;
  uint32_T c78_y;
  (void)chartInstance;
  sf_mex_import(c78_parentId, sf_mex_dup(c78_u), &c78_b_u, 1, 7, 0U, 0, 0U, 0);
  c78_y = c78_b_u;
  sf_mex_destroy(&c78_u);
  return c78_y;
}

static const mxArray *c78_k_emlrt_marshallIn(SFc78_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c78_b_setSimStateSideEffectsInfo, const char_T
  *c78_identifier)
{
  emlrtMsgIdentifier c78_thisId;
  const mxArray *c78_y = NULL;
  c78_y = NULL;
  c78_thisId.fIdentifier = (const char_T *)c78_identifier;
  c78_thisId.fParent = NULL;
  c78_thisId.bParentIsCell = false;
  sf_mex_assign(&c78_y, c78_l_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c78_b_setSimStateSideEffectsInfo), &c78_thisId), true);
  sf_mex_destroy(&c78_b_setSimStateSideEffectsInfo);
  return c78_y;
}

static const mxArray *c78_l_emlrt_marshallIn(SFc78_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c78_u, const emlrtMsgIdentifier *c78_parentId)
{
  const mxArray *c78_y = NULL;
  (void)chartInstance;
  (void)c78_parentId;
  c78_y = NULL;
  sf_mex_assign(&c78_y, sf_mex_duplicatearraysafe(&c78_u), true);
  sf_mex_destroy(&c78_u);
  return c78_y;
}

static void c78_slStringInitializeDynamicBuffers
  (SFc78_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c78_init_sf_message_store_memory(SFc78_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c78_chart_data_browse_helper(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c78_ssIdNumber, const mxArray **c78_mxData, uint8_T
  *c78_isValueTooBig)
{
  real_T c78_d;
  int16_T c78_i;
  boolean_T c78_b;
  *c78_mxData = NULL;
  *c78_mxData = NULL;
  *c78_isValueTooBig = 0U;
  switch (c78_ssIdNumber) {
   case 6U:
    c78_i = *chartInstance->c78_IN_TYPE;
    sf_mex_assign(c78_mxData, sf_mex_create("mxData", &c78_i, 4, 0U, 0U, 0U, 0),
                  false);
    break;

   case 11U:
    c78_d = *chartInstance->c78_IN_DELAY;
    sf_mex_assign(c78_mxData, sf_mex_create("mxData", &c78_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 14U:
    sf_mex_assign(c78_mxData, sf_mex_create("mxData", &chartInstance->c78_TYPE,
      4, 0U, 0U, 0U, 0), false);
    break;

   case 15U:
    sf_mex_assign(c78_mxData, sf_mex_create("mxData",
      &chartInstance->c78_DI_DELAY, 0, 0U, 0U, 0U, 0), false);
    break;

   case 16U:
    sf_mex_assign(c78_mxData, sf_mex_create("mxData",
      &chartInstance->c78_SAFETY_OUTPUT, 11, 0U, 0U, 0U, 0), false);
    break;

   case 17U:
    sf_mex_assign(c78_mxData, sf_mex_create("mxData",
      &chartInstance->c78_CONT_TYPE, 11, 0U, 0U, 0U, 0), false);
    break;

   case 32U:
    c78_b = *chartInstance->c78_IN_DI;
    sf_mex_assign(c78_mxData, sf_mex_create("mxData", &c78_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 41U:
    sf_mex_assign(c78_mxData, sf_mex_create("mxData",
      &chartInstance->c78_EN_SAFETY, 0, 0U, 0U, 0U, 0), false);
    break;

   case 70U:
    sf_mex_assign(c78_mxData, sf_mex_create("mxData",
      &chartInstance->c78_ACTIVATE, 11, 0U, 0U, 0U, 0), false);
    break;

   case 71U:
    sf_mex_assign(c78_mxData, sf_mex_create("mxData",
      &chartInstance->c78_DEACTIVATE, 11, 0U, 0U, 0U, 0), false);
    break;

   case 72U:
    sf_mex_assign(c78_mxData, sf_mex_create("mxData",
      &chartInstance->c78_TYPE_NONE, 4, 0U, 0U, 0U, 0), false);
    break;

   case 73U:
    sf_mex_assign(c78_mxData, sf_mex_create("mxData",
      &chartInstance->c78_TYPE_AL, 4, 0U, 0U, 0U, 0), false);
    break;

   case 74U:
    sf_mex_assign(c78_mxData, sf_mex_create("mxData",
      &chartInstance->c78_TYPE_GT, 4, 0U, 0U, 0U, 0), false);
    break;

   case 75U:
    sf_mex_assign(c78_mxData, sf_mex_create("mxData",
      &chartInstance->c78_TYPE_PT, 4, 0U, 0U, 0U, 0), false);
    break;

   case 76U:
    sf_mex_assign(c78_mxData, sf_mex_create("mxData",
      &chartInstance->c78_TYPE_SD, 4, 0U, 0U, 0U, 0), false);
    break;

   case 77U:
    sf_mex_assign(c78_mxData, sf_mex_create("mxData",
      &chartInstance->c78_TYPE_LL, 4, 0U, 0U, 0U, 0), false);
    break;

   case 78U:
    sf_mex_assign(c78_mxData, sf_mex_create("mxData",
      &chartInstance->c78_TYPE_LR, 4, 0U, 0U, 0U, 0), false);
    break;

   case 86U:
    sf_mex_assign(c78_mxData, sf_mex_create("mxData",
      &chartInstance->c78_AL_TYPE, 4, 0U, 0U, 0U, 0), false);
    break;

   case 144U:
    sf_mex_assign(c78_mxData, sf_mex_create("mxData",
      &chartInstance->c78_CONT_CHK, 4, 0U, 0U, 0U, 0), false);
    break;

   case 155U:
    sf_mex_assign(c78_mxData, sf_mex_create("mxData", &chartInstance->c78_NO, 11,
      0U, 0U, 0U, 0), false);
    break;

   case 156U:
    sf_mex_assign(c78_mxData, sf_mex_create("mxData", &chartInstance->c78_NC, 11,
      0U, 0U, 0U, 0), false);
    break;

   case 201U:
    sf_mex_assign(c78_mxData, sf_mex_create("mxData",
      *chartInstance->c78_IN_INDEX, 6, 0U, 1U, 0U, 1, 6), false);
    break;

   case 290U:
    sf_mex_assign(c78_mxData, sf_mex_create("mxData",
      &chartInstance->c78_DI_CONF, 0, 0U, 0U, 0U, 0), false);
    break;
  }
}

static int32_T c78__s32_mod__(SFc78_ECU_baseline_SInstanceStruct *chartInstance,
  int32_T c78_b, int32_T c78_c, int32_T c78_EMLOvCount_src_loc, uint32_T
  c78_ssid_src_loc, int32_T c78_offset_src_loc, int32_T c78_length_src_loc)
{
  (void)c78_EMLOvCount_src_loc;
  if (c78_c == 0) {
    sf_data_divide_by_zero_error(chartInstance->S, 0U, 0, 0);
  }

  if ((c78_c == -1) && (c78_b < -2147483647)) {
    sf_data_overflow_error(chartInstance->S, c78_ssid_src_loc,
      c78_offset_src_loc, c78_length_src_loc);
  }

  return c78_b % c78_c;
}

static void init_dsm_address_info(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc78_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c78_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 4))[0U];
  chartInstance->c78_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c78_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c78_IN_TYPE = (int16_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c78_IN_DELAY = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c78_IN_DI = (boolean_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 2);
  chartInstance->c78_IN_INDEX = (int32_T (*)[6])ssGetInputPortSignal_wrapper
    (chartInstance->S, 3);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c78_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(4056802376U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(3815204213U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(1084106650U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(1137516784U);
}

mxArray *sf_c78_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c78_ECU_baseline_S_jit_fallback_info(void)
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

mxArray *sf_c78_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c78_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrtmF9O2zAcx50ug/ZhZYBABYGUoWlP01QGdLyRKEnVCGijNXnok1W6bESCNmsD2t56hB1hR9k"
    "RdgSOsCMsf2nsRUsUW8KKGimybOnn+OPvz187Bpx2Cbyn7r2NVwCseGXVeysgfJ5Hdc57hagM23"
    "mk3f3uWH77bDrSPnnleHgb1Id337Tx50nQ/ylY9L+S0j+X6L8WtYdPVSSKn5v/xPMp8auJ+JdRX"
    "bqAxkBXg/HH8/RkHOAqF0cV4/Drcq9rQLlzzgbHYRAvZnDUMI5azBEosuB4ch5hWji/FA16SG1G"
    "8utd4fzyOBT1QhowwTFXCueX2oV9qa0aA5byCzRz8bzAePx6CAN7pqGbBjM8b4P4ZgYPj/DwwF/"
    "2dMYvEI4//L6eMf49TA+/bs/gcOTa9xYcfTiFqmzCq+HMurHHFuzTyzdiviC+k8G3jvGtI3y+rU"
    "FFo7qOSLn2cnFtYVxbKFdHlc+hLn2ULpnhei3mycd9jGs/Ta/I/mDb7MrM8B3l0m0b49tG+Exdk"
    "Qw1Fo4NrlYurgbG1Ujjig6qbHCd5crHHYxrJ43L25DjtcaOj6gUfITBdfarn0u3XYxrN0037KDO"
    "BJ9oi+T7dkK3xbGKEt8BFZ/MOieuYXxrIR9ikGzwtEjOIagxUvWPAyr+mMW1gXFtIFyoMbLBpeb"
    "KvzrGVQ+5EENkgifywyydNjGeTUQn1AiZ4PppkayrpAF2eyytq4dralwyS1zRvlXwvJG6YdHhek"
    "PoF3/Oivqga906k+nwRp7cjV1rCu3DhF7c/++xOewe+1niPshywWQGRm7yPz/rnqKCjK8CrHvSe"
    "T2mMq+l0PV9iXR9cJa6xroelUjX5telrrGuxyXSdb7U9VHXVol0/b3U9VHXk4UODUZ01TPmhcfm"
    "RYg/+sMRg9KJSvAlLIVr4vn+CyvjUts="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c78_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sDAqFzEd0z9RO3qWmA0mZwD";
}

static void sf_opaque_initialize_c78_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c78_ECU_baseline_S((SFc78_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c78_ECU_baseline_S((SFc78_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c78_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c78_ECU_baseline_S((SFc78_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c78_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c78_ECU_baseline_S((SFc78_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c78_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c78_ECU_baseline_S((SFc78_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c78_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c78_ECU_baseline_S((SFc78_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c78_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c78_ECU_baseline_S((SFc78_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c78_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc78_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c78_ECU_baseline_S
      ((SFc78_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c78_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c78_ECU_baseline_S((SFc78_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c78_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c78_ECU_baseline_S((SFc78_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc78_ECU_baseline_S((SFc78_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c78_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c78_ECU_baseline_S((SFc78_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc78_ECU_baseline_S((SFc78_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c78_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [45] = {
    "eNrtXEuM28YZHq13t3ZSO06MuJvAQVTDbuwidXe7jhO7riOtHrVq7QMryo8ggDAiR9JkKVLLGWp",
    "3jR4MFAHSQ4H2UgQ95dBLAbeHxAHcJgjsRVzFRVsEQddAgRx8yLVAkEtz7D8UpZW4skRSWpvdSA",
    "JFzXB+/vP9j2+G1FAolJpF8NoH27ULCI3DfjdsI6j+GrPLoZatXj+Kztrlnz+OkKwrpEi0jFko0",
    "FXk7aWZ5QVs4DJD3l8aLpNFwnTV5FTXUlpBdy9LtQIxiCbDCSq6wT3pZbRsqlRbSpqaLDSzSyUq",
    "lzIl3VSVGTghVuY1de1BeismXwCNcWoQmScJUXjJ0M1iKaniYncrGHwlViLyEjPLnm3FCM+YFQG",
    "VzZoqpxWVJFaJnNIYx2AF1gNvhmNOYnzVm5EFXpZpSOvlikqx5t7WJcwypALRwUm2osDnvMnBeq",
    "5k5RI2+Awp4Sphabpkadc14ko7ZdA6TzXMdYNiNVFWY+JsLvEuqIBxFlJC9eojwDtjELxU0anGP",
    "SZEJgl2Tmg4r5I4yZtFj3ozZNkU2XCRkhViePNvIaZXiYGLZF7z1mfLR4lVKyibueRSltMyuYiN",
    "qAyxy4jijTcg6VgGQzgSCU7jSZZYJk4xyaBViA2vXJcS6e+L68xyPfqZL1lLb6JKPMdVU29S1mJ",
    "YVZk3WUmvpEmVqJb+OObYh2xdvwdhxqgi6RAdgm08MpapUcgEWzamawp1H5VVh5Q1sM3BIOVCnJ",
    "ZFGhAFzNzsevNEvfLIZFwvx4By4um0S31bZVMaJ0YBy8T1GGNgygh02Iorj3oVykQigTRYiVsoX",
    "Z+hnoO+RBErmFp8RTeWwMZeB7NNW4lM8CZNlCIQMycWySUgui9i1XTZ5zIrQv5AeGQZsKw3vSAr",
    "8seXsIzlElHEyElVMgs8Cydw62ImhvwooK1SvhYnTDZoxW0mmUDoMOgKK0lrFZLVljR9RUsaejl",
    "jz7y6xBUhwBrY0KhWnIEh3FhLQufd9dogy5LF7l4nOcLOmKs4L2Ljp0SD0VBgFbMGLENWJTSYIk",
    "OH+pHN0KswidEYZRwG6rX6UF8f98T8/TzanL+Pdpi/P9Uyf99vl+WXX8klYtlcHjMCViW5DGqeb",
    "7LlfN92cT3gRg5tkdvU19gfa5EPddCLWvai/Sst7feMtLcfc+gbadSJly0faZHf69A36pAft233",
    "1S++Ug/8eCr0rz+8/d8Ncue3TtzOfoS29CPU7P8n3/V23bXPLh9qzJ+abF3dQmhu4uI7jrgQZRa",
    "PLievJpTJq6cX56eXL5Wjk+XXVuLW+SZ69Dfs6G9rPYdktrjBkFOKff0mytisX1c4/Tnewx57Wu",
    "IKvkX6kr+W3SLfyV7fcthLlKPpnHRlIdEWx48MB8q7wrHbgUOUY/NzUi52/kIwcExFnPnZCcceB",
    "449DRyWR7byyyPDEzZ8x1c8lQNIyYDE1wnf8QU44ol09EogcFyL+46vxFwuE00mpCtBii806QrP",
    "XgceUa6Dyc1npYWsFBg8L0ac42onPKNteEaRSPvB9D/cZ//r+hd69P+Qwx+HrHsqOSxmziTXeYY",
    "WEHwRN/OLJx34nmzDJ2gtF08NNI/6xXXIFa6nHbiebsd1PhG7kFuILkZnA4PrSMRNPD7nwPVcJ3",
    "/Z9JdLZudigcE37cpvBx34Drbhyy7Eo1Ki4bhg4DrlCteEA9dEJ1z2RDUYuF51FY/POHA90wkXD",
    "MiNXAsOjyQGwCMBzLNbGVd+e9aB69lOfnNM1AOBL0Ij/Y/bLX7bnFYNCN/hgfBkr3niEw58T9Tx",
    "tRFkMPCc6mce0k6MA+WPwwPhRz/39TZxtRNjMHAlXMXfPgeufXVcbYQYCDw2H/by0wEHngNtfmo",
    "nwkDgeof0k1etBDg3H6S8ul8aGK5YkHDZ45bP+UbHAWswuL7XJ198+apfHuRE/KiK1Zhuit82c3",
    "SqxV8hb/fdd7XcDyIc6QzJvPU6v9d9ipG2/o0gUu3XricHYtcd4dcf7SC/3q8M/drw6/QO8uvk8",
    "tCvDb+e3EF+vTb0a9Ovp3aQXz8d+rXp15c2/TAREL8u9LDLqMMu4YbSX1ci1r5i71Gxvg+XBmJv",
    "r+tAQh3s4GX9yFDu0cqFvoH43KwHG93GdWSd5EIPWV+/+Lyuc/t/b9+N55Gj/f4A43Du/a533O5",
    "+vjPWvX3I0b4y5m1cb/yO+jvY9PwbROaZTKrtMQzK7CXDUS1hGLr9UEm5XieR1dbnaeza7GIaba",
    "2V7GWD7bVpXbYWyma49WiOozZNtCIvPcBPe3vgG38AL3jh2a9Hus9rcGhTTtxbXIf2v7o9dTuMX",
    "kC7/zH5J+leGH2+HkbH/n7zszD6Yv2XG8fQx3ffrB2H47wWRvGPXr83dVu6N3Hjxp0weqt2tnbr",
    "g9dvhtGbtaPwyWu//1DInUUYZj4lZCCCCugn6DAqQw1HKnzm0RnEoLYCRymqWvUE4uwFq3Ye6gn",
    "SYJ9Hb8A3GY7OoDWUQSmkQJsXYTsK39agDYazUmhxFLYSlAxoy+BN4fhR0CLeU9D+OOg/B3sJjp",
    "ThnAZ8P4t+CBLn0KeA4nKNb4TRzc+u/7lyPXwjjNLvN/AHAcdm/7u1r9cSq30DG69B9l4/Dgjqn",
    "p24cetuGP3sThz8OLEuvPf++ifvfvHuCSRs8PF7l/8pjkbg6L/f+01NtDr+4a27lzeO3OR/6W2L",
    "8AOsQay+5aEdQTnYVi1r5KwWOWirwcYti4TRy+gldApNw7uOWUSciE7Rl3rcXd74z/rn60f+2sB",
    "4Aj0G7xY+6TGvP+3ge1G2HhMsqPrKGVkxzkgGLRaJQRTr4bsUm9O5eGLR5ESJ8pRGOcUqvYpbno",
    "9xsy5xzKFXlMXKe+Mhzx+avL7PG+8+b5fPocZzTrESVZUOT1rYh9MEFzodtfWv7u0+TuzvMo674",
    "dEDttyXyBvOp1quT2WBMKWsSrp4zmcWV1r683aPcXGkz/6HXF6n7mqLq11oMTvnS9/Bob086Xt+",
    "aC9P+r5v67s/sj32emuku70eG5C9/PC8tfjcp94Rl3rHHXrHG3qn/Ond5TI+nOugU3MpyY++xnW",
    "tn/UZzh/H/egfG5T+eX/654d84knfHxt8EtomPgl1t9f4Q+KTTnkdjUmpi4nt5ZNB85hfPrkU9c",
    "cntWF8DOOji76/fcP5Nmj3N7/26IfG88Ni5SKz/2DotemohtU1RuuP3TeqFwzxPzHNQwbBrPP/A",
    "TyK30WQy3nH4458E+UVqin6CvvB6ZOn+/qd5X+IG8Fm",
    ""
  };

  static char newstr [3269] = "";
  newstr[0] = '\0';
  for (i = 0; i < 45; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c78_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c78_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(1827832818U));
  ssSetChecksum1(S,(20003603U));
  ssSetChecksum2(S,(4153977300U));
  ssSetChecksum3(S,(2529519061U));
}

static void mdlRTW_c78_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c78_ECU_baseline_S(SimStruct *S)
{
  SFc78_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc78_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc78_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc78_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c78_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c78_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c78_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c78_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c78_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c78_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c78_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c78_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c78_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c78_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c78_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c78_ECU_baseline_S;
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
    chartInstance->c78_JITStateAnimation,
    chartInstance->c78_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c78_ECU_baseline_S(chartInstance);
}

void c78_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c78_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c78_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c78_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c78_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

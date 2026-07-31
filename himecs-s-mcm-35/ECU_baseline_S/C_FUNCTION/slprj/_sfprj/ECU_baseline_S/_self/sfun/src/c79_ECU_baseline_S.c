/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c79_ECU_baseline_S.h"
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
#define c79_IN_RUN                     (1U)
#define c79_b_IN_DELAY                 (1U)
#define c79_IN_DELAY1                  (2U)
#define c79_IN_INIT                    (3U)
#define c79_IN_SAFETY_FUNC_NC          (4U)
#define c79_IN_SAFETY_FUNC_NO          (5U)
#define c79_IN_ACTIVE                  (1U)
#define c79_c_IN_DELAY                 (2U)
#define c79_IN_WAIT                    (3U)
#define c79_const_ACTIVATE             (true)
#define c79_const_DEACTIVATE           (false)
#define c79_const_TYPE_NONE            ((int16_T)0)
#define c79_const_TYPE_AL              ((int16_T)1)
#define c79_const_TYPE_GT              ((int16_T)2)
#define c79_const_TYPE_PT              ((int16_T)3)
#define c79_const_TYPE_SD              ((int16_T)4)
#define c79_const_TYPE_LL              ((int16_T)5)
#define c79_const_TYPE_LR              ((int16_T)6)
#define c79_const_NO                   (false)
#define c79_const_NC                   (true)
#define CALL_EVENT                     (-1)
#define c79_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c79_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c79_ECU_baseline_S(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c79_ECU_baseline_S
  (SFc79_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c79_ECU_baseline_S(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c79_ECU_baseline_S(SFc79_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c79_ECU_baseline_S
  (SFc79_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c79_ECU_baseline_S
  (SFc79_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c79_ECU_baseline_S(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c79_ECU_baseline_S(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c79_set_sim_state_side_effects_c79_ECU_baseline_S
  (SFc79_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c79_ECU_baseline_S(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c79_ECU_baseline_S(SFc79_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c79_update_jit_animation_c79_ECU_baseline_S
  (SFc79_ECU_baseline_SInstanceStruct *chartInstance);
static void c79_do_animation_call_c79_ECU_baseline_S
  (SFc79_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c79_ECU_baseline_S
  (SFc79_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c79_ECU_baseline_S(SFc79_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c79_st);
static void initSimStructsc79_ECU_baseline_S(SFc79_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c79_CONF_DI(SFc79_ECU_baseline_SInstanceStruct *chartInstance);
static void c79_SAFETY_FUNC_NO(SFc79_ECU_baseline_SInstanceStruct *chartInstance);
static void c79_enter_internal_RUN(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c79_b_enter_internal_RUN(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c79_c_enter_internal_RUN(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c79_d_enter_internal_RUN(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c79_enter_atomic_RUN(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c79_broadcast_Timer_c79_ECU_baseline_S
  (SFc79_ECU_baseline_SInstanceStruct *chartInstance);
static int16_T c79_emlrt_marshallIn(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c79_b_AL_TYPE, const char_T *c79_identifier);
static int16_T c79_b_emlrt_marshallIn(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c79_u, const emlrtMsgIdentifier *c79_parentId);
static boolean_T c79_c_emlrt_marshallIn(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c79_b_CONT_TYPE, const char_T *c79_identifier);
static boolean_T c79_d_emlrt_marshallIn(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c79_u, const emlrtMsgIdentifier *c79_parentId);
static real_T c79_e_emlrt_marshallIn(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c79_b_DI_CONF, const char_T *c79_identifier);
static real_T c79_f_emlrt_marshallIn(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c79_u, const emlrtMsgIdentifier *c79_parentId);
static uint8_T c79_g_emlrt_marshallIn(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c79_b_is_active_c79_ECU_baseline_S, const
  char_T *c79_identifier);
static uint8_T c79_h_emlrt_marshallIn(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c79_u, const emlrtMsgIdentifier *c79_parentId);
static uint32_T c79_i_emlrt_marshallIn(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c79_b_is_UPDATE_PARAM, const char_T
  *c79_identifier);
static uint32_T c79_j_emlrt_marshallIn(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c79_u, const emlrtMsgIdentifier *c79_parentId);
static const mxArray *c79_k_emlrt_marshallIn(SFc79_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c79_b_setSimStateSideEffectsInfo, const char_T
  *c79_identifier);
static const mxArray *c79_l_emlrt_marshallIn(SFc79_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c79_u, const emlrtMsgIdentifier *c79_parentId);
static void c79_slStringInitializeDynamicBuffers
  (SFc79_ECU_baseline_SInstanceStruct *chartInstance);
static void c79_init_sf_message_store_memory(SFc79_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c79_chart_data_browse_helper(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c79_ssIdNumber, const mxArray **c79_mxData, uint8_T
  *c79_isValueTooBig);
static int32_T c79__s32_mod__(SFc79_ECU_baseline_SInstanceStruct *chartInstance,
  int32_T c79_b, int32_T c79_c, int32_T c79_EMLOvCount_src_loc, uint32_T
  c79_ssid_src_loc, int32_T c79_offset_src_loc, int32_T c79_length_src_loc);
static void init_dsm_address_info(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c79_ECU_baseline_S(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c79_doSetSimStateSideEffects = 0U;
  chartInstance->c79_setSimStateSideEffectsInfo = NULL;
  chartInstance->c79_is_active_CHECK_PARAM = 0U;
  chartInstance->c79_is_active_UPDATE_AL_TYPE = 0U;
  chartInstance->c79_is_UPDATE_AL_TYPE = c79_IN_NO_ACTIVE_CHILD;
  chartInstance->c79_temporalCounter_i3 = 0U;
  chartInstance->c79_is_active_UPDATE_CONT_TYPE = 0U;
  chartInstance->c79_is_UPDATE_CONT_TYPE = c79_IN_NO_ACTIVE_CHILD;
  chartInstance->c79_temporalCounter_i4 = 0U;
  chartInstance->c79_is_active_UPDATE_EN_PARAM = 0U;
  chartInstance->c79_is_UPDATE_EN_PARAM = c79_IN_NO_ACTIVE_CHILD;
  chartInstance->c79_temporalCounter_i2 = 0U;
  chartInstance->c79_is_active_CONF_DI = 0U;
  chartInstance->c79_is_active_CONF_DI_SAFETY_FUNC = 0U;
  chartInstance->c79_is_active_SAFETY_FUNC = 0U;
  chartInstance->c79_is_SAFETY_FUNC = c79_IN_NO_ACTIVE_CHILD;
  chartInstance->c79_temporalCounter_i5 = 0U;
  chartInstance->c79_temporalCounter_i5 = 0U;
  chartInstance->c79_is_SAFETY_FUNC_NC = c79_IN_NO_ACTIVE_CHILD;
  chartInstance->c79_temporalCounter_i5 = 0U;
  chartInstance->c79_is_SAFETY_FUNC_NO = c79_IN_NO_ACTIVE_CHILD;
  chartInstance->c79_temporalCounter_i5 = 0U;
  chartInstance->c79_is_active_SAFETY_FUNC_OUTPUT = 0U;
  chartInstance->c79_is_SAFETY_FUNC_OUTPUT = c79_IN_NO_ACTIVE_CHILD;
  chartInstance->c79_temporalCounter_i6 = 0U;
  chartInstance->c79_is_active_UPDATE_PARAM = 0U;
  chartInstance->c79_is_UPDATE_PARAM = c79_IN_NO_ACTIVE_CHILD;
  chartInstance->c79_temporalCounter_i1 = 0U;
  chartInstance->c79_is_active_c79_ECU_baseline_S = 0U;
  chartInstance->c79_TYPE = 0;
  chartInstance->c79_DI_DELAY = 0.0;
  chartInstance->c79_SAFETY_OUTPUT = false;
  chartInstance->c79_CONT_TYPE = false;
  chartInstance->c79_EN_SAFETY = 0.0;
  chartInstance->c79_AL_TYPE = 0;
  chartInstance->c79_CONT_CHK = 0;
  chartInstance->c79_DI_CONF = 0.0;
  chartInstance->c79_ACTIVATE = true;
  chartInstance->c79_DEACTIVATE = false;
  chartInstance->c79_TYPE_NONE = 0;
  chartInstance->c79_TYPE_AL = 1;
  chartInstance->c79_TYPE_GT = 2;
  chartInstance->c79_TYPE_PT = 3;
  chartInstance->c79_TYPE_SD = 4;
  chartInstance->c79_TYPE_LL = 5;
  chartInstance->c79_TYPE_LR = 6;
  chartInstance->c79_NO = false;
  chartInstance->c79_NC = true;
  covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 665U, (real_T)
                    chartInstance->c79_TYPE);
  covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 662U,
                    chartInstance->c79_DI_DELAY);
  covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 664U, (real_T)
                    chartInstance->c79_SAFETY_OUTPUT);
  covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 660U, (real_T)
                    chartInstance->c79_CONT_TYPE);
  covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 663U,
                    chartInstance->c79_EN_SAFETY);
  covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 658U, (real_T)
                    chartInstance->c79_AL_TYPE);
  covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 659U, (real_T)
                    chartInstance->c79_CONT_CHK);
  covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 661U,
                    chartInstance->c79_DI_CONF);
  covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 670U, (real_T)
                    chartInstance->c79_ACTIVATE);
  covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 671U, (real_T)
                    chartInstance->c79_DEACTIVATE);
  covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 678U, (real_T)
                    chartInstance->c79_TYPE_NONE);
  covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 674U, (real_T)
                    chartInstance->c79_TYPE_AL);
  covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 675U, (real_T)
                    chartInstance->c79_TYPE_GT);
  covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 679U, (real_T)
                    chartInstance->c79_TYPE_PT);
  covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 680U, (real_T)
                    chartInstance->c79_TYPE_SD);
  covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 676U, (real_T)
                    chartInstance->c79_TYPE_LL);
  covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 677U, (real_T)
                    chartInstance->c79_TYPE_LR);
  covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 673U, (real_T)
                    chartInstance->c79_NO);
  covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 672U, (real_T)
                    chartInstance->c79_NC);
}

static void initialize_params_c79_ECU_baseline_S
  (SFc79_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c79_ECU_baseline_S(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c79_ECU_baseline_S(SFc79_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c79_ECU_baseline_S
  (SFc79_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c79_p_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c79_s_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c79_u_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c79_v_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c79_b_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c79_c_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c79_cb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c79_d_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c79_db_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c79_e_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c79_f_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c79_g_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c79_h_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c79_i_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c79_j_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c79_k_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c79_l_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c79_m_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c79_o_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c79_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c79_q_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c79_r_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c79_t_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c79_y_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c79_b_relationalopEps[2] = { 0, 0 };

  static const int32_T c79_b_relationalopType[2] = { 1, 2 };

  static const int32_T c79_b_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c79_b_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c79_bb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c79_c_relationalopEps[2] = { 0, 0 };

  static const int32_T c79_c_relationalopType[2] = { 0, 0 };

  static const int32_T c79_c_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c79_c_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c79_d_relationalopEps[2] = { 0, 0 };

  static const int32_T c79_d_relationalopType[2] = { 0, 0 };

  static const int32_T c79_d_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c79_d_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c79_e_relationalopEps[2] = { 0, 0 };

  static const int32_T c79_e_relationalopType[2] = { 0, 0 };

  static const int32_T c79_e_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c79_e_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c79_f_relationalopEps[2] = { 0, 0 };

  static const int32_T c79_f_relationalopType[2] = { 0, 0 };

  static const int32_T c79_f_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c79_f_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c79_g_relationalopEps[2] = { 0, 0 };

  static const int32_T c79_g_relationalopType[2] = { 0, 0 };

  static const int32_T c79_g_relopTxtEndIdx[2] = { 11, 27 };

  static const int32_T c79_g_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c79_h_relationalopEps[2] = { 0, 0 };

  static const int32_T c79_h_relationalopType[2] = { 0, 0 };

  static const int32_T c79_h_relopTxtEndIdx[2] = { 12, 28 };

  static const int32_T c79_h_relopTxtStartIdx[2] = { 2, 18 };

  static const int32_T c79_i_relationalopEps[2] = { 0, 0 };

  static const int32_T c79_i_relationalopType[2] = { 1, 2 };

  static const int32_T c79_i_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c79_i_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c79_o_relationalopEps[2] = { 0, -1 };

  static const int32_T c79_o_relationalopType[2] = { 0, 0 };

  static const int32_T c79_o_relopTxtEndIdx[2] = { 20, 39 };

  static const int32_T c79_o_relopTxtStartIdx[2] = { 2, 27 };

  static const int32_T c79_p_relationalopEps[2] = { 0, -1 };

  static const int32_T c79_p_relationalopType[2] = { 0, 0 };

  static const int32_T c79_p_relopTxtEndIdx[2] = { 20, 39 };

  static const int32_T c79_p_relopTxtStartIdx[2] = { 2, 27 };

  static const int32_T c79_relationalopEps[2] = { 0, 0 };

  static const int32_T c79_relationalopType[2] = { 1, 2 };

  static const int32_T c79_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c79_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c79_x_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c79_ab_postfixPredicateTree[1] = { 0 };

  static const int32_T c79_ab_relationalopEps[1] = { 0 };

  static const int32_T c79_ab_relationalopType[1] = { 0 };

  static const int32_T c79_ab_relopTxtEndIdx[1] = { 19 };

  static const int32_T c79_ab_relopTxtStartIdx[1] = { 1 };

  static const int32_T c79_bb_relationalopEps[1] = { 0 };

  static const int32_T c79_bb_relationalopType[1] = { 0 };

  static const int32_T c79_bb_relopTxtEndIdx[1] = { 19 };

  static const int32_T c79_bb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c79_eb_postfixPredicateTree[1] = { 0 };

  static const int32_T c79_fb_postfixPredicateTree[1] = { 0 };

  static const int32_T c79_gb_postfixPredicateTree[1] = { 0 };

  static const int32_T c79_hb_postfixPredicateTree[1] = { 0 };

  static const int32_T c79_ib_postfixPredicateTree[1] = { 0 };

  static const int32_T c79_j_relationalopEps[1] = { 0 };

  static const int32_T c79_j_relationalopType[1] = { 0 };

  static const int32_T c79_j_relopTxtEndIdx[1] = { 14 };

  static const int32_T c79_j_relopTxtStartIdx[1] = { 1 };

  static const int32_T c79_jb_postfixPredicateTree[1] = { 0 };

  static const int32_T c79_k_relationalopEps[1] = { -1 };

  static const int32_T c79_k_relationalopType[1] = { 0 };

  static const int32_T c79_k_relopTxtEndIdx[1] = { 24 };

  static const int32_T c79_k_relopTxtStartIdx[1] = { 3 };

  static const int32_T c79_kb_postfixPredicateTree[1] = { 0 };

  static const int32_T c79_l_relationalopEps[1] = { -1 };

  static const int32_T c79_l_relationalopType[1] = { 0 };

  static const int32_T c79_l_relopTxtEndIdx[1] = { 25 };

  static const int32_T c79_l_relopTxtStartIdx[1] = { 4 };

  static const int32_T c79_m_relationalopEps[1] = { -1 };

  static const int32_T c79_m_relationalopType[1] = { 0 };

  static const int32_T c79_m_relopTxtEndIdx[1] = { 24 };

  static const int32_T c79_m_relopTxtStartIdx[1] = { 3 };

  static const int32_T c79_n_postfixPredicateTree[1] = { 0 };

  static const int32_T c79_n_relationalopEps[1] = { -1 };

  static const int32_T c79_n_relationalopType[1] = { 0 };

  static const int32_T c79_n_relopTxtEndIdx[1] = { 25 };

  static const int32_T c79_n_relopTxtStartIdx[1] = { 4 };

  static const int32_T c79_q_relationalopEps[1] = { -1 };

  static const int32_T c79_q_relationalopType[1] = { 0 };

  static const int32_T c79_q_relopTxtEndIdx[1] = { 14 };

  static const int32_T c79_q_relopTxtStartIdx[1] = { 2 };

  static const int32_T c79_r_relationalopEps[1] = { -1 };

  static const int32_T c79_r_relationalopType[1] = { 0 };

  static const int32_T c79_r_relopTxtEndIdx[1] = { 15 };

  static const int32_T c79_r_relopTxtStartIdx[1] = { 3 };

  static const int32_T c79_s_relationalopEps[1] = { -1 };

  static const int32_T c79_s_relationalopType[1] = { 0 };

  static const int32_T c79_s_relopTxtEndIdx[1] = { 14 };

  static const int32_T c79_s_relopTxtStartIdx[1] = { 2 };

  static const int32_T c79_t_relationalopEps[1] = { -1 };

  static const int32_T c79_t_relationalopType[1] = { 0 };

  static const int32_T c79_t_relopTxtEndIdx[1] = { 15 };

  static const int32_T c79_t_relopTxtStartIdx[1] = { 3 };

  static const int32_T c79_u_relationalopEps[1] = { 0 };

  static const int32_T c79_u_relationalopType[1] = { 1 };

  static const int32_T c79_u_relopTxtEndIdx[1] = { 22 };

  static const int32_T c79_u_relopTxtStartIdx[1] = { 2 };

  static const int32_T c79_v_relationalopEps[1] = { 0 };

  static const int32_T c79_v_relationalopType[1] = { 0 };

  static const int32_T c79_v_relopTxtEndIdx[1] = { 19 };

  static const int32_T c79_v_relopTxtStartIdx[1] = { 1 };

  static const int32_T c79_w_postfixPredicateTree[1] = { 0 };

  static const int32_T c79_w_relationalopEps[1] = { 0 };

  static const int32_T c79_w_relationalopType[1] = { 0 };

  static const int32_T c79_w_relopTxtEndIdx[1] = { 19 };

  static const int32_T c79_w_relopTxtStartIdx[1] = { 1 };

  static const int32_T c79_x_relationalopEps[1] = { 0 };

  static const int32_T c79_x_relationalopType[1] = { 0 };

  static const int32_T c79_x_relopTxtEndIdx[1] = { 19 };

  static const int32_T c79_x_relopTxtStartIdx[1] = { 1 };

  static const int32_T c79_y_relationalopEps[1] = { 0 };

  static const int32_T c79_y_relationalopType[1] = { 0 };

  static const int32_T c79_y_relopTxtEndIdx[1] = { 19 };

  static const int32_T c79_y_relopTxtStartIdx[1] = { 1 };

  static const uint32_T c79_b_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c79_b_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c79_c_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c79_c_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c79_cb_transitionTxtEndIdx[2] = { 29U, 30U };

  static const uint32_T c79_cb_transitionTxtStartIdx[2] = { 24U, 0U };

  static const uint32_T c79_d_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c79_d_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c79_db_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c79_db_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c79_e_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c79_e_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c79_f_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c79_f_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c79_g_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c79_g_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c79_h_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c79_h_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c79_i_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c79_i_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c79_j_transitionTxtEndIdx[2] = { 11U, 27U };

  static const uint32_T c79_j_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c79_k_transitionTxtEndIdx[2] = { 12U, 28U };

  static const uint32_T c79_k_transitionTxtStartIdx[2] = { 2U, 18U };

  static const uint32_T c79_l_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c79_l_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c79_m_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c79_m_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c79_o_transitionTxtEndIdx[2] = { 24U, 45U };

  static const uint32_T c79_o_transitionTxtStartIdx[2] = { 3U, 30U };

  static const uint32_T c79_p_transitionTxtEndIdx[2] = { 25U, 46U };

  static const uint32_T c79_p_transitionTxtStartIdx[2] = { 4U, 31U };

  static const uint32_T c79_q_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c79_q_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c79_r_transitionTxtEndIdx[2] = { 24U, 45U };

  static const uint32_T c79_r_transitionTxtStartIdx[2] = { 3U, 30U };

  static const uint32_T c79_s_transitionTxtEndIdx[2] = { 25U, 46U };

  static const uint32_T c79_s_transitionTxtStartIdx[2] = { 4U, 31U };

  static const uint32_T c79_t_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c79_t_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c79_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c79_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c79_u_transitionTxtEndIdx[2] = { 20U, 39U };

  static const uint32_T c79_u_transitionTxtStartIdx[2] = { 2U, 27U };

  static const uint32_T c79_v_transitionTxtEndIdx[2] = { 20U, 39U };

  static const uint32_T c79_v_transitionTxtStartIdx[2] = { 2U, 27U };

  static const uint32_T c79_y_transitionTxtEndIdx[2] = { 29U, 30U };

  static const uint32_T c79_y_transitionTxtStartIdx[2] = { 24U, 0U };

  static const uint32_T c79_ab_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c79_ab_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c79_bb_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c79_bb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c79_eb_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c79_eb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c79_fb_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c79_fb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c79_gb_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c79_gb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c79_hb_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c79_hb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c79_ib_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c79_ib_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c79_jb_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c79_jb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c79_kb_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c79_kb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c79_n_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c79_n_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c79_saturationTxtEndIdx[1] = { 19U };

  static const uint32_T c79_saturationTxtStartIdx[1] = { 17U };

  static const uint32_T c79_w_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c79_w_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c79_x_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c79_x_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c79_b_decisionTxtEndIdx = 0U;
  static const uint32_T c79_b_decisionTxtStartIdx = 0U;
  static const uint32_T c79_c_decisionTxtEndIdx = 0U;
  static const uint32_T c79_c_decisionTxtStartIdx = 0U;
  static const uint32_T c79_d_decisionTxtEndIdx = 0U;
  static const uint32_T c79_d_decisionTxtStartIdx = 0U;
  static const uint32_T c79_decisionTxtEndIdx = 0U;
  static const uint32_T c79_decisionTxtStartIdx = 0U;
  static const uint32_T c79_e_decisionTxtEndIdx = 0U;
  static const uint32_T c79_e_decisionTxtStartIdx = 0U;
  static const uint32_T c79_f_decisionTxtEndIdx = 0U;
  static const uint32_T c79_f_decisionTxtStartIdx = 0U;
  static const uint32_T c79_g_decisionTxtEndIdx = 0U;
  static const uint32_T c79_g_decisionTxtStartIdx = 0U;
  static const uint32_T c79_h_decisionTxtEndIdx = 0U;
  static const uint32_T c79_h_decisionTxtStartIdx = 0U;
  static const uint32_T c79_i_decisionTxtEndIdx = 0U;
  static const uint32_T c79_i_decisionTxtStartIdx = 0U;
  static const uint32_T c79_j_decisionTxtEndIdx = 0U;
  static const uint32_T c79_j_decisionTxtStartIdx = 0U;
  static const uint32_T c79_k_decisionTxtEndIdx = 0U;
  static const uint32_T c79_k_decisionTxtStartIdx = 0U;
  static const uint32_T c79_l_decisionTxtEndIdx = 0U;
  static const uint32_T c79_l_decisionTxtStartIdx = 0U;
  static const uint32_T c79_m_decisionTxtEndIdx = 0U;
  static const uint32_T c79_m_decisionTxtStartIdx = 0U;
  static const uint32_T c79_n_decisionTxtEndIdx = 0U;
  static const uint32_T c79_n_decisionTxtStartIdx = 0U;
  static const uint32_T c79_o_decisionTxtEndIdx = 0U;
  static const uint32_T c79_o_decisionTxtStartIdx = 0U;
  static const uint32_T c79_p_decisionTxtEndIdx = 0U;
  static const uint32_T c79_p_decisionTxtStartIdx = 0U;
  static const uint32_T c79_q_decisionTxtEndIdx = 0U;
  static const uint32_T c79_q_decisionTxtStartIdx = 0U;
  static const uint32_T c79_r_decisionTxtEndIdx = 0U;
  static const uint32_T c79_r_decisionTxtStartIdx = 0U;
  static const uint32_T c79_s_decisionTxtEndIdx = 0U;
  static const uint32_T c79_s_decisionTxtStartIdx = 0U;
  static const uint32_T c79_t_decisionTxtEndIdx = 0U;
  static const uint32_T c79_t_decisionTxtStartIdx = 0U;
  static const uint32_T c79_u_decisionTxtEndIdx = 0U;
  static const uint32_T c79_u_decisionTxtStartIdx = 0U;
  static const uint32_T c79_v_decisionTxtEndIdx = 0U;
  static const uint32_T c79_v_decisionTxtStartIdx = 0U;
  static const uint32_T c79_w_decisionTxtEndIdx = 0U;
  static const uint32_T c79_w_decisionTxtStartIdx = 0U;
  static const uint32_T c79_x_decisionTxtEndIdx = 0U;
  static const uint32_T c79_x_decisionTxtStartIdx = 0U;
  static const uint32_T c79_y_decisionTxtEndIdx = 0U;
  static const uint32_T c79_y_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c79_chart_data_browse_helper);
  chartInstance->c79_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c79_RuntimeVar,
    &chartInstance->c79_IsDebuggerActive,
    &chartInstance->c79_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c79_mlFcnLineNumber, &chartInstance->c79_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c79_covrtInstance, 25U, 1U,
    109U, 1979U);
  covrtChartInitFcn(chartInstance->c79_covrtInstance, 3U, false, false, false);
  covrtStateInitFcn(chartInstance->c79_covrtInstance, 0U, 3U, false, false,
                    false, 0U, &c79_decisionTxtStartIdx, &c79_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c79_covrtInstance, 1U, 1U, false, false,
                    false, 0U, &c79_b_decisionTxtStartIdx,
                    &c79_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c79_covrtInstance, 2U, 0U, false, false,
                    false, 0U, &c79_c_decisionTxtStartIdx,
                    &c79_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c79_covrtInstance, 3U, 1U, false, false,
                    false, 0U, &c79_d_decisionTxtStartIdx,
                    &c79_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c79_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c79_e_decisionTxtStartIdx,
                    &c79_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c79_covrtInstance, 5U, 1U, false, false,
                    false, 0U, &c79_f_decisionTxtStartIdx,
                    &c79_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c79_covrtInstance, 6U, 0U, false, false,
                    false, 0U, &c79_g_decisionTxtStartIdx,
                    &c79_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c79_covrtInstance, 7U, 1U, false, false,
                    false, 0U, &c79_h_decisionTxtStartIdx,
                    &c79_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c79_covrtInstance, 8U, 2U, false, false,
                    false, 0U, &c79_i_decisionTxtStartIdx,
                    &c79_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c79_covrtInstance, 9U, 5U, true, false, false,
                    0U, &c79_j_decisionTxtStartIdx, &c79_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c79_covrtInstance, 10U, 0U, false, false,
                    false, 0U, &c79_k_decisionTxtStartIdx,
                    &c79_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c79_covrtInstance, 11U, 0U, false, false,
                    false, 0U, &c79_l_decisionTxtStartIdx,
                    &c79_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c79_covrtInstance, 12U, 0U, false, false,
                    false, 0U, &c79_m_decisionTxtStartIdx,
                    &c79_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c79_covrtInstance, 13U, 3U, true, true, false,
                    0U, &c79_n_decisionTxtStartIdx, &c79_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c79_covrtInstance, 14U, 0U, false, false,
                    false, 0U, &c79_o_decisionTxtStartIdx,
                    &c79_o_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c79_covrtInstance, 15U, 0U, false, false,
                    false, 0U, &c79_p_decisionTxtStartIdx,
                    &c79_p_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c79_covrtInstance, 16U, 0U, false, false,
                    false, 0U, &c79_q_decisionTxtStartIdx,
                    &c79_q_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c79_covrtInstance, 17U, 3U, true, true, false,
                    0U, &c79_r_decisionTxtStartIdx, &c79_r_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c79_covrtInstance, 18U, 0U, false, false,
                    false, 0U, &c79_s_decisionTxtStartIdx,
                    &c79_s_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c79_covrtInstance, 19U, 0U, false, false,
                    false, 0U, &c79_t_decisionTxtStartIdx,
                    &c79_t_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c79_covrtInstance, 20U, 0U, false, false,
                    false, 0U, &c79_u_decisionTxtStartIdx,
                    &c79_u_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c79_covrtInstance, 21U, 1U, false, false,
                    false, 0U, &c79_v_decisionTxtStartIdx,
                    &c79_v_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c79_covrtInstance, 22U, 0U, false, false,
                    false, 0U, &c79_w_decisionTxtStartIdx,
                    &c79_w_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c79_covrtInstance, 23U, 1U, false, false,
                    false, 0U, &c79_x_decisionTxtStartIdx,
                    &c79_x_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c79_covrtInstance, 24U, 0U, false, false,
                    false, 0U, &c79_y_decisionTxtStartIdx,
                    &c79_y_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 96U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 95U, 2,
                    c79_transitionTxtStartIdx, c79_transitionTxtEndIdx, 3U,
                    c79_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 97U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 99U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 98U, 2,
                    c79_b_transitionTxtStartIdx, c79_b_transitionTxtEndIdx, 3U,
                    c79_b_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 6U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 7U, 2,
                    c79_c_transitionTxtStartIdx, c79_c_transitionTxtEndIdx, 3U,
                    c79_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c79_covrtInstance, 7U, 2,
    c79_relopTxtStartIdx, c79_relopTxtEndIdx, c79_relationalopEps,
    c79_relationalopType);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 4U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 5U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 9U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 8U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 100U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 102U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 101U, 2,
                    c79_d_transitionTxtStartIdx, c79_d_transitionTxtEndIdx, 3U,
                    c79_d_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 10U, 2,
                    c79_e_transitionTxtStartIdx, c79_e_transitionTxtEndIdx, 3U,
                    c79_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c79_covrtInstance, 10U, 2,
    c79_b_relopTxtStartIdx, c79_b_relopTxtEndIdx, c79_b_relationalopEps,
    c79_b_relationalopType);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 2U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 12U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 13U, 2,
                    c79_f_transitionTxtStartIdx, c79_f_transitionTxtEndIdx, 3U,
                    c79_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c79_covrtInstance, 13U, 2,
    c79_c_relopTxtStartIdx, c79_c_relopTxtEndIdx, c79_c_relationalopEps,
    c79_c_relationalopType);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 14U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 28U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 15U, 2,
                    c79_g_transitionTxtStartIdx, c79_g_transitionTxtEndIdx, 3U,
                    c79_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c79_covrtInstance, 15U, 2,
    c79_d_relopTxtStartIdx, c79_d_relopTxtEndIdx, c79_d_relationalopEps,
    c79_d_relationalopType);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 16U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 29U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 17U, 2,
                    c79_h_transitionTxtStartIdx, c79_h_transitionTxtEndIdx, 3U,
                    c79_h_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c79_covrtInstance, 17U, 2,
    c79_e_relopTxtStartIdx, c79_e_relopTxtEndIdx, c79_e_relationalopEps,
    c79_e_relationalopType);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 18U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 30U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 19U, 2,
                    c79_i_transitionTxtStartIdx, c79_i_transitionTxtEndIdx, 3U,
                    c79_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c79_covrtInstance, 19U, 2,
    c79_f_relopTxtStartIdx, c79_f_relopTxtEndIdx, c79_f_relationalopEps,
    c79_f_relationalopType);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 20U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 31U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 21U, 2,
                    c79_j_transitionTxtStartIdx, c79_j_transitionTxtEndIdx, 3U,
                    c79_j_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c79_covrtInstance, 21U, 2,
    c79_g_relopTxtStartIdx, c79_g_relopTxtEndIdx, c79_g_relationalopEps,
    c79_g_relationalopType);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 22U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 32U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 23U, 2,
                    c79_k_transitionTxtStartIdx, c79_k_transitionTxtEndIdx, 3U,
                    c79_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c79_covrtInstance, 23U, 2,
    c79_h_relopTxtStartIdx, c79_h_relopTxtEndIdx, c79_h_relationalopEps,
    c79_h_relationalopType);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 24U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 33U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 25U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 26U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 39U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 38U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 37U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 36U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 35U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 34U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 27U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 103U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 105U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 104U, 2,
                    c79_l_transitionTxtStartIdx, c79_l_transitionTxtEndIdx, 3U,
                    c79_l_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 43U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 44U, 2,
                    c79_m_transitionTxtStartIdx, c79_m_transitionTxtEndIdx, 3U,
                    c79_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c79_covrtInstance, 44U, 2,
    c79_i_relopTxtStartIdx, c79_i_relopTxtEndIdx, c79_i_relationalopEps,
    c79_i_relationalopType);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 45U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 11U, 0, NULL, NULL, 0U,
                    NULL);
  covrtSaturationInitFcn(chartInstance->c79_covrtInstance, 5U, 11U, 1U,
    c79_saturationTxtStartIdx, c79_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 40U, 1,
                    c79_n_transitionTxtStartIdx, c79_n_transitionTxtEndIdx, 1U,
                    c79_n_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c79_covrtInstance, 40U, 1,
    c79_j_relopTxtStartIdx, c79_j_relopTxtEndIdx, c79_j_relationalopEps,
    c79_j_relationalopType);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 41U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 42U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 46U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 47U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 48U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 3U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 49U, 2,
                    c79_o_transitionTxtStartIdx, c79_o_transitionTxtEndIdx, 3U,
                    c79_o_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c79_covrtInstance, 49U, 1,
    c79_k_relopTxtStartIdx, c79_k_relopTxtEndIdx, c79_k_relationalopEps,
    c79_k_relationalopType);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 50U, 2,
                    c79_p_transitionTxtStartIdx, c79_p_transitionTxtEndIdx, 4U,
                    c79_p_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c79_covrtInstance, 50U, 1,
    c79_l_relopTxtStartIdx, c79_l_relopTxtEndIdx, c79_l_relationalopEps,
    c79_l_relationalopType);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 94U, 2,
                    c79_q_transitionTxtStartIdx, c79_q_transitionTxtEndIdx, 3U,
                    c79_q_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 62U, 2,
                    c79_r_transitionTxtStartIdx, c79_r_transitionTxtEndIdx, 3U,
                    c79_r_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c79_covrtInstance, 62U, 1,
    c79_m_relopTxtStartIdx, c79_m_relopTxtEndIdx, c79_m_relationalopEps,
    c79_m_relationalopType);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 59U, 2,
                    c79_s_transitionTxtStartIdx, c79_s_transitionTxtEndIdx, 4U,
                    c79_s_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c79_covrtInstance, 59U, 1,
    c79_n_relopTxtStartIdx, c79_n_relopTxtEndIdx, c79_n_relationalopEps,
    c79_n_relationalopType);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 93U, 2,
                    c79_t_transitionTxtStartIdx, c79_t_transitionTxtEndIdx, 3U,
                    c79_t_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 51U, 2,
                    c79_u_transitionTxtStartIdx, c79_u_transitionTxtEndIdx, 4U,
                    c79_u_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c79_covrtInstance, 51U, 2,
    c79_o_relopTxtStartIdx, c79_o_relopTxtEndIdx, c79_o_relationalopEps,
    c79_o_relationalopType);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 56U, 2,
                    c79_v_transitionTxtStartIdx, c79_v_transitionTxtEndIdx, 4U,
                    c79_v_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c79_covrtInstance, 56U, 2,
    c79_p_relopTxtStartIdx, c79_p_relopTxtEndIdx, c79_p_relationalopEps,
    c79_p_relationalopType);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 52U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 53U, 1,
                    c79_w_transitionTxtStartIdx, c79_w_transitionTxtEndIdx, 1U,
                    c79_w_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c79_covrtInstance, 53U, 1,
    c79_q_relopTxtStartIdx, c79_q_relopTxtEndIdx, c79_q_relationalopEps,
    c79_q_relationalopType);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 54U, 1,
                    c79_x_transitionTxtStartIdx, c79_x_transitionTxtEndIdx, 2U,
                    c79_x_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c79_covrtInstance, 54U, 1,
    c79_r_relopTxtStartIdx, c79_r_relopTxtEndIdx, c79_r_relationalopEps,
    c79_r_relationalopType);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 55U, 2,
                    c79_y_transitionTxtStartIdx, c79_y_transitionTxtEndIdx, 3U,
                    c79_y_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 57U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 60U, 1,
                    c79_ab_transitionTxtStartIdx, c79_ab_transitionTxtEndIdx, 1U,
                    c79_ab_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c79_covrtInstance, 60U, 1,
    c79_s_relopTxtStartIdx, c79_s_relopTxtEndIdx, c79_s_relationalopEps,
    c79_s_relationalopType);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 58U, 1,
                    c79_bb_transitionTxtStartIdx, c79_bb_transitionTxtEndIdx, 2U,
                    c79_bb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c79_covrtInstance, 58U, 1,
    c79_t_relopTxtStartIdx, c79_t_relopTxtEndIdx, c79_t_relationalopEps,
    c79_t_relationalopType);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 61U, 2,
                    c79_cb_transitionTxtStartIdx, c79_cb_transitionTxtEndIdx, 3U,
                    c79_cb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 106U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 108U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 107U, 2,
                    c79_db_transitionTxtStartIdx, c79_db_transitionTxtEndIdx, 3U,
                    c79_db_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 63U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 64U, 1,
                    c79_eb_transitionTxtStartIdx, c79_eb_transitionTxtEndIdx, 1U,
                    c79_eb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c79_covrtInstance, 64U, 1,
    c79_u_relopTxtStartIdx, c79_u_relopTxtEndIdx, c79_u_relationalopEps,
    c79_u_relationalopType);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 65U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 66U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 67U, 1,
                    c79_fb_transitionTxtStartIdx, c79_fb_transitionTxtEndIdx, 1U,
                    c79_fb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c79_covrtInstance, 67U, 1,
    c79_v_relopTxtStartIdx, c79_v_relopTxtEndIdx, c79_v_relationalopEps,
    c79_v_relationalopType);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 68U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 81U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 69U, 1,
                    c79_gb_transitionTxtStartIdx, c79_gb_transitionTxtEndIdx, 1U,
                    c79_gb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c79_covrtInstance, 69U, 1,
    c79_w_relopTxtStartIdx, c79_w_relopTxtEndIdx, c79_w_relationalopEps,
    c79_w_relationalopType);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 70U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 82U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 71U, 1,
                    c79_hb_transitionTxtStartIdx, c79_hb_transitionTxtEndIdx, 1U,
                    c79_hb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c79_covrtInstance, 71U, 1,
    c79_x_relopTxtStartIdx, c79_x_relopTxtEndIdx, c79_x_relationalopEps,
    c79_x_relationalopType);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 72U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 83U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 73U, 1,
                    c79_ib_transitionTxtStartIdx, c79_ib_transitionTxtEndIdx, 1U,
                    c79_ib_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c79_covrtInstance, 73U, 1,
    c79_y_relopTxtStartIdx, c79_y_relopTxtEndIdx, c79_y_relationalopEps,
    c79_y_relationalopType);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 74U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 84U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 75U, 1,
                    c79_jb_transitionTxtStartIdx, c79_jb_transitionTxtEndIdx, 1U,
                    c79_jb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c79_covrtInstance, 75U, 1,
    c79_ab_relopTxtStartIdx, c79_ab_relopTxtEndIdx, c79_ab_relationalopEps,
    c79_ab_relationalopType);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 76U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 85U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 77U, 1,
                    c79_kb_transitionTxtStartIdx, c79_kb_transitionTxtEndIdx, 1U,
                    c79_kb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c79_covrtInstance, 77U, 1,
    c79_bb_relopTxtStartIdx, c79_bb_relopTxtEndIdx, c79_bb_relationalopEps,
    c79_bb_relationalopType);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 78U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 86U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 79U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 92U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 91U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 90U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 89U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 88U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 87U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c79_covrtInstance, 80U, 0, NULL, NULL, 0U,
                    NULL);
}

static void mdl_cleanup_runtime_resources_c79_ECU_baseline_S
  (SFc79_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c79_RuntimeVar);
  sf_mex_destroy(&chartInstance->c79_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c79_covrtInstance);
}

static void enable_c79_ECU_baseline_S(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c79_ECU_baseline_S(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c79_set_sim_state_side_effects_c79_ECU_baseline_S
  (SFc79_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c79_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c79_is_SAFETY_FUNC == c79_b_IN_DELAY) && (sf_mex_sub
         (chartInstance->c79_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 5) == 0.0)) {
      chartInstance->c79_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c79_is_SAFETY_FUNC == c79_IN_DELAY1) && (sf_mex_sub
         (chartInstance->c79_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 6) == 0.0)) {
      chartInstance->c79_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c79_is_SAFETY_FUNC_NC == c79_c_IN_DELAY) && (sf_mex_sub
         (chartInstance->c79_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 10) == 0.0)) {
      chartInstance->c79_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c79_is_SAFETY_FUNC_NO == c79_c_IN_DELAY) && (sf_mex_sub
         (chartInstance->c79_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 14) == 0.0)) {
      chartInstance->c79_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c79_is_SAFETY_FUNC_OUTPUT == c79_IN_RUN) && (sf_mex_sub
         (chartInstance->c79_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 17) == 0.0)) {
      chartInstance->c79_temporalCounter_i6 = 0U;
    }

    if ((chartInstance->c79_is_UPDATE_EN_PARAM == c79_IN_RUN) && (sf_mex_sub
         (chartInstance->c79_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 20) == 0.0)) {
      chartInstance->c79_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c79_is_UPDATE_AL_TYPE == c79_IN_RUN) && (sf_mex_sub
         (chartInstance->c79_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 22) == 0.0)) {
      chartInstance->c79_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c79_is_UPDATE_CONT_TYPE == c79_IN_RUN) && (sf_mex_sub
         (chartInstance->c79_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 24) == 0.0)) {
      chartInstance->c79_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c79_is_UPDATE_PARAM == c79_IN_RUN) && (sf_mex_sub
         (chartInstance->c79_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 26) == 0.0)) {
      chartInstance->c79_temporalCounter_i1 = 0U;
    }

    chartInstance->c79_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c79_ECU_baseline_S(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c79_i;
  c79_set_sim_state_side_effects_c79_ECU_baseline_S(chartInstance);
  chartInstance->c79_JITTransitionAnimation[0] = 0U;
  chartInstance->c79_JITTransitionAnimation[1] = 0U;
  chartInstance->c79_JITTransitionAnimation[2] = 0U;
  chartInstance->c79_JITTransitionAnimation[3] = 0U;
  chartInstance->c79_JITTransitionAnimation[4] = 0U;
  chartInstance->c79_JITTransitionAnimation[5] = 0U;
  chartInstance->c79_JITTransitionAnimation[6] = 0U;
  chartInstance->c79_JITTransitionAnimation[7] = 0U;
  chartInstance->c79_JITTransitionAnimation[8] = 0U;
  chartInstance->c79_JITTransitionAnimation[9] = 0U;
  chartInstance->c79_JITTransitionAnimation[10] = 0U;
  chartInstance->c79_JITTransitionAnimation[11] = 0U;
  chartInstance->c79_JITTransitionAnimation[12] = 0U;
  chartInstance->c79_JITTransitionAnimation[13] = 0U;
  chartInstance->c79_JITTransitionAnimation[14] = 0U;
  chartInstance->c79_JITTransitionAnimation[15] = 0U;
  chartInstance->c79_JITTransitionAnimation[16] = 0U;
  chartInstance->c79_JITTransitionAnimation[17] = 0U;
  chartInstance->c79_JITTransitionAnimation[18] = 0U;
  chartInstance->c79_JITTransitionAnimation[19] = 0U;
  chartInstance->c79_JITTransitionAnimation[20] = 0U;
  chartInstance->c79_JITTransitionAnimation[21] = 0U;
  chartInstance->c79_JITTransitionAnimation[22] = 0U;
  chartInstance->c79_JITTransitionAnimation[23] = 0U;
  chartInstance->c79_JITTransitionAnimation[24] = 0U;
  chartInstance->c79_JITTransitionAnimation[25] = 0U;
  chartInstance->c79_JITTransitionAnimation[26] = 0U;
  chartInstance->c79_JITTransitionAnimation[27] = 0U;
  chartInstance->c79_JITTransitionAnimation[28] = 0U;
  chartInstance->c79_JITTransitionAnimation[29] = 0U;
  chartInstance->c79_JITTransitionAnimation[30] = 0U;
  chartInstance->c79_JITTransitionAnimation[31] = 0U;
  chartInstance->c79_JITTransitionAnimation[32] = 0U;
  chartInstance->c79_JITTransitionAnimation[33] = 0U;
  chartInstance->c79_JITTransitionAnimation[34] = 0U;
  chartInstance->c79_JITTransitionAnimation[35] = 0U;
  chartInstance->c79_JITTransitionAnimation[36] = 0U;
  chartInstance->c79_JITTransitionAnimation[37] = 0U;
  chartInstance->c79_JITTransitionAnimation[38] = 0U;
  chartInstance->c79_JITTransitionAnimation[39] = 0U;
  chartInstance->c79_JITTransitionAnimation[40] = 0U;
  chartInstance->c79_JITTransitionAnimation[41] = 0U;
  chartInstance->c79_JITTransitionAnimation[42] = 0U;
  chartInstance->c79_JITTransitionAnimation[43] = 0U;
  chartInstance->c79_JITTransitionAnimation[44] = 0U;
  chartInstance->c79_JITTransitionAnimation[45] = 0U;
  chartInstance->c79_JITTransitionAnimation[46] = 0U;
  chartInstance->c79_JITTransitionAnimation[47] = 0U;
  chartInstance->c79_JITTransitionAnimation[48] = 0U;
  chartInstance->c79_JITTransitionAnimation[49] = 0U;
  chartInstance->c79_JITTransitionAnimation[50] = 0U;
  chartInstance->c79_JITTransitionAnimation[51] = 0U;
  chartInstance->c79_JITTransitionAnimation[52] = 0U;
  chartInstance->c79_JITTransitionAnimation[53] = 0U;
  chartInstance->c79_JITTransitionAnimation[54] = 0U;
  chartInstance->c79_JITTransitionAnimation[55] = 0U;
  chartInstance->c79_JITTransitionAnimation[56] = 0U;
  chartInstance->c79_JITTransitionAnimation[57] = 0U;
  chartInstance->c79_JITTransitionAnimation[58] = 0U;
  chartInstance->c79_JITTransitionAnimation[59] = 0U;
  chartInstance->c79_JITTransitionAnimation[60] = 0U;
  chartInstance->c79_JITTransitionAnimation[61] = 0U;
  chartInstance->c79_JITTransitionAnimation[62] = 0U;
  chartInstance->c79_JITTransitionAnimation[63] = 0U;
  chartInstance->c79_JITTransitionAnimation[64] = 0U;
  chartInstance->c79_JITTransitionAnimation[65] = 0U;
  chartInstance->c79_JITTransitionAnimation[66] = 0U;
  chartInstance->c79_JITTransitionAnimation[67] = 0U;
  chartInstance->c79_JITTransitionAnimation[68] = 0U;
  chartInstance->c79_JITTransitionAnimation[69] = 0U;
  chartInstance->c79_JITTransitionAnimation[70] = 0U;
  chartInstance->c79_JITTransitionAnimation[71] = 0U;
  chartInstance->c79_JITTransitionAnimation[72] = 0U;
  chartInstance->c79_JITTransitionAnimation[73] = 0U;
  chartInstance->c79_JITTransitionAnimation[74] = 0U;
  chartInstance->c79_JITTransitionAnimation[75] = 0U;
  chartInstance->c79_JITTransitionAnimation[76] = 0U;
  chartInstance->c79_JITTransitionAnimation[77] = 0U;
  chartInstance->c79_JITTransitionAnimation[78] = 0U;
  chartInstance->c79_JITTransitionAnimation[79] = 0U;
  chartInstance->c79_JITTransitionAnimation[80] = 0U;
  chartInstance->c79_JITTransitionAnimation[81] = 0U;
  chartInstance->c79_JITTransitionAnimation[82] = 0U;
  chartInstance->c79_JITTransitionAnimation[83] = 0U;
  chartInstance->c79_JITTransitionAnimation[84] = 0U;
  chartInstance->c79_JITTransitionAnimation[85] = 0U;
  chartInstance->c79_JITTransitionAnimation[86] = 0U;
  chartInstance->c79_JITTransitionAnimation[87] = 0U;
  chartInstance->c79_JITTransitionAnimation[88] = 0U;
  chartInstance->c79_JITTransitionAnimation[89] = 0U;
  chartInstance->c79_JITTransitionAnimation[90] = 0U;
  chartInstance->c79_JITTransitionAnimation[91] = 0U;
  chartInstance->c79_JITTransitionAnimation[92] = 0U;
  chartInstance->c79_JITTransitionAnimation[93] = 0U;
  chartInstance->c79_JITTransitionAnimation[94] = 0U;
  chartInstance->c79_JITTransitionAnimation[95] = 0U;
  chartInstance->c79_JITTransitionAnimation[96] = 0U;
  chartInstance->c79_JITTransitionAnimation[97] = 0U;
  chartInstance->c79_JITTransitionAnimation[98] = 0U;
  chartInstance->c79_JITTransitionAnimation[99] = 0U;
  chartInstance->c79_JITTransitionAnimation[100] = 0U;
  chartInstance->c79_JITTransitionAnimation[101] = 0U;
  chartInstance->c79_JITTransitionAnimation[102] = 0U;
  chartInstance->c79_JITTransitionAnimation[103] = 0U;
  chartInstance->c79_JITTransitionAnimation[104] = 0U;
  chartInstance->c79_JITTransitionAnimation[105] = 0U;
  chartInstance->c79_JITTransitionAnimation[106] = 0U;
  chartInstance->c79_JITTransitionAnimation[107] = 0U;
  chartInstance->c79_JITTransitionAnimation[108] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  for (c79_i = 0; c79_i < 6; c79_i++) {
    covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 669U, (real_T)
                      (*chartInstance->c79_IN_INDEX)[c79_i]);
  }

  covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 668U, (real_T)
                    *chartInstance->c79_IN_DI);
  covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 667U,
                    *chartInstance->c79_IN_DELAY);
  covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 666U, (real_T)
                    *chartInstance->c79_IN_TYPE);
  if (chartInstance->c79_temporalCounter_i1 < 1U) {
    chartInstance->c79_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c79_temporalCounter_i1 + 1U);
  }

  if (chartInstance->c79_temporalCounter_i2 < 1U) {
    chartInstance->c79_temporalCounter_i2 = (uint8_T)((uint32_T)
      chartInstance->c79_temporalCounter_i2 + 1U);
  }

  if (chartInstance->c79_temporalCounter_i3 < 1U) {
    chartInstance->c79_temporalCounter_i3 = (uint8_T)((uint32_T)
      chartInstance->c79_temporalCounter_i3 + 1U);
  }

  if (chartInstance->c79_temporalCounter_i4 < 1U) {
    chartInstance->c79_temporalCounter_i4 = (uint8_T)((uint32_T)
      chartInstance->c79_temporalCounter_i4 + 1U);
  }

  if (chartInstance->c79_temporalCounter_i5 < MAX_uint32_T) {
    chartInstance->c79_temporalCounter_i5++;
  }

  if (chartInstance->c79_temporalCounter_i6 < 1U) {
    chartInstance->c79_temporalCounter_i6 = (uint8_T)((uint32_T)
      chartInstance->c79_temporalCounter_i6 + 1U);
  }

  c79_broadcast_Timer_c79_ECU_baseline_S(chartInstance);
  c79_update_jit_animation_c79_ECU_baseline_S(chartInstance);
  c79_do_animation_call_c79_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c79_ECU_baseline_S(SFc79_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c79_update_jit_animation_c79_ECU_baseline_S
  (SFc79_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c79_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c79_is_active_CONF_DI == 1U);
  chartInstance->c79_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c79_is_active_CHECK_PARAM == 1U);
  chartInstance->c79_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c79_is_active_CONF_DI_SAFETY_FUNC == 1U);
  chartInstance->c79_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c79_is_active_UPDATE_PARAM == 1U);
  chartInstance->c79_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c79_is_UPDATE_PARAM == c79_IN_RUN);
  chartInstance->c79_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c79_is_active_UPDATE_AL_TYPE == 1U);
  chartInstance->c79_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c79_is_active_UPDATE_EN_PARAM == 1U);
  chartInstance->c79_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c79_is_active_SAFETY_FUNC == 1U);
  chartInstance->c79_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c79_is_SAFETY_FUNC == c79_IN_INIT);
  chartInstance->c79_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c79_is_active_UPDATE_CONT_TYPE == 1U);
  chartInstance->c79_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c79_is_SAFETY_FUNC == c79_IN_SAFETY_FUNC_NO);
  chartInstance->c79_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c79_is_SAFETY_FUNC_NO == c79_IN_WAIT);
  chartInstance->c79_JITStateAnimation[12U] = (uint8_T)
    (chartInstance->c79_is_SAFETY_FUNC_NO == c79_c_IN_DELAY);
  chartInstance->c79_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c79_is_SAFETY_FUNC_NO == c79_IN_ACTIVE);
  chartInstance->c79_JITStateAnimation[14U] = (uint8_T)
    (chartInstance->c79_is_SAFETY_FUNC_NC == c79_c_IN_DELAY);
  chartInstance->c79_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c79_is_SAFETY_FUNC_NC == c79_IN_ACTIVE);
  chartInstance->c79_JITStateAnimation[16U] = (uint8_T)
    (chartInstance->c79_is_SAFETY_FUNC_NC == c79_IN_WAIT);
  chartInstance->c79_JITStateAnimation[17U] = (uint8_T)
    (chartInstance->c79_is_SAFETY_FUNC == c79_IN_SAFETY_FUNC_NC);
  chartInstance->c79_JITStateAnimation[18U] = (uint8_T)
    (chartInstance->c79_is_active_SAFETY_FUNC_OUTPUT == 1U);
  chartInstance->c79_JITStateAnimation[19U] = (uint8_T)
    (chartInstance->c79_is_SAFETY_FUNC == c79_b_IN_DELAY);
  chartInstance->c79_JITStateAnimation[20U] = (uint8_T)
    (chartInstance->c79_is_SAFETY_FUNC == c79_IN_DELAY1);
  chartInstance->c79_JITStateAnimation[21U] = (uint8_T)
    (chartInstance->c79_is_UPDATE_EN_PARAM == c79_IN_RUN);
  chartInstance->c79_JITStateAnimation[22U] = (uint8_T)
    (chartInstance->c79_is_UPDATE_AL_TYPE == c79_IN_RUN);
  chartInstance->c79_JITStateAnimation[23U] = (uint8_T)
    (chartInstance->c79_is_UPDATE_CONT_TYPE == c79_IN_RUN);
  chartInstance->c79_JITStateAnimation[24U] = (uint8_T)
    (chartInstance->c79_is_SAFETY_FUNC_OUTPUT == c79_IN_RUN);
}

static void c79_do_animation_call_c79_ECU_baseline_S
  (SFc79_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c79_ECU_baseline_S
  (SFc79_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c79_ab_y = NULL;
  const mxArray *c79_b_y = NULL;
  const mxArray *c79_bb_y = NULL;
  const mxArray *c79_c_y = NULL;
  const mxArray *c79_cb_y = NULL;
  const mxArray *c79_d_y = NULL;
  const mxArray *c79_db_y = NULL;
  const mxArray *c79_e_y = NULL;
  const mxArray *c79_eb_y = NULL;
  const mxArray *c79_f_y = NULL;
  const mxArray *c79_fb_y = NULL;
  const mxArray *c79_g_y = NULL;
  const mxArray *c79_gb_y = NULL;
  const mxArray *c79_h_y = NULL;
  const mxArray *c79_hb_y = NULL;
  const mxArray *c79_i_y = NULL;
  const mxArray *c79_j_y = NULL;
  const mxArray *c79_k_y = NULL;
  const mxArray *c79_l_y = NULL;
  const mxArray *c79_m_y = NULL;
  const mxArray *c79_n_y = NULL;
  const mxArray *c79_o_y = NULL;
  const mxArray *c79_p_y = NULL;
  const mxArray *c79_q_y = NULL;
  const mxArray *c79_r_y = NULL;
  const mxArray *c79_s_y = NULL;
  const mxArray *c79_st;
  const mxArray *c79_t_y = NULL;
  const mxArray *c79_u_y = NULL;
  const mxArray *c79_v_y = NULL;
  const mxArray *c79_w_y = NULL;
  const mxArray *c79_x_y = NULL;
  const mxArray *c79_y = NULL;
  const mxArray *c79_y_y = NULL;
  c79_st = NULL;
  c79_st = NULL;
  c79_y = NULL;
  sf_mex_assign(&c79_y, sf_mex_createcellmatrix(32, 1), false);
  c79_b_y = NULL;
  sf_mex_assign(&c79_b_y, sf_mex_create("y", &chartInstance->c79_AL_TYPE, 4, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 0, c79_b_y);
  c79_c_y = NULL;
  sf_mex_assign(&c79_c_y, sf_mex_create("y", &chartInstance->c79_CONT_CHK, 4, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 1, c79_c_y);
  c79_d_y = NULL;
  sf_mex_assign(&c79_d_y, sf_mex_create("y", &chartInstance->c79_CONT_TYPE, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 2, c79_d_y);
  c79_e_y = NULL;
  sf_mex_assign(&c79_e_y, sf_mex_create("y", &chartInstance->c79_DI_CONF, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 3, c79_e_y);
  c79_f_y = NULL;
  sf_mex_assign(&c79_f_y, sf_mex_create("y", &chartInstance->c79_DI_DELAY, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 4, c79_f_y);
  c79_g_y = NULL;
  sf_mex_assign(&c79_g_y, sf_mex_create("y", &chartInstance->c79_EN_SAFETY, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 5, c79_g_y);
  c79_h_y = NULL;
  sf_mex_assign(&c79_h_y, sf_mex_create("y", &chartInstance->c79_SAFETY_OUTPUT,
    11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 6, c79_h_y);
  c79_i_y = NULL;
  sf_mex_assign(&c79_i_y, sf_mex_create("y", &chartInstance->c79_TYPE, 4, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c79_y, 7, c79_i_y);
  c79_j_y = NULL;
  sf_mex_assign(&c79_j_y, sf_mex_create("y",
    &chartInstance->c79_is_active_c79_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 8, c79_j_y);
  c79_k_y = NULL;
  sf_mex_assign(&c79_k_y, sf_mex_create("y",
    &chartInstance->c79_is_active_CONF_DI, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 9, c79_k_y);
  c79_l_y = NULL;
  sf_mex_assign(&c79_l_y, sf_mex_create("y",
    &chartInstance->c79_is_active_CHECK_PARAM, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 10, c79_l_y);
  c79_m_y = NULL;
  sf_mex_assign(&c79_m_y, sf_mex_create("y",
    &chartInstance->c79_is_active_CONF_DI_SAFETY_FUNC, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 11, c79_m_y);
  c79_n_y = NULL;
  sf_mex_assign(&c79_n_y, sf_mex_create("y",
    &chartInstance->c79_is_active_UPDATE_PARAM, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 12, c79_n_y);
  c79_o_y = NULL;
  sf_mex_assign(&c79_o_y, sf_mex_create("y",
    &chartInstance->c79_is_active_UPDATE_AL_TYPE, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 13, c79_o_y);
  c79_p_y = NULL;
  sf_mex_assign(&c79_p_y, sf_mex_create("y",
    &chartInstance->c79_is_active_UPDATE_EN_PARAM, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 14, c79_p_y);
  c79_q_y = NULL;
  sf_mex_assign(&c79_q_y, sf_mex_create("y",
    &chartInstance->c79_is_active_SAFETY_FUNC, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 15, c79_q_y);
  c79_r_y = NULL;
  sf_mex_assign(&c79_r_y, sf_mex_create("y",
    &chartInstance->c79_is_active_UPDATE_CONT_TYPE, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 16, c79_r_y);
  c79_s_y = NULL;
  sf_mex_assign(&c79_s_y, sf_mex_create("y",
    &chartInstance->c79_is_active_SAFETY_FUNC_OUTPUT, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 17, c79_s_y);
  c79_t_y = NULL;
  sf_mex_assign(&c79_t_y, sf_mex_create("y", &chartInstance->c79_is_UPDATE_PARAM,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 18, c79_t_y);
  c79_u_y = NULL;
  sf_mex_assign(&c79_u_y, sf_mex_create("y",
    &chartInstance->c79_is_UPDATE_AL_TYPE, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 19, c79_u_y);
  c79_v_y = NULL;
  sf_mex_assign(&c79_v_y, sf_mex_create("y",
    &chartInstance->c79_is_UPDATE_EN_PARAM, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 20, c79_v_y);
  c79_w_y = NULL;
  sf_mex_assign(&c79_w_y, sf_mex_create("y", &chartInstance->c79_is_SAFETY_FUNC,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 21, c79_w_y);
  c79_x_y = NULL;
  sf_mex_assign(&c79_x_y, sf_mex_create("y",
    &chartInstance->c79_is_UPDATE_CONT_TYPE, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 22, c79_x_y);
  c79_y_y = NULL;
  sf_mex_assign(&c79_y_y, sf_mex_create("y",
    &chartInstance->c79_is_SAFETY_FUNC_NO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 23, c79_y_y);
  c79_ab_y = NULL;
  sf_mex_assign(&c79_ab_y, sf_mex_create("y",
    &chartInstance->c79_is_SAFETY_FUNC_NC, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 24, c79_ab_y);
  c79_bb_y = NULL;
  sf_mex_assign(&c79_bb_y, sf_mex_create("y",
    &chartInstance->c79_is_SAFETY_FUNC_OUTPUT, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 25, c79_bb_y);
  c79_cb_y = NULL;
  sf_mex_assign(&c79_cb_y, sf_mex_create("y",
    &chartInstance->c79_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 26, c79_cb_y);
  c79_db_y = NULL;
  sf_mex_assign(&c79_db_y, sf_mex_create("y",
    &chartInstance->c79_temporalCounter_i2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 27, c79_db_y);
  c79_eb_y = NULL;
  sf_mex_assign(&c79_eb_y, sf_mex_create("y",
    &chartInstance->c79_temporalCounter_i3, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 28, c79_eb_y);
  c79_fb_y = NULL;
  sf_mex_assign(&c79_fb_y, sf_mex_create("y",
    &chartInstance->c79_temporalCounter_i4, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 29, c79_fb_y);
  c79_gb_y = NULL;
  sf_mex_assign(&c79_gb_y, sf_mex_create("y",
    &chartInstance->c79_temporalCounter_i6, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 30, c79_gb_y);
  c79_hb_y = NULL;
  sf_mex_assign(&c79_hb_y, sf_mex_create("y",
    &chartInstance->c79_temporalCounter_i5, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c79_y, 31, c79_hb_y);
  sf_mex_assign(&c79_st, c79_y, false);
  return c79_st;
}

static void set_sim_state_c79_ECU_baseline_S(SFc79_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c79_st)
{
  const mxArray *c79_u;
  chartInstance->c79_doneDoubleBufferReInit = true;
  c79_u = sf_mex_dup(c79_st);
  chartInstance->c79_AL_TYPE = c79_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c79_u, 0)), "AL_TYPE");
  chartInstance->c79_CONT_CHK = c79_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c79_u, 1)), "CONT_CHK");
  chartInstance->c79_CONT_TYPE = c79_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c79_u, 2)), "CONT_TYPE");
  chartInstance->c79_DI_CONF = c79_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c79_u, 3)), "DI_CONF");
  chartInstance->c79_DI_DELAY = c79_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c79_u, 4)), "DI_DELAY");
  chartInstance->c79_EN_SAFETY = c79_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c79_u, 5)), "EN_SAFETY");
  chartInstance->c79_SAFETY_OUTPUT = c79_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c79_u, 6)), "SAFETY_OUTPUT");
  chartInstance->c79_TYPE = c79_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c79_u, 7)), "TYPE");
  chartInstance->c79_is_active_c79_ECU_baseline_S = c79_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c79_u, 8)),
     "is_active_c79_ECU_baseline_S");
  chartInstance->c79_is_active_CONF_DI = c79_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c79_u, 9)), "is_active_CONF_DI");
  chartInstance->c79_is_active_CHECK_PARAM = c79_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c79_u, 10)),
     "is_active_CHECK_PARAM");
  chartInstance->c79_is_active_CONF_DI_SAFETY_FUNC = c79_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c79_u, 11)),
     "is_active_CONF_DI_SAFETY_FUNC");
  chartInstance->c79_is_active_UPDATE_PARAM = c79_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c79_u, 12)),
     "is_active_UPDATE_PARAM");
  chartInstance->c79_is_active_UPDATE_AL_TYPE = c79_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c79_u, 13)),
     "is_active_UPDATE_AL_TYPE");
  chartInstance->c79_is_active_UPDATE_EN_PARAM = c79_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c79_u, 14)),
     "is_active_UPDATE_EN_PARAM");
  chartInstance->c79_is_active_SAFETY_FUNC = c79_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c79_u, 15)),
     "is_active_SAFETY_FUNC");
  chartInstance->c79_is_active_UPDATE_CONT_TYPE = c79_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c79_u, 16)),
     "is_active_UPDATE_CONT_TYPE");
  chartInstance->c79_is_active_SAFETY_FUNC_OUTPUT = c79_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c79_u, 17)),
     "is_active_SAFETY_FUNC_OUTPUT");
  chartInstance->c79_is_UPDATE_PARAM = c79_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c79_u, 18)), "is_UPDATE_PARAM");
  chartInstance->c79_is_UPDATE_AL_TYPE = c79_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c79_u, 19)), "is_UPDATE_AL_TYPE");
  chartInstance->c79_is_UPDATE_EN_PARAM = c79_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c79_u, 20)), "is_UPDATE_EN_PARAM");
  chartInstance->c79_is_SAFETY_FUNC = c79_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c79_u, 21)), "is_SAFETY_FUNC");
  chartInstance->c79_is_UPDATE_CONT_TYPE = c79_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c79_u, 22)), "is_UPDATE_CONT_TYPE");
  chartInstance->c79_is_SAFETY_FUNC_NO = c79_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c79_u, 23)), "is_SAFETY_FUNC_NO");
  chartInstance->c79_is_SAFETY_FUNC_NC = c79_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c79_u, 24)), "is_SAFETY_FUNC_NC");
  chartInstance->c79_is_SAFETY_FUNC_OUTPUT = c79_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c79_u, 25)),
     "is_SAFETY_FUNC_OUTPUT");
  chartInstance->c79_temporalCounter_i1 = c79_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c79_u, 26)), "temporalCounter_i1");
  chartInstance->c79_temporalCounter_i2 = c79_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c79_u, 27)), "temporalCounter_i2");
  chartInstance->c79_temporalCounter_i3 = c79_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c79_u, 28)), "temporalCounter_i3");
  chartInstance->c79_temporalCounter_i4 = c79_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c79_u, 29)), "temporalCounter_i4");
  chartInstance->c79_temporalCounter_i6 = c79_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c79_u, 30)), "temporalCounter_i6");
  chartInstance->c79_temporalCounter_i5 = c79_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c79_u, 31)), "temporalCounter_i5");
  sf_mex_assign(&chartInstance->c79_setSimStateSideEffectsInfo,
                c79_k_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c79_u, 32)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c79_u);
  chartInstance->c79_doSetSimStateSideEffects = 1U;
  c79_update_jit_animation_c79_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c79_st);
}

static void initSimStructsc79_ECU_baseline_S(SFc79_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c79_CONF_DI(SFc79_ECU_baseline_SInstanceStruct *chartInstance)
{
  boolean_T c79_b_out;
  boolean_T c79_b_temp;
  boolean_T c79_c_out;
  boolean_T c79_c_temp;
  boolean_T c79_d_out;
  boolean_T c79_d_temp;
  boolean_T c79_e_out;
  boolean_T c79_e_temp;
  boolean_T c79_f_out;
  boolean_T c79_f_temp;
  boolean_T c79_g_out;
  boolean_T c79_g_temp;
  boolean_T c79_h_out;
  boolean_T c79_h_temp;
  boolean_T c79_i_out;
  boolean_T c79_j_out;
  boolean_T c79_out;
  boolean_T c79_temp;
  switch (chartInstance->c79_is_SAFETY_FUNC) {
   case c79_b_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c79_covrtInstance, 4U, 9, 0, c79_b_IN_DELAY);
    sf_temporal_value_range_check_min(chartInstance->S, 264U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c79_c_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 93U, 0,
      (chartInstance->c79_sfEvent == c79_event_Timer) != 0U);
    if (c79_c_temp) {
      c79_c_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 93U,
        1, (chartInstance->c79_temporalCounter_i5 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c79_c_out = covrtTransitionDecUpdateFcn(chartInstance->c79_covrtInstance, 5U,
      93U, 0U, c79_c_temp != 0U);
    if (c79_c_out) {
      chartInstance->c79_JITTransitionAnimation[93U] = 1U;
      chartInstance->c79_is_SAFETY_FUNC = c79_IN_NO_ACTIVE_CHILD;
      chartInstance->c79_is_SAFETY_FUNC = c79_IN_INIT;
      chartInstance->c79_SAFETY_OUTPUT = false;
      covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 664U, (real_T)
                        chartInstance->c79_SAFETY_OUTPUT);
      sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 0.0;
    }
    break;

   case c79_IN_DELAY1:
    covrtDecUpdateFcn(chartInstance->c79_covrtInstance, 4U, 9, 0, c79_IN_DELAY1);
    sf_temporal_value_range_check_min(chartInstance->S, 266U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c79_d_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 94U, 0,
      (chartInstance->c79_sfEvent == c79_event_Timer) != 0U);
    if (c79_d_temp) {
      c79_d_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 94U,
        1, (chartInstance->c79_temporalCounter_i5 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c79_d_out = covrtTransitionDecUpdateFcn(chartInstance->c79_covrtInstance, 5U,
      94U, 0U, c79_d_temp != 0U);
    if (c79_d_out) {
      chartInstance->c79_JITTransitionAnimation[94U] = 1U;
      chartInstance->c79_is_SAFETY_FUNC = c79_IN_NO_ACTIVE_CHILD;
      chartInstance->c79_is_SAFETY_FUNC = c79_IN_INIT;
      chartInstance->c79_SAFETY_OUTPUT = false;
      covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 664U, (real_T)
                        chartInstance->c79_SAFETY_OUTPUT);
      sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 0.0;
    }
    break;

   case c79_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c79_covrtInstance, 4U, 9, 0, c79_IN_INIT);
    c79_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 49U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c79_covrtInstance, 5U,
      49U, 0U, chartInstance->c79_EN_SAFETY, (real_T)c79_const_ACTIVATE, -1, 0U,
      chartInstance->c79_EN_SAFETY == (real_T)c79_const_ACTIVATE) != 0U);
    if (c79_temp) {
      c79_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 49U, 1,
        (!chartInstance->c79_CONT_TYPE) != 0U);
    }

    c79_out = covrtTransitionDecUpdateFcn(chartInstance->c79_covrtInstance, 5U,
      49U, 0U, c79_temp != 0U);
    if (c79_out) {
      chartInstance->c79_JITTransitionAnimation[49U] = 1U;
      chartInstance->c79_is_SAFETY_FUNC = c79_IN_NO_ACTIVE_CHILD;
      chartInstance->c79_is_SAFETY_FUNC = c79_IN_SAFETY_FUNC_NO;
      chartInstance->c79_JITTransitionAnimation[52U] = 1U;
      chartInstance->c79_is_SAFETY_FUNC_NO = c79_IN_WAIT;
      chartInstance->c79_SAFETY_OUTPUT = false;
      covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 664U, (real_T)
                        chartInstance->c79_SAFETY_OUTPUT);
      sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 1.0;
    } else {
      c79_f_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 62U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c79_covrtInstance, 5U, 62U, 0U,
         chartInstance->c79_EN_SAFETY, (real_T)c79_const_ACTIVATE, -1, 0U,
         chartInstance->c79_EN_SAFETY == (real_T)c79_const_ACTIVATE) != 0U);
      if (c79_f_temp) {
        c79_f_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U,
          62U, 1, chartInstance->c79_CONT_TYPE != 0U);
      }

      c79_f_out = covrtTransitionDecUpdateFcn(chartInstance->c79_covrtInstance,
        5U, 62U, 0U, c79_f_temp != 0U);
      if (c79_f_out) {
        chartInstance->c79_JITTransitionAnimation[62U] = 1U;
        chartInstance->c79_is_SAFETY_FUNC = c79_IN_NO_ACTIVE_CHILD;
        chartInstance->c79_is_SAFETY_FUNC = c79_IN_SAFETY_FUNC_NC;
        chartInstance->c79_JITTransitionAnimation[57U] = 1U;
        chartInstance->c79_is_SAFETY_FUNC_NC = c79_IN_WAIT;
        chartInstance->c79_SAFETY_OUTPUT = false;
        covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 664U, (real_T)
                          chartInstance->c79_SAFETY_OUTPUT);
        sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 3.0;
      }
    }
    break;

   case c79_IN_SAFETY_FUNC_NC:
    covrtDecUpdateFcn(chartInstance->c79_covrtInstance, 4U, 9, 0,
                      c79_IN_SAFETY_FUNC_NC);
    c79_b_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 56U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c79_covrtInstance, 5U,
      56U, 0U, (real_T)chartInstance->c79_SAFETY_OUTPUT, 1.0, 0, 0U, (int32_T)
      chartInstance->c79_SAFETY_OUTPUT) != 0U);
    if (c79_b_temp) {
      c79_b_temp = !covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 56U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c79_covrtInstance, 5U, 56U, 1U,
         chartInstance->c79_DI_CONF, 0.0, -1, 0U, chartInstance->c79_DI_CONF ==
         0.0) != 0U);
    }

    c79_b_out = covrtTransitionDecUpdateFcn(chartInstance->c79_covrtInstance, 5U,
      56U, 0U, c79_b_temp != 0U);
    if (c79_b_out) {
      chartInstance->c79_JITTransitionAnimation[56U] = 1U;
      switch (chartInstance->c79_is_SAFETY_FUNC_NC) {
       case c79_IN_ACTIVE:
        covrtDecUpdateFcn(chartInstance->c79_covrtInstance, 4U, 13, 1,
                          c79_IN_ACTIVE);
        chartInstance->c79_is_SAFETY_FUNC_NC = c79_IN_NO_ACTIVE_CHILD;
        break;

       case c79_c_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c79_covrtInstance, 4U, 13, 1,
                          c79_c_IN_DELAY);
        chartInstance->c79_is_SAFETY_FUNC_NC = c79_IN_NO_ACTIVE_CHILD;
        break;

       case c79_IN_WAIT:
        covrtDecUpdateFcn(chartInstance->c79_covrtInstance, 4U, 13, 1,
                          c79_IN_WAIT);
        chartInstance->c79_is_SAFETY_FUNC_NC = c79_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c79_covrtInstance, 4U, 13, 1, 0);
        chartInstance->c79_is_SAFETY_FUNC_NC = c79_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c79_is_SAFETY_FUNC = c79_IN_NO_ACTIVE_CHILD;
      chartInstance->c79_is_SAFETY_FUNC = c79_b_IN_DELAY;
      chartInstance->c79_temporalCounter_i5 = 0U;
    } else {
      c79_g_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 59U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c79_covrtInstance, 5U, 59U, 0U,
         chartInstance->c79_EN_SAFETY, (real_T)c79_const_ACTIVATE, -1, 0U,
         chartInstance->c79_EN_SAFETY == (real_T)c79_const_ACTIVATE) != 0U);
      if (c79_g_temp) {
        c79_g_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U,
          59U, 1, chartInstance->c79_CONT_TYPE != 0U);
      }

      c79_g_out = covrtTransitionDecUpdateFcn(chartInstance->c79_covrtInstance,
        5U, 59U, 0U, (!c79_g_temp) != 0U);
      if (c79_g_out) {
        chartInstance->c79_JITTransitionAnimation[59U] = 1U;
        switch (chartInstance->c79_is_SAFETY_FUNC_NC) {
         case c79_IN_ACTIVE:
          covrtDecUpdateFcn(chartInstance->c79_covrtInstance, 4U, 13, 1,
                            c79_IN_ACTIVE);
          chartInstance->c79_is_SAFETY_FUNC_NC = c79_IN_NO_ACTIVE_CHILD;
          break;

         case c79_c_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c79_covrtInstance, 4U, 13, 1,
                            c79_c_IN_DELAY);
          chartInstance->c79_is_SAFETY_FUNC_NC = c79_IN_NO_ACTIVE_CHILD;
          break;

         case c79_IN_WAIT:
          covrtDecUpdateFcn(chartInstance->c79_covrtInstance, 4U, 13, 1,
                            c79_IN_WAIT);
          chartInstance->c79_is_SAFETY_FUNC_NC = c79_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c79_covrtInstance, 4U, 13, 1, 0);
          chartInstance->c79_is_SAFETY_FUNC_NC = c79_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c79_is_SAFETY_FUNC = c79_IN_NO_ACTIVE_CHILD;
        chartInstance->c79_is_SAFETY_FUNC = c79_IN_INIT;
        chartInstance->c79_SAFETY_OUTPUT = false;
        covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 664U, (real_T)
                          chartInstance->c79_SAFETY_OUTPUT);
        sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 0.0;
      } else {
        switch (chartInstance->c79_is_SAFETY_FUNC_NC) {
         case c79_IN_ACTIVE:
          covrtDecUpdateFcn(chartInstance->c79_covrtInstance, 4U, 13, 0,
                            c79_IN_ACTIVE);
          break;

         case c79_c_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c79_covrtInstance, 4U, 13, 0,
                            c79_c_IN_DELAY);
          c79_h_out = covrtTransitionDecUpdateFcn
            (chartInstance->c79_covrtInstance, 5U, 58U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c79_covrtInstance, 5U, 58U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c79_covrtInstance, 5U,
                58U, 0U, chartInstance->c79_DI_CONF, 0.0, -1, 0U,
                chartInstance->c79_DI_CONF == 0.0) != 0U)) != 0U);
          if (c79_h_out) {
            chartInstance->c79_JITTransitionAnimation[58U] = 1U;
            chartInstance->c79_is_SAFETY_FUNC_NC = c79_IN_NO_ACTIVE_CHILD;
            chartInstance->c79_is_SAFETY_FUNC_NC = c79_IN_WAIT;
            chartInstance->c79_SAFETY_OUTPUT = false;
            covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 664U, (real_T)
                              chartInstance->c79_SAFETY_OUTPUT);
            sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 3.0;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 197U, (real_T)
              (uint32_T)(chartInstance->c79_DI_DELAY * TICK_100), 0.0);
            c79_h_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U,
              61U, 0, (chartInstance->c79_sfEvent == c79_event_Timer) != 0U);
            if (c79_h_temp) {
              c79_h_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance,
                5U, 61U, 1, (chartInstance->c79_temporalCounter_i5 >= (uint32_T)
                             (chartInstance->c79_DI_DELAY * TICK_100)) != 0U);
            }

            c79_j_out = covrtTransitionDecUpdateFcn
              (chartInstance->c79_covrtInstance, 5U, 61U, 0U, c79_h_temp != 0U);
            if (c79_j_out) {
              chartInstance->c79_JITTransitionAnimation[61U] = 1U;
              chartInstance->c79_is_SAFETY_FUNC_NC = c79_IN_NO_ACTIVE_CHILD;
              chartInstance->c79_is_SAFETY_FUNC_NC = c79_IN_ACTIVE;
              chartInstance->c79_SAFETY_OUTPUT = true;
              covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 664U, (real_T)
                                chartInstance->c79_SAFETY_OUTPUT);
              sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 4.0;
            }
          }
          break;

         case c79_IN_WAIT:
          covrtDecUpdateFcn(chartInstance->c79_covrtInstance, 4U, 13, 0,
                            c79_IN_WAIT);
          c79_i_out = covrtTransitionDecUpdateFcn
            (chartInstance->c79_covrtInstance, 5U, 60U, 0U, covrtCondUpdateFcn
             (chartInstance->c79_covrtInstance, 5U, 60U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c79_covrtInstance, 5U,
               60U, 0U, chartInstance->c79_DI_CONF, 0.0, -1, 0U,
               chartInstance->c79_DI_CONF == 0.0) != 0U) != 0U);
          if (c79_i_out) {
            chartInstance->c79_JITTransitionAnimation[60U] = 1U;
            chartInstance->c79_is_SAFETY_FUNC_NC = c79_IN_NO_ACTIVE_CHILD;
            chartInstance->c79_is_SAFETY_FUNC_NC = c79_c_IN_DELAY;
            chartInstance->c79_temporalCounter_i5 = 0U;
          } else {
            chartInstance->c79_SAFETY_OUTPUT = false;
            covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 664U, (real_T)
                              chartInstance->c79_SAFETY_OUTPUT);
            sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 3.0;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c79_covrtInstance, 4U, 13, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c79_is_SAFETY_FUNC_NC = c79_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c79_IN_SAFETY_FUNC_NO:
    covrtDecUpdateFcn(chartInstance->c79_covrtInstance, 4U, 9, 0,
                      c79_IN_SAFETY_FUNC_NO);
    c79_SAFETY_FUNC_NO(chartInstance);
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c79_covrtInstance, 4U, 9, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c79_is_SAFETY_FUNC = c79_IN_NO_ACTIVE_CHILD;
    break;
  }

  sf_temporal_value_range_check_min(chartInstance->S, 288U, 1.0, 0.0);
  c79_e_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 107U, 0,
    (chartInstance->c79_sfEvent == c79_event_Timer) != 0U);
  if (c79_e_temp) {
    c79_e_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 107U,
      1, (chartInstance->c79_temporalCounter_i6 >= 1) != 0U);
  }

  c79_e_out = covrtTransitionDecUpdateFcn(chartInstance->c79_covrtInstance, 5U,
    107U, 0U, c79_e_temp != 0U);
  if (c79_e_out) {
    chartInstance->c79_JITTransitionAnimation[107U] = 1U;
    chartInstance->c79_JITTransitionAnimation[108U] = 1U;
    chartInstance->c79_is_SAFETY_FUNC_OUTPUT = c79_IN_NO_ACTIVE_CHILD;
    chartInstance->c79_is_SAFETY_FUNC_OUTPUT = c79_IN_RUN;
    chartInstance->c79_temporalCounter_i6 = 0U;
    c79_enter_internal_RUN(chartInstance);
  }
}

static void c79_SAFETY_FUNC_NO(SFc79_ECU_baseline_SInstanceStruct *chartInstance)
{
  boolean_T c79_b_out;
  boolean_T c79_b_temp;
  boolean_T c79_c_out;
  boolean_T c79_c_temp;
  boolean_T c79_d_out;
  boolean_T c79_e_out;
  boolean_T c79_out;
  boolean_T c79_temp;
  c79_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 51U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c79_covrtInstance, 5U,
    51U, 0U, (real_T)chartInstance->c79_SAFETY_OUTPUT, 1.0, 0, 0U, (int32_T)
    chartInstance->c79_SAFETY_OUTPUT) != 0U);
  if (c79_temp) {
    c79_temp = !covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 51U, 1,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c79_covrtInstance, 5U,
      51U, 1U, chartInstance->c79_DI_CONF, 1.0, -1, 0U,
      chartInstance->c79_DI_CONF == 1.0) != 0U);
  }

  c79_out = covrtTransitionDecUpdateFcn(chartInstance->c79_covrtInstance, 5U,
    51U, 0U, c79_temp != 0U);
  if (c79_out) {
    chartInstance->c79_JITTransitionAnimation[51U] = 1U;
    switch (chartInstance->c79_is_SAFETY_FUNC_NO) {
     case c79_IN_ACTIVE:
      covrtDecUpdateFcn(chartInstance->c79_covrtInstance, 4U, 17, 1,
                        c79_IN_ACTIVE);
      chartInstance->c79_is_SAFETY_FUNC_NO = c79_IN_NO_ACTIVE_CHILD;
      break;

     case c79_c_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c79_covrtInstance, 4U, 17, 1,
                        c79_c_IN_DELAY);
      chartInstance->c79_is_SAFETY_FUNC_NO = c79_IN_NO_ACTIVE_CHILD;
      break;

     case c79_IN_WAIT:
      covrtDecUpdateFcn(chartInstance->c79_covrtInstance, 4U, 17, 1, c79_IN_WAIT);
      chartInstance->c79_is_SAFETY_FUNC_NO = c79_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c79_covrtInstance, 4U, 17, 1, 0);
      chartInstance->c79_is_SAFETY_FUNC_NO = c79_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c79_is_SAFETY_FUNC = c79_IN_NO_ACTIVE_CHILD;
    chartInstance->c79_is_SAFETY_FUNC = c79_IN_DELAY1;
    chartInstance->c79_temporalCounter_i5 = 0U;
  } else {
    c79_b_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 50U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c79_covrtInstance, 5U,
      50U, 0U, chartInstance->c79_EN_SAFETY, (real_T)c79_const_ACTIVATE, -1, 0U,
      chartInstance->c79_EN_SAFETY == (real_T)c79_const_ACTIVATE) != 0U);
    if (c79_b_temp) {
      c79_b_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 50U,
        1, (!chartInstance->c79_CONT_TYPE) != 0U);
    }

    c79_b_out = covrtTransitionDecUpdateFcn(chartInstance->c79_covrtInstance, 5U,
      50U, 0U, (!c79_b_temp) != 0U);
    if (c79_b_out) {
      chartInstance->c79_JITTransitionAnimation[50U] = 1U;
      switch (chartInstance->c79_is_SAFETY_FUNC_NO) {
       case c79_IN_ACTIVE:
        covrtDecUpdateFcn(chartInstance->c79_covrtInstance, 4U, 17, 1,
                          c79_IN_ACTIVE);
        chartInstance->c79_is_SAFETY_FUNC_NO = c79_IN_NO_ACTIVE_CHILD;
        break;

       case c79_c_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c79_covrtInstance, 4U, 17, 1,
                          c79_c_IN_DELAY);
        chartInstance->c79_is_SAFETY_FUNC_NO = c79_IN_NO_ACTIVE_CHILD;
        break;

       case c79_IN_WAIT:
        covrtDecUpdateFcn(chartInstance->c79_covrtInstance, 4U, 17, 1,
                          c79_IN_WAIT);
        chartInstance->c79_is_SAFETY_FUNC_NO = c79_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c79_covrtInstance, 4U, 17, 1, 0);
        chartInstance->c79_is_SAFETY_FUNC_NO = c79_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c79_is_SAFETY_FUNC = c79_IN_NO_ACTIVE_CHILD;
      chartInstance->c79_is_SAFETY_FUNC = c79_IN_INIT;
      chartInstance->c79_SAFETY_OUTPUT = false;
      covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 664U, (real_T)
                        chartInstance->c79_SAFETY_OUTPUT);
      sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 0.0;
    } else {
      switch (chartInstance->c79_is_SAFETY_FUNC_NO) {
       case c79_IN_ACTIVE:
        covrtDecUpdateFcn(chartInstance->c79_covrtInstance, 4U, 17, 0,
                          c79_IN_ACTIVE);
        break;

       case c79_c_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c79_covrtInstance, 4U, 17, 0,
                          c79_c_IN_DELAY);
        c79_c_out = covrtTransitionDecUpdateFcn(chartInstance->c79_covrtInstance,
          5U, 54U, 0U, (!covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U,
          54U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c79_covrtInstance, 5U, 54U, 0U,
           chartInstance->c79_DI_CONF, 1.0, -1, 0U, chartInstance->c79_DI_CONF ==
           1.0) != 0U)) != 0U);
        if (c79_c_out) {
          chartInstance->c79_JITTransitionAnimation[54U] = 1U;
          chartInstance->c79_is_SAFETY_FUNC_NO = c79_IN_NO_ACTIVE_CHILD;
          chartInstance->c79_is_SAFETY_FUNC_NO = c79_IN_WAIT;
          chartInstance->c79_SAFETY_OUTPUT = false;
          covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 664U, (real_T)
                            chartInstance->c79_SAFETY_OUTPUT);
          sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 1.0;
        } else {
          sf_temporal_value_range_check_min(chartInstance->S, 188U, (real_T)
            (uint32_T)(chartInstance->c79_DI_DELAY * TICK_100), 0.0);
          c79_c_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U,
            55U, 0, (chartInstance->c79_sfEvent == c79_event_Timer) != 0U);
          if (c79_c_temp) {
            c79_c_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U,
              55U, 1, (chartInstance->c79_temporalCounter_i5 >= (uint32_T)
                       (chartInstance->c79_DI_DELAY * TICK_100)) != 0U);
          }

          c79_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c79_covrtInstance, 5U, 55U, 0U, c79_c_temp != 0U);
          if (c79_e_out) {
            chartInstance->c79_JITTransitionAnimation[55U] = 1U;
            chartInstance->c79_is_SAFETY_FUNC_NO = c79_IN_NO_ACTIVE_CHILD;
            chartInstance->c79_is_SAFETY_FUNC_NO = c79_IN_ACTIVE;
            chartInstance->c79_SAFETY_OUTPUT = true;
            covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 664U, (real_T)
                              chartInstance->c79_SAFETY_OUTPUT);
            sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 2.0;
          }
        }
        break;

       case c79_IN_WAIT:
        covrtDecUpdateFcn(chartInstance->c79_covrtInstance, 4U, 17, 0,
                          c79_IN_WAIT);
        c79_d_out = covrtTransitionDecUpdateFcn(chartInstance->c79_covrtInstance,
          5U, 53U, 0U, covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U,
          53U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c79_covrtInstance, 5U, 53U, 0U,
           chartInstance->c79_DI_CONF, 1.0, -1, 0U, chartInstance->c79_DI_CONF ==
           1.0) != 0U) != 0U);
        if (c79_d_out) {
          chartInstance->c79_JITTransitionAnimation[53U] = 1U;
          chartInstance->c79_is_SAFETY_FUNC_NO = c79_IN_NO_ACTIVE_CHILD;
          chartInstance->c79_is_SAFETY_FUNC_NO = c79_c_IN_DELAY;
          chartInstance->c79_temporalCounter_i5 = 0U;
        } else {
          chartInstance->c79_SAFETY_OUTPUT = false;
          covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 664U, (real_T)
                            chartInstance->c79_SAFETY_OUTPUT);
          sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 1.0;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c79_covrtInstance, 4U, 17, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c79_is_SAFETY_FUNC_NO = c79_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
  }
}

static void c79_enter_internal_RUN(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c79_b_out;
  boolean_T c79_c_out;
  boolean_T c79_d_out;
  boolean_T c79_e_out;
  boolean_T c79_f_out;
  boolean_T c79_g_out;
  boolean_T c79_guard1;
  boolean_T c79_guard2;
  boolean_T c79_guard3;
  boolean_T c79_guard4;
  boolean_T c79_out;
  chartInstance->c79_JITTransitionAnimation[63U] = 1U;
  c79_out = covrtTransitionDecUpdateFcn(chartInstance->c79_covrtInstance, 5U,
    64U, 0U, covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 64U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c79_covrtInstance, 5U,
    64U, 0U, (real_T)chartInstance->c79_AL_TYPE, (real_T)c79_const_TYPE_NONE, 0,
    1U, chartInstance->c79_AL_TYPE != c79_const_TYPE_NONE) != 0U) != 0U);
  if (c79_out) {
    chartInstance->c79_JITTransitionAnimation[64U] = 1U;
    chartInstance->c79_JITTransitionAnimation[66U] = 1U;
    c79_b_out = covrtTransitionDecUpdateFcn(chartInstance->c79_covrtInstance, 5U,
      67U, 0U, covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 67U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c79_covrtInstance, 5U,
      67U, 0U, (real_T)chartInstance->c79_AL_TYPE, (real_T)c79_const_TYPE_AL, 0,
      0U, chartInstance->c79_AL_TYPE == c79_const_TYPE_AL) != 0U) != 0U);
    c79_guard1 = false;
    c79_guard2 = false;
    c79_guard3 = false;
    c79_guard4 = false;
    if (c79_b_out) {
      chartInstance->c79_JITTransitionAnimation[67U] = 1U;
      chartInstance->c79_JITTransitionAnimation[81U] = 1U;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 251U, 2, 12, 290U, (*chartInstance->c79_IN_INDEX)[0],
         0, 799)] = chartInstance->c79_SAFETY_OUTPUT;
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 251U, 45, 12, 314U, (*chartInstance->c79_IN_INDEX)[1],
         0, 499)] = false;
      sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
        (chartInstance->S, 251U, 76, 12, 347U, (*chartInstance->c79_IN_INDEX)[2],
         0, 129)] = false;
      sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
        (chartInstance->S, 251U, 107, 12, 351U, (*chartInstance->c79_IN_INDEX)[3],
         0, 149)] = false;
      sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
        (chartInstance->S, 251U, 138, 12, 332U, (*chartInstance->c79_IN_INDEX)[4],
         0, 19)] = false;
      sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
        (chartInstance->S, 251U, 169, 12, 334U, (*chartInstance->c79_IN_INDEX)[5],
         0, 199)] = false;
      chartInstance->c79_JITTransitionAnimation[87U] = 1U;
      c79_guard4 = true;
    } else {
      chartInstance->c79_JITTransitionAnimation[68U] = 1U;
      c79_c_out = covrtTransitionDecUpdateFcn(chartInstance->c79_covrtInstance,
        5U, 69U, 0U, covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U,
        69U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c79_covrtInstance, 5U, 69U, 0U, (real_T)
         chartInstance->c79_AL_TYPE, (real_T)c79_const_TYPE_GT, 0, 0U,
         chartInstance->c79_AL_TYPE == c79_const_TYPE_GT) != 0U) != 0U);
      if (c79_c_out) {
        chartInstance->c79_JITTransitionAnimation[69U] = 1U;
        chartInstance->c79_JITTransitionAnimation[82U] = 1U;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 252U, 2, 12, 290U, (*chartInstance->c79_IN_INDEX)[0],
           0, 799)] = false;
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 252U, 33, 12, 314U, (*chartInstance->c79_IN_INDEX)
           [1], 0, 499)] = chartInstance->c79_SAFETY_OUTPUT;
        sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
          (chartInstance->S, 252U, 76, 12, 347U, (*chartInstance->c79_IN_INDEX)
           [2], 0, 129)] = false;
        sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
          (chartInstance->S, 252U, 107, 12, 351U, (*chartInstance->c79_IN_INDEX)
           [3], 0, 149)] = false;
        sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
          (chartInstance->S, 252U, 138, 12, 332U, (*chartInstance->c79_IN_INDEX)
           [4], 0, 19)] = false;
        sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 252U, 169, 12, 334U, (*chartInstance->c79_IN_INDEX)
           [5], 0, 199)] = false;
        c79_guard4 = true;
      } else {
        chartInstance->c79_JITTransitionAnimation[70U] = 1U;
        c79_d_out = covrtTransitionDecUpdateFcn(chartInstance->c79_covrtInstance,
          5U, 71U, 0U, covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U,
          71U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c79_covrtInstance, 5U, 71U, 0U, (real_T)
           chartInstance->c79_AL_TYPE, (real_T)c79_const_TYPE_PT, 0, 0U,
           chartInstance->c79_AL_TYPE == c79_const_TYPE_PT) != 0U) != 0U);
        if (c79_d_out) {
          chartInstance->c79_JITTransitionAnimation[71U] = 1U;
          chartInstance->c79_JITTransitionAnimation[83U] = 1U;
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 253U, 2, 12, 290U, (*chartInstance->c79_IN_INDEX)
             [0], 0, 799)] = false;
          sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
            (chartInstance->S, 253U, 33, 12, 314U, (*chartInstance->c79_IN_INDEX)
             [1], 0, 499)] = false;
          sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
            (chartInstance->S, 253U, 64, 12, 347U, (*chartInstance->c79_IN_INDEX)
             [2], 0, 129)] = chartInstance->c79_SAFETY_OUTPUT;
          sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
            (chartInstance->S, 253U, 107, 12, 351U,
             (*chartInstance->c79_IN_INDEX)[3], 0, 149)] = false;
          sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
            (chartInstance->S, 253U, 138, 12, 332U,
             (*chartInstance->c79_IN_INDEX)[4], 0, 19)] = false;
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
            (chartInstance->S, 253U, 169, 12, 334U,
             (*chartInstance->c79_IN_INDEX)[5], 0, 199)] = false;
          c79_guard3 = true;
        } else {
          chartInstance->c79_JITTransitionAnimation[72U] = 1U;
          c79_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c79_covrtInstance, 5U, 73U, 0U, covrtCondUpdateFcn
             (chartInstance->c79_covrtInstance, 5U, 73U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c79_covrtInstance, 5U,
               73U, 0U, (real_T)chartInstance->c79_AL_TYPE, (real_T)
               c79_const_TYPE_SD, 0, 0U, chartInstance->c79_AL_TYPE ==
               c79_const_TYPE_SD) != 0U) != 0U);
          if (c79_e_out) {
            chartInstance->c79_JITTransitionAnimation[73U] = 1U;
            chartInstance->c79_JITTransitionAnimation[84U] = 1U;
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
              (chartInstance->S, 254U, 2, 12, 290U,
               (*chartInstance->c79_IN_INDEX)[0], 0, 799)] = false;
            sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
              (chartInstance->S, 254U, 33, 12, 314U,
               (*chartInstance->c79_IN_INDEX)[1], 0, 499)] = false;
            sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
              (chartInstance->S, 254U, 64, 12, 347U,
               (*chartInstance->c79_IN_INDEX)[2], 0, 129)] = false;
            sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
              (chartInstance->S, 254U, 95, 12, 351U,
               (*chartInstance->c79_IN_INDEX)[3], 0, 149)] =
              chartInstance->c79_SAFETY_OUTPUT;
            sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
              (chartInstance->S, 254U, 138, 12, 332U,
               (*chartInstance->c79_IN_INDEX)[4], 0, 19)] = false;
            sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
              (chartInstance->S, 254U, 169, 12, 334U,
               (*chartInstance->c79_IN_INDEX)[5], 0, 199)] = false;
            c79_guard2 = true;
          } else {
            chartInstance->c79_JITTransitionAnimation[74U] = 1U;
            c79_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c79_covrtInstance, 5U, 75U, 0U, covrtCondUpdateFcn
               (chartInstance->c79_covrtInstance, 5U, 75U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c79_covrtInstance, 5U,
                 75U, 0U, (real_T)chartInstance->c79_AL_TYPE, (real_T)
                 c79_const_TYPE_LL, 0, 0U, chartInstance->c79_AL_TYPE ==
                 c79_const_TYPE_LL) != 0U) != 0U);
            if (c79_f_out) {
              chartInstance->c79_JITTransitionAnimation[75U] = 1U;
              chartInstance->c79_JITTransitionAnimation[85U] = 1U;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 255U, 2, 12, 290U,
                 (*chartInstance->c79_IN_INDEX)[0], 0, 799)] = false;
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                (chartInstance->S, 255U, 33, 12, 314U,
                 (*chartInstance->c79_IN_INDEX)[1], 0, 499)] = false;
              sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
                (chartInstance->S, 255U, 64, 12, 347U,
                 (*chartInstance->c79_IN_INDEX)[2], 0, 129)] = false;
              sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
                (chartInstance->S, 255U, 95, 12, 351U,
                 (*chartInstance->c79_IN_INDEX)[3], 0, 149)] = false;
              sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
                (chartInstance->S, 255U, 126, 12, 332U,
                 (*chartInstance->c79_IN_INDEX)[4], 0, 19)] =
                chartInstance->c79_SAFETY_OUTPUT;
              sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
                (chartInstance->S, 255U, 169, 12, 334U,
                 (*chartInstance->c79_IN_INDEX)[5], 0, 199)] = false;
              c79_guard1 = true;
            } else {
              chartInstance->c79_JITTransitionAnimation[76U] = 1U;
              c79_g_out = covrtTransitionDecUpdateFcn
                (chartInstance->c79_covrtInstance, 5U, 77U, 0U,
                 covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 77U, 0,
                                    (boolean_T)covrtRelationalopUpdateFcn
                                    (chartInstance->c79_covrtInstance, 5U, 77U,
                   0U, (real_T)chartInstance->c79_AL_TYPE, (real_T)
                   c79_const_TYPE_LR, 0, 0U, chartInstance->c79_AL_TYPE ==
                   c79_const_TYPE_LR) != 0U) != 0U);
              if (c79_g_out) {
                chartInstance->c79_JITTransitionAnimation[77U] = 1U;
                chartInstance->c79_JITTransitionAnimation[86U] = 1U;
                sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                  (chartInstance->S, 256U, 2, 12, 290U,
                   (*chartInstance->c79_IN_INDEX)[0], 0, 799)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                  (chartInstance->S, 256U, 33, 12, 314U,
                   (*chartInstance->c79_IN_INDEX)[1], 0, 499)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
                  (chartInstance->S, 256U, 64, 12, 347U,
                   (*chartInstance->c79_IN_INDEX)[2], 0, 129)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
                  (chartInstance->S, 256U, 95, 12, 351U,
                   (*chartInstance->c79_IN_INDEX)[3], 0, 149)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
                  (chartInstance->S, 256U, 126, 12, 332U,
                   (*chartInstance->c79_IN_INDEX)[4], 0, 19)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
                  (chartInstance->S, 256U, 157, 12, 334U,
                   (*chartInstance->c79_IN_INDEX)[5], 0, 199)] =
                  chartInstance->c79_SAFETY_OUTPUT;
                chartInstance->c79_JITTransitionAnimation[92U] = 1U;
              } else {
                chartInstance->c79_JITTransitionAnimation[78U] = 1U;
                sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                  (chartInstance->S, 241U, 2, 12, 290U,
                   (*chartInstance->c79_IN_INDEX)[0], 0, 799)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                  (chartInstance->S, 241U, 33, 12, 314U,
                   (*chartInstance->c79_IN_INDEX)[1], 0, 499)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
                  (chartInstance->S, 241U, 64, 12, 347U,
                   (*chartInstance->c79_IN_INDEX)[2], 0, 129)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
                  (chartInstance->S, 241U, 95, 12, 351U,
                   (*chartInstance->c79_IN_INDEX)[3], 0, 149)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
                  (chartInstance->S, 241U, 126, 12, 332U,
                   (*chartInstance->c79_IN_INDEX)[4], 0, 19)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
                  (chartInstance->S, 241U, 157, 12, 334U,
                   (*chartInstance->c79_IN_INDEX)[5], 0, 199)] = false;
              }
            }
          }
        }
      }
    }

    if (c79_guard4) {
      chartInstance->c79_JITTransitionAnimation[88U] = 1U;
      c79_guard3 = true;
    }

    if (c79_guard3) {
      chartInstance->c79_JITTransitionAnimation[89U] = 1U;
      c79_guard2 = true;
    }

    if (c79_guard2) {
      chartInstance->c79_JITTransitionAnimation[90U] = 1U;
      c79_guard1 = true;
    }

    if (c79_guard1) {
      chartInstance->c79_JITTransitionAnimation[91U] = 1U;
      chartInstance->c79_JITTransitionAnimation[92U] = 1U;
    }

    chartInstance->c79_JITTransitionAnimation[79U] = 1U;
  } else {
    chartInstance->c79_JITTransitionAnimation[65U] = 1U;
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 213U, 2, 12, 290U, (*chartInstance->c79_IN_INDEX)[0], 0,
       799)] = false;
    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 213U, 33, 12, 314U, (*chartInstance->c79_IN_INDEX)[1],
       0, 499)] = false;
    sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
      (chartInstance->S, 213U, 64, 12, 347U, (*chartInstance->c79_IN_INDEX)[2],
       0, 129)] = false;
    sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
      (chartInstance->S, 213U, 95, 12, 351U, (*chartInstance->c79_IN_INDEX)[3],
       0, 149)] = false;
    sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
      (chartInstance->S, 213U, 126, 12, 332U, (*chartInstance->c79_IN_INDEX)[4],
       0, 19)] = false;
    sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
      (chartInstance->S, 213U, 157, 12, 334U, (*chartInstance->c79_IN_INDEX)[5],
       0, 199)] = false;
  }

  chartInstance->c79_JITTransitionAnimation[80U] = 1U;
}

static void c79_b_enter_internal_RUN(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c79_out;
  boolean_T c79_temp;
  chartInstance->c79_JITTransitionAnimation[6U] = 1U;
  c79_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 7U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c79_covrtInstance, 5U,
    7U, 0U, (real_T)chartInstance->c79_TYPE, 0.0, 0, 1U, chartInstance->c79_TYPE
    != 0) != 0U);
  if (c79_temp) {
    c79_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 7U, 1,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c79_covrtInstance, 5U,
      7U, 1U, (real_T)chartInstance->c79_TYPE, 13.0, 0, 2U,
      chartInstance->c79_TYPE < 13) != 0U);
  }

  c79_out = covrtTransitionDecUpdateFcn(chartInstance->c79_covrtInstance, 5U, 7U,
    0U, c79_temp != 0U);
  if (c79_out) {
    chartInstance->c79_JITTransitionAnimation[7U] = 1U;
    chartInstance->c79_JITTransitionAnimation[5U] = 1U;
    chartInstance->c79_EN_SAFETY = (real_T)c79_const_ACTIVATE;
    covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 663U,
                      chartInstance->c79_EN_SAFETY);
    chartInstance->c79_JITTransitionAnimation[9U] = 1U;
  } else {
    chartInstance->c79_JITTransitionAnimation[4U] = 1U;
    chartInstance->c79_EN_SAFETY = (real_T)c79_const_DEACTIVATE;
    covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 663U,
                      chartInstance->c79_EN_SAFETY);
  }

  chartInstance->c79_JITTransitionAnimation[8U] = 1U;
}

static void c79_c_enter_internal_RUN(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c79_b_out;
  boolean_T c79_b_temp;
  boolean_T c79_c_out;
  boolean_T c79_c_temp;
  boolean_T c79_d_out;
  boolean_T c79_d_temp;
  boolean_T c79_e_out;
  boolean_T c79_e_temp;
  boolean_T c79_f_out;
  boolean_T c79_f_temp;
  boolean_T c79_g_out;
  boolean_T c79_g_temp;
  boolean_T c79_guard1;
  boolean_T c79_guard2;
  boolean_T c79_guard3;
  boolean_T c79_guard4;
  boolean_T c79_guard5;
  boolean_T c79_out;
  boolean_T c79_temp;
  chartInstance->c79_JITTransitionAnimation[1U] = 1U;
  c79_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 10U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c79_covrtInstance, 5U,
    10U, 0U, (real_T)chartInstance->c79_TYPE, 0.0, 0, 1U,
    chartInstance->c79_TYPE != 0) != 0U);
  if (c79_temp) {
    c79_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 10U, 1,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c79_covrtInstance, 5U,
      10U, 1U, (real_T)chartInstance->c79_TYPE, 13.0, 0, 2U,
      chartInstance->c79_TYPE < 13) != 0U);
  }

  c79_out = covrtTransitionDecUpdateFcn(chartInstance->c79_covrtInstance, 5U,
    10U, 0U, c79_temp != 0U);
  c79_guard1 = false;
  c79_guard2 = false;
  c79_guard3 = false;
  c79_guard4 = false;
  c79_guard5 = false;
  if (c79_out) {
    chartInstance->c79_JITTransitionAnimation[10U] = 1U;
    chartInstance->c79_JITTransitionAnimation[12U] = 1U;
    c79_b_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 13U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c79_covrtInstance, 5U,
      13U, 0U, (real_T)chartInstance->c79_TYPE, 1.0, 0, 0U,
      chartInstance->c79_TYPE == 1) != 0U);
    if (!c79_b_temp) {
      c79_b_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 13U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c79_covrtInstance, 5U, 13U, 1U, (real_T)
         chartInstance->c79_TYPE, 2.0, 0, 0U, chartInstance->c79_TYPE == 2) !=
        0U);
    }

    c79_b_out = covrtTransitionDecUpdateFcn(chartInstance->c79_covrtInstance, 5U,
      13U, 0U, c79_b_temp != 0U);
    if (c79_b_out) {
      chartInstance->c79_JITTransitionAnimation[13U] = 1U;
      chartInstance->c79_JITTransitionAnimation[28U] = 1U;
      chartInstance->c79_AL_TYPE = c79_const_TYPE_AL;
      covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 658U, (real_T)
                        chartInstance->c79_AL_TYPE);
      chartInstance->c79_JITTransitionAnimation[34U] = 1U;
      c79_guard5 = true;
    } else {
      chartInstance->c79_JITTransitionAnimation[14U] = 1U;
      c79_c_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 15U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c79_covrtInstance, 5U, 15U, 0U, (real_T)
         chartInstance->c79_TYPE, 3.0, 0, 0U, chartInstance->c79_TYPE == 3) !=
        0U);
      if (!c79_c_temp) {
        c79_c_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U,
          15U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c79_covrtInstance, 5U, 15U, 1U, (real_T)
           chartInstance->c79_TYPE, 4.0, 0, 0U, chartInstance->c79_TYPE == 4) !=
          0U);
      }

      c79_c_out = covrtTransitionDecUpdateFcn(chartInstance->c79_covrtInstance,
        5U, 15U, 0U, c79_c_temp != 0U);
      if (c79_c_out) {
        chartInstance->c79_JITTransitionAnimation[15U] = 1U;
        chartInstance->c79_JITTransitionAnimation[29U] = 1U;
        chartInstance->c79_AL_TYPE = c79_const_TYPE_GT;
        covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 658U, (real_T)
                          chartInstance->c79_AL_TYPE);
        c79_guard5 = true;
      } else {
        chartInstance->c79_JITTransitionAnimation[16U] = 1U;
        c79_d_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U,
          17U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c79_covrtInstance, 5U, 17U, 0U, (real_T)
           chartInstance->c79_TYPE, 5.0, 0, 0U, chartInstance->c79_TYPE == 5) !=
          0U);
        if (!c79_d_temp) {
          c79_d_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U,
            17U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c79_covrtInstance, 5U, 17U, 1U, (real_T)
             chartInstance->c79_TYPE, 6.0, 0, 0U, chartInstance->c79_TYPE == 6)
            != 0U);
        }

        c79_d_out = covrtTransitionDecUpdateFcn(chartInstance->c79_covrtInstance,
          5U, 17U, 0U, c79_d_temp != 0U);
        if (c79_d_out) {
          chartInstance->c79_JITTransitionAnimation[17U] = 1U;
          chartInstance->c79_JITTransitionAnimation[30U] = 1U;
          chartInstance->c79_AL_TYPE = c79_const_TYPE_PT;
          covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 658U, (real_T)
                            chartInstance->c79_AL_TYPE);
          c79_guard4 = true;
        } else {
          chartInstance->c79_JITTransitionAnimation[18U] = 1U;
          c79_e_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U,
            19U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c79_covrtInstance, 5U, 19U, 0U, (real_T)
             chartInstance->c79_TYPE, 7.0, 0, 0U, chartInstance->c79_TYPE == 7)
            != 0U);
          if (!c79_e_temp) {
            c79_e_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U,
              19U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c79_covrtInstance, 5U, 19U, 1U, (real_T)
               chartInstance->c79_TYPE, 8.0, 0, 0U, chartInstance->c79_TYPE == 8)
              != 0U);
          }

          c79_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c79_covrtInstance, 5U, 19U, 0U, c79_e_temp != 0U);
          if (c79_e_out) {
            chartInstance->c79_JITTransitionAnimation[19U] = 1U;
            chartInstance->c79_JITTransitionAnimation[31U] = 1U;
            chartInstance->c79_AL_TYPE = c79_const_TYPE_SD;
            covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 658U, (real_T)
                              chartInstance->c79_AL_TYPE);
            c79_guard3 = true;
          } else {
            chartInstance->c79_JITTransitionAnimation[20U] = 1U;
            c79_f_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U,
              21U, 0, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c79_covrtInstance, 5U, 21U, 0U, (real_T)
               chartInstance->c79_TYPE, 9.0, 0, 0U, chartInstance->c79_TYPE == 9)
              != 0U);
            if (!c79_f_temp) {
              c79_f_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance,
                5U, 21U, 1, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c79_covrtInstance, 5U, 21U, 1U, (real_T)
                 chartInstance->c79_TYPE, 10.0, 0, 0U, chartInstance->c79_TYPE ==
                 10) != 0U);
            }

            c79_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c79_covrtInstance, 5U, 21U, 0U, c79_f_temp != 0U);
            if (c79_f_out) {
              chartInstance->c79_JITTransitionAnimation[21U] = 1U;
              chartInstance->c79_JITTransitionAnimation[32U] = 1U;
              chartInstance->c79_AL_TYPE = c79_const_TYPE_LL;
              covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 658U, (real_T)
                                chartInstance->c79_AL_TYPE);
              c79_guard2 = true;
            } else {
              chartInstance->c79_JITTransitionAnimation[22U] = 1U;
              c79_g_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance,
                5U, 23U, 0, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c79_covrtInstance, 5U, 23U, 0U, (real_T)
                 chartInstance->c79_TYPE, 11.0, 0, 0U, chartInstance->c79_TYPE ==
                 11) != 0U);
              if (!c79_g_temp) {
                c79_g_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance,
                  5U, 23U, 1, (boolean_T)covrtRelationalopUpdateFcn
                  (chartInstance->c79_covrtInstance, 5U, 23U, 1U, (real_T)
                   chartInstance->c79_TYPE, 12.0, 0, 0U, chartInstance->c79_TYPE
                   == 12) != 0U);
              }

              c79_g_out = covrtTransitionDecUpdateFcn
                (chartInstance->c79_covrtInstance, 5U, 23U, 0U, c79_g_temp != 0U);
              if (c79_g_out) {
                chartInstance->c79_JITTransitionAnimation[23U] = 1U;
                chartInstance->c79_JITTransitionAnimation[33U] = 1U;
                chartInstance->c79_AL_TYPE = c79_const_TYPE_LR;
                covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 658U,
                                  (real_T)chartInstance->c79_AL_TYPE);
                chartInstance->c79_JITTransitionAnimation[39U] = 1U;
              } else {
                chartInstance->c79_JITTransitionAnimation[24U] = 1U;
                chartInstance->c79_JITTransitionAnimation[25U] = 1U;
                c79_guard1 = true;
              }
            }
          }
        }
      }
    }
  } else {
    chartInstance->c79_JITTransitionAnimation[2U] = 1U;
    c79_guard1 = true;
  }

  if (c79_guard5) {
    chartInstance->c79_JITTransitionAnimation[35U] = 1U;
    c79_guard4 = true;
  }

  if (c79_guard4) {
    chartInstance->c79_JITTransitionAnimation[36U] = 1U;
    c79_guard3 = true;
  }

  if (c79_guard3) {
    chartInstance->c79_JITTransitionAnimation[37U] = 1U;
    c79_guard2 = true;
  }

  if (c79_guard2) {
    chartInstance->c79_JITTransitionAnimation[38U] = 1U;
    chartInstance->c79_JITTransitionAnimation[39U] = 1U;
  }

  if (c79_guard1) {
    chartInstance->c79_JITTransitionAnimation[26U] = 1U;
    chartInstance->c79_AL_TYPE = c79_const_TYPE_NONE;
    covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 658U, (real_T)
                      chartInstance->c79_AL_TYPE);
  }

  chartInstance->c79_JITTransitionAnimation[27U] = 1U;
}

static void c79_d_enter_internal_RUN(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c79_i;
  boolean_T c79_b_out;
  boolean_T c79_covSaturation;
  boolean_T c79_out;
  boolean_T c79_temp;
  chartInstance->c79_JITTransitionAnimation[43U] = 1U;
  c79_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 44U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c79_covrtInstance, 5U,
    44U, 0U, (real_T)chartInstance->c79_TYPE, 0.0, 0, 1U,
    chartInstance->c79_TYPE != 0) != 0U);
  if (c79_temp) {
    c79_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 44U, 1,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c79_covrtInstance, 5U,
      44U, 1U, (real_T)chartInstance->c79_TYPE, 13.0, 0, 2U,
      chartInstance->c79_TYPE < 13) != 0U);
  }

  c79_out = covrtTransitionDecUpdateFcn(chartInstance->c79_covrtInstance, 5U,
    44U, 0U, c79_temp != 0U);
  if (c79_out) {
    chartInstance->c79_JITTransitionAnimation[44U] = 1U;
    chartInstance->c79_JITTransitionAnimation[11U] = 1U;
    c79_i = c79__s32_mod__(chartInstance, (int32_T)chartInstance->c79_TYPE, 2, 0,
      85U, 17, 2);
    c79_covSaturation = false;
    if (c79_i > 32767) {
      c79_covSaturation = true;
      c79_i = 32767;
      sf_data_saturate_error(chartInstance->S, 85U, 17, 2);
    } else if (c79_i < -32768) {
      c79_covSaturation = true;
      c79_i = -32768;
      sf_data_saturate_error(chartInstance->S, 85U, 17, 2);
    }

    covrtSaturationUpdateFcn(chartInstance->c79_covrtInstance, 5, 11, 0, 0,
      c79_covSaturation);
    chartInstance->c79_CONT_CHK = (int16_T)c79_i;
    covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 659U, (real_T)
                      chartInstance->c79_CONT_CHK);
    c79_b_out = covrtTransitionDecUpdateFcn(chartInstance->c79_covrtInstance, 5U,
      40U, 0U, covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 40U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c79_covrtInstance, 5U,
      40U, 0U, (real_T)chartInstance->c79_CONT_CHK, 1.0, 0, 0U,
      chartInstance->c79_CONT_CHK == 1) != 0U) != 0U);
    if (c79_b_out) {
      chartInstance->c79_JITTransitionAnimation[40U] = 1U;
      chartInstance->c79_JITTransitionAnimation[42U] = 1U;
      chartInstance->c79_CONT_TYPE = c79_const_NO;
      covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 660U, (real_T)
                        chartInstance->c79_CONT_TYPE);
      chartInstance->c79_JITTransitionAnimation[47U] = 1U;
    } else {
      chartInstance->c79_JITTransitionAnimation[41U] = 1U;
      chartInstance->c79_CONT_TYPE = c79_const_NC;
      covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 660U, (real_T)
                        chartInstance->c79_CONT_TYPE);
    }

    chartInstance->c79_JITTransitionAnimation[46U] = 1U;
  } else {
    chartInstance->c79_JITTransitionAnimation[45U] = 1U;
    chartInstance->c79_CONT_TYPE = c79_const_NO;
    covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 660U, (real_T)
                      chartInstance->c79_CONT_TYPE);
  }

  chartInstance->c79_JITTransitionAnimation[48U] = 1U;
  sECU_baseline_SLocalData.m_m_L_DEBUG[1] = (real_T)chartInstance->c79_CONT_TYPE;
}

static void c79_enter_atomic_RUN(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c79_TYPE = *chartInstance->c79_IN_TYPE;
  covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 665U, (real_T)
                    chartInstance->c79_TYPE);
  chartInstance->c79_DI_DELAY = *chartInstance->c79_IN_DELAY;
  covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 662U,
                    chartInstance->c79_DI_DELAY);
  chartInstance->c79_DI_CONF = (real_T)*chartInstance->c79_IN_DI;
  covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 661U,
                    chartInstance->c79_DI_CONF);
  sECU_baseline_SLocalData.m_m_L_DEBUG[3] = chartInstance->c79_DI_CONF;
}

const mxArray *sf_c79_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c79_nameCaptureInfo = NULL;
  c79_nameCaptureInfo = NULL;
  sf_mex_assign(&c79_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c79_nameCaptureInfo;
}

static void c79_broadcast_Timer_c79_ECU_baseline_S
  (SFc79_ECU_baseline_SInstanceStruct *chartInstance)
{
  boolean_T c79_b_out;
  boolean_T c79_b_temp;
  boolean_T c79_c_out;
  boolean_T c79_c_temp;
  boolean_T c79_d_out;
  boolean_T c79_d_temp;
  boolean_T c79_out;
  boolean_T c79_temp;
  chartInstance->c79_sfEvent = c79_event_Timer;
  if (chartInstance->c79_is_active_c79_ECU_baseline_S == 0U) {
    chartInstance->c79_is_active_c79_ECU_baseline_S = 1U;
    chartInstance->c79_is_active_CONF_DI = 1U;
    chartInstance->c79_is_active_CONF_DI_SAFETY_FUNC = 1U;
    chartInstance->c79_is_active_SAFETY_FUNC = 1U;
    chartInstance->c79_JITTransitionAnimation[3U] = 1U;
    chartInstance->c79_is_SAFETY_FUNC = c79_IN_INIT;
    chartInstance->c79_SAFETY_OUTPUT = false;
    covrtSigUpdateFcn(chartInstance->c79_covrtInstance, 664U, (real_T)
                      chartInstance->c79_SAFETY_OUTPUT);
    sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 0.0;
    chartInstance->c79_is_active_SAFETY_FUNC_OUTPUT = 1U;
    chartInstance->c79_JITTransitionAnimation[106U] = 1U;
    chartInstance->c79_is_SAFETY_FUNC_OUTPUT = c79_IN_RUN;
    chartInstance->c79_temporalCounter_i6 = 0U;
    c79_enter_internal_RUN(chartInstance);
    chartInstance->c79_is_active_CHECK_PARAM = 1U;
    chartInstance->c79_is_active_UPDATE_EN_PARAM = 1U;
    chartInstance->c79_JITTransitionAnimation[97U] = 1U;
    chartInstance->c79_is_UPDATE_EN_PARAM = c79_IN_RUN;
    chartInstance->c79_temporalCounter_i2 = 0U;
    c79_b_enter_internal_RUN(chartInstance);
    chartInstance->c79_is_active_UPDATE_AL_TYPE = 1U;
    chartInstance->c79_JITTransitionAnimation[100U] = 1U;
    chartInstance->c79_is_UPDATE_AL_TYPE = c79_IN_RUN;
    chartInstance->c79_temporalCounter_i3 = 0U;
    c79_c_enter_internal_RUN(chartInstance);
    chartInstance->c79_is_active_UPDATE_CONT_TYPE = 1U;
    chartInstance->c79_JITTransitionAnimation[103U] = 1U;
    chartInstance->c79_is_UPDATE_CONT_TYPE = c79_IN_RUN;
    chartInstance->c79_temporalCounter_i4 = 0U;
    c79_d_enter_internal_RUN(chartInstance);
    chartInstance->c79_is_active_UPDATE_PARAM = 1U;
    chartInstance->c79_JITTransitionAnimation[0U] = 1U;
    chartInstance->c79_is_UPDATE_PARAM = c79_IN_RUN;
    chartInstance->c79_temporalCounter_i1 = 0U;
    c79_enter_atomic_RUN(chartInstance);
  } else {
    c79_CONF_DI(chartInstance);
    sf_temporal_value_range_check_min(chartInstance->S, 272U, 1.0, 0.0);
    c79_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 98U, 0,
      (chartInstance->c79_sfEvent == c79_event_Timer) != 0U);
    if (c79_temp) {
      c79_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 98U, 1,
        (chartInstance->c79_temporalCounter_i2 >= 1) != 0U);
    }

    c79_out = covrtTransitionDecUpdateFcn(chartInstance->c79_covrtInstance, 5U,
      98U, 0U, c79_temp != 0U);
    if (c79_out) {
      chartInstance->c79_JITTransitionAnimation[98U] = 1U;
      chartInstance->c79_JITTransitionAnimation[99U] = 1U;
      chartInstance->c79_is_UPDATE_EN_PARAM = c79_IN_NO_ACTIVE_CHILD;
      chartInstance->c79_is_UPDATE_EN_PARAM = c79_IN_RUN;
      chartInstance->c79_temporalCounter_i2 = 0U;
      c79_b_enter_internal_RUN(chartInstance);
    }

    sf_temporal_value_range_check_min(chartInstance->S, 278U, 1.0, 0.0);
    c79_b_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 101U,
      0, (chartInstance->c79_sfEvent == c79_event_Timer) != 0U);
    if (c79_b_temp) {
      c79_b_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 101U,
        1, (chartInstance->c79_temporalCounter_i3 >= 1) != 0U);
    }

    c79_b_out = covrtTransitionDecUpdateFcn(chartInstance->c79_covrtInstance, 5U,
      101U, 0U, c79_b_temp != 0U);
    if (c79_b_out) {
      chartInstance->c79_JITTransitionAnimation[101U] = 1U;
      chartInstance->c79_JITTransitionAnimation[102U] = 1U;
      chartInstance->c79_is_UPDATE_AL_TYPE = c79_IN_NO_ACTIVE_CHILD;
      chartInstance->c79_is_UPDATE_AL_TYPE = c79_IN_RUN;
      chartInstance->c79_temporalCounter_i3 = 0U;
      c79_c_enter_internal_RUN(chartInstance);
    }

    sf_temporal_value_range_check_min(chartInstance->S, 283U, 1.0, 0.0);
    c79_c_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 104U,
      0, (chartInstance->c79_sfEvent == c79_event_Timer) != 0U);
    if (c79_c_temp) {
      c79_c_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 104U,
        1, (chartInstance->c79_temporalCounter_i4 >= 1) != 0U);
    }

    c79_c_out = covrtTransitionDecUpdateFcn(chartInstance->c79_covrtInstance, 5U,
      104U, 0U, c79_c_temp != 0U);
    if (c79_c_out) {
      chartInstance->c79_JITTransitionAnimation[104U] = 1U;
      chartInstance->c79_JITTransitionAnimation[105U] = 1U;
      chartInstance->c79_is_UPDATE_CONT_TYPE = c79_IN_NO_ACTIVE_CHILD;
      chartInstance->c79_is_UPDATE_CONT_TYPE = c79_IN_RUN;
      chartInstance->c79_temporalCounter_i4 = 0U;
      c79_d_enter_internal_RUN(chartInstance);
    }

    sf_temporal_value_range_check_min(chartInstance->S, 268U, 1.0, 0.0);
    c79_d_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 95U, 0,
      (chartInstance->c79_sfEvent == c79_event_Timer) != 0U);
    if (c79_d_temp) {
      c79_d_temp = covrtCondUpdateFcn(chartInstance->c79_covrtInstance, 5U, 95U,
        1, (chartInstance->c79_temporalCounter_i1 >= 1) != 0U);
    }

    c79_d_out = covrtTransitionDecUpdateFcn(chartInstance->c79_covrtInstance, 5U,
      95U, 0U, c79_d_temp != 0U);
    if (c79_d_out) {
      chartInstance->c79_JITTransitionAnimation[95U] = 1U;
      chartInstance->c79_JITTransitionAnimation[96U] = 1U;
      chartInstance->c79_is_UPDATE_PARAM = c79_IN_NO_ACTIVE_CHILD;
      chartInstance->c79_is_UPDATE_PARAM = c79_IN_RUN;
      chartInstance->c79_temporalCounter_i1 = 0U;
      c79_enter_atomic_RUN(chartInstance);
    }
  }
}

static int16_T c79_emlrt_marshallIn(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c79_b_AL_TYPE, const char_T *c79_identifier)
{
  emlrtMsgIdentifier c79_thisId;
  int16_T c79_y;
  c79_thisId.fIdentifier = (const char_T *)c79_identifier;
  c79_thisId.fParent = NULL;
  c79_thisId.bParentIsCell = false;
  c79_y = c79_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c79_b_AL_TYPE),
    &c79_thisId);
  sf_mex_destroy(&c79_b_AL_TYPE);
  return c79_y;
}

static int16_T c79_b_emlrt_marshallIn(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c79_u, const emlrtMsgIdentifier *c79_parentId)
{
  int16_T c79_i;
  int16_T c79_y;
  (void)chartInstance;
  sf_mex_import(c79_parentId, sf_mex_dup(c79_u), &c79_i, 1, 4, 0U, 0, 0U, 0);
  c79_y = c79_i;
  sf_mex_destroy(&c79_u);
  return c79_y;
}

static boolean_T c79_c_emlrt_marshallIn(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c79_b_CONT_TYPE, const char_T *c79_identifier)
{
  emlrtMsgIdentifier c79_thisId;
  boolean_T c79_y;
  c79_thisId.fIdentifier = (const char_T *)c79_identifier;
  c79_thisId.fParent = NULL;
  c79_thisId.bParentIsCell = false;
  c79_y = c79_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c79_b_CONT_TYPE),
    &c79_thisId);
  sf_mex_destroy(&c79_b_CONT_TYPE);
  return c79_y;
}

static boolean_T c79_d_emlrt_marshallIn(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c79_u, const emlrtMsgIdentifier *c79_parentId)
{
  boolean_T c79_b;
  boolean_T c79_y;
  (void)chartInstance;
  sf_mex_import(c79_parentId, sf_mex_dup(c79_u), &c79_b, 1, 11, 0U, 0, 0U, 0);
  c79_y = c79_b;
  sf_mex_destroy(&c79_u);
  return c79_y;
}

static real_T c79_e_emlrt_marshallIn(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c79_b_DI_CONF, const char_T *c79_identifier)
{
  emlrtMsgIdentifier c79_thisId;
  real_T c79_y;
  c79_thisId.fIdentifier = (const char_T *)c79_identifier;
  c79_thisId.fParent = NULL;
  c79_thisId.bParentIsCell = false;
  c79_y = c79_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c79_b_DI_CONF),
    &c79_thisId);
  sf_mex_destroy(&c79_b_DI_CONF);
  return c79_y;
}

static real_T c79_f_emlrt_marshallIn(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c79_u, const emlrtMsgIdentifier *c79_parentId)
{
  real_T c79_d;
  real_T c79_y;
  (void)chartInstance;
  sf_mex_import(c79_parentId, sf_mex_dup(c79_u), &c79_d, 1, 0, 0U, 0, 0U, 0);
  c79_y = c79_d;
  sf_mex_destroy(&c79_u);
  return c79_y;
}

static uint8_T c79_g_emlrt_marshallIn(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c79_b_is_active_c79_ECU_baseline_S, const
  char_T *c79_identifier)
{
  emlrtMsgIdentifier c79_thisId;
  uint8_T c79_y;
  c79_thisId.fIdentifier = (const char_T *)c79_identifier;
  c79_thisId.fParent = NULL;
  c79_thisId.bParentIsCell = false;
  c79_y = c79_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c79_b_is_active_c79_ECU_baseline_S), &c79_thisId);
  sf_mex_destroy(&c79_b_is_active_c79_ECU_baseline_S);
  return c79_y;
}

static uint8_T c79_h_emlrt_marshallIn(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c79_u, const emlrtMsgIdentifier *c79_parentId)
{
  uint8_T c79_b_u;
  uint8_T c79_y;
  (void)chartInstance;
  sf_mex_import(c79_parentId, sf_mex_dup(c79_u), &c79_b_u, 1, 3, 0U, 0, 0U, 0);
  c79_y = c79_b_u;
  sf_mex_destroy(&c79_u);
  return c79_y;
}

static uint32_T c79_i_emlrt_marshallIn(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c79_b_is_UPDATE_PARAM, const char_T
  *c79_identifier)
{
  emlrtMsgIdentifier c79_thisId;
  uint32_T c79_y;
  c79_thisId.fIdentifier = (const char_T *)c79_identifier;
  c79_thisId.fParent = NULL;
  c79_thisId.bParentIsCell = false;
  c79_y = c79_j_emlrt_marshallIn(chartInstance, sf_mex_dup(c79_b_is_UPDATE_PARAM),
    &c79_thisId);
  sf_mex_destroy(&c79_b_is_UPDATE_PARAM);
  return c79_y;
}

static uint32_T c79_j_emlrt_marshallIn(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c79_u, const emlrtMsgIdentifier *c79_parentId)
{
  uint32_T c79_b_u;
  uint32_T c79_y;
  (void)chartInstance;
  sf_mex_import(c79_parentId, sf_mex_dup(c79_u), &c79_b_u, 1, 7, 0U, 0, 0U, 0);
  c79_y = c79_b_u;
  sf_mex_destroy(&c79_u);
  return c79_y;
}

static const mxArray *c79_k_emlrt_marshallIn(SFc79_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c79_b_setSimStateSideEffectsInfo, const char_T
  *c79_identifier)
{
  emlrtMsgIdentifier c79_thisId;
  const mxArray *c79_y = NULL;
  c79_y = NULL;
  c79_thisId.fIdentifier = (const char_T *)c79_identifier;
  c79_thisId.fParent = NULL;
  c79_thisId.bParentIsCell = false;
  sf_mex_assign(&c79_y, c79_l_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c79_b_setSimStateSideEffectsInfo), &c79_thisId), true);
  sf_mex_destroy(&c79_b_setSimStateSideEffectsInfo);
  return c79_y;
}

static const mxArray *c79_l_emlrt_marshallIn(SFc79_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c79_u, const emlrtMsgIdentifier *c79_parentId)
{
  const mxArray *c79_y = NULL;
  (void)chartInstance;
  (void)c79_parentId;
  c79_y = NULL;
  sf_mex_assign(&c79_y, sf_mex_duplicatearraysafe(&c79_u), true);
  sf_mex_destroy(&c79_u);
  return c79_y;
}

static void c79_slStringInitializeDynamicBuffers
  (SFc79_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c79_init_sf_message_store_memory(SFc79_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c79_chart_data_browse_helper(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c79_ssIdNumber, const mxArray **c79_mxData, uint8_T
  *c79_isValueTooBig)
{
  real_T c79_d;
  int16_T c79_i;
  boolean_T c79_b;
  *c79_mxData = NULL;
  *c79_mxData = NULL;
  *c79_isValueTooBig = 0U;
  switch (c79_ssIdNumber) {
   case 6U:
    c79_i = *chartInstance->c79_IN_TYPE;
    sf_mex_assign(c79_mxData, sf_mex_create("mxData", &c79_i, 4, 0U, 0U, 0U, 0),
                  false);
    break;

   case 11U:
    c79_d = *chartInstance->c79_IN_DELAY;
    sf_mex_assign(c79_mxData, sf_mex_create("mxData", &c79_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 14U:
    sf_mex_assign(c79_mxData, sf_mex_create("mxData", &chartInstance->c79_TYPE,
      4, 0U, 0U, 0U, 0), false);
    break;

   case 15U:
    sf_mex_assign(c79_mxData, sf_mex_create("mxData",
      &chartInstance->c79_DI_DELAY, 0, 0U, 0U, 0U, 0), false);
    break;

   case 16U:
    sf_mex_assign(c79_mxData, sf_mex_create("mxData",
      &chartInstance->c79_SAFETY_OUTPUT, 11, 0U, 0U, 0U, 0), false);
    break;

   case 17U:
    sf_mex_assign(c79_mxData, sf_mex_create("mxData",
      &chartInstance->c79_CONT_TYPE, 11, 0U, 0U, 0U, 0), false);
    break;

   case 32U:
    c79_b = *chartInstance->c79_IN_DI;
    sf_mex_assign(c79_mxData, sf_mex_create("mxData", &c79_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 41U:
    sf_mex_assign(c79_mxData, sf_mex_create("mxData",
      &chartInstance->c79_EN_SAFETY, 0, 0U, 0U, 0U, 0), false);
    break;

   case 70U:
    sf_mex_assign(c79_mxData, sf_mex_create("mxData",
      &chartInstance->c79_ACTIVATE, 11, 0U, 0U, 0U, 0), false);
    break;

   case 71U:
    sf_mex_assign(c79_mxData, sf_mex_create("mxData",
      &chartInstance->c79_DEACTIVATE, 11, 0U, 0U, 0U, 0), false);
    break;

   case 72U:
    sf_mex_assign(c79_mxData, sf_mex_create("mxData",
      &chartInstance->c79_TYPE_NONE, 4, 0U, 0U, 0U, 0), false);
    break;

   case 73U:
    sf_mex_assign(c79_mxData, sf_mex_create("mxData",
      &chartInstance->c79_TYPE_AL, 4, 0U, 0U, 0U, 0), false);
    break;

   case 74U:
    sf_mex_assign(c79_mxData, sf_mex_create("mxData",
      &chartInstance->c79_TYPE_GT, 4, 0U, 0U, 0U, 0), false);
    break;

   case 75U:
    sf_mex_assign(c79_mxData, sf_mex_create("mxData",
      &chartInstance->c79_TYPE_PT, 4, 0U, 0U, 0U, 0), false);
    break;

   case 76U:
    sf_mex_assign(c79_mxData, sf_mex_create("mxData",
      &chartInstance->c79_TYPE_SD, 4, 0U, 0U, 0U, 0), false);
    break;

   case 77U:
    sf_mex_assign(c79_mxData, sf_mex_create("mxData",
      &chartInstance->c79_TYPE_LL, 4, 0U, 0U, 0U, 0), false);
    break;

   case 78U:
    sf_mex_assign(c79_mxData, sf_mex_create("mxData",
      &chartInstance->c79_TYPE_LR, 4, 0U, 0U, 0U, 0), false);
    break;

   case 86U:
    sf_mex_assign(c79_mxData, sf_mex_create("mxData",
      &chartInstance->c79_AL_TYPE, 4, 0U, 0U, 0U, 0), false);
    break;

   case 144U:
    sf_mex_assign(c79_mxData, sf_mex_create("mxData",
      &chartInstance->c79_CONT_CHK, 4, 0U, 0U, 0U, 0), false);
    break;

   case 155U:
    sf_mex_assign(c79_mxData, sf_mex_create("mxData", &chartInstance->c79_NO, 11,
      0U, 0U, 0U, 0), false);
    break;

   case 156U:
    sf_mex_assign(c79_mxData, sf_mex_create("mxData", &chartInstance->c79_NC, 11,
      0U, 0U, 0U, 0), false);
    break;

   case 201U:
    sf_mex_assign(c79_mxData, sf_mex_create("mxData",
      *chartInstance->c79_IN_INDEX, 6, 0U, 1U, 0U, 1, 6), false);
    break;

   case 290U:
    sf_mex_assign(c79_mxData, sf_mex_create("mxData",
      &chartInstance->c79_DI_CONF, 0, 0U, 0U, 0U, 0), false);
    break;
  }
}

static int32_T c79__s32_mod__(SFc79_ECU_baseline_SInstanceStruct *chartInstance,
  int32_T c79_b, int32_T c79_c, int32_T c79_EMLOvCount_src_loc, uint32_T
  c79_ssid_src_loc, int32_T c79_offset_src_loc, int32_T c79_length_src_loc)
{
  (void)c79_EMLOvCount_src_loc;
  if (c79_c == 0) {
    sf_data_divide_by_zero_error(chartInstance->S, 0U, 0, 0);
  }

  if ((c79_c == -1) && (c79_b < -2147483647)) {
    sf_data_overflow_error(chartInstance->S, c79_ssid_src_loc,
      c79_offset_src_loc, c79_length_src_loc);
  }

  return c79_b % c79_c;
}

static void init_dsm_address_info(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc79_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c79_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 4))[0U];
  chartInstance->c79_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c79_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c79_IN_TYPE = (int16_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c79_IN_DELAY = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c79_IN_DI = (boolean_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 2);
  chartInstance->c79_IN_INDEX = (int32_T (*)[6])ssGetInputPortSignal_wrapper
    (chartInstance->S, 3);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c79_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(4056802376U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(3815204213U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(1084106650U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(1137516784U);
}

mxArray *sf_c79_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c79_ECU_baseline_S_jit_fallback_info(void)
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

mxArray *sf_c79_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c79_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrtmF9O2zAcx50ug/ZhZYBABYGUoWlP01QGdNsTiZJUjYA2WpOHPlmhy0YkaLs2oO2tR9gRdpQ"
    "dYUfgCDvC8pfGXrREsSWsqJEiy5Z+jj/+/vy1Y8BpF8B76t7beAHAildWvbcCwudpVOe8V4jKsJ"
    "1H2t3vE9tvn02H2ievHFk3Qd26/aaNPo+D/t+DRf8rKf1zif5rUXv4VEWi+Ln5TzyfEr+aiH8e1"
    "aVzaAx0NRh/PE+PxgEuc3FUMQ6/Lve6BpQ7Z2xwHAbxYgZHDeOoxRyBIguOR+cRpoXzS9Ggh9Rm"
    "JL/eFM4vj0NRz6UBExxzpXB+qV3Yl9qqMWApv0AzF88zjMevhzCwZxq6aTDD8zqIb2bw8AgPD/x"
    "lT2f8AuH4w+/rGePfw/Tw684MWkPXubPh8N0HqMomvLRm9rUzsmGfXr4R8wXxnQy+dYxvHeHzbQ"
    "0qGtV1RMq1l4trC+PaQrk6qnwGdemjdMEM10sxTz7uY1z7aXpF9gfbZldmhu8ol27bGN82wmfqi"
    "mSosXBscLVycTUwrkYaV3RQZYPrNFc+7mBcO2lc3oYcrzV2fESl4CMMrrNf/Vy67WJcu2m6YQd1"
    "JvhERyTftxO6LY5VlPgOqPhk1jlxDeNbC/kQg2SDp0VyDkGNkap/HFDxxyyuDYxrA+FCjZENLjV"
    "X/tUxrnrIhRgiEzyRH2bptInxbCI6oUbIBNdPm2RdJQ2w22NpXd1fUeOSWeKK9q2C543UDYsO1y"
    "tCv/hzWtQHXftmMp5a1/L4duTaU+gcJvTi/n+PzWH32E8S90G2C8YzMHST//lZ9xQVZHwVYN+Rz"
    "usxlXktha5vS6Tr/WSpa6zrUYl0bX5d6hrrelwiXedLXR90bZVI199LXR90PVno0GBEVz1jXnhs"
    "XoT4oz8mYlBOohJ8CUvhini+/wJFj1Lc"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c79_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sDAqFzEd0z9RO3qWmA0mZwD";
}

static void sf_opaque_initialize_c79_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c79_ECU_baseline_S((SFc79_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c79_ECU_baseline_S((SFc79_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c79_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c79_ECU_baseline_S((SFc79_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c79_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c79_ECU_baseline_S((SFc79_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c79_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c79_ECU_baseline_S((SFc79_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c79_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c79_ECU_baseline_S((SFc79_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c79_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c79_ECU_baseline_S((SFc79_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c79_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc79_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c79_ECU_baseline_S
      ((SFc79_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c79_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c79_ECU_baseline_S((SFc79_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c79_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c79_ECU_baseline_S((SFc79_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc79_ECU_baseline_S((SFc79_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c79_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c79_ECU_baseline_S((SFc79_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc79_ECU_baseline_S((SFc79_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c79_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [45] = {
    "eNrtXEuM28YZHq13t3ZSO06MuJvAQVTDbuwidXdrx8m6riOtHrVq7UpYUX4EAYQROZImS5FaznA",
    "fRg8GigDpoUB7KYKecuilgNtD4gBuEwT2Iq7ioi2CoGugQA4+5FogyKU59h+K0kpcWSIprc1uVg",
    "JFzXB+/vP9j2+G1FAolJpF8NoH27ULCI3DfjdsI6jxGrPLobatUT+Kztrlnz+OkKwrpEy0nFkq0",
    "RXk7aWZ1Sw2cJUh7y8NV8k8YbpqcqprKa2ku5elWokYRJPhBDXd4J70Mlo1VaotJE1NFprZpQqV",
    "K7mKbqrKDJwQKxlNXX2Q3prJs6AxTg0i8yQhCq8YulmuJFVc7m0Fgy/HKkReYGbVs60Y4TmzJqC",
    "yWVPltKaSxAqRUxrjGKzA+uDNccxJjK94M7LAy3JNab1aUynW3Nu6glmO1CA6OMnXFPjMmBys50",
    "pWrmCDz5AKXiIsTRcs7bpGXGmnDFoXqYa5blCsJqpqTJzNJd6sChhnISVUrz4CvDMGwQs1nWrcY",
    "0LkkmDnhIaLKomToln2qDdHFk2RDRcpWSaGN/+WYvoSMXCZZDRvfbZ8lFixgrKVSy5lOa2Si9iI",
    "yhC7jCjeeAOSjuUwhCOR4DSeZIll4hSTDLoEseGV61Ii/X1xnVltRD/zJWvpTSwRz3HV0puUtRh",
    "WVeZNVtJrabJEVEt/HHPsQ7ah34MwY1SRdIgOwTYeGcvUKGSCLRvTNYW6j8olh5Q1sM3BIOVCnF",
    "ZFGhAFzNzqeutE/fLIZFyvxoBy4um0S32bZVMaJ0YJy8T1GGNgygh02Iorj3oVykQigTRYiVsoX",
    "Z+hkYO+RBErmVp8WTcWwMZeB7MNW4lM8CZNlDIQMycWySUgui9i1XTZ5yorQ/5AeOQZsKw3vSAr",
    "8seXsIzlClHEyElVMgs8Cydw62ImhvwooF2ifDVOmGzQmttMMoHQYdAVVpJWaySvLWj6spY09Gr",
    "Onnn1iCtCgDWwoVGtPANDuLGahM6767VBFiWL3b1OcoSdMVdxUcTGT4kGo6HAKmYNWIasSmgwRY",
    "YODSKbo1dhEqMxyjgM1KuNob4x7on5+3m0MX8f7TJ/f6pt/r7fLssvTxcSsXyhiBkBq5JCDrXON",
    "9l2vm+7uB5wI4c2yW3oa+6PtcmHuuhFbXvR/pW29ntGOtuPOfSNNOvEy5aPtMnvdegbdciP27b7",
    "6hdfqQd+PBX61x/e/u86ufNbJ25nP0Kb+hFq9f+T73q77tpnlw81508ttl7aRGhu4uI7jrgQZRa",
    "PLiavJpTJq9PzmZOLl6rRyepry3HrfBN9+ht29Le9nkMyW9xgyCnFvn4TZWw2riuc/hzvY489bX",
    "EF3yIDyV/Lb5LvZq9vOewlytF0QbqSTXTE8SPDgYqucOx24BDlWGZOKsTOXwgGjqmIMz+74djjw",
    "LGnicPyyGZ+eWR4wobv+IqnCgApGZD4OuE7vgBHPJGOXgkEjmtx3/GVmCvkosmEdCVI8YUmXeHZ",
    "68Ajyg0whUxeyualwOB5MeIcV7vhGe3AM4pE2g+n/+EB+9/Qn+3T/0MOfxyy7qkUsJg5k0L3GVp",
    "A8EXczC+edOB7sgOfoLVCPDXUPBoU1yFXuJ524Hq6E9f5ROxCIRudj84GBteRiJt4fM6B67lu/r",
    "Lpr5DMz8UCg++kK78ddOA72IEvn41HpUTTccHAddoVrgkHroluuOyJajBwveoqHp9x4HqmGy4Yk",
    "Ju5FhweSQyBRwKYZ7dyrvz2rAPXs9385pioBwJfhEYGH7fb/LYxrRoSvsND4cl+88QnHPieaODr",
    "IMhg4Dk9yDykkxiHyh+Hh8KPfu7rbeDqJMZg4Eq4ir99Dlz7Grg6CDEQeGw+7OenAw48Bzr81Em",
    "EgcD1Dhkkr9oJcC4TpLy6XxkarliQcNnjls/5RtcBazi4vjcgX3z5ql8e5ET8qIrVmG6K3zYLdK",
    "rNXyFv9913td0PIhzpDMm8/Tq/332KkY7+jSCyNKhdTw3FrtvCrz/aRn69X9vxa9OvJ7eRXycXd",
    "/za9OupbeTXazt+bfn19Dby66c7fm359aUNP0wExK/ZPnYZddgl3FT661rE2tfsPSo39uHKUOzt",
    "dR1IqIsdvKwf2ZF7tHKhbyA+N+vBRrdwHVk3udBD1jcoPq/r3P7f2/fieeRovz/AOJx7v+sdt7q",
    "f74z1bh9ytK+NeRvXm7+j/g42vfgGkXkul+p4DIMye8lwVEsYhm4/VFJt1Elkpf15Grs2P59Gm2",
    "sle9lgZ21al62FsjluPZrjqE0TrcwrD/DT3j74xh/AC1549uuR3vMaHNqQE/cW16D9r25P3Q6jF",
    "9Duf0z+SboXRp+vhdGxv9/8LIy+WPvl+jH08d0368fhOK+HUfyj1+9N3ZbuTdy4cSeM3qqfrd/6",
    "4PWbYfRm/Sh88vrvPxRyZxGGmU8FGYigEvoJOoyqUMORCp9FdAYxqK3BUYqWrHoCcfaCVZuBeoI",
    "02BfRG/BNhqMzaBXlUAop0OZF2I7Ct1Vog+GsFFocha0CJQPaMnhTOH4UtIj3FLQ/DvrPwV6CI1",
    "U4pwHfz6IfgsQ59CmguFzn62F087Prf65dD98Io/T7TfxBwLHR/17tG7XEat/ExuuQvdePA4KGZ",
    "ydu3LobRj+7Ewc/TqwJ772/9sm7X7x7AgkbfPze5X+KoxE4+u/3flMXrY5/eOvu5fUjN/lf+tsi",
    "/ABrEKtvRWhHUAG2FcsaBatFAdpqsHHLImH0MnoJZsKvQPQ3MIuIE9Ep+tKIu8vr/1n7fO3IX5s",
    "YT6DH4N3GJ33m9dMOvhdl6zHBkqovn5EV44xk0HKZGESxHr5LsTmdiycWTU6UKE9plFOs0qu47f",
    "kYN+sSxxx6RVmsvDce8vyhxev7vPHu83b5HGo+5xSrUFXp8qSFfThNcKnbUVv/yt7e48T+HuO4G",
    "x49YMt9ibzhfKrt+lQWCFPKiqSL53xmca2tP2/3GRdHBux/yOV16q6OuNqF5vNzvvQd3LGXJ33P",
    "79jLk77v2/ruj2yNvd4a6W2vx4ZkLz88by0+96l3xKXecYfe8abeKX96d7mMD+c66NRcSvKjr3l",
    "d62d9hvPHcT/6x4alP+NPf2aHTzzp+2OTT0JbxCeh3vYaf0h80i2vozEpdTGxtXwybB7zyyeXov",
    "74pL4THzvx0UPf377hfBu0+5tfe/RD8/lhsXKR2X8w9NrJqIbVVUYbj903q7OG+J+Y1iGDYNb9/",
    "wAexe8iyOW843FHvonyMtUUfZn9YPrU9EC/s/wPQ27BbA==",
    ""
  };

  static char newstr [3273] = "";
  newstr[0] = '\0';
  for (i = 0; i < 45; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c79_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c79_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(1827832818U));
  ssSetChecksum1(S,(20003603U));
  ssSetChecksum2(S,(4153977300U));
  ssSetChecksum3(S,(2529519061U));
}

static void mdlRTW_c79_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c79_ECU_baseline_S(SimStruct *S)
{
  SFc79_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc79_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc79_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc79_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c79_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c79_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c79_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c79_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c79_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c79_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c79_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c79_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c79_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c79_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c79_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c79_ECU_baseline_S;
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
    chartInstance->c79_JITStateAnimation,
    chartInstance->c79_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c79_ECU_baseline_S(chartInstance);
}

void c79_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c79_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c79_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c79_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c79_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

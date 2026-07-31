/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c74_ECU_baseline_S.h"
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
#define c74_IN_RUN                     (1U)
#define c74_b_IN_DELAY                 (1U)
#define c74_IN_DELAY1                  (2U)
#define c74_IN_INIT                    (3U)
#define c74_IN_SAFETY_FUNC_NC          (4U)
#define c74_IN_SAFETY_FUNC_NO          (5U)
#define c74_IN_ACTIVE                  (1U)
#define c74_c_IN_DELAY                 (2U)
#define c74_IN_WAIT                    (3U)
#define c74_const_ACTIVATE             (true)
#define c74_const_DEACTIVATE           (false)
#define c74_const_TYPE_NONE            ((int16_T)0)
#define c74_const_TYPE_AL              ((int16_T)1)
#define c74_const_TYPE_GT              ((int16_T)2)
#define c74_const_TYPE_PT              ((int16_T)3)
#define c74_const_TYPE_SD              ((int16_T)4)
#define c74_const_TYPE_LL              ((int16_T)5)
#define c74_const_TYPE_LR              ((int16_T)6)
#define c74_const_NO                   (false)
#define c74_const_NC                   (true)
#define CALL_EVENT                     (-1)
#define c74_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c74_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c74_ECU_baseline_S(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c74_ECU_baseline_S
  (SFc74_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c74_ECU_baseline_S(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c74_ECU_baseline_S(SFc74_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c74_ECU_baseline_S
  (SFc74_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c74_ECU_baseline_S
  (SFc74_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c74_ECU_baseline_S(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c74_ECU_baseline_S(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c74_set_sim_state_side_effects_c74_ECU_baseline_S
  (SFc74_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c74_ECU_baseline_S(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c74_ECU_baseline_S(SFc74_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c74_update_jit_animation_c74_ECU_baseline_S
  (SFc74_ECU_baseline_SInstanceStruct *chartInstance);
static void c74_do_animation_call_c74_ECU_baseline_S
  (SFc74_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c74_ECU_baseline_S
  (SFc74_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c74_ECU_baseline_S(SFc74_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c74_st);
static void initSimStructsc74_ECU_baseline_S(SFc74_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c74_CONF_DI(SFc74_ECU_baseline_SInstanceStruct *chartInstance);
static void c74_SAFETY_FUNC_NO(SFc74_ECU_baseline_SInstanceStruct *chartInstance);
static void c74_enter_internal_RUN(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c74_b_enter_internal_RUN(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c74_c_enter_internal_RUN(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c74_d_enter_internal_RUN(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c74_enter_atomic_RUN(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c74_broadcast_Timer_c74_ECU_baseline_S
  (SFc74_ECU_baseline_SInstanceStruct *chartInstance);
static int16_T c74_emlrt_marshallIn(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c74_b_AL_TYPE, const char_T *c74_identifier);
static int16_T c74_b_emlrt_marshallIn(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c74_u, const emlrtMsgIdentifier *c74_parentId);
static boolean_T c74_c_emlrt_marshallIn(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c74_b_CONT_TYPE, const char_T *c74_identifier);
static boolean_T c74_d_emlrt_marshallIn(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c74_u, const emlrtMsgIdentifier *c74_parentId);
static real_T c74_e_emlrt_marshallIn(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c74_b_DI_CONF, const char_T *c74_identifier);
static real_T c74_f_emlrt_marshallIn(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c74_u, const emlrtMsgIdentifier *c74_parentId);
static uint8_T c74_g_emlrt_marshallIn(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c74_b_is_active_c74_ECU_baseline_S, const
  char_T *c74_identifier);
static uint8_T c74_h_emlrt_marshallIn(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c74_u, const emlrtMsgIdentifier *c74_parentId);
static uint32_T c74_i_emlrt_marshallIn(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c74_b_is_UPDATE_PARAM, const char_T
  *c74_identifier);
static uint32_T c74_j_emlrt_marshallIn(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c74_u, const emlrtMsgIdentifier *c74_parentId);
static const mxArray *c74_k_emlrt_marshallIn(SFc74_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c74_b_setSimStateSideEffectsInfo, const char_T
  *c74_identifier);
static const mxArray *c74_l_emlrt_marshallIn(SFc74_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c74_u, const emlrtMsgIdentifier *c74_parentId);
static void c74_slStringInitializeDynamicBuffers
  (SFc74_ECU_baseline_SInstanceStruct *chartInstance);
static void c74_init_sf_message_store_memory(SFc74_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c74_chart_data_browse_helper(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c74_ssIdNumber, const mxArray **c74_mxData, uint8_T
  *c74_isValueTooBig);
static int32_T c74__s32_mod__(SFc74_ECU_baseline_SInstanceStruct *chartInstance,
  int32_T c74_b, int32_T c74_c, int32_T c74_EMLOvCount_src_loc, uint32_T
  c74_ssid_src_loc, int32_T c74_offset_src_loc, int32_T c74_length_src_loc);
static void init_dsm_address_info(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c74_ECU_baseline_S(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c74_doSetSimStateSideEffects = 0U;
  chartInstance->c74_setSimStateSideEffectsInfo = NULL;
  chartInstance->c74_is_active_CHECK_PARAM = 0U;
  chartInstance->c74_is_active_UPDATE_AL_TYPE = 0U;
  chartInstance->c74_is_UPDATE_AL_TYPE = c74_IN_NO_ACTIVE_CHILD;
  chartInstance->c74_temporalCounter_i3 = 0U;
  chartInstance->c74_is_active_UPDATE_CONT_TYPE = 0U;
  chartInstance->c74_is_UPDATE_CONT_TYPE = c74_IN_NO_ACTIVE_CHILD;
  chartInstance->c74_temporalCounter_i4 = 0U;
  chartInstance->c74_is_active_UPDATE_EN_PARAM = 0U;
  chartInstance->c74_is_UPDATE_EN_PARAM = c74_IN_NO_ACTIVE_CHILD;
  chartInstance->c74_temporalCounter_i2 = 0U;
  chartInstance->c74_is_active_CONF_DI = 0U;
  chartInstance->c74_is_active_CONF_DI_SAFETY_FUNC = 0U;
  chartInstance->c74_is_active_SAFETY_FUNC = 0U;
  chartInstance->c74_is_SAFETY_FUNC = c74_IN_NO_ACTIVE_CHILD;
  chartInstance->c74_temporalCounter_i5 = 0U;
  chartInstance->c74_temporalCounter_i5 = 0U;
  chartInstance->c74_is_SAFETY_FUNC_NC = c74_IN_NO_ACTIVE_CHILD;
  chartInstance->c74_temporalCounter_i5 = 0U;
  chartInstance->c74_is_SAFETY_FUNC_NO = c74_IN_NO_ACTIVE_CHILD;
  chartInstance->c74_temporalCounter_i5 = 0U;
  chartInstance->c74_is_active_SAFETY_FUNC_OUTPUT = 0U;
  chartInstance->c74_is_SAFETY_FUNC_OUTPUT = c74_IN_NO_ACTIVE_CHILD;
  chartInstance->c74_temporalCounter_i6 = 0U;
  chartInstance->c74_is_active_UPDATE_PARAM = 0U;
  chartInstance->c74_is_UPDATE_PARAM = c74_IN_NO_ACTIVE_CHILD;
  chartInstance->c74_temporalCounter_i1 = 0U;
  chartInstance->c74_is_active_c74_ECU_baseline_S = 0U;
  chartInstance->c74_TYPE = 0;
  chartInstance->c74_DI_DELAY = 0.0;
  chartInstance->c74_SAFETY_OUTPUT = false;
  chartInstance->c74_CONT_TYPE = false;
  chartInstance->c74_EN_SAFETY = 0.0;
  chartInstance->c74_AL_TYPE = 0;
  chartInstance->c74_CONT_CHK = 0;
  chartInstance->c74_DI_CONF = 0.0;
  chartInstance->c74_ACTIVATE = true;
  chartInstance->c74_DEACTIVATE = false;
  chartInstance->c74_TYPE_NONE = 0;
  chartInstance->c74_TYPE_AL = 1;
  chartInstance->c74_TYPE_GT = 2;
  chartInstance->c74_TYPE_PT = 3;
  chartInstance->c74_TYPE_SD = 4;
  chartInstance->c74_TYPE_LL = 5;
  chartInstance->c74_TYPE_LR = 6;
  chartInstance->c74_NO = false;
  chartInstance->c74_NC = true;
  covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 665U, (real_T)
                    chartInstance->c74_TYPE);
  covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 662U,
                    chartInstance->c74_DI_DELAY);
  covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 664U, (real_T)
                    chartInstance->c74_SAFETY_OUTPUT);
  covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 660U, (real_T)
                    chartInstance->c74_CONT_TYPE);
  covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 663U,
                    chartInstance->c74_EN_SAFETY);
  covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 658U, (real_T)
                    chartInstance->c74_AL_TYPE);
  covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 659U, (real_T)
                    chartInstance->c74_CONT_CHK);
  covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 661U,
                    chartInstance->c74_DI_CONF);
  covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 670U, (real_T)
                    chartInstance->c74_ACTIVATE);
  covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 671U, (real_T)
                    chartInstance->c74_DEACTIVATE);
  covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 678U, (real_T)
                    chartInstance->c74_TYPE_NONE);
  covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 674U, (real_T)
                    chartInstance->c74_TYPE_AL);
  covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 675U, (real_T)
                    chartInstance->c74_TYPE_GT);
  covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 679U, (real_T)
                    chartInstance->c74_TYPE_PT);
  covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 680U, (real_T)
                    chartInstance->c74_TYPE_SD);
  covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 676U, (real_T)
                    chartInstance->c74_TYPE_LL);
  covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 677U, (real_T)
                    chartInstance->c74_TYPE_LR);
  covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 673U, (real_T)
                    chartInstance->c74_NO);
  covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 672U, (real_T)
                    chartInstance->c74_NC);
}

static void initialize_params_c74_ECU_baseline_S
  (SFc74_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c74_ECU_baseline_S(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c74_ECU_baseline_S(SFc74_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c74_ECU_baseline_S
  (SFc74_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c74_p_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c74_s_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c74_u_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c74_v_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c74_b_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c74_c_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c74_cb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c74_d_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c74_db_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c74_e_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c74_f_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c74_g_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c74_h_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c74_i_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c74_j_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c74_k_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c74_l_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c74_m_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c74_o_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c74_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c74_q_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c74_r_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c74_t_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c74_y_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c74_b_relationalopEps[2] = { 0, 0 };

  static const int32_T c74_b_relationalopType[2] = { 1, 2 };

  static const int32_T c74_b_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c74_b_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c74_bb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c74_c_relationalopEps[2] = { 0, 0 };

  static const int32_T c74_c_relationalopType[2] = { 0, 0 };

  static const int32_T c74_c_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c74_c_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c74_d_relationalopEps[2] = { 0, 0 };

  static const int32_T c74_d_relationalopType[2] = { 0, 0 };

  static const int32_T c74_d_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c74_d_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c74_e_relationalopEps[2] = { 0, 0 };

  static const int32_T c74_e_relationalopType[2] = { 0, 0 };

  static const int32_T c74_e_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c74_e_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c74_f_relationalopEps[2] = { 0, 0 };

  static const int32_T c74_f_relationalopType[2] = { 0, 0 };

  static const int32_T c74_f_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c74_f_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c74_g_relationalopEps[2] = { 0, 0 };

  static const int32_T c74_g_relationalopType[2] = { 0, 0 };

  static const int32_T c74_g_relopTxtEndIdx[2] = { 11, 27 };

  static const int32_T c74_g_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c74_h_relationalopEps[2] = { 0, 0 };

  static const int32_T c74_h_relationalopType[2] = { 0, 0 };

  static const int32_T c74_h_relopTxtEndIdx[2] = { 12, 28 };

  static const int32_T c74_h_relopTxtStartIdx[2] = { 2, 18 };

  static const int32_T c74_i_relationalopEps[2] = { 0, 0 };

  static const int32_T c74_i_relationalopType[2] = { 1, 2 };

  static const int32_T c74_i_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c74_i_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c74_o_relationalopEps[2] = { 0, -1 };

  static const int32_T c74_o_relationalopType[2] = { 0, 0 };

  static const int32_T c74_o_relopTxtEndIdx[2] = { 20, 39 };

  static const int32_T c74_o_relopTxtStartIdx[2] = { 2, 27 };

  static const int32_T c74_p_relationalopEps[2] = { 0, -1 };

  static const int32_T c74_p_relationalopType[2] = { 0, 0 };

  static const int32_T c74_p_relopTxtEndIdx[2] = { 20, 39 };

  static const int32_T c74_p_relopTxtStartIdx[2] = { 2, 27 };

  static const int32_T c74_relationalopEps[2] = { 0, 0 };

  static const int32_T c74_relationalopType[2] = { 1, 2 };

  static const int32_T c74_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c74_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c74_x_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c74_ab_postfixPredicateTree[1] = { 0 };

  static const int32_T c74_ab_relationalopEps[1] = { 0 };

  static const int32_T c74_ab_relationalopType[1] = { 0 };

  static const int32_T c74_ab_relopTxtEndIdx[1] = { 19 };

  static const int32_T c74_ab_relopTxtStartIdx[1] = { 1 };

  static const int32_T c74_bb_relationalopEps[1] = { 0 };

  static const int32_T c74_bb_relationalopType[1] = { 0 };

  static const int32_T c74_bb_relopTxtEndIdx[1] = { 19 };

  static const int32_T c74_bb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c74_eb_postfixPredicateTree[1] = { 0 };

  static const int32_T c74_fb_postfixPredicateTree[1] = { 0 };

  static const int32_T c74_gb_postfixPredicateTree[1] = { 0 };

  static const int32_T c74_hb_postfixPredicateTree[1] = { 0 };

  static const int32_T c74_ib_postfixPredicateTree[1] = { 0 };

  static const int32_T c74_j_relationalopEps[1] = { 0 };

  static const int32_T c74_j_relationalopType[1] = { 0 };

  static const int32_T c74_j_relopTxtEndIdx[1] = { 14 };

  static const int32_T c74_j_relopTxtStartIdx[1] = { 1 };

  static const int32_T c74_jb_postfixPredicateTree[1] = { 0 };

  static const int32_T c74_k_relationalopEps[1] = { -1 };

  static const int32_T c74_k_relationalopType[1] = { 0 };

  static const int32_T c74_k_relopTxtEndIdx[1] = { 24 };

  static const int32_T c74_k_relopTxtStartIdx[1] = { 3 };

  static const int32_T c74_kb_postfixPredicateTree[1] = { 0 };

  static const int32_T c74_l_relationalopEps[1] = { -1 };

  static const int32_T c74_l_relationalopType[1] = { 0 };

  static const int32_T c74_l_relopTxtEndIdx[1] = { 25 };

  static const int32_T c74_l_relopTxtStartIdx[1] = { 4 };

  static const int32_T c74_m_relationalopEps[1] = { -1 };

  static const int32_T c74_m_relationalopType[1] = { 0 };

  static const int32_T c74_m_relopTxtEndIdx[1] = { 24 };

  static const int32_T c74_m_relopTxtStartIdx[1] = { 3 };

  static const int32_T c74_n_postfixPredicateTree[1] = { 0 };

  static const int32_T c74_n_relationalopEps[1] = { -1 };

  static const int32_T c74_n_relationalopType[1] = { 0 };

  static const int32_T c74_n_relopTxtEndIdx[1] = { 25 };

  static const int32_T c74_n_relopTxtStartIdx[1] = { 4 };

  static const int32_T c74_q_relationalopEps[1] = { -1 };

  static const int32_T c74_q_relationalopType[1] = { 0 };

  static const int32_T c74_q_relopTxtEndIdx[1] = { 14 };

  static const int32_T c74_q_relopTxtStartIdx[1] = { 2 };

  static const int32_T c74_r_relationalopEps[1] = { -1 };

  static const int32_T c74_r_relationalopType[1] = { 0 };

  static const int32_T c74_r_relopTxtEndIdx[1] = { 15 };

  static const int32_T c74_r_relopTxtStartIdx[1] = { 3 };

  static const int32_T c74_s_relationalopEps[1] = { -1 };

  static const int32_T c74_s_relationalopType[1] = { 0 };

  static const int32_T c74_s_relopTxtEndIdx[1] = { 14 };

  static const int32_T c74_s_relopTxtStartIdx[1] = { 2 };

  static const int32_T c74_t_relationalopEps[1] = { -1 };

  static const int32_T c74_t_relationalopType[1] = { 0 };

  static const int32_T c74_t_relopTxtEndIdx[1] = { 15 };

  static const int32_T c74_t_relopTxtStartIdx[1] = { 3 };

  static const int32_T c74_u_relationalopEps[1] = { 0 };

  static const int32_T c74_u_relationalopType[1] = { 1 };

  static const int32_T c74_u_relopTxtEndIdx[1] = { 22 };

  static const int32_T c74_u_relopTxtStartIdx[1] = { 2 };

  static const int32_T c74_v_relationalopEps[1] = { 0 };

  static const int32_T c74_v_relationalopType[1] = { 0 };

  static const int32_T c74_v_relopTxtEndIdx[1] = { 19 };

  static const int32_T c74_v_relopTxtStartIdx[1] = { 1 };

  static const int32_T c74_w_postfixPredicateTree[1] = { 0 };

  static const int32_T c74_w_relationalopEps[1] = { 0 };

  static const int32_T c74_w_relationalopType[1] = { 0 };

  static const int32_T c74_w_relopTxtEndIdx[1] = { 19 };

  static const int32_T c74_w_relopTxtStartIdx[1] = { 1 };

  static const int32_T c74_x_relationalopEps[1] = { 0 };

  static const int32_T c74_x_relationalopType[1] = { 0 };

  static const int32_T c74_x_relopTxtEndIdx[1] = { 19 };

  static const int32_T c74_x_relopTxtStartIdx[1] = { 1 };

  static const int32_T c74_y_relationalopEps[1] = { 0 };

  static const int32_T c74_y_relationalopType[1] = { 0 };

  static const int32_T c74_y_relopTxtEndIdx[1] = { 19 };

  static const int32_T c74_y_relopTxtStartIdx[1] = { 1 };

  static const uint32_T c74_b_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c74_b_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c74_c_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c74_c_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c74_cb_transitionTxtEndIdx[2] = { 29U, 30U };

  static const uint32_T c74_cb_transitionTxtStartIdx[2] = { 24U, 0U };

  static const uint32_T c74_d_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c74_d_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c74_db_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c74_db_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c74_e_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c74_e_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c74_f_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c74_f_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c74_g_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c74_g_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c74_h_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c74_h_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c74_i_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c74_i_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c74_j_transitionTxtEndIdx[2] = { 11U, 27U };

  static const uint32_T c74_j_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c74_k_transitionTxtEndIdx[2] = { 12U, 28U };

  static const uint32_T c74_k_transitionTxtStartIdx[2] = { 2U, 18U };

  static const uint32_T c74_l_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c74_l_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c74_m_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c74_m_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c74_o_transitionTxtEndIdx[2] = { 24U, 45U };

  static const uint32_T c74_o_transitionTxtStartIdx[2] = { 3U, 30U };

  static const uint32_T c74_p_transitionTxtEndIdx[2] = { 25U, 46U };

  static const uint32_T c74_p_transitionTxtStartIdx[2] = { 4U, 31U };

  static const uint32_T c74_q_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c74_q_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c74_r_transitionTxtEndIdx[2] = { 24U, 45U };

  static const uint32_T c74_r_transitionTxtStartIdx[2] = { 3U, 30U };

  static const uint32_T c74_s_transitionTxtEndIdx[2] = { 25U, 46U };

  static const uint32_T c74_s_transitionTxtStartIdx[2] = { 4U, 31U };

  static const uint32_T c74_t_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c74_t_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c74_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c74_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c74_u_transitionTxtEndIdx[2] = { 20U, 39U };

  static const uint32_T c74_u_transitionTxtStartIdx[2] = { 2U, 27U };

  static const uint32_T c74_v_transitionTxtEndIdx[2] = { 20U, 39U };

  static const uint32_T c74_v_transitionTxtStartIdx[2] = { 2U, 27U };

  static const uint32_T c74_y_transitionTxtEndIdx[2] = { 29U, 30U };

  static const uint32_T c74_y_transitionTxtStartIdx[2] = { 24U, 0U };

  static const uint32_T c74_ab_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c74_ab_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c74_bb_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c74_bb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c74_eb_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c74_eb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c74_fb_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c74_fb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c74_gb_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c74_gb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c74_hb_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c74_hb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c74_ib_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c74_ib_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c74_jb_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c74_jb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c74_kb_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c74_kb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c74_n_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c74_n_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c74_saturationTxtEndIdx[1] = { 19U };

  static const uint32_T c74_saturationTxtStartIdx[1] = { 17U };

  static const uint32_T c74_w_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c74_w_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c74_x_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c74_x_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c74_b_decisionTxtEndIdx = 0U;
  static const uint32_T c74_b_decisionTxtStartIdx = 0U;
  static const uint32_T c74_c_decisionTxtEndIdx = 0U;
  static const uint32_T c74_c_decisionTxtStartIdx = 0U;
  static const uint32_T c74_d_decisionTxtEndIdx = 0U;
  static const uint32_T c74_d_decisionTxtStartIdx = 0U;
  static const uint32_T c74_decisionTxtEndIdx = 0U;
  static const uint32_T c74_decisionTxtStartIdx = 0U;
  static const uint32_T c74_e_decisionTxtEndIdx = 0U;
  static const uint32_T c74_e_decisionTxtStartIdx = 0U;
  static const uint32_T c74_f_decisionTxtEndIdx = 0U;
  static const uint32_T c74_f_decisionTxtStartIdx = 0U;
  static const uint32_T c74_g_decisionTxtEndIdx = 0U;
  static const uint32_T c74_g_decisionTxtStartIdx = 0U;
  static const uint32_T c74_h_decisionTxtEndIdx = 0U;
  static const uint32_T c74_h_decisionTxtStartIdx = 0U;
  static const uint32_T c74_i_decisionTxtEndIdx = 0U;
  static const uint32_T c74_i_decisionTxtStartIdx = 0U;
  static const uint32_T c74_j_decisionTxtEndIdx = 0U;
  static const uint32_T c74_j_decisionTxtStartIdx = 0U;
  static const uint32_T c74_k_decisionTxtEndIdx = 0U;
  static const uint32_T c74_k_decisionTxtStartIdx = 0U;
  static const uint32_T c74_l_decisionTxtEndIdx = 0U;
  static const uint32_T c74_l_decisionTxtStartIdx = 0U;
  static const uint32_T c74_m_decisionTxtEndIdx = 0U;
  static const uint32_T c74_m_decisionTxtStartIdx = 0U;
  static const uint32_T c74_n_decisionTxtEndIdx = 0U;
  static const uint32_T c74_n_decisionTxtStartIdx = 0U;
  static const uint32_T c74_o_decisionTxtEndIdx = 0U;
  static const uint32_T c74_o_decisionTxtStartIdx = 0U;
  static const uint32_T c74_p_decisionTxtEndIdx = 0U;
  static const uint32_T c74_p_decisionTxtStartIdx = 0U;
  static const uint32_T c74_q_decisionTxtEndIdx = 0U;
  static const uint32_T c74_q_decisionTxtStartIdx = 0U;
  static const uint32_T c74_r_decisionTxtEndIdx = 0U;
  static const uint32_T c74_r_decisionTxtStartIdx = 0U;
  static const uint32_T c74_s_decisionTxtEndIdx = 0U;
  static const uint32_T c74_s_decisionTxtStartIdx = 0U;
  static const uint32_T c74_t_decisionTxtEndIdx = 0U;
  static const uint32_T c74_t_decisionTxtStartIdx = 0U;
  static const uint32_T c74_u_decisionTxtEndIdx = 0U;
  static const uint32_T c74_u_decisionTxtStartIdx = 0U;
  static const uint32_T c74_v_decisionTxtEndIdx = 0U;
  static const uint32_T c74_v_decisionTxtStartIdx = 0U;
  static const uint32_T c74_w_decisionTxtEndIdx = 0U;
  static const uint32_T c74_w_decisionTxtStartIdx = 0U;
  static const uint32_T c74_x_decisionTxtEndIdx = 0U;
  static const uint32_T c74_x_decisionTxtStartIdx = 0U;
  static const uint32_T c74_y_decisionTxtEndIdx = 0U;
  static const uint32_T c74_y_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c74_chart_data_browse_helper);
  chartInstance->c74_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c74_RuntimeVar,
    &chartInstance->c74_IsDebuggerActive,
    &chartInstance->c74_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c74_mlFcnLineNumber, &chartInstance->c74_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c74_covrtInstance, 25U, 1U,
    109U, 1979U);
  covrtChartInitFcn(chartInstance->c74_covrtInstance, 3U, false, false, false);
  covrtStateInitFcn(chartInstance->c74_covrtInstance, 0U, 3U, false, false,
                    false, 0U, &c74_decisionTxtStartIdx, &c74_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c74_covrtInstance, 1U, 1U, false, false,
                    false, 0U, &c74_b_decisionTxtStartIdx,
                    &c74_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c74_covrtInstance, 2U, 0U, false, false,
                    false, 0U, &c74_c_decisionTxtStartIdx,
                    &c74_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c74_covrtInstance, 3U, 1U, false, false,
                    false, 0U, &c74_d_decisionTxtStartIdx,
                    &c74_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c74_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c74_e_decisionTxtStartIdx,
                    &c74_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c74_covrtInstance, 5U, 1U, false, false,
                    false, 0U, &c74_f_decisionTxtStartIdx,
                    &c74_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c74_covrtInstance, 6U, 0U, false, false,
                    false, 0U, &c74_g_decisionTxtStartIdx,
                    &c74_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c74_covrtInstance, 7U, 1U, false, false,
                    false, 0U, &c74_h_decisionTxtStartIdx,
                    &c74_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c74_covrtInstance, 8U, 2U, false, false,
                    false, 0U, &c74_i_decisionTxtStartIdx,
                    &c74_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c74_covrtInstance, 9U, 5U, true, false, false,
                    0U, &c74_j_decisionTxtStartIdx, &c74_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c74_covrtInstance, 10U, 0U, false, false,
                    false, 0U, &c74_k_decisionTxtStartIdx,
                    &c74_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c74_covrtInstance, 11U, 0U, false, false,
                    false, 0U, &c74_l_decisionTxtStartIdx,
                    &c74_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c74_covrtInstance, 12U, 0U, false, false,
                    false, 0U, &c74_m_decisionTxtStartIdx,
                    &c74_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c74_covrtInstance, 13U, 3U, true, true, false,
                    0U, &c74_n_decisionTxtStartIdx, &c74_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c74_covrtInstance, 14U, 0U, false, false,
                    false, 0U, &c74_o_decisionTxtStartIdx,
                    &c74_o_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c74_covrtInstance, 15U, 0U, false, false,
                    false, 0U, &c74_p_decisionTxtStartIdx,
                    &c74_p_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c74_covrtInstance, 16U, 0U, false, false,
                    false, 0U, &c74_q_decisionTxtStartIdx,
                    &c74_q_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c74_covrtInstance, 17U, 3U, true, true, false,
                    0U, &c74_r_decisionTxtStartIdx, &c74_r_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c74_covrtInstance, 18U, 0U, false, false,
                    false, 0U, &c74_s_decisionTxtStartIdx,
                    &c74_s_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c74_covrtInstance, 19U, 0U, false, false,
                    false, 0U, &c74_t_decisionTxtStartIdx,
                    &c74_t_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c74_covrtInstance, 20U, 0U, false, false,
                    false, 0U, &c74_u_decisionTxtStartIdx,
                    &c74_u_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c74_covrtInstance, 21U, 1U, false, false,
                    false, 0U, &c74_v_decisionTxtStartIdx,
                    &c74_v_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c74_covrtInstance, 22U, 0U, false, false,
                    false, 0U, &c74_w_decisionTxtStartIdx,
                    &c74_w_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c74_covrtInstance, 23U, 1U, false, false,
                    false, 0U, &c74_x_decisionTxtStartIdx,
                    &c74_x_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c74_covrtInstance, 24U, 0U, false, false,
                    false, 0U, &c74_y_decisionTxtStartIdx,
                    &c74_y_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 96U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 95U, 2,
                    c74_transitionTxtStartIdx, c74_transitionTxtEndIdx, 3U,
                    c74_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 97U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 99U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 98U, 2,
                    c74_b_transitionTxtStartIdx, c74_b_transitionTxtEndIdx, 3U,
                    c74_b_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 6U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 7U, 2,
                    c74_c_transitionTxtStartIdx, c74_c_transitionTxtEndIdx, 3U,
                    c74_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c74_covrtInstance, 7U, 2,
    c74_relopTxtStartIdx, c74_relopTxtEndIdx, c74_relationalopEps,
    c74_relationalopType);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 4U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 5U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 9U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 8U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 100U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 102U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 101U, 2,
                    c74_d_transitionTxtStartIdx, c74_d_transitionTxtEndIdx, 3U,
                    c74_d_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 10U, 2,
                    c74_e_transitionTxtStartIdx, c74_e_transitionTxtEndIdx, 3U,
                    c74_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c74_covrtInstance, 10U, 2,
    c74_b_relopTxtStartIdx, c74_b_relopTxtEndIdx, c74_b_relationalopEps,
    c74_b_relationalopType);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 2U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 12U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 13U, 2,
                    c74_f_transitionTxtStartIdx, c74_f_transitionTxtEndIdx, 3U,
                    c74_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c74_covrtInstance, 13U, 2,
    c74_c_relopTxtStartIdx, c74_c_relopTxtEndIdx, c74_c_relationalopEps,
    c74_c_relationalopType);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 14U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 28U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 15U, 2,
                    c74_g_transitionTxtStartIdx, c74_g_transitionTxtEndIdx, 3U,
                    c74_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c74_covrtInstance, 15U, 2,
    c74_d_relopTxtStartIdx, c74_d_relopTxtEndIdx, c74_d_relationalopEps,
    c74_d_relationalopType);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 16U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 29U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 17U, 2,
                    c74_h_transitionTxtStartIdx, c74_h_transitionTxtEndIdx, 3U,
                    c74_h_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c74_covrtInstance, 17U, 2,
    c74_e_relopTxtStartIdx, c74_e_relopTxtEndIdx, c74_e_relationalopEps,
    c74_e_relationalopType);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 18U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 30U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 19U, 2,
                    c74_i_transitionTxtStartIdx, c74_i_transitionTxtEndIdx, 3U,
                    c74_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c74_covrtInstance, 19U, 2,
    c74_f_relopTxtStartIdx, c74_f_relopTxtEndIdx, c74_f_relationalopEps,
    c74_f_relationalopType);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 20U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 31U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 21U, 2,
                    c74_j_transitionTxtStartIdx, c74_j_transitionTxtEndIdx, 3U,
                    c74_j_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c74_covrtInstance, 21U, 2,
    c74_g_relopTxtStartIdx, c74_g_relopTxtEndIdx, c74_g_relationalopEps,
    c74_g_relationalopType);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 22U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 32U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 23U, 2,
                    c74_k_transitionTxtStartIdx, c74_k_transitionTxtEndIdx, 3U,
                    c74_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c74_covrtInstance, 23U, 2,
    c74_h_relopTxtStartIdx, c74_h_relopTxtEndIdx, c74_h_relationalopEps,
    c74_h_relationalopType);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 24U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 33U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 25U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 26U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 39U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 38U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 37U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 36U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 35U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 34U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 27U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 103U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 105U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 104U, 2,
                    c74_l_transitionTxtStartIdx, c74_l_transitionTxtEndIdx, 3U,
                    c74_l_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 43U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 44U, 2,
                    c74_m_transitionTxtStartIdx, c74_m_transitionTxtEndIdx, 3U,
                    c74_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c74_covrtInstance, 44U, 2,
    c74_i_relopTxtStartIdx, c74_i_relopTxtEndIdx, c74_i_relationalopEps,
    c74_i_relationalopType);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 45U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 11U, 0, NULL, NULL, 0U,
                    NULL);
  covrtSaturationInitFcn(chartInstance->c74_covrtInstance, 5U, 11U, 1U,
    c74_saturationTxtStartIdx, c74_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 40U, 1,
                    c74_n_transitionTxtStartIdx, c74_n_transitionTxtEndIdx, 1U,
                    c74_n_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c74_covrtInstance, 40U, 1,
    c74_j_relopTxtStartIdx, c74_j_relopTxtEndIdx, c74_j_relationalopEps,
    c74_j_relationalopType);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 41U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 42U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 46U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 47U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 48U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 3U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 49U, 2,
                    c74_o_transitionTxtStartIdx, c74_o_transitionTxtEndIdx, 3U,
                    c74_o_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c74_covrtInstance, 49U, 1,
    c74_k_relopTxtStartIdx, c74_k_relopTxtEndIdx, c74_k_relationalopEps,
    c74_k_relationalopType);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 50U, 2,
                    c74_p_transitionTxtStartIdx, c74_p_transitionTxtEndIdx, 4U,
                    c74_p_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c74_covrtInstance, 50U, 1,
    c74_l_relopTxtStartIdx, c74_l_relopTxtEndIdx, c74_l_relationalopEps,
    c74_l_relationalopType);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 94U, 2,
                    c74_q_transitionTxtStartIdx, c74_q_transitionTxtEndIdx, 3U,
                    c74_q_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 62U, 2,
                    c74_r_transitionTxtStartIdx, c74_r_transitionTxtEndIdx, 3U,
                    c74_r_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c74_covrtInstance, 62U, 1,
    c74_m_relopTxtStartIdx, c74_m_relopTxtEndIdx, c74_m_relationalopEps,
    c74_m_relationalopType);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 59U, 2,
                    c74_s_transitionTxtStartIdx, c74_s_transitionTxtEndIdx, 4U,
                    c74_s_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c74_covrtInstance, 59U, 1,
    c74_n_relopTxtStartIdx, c74_n_relopTxtEndIdx, c74_n_relationalopEps,
    c74_n_relationalopType);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 93U, 2,
                    c74_t_transitionTxtStartIdx, c74_t_transitionTxtEndIdx, 3U,
                    c74_t_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 51U, 2,
                    c74_u_transitionTxtStartIdx, c74_u_transitionTxtEndIdx, 4U,
                    c74_u_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c74_covrtInstance, 51U, 2,
    c74_o_relopTxtStartIdx, c74_o_relopTxtEndIdx, c74_o_relationalopEps,
    c74_o_relationalopType);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 56U, 2,
                    c74_v_transitionTxtStartIdx, c74_v_transitionTxtEndIdx, 4U,
                    c74_v_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c74_covrtInstance, 56U, 2,
    c74_p_relopTxtStartIdx, c74_p_relopTxtEndIdx, c74_p_relationalopEps,
    c74_p_relationalopType);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 52U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 53U, 1,
                    c74_w_transitionTxtStartIdx, c74_w_transitionTxtEndIdx, 1U,
                    c74_w_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c74_covrtInstance, 53U, 1,
    c74_q_relopTxtStartIdx, c74_q_relopTxtEndIdx, c74_q_relationalopEps,
    c74_q_relationalopType);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 54U, 1,
                    c74_x_transitionTxtStartIdx, c74_x_transitionTxtEndIdx, 2U,
                    c74_x_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c74_covrtInstance, 54U, 1,
    c74_r_relopTxtStartIdx, c74_r_relopTxtEndIdx, c74_r_relationalopEps,
    c74_r_relationalopType);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 55U, 2,
                    c74_y_transitionTxtStartIdx, c74_y_transitionTxtEndIdx, 3U,
                    c74_y_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 57U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 60U, 1,
                    c74_ab_transitionTxtStartIdx, c74_ab_transitionTxtEndIdx, 1U,
                    c74_ab_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c74_covrtInstance, 60U, 1,
    c74_s_relopTxtStartIdx, c74_s_relopTxtEndIdx, c74_s_relationalopEps,
    c74_s_relationalopType);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 58U, 1,
                    c74_bb_transitionTxtStartIdx, c74_bb_transitionTxtEndIdx, 2U,
                    c74_bb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c74_covrtInstance, 58U, 1,
    c74_t_relopTxtStartIdx, c74_t_relopTxtEndIdx, c74_t_relationalopEps,
    c74_t_relationalopType);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 61U, 2,
                    c74_cb_transitionTxtStartIdx, c74_cb_transitionTxtEndIdx, 3U,
                    c74_cb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 106U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 108U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 107U, 2,
                    c74_db_transitionTxtStartIdx, c74_db_transitionTxtEndIdx, 3U,
                    c74_db_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 63U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 64U, 1,
                    c74_eb_transitionTxtStartIdx, c74_eb_transitionTxtEndIdx, 1U,
                    c74_eb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c74_covrtInstance, 64U, 1,
    c74_u_relopTxtStartIdx, c74_u_relopTxtEndIdx, c74_u_relationalopEps,
    c74_u_relationalopType);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 65U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 66U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 67U, 1,
                    c74_fb_transitionTxtStartIdx, c74_fb_transitionTxtEndIdx, 1U,
                    c74_fb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c74_covrtInstance, 67U, 1,
    c74_v_relopTxtStartIdx, c74_v_relopTxtEndIdx, c74_v_relationalopEps,
    c74_v_relationalopType);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 68U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 81U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 69U, 1,
                    c74_gb_transitionTxtStartIdx, c74_gb_transitionTxtEndIdx, 1U,
                    c74_gb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c74_covrtInstance, 69U, 1,
    c74_w_relopTxtStartIdx, c74_w_relopTxtEndIdx, c74_w_relationalopEps,
    c74_w_relationalopType);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 70U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 82U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 71U, 1,
                    c74_hb_transitionTxtStartIdx, c74_hb_transitionTxtEndIdx, 1U,
                    c74_hb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c74_covrtInstance, 71U, 1,
    c74_x_relopTxtStartIdx, c74_x_relopTxtEndIdx, c74_x_relationalopEps,
    c74_x_relationalopType);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 72U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 83U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 73U, 1,
                    c74_ib_transitionTxtStartIdx, c74_ib_transitionTxtEndIdx, 1U,
                    c74_ib_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c74_covrtInstance, 73U, 1,
    c74_y_relopTxtStartIdx, c74_y_relopTxtEndIdx, c74_y_relationalopEps,
    c74_y_relationalopType);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 74U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 84U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 75U, 1,
                    c74_jb_transitionTxtStartIdx, c74_jb_transitionTxtEndIdx, 1U,
                    c74_jb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c74_covrtInstance, 75U, 1,
    c74_ab_relopTxtStartIdx, c74_ab_relopTxtEndIdx, c74_ab_relationalopEps,
    c74_ab_relationalopType);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 76U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 85U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 77U, 1,
                    c74_kb_transitionTxtStartIdx, c74_kb_transitionTxtEndIdx, 1U,
                    c74_kb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c74_covrtInstance, 77U, 1,
    c74_bb_relopTxtStartIdx, c74_bb_relopTxtEndIdx, c74_bb_relationalopEps,
    c74_bb_relationalopType);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 78U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 86U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 79U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 92U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 91U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 90U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 89U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 88U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 87U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c74_covrtInstance, 80U, 0, NULL, NULL, 0U,
                    NULL);
}

static void mdl_cleanup_runtime_resources_c74_ECU_baseline_S
  (SFc74_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c74_RuntimeVar);
  sf_mex_destroy(&chartInstance->c74_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c74_covrtInstance);
}

static void enable_c74_ECU_baseline_S(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c74_ECU_baseline_S(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c74_set_sim_state_side_effects_c74_ECU_baseline_S
  (SFc74_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c74_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c74_is_SAFETY_FUNC == c74_b_IN_DELAY) && (sf_mex_sub
         (chartInstance->c74_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 5) == 0.0)) {
      chartInstance->c74_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c74_is_SAFETY_FUNC == c74_IN_DELAY1) && (sf_mex_sub
         (chartInstance->c74_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 6) == 0.0)) {
      chartInstance->c74_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c74_is_SAFETY_FUNC_NC == c74_c_IN_DELAY) && (sf_mex_sub
         (chartInstance->c74_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 10) == 0.0)) {
      chartInstance->c74_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c74_is_SAFETY_FUNC_NO == c74_c_IN_DELAY) && (sf_mex_sub
         (chartInstance->c74_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 14) == 0.0)) {
      chartInstance->c74_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c74_is_SAFETY_FUNC_OUTPUT == c74_IN_RUN) && (sf_mex_sub
         (chartInstance->c74_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 17) == 0.0)) {
      chartInstance->c74_temporalCounter_i6 = 0U;
    }

    if ((chartInstance->c74_is_UPDATE_EN_PARAM == c74_IN_RUN) && (sf_mex_sub
         (chartInstance->c74_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 20) == 0.0)) {
      chartInstance->c74_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c74_is_UPDATE_AL_TYPE == c74_IN_RUN) && (sf_mex_sub
         (chartInstance->c74_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 22) == 0.0)) {
      chartInstance->c74_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c74_is_UPDATE_CONT_TYPE == c74_IN_RUN) && (sf_mex_sub
         (chartInstance->c74_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 24) == 0.0)) {
      chartInstance->c74_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c74_is_UPDATE_PARAM == c74_IN_RUN) && (sf_mex_sub
         (chartInstance->c74_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 26) == 0.0)) {
      chartInstance->c74_temporalCounter_i1 = 0U;
    }

    chartInstance->c74_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c74_ECU_baseline_S(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c74_i;
  c74_set_sim_state_side_effects_c74_ECU_baseline_S(chartInstance);
  chartInstance->c74_JITTransitionAnimation[0] = 0U;
  chartInstance->c74_JITTransitionAnimation[1] = 0U;
  chartInstance->c74_JITTransitionAnimation[2] = 0U;
  chartInstance->c74_JITTransitionAnimation[3] = 0U;
  chartInstance->c74_JITTransitionAnimation[4] = 0U;
  chartInstance->c74_JITTransitionAnimation[5] = 0U;
  chartInstance->c74_JITTransitionAnimation[6] = 0U;
  chartInstance->c74_JITTransitionAnimation[7] = 0U;
  chartInstance->c74_JITTransitionAnimation[8] = 0U;
  chartInstance->c74_JITTransitionAnimation[9] = 0U;
  chartInstance->c74_JITTransitionAnimation[10] = 0U;
  chartInstance->c74_JITTransitionAnimation[11] = 0U;
  chartInstance->c74_JITTransitionAnimation[12] = 0U;
  chartInstance->c74_JITTransitionAnimation[13] = 0U;
  chartInstance->c74_JITTransitionAnimation[14] = 0U;
  chartInstance->c74_JITTransitionAnimation[15] = 0U;
  chartInstance->c74_JITTransitionAnimation[16] = 0U;
  chartInstance->c74_JITTransitionAnimation[17] = 0U;
  chartInstance->c74_JITTransitionAnimation[18] = 0U;
  chartInstance->c74_JITTransitionAnimation[19] = 0U;
  chartInstance->c74_JITTransitionAnimation[20] = 0U;
  chartInstance->c74_JITTransitionAnimation[21] = 0U;
  chartInstance->c74_JITTransitionAnimation[22] = 0U;
  chartInstance->c74_JITTransitionAnimation[23] = 0U;
  chartInstance->c74_JITTransitionAnimation[24] = 0U;
  chartInstance->c74_JITTransitionAnimation[25] = 0U;
  chartInstance->c74_JITTransitionAnimation[26] = 0U;
  chartInstance->c74_JITTransitionAnimation[27] = 0U;
  chartInstance->c74_JITTransitionAnimation[28] = 0U;
  chartInstance->c74_JITTransitionAnimation[29] = 0U;
  chartInstance->c74_JITTransitionAnimation[30] = 0U;
  chartInstance->c74_JITTransitionAnimation[31] = 0U;
  chartInstance->c74_JITTransitionAnimation[32] = 0U;
  chartInstance->c74_JITTransitionAnimation[33] = 0U;
  chartInstance->c74_JITTransitionAnimation[34] = 0U;
  chartInstance->c74_JITTransitionAnimation[35] = 0U;
  chartInstance->c74_JITTransitionAnimation[36] = 0U;
  chartInstance->c74_JITTransitionAnimation[37] = 0U;
  chartInstance->c74_JITTransitionAnimation[38] = 0U;
  chartInstance->c74_JITTransitionAnimation[39] = 0U;
  chartInstance->c74_JITTransitionAnimation[40] = 0U;
  chartInstance->c74_JITTransitionAnimation[41] = 0U;
  chartInstance->c74_JITTransitionAnimation[42] = 0U;
  chartInstance->c74_JITTransitionAnimation[43] = 0U;
  chartInstance->c74_JITTransitionAnimation[44] = 0U;
  chartInstance->c74_JITTransitionAnimation[45] = 0U;
  chartInstance->c74_JITTransitionAnimation[46] = 0U;
  chartInstance->c74_JITTransitionAnimation[47] = 0U;
  chartInstance->c74_JITTransitionAnimation[48] = 0U;
  chartInstance->c74_JITTransitionAnimation[49] = 0U;
  chartInstance->c74_JITTransitionAnimation[50] = 0U;
  chartInstance->c74_JITTransitionAnimation[51] = 0U;
  chartInstance->c74_JITTransitionAnimation[52] = 0U;
  chartInstance->c74_JITTransitionAnimation[53] = 0U;
  chartInstance->c74_JITTransitionAnimation[54] = 0U;
  chartInstance->c74_JITTransitionAnimation[55] = 0U;
  chartInstance->c74_JITTransitionAnimation[56] = 0U;
  chartInstance->c74_JITTransitionAnimation[57] = 0U;
  chartInstance->c74_JITTransitionAnimation[58] = 0U;
  chartInstance->c74_JITTransitionAnimation[59] = 0U;
  chartInstance->c74_JITTransitionAnimation[60] = 0U;
  chartInstance->c74_JITTransitionAnimation[61] = 0U;
  chartInstance->c74_JITTransitionAnimation[62] = 0U;
  chartInstance->c74_JITTransitionAnimation[63] = 0U;
  chartInstance->c74_JITTransitionAnimation[64] = 0U;
  chartInstance->c74_JITTransitionAnimation[65] = 0U;
  chartInstance->c74_JITTransitionAnimation[66] = 0U;
  chartInstance->c74_JITTransitionAnimation[67] = 0U;
  chartInstance->c74_JITTransitionAnimation[68] = 0U;
  chartInstance->c74_JITTransitionAnimation[69] = 0U;
  chartInstance->c74_JITTransitionAnimation[70] = 0U;
  chartInstance->c74_JITTransitionAnimation[71] = 0U;
  chartInstance->c74_JITTransitionAnimation[72] = 0U;
  chartInstance->c74_JITTransitionAnimation[73] = 0U;
  chartInstance->c74_JITTransitionAnimation[74] = 0U;
  chartInstance->c74_JITTransitionAnimation[75] = 0U;
  chartInstance->c74_JITTransitionAnimation[76] = 0U;
  chartInstance->c74_JITTransitionAnimation[77] = 0U;
  chartInstance->c74_JITTransitionAnimation[78] = 0U;
  chartInstance->c74_JITTransitionAnimation[79] = 0U;
  chartInstance->c74_JITTransitionAnimation[80] = 0U;
  chartInstance->c74_JITTransitionAnimation[81] = 0U;
  chartInstance->c74_JITTransitionAnimation[82] = 0U;
  chartInstance->c74_JITTransitionAnimation[83] = 0U;
  chartInstance->c74_JITTransitionAnimation[84] = 0U;
  chartInstance->c74_JITTransitionAnimation[85] = 0U;
  chartInstance->c74_JITTransitionAnimation[86] = 0U;
  chartInstance->c74_JITTransitionAnimation[87] = 0U;
  chartInstance->c74_JITTransitionAnimation[88] = 0U;
  chartInstance->c74_JITTransitionAnimation[89] = 0U;
  chartInstance->c74_JITTransitionAnimation[90] = 0U;
  chartInstance->c74_JITTransitionAnimation[91] = 0U;
  chartInstance->c74_JITTransitionAnimation[92] = 0U;
  chartInstance->c74_JITTransitionAnimation[93] = 0U;
  chartInstance->c74_JITTransitionAnimation[94] = 0U;
  chartInstance->c74_JITTransitionAnimation[95] = 0U;
  chartInstance->c74_JITTransitionAnimation[96] = 0U;
  chartInstance->c74_JITTransitionAnimation[97] = 0U;
  chartInstance->c74_JITTransitionAnimation[98] = 0U;
  chartInstance->c74_JITTransitionAnimation[99] = 0U;
  chartInstance->c74_JITTransitionAnimation[100] = 0U;
  chartInstance->c74_JITTransitionAnimation[101] = 0U;
  chartInstance->c74_JITTransitionAnimation[102] = 0U;
  chartInstance->c74_JITTransitionAnimation[103] = 0U;
  chartInstance->c74_JITTransitionAnimation[104] = 0U;
  chartInstance->c74_JITTransitionAnimation[105] = 0U;
  chartInstance->c74_JITTransitionAnimation[106] = 0U;
  chartInstance->c74_JITTransitionAnimation[107] = 0U;
  chartInstance->c74_JITTransitionAnimation[108] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  for (c74_i = 0; c74_i < 6; c74_i++) {
    covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 669U, (real_T)
                      (*chartInstance->c74_IN_INDEX)[c74_i]);
  }

  covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 668U, (real_T)
                    *chartInstance->c74_IN_DI);
  covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 667U,
                    *chartInstance->c74_IN_DELAY);
  covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 666U, (real_T)
                    *chartInstance->c74_IN_TYPE);
  if (chartInstance->c74_temporalCounter_i1 < 1U) {
    chartInstance->c74_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c74_temporalCounter_i1 + 1U);
  }

  if (chartInstance->c74_temporalCounter_i2 < 1U) {
    chartInstance->c74_temporalCounter_i2 = (uint8_T)((uint32_T)
      chartInstance->c74_temporalCounter_i2 + 1U);
  }

  if (chartInstance->c74_temporalCounter_i3 < 1U) {
    chartInstance->c74_temporalCounter_i3 = (uint8_T)((uint32_T)
      chartInstance->c74_temporalCounter_i3 + 1U);
  }

  if (chartInstance->c74_temporalCounter_i4 < 1U) {
    chartInstance->c74_temporalCounter_i4 = (uint8_T)((uint32_T)
      chartInstance->c74_temporalCounter_i4 + 1U);
  }

  if (chartInstance->c74_temporalCounter_i5 < MAX_uint32_T) {
    chartInstance->c74_temporalCounter_i5++;
  }

  if (chartInstance->c74_temporalCounter_i6 < 1U) {
    chartInstance->c74_temporalCounter_i6 = (uint8_T)((uint32_T)
      chartInstance->c74_temporalCounter_i6 + 1U);
  }

  c74_broadcast_Timer_c74_ECU_baseline_S(chartInstance);
  c74_update_jit_animation_c74_ECU_baseline_S(chartInstance);
  c74_do_animation_call_c74_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c74_ECU_baseline_S(SFc74_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c74_update_jit_animation_c74_ECU_baseline_S
  (SFc74_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c74_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c74_is_active_CONF_DI == 1U);
  chartInstance->c74_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c74_is_active_CHECK_PARAM == 1U);
  chartInstance->c74_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c74_is_active_CONF_DI_SAFETY_FUNC == 1U);
  chartInstance->c74_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c74_is_active_UPDATE_PARAM == 1U);
  chartInstance->c74_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c74_is_UPDATE_PARAM == c74_IN_RUN);
  chartInstance->c74_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c74_is_active_UPDATE_AL_TYPE == 1U);
  chartInstance->c74_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c74_is_active_UPDATE_EN_PARAM == 1U);
  chartInstance->c74_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c74_is_active_SAFETY_FUNC == 1U);
  chartInstance->c74_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c74_is_SAFETY_FUNC == c74_IN_INIT);
  chartInstance->c74_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c74_is_active_UPDATE_CONT_TYPE == 1U);
  chartInstance->c74_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c74_is_SAFETY_FUNC == c74_IN_SAFETY_FUNC_NO);
  chartInstance->c74_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c74_is_SAFETY_FUNC_NO == c74_IN_WAIT);
  chartInstance->c74_JITStateAnimation[12U] = (uint8_T)
    (chartInstance->c74_is_SAFETY_FUNC_NO == c74_c_IN_DELAY);
  chartInstance->c74_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c74_is_SAFETY_FUNC_NO == c74_IN_ACTIVE);
  chartInstance->c74_JITStateAnimation[14U] = (uint8_T)
    (chartInstance->c74_is_SAFETY_FUNC_NC == c74_c_IN_DELAY);
  chartInstance->c74_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c74_is_SAFETY_FUNC_NC == c74_IN_ACTIVE);
  chartInstance->c74_JITStateAnimation[16U] = (uint8_T)
    (chartInstance->c74_is_SAFETY_FUNC_NC == c74_IN_WAIT);
  chartInstance->c74_JITStateAnimation[17U] = (uint8_T)
    (chartInstance->c74_is_SAFETY_FUNC == c74_IN_SAFETY_FUNC_NC);
  chartInstance->c74_JITStateAnimation[18U] = (uint8_T)
    (chartInstance->c74_is_active_SAFETY_FUNC_OUTPUT == 1U);
  chartInstance->c74_JITStateAnimation[19U] = (uint8_T)
    (chartInstance->c74_is_SAFETY_FUNC == c74_b_IN_DELAY);
  chartInstance->c74_JITStateAnimation[20U] = (uint8_T)
    (chartInstance->c74_is_SAFETY_FUNC == c74_IN_DELAY1);
  chartInstance->c74_JITStateAnimation[21U] = (uint8_T)
    (chartInstance->c74_is_UPDATE_EN_PARAM == c74_IN_RUN);
  chartInstance->c74_JITStateAnimation[22U] = (uint8_T)
    (chartInstance->c74_is_UPDATE_AL_TYPE == c74_IN_RUN);
  chartInstance->c74_JITStateAnimation[23U] = (uint8_T)
    (chartInstance->c74_is_UPDATE_CONT_TYPE == c74_IN_RUN);
  chartInstance->c74_JITStateAnimation[24U] = (uint8_T)
    (chartInstance->c74_is_SAFETY_FUNC_OUTPUT == c74_IN_RUN);
}

static void c74_do_animation_call_c74_ECU_baseline_S
  (SFc74_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c74_ECU_baseline_S
  (SFc74_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c74_ab_y = NULL;
  const mxArray *c74_b_y = NULL;
  const mxArray *c74_bb_y = NULL;
  const mxArray *c74_c_y = NULL;
  const mxArray *c74_cb_y = NULL;
  const mxArray *c74_d_y = NULL;
  const mxArray *c74_db_y = NULL;
  const mxArray *c74_e_y = NULL;
  const mxArray *c74_eb_y = NULL;
  const mxArray *c74_f_y = NULL;
  const mxArray *c74_fb_y = NULL;
  const mxArray *c74_g_y = NULL;
  const mxArray *c74_gb_y = NULL;
  const mxArray *c74_h_y = NULL;
  const mxArray *c74_hb_y = NULL;
  const mxArray *c74_i_y = NULL;
  const mxArray *c74_j_y = NULL;
  const mxArray *c74_k_y = NULL;
  const mxArray *c74_l_y = NULL;
  const mxArray *c74_m_y = NULL;
  const mxArray *c74_n_y = NULL;
  const mxArray *c74_o_y = NULL;
  const mxArray *c74_p_y = NULL;
  const mxArray *c74_q_y = NULL;
  const mxArray *c74_r_y = NULL;
  const mxArray *c74_s_y = NULL;
  const mxArray *c74_st;
  const mxArray *c74_t_y = NULL;
  const mxArray *c74_u_y = NULL;
  const mxArray *c74_v_y = NULL;
  const mxArray *c74_w_y = NULL;
  const mxArray *c74_x_y = NULL;
  const mxArray *c74_y = NULL;
  const mxArray *c74_y_y = NULL;
  c74_st = NULL;
  c74_st = NULL;
  c74_y = NULL;
  sf_mex_assign(&c74_y, sf_mex_createcellmatrix(32, 1), false);
  c74_b_y = NULL;
  sf_mex_assign(&c74_b_y, sf_mex_create("y", &chartInstance->c74_AL_TYPE, 4, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 0, c74_b_y);
  c74_c_y = NULL;
  sf_mex_assign(&c74_c_y, sf_mex_create("y", &chartInstance->c74_CONT_CHK, 4, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 1, c74_c_y);
  c74_d_y = NULL;
  sf_mex_assign(&c74_d_y, sf_mex_create("y", &chartInstance->c74_CONT_TYPE, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 2, c74_d_y);
  c74_e_y = NULL;
  sf_mex_assign(&c74_e_y, sf_mex_create("y", &chartInstance->c74_DI_CONF, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 3, c74_e_y);
  c74_f_y = NULL;
  sf_mex_assign(&c74_f_y, sf_mex_create("y", &chartInstance->c74_DI_DELAY, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 4, c74_f_y);
  c74_g_y = NULL;
  sf_mex_assign(&c74_g_y, sf_mex_create("y", &chartInstance->c74_EN_SAFETY, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 5, c74_g_y);
  c74_h_y = NULL;
  sf_mex_assign(&c74_h_y, sf_mex_create("y", &chartInstance->c74_SAFETY_OUTPUT,
    11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 6, c74_h_y);
  c74_i_y = NULL;
  sf_mex_assign(&c74_i_y, sf_mex_create("y", &chartInstance->c74_TYPE, 4, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c74_y, 7, c74_i_y);
  c74_j_y = NULL;
  sf_mex_assign(&c74_j_y, sf_mex_create("y",
    &chartInstance->c74_is_active_c74_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 8, c74_j_y);
  c74_k_y = NULL;
  sf_mex_assign(&c74_k_y, sf_mex_create("y",
    &chartInstance->c74_is_active_CONF_DI, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 9, c74_k_y);
  c74_l_y = NULL;
  sf_mex_assign(&c74_l_y, sf_mex_create("y",
    &chartInstance->c74_is_active_CHECK_PARAM, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 10, c74_l_y);
  c74_m_y = NULL;
  sf_mex_assign(&c74_m_y, sf_mex_create("y",
    &chartInstance->c74_is_active_CONF_DI_SAFETY_FUNC, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 11, c74_m_y);
  c74_n_y = NULL;
  sf_mex_assign(&c74_n_y, sf_mex_create("y",
    &chartInstance->c74_is_active_UPDATE_PARAM, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 12, c74_n_y);
  c74_o_y = NULL;
  sf_mex_assign(&c74_o_y, sf_mex_create("y",
    &chartInstance->c74_is_active_UPDATE_AL_TYPE, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 13, c74_o_y);
  c74_p_y = NULL;
  sf_mex_assign(&c74_p_y, sf_mex_create("y",
    &chartInstance->c74_is_active_UPDATE_EN_PARAM, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 14, c74_p_y);
  c74_q_y = NULL;
  sf_mex_assign(&c74_q_y, sf_mex_create("y",
    &chartInstance->c74_is_active_SAFETY_FUNC, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 15, c74_q_y);
  c74_r_y = NULL;
  sf_mex_assign(&c74_r_y, sf_mex_create("y",
    &chartInstance->c74_is_active_UPDATE_CONT_TYPE, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 16, c74_r_y);
  c74_s_y = NULL;
  sf_mex_assign(&c74_s_y, sf_mex_create("y",
    &chartInstance->c74_is_active_SAFETY_FUNC_OUTPUT, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 17, c74_s_y);
  c74_t_y = NULL;
  sf_mex_assign(&c74_t_y, sf_mex_create("y", &chartInstance->c74_is_UPDATE_PARAM,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 18, c74_t_y);
  c74_u_y = NULL;
  sf_mex_assign(&c74_u_y, sf_mex_create("y",
    &chartInstance->c74_is_UPDATE_AL_TYPE, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 19, c74_u_y);
  c74_v_y = NULL;
  sf_mex_assign(&c74_v_y, sf_mex_create("y",
    &chartInstance->c74_is_UPDATE_EN_PARAM, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 20, c74_v_y);
  c74_w_y = NULL;
  sf_mex_assign(&c74_w_y, sf_mex_create("y", &chartInstance->c74_is_SAFETY_FUNC,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 21, c74_w_y);
  c74_x_y = NULL;
  sf_mex_assign(&c74_x_y, sf_mex_create("y",
    &chartInstance->c74_is_UPDATE_CONT_TYPE, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 22, c74_x_y);
  c74_y_y = NULL;
  sf_mex_assign(&c74_y_y, sf_mex_create("y",
    &chartInstance->c74_is_SAFETY_FUNC_NO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 23, c74_y_y);
  c74_ab_y = NULL;
  sf_mex_assign(&c74_ab_y, sf_mex_create("y",
    &chartInstance->c74_is_SAFETY_FUNC_NC, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 24, c74_ab_y);
  c74_bb_y = NULL;
  sf_mex_assign(&c74_bb_y, sf_mex_create("y",
    &chartInstance->c74_is_SAFETY_FUNC_OUTPUT, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 25, c74_bb_y);
  c74_cb_y = NULL;
  sf_mex_assign(&c74_cb_y, sf_mex_create("y",
    &chartInstance->c74_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 26, c74_cb_y);
  c74_db_y = NULL;
  sf_mex_assign(&c74_db_y, sf_mex_create("y",
    &chartInstance->c74_temporalCounter_i2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 27, c74_db_y);
  c74_eb_y = NULL;
  sf_mex_assign(&c74_eb_y, sf_mex_create("y",
    &chartInstance->c74_temporalCounter_i3, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 28, c74_eb_y);
  c74_fb_y = NULL;
  sf_mex_assign(&c74_fb_y, sf_mex_create("y",
    &chartInstance->c74_temporalCounter_i4, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 29, c74_fb_y);
  c74_gb_y = NULL;
  sf_mex_assign(&c74_gb_y, sf_mex_create("y",
    &chartInstance->c74_temporalCounter_i6, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 30, c74_gb_y);
  c74_hb_y = NULL;
  sf_mex_assign(&c74_hb_y, sf_mex_create("y",
    &chartInstance->c74_temporalCounter_i5, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c74_y, 31, c74_hb_y);
  sf_mex_assign(&c74_st, c74_y, false);
  return c74_st;
}

static void set_sim_state_c74_ECU_baseline_S(SFc74_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c74_st)
{
  const mxArray *c74_u;
  chartInstance->c74_doneDoubleBufferReInit = true;
  c74_u = sf_mex_dup(c74_st);
  chartInstance->c74_AL_TYPE = c74_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c74_u, 0)), "AL_TYPE");
  chartInstance->c74_CONT_CHK = c74_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c74_u, 1)), "CONT_CHK");
  chartInstance->c74_CONT_TYPE = c74_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c74_u, 2)), "CONT_TYPE");
  chartInstance->c74_DI_CONF = c74_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c74_u, 3)), "DI_CONF");
  chartInstance->c74_DI_DELAY = c74_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c74_u, 4)), "DI_DELAY");
  chartInstance->c74_EN_SAFETY = c74_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c74_u, 5)), "EN_SAFETY");
  chartInstance->c74_SAFETY_OUTPUT = c74_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c74_u, 6)), "SAFETY_OUTPUT");
  chartInstance->c74_TYPE = c74_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c74_u, 7)), "TYPE");
  chartInstance->c74_is_active_c74_ECU_baseline_S = c74_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c74_u, 8)),
     "is_active_c74_ECU_baseline_S");
  chartInstance->c74_is_active_CONF_DI = c74_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c74_u, 9)), "is_active_CONF_DI");
  chartInstance->c74_is_active_CHECK_PARAM = c74_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c74_u, 10)),
     "is_active_CHECK_PARAM");
  chartInstance->c74_is_active_CONF_DI_SAFETY_FUNC = c74_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c74_u, 11)),
     "is_active_CONF_DI_SAFETY_FUNC");
  chartInstance->c74_is_active_UPDATE_PARAM = c74_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c74_u, 12)),
     "is_active_UPDATE_PARAM");
  chartInstance->c74_is_active_UPDATE_AL_TYPE = c74_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c74_u, 13)),
     "is_active_UPDATE_AL_TYPE");
  chartInstance->c74_is_active_UPDATE_EN_PARAM = c74_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c74_u, 14)),
     "is_active_UPDATE_EN_PARAM");
  chartInstance->c74_is_active_SAFETY_FUNC = c74_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c74_u, 15)),
     "is_active_SAFETY_FUNC");
  chartInstance->c74_is_active_UPDATE_CONT_TYPE = c74_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c74_u, 16)),
     "is_active_UPDATE_CONT_TYPE");
  chartInstance->c74_is_active_SAFETY_FUNC_OUTPUT = c74_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c74_u, 17)),
     "is_active_SAFETY_FUNC_OUTPUT");
  chartInstance->c74_is_UPDATE_PARAM = c74_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c74_u, 18)), "is_UPDATE_PARAM");
  chartInstance->c74_is_UPDATE_AL_TYPE = c74_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c74_u, 19)), "is_UPDATE_AL_TYPE");
  chartInstance->c74_is_UPDATE_EN_PARAM = c74_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c74_u, 20)), "is_UPDATE_EN_PARAM");
  chartInstance->c74_is_SAFETY_FUNC = c74_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c74_u, 21)), "is_SAFETY_FUNC");
  chartInstance->c74_is_UPDATE_CONT_TYPE = c74_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c74_u, 22)), "is_UPDATE_CONT_TYPE");
  chartInstance->c74_is_SAFETY_FUNC_NO = c74_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c74_u, 23)), "is_SAFETY_FUNC_NO");
  chartInstance->c74_is_SAFETY_FUNC_NC = c74_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c74_u, 24)), "is_SAFETY_FUNC_NC");
  chartInstance->c74_is_SAFETY_FUNC_OUTPUT = c74_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c74_u, 25)),
     "is_SAFETY_FUNC_OUTPUT");
  chartInstance->c74_temporalCounter_i1 = c74_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c74_u, 26)), "temporalCounter_i1");
  chartInstance->c74_temporalCounter_i2 = c74_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c74_u, 27)), "temporalCounter_i2");
  chartInstance->c74_temporalCounter_i3 = c74_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c74_u, 28)), "temporalCounter_i3");
  chartInstance->c74_temporalCounter_i4 = c74_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c74_u, 29)), "temporalCounter_i4");
  chartInstance->c74_temporalCounter_i6 = c74_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c74_u, 30)), "temporalCounter_i6");
  chartInstance->c74_temporalCounter_i5 = c74_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c74_u, 31)), "temporalCounter_i5");
  sf_mex_assign(&chartInstance->c74_setSimStateSideEffectsInfo,
                c74_k_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c74_u, 32)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c74_u);
  chartInstance->c74_doSetSimStateSideEffects = 1U;
  c74_update_jit_animation_c74_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c74_st);
}

static void initSimStructsc74_ECU_baseline_S(SFc74_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c74_CONF_DI(SFc74_ECU_baseline_SInstanceStruct *chartInstance)
{
  boolean_T c74_b_out;
  boolean_T c74_b_temp;
  boolean_T c74_c_out;
  boolean_T c74_c_temp;
  boolean_T c74_d_out;
  boolean_T c74_d_temp;
  boolean_T c74_e_out;
  boolean_T c74_e_temp;
  boolean_T c74_f_out;
  boolean_T c74_f_temp;
  boolean_T c74_g_out;
  boolean_T c74_g_temp;
  boolean_T c74_h_out;
  boolean_T c74_h_temp;
  boolean_T c74_i_out;
  boolean_T c74_j_out;
  boolean_T c74_out;
  boolean_T c74_temp;
  switch (chartInstance->c74_is_SAFETY_FUNC) {
   case c74_b_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c74_covrtInstance, 4U, 9, 0, c74_b_IN_DELAY);
    sf_temporal_value_range_check_min(chartInstance->S, 264U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c74_c_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 93U, 0,
      (chartInstance->c74_sfEvent == c74_event_Timer) != 0U);
    if (c74_c_temp) {
      c74_c_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 93U,
        1, (chartInstance->c74_temporalCounter_i5 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c74_c_out = covrtTransitionDecUpdateFcn(chartInstance->c74_covrtInstance, 5U,
      93U, 0U, c74_c_temp != 0U);
    if (c74_c_out) {
      chartInstance->c74_JITTransitionAnimation[93U] = 1U;
      chartInstance->c74_is_SAFETY_FUNC = c74_IN_NO_ACTIVE_CHILD;
      chartInstance->c74_is_SAFETY_FUNC = c74_IN_INIT;
      chartInstance->c74_SAFETY_OUTPUT = false;
      covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 664U, (real_T)
                        chartInstance->c74_SAFETY_OUTPUT);
      sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 0.0;
    }
    break;

   case c74_IN_DELAY1:
    covrtDecUpdateFcn(chartInstance->c74_covrtInstance, 4U, 9, 0, c74_IN_DELAY1);
    sf_temporal_value_range_check_min(chartInstance->S, 266U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c74_d_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 94U, 0,
      (chartInstance->c74_sfEvent == c74_event_Timer) != 0U);
    if (c74_d_temp) {
      c74_d_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 94U,
        1, (chartInstance->c74_temporalCounter_i5 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c74_d_out = covrtTransitionDecUpdateFcn(chartInstance->c74_covrtInstance, 5U,
      94U, 0U, c74_d_temp != 0U);
    if (c74_d_out) {
      chartInstance->c74_JITTransitionAnimation[94U] = 1U;
      chartInstance->c74_is_SAFETY_FUNC = c74_IN_NO_ACTIVE_CHILD;
      chartInstance->c74_is_SAFETY_FUNC = c74_IN_INIT;
      chartInstance->c74_SAFETY_OUTPUT = false;
      covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 664U, (real_T)
                        chartInstance->c74_SAFETY_OUTPUT);
      sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 0.0;
    }
    break;

   case c74_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c74_covrtInstance, 4U, 9, 0, c74_IN_INIT);
    c74_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 49U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c74_covrtInstance, 5U,
      49U, 0U, chartInstance->c74_EN_SAFETY, (real_T)c74_const_ACTIVATE, -1, 0U,
      chartInstance->c74_EN_SAFETY == (real_T)c74_const_ACTIVATE) != 0U);
    if (c74_temp) {
      c74_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 49U, 1,
        (!chartInstance->c74_CONT_TYPE) != 0U);
    }

    c74_out = covrtTransitionDecUpdateFcn(chartInstance->c74_covrtInstance, 5U,
      49U, 0U, c74_temp != 0U);
    if (c74_out) {
      chartInstance->c74_JITTransitionAnimation[49U] = 1U;
      chartInstance->c74_is_SAFETY_FUNC = c74_IN_NO_ACTIVE_CHILD;
      chartInstance->c74_is_SAFETY_FUNC = c74_IN_SAFETY_FUNC_NO;
      chartInstance->c74_JITTransitionAnimation[52U] = 1U;
      chartInstance->c74_is_SAFETY_FUNC_NO = c74_IN_WAIT;
      chartInstance->c74_SAFETY_OUTPUT = false;
      covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 664U, (real_T)
                        chartInstance->c74_SAFETY_OUTPUT);
      sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 1.0;
    } else {
      c74_f_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 62U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c74_covrtInstance, 5U, 62U, 0U,
         chartInstance->c74_EN_SAFETY, (real_T)c74_const_ACTIVATE, -1, 0U,
         chartInstance->c74_EN_SAFETY == (real_T)c74_const_ACTIVATE) != 0U);
      if (c74_f_temp) {
        c74_f_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U,
          62U, 1, chartInstance->c74_CONT_TYPE != 0U);
      }

      c74_f_out = covrtTransitionDecUpdateFcn(chartInstance->c74_covrtInstance,
        5U, 62U, 0U, c74_f_temp != 0U);
      if (c74_f_out) {
        chartInstance->c74_JITTransitionAnimation[62U] = 1U;
        chartInstance->c74_is_SAFETY_FUNC = c74_IN_NO_ACTIVE_CHILD;
        chartInstance->c74_is_SAFETY_FUNC = c74_IN_SAFETY_FUNC_NC;
        chartInstance->c74_JITTransitionAnimation[57U] = 1U;
        chartInstance->c74_is_SAFETY_FUNC_NC = c74_IN_WAIT;
        chartInstance->c74_SAFETY_OUTPUT = false;
        covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 664U, (real_T)
                          chartInstance->c74_SAFETY_OUTPUT);
        sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 3.0;
      }
    }
    break;

   case c74_IN_SAFETY_FUNC_NC:
    covrtDecUpdateFcn(chartInstance->c74_covrtInstance, 4U, 9, 0,
                      c74_IN_SAFETY_FUNC_NC);
    c74_b_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 56U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c74_covrtInstance, 5U,
      56U, 0U, (real_T)chartInstance->c74_SAFETY_OUTPUT, 1.0, 0, 0U, (int32_T)
      chartInstance->c74_SAFETY_OUTPUT) != 0U);
    if (c74_b_temp) {
      c74_b_temp = !covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 56U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c74_covrtInstance, 5U, 56U, 1U,
         chartInstance->c74_DI_CONF, 0.0, -1, 0U, chartInstance->c74_DI_CONF ==
         0.0) != 0U);
    }

    c74_b_out = covrtTransitionDecUpdateFcn(chartInstance->c74_covrtInstance, 5U,
      56U, 0U, c74_b_temp != 0U);
    if (c74_b_out) {
      chartInstance->c74_JITTransitionAnimation[56U] = 1U;
      switch (chartInstance->c74_is_SAFETY_FUNC_NC) {
       case c74_IN_ACTIVE:
        covrtDecUpdateFcn(chartInstance->c74_covrtInstance, 4U, 13, 1,
                          c74_IN_ACTIVE);
        chartInstance->c74_is_SAFETY_FUNC_NC = c74_IN_NO_ACTIVE_CHILD;
        break;

       case c74_c_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c74_covrtInstance, 4U, 13, 1,
                          c74_c_IN_DELAY);
        chartInstance->c74_is_SAFETY_FUNC_NC = c74_IN_NO_ACTIVE_CHILD;
        break;

       case c74_IN_WAIT:
        covrtDecUpdateFcn(chartInstance->c74_covrtInstance, 4U, 13, 1,
                          c74_IN_WAIT);
        chartInstance->c74_is_SAFETY_FUNC_NC = c74_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c74_covrtInstance, 4U, 13, 1, 0);
        chartInstance->c74_is_SAFETY_FUNC_NC = c74_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c74_is_SAFETY_FUNC = c74_IN_NO_ACTIVE_CHILD;
      chartInstance->c74_is_SAFETY_FUNC = c74_b_IN_DELAY;
      chartInstance->c74_temporalCounter_i5 = 0U;
    } else {
      c74_g_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 59U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c74_covrtInstance, 5U, 59U, 0U,
         chartInstance->c74_EN_SAFETY, (real_T)c74_const_ACTIVATE, -1, 0U,
         chartInstance->c74_EN_SAFETY == (real_T)c74_const_ACTIVATE) != 0U);
      if (c74_g_temp) {
        c74_g_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U,
          59U, 1, chartInstance->c74_CONT_TYPE != 0U);
      }

      c74_g_out = covrtTransitionDecUpdateFcn(chartInstance->c74_covrtInstance,
        5U, 59U, 0U, (!c74_g_temp) != 0U);
      if (c74_g_out) {
        chartInstance->c74_JITTransitionAnimation[59U] = 1U;
        switch (chartInstance->c74_is_SAFETY_FUNC_NC) {
         case c74_IN_ACTIVE:
          covrtDecUpdateFcn(chartInstance->c74_covrtInstance, 4U, 13, 1,
                            c74_IN_ACTIVE);
          chartInstance->c74_is_SAFETY_FUNC_NC = c74_IN_NO_ACTIVE_CHILD;
          break;

         case c74_c_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c74_covrtInstance, 4U, 13, 1,
                            c74_c_IN_DELAY);
          chartInstance->c74_is_SAFETY_FUNC_NC = c74_IN_NO_ACTIVE_CHILD;
          break;

         case c74_IN_WAIT:
          covrtDecUpdateFcn(chartInstance->c74_covrtInstance, 4U, 13, 1,
                            c74_IN_WAIT);
          chartInstance->c74_is_SAFETY_FUNC_NC = c74_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c74_covrtInstance, 4U, 13, 1, 0);
          chartInstance->c74_is_SAFETY_FUNC_NC = c74_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c74_is_SAFETY_FUNC = c74_IN_NO_ACTIVE_CHILD;
        chartInstance->c74_is_SAFETY_FUNC = c74_IN_INIT;
        chartInstance->c74_SAFETY_OUTPUT = false;
        covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 664U, (real_T)
                          chartInstance->c74_SAFETY_OUTPUT);
        sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 0.0;
      } else {
        switch (chartInstance->c74_is_SAFETY_FUNC_NC) {
         case c74_IN_ACTIVE:
          covrtDecUpdateFcn(chartInstance->c74_covrtInstance, 4U, 13, 0,
                            c74_IN_ACTIVE);
          break;

         case c74_c_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c74_covrtInstance, 4U, 13, 0,
                            c74_c_IN_DELAY);
          c74_h_out = covrtTransitionDecUpdateFcn
            (chartInstance->c74_covrtInstance, 5U, 58U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c74_covrtInstance, 5U, 58U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c74_covrtInstance, 5U,
                58U, 0U, chartInstance->c74_DI_CONF, 0.0, -1, 0U,
                chartInstance->c74_DI_CONF == 0.0) != 0U)) != 0U);
          if (c74_h_out) {
            chartInstance->c74_JITTransitionAnimation[58U] = 1U;
            chartInstance->c74_is_SAFETY_FUNC_NC = c74_IN_NO_ACTIVE_CHILD;
            chartInstance->c74_is_SAFETY_FUNC_NC = c74_IN_WAIT;
            chartInstance->c74_SAFETY_OUTPUT = false;
            covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 664U, (real_T)
                              chartInstance->c74_SAFETY_OUTPUT);
            sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 3.0;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 197U, (real_T)
              (uint32_T)(chartInstance->c74_DI_DELAY * TICK_100), 0.0);
            c74_h_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U,
              61U, 0, (chartInstance->c74_sfEvent == c74_event_Timer) != 0U);
            if (c74_h_temp) {
              c74_h_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance,
                5U, 61U, 1, (chartInstance->c74_temporalCounter_i5 >= (uint32_T)
                             (chartInstance->c74_DI_DELAY * TICK_100)) != 0U);
            }

            c74_j_out = covrtTransitionDecUpdateFcn
              (chartInstance->c74_covrtInstance, 5U, 61U, 0U, c74_h_temp != 0U);
            if (c74_j_out) {
              chartInstance->c74_JITTransitionAnimation[61U] = 1U;
              chartInstance->c74_is_SAFETY_FUNC_NC = c74_IN_NO_ACTIVE_CHILD;
              chartInstance->c74_is_SAFETY_FUNC_NC = c74_IN_ACTIVE;
              chartInstance->c74_SAFETY_OUTPUT = true;
              covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 664U, (real_T)
                                chartInstance->c74_SAFETY_OUTPUT);
              sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 4.0;
            }
          }
          break;

         case c74_IN_WAIT:
          covrtDecUpdateFcn(chartInstance->c74_covrtInstance, 4U, 13, 0,
                            c74_IN_WAIT);
          c74_i_out = covrtTransitionDecUpdateFcn
            (chartInstance->c74_covrtInstance, 5U, 60U, 0U, covrtCondUpdateFcn
             (chartInstance->c74_covrtInstance, 5U, 60U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c74_covrtInstance, 5U,
               60U, 0U, chartInstance->c74_DI_CONF, 0.0, -1, 0U,
               chartInstance->c74_DI_CONF == 0.0) != 0U) != 0U);
          if (c74_i_out) {
            chartInstance->c74_JITTransitionAnimation[60U] = 1U;
            chartInstance->c74_is_SAFETY_FUNC_NC = c74_IN_NO_ACTIVE_CHILD;
            chartInstance->c74_is_SAFETY_FUNC_NC = c74_c_IN_DELAY;
            chartInstance->c74_temporalCounter_i5 = 0U;
          } else {
            chartInstance->c74_SAFETY_OUTPUT = false;
            covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 664U, (real_T)
                              chartInstance->c74_SAFETY_OUTPUT);
            sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 3.0;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c74_covrtInstance, 4U, 13, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c74_is_SAFETY_FUNC_NC = c74_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c74_IN_SAFETY_FUNC_NO:
    covrtDecUpdateFcn(chartInstance->c74_covrtInstance, 4U, 9, 0,
                      c74_IN_SAFETY_FUNC_NO);
    c74_SAFETY_FUNC_NO(chartInstance);
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c74_covrtInstance, 4U, 9, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c74_is_SAFETY_FUNC = c74_IN_NO_ACTIVE_CHILD;
    break;
  }

  sf_temporal_value_range_check_min(chartInstance->S, 288U, 1.0, 0.0);
  c74_e_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 107U, 0,
    (chartInstance->c74_sfEvent == c74_event_Timer) != 0U);
  if (c74_e_temp) {
    c74_e_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 107U,
      1, (chartInstance->c74_temporalCounter_i6 >= 1) != 0U);
  }

  c74_e_out = covrtTransitionDecUpdateFcn(chartInstance->c74_covrtInstance, 5U,
    107U, 0U, c74_e_temp != 0U);
  if (c74_e_out) {
    chartInstance->c74_JITTransitionAnimation[107U] = 1U;
    chartInstance->c74_JITTransitionAnimation[108U] = 1U;
    chartInstance->c74_is_SAFETY_FUNC_OUTPUT = c74_IN_NO_ACTIVE_CHILD;
    chartInstance->c74_is_SAFETY_FUNC_OUTPUT = c74_IN_RUN;
    chartInstance->c74_temporalCounter_i6 = 0U;
    c74_enter_internal_RUN(chartInstance);
  }
}

static void c74_SAFETY_FUNC_NO(SFc74_ECU_baseline_SInstanceStruct *chartInstance)
{
  boolean_T c74_b_out;
  boolean_T c74_b_temp;
  boolean_T c74_c_out;
  boolean_T c74_c_temp;
  boolean_T c74_d_out;
  boolean_T c74_e_out;
  boolean_T c74_out;
  boolean_T c74_temp;
  c74_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 51U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c74_covrtInstance, 5U,
    51U, 0U, (real_T)chartInstance->c74_SAFETY_OUTPUT, 1.0, 0, 0U, (int32_T)
    chartInstance->c74_SAFETY_OUTPUT) != 0U);
  if (c74_temp) {
    c74_temp = !covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 51U, 1,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c74_covrtInstance, 5U,
      51U, 1U, chartInstance->c74_DI_CONF, 1.0, -1, 0U,
      chartInstance->c74_DI_CONF == 1.0) != 0U);
  }

  c74_out = covrtTransitionDecUpdateFcn(chartInstance->c74_covrtInstance, 5U,
    51U, 0U, c74_temp != 0U);
  if (c74_out) {
    chartInstance->c74_JITTransitionAnimation[51U] = 1U;
    switch (chartInstance->c74_is_SAFETY_FUNC_NO) {
     case c74_IN_ACTIVE:
      covrtDecUpdateFcn(chartInstance->c74_covrtInstance, 4U, 17, 1,
                        c74_IN_ACTIVE);
      chartInstance->c74_is_SAFETY_FUNC_NO = c74_IN_NO_ACTIVE_CHILD;
      break;

     case c74_c_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c74_covrtInstance, 4U, 17, 1,
                        c74_c_IN_DELAY);
      chartInstance->c74_is_SAFETY_FUNC_NO = c74_IN_NO_ACTIVE_CHILD;
      break;

     case c74_IN_WAIT:
      covrtDecUpdateFcn(chartInstance->c74_covrtInstance, 4U, 17, 1, c74_IN_WAIT);
      chartInstance->c74_is_SAFETY_FUNC_NO = c74_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c74_covrtInstance, 4U, 17, 1, 0);
      chartInstance->c74_is_SAFETY_FUNC_NO = c74_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c74_is_SAFETY_FUNC = c74_IN_NO_ACTIVE_CHILD;
    chartInstance->c74_is_SAFETY_FUNC = c74_IN_DELAY1;
    chartInstance->c74_temporalCounter_i5 = 0U;
  } else {
    c74_b_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 50U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c74_covrtInstance, 5U,
      50U, 0U, chartInstance->c74_EN_SAFETY, (real_T)c74_const_ACTIVATE, -1, 0U,
      chartInstance->c74_EN_SAFETY == (real_T)c74_const_ACTIVATE) != 0U);
    if (c74_b_temp) {
      c74_b_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 50U,
        1, (!chartInstance->c74_CONT_TYPE) != 0U);
    }

    c74_b_out = covrtTransitionDecUpdateFcn(chartInstance->c74_covrtInstance, 5U,
      50U, 0U, (!c74_b_temp) != 0U);
    if (c74_b_out) {
      chartInstance->c74_JITTransitionAnimation[50U] = 1U;
      switch (chartInstance->c74_is_SAFETY_FUNC_NO) {
       case c74_IN_ACTIVE:
        covrtDecUpdateFcn(chartInstance->c74_covrtInstance, 4U, 17, 1,
                          c74_IN_ACTIVE);
        chartInstance->c74_is_SAFETY_FUNC_NO = c74_IN_NO_ACTIVE_CHILD;
        break;

       case c74_c_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c74_covrtInstance, 4U, 17, 1,
                          c74_c_IN_DELAY);
        chartInstance->c74_is_SAFETY_FUNC_NO = c74_IN_NO_ACTIVE_CHILD;
        break;

       case c74_IN_WAIT:
        covrtDecUpdateFcn(chartInstance->c74_covrtInstance, 4U, 17, 1,
                          c74_IN_WAIT);
        chartInstance->c74_is_SAFETY_FUNC_NO = c74_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c74_covrtInstance, 4U, 17, 1, 0);
        chartInstance->c74_is_SAFETY_FUNC_NO = c74_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c74_is_SAFETY_FUNC = c74_IN_NO_ACTIVE_CHILD;
      chartInstance->c74_is_SAFETY_FUNC = c74_IN_INIT;
      chartInstance->c74_SAFETY_OUTPUT = false;
      covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 664U, (real_T)
                        chartInstance->c74_SAFETY_OUTPUT);
      sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 0.0;
    } else {
      switch (chartInstance->c74_is_SAFETY_FUNC_NO) {
       case c74_IN_ACTIVE:
        covrtDecUpdateFcn(chartInstance->c74_covrtInstance, 4U, 17, 0,
                          c74_IN_ACTIVE);
        break;

       case c74_c_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c74_covrtInstance, 4U, 17, 0,
                          c74_c_IN_DELAY);
        c74_c_out = covrtTransitionDecUpdateFcn(chartInstance->c74_covrtInstance,
          5U, 54U, 0U, (!covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U,
          54U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c74_covrtInstance, 5U, 54U, 0U,
           chartInstance->c74_DI_CONF, 1.0, -1, 0U, chartInstance->c74_DI_CONF ==
           1.0) != 0U)) != 0U);
        if (c74_c_out) {
          chartInstance->c74_JITTransitionAnimation[54U] = 1U;
          chartInstance->c74_is_SAFETY_FUNC_NO = c74_IN_NO_ACTIVE_CHILD;
          chartInstance->c74_is_SAFETY_FUNC_NO = c74_IN_WAIT;
          chartInstance->c74_SAFETY_OUTPUT = false;
          covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 664U, (real_T)
                            chartInstance->c74_SAFETY_OUTPUT);
          sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 1.0;
        } else {
          sf_temporal_value_range_check_min(chartInstance->S, 188U, (real_T)
            (uint32_T)(chartInstance->c74_DI_DELAY * TICK_100), 0.0);
          c74_c_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U,
            55U, 0, (chartInstance->c74_sfEvent == c74_event_Timer) != 0U);
          if (c74_c_temp) {
            c74_c_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U,
              55U, 1, (chartInstance->c74_temporalCounter_i5 >= (uint32_T)
                       (chartInstance->c74_DI_DELAY * TICK_100)) != 0U);
          }

          c74_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c74_covrtInstance, 5U, 55U, 0U, c74_c_temp != 0U);
          if (c74_e_out) {
            chartInstance->c74_JITTransitionAnimation[55U] = 1U;
            chartInstance->c74_is_SAFETY_FUNC_NO = c74_IN_NO_ACTIVE_CHILD;
            chartInstance->c74_is_SAFETY_FUNC_NO = c74_IN_ACTIVE;
            chartInstance->c74_SAFETY_OUTPUT = true;
            covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 664U, (real_T)
                              chartInstance->c74_SAFETY_OUTPUT);
            sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 2.0;
          }
        }
        break;

       case c74_IN_WAIT:
        covrtDecUpdateFcn(chartInstance->c74_covrtInstance, 4U, 17, 0,
                          c74_IN_WAIT);
        c74_d_out = covrtTransitionDecUpdateFcn(chartInstance->c74_covrtInstance,
          5U, 53U, 0U, covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U,
          53U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c74_covrtInstance, 5U, 53U, 0U,
           chartInstance->c74_DI_CONF, 1.0, -1, 0U, chartInstance->c74_DI_CONF ==
           1.0) != 0U) != 0U);
        if (c74_d_out) {
          chartInstance->c74_JITTransitionAnimation[53U] = 1U;
          chartInstance->c74_is_SAFETY_FUNC_NO = c74_IN_NO_ACTIVE_CHILD;
          chartInstance->c74_is_SAFETY_FUNC_NO = c74_c_IN_DELAY;
          chartInstance->c74_temporalCounter_i5 = 0U;
        } else {
          chartInstance->c74_SAFETY_OUTPUT = false;
          covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 664U, (real_T)
                            chartInstance->c74_SAFETY_OUTPUT);
          sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 1.0;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c74_covrtInstance, 4U, 17, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c74_is_SAFETY_FUNC_NO = c74_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
  }
}

static void c74_enter_internal_RUN(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c74_b_out;
  boolean_T c74_c_out;
  boolean_T c74_d_out;
  boolean_T c74_e_out;
  boolean_T c74_f_out;
  boolean_T c74_g_out;
  boolean_T c74_guard1;
  boolean_T c74_guard2;
  boolean_T c74_guard3;
  boolean_T c74_guard4;
  boolean_T c74_out;
  chartInstance->c74_JITTransitionAnimation[63U] = 1U;
  c74_out = covrtTransitionDecUpdateFcn(chartInstance->c74_covrtInstance, 5U,
    64U, 0U, covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 64U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c74_covrtInstance, 5U,
    64U, 0U, (real_T)chartInstance->c74_AL_TYPE, (real_T)c74_const_TYPE_NONE, 0,
    1U, chartInstance->c74_AL_TYPE != c74_const_TYPE_NONE) != 0U) != 0U);
  if (c74_out) {
    chartInstance->c74_JITTransitionAnimation[64U] = 1U;
    chartInstance->c74_JITTransitionAnimation[66U] = 1U;
    c74_b_out = covrtTransitionDecUpdateFcn(chartInstance->c74_covrtInstance, 5U,
      67U, 0U, covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 67U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c74_covrtInstance, 5U,
      67U, 0U, (real_T)chartInstance->c74_AL_TYPE, (real_T)c74_const_TYPE_AL, 0,
      0U, chartInstance->c74_AL_TYPE == c74_const_TYPE_AL) != 0U) != 0U);
    c74_guard1 = false;
    c74_guard2 = false;
    c74_guard3 = false;
    c74_guard4 = false;
    if (c74_b_out) {
      chartInstance->c74_JITTransitionAnimation[67U] = 1U;
      chartInstance->c74_JITTransitionAnimation[81U] = 1U;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 251U, 2, 12, 290U, (*chartInstance->c74_IN_INDEX)[0],
         0, 799)] = chartInstance->c74_SAFETY_OUTPUT;
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 251U, 45, 12, 314U, (*chartInstance->c74_IN_INDEX)[1],
         0, 499)] = false;
      sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
        (chartInstance->S, 251U, 76, 12, 347U, (*chartInstance->c74_IN_INDEX)[2],
         0, 129)] = false;
      sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
        (chartInstance->S, 251U, 107, 12, 351U, (*chartInstance->c74_IN_INDEX)[3],
         0, 149)] = false;
      sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
        (chartInstance->S, 251U, 138, 12, 332U, (*chartInstance->c74_IN_INDEX)[4],
         0, 19)] = false;
      sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
        (chartInstance->S, 251U, 169, 12, 334U, (*chartInstance->c74_IN_INDEX)[5],
         0, 199)] = false;
      chartInstance->c74_JITTransitionAnimation[87U] = 1U;
      c74_guard4 = true;
    } else {
      chartInstance->c74_JITTransitionAnimation[68U] = 1U;
      c74_c_out = covrtTransitionDecUpdateFcn(chartInstance->c74_covrtInstance,
        5U, 69U, 0U, covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U,
        69U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c74_covrtInstance, 5U, 69U, 0U, (real_T)
         chartInstance->c74_AL_TYPE, (real_T)c74_const_TYPE_GT, 0, 0U,
         chartInstance->c74_AL_TYPE == c74_const_TYPE_GT) != 0U) != 0U);
      if (c74_c_out) {
        chartInstance->c74_JITTransitionAnimation[69U] = 1U;
        chartInstance->c74_JITTransitionAnimation[82U] = 1U;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 252U, 2, 12, 290U, (*chartInstance->c74_IN_INDEX)[0],
           0, 799)] = false;
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 252U, 33, 12, 314U, (*chartInstance->c74_IN_INDEX)
           [1], 0, 499)] = chartInstance->c74_SAFETY_OUTPUT;
        sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
          (chartInstance->S, 252U, 76, 12, 347U, (*chartInstance->c74_IN_INDEX)
           [2], 0, 129)] = false;
        sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
          (chartInstance->S, 252U, 107, 12, 351U, (*chartInstance->c74_IN_INDEX)
           [3], 0, 149)] = false;
        sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
          (chartInstance->S, 252U, 138, 12, 332U, (*chartInstance->c74_IN_INDEX)
           [4], 0, 19)] = false;
        sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 252U, 169, 12, 334U, (*chartInstance->c74_IN_INDEX)
           [5], 0, 199)] = false;
        c74_guard4 = true;
      } else {
        chartInstance->c74_JITTransitionAnimation[70U] = 1U;
        c74_d_out = covrtTransitionDecUpdateFcn(chartInstance->c74_covrtInstance,
          5U, 71U, 0U, covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U,
          71U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c74_covrtInstance, 5U, 71U, 0U, (real_T)
           chartInstance->c74_AL_TYPE, (real_T)c74_const_TYPE_PT, 0, 0U,
           chartInstance->c74_AL_TYPE == c74_const_TYPE_PT) != 0U) != 0U);
        if (c74_d_out) {
          chartInstance->c74_JITTransitionAnimation[71U] = 1U;
          chartInstance->c74_JITTransitionAnimation[83U] = 1U;
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 253U, 2, 12, 290U, (*chartInstance->c74_IN_INDEX)
             [0], 0, 799)] = false;
          sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
            (chartInstance->S, 253U, 33, 12, 314U, (*chartInstance->c74_IN_INDEX)
             [1], 0, 499)] = false;
          sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
            (chartInstance->S, 253U, 64, 12, 347U, (*chartInstance->c74_IN_INDEX)
             [2], 0, 129)] = chartInstance->c74_SAFETY_OUTPUT;
          sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
            (chartInstance->S, 253U, 107, 12, 351U,
             (*chartInstance->c74_IN_INDEX)[3], 0, 149)] = false;
          sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
            (chartInstance->S, 253U, 138, 12, 332U,
             (*chartInstance->c74_IN_INDEX)[4], 0, 19)] = false;
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
            (chartInstance->S, 253U, 169, 12, 334U,
             (*chartInstance->c74_IN_INDEX)[5], 0, 199)] = false;
          c74_guard3 = true;
        } else {
          chartInstance->c74_JITTransitionAnimation[72U] = 1U;
          c74_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c74_covrtInstance, 5U, 73U, 0U, covrtCondUpdateFcn
             (chartInstance->c74_covrtInstance, 5U, 73U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c74_covrtInstance, 5U,
               73U, 0U, (real_T)chartInstance->c74_AL_TYPE, (real_T)
               c74_const_TYPE_SD, 0, 0U, chartInstance->c74_AL_TYPE ==
               c74_const_TYPE_SD) != 0U) != 0U);
          if (c74_e_out) {
            chartInstance->c74_JITTransitionAnimation[73U] = 1U;
            chartInstance->c74_JITTransitionAnimation[84U] = 1U;
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
              (chartInstance->S, 254U, 2, 12, 290U,
               (*chartInstance->c74_IN_INDEX)[0], 0, 799)] = false;
            sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
              (chartInstance->S, 254U, 33, 12, 314U,
               (*chartInstance->c74_IN_INDEX)[1], 0, 499)] = false;
            sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
              (chartInstance->S, 254U, 64, 12, 347U,
               (*chartInstance->c74_IN_INDEX)[2], 0, 129)] = false;
            sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
              (chartInstance->S, 254U, 95, 12, 351U,
               (*chartInstance->c74_IN_INDEX)[3], 0, 149)] =
              chartInstance->c74_SAFETY_OUTPUT;
            sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
              (chartInstance->S, 254U, 138, 12, 332U,
               (*chartInstance->c74_IN_INDEX)[4], 0, 19)] = false;
            sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
              (chartInstance->S, 254U, 169, 12, 334U,
               (*chartInstance->c74_IN_INDEX)[5], 0, 199)] = false;
            c74_guard2 = true;
          } else {
            chartInstance->c74_JITTransitionAnimation[74U] = 1U;
            c74_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c74_covrtInstance, 5U, 75U, 0U, covrtCondUpdateFcn
               (chartInstance->c74_covrtInstance, 5U, 75U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c74_covrtInstance, 5U,
                 75U, 0U, (real_T)chartInstance->c74_AL_TYPE, (real_T)
                 c74_const_TYPE_LL, 0, 0U, chartInstance->c74_AL_TYPE ==
                 c74_const_TYPE_LL) != 0U) != 0U);
            if (c74_f_out) {
              chartInstance->c74_JITTransitionAnimation[75U] = 1U;
              chartInstance->c74_JITTransitionAnimation[85U] = 1U;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 255U, 2, 12, 290U,
                 (*chartInstance->c74_IN_INDEX)[0], 0, 799)] = false;
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                (chartInstance->S, 255U, 33, 12, 314U,
                 (*chartInstance->c74_IN_INDEX)[1], 0, 499)] = false;
              sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
                (chartInstance->S, 255U, 64, 12, 347U,
                 (*chartInstance->c74_IN_INDEX)[2], 0, 129)] = false;
              sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
                (chartInstance->S, 255U, 95, 12, 351U,
                 (*chartInstance->c74_IN_INDEX)[3], 0, 149)] = false;
              sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
                (chartInstance->S, 255U, 126, 12, 332U,
                 (*chartInstance->c74_IN_INDEX)[4], 0, 19)] =
                chartInstance->c74_SAFETY_OUTPUT;
              sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
                (chartInstance->S, 255U, 169, 12, 334U,
                 (*chartInstance->c74_IN_INDEX)[5], 0, 199)] = false;
              c74_guard1 = true;
            } else {
              chartInstance->c74_JITTransitionAnimation[76U] = 1U;
              c74_g_out = covrtTransitionDecUpdateFcn
                (chartInstance->c74_covrtInstance, 5U, 77U, 0U,
                 covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 77U, 0,
                                    (boolean_T)covrtRelationalopUpdateFcn
                                    (chartInstance->c74_covrtInstance, 5U, 77U,
                   0U, (real_T)chartInstance->c74_AL_TYPE, (real_T)
                   c74_const_TYPE_LR, 0, 0U, chartInstance->c74_AL_TYPE ==
                   c74_const_TYPE_LR) != 0U) != 0U);
              if (c74_g_out) {
                chartInstance->c74_JITTransitionAnimation[77U] = 1U;
                chartInstance->c74_JITTransitionAnimation[86U] = 1U;
                sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                  (chartInstance->S, 256U, 2, 12, 290U,
                   (*chartInstance->c74_IN_INDEX)[0], 0, 799)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                  (chartInstance->S, 256U, 33, 12, 314U,
                   (*chartInstance->c74_IN_INDEX)[1], 0, 499)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
                  (chartInstance->S, 256U, 64, 12, 347U,
                   (*chartInstance->c74_IN_INDEX)[2], 0, 129)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
                  (chartInstance->S, 256U, 95, 12, 351U,
                   (*chartInstance->c74_IN_INDEX)[3], 0, 149)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
                  (chartInstance->S, 256U, 126, 12, 332U,
                   (*chartInstance->c74_IN_INDEX)[4], 0, 19)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
                  (chartInstance->S, 256U, 157, 12, 334U,
                   (*chartInstance->c74_IN_INDEX)[5], 0, 199)] =
                  chartInstance->c74_SAFETY_OUTPUT;
                chartInstance->c74_JITTransitionAnimation[92U] = 1U;
              } else {
                chartInstance->c74_JITTransitionAnimation[78U] = 1U;
                sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                  (chartInstance->S, 241U, 2, 12, 290U,
                   (*chartInstance->c74_IN_INDEX)[0], 0, 799)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                  (chartInstance->S, 241U, 33, 12, 314U,
                   (*chartInstance->c74_IN_INDEX)[1], 0, 499)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
                  (chartInstance->S, 241U, 64, 12, 347U,
                   (*chartInstance->c74_IN_INDEX)[2], 0, 129)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
                  (chartInstance->S, 241U, 95, 12, 351U,
                   (*chartInstance->c74_IN_INDEX)[3], 0, 149)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
                  (chartInstance->S, 241U, 126, 12, 332U,
                   (*chartInstance->c74_IN_INDEX)[4], 0, 19)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
                  (chartInstance->S, 241U, 157, 12, 334U,
                   (*chartInstance->c74_IN_INDEX)[5], 0, 199)] = false;
              }
            }
          }
        }
      }
    }

    if (c74_guard4) {
      chartInstance->c74_JITTransitionAnimation[88U] = 1U;
      c74_guard3 = true;
    }

    if (c74_guard3) {
      chartInstance->c74_JITTransitionAnimation[89U] = 1U;
      c74_guard2 = true;
    }

    if (c74_guard2) {
      chartInstance->c74_JITTransitionAnimation[90U] = 1U;
      c74_guard1 = true;
    }

    if (c74_guard1) {
      chartInstance->c74_JITTransitionAnimation[91U] = 1U;
      chartInstance->c74_JITTransitionAnimation[92U] = 1U;
    }

    chartInstance->c74_JITTransitionAnimation[79U] = 1U;
  } else {
    chartInstance->c74_JITTransitionAnimation[65U] = 1U;
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 213U, 2, 12, 290U, (*chartInstance->c74_IN_INDEX)[0], 0,
       799)] = false;
    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 213U, 33, 12, 314U, (*chartInstance->c74_IN_INDEX)[1],
       0, 499)] = false;
    sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
      (chartInstance->S, 213U, 64, 12, 347U, (*chartInstance->c74_IN_INDEX)[2],
       0, 129)] = false;
    sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
      (chartInstance->S, 213U, 95, 12, 351U, (*chartInstance->c74_IN_INDEX)[3],
       0, 149)] = false;
    sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
      (chartInstance->S, 213U, 126, 12, 332U, (*chartInstance->c74_IN_INDEX)[4],
       0, 19)] = false;
    sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
      (chartInstance->S, 213U, 157, 12, 334U, (*chartInstance->c74_IN_INDEX)[5],
       0, 199)] = false;
  }

  chartInstance->c74_JITTransitionAnimation[80U] = 1U;
}

static void c74_b_enter_internal_RUN(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c74_out;
  boolean_T c74_temp;
  chartInstance->c74_JITTransitionAnimation[6U] = 1U;
  c74_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 7U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c74_covrtInstance, 5U,
    7U, 0U, (real_T)chartInstance->c74_TYPE, 0.0, 0, 1U, chartInstance->c74_TYPE
    != 0) != 0U);
  if (c74_temp) {
    c74_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 7U, 1,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c74_covrtInstance, 5U,
      7U, 1U, (real_T)chartInstance->c74_TYPE, 13.0, 0, 2U,
      chartInstance->c74_TYPE < 13) != 0U);
  }

  c74_out = covrtTransitionDecUpdateFcn(chartInstance->c74_covrtInstance, 5U, 7U,
    0U, c74_temp != 0U);
  if (c74_out) {
    chartInstance->c74_JITTransitionAnimation[7U] = 1U;
    chartInstance->c74_JITTransitionAnimation[5U] = 1U;
    chartInstance->c74_EN_SAFETY = (real_T)c74_const_ACTIVATE;
    covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 663U,
                      chartInstance->c74_EN_SAFETY);
    chartInstance->c74_JITTransitionAnimation[9U] = 1U;
  } else {
    chartInstance->c74_JITTransitionAnimation[4U] = 1U;
    chartInstance->c74_EN_SAFETY = (real_T)c74_const_DEACTIVATE;
    covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 663U,
                      chartInstance->c74_EN_SAFETY);
  }

  chartInstance->c74_JITTransitionAnimation[8U] = 1U;
}

static void c74_c_enter_internal_RUN(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c74_b_out;
  boolean_T c74_b_temp;
  boolean_T c74_c_out;
  boolean_T c74_c_temp;
  boolean_T c74_d_out;
  boolean_T c74_d_temp;
  boolean_T c74_e_out;
  boolean_T c74_e_temp;
  boolean_T c74_f_out;
  boolean_T c74_f_temp;
  boolean_T c74_g_out;
  boolean_T c74_g_temp;
  boolean_T c74_guard1;
  boolean_T c74_guard2;
  boolean_T c74_guard3;
  boolean_T c74_guard4;
  boolean_T c74_guard5;
  boolean_T c74_out;
  boolean_T c74_temp;
  chartInstance->c74_JITTransitionAnimation[1U] = 1U;
  c74_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 10U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c74_covrtInstance, 5U,
    10U, 0U, (real_T)chartInstance->c74_TYPE, 0.0, 0, 1U,
    chartInstance->c74_TYPE != 0) != 0U);
  if (c74_temp) {
    c74_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 10U, 1,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c74_covrtInstance, 5U,
      10U, 1U, (real_T)chartInstance->c74_TYPE, 13.0, 0, 2U,
      chartInstance->c74_TYPE < 13) != 0U);
  }

  c74_out = covrtTransitionDecUpdateFcn(chartInstance->c74_covrtInstance, 5U,
    10U, 0U, c74_temp != 0U);
  c74_guard1 = false;
  c74_guard2 = false;
  c74_guard3 = false;
  c74_guard4 = false;
  c74_guard5 = false;
  if (c74_out) {
    chartInstance->c74_JITTransitionAnimation[10U] = 1U;
    chartInstance->c74_JITTransitionAnimation[12U] = 1U;
    c74_b_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 13U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c74_covrtInstance, 5U,
      13U, 0U, (real_T)chartInstance->c74_TYPE, 1.0, 0, 0U,
      chartInstance->c74_TYPE == 1) != 0U);
    if (!c74_b_temp) {
      c74_b_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 13U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c74_covrtInstance, 5U, 13U, 1U, (real_T)
         chartInstance->c74_TYPE, 2.0, 0, 0U, chartInstance->c74_TYPE == 2) !=
        0U);
    }

    c74_b_out = covrtTransitionDecUpdateFcn(chartInstance->c74_covrtInstance, 5U,
      13U, 0U, c74_b_temp != 0U);
    if (c74_b_out) {
      chartInstance->c74_JITTransitionAnimation[13U] = 1U;
      chartInstance->c74_JITTransitionAnimation[28U] = 1U;
      chartInstance->c74_AL_TYPE = c74_const_TYPE_AL;
      covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 658U, (real_T)
                        chartInstance->c74_AL_TYPE);
      chartInstance->c74_JITTransitionAnimation[34U] = 1U;
      c74_guard5 = true;
    } else {
      chartInstance->c74_JITTransitionAnimation[14U] = 1U;
      c74_c_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 15U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c74_covrtInstance, 5U, 15U, 0U, (real_T)
         chartInstance->c74_TYPE, 3.0, 0, 0U, chartInstance->c74_TYPE == 3) !=
        0U);
      if (!c74_c_temp) {
        c74_c_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U,
          15U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c74_covrtInstance, 5U, 15U, 1U, (real_T)
           chartInstance->c74_TYPE, 4.0, 0, 0U, chartInstance->c74_TYPE == 4) !=
          0U);
      }

      c74_c_out = covrtTransitionDecUpdateFcn(chartInstance->c74_covrtInstance,
        5U, 15U, 0U, c74_c_temp != 0U);
      if (c74_c_out) {
        chartInstance->c74_JITTransitionAnimation[15U] = 1U;
        chartInstance->c74_JITTransitionAnimation[29U] = 1U;
        chartInstance->c74_AL_TYPE = c74_const_TYPE_GT;
        covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 658U, (real_T)
                          chartInstance->c74_AL_TYPE);
        c74_guard5 = true;
      } else {
        chartInstance->c74_JITTransitionAnimation[16U] = 1U;
        c74_d_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U,
          17U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c74_covrtInstance, 5U, 17U, 0U, (real_T)
           chartInstance->c74_TYPE, 5.0, 0, 0U, chartInstance->c74_TYPE == 5) !=
          0U);
        if (!c74_d_temp) {
          c74_d_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U,
            17U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c74_covrtInstance, 5U, 17U, 1U, (real_T)
             chartInstance->c74_TYPE, 6.0, 0, 0U, chartInstance->c74_TYPE == 6)
            != 0U);
        }

        c74_d_out = covrtTransitionDecUpdateFcn(chartInstance->c74_covrtInstance,
          5U, 17U, 0U, c74_d_temp != 0U);
        if (c74_d_out) {
          chartInstance->c74_JITTransitionAnimation[17U] = 1U;
          chartInstance->c74_JITTransitionAnimation[30U] = 1U;
          chartInstance->c74_AL_TYPE = c74_const_TYPE_PT;
          covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 658U, (real_T)
                            chartInstance->c74_AL_TYPE);
          c74_guard4 = true;
        } else {
          chartInstance->c74_JITTransitionAnimation[18U] = 1U;
          c74_e_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U,
            19U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c74_covrtInstance, 5U, 19U, 0U, (real_T)
             chartInstance->c74_TYPE, 7.0, 0, 0U, chartInstance->c74_TYPE == 7)
            != 0U);
          if (!c74_e_temp) {
            c74_e_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U,
              19U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c74_covrtInstance, 5U, 19U, 1U, (real_T)
               chartInstance->c74_TYPE, 8.0, 0, 0U, chartInstance->c74_TYPE == 8)
              != 0U);
          }

          c74_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c74_covrtInstance, 5U, 19U, 0U, c74_e_temp != 0U);
          if (c74_e_out) {
            chartInstance->c74_JITTransitionAnimation[19U] = 1U;
            chartInstance->c74_JITTransitionAnimation[31U] = 1U;
            chartInstance->c74_AL_TYPE = c74_const_TYPE_SD;
            covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 658U, (real_T)
                              chartInstance->c74_AL_TYPE);
            c74_guard3 = true;
          } else {
            chartInstance->c74_JITTransitionAnimation[20U] = 1U;
            c74_f_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U,
              21U, 0, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c74_covrtInstance, 5U, 21U, 0U, (real_T)
               chartInstance->c74_TYPE, 9.0, 0, 0U, chartInstance->c74_TYPE == 9)
              != 0U);
            if (!c74_f_temp) {
              c74_f_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance,
                5U, 21U, 1, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c74_covrtInstance, 5U, 21U, 1U, (real_T)
                 chartInstance->c74_TYPE, 10.0, 0, 0U, chartInstance->c74_TYPE ==
                 10) != 0U);
            }

            c74_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c74_covrtInstance, 5U, 21U, 0U, c74_f_temp != 0U);
            if (c74_f_out) {
              chartInstance->c74_JITTransitionAnimation[21U] = 1U;
              chartInstance->c74_JITTransitionAnimation[32U] = 1U;
              chartInstance->c74_AL_TYPE = c74_const_TYPE_LL;
              covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 658U, (real_T)
                                chartInstance->c74_AL_TYPE);
              c74_guard2 = true;
            } else {
              chartInstance->c74_JITTransitionAnimation[22U] = 1U;
              c74_g_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance,
                5U, 23U, 0, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c74_covrtInstance, 5U, 23U, 0U, (real_T)
                 chartInstance->c74_TYPE, 11.0, 0, 0U, chartInstance->c74_TYPE ==
                 11) != 0U);
              if (!c74_g_temp) {
                c74_g_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance,
                  5U, 23U, 1, (boolean_T)covrtRelationalopUpdateFcn
                  (chartInstance->c74_covrtInstance, 5U, 23U, 1U, (real_T)
                   chartInstance->c74_TYPE, 12.0, 0, 0U, chartInstance->c74_TYPE
                   == 12) != 0U);
              }

              c74_g_out = covrtTransitionDecUpdateFcn
                (chartInstance->c74_covrtInstance, 5U, 23U, 0U, c74_g_temp != 0U);
              if (c74_g_out) {
                chartInstance->c74_JITTransitionAnimation[23U] = 1U;
                chartInstance->c74_JITTransitionAnimation[33U] = 1U;
                chartInstance->c74_AL_TYPE = c74_const_TYPE_LR;
                covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 658U,
                                  (real_T)chartInstance->c74_AL_TYPE);
                chartInstance->c74_JITTransitionAnimation[39U] = 1U;
              } else {
                chartInstance->c74_JITTransitionAnimation[24U] = 1U;
                chartInstance->c74_JITTransitionAnimation[25U] = 1U;
                c74_guard1 = true;
              }
            }
          }
        }
      }
    }
  } else {
    chartInstance->c74_JITTransitionAnimation[2U] = 1U;
    c74_guard1 = true;
  }

  if (c74_guard5) {
    chartInstance->c74_JITTransitionAnimation[35U] = 1U;
    c74_guard4 = true;
  }

  if (c74_guard4) {
    chartInstance->c74_JITTransitionAnimation[36U] = 1U;
    c74_guard3 = true;
  }

  if (c74_guard3) {
    chartInstance->c74_JITTransitionAnimation[37U] = 1U;
    c74_guard2 = true;
  }

  if (c74_guard2) {
    chartInstance->c74_JITTransitionAnimation[38U] = 1U;
    chartInstance->c74_JITTransitionAnimation[39U] = 1U;
  }

  if (c74_guard1) {
    chartInstance->c74_JITTransitionAnimation[26U] = 1U;
    chartInstance->c74_AL_TYPE = c74_const_TYPE_NONE;
    covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 658U, (real_T)
                      chartInstance->c74_AL_TYPE);
  }

  chartInstance->c74_JITTransitionAnimation[27U] = 1U;
}

static void c74_d_enter_internal_RUN(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c74_i;
  boolean_T c74_b_out;
  boolean_T c74_covSaturation;
  boolean_T c74_out;
  boolean_T c74_temp;
  chartInstance->c74_JITTransitionAnimation[43U] = 1U;
  c74_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 44U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c74_covrtInstance, 5U,
    44U, 0U, (real_T)chartInstance->c74_TYPE, 0.0, 0, 1U,
    chartInstance->c74_TYPE != 0) != 0U);
  if (c74_temp) {
    c74_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 44U, 1,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c74_covrtInstance, 5U,
      44U, 1U, (real_T)chartInstance->c74_TYPE, 13.0, 0, 2U,
      chartInstance->c74_TYPE < 13) != 0U);
  }

  c74_out = covrtTransitionDecUpdateFcn(chartInstance->c74_covrtInstance, 5U,
    44U, 0U, c74_temp != 0U);
  if (c74_out) {
    chartInstance->c74_JITTransitionAnimation[44U] = 1U;
    chartInstance->c74_JITTransitionAnimation[11U] = 1U;
    c74_i = c74__s32_mod__(chartInstance, (int32_T)chartInstance->c74_TYPE, 2, 0,
      85U, 17, 2);
    c74_covSaturation = false;
    if (c74_i > 32767) {
      c74_covSaturation = true;
      c74_i = 32767;
      sf_data_saturate_error(chartInstance->S, 85U, 17, 2);
    } else if (c74_i < -32768) {
      c74_covSaturation = true;
      c74_i = -32768;
      sf_data_saturate_error(chartInstance->S, 85U, 17, 2);
    }

    covrtSaturationUpdateFcn(chartInstance->c74_covrtInstance, 5, 11, 0, 0,
      c74_covSaturation);
    chartInstance->c74_CONT_CHK = (int16_T)c74_i;
    covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 659U, (real_T)
                      chartInstance->c74_CONT_CHK);
    c74_b_out = covrtTransitionDecUpdateFcn(chartInstance->c74_covrtInstance, 5U,
      40U, 0U, covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 40U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c74_covrtInstance, 5U,
      40U, 0U, (real_T)chartInstance->c74_CONT_CHK, 1.0, 0, 0U,
      chartInstance->c74_CONT_CHK == 1) != 0U) != 0U);
    if (c74_b_out) {
      chartInstance->c74_JITTransitionAnimation[40U] = 1U;
      chartInstance->c74_JITTransitionAnimation[42U] = 1U;
      chartInstance->c74_CONT_TYPE = c74_const_NO;
      covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 660U, (real_T)
                        chartInstance->c74_CONT_TYPE);
      chartInstance->c74_JITTransitionAnimation[47U] = 1U;
    } else {
      chartInstance->c74_JITTransitionAnimation[41U] = 1U;
      chartInstance->c74_CONT_TYPE = c74_const_NC;
      covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 660U, (real_T)
                        chartInstance->c74_CONT_TYPE);
    }

    chartInstance->c74_JITTransitionAnimation[46U] = 1U;
  } else {
    chartInstance->c74_JITTransitionAnimation[45U] = 1U;
    chartInstance->c74_CONT_TYPE = c74_const_NO;
    covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 660U, (real_T)
                      chartInstance->c74_CONT_TYPE);
  }

  chartInstance->c74_JITTransitionAnimation[48U] = 1U;
  sECU_baseline_SLocalData.m_m_L_DEBUG[1] = (real_T)chartInstance->c74_CONT_TYPE;
}

static void c74_enter_atomic_RUN(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c74_TYPE = *chartInstance->c74_IN_TYPE;
  covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 665U, (real_T)
                    chartInstance->c74_TYPE);
  chartInstance->c74_DI_DELAY = *chartInstance->c74_IN_DELAY;
  covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 662U,
                    chartInstance->c74_DI_DELAY);
  chartInstance->c74_DI_CONF = (real_T)*chartInstance->c74_IN_DI;
  covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 661U,
                    chartInstance->c74_DI_CONF);
  sECU_baseline_SLocalData.m_m_L_DEBUG[3] = chartInstance->c74_DI_CONF;
}

const mxArray *sf_c74_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c74_nameCaptureInfo = NULL;
  c74_nameCaptureInfo = NULL;
  sf_mex_assign(&c74_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c74_nameCaptureInfo;
}

static void c74_broadcast_Timer_c74_ECU_baseline_S
  (SFc74_ECU_baseline_SInstanceStruct *chartInstance)
{
  boolean_T c74_b_out;
  boolean_T c74_b_temp;
  boolean_T c74_c_out;
  boolean_T c74_c_temp;
  boolean_T c74_d_out;
  boolean_T c74_d_temp;
  boolean_T c74_out;
  boolean_T c74_temp;
  chartInstance->c74_sfEvent = c74_event_Timer;
  if (chartInstance->c74_is_active_c74_ECU_baseline_S == 0U) {
    chartInstance->c74_is_active_c74_ECU_baseline_S = 1U;
    chartInstance->c74_is_active_CONF_DI = 1U;
    chartInstance->c74_is_active_CONF_DI_SAFETY_FUNC = 1U;
    chartInstance->c74_is_active_SAFETY_FUNC = 1U;
    chartInstance->c74_JITTransitionAnimation[3U] = 1U;
    chartInstance->c74_is_SAFETY_FUNC = c74_IN_INIT;
    chartInstance->c74_SAFETY_OUTPUT = false;
    covrtSigUpdateFcn(chartInstance->c74_covrtInstance, 664U, (real_T)
                      chartInstance->c74_SAFETY_OUTPUT);
    sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 0.0;
    chartInstance->c74_is_active_SAFETY_FUNC_OUTPUT = 1U;
    chartInstance->c74_JITTransitionAnimation[106U] = 1U;
    chartInstance->c74_is_SAFETY_FUNC_OUTPUT = c74_IN_RUN;
    chartInstance->c74_temporalCounter_i6 = 0U;
    c74_enter_internal_RUN(chartInstance);
    chartInstance->c74_is_active_CHECK_PARAM = 1U;
    chartInstance->c74_is_active_UPDATE_EN_PARAM = 1U;
    chartInstance->c74_JITTransitionAnimation[97U] = 1U;
    chartInstance->c74_is_UPDATE_EN_PARAM = c74_IN_RUN;
    chartInstance->c74_temporalCounter_i2 = 0U;
    c74_b_enter_internal_RUN(chartInstance);
    chartInstance->c74_is_active_UPDATE_AL_TYPE = 1U;
    chartInstance->c74_JITTransitionAnimation[100U] = 1U;
    chartInstance->c74_is_UPDATE_AL_TYPE = c74_IN_RUN;
    chartInstance->c74_temporalCounter_i3 = 0U;
    c74_c_enter_internal_RUN(chartInstance);
    chartInstance->c74_is_active_UPDATE_CONT_TYPE = 1U;
    chartInstance->c74_JITTransitionAnimation[103U] = 1U;
    chartInstance->c74_is_UPDATE_CONT_TYPE = c74_IN_RUN;
    chartInstance->c74_temporalCounter_i4 = 0U;
    c74_d_enter_internal_RUN(chartInstance);
    chartInstance->c74_is_active_UPDATE_PARAM = 1U;
    chartInstance->c74_JITTransitionAnimation[0U] = 1U;
    chartInstance->c74_is_UPDATE_PARAM = c74_IN_RUN;
    chartInstance->c74_temporalCounter_i1 = 0U;
    c74_enter_atomic_RUN(chartInstance);
  } else {
    c74_CONF_DI(chartInstance);
    sf_temporal_value_range_check_min(chartInstance->S, 272U, 1.0, 0.0);
    c74_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 98U, 0,
      (chartInstance->c74_sfEvent == c74_event_Timer) != 0U);
    if (c74_temp) {
      c74_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 98U, 1,
        (chartInstance->c74_temporalCounter_i2 >= 1) != 0U);
    }

    c74_out = covrtTransitionDecUpdateFcn(chartInstance->c74_covrtInstance, 5U,
      98U, 0U, c74_temp != 0U);
    if (c74_out) {
      chartInstance->c74_JITTransitionAnimation[98U] = 1U;
      chartInstance->c74_JITTransitionAnimation[99U] = 1U;
      chartInstance->c74_is_UPDATE_EN_PARAM = c74_IN_NO_ACTIVE_CHILD;
      chartInstance->c74_is_UPDATE_EN_PARAM = c74_IN_RUN;
      chartInstance->c74_temporalCounter_i2 = 0U;
      c74_b_enter_internal_RUN(chartInstance);
    }

    sf_temporal_value_range_check_min(chartInstance->S, 278U, 1.0, 0.0);
    c74_b_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 101U,
      0, (chartInstance->c74_sfEvent == c74_event_Timer) != 0U);
    if (c74_b_temp) {
      c74_b_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 101U,
        1, (chartInstance->c74_temporalCounter_i3 >= 1) != 0U);
    }

    c74_b_out = covrtTransitionDecUpdateFcn(chartInstance->c74_covrtInstance, 5U,
      101U, 0U, c74_b_temp != 0U);
    if (c74_b_out) {
      chartInstance->c74_JITTransitionAnimation[101U] = 1U;
      chartInstance->c74_JITTransitionAnimation[102U] = 1U;
      chartInstance->c74_is_UPDATE_AL_TYPE = c74_IN_NO_ACTIVE_CHILD;
      chartInstance->c74_is_UPDATE_AL_TYPE = c74_IN_RUN;
      chartInstance->c74_temporalCounter_i3 = 0U;
      c74_c_enter_internal_RUN(chartInstance);
    }

    sf_temporal_value_range_check_min(chartInstance->S, 283U, 1.0, 0.0);
    c74_c_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 104U,
      0, (chartInstance->c74_sfEvent == c74_event_Timer) != 0U);
    if (c74_c_temp) {
      c74_c_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 104U,
        1, (chartInstance->c74_temporalCounter_i4 >= 1) != 0U);
    }

    c74_c_out = covrtTransitionDecUpdateFcn(chartInstance->c74_covrtInstance, 5U,
      104U, 0U, c74_c_temp != 0U);
    if (c74_c_out) {
      chartInstance->c74_JITTransitionAnimation[104U] = 1U;
      chartInstance->c74_JITTransitionAnimation[105U] = 1U;
      chartInstance->c74_is_UPDATE_CONT_TYPE = c74_IN_NO_ACTIVE_CHILD;
      chartInstance->c74_is_UPDATE_CONT_TYPE = c74_IN_RUN;
      chartInstance->c74_temporalCounter_i4 = 0U;
      c74_d_enter_internal_RUN(chartInstance);
    }

    sf_temporal_value_range_check_min(chartInstance->S, 268U, 1.0, 0.0);
    c74_d_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 95U, 0,
      (chartInstance->c74_sfEvent == c74_event_Timer) != 0U);
    if (c74_d_temp) {
      c74_d_temp = covrtCondUpdateFcn(chartInstance->c74_covrtInstance, 5U, 95U,
        1, (chartInstance->c74_temporalCounter_i1 >= 1) != 0U);
    }

    c74_d_out = covrtTransitionDecUpdateFcn(chartInstance->c74_covrtInstance, 5U,
      95U, 0U, c74_d_temp != 0U);
    if (c74_d_out) {
      chartInstance->c74_JITTransitionAnimation[95U] = 1U;
      chartInstance->c74_JITTransitionAnimation[96U] = 1U;
      chartInstance->c74_is_UPDATE_PARAM = c74_IN_NO_ACTIVE_CHILD;
      chartInstance->c74_is_UPDATE_PARAM = c74_IN_RUN;
      chartInstance->c74_temporalCounter_i1 = 0U;
      c74_enter_atomic_RUN(chartInstance);
    }
  }
}

static int16_T c74_emlrt_marshallIn(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c74_b_AL_TYPE, const char_T *c74_identifier)
{
  emlrtMsgIdentifier c74_thisId;
  int16_T c74_y;
  c74_thisId.fIdentifier = (const char_T *)c74_identifier;
  c74_thisId.fParent = NULL;
  c74_thisId.bParentIsCell = false;
  c74_y = c74_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c74_b_AL_TYPE),
    &c74_thisId);
  sf_mex_destroy(&c74_b_AL_TYPE);
  return c74_y;
}

static int16_T c74_b_emlrt_marshallIn(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c74_u, const emlrtMsgIdentifier *c74_parentId)
{
  int16_T c74_i;
  int16_T c74_y;
  (void)chartInstance;
  sf_mex_import(c74_parentId, sf_mex_dup(c74_u), &c74_i, 1, 4, 0U, 0, 0U, 0);
  c74_y = c74_i;
  sf_mex_destroy(&c74_u);
  return c74_y;
}

static boolean_T c74_c_emlrt_marshallIn(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c74_b_CONT_TYPE, const char_T *c74_identifier)
{
  emlrtMsgIdentifier c74_thisId;
  boolean_T c74_y;
  c74_thisId.fIdentifier = (const char_T *)c74_identifier;
  c74_thisId.fParent = NULL;
  c74_thisId.bParentIsCell = false;
  c74_y = c74_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c74_b_CONT_TYPE),
    &c74_thisId);
  sf_mex_destroy(&c74_b_CONT_TYPE);
  return c74_y;
}

static boolean_T c74_d_emlrt_marshallIn(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c74_u, const emlrtMsgIdentifier *c74_parentId)
{
  boolean_T c74_b;
  boolean_T c74_y;
  (void)chartInstance;
  sf_mex_import(c74_parentId, sf_mex_dup(c74_u), &c74_b, 1, 11, 0U, 0, 0U, 0);
  c74_y = c74_b;
  sf_mex_destroy(&c74_u);
  return c74_y;
}

static real_T c74_e_emlrt_marshallIn(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c74_b_DI_CONF, const char_T *c74_identifier)
{
  emlrtMsgIdentifier c74_thisId;
  real_T c74_y;
  c74_thisId.fIdentifier = (const char_T *)c74_identifier;
  c74_thisId.fParent = NULL;
  c74_thisId.bParentIsCell = false;
  c74_y = c74_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c74_b_DI_CONF),
    &c74_thisId);
  sf_mex_destroy(&c74_b_DI_CONF);
  return c74_y;
}

static real_T c74_f_emlrt_marshallIn(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c74_u, const emlrtMsgIdentifier *c74_parentId)
{
  real_T c74_d;
  real_T c74_y;
  (void)chartInstance;
  sf_mex_import(c74_parentId, sf_mex_dup(c74_u), &c74_d, 1, 0, 0U, 0, 0U, 0);
  c74_y = c74_d;
  sf_mex_destroy(&c74_u);
  return c74_y;
}

static uint8_T c74_g_emlrt_marshallIn(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c74_b_is_active_c74_ECU_baseline_S, const
  char_T *c74_identifier)
{
  emlrtMsgIdentifier c74_thisId;
  uint8_T c74_y;
  c74_thisId.fIdentifier = (const char_T *)c74_identifier;
  c74_thisId.fParent = NULL;
  c74_thisId.bParentIsCell = false;
  c74_y = c74_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c74_b_is_active_c74_ECU_baseline_S), &c74_thisId);
  sf_mex_destroy(&c74_b_is_active_c74_ECU_baseline_S);
  return c74_y;
}

static uint8_T c74_h_emlrt_marshallIn(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c74_u, const emlrtMsgIdentifier *c74_parentId)
{
  uint8_T c74_b_u;
  uint8_T c74_y;
  (void)chartInstance;
  sf_mex_import(c74_parentId, sf_mex_dup(c74_u), &c74_b_u, 1, 3, 0U, 0, 0U, 0);
  c74_y = c74_b_u;
  sf_mex_destroy(&c74_u);
  return c74_y;
}

static uint32_T c74_i_emlrt_marshallIn(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c74_b_is_UPDATE_PARAM, const char_T
  *c74_identifier)
{
  emlrtMsgIdentifier c74_thisId;
  uint32_T c74_y;
  c74_thisId.fIdentifier = (const char_T *)c74_identifier;
  c74_thisId.fParent = NULL;
  c74_thisId.bParentIsCell = false;
  c74_y = c74_j_emlrt_marshallIn(chartInstance, sf_mex_dup(c74_b_is_UPDATE_PARAM),
    &c74_thisId);
  sf_mex_destroy(&c74_b_is_UPDATE_PARAM);
  return c74_y;
}

static uint32_T c74_j_emlrt_marshallIn(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c74_u, const emlrtMsgIdentifier *c74_parentId)
{
  uint32_T c74_b_u;
  uint32_T c74_y;
  (void)chartInstance;
  sf_mex_import(c74_parentId, sf_mex_dup(c74_u), &c74_b_u, 1, 7, 0U, 0, 0U, 0);
  c74_y = c74_b_u;
  sf_mex_destroy(&c74_u);
  return c74_y;
}

static const mxArray *c74_k_emlrt_marshallIn(SFc74_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c74_b_setSimStateSideEffectsInfo, const char_T
  *c74_identifier)
{
  emlrtMsgIdentifier c74_thisId;
  const mxArray *c74_y = NULL;
  c74_y = NULL;
  c74_thisId.fIdentifier = (const char_T *)c74_identifier;
  c74_thisId.fParent = NULL;
  c74_thisId.bParentIsCell = false;
  sf_mex_assign(&c74_y, c74_l_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c74_b_setSimStateSideEffectsInfo), &c74_thisId), true);
  sf_mex_destroy(&c74_b_setSimStateSideEffectsInfo);
  return c74_y;
}

static const mxArray *c74_l_emlrt_marshallIn(SFc74_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c74_u, const emlrtMsgIdentifier *c74_parentId)
{
  const mxArray *c74_y = NULL;
  (void)chartInstance;
  (void)c74_parentId;
  c74_y = NULL;
  sf_mex_assign(&c74_y, sf_mex_duplicatearraysafe(&c74_u), true);
  sf_mex_destroy(&c74_u);
  return c74_y;
}

static void c74_slStringInitializeDynamicBuffers
  (SFc74_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c74_init_sf_message_store_memory(SFc74_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c74_chart_data_browse_helper(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c74_ssIdNumber, const mxArray **c74_mxData, uint8_T
  *c74_isValueTooBig)
{
  real_T c74_d;
  int16_T c74_i;
  boolean_T c74_b;
  *c74_mxData = NULL;
  *c74_mxData = NULL;
  *c74_isValueTooBig = 0U;
  switch (c74_ssIdNumber) {
   case 6U:
    c74_i = *chartInstance->c74_IN_TYPE;
    sf_mex_assign(c74_mxData, sf_mex_create("mxData", &c74_i, 4, 0U, 0U, 0U, 0),
                  false);
    break;

   case 11U:
    c74_d = *chartInstance->c74_IN_DELAY;
    sf_mex_assign(c74_mxData, sf_mex_create("mxData", &c74_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 14U:
    sf_mex_assign(c74_mxData, sf_mex_create("mxData", &chartInstance->c74_TYPE,
      4, 0U, 0U, 0U, 0), false);
    break;

   case 15U:
    sf_mex_assign(c74_mxData, sf_mex_create("mxData",
      &chartInstance->c74_DI_DELAY, 0, 0U, 0U, 0U, 0), false);
    break;

   case 16U:
    sf_mex_assign(c74_mxData, sf_mex_create("mxData",
      &chartInstance->c74_SAFETY_OUTPUT, 11, 0U, 0U, 0U, 0), false);
    break;

   case 17U:
    sf_mex_assign(c74_mxData, sf_mex_create("mxData",
      &chartInstance->c74_CONT_TYPE, 11, 0U, 0U, 0U, 0), false);
    break;

   case 32U:
    c74_b = *chartInstance->c74_IN_DI;
    sf_mex_assign(c74_mxData, sf_mex_create("mxData", &c74_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 41U:
    sf_mex_assign(c74_mxData, sf_mex_create("mxData",
      &chartInstance->c74_EN_SAFETY, 0, 0U, 0U, 0U, 0), false);
    break;

   case 70U:
    sf_mex_assign(c74_mxData, sf_mex_create("mxData",
      &chartInstance->c74_ACTIVATE, 11, 0U, 0U, 0U, 0), false);
    break;

   case 71U:
    sf_mex_assign(c74_mxData, sf_mex_create("mxData",
      &chartInstance->c74_DEACTIVATE, 11, 0U, 0U, 0U, 0), false);
    break;

   case 72U:
    sf_mex_assign(c74_mxData, sf_mex_create("mxData",
      &chartInstance->c74_TYPE_NONE, 4, 0U, 0U, 0U, 0), false);
    break;

   case 73U:
    sf_mex_assign(c74_mxData, sf_mex_create("mxData",
      &chartInstance->c74_TYPE_AL, 4, 0U, 0U, 0U, 0), false);
    break;

   case 74U:
    sf_mex_assign(c74_mxData, sf_mex_create("mxData",
      &chartInstance->c74_TYPE_GT, 4, 0U, 0U, 0U, 0), false);
    break;

   case 75U:
    sf_mex_assign(c74_mxData, sf_mex_create("mxData",
      &chartInstance->c74_TYPE_PT, 4, 0U, 0U, 0U, 0), false);
    break;

   case 76U:
    sf_mex_assign(c74_mxData, sf_mex_create("mxData",
      &chartInstance->c74_TYPE_SD, 4, 0U, 0U, 0U, 0), false);
    break;

   case 77U:
    sf_mex_assign(c74_mxData, sf_mex_create("mxData",
      &chartInstance->c74_TYPE_LL, 4, 0U, 0U, 0U, 0), false);
    break;

   case 78U:
    sf_mex_assign(c74_mxData, sf_mex_create("mxData",
      &chartInstance->c74_TYPE_LR, 4, 0U, 0U, 0U, 0), false);
    break;

   case 86U:
    sf_mex_assign(c74_mxData, sf_mex_create("mxData",
      &chartInstance->c74_AL_TYPE, 4, 0U, 0U, 0U, 0), false);
    break;

   case 144U:
    sf_mex_assign(c74_mxData, sf_mex_create("mxData",
      &chartInstance->c74_CONT_CHK, 4, 0U, 0U, 0U, 0), false);
    break;

   case 155U:
    sf_mex_assign(c74_mxData, sf_mex_create("mxData", &chartInstance->c74_NO, 11,
      0U, 0U, 0U, 0), false);
    break;

   case 156U:
    sf_mex_assign(c74_mxData, sf_mex_create("mxData", &chartInstance->c74_NC, 11,
      0U, 0U, 0U, 0), false);
    break;

   case 201U:
    sf_mex_assign(c74_mxData, sf_mex_create("mxData",
      *chartInstance->c74_IN_INDEX, 6, 0U, 1U, 0U, 1, 6), false);
    break;

   case 290U:
    sf_mex_assign(c74_mxData, sf_mex_create("mxData",
      &chartInstance->c74_DI_CONF, 0, 0U, 0U, 0U, 0), false);
    break;
  }
}

static int32_T c74__s32_mod__(SFc74_ECU_baseline_SInstanceStruct *chartInstance,
  int32_T c74_b, int32_T c74_c, int32_T c74_EMLOvCount_src_loc, uint32_T
  c74_ssid_src_loc, int32_T c74_offset_src_loc, int32_T c74_length_src_loc)
{
  (void)c74_EMLOvCount_src_loc;
  if (c74_c == 0) {
    sf_data_divide_by_zero_error(chartInstance->S, 0U, 0, 0);
  }

  if ((c74_c == -1) && (c74_b < -2147483647)) {
    sf_data_overflow_error(chartInstance->S, c74_ssid_src_loc,
      c74_offset_src_loc, c74_length_src_loc);
  }

  return c74_b % c74_c;
}

static void init_dsm_address_info(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc74_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c74_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 4))[0U];
  chartInstance->c74_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c74_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c74_IN_TYPE = (int16_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c74_IN_DELAY = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c74_IN_DI = (boolean_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 2);
  chartInstance->c74_IN_INDEX = (int32_T (*)[6])ssGetInputPortSignal_wrapper
    (chartInstance->S, 3);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c74_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(4056802376U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(3815204213U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(1084106650U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(1137516784U);
}

mxArray *sf_c74_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c74_ECU_baseline_S_jit_fallback_info(void)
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

mxArray *sf_c74_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c74_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrtmF9q2zAcx+XM65KHpWtLS1pa8MrY0xjpmmV7q43jENM2MYv9kCfhpt5qaBMvccv2liPsCDv"
    "KjrAj9Ag7wvy3sTQzG0tQYWIwQoKfrI++P30lC3DqOfCeuvc2XgKw5pVV762A8Hka1TnvFaIybO"
    "eRdve7Y/nt89lYvfTKiXkT1M3bb+rk8zTo/yNY9r+W0j+X6L8WtYdPVSSKXxj/xPMp8c8S8S+iu"
    "nQG9ZGmBOOP5+nROMBFLo4qxuHX5UFfh3LvlA2OoyBezOCoYRy1mCNQZMnx6DzCrHB+dVToIXUZ"
    "ya+3hfPL4+goZ9KICY5Fp3B+KX04lLqKPmIpv0AzF89zjMevhzBwYOiaoTPD8yaIb2bw8AgPD/x"
    "lT2f8AuH4w+9rGePfx/Tw6/YcmmPXvrPg+EMLKrIBL8y5dW1PLDikl2/EfEF8L4NvA+PbQPh8W4"
    "Mdleo6IuXaz8W1jXFto1w9RT6FmvRJOmeG65WYJx8PMK6DNL0i+4Ndoy8zw3ecS7cdjG8H4TO0j"
    "qQrsXBscLVzcTUwrkYaV3RQZYPrJFc+7mJcu2lc3oYcrzV2fESh4CMMrrNfw1y67WFce2m6YQd1"
    "JvhEWyTftxO6LY9VlPgOqfhk1jlxHeNbD/kQg2SDp01yDkGNkap/HFLxxyyuTYxrE+FCjZENLiV"
    "X/tUxrnrIhRgiEzyRH2bptIXxbCE6oUbIBNdPi2RdJQ2wP2BpXd1fUeOSWeKK9q2C543UDYsO12"
    "tCv/hzUtQHXevGmc7Ma3l6O3GtGbSPEnpx/7/H5rB77CeJ+yDLBdM5GLvJ//yse4oKMr4KsO5I5"
    "7VFZV5Loeu7Eul676x0jXU9LpGuza8rXWNdWyXSdbHS9UHXdol0/b3S9UHX90sdGozoqmXMC4/N"
    "ixB/9IcjBqUTleBLWApXxPP9F8UkUtc="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c74_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sDAqFzEd0z9RO3qWmA0mZwD";
}

static void sf_opaque_initialize_c74_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c74_ECU_baseline_S((SFc74_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c74_ECU_baseline_S((SFc74_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c74_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c74_ECU_baseline_S((SFc74_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c74_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c74_ECU_baseline_S((SFc74_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c74_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c74_ECU_baseline_S((SFc74_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c74_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c74_ECU_baseline_S((SFc74_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c74_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c74_ECU_baseline_S((SFc74_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c74_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc74_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c74_ECU_baseline_S
      ((SFc74_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c74_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c74_ECU_baseline_S((SFc74_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c74_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c74_ECU_baseline_S((SFc74_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc74_ECU_baseline_S((SFc74_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c74_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c74_ECU_baseline_S((SFc74_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc74_ECU_baseline_S((SFc74_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c74_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [45] = {
    "eNrtXEuM28YZHq13t3ZSO06MuJvAQVTDbuwidXfjjVO7rrNaPWrV2gdWlB9BAGFEjqTJUqSWM9y",
    "H0YOBIkB6KNBeiqCnHHop4PaQOIDbBIG9iKu4aIsg6BookIMPuRYIcmmO/YcitRJXlkhKa7MbSa",
    "CoGc7Pf77/8c2QGgpF0jMIXvtgu3YBoVHY74ZtCNVfI3Y50rTV64fRWbv888cRknWFlIiWNYtFu",
    "or8vTSzMo8NXGHI/0vDFbJAmK6anOpaWivq3mWpViQG0WQ4QVU3uC+9jFZMlWqLKVOThWZ2qUzl",
    "crasm6oyDSfEypymrj1Ib9Xk86AxQQ0i8xQhCi8bulkqp1Rc6mwFg6/Ey0ReZGbFt60Y4VmzKqC",
    "yGVPltKqS5CqR0xrjGKzAuuDNcsxJnK/6M7LAy7KOtF6pqhRr3m1dxixLqhAdnOSqCnzOmRys50",
    "lWLmODT5MyXiYsQxct7bpGPGmnDFoXqIa5blCsJitqXJzNI955FTDOQEqofn0EeKcNgherOtW4z",
    "4TIpsDOSQ0XVJIgBbPkU2+WLJkiGy5SskIMf/4txvVlYuASmdP89dnyUXLVCspGLnmU5bRCLmIj",
    "JkPsMqL44w1IOpbFEI5EgtP4kiWWidNMMugyxIZfrkuL9A/EdWalHv0skKylN7lMfMdVQ29K1uJ",
    "YVZk/WUmvZsgyUS39CcxxANm6fh/CjFFF0iE6BNv4ZCxTo5AJtmxc1xTqPSqXXVLWwDYLg5QHcV",
    "oRaUAUMHOj640Tdcsjk3G9EgfKSWQyHvVtlU1rnBhFLBPPY4yBKSPQYSuufOpVKBOJBNJgJW6h9",
    "HyGeg4GEkWsaGqJFd1YBBv7Hcw2bSUywZ80UUpAzJxYJJeE6L6IVdNjnyusBPkD4ZFjwLL+9IKs",
    "yJ9AwjKWy0QRIydVyQzwLJzAq4uZGPJjgHaZ8rUEYbJBq14zyQRCh0FXWElaq5KctqjpK1rK0Ct",
    "Ze+bVIa4IAdbAhka10jQM4cZaCjrvrdcGWZIsdvc7yRF2xlzFBREbPyUajIYCq5g1YBmyKqnBFB",
    "k61Itsll6FSYzGKOMwUK/Vh/r6uCfm7+fR5vx9uM38/amm+ft+uyy/MplPxnP5AmYErEryWdQ43",
    "3jT+b7t4XrAixzaIrepz9kfa5KPtNGLmvai/Y+a2u8Zam0/4tI35NSJly0/1SS/16Vv2CU/atvu",
    "q198pR748UTkX394+78b5M5v3bjd/Yhs6Uek0f9PvuvvumufXT7kzJ8abL28hdC8xMV3XHEhyiw",
    "RW0pdTSrjV08vzJ1culSJjVdeW0lY5xvr0t+oq7/N9RyS2eIGQ04r9vWbKGOzfl3h9udoF3vsaY",
    "or+DbVk/y13Bb5dvb6lsteohzL5KUr88mWOH5kOFDBE47dLhyiHJ+blfLx8xfCgWNiyp2f7XDsc",
    "eHY4+CwPLKVXx4ZnqgROL4S6TxASoUkvk4Eji/AkUhmYldCgeNaInB8JWfz2VgqKV0JU3yhcU94",
    "9rrwiHIdTH4uJ83npNDgeXHKPa62wzPcgmcYibTvT/+jPfa/rn++S/8PufxxyLqnksdi5kzy7Wd",
    "oIcE35WV+8aQL35Mt+ASt5RPpvuZRr7gOecL1tAvX0624zifjF/LzsYXYTGhwHZnyEo/PuXA918",
    "5fNv3lU7nZeGjwnfTkt4MufAdb8OXmEzEp6TguHLhOecI15sI11g6XPVENB65XPcXjMy5cz7TDB",
    "QOyk2vh4ZFkH3gkhHl2K+vJb8+6cD3bzm+uiXoo8E3Rqd7H7Sa/bU6r+oTvcF94sts88QkXvifq",
    "+FoIMhx4TvUyD2klxr7yx+G+8GOQ+3qbuFqJMRy4kp7ib58L1746rhZCDAUemw+7+emAC8+BFj+",
    "1EmEocL1DesmrZgKcnQtTXt0v9w1XPEy47HEr4Hyj7YDVH1zf65Evvnw1KA9yIn5UxWpcN8Vvm3",
    "k60eSviL/77rua7gcRjnSGZN58nd/tPsVQS/+GEFnu1a6TfbHrjvDrSzvIr/erA786fj25g/w6v",
    "jTwq+PXyR3k12sDvzb8emoH+fXTgV8bfn150w9jIfHrfBe7DLvsEnWU/ro6Ze2r9h6V6vtouS/2",
    "9rsOJNLGDn7WjwzkHq1c5BuIz8t6sOFtXEfWTi7ykPX1is/vOrf/9/adeB652u8PMQ73Puh6x+3",
    "u5zsjndtHXO2rI/7Gded31N/BphfeIDLPZtMtj2FQZi8ZjmlJw9Dth0oq9TqJrDY/T2PX5hYyaG",
    "utZC8bbK3N6LK1UDbLrUdzXLUZopV4+QF+2tsF3+gDeMEPz3491HlegyObcuLe4jq0/9XtidtR9",
    "ALa/Y/xP0n3oujz9Sg69vebn0XRF+u/3DiGPr77Zu04HOe1KEp89Pq9idvSvbEbN+5E0Vu1s7Vb",
    "H7x+M4rerB2FT177/YdC7izCMPMpIwMRVEQ/QYdRBWo4UuGzgM4gBrVVOErRslVPIM5esGrnoJ4",
    "gDfYF9AZ8k+HoNFpDWZRGCrR5Ebaj8G0N2mA4K4UWR2ErQ8mAtgzeFI4fBS3iPQHtj4P+c7CX4E",
    "gFzmnA97PohyBxDn0KKC7X+EYU3fzs+p+r16M3oijzvoM/DDg2+9+pfb2WWO0dbLwG2Xv9OCCoe",
    "3bsxq27UfSzOwnw49i68N7765+8+8W7J5CwwcfvXf6nODoFR//93m9qotXxD2/dvbxx5Cb/S3db",
    "RB9gDWL1rQDtCMrDtmpZI2+1yENbDTZuWSSKXkEvo0n0EsyG65hFxInoFH2px93ljf+sf75+5K8",
    "OxhPoMXg38UmXef1pF9+LsvWYYFHVV87IinFGMmipRAyiWA/fpdmszsUTiyYnSoynNcopVulV3P",
    "R8jJd1iSMuvaIsVt4bD3n+0OD1ff5493m7fA45zznFy1RV2jxpYR/OEFxsd9TWv7q38zixv8M47",
    "oVHD9hyXyJ/OJ9quj6VBcK0sirp4jmfGVxt6s/bXcbFoR77H/F4nbqrJa52oYXcbCB9Bwf28qXv",
    "+YG9fOn7vq3v/tD22Outoc72eqxP9grC89bi84B6hzzqHXXpHXX0TgTTu8tjfLjXQadn01IQfc5",
    "1bZD1Ge4fx4PoH+mX/rlg+ucGfOJL3x8dPolsE59EOttr9CHxSbu8jsWl9MXk9vJJv3ksKJ9cig",
    "Xjk9ogPgbx0UHf377hfBu2+5tf+/SD8/ywWLnI7D8Yeu1kTMPqGqP1x+6d6nlD/E9M45BBMGv/f",
    "wCP4ncR5HHe8bgr30R5hWqKvsJ+cHrydE+/s/wP1OfBYA==",
    ""
  };

  static char newstr [3273] = "";
  newstr[0] = '\0';
  for (i = 0; i < 45; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c74_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c74_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(1827832818U));
  ssSetChecksum1(S,(20003603U));
  ssSetChecksum2(S,(4153977300U));
  ssSetChecksum3(S,(2529519061U));
}

static void mdlRTW_c74_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c74_ECU_baseline_S(SimStruct *S)
{
  SFc74_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc74_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc74_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc74_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c74_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c74_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c74_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c74_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c74_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c74_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c74_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c74_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c74_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c74_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c74_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c74_ECU_baseline_S;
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
    chartInstance->c74_JITStateAnimation,
    chartInstance->c74_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c74_ECU_baseline_S(chartInstance);
}

void c74_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c74_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c74_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c74_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c74_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

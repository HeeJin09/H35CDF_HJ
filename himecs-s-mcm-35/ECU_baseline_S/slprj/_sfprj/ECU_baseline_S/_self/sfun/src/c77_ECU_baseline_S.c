/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c77_ECU_baseline_S.h"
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
#define c77_IN_RUN                     (1U)
#define c77_b_IN_DELAY                 (1U)
#define c77_IN_DELAY1                  (2U)
#define c77_IN_INIT                    (3U)
#define c77_IN_SAFETY_FUNC_NC          (4U)
#define c77_IN_SAFETY_FUNC_NO          (5U)
#define c77_IN_ACTIVE                  (1U)
#define c77_c_IN_DELAY                 (2U)
#define c77_IN_WAIT                    (3U)
#define c77_const_ACTIVATE             (true)
#define c77_const_DEACTIVATE           (false)
#define c77_const_TYPE_NONE            ((int16_T)0)
#define c77_const_TYPE_AL              ((int16_T)1)
#define c77_const_TYPE_GT              ((int16_T)2)
#define c77_const_TYPE_PT              ((int16_T)3)
#define c77_const_TYPE_SD              ((int16_T)4)
#define c77_const_TYPE_LL              ((int16_T)5)
#define c77_const_TYPE_LR              ((int16_T)6)
#define c77_const_NO                   (false)
#define c77_const_NC                   (true)
#define CALL_EVENT                     (-1)
#define c77_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c77_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c77_ECU_baseline_S(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c77_ECU_baseline_S
  (SFc77_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c77_ECU_baseline_S(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c77_ECU_baseline_S(SFc77_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c77_ECU_baseline_S
  (SFc77_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c77_ECU_baseline_S
  (SFc77_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c77_ECU_baseline_S(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c77_ECU_baseline_S(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c77_set_sim_state_side_effects_c77_ECU_baseline_S
  (SFc77_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c77_ECU_baseline_S(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c77_ECU_baseline_S(SFc77_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c77_update_jit_animation_c77_ECU_baseline_S
  (SFc77_ECU_baseline_SInstanceStruct *chartInstance);
static void c77_do_animation_call_c77_ECU_baseline_S
  (SFc77_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c77_ECU_baseline_S
  (SFc77_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c77_ECU_baseline_S(SFc77_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c77_st);
static void initSimStructsc77_ECU_baseline_S(SFc77_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c77_CONF_DI(SFc77_ECU_baseline_SInstanceStruct *chartInstance);
static void c77_SAFETY_FUNC_NO(SFc77_ECU_baseline_SInstanceStruct *chartInstance);
static void c77_enter_internal_RUN(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c77_b_enter_internal_RUN(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c77_c_enter_internal_RUN(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c77_d_enter_internal_RUN(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c77_enter_atomic_RUN(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c77_broadcast_Timer_c77_ECU_baseline_S
  (SFc77_ECU_baseline_SInstanceStruct *chartInstance);
static int16_T c77_emlrt_marshallIn(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c77_b_AL_TYPE, const char_T *c77_identifier);
static int16_T c77_b_emlrt_marshallIn(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c77_u, const emlrtMsgIdentifier *c77_parentId);
static boolean_T c77_c_emlrt_marshallIn(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c77_b_CONT_TYPE, const char_T *c77_identifier);
static boolean_T c77_d_emlrt_marshallIn(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c77_u, const emlrtMsgIdentifier *c77_parentId);
static real_T c77_e_emlrt_marshallIn(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c77_b_DI_CONF, const char_T *c77_identifier);
static real_T c77_f_emlrt_marshallIn(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c77_u, const emlrtMsgIdentifier *c77_parentId);
static uint8_T c77_g_emlrt_marshallIn(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c77_b_is_active_c77_ECU_baseline_S, const
  char_T *c77_identifier);
static uint8_T c77_h_emlrt_marshallIn(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c77_u, const emlrtMsgIdentifier *c77_parentId);
static uint32_T c77_i_emlrt_marshallIn(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c77_b_is_UPDATE_PARAM, const char_T
  *c77_identifier);
static uint32_T c77_j_emlrt_marshallIn(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c77_u, const emlrtMsgIdentifier *c77_parentId);
static const mxArray *c77_k_emlrt_marshallIn(SFc77_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c77_b_setSimStateSideEffectsInfo, const char_T
  *c77_identifier);
static const mxArray *c77_l_emlrt_marshallIn(SFc77_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c77_u, const emlrtMsgIdentifier *c77_parentId);
static void c77_slStringInitializeDynamicBuffers
  (SFc77_ECU_baseline_SInstanceStruct *chartInstance);
static void c77_init_sf_message_store_memory(SFc77_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c77_chart_data_browse_helper(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c77_ssIdNumber, const mxArray **c77_mxData, uint8_T
  *c77_isValueTooBig);
static int32_T c77__s32_mod__(SFc77_ECU_baseline_SInstanceStruct *chartInstance,
  int32_T c77_b, int32_T c77_c, int32_T c77_EMLOvCount_src_loc, uint32_T
  c77_ssid_src_loc, int32_T c77_offset_src_loc, int32_T c77_length_src_loc);
static void init_dsm_address_info(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c77_ECU_baseline_S(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c77_doSetSimStateSideEffects = 0U;
  chartInstance->c77_setSimStateSideEffectsInfo = NULL;
  chartInstance->c77_is_active_CHECK_PARAM = 0U;
  chartInstance->c77_is_active_UPDATE_AL_TYPE = 0U;
  chartInstance->c77_is_UPDATE_AL_TYPE = c77_IN_NO_ACTIVE_CHILD;
  chartInstance->c77_temporalCounter_i3 = 0U;
  chartInstance->c77_is_active_UPDATE_CONT_TYPE = 0U;
  chartInstance->c77_is_UPDATE_CONT_TYPE = c77_IN_NO_ACTIVE_CHILD;
  chartInstance->c77_temporalCounter_i4 = 0U;
  chartInstance->c77_is_active_UPDATE_EN_PARAM = 0U;
  chartInstance->c77_is_UPDATE_EN_PARAM = c77_IN_NO_ACTIVE_CHILD;
  chartInstance->c77_temporalCounter_i2 = 0U;
  chartInstance->c77_is_active_CONF_DI = 0U;
  chartInstance->c77_is_active_CONF_DI_SAFETY_FUNC = 0U;
  chartInstance->c77_is_active_SAFETY_FUNC = 0U;
  chartInstance->c77_is_SAFETY_FUNC = c77_IN_NO_ACTIVE_CHILD;
  chartInstance->c77_temporalCounter_i5 = 0U;
  chartInstance->c77_temporalCounter_i5 = 0U;
  chartInstance->c77_is_SAFETY_FUNC_NC = c77_IN_NO_ACTIVE_CHILD;
  chartInstance->c77_temporalCounter_i5 = 0U;
  chartInstance->c77_is_SAFETY_FUNC_NO = c77_IN_NO_ACTIVE_CHILD;
  chartInstance->c77_temporalCounter_i5 = 0U;
  chartInstance->c77_is_active_SAFETY_FUNC_OUTPUT = 0U;
  chartInstance->c77_is_SAFETY_FUNC_OUTPUT = c77_IN_NO_ACTIVE_CHILD;
  chartInstance->c77_temporalCounter_i6 = 0U;
  chartInstance->c77_is_active_UPDATE_PARAM = 0U;
  chartInstance->c77_is_UPDATE_PARAM = c77_IN_NO_ACTIVE_CHILD;
  chartInstance->c77_temporalCounter_i1 = 0U;
  chartInstance->c77_is_active_c77_ECU_baseline_S = 0U;
  chartInstance->c77_TYPE = 0;
  chartInstance->c77_DI_DELAY = 0.0;
  chartInstance->c77_SAFETY_OUTPUT = false;
  chartInstance->c77_CONT_TYPE = false;
  chartInstance->c77_EN_SAFETY = 0.0;
  chartInstance->c77_AL_TYPE = 0;
  chartInstance->c77_CONT_CHK = 0;
  chartInstance->c77_DI_CONF = 0.0;
  chartInstance->c77_ACTIVATE = true;
  chartInstance->c77_DEACTIVATE = false;
  chartInstance->c77_TYPE_NONE = 0;
  chartInstance->c77_TYPE_AL = 1;
  chartInstance->c77_TYPE_GT = 2;
  chartInstance->c77_TYPE_PT = 3;
  chartInstance->c77_TYPE_SD = 4;
  chartInstance->c77_TYPE_LL = 5;
  chartInstance->c77_TYPE_LR = 6;
  chartInstance->c77_NO = false;
  chartInstance->c77_NC = true;
  covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 665U, (real_T)
                    chartInstance->c77_TYPE);
  covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 662U,
                    chartInstance->c77_DI_DELAY);
  covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 664U, (real_T)
                    chartInstance->c77_SAFETY_OUTPUT);
  covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 660U, (real_T)
                    chartInstance->c77_CONT_TYPE);
  covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 663U,
                    chartInstance->c77_EN_SAFETY);
  covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 658U, (real_T)
                    chartInstance->c77_AL_TYPE);
  covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 659U, (real_T)
                    chartInstance->c77_CONT_CHK);
  covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 661U,
                    chartInstance->c77_DI_CONF);
  covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 670U, (real_T)
                    chartInstance->c77_ACTIVATE);
  covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 671U, (real_T)
                    chartInstance->c77_DEACTIVATE);
  covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 678U, (real_T)
                    chartInstance->c77_TYPE_NONE);
  covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 674U, (real_T)
                    chartInstance->c77_TYPE_AL);
  covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 675U, (real_T)
                    chartInstance->c77_TYPE_GT);
  covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 679U, (real_T)
                    chartInstance->c77_TYPE_PT);
  covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 680U, (real_T)
                    chartInstance->c77_TYPE_SD);
  covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 676U, (real_T)
                    chartInstance->c77_TYPE_LL);
  covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 677U, (real_T)
                    chartInstance->c77_TYPE_LR);
  covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 673U, (real_T)
                    chartInstance->c77_NO);
  covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 672U, (real_T)
                    chartInstance->c77_NC);
}

static void initialize_params_c77_ECU_baseline_S
  (SFc77_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c77_ECU_baseline_S(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c77_ECU_baseline_S(SFc77_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c77_ECU_baseline_S
  (SFc77_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c77_p_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c77_s_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c77_u_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c77_v_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c77_b_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c77_c_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c77_cb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c77_d_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c77_db_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c77_e_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c77_f_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c77_g_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c77_h_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c77_i_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c77_j_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c77_k_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c77_l_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c77_m_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c77_o_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c77_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c77_q_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c77_r_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c77_t_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c77_y_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c77_b_relationalopEps[2] = { 0, 0 };

  static const int32_T c77_b_relationalopType[2] = { 1, 2 };

  static const int32_T c77_b_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c77_b_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c77_bb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c77_c_relationalopEps[2] = { 0, 0 };

  static const int32_T c77_c_relationalopType[2] = { 0, 0 };

  static const int32_T c77_c_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c77_c_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c77_d_relationalopEps[2] = { 0, 0 };

  static const int32_T c77_d_relationalopType[2] = { 0, 0 };

  static const int32_T c77_d_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c77_d_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c77_e_relationalopEps[2] = { 0, 0 };

  static const int32_T c77_e_relationalopType[2] = { 0, 0 };

  static const int32_T c77_e_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c77_e_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c77_f_relationalopEps[2] = { 0, 0 };

  static const int32_T c77_f_relationalopType[2] = { 0, 0 };

  static const int32_T c77_f_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c77_f_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c77_g_relationalopEps[2] = { 0, 0 };

  static const int32_T c77_g_relationalopType[2] = { 0, 0 };

  static const int32_T c77_g_relopTxtEndIdx[2] = { 11, 27 };

  static const int32_T c77_g_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c77_h_relationalopEps[2] = { 0, 0 };

  static const int32_T c77_h_relationalopType[2] = { 0, 0 };

  static const int32_T c77_h_relopTxtEndIdx[2] = { 12, 28 };

  static const int32_T c77_h_relopTxtStartIdx[2] = { 2, 18 };

  static const int32_T c77_i_relationalopEps[2] = { 0, 0 };

  static const int32_T c77_i_relationalopType[2] = { 1, 2 };

  static const int32_T c77_i_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c77_i_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c77_o_relationalopEps[2] = { 0, -1 };

  static const int32_T c77_o_relationalopType[2] = { 0, 0 };

  static const int32_T c77_o_relopTxtEndIdx[2] = { 20, 39 };

  static const int32_T c77_o_relopTxtStartIdx[2] = { 2, 27 };

  static const int32_T c77_p_relationalopEps[2] = { 0, -1 };

  static const int32_T c77_p_relationalopType[2] = { 0, 0 };

  static const int32_T c77_p_relopTxtEndIdx[2] = { 20, 39 };

  static const int32_T c77_p_relopTxtStartIdx[2] = { 2, 27 };

  static const int32_T c77_relationalopEps[2] = { 0, 0 };

  static const int32_T c77_relationalopType[2] = { 1, 2 };

  static const int32_T c77_relopTxtEndIdx[2] = { 11, 26 };

  static const int32_T c77_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c77_x_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c77_ab_postfixPredicateTree[1] = { 0 };

  static const int32_T c77_ab_relationalopEps[1] = { 0 };

  static const int32_T c77_ab_relationalopType[1] = { 0 };

  static const int32_T c77_ab_relopTxtEndIdx[1] = { 19 };

  static const int32_T c77_ab_relopTxtStartIdx[1] = { 1 };

  static const int32_T c77_bb_relationalopEps[1] = { 0 };

  static const int32_T c77_bb_relationalopType[1] = { 0 };

  static const int32_T c77_bb_relopTxtEndIdx[1] = { 19 };

  static const int32_T c77_bb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c77_eb_postfixPredicateTree[1] = { 0 };

  static const int32_T c77_fb_postfixPredicateTree[1] = { 0 };

  static const int32_T c77_gb_postfixPredicateTree[1] = { 0 };

  static const int32_T c77_hb_postfixPredicateTree[1] = { 0 };

  static const int32_T c77_ib_postfixPredicateTree[1] = { 0 };

  static const int32_T c77_j_relationalopEps[1] = { 0 };

  static const int32_T c77_j_relationalopType[1] = { 0 };

  static const int32_T c77_j_relopTxtEndIdx[1] = { 14 };

  static const int32_T c77_j_relopTxtStartIdx[1] = { 1 };

  static const int32_T c77_jb_postfixPredicateTree[1] = { 0 };

  static const int32_T c77_k_relationalopEps[1] = { -1 };

  static const int32_T c77_k_relationalopType[1] = { 0 };

  static const int32_T c77_k_relopTxtEndIdx[1] = { 24 };

  static const int32_T c77_k_relopTxtStartIdx[1] = { 3 };

  static const int32_T c77_kb_postfixPredicateTree[1] = { 0 };

  static const int32_T c77_l_relationalopEps[1] = { -1 };

  static const int32_T c77_l_relationalopType[1] = { 0 };

  static const int32_T c77_l_relopTxtEndIdx[1] = { 25 };

  static const int32_T c77_l_relopTxtStartIdx[1] = { 4 };

  static const int32_T c77_m_relationalopEps[1] = { -1 };

  static const int32_T c77_m_relationalopType[1] = { 0 };

  static const int32_T c77_m_relopTxtEndIdx[1] = { 24 };

  static const int32_T c77_m_relopTxtStartIdx[1] = { 3 };

  static const int32_T c77_n_postfixPredicateTree[1] = { 0 };

  static const int32_T c77_n_relationalopEps[1] = { -1 };

  static const int32_T c77_n_relationalopType[1] = { 0 };

  static const int32_T c77_n_relopTxtEndIdx[1] = { 25 };

  static const int32_T c77_n_relopTxtStartIdx[1] = { 4 };

  static const int32_T c77_q_relationalopEps[1] = { -1 };

  static const int32_T c77_q_relationalopType[1] = { 0 };

  static const int32_T c77_q_relopTxtEndIdx[1] = { 14 };

  static const int32_T c77_q_relopTxtStartIdx[1] = { 2 };

  static const int32_T c77_r_relationalopEps[1] = { -1 };

  static const int32_T c77_r_relationalopType[1] = { 0 };

  static const int32_T c77_r_relopTxtEndIdx[1] = { 15 };

  static const int32_T c77_r_relopTxtStartIdx[1] = { 3 };

  static const int32_T c77_s_relationalopEps[1] = { -1 };

  static const int32_T c77_s_relationalopType[1] = { 0 };

  static const int32_T c77_s_relopTxtEndIdx[1] = { 14 };

  static const int32_T c77_s_relopTxtStartIdx[1] = { 2 };

  static const int32_T c77_t_relationalopEps[1] = { -1 };

  static const int32_T c77_t_relationalopType[1] = { 0 };

  static const int32_T c77_t_relopTxtEndIdx[1] = { 15 };

  static const int32_T c77_t_relopTxtStartIdx[1] = { 3 };

  static const int32_T c77_u_relationalopEps[1] = { 0 };

  static const int32_T c77_u_relationalopType[1] = { 1 };

  static const int32_T c77_u_relopTxtEndIdx[1] = { 22 };

  static const int32_T c77_u_relopTxtStartIdx[1] = { 2 };

  static const int32_T c77_v_relationalopEps[1] = { 0 };

  static const int32_T c77_v_relationalopType[1] = { 0 };

  static const int32_T c77_v_relopTxtEndIdx[1] = { 19 };

  static const int32_T c77_v_relopTxtStartIdx[1] = { 1 };

  static const int32_T c77_w_postfixPredicateTree[1] = { 0 };

  static const int32_T c77_w_relationalopEps[1] = { 0 };

  static const int32_T c77_w_relationalopType[1] = { 0 };

  static const int32_T c77_w_relopTxtEndIdx[1] = { 19 };

  static const int32_T c77_w_relopTxtStartIdx[1] = { 1 };

  static const int32_T c77_x_relationalopEps[1] = { 0 };

  static const int32_T c77_x_relationalopType[1] = { 0 };

  static const int32_T c77_x_relopTxtEndIdx[1] = { 19 };

  static const int32_T c77_x_relopTxtStartIdx[1] = { 1 };

  static const int32_T c77_y_relationalopEps[1] = { 0 };

  static const int32_T c77_y_relationalopType[1] = { 0 };

  static const int32_T c77_y_relopTxtEndIdx[1] = { 19 };

  static const int32_T c77_y_relopTxtStartIdx[1] = { 1 };

  static const uint32_T c77_b_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c77_b_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c77_c_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c77_c_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c77_cb_transitionTxtEndIdx[2] = { 29U, 30U };

  static const uint32_T c77_cb_transitionTxtStartIdx[2] = { 24U, 0U };

  static const uint32_T c77_d_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c77_d_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c77_db_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c77_db_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c77_e_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c77_e_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c77_f_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c77_f_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c77_g_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c77_g_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c77_h_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c77_h_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c77_i_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c77_i_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c77_j_transitionTxtEndIdx[2] = { 11U, 27U };

  static const uint32_T c77_j_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c77_k_transitionTxtEndIdx[2] = { 12U, 28U };

  static const uint32_T c77_k_transitionTxtStartIdx[2] = { 2U, 18U };

  static const uint32_T c77_l_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c77_l_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c77_m_transitionTxtEndIdx[2] = { 11U, 26U };

  static const uint32_T c77_m_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c77_o_transitionTxtEndIdx[2] = { 24U, 45U };

  static const uint32_T c77_o_transitionTxtStartIdx[2] = { 3U, 30U };

  static const uint32_T c77_p_transitionTxtEndIdx[2] = { 25U, 46U };

  static const uint32_T c77_p_transitionTxtStartIdx[2] = { 4U, 31U };

  static const uint32_T c77_q_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c77_q_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c77_r_transitionTxtEndIdx[2] = { 24U, 45U };

  static const uint32_T c77_r_transitionTxtStartIdx[2] = { 3U, 30U };

  static const uint32_T c77_s_transitionTxtEndIdx[2] = { 25U, 46U };

  static const uint32_T c77_s_transitionTxtStartIdx[2] = { 4U, 31U };

  static const uint32_T c77_t_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c77_t_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c77_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c77_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c77_u_transitionTxtEndIdx[2] = { 20U, 39U };

  static const uint32_T c77_u_transitionTxtStartIdx[2] = { 2U, 27U };

  static const uint32_T c77_v_transitionTxtEndIdx[2] = { 20U, 39U };

  static const uint32_T c77_v_transitionTxtStartIdx[2] = { 2U, 27U };

  static const uint32_T c77_y_transitionTxtEndIdx[2] = { 29U, 30U };

  static const uint32_T c77_y_transitionTxtStartIdx[2] = { 24U, 0U };

  static const uint32_T c77_ab_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c77_ab_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c77_bb_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c77_bb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c77_eb_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c77_eb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c77_fb_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c77_fb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c77_gb_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c77_gb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c77_hb_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c77_hb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c77_ib_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c77_ib_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c77_jb_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c77_jb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c77_kb_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c77_kb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c77_n_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c77_n_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c77_saturationTxtEndIdx[1] = { 19U };

  static const uint32_T c77_saturationTxtStartIdx[1] = { 17U };

  static const uint32_T c77_w_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c77_w_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c77_x_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c77_x_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c77_b_decisionTxtEndIdx = 0U;
  static const uint32_T c77_b_decisionTxtStartIdx = 0U;
  static const uint32_T c77_c_decisionTxtEndIdx = 0U;
  static const uint32_T c77_c_decisionTxtStartIdx = 0U;
  static const uint32_T c77_d_decisionTxtEndIdx = 0U;
  static const uint32_T c77_d_decisionTxtStartIdx = 0U;
  static const uint32_T c77_decisionTxtEndIdx = 0U;
  static const uint32_T c77_decisionTxtStartIdx = 0U;
  static const uint32_T c77_e_decisionTxtEndIdx = 0U;
  static const uint32_T c77_e_decisionTxtStartIdx = 0U;
  static const uint32_T c77_f_decisionTxtEndIdx = 0U;
  static const uint32_T c77_f_decisionTxtStartIdx = 0U;
  static const uint32_T c77_g_decisionTxtEndIdx = 0U;
  static const uint32_T c77_g_decisionTxtStartIdx = 0U;
  static const uint32_T c77_h_decisionTxtEndIdx = 0U;
  static const uint32_T c77_h_decisionTxtStartIdx = 0U;
  static const uint32_T c77_i_decisionTxtEndIdx = 0U;
  static const uint32_T c77_i_decisionTxtStartIdx = 0U;
  static const uint32_T c77_j_decisionTxtEndIdx = 0U;
  static const uint32_T c77_j_decisionTxtStartIdx = 0U;
  static const uint32_T c77_k_decisionTxtEndIdx = 0U;
  static const uint32_T c77_k_decisionTxtStartIdx = 0U;
  static const uint32_T c77_l_decisionTxtEndIdx = 0U;
  static const uint32_T c77_l_decisionTxtStartIdx = 0U;
  static const uint32_T c77_m_decisionTxtEndIdx = 0U;
  static const uint32_T c77_m_decisionTxtStartIdx = 0U;
  static const uint32_T c77_n_decisionTxtEndIdx = 0U;
  static const uint32_T c77_n_decisionTxtStartIdx = 0U;
  static const uint32_T c77_o_decisionTxtEndIdx = 0U;
  static const uint32_T c77_o_decisionTxtStartIdx = 0U;
  static const uint32_T c77_p_decisionTxtEndIdx = 0U;
  static const uint32_T c77_p_decisionTxtStartIdx = 0U;
  static const uint32_T c77_q_decisionTxtEndIdx = 0U;
  static const uint32_T c77_q_decisionTxtStartIdx = 0U;
  static const uint32_T c77_r_decisionTxtEndIdx = 0U;
  static const uint32_T c77_r_decisionTxtStartIdx = 0U;
  static const uint32_T c77_s_decisionTxtEndIdx = 0U;
  static const uint32_T c77_s_decisionTxtStartIdx = 0U;
  static const uint32_T c77_t_decisionTxtEndIdx = 0U;
  static const uint32_T c77_t_decisionTxtStartIdx = 0U;
  static const uint32_T c77_u_decisionTxtEndIdx = 0U;
  static const uint32_T c77_u_decisionTxtStartIdx = 0U;
  static const uint32_T c77_v_decisionTxtEndIdx = 0U;
  static const uint32_T c77_v_decisionTxtStartIdx = 0U;
  static const uint32_T c77_w_decisionTxtEndIdx = 0U;
  static const uint32_T c77_w_decisionTxtStartIdx = 0U;
  static const uint32_T c77_x_decisionTxtEndIdx = 0U;
  static const uint32_T c77_x_decisionTxtStartIdx = 0U;
  static const uint32_T c77_y_decisionTxtEndIdx = 0U;
  static const uint32_T c77_y_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c77_chart_data_browse_helper);
  chartInstance->c77_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c77_RuntimeVar,
    &chartInstance->c77_IsDebuggerActive,
    &chartInstance->c77_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c77_mlFcnLineNumber, &chartInstance->c77_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c77_covrtInstance, 25U, 1U,
    109U, 1980U);
  covrtChartInitFcn(chartInstance->c77_covrtInstance, 3U, false, false, false);
  covrtStateInitFcn(chartInstance->c77_covrtInstance, 0U, 3U, false, false,
                    false, 0U, &c77_decisionTxtStartIdx, &c77_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c77_covrtInstance, 1U, 1U, false, false,
                    false, 0U, &c77_b_decisionTxtStartIdx,
                    &c77_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c77_covrtInstance, 2U, 0U, false, false,
                    false, 0U, &c77_c_decisionTxtStartIdx,
                    &c77_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c77_covrtInstance, 3U, 1U, false, false,
                    false, 0U, &c77_d_decisionTxtStartIdx,
                    &c77_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c77_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c77_e_decisionTxtStartIdx,
                    &c77_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c77_covrtInstance, 5U, 1U, false, false,
                    false, 0U, &c77_f_decisionTxtStartIdx,
                    &c77_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c77_covrtInstance, 6U, 0U, false, false,
                    false, 0U, &c77_g_decisionTxtStartIdx,
                    &c77_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c77_covrtInstance, 7U, 1U, false, false,
                    false, 0U, &c77_h_decisionTxtStartIdx,
                    &c77_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c77_covrtInstance, 8U, 2U, false, false,
                    false, 0U, &c77_i_decisionTxtStartIdx,
                    &c77_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c77_covrtInstance, 9U, 5U, true, false, false,
                    0U, &c77_j_decisionTxtStartIdx, &c77_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c77_covrtInstance, 10U, 0U, false, false,
                    false, 0U, &c77_k_decisionTxtStartIdx,
                    &c77_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c77_covrtInstance, 11U, 0U, false, false,
                    false, 0U, &c77_l_decisionTxtStartIdx,
                    &c77_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c77_covrtInstance, 12U, 0U, false, false,
                    false, 0U, &c77_m_decisionTxtStartIdx,
                    &c77_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c77_covrtInstance, 13U, 3U, true, true, false,
                    0U, &c77_n_decisionTxtStartIdx, &c77_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c77_covrtInstance, 14U, 0U, false, false,
                    false, 0U, &c77_o_decisionTxtStartIdx,
                    &c77_o_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c77_covrtInstance, 15U, 0U, false, false,
                    false, 0U, &c77_p_decisionTxtStartIdx,
                    &c77_p_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c77_covrtInstance, 16U, 0U, false, false,
                    false, 0U, &c77_q_decisionTxtStartIdx,
                    &c77_q_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c77_covrtInstance, 17U, 3U, true, true, false,
                    0U, &c77_r_decisionTxtStartIdx, &c77_r_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c77_covrtInstance, 18U, 0U, false, false,
                    false, 0U, &c77_s_decisionTxtStartIdx,
                    &c77_s_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c77_covrtInstance, 19U, 0U, false, false,
                    false, 0U, &c77_t_decisionTxtStartIdx,
                    &c77_t_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c77_covrtInstance, 20U, 0U, false, false,
                    false, 0U, &c77_u_decisionTxtStartIdx,
                    &c77_u_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c77_covrtInstance, 21U, 1U, false, false,
                    false, 0U, &c77_v_decisionTxtStartIdx,
                    &c77_v_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c77_covrtInstance, 22U, 0U, false, false,
                    false, 0U, &c77_w_decisionTxtStartIdx,
                    &c77_w_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c77_covrtInstance, 23U, 1U, false, false,
                    false, 0U, &c77_x_decisionTxtStartIdx,
                    &c77_x_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c77_covrtInstance, 24U, 0U, false, false,
                    false, 0U, &c77_y_decisionTxtStartIdx,
                    &c77_y_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 96U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 95U, 2,
                    c77_transitionTxtStartIdx, c77_transitionTxtEndIdx, 3U,
                    c77_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 97U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 99U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 98U, 2,
                    c77_b_transitionTxtStartIdx, c77_b_transitionTxtEndIdx, 3U,
                    c77_b_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 6U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 7U, 2,
                    c77_c_transitionTxtStartIdx, c77_c_transitionTxtEndIdx, 3U,
                    c77_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c77_covrtInstance, 7U, 2,
    c77_relopTxtStartIdx, c77_relopTxtEndIdx, c77_relationalopEps,
    c77_relationalopType);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 4U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 5U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 9U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 8U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 100U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 102U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 101U, 2,
                    c77_d_transitionTxtStartIdx, c77_d_transitionTxtEndIdx, 3U,
                    c77_d_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 10U, 2,
                    c77_e_transitionTxtStartIdx, c77_e_transitionTxtEndIdx, 3U,
                    c77_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c77_covrtInstance, 10U, 2,
    c77_b_relopTxtStartIdx, c77_b_relopTxtEndIdx, c77_b_relationalopEps,
    c77_b_relationalopType);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 2U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 12U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 13U, 2,
                    c77_f_transitionTxtStartIdx, c77_f_transitionTxtEndIdx, 3U,
                    c77_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c77_covrtInstance, 13U, 2,
    c77_c_relopTxtStartIdx, c77_c_relopTxtEndIdx, c77_c_relationalopEps,
    c77_c_relationalopType);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 14U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 28U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 15U, 2,
                    c77_g_transitionTxtStartIdx, c77_g_transitionTxtEndIdx, 3U,
                    c77_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c77_covrtInstance, 15U, 2,
    c77_d_relopTxtStartIdx, c77_d_relopTxtEndIdx, c77_d_relationalopEps,
    c77_d_relationalopType);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 16U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 29U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 17U, 2,
                    c77_h_transitionTxtStartIdx, c77_h_transitionTxtEndIdx, 3U,
                    c77_h_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c77_covrtInstance, 17U, 2,
    c77_e_relopTxtStartIdx, c77_e_relopTxtEndIdx, c77_e_relationalopEps,
    c77_e_relationalopType);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 18U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 30U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 19U, 2,
                    c77_i_transitionTxtStartIdx, c77_i_transitionTxtEndIdx, 3U,
                    c77_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c77_covrtInstance, 19U, 2,
    c77_f_relopTxtStartIdx, c77_f_relopTxtEndIdx, c77_f_relationalopEps,
    c77_f_relationalopType);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 20U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 31U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 21U, 2,
                    c77_j_transitionTxtStartIdx, c77_j_transitionTxtEndIdx, 3U,
                    c77_j_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c77_covrtInstance, 21U, 2,
    c77_g_relopTxtStartIdx, c77_g_relopTxtEndIdx, c77_g_relationalopEps,
    c77_g_relationalopType);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 22U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 32U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 23U, 2,
                    c77_k_transitionTxtStartIdx, c77_k_transitionTxtEndIdx, 3U,
                    c77_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c77_covrtInstance, 23U, 2,
    c77_h_relopTxtStartIdx, c77_h_relopTxtEndIdx, c77_h_relationalopEps,
    c77_h_relationalopType);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 24U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 33U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 25U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 26U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 39U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 38U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 37U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 36U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 35U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 34U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 27U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 103U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 105U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 104U, 2,
                    c77_l_transitionTxtStartIdx, c77_l_transitionTxtEndIdx, 3U,
                    c77_l_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 43U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 44U, 2,
                    c77_m_transitionTxtStartIdx, c77_m_transitionTxtEndIdx, 3U,
                    c77_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c77_covrtInstance, 44U, 2,
    c77_i_relopTxtStartIdx, c77_i_relopTxtEndIdx, c77_i_relationalopEps,
    c77_i_relationalopType);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 45U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 11U, 0, NULL, NULL, 0U,
                    NULL);
  covrtSaturationInitFcn(chartInstance->c77_covrtInstance, 5U, 11U, 1U,
    c77_saturationTxtStartIdx, c77_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 40U, 1,
                    c77_n_transitionTxtStartIdx, c77_n_transitionTxtEndIdx, 1U,
                    c77_n_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c77_covrtInstance, 40U, 1,
    c77_j_relopTxtStartIdx, c77_j_relopTxtEndIdx, c77_j_relationalopEps,
    c77_j_relationalopType);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 41U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 42U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 46U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 47U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 48U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 3U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 49U, 2,
                    c77_o_transitionTxtStartIdx, c77_o_transitionTxtEndIdx, 3U,
                    c77_o_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c77_covrtInstance, 49U, 1,
    c77_k_relopTxtStartIdx, c77_k_relopTxtEndIdx, c77_k_relationalopEps,
    c77_k_relationalopType);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 50U, 2,
                    c77_p_transitionTxtStartIdx, c77_p_transitionTxtEndIdx, 4U,
                    c77_p_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c77_covrtInstance, 50U, 1,
    c77_l_relopTxtStartIdx, c77_l_relopTxtEndIdx, c77_l_relationalopEps,
    c77_l_relationalopType);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 94U, 2,
                    c77_q_transitionTxtStartIdx, c77_q_transitionTxtEndIdx, 3U,
                    c77_q_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 62U, 2,
                    c77_r_transitionTxtStartIdx, c77_r_transitionTxtEndIdx, 3U,
                    c77_r_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c77_covrtInstance, 62U, 1,
    c77_m_relopTxtStartIdx, c77_m_relopTxtEndIdx, c77_m_relationalopEps,
    c77_m_relationalopType);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 59U, 2,
                    c77_s_transitionTxtStartIdx, c77_s_transitionTxtEndIdx, 4U,
                    c77_s_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c77_covrtInstance, 59U, 1,
    c77_n_relopTxtStartIdx, c77_n_relopTxtEndIdx, c77_n_relationalopEps,
    c77_n_relationalopType);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 93U, 2,
                    c77_t_transitionTxtStartIdx, c77_t_transitionTxtEndIdx, 3U,
                    c77_t_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 51U, 2,
                    c77_u_transitionTxtStartIdx, c77_u_transitionTxtEndIdx, 4U,
                    c77_u_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c77_covrtInstance, 51U, 2,
    c77_o_relopTxtStartIdx, c77_o_relopTxtEndIdx, c77_o_relationalopEps,
    c77_o_relationalopType);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 56U, 2,
                    c77_v_transitionTxtStartIdx, c77_v_transitionTxtEndIdx, 4U,
                    c77_v_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c77_covrtInstance, 56U, 2,
    c77_p_relopTxtStartIdx, c77_p_relopTxtEndIdx, c77_p_relationalopEps,
    c77_p_relationalopType);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 52U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 53U, 1,
                    c77_w_transitionTxtStartIdx, c77_w_transitionTxtEndIdx, 1U,
                    c77_w_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c77_covrtInstance, 53U, 1,
    c77_q_relopTxtStartIdx, c77_q_relopTxtEndIdx, c77_q_relationalopEps,
    c77_q_relationalopType);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 54U, 1,
                    c77_x_transitionTxtStartIdx, c77_x_transitionTxtEndIdx, 2U,
                    c77_x_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c77_covrtInstance, 54U, 1,
    c77_r_relopTxtStartIdx, c77_r_relopTxtEndIdx, c77_r_relationalopEps,
    c77_r_relationalopType);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 55U, 2,
                    c77_y_transitionTxtStartIdx, c77_y_transitionTxtEndIdx, 3U,
                    c77_y_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 57U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 60U, 1,
                    c77_ab_transitionTxtStartIdx, c77_ab_transitionTxtEndIdx, 1U,
                    c77_ab_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c77_covrtInstance, 60U, 1,
    c77_s_relopTxtStartIdx, c77_s_relopTxtEndIdx, c77_s_relationalopEps,
    c77_s_relationalopType);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 58U, 1,
                    c77_bb_transitionTxtStartIdx, c77_bb_transitionTxtEndIdx, 2U,
                    c77_bb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c77_covrtInstance, 58U, 1,
    c77_t_relopTxtStartIdx, c77_t_relopTxtEndIdx, c77_t_relationalopEps,
    c77_t_relationalopType);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 61U, 2,
                    c77_cb_transitionTxtStartIdx, c77_cb_transitionTxtEndIdx, 3U,
                    c77_cb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 106U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 108U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 107U, 2,
                    c77_db_transitionTxtStartIdx, c77_db_transitionTxtEndIdx, 3U,
                    c77_db_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 63U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 64U, 1,
                    c77_eb_transitionTxtStartIdx, c77_eb_transitionTxtEndIdx, 1U,
                    c77_eb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c77_covrtInstance, 64U, 1,
    c77_u_relopTxtStartIdx, c77_u_relopTxtEndIdx, c77_u_relationalopEps,
    c77_u_relationalopType);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 65U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 66U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 67U, 1,
                    c77_fb_transitionTxtStartIdx, c77_fb_transitionTxtEndIdx, 1U,
                    c77_fb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c77_covrtInstance, 67U, 1,
    c77_v_relopTxtStartIdx, c77_v_relopTxtEndIdx, c77_v_relationalopEps,
    c77_v_relationalopType);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 68U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 81U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 69U, 1,
                    c77_gb_transitionTxtStartIdx, c77_gb_transitionTxtEndIdx, 1U,
                    c77_gb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c77_covrtInstance, 69U, 1,
    c77_w_relopTxtStartIdx, c77_w_relopTxtEndIdx, c77_w_relationalopEps,
    c77_w_relationalopType);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 70U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 82U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 71U, 1,
                    c77_hb_transitionTxtStartIdx, c77_hb_transitionTxtEndIdx, 1U,
                    c77_hb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c77_covrtInstance, 71U, 1,
    c77_x_relopTxtStartIdx, c77_x_relopTxtEndIdx, c77_x_relationalopEps,
    c77_x_relationalopType);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 72U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 83U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 73U, 1,
                    c77_ib_transitionTxtStartIdx, c77_ib_transitionTxtEndIdx, 1U,
                    c77_ib_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c77_covrtInstance, 73U, 1,
    c77_y_relopTxtStartIdx, c77_y_relopTxtEndIdx, c77_y_relationalopEps,
    c77_y_relationalopType);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 74U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 84U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 75U, 1,
                    c77_jb_transitionTxtStartIdx, c77_jb_transitionTxtEndIdx, 1U,
                    c77_jb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c77_covrtInstance, 75U, 1,
    c77_ab_relopTxtStartIdx, c77_ab_relopTxtEndIdx, c77_ab_relationalopEps,
    c77_ab_relationalopType);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 76U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 85U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 77U, 1,
                    c77_kb_transitionTxtStartIdx, c77_kb_transitionTxtEndIdx, 1U,
                    c77_kb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c77_covrtInstance, 77U, 1,
    c77_bb_relopTxtStartIdx, c77_bb_relopTxtEndIdx, c77_bb_relationalopEps,
    c77_bb_relationalopType);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 78U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 86U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 79U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 92U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 91U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 90U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 89U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 88U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 87U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c77_covrtInstance, 80U, 0, NULL, NULL, 0U,
                    NULL);
}

static void mdl_cleanup_runtime_resources_c77_ECU_baseline_S
  (SFc77_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c77_RuntimeVar);
  sf_mex_destroy(&chartInstance->c77_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c77_covrtInstance);
}

static void enable_c77_ECU_baseline_S(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c77_ECU_baseline_S(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c77_set_sim_state_side_effects_c77_ECU_baseline_S
  (SFc77_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c77_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c77_is_SAFETY_FUNC == c77_b_IN_DELAY) && (sf_mex_sub
         (chartInstance->c77_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 5) == 0.0)) {
      chartInstance->c77_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c77_is_SAFETY_FUNC == c77_IN_DELAY1) && (sf_mex_sub
         (chartInstance->c77_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 6) == 0.0)) {
      chartInstance->c77_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c77_is_SAFETY_FUNC_NC == c77_c_IN_DELAY) && (sf_mex_sub
         (chartInstance->c77_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 10) == 0.0)) {
      chartInstance->c77_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c77_is_SAFETY_FUNC_NO == c77_c_IN_DELAY) && (sf_mex_sub
         (chartInstance->c77_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 14) == 0.0)) {
      chartInstance->c77_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c77_is_SAFETY_FUNC_OUTPUT == c77_IN_RUN) && (sf_mex_sub
         (chartInstance->c77_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 17) == 0.0)) {
      chartInstance->c77_temporalCounter_i6 = 0U;
    }

    if ((chartInstance->c77_is_UPDATE_EN_PARAM == c77_IN_RUN) && (sf_mex_sub
         (chartInstance->c77_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 20) == 0.0)) {
      chartInstance->c77_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c77_is_UPDATE_AL_TYPE == c77_IN_RUN) && (sf_mex_sub
         (chartInstance->c77_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 22) == 0.0)) {
      chartInstance->c77_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c77_is_UPDATE_CONT_TYPE == c77_IN_RUN) && (sf_mex_sub
         (chartInstance->c77_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 24) == 0.0)) {
      chartInstance->c77_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c77_is_UPDATE_PARAM == c77_IN_RUN) && (sf_mex_sub
         (chartInstance->c77_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 26) == 0.0)) {
      chartInstance->c77_temporalCounter_i1 = 0U;
    }

    chartInstance->c77_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c77_ECU_baseline_S(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c77_i;
  c77_set_sim_state_side_effects_c77_ECU_baseline_S(chartInstance);
  chartInstance->c77_JITTransitionAnimation[0] = 0U;
  chartInstance->c77_JITTransitionAnimation[1] = 0U;
  chartInstance->c77_JITTransitionAnimation[2] = 0U;
  chartInstance->c77_JITTransitionAnimation[3] = 0U;
  chartInstance->c77_JITTransitionAnimation[4] = 0U;
  chartInstance->c77_JITTransitionAnimation[5] = 0U;
  chartInstance->c77_JITTransitionAnimation[6] = 0U;
  chartInstance->c77_JITTransitionAnimation[7] = 0U;
  chartInstance->c77_JITTransitionAnimation[8] = 0U;
  chartInstance->c77_JITTransitionAnimation[9] = 0U;
  chartInstance->c77_JITTransitionAnimation[10] = 0U;
  chartInstance->c77_JITTransitionAnimation[11] = 0U;
  chartInstance->c77_JITTransitionAnimation[12] = 0U;
  chartInstance->c77_JITTransitionAnimation[13] = 0U;
  chartInstance->c77_JITTransitionAnimation[14] = 0U;
  chartInstance->c77_JITTransitionAnimation[15] = 0U;
  chartInstance->c77_JITTransitionAnimation[16] = 0U;
  chartInstance->c77_JITTransitionAnimation[17] = 0U;
  chartInstance->c77_JITTransitionAnimation[18] = 0U;
  chartInstance->c77_JITTransitionAnimation[19] = 0U;
  chartInstance->c77_JITTransitionAnimation[20] = 0U;
  chartInstance->c77_JITTransitionAnimation[21] = 0U;
  chartInstance->c77_JITTransitionAnimation[22] = 0U;
  chartInstance->c77_JITTransitionAnimation[23] = 0U;
  chartInstance->c77_JITTransitionAnimation[24] = 0U;
  chartInstance->c77_JITTransitionAnimation[25] = 0U;
  chartInstance->c77_JITTransitionAnimation[26] = 0U;
  chartInstance->c77_JITTransitionAnimation[27] = 0U;
  chartInstance->c77_JITTransitionAnimation[28] = 0U;
  chartInstance->c77_JITTransitionAnimation[29] = 0U;
  chartInstance->c77_JITTransitionAnimation[30] = 0U;
  chartInstance->c77_JITTransitionAnimation[31] = 0U;
  chartInstance->c77_JITTransitionAnimation[32] = 0U;
  chartInstance->c77_JITTransitionAnimation[33] = 0U;
  chartInstance->c77_JITTransitionAnimation[34] = 0U;
  chartInstance->c77_JITTransitionAnimation[35] = 0U;
  chartInstance->c77_JITTransitionAnimation[36] = 0U;
  chartInstance->c77_JITTransitionAnimation[37] = 0U;
  chartInstance->c77_JITTransitionAnimation[38] = 0U;
  chartInstance->c77_JITTransitionAnimation[39] = 0U;
  chartInstance->c77_JITTransitionAnimation[40] = 0U;
  chartInstance->c77_JITTransitionAnimation[41] = 0U;
  chartInstance->c77_JITTransitionAnimation[42] = 0U;
  chartInstance->c77_JITTransitionAnimation[43] = 0U;
  chartInstance->c77_JITTransitionAnimation[44] = 0U;
  chartInstance->c77_JITTransitionAnimation[45] = 0U;
  chartInstance->c77_JITTransitionAnimation[46] = 0U;
  chartInstance->c77_JITTransitionAnimation[47] = 0U;
  chartInstance->c77_JITTransitionAnimation[48] = 0U;
  chartInstance->c77_JITTransitionAnimation[49] = 0U;
  chartInstance->c77_JITTransitionAnimation[50] = 0U;
  chartInstance->c77_JITTransitionAnimation[51] = 0U;
  chartInstance->c77_JITTransitionAnimation[52] = 0U;
  chartInstance->c77_JITTransitionAnimation[53] = 0U;
  chartInstance->c77_JITTransitionAnimation[54] = 0U;
  chartInstance->c77_JITTransitionAnimation[55] = 0U;
  chartInstance->c77_JITTransitionAnimation[56] = 0U;
  chartInstance->c77_JITTransitionAnimation[57] = 0U;
  chartInstance->c77_JITTransitionAnimation[58] = 0U;
  chartInstance->c77_JITTransitionAnimation[59] = 0U;
  chartInstance->c77_JITTransitionAnimation[60] = 0U;
  chartInstance->c77_JITTransitionAnimation[61] = 0U;
  chartInstance->c77_JITTransitionAnimation[62] = 0U;
  chartInstance->c77_JITTransitionAnimation[63] = 0U;
  chartInstance->c77_JITTransitionAnimation[64] = 0U;
  chartInstance->c77_JITTransitionAnimation[65] = 0U;
  chartInstance->c77_JITTransitionAnimation[66] = 0U;
  chartInstance->c77_JITTransitionAnimation[67] = 0U;
  chartInstance->c77_JITTransitionAnimation[68] = 0U;
  chartInstance->c77_JITTransitionAnimation[69] = 0U;
  chartInstance->c77_JITTransitionAnimation[70] = 0U;
  chartInstance->c77_JITTransitionAnimation[71] = 0U;
  chartInstance->c77_JITTransitionAnimation[72] = 0U;
  chartInstance->c77_JITTransitionAnimation[73] = 0U;
  chartInstance->c77_JITTransitionAnimation[74] = 0U;
  chartInstance->c77_JITTransitionAnimation[75] = 0U;
  chartInstance->c77_JITTransitionAnimation[76] = 0U;
  chartInstance->c77_JITTransitionAnimation[77] = 0U;
  chartInstance->c77_JITTransitionAnimation[78] = 0U;
  chartInstance->c77_JITTransitionAnimation[79] = 0U;
  chartInstance->c77_JITTransitionAnimation[80] = 0U;
  chartInstance->c77_JITTransitionAnimation[81] = 0U;
  chartInstance->c77_JITTransitionAnimation[82] = 0U;
  chartInstance->c77_JITTransitionAnimation[83] = 0U;
  chartInstance->c77_JITTransitionAnimation[84] = 0U;
  chartInstance->c77_JITTransitionAnimation[85] = 0U;
  chartInstance->c77_JITTransitionAnimation[86] = 0U;
  chartInstance->c77_JITTransitionAnimation[87] = 0U;
  chartInstance->c77_JITTransitionAnimation[88] = 0U;
  chartInstance->c77_JITTransitionAnimation[89] = 0U;
  chartInstance->c77_JITTransitionAnimation[90] = 0U;
  chartInstance->c77_JITTransitionAnimation[91] = 0U;
  chartInstance->c77_JITTransitionAnimation[92] = 0U;
  chartInstance->c77_JITTransitionAnimation[93] = 0U;
  chartInstance->c77_JITTransitionAnimation[94] = 0U;
  chartInstance->c77_JITTransitionAnimation[95] = 0U;
  chartInstance->c77_JITTransitionAnimation[96] = 0U;
  chartInstance->c77_JITTransitionAnimation[97] = 0U;
  chartInstance->c77_JITTransitionAnimation[98] = 0U;
  chartInstance->c77_JITTransitionAnimation[99] = 0U;
  chartInstance->c77_JITTransitionAnimation[100] = 0U;
  chartInstance->c77_JITTransitionAnimation[101] = 0U;
  chartInstance->c77_JITTransitionAnimation[102] = 0U;
  chartInstance->c77_JITTransitionAnimation[103] = 0U;
  chartInstance->c77_JITTransitionAnimation[104] = 0U;
  chartInstance->c77_JITTransitionAnimation[105] = 0U;
  chartInstance->c77_JITTransitionAnimation[106] = 0U;
  chartInstance->c77_JITTransitionAnimation[107] = 0U;
  chartInstance->c77_JITTransitionAnimation[108] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  for (c77_i = 0; c77_i < 6; c77_i++) {
    covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 669U, (real_T)
                      (*chartInstance->c77_IN_INDEX)[c77_i]);
  }

  covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 668U, (real_T)
                    *chartInstance->c77_IN_DI);
  covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 667U,
                    *chartInstance->c77_IN_DELAY);
  covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 666U, (real_T)
                    *chartInstance->c77_IN_TYPE);
  if (chartInstance->c77_temporalCounter_i1 < 1U) {
    chartInstance->c77_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c77_temporalCounter_i1 + 1U);
  }

  if (chartInstance->c77_temporalCounter_i2 < 1U) {
    chartInstance->c77_temporalCounter_i2 = (uint8_T)((uint32_T)
      chartInstance->c77_temporalCounter_i2 + 1U);
  }

  if (chartInstance->c77_temporalCounter_i3 < 1U) {
    chartInstance->c77_temporalCounter_i3 = (uint8_T)((uint32_T)
      chartInstance->c77_temporalCounter_i3 + 1U);
  }

  if (chartInstance->c77_temporalCounter_i4 < 1U) {
    chartInstance->c77_temporalCounter_i4 = (uint8_T)((uint32_T)
      chartInstance->c77_temporalCounter_i4 + 1U);
  }

  if (chartInstance->c77_temporalCounter_i5 < MAX_uint32_T) {
    chartInstance->c77_temporalCounter_i5++;
  }

  if (chartInstance->c77_temporalCounter_i6 < 1U) {
    chartInstance->c77_temporalCounter_i6 = (uint8_T)((uint32_T)
      chartInstance->c77_temporalCounter_i6 + 1U);
  }

  c77_broadcast_Timer_c77_ECU_baseline_S(chartInstance);
  c77_update_jit_animation_c77_ECU_baseline_S(chartInstance);
  c77_do_animation_call_c77_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c77_ECU_baseline_S(SFc77_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c77_update_jit_animation_c77_ECU_baseline_S
  (SFc77_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c77_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c77_is_active_CONF_DI == 1U);
  chartInstance->c77_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c77_is_active_CHECK_PARAM == 1U);
  chartInstance->c77_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c77_is_active_CONF_DI_SAFETY_FUNC == 1U);
  chartInstance->c77_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c77_is_active_UPDATE_PARAM == 1U);
  chartInstance->c77_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c77_is_UPDATE_PARAM == c77_IN_RUN);
  chartInstance->c77_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c77_is_active_UPDATE_AL_TYPE == 1U);
  chartInstance->c77_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c77_is_active_UPDATE_EN_PARAM == 1U);
  chartInstance->c77_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c77_is_active_SAFETY_FUNC == 1U);
  chartInstance->c77_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c77_is_SAFETY_FUNC == c77_IN_INIT);
  chartInstance->c77_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c77_is_active_UPDATE_CONT_TYPE == 1U);
  chartInstance->c77_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c77_is_SAFETY_FUNC == c77_IN_SAFETY_FUNC_NO);
  chartInstance->c77_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c77_is_SAFETY_FUNC_NO == c77_IN_WAIT);
  chartInstance->c77_JITStateAnimation[12U] = (uint8_T)
    (chartInstance->c77_is_SAFETY_FUNC_NO == c77_c_IN_DELAY);
  chartInstance->c77_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c77_is_SAFETY_FUNC_NO == c77_IN_ACTIVE);
  chartInstance->c77_JITStateAnimation[14U] = (uint8_T)
    (chartInstance->c77_is_SAFETY_FUNC_NC == c77_c_IN_DELAY);
  chartInstance->c77_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c77_is_SAFETY_FUNC_NC == c77_IN_ACTIVE);
  chartInstance->c77_JITStateAnimation[16U] = (uint8_T)
    (chartInstance->c77_is_SAFETY_FUNC_NC == c77_IN_WAIT);
  chartInstance->c77_JITStateAnimation[17U] = (uint8_T)
    (chartInstance->c77_is_SAFETY_FUNC == c77_IN_SAFETY_FUNC_NC);
  chartInstance->c77_JITStateAnimation[18U] = (uint8_T)
    (chartInstance->c77_is_active_SAFETY_FUNC_OUTPUT == 1U);
  chartInstance->c77_JITStateAnimation[19U] = (uint8_T)
    (chartInstance->c77_is_SAFETY_FUNC == c77_b_IN_DELAY);
  chartInstance->c77_JITStateAnimation[20U] = (uint8_T)
    (chartInstance->c77_is_SAFETY_FUNC == c77_IN_DELAY1);
  chartInstance->c77_JITStateAnimation[21U] = (uint8_T)
    (chartInstance->c77_is_UPDATE_EN_PARAM == c77_IN_RUN);
  chartInstance->c77_JITStateAnimation[22U] = (uint8_T)
    (chartInstance->c77_is_UPDATE_AL_TYPE == c77_IN_RUN);
  chartInstance->c77_JITStateAnimation[23U] = (uint8_T)
    (chartInstance->c77_is_UPDATE_CONT_TYPE == c77_IN_RUN);
  chartInstance->c77_JITStateAnimation[24U] = (uint8_T)
    (chartInstance->c77_is_SAFETY_FUNC_OUTPUT == c77_IN_RUN);
}

static void c77_do_animation_call_c77_ECU_baseline_S
  (SFc77_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c77_ECU_baseline_S
  (SFc77_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c77_ab_y = NULL;
  const mxArray *c77_b_y = NULL;
  const mxArray *c77_bb_y = NULL;
  const mxArray *c77_c_y = NULL;
  const mxArray *c77_cb_y = NULL;
  const mxArray *c77_d_y = NULL;
  const mxArray *c77_db_y = NULL;
  const mxArray *c77_e_y = NULL;
  const mxArray *c77_eb_y = NULL;
  const mxArray *c77_f_y = NULL;
  const mxArray *c77_fb_y = NULL;
  const mxArray *c77_g_y = NULL;
  const mxArray *c77_gb_y = NULL;
  const mxArray *c77_h_y = NULL;
  const mxArray *c77_hb_y = NULL;
  const mxArray *c77_i_y = NULL;
  const mxArray *c77_j_y = NULL;
  const mxArray *c77_k_y = NULL;
  const mxArray *c77_l_y = NULL;
  const mxArray *c77_m_y = NULL;
  const mxArray *c77_n_y = NULL;
  const mxArray *c77_o_y = NULL;
  const mxArray *c77_p_y = NULL;
  const mxArray *c77_q_y = NULL;
  const mxArray *c77_r_y = NULL;
  const mxArray *c77_s_y = NULL;
  const mxArray *c77_st;
  const mxArray *c77_t_y = NULL;
  const mxArray *c77_u_y = NULL;
  const mxArray *c77_v_y = NULL;
  const mxArray *c77_w_y = NULL;
  const mxArray *c77_x_y = NULL;
  const mxArray *c77_y = NULL;
  const mxArray *c77_y_y = NULL;
  c77_st = NULL;
  c77_st = NULL;
  c77_y = NULL;
  sf_mex_assign(&c77_y, sf_mex_createcellmatrix(32, 1), false);
  c77_b_y = NULL;
  sf_mex_assign(&c77_b_y, sf_mex_create("y", &chartInstance->c77_AL_TYPE, 4, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 0, c77_b_y);
  c77_c_y = NULL;
  sf_mex_assign(&c77_c_y, sf_mex_create("y", &chartInstance->c77_CONT_CHK, 4, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 1, c77_c_y);
  c77_d_y = NULL;
  sf_mex_assign(&c77_d_y, sf_mex_create("y", &chartInstance->c77_CONT_TYPE, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 2, c77_d_y);
  c77_e_y = NULL;
  sf_mex_assign(&c77_e_y, sf_mex_create("y", &chartInstance->c77_DI_CONF, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 3, c77_e_y);
  c77_f_y = NULL;
  sf_mex_assign(&c77_f_y, sf_mex_create("y", &chartInstance->c77_DI_DELAY, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 4, c77_f_y);
  c77_g_y = NULL;
  sf_mex_assign(&c77_g_y, sf_mex_create("y", &chartInstance->c77_EN_SAFETY, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 5, c77_g_y);
  c77_h_y = NULL;
  sf_mex_assign(&c77_h_y, sf_mex_create("y", &chartInstance->c77_SAFETY_OUTPUT,
    11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 6, c77_h_y);
  c77_i_y = NULL;
  sf_mex_assign(&c77_i_y, sf_mex_create("y", &chartInstance->c77_TYPE, 4, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c77_y, 7, c77_i_y);
  c77_j_y = NULL;
  sf_mex_assign(&c77_j_y, sf_mex_create("y",
    &chartInstance->c77_is_active_c77_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 8, c77_j_y);
  c77_k_y = NULL;
  sf_mex_assign(&c77_k_y, sf_mex_create("y",
    &chartInstance->c77_is_active_CONF_DI, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 9, c77_k_y);
  c77_l_y = NULL;
  sf_mex_assign(&c77_l_y, sf_mex_create("y",
    &chartInstance->c77_is_active_CHECK_PARAM, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 10, c77_l_y);
  c77_m_y = NULL;
  sf_mex_assign(&c77_m_y, sf_mex_create("y",
    &chartInstance->c77_is_active_CONF_DI_SAFETY_FUNC, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 11, c77_m_y);
  c77_n_y = NULL;
  sf_mex_assign(&c77_n_y, sf_mex_create("y",
    &chartInstance->c77_is_active_UPDATE_PARAM, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 12, c77_n_y);
  c77_o_y = NULL;
  sf_mex_assign(&c77_o_y, sf_mex_create("y",
    &chartInstance->c77_is_active_UPDATE_AL_TYPE, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 13, c77_o_y);
  c77_p_y = NULL;
  sf_mex_assign(&c77_p_y, sf_mex_create("y",
    &chartInstance->c77_is_active_UPDATE_EN_PARAM, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 14, c77_p_y);
  c77_q_y = NULL;
  sf_mex_assign(&c77_q_y, sf_mex_create("y",
    &chartInstance->c77_is_active_SAFETY_FUNC, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 15, c77_q_y);
  c77_r_y = NULL;
  sf_mex_assign(&c77_r_y, sf_mex_create("y",
    &chartInstance->c77_is_active_UPDATE_CONT_TYPE, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 16, c77_r_y);
  c77_s_y = NULL;
  sf_mex_assign(&c77_s_y, sf_mex_create("y",
    &chartInstance->c77_is_active_SAFETY_FUNC_OUTPUT, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 17, c77_s_y);
  c77_t_y = NULL;
  sf_mex_assign(&c77_t_y, sf_mex_create("y", &chartInstance->c77_is_UPDATE_PARAM,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 18, c77_t_y);
  c77_u_y = NULL;
  sf_mex_assign(&c77_u_y, sf_mex_create("y",
    &chartInstance->c77_is_UPDATE_AL_TYPE, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 19, c77_u_y);
  c77_v_y = NULL;
  sf_mex_assign(&c77_v_y, sf_mex_create("y",
    &chartInstance->c77_is_UPDATE_EN_PARAM, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 20, c77_v_y);
  c77_w_y = NULL;
  sf_mex_assign(&c77_w_y, sf_mex_create("y", &chartInstance->c77_is_SAFETY_FUNC,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 21, c77_w_y);
  c77_x_y = NULL;
  sf_mex_assign(&c77_x_y, sf_mex_create("y",
    &chartInstance->c77_is_UPDATE_CONT_TYPE, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 22, c77_x_y);
  c77_y_y = NULL;
  sf_mex_assign(&c77_y_y, sf_mex_create("y",
    &chartInstance->c77_is_SAFETY_FUNC_NO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 23, c77_y_y);
  c77_ab_y = NULL;
  sf_mex_assign(&c77_ab_y, sf_mex_create("y",
    &chartInstance->c77_is_SAFETY_FUNC_NC, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 24, c77_ab_y);
  c77_bb_y = NULL;
  sf_mex_assign(&c77_bb_y, sf_mex_create("y",
    &chartInstance->c77_is_SAFETY_FUNC_OUTPUT, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 25, c77_bb_y);
  c77_cb_y = NULL;
  sf_mex_assign(&c77_cb_y, sf_mex_create("y",
    &chartInstance->c77_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 26, c77_cb_y);
  c77_db_y = NULL;
  sf_mex_assign(&c77_db_y, sf_mex_create("y",
    &chartInstance->c77_temporalCounter_i2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 27, c77_db_y);
  c77_eb_y = NULL;
  sf_mex_assign(&c77_eb_y, sf_mex_create("y",
    &chartInstance->c77_temporalCounter_i3, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 28, c77_eb_y);
  c77_fb_y = NULL;
  sf_mex_assign(&c77_fb_y, sf_mex_create("y",
    &chartInstance->c77_temporalCounter_i4, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 29, c77_fb_y);
  c77_gb_y = NULL;
  sf_mex_assign(&c77_gb_y, sf_mex_create("y",
    &chartInstance->c77_temporalCounter_i6, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 30, c77_gb_y);
  c77_hb_y = NULL;
  sf_mex_assign(&c77_hb_y, sf_mex_create("y",
    &chartInstance->c77_temporalCounter_i5, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c77_y, 31, c77_hb_y);
  sf_mex_assign(&c77_st, c77_y, false);
  return c77_st;
}

static void set_sim_state_c77_ECU_baseline_S(SFc77_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c77_st)
{
  const mxArray *c77_u;
  chartInstance->c77_doneDoubleBufferReInit = true;
  c77_u = sf_mex_dup(c77_st);
  chartInstance->c77_AL_TYPE = c77_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c77_u, 0)), "AL_TYPE");
  chartInstance->c77_CONT_CHK = c77_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c77_u, 1)), "CONT_CHK");
  chartInstance->c77_CONT_TYPE = c77_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c77_u, 2)), "CONT_TYPE");
  chartInstance->c77_DI_CONF = c77_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c77_u, 3)), "DI_CONF");
  chartInstance->c77_DI_DELAY = c77_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c77_u, 4)), "DI_DELAY");
  chartInstance->c77_EN_SAFETY = c77_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c77_u, 5)), "EN_SAFETY");
  chartInstance->c77_SAFETY_OUTPUT = c77_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c77_u, 6)), "SAFETY_OUTPUT");
  chartInstance->c77_TYPE = c77_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c77_u, 7)), "TYPE");
  chartInstance->c77_is_active_c77_ECU_baseline_S = c77_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c77_u, 8)),
     "is_active_c77_ECU_baseline_S");
  chartInstance->c77_is_active_CONF_DI = c77_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c77_u, 9)), "is_active_CONF_DI");
  chartInstance->c77_is_active_CHECK_PARAM = c77_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c77_u, 10)),
     "is_active_CHECK_PARAM");
  chartInstance->c77_is_active_CONF_DI_SAFETY_FUNC = c77_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c77_u, 11)),
     "is_active_CONF_DI_SAFETY_FUNC");
  chartInstance->c77_is_active_UPDATE_PARAM = c77_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c77_u, 12)),
     "is_active_UPDATE_PARAM");
  chartInstance->c77_is_active_UPDATE_AL_TYPE = c77_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c77_u, 13)),
     "is_active_UPDATE_AL_TYPE");
  chartInstance->c77_is_active_UPDATE_EN_PARAM = c77_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c77_u, 14)),
     "is_active_UPDATE_EN_PARAM");
  chartInstance->c77_is_active_SAFETY_FUNC = c77_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c77_u, 15)),
     "is_active_SAFETY_FUNC");
  chartInstance->c77_is_active_UPDATE_CONT_TYPE = c77_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c77_u, 16)),
     "is_active_UPDATE_CONT_TYPE");
  chartInstance->c77_is_active_SAFETY_FUNC_OUTPUT = c77_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c77_u, 17)),
     "is_active_SAFETY_FUNC_OUTPUT");
  chartInstance->c77_is_UPDATE_PARAM = c77_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c77_u, 18)), "is_UPDATE_PARAM");
  chartInstance->c77_is_UPDATE_AL_TYPE = c77_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c77_u, 19)), "is_UPDATE_AL_TYPE");
  chartInstance->c77_is_UPDATE_EN_PARAM = c77_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c77_u, 20)), "is_UPDATE_EN_PARAM");
  chartInstance->c77_is_SAFETY_FUNC = c77_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c77_u, 21)), "is_SAFETY_FUNC");
  chartInstance->c77_is_UPDATE_CONT_TYPE = c77_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c77_u, 22)), "is_UPDATE_CONT_TYPE");
  chartInstance->c77_is_SAFETY_FUNC_NO = c77_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c77_u, 23)), "is_SAFETY_FUNC_NO");
  chartInstance->c77_is_SAFETY_FUNC_NC = c77_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c77_u, 24)), "is_SAFETY_FUNC_NC");
  chartInstance->c77_is_SAFETY_FUNC_OUTPUT = c77_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c77_u, 25)),
     "is_SAFETY_FUNC_OUTPUT");
  chartInstance->c77_temporalCounter_i1 = c77_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c77_u, 26)), "temporalCounter_i1");
  chartInstance->c77_temporalCounter_i2 = c77_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c77_u, 27)), "temporalCounter_i2");
  chartInstance->c77_temporalCounter_i3 = c77_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c77_u, 28)), "temporalCounter_i3");
  chartInstance->c77_temporalCounter_i4 = c77_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c77_u, 29)), "temporalCounter_i4");
  chartInstance->c77_temporalCounter_i6 = c77_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c77_u, 30)), "temporalCounter_i6");
  chartInstance->c77_temporalCounter_i5 = c77_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c77_u, 31)), "temporalCounter_i5");
  sf_mex_assign(&chartInstance->c77_setSimStateSideEffectsInfo,
                c77_k_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c77_u, 32)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c77_u);
  chartInstance->c77_doSetSimStateSideEffects = 1U;
  c77_update_jit_animation_c77_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c77_st);
}

static void initSimStructsc77_ECU_baseline_S(SFc77_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c77_CONF_DI(SFc77_ECU_baseline_SInstanceStruct *chartInstance)
{
  boolean_T c77_b_out;
  boolean_T c77_b_temp;
  boolean_T c77_c_out;
  boolean_T c77_c_temp;
  boolean_T c77_d_out;
  boolean_T c77_d_temp;
  boolean_T c77_e_out;
  boolean_T c77_e_temp;
  boolean_T c77_f_out;
  boolean_T c77_f_temp;
  boolean_T c77_g_out;
  boolean_T c77_g_temp;
  boolean_T c77_h_out;
  boolean_T c77_h_temp;
  boolean_T c77_i_out;
  boolean_T c77_j_out;
  boolean_T c77_out;
  boolean_T c77_temp;
  switch (chartInstance->c77_is_SAFETY_FUNC) {
   case c77_b_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c77_covrtInstance, 4U, 9, 0, c77_b_IN_DELAY);
    sf_temporal_value_range_check_min(chartInstance->S, 264U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c77_c_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 93U, 0,
      (chartInstance->c77_sfEvent == c77_event_Timer) != 0U);
    if (c77_c_temp) {
      c77_c_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 93U,
        1, (chartInstance->c77_temporalCounter_i5 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c77_c_out = covrtTransitionDecUpdateFcn(chartInstance->c77_covrtInstance, 5U,
      93U, 0U, c77_c_temp != 0U);
    if (c77_c_out) {
      chartInstance->c77_JITTransitionAnimation[93U] = 1U;
      chartInstance->c77_is_SAFETY_FUNC = c77_IN_NO_ACTIVE_CHILD;
      chartInstance->c77_is_SAFETY_FUNC = c77_IN_INIT;
      chartInstance->c77_SAFETY_OUTPUT = false;
      covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 664U, (real_T)
                        chartInstance->c77_SAFETY_OUTPUT);
      sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 0.0;
    }
    break;

   case c77_IN_DELAY1:
    covrtDecUpdateFcn(chartInstance->c77_covrtInstance, 4U, 9, 0, c77_IN_DELAY1);
    sf_temporal_value_range_check_min(chartInstance->S, 266U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c77_d_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 94U, 0,
      (chartInstance->c77_sfEvent == c77_event_Timer) != 0U);
    if (c77_d_temp) {
      c77_d_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 94U,
        1, (chartInstance->c77_temporalCounter_i5 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c77_d_out = covrtTransitionDecUpdateFcn(chartInstance->c77_covrtInstance, 5U,
      94U, 0U, c77_d_temp != 0U);
    if (c77_d_out) {
      chartInstance->c77_JITTransitionAnimation[94U] = 1U;
      chartInstance->c77_is_SAFETY_FUNC = c77_IN_NO_ACTIVE_CHILD;
      chartInstance->c77_is_SAFETY_FUNC = c77_IN_INIT;
      chartInstance->c77_SAFETY_OUTPUT = false;
      covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 664U, (real_T)
                        chartInstance->c77_SAFETY_OUTPUT);
      sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 0.0;
    }
    break;

   case c77_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c77_covrtInstance, 4U, 9, 0, c77_IN_INIT);
    c77_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 49U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c77_covrtInstance, 5U,
      49U, 0U, chartInstance->c77_EN_SAFETY, (real_T)c77_const_ACTIVATE, -1, 0U,
      chartInstance->c77_EN_SAFETY == (real_T)c77_const_ACTIVATE) != 0U);
    if (c77_temp) {
      c77_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 49U, 1,
        (!chartInstance->c77_CONT_TYPE) != 0U);
    }

    c77_out = covrtTransitionDecUpdateFcn(chartInstance->c77_covrtInstance, 5U,
      49U, 0U, c77_temp != 0U);
    if (c77_out) {
      chartInstance->c77_JITTransitionAnimation[49U] = 1U;
      chartInstance->c77_is_SAFETY_FUNC = c77_IN_NO_ACTIVE_CHILD;
      chartInstance->c77_is_SAFETY_FUNC = c77_IN_SAFETY_FUNC_NO;
      chartInstance->c77_JITTransitionAnimation[52U] = 1U;
      chartInstance->c77_is_SAFETY_FUNC_NO = c77_IN_WAIT;
      chartInstance->c77_SAFETY_OUTPUT = false;
      covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 664U, (real_T)
                        chartInstance->c77_SAFETY_OUTPUT);
      sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 1.0;
    } else {
      c77_f_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 62U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c77_covrtInstance, 5U, 62U, 0U,
         chartInstance->c77_EN_SAFETY, (real_T)c77_const_ACTIVATE, -1, 0U,
         chartInstance->c77_EN_SAFETY == (real_T)c77_const_ACTIVATE) != 0U);
      if (c77_f_temp) {
        c77_f_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U,
          62U, 1, chartInstance->c77_CONT_TYPE != 0U);
      }

      c77_f_out = covrtTransitionDecUpdateFcn(chartInstance->c77_covrtInstance,
        5U, 62U, 0U, c77_f_temp != 0U);
      if (c77_f_out) {
        chartInstance->c77_JITTransitionAnimation[62U] = 1U;
        chartInstance->c77_is_SAFETY_FUNC = c77_IN_NO_ACTIVE_CHILD;
        chartInstance->c77_is_SAFETY_FUNC = c77_IN_SAFETY_FUNC_NC;
        chartInstance->c77_JITTransitionAnimation[57U] = 1U;
        chartInstance->c77_is_SAFETY_FUNC_NC = c77_IN_WAIT;
        chartInstance->c77_SAFETY_OUTPUT = false;
        covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 664U, (real_T)
                          chartInstance->c77_SAFETY_OUTPUT);
        sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 3.0;
      }
    }
    break;

   case c77_IN_SAFETY_FUNC_NC:
    covrtDecUpdateFcn(chartInstance->c77_covrtInstance, 4U, 9, 0,
                      c77_IN_SAFETY_FUNC_NC);
    c77_b_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 56U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c77_covrtInstance, 5U,
      56U, 0U, (real_T)chartInstance->c77_SAFETY_OUTPUT, 1.0, 0, 0U, (int32_T)
      chartInstance->c77_SAFETY_OUTPUT) != 0U);
    if (c77_b_temp) {
      c77_b_temp = !covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 56U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c77_covrtInstance, 5U, 56U, 1U,
         chartInstance->c77_DI_CONF, 0.0, -1, 0U, chartInstance->c77_DI_CONF ==
         0.0) != 0U);
    }

    c77_b_out = covrtTransitionDecUpdateFcn(chartInstance->c77_covrtInstance, 5U,
      56U, 0U, c77_b_temp != 0U);
    if (c77_b_out) {
      chartInstance->c77_JITTransitionAnimation[56U] = 1U;
      switch (chartInstance->c77_is_SAFETY_FUNC_NC) {
       case c77_IN_ACTIVE:
        covrtDecUpdateFcn(chartInstance->c77_covrtInstance, 4U, 13, 1,
                          c77_IN_ACTIVE);
        chartInstance->c77_is_SAFETY_FUNC_NC = c77_IN_NO_ACTIVE_CHILD;
        break;

       case c77_c_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c77_covrtInstance, 4U, 13, 1,
                          c77_c_IN_DELAY);
        chartInstance->c77_is_SAFETY_FUNC_NC = c77_IN_NO_ACTIVE_CHILD;
        break;

       case c77_IN_WAIT:
        covrtDecUpdateFcn(chartInstance->c77_covrtInstance, 4U, 13, 1,
                          c77_IN_WAIT);
        chartInstance->c77_is_SAFETY_FUNC_NC = c77_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c77_covrtInstance, 4U, 13, 1, 0);
        chartInstance->c77_is_SAFETY_FUNC_NC = c77_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c77_is_SAFETY_FUNC = c77_IN_NO_ACTIVE_CHILD;
      chartInstance->c77_is_SAFETY_FUNC = c77_b_IN_DELAY;
      chartInstance->c77_temporalCounter_i5 = 0U;
    } else {
      c77_g_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 59U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c77_covrtInstance, 5U, 59U, 0U,
         chartInstance->c77_EN_SAFETY, (real_T)c77_const_ACTIVATE, -1, 0U,
         chartInstance->c77_EN_SAFETY == (real_T)c77_const_ACTIVATE) != 0U);
      if (c77_g_temp) {
        c77_g_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U,
          59U, 1, chartInstance->c77_CONT_TYPE != 0U);
      }

      c77_g_out = covrtTransitionDecUpdateFcn(chartInstance->c77_covrtInstance,
        5U, 59U, 0U, (!c77_g_temp) != 0U);
      if (c77_g_out) {
        chartInstance->c77_JITTransitionAnimation[59U] = 1U;
        switch (chartInstance->c77_is_SAFETY_FUNC_NC) {
         case c77_IN_ACTIVE:
          covrtDecUpdateFcn(chartInstance->c77_covrtInstance, 4U, 13, 1,
                            c77_IN_ACTIVE);
          chartInstance->c77_is_SAFETY_FUNC_NC = c77_IN_NO_ACTIVE_CHILD;
          break;

         case c77_c_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c77_covrtInstance, 4U, 13, 1,
                            c77_c_IN_DELAY);
          chartInstance->c77_is_SAFETY_FUNC_NC = c77_IN_NO_ACTIVE_CHILD;
          break;

         case c77_IN_WAIT:
          covrtDecUpdateFcn(chartInstance->c77_covrtInstance, 4U, 13, 1,
                            c77_IN_WAIT);
          chartInstance->c77_is_SAFETY_FUNC_NC = c77_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c77_covrtInstance, 4U, 13, 1, 0);
          chartInstance->c77_is_SAFETY_FUNC_NC = c77_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c77_is_SAFETY_FUNC = c77_IN_NO_ACTIVE_CHILD;
        chartInstance->c77_is_SAFETY_FUNC = c77_IN_INIT;
        chartInstance->c77_SAFETY_OUTPUT = false;
        covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 664U, (real_T)
                          chartInstance->c77_SAFETY_OUTPUT);
        sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 0.0;
      } else {
        switch (chartInstance->c77_is_SAFETY_FUNC_NC) {
         case c77_IN_ACTIVE:
          covrtDecUpdateFcn(chartInstance->c77_covrtInstance, 4U, 13, 0,
                            c77_IN_ACTIVE);
          break;

         case c77_c_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c77_covrtInstance, 4U, 13, 0,
                            c77_c_IN_DELAY);
          c77_h_out = covrtTransitionDecUpdateFcn
            (chartInstance->c77_covrtInstance, 5U, 58U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c77_covrtInstance, 5U, 58U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c77_covrtInstance, 5U,
                58U, 0U, chartInstance->c77_DI_CONF, 0.0, -1, 0U,
                chartInstance->c77_DI_CONF == 0.0) != 0U)) != 0U);
          if (c77_h_out) {
            chartInstance->c77_JITTransitionAnimation[58U] = 1U;
            chartInstance->c77_is_SAFETY_FUNC_NC = c77_IN_NO_ACTIVE_CHILD;
            chartInstance->c77_is_SAFETY_FUNC_NC = c77_IN_WAIT;
            chartInstance->c77_SAFETY_OUTPUT = false;
            covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 664U, (real_T)
                              chartInstance->c77_SAFETY_OUTPUT);
            sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 3.0;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 197U, (real_T)
              (uint32_T)(chartInstance->c77_DI_DELAY * TICK_100), 0.0);
            c77_h_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U,
              61U, 0, (chartInstance->c77_sfEvent == c77_event_Timer) != 0U);
            if (c77_h_temp) {
              c77_h_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance,
                5U, 61U, 1, (chartInstance->c77_temporalCounter_i5 >= (uint32_T)
                             (chartInstance->c77_DI_DELAY * TICK_100)) != 0U);
            }

            c77_j_out = covrtTransitionDecUpdateFcn
              (chartInstance->c77_covrtInstance, 5U, 61U, 0U, c77_h_temp != 0U);
            if (c77_j_out) {
              chartInstance->c77_JITTransitionAnimation[61U] = 1U;
              chartInstance->c77_is_SAFETY_FUNC_NC = c77_IN_NO_ACTIVE_CHILD;
              chartInstance->c77_is_SAFETY_FUNC_NC = c77_IN_ACTIVE;
              chartInstance->c77_SAFETY_OUTPUT = true;
              covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 664U, (real_T)
                                chartInstance->c77_SAFETY_OUTPUT);
              sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 4.0;
            }
          }
          break;

         case c77_IN_WAIT:
          covrtDecUpdateFcn(chartInstance->c77_covrtInstance, 4U, 13, 0,
                            c77_IN_WAIT);
          c77_i_out = covrtTransitionDecUpdateFcn
            (chartInstance->c77_covrtInstance, 5U, 60U, 0U, covrtCondUpdateFcn
             (chartInstance->c77_covrtInstance, 5U, 60U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c77_covrtInstance, 5U,
               60U, 0U, chartInstance->c77_DI_CONF, 0.0, -1, 0U,
               chartInstance->c77_DI_CONF == 0.0) != 0U) != 0U);
          if (c77_i_out) {
            chartInstance->c77_JITTransitionAnimation[60U] = 1U;
            chartInstance->c77_is_SAFETY_FUNC_NC = c77_IN_NO_ACTIVE_CHILD;
            chartInstance->c77_is_SAFETY_FUNC_NC = c77_c_IN_DELAY;
            chartInstance->c77_temporalCounter_i5 = 0U;
          } else {
            chartInstance->c77_SAFETY_OUTPUT = false;
            covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 664U, (real_T)
                              chartInstance->c77_SAFETY_OUTPUT);
            sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 3.0;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c77_covrtInstance, 4U, 13, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c77_is_SAFETY_FUNC_NC = c77_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c77_IN_SAFETY_FUNC_NO:
    covrtDecUpdateFcn(chartInstance->c77_covrtInstance, 4U, 9, 0,
                      c77_IN_SAFETY_FUNC_NO);
    c77_SAFETY_FUNC_NO(chartInstance);
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c77_covrtInstance, 4U, 9, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c77_is_SAFETY_FUNC = c77_IN_NO_ACTIVE_CHILD;
    break;
  }

  sf_temporal_value_range_check_min(chartInstance->S, 288U, 1.0, 0.0);
  c77_e_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 107U, 0,
    (chartInstance->c77_sfEvent == c77_event_Timer) != 0U);
  if (c77_e_temp) {
    c77_e_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 107U,
      1, (chartInstance->c77_temporalCounter_i6 >= 1) != 0U);
  }

  c77_e_out = covrtTransitionDecUpdateFcn(chartInstance->c77_covrtInstance, 5U,
    107U, 0U, c77_e_temp != 0U);
  if (c77_e_out) {
    chartInstance->c77_JITTransitionAnimation[107U] = 1U;
    chartInstance->c77_JITTransitionAnimation[108U] = 1U;
    chartInstance->c77_is_SAFETY_FUNC_OUTPUT = c77_IN_NO_ACTIVE_CHILD;
    chartInstance->c77_is_SAFETY_FUNC_OUTPUT = c77_IN_RUN;
    chartInstance->c77_temporalCounter_i6 = 0U;
    c77_enter_internal_RUN(chartInstance);
  }
}

static void c77_SAFETY_FUNC_NO(SFc77_ECU_baseline_SInstanceStruct *chartInstance)
{
  boolean_T c77_b_out;
  boolean_T c77_b_temp;
  boolean_T c77_c_out;
  boolean_T c77_c_temp;
  boolean_T c77_d_out;
  boolean_T c77_e_out;
  boolean_T c77_out;
  boolean_T c77_temp;
  c77_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 51U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c77_covrtInstance, 5U,
    51U, 0U, (real_T)chartInstance->c77_SAFETY_OUTPUT, 1.0, 0, 0U, (int32_T)
    chartInstance->c77_SAFETY_OUTPUT) != 0U);
  if (c77_temp) {
    c77_temp = !covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 51U, 1,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c77_covrtInstance, 5U,
      51U, 1U, chartInstance->c77_DI_CONF, 1.0, -1, 0U,
      chartInstance->c77_DI_CONF == 1.0) != 0U);
  }

  c77_out = covrtTransitionDecUpdateFcn(chartInstance->c77_covrtInstance, 5U,
    51U, 0U, c77_temp != 0U);
  if (c77_out) {
    chartInstance->c77_JITTransitionAnimation[51U] = 1U;
    switch (chartInstance->c77_is_SAFETY_FUNC_NO) {
     case c77_IN_ACTIVE:
      covrtDecUpdateFcn(chartInstance->c77_covrtInstance, 4U, 17, 1,
                        c77_IN_ACTIVE);
      chartInstance->c77_is_SAFETY_FUNC_NO = c77_IN_NO_ACTIVE_CHILD;
      break;

     case c77_c_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c77_covrtInstance, 4U, 17, 1,
                        c77_c_IN_DELAY);
      chartInstance->c77_is_SAFETY_FUNC_NO = c77_IN_NO_ACTIVE_CHILD;
      break;

     case c77_IN_WAIT:
      covrtDecUpdateFcn(chartInstance->c77_covrtInstance, 4U, 17, 1, c77_IN_WAIT);
      chartInstance->c77_is_SAFETY_FUNC_NO = c77_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c77_covrtInstance, 4U, 17, 1, 0);
      chartInstance->c77_is_SAFETY_FUNC_NO = c77_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c77_is_SAFETY_FUNC = c77_IN_NO_ACTIVE_CHILD;
    chartInstance->c77_is_SAFETY_FUNC = c77_IN_DELAY1;
    chartInstance->c77_temporalCounter_i5 = 0U;
  } else {
    c77_b_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 50U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c77_covrtInstance, 5U,
      50U, 0U, chartInstance->c77_EN_SAFETY, (real_T)c77_const_ACTIVATE, -1, 0U,
      chartInstance->c77_EN_SAFETY == (real_T)c77_const_ACTIVATE) != 0U);
    if (c77_b_temp) {
      c77_b_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 50U,
        1, (!chartInstance->c77_CONT_TYPE) != 0U);
    }

    c77_b_out = covrtTransitionDecUpdateFcn(chartInstance->c77_covrtInstance, 5U,
      50U, 0U, (!c77_b_temp) != 0U);
    if (c77_b_out) {
      chartInstance->c77_JITTransitionAnimation[50U] = 1U;
      switch (chartInstance->c77_is_SAFETY_FUNC_NO) {
       case c77_IN_ACTIVE:
        covrtDecUpdateFcn(chartInstance->c77_covrtInstance, 4U, 17, 1,
                          c77_IN_ACTIVE);
        chartInstance->c77_is_SAFETY_FUNC_NO = c77_IN_NO_ACTIVE_CHILD;
        break;

       case c77_c_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c77_covrtInstance, 4U, 17, 1,
                          c77_c_IN_DELAY);
        chartInstance->c77_is_SAFETY_FUNC_NO = c77_IN_NO_ACTIVE_CHILD;
        break;

       case c77_IN_WAIT:
        covrtDecUpdateFcn(chartInstance->c77_covrtInstance, 4U, 17, 1,
                          c77_IN_WAIT);
        chartInstance->c77_is_SAFETY_FUNC_NO = c77_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c77_covrtInstance, 4U, 17, 1, 0);
        chartInstance->c77_is_SAFETY_FUNC_NO = c77_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c77_is_SAFETY_FUNC = c77_IN_NO_ACTIVE_CHILD;
      chartInstance->c77_is_SAFETY_FUNC = c77_IN_INIT;
      chartInstance->c77_SAFETY_OUTPUT = false;
      covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 664U, (real_T)
                        chartInstance->c77_SAFETY_OUTPUT);
      sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 0.0;
    } else {
      switch (chartInstance->c77_is_SAFETY_FUNC_NO) {
       case c77_IN_ACTIVE:
        covrtDecUpdateFcn(chartInstance->c77_covrtInstance, 4U, 17, 0,
                          c77_IN_ACTIVE);
        break;

       case c77_c_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c77_covrtInstance, 4U, 17, 0,
                          c77_c_IN_DELAY);
        c77_c_out = covrtTransitionDecUpdateFcn(chartInstance->c77_covrtInstance,
          5U, 54U, 0U, (!covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U,
          54U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c77_covrtInstance, 5U, 54U, 0U,
           chartInstance->c77_DI_CONF, 1.0, -1, 0U, chartInstance->c77_DI_CONF ==
           1.0) != 0U)) != 0U);
        if (c77_c_out) {
          chartInstance->c77_JITTransitionAnimation[54U] = 1U;
          chartInstance->c77_is_SAFETY_FUNC_NO = c77_IN_NO_ACTIVE_CHILD;
          chartInstance->c77_is_SAFETY_FUNC_NO = c77_IN_WAIT;
          chartInstance->c77_SAFETY_OUTPUT = false;
          covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 664U, (real_T)
                            chartInstance->c77_SAFETY_OUTPUT);
          sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 1.0;
        } else {
          sf_temporal_value_range_check_min(chartInstance->S, 188U, (real_T)
            (uint32_T)(chartInstance->c77_DI_DELAY * TICK_100), 0.0);
          c77_c_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U,
            55U, 0, (chartInstance->c77_sfEvent == c77_event_Timer) != 0U);
          if (c77_c_temp) {
            c77_c_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U,
              55U, 1, (chartInstance->c77_temporalCounter_i5 >= (uint32_T)
                       (chartInstance->c77_DI_DELAY * TICK_100)) != 0U);
          }

          c77_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c77_covrtInstance, 5U, 55U, 0U, c77_c_temp != 0U);
          if (c77_e_out) {
            chartInstance->c77_JITTransitionAnimation[55U] = 1U;
            chartInstance->c77_is_SAFETY_FUNC_NO = c77_IN_NO_ACTIVE_CHILD;
            chartInstance->c77_is_SAFETY_FUNC_NO = c77_IN_ACTIVE;
            chartInstance->c77_SAFETY_OUTPUT = true;
            covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 664U, (real_T)
                              chartInstance->c77_SAFETY_OUTPUT);
            sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 2.0;
          }
        }
        break;

       case c77_IN_WAIT:
        covrtDecUpdateFcn(chartInstance->c77_covrtInstance, 4U, 17, 0,
                          c77_IN_WAIT);
        c77_d_out = covrtTransitionDecUpdateFcn(chartInstance->c77_covrtInstance,
          5U, 53U, 0U, covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U,
          53U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c77_covrtInstance, 5U, 53U, 0U,
           chartInstance->c77_DI_CONF, 1.0, -1, 0U, chartInstance->c77_DI_CONF ==
           1.0) != 0U) != 0U);
        if (c77_d_out) {
          chartInstance->c77_JITTransitionAnimation[53U] = 1U;
          chartInstance->c77_is_SAFETY_FUNC_NO = c77_IN_NO_ACTIVE_CHILD;
          chartInstance->c77_is_SAFETY_FUNC_NO = c77_c_IN_DELAY;
          chartInstance->c77_temporalCounter_i5 = 0U;
        } else {
          chartInstance->c77_SAFETY_OUTPUT = false;
          covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 664U, (real_T)
                            chartInstance->c77_SAFETY_OUTPUT);
          sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 1.0;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c77_covrtInstance, 4U, 17, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c77_is_SAFETY_FUNC_NO = c77_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
  }
}

static void c77_enter_internal_RUN(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c77_b_out;
  boolean_T c77_c_out;
  boolean_T c77_d_out;
  boolean_T c77_e_out;
  boolean_T c77_f_out;
  boolean_T c77_g_out;
  boolean_T c77_guard1;
  boolean_T c77_guard2;
  boolean_T c77_guard3;
  boolean_T c77_guard4;
  boolean_T c77_out;
  chartInstance->c77_JITTransitionAnimation[63U] = 1U;
  c77_out = covrtTransitionDecUpdateFcn(chartInstance->c77_covrtInstance, 5U,
    64U, 0U, covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 64U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c77_covrtInstance, 5U,
    64U, 0U, (real_T)chartInstance->c77_AL_TYPE, (real_T)c77_const_TYPE_NONE, 0,
    1U, chartInstance->c77_AL_TYPE != c77_const_TYPE_NONE) != 0U) != 0U);
  if (c77_out) {
    chartInstance->c77_JITTransitionAnimation[64U] = 1U;
    chartInstance->c77_JITTransitionAnimation[66U] = 1U;
    c77_b_out = covrtTransitionDecUpdateFcn(chartInstance->c77_covrtInstance, 5U,
      67U, 0U, covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 67U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c77_covrtInstance, 5U,
      67U, 0U, (real_T)chartInstance->c77_AL_TYPE, (real_T)c77_const_TYPE_AL, 0,
      0U, chartInstance->c77_AL_TYPE == c77_const_TYPE_AL) != 0U) != 0U);
    c77_guard1 = false;
    c77_guard2 = false;
    c77_guard3 = false;
    c77_guard4 = false;
    if (c77_b_out) {
      chartInstance->c77_JITTransitionAnimation[67U] = 1U;
      chartInstance->c77_JITTransitionAnimation[81U] = 1U;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 251U, 2, 12, 290U, (*chartInstance->c77_IN_INDEX)[0],
         0, 799)] = chartInstance->c77_SAFETY_OUTPUT;
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 251U, 45, 12, 314U, (*chartInstance->c77_IN_INDEX)[1],
         0, 499)] = false;
      sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
        (chartInstance->S, 251U, 76, 12, 347U, (*chartInstance->c77_IN_INDEX)[2],
         0, 129)] = false;
      sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
        (chartInstance->S, 251U, 107, 12, 351U, (*chartInstance->c77_IN_INDEX)[3],
         0, 149)] = false;
      sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
        (chartInstance->S, 251U, 138, 12, 332U, (*chartInstance->c77_IN_INDEX)[4],
         0, 19)] = false;
      sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
        (chartInstance->S, 251U, 169, 12, 334U, (*chartInstance->c77_IN_INDEX)[5],
         0, 199)] = false;
      chartInstance->c77_JITTransitionAnimation[87U] = 1U;
      c77_guard4 = true;
    } else {
      chartInstance->c77_JITTransitionAnimation[68U] = 1U;
      c77_c_out = covrtTransitionDecUpdateFcn(chartInstance->c77_covrtInstance,
        5U, 69U, 0U, covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U,
        69U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c77_covrtInstance, 5U, 69U, 0U, (real_T)
         chartInstance->c77_AL_TYPE, (real_T)c77_const_TYPE_GT, 0, 0U,
         chartInstance->c77_AL_TYPE == c77_const_TYPE_GT) != 0U) != 0U);
      if (c77_c_out) {
        chartInstance->c77_JITTransitionAnimation[69U] = 1U;
        chartInstance->c77_JITTransitionAnimation[82U] = 1U;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 252U, 2, 12, 290U, (*chartInstance->c77_IN_INDEX)[0],
           0, 799)] = false;
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 252U, 33, 12, 314U, (*chartInstance->c77_IN_INDEX)
           [1], 0, 499)] = chartInstance->c77_SAFETY_OUTPUT;
        sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
          (chartInstance->S, 252U, 76, 12, 347U, (*chartInstance->c77_IN_INDEX)
           [2], 0, 129)] = false;
        sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
          (chartInstance->S, 252U, 107, 12, 351U, (*chartInstance->c77_IN_INDEX)
           [3], 0, 149)] = false;
        sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
          (chartInstance->S, 252U, 138, 12, 332U, (*chartInstance->c77_IN_INDEX)
           [4], 0, 19)] = false;
        sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 252U, 169, 12, 334U, (*chartInstance->c77_IN_INDEX)
           [5], 0, 199)] = false;
        c77_guard4 = true;
      } else {
        chartInstance->c77_JITTransitionAnimation[70U] = 1U;
        c77_d_out = covrtTransitionDecUpdateFcn(chartInstance->c77_covrtInstance,
          5U, 71U, 0U, covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U,
          71U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c77_covrtInstance, 5U, 71U, 0U, (real_T)
           chartInstance->c77_AL_TYPE, (real_T)c77_const_TYPE_PT, 0, 0U,
           chartInstance->c77_AL_TYPE == c77_const_TYPE_PT) != 0U) != 0U);
        if (c77_d_out) {
          chartInstance->c77_JITTransitionAnimation[71U] = 1U;
          chartInstance->c77_JITTransitionAnimation[83U] = 1U;
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 253U, 2, 12, 290U, (*chartInstance->c77_IN_INDEX)
             [0], 0, 799)] = false;
          sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
            (chartInstance->S, 253U, 33, 12, 314U, (*chartInstance->c77_IN_INDEX)
             [1], 0, 499)] = false;
          sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
            (chartInstance->S, 253U, 64, 12, 347U, (*chartInstance->c77_IN_INDEX)
             [2], 0, 129)] = chartInstance->c77_SAFETY_OUTPUT;
          sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
            (chartInstance->S, 253U, 107, 12, 351U,
             (*chartInstance->c77_IN_INDEX)[3], 0, 149)] = false;
          sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
            (chartInstance->S, 253U, 138, 12, 332U,
             (*chartInstance->c77_IN_INDEX)[4], 0, 19)] = false;
          sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
            (chartInstance->S, 253U, 169, 12, 334U,
             (*chartInstance->c77_IN_INDEX)[5], 0, 199)] = false;
          c77_guard3 = true;
        } else {
          chartInstance->c77_JITTransitionAnimation[72U] = 1U;
          c77_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c77_covrtInstance, 5U, 73U, 0U, covrtCondUpdateFcn
             (chartInstance->c77_covrtInstance, 5U, 73U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c77_covrtInstance, 5U,
               73U, 0U, (real_T)chartInstance->c77_AL_TYPE, (real_T)
               c77_const_TYPE_SD, 0, 0U, chartInstance->c77_AL_TYPE ==
               c77_const_TYPE_SD) != 0U) != 0U);
          if (c77_e_out) {
            chartInstance->c77_JITTransitionAnimation[73U] = 1U;
            chartInstance->c77_JITTransitionAnimation[84U] = 1U;
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
              (chartInstance->S, 254U, 2, 12, 290U,
               (*chartInstance->c77_IN_INDEX)[0], 0, 799)] = false;
            sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
              (chartInstance->S, 254U, 33, 12, 314U,
               (*chartInstance->c77_IN_INDEX)[1], 0, 499)] = false;
            sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
              (chartInstance->S, 254U, 64, 12, 347U,
               (*chartInstance->c77_IN_INDEX)[2], 0, 129)] = false;
            sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
              (chartInstance->S, 254U, 95, 12, 351U,
               (*chartInstance->c77_IN_INDEX)[3], 0, 149)] =
              chartInstance->c77_SAFETY_OUTPUT;
            sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
              (chartInstance->S, 254U, 138, 12, 332U,
               (*chartInstance->c77_IN_INDEX)[4], 0, 19)] = false;
            sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
              (chartInstance->S, 254U, 169, 12, 334U,
               (*chartInstance->c77_IN_INDEX)[5], 0, 199)] = false;
            c77_guard2 = true;
          } else {
            chartInstance->c77_JITTransitionAnimation[74U] = 1U;
            c77_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c77_covrtInstance, 5U, 75U, 0U, covrtCondUpdateFcn
               (chartInstance->c77_covrtInstance, 5U, 75U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c77_covrtInstance, 5U,
                 75U, 0U, (real_T)chartInstance->c77_AL_TYPE, (real_T)
                 c77_const_TYPE_LL, 0, 0U, chartInstance->c77_AL_TYPE ==
                 c77_const_TYPE_LL) != 0U) != 0U);
            if (c77_f_out) {
              chartInstance->c77_JITTransitionAnimation[75U] = 1U;
              chartInstance->c77_JITTransitionAnimation[85U] = 1U;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 255U, 2, 12, 290U,
                 (*chartInstance->c77_IN_INDEX)[0], 0, 799)] = false;
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                (chartInstance->S, 255U, 33, 12, 314U,
                 (*chartInstance->c77_IN_INDEX)[1], 0, 499)] = false;
              sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
                (chartInstance->S, 255U, 64, 12, 347U,
                 (*chartInstance->c77_IN_INDEX)[2], 0, 129)] = false;
              sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
                (chartInstance->S, 255U, 95, 12, 351U,
                 (*chartInstance->c77_IN_INDEX)[3], 0, 149)] = false;
              sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
                (chartInstance->S, 255U, 126, 12, 332U,
                 (*chartInstance->c77_IN_INDEX)[4], 0, 19)] =
                chartInstance->c77_SAFETY_OUTPUT;
              sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
                (chartInstance->S, 255U, 169, 12, 334U,
                 (*chartInstance->c77_IN_INDEX)[5], 0, 199)] = false;
              c77_guard1 = true;
            } else {
              chartInstance->c77_JITTransitionAnimation[76U] = 1U;
              c77_g_out = covrtTransitionDecUpdateFcn
                (chartInstance->c77_covrtInstance, 5U, 77U, 0U,
                 covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 77U, 0,
                                    (boolean_T)covrtRelationalopUpdateFcn
                                    (chartInstance->c77_covrtInstance, 5U, 77U,
                   0U, (real_T)chartInstance->c77_AL_TYPE, (real_T)
                   c77_const_TYPE_LR, 0, 0U, chartInstance->c77_AL_TYPE ==
                   c77_const_TYPE_LR) != 0U) != 0U);
              if (c77_g_out) {
                chartInstance->c77_JITTransitionAnimation[77U] = 1U;
                chartInstance->c77_JITTransitionAnimation[86U] = 1U;
                sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                  (chartInstance->S, 256U, 2, 12, 290U,
                   (*chartInstance->c77_IN_INDEX)[0], 0, 799)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                  (chartInstance->S, 256U, 33, 12, 314U,
                   (*chartInstance->c77_IN_INDEX)[1], 0, 499)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
                  (chartInstance->S, 256U, 64, 12, 347U,
                   (*chartInstance->c77_IN_INDEX)[2], 0, 129)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
                  (chartInstance->S, 256U, 95, 12, 351U,
                   (*chartInstance->c77_IN_INDEX)[3], 0, 149)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
                  (chartInstance->S, 256U, 126, 12, 332U,
                   (*chartInstance->c77_IN_INDEX)[4], 0, 19)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
                  (chartInstance->S, 256U, 157, 12, 334U,
                   (*chartInstance->c77_IN_INDEX)[5], 0, 199)] =
                  chartInstance->c77_SAFETY_OUTPUT;
                chartInstance->c77_JITTransitionAnimation[92U] = 1U;
              } else {
                chartInstance->c77_JITTransitionAnimation[78U] = 1U;
                sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                  (chartInstance->S, 241U, 2, 12, 290U,
                   (*chartInstance->c77_IN_INDEX)[0], 0, 799)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                  (chartInstance->S, 241U, 33, 12, 314U,
                   (*chartInstance->c77_IN_INDEX)[1], 0, 499)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
                  (chartInstance->S, 241U, 64, 12, 347U,
                   (*chartInstance->c77_IN_INDEX)[2], 0, 129)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
                  (chartInstance->S, 241U, 95, 12, 351U,
                   (*chartInstance->c77_IN_INDEX)[3], 0, 149)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
                  (chartInstance->S, 241U, 126, 12, 332U,
                   (*chartInstance->c77_IN_INDEX)[4], 0, 19)] = false;
                sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
                  (chartInstance->S, 241U, 157, 12, 334U,
                   (*chartInstance->c77_IN_INDEX)[5], 0, 199)] = false;
              }
            }
          }
        }
      }
    }

    if (c77_guard4) {
      chartInstance->c77_JITTransitionAnimation[88U] = 1U;
      c77_guard3 = true;
    }

    if (c77_guard3) {
      chartInstance->c77_JITTransitionAnimation[89U] = 1U;
      c77_guard2 = true;
    }

    if (c77_guard2) {
      chartInstance->c77_JITTransitionAnimation[90U] = 1U;
      c77_guard1 = true;
    }

    if (c77_guard1) {
      chartInstance->c77_JITTransitionAnimation[91U] = 1U;
      chartInstance->c77_JITTransitionAnimation[92U] = 1U;
    }

    chartInstance->c77_JITTransitionAnimation[79U] = 1U;
  } else {
    chartInstance->c77_JITTransitionAnimation[65U] = 1U;
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 213U, 2, 12, 290U, (*chartInstance->c77_IN_INDEX)[0], 0,
       799)] = false;
    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 213U, 33, 12, 314U, (*chartInstance->c77_IN_INDEX)[1],
       0, 499)] = false;
    sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
      (chartInstance->S, 213U, 64, 12, 347U, (*chartInstance->c77_IN_INDEX)[2],
       0, 129)] = false;
    sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
      (chartInstance->S, 213U, 95, 12, 351U, (*chartInstance->c77_IN_INDEX)[3],
       0, 149)] = false;
    sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[sf_array_bounds_check
      (chartInstance->S, 213U, 126, 12, 332U, (*chartInstance->c77_IN_INDEX)[4],
       0, 19)] = false;
    sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
      (chartInstance->S, 213U, 157, 12, 334U, (*chartInstance->c77_IN_INDEX)[5],
       0, 199)] = false;
  }

  chartInstance->c77_JITTransitionAnimation[80U] = 1U;
}

static void c77_b_enter_internal_RUN(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c77_out;
  boolean_T c77_temp;
  chartInstance->c77_JITTransitionAnimation[6U] = 1U;
  c77_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 7U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c77_covrtInstance, 5U,
    7U, 0U, (real_T)chartInstance->c77_TYPE, 0.0, 0, 1U, chartInstance->c77_TYPE
    != 0) != 0U);
  if (c77_temp) {
    c77_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 7U, 1,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c77_covrtInstance, 5U,
      7U, 1U, (real_T)chartInstance->c77_TYPE, 13.0, 0, 2U,
      chartInstance->c77_TYPE < 13) != 0U);
  }

  c77_out = covrtTransitionDecUpdateFcn(chartInstance->c77_covrtInstance, 5U, 7U,
    0U, c77_temp != 0U);
  if (c77_out) {
    chartInstance->c77_JITTransitionAnimation[7U] = 1U;
    chartInstance->c77_JITTransitionAnimation[5U] = 1U;
    chartInstance->c77_EN_SAFETY = (real_T)c77_const_ACTIVATE;
    covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 663U,
                      chartInstance->c77_EN_SAFETY);
    chartInstance->c77_JITTransitionAnimation[9U] = 1U;
  } else {
    chartInstance->c77_JITTransitionAnimation[4U] = 1U;
    chartInstance->c77_EN_SAFETY = (real_T)c77_const_DEACTIVATE;
    covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 663U,
                      chartInstance->c77_EN_SAFETY);
  }

  chartInstance->c77_JITTransitionAnimation[8U] = 1U;
}

static void c77_c_enter_internal_RUN(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c77_b_out;
  boolean_T c77_b_temp;
  boolean_T c77_c_out;
  boolean_T c77_c_temp;
  boolean_T c77_d_out;
  boolean_T c77_d_temp;
  boolean_T c77_e_out;
  boolean_T c77_e_temp;
  boolean_T c77_f_out;
  boolean_T c77_f_temp;
  boolean_T c77_g_out;
  boolean_T c77_g_temp;
  boolean_T c77_guard1;
  boolean_T c77_guard2;
  boolean_T c77_guard3;
  boolean_T c77_guard4;
  boolean_T c77_guard5;
  boolean_T c77_out;
  boolean_T c77_temp;
  chartInstance->c77_JITTransitionAnimation[1U] = 1U;
  c77_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 10U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c77_covrtInstance, 5U,
    10U, 0U, (real_T)chartInstance->c77_TYPE, 0.0, 0, 1U,
    chartInstance->c77_TYPE != 0) != 0U);
  if (c77_temp) {
    c77_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 10U, 1,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c77_covrtInstance, 5U,
      10U, 1U, (real_T)chartInstance->c77_TYPE, 13.0, 0, 2U,
      chartInstance->c77_TYPE < 13) != 0U);
  }

  c77_out = covrtTransitionDecUpdateFcn(chartInstance->c77_covrtInstance, 5U,
    10U, 0U, c77_temp != 0U);
  c77_guard1 = false;
  c77_guard2 = false;
  c77_guard3 = false;
  c77_guard4 = false;
  c77_guard5 = false;
  if (c77_out) {
    chartInstance->c77_JITTransitionAnimation[10U] = 1U;
    chartInstance->c77_JITTransitionAnimation[12U] = 1U;
    c77_b_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 13U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c77_covrtInstance, 5U,
      13U, 0U, (real_T)chartInstance->c77_TYPE, 1.0, 0, 0U,
      chartInstance->c77_TYPE == 1) != 0U);
    if (!c77_b_temp) {
      c77_b_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 13U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c77_covrtInstance, 5U, 13U, 1U, (real_T)
         chartInstance->c77_TYPE, 2.0, 0, 0U, chartInstance->c77_TYPE == 2) !=
        0U);
    }

    c77_b_out = covrtTransitionDecUpdateFcn(chartInstance->c77_covrtInstance, 5U,
      13U, 0U, c77_b_temp != 0U);
    if (c77_b_out) {
      chartInstance->c77_JITTransitionAnimation[13U] = 1U;
      chartInstance->c77_JITTransitionAnimation[28U] = 1U;
      chartInstance->c77_AL_TYPE = c77_const_TYPE_AL;
      covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 658U, (real_T)
                        chartInstance->c77_AL_TYPE);
      chartInstance->c77_JITTransitionAnimation[34U] = 1U;
      c77_guard5 = true;
    } else {
      chartInstance->c77_JITTransitionAnimation[14U] = 1U;
      c77_c_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 15U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c77_covrtInstance, 5U, 15U, 0U, (real_T)
         chartInstance->c77_TYPE, 3.0, 0, 0U, chartInstance->c77_TYPE == 3) !=
        0U);
      if (!c77_c_temp) {
        c77_c_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U,
          15U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c77_covrtInstance, 5U, 15U, 1U, (real_T)
           chartInstance->c77_TYPE, 4.0, 0, 0U, chartInstance->c77_TYPE == 4) !=
          0U);
      }

      c77_c_out = covrtTransitionDecUpdateFcn(chartInstance->c77_covrtInstance,
        5U, 15U, 0U, c77_c_temp != 0U);
      if (c77_c_out) {
        chartInstance->c77_JITTransitionAnimation[15U] = 1U;
        chartInstance->c77_JITTransitionAnimation[29U] = 1U;
        chartInstance->c77_AL_TYPE = c77_const_TYPE_GT;
        covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 658U, (real_T)
                          chartInstance->c77_AL_TYPE);
        c77_guard5 = true;
      } else {
        chartInstance->c77_JITTransitionAnimation[16U] = 1U;
        c77_d_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U,
          17U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c77_covrtInstance, 5U, 17U, 0U, (real_T)
           chartInstance->c77_TYPE, 5.0, 0, 0U, chartInstance->c77_TYPE == 5) !=
          0U);
        if (!c77_d_temp) {
          c77_d_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U,
            17U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c77_covrtInstance, 5U, 17U, 1U, (real_T)
             chartInstance->c77_TYPE, 6.0, 0, 0U, chartInstance->c77_TYPE == 6)
            != 0U);
        }

        c77_d_out = covrtTransitionDecUpdateFcn(chartInstance->c77_covrtInstance,
          5U, 17U, 0U, c77_d_temp != 0U);
        if (c77_d_out) {
          chartInstance->c77_JITTransitionAnimation[17U] = 1U;
          chartInstance->c77_JITTransitionAnimation[30U] = 1U;
          chartInstance->c77_AL_TYPE = c77_const_TYPE_PT;
          covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 658U, (real_T)
                            chartInstance->c77_AL_TYPE);
          c77_guard4 = true;
        } else {
          chartInstance->c77_JITTransitionAnimation[18U] = 1U;
          c77_e_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U,
            19U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c77_covrtInstance, 5U, 19U, 0U, (real_T)
             chartInstance->c77_TYPE, 7.0, 0, 0U, chartInstance->c77_TYPE == 7)
            != 0U);
          if (!c77_e_temp) {
            c77_e_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U,
              19U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c77_covrtInstance, 5U, 19U, 1U, (real_T)
               chartInstance->c77_TYPE, 8.0, 0, 0U, chartInstance->c77_TYPE == 8)
              != 0U);
          }

          c77_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c77_covrtInstance, 5U, 19U, 0U, c77_e_temp != 0U);
          if (c77_e_out) {
            chartInstance->c77_JITTransitionAnimation[19U] = 1U;
            chartInstance->c77_JITTransitionAnimation[31U] = 1U;
            chartInstance->c77_AL_TYPE = c77_const_TYPE_SD;
            covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 658U, (real_T)
                              chartInstance->c77_AL_TYPE);
            c77_guard3 = true;
          } else {
            chartInstance->c77_JITTransitionAnimation[20U] = 1U;
            c77_f_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U,
              21U, 0, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c77_covrtInstance, 5U, 21U, 0U, (real_T)
               chartInstance->c77_TYPE, 9.0, 0, 0U, chartInstance->c77_TYPE == 9)
              != 0U);
            if (!c77_f_temp) {
              c77_f_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance,
                5U, 21U, 1, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c77_covrtInstance, 5U, 21U, 1U, (real_T)
                 chartInstance->c77_TYPE, 10.0, 0, 0U, chartInstance->c77_TYPE ==
                 10) != 0U);
            }

            c77_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c77_covrtInstance, 5U, 21U, 0U, c77_f_temp != 0U);
            if (c77_f_out) {
              chartInstance->c77_JITTransitionAnimation[21U] = 1U;
              chartInstance->c77_JITTransitionAnimation[32U] = 1U;
              chartInstance->c77_AL_TYPE = c77_const_TYPE_LL;
              covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 658U, (real_T)
                                chartInstance->c77_AL_TYPE);
              c77_guard2 = true;
            } else {
              chartInstance->c77_JITTransitionAnimation[22U] = 1U;
              c77_g_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance,
                5U, 23U, 0, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c77_covrtInstance, 5U, 23U, 0U, (real_T)
                 chartInstance->c77_TYPE, 11.0, 0, 0U, chartInstance->c77_TYPE ==
                 11) != 0U);
              if (!c77_g_temp) {
                c77_g_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance,
                  5U, 23U, 1, (boolean_T)covrtRelationalopUpdateFcn
                  (chartInstance->c77_covrtInstance, 5U, 23U, 1U, (real_T)
                   chartInstance->c77_TYPE, 12.0, 0, 0U, chartInstance->c77_TYPE
                   == 12) != 0U);
              }

              c77_g_out = covrtTransitionDecUpdateFcn
                (chartInstance->c77_covrtInstance, 5U, 23U, 0U, c77_g_temp != 0U);
              if (c77_g_out) {
                chartInstance->c77_JITTransitionAnimation[23U] = 1U;
                chartInstance->c77_JITTransitionAnimation[33U] = 1U;
                chartInstance->c77_AL_TYPE = c77_const_TYPE_LR;
                covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 658U,
                                  (real_T)chartInstance->c77_AL_TYPE);
                chartInstance->c77_JITTransitionAnimation[39U] = 1U;
              } else {
                chartInstance->c77_JITTransitionAnimation[24U] = 1U;
                chartInstance->c77_JITTransitionAnimation[25U] = 1U;
                c77_guard1 = true;
              }
            }
          }
        }
      }
    }
  } else {
    chartInstance->c77_JITTransitionAnimation[2U] = 1U;
    c77_guard1 = true;
  }

  if (c77_guard5) {
    chartInstance->c77_JITTransitionAnimation[35U] = 1U;
    c77_guard4 = true;
  }

  if (c77_guard4) {
    chartInstance->c77_JITTransitionAnimation[36U] = 1U;
    c77_guard3 = true;
  }

  if (c77_guard3) {
    chartInstance->c77_JITTransitionAnimation[37U] = 1U;
    c77_guard2 = true;
  }

  if (c77_guard2) {
    chartInstance->c77_JITTransitionAnimation[38U] = 1U;
    chartInstance->c77_JITTransitionAnimation[39U] = 1U;
  }

  if (c77_guard1) {
    chartInstance->c77_JITTransitionAnimation[26U] = 1U;
    chartInstance->c77_AL_TYPE = c77_const_TYPE_NONE;
    covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 658U, (real_T)
                      chartInstance->c77_AL_TYPE);
  }

  chartInstance->c77_JITTransitionAnimation[27U] = 1U;
}

static void c77_d_enter_internal_RUN(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c77_i;
  boolean_T c77_b_out;
  boolean_T c77_covSaturation;
  boolean_T c77_out;
  boolean_T c77_temp;
  chartInstance->c77_JITTransitionAnimation[43U] = 1U;
  c77_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 44U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c77_covrtInstance, 5U,
    44U, 0U, (real_T)chartInstance->c77_TYPE, 0.0, 0, 1U,
    chartInstance->c77_TYPE != 0) != 0U);
  if (c77_temp) {
    c77_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 44U, 1,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c77_covrtInstance, 5U,
      44U, 1U, (real_T)chartInstance->c77_TYPE, 13.0, 0, 2U,
      chartInstance->c77_TYPE < 13) != 0U);
  }

  c77_out = covrtTransitionDecUpdateFcn(chartInstance->c77_covrtInstance, 5U,
    44U, 0U, c77_temp != 0U);
  if (c77_out) {
    chartInstance->c77_JITTransitionAnimation[44U] = 1U;
    chartInstance->c77_JITTransitionAnimation[11U] = 1U;
    c77_i = c77__s32_mod__(chartInstance, (int32_T)chartInstance->c77_TYPE, 2, 0,
      85U, 17, 2);
    c77_covSaturation = false;
    if (c77_i > 32767) {
      c77_covSaturation = true;
      c77_i = 32767;
      sf_data_saturate_error(chartInstance->S, 85U, 17, 2);
    } else if (c77_i < -32768) {
      c77_covSaturation = true;
      c77_i = -32768;
      sf_data_saturate_error(chartInstance->S, 85U, 17, 2);
    }

    covrtSaturationUpdateFcn(chartInstance->c77_covrtInstance, 5, 11, 0, 0,
      c77_covSaturation);
    chartInstance->c77_CONT_CHK = (int16_T)c77_i;
    covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 659U, (real_T)
                      chartInstance->c77_CONT_CHK);
    c77_b_out = covrtTransitionDecUpdateFcn(chartInstance->c77_covrtInstance, 5U,
      40U, 0U, covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 40U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c77_covrtInstance, 5U,
      40U, 0U, (real_T)chartInstance->c77_CONT_CHK, 1.0, 0, 0U,
      chartInstance->c77_CONT_CHK == 1) != 0U) != 0U);
    if (c77_b_out) {
      chartInstance->c77_JITTransitionAnimation[40U] = 1U;
      chartInstance->c77_JITTransitionAnimation[42U] = 1U;
      chartInstance->c77_CONT_TYPE = c77_const_NO;
      covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 660U, (real_T)
                        chartInstance->c77_CONT_TYPE);
      chartInstance->c77_JITTransitionAnimation[47U] = 1U;
    } else {
      chartInstance->c77_JITTransitionAnimation[41U] = 1U;
      chartInstance->c77_CONT_TYPE = c77_const_NC;
      covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 660U, (real_T)
                        chartInstance->c77_CONT_TYPE);
    }

    chartInstance->c77_JITTransitionAnimation[46U] = 1U;
  } else {
    chartInstance->c77_JITTransitionAnimation[45U] = 1U;
    chartInstance->c77_CONT_TYPE = c77_const_NO;
    covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 660U, (real_T)
                      chartInstance->c77_CONT_TYPE);
  }

  chartInstance->c77_JITTransitionAnimation[48U] = 1U;
  sECU_baseline_SLocalData.m_m_L_DEBUG[1] = (real_T)chartInstance->c77_CONT_TYPE;
}

static void c77_enter_atomic_RUN(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c77_TYPE = *chartInstance->c77_IN_TYPE;
  covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 665U, (real_T)
                    chartInstance->c77_TYPE);
  chartInstance->c77_DI_DELAY = *chartInstance->c77_IN_DELAY;
  covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 662U,
                    chartInstance->c77_DI_DELAY);
  chartInstance->c77_DI_CONF = (real_T)*chartInstance->c77_IN_DI;
  covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 661U,
                    chartInstance->c77_DI_CONF);
  sECU_baseline_SLocalData.m_m_L_DEBUG[3] = chartInstance->c77_DI_CONF;
}

const mxArray *sf_c77_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c77_nameCaptureInfo = NULL;
  c77_nameCaptureInfo = NULL;
  sf_mex_assign(&c77_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c77_nameCaptureInfo;
}

static void c77_broadcast_Timer_c77_ECU_baseline_S
  (SFc77_ECU_baseline_SInstanceStruct *chartInstance)
{
  boolean_T c77_b_out;
  boolean_T c77_b_temp;
  boolean_T c77_c_out;
  boolean_T c77_c_temp;
  boolean_T c77_d_out;
  boolean_T c77_d_temp;
  boolean_T c77_out;
  boolean_T c77_temp;
  chartInstance->c77_sfEvent = c77_event_Timer;
  if (chartInstance->c77_is_active_c77_ECU_baseline_S == 0U) {
    chartInstance->c77_is_active_c77_ECU_baseline_S = 1U;
    chartInstance->c77_is_active_CONF_DI = 1U;
    chartInstance->c77_is_active_CONF_DI_SAFETY_FUNC = 1U;
    chartInstance->c77_is_active_SAFETY_FUNC = 1U;
    chartInstance->c77_JITTransitionAnimation[3U] = 1U;
    chartInstance->c77_is_SAFETY_FUNC = c77_IN_INIT;
    chartInstance->c77_SAFETY_OUTPUT = false;
    covrtSigUpdateFcn(chartInstance->c77_covrtInstance, 664U, (real_T)
                      chartInstance->c77_SAFETY_OUTPUT);
    sECU_baseline_SLocalData.m_m_L_DEBUG[2] = 0.0;
    chartInstance->c77_is_active_SAFETY_FUNC_OUTPUT = 1U;
    chartInstance->c77_JITTransitionAnimation[106U] = 1U;
    chartInstance->c77_is_SAFETY_FUNC_OUTPUT = c77_IN_RUN;
    chartInstance->c77_temporalCounter_i6 = 0U;
    c77_enter_internal_RUN(chartInstance);
    chartInstance->c77_is_active_CHECK_PARAM = 1U;
    chartInstance->c77_is_active_UPDATE_EN_PARAM = 1U;
    chartInstance->c77_JITTransitionAnimation[97U] = 1U;
    chartInstance->c77_is_UPDATE_EN_PARAM = c77_IN_RUN;
    chartInstance->c77_temporalCounter_i2 = 0U;
    c77_b_enter_internal_RUN(chartInstance);
    chartInstance->c77_is_active_UPDATE_AL_TYPE = 1U;
    chartInstance->c77_JITTransitionAnimation[100U] = 1U;
    chartInstance->c77_is_UPDATE_AL_TYPE = c77_IN_RUN;
    chartInstance->c77_temporalCounter_i3 = 0U;
    c77_c_enter_internal_RUN(chartInstance);
    chartInstance->c77_is_active_UPDATE_CONT_TYPE = 1U;
    chartInstance->c77_JITTransitionAnimation[103U] = 1U;
    chartInstance->c77_is_UPDATE_CONT_TYPE = c77_IN_RUN;
    chartInstance->c77_temporalCounter_i4 = 0U;
    c77_d_enter_internal_RUN(chartInstance);
    chartInstance->c77_is_active_UPDATE_PARAM = 1U;
    chartInstance->c77_JITTransitionAnimation[0U] = 1U;
    chartInstance->c77_is_UPDATE_PARAM = c77_IN_RUN;
    chartInstance->c77_temporalCounter_i1 = 0U;
    c77_enter_atomic_RUN(chartInstance);
  } else {
    c77_CONF_DI(chartInstance);
    sf_temporal_value_range_check_min(chartInstance->S, 272U, 1.0, 0.0);
    c77_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 98U, 0,
      (chartInstance->c77_sfEvent == c77_event_Timer) != 0U);
    if (c77_temp) {
      c77_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 98U, 1,
        (chartInstance->c77_temporalCounter_i2 >= 1) != 0U);
    }

    c77_out = covrtTransitionDecUpdateFcn(chartInstance->c77_covrtInstance, 5U,
      98U, 0U, c77_temp != 0U);
    if (c77_out) {
      chartInstance->c77_JITTransitionAnimation[98U] = 1U;
      chartInstance->c77_JITTransitionAnimation[99U] = 1U;
      chartInstance->c77_is_UPDATE_EN_PARAM = c77_IN_NO_ACTIVE_CHILD;
      chartInstance->c77_is_UPDATE_EN_PARAM = c77_IN_RUN;
      chartInstance->c77_temporalCounter_i2 = 0U;
      c77_b_enter_internal_RUN(chartInstance);
    }

    sf_temporal_value_range_check_min(chartInstance->S, 278U, 1.0, 0.0);
    c77_b_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 101U,
      0, (chartInstance->c77_sfEvent == c77_event_Timer) != 0U);
    if (c77_b_temp) {
      c77_b_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 101U,
        1, (chartInstance->c77_temporalCounter_i3 >= 1) != 0U);
    }

    c77_b_out = covrtTransitionDecUpdateFcn(chartInstance->c77_covrtInstance, 5U,
      101U, 0U, c77_b_temp != 0U);
    if (c77_b_out) {
      chartInstance->c77_JITTransitionAnimation[101U] = 1U;
      chartInstance->c77_JITTransitionAnimation[102U] = 1U;
      chartInstance->c77_is_UPDATE_AL_TYPE = c77_IN_NO_ACTIVE_CHILD;
      chartInstance->c77_is_UPDATE_AL_TYPE = c77_IN_RUN;
      chartInstance->c77_temporalCounter_i3 = 0U;
      c77_c_enter_internal_RUN(chartInstance);
    }

    sf_temporal_value_range_check_min(chartInstance->S, 283U, 1.0, 0.0);
    c77_c_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 104U,
      0, (chartInstance->c77_sfEvent == c77_event_Timer) != 0U);
    if (c77_c_temp) {
      c77_c_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 104U,
        1, (chartInstance->c77_temporalCounter_i4 >= 1) != 0U);
    }

    c77_c_out = covrtTransitionDecUpdateFcn(chartInstance->c77_covrtInstance, 5U,
      104U, 0U, c77_c_temp != 0U);
    if (c77_c_out) {
      chartInstance->c77_JITTransitionAnimation[104U] = 1U;
      chartInstance->c77_JITTransitionAnimation[105U] = 1U;
      chartInstance->c77_is_UPDATE_CONT_TYPE = c77_IN_NO_ACTIVE_CHILD;
      chartInstance->c77_is_UPDATE_CONT_TYPE = c77_IN_RUN;
      chartInstance->c77_temporalCounter_i4 = 0U;
      c77_d_enter_internal_RUN(chartInstance);
    }

    sf_temporal_value_range_check_min(chartInstance->S, 268U, 1.0, 0.0);
    c77_d_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 95U, 0,
      (chartInstance->c77_sfEvent == c77_event_Timer) != 0U);
    if (c77_d_temp) {
      c77_d_temp = covrtCondUpdateFcn(chartInstance->c77_covrtInstance, 5U, 95U,
        1, (chartInstance->c77_temporalCounter_i1 >= 1) != 0U);
    }

    c77_d_out = covrtTransitionDecUpdateFcn(chartInstance->c77_covrtInstance, 5U,
      95U, 0U, c77_d_temp != 0U);
    if (c77_d_out) {
      chartInstance->c77_JITTransitionAnimation[95U] = 1U;
      chartInstance->c77_JITTransitionAnimation[96U] = 1U;
      chartInstance->c77_is_UPDATE_PARAM = c77_IN_NO_ACTIVE_CHILD;
      chartInstance->c77_is_UPDATE_PARAM = c77_IN_RUN;
      chartInstance->c77_temporalCounter_i1 = 0U;
      c77_enter_atomic_RUN(chartInstance);
    }
  }
}

static int16_T c77_emlrt_marshallIn(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c77_b_AL_TYPE, const char_T *c77_identifier)
{
  emlrtMsgIdentifier c77_thisId;
  int16_T c77_y;
  c77_thisId.fIdentifier = (const char_T *)c77_identifier;
  c77_thisId.fParent = NULL;
  c77_thisId.bParentIsCell = false;
  c77_y = c77_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c77_b_AL_TYPE),
    &c77_thisId);
  sf_mex_destroy(&c77_b_AL_TYPE);
  return c77_y;
}

static int16_T c77_b_emlrt_marshallIn(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c77_u, const emlrtMsgIdentifier *c77_parentId)
{
  int16_T c77_i;
  int16_T c77_y;
  (void)chartInstance;
  sf_mex_import(c77_parentId, sf_mex_dup(c77_u), &c77_i, 1, 4, 0U, 0, 0U, 0);
  c77_y = c77_i;
  sf_mex_destroy(&c77_u);
  return c77_y;
}

static boolean_T c77_c_emlrt_marshallIn(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c77_b_CONT_TYPE, const char_T *c77_identifier)
{
  emlrtMsgIdentifier c77_thisId;
  boolean_T c77_y;
  c77_thisId.fIdentifier = (const char_T *)c77_identifier;
  c77_thisId.fParent = NULL;
  c77_thisId.bParentIsCell = false;
  c77_y = c77_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c77_b_CONT_TYPE),
    &c77_thisId);
  sf_mex_destroy(&c77_b_CONT_TYPE);
  return c77_y;
}

static boolean_T c77_d_emlrt_marshallIn(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c77_u, const emlrtMsgIdentifier *c77_parentId)
{
  boolean_T c77_b;
  boolean_T c77_y;
  (void)chartInstance;
  sf_mex_import(c77_parentId, sf_mex_dup(c77_u), &c77_b, 1, 11, 0U, 0, 0U, 0);
  c77_y = c77_b;
  sf_mex_destroy(&c77_u);
  return c77_y;
}

static real_T c77_e_emlrt_marshallIn(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c77_b_DI_CONF, const char_T *c77_identifier)
{
  emlrtMsgIdentifier c77_thisId;
  real_T c77_y;
  c77_thisId.fIdentifier = (const char_T *)c77_identifier;
  c77_thisId.fParent = NULL;
  c77_thisId.bParentIsCell = false;
  c77_y = c77_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c77_b_DI_CONF),
    &c77_thisId);
  sf_mex_destroy(&c77_b_DI_CONF);
  return c77_y;
}

static real_T c77_f_emlrt_marshallIn(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c77_u, const emlrtMsgIdentifier *c77_parentId)
{
  real_T c77_d;
  real_T c77_y;
  (void)chartInstance;
  sf_mex_import(c77_parentId, sf_mex_dup(c77_u), &c77_d, 1, 0, 0U, 0, 0U, 0);
  c77_y = c77_d;
  sf_mex_destroy(&c77_u);
  return c77_y;
}

static uint8_T c77_g_emlrt_marshallIn(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c77_b_is_active_c77_ECU_baseline_S, const
  char_T *c77_identifier)
{
  emlrtMsgIdentifier c77_thisId;
  uint8_T c77_y;
  c77_thisId.fIdentifier = (const char_T *)c77_identifier;
  c77_thisId.fParent = NULL;
  c77_thisId.bParentIsCell = false;
  c77_y = c77_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c77_b_is_active_c77_ECU_baseline_S), &c77_thisId);
  sf_mex_destroy(&c77_b_is_active_c77_ECU_baseline_S);
  return c77_y;
}

static uint8_T c77_h_emlrt_marshallIn(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c77_u, const emlrtMsgIdentifier *c77_parentId)
{
  uint8_T c77_b_u;
  uint8_T c77_y;
  (void)chartInstance;
  sf_mex_import(c77_parentId, sf_mex_dup(c77_u), &c77_b_u, 1, 3, 0U, 0, 0U, 0);
  c77_y = c77_b_u;
  sf_mex_destroy(&c77_u);
  return c77_y;
}

static uint32_T c77_i_emlrt_marshallIn(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c77_b_is_UPDATE_PARAM, const char_T
  *c77_identifier)
{
  emlrtMsgIdentifier c77_thisId;
  uint32_T c77_y;
  c77_thisId.fIdentifier = (const char_T *)c77_identifier;
  c77_thisId.fParent = NULL;
  c77_thisId.bParentIsCell = false;
  c77_y = c77_j_emlrt_marshallIn(chartInstance, sf_mex_dup(c77_b_is_UPDATE_PARAM),
    &c77_thisId);
  sf_mex_destroy(&c77_b_is_UPDATE_PARAM);
  return c77_y;
}

static uint32_T c77_j_emlrt_marshallIn(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c77_u, const emlrtMsgIdentifier *c77_parentId)
{
  uint32_T c77_b_u;
  uint32_T c77_y;
  (void)chartInstance;
  sf_mex_import(c77_parentId, sf_mex_dup(c77_u), &c77_b_u, 1, 7, 0U, 0, 0U, 0);
  c77_y = c77_b_u;
  sf_mex_destroy(&c77_u);
  return c77_y;
}

static const mxArray *c77_k_emlrt_marshallIn(SFc77_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c77_b_setSimStateSideEffectsInfo, const char_T
  *c77_identifier)
{
  emlrtMsgIdentifier c77_thisId;
  const mxArray *c77_y = NULL;
  c77_y = NULL;
  c77_thisId.fIdentifier = (const char_T *)c77_identifier;
  c77_thisId.fParent = NULL;
  c77_thisId.bParentIsCell = false;
  sf_mex_assign(&c77_y, c77_l_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c77_b_setSimStateSideEffectsInfo), &c77_thisId), true);
  sf_mex_destroy(&c77_b_setSimStateSideEffectsInfo);
  return c77_y;
}

static const mxArray *c77_l_emlrt_marshallIn(SFc77_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c77_u, const emlrtMsgIdentifier *c77_parentId)
{
  const mxArray *c77_y = NULL;
  (void)chartInstance;
  (void)c77_parentId;
  c77_y = NULL;
  sf_mex_assign(&c77_y, sf_mex_duplicatearraysafe(&c77_u), true);
  sf_mex_destroy(&c77_u);
  return c77_y;
}

static void c77_slStringInitializeDynamicBuffers
  (SFc77_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c77_init_sf_message_store_memory(SFc77_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c77_chart_data_browse_helper(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c77_ssIdNumber, const mxArray **c77_mxData, uint8_T
  *c77_isValueTooBig)
{
  real_T c77_d;
  int16_T c77_i;
  boolean_T c77_b;
  *c77_mxData = NULL;
  *c77_mxData = NULL;
  *c77_isValueTooBig = 0U;
  switch (c77_ssIdNumber) {
   case 6U:
    c77_i = *chartInstance->c77_IN_TYPE;
    sf_mex_assign(c77_mxData, sf_mex_create("mxData", &c77_i, 4, 0U, 0U, 0U, 0),
                  false);
    break;

   case 11U:
    c77_d = *chartInstance->c77_IN_DELAY;
    sf_mex_assign(c77_mxData, sf_mex_create("mxData", &c77_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 14U:
    sf_mex_assign(c77_mxData, sf_mex_create("mxData", &chartInstance->c77_TYPE,
      4, 0U, 0U, 0U, 0), false);
    break;

   case 15U:
    sf_mex_assign(c77_mxData, sf_mex_create("mxData",
      &chartInstance->c77_DI_DELAY, 0, 0U, 0U, 0U, 0), false);
    break;

   case 16U:
    sf_mex_assign(c77_mxData, sf_mex_create("mxData",
      &chartInstance->c77_SAFETY_OUTPUT, 11, 0U, 0U, 0U, 0), false);
    break;

   case 17U:
    sf_mex_assign(c77_mxData, sf_mex_create("mxData",
      &chartInstance->c77_CONT_TYPE, 11, 0U, 0U, 0U, 0), false);
    break;

   case 32U:
    c77_b = *chartInstance->c77_IN_DI;
    sf_mex_assign(c77_mxData, sf_mex_create("mxData", &c77_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 41U:
    sf_mex_assign(c77_mxData, sf_mex_create("mxData",
      &chartInstance->c77_EN_SAFETY, 0, 0U, 0U, 0U, 0), false);
    break;

   case 70U:
    sf_mex_assign(c77_mxData, sf_mex_create("mxData",
      &chartInstance->c77_ACTIVATE, 11, 0U, 0U, 0U, 0), false);
    break;

   case 71U:
    sf_mex_assign(c77_mxData, sf_mex_create("mxData",
      &chartInstance->c77_DEACTIVATE, 11, 0U, 0U, 0U, 0), false);
    break;

   case 72U:
    sf_mex_assign(c77_mxData, sf_mex_create("mxData",
      &chartInstance->c77_TYPE_NONE, 4, 0U, 0U, 0U, 0), false);
    break;

   case 73U:
    sf_mex_assign(c77_mxData, sf_mex_create("mxData",
      &chartInstance->c77_TYPE_AL, 4, 0U, 0U, 0U, 0), false);
    break;

   case 74U:
    sf_mex_assign(c77_mxData, sf_mex_create("mxData",
      &chartInstance->c77_TYPE_GT, 4, 0U, 0U, 0U, 0), false);
    break;

   case 75U:
    sf_mex_assign(c77_mxData, sf_mex_create("mxData",
      &chartInstance->c77_TYPE_PT, 4, 0U, 0U, 0U, 0), false);
    break;

   case 76U:
    sf_mex_assign(c77_mxData, sf_mex_create("mxData",
      &chartInstance->c77_TYPE_SD, 4, 0U, 0U, 0U, 0), false);
    break;

   case 77U:
    sf_mex_assign(c77_mxData, sf_mex_create("mxData",
      &chartInstance->c77_TYPE_LL, 4, 0U, 0U, 0U, 0), false);
    break;

   case 78U:
    sf_mex_assign(c77_mxData, sf_mex_create("mxData",
      &chartInstance->c77_TYPE_LR, 4, 0U, 0U, 0U, 0), false);
    break;

   case 86U:
    sf_mex_assign(c77_mxData, sf_mex_create("mxData",
      &chartInstance->c77_AL_TYPE, 4, 0U, 0U, 0U, 0), false);
    break;

   case 144U:
    sf_mex_assign(c77_mxData, sf_mex_create("mxData",
      &chartInstance->c77_CONT_CHK, 4, 0U, 0U, 0U, 0), false);
    break;

   case 155U:
    sf_mex_assign(c77_mxData, sf_mex_create("mxData", &chartInstance->c77_NO, 11,
      0U, 0U, 0U, 0), false);
    break;

   case 156U:
    sf_mex_assign(c77_mxData, sf_mex_create("mxData", &chartInstance->c77_NC, 11,
      0U, 0U, 0U, 0), false);
    break;

   case 201U:
    sf_mex_assign(c77_mxData, sf_mex_create("mxData",
      *chartInstance->c77_IN_INDEX, 6, 0U, 1U, 0U, 1, 6), false);
    break;

   case 290U:
    sf_mex_assign(c77_mxData, sf_mex_create("mxData",
      &chartInstance->c77_DI_CONF, 0, 0U, 0U, 0U, 0), false);
    break;
  }
}

static int32_T c77__s32_mod__(SFc77_ECU_baseline_SInstanceStruct *chartInstance,
  int32_T c77_b, int32_T c77_c, int32_T c77_EMLOvCount_src_loc, uint32_T
  c77_ssid_src_loc, int32_T c77_offset_src_loc, int32_T c77_length_src_loc)
{
  (void)c77_EMLOvCount_src_loc;
  if (c77_c == 0) {
    sf_data_divide_by_zero_error(chartInstance->S, 0U, 0, 0);
  }

  if ((c77_c == -1) && (c77_b < -2147483647)) {
    sf_data_overflow_error(chartInstance->S, c77_ssid_src_loc,
      c77_offset_src_loc, c77_length_src_loc);
  }

  return c77_b % c77_c;
}

static void init_dsm_address_info(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc77_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c77_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 4))[0U];
  chartInstance->c77_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c77_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c77_IN_TYPE = (int16_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c77_IN_DELAY = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c77_IN_DI = (boolean_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 2);
  chartInstance->c77_IN_INDEX = (int32_T (*)[6])ssGetInputPortSignal_wrapper
    (chartInstance->S, 3);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c77_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(4056802376U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(3815204213U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(1084106650U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(1137516784U);
}

mxArray *sf_c77_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c77_ECU_baseline_S_jit_fallback_info(void)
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

mxArray *sf_c77_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c77_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrtmF9O2zAcx50ug/ZhZYBABYGUoWlP01QGlL2RKEnVCGijNXnok1W6bESCNmsD2t56hB1hR9k"
    "RdgSOsCMsf2nsRUsUW8KKGimybOnn+OPvz187Bpx2Cbyn7r2NVwCseGXVeysgfJ5Hdc57hagM23"
    "mk3f3uWH77bDrSPnnleHgb1Id337Tx50nQ/wew6H8lpX8u0X8tag+fqkgUPzf/iedT4lcT8S+ju"
    "nQBjYGuBuOP5+nJOMBVLo4qxuHX5V7XgHLnnA2OwyBezOCoYRy1mCNQZMHx5DzCtHB+KRr0kNqM"
    "5Ne7wvnlcSjqhTRggmOuFM4vtQv7Uls1BizlF2jm4nmB8fj1EAb2TEM3DWZ43gbxzQweHuHhgb/"
    "s6YxfIBx/+H09Y/x7mB5+3Z7B4ci17y04Oj2FqmzCq+HMurHHFuzTyzdiviC+k8G3jvGtI3y+rU"
    "FFo7qOSLn2cnFtYVxbKFdHlc+hLn2ULpnhei3mycd9jGs/Ta/I/mDb7MrM8B3l0m0b49tG+Exdk"
    "Qw1Fo4NrlYurgbG1Ujjig6qbHCd5crHHYxrJ43L25DjtcaOj6gUfITBdfarn0u3XYxrN0037KDO"
    "BJ9oi+T7dkK3xbGKEt8BFZ/MOieuYXxrIR9ikGzwtEjOIagxUvWPAyr+mMW1gXFtIFyoMbLBpeb"
    "KvzrGVQ+5EENkgifywyydNjGeTUQn1AiZ4PppkayrpAF2eyytq4dralwyS1zRvlXwvJG6YdHhek"
    "PoF3/Oivqga906k+nwRp7cjV1rCu3DhF7c/++xOewe+1niPshywWQGRm7yPz/rnqKCjK8CrHvSe"
    "T2mMq+l0PV9iXR9cJa6xroelUjX5telrrGuxyXSdb7U9VHXVol0/b3U9VHXk4UODUZ01TPmhcfm"
    "RYg/+sMRg9KJSvAlLIVr4vn+CxI3Uto="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c77_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sDAqFzEd0z9RO3qWmA0mZwD";
}

static void sf_opaque_initialize_c77_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c77_ECU_baseline_S((SFc77_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c77_ECU_baseline_S((SFc77_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c77_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c77_ECU_baseline_S((SFc77_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c77_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c77_ECU_baseline_S((SFc77_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c77_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c77_ECU_baseline_S((SFc77_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c77_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c77_ECU_baseline_S((SFc77_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c77_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c77_ECU_baseline_S((SFc77_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c77_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc77_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c77_ECU_baseline_S
      ((SFc77_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c77_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c77_ECU_baseline_S((SFc77_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c77_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c77_ECU_baseline_S((SFc77_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc77_ECU_baseline_S((SFc77_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c77_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c77_ECU_baseline_S((SFc77_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc77_ECU_baseline_S((SFc77_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c77_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [45] = {
    "eNrtXEuM28YZHq13t3ZSb5wYcTeBg6iG3dhF6u7Wjh27riOtHrVq7QMryo8ggDAiR9JkKVLLGWp",
    "3jR4MFAHSQ4H2UgQ95dBLAbeHxAHcNijsRVzFRVsEQddAgRx8yLVAkEtz7D8UpZW4skRSWpvdSA",
    "JFzXB+/vP9j2+G1FAolJpF8JqA7fpFhMZhvxu2EVR/jdnlUMtWrx9F5+zyT59ESNYVUiRaxiwU6",
    "Cry9tLM8gI2cJkh7y8Nl8kiYbpqcqprKa2gu5elWoEYRJPhBBXd4J70Mlo2VaotJU1NFprZ5RKV",
    "S5mSbqrKDJwQK/OauvYwvRWTL4DGODWIzJOEKLxk6GaxlFRxsbsVDL4SKxF5iZllz7ZihGfMioD",
    "KZk2V04pKEqtETmmMY7AC64E3wzEnMb7qzcgCL8s0pPVyRaVYc2/rEmYZUoHo4CRbUeBz3uRgPV",
    "eycgkbfIaUcJWwNF2ytOsacaWdMmidpxrmukGxmiirMXE2l3gXVMA4CymhevUR4J0xCF6q6FTjH",
    "hMikwQ7JzScV0mc5M2iR70ZsmyKbLhEyQoxvPm3ENOrxMBFMq9567Plo8SqFZTNXHIpy2mZXMJG",
    "VIbYZUTxxhuQdCyDIRyJBKfxJEssE6eYZNAqxIZXrkuJ9PfFdWa5Hv3Ml6ylN1ElnuOqqTcpazG",
    "sqsybrKRX0qRKVEt/HHPsQ7au34MwY1SRdIgOwTYeGcvUKGSCLRvTNYW6j8qqQ8oa2OZgkHIhTs",
    "siDYgCZm52vXmiXnlkMq6XY0A58XTapb6tsimNE6OAZeJ6jDEwZQQ6bMWVR70KZSKRQBqsxC2Ur",
    "s9Qz0FfoogVTC2+ohtLYGOvg9mmrUQmeJMmShGImROL5BIQ3Zewarrsc5kVIX8gPLIMWNabXpAV",
    "+eNLWMZyiShi5KQqmQWehRO4dTETQ34U0FYpX4sTJhu04jaTTCB0GHSFlaS1CslqS5q+oiUNvZy",
    "xZ15d4ooQYA1saFQrzsAQbqwlofPuem2QZclid6+THGFnzFWcF7HxY6LBaCiwilkDliGrEhpMka",
    "FD/chm6DWYxGiMMg4D9Vp9qK+Pe2L+fgFtzt9HO8zfn2mZv++zy/Lp07lELJvLY0bAqiSXQc3zT",
    "bWc75surgfcyKEtcpv6GvujLfKhDnpRy160f7Wl/Z6R9vZjDn0jjTrxsuUjLfJ7HfpGHfLjtu2+",
    "/NmX6v4fTof+9bt3/rtB7v7aidvZj9CWfoSa/f/4296uuybs8sHG/KnJ1tUthOYmLr7liAtRZvH",
    "ocvJaQpm6dmZx/sTy5XJ0qvz6Stw632SP/oYd/W2t55DMFjcYckqxr99EGZv16wqnP8d72GNPS1",
    "zBt0hf8tezW+Q72esbDnuJcjSdk64uJNri+LHhQHlXOHY7cIhybH5OysUuXAwGjumIMz874djjw",
    "LGngcPyyFZ+eWx4wobv+IqncgApGZD4Ou47vgBHPJGOXg0Ejutx3/GVmMtlosmEdDVI8YWmXOHZ",
    "68AjynUwufmstJCVAoPn5YhzXO2EZ7QNzygSaT+Y/of77H9d/0KP/h90+OOgdU8lh8XMmeQ6z9A",
    "Cgi/iZn7xtAPf0234BK3l4qmB5lG/uA66wvWsA9ez7bguJGIXcwvRxehsYHAdjriJxxccuF7o5C",
    "+b/nLJ7FwsMPhOuPLbAQe+A234sgvxqJRoOC4YuE65wjXpwDXZCZc9UQ0GrtdcxeNzDlzPdcIFA",
    "3Ij14LDI4kB8EgA8+x2xpXfnnfger6T3xwT9UDgi9BI/+N2i982p1UDwndoIDzZa574lAPfU3V8",
    "bQQZDDyn+pmHtBPjQPnj0ED40c99vU1c7cQYDFwJV/E34cA1UcfVRoiBwGPzYS8/7Xfg2d/mp3Y",
    "iDASud0k/edVKgHPzQcqrB6WB4YoFCZc9bvmcb3QcsAaD6zt98sUXr/nlQU7Ej6pYjemm+G0zR6",
    "db/BXydt99V8v9IMKRzpDMW6/ze92nGGnr3wgi1X7tenIgdt0Rfv3BDvLrg8rQrw2/nthBfp1aH",
    "vq14deTO8iv14d+bfr11A7y6ydDvzb9+sqmHyYD4teFHnYZddgl3FD6y0rE2lfsPSrW9+HSQOzt",
    "dR1IqIMdvKwfGco9XrnQ1xCfm/Vgo9u4jqyTXOgR6+sXn9d1bv/v7bvxPHK03xdgHM693/WO293",
    "Pd8e6tw852lfGvI3rjd9RfwObnn+TyDyTSbU9hkGZvWQ4qiUMQ7cfKinX6ySy2vo8jV2bXUyjrb",
    "WSvWywvTaty9ZC2Qy3Hs1x1KaJVuSlh/hpbw984w/hBS88+9VI93kNDm3KiXuL69D+F3em74TRS",
    "2j3P6b+IN0Po8/Ww+jo3299Gkafr/984yj66N5btWNwnNfCKP6XN+5P35HuT968eTeM3q6dq93+",
    "8xu3wuit2hH45LXffijkziEMM58SMhBBBfQjdAiVoYYjFT7z6CxiUFuBoxRVrXoCcfaSVTsP9QR",
    "psM+jN+GbDEdn0BrKoBRSoM3LsB2Bb2vQBsNZKbQ4AlsJSga0ZfCmcPwIaBHvaWh/DPSfh70ER8",
    "pwTgO+n0PfB4nz6BNAcaXGN8Lo1qc3/li5Eb4ZRukPGviDgGOz/93a12uJ1b6Bjdcge28cAwR1z",
    "07evH0vjH5yNw5+nFwX3vtg/eP3Pn/vOBI2+Oj9K/8URyNw9N/v/6omWh378Pa9KxuHb/E/9bZF",
    "+CHWIFbf8tCOoBxsq5Y1claLHLTVYOOWRcLoNHoFPPYqbHXMIuJEdIq+1OPuysZ/1j9bP/zXBsb",
    "j6Al4t/BJj3n9GQffi7L1mGBB1VfOyopxVjJosUgMolgP36XYnM7FE4smJ0qUpzTKKVbpNdzyfI",
    "ybdYljDr2iLFbeG494/tDk9QlvvPuiXT6PGs85xUpUVTo8aWEfThNc6HTU1r+6t/s4sa/LOO6GR",
    "/fbcl8gbzifabk+lQXClLIq6eI5n1lcaenPOz3GxZE++x9yeZ26qy2udqHF7JwvfQeG9vKk78Wh",
    "vTzp+66t78HI9tjr7ZHu9npiQPbyw/PW4nOfekdc6h136B1v6J32p3eXy/hwroNOzaUkP/oa17V",
    "+1mc4fxz3o39sUPrn/emfH/KJJ32/b/BJaJv4JNTdXuOPiE865XU0JqUuJbaXTwbNY3755HLUH5",
    "/UhvExjI8u+v72NefboN3f/MqjHxrPD4uVi8z+g6HXT0Q1rK4xWn/svlG9YIj/iWkeMghmnf8P4",
    "HH8LoJczjuedOSbKK9QTdFX2PfOnDzT1+8s/wPvrMFi",
    ""
  };

  static char newstr [3269] = "";
  newstr[0] = '\0';
  for (i = 0; i < 45; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c77_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c77_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(1827832818U));
  ssSetChecksum1(S,(20003603U));
  ssSetChecksum2(S,(4153977300U));
  ssSetChecksum3(S,(2529519061U));
}

static void mdlRTW_c77_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c77_ECU_baseline_S(SimStruct *S)
{
  SFc77_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc77_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc77_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc77_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c77_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c77_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c77_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c77_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c77_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c77_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c77_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c77_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c77_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c77_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c77_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c77_ECU_baseline_S;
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
    chartInstance->c77_JITStateAnimation,
    chartInstance->c77_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c77_ECU_baseline_S(chartInstance);
}

void c77_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c77_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c77_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c77_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c77_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

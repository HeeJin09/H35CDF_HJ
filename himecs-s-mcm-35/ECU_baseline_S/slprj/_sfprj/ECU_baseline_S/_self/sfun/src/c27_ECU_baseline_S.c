/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c27_ECU_baseline_S.h"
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
#define c27_IN_CONVER                  (1U)
#define c27_IN_START                   (1U)
#define c27_IN_DELAY_0                 (1U)
#define c27_IN_INIT                    (2U)
#define c27_b_IN_INIT                  (1U)
#define c27_IN_PRO                     (2U)
#define c27_IN_ACTION                  (1U)
#define c27_IN_READY                   (2U)
#define c27_IN_GAS_ACTION              (2U)
#define c27_b_IN_READY                 (3U)
#define c27_IN_MON_TEST_MODE           (1U)
#define c27_IN_Normal                  (2U)
#define c27_IN_D1                      (1U)
#define c27_IN_D2                      (2U)
#define c27_IN_D3                      (3U)
#define c27_c_IN_INIT                  (4U)
#define c27_IN_RESET_PT_BLK            (1U)
#define c27_IN_RESET_PT_INIT           (2U)
#define c27_IN_RESET_PT                (1U)
#define c27_IN_RESET_PT_CK             (2U)
#define c27_IN_DIESEL_MODE             (1U)
#define c27_IN_RESET_PT_START          (2U)
#define c27_IN_RESET_PT_STOP           (3U)
#define CALL_EVENT                     (-1)
#define c27_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c27_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c27_ECU_baseline_S(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c27_ECU_baseline_S
  (SFc27_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c27_ECU_baseline_S(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c27_ECU_baseline_S(SFc27_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c27_ECU_baseline_S
  (SFc27_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c27_ECU_baseline_S
  (SFc27_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c27_ECU_baseline_S(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c27_ECU_baseline_S(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c27_set_sim_state_side_effects_c27_ECU_baseline_S
  (SFc27_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c27_ECU_baseline_S(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c27_ECU_baseline_S(SFc27_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c27_update_jit_animation_c27_ECU_baseline_S
  (SFc27_ECU_baseline_SInstanceStruct *chartInstance);
static void c27_do_animation_call_c27_ECU_baseline_S
  (SFc27_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c27_ECU_baseline_S
  (SFc27_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c27_ECU_baseline_S(SFc27_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c27_st);
static void c27_initialize_debuginfo_c27_ECU_baseline_S
  (SFc27_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc27_ECU_baseline_S(SFc27_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c27_ESD_SD_BLK(SFc27_ECU_baseline_SInstanceStruct *chartInstance);
static void c27_RESET_GRU(SFc27_ECU_baseline_SInstanceStruct *chartInstance);
static void c27_ESD_PRO(SFc27_ECU_baseline_SInstanceStruct *chartInstance);
static void c27_SD_PRO(SFc27_ECU_baseline_SInstanceStruct *chartInstance);
static void c27_RESET_PT_PRO(SFc27_ECU_baseline_SInstanceStruct *chartInstance);
static void c27_FUEL_MODE_D_PRO(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c27_broadcast_Timer_c27_ECU_baseline_S
  (SFc27_ECU_baseline_SInstanceStruct *chartInstance);
static boolean_T c27_emlrt_marshallIn(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c27_b_PT_ACT_1, const char_T *c27_identifier);
static boolean_T c27_b_emlrt_marshallIn(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c27_u, const emlrtMsgIdentifier *c27_parentId);
static uint8_T c27_c_emlrt_marshallIn(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c27_b_is_active_c27_ECU_baseline_S, const
  char_T *c27_identifier);
static uint8_T c27_d_emlrt_marshallIn(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c27_u, const emlrtMsgIdentifier *c27_parentId);
static uint32_T c27_e_emlrt_marshallIn(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c27_b_is_RESET_GRU, const char_T
  *c27_identifier);
static uint32_T c27_f_emlrt_marshallIn(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c27_u, const emlrtMsgIdentifier *c27_parentId);
static const mxArray *c27_g_emlrt_marshallIn(SFc27_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c27_b_setSimStateSideEffectsInfo, const char_T
  *c27_identifier);
static const mxArray *c27_h_emlrt_marshallIn(SFc27_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c27_u, const emlrtMsgIdentifier *c27_parentId);
static void c27_slStringInitializeDynamicBuffers
  (SFc27_ECU_baseline_SInstanceStruct *chartInstance);
static void c27_init_sf_message_store_memory(SFc27_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c27_sf_marshallOut_matrix100_real_T(void
  *chartInstanceVoid, void *c27_inData);
static void c27_i_emlrt_marshallIn(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c27_u, const emlrtMsgIdentifier *c27_parentId,
  real_T c27_y[100]);
static void c27_sf_marshallIn_matrix100_real_T(void *chartInstanceVoid, const
  mxArray *c27_mxArrayInData, const char_T *c27_varName, void *c27_outData);
static const mxArray *c27_sf_marshallOut_uint32_T(void *chartInstanceVoid, void *
  c27_inData);
static void c27_sf_marshallIn_uint32_T(void *chartInstanceVoid, const mxArray
  *c27_mxArrayInData, const char_T *c27_varName, void *c27_outData);
static void c27_chart_data_browse_helper(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c27_ssIdNumber, const mxArray **c27_mxData, uint8_T
  *c27_isValueTooBig);
static void init_dsm_address_info(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c27_ECU_baseline_S(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c27_doSetSimStateSideEffects = 0U;
  chartInstance->c27_setSimStateSideEffectsInfo = NULL;
  chartInstance->c27_is_active_CONVER_GRU = 0U;
  chartInstance->c27_is_CONVER_GRU = c27_IN_NO_ACTIVE_CHILD;
  chartInstance->c27_temporalCounter_i1 = 0U;
  chartInstance->c27_is_active_ESD_SD_BLK = 0U;
  chartInstance->c27_is_active_AL_PRO = 0U;
  chartInstance->c27_is_AL_PRO = c27_IN_NO_ACTIVE_CHILD;
  chartInstance->c27_is_active_AL = 0U;
  chartInstance->c27_is_AL = c27_IN_NO_ACTIVE_CHILD;
  chartInstance->c27_is_active_ESD_PRO = 0U;
  chartInstance->c27_is_ESD_PRO = c27_IN_NO_ACTIVE_CHILD;
  chartInstance->c27_is_active_ESD = 0U;
  chartInstance->c27_is_ESD = c27_IN_NO_ACTIVE_CHILD;
  chartInstance->c27_is_active_ESD_PRO1 = 0U;
  chartInstance->c27_is_ESD_PRO1 = c27_IN_NO_ACTIVE_CHILD;
  chartInstance->c27_is_active_LL_PRO = 0U;
  chartInstance->c27_is_LL_PRO = c27_IN_NO_ACTIVE_CHILD;
  chartInstance->c27_is_active_LL = 0U;
  chartInstance->c27_is_LL = c27_IN_NO_ACTIVE_CHILD;
  chartInstance->c27_is_active_LR_PRO = 0U;
  chartInstance->c27_is_LR_PRO = c27_IN_NO_ACTIVE_CHILD;
  chartInstance->c27_is_active_LR = 0U;
  chartInstance->c27_is_LR = c27_IN_NO_ACTIVE_CHILD;
  chartInstance->c27_is_active_RESET_GRU = 0U;
  chartInstance->c27_is_RESET_GRU = c27_IN_NO_ACTIVE_CHILD;
  chartInstance->c27_temporalCounter_i4 = 0U;
  chartInstance->c27_is_active_RESET_GRU1 = 0U;
  chartInstance->c27_is_RESET_GRU1 = c27_IN_NO_ACTIVE_CHILD;
  chartInstance->c27_temporalCounter_i5 = 0U;
  chartInstance->c27_is_active_SD_PRO = 0U;
  chartInstance->c27_is_SD_PRO = c27_IN_NO_ACTIVE_CHILD;
  chartInstance->c27_is_active_SD = 0U;
  chartInstance->c27_is_SD = c27_IN_NO_ACTIVE_CHILD;
  chartInstance->c27_is_active_FUEL_MODE_D_PRO = 0U;
  chartInstance->c27_is_FUEL_MODE_D_PRO = c27_IN_NO_ACTIVE_CHILD;
  chartInstance->c27_is_Normal = c27_IN_NO_ACTIVE_CHILD;
  chartInstance->c27_temporalCounter_i6 = 0U;
  chartInstance->c27_is_active_PT62X_TAKEOVER = 0U;
  chartInstance->c27_is_PT62X_TAKEOVER = c27_IN_NO_ACTIVE_CHILD;
  chartInstance->c27_temporalCounter_i2 = 0U;
  chartInstance->c27_is_active_RESET_PT_PRO = 0U;
  chartInstance->c27_is_RESET_PT_PRO = c27_IN_NO_ACTIVE_CHILD;
  chartInstance->c27_is_RESET_PT_BLK = c27_IN_NO_ACTIVE_CHILD;
  chartInstance->c27_is_RESET_PT_CK = c27_IN_NO_ACTIVE_CHILD;
  chartInstance->c27_temporalCounter_i7 = 0U;
  chartInstance->c27_is_active_TE76X_TAKEOVER = 0U;
  chartInstance->c27_is_TE76X_TAKEOVER = c27_IN_NO_ACTIVE_CHILD;
  chartInstance->c27_temporalCounter_i3 = 0U;
  chartInstance->c27_is_active_c27_ECU_baseline_S = 0U;
  chartInstance->c27_PT_ACT_1 = false;
  chartInstance->c27_PT_ACT_2 = false;
  covrtSigUpdateFcn(chartInstance->c27_covrtInstance, 651U, (real_T)
                    chartInstance->c27_PT_ACT_1);
  covrtSigUpdateFcn(chartInstance->c27_covrtInstance, 652U, (real_T)
                    chartInstance->c27_PT_ACT_2);
  c27_initialize_debuginfo_c27_ECU_baseline_S(chartInstance);
}

static void initialize_params_c27_ECU_baseline_S
  (SFc27_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c27_ECU_baseline_S(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c27_ECU_baseline_S(SFc27_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c27_ECU_baseline_S
  (SFc27_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c27_i_postfixPredicateTree[13] = { 0, 1, -3, 2, 3, -3, -2,
    4, 5, -3, -2, 6, -2 };

  static const int32_T c27_l_postfixPredicateTree[11] = { 0, 1, -3, 2, 3, -3, -2,
    4, 5, -3, -2 };

  static const int32_T c27_e_relationalopEps[7] = { 0, 0, 0, 0, 0, 0, 0 };

  static const int32_T c27_e_relationalopType[7] = { 0, 0, 0, 0, 0, 0, 0 };

  static const int32_T c27_e_relopTxtEndIdx[7] = { 29, 53, 85, 116, 148, 175,
    195 };

  static const int32_T c27_e_relopTxtStartIdx[7] = { 2, 33, 59, 89, 122, 152,
    180 };

  static const int32_T c27_j_postfixPredicateTree[7] = { 0, 1, 2, -3, 3, -3, -3
  };

  static const int32_T c27_o_postfixPredicateTree[7] = { 0, 1, 2, -2, -3, 3, -3
  };

  static const int32_T c27_w_postfixPredicateTree[7] = { 0, 1, 2, -2, -3, 3, -3
  };

  static const int32_T c27_g_relationalopEps[6] = { 0, 0, 0, 0, 0, 0 };

  static const int32_T c27_g_relationalopType[6] = { 0, 0, 0, 0, 0, 0 };

  static const int32_T c27_g_relopTxtEndIdx[6] = { 29, 53, 85, 116, 148, 175 };

  static const int32_T c27_g_relopTxtStartIdx[6] = { 2, 33, 59, 89, 122, 152 };

  static const int32_T c27_db_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c27_ob_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c27_b_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c27_c_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c27_cb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c27_d_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c27_e_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c27_f_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c27_f_relationalopEps[3] = { 0, -1, -1 };

  static const int32_T c27_f_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c27_f_relopTxtEndIdx[3] = { 14, 30, 46 };

  static const int32_T c27_f_relopTxtStartIdx[3] = { 1, 19, 34 };

  static const int32_T c27_g_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c27_h_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c27_k_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c27_mb_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c27_p_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c27_pb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c27_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c27_x_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c27_b_relationalopEps[2] = { -1, -1 };

  static const int32_T c27_b_relationalopType[2] = { 2, 4 };

  static const int32_T c27_b_relopTxtEndIdx[2] = { 62, 128 };

  static const int32_T c27_b_relopTxtStartIdx[2] = { 2, 68 };

  static const int32_T c27_c_relationalopEps[2] = { 0, 0 };

  static const int32_T c27_c_relationalopType[2] = { 0, 0 };

  static const int32_T c27_c_relopTxtEndIdx[2] = { 35, 73 };

  static const int32_T c27_c_relopTxtStartIdx[2] = { 1, 39 };

  static const int32_T c27_d_relationalopEps[2] = { 0, 0 };

  static const int32_T c27_d_relationalopType[2] = { 0, 0 };

  static const int32_T c27_d_relopTxtEndIdx[2] = { 44, 91 };

  static const int32_T c27_d_relopTxtStartIdx[2] = { 1, 48 };

  static const int32_T c27_j_relationalopEps[2] = { 0, 0 };

  static const int32_T c27_j_relationalopType[2] = { 0, 0 };

  static const int32_T c27_j_relopTxtEndIdx[2] = { 14, 67 };

  static const int32_T c27_j_relopTxtStartIdx[2] = { 1, 55 };

  static const int32_T c27_q_relationalopEps[2] = { 0, 0 };

  static const int32_T c27_q_relationalopType[2] = { 0, 0 };

  static const int32_T c27_q_relopTxtEndIdx[2] = { 14, 65 };

  static const int32_T c27_q_relopTxtStartIdx[2] = { 1, 54 };

  static const int32_T c27_relationalopEps[2] = { -1, -1 };

  static const int32_T c27_relationalopType[2] = { 2, 4 };

  static const int32_T c27_relopTxtEndIdx[2] = { 44, 73 };

  static const int32_T c27_relopTxtStartIdx[2] = { 2, 50 };

  static const int32_T c27_ab_postfixPredicateTree[1] = { 0 };

  static const int32_T c27_ab_relationalopEps[1] = { 0 };

  static const int32_T c27_ab_relationalopType[1] = { 0 };

  static const int32_T c27_ab_relopTxtEndIdx[1] = { 35 };

  static const int32_T c27_ab_relopTxtStartIdx[1] = { 1 };

  static const int32_T c27_bb_postfixPredicateTree[1] = { 0 };

  static const int32_T c27_eb_postfixPredicateTree[1] = { 0 };

  static const int32_T c27_fb_postfixPredicateTree[1] = { 0 };

  static const int32_T c27_gb_postfixPredicateTree[1] = { 0 };

  static const int32_T c27_h_relationalopEps[1] = { 0 };

  static const int32_T c27_h_relationalopType[1] = { 0 };

  static const int32_T c27_h_relopTxtEndIdx[1] = { 12 };

  static const int32_T c27_h_relopTxtStartIdx[1] = { 1 };

  static const int32_T c27_hb_postfixPredicateTree[1] = { 0 };

  static const int32_T c27_i_relationalopEps[1] = { 0 };

  static const int32_T c27_i_relationalopType[1] = { 4 };

  static const int32_T c27_i_relopTxtEndIdx[1] = { 13 };

  static const int32_T c27_i_relopTxtStartIdx[1] = { 1 };

  static const int32_T c27_ib_postfixPredicateTree[1] = { 0 };

  static const int32_T c27_jb_postfixPredicateTree[1] = { 0 };

  static const int32_T c27_k_relationalopEps[1] = { 0 };

  static const int32_T c27_k_relationalopType[1] = { 4 };

  static const int32_T c27_k_relopTxtEndIdx[1] = { 14 };

  static const int32_T c27_k_relopTxtStartIdx[1] = { 1 };

  static const int32_T c27_kb_postfixPredicateTree[1] = { 0 };

  static const int32_T c27_l_relationalopEps[1] = { 0 };

  static const int32_T c27_l_relationalopType[1] = { 0 };

  static const int32_T c27_l_relopTxtEndIdx[1] = { 12 };

  static const int32_T c27_l_relopTxtStartIdx[1] = { 1 };

  static const int32_T c27_lb_postfixPredicateTree[1] = { 0 };

  static const int32_T c27_m_postfixPredicateTree[1] = { 0 };

  static const int32_T c27_m_relationalopEps[1] = { 0 };

  static const int32_T c27_m_relationalopType[1] = { 4 };

  static const int32_T c27_m_relopTxtEndIdx[1] = { 14 };

  static const int32_T c27_m_relopTxtStartIdx[1] = { 2 };

  static const int32_T c27_n_postfixPredicateTree[1] = { 0 };

  static const int32_T c27_n_relationalopEps[1] = { 0 };

  static const int32_T c27_n_relationalopType[1] = { 0 };

  static const int32_T c27_n_relopTxtEndIdx[1] = { 12 };

  static const int32_T c27_n_relopTxtStartIdx[1] = { 1 };

  static const int32_T c27_nb_postfixPredicateTree[1] = { 0 };

  static const int32_T c27_o_relationalopEps[1] = { 0 };

  static const int32_T c27_o_relationalopType[1] = { 0 };

  static const int32_T c27_o_relopTxtEndIdx[1] = { 14 };

  static const int32_T c27_o_relopTxtStartIdx[1] = { 1 };

  static const int32_T c27_p_relationalopEps[1] = { 0 };

  static const int32_T c27_p_relationalopType[1] = { 4 };

  static const int32_T c27_p_relopTxtEndIdx[1] = { 13 };

  static const int32_T c27_p_relopTxtStartIdx[1] = { 1 };

  static const int32_T c27_q_postfixPredicateTree[1] = { 0 };

  static const int32_T c27_r_postfixPredicateTree[1] = { 0 };

  static const int32_T c27_r_relationalopEps[1] = { 0 };

  static const int32_T c27_r_relationalopType[1] = { 4 };

  static const int32_T c27_r_relopTxtEndIdx[1] = { 14 };

  static const int32_T c27_r_relopTxtStartIdx[1] = { 2 };

  static const int32_T c27_s_postfixPredicateTree[1] = { 0 };

  static const int32_T c27_s_relationalopEps[1] = { -1 };

  static const int32_T c27_s_relationalopType[1] = { 0 };

  static const int32_T c27_s_relopTxtEndIdx[1] = { 26 };

  static const int32_T c27_s_relopTxtStartIdx[1] = { 1 };

  static const int32_T c27_t_postfixPredicateTree[1] = { 0 };

  static const int32_T c27_t_relationalopEps[1] = { -1 };

  static const int32_T c27_t_relationalopType[1] = { 0 };

  static const int32_T c27_t_relopTxtEndIdx[1] = { 26 };

  static const int32_T c27_t_relopTxtStartIdx[1] = { 1 };

  static const int32_T c27_u_postfixPredicateTree[1] = { 0 };

  static const int32_T c27_u_relationalopEps[1] = { 0 };

  static const int32_T c27_u_relationalopType[1] = { 0 };

  static const int32_T c27_u_relopTxtEndIdx[1] = { 27 };

  static const int32_T c27_u_relopTxtStartIdx[1] = { 2 };

  static const int32_T c27_v_postfixPredicateTree[1] = { 0 };

  static const int32_T c27_v_relationalopEps[1] = { 0 };

  static const int32_T c27_v_relationalopType[1] = { 0 };

  static const int32_T c27_v_relopTxtEndIdx[1] = { 30 };

  static const int32_T c27_v_relopTxtStartIdx[1] = { 2 };

  static const int32_T c27_w_relationalopEps[1] = { 0 };

  static const int32_T c27_w_relationalopType[1] = { 0 };

  static const int32_T c27_w_relopTxtEndIdx[1] = { 13 };

  static const int32_T c27_w_relopTxtStartIdx[1] = { 1 };

  static const int32_T c27_x_relationalopEps[1] = { 0 };

  static const int32_T c27_x_relationalopType[1] = { 0 };

  static const int32_T c27_x_relopTxtEndIdx[1] = { 13 };

  static const int32_T c27_x_relopTxtStartIdx[1] = { 1 };

  static const int32_T c27_y_postfixPredicateTree[1] = { 0 };

  static const int32_T c27_y_relationalopEps[1] = { 0 };

  static const int32_T c27_y_relationalopType[1] = { 0 };

  static const int32_T c27_y_relopTxtEndIdx[1] = { 12 };

  static const int32_T c27_y_relopTxtStartIdx[1] = { 1 };

  static const uint32_T c27_i_transitionTxtEndIdx[7] = { 29U, 53U, 85U, 116U,
    148U, 175U, 195U };

  static const uint32_T c27_i_transitionTxtStartIdx[7] = { 2U, 33U, 59U, 89U,
    122U, 152U, 180U };

  static const uint32_T c27_l_transitionTxtEndIdx[6] = { 29U, 53U, 85U, 116U,
    148U, 175U };

  static const uint32_T c27_l_transitionTxtStartIdx[6] = { 2U, 33U, 59U, 89U,
    122U, 152U };

  static const uint32_T c27_j_transitionTxtEndIdx[4] = { 14U, 30U, 46U, 64U };

  static const uint32_T c27_j_transitionTxtStartIdx[4] = { 1U, 19U, 34U, 50U };

  static const uint32_T c27_o_transitionTxtEndIdx[4] = { 14U, 35U, 51U, 67U };

  static const uint32_T c27_o_transitionTxtStartIdx[4] = { 1U, 19U, 37U, 55U };

  static const uint32_T c27_w_transitionTxtEndIdx[4] = { 14U, 35U, 51U, 65U };

  static const uint32_T c27_w_transitionTxtStartIdx[4] = { 1U, 19U, 37U, 54U };

  static const uint32_T c27_b_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c27_b_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c27_c_transitionTxtEndIdx[2] = { 62U, 128U };

  static const uint32_T c27_c_transitionTxtStartIdx[2] = { 2U, 68U };

  static const uint32_T c27_cb_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c27_cb_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c27_d_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c27_d_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c27_db_transitionTxtEndIdx[2] = { 21U, 41U };

  static const uint32_T c27_db_transitionTxtStartIdx[2] = { 3U, 25U };

  static const uint32_T c27_e_transitionTxtEndIdx[2] = { 35U, 73U };

  static const uint32_T c27_e_transitionTxtStartIdx[2] = { 1U, 39U };

  static const uint32_T c27_f_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c27_f_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c27_g_transitionTxtEndIdx[2] = { 44U, 91U };

  static const uint32_T c27_g_transitionTxtStartIdx[2] = { 1U, 48U };

  static const uint32_T c27_h_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c27_h_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c27_k_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c27_k_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c27_mb_transitionTxtEndIdx[2] = { 17U, 35U };

  static const uint32_T c27_mb_transitionTxtStartIdx[2] = { 1U, 21U };

  static const uint32_T c27_ob_transitionTxtEndIdx[2] = { 19U, 37U };

  static const uint32_T c27_ob_transitionTxtStartIdx[2] = { 3U, 23U };

  static const uint32_T c27_p_transitionTxtEndIdx[2] = { 13U, 33U };

  static const uint32_T c27_p_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c27_pb_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c27_pb_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c27_transitionTxtEndIdx[2] = { 44U, 73U };

  static const uint32_T c27_transitionTxtStartIdx[2] = { 2U, 50U };

  static const uint32_T c27_x_transitionTxtEndIdx[2] = { 13U, 33U };

  static const uint32_T c27_x_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c27_ab_transitionTxtEndIdx[1] = { 26U };

  static const uint32_T c27_ab_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c27_bb_transitionTxtEndIdx[1] = { 26U };

  static const uint32_T c27_bb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c27_eb_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c27_eb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c27_fb_transitionTxtEndIdx[1] = { 10U };

  static const uint32_T c27_fb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c27_gb_transitionTxtEndIdx[1] = { 30U };

  static const uint32_T c27_gb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c27_hb_transitionTxtEndIdx[1] = { 10U };

  static const uint32_T c27_hb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c27_ib_transitionTxtEndIdx[1] = { 13U };

  static const uint32_T c27_ib_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c27_jb_transitionTxtEndIdx[1] = { 10U };

  static const uint32_T c27_jb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c27_kb_transitionTxtEndIdx[1] = { 13U };

  static const uint32_T c27_kb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c27_lb_transitionTxtEndIdx[1] = { 12U };

  static const uint32_T c27_lb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c27_m_transitionTxtEndIdx[1] = { 12U };

  static const uint32_T c27_m_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c27_n_transitionTxtEndIdx[1] = { 13U };

  static const uint32_T c27_n_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c27_nb_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c27_nb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c27_q_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c27_q_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c27_r_transitionTxtEndIdx[1] = { 12U };

  static const uint32_T c27_r_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c27_s_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c27_s_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c27_t_transitionTxtEndIdx[1] = { 12U };

  static const uint32_T c27_t_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c27_u_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c27_u_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c27_v_transitionTxtEndIdx[1] = { 13U };

  static const uint32_T c27_v_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c27_y_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c27_y_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c27_ab_decisionTxtEndIdx = 0U;
  static const uint32_T c27_ab_decisionTxtStartIdx = 0U;
  static const uint32_T c27_ac_decisionTxtEndIdx = 0U;
  static const uint32_T c27_ac_decisionTxtStartIdx = 0U;
  static const uint32_T c27_b_decisionTxtEndIdx = 0U;
  static const uint32_T c27_b_decisionTxtStartIdx = 0U;
  static const uint32_T c27_bb_decisionTxtEndIdx = 0U;
  static const uint32_T c27_bb_decisionTxtStartIdx = 0U;
  static const uint32_T c27_bc_decisionTxtEndIdx = 0U;
  static const uint32_T c27_bc_decisionTxtStartIdx = 0U;
  static const uint32_T c27_c_decisionTxtEndIdx = 0U;
  static const uint32_T c27_c_decisionTxtStartIdx = 0U;
  static const uint32_T c27_cb_decisionTxtEndIdx = 0U;
  static const uint32_T c27_cb_decisionTxtStartIdx = 0U;
  static const uint32_T c27_cc_decisionTxtEndIdx = 0U;
  static const uint32_T c27_cc_decisionTxtStartIdx = 0U;
  static const uint32_T c27_d_decisionTxtEndIdx = 0U;
  static const uint32_T c27_d_decisionTxtStartIdx = 0U;
  static const uint32_T c27_db_decisionTxtEndIdx = 0U;
  static const uint32_T c27_db_decisionTxtStartIdx = 0U;
  static const uint32_T c27_dc_decisionTxtEndIdx = 0U;
  static const uint32_T c27_dc_decisionTxtStartIdx = 0U;
  static const uint32_T c27_decisionTxtEndIdx = 0U;
  static const uint32_T c27_decisionTxtStartIdx = 0U;
  static const uint32_T c27_e_decisionTxtEndIdx = 0U;
  static const uint32_T c27_e_decisionTxtStartIdx = 0U;
  static const uint32_T c27_eb_decisionTxtEndIdx = 0U;
  static const uint32_T c27_eb_decisionTxtStartIdx = 0U;
  static const uint32_T c27_ec_decisionTxtEndIdx = 0U;
  static const uint32_T c27_ec_decisionTxtStartIdx = 0U;
  static const uint32_T c27_f_decisionTxtEndIdx = 0U;
  static const uint32_T c27_f_decisionTxtStartIdx = 0U;
  static const uint32_T c27_fb_decisionTxtEndIdx = 0U;
  static const uint32_T c27_fb_decisionTxtStartIdx = 0U;
  static const uint32_T c27_fc_decisionTxtEndIdx = 0U;
  static const uint32_T c27_fc_decisionTxtStartIdx = 0U;
  static const uint32_T c27_g_decisionTxtEndIdx = 0U;
  static const uint32_T c27_g_decisionTxtStartIdx = 0U;
  static const uint32_T c27_gb_decisionTxtEndIdx = 0U;
  static const uint32_T c27_gb_decisionTxtStartIdx = 0U;
  static const uint32_T c27_gc_decisionTxtEndIdx = 0U;
  static const uint32_T c27_gc_decisionTxtStartIdx = 0U;
  static const uint32_T c27_h_decisionTxtEndIdx = 0U;
  static const uint32_T c27_h_decisionTxtStartIdx = 0U;
  static const uint32_T c27_hb_decisionTxtEndIdx = 0U;
  static const uint32_T c27_hb_decisionTxtStartIdx = 0U;
  static const uint32_T c27_hc_decisionTxtEndIdx = 0U;
  static const uint32_T c27_hc_decisionTxtStartIdx = 0U;
  static const uint32_T c27_i_decisionTxtEndIdx = 0U;
  static const uint32_T c27_i_decisionTxtStartIdx = 0U;
  static const uint32_T c27_ib_decisionTxtEndIdx = 0U;
  static const uint32_T c27_ib_decisionTxtStartIdx = 0U;
  static const uint32_T c27_ic_decisionTxtEndIdx = 0U;
  static const uint32_T c27_ic_decisionTxtStartIdx = 0U;
  static const uint32_T c27_j_decisionTxtEndIdx = 0U;
  static const uint32_T c27_j_decisionTxtStartIdx = 0U;
  static const uint32_T c27_jb_decisionTxtEndIdx = 0U;
  static const uint32_T c27_jb_decisionTxtStartIdx = 0U;
  static const uint32_T c27_jc_decisionTxtEndIdx = 0U;
  static const uint32_T c27_jc_decisionTxtStartIdx = 0U;
  static const uint32_T c27_k_decisionTxtEndIdx = 0U;
  static const uint32_T c27_k_decisionTxtStartIdx = 0U;
  static const uint32_T c27_kb_decisionTxtEndIdx = 0U;
  static const uint32_T c27_kb_decisionTxtStartIdx = 0U;
  static const uint32_T c27_kc_decisionTxtEndIdx = 0U;
  static const uint32_T c27_kc_decisionTxtStartIdx = 0U;
  static const uint32_T c27_l_decisionTxtEndIdx = 0U;
  static const uint32_T c27_l_decisionTxtStartIdx = 0U;
  static const uint32_T c27_lb_decisionTxtEndIdx = 0U;
  static const uint32_T c27_lb_decisionTxtStartIdx = 0U;
  static const uint32_T c27_lc_decisionTxtEndIdx = 0U;
  static const uint32_T c27_lc_decisionTxtStartIdx = 0U;
  static const uint32_T c27_m_decisionTxtEndIdx = 0U;
  static const uint32_T c27_m_decisionTxtStartIdx = 0U;
  static const uint32_T c27_mb_decisionTxtEndIdx = 0U;
  static const uint32_T c27_mb_decisionTxtStartIdx = 0U;
  static const uint32_T c27_mc_decisionTxtEndIdx = 0U;
  static const uint32_T c27_mc_decisionTxtStartIdx = 0U;
  static const uint32_T c27_n_decisionTxtEndIdx = 0U;
  static const uint32_T c27_n_decisionTxtStartIdx = 0U;
  static const uint32_T c27_nb_decisionTxtEndIdx = 0U;
  static const uint32_T c27_nb_decisionTxtStartIdx = 0U;
  static const uint32_T c27_nc_decisionTxtEndIdx = 0U;
  static const uint32_T c27_nc_decisionTxtStartIdx = 0U;
  static const uint32_T c27_o_decisionTxtEndIdx = 0U;
  static const uint32_T c27_o_decisionTxtStartIdx = 0U;
  static const uint32_T c27_ob_decisionTxtEndIdx = 0U;
  static const uint32_T c27_ob_decisionTxtStartIdx = 0U;
  static const uint32_T c27_oc_decisionTxtEndIdx = 0U;
  static const uint32_T c27_oc_decisionTxtStartIdx = 0U;
  static const uint32_T c27_p_decisionTxtEndIdx = 0U;
  static const uint32_T c27_p_decisionTxtStartIdx = 0U;
  static const uint32_T c27_pb_decisionTxtEndIdx = 0U;
  static const uint32_T c27_pb_decisionTxtStartIdx = 0U;
  static const uint32_T c27_q_decisionTxtEndIdx = 0U;
  static const uint32_T c27_q_decisionTxtStartIdx = 0U;
  static const uint32_T c27_qb_decisionTxtEndIdx = 0U;
  static const uint32_T c27_qb_decisionTxtStartIdx = 0U;
  static const uint32_T c27_r_decisionTxtEndIdx = 0U;
  static const uint32_T c27_r_decisionTxtStartIdx = 0U;
  static const uint32_T c27_rb_decisionTxtEndIdx = 0U;
  static const uint32_T c27_rb_decisionTxtStartIdx = 0U;
  static const uint32_T c27_s_decisionTxtEndIdx = 0U;
  static const uint32_T c27_s_decisionTxtStartIdx = 0U;
  static const uint32_T c27_sb_decisionTxtEndIdx = 0U;
  static const uint32_T c27_sb_decisionTxtStartIdx = 0U;
  static const uint32_T c27_t_decisionTxtEndIdx = 0U;
  static const uint32_T c27_t_decisionTxtStartIdx = 0U;
  static const uint32_T c27_tb_decisionTxtEndIdx = 0U;
  static const uint32_T c27_tb_decisionTxtStartIdx = 0U;
  static const uint32_T c27_u_decisionTxtEndIdx = 0U;
  static const uint32_T c27_u_decisionTxtStartIdx = 0U;
  static const uint32_T c27_ub_decisionTxtEndIdx = 0U;
  static const uint32_T c27_ub_decisionTxtStartIdx = 0U;
  static const uint32_T c27_v_decisionTxtEndIdx = 0U;
  static const uint32_T c27_v_decisionTxtStartIdx = 0U;
  static const uint32_T c27_vb_decisionTxtEndIdx = 0U;
  static const uint32_T c27_vb_decisionTxtStartIdx = 0U;
  static const uint32_T c27_w_decisionTxtEndIdx = 0U;
  static const uint32_T c27_w_decisionTxtStartIdx = 0U;
  static const uint32_T c27_wb_decisionTxtEndIdx = 0U;
  static const uint32_T c27_wb_decisionTxtStartIdx = 0U;
  static const uint32_T c27_x_decisionTxtEndIdx = 0U;
  static const uint32_T c27_x_decisionTxtStartIdx = 0U;
  static const uint32_T c27_xb_decisionTxtEndIdx = 0U;
  static const uint32_T c27_xb_decisionTxtStartIdx = 0U;
  static const uint32_T c27_y_decisionTxtEndIdx = 0U;
  static const uint32_T c27_y_decisionTxtStartIdx = 0U;
  static const uint32_T c27_yb_decisionTxtEndIdx = 0U;
  static const uint32_T c27_yb_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c27_chart_data_browse_helper);
  chartInstance->c27_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c27_RuntimeVar,
    &chartInstance->c27_IsDebuggerActive,
    &chartInstance->c27_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c27_mlFcnLineNumber, &chartInstance->c27_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c27_covrtInstance, 65U, 1U,
    114U, 1935U);
  covrtChartInitFcn(chartInstance->c27_covrtInstance, 6U, false, false, false);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c27_decisionTxtStartIdx, &c27_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c27_b_decisionTxtStartIdx,
                    &c27_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 2U, 8U, false, false,
                    false, 0U, &c27_c_decisionTxtStartIdx,
                    &c27_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 3U, 2U, true, false, false,
                    0U, &c27_d_decisionTxtStartIdx, &c27_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c27_e_decisionTxtStartIdx,
                    &c27_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 5U, 1U, false, false,
                    false, 0U, &c27_f_decisionTxtStartIdx,
                    &c27_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 6U, 2U, true, true, false,
                    0U, &c27_g_decisionTxtStartIdx, &c27_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 7U, 0U, false, false,
                    false, 0U, &c27_h_decisionTxtStartIdx,
                    &c27_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 8U, 0U, false, false,
                    false, 0U, &c27_i_decisionTxtStartIdx,
                    &c27_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 9U, 2U, true, false, false,
                    0U, &c27_j_decisionTxtStartIdx, &c27_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 10U, 0U, false, false,
                    false, 0U, &c27_k_decisionTxtStartIdx,
                    &c27_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 11U, 1U, false, false,
                    false, 0U, &c27_l_decisionTxtStartIdx,
                    &c27_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 12U, 3U, true, true, false,
                    0U, &c27_m_decisionTxtStartIdx, &c27_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 13U, 0U, false, false,
                    false, 0U, &c27_n_decisionTxtStartIdx,
                    &c27_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 14U, 0U, false, false,
                    false, 0U, &c27_o_decisionTxtStartIdx,
                    &c27_o_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 15U, 0U, false, false,
                    false, 0U, &c27_p_decisionTxtStartIdx,
                    &c27_p_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 16U, 2U, true, false,
                    false, 0U, &c27_q_decisionTxtStartIdx,
                    &c27_q_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 17U, 0U, false, false,
                    false, 0U, &c27_r_decisionTxtStartIdx,
                    &c27_r_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 18U, 0U, false, false,
                    false, 0U, &c27_s_decisionTxtStartIdx,
                    &c27_s_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 19U, 2U, true, false,
                    false, 0U, &c27_t_decisionTxtStartIdx,
                    &c27_t_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 20U, 0U, false, false,
                    false, 0U, &c27_u_decisionTxtStartIdx,
                    &c27_u_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 21U, 1U, false, false,
                    false, 0U, &c27_v_decisionTxtStartIdx,
                    &c27_v_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 22U, 2U, true, true, false,
                    0U, &c27_w_decisionTxtStartIdx, &c27_w_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 23U, 0U, false, false,
                    false, 0U, &c27_x_decisionTxtStartIdx,
                    &c27_x_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 24U, 0U, false, false,
                    false, 0U, &c27_y_decisionTxtStartIdx,
                    &c27_y_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 25U, 2U, true, false,
                    false, 0U, &c27_ab_decisionTxtStartIdx,
                    &c27_ab_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 26U, 0U, false, false,
                    false, 0U, &c27_bb_decisionTxtStartIdx,
                    &c27_bb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 27U, 1U, false, false,
                    false, 0U, &c27_cb_decisionTxtStartIdx,
                    &c27_cb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 28U, 2U, true, true, false,
                    0U, &c27_db_decisionTxtStartIdx, &c27_db_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 29U, 0U, false, false,
                    false, 0U, &c27_eb_decisionTxtStartIdx,
                    &c27_eb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 30U, 0U, false, false,
                    false, 0U, &c27_fb_decisionTxtStartIdx,
                    &c27_fb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 31U, 2U, true, false,
                    false, 0U, &c27_gb_decisionTxtStartIdx,
                    &c27_gb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 32U, 0U, false, false,
                    false, 0U, &c27_hb_decisionTxtStartIdx,
                    &c27_hb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 33U, 0U, false, false,
                    false, 0U, &c27_ib_decisionTxtStartIdx,
                    &c27_ib_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 34U, 2U, true, false,
                    false, 0U, &c27_jb_decisionTxtStartIdx,
                    &c27_jb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 35U, 0U, false, false,
                    false, 0U, &c27_kb_decisionTxtStartIdx,
                    &c27_kb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 36U, 0U, false, false,
                    false, 0U, &c27_lb_decisionTxtStartIdx,
                    &c27_lb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 37U, 2U, true, false,
                    false, 0U, &c27_mb_decisionTxtStartIdx,
                    &c27_mb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 38U, 0U, false, false,
                    false, 0U, &c27_nb_decisionTxtStartIdx,
                    &c27_nb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 39U, 1U, false, false,
                    false, 0U, &c27_ob_decisionTxtStartIdx,
                    &c27_ob_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 40U, 3U, true, true, false,
                    0U, &c27_pb_decisionTxtStartIdx, &c27_pb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 41U, 0U, false, false,
                    false, 0U, &c27_qb_decisionTxtStartIdx,
                    &c27_qb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 42U, 0U, false, false,
                    false, 0U, &c27_rb_decisionTxtStartIdx,
                    &c27_rb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 43U, 0U, false, false,
                    false, 0U, &c27_sb_decisionTxtStartIdx,
                    &c27_sb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 44U, 2U, true, false,
                    false, 0U, &c27_tb_decisionTxtStartIdx,
                    &c27_tb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 45U, 0U, false, false,
                    false, 0U, &c27_ub_decisionTxtStartIdx,
                    &c27_ub_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 46U, 4U, true, true, false,
                    0U, &c27_vb_decisionTxtStartIdx, &c27_vb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 47U, 0U, false, false,
                    false, 0U, &c27_wb_decisionTxtStartIdx,
                    &c27_wb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 48U, 0U, false, false,
                    false, 0U, &c27_xb_decisionTxtStartIdx,
                    &c27_xb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 49U, 0U, false, false,
                    false, 0U, &c27_yb_decisionTxtStartIdx,
                    &c27_yb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 50U, 0U, false, false,
                    false, 0U, &c27_ac_decisionTxtStartIdx,
                    &c27_ac_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 52U, 1U, false, false,
                    false, 0U, &c27_bc_decisionTxtStartIdx,
                    &c27_bc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 53U, 0U, false, false,
                    false, 0U, &c27_cc_decisionTxtStartIdx,
                    &c27_cc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 54U, 2U, true, false,
                    false, 0U, &c27_dc_decisionTxtStartIdx,
                    &c27_dc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 55U, 2U, true, true, false,
                    0U, &c27_ec_decisionTxtStartIdx, &c27_ec_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 56U, 0U, false, false,
                    false, 0U, &c27_fc_decisionTxtStartIdx,
                    &c27_fc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 57U, 3U, true, true, false,
                    0U, &c27_gc_decisionTxtStartIdx, &c27_gc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 58U, 0U, false, false,
                    false, 0U, &c27_hc_decisionTxtStartIdx,
                    &c27_hc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 59U, 0U, false, false,
                    false, 0U, &c27_ic_decisionTxtStartIdx,
                    &c27_ic_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 60U, 0U, false, false,
                    false, 0U, &c27_jc_decisionTxtStartIdx,
                    &c27_jc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 61U, 0U, false, false,
                    false, 0U, &c27_kc_decisionTxtStartIdx,
                    &c27_kc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 63U, 1U, false, false,
                    false, 0U, &c27_lc_decisionTxtStartIdx,
                    &c27_lc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 64U, 0U, false, false,
                    false, 0U, &c27_mc_decisionTxtStartIdx,
                    &c27_mc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 51U, 0U, false, false,
                    false, 0U, &c27_nc_decisionTxtStartIdx,
                    &c27_nc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c27_covrtInstance, 62U, 0U, false, false,
                    false, 0U, &c27_oc_decisionTxtStartIdx,
                    &c27_oc_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 90U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 94U, 2,
                    c27_transitionTxtStartIdx, c27_transitionTxtEndIdx, 3U,
                    c27_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c27_covrtInstance, 94U, 2,
    c27_relopTxtStartIdx, c27_relopTxtEndIdx, c27_relationalopEps,
    c27_relationalopType);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 91U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 92U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 93U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 87U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 88U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 89U, 2,
                    c27_b_transitionTxtStartIdx, c27_b_transitionTxtEndIdx, 3U,
                    c27_b_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 95U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 98U, 2,
                    c27_c_transitionTxtStartIdx, c27_c_transitionTxtEndIdx, 3U,
                    c27_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c27_covrtInstance, 98U, 2,
    c27_b_relopTxtStartIdx, c27_b_relopTxtEndIdx, c27_b_relationalopEps,
    c27_b_relationalopType);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 97U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 96U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 99U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 112U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 113U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 109U, 2,
                    c27_d_transitionTxtStartIdx, c27_d_transitionTxtEndIdx, 3U,
                    c27_d_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 100U, 2,
                    c27_e_transitionTxtStartIdx, c27_e_transitionTxtEndIdx, 3U,
                    c27_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c27_covrtInstance, 100U, 2,
    c27_c_relopTxtStartIdx, c27_c_relopTxtEndIdx, c27_c_relationalopEps,
    c27_c_relationalopType);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 101U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 111U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 102U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 103U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 110U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 107U, 2,
                    c27_f_transitionTxtStartIdx, c27_f_transitionTxtEndIdx, 3U,
                    c27_f_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 104U, 2,
                    c27_g_transitionTxtStartIdx, c27_g_transitionTxtEndIdx, 3U,
                    c27_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c27_covrtInstance, 104U, 2,
    c27_d_relopTxtStartIdx, c27_d_relopTxtEndIdx, c27_d_relationalopEps,
    c27_d_relationalopType);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 105U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 106U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 108U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 57U, 2,
                    c27_h_transitionTxtStartIdx, c27_h_transitionTxtEndIdx, 3U,
                    c27_h_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 2U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 3U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 4U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 5U, 7,
                    c27_i_transitionTxtStartIdx, c27_i_transitionTxtEndIdx, 13U,
                    c27_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c27_covrtInstance, 5U, 7,
    c27_e_relopTxtStartIdx, c27_e_relopTxtEndIdx, c27_e_relationalopEps,
    c27_e_relationalopType);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 6U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 7U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 8U, 4,
                    c27_j_transitionTxtStartIdx, c27_j_transitionTxtEndIdx, 7U,
                    c27_j_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c27_covrtInstance, 8U, 3,
    c27_f_relopTxtStartIdx, c27_f_relopTxtEndIdx, c27_f_relationalopEps,
    c27_f_relationalopType);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 37U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 38U, 2,
                    c27_k_transitionTxtStartIdx, c27_k_transitionTxtEndIdx, 3U,
                    c27_k_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 39U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 40U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 42U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 41U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 43U, 6,
                    c27_l_transitionTxtStartIdx, c27_l_transitionTxtEndIdx, 11U,
                    c27_l_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c27_covrtInstance, 43U, 6,
    c27_g_relopTxtStartIdx, c27_g_relopTxtEndIdx, c27_g_relationalopEps,
    c27_g_relationalopType);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 9U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 10U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 11U, 1,
                    c27_m_transitionTxtStartIdx, c27_m_transitionTxtEndIdx, 1U,
                    c27_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c27_covrtInstance, 11U, 1,
    c27_h_relopTxtStartIdx, c27_h_relopTxtEndIdx, c27_h_relationalopEps,
    c27_h_relationalopType);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 12U, 1,
                    c27_n_transitionTxtStartIdx, c27_n_transitionTxtEndIdx, 1U,
                    c27_n_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c27_covrtInstance, 12U, 1,
    c27_i_relopTxtStartIdx, c27_i_relopTxtEndIdx, c27_i_relationalopEps,
    c27_i_relationalopType);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 13U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 14U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 15U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 16U, 4,
                    c27_o_transitionTxtStartIdx, c27_o_transitionTxtEndIdx, 7U,
                    c27_o_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c27_covrtInstance, 16U, 2,
    c27_j_relopTxtStartIdx, c27_j_relopTxtEndIdx, c27_j_relationalopEps,
    c27_j_relationalopType);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 17U, 2,
                    c27_p_transitionTxtStartIdx, c27_p_transitionTxtEndIdx, 3U,
                    c27_p_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 18U, 1,
                    c27_q_transitionTxtStartIdx, c27_q_transitionTxtEndIdx, 1U,
                    c27_q_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c27_covrtInstance, 18U, 1,
    c27_k_relopTxtStartIdx, c27_k_relopTxtEndIdx, c27_k_relationalopEps,
    c27_k_relationalopType);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 19U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 20U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 21U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 22U, 1,
                    c27_r_transitionTxtStartIdx, c27_r_transitionTxtEndIdx, 1U,
                    c27_r_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c27_covrtInstance, 22U, 1,
    c27_l_relopTxtStartIdx, c27_l_relopTxtEndIdx, c27_l_relationalopEps,
    c27_l_relationalopType);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 23U, 1,
                    c27_s_transitionTxtStartIdx, c27_s_transitionTxtEndIdx, 1U,
                    c27_s_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c27_covrtInstance, 23U, 1,
    c27_m_relopTxtStartIdx, c27_m_relopTxtEndIdx, c27_m_relationalopEps,
    c27_m_relationalopType);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 24U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 31U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 32U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 33U, 1,
                    c27_t_transitionTxtStartIdx, c27_t_transitionTxtEndIdx, 1U,
                    c27_t_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c27_covrtInstance, 33U, 1,
    c27_n_relopTxtStartIdx, c27_n_relopTxtEndIdx, c27_n_relationalopEps,
    c27_n_relationalopType);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 34U, 1,
                    c27_u_transitionTxtStartIdx, c27_u_transitionTxtEndIdx, 1U,
                    c27_u_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c27_covrtInstance, 34U, 1,
    c27_o_relopTxtStartIdx, c27_o_relopTxtEndIdx, c27_o_relationalopEps,
    c27_o_relationalopType);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 35U, 1,
                    c27_v_transitionTxtStartIdx, c27_v_transitionTxtEndIdx, 1U,
                    c27_v_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c27_covrtInstance, 35U, 1,
    c27_p_relopTxtStartIdx, c27_p_relopTxtEndIdx, c27_p_relationalopEps,
    c27_p_relationalopType);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 36U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 25U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 26U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 27U, 4,
                    c27_w_transitionTxtStartIdx, c27_w_transitionTxtEndIdx, 7U,
                    c27_w_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c27_covrtInstance, 27U, 2,
    c27_q_relopTxtStartIdx, c27_q_relopTxtEndIdx, c27_q_relationalopEps,
    c27_q_relationalopType);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 28U, 2,
                    c27_x_transitionTxtStartIdx, c27_x_transitionTxtEndIdx, 3U,
                    c27_x_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 29U, 1,
                    c27_y_transitionTxtStartIdx, c27_y_transitionTxtEndIdx, 1U,
                    c27_y_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c27_covrtInstance, 29U, 1,
    c27_r_relopTxtStartIdx, c27_r_relopTxtEndIdx, c27_r_relationalopEps,
    c27_r_relationalopType);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 30U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 58U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 59U, 1,
                    c27_ab_transitionTxtStartIdx, c27_ab_transitionTxtEndIdx, 1U,
                    c27_ab_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c27_covrtInstance, 59U, 1,
    c27_s_relopTxtStartIdx, c27_s_relopTxtEndIdx, c27_s_relationalopEps,
    c27_s_relationalopType);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 60U, 1,
                    c27_bb_transitionTxtStartIdx, c27_bb_transitionTxtEndIdx, 1U,
                    c27_bb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c27_covrtInstance, 60U, 1,
    c27_t_relopTxtStartIdx, c27_t_relopTxtEndIdx, c27_t_relationalopEps,
    c27_t_relationalopType);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 61U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 62U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 63U, 2,
                    c27_cb_transitionTxtStartIdx, c27_cb_transitionTxtEndIdx, 3U,
                    c27_cb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 64U, 2,
                    c27_db_transitionTxtStartIdx, c27_db_transitionTxtEndIdx, 4U,
                    c27_db_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 65U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 66U, 1,
                    c27_eb_transitionTxtStartIdx, c27_eb_transitionTxtEndIdx, 1U,
                    c27_eb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c27_covrtInstance, 66U, 1,
    c27_u_relopTxtStartIdx, c27_u_relopTxtEndIdx, c27_u_relationalopEps,
    c27_u_relationalopType);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 67U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 68U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 69U, 1,
                    c27_fb_transitionTxtStartIdx, c27_fb_transitionTxtEndIdx, 1U,
                    c27_fb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 70U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 71U, 1,
                    c27_gb_transitionTxtStartIdx, c27_gb_transitionTxtEndIdx, 1U,
                    c27_gb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c27_covrtInstance, 71U, 1,
    c27_v_relopTxtStartIdx, c27_v_relopTxtEndIdx, c27_v_relationalopEps,
    c27_v_relationalopType);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 72U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 73U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 74U, 1,
                    c27_hb_transitionTxtStartIdx, c27_hb_transitionTxtEndIdx, 1U,
                    c27_hb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 75U, 1,
                    c27_ib_transitionTxtStartIdx, c27_ib_transitionTxtEndIdx, 1U,
                    c27_ib_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c27_covrtInstance, 75U, 1,
    c27_w_relopTxtStartIdx, c27_w_relopTxtEndIdx, c27_w_relationalopEps,
    c27_w_relationalopType);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 76U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 77U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 78U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 79U, 1,
                    c27_jb_transitionTxtStartIdx, c27_jb_transitionTxtEndIdx, 1U,
                    c27_jb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 80U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 81U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 82U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 83U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 84U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 85U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 86U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 53U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 55U, 1,
                    c27_kb_transitionTxtStartIdx, c27_kb_transitionTxtEndIdx, 1U,
                    c27_kb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c27_covrtInstance, 55U, 1,
    c27_x_relopTxtStartIdx, c27_x_relopTxtEndIdx, c27_x_relationalopEps,
    c27_x_relationalopType);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 46U, 1,
                    c27_lb_transitionTxtStartIdx, c27_lb_transitionTxtEndIdx, 1U,
                    c27_lb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c27_covrtInstance, 46U, 1,
    c27_y_relopTxtStartIdx, c27_y_relopTxtEndIdx, c27_y_relationalopEps,
    c27_y_relationalopType);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 51U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 45U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 54U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 49U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 44U, 2,
                    c27_mb_transitionTxtStartIdx, c27_mb_transitionTxtEndIdx, 3U,
                    c27_mb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 48U, 1,
                    c27_nb_transitionTxtStartIdx, c27_nb_transitionTxtEndIdx, 1U,
                    c27_nb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c27_covrtInstance, 48U, 1,
    c27_ab_relopTxtStartIdx, c27_ab_relopTxtEndIdx, c27_ab_relationalopEps,
    c27_ab_relationalopType);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 56U, 2,
                    c27_ob_transitionTxtStartIdx, c27_ob_transitionTxtEndIdx, 4U,
                    c27_ob_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 47U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 50U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c27_covrtInstance, 52U, 2,
                    c27_pb_transitionTxtStartIdx, c27_pb_transitionTxtEndIdx, 3U,
                    c27_pb_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c27_ECU_baseline_S
  (SFc27_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c27_RuntimeVar);
  sf_mex_destroy(&chartInstance->c27_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c27_covrtInstance);
}

static void enable_c27_ECU_baseline_S(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c27_ECU_baseline_S(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c27_set_sim_state_side_effects_c27_ECU_baseline_S
  (SFc27_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c27_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c27_is_RESET_GRU == c27_IN_DELAY_0) && (sf_mex_sub
         (chartInstance->c27_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 4) == 0.0)) {
      chartInstance->c27_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c27_is_RESET_GRU1 == c27_IN_DELAY_0) && (sf_mex_sub
         (chartInstance->c27_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 42) == 0.0)) {
      chartInstance->c27_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c27_is_RESET_PT_CK == c27_IN_DIESEL_MODE) && (sf_mex_sub
         (chartInstance->c27_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 48) == 0.0)) {
      chartInstance->c27_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c27_is_Normal == c27_c_IN_INIT) && (sf_mex_sub
         (chartInstance->c27_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 58) == 0.0)) {
      chartInstance->c27_temporalCounter_i6 = 0U;
    }

    if ((chartInstance->c27_is_CONVER_GRU == c27_IN_CONVER) && (sf_mex_sub
         (chartInstance->c27_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 60) == 0.0)) {
      chartInstance->c27_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c27_is_TE76X_TAKEOVER == c27_IN_START) && (sf_mex_sub
         (chartInstance->c27_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 62) == 0.0)) {
      chartInstance->c27_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c27_is_PT62X_TAKEOVER == c27_IN_START) && (sf_mex_sub
         (chartInstance->c27_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 64) == 0.0)) {
      chartInstance->c27_temporalCounter_i2 = 0U;
    }

    chartInstance->c27_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c27_ECU_baseline_S(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  c27_set_sim_state_side_effects_c27_ECU_baseline_S(chartInstance);
  chartInstance->c27_JITTransitionAnimation[0] = 0U;
  chartInstance->c27_JITTransitionAnimation[1] = 0U;
  chartInstance->c27_JITTransitionAnimation[2] = 0U;
  chartInstance->c27_JITTransitionAnimation[3] = 0U;
  chartInstance->c27_JITTransitionAnimation[4] = 0U;
  chartInstance->c27_JITTransitionAnimation[5] = 0U;
  chartInstance->c27_JITTransitionAnimation[6] = 0U;
  chartInstance->c27_JITTransitionAnimation[7] = 0U;
  chartInstance->c27_JITTransitionAnimation[8] = 0U;
  chartInstance->c27_JITTransitionAnimation[9] = 0U;
  chartInstance->c27_JITTransitionAnimation[10] = 0U;
  chartInstance->c27_JITTransitionAnimation[11] = 0U;
  chartInstance->c27_JITTransitionAnimation[12] = 0U;
  chartInstance->c27_JITTransitionAnimation[13] = 0U;
  chartInstance->c27_JITTransitionAnimation[14] = 0U;
  chartInstance->c27_JITTransitionAnimation[15] = 0U;
  chartInstance->c27_JITTransitionAnimation[16] = 0U;
  chartInstance->c27_JITTransitionAnimation[17] = 0U;
  chartInstance->c27_JITTransitionAnimation[18] = 0U;
  chartInstance->c27_JITTransitionAnimation[19] = 0U;
  chartInstance->c27_JITTransitionAnimation[20] = 0U;
  chartInstance->c27_JITTransitionAnimation[21] = 0U;
  chartInstance->c27_JITTransitionAnimation[22] = 0U;
  chartInstance->c27_JITTransitionAnimation[23] = 0U;
  chartInstance->c27_JITTransitionAnimation[24] = 0U;
  chartInstance->c27_JITTransitionAnimation[25] = 0U;
  chartInstance->c27_JITTransitionAnimation[26] = 0U;
  chartInstance->c27_JITTransitionAnimation[27] = 0U;
  chartInstance->c27_JITTransitionAnimation[28] = 0U;
  chartInstance->c27_JITTransitionAnimation[29] = 0U;
  chartInstance->c27_JITTransitionAnimation[30] = 0U;
  chartInstance->c27_JITTransitionAnimation[31] = 0U;
  chartInstance->c27_JITTransitionAnimation[32] = 0U;
  chartInstance->c27_JITTransitionAnimation[33] = 0U;
  chartInstance->c27_JITTransitionAnimation[34] = 0U;
  chartInstance->c27_JITTransitionAnimation[35] = 0U;
  chartInstance->c27_JITTransitionAnimation[36] = 0U;
  chartInstance->c27_JITTransitionAnimation[37] = 0U;
  chartInstance->c27_JITTransitionAnimation[38] = 0U;
  chartInstance->c27_JITTransitionAnimation[39] = 0U;
  chartInstance->c27_JITTransitionAnimation[40] = 0U;
  chartInstance->c27_JITTransitionAnimation[41] = 0U;
  chartInstance->c27_JITTransitionAnimation[42] = 0U;
  chartInstance->c27_JITTransitionAnimation[43] = 0U;
  chartInstance->c27_JITTransitionAnimation[44] = 0U;
  chartInstance->c27_JITTransitionAnimation[45] = 0U;
  chartInstance->c27_JITTransitionAnimation[46] = 0U;
  chartInstance->c27_JITTransitionAnimation[47] = 0U;
  chartInstance->c27_JITTransitionAnimation[48] = 0U;
  chartInstance->c27_JITTransitionAnimation[49] = 0U;
  chartInstance->c27_JITTransitionAnimation[50] = 0U;
  chartInstance->c27_JITTransitionAnimation[51] = 0U;
  chartInstance->c27_JITTransitionAnimation[52] = 0U;
  chartInstance->c27_JITTransitionAnimation[53] = 0U;
  chartInstance->c27_JITTransitionAnimation[54] = 0U;
  chartInstance->c27_JITTransitionAnimation[55] = 0U;
  chartInstance->c27_JITTransitionAnimation[56] = 0U;
  chartInstance->c27_JITTransitionAnimation[57] = 0U;
  chartInstance->c27_JITTransitionAnimation[58] = 0U;
  chartInstance->c27_JITTransitionAnimation[59] = 0U;
  chartInstance->c27_JITTransitionAnimation[60] = 0U;
  chartInstance->c27_JITTransitionAnimation[61] = 0U;
  chartInstance->c27_JITTransitionAnimation[62] = 0U;
  chartInstance->c27_JITTransitionAnimation[63] = 0U;
  chartInstance->c27_JITTransitionAnimation[64] = 0U;
  chartInstance->c27_JITTransitionAnimation[65] = 0U;
  chartInstance->c27_JITTransitionAnimation[66] = 0U;
  chartInstance->c27_JITTransitionAnimation[67] = 0U;
  chartInstance->c27_JITTransitionAnimation[68] = 0U;
  chartInstance->c27_JITTransitionAnimation[69] = 0U;
  chartInstance->c27_JITTransitionAnimation[70] = 0U;
  chartInstance->c27_JITTransitionAnimation[71] = 0U;
  chartInstance->c27_JITTransitionAnimation[72] = 0U;
  chartInstance->c27_JITTransitionAnimation[73] = 0U;
  chartInstance->c27_JITTransitionAnimation[74] = 0U;
  chartInstance->c27_JITTransitionAnimation[75] = 0U;
  chartInstance->c27_JITTransitionAnimation[76] = 0U;
  chartInstance->c27_JITTransitionAnimation[77] = 0U;
  chartInstance->c27_JITTransitionAnimation[78] = 0U;
  chartInstance->c27_JITTransitionAnimation[79] = 0U;
  chartInstance->c27_JITTransitionAnimation[80] = 0U;
  chartInstance->c27_JITTransitionAnimation[81] = 0U;
  chartInstance->c27_JITTransitionAnimation[82] = 0U;
  chartInstance->c27_JITTransitionAnimation[83] = 0U;
  chartInstance->c27_JITTransitionAnimation[84] = 0U;
  chartInstance->c27_JITTransitionAnimation[85] = 0U;
  chartInstance->c27_JITTransitionAnimation[86] = 0U;
  chartInstance->c27_JITTransitionAnimation[87] = 0U;
  chartInstance->c27_JITTransitionAnimation[88] = 0U;
  chartInstance->c27_JITTransitionAnimation[89] = 0U;
  chartInstance->c27_JITTransitionAnimation[90] = 0U;
  chartInstance->c27_JITTransitionAnimation[91] = 0U;
  chartInstance->c27_JITTransitionAnimation[92] = 0U;
  chartInstance->c27_JITTransitionAnimation[93] = 0U;
  chartInstance->c27_JITTransitionAnimation[94] = 0U;
  chartInstance->c27_JITTransitionAnimation[95] = 0U;
  chartInstance->c27_JITTransitionAnimation[96] = 0U;
  chartInstance->c27_JITTransitionAnimation[97] = 0U;
  chartInstance->c27_JITTransitionAnimation[98] = 0U;
  chartInstance->c27_JITTransitionAnimation[99] = 0U;
  chartInstance->c27_JITTransitionAnimation[100] = 0U;
  chartInstance->c27_JITTransitionAnimation[101] = 0U;
  chartInstance->c27_JITTransitionAnimation[102] = 0U;
  chartInstance->c27_JITTransitionAnimation[103] = 0U;
  chartInstance->c27_JITTransitionAnimation[104] = 0U;
  chartInstance->c27_JITTransitionAnimation[105] = 0U;
  chartInstance->c27_JITTransitionAnimation[106] = 0U;
  chartInstance->c27_JITTransitionAnimation[107] = 0U;
  chartInstance->c27_JITTransitionAnimation[108] = 0U;
  chartInstance->c27_JITTransitionAnimation[109] = 0U;
  chartInstance->c27_JITTransitionAnimation[110] = 0U;
  chartInstance->c27_JITTransitionAnimation[111] = 0U;
  chartInstance->c27_JITTransitionAnimation[112] = 0U;
  chartInstance->c27_JITTransitionAnimation[113] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c27_covrtInstance, 653U,
                    *chartInstance->c27_AI_ENGINE_SPEED);
  if (chartInstance->c27_temporalCounter_i1 < 1U) {
    chartInstance->c27_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c27_temporalCounter_i1 + 1U);
  }

  if (chartInstance->c27_temporalCounter_i2 < 1U) {
    chartInstance->c27_temporalCounter_i2 = (uint8_T)((uint32_T)
      chartInstance->c27_temporalCounter_i2 + 1U);
  }

  if (chartInstance->c27_temporalCounter_i3 < 1U) {
    chartInstance->c27_temporalCounter_i3 = (uint8_T)((uint32_T)
      chartInstance->c27_temporalCounter_i3 + 1U);
  }

  if (chartInstance->c27_temporalCounter_i4 < 7U) {
    chartInstance->c27_temporalCounter_i4 = (uint8_T)((uint32_T)
      chartInstance->c27_temporalCounter_i4 + 1U);
  }

  if (chartInstance->c27_temporalCounter_i5 < 15U) {
    chartInstance->c27_temporalCounter_i5 = (uint8_T)((uint32_T)
      chartInstance->c27_temporalCounter_i5 + 1U);
  }

  if (chartInstance->c27_temporalCounter_i6 < 1U) {
    chartInstance->c27_temporalCounter_i6 = (uint8_T)((uint32_T)
      chartInstance->c27_temporalCounter_i6 + 1U);
  }

  if (chartInstance->c27_temporalCounter_i7 < 15U) {
    chartInstance->c27_temporalCounter_i7 = (uint8_T)((uint32_T)
      chartInstance->c27_temporalCounter_i7 + 1U);
  }

  c27_broadcast_Timer_c27_ECU_baseline_S(chartInstance);
  c27_update_jit_animation_c27_ECU_baseline_S(chartInstance);
  c27_do_animation_call_c27_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c27_ECU_baseline_S(SFc27_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c27_update_jit_animation_c27_ECU_baseline_S
  (SFc27_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c27_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c27_is_active_ESD_SD_BLK == 1U);
  chartInstance->c27_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c27_is_active_RESET_GRU == 1U);
  chartInstance->c27_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c27_is_RESET_GRU == c27_IN_INIT);
  chartInstance->c27_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c27_is_active_ESD_PRO1 == 1U);
  chartInstance->c27_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c27_is_ESD_PRO1 == c27_b_IN_INIT);
  chartInstance->c27_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c27_is_ESD_PRO1 == c27_IN_PRO);
  chartInstance->c27_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c27_is_active_LR_PRO == 1U);
  chartInstance->c27_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c27_is_LR_PRO == c27_b_IN_INIT);
  chartInstance->c27_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c27_is_LR_PRO == c27_IN_PRO);
  chartInstance->c27_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c27_is_active_LR == 1U);
  chartInstance->c27_JITStateAnimation[10U] = (uint8_T)(chartInstance->c27_is_LR
    == c27_IN_ACTION);
  chartInstance->c27_JITStateAnimation[11U] = (uint8_T)(chartInstance->c27_is_LR
    == c27_IN_READY);
  chartInstance->c27_JITStateAnimation[12U] = (uint8_T)
    (chartInstance->c27_is_active_ESD_PRO == 1U);
  chartInstance->c27_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c27_is_ESD_PRO == c27_b_IN_INIT);
  chartInstance->c27_JITStateAnimation[14U] = (uint8_T)
    (chartInstance->c27_is_ESD_PRO == c27_IN_PRO);
  chartInstance->c27_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c27_is_active_ESD == 1U);
  chartInstance->c27_JITStateAnimation[16U] = (uint8_T)
    (chartInstance->c27_is_ESD == c27_IN_GAS_ACTION);
  chartInstance->c27_JITStateAnimation[17U] = (uint8_T)
    (chartInstance->c27_is_ESD == c27_IN_ACTION);
  chartInstance->c27_JITStateAnimation[18U] = (uint8_T)
    (chartInstance->c27_is_ESD == c27_b_IN_READY);
  chartInstance->c27_JITStateAnimation[19U] = (uint8_T)
    (chartInstance->c27_is_active_LL_PRO == 1U);
  chartInstance->c27_JITStateAnimation[20U] = (uint8_T)
    (chartInstance->c27_is_LL_PRO == c27_b_IN_INIT);
  chartInstance->c27_JITStateAnimation[21U] = (uint8_T)
    (chartInstance->c27_is_LL_PRO == c27_IN_PRO);
  chartInstance->c27_JITStateAnimation[22U] = (uint8_T)
    (chartInstance->c27_is_active_LL == 1U);
  chartInstance->c27_JITStateAnimation[23U] = (uint8_T)(chartInstance->c27_is_LL
    == c27_IN_ACTION);
  chartInstance->c27_JITStateAnimation[24U] = (uint8_T)(chartInstance->c27_is_LL
    == c27_IN_READY);
  chartInstance->c27_JITStateAnimation[25U] = (uint8_T)
    (chartInstance->c27_is_active_SD_PRO == 1U);
  chartInstance->c27_JITStateAnimation[26U] = (uint8_T)
    (chartInstance->c27_is_SD_PRO == c27_b_IN_INIT);
  chartInstance->c27_JITStateAnimation[27U] = (uint8_T)
    (chartInstance->c27_is_SD_PRO == c27_IN_PRO);
  chartInstance->c27_JITStateAnimation[28U] = (uint8_T)
    (chartInstance->c27_is_active_SD == 1U);
  chartInstance->c27_JITStateAnimation[29U] = (uint8_T)(chartInstance->c27_is_SD
    == c27_IN_GAS_ACTION);
  chartInstance->c27_JITStateAnimation[30U] = (uint8_T)(chartInstance->c27_is_SD
    == c27_IN_ACTION);
  chartInstance->c27_JITStateAnimation[31U] = (uint8_T)(chartInstance->c27_is_SD
    == c27_b_IN_READY);
  chartInstance->c27_JITStateAnimation[32U] = (uint8_T)
    (chartInstance->c27_is_active_AL_PRO == 1U);
  chartInstance->c27_JITStateAnimation[33U] = (uint8_T)
    (chartInstance->c27_is_AL_PRO == c27_b_IN_INIT);
  chartInstance->c27_JITStateAnimation[34U] = (uint8_T)
    (chartInstance->c27_is_AL_PRO == c27_IN_PRO);
  chartInstance->c27_JITStateAnimation[35U] = (uint8_T)
    (chartInstance->c27_is_active_AL == 1U);
  chartInstance->c27_JITStateAnimation[36U] = (uint8_T)(chartInstance->c27_is_AL
    == c27_IN_ACTION);
  chartInstance->c27_JITStateAnimation[37U] = (uint8_T)(chartInstance->c27_is_AL
    == c27_IN_READY);
  chartInstance->c27_JITStateAnimation[38U] = (uint8_T)
    (chartInstance->c27_is_active_RESET_GRU1 == 1U);
  chartInstance->c27_JITStateAnimation[39U] = (uint8_T)
    (chartInstance->c27_is_RESET_GRU1 == c27_IN_INIT);
  chartInstance->c27_JITStateAnimation[40U] = (uint8_T)
    (chartInstance->c27_is_RESET_GRU1 == c27_IN_DELAY_0);
  chartInstance->c27_JITStateAnimation[41U] = (uint8_T)
    (chartInstance->c27_is_RESET_PT_CK == c27_IN_RESET_PT_START);
  chartInstance->c27_JITStateAnimation[42U] = (uint8_T)
    (chartInstance->c27_is_RESET_PT_PRO == c27_IN_RESET_PT_BLK);
  chartInstance->c27_JITStateAnimation[43U] = (uint8_T)
    (chartInstance->c27_is_RESET_PT_BLK == c27_IN_RESET_PT_CK);
  chartInstance->c27_JITStateAnimation[44U] = (uint8_T)
    (chartInstance->c27_is_RESET_PT_CK == c27_IN_RESET_PT_STOP);
  chartInstance->c27_JITStateAnimation[45U] = (uint8_T)
    (chartInstance->c27_is_active_RESET_PT_PRO == 1U);
  chartInstance->c27_JITStateAnimation[46U] = (uint8_T)
    (chartInstance->c27_is_RESET_PT_CK == c27_IN_DIESEL_MODE);
  chartInstance->c27_JITStateAnimation[47U] = (uint8_T)
    (chartInstance->c27_is_RESET_PT_PRO == c27_IN_RESET_PT_INIT);
  chartInstance->c27_JITStateAnimation[48U] = (uint8_T)
    (chartInstance->c27_is_RESET_PT_BLK == c27_IN_RESET_PT);
  chartInstance->c27_JITStateAnimation[49U] = (uint8_T)
    (chartInstance->c27_is_RESET_GRU == c27_IN_DELAY_0);
  chartInstance->c27_JITStateAnimation[50U] = (uint8_T)
    (chartInstance->c27_is_active_FUEL_MODE_D_PRO == 1U);
  chartInstance->c27_JITStateAnimation[51U] = (uint8_T)
    (chartInstance->c27_is_FUEL_MODE_D_PRO == c27_IN_Normal);
  chartInstance->c27_JITStateAnimation[52U] = (uint8_T)
    (chartInstance->c27_is_Normal == c27_c_IN_INIT);
  chartInstance->c27_JITStateAnimation[53U] = (uint8_T)
    (chartInstance->c27_is_Normal == c27_IN_D1);
  chartInstance->c27_JITStateAnimation[54U] = (uint8_T)
    (chartInstance->c27_is_Normal == c27_IN_D2);
  chartInstance->c27_JITStateAnimation[55U] = (uint8_T)
    (chartInstance->c27_is_Normal == c27_IN_D3);
  chartInstance->c27_JITStateAnimation[56U] = (uint8_T)
    (chartInstance->c27_is_FUEL_MODE_D_PRO == c27_IN_MON_TEST_MODE);
  chartInstance->c27_JITStateAnimation[57U] = (uint8_T)
    (chartInstance->c27_is_active_CONVER_GRU == 1U);
  chartInstance->c27_JITStateAnimation[58U] = (uint8_T)
    (chartInstance->c27_is_CONVER_GRU == c27_IN_CONVER);
  chartInstance->c27_JITStateAnimation[59U] = (uint8_T)
    (chartInstance->c27_is_active_PT62X_TAKEOVER == 1U);
  chartInstance->c27_JITStateAnimation[60U] = (uint8_T)
    (chartInstance->c27_is_active_TE76X_TAKEOVER == 1U);
  chartInstance->c27_JITStateAnimation[61U] = (uint8_T)
    (chartInstance->c27_is_PT62X_TAKEOVER == c27_IN_START);
  chartInstance->c27_JITStateAnimation[62U] = (uint8_T)
    (chartInstance->c27_is_TE76X_TAKEOVER == c27_IN_START);
}

static void c27_do_animation_call_c27_ECU_baseline_S
  (SFc27_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c27_ECU_baseline_S
  (SFc27_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c27_ab_y = NULL;
  const mxArray *c27_ac_y = NULL;
  const mxArray *c27_b_y = NULL;
  const mxArray *c27_bb_y = NULL;
  const mxArray *c27_c_y = NULL;
  const mxArray *c27_cb_y = NULL;
  const mxArray *c27_d_y = NULL;
  const mxArray *c27_db_y = NULL;
  const mxArray *c27_e_y = NULL;
  const mxArray *c27_eb_y = NULL;
  const mxArray *c27_f_y = NULL;
  const mxArray *c27_fb_y = NULL;
  const mxArray *c27_g_y = NULL;
  const mxArray *c27_gb_y = NULL;
  const mxArray *c27_h_y = NULL;
  const mxArray *c27_hb_y = NULL;
  const mxArray *c27_i_y = NULL;
  const mxArray *c27_ib_y = NULL;
  const mxArray *c27_j_y = NULL;
  const mxArray *c27_jb_y = NULL;
  const mxArray *c27_k_y = NULL;
  const mxArray *c27_kb_y = NULL;
  const mxArray *c27_l_y = NULL;
  const mxArray *c27_lb_y = NULL;
  const mxArray *c27_m_y = NULL;
  const mxArray *c27_mb_y = NULL;
  const mxArray *c27_n_y = NULL;
  const mxArray *c27_nb_y = NULL;
  const mxArray *c27_o_y = NULL;
  const mxArray *c27_ob_y = NULL;
  const mxArray *c27_p_y = NULL;
  const mxArray *c27_pb_y = NULL;
  const mxArray *c27_q_y = NULL;
  const mxArray *c27_qb_y = NULL;
  const mxArray *c27_r_y = NULL;
  const mxArray *c27_rb_y = NULL;
  const mxArray *c27_s_y = NULL;
  const mxArray *c27_sb_y = NULL;
  const mxArray *c27_st;
  const mxArray *c27_t_y = NULL;
  const mxArray *c27_tb_y = NULL;
  const mxArray *c27_u_y = NULL;
  const mxArray *c27_ub_y = NULL;
  const mxArray *c27_v_y = NULL;
  const mxArray *c27_vb_y = NULL;
  const mxArray *c27_w_y = NULL;
  const mxArray *c27_wb_y = NULL;
  const mxArray *c27_x_y = NULL;
  const mxArray *c27_xb_y = NULL;
  const mxArray *c27_y = NULL;
  const mxArray *c27_y_y = NULL;
  const mxArray *c27_yb_y = NULL;
  c27_st = NULL;
  c27_st = NULL;
  c27_y = NULL;
  sf_mex_assign(&c27_y, sf_mex_createcellmatrix(50, 1), false);
  c27_b_y = NULL;
  sf_mex_assign(&c27_b_y, sf_mex_create("y", &chartInstance->c27_PT_ACT_1, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 0, c27_b_y);
  c27_c_y = NULL;
  sf_mex_assign(&c27_c_y, sf_mex_create("y", &chartInstance->c27_PT_ACT_2, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 1, c27_c_y);
  c27_d_y = NULL;
  sf_mex_assign(&c27_d_y, sf_mex_create("y",
    &chartInstance->c27_is_active_c27_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 2, c27_d_y);
  c27_e_y = NULL;
  sf_mex_assign(&c27_e_y, sf_mex_create("y",
    &chartInstance->c27_is_active_ESD_SD_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 3, c27_e_y);
  c27_f_y = NULL;
  sf_mex_assign(&c27_f_y, sf_mex_create("y",
    &chartInstance->c27_is_active_RESET_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 4, c27_f_y);
  c27_g_y = NULL;
  sf_mex_assign(&c27_g_y, sf_mex_create("y",
    &chartInstance->c27_is_active_ESD_PRO1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 5, c27_g_y);
  c27_h_y = NULL;
  sf_mex_assign(&c27_h_y, sf_mex_create("y",
    &chartInstance->c27_is_active_LR_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 6, c27_h_y);
  c27_i_y = NULL;
  sf_mex_assign(&c27_i_y, sf_mex_create("y", &chartInstance->c27_is_active_LR, 3,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 7, c27_i_y);
  c27_j_y = NULL;
  sf_mex_assign(&c27_j_y, sf_mex_create("y",
    &chartInstance->c27_is_active_ESD_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 8, c27_j_y);
  c27_k_y = NULL;
  sf_mex_assign(&c27_k_y, sf_mex_create("y", &chartInstance->c27_is_active_ESD,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 9, c27_k_y);
  c27_l_y = NULL;
  sf_mex_assign(&c27_l_y, sf_mex_create("y",
    &chartInstance->c27_is_active_LL_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 10, c27_l_y);
  c27_m_y = NULL;
  sf_mex_assign(&c27_m_y, sf_mex_create("y", &chartInstance->c27_is_active_LL, 3,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 11, c27_m_y);
  c27_n_y = NULL;
  sf_mex_assign(&c27_n_y, sf_mex_create("y",
    &chartInstance->c27_is_active_SD_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 12, c27_n_y);
  c27_o_y = NULL;
  sf_mex_assign(&c27_o_y, sf_mex_create("y", &chartInstance->c27_is_active_SD, 3,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 13, c27_o_y);
  c27_p_y = NULL;
  sf_mex_assign(&c27_p_y, sf_mex_create("y",
    &chartInstance->c27_is_active_AL_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 14, c27_p_y);
  c27_q_y = NULL;
  sf_mex_assign(&c27_q_y, sf_mex_create("y", &chartInstance->c27_is_active_AL, 3,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 15, c27_q_y);
  c27_r_y = NULL;
  sf_mex_assign(&c27_r_y, sf_mex_create("y",
    &chartInstance->c27_is_active_RESET_GRU1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 16, c27_r_y);
  c27_s_y = NULL;
  sf_mex_assign(&c27_s_y, sf_mex_create("y",
    &chartInstance->c27_is_active_RESET_PT_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 17, c27_s_y);
  c27_t_y = NULL;
  sf_mex_assign(&c27_t_y, sf_mex_create("y",
    &chartInstance->c27_is_active_FUEL_MODE_D_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 18, c27_t_y);
  c27_u_y = NULL;
  sf_mex_assign(&c27_u_y, sf_mex_create("y",
    &chartInstance->c27_is_active_CONVER_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 19, c27_u_y);
  c27_v_y = NULL;
  sf_mex_assign(&c27_v_y, sf_mex_create("y",
    &chartInstance->c27_is_active_PT62X_TAKEOVER, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 20, c27_v_y);
  c27_w_y = NULL;
  sf_mex_assign(&c27_w_y, sf_mex_create("y",
    &chartInstance->c27_is_active_TE76X_TAKEOVER, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 21, c27_w_y);
  c27_x_y = NULL;
  sf_mex_assign(&c27_x_y, sf_mex_create("y", &chartInstance->c27_is_RESET_GRU, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 22, c27_x_y);
  c27_y_y = NULL;
  sf_mex_assign(&c27_y_y, sf_mex_create("y", &chartInstance->c27_is_ESD_PRO1, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 23, c27_y_y);
  c27_ab_y = NULL;
  sf_mex_assign(&c27_ab_y, sf_mex_create("y", &chartInstance->c27_is_LR_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 24, c27_ab_y);
  c27_bb_y = NULL;
  sf_mex_assign(&c27_bb_y, sf_mex_create("y", &chartInstance->c27_is_LR, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 25, c27_bb_y);
  c27_cb_y = NULL;
  sf_mex_assign(&c27_cb_y, sf_mex_create("y", &chartInstance->c27_is_ESD_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 26, c27_cb_y);
  c27_db_y = NULL;
  sf_mex_assign(&c27_db_y, sf_mex_create("y", &chartInstance->c27_is_ESD, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 27, c27_db_y);
  c27_eb_y = NULL;
  sf_mex_assign(&c27_eb_y, sf_mex_create("y", &chartInstance->c27_is_LL_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 28, c27_eb_y);
  c27_fb_y = NULL;
  sf_mex_assign(&c27_fb_y, sf_mex_create("y", &chartInstance->c27_is_LL, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 29, c27_fb_y);
  c27_gb_y = NULL;
  sf_mex_assign(&c27_gb_y, sf_mex_create("y", &chartInstance->c27_is_SD_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 30, c27_gb_y);
  c27_hb_y = NULL;
  sf_mex_assign(&c27_hb_y, sf_mex_create("y", &chartInstance->c27_is_SD, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 31, c27_hb_y);
  c27_ib_y = NULL;
  sf_mex_assign(&c27_ib_y, sf_mex_create("y", &chartInstance->c27_is_AL_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 32, c27_ib_y);
  c27_jb_y = NULL;
  sf_mex_assign(&c27_jb_y, sf_mex_create("y", &chartInstance->c27_is_AL, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 33, c27_jb_y);
  c27_kb_y = NULL;
  sf_mex_assign(&c27_kb_y, sf_mex_create("y", &chartInstance->c27_is_RESET_GRU1,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 34, c27_kb_y);
  c27_lb_y = NULL;
  sf_mex_assign(&c27_lb_y, sf_mex_create("y",
    &chartInstance->c27_is_RESET_PT_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 35, c27_lb_y);
  c27_mb_y = NULL;
  sf_mex_assign(&c27_mb_y, sf_mex_create("y", &chartInstance->c27_is_RESET_PT_CK,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 36, c27_mb_y);
  c27_nb_y = NULL;
  sf_mex_assign(&c27_nb_y, sf_mex_create("y",
    &chartInstance->c27_is_RESET_PT_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 37, c27_nb_y);
  c27_ob_y = NULL;
  sf_mex_assign(&c27_ob_y, sf_mex_create("y",
    &chartInstance->c27_is_FUEL_MODE_D_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 38, c27_ob_y);
  c27_pb_y = NULL;
  sf_mex_assign(&c27_pb_y, sf_mex_create("y", &chartInstance->c27_is_Normal, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 39, c27_pb_y);
  c27_qb_y = NULL;
  sf_mex_assign(&c27_qb_y, sf_mex_create("y", &chartInstance->c27_is_CONVER_GRU,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 40, c27_qb_y);
  c27_rb_y = NULL;
  sf_mex_assign(&c27_rb_y, sf_mex_create("y",
    &chartInstance->c27_is_PT62X_TAKEOVER, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 41, c27_rb_y);
  c27_sb_y = NULL;
  sf_mex_assign(&c27_sb_y, sf_mex_create("y",
    &chartInstance->c27_is_TE76X_TAKEOVER, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 42, c27_sb_y);
  c27_tb_y = NULL;
  sf_mex_assign(&c27_tb_y, sf_mex_create("y",
    &chartInstance->c27_temporalCounter_i5, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 43, c27_tb_y);
  c27_ub_y = NULL;
  sf_mex_assign(&c27_ub_y, sf_mex_create("y",
    &chartInstance->c27_temporalCounter_i7, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 44, c27_ub_y);
  c27_vb_y = NULL;
  sf_mex_assign(&c27_vb_y, sf_mex_create("y",
    &chartInstance->c27_temporalCounter_i4, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 45, c27_vb_y);
  c27_wb_y = NULL;
  sf_mex_assign(&c27_wb_y, sf_mex_create("y",
    &chartInstance->c27_temporalCounter_i6, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 46, c27_wb_y);
  c27_xb_y = NULL;
  sf_mex_assign(&c27_xb_y, sf_mex_create("y",
    &chartInstance->c27_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 47, c27_xb_y);
  c27_yb_y = NULL;
  sf_mex_assign(&c27_yb_y, sf_mex_create("y",
    &chartInstance->c27_temporalCounter_i2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 48, c27_yb_y);
  c27_ac_y = NULL;
  sf_mex_assign(&c27_ac_y, sf_mex_create("y",
    &chartInstance->c27_temporalCounter_i3, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c27_y, 49, c27_ac_y);
  sf_mex_assign(&c27_st, c27_y, false);
  return c27_st;
}

static void set_sim_state_c27_ECU_baseline_S(SFc27_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c27_st)
{
  const mxArray *c27_u;
  chartInstance->c27_doneDoubleBufferReInit = true;
  c27_u = sf_mex_dup(c27_st);
  chartInstance->c27_PT_ACT_1 = c27_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c27_u, 0)), "PT_ACT_1");
  chartInstance->c27_PT_ACT_2 = c27_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c27_u, 1)), "PT_ACT_2");
  chartInstance->c27_is_active_c27_ECU_baseline_S = c27_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c27_u, 2)),
     "is_active_c27_ECU_baseline_S");
  chartInstance->c27_is_active_ESD_SD_BLK = c27_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 3)), "is_active_ESD_SD_BLK");
  chartInstance->c27_is_active_RESET_GRU = c27_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 4)), "is_active_RESET_GRU");
  chartInstance->c27_is_active_ESD_PRO1 = c27_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 5)), "is_active_ESD_PRO1");
  chartInstance->c27_is_active_LR_PRO = c27_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 6)), "is_active_LR_PRO");
  chartInstance->c27_is_active_LR = c27_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 7)), "is_active_LR");
  chartInstance->c27_is_active_ESD_PRO = c27_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 8)), "is_active_ESD_PRO");
  chartInstance->c27_is_active_ESD = c27_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 9)), "is_active_ESD");
  chartInstance->c27_is_active_LL_PRO = c27_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 10)), "is_active_LL_PRO");
  chartInstance->c27_is_active_LL = c27_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 11)), "is_active_LL");
  chartInstance->c27_is_active_SD_PRO = c27_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 12)), "is_active_SD_PRO");
  chartInstance->c27_is_active_SD = c27_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 13)), "is_active_SD");
  chartInstance->c27_is_active_AL_PRO = c27_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 14)), "is_active_AL_PRO");
  chartInstance->c27_is_active_AL = c27_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 15)), "is_active_AL");
  chartInstance->c27_is_active_RESET_GRU1 = c27_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 16)), "is_active_RESET_GRU1");
  chartInstance->c27_is_active_RESET_PT_PRO = c27_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c27_u, 17)),
     "is_active_RESET_PT_PRO");
  chartInstance->c27_is_active_FUEL_MODE_D_PRO = c27_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c27_u, 18)),
     "is_active_FUEL_MODE_D_PRO");
  chartInstance->c27_is_active_CONVER_GRU = c27_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 19)), "is_active_CONVER_GRU");
  chartInstance->c27_is_active_PT62X_TAKEOVER = c27_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c27_u, 20)),
     "is_active_PT62X_TAKEOVER");
  chartInstance->c27_is_active_TE76X_TAKEOVER = c27_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c27_u, 21)),
     "is_active_TE76X_TAKEOVER");
  chartInstance->c27_is_RESET_GRU = c27_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 22)), "is_RESET_GRU");
  chartInstance->c27_is_ESD_PRO1 = c27_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 23)), "is_ESD_PRO1");
  chartInstance->c27_is_LR_PRO = c27_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 24)), "is_LR_PRO");
  chartInstance->c27_is_LR = c27_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c27_u, 25)), "is_LR");
  chartInstance->c27_is_ESD_PRO = c27_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 26)), "is_ESD_PRO");
  chartInstance->c27_is_ESD = c27_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c27_u, 27)), "is_ESD");
  chartInstance->c27_is_LL_PRO = c27_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 28)), "is_LL_PRO");
  chartInstance->c27_is_LL = c27_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c27_u, 29)), "is_LL");
  chartInstance->c27_is_SD_PRO = c27_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 30)), "is_SD_PRO");
  chartInstance->c27_is_SD = c27_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c27_u, 31)), "is_SD");
  chartInstance->c27_is_AL_PRO = c27_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 32)), "is_AL_PRO");
  chartInstance->c27_is_AL = c27_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c27_u, 33)), "is_AL");
  chartInstance->c27_is_RESET_GRU1 = c27_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 34)), "is_RESET_GRU1");
  chartInstance->c27_is_RESET_PT_BLK = c27_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 35)), "is_RESET_PT_BLK");
  chartInstance->c27_is_RESET_PT_CK = c27_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 36)), "is_RESET_PT_CK");
  chartInstance->c27_is_RESET_PT_PRO = c27_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 37)), "is_RESET_PT_PRO");
  chartInstance->c27_is_FUEL_MODE_D_PRO = c27_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 38)), "is_FUEL_MODE_D_PRO");
  chartInstance->c27_is_Normal = c27_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 39)), "is_Normal");
  chartInstance->c27_is_CONVER_GRU = c27_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 40)), "is_CONVER_GRU");
  chartInstance->c27_is_PT62X_TAKEOVER = c27_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 41)), "is_PT62X_TAKEOVER");
  chartInstance->c27_is_TE76X_TAKEOVER = c27_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 42)), "is_TE76X_TAKEOVER");
  chartInstance->c27_temporalCounter_i5 = c27_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 43)), "temporalCounter_i5");
  chartInstance->c27_temporalCounter_i7 = c27_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 44)), "temporalCounter_i7");
  chartInstance->c27_temporalCounter_i4 = c27_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 45)), "temporalCounter_i4");
  chartInstance->c27_temporalCounter_i6 = c27_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 46)), "temporalCounter_i6");
  chartInstance->c27_temporalCounter_i1 = c27_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 47)), "temporalCounter_i1");
  chartInstance->c27_temporalCounter_i2 = c27_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 48)), "temporalCounter_i2");
  chartInstance->c27_temporalCounter_i3 = c27_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c27_u, 49)), "temporalCounter_i3");
  sf_mex_assign(&chartInstance->c27_setSimStateSideEffectsInfo,
                c27_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c27_u, 50)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c27_u);
  chartInstance->c27_doSetSimStateSideEffects = 1U;
  c27_update_jit_animation_c27_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c27_st);
}

static void c27_initialize_debuginfo_c27_ECU_baseline_S
  (SFc27_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c27_sv[9] = { "CMAX", "CMIN", "CAL_CODE", "CSB_CODE",
    "CSD_CODE", "CESD_CODE", "CLL_CODE", "CLR_CODE", "CRESET_CMD" };

  int32_T c27_i;
  int32_T c27_i1;
  uint32_T c27_uv[9];
  uint32_T c27_uv1[9];
  void *c27_rv[9];
  void *c27_rv1[9];
  void *c27_rv2[9];
  c27_rv[0] = (void *)&c27_sf_marshallIn_matrix100_real_T;
  c27_rv[1] = (void *)&c27_sf_marshallIn_matrix100_real_T;
  c27_rv[2] = (void *)&c27_sf_marshallIn_uint32_T;
  c27_rv[3] = (void *)&c27_sf_marshallIn_uint32_T;
  c27_rv[4] = (void *)&c27_sf_marshallIn_uint32_T;
  c27_rv[5] = (void *)&c27_sf_marshallIn_uint32_T;
  c27_rv[6] = (void *)&c27_sf_marshallIn_uint32_T;
  c27_rv[7] = (void *)&c27_sf_marshallIn_uint32_T;
  c27_rv[8] = (void *)&c27_sf_marshallIn_uint32_T;
  c27_rv1[0] = (void *)&c27_sf_marshallOut_matrix100_real_T;
  c27_rv1[1] = (void *)&c27_sf_marshallOut_matrix100_real_T;
  c27_rv1[2] = (void *)&c27_sf_marshallOut_uint32_T;
  c27_rv1[3] = (void *)&c27_sf_marshallOut_uint32_T;
  c27_rv1[4] = (void *)&c27_sf_marshallOut_uint32_T;
  c27_rv1[5] = (void *)&c27_sf_marshallOut_uint32_T;
  c27_rv1[6] = (void *)&c27_sf_marshallOut_uint32_T;
  c27_rv1[7] = (void *)&c27_sf_marshallOut_uint32_T;
  c27_rv1[8] = (void *)&c27_sf_marshallOut_uint32_T;
  c27_rv2[0] = (void *)chartInstance->c27_CMAX;
  c27_rv2[1] = (void *)chartInstance->c27_CMIN;
  c27_rv2[2] = (void *)chartInstance->c27_CAL_CODE;
  c27_rv2[3] = (void *)chartInstance->c27_CSB_CODE;
  c27_rv2[4] = (void *)chartInstance->c27_CSD_CODE;
  c27_rv2[5] = (void *)chartInstance->c27_CESD_CODE;
  c27_rv2[6] = (void *)chartInstance->c27_CLL_CODE;
  c27_rv2[7] = (void *)chartInstance->c27_CLR_CODE;
  c27_rv2[8] = (void *)chartInstance->c27_CRESET_CMD;
  for (c27_i = 0; c27_i < 9; c27_i++) {
    c27_uv[c27_i] = 0U;
  }

  for (c27_i1 = 0; c27_i1 < 9; c27_i1++) {
    c27_uv1[c27_i1] = 0U;
  }

  sfListenerPushScopeForChartJitOff(chartInstance->c27_RuntimeVar, 0U, 9U,
    c27_sv, c27_uv, &c27_rv2[0U], &c27_rv1[0U], &c27_rv[0U], c27_uv1);
}

static void initSimStructsc27_ECU_baseline_S(SFc27_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c27_ESD_SD_BLK(SFc27_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c27_d;
  int16_T c27_i;
  int16_T c27_i1;
  int16_T c27_i2;
  int16_T c27_i3;
  int16_T c27_i4;
  int16_T c27_i5;
  boolean_T c27_b_out;
  boolean_T c27_b_temp;
  boolean_T c27_c_out;
  boolean_T c27_c_temp;
  boolean_T c27_d_out;
  boolean_T c27_d_temp;
  boolean_T c27_e_out;
  boolean_T c27_e_temp;
  boolean_T c27_f_out;
  boolean_T c27_f_temp;
  boolean_T c27_g_out;
  boolean_T c27_g_temp;
  boolean_T c27_guard1;
  boolean_T c27_h_out;
  boolean_T c27_h_temp;
  boolean_T c27_i_out;
  boolean_T c27_i_temp;
  boolean_T c27_j_out;
  boolean_T c27_out;
  boolean_T c27_temp;
  c27_RESET_GRU(chartInstance);
  c27_guard1 = false;
  switch (chartInstance->c27_is_AL_PRO) {
   case c27_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 3, 0, c27_b_IN_INIT);
    chartInstance->c27_JITTransitionAnimation[32U] = 1U;
    chartInstance->c27_is_AL_PRO = c27_IN_NO_ACTIVE_CHILD;
    chartInstance->c27_is_AL_PRO = c27_IN_PRO;
    chartInstance->c27_is_active_AL = 1U;
    chartInstance->c27_JITTransitionAnimation[36U] = 1U;
    chartInstance->c27_is_AL = c27_IN_READY;
    break;

   case c27_IN_PRO:
    covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 3, 0, c27_IN_PRO);
    c27_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance, 5U,
      34U, 0U, covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 34U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c27_covrtInstance, 5U,
      34U, 0U, (real_T)sECU_baseline_SLocalData.m_m_LMEM_RESET, 1.0, 0, 0U,
      (int32_T)sECU_baseline_SLocalData.m_m_LMEM_RESET) != 0U) != 0U);
    if (c27_out) {
      chartInstance->c27_JITTransitionAnimation[34U] = 1U;
      c27_b_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance,
        5U, 33U, 0U, covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
        33U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c27_covrtInstance, 5U, 33U, 0U, (real_T)
         *chartInstance->c27_CAL_CODE, 0.0, 0, 0U, *chartInstance->c27_CAL_CODE ==
         0U) != 0U) != 0U);
      if (c27_b_out) {
        chartInstance->c27_JITTransitionAnimation[33U] = 1U;
        switch (chartInstance->c27_is_AL) {
         case c27_IN_ACTION:
          covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 6, 1,
                            c27_IN_ACTION);
          chartInstance->c27_is_AL = c27_IN_NO_ACTIVE_CHILD;
          break;

         case c27_IN_READY:
          covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 6, 1,
                            c27_IN_READY);
          chartInstance->c27_is_AL = c27_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 6, 1, 0);
          chartInstance->c27_is_AL = c27_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c27_is_active_AL = 0U;
        chartInstance->c27_is_AL_PRO = c27_IN_NO_ACTIVE_CHILD;
        chartInstance->c27_is_AL_PRO = c27_b_IN_INIT;
        sECU_baseline_SLocalData.m_m_AL_MODE = 0.0;
        c27_d = sECU_baseline_SLocalData.m_m_AL_MODE;
        sf_mex_printf("%s =\\n", "AL_MODE");
        sf_mex_call(chartInstance->c27_fEmlrtCtx, NULL, "disp", 0U, 1U, 6, c27_d);
      } else {
        c27_guard1 = true;
      }
    } else {
      c27_guard1 = true;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 3, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c27_is_AL_PRO = c27_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c27_guard1) {
    switch (chartInstance->c27_is_AL) {
     case c27_IN_ACTION:
      covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 6, 0,
                        c27_IN_ACTION);
      break;

     case c27_IN_READY:
      covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 6, 0, c27_IN_READY);
      c27_c_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance,
        5U, 35U, 0U, covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
        35U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c27_covrtInstance, 5U, 35U, 0U, (real_T)
         *chartInstance->c27_CAL_CODE, 0.0, 0, 4U, *chartInstance->c27_CAL_CODE >
         0U) != 0U) != 0U);
      if (c27_c_out) {
        chartInstance->c27_JITTransitionAnimation[35U] = 1U;
        chartInstance->c27_is_AL = c27_IN_NO_ACTIVE_CHILD;
        chartInstance->c27_is_AL = c27_IN_ACTION;
        sECU_baseline_SLocalData.m_m_AL_MODE = 1.0;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 6, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c27_is_AL = c27_IN_NO_ACTIVE_CHILD;
      break;
    }
  }

  switch (chartInstance->c27_is_LL_PRO) {
   case c27_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 19, 0, c27_b_IN_INIT);
    chartInstance->c27_JITTransitionAnimation[21U] = 1U;
    chartInstance->c27_is_LL_PRO = c27_IN_NO_ACTIVE_CHILD;
    chartInstance->c27_is_LL_PRO = c27_IN_PRO;
    chartInstance->c27_is_active_LL = 1U;
    chartInstance->c27_JITTransitionAnimation[24U] = 1U;
    chartInstance->c27_is_LL = c27_IN_READY;
    break;

   case c27_IN_PRO:
    covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 19, 0, c27_IN_PRO);
    c27_d_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance, 5U,
      22U, 0U, covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 22U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c27_covrtInstance, 5U,
      22U, 0U, (real_T)*chartInstance->c27_CLL_CODE, 0.0, 0, 0U,
      *chartInstance->c27_CLL_CODE == 0U) != 0U) != 0U);
    if (c27_d_out) {
      chartInstance->c27_JITTransitionAnimation[22U] = 1U;
      switch (chartInstance->c27_is_LL) {
       case c27_IN_ACTION:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 22, 1,
                          c27_IN_ACTION);
        chartInstance->c27_is_LL = c27_IN_NO_ACTIVE_CHILD;
        break;

       case c27_IN_READY:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 22, 1,
                          c27_IN_READY);
        chartInstance->c27_is_LL = c27_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 22, 1, 0);
        chartInstance->c27_is_LL = c27_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c27_is_active_LL = 0U;
      chartInstance->c27_is_LL_PRO = c27_IN_NO_ACTIVE_CHILD;
      chartInstance->c27_is_LL_PRO = c27_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LL_MODE = 0.0;
    } else {
      switch (chartInstance->c27_is_LL) {
       case c27_IN_ACTION:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 22, 0,
                          c27_IN_ACTION);
        break;

       case c27_IN_READY:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 22, 0,
                          c27_IN_READY);
        c27_e_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance,
          5U, 23U, 0U, covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
          23U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c27_covrtInstance, 5U, 23U, 0U, (real_T)
           *chartInstance->c27_CLL_CODE, 0.0, 0, 4U,
           *chartInstance->c27_CLL_CODE > 0U) != 0U) != 0U);
        if (c27_e_out) {
          chartInstance->c27_JITTransitionAnimation[23U] = 1U;
          chartInstance->c27_is_LL = c27_IN_NO_ACTIVE_CHILD;
          chartInstance->c27_is_LL = c27_IN_ACTION;
          sECU_baseline_SLocalData.m_m_LL_MODE = 1.0;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 22, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c27_is_LL = c27_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 19, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c27_is_LL_PRO = c27_IN_NO_ACTIVE_CHILD;
    break;
  }

  switch (chartInstance->c27_is_LR_PRO) {
   case c27_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 25, 0, c27_b_IN_INIT);
    chartInstance->c27_JITTransitionAnimation[10U] = 1U;
    chartInstance->c27_is_LR_PRO = c27_IN_NO_ACTIVE_CHILD;
    chartInstance->c27_is_LR_PRO = c27_IN_PRO;
    chartInstance->c27_is_active_LR = 1U;
    chartInstance->c27_JITTransitionAnimation[13U] = 1U;
    chartInstance->c27_is_LR = c27_IN_READY;
    break;

   case c27_IN_PRO:
    covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 25, 0, c27_IN_PRO);
    c27_f_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance, 5U,
      11U, 0U, covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 11U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c27_covrtInstance, 5U,
      11U, 0U, (real_T)*chartInstance->c27_CLR_CODE, 0.0, 0, 0U,
      *chartInstance->c27_CLR_CODE == 0U) != 0U) != 0U);
    if (c27_f_out) {
      chartInstance->c27_JITTransitionAnimation[11U] = 1U;
      switch (chartInstance->c27_is_LR) {
       case c27_IN_ACTION:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 28, 1,
                          c27_IN_ACTION);
        chartInstance->c27_is_LR = c27_IN_NO_ACTIVE_CHILD;
        break;

       case c27_IN_READY:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 28, 1,
                          c27_IN_READY);
        chartInstance->c27_is_LR = c27_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 28, 1, 0);
        chartInstance->c27_is_LR = c27_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c27_is_active_LR = 0U;
      chartInstance->c27_is_LR_PRO = c27_IN_NO_ACTIVE_CHILD;
      chartInstance->c27_is_LR_PRO = c27_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LR_MODE = 0.0;
    } else {
      switch (chartInstance->c27_is_LR) {
       case c27_IN_ACTION:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 28, 0,
                          c27_IN_ACTION);
        break;

       case c27_IN_READY:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 28, 0,
                          c27_IN_READY);
        c27_g_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance,
          5U, 12U, 0U, covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
          12U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c27_covrtInstance, 5U, 12U, 0U, (real_T)
           *chartInstance->c27_CLR_CODE, 0.0, 0, 4U,
           *chartInstance->c27_CLR_CODE > 0U) != 0U) != 0U);
        if (c27_g_out) {
          chartInstance->c27_JITTransitionAnimation[12U] = 1U;
          chartInstance->c27_is_LR = c27_IN_NO_ACTIVE_CHILD;
          chartInstance->c27_is_LR = c27_IN_ACTION;
          sECU_baseline_SLocalData.m_m_LR_MODE = 1.0;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 28, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c27_is_LR = c27_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 25, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c27_is_LR_PRO = c27_IN_NO_ACTIVE_CHILD;
    break;
  }

  switch (chartInstance->c27_is_ESD_PRO1) {
   case c27_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 16, 0, c27_b_IN_INIT);
    chartInstance->c27_JITTransitionAnimation[7U] = 1U;
    chartInstance->c27_is_ESD_PRO1 = c27_IN_NO_ACTIVE_CHILD;
    chartInstance->c27_is_ESD_PRO1 = c27_IN_PRO;
    break;

   case c27_IN_PRO:
    covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 16, 0, c27_IN_PRO);
    c27_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 8U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c27_covrtInstance, 5U,
      8U, 0U, (real_T)sECU_baseline_SLocalData.m_m_LMEM_RESET, 1.0, 0, 0U,
      (int32_T)sECU_baseline_SLocalData.m_m_LMEM_RESET) != 0U);
    if (c27_temp) {
      c27_b_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 8U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c27_covrtInstance, 5U, 8U, 1U,
         sECU_baseline_SLocalData.m_m_ESD_MODE, 0.0, -1, 0U,
         sECU_baseline_SLocalData.m_m_ESD_MODE == 0.0) != 0U);
      if (c27_b_temp) {
        c27_b_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 8U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c27_covrtInstance, 5U, 8U, 2U,
           sECU_baseline_SLocalData.m_m_SD_MODE, 0.0, -1, 0U,
           sECU_baseline_SLocalData.m_m_SD_MODE == 0.0) != 0U);
      }

      c27_c_temp = c27_b_temp;
      if (c27_c_temp) {
        c27_c_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 8U,
          3, (sECU_baseline_SLocalData.m_m_EV_MODE != STOP) != 0U);
      }

      c27_temp = c27_c_temp;
    }

    c27_h_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance, 5U,
      8U, 0U, c27_temp != 0U);
    if (c27_h_out) {
      chartInstance->c27_JITTransitionAnimation[8U] = 1U;
      chartInstance->c27_is_ESD_PRO1 = c27_IN_NO_ACTIVE_CHILD;
      chartInstance->c27_is_ESD_PRO1 = c27_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_EV_MODE = (uint16_T)NONE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1411U, 24, 3, 143U, (int32_T)DO_STOP_VALVE, 0, 89)] = false;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1411U, 46, 3, 143U, (int32_T)DO_ENGINE_SHUT_DOWN_AMS, 0, 89)] = false;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 16, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c27_is_ESD_PRO1 = c27_IN_NO_ACTIVE_CHILD;
    break;
  }

  c27_ESD_PRO(chartInstance);
  c27_SD_PRO(chartInstance);
  switch (chartInstance->c27_is_RESET_GRU1) {
   case c27_IN_DELAY_0:
    covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 34, 0,
                      c27_IN_DELAY_0);
    sf_temporal_value_range_check_min(chartInstance->S, 1511U, 10.0, 0.0);
    c27_d_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 38U, 0,
      (chartInstance->c27_sfEvent == c27_event_Timer) != 0U);
    if (c27_d_temp) {
      c27_d_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 38U,
        1, (chartInstance->c27_temporalCounter_i5 >= 10) != 0U);
    }

    c27_i_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance, 5U,
      38U, 0U, c27_d_temp != 0U);
    if (c27_i_out) {
      chartInstance->c27_JITTransitionAnimation[38U] = 1U;
      chartInstance->c27_is_RESET_GRU1 = c27_IN_NO_ACTIVE_CHILD;
      chartInstance->c27_is_RESET_GRU1 = c27_IN_INIT;
    }
    break;

   case c27_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 34, 0, c27_IN_INIT);
    chartInstance->c27_JITTransitionAnimation[40U] = 1U;
    c27_i = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
      (chartInstance->S, 1516U, 2, 3, 137U, (int32_T)DI_LOCAL_REMOTE_SW, 0, 139)];
    c27_e_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 43U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c27_covrtInstance, 5U,
      43U, 0U, (real_T)c27_i, 1.0, 0, 0U, c27_i == 1) != 0U);
    if (c27_e_temp) {
      c27_i1 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 1516U, 33, 3, 137U, (int32_T)DI_RESET_LOP, 0, 139)];
      c27_e_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 43U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c27_covrtInstance, 5U, 43U, 1U, (real_T)c27_i1, 1.0, 0,
         0U, c27_i1 == 1) != 0U);
    }

    c27_f_temp = c27_e_temp;
    if (!c27_f_temp) {
      c27_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 1516U, 59, 3, 137U, (int32_T)DI_LOCAL_REMOTE_SW, 0,
         139)];
      c27_h_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 43U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c27_covrtInstance, 5U, 43U, 2U, (real_T)c27_i2, 0.0, 0,
         0U, c27_i2 == 0) != 0U);
      if (c27_h_temp) {
        c27_i4 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 1516U, 89, 3, 137U, (int32_T)DI_REMOTE_RESET_MSB, 0,
           139)];
        c27_h_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
          43U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c27_covrtInstance, 5U, 43U, 3U, (real_T)c27_i4, 1.0, 0,
           0U, c27_i4 == 1) != 0U);
      }

      c27_f_temp = c27_h_temp;
    }

    c27_g_temp = c27_f_temp;
    if (!c27_g_temp) {
      c27_i3 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 1516U, 122, 3, 137U, (int32_T)DI_LOCAL_REMOTE_SW, 0,
         139)];
      c27_i_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 43U,
        4, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c27_covrtInstance, 5U, 43U, 4U, (real_T)c27_i3, 0.0, 0,
         0U, c27_i3 == 0) != 0U);
      if (c27_i_temp) {
        c27_i5 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 1516U, 152, 3, 137U, (int32_T)DI_RESET_IN_ACP, 0,
           139)];
        c27_i_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
          43U, 5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c27_covrtInstance, 5U, 43U, 5U, (real_T)c27_i5, 1.0, 0,
           0U, c27_i5 == 1) != 0U);
      }

      c27_g_temp = c27_i_temp;
    }

    c27_j_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance, 5U,
      43U, 0U, c27_g_temp != 0U);
    if (c27_j_out) {
      chartInstance->c27_JITTransitionAnimation[43U] = 1U;
      chartInstance->c27_JITTransitionAnimation[42U] = 1U;
      *chartInstance->c27_CRESET_CMD = 1U;
      chartInstance->c27_is_RESET_GRU1 = c27_IN_NO_ACTIVE_CHILD;
      chartInstance->c27_is_RESET_GRU1 = c27_IN_DELAY_0;
      chartInstance->c27_temporalCounter_i5 = 0U;
    } else {
      chartInstance->c27_JITTransitionAnimation[41U] = 1U;
      chartInstance->c27_JITTransitionAnimation[39U] = 1U;
      *chartInstance->c27_CRESET_CMD = 0U;
      chartInstance->c27_is_RESET_GRU1 = c27_IN_NO_ACTIVE_CHILD;
      chartInstance->c27_is_RESET_GRU1 = c27_IN_INIT;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 34, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c27_is_RESET_GRU1 = c27_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c27_RESET_GRU(SFc27_ECU_baseline_SInstanceStruct *chartInstance)
{
  int16_T c27_i;
  int16_T c27_i1;
  int16_T c27_i2;
  int16_T c27_i3;
  int16_T c27_i4;
  int16_T c27_i5;
  boolean_T c27_b_out;
  boolean_T c27_b_temp;
  boolean_T c27_c_temp;
  boolean_T c27_d_temp;
  boolean_T c27_e_temp;
  boolean_T c27_f_temp;
  boolean_T c27_g_temp;
  boolean_T c27_out;
  boolean_T c27_temp;
  switch (chartInstance->c27_is_RESET_GRU) {
   case c27_IN_DELAY_0:
    covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 31, 0,
                      c27_IN_DELAY_0);
    sf_temporal_value_range_check_min(chartInstance->S, 1871U, 6.0, 0.0);
    c27_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 57U, 0,
      (chartInstance->c27_sfEvent == c27_event_Timer) != 0U);
    if (c27_temp) {
      c27_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 57U, 1,
        (chartInstance->c27_temporalCounter_i4 >= 6) != 0U);
    }

    c27_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance, 5U,
      57U, 0U, c27_temp != 0U);
    if (c27_out) {
      chartInstance->c27_JITTransitionAnimation[57U] = 1U;
      chartInstance->c27_is_RESET_GRU = c27_IN_NO_ACTIVE_CHILD;
      chartInstance->c27_is_RESET_GRU = c27_IN_INIT;
    }
    break;

   case c27_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 31, 0, c27_IN_INIT);
    chartInstance->c27_JITTransitionAnimation[3U] = 1U;
    c27_i = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
      (chartInstance->S, 1405U, 2, 3, 137U, (int32_T)DI_LOCAL_REMOTE_SW, 0, 139)];
    c27_b_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 5U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c27_covrtInstance, 5U,
      5U, 0U, (real_T)c27_i, 1.0, 0, 0U, c27_i == 1) != 0U);
    if (c27_b_temp) {
      c27_i1 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 1405U, 33, 3, 137U, (int32_T)DI_RESET_LOP, 0, 139)];
      c27_b_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 5U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c27_covrtInstance, 5U, 5U, 1U, (real_T)c27_i1, 1.0, 0,
         0U, c27_i1 == 1) != 0U);
    }

    c27_c_temp = c27_b_temp;
    if (!c27_c_temp) {
      c27_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 1405U, 59, 3, 137U, (int32_T)DI_LOCAL_REMOTE_SW, 0,
         139)];
      c27_e_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 5U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c27_covrtInstance, 5U, 5U, 2U, (real_T)c27_i2, 0.0, 0,
         0U, c27_i2 == 0) != 0U);
      if (c27_e_temp) {
        c27_i4 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 1405U, 89, 3, 137U, (int32_T)DI_REMOTE_RESET_MSB, 0,
           139)];
        c27_e_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 5U,
          3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c27_covrtInstance, 5U, 5U, 3U, (real_T)c27_i4, 1.0, 0,
           0U, c27_i4 == 1) != 0U);
      }

      c27_c_temp = c27_e_temp;
    }

    c27_d_temp = c27_c_temp;
    if (!c27_d_temp) {
      c27_i3 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 1405U, 122, 3, 137U, (int32_T)DI_LOCAL_REMOTE_SW, 0,
         139)];
      c27_g_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 5U,
        4, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c27_covrtInstance, 5U, 5U, 4U, (real_T)c27_i3, 0.0, 0,
         0U, c27_i3 == 0) != 0U);
      if (c27_g_temp) {
        c27_i5 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 1405U, 152, 3, 137U, (int32_T)DI_RESET_IN_ACP, 0,
           139)];
        c27_g_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 5U,
          5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c27_covrtInstance, 5U, 5U, 5U, (real_T)c27_i5, 1.0, 0,
           0U, c27_i5 == 1) != 0U);
      }

      c27_d_temp = c27_g_temp;
    }

    c27_f_temp = c27_d_temp;
    if (!c27_f_temp) {
      c27_f_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 5U,
        6, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c27_covrtInstance, 5U, 5U, 6U, (real_T)
         sECU_baseline_SLocalData.m_m_LCOSMO_RESET, 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_LCOSMO_RESET) != 0U);
    }

    c27_b_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance, 5U,
      5U, 0U, c27_f_temp != 0U);
    if (c27_b_out) {
      chartInstance->c27_JITTransitionAnimation[5U] = 1U;
      chartInstance->c27_JITTransitionAnimation[1U] = 1U;
      sECU_baseline_SLocalData.m_m_LMEM_RESET = true;
      chartInstance->c27_is_RESET_GRU = c27_IN_NO_ACTIVE_CHILD;
      chartInstance->c27_is_RESET_GRU = c27_IN_DELAY_0;
      chartInstance->c27_temporalCounter_i4 = 0U;
    } else {
      chartInstance->c27_JITTransitionAnimation[4U] = 1U;
      chartInstance->c27_JITTransitionAnimation[2U] = 1U;
      sECU_baseline_SLocalData.m_m_LMEM_RESET = false;
      chartInstance->c27_is_RESET_GRU = c27_IN_NO_ACTIVE_CHILD;
      chartInstance->c27_is_RESET_GRU = c27_IN_INIT;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 31, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c27_is_RESET_GRU = c27_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c27_ESD_PRO(SFc27_ECU_baseline_SInstanceStruct *chartInstance)
{
  boolean_T c27_b_out;
  boolean_T c27_b_temp;
  boolean_T c27_c_out;
  boolean_T c27_c_temp;
  boolean_T c27_d_temp;
  boolean_T c27_out;
  boolean_T c27_temp;
  switch (chartInstance->c27_is_ESD_PRO) {
   case c27_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 9, 0, c27_b_IN_INIT);
    chartInstance->c27_JITTransitionAnimation[15U] = 1U;
    chartInstance->c27_is_ESD_PRO = c27_IN_NO_ACTIVE_CHILD;
    chartInstance->c27_is_ESD_PRO = c27_IN_PRO;
    chartInstance->c27_is_active_ESD = 1U;
    chartInstance->c27_JITTransitionAnimation[19U] = 1U;
    chartInstance->c27_is_ESD = c27_b_IN_READY;
    break;

   case c27_IN_PRO:
    covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 9, 0, c27_IN_PRO);
    c27_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 16U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c27_covrtInstance, 5U,
      16U, 0U, (real_T)sECU_baseline_SLocalData.m_m_LMEM_RESET, 1.0, 0, 0U,
      (int32_T)sECU_baseline_SLocalData.m_m_LMEM_RESET) != 0U);
    if (c27_temp) {
      c27_b_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 16U,
        1, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
      if (!c27_b_temp) {
        c27_b_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
          16U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
      }

      c27_temp = c27_b_temp;
    }

    c27_c_temp = c27_temp;
    if (c27_c_temp) {
      c27_c_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 16U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c27_covrtInstance, 5U, 16U, 1U, (real_T)
         *chartInstance->c27_CESD_CODE, 0.0, 0, 0U,
         *chartInstance->c27_CESD_CODE == 0U) != 0U);
    }

    c27_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance, 5U,
      16U, 0U, c27_c_temp != 0U);
    if (c27_out) {
      chartInstance->c27_JITTransitionAnimation[16U] = 1U;
      switch (chartInstance->c27_is_ESD) {
       case c27_IN_ACTION:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 12, 1,
                          c27_IN_ACTION);
        chartInstance->c27_is_ESD = c27_IN_NO_ACTIVE_CHILD;
        break;

       case c27_IN_GAS_ACTION:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 12, 1,
                          c27_IN_GAS_ACTION);
        chartInstance->c27_is_ESD = c27_IN_NO_ACTIVE_CHILD;
        break;

       case c27_b_IN_READY:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 12, 1,
                          c27_b_IN_READY);
        chartInstance->c27_is_ESD = c27_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 12, 1, 0);
        chartInstance->c27_is_ESD = c27_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c27_is_active_ESD = 0U;
      chartInstance->c27_is_ESD_PRO = c27_IN_NO_ACTIVE_CHILD;
      chartInstance->c27_is_ESD_PRO = c27_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_ESD_MODE = 0.0;
    } else {
      switch (chartInstance->c27_is_ESD) {
       case c27_IN_ACTION:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 12, 0,
                          c27_IN_ACTION);
        c27_d_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
          17U, 0, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
        if (!c27_d_temp) {
          c27_d_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
            17U, 1, (sECU_baseline_SLocalData.m_m_STEP_MODE == GAS) != 0U);
        }

        c27_c_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance,
          5U, 17U, 0U, c27_d_temp != 0U);
        if (c27_c_out) {
          chartInstance->c27_JITTransitionAnimation[17U] = 1U;
          chartInstance->c27_is_ESD = c27_IN_NO_ACTIVE_CHILD;
          chartInstance->c27_is_ESD = c27_IN_GAS_ACTION;
        }
        break;

       case c27_IN_GAS_ACTION:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 12, 0,
                          c27_IN_GAS_ACTION);
        break;

       case c27_b_IN_READY:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 12, 0,
                          c27_b_IN_READY);
        c27_b_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance,
          5U, 18U, 0U, covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
          18U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c27_covrtInstance, 5U, 18U, 0U, (real_T)
           *chartInstance->c27_CESD_CODE, 0.0, 0, 4U,
           *chartInstance->c27_CESD_CODE > 0U) != 0U) != 0U);
        if (c27_b_out) {
          chartInstance->c27_JITTransitionAnimation[18U] = 1U;
          chartInstance->c27_is_ESD = c27_IN_NO_ACTIVE_CHILD;
          chartInstance->c27_is_ESD = c27_IN_ACTION;
          sECU_baseline_SLocalData.m_m_EV_MODE = (uint16_T)ESD;
          sECU_baseline_SLocalData.m_m_ESD_MODE = 1.0;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 1437U, 36, 3, 143U, (int32_T)DO_STOP_VALVE, 0, 89)]
            = true;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 1437U, 59, 3, 143U, (int32_T)
             DO_ENGINE_SHUT_DOWN_AMS, 0, 89)] = true;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 12, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c27_is_ESD = c27_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 9, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c27_is_ESD_PRO = c27_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c27_SD_PRO(SFc27_ECU_baseline_SInstanceStruct *chartInstance)
{
  boolean_T c27_b_out;
  boolean_T c27_b_temp;
  boolean_T c27_c_out;
  boolean_T c27_c_temp;
  boolean_T c27_d_temp;
  boolean_T c27_out;
  boolean_T c27_temp;
  switch (chartInstance->c27_is_SD_PRO) {
   case c27_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 37, 0, c27_b_IN_INIT);
    chartInstance->c27_JITTransitionAnimation[26U] = 1U;
    chartInstance->c27_is_SD_PRO = c27_IN_NO_ACTIVE_CHILD;
    chartInstance->c27_is_SD_PRO = c27_IN_PRO;
    chartInstance->c27_is_active_SD = 1U;
    chartInstance->c27_JITTransitionAnimation[30U] = 1U;
    chartInstance->c27_is_SD = c27_b_IN_READY;
    break;

   case c27_IN_PRO:
    covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 37, 0, c27_IN_PRO);
    c27_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 27U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c27_covrtInstance, 5U,
      27U, 0U, (real_T)sECU_baseline_SLocalData.m_m_LMEM_RESET, 1.0, 0, 0U,
      (int32_T)sECU_baseline_SLocalData.m_m_LMEM_RESET) != 0U);
    if (c27_temp) {
      c27_b_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 27U,
        1, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
      if (!c27_b_temp) {
        c27_b_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
          27U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
      }

      c27_temp = c27_b_temp;
    }

    c27_c_temp = c27_temp;
    if (c27_c_temp) {
      c27_c_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 27U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c27_covrtInstance, 5U, 27U, 1U, (real_T)
         *chartInstance->c27_CSD_CODE, 0.0, 0, 0U, *chartInstance->c27_CSD_CODE ==
         0U) != 0U);
    }

    c27_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance, 5U,
      27U, 0U, c27_c_temp != 0U);
    if (c27_out) {
      chartInstance->c27_JITTransitionAnimation[27U] = 1U;
      switch (chartInstance->c27_is_SD) {
       case c27_IN_ACTION:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 40, 1,
                          c27_IN_ACTION);
        chartInstance->c27_is_SD = c27_IN_NO_ACTIVE_CHILD;
        break;

       case c27_IN_GAS_ACTION:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 40, 1,
                          c27_IN_GAS_ACTION);
        chartInstance->c27_is_SD = c27_IN_NO_ACTIVE_CHILD;
        break;

       case c27_b_IN_READY:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 40, 1,
                          c27_b_IN_READY);
        chartInstance->c27_is_SD = c27_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 40, 1, 0);
        chartInstance->c27_is_SD = c27_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c27_is_active_SD = 0U;
      chartInstance->c27_is_SD_PRO = c27_IN_NO_ACTIVE_CHILD;
      chartInstance->c27_is_SD_PRO = c27_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_SD_MODE = 0.0;
    } else {
      switch (chartInstance->c27_is_SD) {
       case c27_IN_ACTION:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 40, 0,
                          c27_IN_ACTION);
        c27_d_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
          28U, 0, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
        if (!c27_d_temp) {
          c27_d_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
            28U, 1, (sECU_baseline_SLocalData.m_m_STEP_MODE == GAS) != 0U);
        }

        c27_c_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance,
          5U, 28U, 0U, c27_d_temp != 0U);
        if (c27_c_out) {
          chartInstance->c27_JITTransitionAnimation[28U] = 1U;
          chartInstance->c27_is_SD = c27_IN_NO_ACTIVE_CHILD;
          chartInstance->c27_is_SD = c27_IN_GAS_ACTION;
        }
        break;

       case c27_IN_GAS_ACTION:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 40, 0,
                          c27_IN_GAS_ACTION);
        break;

       case c27_b_IN_READY:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 40, 0,
                          c27_b_IN_READY);
        c27_b_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance,
          5U, 29U, 0U, covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
          29U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c27_covrtInstance, 5U, 29U, 0U, (real_T)
           *chartInstance->c27_CSD_CODE, 0.0, 0, 4U,
           *chartInstance->c27_CSD_CODE > 0U) != 0U) != 0U);
        if (c27_b_out) {
          chartInstance->c27_JITTransitionAnimation[29U] = 1U;
          chartInstance->c27_is_SD = c27_IN_NO_ACTIVE_CHILD;
          chartInstance->c27_is_SD = c27_IN_ACTION;
          sECU_baseline_SLocalData.m_m_EV_MODE = (uint16_T)SD;
          sECU_baseline_SLocalData.m_m_SD_MODE = 1.0;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 1463U, 34, 3, 143U, (int32_T)DO_STOP_VALVE, 0, 89)]
            = true;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 1463U, 57, 3, 143U, (int32_T)
             DO_ENGINE_SHUT_DOWN_AMS, 0, 89)] = true;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 40, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c27_is_SD = c27_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 37, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c27_is_SD_PRO = c27_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c27_RESET_PT_PRO(SFc27_ECU_baseline_SInstanceStruct *chartInstance)
{
  boolean_T c27_b;
  boolean_T c27_b_out;
  boolean_T c27_b_temp;
  boolean_T c27_c_out;
  boolean_T c27_c_temp;
  boolean_T c27_d_out;
  boolean_T c27_e_out;
  boolean_T c27_f_out;
  boolean_T c27_guard1;
  boolean_T c27_out;
  boolean_T c27_temp;
  c27_guard1 = false;
  switch (chartInstance->c27_is_RESET_PT_PRO) {
   case c27_IN_RESET_PT_BLK:
    covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 54, 0,
                      c27_IN_RESET_PT_BLK);
    c27_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance, 5U,
      46U, 0U, covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 46U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c27_covrtInstance, 5U,
      46U, 0U, (real_T)sECU_baseline_SLocalData.m_m_RESET_PT, 0.0, 0, 0U,
      !sECU_baseline_SLocalData.m_m_RESET_PT) != 0U) != 0U);
    if (c27_out) {
      chartInstance->c27_JITTransitionAnimation[46U] = 1U;
      switch (chartInstance->c27_is_RESET_PT_BLK) {
       case c27_IN_RESET_PT:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 55, 1,
                          c27_IN_RESET_PT);
        chartInstance->c27_is_RESET_PT_BLK = c27_IN_NO_ACTIVE_CHILD;
        break;

       case c27_IN_RESET_PT_CK:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 55, 1,
                          c27_IN_RESET_PT_CK);
        switch (chartInstance->c27_is_RESET_PT_CK) {
         case c27_IN_DIESEL_MODE:
          covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 57, 1,
                            c27_IN_DIESEL_MODE);
          chartInstance->c27_is_RESET_PT_CK = c27_IN_NO_ACTIVE_CHILD;
          break;

         case c27_IN_RESET_PT_START:
          covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 57, 1,
                            c27_IN_RESET_PT_START);
          chartInstance->c27_is_RESET_PT_CK = c27_IN_NO_ACTIVE_CHILD;
          break;

         case c27_IN_RESET_PT_STOP:
          covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 57, 1,
                            c27_IN_RESET_PT_STOP);
          chartInstance->c27_is_RESET_PT_CK = c27_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 57, 1, 0);
          chartInstance->c27_is_RESET_PT_CK = c27_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c27_is_RESET_PT_BLK = c27_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 55, 1, 0);
        chartInstance->c27_is_RESET_PT_BLK = c27_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c27_is_RESET_PT_PRO = c27_IN_NO_ACTIVE_CHILD;
      chartInstance->c27_is_RESET_PT_PRO = c27_IN_RESET_PT_INIT;
    } else {
      switch (chartInstance->c27_is_RESET_PT_BLK) {
       case c27_IN_RESET_PT:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 55, 0,
                          c27_IN_RESET_PT);
        chartInstance->c27_JITTransitionAnimation[45U] = 1U;
        chartInstance->c27_is_RESET_PT_BLK = c27_IN_NO_ACTIVE_CHILD;
        chartInstance->c27_is_RESET_PT_BLK = c27_IN_RESET_PT_CK;
        chartInstance->c27_JITTransitionAnimation[54U] = 1U;
        chartInstance->c27_is_RESET_PT_CK = c27_IN_RESET_PT_START;
        break;

       case c27_IN_RESET_PT_CK:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 55, 0,
                          c27_IN_RESET_PT_CK);
        switch (chartInstance->c27_is_RESET_PT_CK) {
         case c27_IN_DIESEL_MODE:
          covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 57, 0,
                            c27_IN_DIESEL_MODE);
          sf_temporal_value_range_check_min(chartInstance->S, 1539U, 10.0, 0.0);
          c27_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
            52U, 0, (chartInstance->c27_sfEvent == c27_event_Timer) != 0U);
          if (c27_temp) {
            c27_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
              52U, 1, (chartInstance->c27_temporalCounter_i7 >= 10) != 0U);
          }

          c27_c_out = covrtTransitionDecUpdateFcn
            (chartInstance->c27_covrtInstance, 5U, 52U, 0U, c27_temp != 0U);
          if (c27_c_out) {
            chartInstance->c27_JITTransitionAnimation[52U] = 1U;
            chartInstance->c27_is_RESET_PT_CK = c27_IN_NO_ACTIVE_CHILD;
            chartInstance->c27_is_RESET_PT_CK = c27_IN_RESET_PT_STOP;
            sECU_baseline_SLocalData.m_m_RESET_PT = false;
            c27_b = sECU_baseline_SLocalData.m_m_RESET_PT;
            sf_mex_printf("%s =\\n", "RESET_PT");
            sf_mex_call(chartInstance->c27_fEmlrtCtx, NULL, "disp", 0U, 1U, 3,
                        c27_b);
          }
          break;

         case c27_IN_RESET_PT_START:
          covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 57, 0,
                            c27_IN_RESET_PT_START);
          chartInstance->c27_JITTransitionAnimation[49U] = 1U;
          c27_b_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
            44U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
          if (!c27_b_temp) {
            c27_b_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
              44U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c27_d_out = covrtTransitionDecUpdateFcn
            (chartInstance->c27_covrtInstance, 5U, 44U, 0U, c27_b_temp != 0U);
          if (c27_d_out) {
            chartInstance->c27_JITTransitionAnimation[44U] = 1U;
            c27_e_out = covrtTransitionDecUpdateFcn
              (chartInstance->c27_covrtInstance, 5U, 48U, 0U, covrtCondUpdateFcn
               (chartInstance->c27_covrtInstance, 5U, 48U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c27_covrtInstance, 5U,
                 48U, 0U, (real_T)
                 sECU_baseline_SLocalData.m_m_CTRL[c27_m_const_STEP_PILOT_INJECTION_CTRL],
                 0.0, 0, 0U,
                 sECU_baseline_SLocalData.m_m_CTRL[c27_m_const_STEP_PILOT_INJECTION_CTRL]
                 == 0U) != 0U) != 0U);
            if (c27_e_out) {
              chartInstance->c27_JITTransitionAnimation[48U] = 1U;
              chartInstance->c27_JITTransitionAnimation[50U] = 1U;
              sECU_baseline_SLocalData.m_m_STEP_PILOT_FO_ENG_PR_CTRL = true;
            } else {
              chartInstance->c27_JITTransitionAnimation[47U] = 1U;
            }

            c27_guard1 = true;
          } else {
            c27_c_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
              56U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
            if (!c27_c_temp) {
              c27_c_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance,
                5U, 56U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
            }

            c27_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c27_covrtInstance, 5U, 56U, 0U, (!c27_c_temp) !=
               0U);
            if (c27_f_out) {
              chartInstance->c27_JITTransitionAnimation[56U] = 1U;
              c27_guard1 = true;
            }
          }
          break;

         case c27_IN_RESET_PT_STOP:
          covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 57, 0,
                            c27_IN_RESET_PT_STOP);
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 57, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c27_is_RESET_PT_CK = c27_IN_NO_ACTIVE_CHILD;
          break;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 55, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c27_is_RESET_PT_BLK = c27_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   case c27_IN_RESET_PT_INIT:
    covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 54, 0,
                      c27_IN_RESET_PT_INIT);
    c27_b_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance, 5U,
      55U, 0U, covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 55U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c27_covrtInstance, 5U,
      55U, 0U, (real_T)sECU_baseline_SLocalData.m_m_RESET_PT, 1.0, 0, 0U,
      (int32_T)sECU_baseline_SLocalData.m_m_RESET_PT) != 0U) != 0U);
    if (c27_b_out) {
      chartInstance->c27_JITTransitionAnimation[55U] = 1U;
      chartInstance->c27_is_RESET_PT_PRO = c27_IN_NO_ACTIVE_CHILD;
      chartInstance->c27_is_RESET_PT_PRO = c27_IN_RESET_PT_BLK;
      chartInstance->c27_JITTransitionAnimation[51U] = 1U;
      chartInstance->c27_is_RESET_PT_BLK = c27_IN_RESET_PT;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 54, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c27_is_RESET_PT_PRO = c27_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c27_guard1) {
    chartInstance->c27_is_RESET_PT_CK = c27_IN_NO_ACTIVE_CHILD;
    chartInstance->c27_is_RESET_PT_CK = c27_IN_DIESEL_MODE;
    chartInstance->c27_temporalCounter_i7 = 0U;
    sECU_baseline_SLocalData.m_m_MODE = (uint16_T)DIESEL;
    sECU_baseline_SLocalData.m_m_STEP_MODE = (uint16_T)DIESEL;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1536U, 49, 3, 143U, (int32_T)DO_GAS_MODE_ACT_TO_PMS, 0, 89)] = false;
  }
}

static void c27_FUEL_MODE_D_PRO(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c27_i;
  int16_T c27_i1;
  uint16_T c27_u;
  uint16_T c27_u1;
  boolean_T c27_b_out;
  boolean_T c27_b_temp;
  boolean_T c27_c_out;
  boolean_T c27_d_out;
  boolean_T c27_e_out;
  boolean_T c27_f_out;
  boolean_T c27_g_out;
  boolean_T c27_h_out;
  boolean_T c27_i_out;
  boolean_T c27_j_out;
  boolean_T c27_out;
  boolean_T c27_temp;
  switch (chartInstance->c27_is_FUEL_MODE_D_PRO) {
   case c27_IN_MON_TEST_MODE:
    covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 44, 0,
                      c27_IN_MON_TEST_MODE);
    c27_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance, 5U,
      60U, 0U, covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 60U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c27_covrtInstance, 5U,
      60U, 0U, sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE, 0.0, -1, 0U,
      sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE == 0.0) != 0U) != 0U);
    if (c27_out) {
      chartInstance->c27_JITTransitionAnimation[60U] = 1U;
      chartInstance->c27_is_FUEL_MODE_D_PRO = c27_IN_NO_ACTIVE_CHILD;
      chartInstance->c27_is_FUEL_MODE_D_PRO = c27_IN_Normal;
      chartInstance->c27_JITTransitionAnimation[61U] = 1U;
      chartInstance->c27_is_Normal = c27_c_IN_INIT;
      chartInstance->c27_temporalCounter_i6 = 0U;
    }
    break;

   case c27_IN_Normal:
    covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 44, 0, c27_IN_Normal);
    c27_b_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance, 5U,
      59U, 0U, covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 59U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c27_covrtInstance, 5U,
      59U, 0U, sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE, 1.0, -1, 0U,
      sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE == 1.0) != 0U) != 0U);
    if (c27_b_out) {
      chartInstance->c27_JITTransitionAnimation[59U] = 1U;
      switch (chartInstance->c27_is_Normal) {
       case c27_IN_D1:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 46, 1, c27_IN_D1);
        chartInstance->c27_is_Normal = c27_IN_NO_ACTIVE_CHILD;
        break;

       case c27_IN_D2:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 46, 1, c27_IN_D2);
        chartInstance->c27_is_Normal = c27_IN_NO_ACTIVE_CHILD;
        break;

       case c27_IN_D3:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 46, 1, c27_IN_D3);
        chartInstance->c27_is_Normal = c27_IN_NO_ACTIVE_CHILD;
        break;

       case c27_c_IN_INIT:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 46, 1,
                          c27_c_IN_INIT);
        chartInstance->c27_is_Normal = c27_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 46, 1, 0);
        chartInstance->c27_is_Normal = c27_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c27_is_FUEL_MODE_D_PRO = c27_IN_NO_ACTIVE_CHILD;
      chartInstance->c27_is_FUEL_MODE_D_PRO = c27_IN_MON_TEST_MODE;
    } else {
      switch (chartInstance->c27_is_Normal) {
       case c27_IN_D1:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 46, 0, c27_IN_D1);
        c27_c_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance,
          5U, 69U, 0U, covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
          69U, 0, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U) != 0U);
        if (c27_c_out) {
          chartInstance->c27_JITTransitionAnimation[69U] = 1U;
          chartInstance->c27_JITTransitionAnimation[81U] = 1U;
        } else {
          chartInstance->c27_JITTransitionAnimation[65U] = 1U;
          chartInstance->c27_JITTransitionAnimation[67U] = 1U;
          sECU_baseline_SLocalData.m_m_MODE = (uint16_T)BLACKOUT;
          sECU_baseline_SLocalData.m_m_STEP_MODE = (uint16_T)BLACKOUT;
        }

        chartInstance->c27_JITTransitionAnimation[80U] = 1U;
        chartInstance->c27_JITTransitionAnimation[62U] = 1U;
        chartInstance->c27_is_Normal = c27_IN_NO_ACTIVE_CHILD;
        chartInstance->c27_is_Normal = c27_c_IN_INIT;
        chartInstance->c27_temporalCounter_i6 = 0U;
        break;

       case c27_IN_D2:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 46, 0, c27_IN_D2);
        c27_d_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance,
          5U, 74U, 0U, covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
          74U, 0, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U) != 0U);
        if (c27_d_out) {
          chartInstance->c27_JITTransitionAnimation[74U] = 1U;
          chartInstance->c27_JITTransitionAnimation[83U] = 1U;
        } else {
          chartInstance->c27_JITTransitionAnimation[70U] = 1U;
          chartInstance->c27_JITTransitionAnimation[72U] = 1U;
          sECU_baseline_SLocalData.m_m_MODE = (uint16_T)BACKUP;
          sECU_baseline_SLocalData.m_m_STEP_MODE = (uint16_T)BACKUP;
          c27_u = sECU_baseline_SLocalData.m_m_STEP_MODE;
          sf_mex_printf("%s =\\n", "STEP_MODE");
          sf_mex_call(chartInstance->c27_fEmlrtCtx, NULL, "disp", 0U, 1U, 11,
                      c27_u);
        }

        chartInstance->c27_JITTransitionAnimation[82U] = 1U;
        chartInstance->c27_JITTransitionAnimation[81U] = 1U;
        chartInstance->c27_JITTransitionAnimation[80U] = 1U;
        chartInstance->c27_JITTransitionAnimation[62U] = 1U;
        chartInstance->c27_is_Normal = c27_IN_NO_ACTIVE_CHILD;
        chartInstance->c27_is_Normal = c27_c_IN_INIT;
        chartInstance->c27_temporalCounter_i6 = 0U;
        break;

       case c27_IN_D3:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 46, 0, c27_IN_D3);
        c27_e_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance,
          5U, 79U, 0U, covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
          79U, 0, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U) != 0U);
        if (c27_e_out) {
          chartInstance->c27_JITTransitionAnimation[79U] = 1U;
          chartInstance->c27_JITTransitionAnimation[85U] = 1U;
        } else {
          chartInstance->c27_JITTransitionAnimation[76U] = 1U;
          chartInstance->c27_JITTransitionAnimation[78U] = 1U;
          sECU_baseline_SLocalData.m_m_MODE = (uint16_T)BACKUP;
          sECU_baseline_SLocalData.m_m_STEP_MODE = (uint16_T)BACKUP;
          c27_u1 = sECU_baseline_SLocalData.m_m_STEP_MODE;
          sf_mex_printf("%s =\\n", "STEP_MODE");
          sf_mex_call(chartInstance->c27_fEmlrtCtx, NULL, "disp", 0U, 1U, 11,
                      c27_u1);
        }

        chartInstance->c27_JITTransitionAnimation[84U] = 1U;
        chartInstance->c27_JITTransitionAnimation[83U] = 1U;
        chartInstance->c27_JITTransitionAnimation[82U] = 1U;
        chartInstance->c27_JITTransitionAnimation[81U] = 1U;
        chartInstance->c27_JITTransitionAnimation[80U] = 1U;
        chartInstance->c27_JITTransitionAnimation[62U] = 1U;
        chartInstance->c27_is_Normal = c27_IN_NO_ACTIVE_CHILD;
        chartInstance->c27_is_Normal = c27_c_IN_INIT;
        chartInstance->c27_temporalCounter_i6 = 0U;
        break;

       case c27_c_IN_INIT:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 46, 0,
                          c27_c_IN_INIT);
        sf_temporal_value_range_check_min(chartInstance->S, 1963U, 1.0, 0.0);
        c27_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 63U,
          0, (chartInstance->c27_sfEvent == c27_event_Timer) != 0U);
        if (c27_temp) {
          c27_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
            63U, 1, (chartInstance->c27_temporalCounter_i6 >= 1) != 0U);
        }

        c27_f_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance,
          5U, 63U, 0U, c27_temp != 0U);
        if (c27_f_out) {
          chartInstance->c27_JITTransitionAnimation[63U] = 1U;
          c27_b_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
            64U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
          if (!c27_b_temp) {
            c27_b_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
              64U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
          }

          c27_g_out = covrtTransitionDecUpdateFcn
            (chartInstance->c27_covrtInstance, 5U, 64U, 0U, (!c27_b_temp) != 0U);
          if (c27_g_out) {
            chartInstance->c27_JITTransitionAnimation[64U] = 1U;
            c27_i = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
              (chartInstance->S, 1966U, 2, 3, 137U, (int32_T)DI_BLACKOUT_REQ, 0,
               139)];
            c27_h_out = covrtTransitionDecUpdateFcn
              (chartInstance->c27_covrtInstance, 5U, 66U, 0U, covrtCondUpdateFcn
               (chartInstance->c27_covrtInstance, 5U, 66U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c27_covrtInstance, 5U,
                 66U, 0U, (real_T)c27_i, 1.0, 0, 0U, c27_i == 1) != 0U) != 0U);
            if (c27_h_out) {
              chartInstance->c27_JITTransitionAnimation[66U] = 1U;
              chartInstance->c27_is_Normal = c27_IN_NO_ACTIVE_CHILD;
              chartInstance->c27_is_Normal = c27_IN_D1;
            } else {
              chartInstance->c27_JITTransitionAnimation[68U] = 1U;
              c27_i1 = (int16_T)
                sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
                (chartInstance->S, 1971U, 2, 3, 137U, (int32_T)
                 DI_BACKUP_MODE_REQ, 0, 139)];
              c27_i_out = covrtTransitionDecUpdateFcn
                (chartInstance->c27_covrtInstance, 5U, 71U, 0U,
                 covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 71U, 0,
                                    (boolean_T)covrtRelationalopUpdateFcn
                                    (chartInstance->c27_covrtInstance, 5U, 71U,
                   0U, (real_T)c27_i1, 1.0, 0, 0U, c27_i1 == 1) != 0U) != 0U);
              if (c27_i_out) {
                chartInstance->c27_JITTransitionAnimation[71U] = 1U;
                chartInstance->c27_is_Normal = c27_IN_NO_ACTIVE_CHILD;
                chartInstance->c27_is_Normal = c27_IN_D2;
              } else {
                chartInstance->c27_JITTransitionAnimation[73U] = 1U;
                c27_j_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c27_covrtInstance, 5U, 75U, 0U,
                   covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 75U,
                                      0, (boolean_T)covrtRelationalopUpdateFcn
                                      (chartInstance->c27_covrtInstance, 5U, 75U,
                     0U, (real_T)sECU_baseline_SLocalData.m_m_PT_MODE, 1.0, 0,
                     0U, (int32_T)sECU_baseline_SLocalData.m_m_PT_MODE) != 0U)
                   != 0U);
                if (c27_j_out) {
                  chartInstance->c27_JITTransitionAnimation[75U] = 1U;
                  chartInstance->c27_is_Normal = c27_IN_NO_ACTIVE_CHILD;
                  chartInstance->c27_is_Normal = c27_IN_D3;
                } else {
                  chartInstance->c27_JITTransitionAnimation[77U] = 1U;
                  chartInstance->c27_JITTransitionAnimation[86U] = 1U;
                  chartInstance->c27_JITTransitionAnimation[85U] = 1U;
                  chartInstance->c27_JITTransitionAnimation[84U] = 1U;
                  chartInstance->c27_JITTransitionAnimation[83U] = 1U;
                  chartInstance->c27_JITTransitionAnimation[82U] = 1U;
                  chartInstance->c27_JITTransitionAnimation[81U] = 1U;
                  chartInstance->c27_JITTransitionAnimation[80U] = 1U;
                  chartInstance->c27_JITTransitionAnimation[62U] = 1U;
                  chartInstance->c27_is_Normal = c27_IN_NO_ACTIVE_CHILD;
                  chartInstance->c27_is_Normal = c27_c_IN_INIT;
                  chartInstance->c27_temporalCounter_i6 = 0U;
                }
              }
            }
          }
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 46, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c27_is_Normal = c27_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c27_covrtInstance, 4U, 44, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c27_is_FUEL_MODE_D_PRO = c27_IN_NO_ACTIVE_CHILD;
    break;
  }
}

const mxArray *sf_c27_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c27_nameCaptureInfo = NULL;
  c27_nameCaptureInfo = NULL;
  sf_mex_assign(&c27_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c27_nameCaptureInfo;
}

static void c27_broadcast_Timer_c27_ECU_baseline_S
  (SFc27_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c27_d;
  real_T c27_d1;
  real_T c27_d2;
  real_T c27_d3;
  real_T c27_d4;
  real_T c27_d5;
  real_T c27_d6;
  real_T c27_d7;
  int16_T c27_i;
  int16_T c27_i1;
  int16_T c27_i2;
  int16_T c27_i3;
  boolean_T c27_b_out;
  boolean_T c27_b_temp;
  boolean_T c27_c_out;
  boolean_T c27_c_temp;
  boolean_T c27_d_out;
  boolean_T c27_d_temp;
  boolean_T c27_e_out;
  boolean_T c27_e_temp;
  boolean_T c27_f_out;
  boolean_T c27_f_temp;
  boolean_T c27_g_out;
  boolean_T c27_g_temp;
  boolean_T c27_out;
  boolean_T c27_temp;
  chartInstance->c27_sfEvent = c27_event_Timer;
  if (chartInstance->c27_is_active_c27_ECU_baseline_S == 0U) {
    chartInstance->c27_is_active_c27_ECU_baseline_S = 1U;
    chartInstance->c27_is_active_ESD_SD_BLK = 1U;
    chartInstance->c27_is_active_RESET_GRU = 1U;
    chartInstance->c27_JITTransitionAnimation[0U] = 1U;
    chartInstance->c27_is_RESET_GRU = c27_IN_INIT;
    chartInstance->c27_is_active_AL_PRO = 1U;
    chartInstance->c27_JITTransitionAnimation[31U] = 1U;
    chartInstance->c27_is_AL_PRO = c27_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_AL_MODE = 0.0;
    c27_d = sECU_baseline_SLocalData.m_m_AL_MODE;
    sf_mex_printf("%s =\\n", "AL_MODE");
    sf_mex_call(chartInstance->c27_fEmlrtCtx, NULL, "disp", 0U, 1U, 6, c27_d);
    chartInstance->c27_is_active_LL_PRO = 1U;
    chartInstance->c27_JITTransitionAnimation[20U] = 1U;
    chartInstance->c27_is_LL_PRO = c27_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LL_MODE = 0.0;
    chartInstance->c27_is_active_LR_PRO = 1U;
    chartInstance->c27_JITTransitionAnimation[9U] = 1U;
    chartInstance->c27_is_LR_PRO = c27_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LR_MODE = 0.0;
    chartInstance->c27_is_active_ESD_PRO1 = 1U;
    chartInstance->c27_JITTransitionAnimation[6U] = 1U;
    chartInstance->c27_is_ESD_PRO1 = c27_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_EV_MODE = (uint16_T)NONE;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1411U, 24, 3, 143U, (int32_T)DO_STOP_VALVE, 0, 89)] = false;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1411U, 46, 3, 143U, (int32_T)DO_ENGINE_SHUT_DOWN_AMS, 0, 89)] = false;
    chartInstance->c27_is_active_ESD_PRO = 1U;
    chartInstance->c27_JITTransitionAnimation[14U] = 1U;
    chartInstance->c27_is_ESD_PRO = c27_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_ESD_MODE = 0.0;
    chartInstance->c27_is_active_SD_PRO = 1U;
    chartInstance->c27_JITTransitionAnimation[25U] = 1U;
    chartInstance->c27_is_SD_PRO = c27_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_SD_MODE = 0.0;
    chartInstance->c27_is_active_RESET_GRU1 = 1U;
    chartInstance->c27_JITTransitionAnimation[37U] = 1U;
    chartInstance->c27_is_RESET_GRU1 = c27_IN_INIT;
    chartInstance->c27_is_active_RESET_PT_PRO = 1U;
    chartInstance->c27_JITTransitionAnimation[53U] = 1U;
    chartInstance->c27_is_RESET_PT_PRO = c27_IN_RESET_PT_INIT;
    chartInstance->c27_is_active_FUEL_MODE_D_PRO = 1U;
    chartInstance->c27_JITTransitionAnimation[58U] = 1U;
    chartInstance->c27_is_FUEL_MODE_D_PRO = c27_IN_Normal;
    chartInstance->c27_JITTransitionAnimation[61U] = 1U;
    chartInstance->c27_is_Normal = c27_c_IN_INIT;
    chartInstance->c27_temporalCounter_i6 = 0U;
    chartInstance->c27_is_active_CONVER_GRU = 1U;
    chartInstance->c27_JITTransitionAnimation[87U] = 1U;
    chartInstance->c27_is_CONVER_GRU = c27_IN_CONVER;
    chartInstance->c27_temporalCounter_i1 = 0U;
    *chartInstance->c27_CAL_CODE = FUNC_ALM_CNT_QAl7lwekdsjF7siSPUjnnC(800U,
      &sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[0]);
    *chartInstance->c27_CSB_CODE = FUNC_ALM_CNT_QAl7lwekdsjF7siSPUjnnC(30U,
      &sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[0]);
    *chartInstance->c27_CSD_CODE = FUNC_ALM_CNT_QAl7lwekdsjF7siSPUjnnC(150U,
      &sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[0]);
    *chartInstance->c27_CESD_CODE = FUNC_ALM_CNT_QAl7lwekdsjF7siSPUjnnC(30U,
      &sECU_baseline_SLocalData.m_m_LMEM_ESD_CODE[0]);
    *chartInstance->c27_CLL_CODE = FUNC_ALM_CNT_QAl7lwekdsjF7siSPUjnnC(20U,
      &sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[0]);
    *chartInstance->c27_CLR_CODE = FUNC_ALM_CNT_QAl7lwekdsjF7siSPUjnnC(200U,
      &sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[0]);
    chartInstance->c27_is_active_TE76X_TAKEOVER = 1U;
    chartInstance->c27_JITTransitionAnimation[103U] = 1U;
    chartInstance->c27_is_TE76X_TAKEOVER = c27_IN_START;
    chartInstance->c27_temporalCounter_i3 = 0U;
    chartInstance->c27_is_active_PT62X_TAKEOVER = 1U;
    chartInstance->c27_JITTransitionAnimation[112U] = 1U;
    chartInstance->c27_is_PT62X_TAKEOVER = c27_IN_START;
    chartInstance->c27_temporalCounter_i2 = 0U;
  } else {
    c27_ESD_SD_BLK(chartInstance);
    c27_RESET_PT_PRO(chartInstance);
    c27_FUEL_MODE_D_PRO(chartInstance);
    sf_temporal_value_range_check_min(chartInstance->S, 2012U, 1.0, 0.0);
    c27_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 89U, 0,
      (chartInstance->c27_sfEvent == c27_event_Timer) != 0U);
    if (c27_temp) {
      c27_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 89U, 1,
        (chartInstance->c27_temporalCounter_i1 >= 1) != 0U);
    }

    c27_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance, 5U,
      89U, 0U, c27_temp != 0U);
    if (c27_out) {
      chartInstance->c27_JITTransitionAnimation[89U] = 1U;
      chartInstance->c27_JITTransitionAnimation[88U] = 1U;
      chartInstance->c27_is_CONVER_GRU = c27_IN_NO_ACTIVE_CHILD;
      chartInstance->c27_is_CONVER_GRU = c27_IN_CONVER;
      chartInstance->c27_temporalCounter_i1 = 0U;
      *chartInstance->c27_CAL_CODE = FUNC_ALM_CNT_QAl7lwekdsjF7siSPUjnnC(800U,
        &sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[0]);
      *chartInstance->c27_CSB_CODE = FUNC_ALM_CNT_QAl7lwekdsjF7siSPUjnnC(30U,
        &sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[0]);
      *chartInstance->c27_CSD_CODE = FUNC_ALM_CNT_QAl7lwekdsjF7siSPUjnnC(150U,
        &sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[0]);
      *chartInstance->c27_CESD_CODE = FUNC_ALM_CNT_QAl7lwekdsjF7siSPUjnnC(30U,
        &sECU_baseline_SLocalData.m_m_LMEM_ESD_CODE[0]);
      *chartInstance->c27_CLL_CODE = FUNC_ALM_CNT_QAl7lwekdsjF7siSPUjnnC(20U,
        &sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[0]);
      *chartInstance->c27_CLR_CODE = FUNC_ALM_CNT_QAl7lwekdsjF7siSPUjnnC(200U,
        &sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[0]);
    }

    sf_temporal_value_range_check_min(chartInstance->S, 2117U, 1.0, 0.0);
    c27_b_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 107U,
      0, (chartInstance->c27_sfEvent == c27_event_Timer) != 0U);
    if (c27_b_temp) {
      c27_b_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 107U,
        1, (chartInstance->c27_temporalCounter_i3 >= 1) != 0U);
    }

    c27_b_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance, 5U,
      107U, 0U, c27_b_temp != 0U);
    if (c27_b_out) {
      chartInstance->c27_JITTransitionAnimation[107U] = 1U;
      c27_i = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 2113U, 1, 12, 284U, (int32_T)
         AL_HT_TEMP_JACKET_OUT_1_SF, 0, 699)];
      c27_d_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 104U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c27_covrtInstance, 5U, 104U, 0U, (real_T)c27_i, 1.0, 0,
         0U, c27_i == 1) != 0U);
      if (c27_d_temp) {
        c27_i1 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 2113U, 48, 12, 284U, (int32_T)
           AL_HT_TEMP_JACKET_OUT_2_SF, 0, 699)];
        c27_d_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
          104U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c27_covrtInstance, 5U, 104U, 1U, (real_T)c27_i1, 0.0,
           0, 0U, c27_i1 == 0) != 0U);
      }

      c27_d_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance,
        5U, 104U, 0U, c27_d_temp != 0U);
      if (c27_d_out) {
        chartInstance->c27_JITTransitionAnimation[104U] = 1U;
        chartInstance->c27_JITTransitionAnimation[105U] = 1U;
        sECU_baseline_SLocalData.m_m_LTE76X =
          sECU_baseline_SLocalData.m_m_LAI_ESM[sf_array_bounds_check
          (chartInstance->S, 2114U, 10, 7, 70U, (int32_T)
           AI_ESM_HT_TEMP_JACKET_OUT_2, 0, 3)];
      } else {
        chartInstance->c27_JITTransitionAnimation[106U] = 1U;
        chartInstance->c27_JITTransitionAnimation[108U] = 1U;
        chartInstance->c27_JITTransitionAnimation[95U] = 1U;
        c27_d1 = (*chartInstance->c27_CMAX)[sf_eml_array_bounds_check
          (chartInstance->S, 2104U, 2, 4, 0U, (int32_T)AI_HT_TEMP_JACKET_OUT_1,
           0, 99)];
        c27_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 2104U, 34, 3, 64U, (int32_T)AI_HT_TEMP_JACKET_OUT_1,
           0, 119)];
        c27_f_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
          98U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c27_covrtInstance, 5U, 98U, 0U, c27_d1, c27_d2, -1, 2U,
           c27_d1 < c27_d2) != 0U);
        if (!c27_f_temp) {
          c27_d3 = (*chartInstance->c27_CMIN)[sf_eml_array_bounds_check
            (chartInstance->S, 2104U, 68, 4, 0U, (int32_T)
             AI_HT_TEMP_JACKET_OUT_1, 0, 99)];
          c27_d4 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 2104U, 100, 3, 64U, (int32_T)
             AI_HT_TEMP_JACKET_OUT_1, 0, 119)];
          c27_f_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
            98U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c27_covrtInstance, 5U, 98U, 1U, c27_d3, c27_d4, -1,
             4U, c27_d3 > c27_d4) != 0U);
        }

        c27_f_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance,
          5U, 98U, 0U, c27_f_temp != 0U);
        if (c27_f_out) {
          chartInstance->c27_JITTransitionAnimation[98U] = 1U;
          chartInstance->c27_JITTransitionAnimation[99U] = 1U;
          sECU_baseline_SLocalData.m_m_LTE76X =
            sECU_baseline_SLocalData.m_m_LAI_ESM[sf_array_bounds_check
            (chartInstance->S, 2106U, 8, 7, 70U, (int32_T)
             AI_ESM_HT_TEMP_JACKET_OUT_2, 0, 3)];
        } else {
          chartInstance->c27_JITTransitionAnimation[97U] = 1U;
          chartInstance->c27_JITTransitionAnimation[96U] = 1U;
          sECU_baseline_SLocalData.m_m_LTE76X =
            sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 2100U, 8, 3, 64U, (int32_T)
             AI_HT_TEMP_JACKET_OUT_1, 0, 119)];
        }
      }

      chartInstance->c27_JITTransitionAnimation[110U] = 1U;
      chartInstance->c27_is_TE76X_TAKEOVER = c27_IN_NO_ACTIVE_CHILD;
      chartInstance->c27_is_TE76X_TAKEOVER = c27_IN_START;
      chartInstance->c27_temporalCounter_i3 = 0U;
    }

    sf_temporal_value_range_check_min(chartInstance->S, 2122U, 1.0, 0.0);
    c27_c_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 109U,
      0, (chartInstance->c27_sfEvent == c27_event_Timer) != 0U);
    if (c27_c_temp) {
      c27_c_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 109U,
        1, (chartInstance->c27_temporalCounter_i2 >= 1) != 0U);
    }

    c27_c_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance, 5U,
      109U, 0U, c27_c_temp != 0U);
    if (c27_c_out) {
      chartInstance->c27_JITTransitionAnimation[109U] = 1U;
      c27_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 2109U, 1, 12, 284U, (int32_T)AL_LO_ENG_PR_1_SF, 0,
         699)];
      c27_e_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U, 100U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c27_covrtInstance, 5U, 100U, 0U, (real_T)c27_i2, 1.0, 0,
         0U, c27_i2 == 1) != 0U);
      if (c27_e_temp) {
        c27_i3 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 2109U, 39, 12, 284U, (int32_T)AL_LO_ENG_PR_2_SF, 0,
           699)];
        c27_e_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
          100U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c27_covrtInstance, 5U, 100U, 1U, (real_T)c27_i3, 0.0,
           0, 0U, c27_i3 == 0) != 0U);
      }

      c27_e_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance,
        5U, 100U, 0U, c27_e_temp != 0U);
      if (c27_e_out) {
        chartInstance->c27_JITTransitionAnimation[100U] = 1U;
        chartInstance->c27_JITTransitionAnimation[101U] = 1U;
        sECU_baseline_SLocalData.m_m_LPT62X =
          sECU_baseline_SLocalData.m_m_LAI_ESM[sf_array_bounds_check
          (chartInstance->S, 2110U, 10, 7, 70U, (int32_T)AI_ESM_LO_ENG_PR_2, 0,
           3)];
      } else {
        chartInstance->c27_JITTransitionAnimation[111U] = 1U;
        chartInstance->c27_JITTransitionAnimation[102U] = 1U;
        chartInstance->c27_JITTransitionAnimation[90U] = 1U;
        c27_d5 = (*chartInstance->c27_CMAX)[sf_eml_array_bounds_check
          (chartInstance->S, 2091U, 2, 4, 0U, (int32_T)AI_LO_ENG_PR_1, 0, 99)];
        c27_d6 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 2091U, 25, 3, 64U, (int32_T)AI_LO_ENG_PR_1, 0, 119)];
        c27_g_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
          94U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c27_covrtInstance, 5U, 94U, 0U, c27_d5, c27_d6, -1, 2U,
           c27_d5 < c27_d6) != 0U);
        if (!c27_g_temp) {
          c27_d7 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 2091U, 54, 3, 64U, (int32_T)AI_LO_ENG_PR_1, 0,
             119)];
          c27_g_temp = covrtCondUpdateFcn(chartInstance->c27_covrtInstance, 5U,
            94U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c27_covrtInstance, 5U, 94U, 1U, 0.0, c27_d7, -1, 4U,
             c27_d7 < 0.0) != 0U);
        }

        c27_g_out = covrtTransitionDecUpdateFcn(chartInstance->c27_covrtInstance,
          5U, 94U, 0U, c27_g_temp != 0U);
        if (c27_g_out) {
          chartInstance->c27_JITTransitionAnimation[94U] = 1U;
          chartInstance->c27_JITTransitionAnimation[93U] = 1U;
          sECU_baseline_SLocalData.m_m_LPT62X =
            sECU_baseline_SLocalData.m_m_LAI_ESM[sf_array_bounds_check
            (chartInstance->S, 2090U, 8, 7, 70U, (int32_T)AI_ESM_LO_ENG_PR_2, 0,
             3)];
        } else {
          chartInstance->c27_JITTransitionAnimation[91U] = 1U;
          chartInstance->c27_JITTransitionAnimation[92U] = 1U;
          sECU_baseline_SLocalData.m_m_LPT62X =
            sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 2089U, 8, 3, 64U, (int32_T)AI_LO_ENG_PR_1, 0, 119)];
        }
      }

      chartInstance->c27_JITTransitionAnimation[113U] = 1U;
      chartInstance->c27_is_PT62X_TAKEOVER = c27_IN_NO_ACTIVE_CHILD;
      chartInstance->c27_is_PT62X_TAKEOVER = c27_IN_START;
      chartInstance->c27_temporalCounter_i2 = 0U;
    }
  }
}

static boolean_T c27_emlrt_marshallIn(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c27_b_PT_ACT_1, const char_T *c27_identifier)
{
  emlrtMsgIdentifier c27_thisId;
  boolean_T c27_y;
  c27_thisId.fIdentifier = (const char_T *)c27_identifier;
  c27_thisId.fParent = NULL;
  c27_thisId.bParentIsCell = false;
  c27_y = c27_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c27_b_PT_ACT_1),
    &c27_thisId);
  sf_mex_destroy(&c27_b_PT_ACT_1);
  return c27_y;
}

static boolean_T c27_b_emlrt_marshallIn(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c27_u, const emlrtMsgIdentifier *c27_parentId)
{
  boolean_T c27_b;
  boolean_T c27_y;
  (void)chartInstance;
  sf_mex_import(c27_parentId, sf_mex_dup(c27_u), &c27_b, 1, 11, 0U, 0, 0U, 0);
  c27_y = c27_b;
  sf_mex_destroy(&c27_u);
  return c27_y;
}

static uint8_T c27_c_emlrt_marshallIn(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c27_b_is_active_c27_ECU_baseline_S, const
  char_T *c27_identifier)
{
  emlrtMsgIdentifier c27_thisId;
  uint8_T c27_y;
  c27_thisId.fIdentifier = (const char_T *)c27_identifier;
  c27_thisId.fParent = NULL;
  c27_thisId.bParentIsCell = false;
  c27_y = c27_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c27_b_is_active_c27_ECU_baseline_S), &c27_thisId);
  sf_mex_destroy(&c27_b_is_active_c27_ECU_baseline_S);
  return c27_y;
}

static uint8_T c27_d_emlrt_marshallIn(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c27_u, const emlrtMsgIdentifier *c27_parentId)
{
  uint8_T c27_b_u;
  uint8_T c27_y;
  (void)chartInstance;
  sf_mex_import(c27_parentId, sf_mex_dup(c27_u), &c27_b_u, 1, 3, 0U, 0, 0U, 0);
  c27_y = c27_b_u;
  sf_mex_destroy(&c27_u);
  return c27_y;
}

static uint32_T c27_e_emlrt_marshallIn(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c27_b_is_RESET_GRU, const char_T
  *c27_identifier)
{
  emlrtMsgIdentifier c27_thisId;
  uint32_T c27_y;
  c27_thisId.fIdentifier = (const char_T *)c27_identifier;
  c27_thisId.fParent = NULL;
  c27_thisId.bParentIsCell = false;
  c27_y = c27_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c27_b_is_RESET_GRU),
    &c27_thisId);
  sf_mex_destroy(&c27_b_is_RESET_GRU);
  return c27_y;
}

static uint32_T c27_f_emlrt_marshallIn(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c27_u, const emlrtMsgIdentifier *c27_parentId)
{
  uint32_T c27_b_u;
  uint32_T c27_y;
  (void)chartInstance;
  sf_mex_import(c27_parentId, sf_mex_dup(c27_u), &c27_b_u, 1, 7, 0U, 0, 0U, 0);
  c27_y = c27_b_u;
  sf_mex_destroy(&c27_u);
  return c27_y;
}

static const mxArray *c27_g_emlrt_marshallIn(SFc27_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c27_b_setSimStateSideEffectsInfo, const char_T
  *c27_identifier)
{
  emlrtMsgIdentifier c27_thisId;
  const mxArray *c27_y = NULL;
  c27_y = NULL;
  c27_thisId.fIdentifier = (const char_T *)c27_identifier;
  c27_thisId.fParent = NULL;
  c27_thisId.bParentIsCell = false;
  sf_mex_assign(&c27_y, c27_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c27_b_setSimStateSideEffectsInfo), &c27_thisId), true);
  sf_mex_destroy(&c27_b_setSimStateSideEffectsInfo);
  return c27_y;
}

static const mxArray *c27_h_emlrt_marshallIn(SFc27_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c27_u, const emlrtMsgIdentifier *c27_parentId)
{
  const mxArray *c27_y = NULL;
  (void)chartInstance;
  (void)c27_parentId;
  c27_y = NULL;
  sf_mex_assign(&c27_y, sf_mex_duplicatearraysafe(&c27_u), true);
  sf_mex_destroy(&c27_u);
  return c27_y;
}

static void c27_slStringInitializeDynamicBuffers
  (SFc27_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c27_init_sf_message_store_memory(SFc27_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c27_sf_marshallOut_matrix100_real_T(void
  *chartInstanceVoid, void *c27_inData)
{
  SFc27_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c27_mxArrayOutData;
  const mxArray *c27_y = NULL;
  real_T c27_u[100];
  int32_T c27_i;
  chartInstance = (SFc27_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c27_mxArrayOutData = NULL;
  c27_mxArrayOutData = NULL;
  for (c27_i = 0; c27_i < 100; c27_i++) {
    c27_u[c27_i] = (*(real_T (*)[100])c27_inData)[c27_i];
  }

  c27_y = NULL;
  sf_mex_assign(&c27_y, sf_mex_create("y", c27_u, 0, 0U, 1U, 0U, 1, 100), false);
  sf_mex_assign(&c27_mxArrayOutData, c27_y, false);
  return c27_mxArrayOutData;
}

static void c27_i_emlrt_marshallIn(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c27_u, const emlrtMsgIdentifier *c27_parentId,
  real_T c27_y[100])
{
  real_T c27_dv[100];
  int32_T c27_i;
  (void)chartInstance;
  sf_mex_import(c27_parentId, sf_mex_dup(c27_u), c27_dv, 1, 0, 0U, 1, 0U, 1, 100);
  for (c27_i = 0; c27_i < 100; c27_i++) {
    c27_y[c27_i] = c27_dv[c27_i];
  }

  sf_mex_destroy(&c27_u);
}

static void c27_sf_marshallIn_matrix100_real_T(void *chartInstanceVoid, const
  mxArray *c27_mxArrayInData, const char_T *c27_varName, void *c27_outData)
{
  SFc27_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c27_thisId;
  const mxArray *c27_b_CMAX;
  real_T c27_y[100];
  int32_T c27_i;
  const char_T *c27_identifier;
  chartInstance = (SFc27_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c27_b_CMAX = sf_mex_dup(c27_mxArrayInData);
  c27_identifier = c27_varName;
  c27_thisId.fIdentifier = (const char_T *)c27_identifier;
  c27_thisId.fParent = NULL;
  c27_thisId.bParentIsCell = false;
  c27_i_emlrt_marshallIn(chartInstance, sf_mex_dup(c27_b_CMAX), &c27_thisId,
    c27_y);
  sf_mex_destroy(&c27_b_CMAX);
  for (c27_i = 0; c27_i < 100; c27_i++) {
    (*(real_T (*)[100])c27_outData)[c27_i] = c27_y[c27_i];
  }

  sf_mex_destroy(&c27_mxArrayInData);
}

static const mxArray *c27_sf_marshallOut_uint32_T(void *chartInstanceVoid, void *
  c27_inData)
{
  SFc27_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c27_mxArrayOutData;
  const mxArray *c27_y = NULL;
  uint32_T c27_u;
  chartInstance = (SFc27_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c27_mxArrayOutData = NULL;
  c27_mxArrayOutData = NULL;
  c27_u = *(uint32_T *)c27_inData;
  c27_y = NULL;
  sf_mex_assign(&c27_y, sf_mex_create("y", &c27_u, 7, 0U, 0U, 0U, 0), false);
  sf_mex_assign(&c27_mxArrayOutData, c27_y, false);
  return c27_mxArrayOutData;
}

static void c27_sf_marshallIn_uint32_T(void *chartInstanceVoid, const mxArray
  *c27_mxArrayInData, const char_T *c27_varName, void *c27_outData)
{
  SFc27_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c27_thisId;
  const mxArray *c27_b_is_RESET_GRU;
  uint32_T c27_y;
  const char_T *c27_identifier;
  chartInstance = (SFc27_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c27_b_is_RESET_GRU = sf_mex_dup(c27_mxArrayInData);
  c27_identifier = c27_varName;
  c27_thisId.fIdentifier = (const char_T *)c27_identifier;
  c27_thisId.fParent = NULL;
  c27_thisId.bParentIsCell = false;
  c27_y = c27_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c27_b_is_RESET_GRU),
    &c27_thisId);
  sf_mex_destroy(&c27_b_is_RESET_GRU);
  *(uint32_T *)c27_outData = c27_y;
  sf_mex_destroy(&c27_mxArrayInData);
}

static void c27_chart_data_browse_helper(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c27_ssIdNumber, const mxArray **c27_mxData, uint8_T
  *c27_isValueTooBig)
{
  real_T c27_d;
  *c27_mxData = NULL;
  *c27_mxData = NULL;
  *c27_isValueTooBig = 0U;
  switch (c27_ssIdNumber) {
   case 833U:
    c27_d = *chartInstance->c27_AI_ENGINE_SPEED;
    sf_mex_assign(c27_mxData, sf_mex_create("mxData", &c27_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 1604U:
    sf_mex_assign(c27_mxData, sf_mex_create("mxData",
      &chartInstance->c27_PT_ACT_1, 11, 0U, 0U, 0U, 0), false);
    break;

   case 1605U:
    sf_mex_assign(c27_mxData, sf_mex_create("mxData",
      &chartInstance->c27_PT_ACT_2, 11, 0U, 0U, 0U, 0), false);
    break;
  }
}

static void init_dsm_address_info(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc27_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c27_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 1))[0U];
  chartInstance->c27_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c27_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c27_AI_ENGINE_SPEED = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  get_CMAX_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c27_CMAX);
  get_CMIN_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c27_CMIN);
  get_CAL_CODE_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c27_CAL_CODE);
  get_CSB_CODE_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c27_CSB_CODE);
  get_CSD_CODE_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c27_CSD_CODE);
  get_CESD_CODE_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c27_CESD_CODE);
  get_CLL_CODE_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c27_CLL_CODE);
  get_CLR_CODE_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c27_CLR_CODE);
  get_CRESET_CMD_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c27_CRESET_CMD);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c27_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(522300165U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(3510298604U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(2028746693U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2307733965U);
}

mxArray *sf_c27_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c27_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_LMEM_RESET");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c27_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c27_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrtms9uEkEYwIdaCLSU0pY0beKh4eDJQ0GF3mSlqxK2hcBivE2RrgkJfxrYkpr0AXo0phY9SHv"
    "w0EfwETx48CE8ePQBenBhd3FnSmXCjPbLhg2bzW4yU3785pvO9+0gT2YHGUfIOI82EfIZV79xzi"
    "Dz8Fr3HuOMW1fz+ezw+YZx6m8OtP7zdquS2TeujXJ9cF8+PMo0XjcH/W+hP/37RvTvcfQfsJ6bh"
    "z/F1T788Vr72RHt/Y72Yes+r2IpreJYyHp+qxwRbo64GI4NPg7r7+fHcNylOPr31TYuV/RqR8OV"
    "eBLL6RJ+VW5rtWpDw0W731vn+/Z+0P75GL4IxRch+OTiNjY+T5QsGK7vbFwrFNcKwVWQi7KKnxV"
    "KCAzXFRvXMsW1fM1XvpCLIThckbNB+9QYrjDFFSa4lEIfCwTPfTaeIMUTpHjA+EmdMY27JYpnad"
    "S4Q4DG3R6bpwWKa4HmgsJzLCSOFDBxdCokjhQw4+1ShB8zjEDwfBXhZxA+MPyoXQF+JDjxo3cF+"
    "JHgxM9JV8B6dbiui8FZ17FxrVJcqyO4jPxp8E8WRjz1Uiz50zrFtU5wPS3JCt7JbcsY3vrhXMB4"
    "TOd2X8gFO9EAwVW7YOJao7jWCK68moi/xKqUlXMGHwiujgguVU4mRHNFheS7E87zRKILgueKjWe"
    "e4pk3eYgEFwQPY34boHgCJo+Z2Aqd96JC8ttx9T0vxeO1eaBwpNi8zFEcc8Q4A+Rlj82Lj+LxDX"
    "mAcBzzxYsCLV5O+eJFgcJxyeXlH9R/okLy1wm9CKz7RP9L3nqDFwlcvFh564ReJDDxctLlqS8Si"
    "SoInh9sPIsUz6KTx0hQ+6+KQPD8ZOMJUTwhiiedhbJuFuOnPxvAmNd6PO+7RhYOQHDt93jm691m"
    "q16uQZqvrTrIhPMcUQABwcNY/7jhfRdZ+IDkqcPFRRY+hHLd49zH8G7ieULX6gfNVrmWbh42dK2"
    "Fq48cXJ6/7zPyUPuM7jjiVtNRs40qunMfyeaY7zdDfL8ZpHU4f9cvXc79L78eu8Zr0kVe0YepV9"
    "vrQxd53fo09Wp7TbjIa/B86tX2GnORV33qdeg17iKvby+mXm2vD1zk9TO/19+CvO89"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c27_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sr4ow2Xz2yG0dE2h5145SiE";
}

static void sf_opaque_initialize_c27_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c27_ECU_baseline_S((SFc27_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c27_ECU_baseline_S((SFc27_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c27_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c27_ECU_baseline_S((SFc27_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c27_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c27_ECU_baseline_S((SFc27_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c27_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c27_ECU_baseline_S((SFc27_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c27_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c27_ECU_baseline_S((SFc27_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c27_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c27_ECU_baseline_S((SFc27_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c27_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc27_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c27_ECU_baseline_S
      ((SFc27_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c27_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c27_ECU_baseline_S((SFc27_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c27_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c27_ECU_baseline_S((SFc27_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc27_ECU_baseline_S((SFc27_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c27_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c27_ECU_baseline_S((SFc27_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc27_ECU_baseline_S((SFc27_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c27_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [66] = {
    "eNrtXX9sG9Udf07T0N+UUSBInbCqdrQTdLGTtKXrShz70nl17Ci+dGFDOi72S3z0fGfu3jkJqjQ",
    "2qRIITWIT0DJpFE1s6qYysRKksqGt7Shpp25CSGVMYtI08Uf/2CT+ZBPS9n3ns2NfnPju7KTX5D",
    "l17bt73/d9n+/3fT/vh9+7Q4H4IILXFni/8EeEOuBzHbzbUOm11joOVL1L59vRIev4xEaEMmoWT",
    "2AlbYyPS1PI3Usx8kOiJuZ15P6liHk8jHVVNoikKnFlXHUuKynjWMNKBjIoqBpxpVeX8oYsKccH",
    "DCVDNevfzkmZXDqnGnK2HzIUsylFnl5Ib8EgQ6AxJmk4QwYwzpKcphoTuQFZnFjcChqZjOZw5rh",
    "u5F3bSsckbRQoVH3QkIlUkDE3hTNxRSciWEFvgDdNRIKjZMqdkSlePV2WVvMFWRIV57bOiXoaF6",
    "B2EDxSyML/KYOA9RzJZnKiRvpxTixiPSEdN7WrCnakXdIh9ZikiETVJFHm8nKU5uYQ75AMGAchJ",
    "GS3PgK8/RoWjxdUSSEuAyI9AHbmFHFMxjE8Zky41JvGTxk0Go5JeBJr7vw7HlWLWBMncEpxV2bT",
    "R9yUWSkrseRQlkh5fEzUIhmouzrOuuMNCDo9LUJ1xDxk40oWmyaO67wmFaFuuOW6OA1/T1xn5Eu",
    "1X/cka+rlith1varoHcgoUVGWdXeyvFpI4CKWTf0xkYgeZEv6XQjrupTlVagdlG1cMpahSBAJlm",
    "xUVbKS81pZtEmZDVsSGikH4lKehgHOgpkrRa9k1CiODJ2o+ShQTiyRcKhvvmxcIVgbFzPYcRuji",
    "ZKOocBmvXKpNyvpNJBAGqxETJSOcyjFoCdRpI8bSmxS1Y6Djd02ZnO2opHgThpnJ4CYCTZJjoPa",
    "fUyUDYdlzusTED9QPUZ0YFl3ekGWxo8n4YyYyeEsbTklGQ8Cz0IGTl2s0yY/AmiLEpmOYT2jSQW",
    "nkWQAoUOjS63ETxfwiHJcUSeVAU3Np62e1yL1CmNgDVFTJGWiH5pwbXoACu+s1Bp+ijfZ3W0nh9",
    "pZJLI4RuvGEaxAa0ix0l6DmIGo4hToIkOBmpFNS09DJ0bRJZ1AQz1daupL7R7tv38TzfXf2+v03",
    "79U1X/fah1nwvsFLjoijIk6BqtiIY0q+XVV5bfJwXjAiRyaJzenr/y5u0o+UEcvqvq061vfVpu+",
    "zaavDf4CgZJcX5XcZpuedptch2WzP20b/sFfn5/57s/WP/f9f/3mF0820h+Ypz8whzPkbry1xTr",
    "eXu43VVi6OI/InNSH+2z1gR7rWo86GR59Ojx9pCvLhXO9oZ7etMSZ+U11LV7esK285fNB2leDID",
    "Y5QcvEs9a4jR6LRmk8QfM/UFXejgb2WF9Vn+BbX1PyW1+ZJ1/PXuts9qLHQ7wQifJCqLr+3jIc2",
    "5rGEW4NjmBzOCz9Qw1wbLfh2G6ORQSRtjhYqM9svsB3/aU+J/G5zYZvWw0+Lh0T4F9/4qhvcH3g",
    "DNfdNlx31+Aa5tIcLxwZHkG+wfWFM1z12tdafw0Np0LIP7i2vdxnbwfr4dpqw7W1BldimMLyBZ6",
    "HnOHZZMOzyYbHN/7pe9lRvbvLhueuevUO+ajePeHMT5ttuDbbcfkFz4mWxFHCN3H0YkviKOGb+n",
    "a2Ff4phZEv8FxthX/M8PGHf/hTLfBPxD/xQ061wD8R/8TPs6da0F+t9OtC/unXOcN1rw3XvXVww",
    "fjJbGT9EU+v9jkZP91vw3V/Da6BES4hDKZinOC//sOZFtTHaCp5jBsuDzR8gUt+zRGuThuuzhpc",
    "Q/y+8KjAR45yKcDnC1zFVuDiuf37Wo1rR0vGux55vmag6ws8XzjDs9GGZ2MJT80A1xd4HI5v19v",
    "wrC/hKQ1sW8p7O1oyvm00v7fWhmdtGY9fcPQ588sGG44NNfXMR355wplfOmx4Oip4fILjRHPxkv",
    "BbvLzYXLwk/ILjbFN+WYL5nx0tGb969EsL5312LMu4dQG/RHwXL9a41aNfIr6Jl2dPNTO/WDNQ9",
    "QWeT53hudOG585qPDBApT8V+QLPTWd4ttjwbLHhiR71S7+5Nf6hbOAPXnu1md+76k4c+AJX9tVm",
    "+DqpavnKak9/9DvPNMNzNRMgvsDjcP5jgd+7aic+/OSnYlO4aic+WorrK02uY/ixZ54gmC52FeW",
    "oatA1p4LUW4Ur4G5d1JqquMUEqTrKELTA+rB65WurKV8bwsUm7XrhVJPrXz57dMX4df8K8is6zf",
    "xa9mvPCvLrgZ8yv5b9um8F+XXTGebXsl9DK8ivhPm14tfwCvLrC68xv5b92r2C/Pp6a/zqdp9FA",
    "DXeH7LY/gwmd2vlAqsQn5N9Vl7l0CrR53b/2O2efjE+R7b0W32MozKf1e+uvdtQtd5r7h4C5gbq",
    "sfK+T5rvm5GF891UJ9/yvGlPVb50lzEyN3VjaKZp3ul4bM7MSfsWfa/rgwZGklEhkhgUokm+4uf",
    "2hcu/pk75y+tl6TrAo5JSc4ME3tqPV37R25HElSwu37slJtXejqUCOU00uovV6z6zFMlhDVzjVd",
    "6QFBLaJ/BN9if+0Or+iJu48/K7V7Sy75ybKmjNxb2f7RZAc3tvS+VuRwe6ukaWo77VW58zpqqyw",
    "N9iu/3jZF8z/j7bALdhk6PHtTsnD/Z0w+tg+GC4KwQf3Q/3hjcsksLbta4DzdfPRxnfMr5lfOuO",
    "b9fUlHsN6u4aQauab9FhxreMbxnfMr5dlv5tqHeV92+fERnfMr5lfMv4lvVvWf+W8S3jW8a3K4h",
    "vw6ueb3cyvmV8y/iW8e2yzCeEV/vvZUhifMv4lvEt41u2PoGtT2B8y/iW8S2bv2Xzt4xvGd8yvm",
    "V8y9YnsPUJjG8Z3zK+Zf1b1r9lfMv4lvEtW5/A1icwvmV8y/iW8S1bn8DWJ/iIbxe7jwSyyTfz/",
    "Omlvr/F6D2Lp2+3pS+sdXcfjPJzqn4Cb3XsSZwh6XS8ppWQdOsR7hGF0zRVK53Nl87xeIpUpbXO",
    "jgwn0PyztubGOptQM+aDy9NE1Mi8swmsTJDcAn7a3ABfxwL3k3Fzf57P2xaPm2xgTo7ee/cqpP/",
    "hpdClIHoQrftz16/5j4Lok8tBtPv6hQ+D6NPLz93Yjd67dnJ2D1wns0EU+/3jH4Uu8R91zsxcCa",
    "JnZw/NXvzd4xeC6OTsLvifzL7+LpU7hEQURDmkIYzG0TfQDpSHMwTJ8P8YOoh0OFuAqxIqmucx1",
    "LMHzbMpOI+RAp9j6En4loGr/WgapVEcZSHNQ/DeBd+mIY0IuUqQYhe8c3CkQVod/iS4vgu00L8Q",
    "CoMtu0FqD5TiMHzycD0POWvw/RD6GsgdRh8AltFZciOILnx47p3CueBMECXeLlvBD2jmyr9Y+tJ",
    "ZbKYvYyOzEMPn9gCCkn87Zy5eC6JvXYmBNzsvUx++ffnq+U/P70XUBu+9NfoXerUPrv7trR/N0l",
    "R73r14bfTGzgvkt41tEVzAGtgs2xikw0iA95RpDcFMIUBaBd7EtEgQfHYAvBZC+y3MtN7ROkrLU",
    "qp9ozf+ffmTyzvfL2PcizbAn8knDdqNR2ztBj2GUCZ4XFYnD2ay2kFekyYmsIazUfr4+bieVAk3",
    "hTMGwdkIdDclIomy9LQZ7Qv0T5w+T4L2jDS0vPedqvTnGO+2lHdvNuDdx2y8ex7S+4clDwBDVnN",
    "kBPIREIeS6Ah8S8I3AfIegk8Oxepyyz1XR2c7Z65euXjt+jtBSEusEo8DGhVNohKXfnBlO7Q05y",
    "7+8v0yC81xj90awTrcQnmCmNxNcckQ9/o8TXsBl2ReVdEEXN+LRiC1Ad8wXKm2WAw+KR+VctwL5",
    "6juUm6113Y3ZU/KX18+N3P9BFjmjYvbr5atN3qjcO70m86Q168LqlUPovBNgRQSIB4yy0RLqYMf",
    "BgAJtcYEXFdNa9Gy62YdoSzbjXrRPquc7127eZ5yrPxG6NJcGUtMW2LYufhq9NzNB2x898A8nh1",
    "RDB1nYyIRUxpXxAq5LXm0i/FoS3n04wY8ytt49KyveDQEsdSFeqqYdAj6mwLwadT8DDHudG3Dlc",
    "OejDcZbzLeXDjmexfkzTDjTdc2ZLy5Ennzs53ueLNsl8Pw1nUpy6vRnCRnI/R54xKZjmE9o0kFc",
    "zKjdDmBxfF6V8vzBjsXn9/96iLz1E54kKwtyeVcPg+g/LwB+pmhCOPZKV6ldzIeFAtV5dkacDc/",
    "7bb8AYfzQXfY6hU9jnGJyGNClye9bcjZcw/sv1PFk3Hei77vWX56Yon8tG6Z/LRc9nLqH/u6jfL",
    "zMt3qO8n842v/PG/5p7BE/un0Cc/V+306EuXjqSRqiue8tNvDXCT2mEe8L7B48nU8nbb889kS+e",
    "d0A/903Obx1Gh9zwabXnp8JJIWyrq94l5zi+L5DItnX8fzz1n7eFu1j79i8eTreDrP2kfWPrrQe",
    "4PFs6/j+e+sfbyt2sd/snnN22Je8z+Wn6aWyE9Bn/ip3r6DYS7N8cIQv5Tt5Eab3o1VeoXoUc+4",
    "/2v5DbUtjd/OLlP/xov9YnEwYEIYTMU4z/qd+q/ePp+K/9J8ZJhvrp/TSP9mm/7NtfpTQx7x/8+",
    "qP88sUdzvXqa497Jvr2K//sTRpa4/i/qPkrZH/S/dsTJ424v9BlNJgefSfJkBlrJfVK8/llS1vC",
    "h70/uK5be+JeLtmw38tm6Zxhn2583HQmhJ+0Pz9IWb42XX+rq96Wtf5v7ex1b9+xwtTf17rcH+u",
    "bZbOI6KppLHuGFvevetWx12qzcOtLo5nvR+ndnNl89ld+uP+6xj2t7qRqGgakT/TndEEeVpXSrd",
    "haB8ekhTi1irXNKwqNNnt89/NbP+06scamLcMSkpWXVSf/iRnkc8l4N+/z8evNUj",
    ""
  };

  static char newstr [4865] = "";
  newstr[0] = '\0';
  for (i = 0; i < 66; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c27_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c27_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(2186417354U));
  ssSetChecksum1(S,(1538558935U));
  ssSetChecksum2(S,(2173241762U));
  ssSetChecksum3(S,(1789309420U));
}

static void mdlRTW_c27_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c27_ECU_baseline_S(SimStruct *S)
{
  SFc27_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc27_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc27_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc27_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c27_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c27_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c27_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c27_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c27_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c27_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c27_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c27_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c27_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c27_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c27_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c27_ECU_baseline_S;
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
    chartInstance->c27_JITStateAnimation,
    chartInstance->c27_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c27_ECU_baseline_S(chartInstance);
}

void c27_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c27_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c27_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c27_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c27_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

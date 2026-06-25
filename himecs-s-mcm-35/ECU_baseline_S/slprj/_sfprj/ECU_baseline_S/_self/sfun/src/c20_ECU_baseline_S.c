/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c20_ECU_baseline_S.h"
#include <math.h>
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
#define c20_IN_INIT                    (1U)
#define c20_IN_INIT_DELAY              (2U)
#define c20_IN_PID_LT_BK               (3U)
#define c20_IN_PID_LT_PRO              (1U)
#define c20_IN_LT                      (1U)
#define c20_IN_HT                      (1U)
#define c20_IN_CAT_MAP                 (1U)
#define c20_IN_PID_HT_BLK              (3U)
#define c20_IN_PID_HT_PRO              (1U)
#define CALL_EVENT                     (-1)
#define c20_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c20_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c20_ECU_baseline_S(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c20_ECU_baseline_S
  (SFc20_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c20_ECU_baseline_S(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c20_ECU_baseline_S(SFc20_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c20_ECU_baseline_S
  (SFc20_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c20_ECU_baseline_S
  (SFc20_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c20_ECU_baseline_S(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c20_ECU_baseline_S(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c20_set_sim_state_side_effects_c20_ECU_baseline_S
  (SFc20_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c20_ECU_baseline_S(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c20_ECU_baseline_S(SFc20_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c20_update_jit_animation_c20_ECU_baseline_S
  (SFc20_ECU_baseline_SInstanceStruct *chartInstance);
static void c20_do_animation_call_c20_ECU_baseline_S
  (SFc20_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c20_ECU_baseline_S
  (SFc20_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c20_ECU_baseline_S(SFc20_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c20_st);
static void c20_initialize_debuginfo_c20_ECU_baseline_S
  (SFc20_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc20_ECU_baseline_S(SFc20_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c20_LT_HT_CTRL_BLK(SFc20_ECU_baseline_SInstanceStruct *chartInstance);
static void c20_LT_PRO(SFc20_ECU_baseline_SInstanceStruct *chartInstance);
static real_T c20_emlrt_marshallIn(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c20_b_CASCADE_RESET, const char_T
  *c20_identifier);
static real_T c20_b_emlrt_marshallIn(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c20_u, const emlrtMsgIdentifier *c20_parentId);
static uint8_T c20_c_emlrt_marshallIn(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c20_b_is_active_c20_ECU_baseline_S, const
  char_T *c20_identifier);
static uint8_T c20_d_emlrt_marshallIn(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c20_u, const emlrtMsgIdentifier *c20_parentId);
static uint32_T c20_e_emlrt_marshallIn(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c20_b_is_PID_LT_PRO, const char_T
  *c20_identifier);
static uint32_T c20_f_emlrt_marshallIn(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c20_u, const emlrtMsgIdentifier *c20_parentId);
static const mxArray *c20_g_emlrt_marshallIn(SFc20_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c20_b_setSimStateSideEffectsInfo, const char_T
  *c20_identifier);
static const mxArray *c20_h_emlrt_marshallIn(SFc20_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c20_u, const emlrtMsgIdentifier *c20_parentId);
static void c20_slStringInitializeDynamicBuffers
  (SFc20_ECU_baseline_SInstanceStruct *chartInstance);
static void c20_init_sf_message_store_memory(SFc20_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c20_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c20_inData);
static void c20_i_emlrt_marshallIn(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c20_u, const emlrtMsgIdentifier *c20_parentId,
  real_T c20_y[5000]);
static void c20_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c20_mxArrayInData, const char_T *c20_varName, void *c20_outData);
static const mxArray *c20_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c20_inData);
static void c20_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c20_mxArrayInData, const char_T *c20_varName, void *c20_outData);
static void c20_chart_data_browse_helper(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c20_ssIdNumber, const mxArray **c20_mxData, uint8_T
  *c20_isValueTooBig);
static void c20_get_ENGINE_CTRL(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c20_set_ENGINE_CTRL_legacy(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c20_set_ENGINE_CTRL(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c20_get_ENGINE_CTRL_element(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c20_elementIndex);
static void c20_set_ENGINE_CTRL_element(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c20_elementIndex);
static void init_dsm_address_info(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c20_ECU_baseline_S(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c20_doSetSimStateSideEffects = 0U;
  chartInstance->c20_setSimStateSideEffectsInfo = NULL;
  chartInstance->c20_is_active_LT_HT_CTRL_BLK = 0U;
  chartInstance->c20_is_active_CAT_MAP_PRO = 0U;
  chartInstance->c20_is_CAT_MAP_PRO = c20_IN_NO_ACTIVE_CHILD;
  chartInstance->c20_temporalCounter_i2 = 0U;
  chartInstance->c20_is_active_HT_PRO = 0U;
  chartInstance->c20_is_HT_PRO = c20_IN_NO_ACTIVE_CHILD;
  chartInstance->c20_is_active_LT_PRO = 0U;
  chartInstance->c20_is_LT_PRO = c20_IN_NO_ACTIVE_CHILD;
  chartInstance->c20_is_active_PID_HT_GRU = 0U;
  chartInstance->c20_is_PID_HT_GRU = c20_IN_NO_ACTIVE_CHILD;
  chartInstance->c20_temporalCounter_i3 = 0U;
  chartInstance->c20_is_PID_HT_BLK = c20_IN_NO_ACTIVE_CHILD;
  chartInstance->c20_temporalCounter_i3 = 0U;
  chartInstance->c20_is_active_PID_LT_PRO = 0U;
  chartInstance->c20_is_PID_LT_PRO = c20_IN_NO_ACTIVE_CHILD;
  chartInstance->c20_temporalCounter_i1 = 0U;
  chartInstance->c20_is_PID_LT_BK = c20_IN_NO_ACTIVE_CHILD;
  chartInstance->c20_temporalCounter_i1 = 0U;
  chartInstance->c20_is_active_c20_ECU_baseline_S = 0U;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    *chartInstance->c20_CA_TEMP = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 2) == 0) {
    *chartInstance->c20_LT_IN_TEMP = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 3) == 0) {
    *chartInstance->c20_CASCADE_RESET = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 4) == 0) {
    *chartInstance->c20_OUT_CA_TEMP = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 5) == 0) {
    *chartInstance->c20_LT_CON_MIN = 0.0;
  }

  covrtSigUpdateFcn(chartInstance->c20_covrtInstance, 652U,
                    *chartInstance->c20_CA_TEMP);
  covrtSigUpdateFcn(chartInstance->c20_covrtInstance, 653U,
                    *chartInstance->c20_LT_IN_TEMP);
  covrtSigUpdateFcn(chartInstance->c20_covrtInstance, 654U,
                    *chartInstance->c20_CASCADE_RESET);
  covrtSigUpdateFcn(chartInstance->c20_covrtInstance, 655U,
                    *chartInstance->c20_OUT_CA_TEMP);
  covrtSigUpdateFcn(chartInstance->c20_covrtInstance, 656U,
                    *chartInstance->c20_LT_CON_MIN);
  c20_initialize_debuginfo_c20_ECU_baseline_S(chartInstance);
}

static void initialize_params_c20_ECU_baseline_S
  (SFc20_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c20_ECU_baseline_S(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c20_ECU_baseline_S(SFc20_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c20_ECU_baseline_S
  (SFc20_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c20_g_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c20_r_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c20_b_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c20_c_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c20_d_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c20_h_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c20_p_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c20_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c20_q_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c20_s_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c20_v_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c20_b_relationalopEps[2] = { -1, -1 };

  static const int32_T c20_b_relationalopType[2] = { 0, 0 };

  static const int32_T c20_b_relopTxtEndIdx[2] = { 20, 47 };

  static const int32_T c20_b_relopTxtStartIdx[2] = { 1, 22 };

  static const int32_T c20_relationalopEps[2] = { -1, -1 };

  static const int32_T c20_relationalopType[2] = { 0, 0 };

  static const int32_T c20_relopTxtEndIdx[2] = { 20, 47 };

  static const int32_T c20_relopTxtStartIdx[2] = { 1, 22 };

  static const int32_T c20_c_relationalopEps[1] = { 0 };

  static const int32_T c20_c_relationalopType[1] = { 0 };

  static const int32_T c20_c_relopTxtEndIdx[1] = { 16 };

  static const int32_T c20_c_relopTxtStartIdx[1] = { 1 };

  static const int32_T c20_d_relationalopEps[1] = { 0 };

  static const int32_T c20_d_relationalopType[1] = { 0 };

  static const int32_T c20_d_relopTxtEndIdx[1] = { 16 };

  static const int32_T c20_d_relopTxtStartIdx[1] = { 1 };

  static const int32_T c20_e_postfixPredicateTree[1] = { 0 };

  static const int32_T c20_e_relationalopEps[1] = { -1 };

  static const int32_T c20_e_relationalopType[1] = { 0 };

  static const int32_T c20_e_relopTxtEndIdx[1] = { 26 };

  static const int32_T c20_e_relopTxtStartIdx[1] = { 1 };

  static const int32_T c20_f_postfixPredicateTree[1] = { 0 };

  static const int32_T c20_f_relationalopEps[1] = { -1 };

  static const int32_T c20_f_relationalopType[1] = { 0 };

  static const int32_T c20_f_relopTxtEndIdx[1] = { 26 };

  static const int32_T c20_f_relopTxtStartIdx[1] = { 1 };

  static const int32_T c20_g_relationalopEps[1] = { -1 };

  static const int32_T c20_g_relationalopType[1] = { 0 };

  static const int32_T c20_g_relopTxtEndIdx[1] = { 26 };

  static const int32_T c20_g_relopTxtStartIdx[1] = { 1 };

  static const int32_T c20_h_relationalopEps[1] = { -1 };

  static const int32_T c20_h_relationalopType[1] = { 0 };

  static const int32_T c20_h_relopTxtEndIdx[1] = { 26 };

  static const int32_T c20_h_relopTxtStartIdx[1] = { 1 };

  static const int32_T c20_i_postfixPredicateTree[1] = { 0 };

  static const int32_T c20_i_relationalopEps[1] = { 0 };

  static const int32_T c20_i_relationalopType[1] = { 0 };

  static const int32_T c20_i_relopTxtEndIdx[1] = { 16 };

  static const int32_T c20_i_relopTxtStartIdx[1] = { 1 };

  static const int32_T c20_j_postfixPredicateTree[1] = { 0 };

  static const int32_T c20_j_relationalopEps[1] = { 0 };

  static const int32_T c20_j_relationalopType[1] = { 0 };

  static const int32_T c20_j_relopTxtEndIdx[1] = { 16 };

  static const int32_T c20_j_relopTxtStartIdx[1] = { 1 };

  static const int32_T c20_k_postfixPredicateTree[1] = { 0 };

  static const int32_T c20_k_relationalopEps[1] = { -1 };

  static const int32_T c20_k_relationalopType[1] = { 0 };

  static const int32_T c20_k_relopTxtEndIdx[1] = { 26 };

  static const int32_T c20_k_relopTxtStartIdx[1] = { 1 };

  static const int32_T c20_l_postfixPredicateTree[1] = { 0 };

  static const int32_T c20_l_relationalopEps[1] = { 0 };

  static const int32_T c20_l_relationalopType[1] = { 0 };

  static const int32_T c20_l_relopTxtEndIdx[1] = { 28 };

  static const int32_T c20_l_relopTxtStartIdx[1] = { 1 };

  static const int32_T c20_m_postfixPredicateTree[1] = { 0 };

  static const int32_T c20_m_relationalopEps[1] = { 0 };

  static const int32_T c20_m_relationalopType[1] = { 0 };

  static const int32_T c20_m_relopTxtEndIdx[1] = { 30 };

  static const int32_T c20_m_relopTxtStartIdx[1] = { 3 };

  static const int32_T c20_n_postfixPredicateTree[1] = { 0 };

  static const int32_T c20_n_relationalopEps[1] = { -1 };

  static const int32_T c20_n_relationalopType[1] = { 0 };

  static const int32_T c20_n_relopTxtEndIdx[1] = { 20 };

  static const int32_T c20_n_relopTxtStartIdx[1] = { 1 };

  static const int32_T c20_o_postfixPredicateTree[1] = { 0 };

  static const int32_T c20_o_relationalopEps[1] = { -1 };

  static const int32_T c20_o_relationalopType[1] = { 0 };

  static const int32_T c20_o_relopTxtEndIdx[1] = { 20 };

  static const int32_T c20_o_relopTxtStartIdx[1] = { 1 };

  static const int32_T c20_t_postfixPredicateTree[1] = { 0 };

  static const int32_T c20_u_postfixPredicateTree[1] = { 0 };

  static const uint32_T c20_saturationTxtEndIdx[4] = { 158U, 42U, 49U, 77U };

  static const uint32_T c20_saturationTxtStartIdx[4] = { 151U, 26U, 44U, 73U };

  static const uint32_T c20_b_saturationTxtEndIdx[3] = { 112U, 42U, 48U };

  static const uint32_T c20_b_saturationTxtStartIdx[3] = { 105U, 26U, 44U };

  static const uint32_T c20_b_transitionTxtEndIdx[2] = { 20U, 47U };

  static const uint32_T c20_b_transitionTxtStartIdx[2] = { 1U, 22U };

  static const uint32_T c20_c_transitionTxtEndIdx[2] = { 20U, 47U };

  static const uint32_T c20_c_transitionTxtStartIdx[2] = { 1U, 22U };

  static const uint32_T c20_d_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c20_d_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c20_g_transitionTxtEndIdx[2] = { 17U, 33U };

  static const uint32_T c20_g_transitionTxtStartIdx[2] = { 3U, 21U };

  static const uint32_T c20_h_transitionTxtEndIdx[2] = { 16U, 32U };

  static const uint32_T c20_h_transitionTxtStartIdx[2] = { 2U, 20U };

  static const uint32_T c20_p_transitionTxtEndIdx[2] = { 22U, 23U };

  static const uint32_T c20_p_transitionTxtStartIdx[2] = { 17U, 0U };

  static const uint32_T c20_q_transitionTxtEndIdx[2] = { 28U, 39U };

  static const uint32_T c20_q_transitionTxtStartIdx[2] = { 1U, 30U };

  static const uint32_T c20_r_transitionTxtEndIdx[2] = { 30U, 41U };

  static const uint32_T c20_r_transitionTxtStartIdx[2] = { 3U, 32U };

  static const uint32_T c20_s_transitionTxtEndIdx[2] = { 22U, 23U };

  static const uint32_T c20_s_transitionTxtStartIdx[2] = { 17U, 0U };

  static const uint32_T c20_transitionTxtEndIdx[2] = { 22U, 23U };

  static const uint32_T c20_transitionTxtStartIdx[2] = { 17U, 0U };

  static const uint32_T c20_v_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c20_v_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c20_e_transitionTxtEndIdx[1] = { 16U };

  static const uint32_T c20_e_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c20_f_transitionTxtEndIdx[1] = { 16U };

  static const uint32_T c20_f_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c20_i_transitionTxtEndIdx[1] = { 26U };

  static const uint32_T c20_i_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c20_j_transitionTxtEndIdx[1] = { 26U };

  static const uint32_T c20_j_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c20_k_transitionTxtEndIdx[1] = { 26U };

  static const uint32_T c20_k_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c20_l_transitionTxtEndIdx[1] = { 26U };

  static const uint32_T c20_l_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c20_m_transitionTxtEndIdx[1] = { 16U };

  static const uint32_T c20_m_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c20_n_transitionTxtEndIdx[1] = { 16U };

  static const uint32_T c20_n_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c20_o_transitionTxtEndIdx[1] = { 26U };

  static const uint32_T c20_o_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c20_t_transitionTxtEndIdx[1] = { 20U };

  static const uint32_T c20_t_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c20_u_transitionTxtEndIdx[1] = { 20U };

  static const uint32_T c20_u_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c20_b_decisionTxtEndIdx = 0U;
  static const uint32_T c20_b_decisionTxtStartIdx = 0U;
  static const uint32_T c20_c_decisionTxtEndIdx = 0U;
  static const uint32_T c20_c_decisionTxtStartIdx = 0U;
  static const uint32_T c20_d_decisionTxtEndIdx = 0U;
  static const uint32_T c20_d_decisionTxtStartIdx = 0U;
  static const uint32_T c20_decisionTxtEndIdx = 0U;
  static const uint32_T c20_decisionTxtStartIdx = 0U;
  static const uint32_T c20_e_decisionTxtEndIdx = 0U;
  static const uint32_T c20_e_decisionTxtStartIdx = 0U;
  static const uint32_T c20_f_decisionTxtEndIdx = 0U;
  static const uint32_T c20_f_decisionTxtStartIdx = 0U;
  static const uint32_T c20_g_decisionTxtEndIdx = 0U;
  static const uint32_T c20_g_decisionTxtStartIdx = 0U;
  static const uint32_T c20_h_decisionTxtEndIdx = 0U;
  static const uint32_T c20_h_decisionTxtStartIdx = 0U;
  static const uint32_T c20_i_decisionTxtEndIdx = 0U;
  static const uint32_T c20_i_decisionTxtStartIdx = 0U;
  static const uint32_T c20_j_decisionTxtEndIdx = 0U;
  static const uint32_T c20_j_decisionTxtStartIdx = 0U;
  static const uint32_T c20_k_decisionTxtEndIdx = 0U;
  static const uint32_T c20_k_decisionTxtStartIdx = 0U;
  static const uint32_T c20_l_decisionTxtEndIdx = 0U;
  static const uint32_T c20_l_decisionTxtStartIdx = 0U;
  static const uint32_T c20_m_decisionTxtEndIdx = 0U;
  static const uint32_T c20_m_decisionTxtStartIdx = 0U;
  static const uint32_T c20_n_decisionTxtEndIdx = 0U;
  static const uint32_T c20_n_decisionTxtStartIdx = 0U;
  static const uint32_T c20_o_decisionTxtEndIdx = 0U;
  static const uint32_T c20_o_decisionTxtStartIdx = 0U;
  static const uint32_T c20_p_decisionTxtEndIdx = 0U;
  static const uint32_T c20_p_decisionTxtStartIdx = 0U;
  static const uint32_T c20_q_decisionTxtEndIdx = 0U;
  static const uint32_T c20_q_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c20_chart_data_browse_helper);
  chartInstance->c20_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c20_RuntimeVar,
    &chartInstance->c20_IsDebuggerActive,
    &chartInstance->c20_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c20_mlFcnLineNumber, &chartInstance->c20_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c20_covrtInstance, 17U, 1U,
    56U, 1939U);
  covrtChartInitFcn(chartInstance->c20_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c20_covrtInstance, 0U, 5U, false, false,
                    false, 0U, &c20_decisionTxtStartIdx, &c20_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c20_covrtInstance, 1U, 1U, false, false,
                    false, 0U, &c20_b_decisionTxtStartIdx,
                    &c20_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c20_covrtInstance, 2U, 0U, false, false,
                    false, 0U, &c20_c_decisionTxtStartIdx,
                    &c20_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c20_covrtInstance, 3U, 1U, false, false,
                    false, 0U, &c20_d_decisionTxtStartIdx,
                    &c20_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c20_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c20_e_decisionTxtStartIdx,
                    &c20_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c20_covrtInstance, 5U, 1U, false, false,
                    false, 0U, &c20_f_decisionTxtStartIdx,
                    &c20_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c20_covrtInstance, 6U, 0U, false, false,
                    false, 0U, &c20_g_decisionTxtStartIdx,
                    &c20_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c20_covrtInstance, 7U, 3U, true, false, false,
                    0U, &c20_h_decisionTxtStartIdx, &c20_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c20_covrtInstance, 8U, 0U, false, false,
                    false, 0U, &c20_i_decisionTxtStartIdx,
                    &c20_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c20_covrtInstance, 9U, 0U, false, false,
                    false, 0U, &c20_j_decisionTxtStartIdx,
                    &c20_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c20_covrtInstance, 10U, 1U, false, false,
                    false, 0U, &c20_k_decisionTxtStartIdx,
                    &c20_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c20_covrtInstance, 11U, 0U, false, false,
                    false, 0U, &c20_l_decisionTxtStartIdx,
                    &c20_l_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c20_covrtInstance, 4U, 11U, 4U,
    c20_saturationTxtStartIdx, c20_saturationTxtEndIdx);
  covrtStateInitFcn(chartInstance->c20_covrtInstance, 12U, 3U, true, false,
                    false, 0U, &c20_m_decisionTxtStartIdx,
                    &c20_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c20_covrtInstance, 13U, 0U, false, false,
                    false, 0U, &c20_n_decisionTxtStartIdx,
                    &c20_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c20_covrtInstance, 14U, 0U, false, false,
                    false, 0U, &c20_o_decisionTxtStartIdx,
                    &c20_o_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c20_covrtInstance, 15U, 1U, false, false,
                    false, 0U, &c20_p_decisionTxtStartIdx,
                    &c20_p_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c20_covrtInstance, 16U, 0U, false, false,
                    false, 0U, &c20_q_decisionTxtStartIdx,
                    &c20_q_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c20_covrtInstance, 4U, 16U, 3U,
    c20_b_saturationTxtStartIdx, c20_b_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 17U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 16U, 2,
                    c20_transitionTxtStartIdx, c20_transitionTxtEndIdx, 3U,
                    c20_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 18U, 2,
                    c20_b_transitionTxtStartIdx, c20_b_transitionTxtEndIdx, 3U,
                    c20_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c20_covrtInstance, 18U, 2,
    c20_relopTxtStartIdx, c20_relopTxtEndIdx, c20_relationalopEps,
    c20_relationalopType);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 22U, 2,
                    c20_c_transitionTxtStartIdx, c20_c_transitionTxtEndIdx, 3U,
                    c20_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c20_covrtInstance, 22U, 2,
    c20_b_relopTxtStartIdx, c20_b_relopTxtEndIdx, c20_b_relationalopEps,
    c20_b_relationalopType);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 20U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 21U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 19U, 2,
                    c20_d_transitionTxtStartIdx, c20_d_transitionTxtEndIdx, 3U,
                    c20_d_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 4U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 2U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 3U, 1,
                    c20_e_transitionTxtStartIdx, c20_e_transitionTxtEndIdx, 1U,
                    c20_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c20_covrtInstance, 3U, 1,
    c20_c_relopTxtStartIdx, c20_c_relopTxtEndIdx, c20_c_relationalopEps,
    c20_c_relationalopType);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 43U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 42U, 1,
                    c20_f_transitionTxtStartIdx, c20_f_transitionTxtEndIdx, 1U,
                    c20_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c20_covrtInstance, 42U, 1,
    c20_d_relopTxtStartIdx, c20_d_relopTxtEndIdx, c20_d_relationalopEps,
    c20_d_relationalopType);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 45U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 46U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 44U, 2,
                    c20_g_transitionTxtStartIdx, c20_g_transitionTxtEndIdx, 4U,
                    c20_g_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 7U, 2,
                    c20_h_transitionTxtStartIdx, c20_h_transitionTxtEndIdx, 3U,
                    c20_h_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 12U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 47U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 40U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 39U, 1,
                    c20_i_transitionTxtStartIdx, c20_i_transitionTxtEndIdx, 1U,
                    c20_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c20_covrtInstance, 39U, 1,
    c20_e_relopTxtStartIdx, c20_e_relopTxtEndIdx, c20_e_relationalopEps,
    c20_e_relationalopType);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 13U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 6U, 1,
                    c20_j_transitionTxtStartIdx, c20_j_transitionTxtEndIdx, 1U,
                    c20_j_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c20_covrtInstance, 6U, 1,
    c20_f_relopTxtStartIdx, c20_f_relopTxtEndIdx, c20_f_relationalopEps,
    c20_f_relationalopType);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 41U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 38U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 36U, 1,
                    c20_k_transitionTxtStartIdx, c20_k_transitionTxtEndIdx, 1U,
                    c20_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c20_covrtInstance, 36U, 1,
    c20_g_relopTxtStartIdx, c20_g_relopTxtEndIdx, c20_g_relationalopEps,
    c20_g_relationalopType);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 37U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 35U, 1,
                    c20_l_transitionTxtStartIdx, c20_l_transitionTxtEndIdx, 1U,
                    c20_l_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c20_covrtInstance, 35U, 1,
    c20_h_relopTxtStartIdx, c20_h_relopTxtEndIdx, c20_h_relationalopEps,
    c20_h_relationalopType);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 34U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 14U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 31U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 33U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 30U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 32U, 1,
                    c20_m_transitionTxtStartIdx, c20_m_transitionTxtEndIdx, 1U,
                    c20_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c20_covrtInstance, 32U, 1,
    c20_i_relopTxtStartIdx, c20_i_relopTxtEndIdx, c20_i_relationalopEps,
    c20_i_relationalopType);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 5U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 8U, 1,
                    c20_n_transitionTxtStartIdx, c20_n_transitionTxtEndIdx, 1U,
                    c20_n_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c20_covrtInstance, 8U, 1,
    c20_j_relopTxtStartIdx, c20_j_relopTxtEndIdx, c20_j_relationalopEps,
    c20_j_relationalopType);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 9U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 10U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 11U, 1,
                    c20_o_transitionTxtStartIdx, c20_o_transitionTxtEndIdx, 1U,
                    c20_o_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c20_covrtInstance, 11U, 1,
    c20_k_relopTxtStartIdx, c20_k_relopTxtEndIdx, c20_k_relationalopEps,
    c20_k_relationalopType);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 15U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 48U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 49U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 50U, 2,
                    c20_p_transitionTxtStartIdx, c20_p_transitionTxtEndIdx, 3U,
                    c20_p_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 52U, 2,
                    c20_q_transitionTxtStartIdx, c20_q_transitionTxtEndIdx, 3U,
                    c20_q_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c20_covrtInstance, 52U, 1,
    c20_l_relopTxtStartIdx, c20_l_relopTxtEndIdx, c20_l_relationalopEps,
    c20_l_relationalopType);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 51U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 54U, 2,
                    c20_r_transitionTxtStartIdx, c20_r_transitionTxtEndIdx, 4U,
                    c20_r_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c20_covrtInstance, 54U, 1,
    c20_m_relopTxtStartIdx, c20_m_relopTxtEndIdx, c20_m_relationalopEps,
    c20_m_relationalopType);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 53U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 55U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 23U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 24U, 2,
                    c20_s_transitionTxtStartIdx, c20_s_transitionTxtEndIdx, 3U,
                    c20_s_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 25U, 1,
                    c20_t_transitionTxtStartIdx, c20_t_transitionTxtEndIdx, 1U,
                    c20_t_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c20_covrtInstance, 25U, 1,
    c20_n_relopTxtStartIdx, c20_n_relopTxtEndIdx, c20_n_relationalopEps,
    c20_n_relationalopType);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 26U, 1,
                    c20_u_transitionTxtStartIdx, c20_u_transitionTxtEndIdx, 1U,
                    c20_u_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c20_covrtInstance, 26U, 1,
    c20_o_relopTxtStartIdx, c20_o_relopTxtEndIdx, c20_o_relationalopEps,
    c20_o_relationalopType);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 27U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 28U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c20_covrtInstance, 29U, 2,
                    c20_v_transitionTxtStartIdx, c20_v_transitionTxtEndIdx, 3U,
                    c20_v_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c20_ECU_baseline_S
  (SFc20_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c20_RuntimeVar);
  sf_mex_destroy(&chartInstance->c20_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c20_covrtInstance);
}

static void enable_c20_ECU_baseline_S(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c20_ECU_baseline_S(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c20_set_sim_state_side_effects_c20_ECU_baseline_S
  (SFc20_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c20_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c20_is_PID_LT_PRO == c20_IN_INIT_DELAY) && (sf_mex_sub
         (chartInstance->c20_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 5) == 0.0)) {
      chartInstance->c20_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c20_is_PID_LT_BK == c20_IN_PID_LT_PRO) && (sf_mex_sub
         (chartInstance->c20_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 7) == 0.0)) {
      chartInstance->c20_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c20_is_PID_HT_GRU == c20_IN_INIT_DELAY) && (sf_mex_sub
         (chartInstance->c20_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 10) == 0.0)) {
      chartInstance->c20_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c20_is_PID_HT_BLK == c20_IN_PID_HT_PRO) && (sf_mex_sub
         (chartInstance->c20_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 12) == 0.0)) {
      chartInstance->c20_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c20_is_CAT_MAP_PRO == c20_IN_CAT_MAP) && (sf_mex_sub
         (chartInstance->c20_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 18) == 0.0)) {
      chartInstance->c20_temporalCounter_i2 = 0U;
    }

    chartInstance->c20_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c20_ECU_baseline_S(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  c20_set_sim_state_side_effects_c20_ECU_baseline_S(chartInstance);
  chartInstance->c20_JITTransitionAnimation[0] = 0U;
  chartInstance->c20_JITTransitionAnimation[1] = 0U;
  chartInstance->c20_JITTransitionAnimation[2] = 0U;
  chartInstance->c20_JITTransitionAnimation[3] = 0U;
  chartInstance->c20_JITTransitionAnimation[4] = 0U;
  chartInstance->c20_JITTransitionAnimation[5] = 0U;
  chartInstance->c20_JITTransitionAnimation[6] = 0U;
  chartInstance->c20_JITTransitionAnimation[7] = 0U;
  chartInstance->c20_JITTransitionAnimation[8] = 0U;
  chartInstance->c20_JITTransitionAnimation[9] = 0U;
  chartInstance->c20_JITTransitionAnimation[10] = 0U;
  chartInstance->c20_JITTransitionAnimation[11] = 0U;
  chartInstance->c20_JITTransitionAnimation[12] = 0U;
  chartInstance->c20_JITTransitionAnimation[13] = 0U;
  chartInstance->c20_JITTransitionAnimation[14] = 0U;
  chartInstance->c20_JITTransitionAnimation[15] = 0U;
  chartInstance->c20_JITTransitionAnimation[16] = 0U;
  chartInstance->c20_JITTransitionAnimation[17] = 0U;
  chartInstance->c20_JITTransitionAnimation[18] = 0U;
  chartInstance->c20_JITTransitionAnimation[19] = 0U;
  chartInstance->c20_JITTransitionAnimation[20] = 0U;
  chartInstance->c20_JITTransitionAnimation[21] = 0U;
  chartInstance->c20_JITTransitionAnimation[22] = 0U;
  chartInstance->c20_JITTransitionAnimation[23] = 0U;
  chartInstance->c20_JITTransitionAnimation[24] = 0U;
  chartInstance->c20_JITTransitionAnimation[25] = 0U;
  chartInstance->c20_JITTransitionAnimation[26] = 0U;
  chartInstance->c20_JITTransitionAnimation[27] = 0U;
  chartInstance->c20_JITTransitionAnimation[28] = 0U;
  chartInstance->c20_JITTransitionAnimation[29] = 0U;
  chartInstance->c20_JITTransitionAnimation[30] = 0U;
  chartInstance->c20_JITTransitionAnimation[31] = 0U;
  chartInstance->c20_JITTransitionAnimation[32] = 0U;
  chartInstance->c20_JITTransitionAnimation[33] = 0U;
  chartInstance->c20_JITTransitionAnimation[34] = 0U;
  chartInstance->c20_JITTransitionAnimation[35] = 0U;
  chartInstance->c20_JITTransitionAnimation[36] = 0U;
  chartInstance->c20_JITTransitionAnimation[37] = 0U;
  chartInstance->c20_JITTransitionAnimation[38] = 0U;
  chartInstance->c20_JITTransitionAnimation[39] = 0U;
  chartInstance->c20_JITTransitionAnimation[40] = 0U;
  chartInstance->c20_JITTransitionAnimation[41] = 0U;
  chartInstance->c20_JITTransitionAnimation[42] = 0U;
  chartInstance->c20_JITTransitionAnimation[43] = 0U;
  chartInstance->c20_JITTransitionAnimation[44] = 0U;
  chartInstance->c20_JITTransitionAnimation[45] = 0U;
  chartInstance->c20_JITTransitionAnimation[46] = 0U;
  chartInstance->c20_JITTransitionAnimation[47] = 0U;
  chartInstance->c20_JITTransitionAnimation[48] = 0U;
  chartInstance->c20_JITTransitionAnimation[49] = 0U;
  chartInstance->c20_JITTransitionAnimation[50] = 0U;
  chartInstance->c20_JITTransitionAnimation[51] = 0U;
  chartInstance->c20_JITTransitionAnimation[52] = 0U;
  chartInstance->c20_JITTransitionAnimation[53] = 0U;
  chartInstance->c20_JITTransitionAnimation[54] = 0U;
  chartInstance->c20_JITTransitionAnimation[55] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c20_covrtInstance, 651U,
                    *chartInstance->c20_pid2_out);
  if (chartInstance->c20_temporalCounter_i1 < MAX_uint32_T) {
    chartInstance->c20_temporalCounter_i1++;
  }

  if (chartInstance->c20_temporalCounter_i2 < MAX_uint32_T) {
    chartInstance->c20_temporalCounter_i2++;
  }

  if (chartInstance->c20_temporalCounter_i3 < MAX_uint32_T) {
    chartInstance->c20_temporalCounter_i3++;
  }

  chartInstance->c20_sfEvent = c20_event_Timer;
  if (chartInstance->c20_is_active_c20_ECU_baseline_S == 0U) {
    chartInstance->c20_is_active_c20_ECU_baseline_S = 1U;
    chartInstance->c20_is_active_LT_HT_CTRL_BLK = 1U;
    chartInstance->c20_is_active_PID_LT_PRO = 1U;
    chartInstance->c20_JITTransitionAnimation[17U] = 1U;
    chartInstance->c20_is_PID_LT_PRO = c20_IN_INIT_DELAY;
    chartInstance->c20_temporalCounter_i1 = 0U;
    INIT_PID_QAl7lwekdsjF7siSPUjnnC((uint8_T)LT);
    LT_CTRL_QAl7lwekdsjF7siSPUjnnC(0U, 0U, 0U, 0.0, 0.0, 0U, 0.0);
    chartInstance->c20_is_active_PID_HT_GRU = 1U;
    chartInstance->c20_JITTransitionAnimation[23U] = 1U;
    chartInstance->c20_is_PID_HT_GRU = c20_IN_INIT_DELAY;
    chartInstance->c20_temporalCounter_i3 = 0U;
    INIT_PID_QAl7lwekdsjF7siSPUjnnC((uint8_T)HT);
    HT_CTRL_QAl7lwekdsjF7siSPUjnnC(0U, 0U, 0U, 0U, 0.0, 0.0, 0.0, 0U, 0.0);
    chartInstance->c20_is_active_HT_PRO = 1U;
    chartInstance->c20_JITTransitionAnimation[14U] = 1U;
    chartInstance->c20_is_HT_PRO = c20_IN_HT;
    chartInstance->c20_is_active_LT_PRO = 1U;
    chartInstance->c20_JITTransitionAnimation[4U] = 1U;
    chartInstance->c20_is_LT_PRO = c20_IN_LT;
    *chartInstance->c20_CA_TEMP =
      sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
      227U, 15, 3, 64U, (int32_T)AI_CA_TEMP_ENG, 0, 119)];
    covrtSigUpdateFcn(chartInstance->c20_covrtInstance, 652U,
                      *chartInstance->c20_CA_TEMP);
    *chartInstance->c20_LT_IN_TEMP =
      sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
      227U, 49, 3, 64U, (int32_T)AI_LT_TEMP_CAC_IN, 0, 119)];
    covrtSigUpdateFcn(chartInstance->c20_covrtInstance, 653U,
                      *chartInstance->c20_LT_IN_TEMP);
    chartInstance->c20_is_active_CAT_MAP_PRO = 1U;
    chartInstance->c20_JITTransitionAnimation[48U] = 1U;
    chartInstance->c20_is_CAT_MAP_PRO = c20_IN_CAT_MAP;
    chartInstance->c20_temporalCounter_i2 = 0U;
  } else {
    c20_LT_HT_CTRL_BLK(chartInstance);
  }

  c20_update_jit_animation_c20_ECU_baseline_S(chartInstance);
  c20_do_animation_call_c20_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c20_ECU_baseline_S(SFc20_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c20_update_jit_animation_c20_ECU_baseline_S
  (SFc20_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c20_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c20_is_active_PID_LT_PRO == 1U);
  chartInstance->c20_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c20_is_PID_LT_PRO == c20_IN_INIT_DELAY);
  chartInstance->c20_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c20_is_LT_PRO == c20_IN_LT);
  chartInstance->c20_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c20_is_active_LT_HT_CTRL_BLK == 1U);
  chartInstance->c20_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c20_is_HT_PRO == c20_IN_HT);
  chartInstance->c20_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c20_is_active_HT_PRO == 1U);
  chartInstance->c20_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c20_is_PID_LT_BK == c20_IN_PID_LT_PRO);
  chartInstance->c20_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c20_is_PID_LT_PRO == c20_IN_PID_LT_BK);
  chartInstance->c20_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c20_is_PID_LT_PRO == c20_IN_INIT);
  chartInstance->c20_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c20_is_active_LT_PRO == 1U);
  chartInstance->c20_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c20_is_active_PID_HT_GRU == 1U);
  chartInstance->c20_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c20_is_PID_HT_GRU == c20_IN_INIT_DELAY);
  chartInstance->c20_JITStateAnimation[12U] = (uint8_T)
    (chartInstance->c20_is_PID_HT_GRU == c20_IN_INIT);
  chartInstance->c20_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c20_is_PID_HT_GRU == c20_IN_PID_HT_BLK);
  chartInstance->c20_JITStateAnimation[14U] = (uint8_T)
    (chartInstance->c20_is_PID_HT_BLK == c20_IN_PID_HT_PRO);
  chartInstance->c20_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c20_is_active_CAT_MAP_PRO == 1U);
  chartInstance->c20_JITStateAnimation[16U] = (uint8_T)
    (chartInstance->c20_is_CAT_MAP_PRO == c20_IN_CAT_MAP);
}

static void c20_do_animation_call_c20_ECU_baseline_S
  (SFc20_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c20_ECU_baseline_S
  (SFc20_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c20_b_y = NULL;
  const mxArray *c20_c_y = NULL;
  const mxArray *c20_d_y = NULL;
  const mxArray *c20_e_y = NULL;
  const mxArray *c20_f_y = NULL;
  const mxArray *c20_g_y = NULL;
  const mxArray *c20_h_y = NULL;
  const mxArray *c20_i_y = NULL;
  const mxArray *c20_j_y = NULL;
  const mxArray *c20_k_y = NULL;
  const mxArray *c20_l_y = NULL;
  const mxArray *c20_m_y = NULL;
  const mxArray *c20_n_y = NULL;
  const mxArray *c20_o_y = NULL;
  const mxArray *c20_p_y = NULL;
  const mxArray *c20_q_y = NULL;
  const mxArray *c20_r_y = NULL;
  const mxArray *c20_s_y = NULL;
  const mxArray *c20_st;
  const mxArray *c20_t_y = NULL;
  const mxArray *c20_u_y = NULL;
  const mxArray *c20_v_y = NULL;
  const mxArray *c20_w_y = NULL;
  const mxArray *c20_y = NULL;
  c20_st = NULL;
  c20_st = NULL;
  c20_y = NULL;
  sf_mex_assign(&c20_y, sf_mex_createcellmatrix(22, 1), false);
  c20_b_y = NULL;
  sf_mex_assign(&c20_b_y, sf_mex_create("y", chartInstance->c20_CASCADE_RESET, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c20_y, 0, c20_b_y);
  c20_c_y = NULL;
  sf_mex_assign(&c20_c_y, sf_mex_create("y", chartInstance->c20_CA_TEMP, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c20_y, 1, c20_c_y);
  c20_d_y = NULL;
  sf_mex_assign(&c20_d_y, sf_mex_create("y", chartInstance->c20_LT_CON_MIN, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c20_y, 2, c20_d_y);
  c20_e_y = NULL;
  sf_mex_assign(&c20_e_y, sf_mex_create("y", chartInstance->c20_LT_IN_TEMP, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c20_y, 3, c20_e_y);
  c20_f_y = NULL;
  sf_mex_assign(&c20_f_y, sf_mex_create("y", chartInstance->c20_OUT_CA_TEMP, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c20_y, 4, c20_f_y);
  c20_g_y = NULL;
  sf_mex_assign(&c20_g_y, sf_mex_create("y",
    &chartInstance->c20_is_active_c20_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c20_y, 5, c20_g_y);
  c20_h_y = NULL;
  sf_mex_assign(&c20_h_y, sf_mex_create("y",
    &chartInstance->c20_is_active_PID_LT_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c20_y, 6, c20_h_y);
  c20_i_y = NULL;
  sf_mex_assign(&c20_i_y, sf_mex_create("y",
    &chartInstance->c20_is_active_LT_HT_CTRL_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c20_y, 7, c20_i_y);
  c20_j_y = NULL;
  sf_mex_assign(&c20_j_y, sf_mex_create("y",
    &chartInstance->c20_is_active_HT_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c20_y, 8, c20_j_y);
  c20_k_y = NULL;
  sf_mex_assign(&c20_k_y, sf_mex_create("y",
    &chartInstance->c20_is_active_LT_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c20_y, 9, c20_k_y);
  c20_l_y = NULL;
  sf_mex_assign(&c20_l_y, sf_mex_create("y",
    &chartInstance->c20_is_active_PID_HT_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c20_y, 10, c20_l_y);
  c20_m_y = NULL;
  sf_mex_assign(&c20_m_y, sf_mex_create("y",
    &chartInstance->c20_is_active_CAT_MAP_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c20_y, 11, c20_m_y);
  c20_n_y = NULL;
  sf_mex_assign(&c20_n_y, sf_mex_create("y", &chartInstance->c20_is_PID_LT_PRO,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c20_y, 12, c20_n_y);
  c20_o_y = NULL;
  sf_mex_assign(&c20_o_y, sf_mex_create("y", &chartInstance->c20_is_HT_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c20_y, 13, c20_o_y);
  c20_p_y = NULL;
  sf_mex_assign(&c20_p_y, sf_mex_create("y", &chartInstance->c20_is_PID_LT_BK, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c20_y, 14, c20_p_y);
  c20_q_y = NULL;
  sf_mex_assign(&c20_q_y, sf_mex_create("y", &chartInstance->c20_is_LT_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c20_y, 15, c20_q_y);
  c20_r_y = NULL;
  sf_mex_assign(&c20_r_y, sf_mex_create("y", &chartInstance->c20_is_PID_HT_GRU,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c20_y, 16, c20_r_y);
  c20_s_y = NULL;
  sf_mex_assign(&c20_s_y, sf_mex_create("y", &chartInstance->c20_is_PID_HT_BLK,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c20_y, 17, c20_s_y);
  c20_t_y = NULL;
  sf_mex_assign(&c20_t_y, sf_mex_create("y", &chartInstance->c20_is_CAT_MAP_PRO,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c20_y, 18, c20_t_y);
  c20_u_y = NULL;
  sf_mex_assign(&c20_u_y, sf_mex_create("y",
    &chartInstance->c20_temporalCounter_i2, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c20_y, 19, c20_u_y);
  c20_v_y = NULL;
  sf_mex_assign(&c20_v_y, sf_mex_create("y",
    &chartInstance->c20_temporalCounter_i1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c20_y, 20, c20_v_y);
  c20_w_y = NULL;
  sf_mex_assign(&c20_w_y, sf_mex_create("y",
    &chartInstance->c20_temporalCounter_i3, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c20_y, 21, c20_w_y);
  sf_mex_assign(&c20_st, c20_y, false);
  return c20_st;
}

static void set_sim_state_c20_ECU_baseline_S(SFc20_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c20_st)
{
  const mxArray *c20_u;
  c20_u = sf_mex_dup(c20_st);
  *chartInstance->c20_CASCADE_RESET = c20_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c20_u, 0)), "CASCADE_RESET");
  *chartInstance->c20_CA_TEMP = c20_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c20_u, 1)), "CA_TEMP");
  *chartInstance->c20_LT_CON_MIN = c20_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c20_u, 2)), "LT_CON_MIN");
  *chartInstance->c20_LT_IN_TEMP = c20_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c20_u, 3)), "LT_IN_TEMP");
  *chartInstance->c20_OUT_CA_TEMP = c20_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c20_u, 4)), "OUT_CA_TEMP");
  chartInstance->c20_is_active_c20_ECU_baseline_S = c20_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c20_u, 5)),
     "is_active_c20_ECU_baseline_S");
  chartInstance->c20_is_active_PID_LT_PRO = c20_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c20_u, 6)), "is_active_PID_LT_PRO");
  chartInstance->c20_is_active_LT_HT_CTRL_BLK = c20_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c20_u, 7)),
     "is_active_LT_HT_CTRL_BLK");
  chartInstance->c20_is_active_HT_PRO = c20_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c20_u, 8)), "is_active_HT_PRO");
  chartInstance->c20_is_active_LT_PRO = c20_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c20_u, 9)), "is_active_LT_PRO");
  chartInstance->c20_is_active_PID_HT_GRU = c20_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c20_u, 10)), "is_active_PID_HT_GRU");
  chartInstance->c20_is_active_CAT_MAP_PRO = c20_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c20_u, 11)),
     "is_active_CAT_MAP_PRO");
  chartInstance->c20_is_PID_LT_PRO = c20_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c20_u, 12)), "is_PID_LT_PRO");
  chartInstance->c20_is_HT_PRO = c20_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c20_u, 13)), "is_HT_PRO");
  chartInstance->c20_is_PID_LT_BK = c20_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c20_u, 14)), "is_PID_LT_BK");
  chartInstance->c20_is_LT_PRO = c20_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c20_u, 15)), "is_LT_PRO");
  chartInstance->c20_is_PID_HT_GRU = c20_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c20_u, 16)), "is_PID_HT_GRU");
  chartInstance->c20_is_PID_HT_BLK = c20_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c20_u, 17)), "is_PID_HT_BLK");
  chartInstance->c20_is_CAT_MAP_PRO = c20_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c20_u, 18)), "is_CAT_MAP_PRO");
  chartInstance->c20_temporalCounter_i2 = c20_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c20_u, 19)), "temporalCounter_i2");
  chartInstance->c20_temporalCounter_i1 = c20_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c20_u, 20)), "temporalCounter_i1");
  chartInstance->c20_temporalCounter_i3 = c20_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c20_u, 21)), "temporalCounter_i3");
  sf_mex_assign(&chartInstance->c20_setSimStateSideEffectsInfo,
                c20_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c20_u, 22)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c20_u);
  chartInstance->c20_doSetSimStateSideEffects = 1U;
  c20_update_jit_animation_c20_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c20_st);
}

static void c20_initialize_debuginfo_c20_ECU_baseline_S
  (SFc20_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c20_sv[3] = { "CPARA", "LT_Control_Valve",
    "HT_Control_Valve" };

  int32_T c20_i;
  int32_T c20_i1;
  uint32_T c20_uv[3];
  uint32_T c20_uv1[3];
  void *c20_rv[3];
  void *c20_rv1[3];
  void *c20_rv2[3];
  c20_rv[0] = (void *)&c20_sf_marshallIn_matrix5000_real_T;
  c20_rv[1] = (void *)&c20_sf_marshallIn_real_T;
  c20_rv[2] = (void *)&c20_sf_marshallIn_real_T;
  c20_rv1[0] = (void *)&c20_sf_marshallOut_matrix5000_real_T;
  c20_rv1[1] = (void *)&c20_sf_marshallOut_real_T;
  c20_rv1[2] = (void *)&c20_sf_marshallOut_real_T;
  c20_rv2[0] = (void *)chartInstance->c20_CPARA;
  c20_rv2[1] = (void *)chartInstance->c20_LT_Control_Valve;
  c20_rv2[2] = (void *)chartInstance->c20_HT_Control_Valve;
  for (c20_i = 0; c20_i < 3; c20_i++) {
    c20_uv[c20_i] = 0U;
  }

  for (c20_i1 = 0; c20_i1 < 3; c20_i1++) {
    c20_uv1[c20_i1] = 0U;
  }

  sfListenerPushScopeForChartJitOff(chartInstance->c20_RuntimeVar, 0U, 3U,
    c20_sv, c20_uv, &c20_rv2[0U], &c20_rv1[0U], &c20_rv[0U], c20_uv1);
}

static void initSimStructsc20_ECU_baseline_S(SFc20_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c20_LT_HT_CTRL_BLK(SFc20_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c20_d;
  real_T c20_d1;
  real_T c20_d2;
  real_T c20_d3;
  real_T c20_d4;
  real_T c20_d5;
  real_T c20_d6;
  real_T c20_d7;
  real_T c20_d8;
  uint16_T c20_u10;
  uint16_T c20_u11;
  uint16_T c20_u12;
  uint16_T c20_u13;
  uint16_T c20_u4;
  uint16_T c20_u5;
  uint16_T c20_u6;
  uint16_T c20_u7;
  uint8_T c20_u;
  uint8_T c20_u1;
  uint8_T c20_u2;
  uint8_T c20_u3;
  uint8_T c20_u8;
  uint8_T c20_u9;
  boolean_T c20_b_covSaturation;
  boolean_T c20_b_out;
  boolean_T c20_b_temp;
  boolean_T c20_c_covSaturation;
  boolean_T c20_c_out;
  boolean_T c20_c_temp;
  boolean_T c20_covSaturation;
  boolean_T c20_d_covSaturation;
  boolean_T c20_d_out;
  boolean_T c20_d_temp;
  boolean_T c20_e_covSaturation;
  boolean_T c20_e_out;
  boolean_T c20_e_temp;
  boolean_T c20_f_covSaturation;
  boolean_T c20_f_out;
  boolean_T c20_f_temp;
  boolean_T c20_g_covSaturation;
  boolean_T c20_g_out;
  boolean_T c20_g_temp;
  boolean_T c20_guard1;
  boolean_T c20_h_out;
  boolean_T c20_h_temp;
  boolean_T c20_i_out;
  boolean_T c20_i_temp;
  boolean_T c20_j_out;
  boolean_T c20_k_out;
  boolean_T c20_l_out;
  boolean_T c20_m_out;
  boolean_T c20_n_out;
  boolean_T c20_out;
  boolean_T c20_temp;
  switch (chartInstance->c20_is_PID_LT_PRO) {
   case c20_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c20_covrtInstance, 4U, 12, 0, c20_IN_INIT);
    c20_temp = covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U, 18U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c20_covrtInstance, 5U,
      18U, 0U, sECU_baseline_SLocalData.m_m_STEP_PID_LT_CTRL, 1.0, -1, 0U,
      sECU_baseline_SLocalData.m_m_STEP_PID_LT_CTRL == 1.0) != 0U);
    if (c20_temp) {
      c20_d = (*chartInstance->c20_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 272U, 22, 5, 0U, (int32_T)EN_CASCADE_CTRL, 0, 4999)];
      c20_temp = covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U, 18U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c20_covrtInstance,
        5U, 18U, 1U, c20_d, 0.0, -1, 0U, c20_d == 0.0) != 0U);
    }

    c20_out = covrtTransitionDecUpdateFcn(chartInstance->c20_covrtInstance, 5U,
      18U, 0U, c20_temp != 0U);
    if (c20_out) {
      chartInstance->c20_JITTransitionAnimation[18U] = 1U;
      INIT_PID_QAl7lwekdsjF7siSPUjnnC((uint8_T)LT);
      LT_CTRL_QAl7lwekdsjF7siSPUjnnC(0U, 0U, 0U, 0.0, 0.0, 0U, 0.0);
      chartInstance->c20_is_PID_LT_PRO = c20_IN_NO_ACTIVE_CHILD;
      chartInstance->c20_is_PID_LT_PRO = c20_IN_PID_LT_BK;
      chartInstance->c20_JITTransitionAnimation[20U] = 1U;
      chartInstance->c20_is_PID_LT_BK = c20_IN_PID_LT_PRO;
      chartInstance->c20_temporalCounter_i1 = 0U;
      c20_d2 = trunc(sECU_baseline_SLocalData.m_m_STEP_PID_LT_CTRL);
      c20_covSaturation = false;
      if (c20_d2 < 256.0) {
        if (c20_d2 >= 0.0) {
          c20_u = (uint8_T)c20_d2;
        } else {
          c20_covSaturation = true;
          c20_u = 0U;
          sf_data_saturate_error(chartInstance->S, 276U, 26, 16);
        }
      } else if (c20_d2 >= 256.0) {
        c20_covSaturation = true;
        c20_u = MAX_uint8_T;
        sf_data_saturate_error(chartInstance->S, 276U, 26, 16);
      } else {
        c20_u = 0U;
      }

      covrtSaturationUpdateFcn(chartInstance->c20_covrtInstance, 4, 16, 1, 0,
        c20_covSaturation);
      c20_u4 = sECU_baseline_SLocalData.m_m_MODE;
      if (c20_u4 > 255) {
        c20_u4 = 255U;
        sf_data_saturate_error(chartInstance->S, 276U, 44, 4);
      }

      c20_u6 = sECU_baseline_SLocalData.m_m_OP_MODE;
      if (c20_u6 > 255) {
        c20_u6 = 255U;
        sf_data_saturate_error(chartInstance->S, 276U, 105, 7);
      }

      LT_CTRL_QAl7lwekdsjF7siSPUjnnC(c20_u, (uint8_T)c20_u4, (uint8_T)
        sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS,
        sECU_baseline_SLocalData.m_m_LAI_LOAD,
        sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
        276U, 85, 3, 64U, (int32_T)AI_CA_TEMP_ENG, 0, 119)], (uint8_T)c20_u6,
        (*chartInstance->c20_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
        276U, 113, 5, 0U, (int32_T)DEF_AO_LT_VALVE_SET, 0, 4999)]);
      sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
        276U, 142, 3, 94U, (int32_T)AO_LT_CTRL_VALVE_SET, 0, 14)] =
        *chartInstance->c20_LT_Control_Valve;
    }
    break;

   case c20_IN_INIT_DELAY:
    covrtDecUpdateFcn(chartInstance->c20_covrtInstance, 4U, 12, 0,
                      c20_IN_INIT_DELAY);
    sf_temporal_value_range_check_min(chartInstance->S, 270U, (real_T)(uint32_T)
      (5 * TICK_100), 0.0);
    c20_c_temp = covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U, 16U, 0,
      (chartInstance->c20_sfEvent == c20_event_Timer) != 0U);
    if (c20_c_temp) {
      c20_c_temp = covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U, 16U,
        1, (chartInstance->c20_temporalCounter_i1 >= (uint32_T)(5 * TICK_100))
        != 0U);
    }

    c20_c_out = covrtTransitionDecUpdateFcn(chartInstance->c20_covrtInstance, 5U,
      16U, 0U, c20_c_temp != 0U);
    if (c20_c_out) {
      chartInstance->c20_JITTransitionAnimation[16U] = 1U;
      chartInstance->c20_is_PID_LT_PRO = c20_IN_NO_ACTIVE_CHILD;
      chartInstance->c20_is_PID_LT_PRO = c20_IN_INIT;
      INIT_PID_QAl7lwekdsjF7siSPUjnnC((uint8_T)LT);
      LT_CTRL_QAl7lwekdsjF7siSPUjnnC(0U, 0U, 0U, 0.0, 0.0, 0U, 0.0);
    }
    break;

   case c20_IN_PID_LT_BK:
    covrtDecUpdateFcn(chartInstance->c20_covrtInstance, 4U, 12, 0,
                      c20_IN_PID_LT_BK);
    c20_b_temp = covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U, 22U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c20_covrtInstance, 5U,
      22U, 0U, sECU_baseline_SLocalData.m_m_STEP_PID_LT_CTRL, 0.0, -1, 0U,
      sECU_baseline_SLocalData.m_m_STEP_PID_LT_CTRL == 0.0) != 0U);
    if (c20_b_temp) {
      c20_d1 = (*chartInstance->c20_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 279U, 22, 5, 0U, (int32_T)EN_CASCADE_CTRL, 0, 4999)];
      c20_b_temp = covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U, 22U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c20_covrtInstance, 5U, 22U, 1U, c20_d1, 1.0, -1, 0U,
         c20_d1 == 1.0) != 0U);
    }

    c20_b_out = covrtTransitionDecUpdateFcn(chartInstance->c20_covrtInstance, 5U,
      22U, 0U, c20_b_temp != 0U);
    if (c20_b_out) {
      chartInstance->c20_JITTransitionAnimation[22U] = 1U;
      chartInstance->c20_is_PID_LT_BK = c20_IN_NO_ACTIVE_CHILD;
      chartInstance->c20_is_PID_LT_PRO = c20_IN_NO_ACTIVE_CHILD;
      chartInstance->c20_is_PID_LT_PRO = c20_IN_INIT;
      INIT_PID_QAl7lwekdsjF7siSPUjnnC((uint8_T)LT);
      LT_CTRL_QAl7lwekdsjF7siSPUjnnC(0U, 0U, 0U, 0.0, 0.0, 0U, 0.0);
    } else {
      sf_temporal_value_range_check_min(chartInstance->S, 273U, 1.0, 0.0);
      c20_e_temp = covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U, 19U,
        0, (chartInstance->c20_sfEvent == c20_event_Timer) != 0U);
      if (c20_e_temp) {
        c20_e_temp = covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U,
          19U, 1, (chartInstance->c20_temporalCounter_i1 >= 1U) != 0U);
      }

      c20_g_out = covrtTransitionDecUpdateFcn(chartInstance->c20_covrtInstance,
        5U, 19U, 0U, c20_e_temp != 0U);
      if (c20_g_out) {
        chartInstance->c20_JITTransitionAnimation[19U] = 1U;
        chartInstance->c20_JITTransitionAnimation[21U] = 1U;
        chartInstance->c20_is_PID_LT_BK = c20_IN_NO_ACTIVE_CHILD;
        chartInstance->c20_is_PID_LT_BK = c20_IN_PID_LT_PRO;
        chartInstance->c20_temporalCounter_i1 = 0U;
        c20_d4 = trunc(sECU_baseline_SLocalData.m_m_STEP_PID_LT_CTRL);
        if (c20_d4 < 256.0) {
          if (c20_d4 >= 0.0) {
            c20_u2 = (uint8_T)c20_d4;
          } else {
            c20_u2 = 0U;
            sf_data_saturate_error(chartInstance->S, 276U, 26, 16);
          }
        } else if (c20_d4 >= 256.0) {
          c20_u2 = MAX_uint8_T;
          sf_data_saturate_error(chartInstance->S, 276U, 26, 16);
        } else {
          c20_u2 = 0U;
        }

        c20_u5 = sECU_baseline_SLocalData.m_m_MODE;
        if (c20_u5 > 255) {
          c20_d_covSaturation = true;
          c20_u5 = 255U;
          sf_data_saturate_error(chartInstance->S, 276U, 44, 4);
        }

        covrtSaturationUpdateFcn(chartInstance->c20_covrtInstance, 4, 16, 2, 0,
          c20_d_covSaturation);
        c20_u7 = sECU_baseline_SLocalData.m_m_OP_MODE;
        if (c20_u7 > 255) {
          c20_e_covSaturation = true;
          c20_u7 = 255U;
          sf_data_saturate_error(chartInstance->S, 276U, 105, 7);
        }

        covrtSaturationUpdateFcn(chartInstance->c20_covrtInstance, 4, 16, 0, 0,
          c20_e_covSaturation);
        LT_CTRL_QAl7lwekdsjF7siSPUjnnC(c20_u2, (uint8_T)c20_u5, (uint8_T)
          sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS,
          sECU_baseline_SLocalData.m_m_LAI_LOAD,
          sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 276U, 85, 3, 64U, (int32_T)AI_CA_TEMP_ENG, 0, 119)],
          (uint8_T)c20_u7, (*chartInstance->c20_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 276U, 113, 5, 0U, (int32_T)DEF_AO_LT_VALVE_SET, 0,
           4999)]);
        sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
          276U, 142, 3, 94U, (int32_T)AO_LT_CTRL_VALVE_SET, 0, 14)] =
          *chartInstance->c20_LT_Control_Valve;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c20_covrtInstance, 4U, 12, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c20_is_PID_LT_PRO = c20_IN_NO_ACTIVE_CHILD;
    break;
  }

  switch (chartInstance->c20_is_PID_HT_GRU) {
   case c20_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c20_covrtInstance, 4U, 7, 0, c20_IN_INIT);
    c20_d_out = covrtTransitionDecUpdateFcn(chartInstance->c20_covrtInstance, 5U,
      25U, 0U, covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U, 25U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c20_covrtInstance, 5U,
      25U, 0U, sECU_baseline_SLocalData.m_m_STEP_PID_HT_CTRL, 1.0, -1, 0U,
      sECU_baseline_SLocalData.m_m_STEP_PID_HT_CTRL == 1.0) != 0U) != 0U);
    if (c20_d_out) {
      chartInstance->c20_JITTransitionAnimation[25U] = 1U;
      chartInstance->c20_is_PID_HT_GRU = c20_IN_NO_ACTIVE_CHILD;
      INIT_PID_QAl7lwekdsjF7siSPUjnnC((uint8_T)HT);
      HT_CTRL_QAl7lwekdsjF7siSPUjnnC(0U, 0U, 0U, 0U, 0.0, 0.0, 0.0, 0U, 0.0);
      chartInstance->c20_is_PID_HT_GRU = c20_IN_PID_HT_BLK;
      chartInstance->c20_JITTransitionAnimation[27U] = 1U;
      chartInstance->c20_is_PID_HT_BLK = c20_IN_PID_HT_PRO;
      chartInstance->c20_temporalCounter_i3 = 0U;
      c20_d3 = trunc(sECU_baseline_SLocalData.m_m_STEP_PID_HT_CTRL);
      c20_b_covSaturation = false;
      if (c20_d3 < 256.0) {
        if (c20_d3 >= 0.0) {
          c20_u1 = (uint8_T)c20_d3;
        } else {
          c20_b_covSaturation = true;
          c20_u1 = 0U;
          sf_data_saturate_error(chartInstance->S, 309U, 26, 16);
        }
      } else if (c20_d3 >= 256.0) {
        c20_b_covSaturation = true;
        c20_u1 = MAX_uint8_T;
        sf_data_saturate_error(chartInstance->S, 309U, 26, 16);
      } else {
        c20_u1 = 0U;
      }

      covrtSaturationUpdateFcn(chartInstance->c20_covrtInstance, 4, 11, 1, 0,
        c20_b_covSaturation);
      c20_d7 = trunc((*chartInstance->c20_CPARA)[sf_eml_array_bounds_check
                     (chartInstance->S, 309U, 44, 5, 0U, (int32_T)
                      DEF_SEL_JACKET_WATER, 0, 4999)]);
      c20_c_covSaturation = false;
      if (c20_d7 < 256.0) {
        if (c20_d7 >= 0.0) {
          c20_u8 = (uint8_T)c20_d7;
        } else {
          c20_c_covSaturation = true;
          c20_u8 = 0U;
          sf_data_saturate_error(chartInstance->S, 309U, 44, 5);
        }
      } else if (c20_d7 >= 256.0) {
        c20_c_covSaturation = true;
        c20_u8 = MAX_uint8_T;
        sf_data_saturate_error(chartInstance->S, 309U, 44, 5);
      } else {
        c20_u8 = 0U;
      }

      covrtSaturationUpdateFcn(chartInstance->c20_covrtInstance, 4, 11, 2, 0,
        c20_c_covSaturation);
      c20_u11 = sECU_baseline_SLocalData.m_m_MODE;
      if (c20_u11 > 255) {
        c20_u11 = 255U;
        sf_data_saturate_error(chartInstance->S, 309U, 73, 4);
      }

      c20_u12 = sECU_baseline_SLocalData.m_m_OP_MODE;
      if (c20_u12 > 255) {
        c20_u12 = 255U;
        sf_data_saturate_error(chartInstance->S, 309U, 151, 7);
      }

      HT_CTRL_QAl7lwekdsjF7siSPUjnnC(c20_u1, c20_u8, (uint8_T)c20_u11, (uint8_T)
        sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1,
        sECU_baseline_SLocalData.m_m_LAI_LOAD,
        sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
        309U, 116, 3, 64U, (int32_T)AI_HT_TEMP_JACKET_IN, 0, 119)],
        sECU_baseline_SLocalData.m_m_LTE76X, (uint8_T)c20_u12,
        (*chartInstance->c20_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
        309U, 160, 5, 0U, (int32_T)DEF_AO_HT_VALVE_SET, 0, 4999)]);
      sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
        309U, 189, 3, 94U, (int32_T)AO_HT_CTRL_VALVE_SET, 0, 14)] =
        *chartInstance->c20_HT_Control_Valve;
    }
    break;

   case c20_IN_INIT_DELAY:
    covrtDecUpdateFcn(chartInstance->c20_covrtInstance, 4U, 7, 0,
                      c20_IN_INIT_DELAY);
    sf_temporal_value_range_check_min(chartInstance->S, 299U, (real_T)(uint32_T)
      (5 * TICK_100), 0.0);
    c20_d_temp = covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U, 24U, 0,
      (chartInstance->c20_sfEvent == c20_event_Timer) != 0U);
    if (c20_d_temp) {
      c20_d_temp = covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U, 24U,
        1, (chartInstance->c20_temporalCounter_i3 >= (uint32_T)(5 * TICK_100))
        != 0U);
    }

    c20_f_out = covrtTransitionDecUpdateFcn(chartInstance->c20_covrtInstance, 5U,
      24U, 0U, c20_d_temp != 0U);
    if (c20_f_out) {
      chartInstance->c20_JITTransitionAnimation[24U] = 1U;
      chartInstance->c20_is_PID_HT_GRU = c20_IN_NO_ACTIVE_CHILD;
      chartInstance->c20_is_PID_HT_GRU = c20_IN_INIT;
      INIT_PID_QAl7lwekdsjF7siSPUjnnC((uint8_T)HT);
      HT_CTRL_QAl7lwekdsjF7siSPUjnnC(0U, 0U, 0U, 0U, 0.0, 0.0, 0.0, 0U, 0.0);
    }
    break;

   case c20_IN_PID_HT_BLK:
    covrtDecUpdateFcn(chartInstance->c20_covrtInstance, 4U, 7, 0,
                      c20_IN_PID_HT_BLK);
    c20_e_out = covrtTransitionDecUpdateFcn(chartInstance->c20_covrtInstance, 5U,
      26U, 0U, covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U, 26U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c20_covrtInstance, 5U,
      26U, 0U, sECU_baseline_SLocalData.m_m_STEP_PID_HT_CTRL, 0.0, -1, 0U,
      sECU_baseline_SLocalData.m_m_STEP_PID_HT_CTRL == 0.0) != 0U) != 0U);
    if (c20_e_out) {
      chartInstance->c20_JITTransitionAnimation[26U] = 1U;
      chartInstance->c20_is_PID_HT_BLK = c20_IN_NO_ACTIVE_CHILD;
      chartInstance->c20_is_PID_HT_GRU = c20_IN_NO_ACTIVE_CHILD;
      chartInstance->c20_is_PID_HT_GRU = c20_IN_INIT;
      INIT_PID_QAl7lwekdsjF7siSPUjnnC((uint8_T)HT);
      HT_CTRL_QAl7lwekdsjF7siSPUjnnC(0U, 0U, 0U, 0U, 0.0, 0.0, 0.0, 0U, 0.0);
    } else {
      sf_temporal_value_range_check_min(chartInstance->S, 308U, 1.0, 0.0);
      c20_f_temp = covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U, 29U,
        0, (chartInstance->c20_sfEvent == c20_event_Timer) != 0U);
      if (c20_f_temp) {
        c20_f_temp = covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U,
          29U, 1, (chartInstance->c20_temporalCounter_i3 >= 1U) != 0U);
      }

      c20_i_out = covrtTransitionDecUpdateFcn(chartInstance->c20_covrtInstance,
        5U, 29U, 0U, c20_f_temp != 0U);
      if (c20_i_out) {
        chartInstance->c20_JITTransitionAnimation[29U] = 1U;
        chartInstance->c20_JITTransitionAnimation[28U] = 1U;
        chartInstance->c20_is_PID_HT_BLK = c20_IN_NO_ACTIVE_CHILD;
        chartInstance->c20_is_PID_HT_BLK = c20_IN_PID_HT_PRO;
        chartInstance->c20_temporalCounter_i3 = 0U;
        c20_d5 = trunc(sECU_baseline_SLocalData.m_m_STEP_PID_HT_CTRL);
        if (c20_d5 < 256.0) {
          if (c20_d5 >= 0.0) {
            c20_u3 = (uint8_T)c20_d5;
          } else {
            c20_u3 = 0U;
            sf_data_saturate_error(chartInstance->S, 309U, 26, 16);
          }
        } else if (c20_d5 >= 256.0) {
          c20_u3 = MAX_uint8_T;
          sf_data_saturate_error(chartInstance->S, 309U, 26, 16);
        } else {
          c20_u3 = 0U;
        }

        c20_d8 = trunc((*chartInstance->c20_CPARA)[sf_eml_array_bounds_check
                       (chartInstance->S, 309U, 44, 5, 0U, (int32_T)
                        DEF_SEL_JACKET_WATER, 0, 4999)]);
        if (c20_d8 < 256.0) {
          if (c20_d8 >= 0.0) {
            c20_u9 = (uint8_T)c20_d8;
          } else {
            c20_u9 = 0U;
            sf_data_saturate_error(chartInstance->S, 309U, 44, 5);
          }
        } else if (c20_d8 >= 256.0) {
          c20_u9 = MAX_uint8_T;
          sf_data_saturate_error(chartInstance->S, 309U, 44, 5);
        } else {
          c20_u9 = 0U;
        }

        c20_u10 = sECU_baseline_SLocalData.m_m_MODE;
        if (c20_u10 > 255) {
          c20_f_covSaturation = true;
          c20_u10 = 255U;
          sf_data_saturate_error(chartInstance->S, 309U, 73, 4);
        }

        covrtSaturationUpdateFcn(chartInstance->c20_covrtInstance, 4, 11, 3, 0,
          c20_f_covSaturation);
        c20_u13 = sECU_baseline_SLocalData.m_m_OP_MODE;
        if (c20_u13 > 255) {
          c20_g_covSaturation = true;
          c20_u13 = 255U;
          sf_data_saturate_error(chartInstance->S, 309U, 151, 7);
        }

        covrtSaturationUpdateFcn(chartInstance->c20_covrtInstance, 4, 11, 0, 0,
          c20_g_covSaturation);
        HT_CTRL_QAl7lwekdsjF7siSPUjnnC(c20_u3, c20_u9, (uint8_T)c20_u10,
          (uint8_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1,
          sECU_baseline_SLocalData.m_m_LAI_LOAD,
          sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 309U, 116, 3, 64U, (int32_T)AI_HT_TEMP_JACKET_IN, 0,
           119)], sECU_baseline_SLocalData.m_m_LTE76X, (uint8_T)c20_u13,
          (*chartInstance->c20_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          309U, 160, 5, 0U, (int32_T)DEF_AO_HT_VALVE_SET, 0, 4999)]);
        sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
          309U, 189, 3, 94U, (int32_T)AO_HT_CTRL_VALVE_SET, 0, 14)] =
          *chartInstance->c20_HT_Control_Valve;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c20_covrtInstance, 4U, 7, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c20_is_PID_HT_GRU = c20_IN_NO_ACTIVE_CHILD;
    break;
  }

  chartInstance->c20_JITTransitionAnimation[33U] = 1U;
  c20_get_ENGINE_CTRL(chartInstance);
  c20_get_ENGINE_CTRL(chartInstance);
  c20_h_out = covrtTransitionDecUpdateFcn(chartInstance->c20_covrtInstance, 5U,
    32U, 0U, covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U, 32U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c20_covrtInstance, 5U,
    32U, 0U, (real_T)*chartInstance->c20_ENGINE_CTRL_address, 0.0, 0, 0U,
    !*chartInstance->c20_ENGINE_CTRL_address) != 0U) != 0U);
  c20_guard1 = false;
  if (c20_h_out) {
    chartInstance->c20_JITTransitionAnimation[32U] = 1U;
    chartInstance->c20_JITTransitionAnimation[30U] = 1U;
    sECU_baseline_SLocalData.m_m_STEP_PID_HT_CTRL = 0.0;
    sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
      310U, 21, 3, 94U, (int32_T)AO_HT_CTRL_VALVE_SET, 0, 14)] =
      (*chartInstance->c20_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
      310U, 48, 5, 0U, (int32_T)DEF_AO_HT_VALVE_SET, 0, 4999)];
    c20_guard1 = true;
  } else {
    c20_get_ENGINE_CTRL(chartInstance);
    c20_get_ENGINE_CTRL(chartInstance);
    c20_j_out = covrtTransitionDecUpdateFcn(chartInstance->c20_covrtInstance, 5U,
      8U, 0U, covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U, 8U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c20_covrtInstance, 5U,
      8U, 0U, (real_T)*chartInstance->c20_ENGINE_CTRL_address, 1.0, 0, 0U,
      (int32_T)*chartInstance->c20_ENGINE_CTRL_address) != 0U) != 0U);
    if (c20_j_out) {
      chartInstance->c20_JITTransitionAnimation[8U] = 1U;
      c20_d6 = (*chartInstance->c20_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 257U, 1, 5, 0U, (int32_T)DEF_PID_HT_CTRL, 0, 4999)];
      c20_k_out = covrtTransitionDecUpdateFcn(chartInstance->c20_covrtInstance,
        5U, 11U, 0U, covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U,
        11U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c20_covrtInstance, 5U, 11U, 0U, c20_d6, 0.0, -1, 0U,
         c20_d6 == 0.0) != 0U) != 0U);
      if (c20_k_out) {
        chartInstance->c20_JITTransitionAnimation[11U] = 1U;
        chartInstance->c20_JITTransitionAnimation[15U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP_PID_HT_CTRL = 0.0;
        sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
          269U, 21, 3, 94U, (int32_T)AO_HT_CTRL_VALVE_SET, 0, 14)] =
          (*chartInstance->c20_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          269U, 48, 5, 0U, (int32_T)DEF_AO_HT_VALVE_SET, 0, 4999)];
        chartInstance->c20_JITTransitionAnimation[10U] = 1U;
      } else {
        chartInstance->c20_JITTransitionAnimation[9U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP_PID_HT_CTRL = 1.0;
      }

      chartInstance->c20_JITTransitionAnimation[5U] = 1U;
      c20_guard1 = true;
    }
  }

  if (c20_guard1) {
    chartInstance->c20_JITTransitionAnimation[31U] = 1U;
    chartInstance->c20_is_HT_PRO = c20_IN_NO_ACTIVE_CHILD;
    chartInstance->c20_is_HT_PRO = c20_IN_HT;
  }

  c20_LT_PRO(chartInstance);
  sf_temporal_value_range_check_min(chartInstance->S, 440U, (real_T)(uint32_T)
    TICK_100, 0.0);
  c20_g_temp = covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U, 50U, 0,
    (chartInstance->c20_sfEvent == c20_event_Timer) != 0U);
  if (c20_g_temp) {
    c20_g_temp = covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U, 50U, 1,
      (chartInstance->c20_temporalCounter_i2 >= (uint32_T)TICK_100) != 0U);
  }

  c20_l_out = covrtTransitionDecUpdateFcn(chartInstance->c20_covrtInstance, 5U,
    50U, 0U, c20_g_temp != 0U);
  if (c20_l_out) {
    chartInstance->c20_JITTransitionAnimation[50U] = 1U;
    c20_h_temp = covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U, 52U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c20_covrtInstance, 5U,
      52U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS, 1.0,
      0, 0U, (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS) !=
      0U);
    if (!c20_h_temp) {
      c20_h_temp = covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U, 52U,
        1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
    }

    c20_m_out = covrtTransitionDecUpdateFcn(chartInstance->c20_covrtInstance, 5U,
      52U, 0U, c20_h_temp != 0U);
    c20_guard1 = false;
    if (c20_m_out) {
      chartInstance->c20_JITTransitionAnimation[52U] = 1U;
      chartInstance->c20_JITTransitionAnimation[51U] = 1U;
      *chartInstance->c20_OUT_CA_TEMP =
        flinear_Interporation_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_LAI_LOAD, (uint16_T)CA_TEMP_GAS);
      covrtSigUpdateFcn(chartInstance->c20_covrtInstance, 655U,
                        *chartInstance->c20_OUT_CA_TEMP);
      c20_guard1 = true;
    } else {
      c20_i_temp = covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U, 54U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c20_covrtInstance, 5U, 54U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS, 1.0, 0, 0U,
         (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS) != 0U);
      if (!c20_i_temp) {
        c20_i_temp = covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U,
          54U, 1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
      }

      c20_n_out = covrtTransitionDecUpdateFcn(chartInstance->c20_covrtInstance,
        5U, 54U, 0U, (!c20_i_temp) != 0U);
      if (c20_n_out) {
        chartInstance->c20_JITTransitionAnimation[54U] = 1U;
        chartInstance->c20_JITTransitionAnimation[55U] = 1U;
        *chartInstance->c20_OUT_CA_TEMP =
          flinear_Interporation_QAl7lwekdsjF7siSPUjnnC
          (sECU_baseline_SLocalData.m_m_LAI_LOAD, (uint16_T)CA_TEMP_DIESEL);
        covrtSigUpdateFcn(chartInstance->c20_covrtInstance, 655U,
                          *chartInstance->c20_OUT_CA_TEMP);
        chartInstance->c20_JITTransitionAnimation[53U] = 1U;
        c20_guard1 = true;
      }
    }

    if (c20_guard1) {
      chartInstance->c20_JITTransitionAnimation[49U] = 1U;
      chartInstance->c20_is_CAT_MAP_PRO = c20_IN_NO_ACTIVE_CHILD;
      chartInstance->c20_is_CAT_MAP_PRO = c20_IN_CAT_MAP;
      chartInstance->c20_temporalCounter_i2 = 0U;
    }
  }
}

static void c20_LT_PRO(SFc20_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c20_d;
  real_T c20_d1;
  real_T c20_d2;
  real_T c20_d3;
  boolean_T c20_b_out;
  boolean_T c20_b_temp;
  boolean_T c20_c_out;
  boolean_T c20_d_out;
  boolean_T c20_e_out;
  boolean_T c20_f_out;
  boolean_T c20_g_out;
  boolean_T c20_guard1;
  boolean_T c20_guard2;
  boolean_T c20_guard3;
  boolean_T c20_guard4;
  boolean_T c20_guard5;
  boolean_T c20_guard6;
  boolean_T c20_h_out;
  boolean_T c20_out;
  boolean_T c20_temp;
  chartInstance->c20_JITTransitionAnimation[1U] = 1U;
  c20_get_ENGINE_CTRL(chartInstance);
  c20_get_ENGINE_CTRL(chartInstance);
  c20_out = covrtTransitionDecUpdateFcn(chartInstance->c20_covrtInstance, 5U, 3U,
    0U, covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U, 3U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c20_covrtInstance, 5U,
    3U, 0U, (real_T)*chartInstance->c20_ENGINE_CTRL_address, 0.0, 0, 0U,
    !*chartInstance->c20_ENGINE_CTRL_address) != 0U) != 0U);
  c20_guard1 = false;
  c20_guard2 = false;
  c20_guard3 = false;
  c20_guard4 = false;
  c20_guard5 = false;
  c20_guard6 = false;
  if (c20_out) {
    chartInstance->c20_JITTransitionAnimation[3U] = 1U;
    chartInstance->c20_JITTransitionAnimation[2U] = 1U;
    sECU_baseline_SLocalData.m_m_STEP_PID_LT_CTRL = 0.0;
    sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
      232U, 21, 3, 94U, (int32_T)AO_LT_CTRL_VALVE_SET, 0, 14)] =
      (*chartInstance->c20_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
      232U, 48, 5, 0U, (int32_T)DEF_AO_LT_VALVE_SET, 0, 4999)];
    c20_guard1 = true;
  } else {
    c20_get_ENGINE_CTRL(chartInstance);
    c20_get_ENGINE_CTRL(chartInstance);
    c20_b_out = covrtTransitionDecUpdateFcn(chartInstance->c20_covrtInstance, 5U,
      42U, 0U, covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U, 42U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c20_covrtInstance, 5U,
      42U, 0U, (real_T)*chartInstance->c20_ENGINE_CTRL_address, 1.0, 0, 0U,
      (int32_T)*chartInstance->c20_ENGINE_CTRL_address) != 0U) != 0U);
    if (c20_b_out) {
      chartInstance->c20_JITTransitionAnimation[42U] = 1U;
      c20_temp = covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U, 7U, 0,
        (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
      if (!c20_temp) {
        c20_temp = covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U, 7U,
          1, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c20_c_out = covrtTransitionDecUpdateFcn(chartInstance->c20_covrtInstance,
        5U, 7U, 0U, c20_temp != 0U);
      if (c20_c_out) {
        chartInstance->c20_JITTransitionAnimation[7U] = 1U;
        chartInstance->c20_JITTransitionAnimation[47U] = 1U;
        *chartInstance->c20_CASCADE_RESET = 1.0;
        covrtSigUpdateFcn(chartInstance->c20_covrtInstance, 654U,
                          *chartInstance->c20_CASCADE_RESET);
        sECU_baseline_SLocalData.m_m_XDEBUG[16] = 1.0;
        c20_d1 = (*chartInstance->c20_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 247U, 1, 5, 0U, (int32_T)DEF_PID_LT_CTRL, 0, 4999)];
        c20_f_out = covrtTransitionDecUpdateFcn(chartInstance->c20_covrtInstance,
          5U, 6U, 0U, covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U,
          6U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c20_covrtInstance, 5U, 6U, 0U, c20_d1, 0.0, -1, 0U,
           c20_d1 == 0.0) != 0U) != 0U);
        if (c20_f_out) {
          chartInstance->c20_JITTransitionAnimation[6U] = 1U;
          chartInstance->c20_JITTransitionAnimation[41U] = 1U;
          sECU_baseline_SLocalData.m_m_STEP_PID_LT_CTRL = 0.0;
          c20_d2 = (*chartInstance->c20_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 327U, 1, 5, 0U, (int32_T)EN_CASCADE_CTRL, 0, 4999)];
          c20_g_out = covrtTransitionDecUpdateFcn
            (chartInstance->c20_covrtInstance, 5U, 35U, 0U, covrtCondUpdateFcn
             (chartInstance->c20_covrtInstance, 5U, 35U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c20_covrtInstance, 5U,
               35U, 0U, c20_d2, 0.0, -1, 0U, c20_d2 == 0.0) != 0U) != 0U);
          if (c20_g_out) {
            chartInstance->c20_JITTransitionAnimation[35U] = 1U;
            chartInstance->c20_JITTransitionAnimation[34U] = 1U;
            sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
              (chartInstance->S, 325U, 1, 3, 94U, (int32_T)AO_LT_CTRL_VALVE_SET,
               0, 14)] = (*chartInstance->c20_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 325U, 28, 5, 0U, (int32_T)DEF_AO_LT_VALVE_SET,
               0, 4999)];
            chartInstance->c20_JITTransitionAnimation[37U] = 1U;
            c20_guard6 = true;
          } else {
            c20_d3 = (*chartInstance->c20_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 330U, 1, 5, 0U, (int32_T)EN_CASCADE_CTRL, 0,
               4999)];
            c20_h_out = covrtTransitionDecUpdateFcn
              (chartInstance->c20_covrtInstance, 5U, 36U, 0U, covrtCondUpdateFcn
               (chartInstance->c20_covrtInstance, 5U, 36U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c20_covrtInstance, 5U,
                 36U, 0U, c20_d3, 1.0, -1, 0U, c20_d3 == 1.0) != 0U) != 0U);
            if (c20_h_out) {
              chartInstance->c20_JITTransitionAnimation[36U] = 1U;
              chartInstance->c20_JITTransitionAnimation[38U] = 1U;
              sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
                (chartInstance->S, 333U, 1, 3, 94U, (int32_T)
                 AO_LT_CTRL_VALVE_SET, 0, 14)] = *chartInstance->c20_pid2_out;
              c20_guard6 = true;
            } else {
              c20_guard5 = true;
            }
          }
        } else {
          c20_guard5 = true;
        }
      } else {
        c20_guard3 = true;
      }
    }
  }

  if (c20_guard6) {
    chartInstance->c20_JITTransitionAnimation[13U] = 1U;
    c20_guard4 = true;
  }

  if (c20_guard5) {
    c20_d = (*chartInstance->c20_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 338U, 1, 5, 0U, (int32_T)DEF_PID_LT_CTRL, 0, 4999)];
    c20_d_out = covrtTransitionDecUpdateFcn(chartInstance->c20_covrtInstance, 5U,
      39U, 0U, covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U, 39U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c20_covrtInstance, 5U,
      39U, 0U, c20_d, 1.0, -1, 0U, c20_d == 1.0) != 0U) != 0U);
    if (c20_d_out) {
      chartInstance->c20_JITTransitionAnimation[39U] = 1U;
      chartInstance->c20_JITTransitionAnimation[40U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP_PID_LT_CTRL = 1.0;
      c20_guard4 = true;
    } else {
      c20_guard3 = true;
    }
  }

  if (c20_guard4) {
    chartInstance->c20_JITTransitionAnimation[12U] = 1U;
    c20_guard2 = true;
  }

  if (c20_guard3) {
    c20_b_temp = covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U, 44U, 0,
      (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
    if (!c20_b_temp) {
      c20_b_temp = covrtCondUpdateFcn(chartInstance->c20_covrtInstance, 5U, 44U,
        1, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
    }

    c20_e_out = covrtTransitionDecUpdateFcn(chartInstance->c20_covrtInstance, 5U,
      44U, 0U, (!c20_b_temp) != 0U);
    if (c20_e_out) {
      chartInstance->c20_JITTransitionAnimation[44U] = 1U;
      chartInstance->c20_JITTransitionAnimation[46U] = 1U;
      *chartInstance->c20_CASCADE_RESET = 0.0;
      covrtSigUpdateFcn(chartInstance->c20_covrtInstance, 654U,
                        *chartInstance->c20_CASCADE_RESET);
      sECU_baseline_SLocalData.m_m_XDEBUG[16] = 0.0;
      chartInstance->c20_JITTransitionAnimation[45U] = 1U;
      sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
        372U, 1, 3, 94U, (int32_T)AO_LT_CTRL_VALVE_SET, 0, 14)] =
        (*chartInstance->c20_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
        372U, 28, 5, 0U, (int32_T)DEF_AO_LT_VALVE_SET, 0, 4999)];
      c20_guard2 = true;
    }
  }

  if (c20_guard2) {
    chartInstance->c20_JITTransitionAnimation[43U] = 1U;
    c20_guard1 = true;
  }

  if (c20_guard1) {
    chartInstance->c20_JITTransitionAnimation[0U] = 1U;
    chartInstance->c20_is_LT_PRO = c20_IN_NO_ACTIVE_CHILD;
    chartInstance->c20_is_LT_PRO = c20_IN_LT;
    *chartInstance->c20_CA_TEMP =
      sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
      227U, 15, 3, 64U, (int32_T)AI_CA_TEMP_ENG, 0, 119)];
    covrtSigUpdateFcn(chartInstance->c20_covrtInstance, 652U,
                      *chartInstance->c20_CA_TEMP);
    *chartInstance->c20_LT_IN_TEMP =
      sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
      227U, 49, 3, 64U, (int32_T)AI_LT_TEMP_CAC_IN, 0, 119)];
    covrtSigUpdateFcn(chartInstance->c20_covrtInstance, 653U,
                      *chartInstance->c20_LT_IN_TEMP);
  }
}

const mxArray *sf_c20_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c20_nameCaptureInfo = NULL;
  c20_nameCaptureInfo = NULL;
  sf_mex_assign(&c20_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c20_nameCaptureInfo;
}

static real_T c20_emlrt_marshallIn(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c20_b_CASCADE_RESET, const char_T
  *c20_identifier)
{
  emlrtMsgIdentifier c20_thisId;
  real_T c20_y;
  c20_thisId.fIdentifier = (const char_T *)c20_identifier;
  c20_thisId.fParent = NULL;
  c20_thisId.bParentIsCell = false;
  c20_y = c20_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c20_b_CASCADE_RESET),
    &c20_thisId);
  sf_mex_destroy(&c20_b_CASCADE_RESET);
  return c20_y;
}

static real_T c20_b_emlrt_marshallIn(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c20_u, const emlrtMsgIdentifier *c20_parentId)
{
  real_T c20_d;
  real_T c20_y;
  (void)chartInstance;
  sf_mex_import(c20_parentId, sf_mex_dup(c20_u), &c20_d, 1, 0, 0U, 0, 0U, 0);
  c20_y = c20_d;
  sf_mex_destroy(&c20_u);
  return c20_y;
}

static uint8_T c20_c_emlrt_marshallIn(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c20_b_is_active_c20_ECU_baseline_S, const
  char_T *c20_identifier)
{
  emlrtMsgIdentifier c20_thisId;
  uint8_T c20_y;
  c20_thisId.fIdentifier = (const char_T *)c20_identifier;
  c20_thisId.fParent = NULL;
  c20_thisId.bParentIsCell = false;
  c20_y = c20_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c20_b_is_active_c20_ECU_baseline_S), &c20_thisId);
  sf_mex_destroy(&c20_b_is_active_c20_ECU_baseline_S);
  return c20_y;
}

static uint8_T c20_d_emlrt_marshallIn(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c20_u, const emlrtMsgIdentifier *c20_parentId)
{
  uint8_T c20_b_u;
  uint8_T c20_y;
  (void)chartInstance;
  sf_mex_import(c20_parentId, sf_mex_dup(c20_u), &c20_b_u, 1, 3, 0U, 0, 0U, 0);
  c20_y = c20_b_u;
  sf_mex_destroy(&c20_u);
  return c20_y;
}

static uint32_T c20_e_emlrt_marshallIn(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c20_b_is_PID_LT_PRO, const char_T
  *c20_identifier)
{
  emlrtMsgIdentifier c20_thisId;
  uint32_T c20_y;
  c20_thisId.fIdentifier = (const char_T *)c20_identifier;
  c20_thisId.fParent = NULL;
  c20_thisId.bParentIsCell = false;
  c20_y = c20_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c20_b_is_PID_LT_PRO),
    &c20_thisId);
  sf_mex_destroy(&c20_b_is_PID_LT_PRO);
  return c20_y;
}

static uint32_T c20_f_emlrt_marshallIn(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c20_u, const emlrtMsgIdentifier *c20_parentId)
{
  uint32_T c20_b_u;
  uint32_T c20_y;
  (void)chartInstance;
  sf_mex_import(c20_parentId, sf_mex_dup(c20_u), &c20_b_u, 1, 7, 0U, 0, 0U, 0);
  c20_y = c20_b_u;
  sf_mex_destroy(&c20_u);
  return c20_y;
}

static const mxArray *c20_g_emlrt_marshallIn(SFc20_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c20_b_setSimStateSideEffectsInfo, const char_T
  *c20_identifier)
{
  emlrtMsgIdentifier c20_thisId;
  const mxArray *c20_y = NULL;
  c20_y = NULL;
  c20_thisId.fIdentifier = (const char_T *)c20_identifier;
  c20_thisId.fParent = NULL;
  c20_thisId.bParentIsCell = false;
  sf_mex_assign(&c20_y, c20_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c20_b_setSimStateSideEffectsInfo), &c20_thisId), true);
  sf_mex_destroy(&c20_b_setSimStateSideEffectsInfo);
  return c20_y;
}

static const mxArray *c20_h_emlrt_marshallIn(SFc20_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c20_u, const emlrtMsgIdentifier *c20_parentId)
{
  const mxArray *c20_y = NULL;
  (void)chartInstance;
  (void)c20_parentId;
  c20_y = NULL;
  sf_mex_assign(&c20_y, sf_mex_duplicatearraysafe(&c20_u), true);
  sf_mex_destroy(&c20_u);
  return c20_y;
}

static void c20_slStringInitializeDynamicBuffers
  (SFc20_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c20_init_sf_message_store_memory(SFc20_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c20_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c20_inData)
{
  SFc20_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c20_mxArrayOutData;
  const mxArray *c20_y = NULL;
  real_T c20_u[5000];
  int32_T c20_i;
  chartInstance = (SFc20_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c20_mxArrayOutData = NULL;
  c20_mxArrayOutData = NULL;
  for (c20_i = 0; c20_i < 5000; c20_i++) {
    c20_u[c20_i] = (*(real_T (*)[5000])c20_inData)[c20_i];
  }

  c20_y = NULL;
  sf_mex_assign(&c20_y, sf_mex_create("y", c20_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c20_mxArrayOutData, c20_y, false);
  return c20_mxArrayOutData;
}

static void c20_i_emlrt_marshallIn(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c20_u, const emlrtMsgIdentifier *c20_parentId,
  real_T c20_y[5000])
{
  real_T c20_dv[5000];
  int32_T c20_i;
  (void)chartInstance;
  sf_mex_import(c20_parentId, sf_mex_dup(c20_u), c20_dv, 1, 0, 0U, 1, 0U, 1,
                5000);
  for (c20_i = 0; c20_i < 5000; c20_i++) {
    c20_y[c20_i] = c20_dv[c20_i];
  }

  sf_mex_destroy(&c20_u);
}

static void c20_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c20_mxArrayInData, const char_T *c20_varName, void *c20_outData)
{
  SFc20_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c20_thisId;
  const mxArray *c20_b_CPARA;
  real_T c20_y[5000];
  int32_T c20_i;
  const char_T *c20_identifier;
  chartInstance = (SFc20_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c20_b_CPARA = sf_mex_dup(c20_mxArrayInData);
  c20_identifier = c20_varName;
  c20_thisId.fIdentifier = (const char_T *)c20_identifier;
  c20_thisId.fParent = NULL;
  c20_thisId.bParentIsCell = false;
  c20_i_emlrt_marshallIn(chartInstance, sf_mex_dup(c20_b_CPARA), &c20_thisId,
    c20_y);
  sf_mex_destroy(&c20_b_CPARA);
  for (c20_i = 0; c20_i < 5000; c20_i++) {
    (*(real_T (*)[5000])c20_outData)[c20_i] = c20_y[c20_i];
  }

  sf_mex_destroy(&c20_mxArrayInData);
}

static const mxArray *c20_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c20_inData)
{
  SFc20_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c20_mxArrayOutData;
  const mxArray *c20_y = NULL;
  real_T c20_u;
  chartInstance = (SFc20_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c20_mxArrayOutData = NULL;
  c20_mxArrayOutData = NULL;
  c20_u = *(real_T *)c20_inData;
  c20_y = NULL;
  sf_mex_assign(&c20_y, sf_mex_create("y", &c20_u, 0, 0U, 0U, 0U, 0), false);
  sf_mex_assign(&c20_mxArrayOutData, c20_y, false);
  return c20_mxArrayOutData;
}

static void c20_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c20_mxArrayInData, const char_T *c20_varName, void *c20_outData)
{
  SFc20_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c20_thisId;
  const mxArray *c20_b_CASCADE_RESET;
  real_T c20_y;
  const char_T *c20_identifier;
  chartInstance = (SFc20_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c20_b_CASCADE_RESET = sf_mex_dup(c20_mxArrayInData);
  c20_identifier = c20_varName;
  c20_thisId.fIdentifier = (const char_T *)c20_identifier;
  c20_thisId.fParent = NULL;
  c20_thisId.bParentIsCell = false;
  c20_y = c20_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c20_b_CASCADE_RESET),
    &c20_thisId);
  sf_mex_destroy(&c20_b_CASCADE_RESET);
  *(real_T *)c20_outData = c20_y;
  sf_mex_destroy(&c20_mxArrayInData);
}

static void c20_chart_data_browse_helper(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c20_ssIdNumber, const mxArray **c20_mxData, uint8_T
  *c20_isValueTooBig)
{
  real_T c20_d;
  real_T c20_d1;
  real_T c20_d2;
  real_T c20_d3;
  real_T c20_d4;
  real_T c20_d5;
  *c20_mxData = NULL;
  *c20_mxData = NULL;
  *c20_isValueTooBig = 0U;
  switch (c20_ssIdNumber) {
   case 205U:
    sf_mex_assign(c20_mxData, sf_mex_create("mxData",
      chartInstance->c20_ENGINE_CTRL_address, 11, 0U, 0U, 0U, 0), false);
    break;

   case 317U:
    c20_d = *chartInstance->c20_CA_TEMP;
    sf_mex_assign(c20_mxData, sf_mex_create("mxData", &c20_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 318U:
    c20_d1 = *chartInstance->c20_pid2_out;
    sf_mex_assign(c20_mxData, sf_mex_create("mxData", &c20_d1, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 319U:
    c20_d2 = *chartInstance->c20_LT_IN_TEMP;
    sf_mex_assign(c20_mxData, sf_mex_create("mxData", &c20_d2, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 320U:
    c20_d3 = *chartInstance->c20_CASCADE_RESET;
    sf_mex_assign(c20_mxData, sf_mex_create("mxData", &c20_d3, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 340U:
    c20_d4 = *chartInstance->c20_OUT_CA_TEMP;
    sf_mex_assign(c20_mxData, sf_mex_create("mxData", &c20_d4, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 362U:
    c20_d5 = *chartInstance->c20_LT_CON_MIN;
    sf_mex_assign(c20_mxData, sf_mex_create("mxData", &c20_d5, 0, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void c20_get_ENGINE_CTRL(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c20_dsmdiag_ENGINE_CTRL) {
    ssReadFromDataStore_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  }
}

static void c20_set_ENGINE_CTRL_legacy(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c20_dsmdiag_ENGINE_CTRL) {
    ssWriteToDataStore_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  }
}

static void c20_set_ENGINE_CTRL(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c20_dsmdiag_ENGINE_CTRL) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  }
}

static void c20_get_ENGINE_CTRL_element(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c20_elementIndex)
{
  if (chartInstance->c20_dsmdiag_ENGINE_CTRL) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 0, "ENGINE_CTRL",
      c20_elementIndex);
  }
}

static void c20_set_ENGINE_CTRL_element(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c20_elementIndex)
{
  if (chartInstance->c20_dsmdiag_ENGINE_CTRL) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 0, "ENGINE_CTRL",
      c20_elementIndex);
  }
}

static void init_dsm_address_info(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "ENGINE_CTRL",
    (void **)&chartInstance->c20_ENGINE_CTRL_address);
}

static void init_simulink_io_address(SFc20_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c20_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 1))[0U];
  chartInstance->c20_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c20_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c20_CA_TEMP = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c20_pid2_out = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c20_LT_IN_TEMP = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 2);
  chartInstance->c20_CASCADE_RESET = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 3);
  chartInstance->c20_OUT_CA_TEMP = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 4);
  chartInstance->c20_LT_CON_MIN = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 5);
  chartInstance->c20_dsmdiag_ENGINE_CTRL = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  get_CPARA_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c20_CPARA);
  get_LT_Control_Valve_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c20_LT_Control_Valve);
  get_HT_Control_Valve_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c20_HT_Control_Valve);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c20_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2594487675U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(1407101372U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(2535638097U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(1810568331U);
}

mxArray *sf_c20_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c20_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("LT");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c20_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c20_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrtmMFOwjAYxztEAUWyGDAePBAPnhEv3twciywOWGCc68SZkCDgNogaDx49+gg+ko/AI/gIduu"
    "ErUHXuCU0xiZN8zX5uv363/ffVsApDYBaAfWXEgAbaMyingK4rfsxh/quP+L59Hy+jLrzMDbded"
    "vqKddoHBq3XmxM7pXhzchb/wQs1t9Ysj4XWD/nz+P2cRov3xHcfCGQn16Svx3I5/1YEjuSWJNhW"
    "+7Iur9PX/u1Mp53WyDzl/FkCJ6MxwN1uaGxwfE2pdJlk+BwY1WHUqsJG0pzwbFyng87Do/SxNKw"
    "wyNMqHi2CB43bnWRQOICKBmeshAvH19fi+DZJ3jcuG9Do+f0pybsVStQlrrwyrDNQX9owg4zfOW"
    "Bl1+P4CsSfMUQn6bUIHoatXaLGa5nOq49gmsvxIWY6uiZ1NsqPFMvmOAaj6nqiye4+BBX3dOKCZ"
    "7XuwR4VIZ4rITqCWl03u4yU0+zRyquEsFVCnFJog4bouYbRTJcB4n432++8xBXyPiY4KH0hxzBk"
    "8M89bmJs8JzSecPeYInH9Ln7IIZHkq/+0YflTl9fL+LUT9zo2OCB9gJ8KCPBVZ4fN+O4ikQPAXM"
    "EzLsZHgOY+pTo3oP7RA8buyYt+ORZQyk0WTomBbsVwN1xP18jsER5xhrgTo1HTCyQc8J/i9UIu4"
    "vFbq/FDCnMfeVfxJWe17CkK5HCx2yjOgqROxLitgXfv4/PRDwePev75e+x39I35mF9dXs2Pp+Au"
    "eb338="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c20_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sASk29An79LkEq6VjgLc5mB";
}

static void sf_opaque_initialize_c20_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c20_ECU_baseline_S((SFc20_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c20_ECU_baseline_S((SFc20_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c20_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c20_ECU_baseline_S((SFc20_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c20_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c20_ECU_baseline_S((SFc20_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c20_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c20_ECU_baseline_S((SFc20_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c20_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c20_ECU_baseline_S((SFc20_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c20_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c20_ECU_baseline_S((SFc20_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c20_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc20_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c20_ECU_baseline_S
      ((SFc20_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c20_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c20_ECU_baseline_S((SFc20_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c20_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c20_ECU_baseline_S((SFc20_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc20_ECU_baseline_S((SFc20_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c20_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c20_ECU_baseline_S((SFc20_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc20_ECU_baseline_S((SFc20_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c20_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [61] = {
    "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",
    "Z/+UO/9o4uqnjUW2TNnjp9pux3i9/8Bftz0mA==",
    ""
  };

  static char newstr [4465] = "";
  newstr[0] = '\0';
  for (i = 0; i < 61; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c20_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c20_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(2764952757U));
  ssSetChecksum1(S,(3094174193U));
  ssSetChecksum2(S,(2846209250U));
  ssSetChecksum3(S,(1514632866U));
}

static void mdlRTW_c20_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c20_ECU_baseline_S(SimStruct *S)
{
  SFc20_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc20_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc20_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc20_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c20_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c20_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c20_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c20_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c20_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c20_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c20_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c20_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c20_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c20_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c20_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c20_ECU_baseline_S;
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
    chartInstance->c20_JITStateAnimation,
    chartInstance->c20_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c20_ECU_baseline_S(chartInstance);
}

void c20_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c20_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c20_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c20_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c20_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

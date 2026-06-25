/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c12_ECU_baseline_S.h"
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
#define c12_IN_CKECK                   (1U)
#define c12_IN_DELAY_SET               (2U)
#define c12_IN_INIT                    (3U)
#define c12_IN_ACTION_1                (1U)
#define c12_IN_DELAY                   (2U)
#define c12_IN_READY                   (3U)
#define c12_IN_DELAY_SET1              (2U)
#define c12_b_IN_INIT                  (2U)
#define c12_IN_DLEAY                   (2U)
#define c12_b_IN_DELAY                 (1U)
#define c12_b_IN_READY                 (2U)
#define CALL_EVENT                     (-1)
#define c12_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c12_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c12_ECU_baseline_S(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c12_ECU_baseline_S
  (SFc12_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c12_ECU_baseline_S(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c12_ECU_baseline_S(SFc12_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c12_ECU_baseline_S
  (SFc12_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c12_ECU_baseline_S
  (SFc12_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c12_ECU_baseline_S(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c12_ECU_baseline_S(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c12_set_sim_state_side_effects_c12_ECU_baseline_S
  (SFc12_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c12_ECU_baseline_S(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c12_ECU_baseline_S(SFc12_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c12_update_jit_animation_c12_ECU_baseline_S
  (SFc12_ECU_baseline_SInstanceStruct *chartInstance);
static void c12_do_animation_call_c12_ECU_baseline_S
  (SFc12_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c12_ECU_baseline_S
  (SFc12_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c12_ECU_baseline_S(SFc12_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c12_st);
static void c12_initialize_debuginfo_c12_ECU_baseline_S
  (SFc12_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc12_ECU_baseline_S(SFc12_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c12_enter_internal_c12_ECU_baseline_S
  (SFc12_ECU_baseline_SInstanceStruct *chartInstance);
static void c12_CA_TEMP_ENG_GRU(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c12_CA_TEMP_ENG_H1(SFc12_ECU_baseline_SInstanceStruct *chartInstance);
static void c12_CA_TEMP_ENG_H2(SFc12_ECU_baseline_SInstanceStruct *chartInstance);
static void c12_CA_TEMP_ENG_H3(SFc12_ECU_baseline_SInstanceStruct *chartInstance);
static void c12_CA_TEMP_ENG_H4(SFc12_ECU_baseline_SInstanceStruct *chartInstance);
static void c12_WG_VALVE_POSITION_GRU(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c12_enter_atomic_INIT(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c12_WG_VALVE_SET_D1(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c12_CHARGE_AIR_PR_GRU(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c12_CHARGE_AIR_PR_H1(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c12_CHARGE_AIR_PR_H2(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c12_CHARGE_AIR_PR_D1(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c12_CHARGE_AIR_PR_D2(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c12_CHARGE_AIR_PR_D3(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c12_WG_VALVE_SET_GRU(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c12_ABP_VALVE_SET_GRU(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c12_AIR_TEMP_GRU1(SFc12_ECU_baseline_SInstanceStruct *chartInstance);
static void c12_AIR_TEMP_SF(SFc12_ECU_baseline_SInstanceStruct *chartInstance);
static void c12_broadcast_Timer_c12_ECU_baseline_S
  (SFc12_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *c12_emlrt_marshallOut(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance, const uint32_T c12_u);
static void c12_emlrt_marshallIn(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c12_u);
static real_T c12_b_emlrt_marshallIn(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c12_b_MAX_AI_WG_POSITION_SET, const char_T
  *c12_identifier);
static real_T c12_c_emlrt_marshallIn(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c12_u, const emlrtMsgIdentifier *c12_parentId);
static uint8_T c12_d_emlrt_marshallIn(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c12_b_is_active_c12_ECU_baseline_S, const
  char_T *c12_identifier);
static uint8_T c12_e_emlrt_marshallIn(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c12_u, const emlrtMsgIdentifier *c12_parentId);
static uint32_T c12_f_emlrt_marshallIn(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c12_b_is_EXH_WG_VALVE_POSITION_SF, const char_T
  *c12_identifier);
static uint32_T c12_g_emlrt_marshallIn(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c12_u, const emlrtMsgIdentifier *c12_parentId);
static const mxArray *c12_h_emlrt_marshallIn(SFc12_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c12_b_setSimStateSideEffectsInfo, const char_T
  *c12_identifier);
static const mxArray *c12_i_emlrt_marshallIn(SFc12_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c12_u, const emlrtMsgIdentifier *c12_parentId);
static void c12_slStringInitializeDynamicBuffers
  (SFc12_ECU_baseline_SInstanceStruct *chartInstance);
static void c12_init_sf_message_store_memory(SFc12_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c12_sf_marshallOut_matrix100_real_T(void
  *chartInstanceVoid, void *c12_inData);
static void c12_j_emlrt_marshallIn(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c12_u, const emlrtMsgIdentifier *c12_parentId,
  real_T c12_y[100]);
static void c12_sf_marshallIn_matrix100_real_T(void *chartInstanceVoid, const
  mxArray *c12_mxArrayInData, const char_T *c12_varName, void *c12_outData);
static const mxArray *c12_sf_marshallOut_matrix600_boolean_T(void
  *chartInstanceVoid, void *c12_inData);
static void c12_k_emlrt_marshallIn(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c12_u, const emlrtMsgIdentifier *c12_parentId,
  boolean_T c12_y[600]);
static void c12_sf_marshallIn_matrix600_boolean_T(void *chartInstanceVoid, const
  mxArray *c12_mxArrayInData, const char_T *c12_varName, void *c12_outData);
static const mxArray *c12_sf_marshallOut_matrix600_real_T(void
  *chartInstanceVoid, void *c12_inData);
static void c12_l_emlrt_marshallIn(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c12_u, const emlrtMsgIdentifier *c12_parentId,
  real_T c12_y[600]);
static void c12_sf_marshallIn_matrix600_real_T(void *chartInstanceVoid, const
  mxArray *c12_mxArrayInData, const char_T *c12_varName, void *c12_outData);
static const mxArray *c12_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c12_inData);
static void c12_m_emlrt_marshallIn(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c12_u, const emlrtMsgIdentifier *c12_parentId,
  real_T c12_y[5000]);
static void c12_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c12_mxArrayInData, const char_T *c12_varName, void *c12_outData);
static const mxArray *c12_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c12_inData);
static void c12_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c12_mxArrayInData, const char_T *c12_varName, void *c12_outData);
static void c12_chart_data_browse_helper(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c12_ssIdNumber, const mxArray **c12_mxData, uint8_T
  *c12_isValueTooBig);
static uint32_T c12__u32_d_(SFc12_ECU_baseline_SInstanceStruct *chartInstance,
  real_T c12_b, int32_T c12_EMLOvCount_src_loc, uint32_T c12_ssid_src_loc,
  int32_T c12_offset_src_loc, int32_T c12_length_src_loc);
static void init_dsm_address_info(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c12_ECU_baseline_S(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c12_doSetSimStateSideEffects = 0U;
  chartInstance->c12_setSimStateSideEffectsInfo = NULL;
  chartInstance->c12_is_active_ABP_VALVE_SET_GRU = 0U;
  chartInstance->c12_is_active_WG_VALVE_SET_A_SF = 0U;
  chartInstance->c12_is_WG_VALVE_SET_A_SF = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_p_is_active_PRO = 0U;
  chartInstance->c12_f_is_PRO = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_temporalCounter_i6 = 0U;
  chartInstance->c12_temporalCounter_i6 = 0U;
  chartInstance->c12_is_active_WG_VALVE_SET_B_SF = 0U;
  chartInstance->c12_is_WG_VALVE_SET_B_SF = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_o_is_active_PRO = 0U;
  chartInstance->c12_g_is_PRO = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_temporalCounter_i7 = 0U;
  chartInstance->c12_temporalCounter_i7 = 0U;
  chartInstance->c12_is_active_AFTER_GAS_INJECTION_PRO = 0U;
  chartInstance->c12_is_AFTER_GAS_INJECTION_PRO = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_t_is_active_PRO = 0U;
  chartInstance->c12_s_is_PRO = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_temporalCounter_i19 = 0U;
  chartInstance->c12_is_active_AIR_TEMP_GRU1 = 0U;
  chartInstance->c12_is_active_AIR_TEMP_H1 = 0U;
  chartInstance->c12_is_AIR_TEMP_H1 = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_r_is_active_PRO = 0U;
  chartInstance->c12_i_is_PRO = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_temporalCounter_i9 = 0U;
  chartInstance->c12_temporalCounter_i9 = 0U;
  chartInstance->c12_is_active_AIR_TEMP_SF = 0U;
  chartInstance->c12_is_AIR_TEMP_SF = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_q_is_active_PRO = 0U;
  chartInstance->c12_h_is_PRO = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_temporalCounter_i8 = 0U;
  chartInstance->c12_temporalCounter_i8 = 0U;
  chartInstance->c12_is_active_CA_TEMP_ENG_GRU = 0U;
  chartInstance->c12_is_active_CA_TEMP_ENG_H1 = 0U;
  chartInstance->c12_is_CA_TEMP_ENG_H1 = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_b_is_active_PRO = 0U;
  chartInstance->c12_b_is_PRO = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_temporalCounter_i2 = 0U;
  chartInstance->c12_temporalCounter_i2 = 0U;
  chartInstance->c12_is_active_CA_TEMP_ENG_H2 = 0U;
  chartInstance->c12_is_CA_TEMP_ENG_H2 = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_c_is_active_PRO = 0U;
  chartInstance->c12_c_is_PRO = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_temporalCounter_i3 = 0U;
  chartInstance->c12_temporalCounter_i3 = 0U;
  chartInstance->c12_is_active_CA_TEMP_ENG_H3 = 0U;
  chartInstance->c12_is_CA_TEMP_ENG_H3 = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_d_is_active_PRO = 0U;
  chartInstance->c12_d_is_PRO = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_temporalCounter_i4 = 0U;
  chartInstance->c12_temporalCounter_i4 = 0U;
  chartInstance->c12_is_active_CA_TEMP_ENG_H4 = 0U;
  chartInstance->c12_is_CA_TEMP_ENG_H4 = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_e_is_active_PRO = 0U;
  chartInstance->c12_e_is_PRO = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_temporalCounter_i5 = 0U;
  chartInstance->c12_temporalCounter_i5 = 0U;
  chartInstance->c12_is_active_CA_TEMP_ENG_SF = 0U;
  chartInstance->c12_is_CA_TEMP_ENG_SF = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_is_active_PRO = 0U;
  chartInstance->c12_is_PRO = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_temporalCounter_i1 = 0U;
  chartInstance->c12_temporalCounter_i1 = 0U;
  chartInstance->c12_is_active_CHARGE_AIR_PR_GRU = 0U;
  chartInstance->c12_is_active_CHARGE_AIR_PR_1_SF = 0U;
  chartInstance->c12_is_CHARGE_AIR_PR_1_SF = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_h_is_active_PRO = 0U;
  chartInstance->c12_j_is_PRO = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_temporalCounter_i10 = 0U;
  chartInstance->c12_temporalCounter_i10 = 0U;
  chartInstance->c12_is_active_CHARGE_AIR_PR_D1 = 0U;
  chartInstance->c12_is_CHARGE_AIR_PR_D1 = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_k_is_active_PRO = 0U;
  chartInstance->c12_m_is_PRO = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_temporalCounter_i13 = 0U;
  chartInstance->c12_temporalCounter_i13 = 0U;
  chartInstance->c12_is_active_CHARGE_AIR_PR_D2 = 0U;
  chartInstance->c12_is_CHARGE_AIR_PR_D2 = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_l_is_active_PRO = 0U;
  chartInstance->c12_n_is_PRO = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_temporalCounter_i14 = 0U;
  chartInstance->c12_temporalCounter_i14 = 0U;
  chartInstance->c12_is_active_CHARGE_AIR_PR_D3 = 0U;
  chartInstance->c12_is_CHARGE_AIR_PR_D3 = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_m_is_active_PRO = 0U;
  chartInstance->c12_o_is_PRO = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_temporalCounter_i15 = 0U;
  chartInstance->c12_temporalCounter_i15 = 0U;
  chartInstance->c12_is_active_CHARGE_AIR_PR_H1 = 0U;
  chartInstance->c12_is_CHARGE_AIR_PR_H1 = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_i_is_active_PRO = 0U;
  chartInstance->c12_k_is_PRO = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_temporalCounter_i11 = 0U;
  chartInstance->c12_temporalCounter_i11 = 0U;
  chartInstance->c12_is_active_CHARGE_AIR_PR_H2 = 0U;
  chartInstance->c12_is_CHARGE_AIR_PR_H2 = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_j_is_active_PRO = 0U;
  chartInstance->c12_l_is_PRO = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_temporalCounter_i12 = 0U;
  chartInstance->c12_temporalCounter_i12 = 0U;
  chartInstance->c12_is_active_DEAY_PT87_PT21_PRO = 0U;
  chartInstance->c12_is_DEAY_PT87_PT21_PRO = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_s_is_active_PRO = 0U;
  chartInstance->c12_t_is_PRO = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_temporalCounter_i20 = 0U;
  chartInstance->c12_temporalCounter_i20 = 0U;
  chartInstance->c12_is_active_WG_VALVE_POSITION_GRU = 0U;
  chartInstance->c12_is_active_EXH_WG_VALVE_POSITION_SF = 0U;
  chartInstance->c12_is_EXH_WG_VALVE_POSITION_SF = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_f_is_active_PRO = 0U;
  chartInstance->c12_q_is_PRO = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_temporalCounter_i17 = 0U;
  chartInstance->c12_temporalCounter_i17 = 0U;
  chartInstance->c12_is_active_WG_VALVE_SET_D1 = 0U;
  chartInstance->c12_is_WG_VALVE_SET_D1 = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_g_is_active_PRO = 0U;
  chartInstance->c12_r_is_PRO = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_temporalCounter_i18 = 0U;
  chartInstance->c12_temporalCounter_i18 = 0U;
  chartInstance->c12_is_active_WG_VALVE_SET_GRU = 0U;
  chartInstance->c12_is_active_WG_VALVE_SET_SF = 0U;
  chartInstance->c12_is_WG_VALVE_SET_SF = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_n_is_active_PRO = 0U;
  chartInstance->c12_p_is_PRO = c12_IN_NO_ACTIVE_CHILD;
  chartInstance->c12_temporalCounter_i16 = 0U;
  chartInstance->c12_temporalCounter_i16 = 0U;
  chartInstance->c12_is_active_c12_ECU_baseline_S = 0U;
  chartInstance->c12_MIN_AI_WG_POSITION_SET = 0.0;
  chartInstance->c12_MAX_AI_WG_POSITION_SET = 0.0;
  chartInstance->c12_PAST_LOAD = 0.0;
  covrtSigUpdateFcn(chartInstance->c12_covrtInstance, 651U,
                    chartInstance->c12_MIN_AI_WG_POSITION_SET);
  covrtSigUpdateFcn(chartInstance->c12_covrtInstance, 650U,
                    chartInstance->c12_MAX_AI_WG_POSITION_SET);
  covrtSigUpdateFcn(chartInstance->c12_covrtInstance, 652U,
                    chartInstance->c12_PAST_LOAD);
  c12_initialize_debuginfo_c12_ECU_baseline_S(chartInstance);
}

static void initialize_params_c12_ECU_baseline_S
  (SFc12_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c12_ECU_baseline_S(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c12_ECU_baseline_S(SFc12_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c12_ECU_baseline_S
  (SFc12_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c12_td_postfixPredicateTree[18] = { 0, 1, 2, 3, -2, -3, 4,
    -3, 5, -3, 6, -3, -1, -3, 7, 8, -3, -2 };

  static const int32_T c12_fd_postfixPredicateTree[16] = { 0, 1, 2, 3, -2, -3, 4,
    -3, 5, -3, -1, -3, 6, 7, -3, -2 };

  static const int32_T c12_vd_postfixPredicateTree[16] = { 0, 1, 2, -2, -3, 3,
    -3, 4, -3, 5, -3, -1, 6, 7, -3, -2 };

  static const int32_T c12_be_postfixPredicateTree[14] = { 0, 1, 2, 3, -2, -3, 4,
    -3, 5, -3, 6, -3, -1, -3 };

  static const int32_T c12_hd_postfixPredicateTree[14] = { 0, 1, 2, -2, -3, 3,
    -3, 4, -3, -1, 5, 6, -3, -2 };

  static const int32_T c12_md_postfixPredicateTree[14] = { 0, 1, 2, 3, -2, -3, 4,
    -3, 5, -3, 6, -3, -1, -3 };

  static const int32_T c12_de_postfixPredicateTree[12] = { 0, 1, 2, -2, -3, 3,
    -3, 4, -3, 5, -3, -1 };

  static const int32_T c12_gb_postfixPredicateTree[12] = { 0, 1, 2, 3, -2, -3, 4,
    -3, 5, -3, -1, -3 };

  static const int32_T c12_k_postfixPredicateTree[12] = { 0, 1, 2, 3, -2, -3, 4,
    -3, 5, -3, -1, -3 };

  static const int32_T c12_od_postfixPredicateTree[12] = { 0, 1, 2, -2, -3, 3,
    -3, 4, -3, 5, -3, -1 };

  static const int32_T c12_r_postfixPredicateTree[12] = { 0, 1, 2, 3, -2, -3, 4,
    -3, 5, -3, -1, -3 };

  static const int32_T c12_xc_postfixPredicateTree[12] = { 0, 1, 2, 3, -2, -3, 4,
    -3, 5, -3, -1, -3 };

  static const int32_T c12_y_postfixPredicateTree[12] = { 0, 1, 2, 3, -2, -3, 4,
    -3, 5, -3, -1, -3 };

  static const int32_T c12_ee_postfixPredicateTree[11] = { 0, 1, 2, -2, -3, 3,
    -3, 4, -3, 5, -3 };

  static const int32_T c12_pd_postfixPredicateTree[11] = { 0, 1, 2, -2, -3, 3,
    -3, 4, -3, 5, -3 };

  static const int32_T c12_wd_postfixPredicateTree[11] = { 0, 1, 2, -2, -3, 3,
    -3, 4, -3, 5, -3 };

  static const int32_T c12_ad_postfixPredicateTree[10] = { 0, 1, 2, -2, -3, 3,
    -3, 4, -3, -1 };

  static const int32_T c12_bb_postfixPredicateTree[10] = { 0, 1, 2, -2, -3, 3,
    -3, 4, -3, -1 };

  static const int32_T c12_ib_postfixPredicateTree[10] = { 0, 1, 2, -2, -3, 3,
    -3, 4, -3, -1 };

  static const int32_T c12_m_postfixPredicateTree[10] = { 0, 1, 2, -2, -3, 3, -3,
    4, -3, -1 };

  static const int32_T c12_t_postfixPredicateTree[10] = { 0, 1, 2, -2, -3, 3, -3,
    4, -3, -1 };

  static const int32_T c12_bd_postfixPredicateTree[9] = { 0, 1, 2, -2, -3, 3, -3,
    4, -3 };

  static const int32_T c12_cb_postfixPredicateTree[9] = { 0, 1, 2, -2, -3, 3, -3,
    4, -3 };

  static const int32_T c12_id_postfixPredicateTree[9] = { 0, 1, 2, -2, -3, 3, -3,
    4, -3 };

  static const int32_T c12_jb_postfixPredicateTree[9] = { 0, 1, 2, -2, -3, 3, -3,
    4, -3 };

  static const int32_T c12_n_postfixPredicateTree[9] = { 0, 1, 2, -2, -3, 3, -3,
    4, -3 };

  static const int32_T c12_u_postfixPredicateTree[9] = { 0, 1, 2, -2, -3, 3, -3,
    4, -3 };

  static const int32_T c12_cc_postfixPredicateTree[8] = { 0, 1, 2, -2, 3, -2, -1,
    -3 };

  static const int32_T c12_d_postfixPredicateTree[8] = { 0, 1, 2, -2, 3, -2, -1,
    -3 };

  static const int32_T c12_pe_postfixPredicateTree[8] = { 0, 1, 2, -2, 3, -2, -1,
    -3 };

  static const int32_T c12_qc_postfixPredicateTree[8] = { 0, 1, 2, -2, 3, -2, -1,
    -3 };

  static const int32_T c12_we_postfixPredicateTree[8] = { 0, 1, 2, -3, 3, -3, -1,
    -3 };

  static const int32_T c12_ec_postfixPredicateTree[6] = { 0, 1, -2, 2, -2, -1 };

  static const int32_T c12_f_postfixPredicateTree[6] = { 0, 1, -2, 2, -2, -1 };

  static const int32_T c12_lc_postfixPredicateTree[6] = { 0, 1, -3, 2, -3, -1 };

  static const int32_T c12_rc_relationalopEps[6] = { 0, 0, -1, -1, -1, 0 };

  static const int32_T c12_rc_relationalopType[6] = { 0, 0, 0, 5, 0, 0 };

  static const int32_T c12_rc_relopTxtEndIdx[6] = { 39, 86, 186, 275, 307, 343 };

  static const int32_T c12_rc_relopTxtStartIdx[6] = { 1, 46, 150, 192, 282, 311
  };

  static const int32_T c12_re_postfixPredicateTree[6] = { 0, 1, -2, 2, -2, -1 };

  static const int32_T c12_sc_postfixPredicateTree[6] = { 0, 1, -2, 2, -2, -1 };

  static const int32_T c12_ye_postfixPredicateTree[6] = { 0, 1, -3, 2, -3, -1 };

  static const int32_T c12_af_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c12_fc_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c12_g_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c12_hc_relationalopEps[5] = { 0, 0, -1, -1, 0 };

  static const int32_T c12_hc_relationalopType[5] = { 0, 0, 5, 0, 0 };

  static const int32_T c12_hc_relopTxtEndIdx[5] = { 39, 86, 198, 230, 266 };

  static const int32_T c12_hc_relopTxtStartIdx[5] = { 1, 46, 150, 205, 234 };

  static const int32_T c12_jd_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c12_kd_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c12_mc_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c12_mc_relationalopEps[5] = { 0, 0, 0, -1, -1 };

  static const int32_T c12_mc_relationalopType[5] = { 0, 0, 0, 0, 5 };

  static const int32_T c12_mc_relopTxtEndIdx[5] = { 39, 86, 127, 189, 276 };

  static const int32_T c12_mc_relopTxtStartIdx[5] = { 1, 46, 105, 153, 195 };

  static const int32_T c12_qd_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c12_rd_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c12_sc_relationalopEps[5] = { 0, -1, -1, -1, 0 };

  static const int32_T c12_sc_relationalopType[5] = { 0, 0, 5, 0, 0 };

  static const int32_T c12_sc_relopTxtEndIdx[5] = { 44, 144, 227, 259, 295 };

  static const int32_T c12_sc_relopTxtStartIdx[5] = { 4, 108, 150, 234, 263 };

  static const int32_T c12_se_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c12_tc_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c12_wc_relationalopEps[5] = { 0, 0, 0, -1, -1 };

  static const int32_T c12_wc_relationalopType[5] = { 0, 0, 0, 0, 5 };

  static const int32_T c12_wc_relopTxtEndIdx[5] = { 39, 86, 128, 190, 273 };

  static const int32_T c12_wc_relopTxtStartIdx[5] = { 1, 46, 106, 154, 196 };

  static const int32_T c12_xd_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c12_yd_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c12_c_relationalopEps[4] = { 0, -1, -1, 0 };

  static const int32_T c12_c_relationalopType[4] = { 0, 5, 3, 0 };

  static const int32_T c12_c_relopTxtEndIdx[4] = { 37, 88, 138, 172 };

  static const int32_T c12_c_relopTxtStartIdx[4] = { 1, 45, 94, 145 };

  static const int32_T c12_cc_relationalopEps[4] = { 0, 0, 0, -1 };

  static const int32_T c12_cc_relationalopType[4] = { 0, 0, 0, 5 };

  static const int32_T c12_cc_relopTxtEndIdx[4] = { 37, 84, 129, 203 };

  static const int32_T c12_cc_relopTxtStartIdx[4] = { 1, 44, 103, 155 };

  static const int32_T c12_ff_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c12_h_relationalopEps[4] = { 0, 0, 0, -1 };

  static const int32_T c12_h_relationalopType[4] = { 0, 0, 0, 5 };

  static const int32_T c12_h_relopTxtEndIdx[4] = { 38, 79, 124, 198 };

  static const int32_T c12_h_relopTxtStartIdx[4] = { 1, 45, 98, 150 };

  static const int32_T c12_hd_relationalopEps[4] = { 0, -1, -1, 0 };

  static const int32_T c12_hd_relationalopType[4] = { 0, 5, 3, 0 };

  static const int32_T c12_hd_relopTxtEndIdx[4] = { 47, 110, 172, 216 };

  static const int32_T c12_hd_relopTxtStartIdx[4] = { 1, 55, 116, 179 };

  static const int32_T c12_ic_relationalopEps[4] = { 0, -1, -1, 0 };

  static const int32_T c12_ic_relationalopType[4] = { 0, 5, 0, 0 };

  static const int32_T c12_ic_relopTxtEndIdx[4] = { 44, 157, 189, 225 };

  static const int32_T c12_ic_relopTxtStartIdx[4] = { 4, 109, 164, 193 };

  static const int32_T c12_ie_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c12_jc_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c12_m_relationalopEps[4] = { 0, 0, 0, -1 };

  static const int32_T c12_m_relationalopType[4] = { 0, 0, 0, 5 };

  static const int32_T c12_m_relopTxtEndIdx[4] = { 37, 79, 126, 200 };

  static const int32_T c12_m_relopTxtStartIdx[4] = { 1, 45, 98, 152 };

  static const int32_T c12_mb_relationalopEps[4] = { 0, -1, -1, 0 };

  static const int32_T c12_mb_relationalopType[4] = { 0, 5, 3, 0 };

  static const int32_T c12_mb_relopTxtEndIdx[4] = { 34, 79, 123, 154 };

  static const int32_T c12_mb_relopTxtStartIdx[4] = { 1, 42, 85, 130 };

  static const int32_T c12_md_relationalopEps[4] = { 0, 0, 0, -1 };

  static const int32_T c12_md_relationalopType[4] = { 0, 0, 0, 5 };

  static const int32_T c12_md_relopTxtEndIdx[4] = { 37, 79, 127, 216 };

  static const int32_T c12_md_relopTxtStartIdx[4] = { 1, 44, 83, 133 };

  static const int32_T c12_nb_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c12_nc_relationalopEps[4] = { 0, 0, -1, -1 };

  static const int32_T c12_nc_relationalopType[4] = { 0, 0, 0, 5 };

  static const int32_T c12_nc_relopTxtEndIdx[4] = { 44, 85, 147, 230 };

  static const int32_T c12_nc_relopTxtStartIdx[4] = { 4, 63, 111, 153 };

  static const int32_T c12_oc_relationalopEps[4] = { 0, 0, -1, -1 };

  static const int32_T c12_oc_relationalopType[4] = { 0, 0, 0, 5 };

  static const int32_T c12_oc_relopTxtEndIdx[4] = { 43, 85, 147, 230 };

  static const int32_T c12_oc_relopTxtStartIdx[4] = { 3, 63, 111, 153 };

  static const int32_T c12_ub_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c12_wb_relationalopEps[4] = { 0, -1, -1, 0 };

  static const int32_T c12_wb_relationalopType[4] = { 0, 5, 3, 0 };

  static const int32_T c12_wb_relopTxtEndIdx[4] = { 41, 96, 150, 186 };

  static const int32_T c12_wb_relopTxtStartIdx[4] = { 1, 49, 102, 157 };

  static const int32_T c12_xc_relationalopEps[4] = { 0, 0, -1, -1 };

  static const int32_T c12_xc_relationalopType[4] = { 0, 0, 0, 5 };

  static const int32_T c12_xc_relopTxtEndIdx[4] = { 44, 86, 148, 231 };

  static const int32_T c12_xc_relopTxtStartIdx[4] = { 4, 64, 112, 154 };

  static const int32_T c12_yc_relationalopEps[4] = { 0, 0, -1, -1 };

  static const int32_T c12_yc_relationalopType[4] = { 0, 0, 0, 5 };

  static const int32_T c12_yc_relopTxtEndIdx[4] = { 43, 85, 147, 230 };

  static const int32_T c12_yc_relopTxtStartIdx[4] = { 3, 63, 111, 153 };

  static const int32_T c12_ab_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_ae_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_bc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_c_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_ce_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_d_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c12_d_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c12_d_relopTxtEndIdx[3] = { 48, 98, 132 };

  static const int32_T c12_d_relopTxtStartIdx[3] = { 5, 54, 105 };

  static const int32_T c12_dc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_dc_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c12_dc_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c12_dc_relopTxtEndIdx[3] = { 44, 89, 163 };

  static const int32_T c12_dc_relopTxtStartIdx[3] = { 4, 63, 115 };

  static const int32_T c12_df_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_e_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_e_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c12_e_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c12_e_relopTxtEndIdx[3] = { 47, 97, 131 };

  static const int32_T c12_e_relopTxtStartIdx[3] = { 4, 53, 104 };

  static const int32_T c12_ec_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c12_ec_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c12_ec_relopTxtEndIdx[3] = { 43, 88, 162 };

  static const int32_T c12_ec_relopTxtStartIdx[3] = { 3, 62, 114 };

  static const int32_T c12_ed_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_fb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_gd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_gf_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c12_hb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_he_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_hf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_i_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c12_i_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c12_i_relopTxtEndIdx[3] = { 38, 83, 157 };

  static const int32_T c12_i_relopTxtStartIdx[3] = { 4, 57, 109 };

  static const int32_T c12_ic_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_id_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c12_id_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c12_id_relopTxtEndIdx[3] = { 60, 122, 166 };

  static const int32_T c12_id_relopTxtStartIdx[3] = { 5, 66, 129 };

  static const int32_T c12_j_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_j_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c12_j_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c12_j_relopTxtEndIdx[3] = { 37, 82, 156 };

  static const int32_T c12_j_relopTxtStartIdx[3] = { 3, 56, 108 };

  static const int32_T c12_jd_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c12_jd_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c12_jd_relopTxtEndIdx[3] = { 59, 121, 165 };

  static const int32_T c12_jd_relopTxtStartIdx[3] = { 4, 65, 128 };

  static const int32_T c12_je_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_jf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_kc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_kc_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c12_kc_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c12_kc_relopTxtEndIdx[3] = { 34, 66, 108 };

  static const int32_T c12_kc_relopTxtStartIdx[3] = { 2, 40, 72 };

  static const int32_T c12_l_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_lc_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c12_lc_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c12_lc_relopTxtEndIdx[3] = { 34, 66, 108 };

  static const int32_T c12_lc_relopTxtStartIdx[3] = { 2, 40, 72 };

  static const int32_T c12_ld_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_mb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_n_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c12_n_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c12_n_relopTxtEndIdx[3] = { 38, 85, 159 };

  static const int32_T c12_n_relopTxtStartIdx[3] = { 4, 57, 111 };

  static const int32_T c12_nb_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c12_nb_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c12_nb_relopTxtEndIdx[3] = { 42, 86, 117 };

  static const int32_T c12_nb_relopTxtStartIdx[3] = { 5, 48, 93 };

  static const int32_T c12_nd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_nd_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c12_nd_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c12_nd_relopTxtEndIdx[3] = { 39, 87, 176 };

  static const int32_T c12_nd_relopTxtStartIdx[3] = { 4, 43, 93 };

  static const int32_T c12_o_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c12_o_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c12_o_relopTxtEndIdx[3] = { 37, 84, 158 };

  static const int32_T c12_o_relopTxtStartIdx[3] = { 3, 56, 110 };

  static const int32_T c12_ob_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_ob_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c12_ob_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c12_ob_relopTxtEndIdx[3] = { 41, 85, 116 };

  static const int32_T c12_ob_relopTxtStartIdx[3] = { 4, 47, 92 };

  static const int32_T c12_od_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c12_od_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c12_od_relopTxtEndIdx[3] = { 38, 86, 175 };

  static const int32_T c12_od_relopTxtStartIdx[3] = { 3, 42, 92 };

  static const int32_T c12_oe_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_pc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_pc_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c12_pc_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c12_pc_relopTxtEndIdx[3] = { 34, 66, 108 };

  static const int32_T c12_pc_relopTxtStartIdx[3] = { 2, 40, 72 };

  static const int32_T c12_q_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_qc_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c12_qc_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c12_qc_relopTxtEndIdx[3] = { 34, 66, 108 };

  static const int32_T c12_qc_relopTxtStartIdx[3] = { 2, 40, 72 };

  static const int32_T c12_qe_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_r_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c12_r_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c12_r_relopTxtEndIdx[3] = { 35, 76, 188 };

  static const int32_T c12_r_relopTxtStartIdx[3] = { 1, 42, 140 };

  static const int32_T c12_rc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_s_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_sb_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c12_sb_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c12_sb_relopTxtEndIdx[3] = { 35, 59, 107 };

  static const int32_T c12_sb_relopTxtStartIdx[3] = { 4, 40, 65 };

  static const int32_T c12_sd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_tb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_tb_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c12_tb_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c12_tb_relopTxtEndIdx[3] = { 33, 58, 106 };

  static const int32_T c12_tb_relopTxtStartIdx[3] = { 2, 39, 64 };

  static const int32_T c12_tc_relationalopEps[3] = { 0, -1, -1 };

  static const int32_T c12_tc_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c12_tc_relopTxtEndIdx[3] = { 43, 144, 227 };

  static const int32_T c12_tc_relopTxtStartIdx[3] = { 3, 108, 150 };

  static const int32_T c12_te_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_uc_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c12_uc_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c12_uc_relopTxtEndIdx[3] = { 34, 66, 108 };

  static const int32_T c12_uc_relopTxtStartIdx[3] = { 2, 40, 72 };

  static const int32_T c12_ud_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_ue_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c12_vb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_vc_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c12_vc_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c12_vc_relopTxtEndIdx[3] = { 34, 66, 108 };

  static const int32_T c12_vc_relopTxtStartIdx[3] = { 2, 40, 72 };

  static const int32_T c12_ve_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_w_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c12_w_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c12_w_relopTxtEndIdx[3] = { 37, 78, 190 };

  static const int32_T c12_w_relopTxtStartIdx[3] = { 1, 44, 142 };

  static const int32_T c12_wc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_x_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_xb_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c12_xb_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c12_xb_relopTxtEndIdx[3] = { 52, 106, 142 };

  static const int32_T c12_xb_relopTxtStartIdx[3] = { 5, 58, 113 };

  static const int32_T c12_xe_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_yb_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c12_yb_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c12_yb_relopTxtEndIdx[3] = { 51, 105, 141 };

  static const int32_T c12_yb_relopTxtStartIdx[3] = { 4, 57, 112 };

  static const int32_T c12_yc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c12_cb_relationalopEps[2] = { 0, 0 };

  static const int32_T c12_cb_relationalopType[2] = { 0, 0 };

  static const int32_T c12_cb_relopTxtEndIdx[2] = { 41, 75 };

  static const int32_T c12_cb_relopTxtStartIdx[2] = { 1, 47 };

  static const int32_T c12_cd_relationalopEps[2] = { 0, 0 };

  static const int32_T c12_cd_relationalopType[2] = { 0, 0 };

  static const int32_T c12_cd_relopTxtEndIdx[2] = { 38, 69 };

  static const int32_T c12_cd_relopTxtStartIdx[2] = { 1, 44 };

  static const int32_T c12_cf_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c12_hb_relationalopEps[2] = { 0, 0 };

  static const int32_T c12_hb_relationalopType[2] = { 0, 0 };

  static const int32_T c12_hb_relopTxtEndIdx[2] = { 41, 75 };

  static const int32_T c12_hb_relopTxtStartIdx[2] = { 1, 47 };

  static const int32_T c12_jc_relationalopEps[2] = { 0, -1 };

  static const int32_T c12_jc_relationalopType[2] = { 0, 5 };

  static const int32_T c12_jc_relopTxtEndIdx[2] = { 43, 156 };

  static const int32_T c12_jc_relopTxtStartIdx[2] = { 3, 108 };

  static const int32_T c12_kd_relationalopEps[2] = { 0, 0 };

  static const int32_T c12_kd_relationalopType[2] = { 0, 0 };

  static const int32_T c12_kd_relopTxtEndIdx[2] = { 32, 74 };

  static const int32_T c12_kd_relopTxtStartIdx[2] = { 2, 38 };

  static const int32_T c12_ke_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c12_ld_relationalopEps[2] = { 0, 0 };

  static const int32_T c12_ld_relationalopType[2] = { 0, 0 };

  static const int32_T c12_ld_relopTxtEndIdx[2] = { 32, 74 };

  static const int32_T c12_ld_relopTxtStartIdx[2] = { 2, 38 };

  static const int32_T c12_pb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c12_rb_relationalopEps[2] = { 0, -1 };

  static const int32_T c12_rb_relationalopType[2] = { 0, 5 };

  static const int32_T c12_rb_relopTxtEndIdx[2] = { 34, 83 };

  static const int32_T c12_rb_relopTxtStartIdx[2] = { 1, 41 };

  static const int32_T c12_s_relationalopEps[2] = { 0, -1 };

  static const int32_T c12_s_relationalopType[2] = { 0, 5 };

  static const int32_T c12_s_relopTxtEndIdx[2] = { 38, 150 };

  static const int32_T c12_s_relopTxtStartIdx[2] = { 4, 102 };

  static const int32_T c12_t_relationalopEps[2] = { 0, -1 };

  static const int32_T c12_t_relationalopType[2] = { 0, 5 };

  static const int32_T c12_t_relopTxtEndIdx[2] = { 37, 149 };

  static const int32_T c12_t_relopTxtStartIdx[2] = { 3, 101 };

  static const int32_T c12_wb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c12_x_relationalopEps[2] = { 0, -1 };

  static const int32_T c12_x_relationalopType[2] = { 0, 5 };

  static const int32_T c12_x_relopTxtEndIdx[2] = { 38, 150 };

  static const int32_T c12_x_relopTxtStartIdx[2] = { 4, 102 };

  static const int32_T c12_y_relationalopEps[2] = { 0, -1 };

  static const int32_T c12_y_relationalopType[2] = { 0, 5 };

  static const int32_T c12_y_relopTxtEndIdx[2] = { 37, 149 };

  static const int32_T c12_y_relopTxtStartIdx[2] = { 3, 101 };

  static const int32_T c12_ab_relationalopEps[1] = { 0 };

  static const int32_T c12_ab_relationalopType[1] = { 0 };

  static const int32_T c12_ab_relopTxtEndIdx[1] = { 35 };

  static const int32_T c12_ab_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_ac_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_ac_relationalopEps[1] = { 0 };

  static const int32_T c12_ac_relationalopType[1] = { 0 };

  static const int32_T c12_ac_relopTxtEndIdx[1] = { 33 };

  static const int32_T c12_ac_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_ad_relationalopEps[1] = { 0 };

  static const int32_T c12_ad_relationalopType[1] = { 0 };

  static const int32_T c12_ad_relopTxtEndIdx[1] = { 32 };

  static const int32_T c12_ad_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_b_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_b_relationalopEps[1] = { 0 };

  static const int32_T c12_b_relationalopType[1] = { 0 };

  static const int32_T c12_b_relopTxtEndIdx[1] = { 31 };

  static const int32_T c12_b_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_bb_relationalopEps[1] = { 0 };

  static const int32_T c12_bb_relationalopType[1] = { 0 };

  static const int32_T c12_bb_relopTxtEndIdx[1] = { 35 };

  static const int32_T c12_bb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_bc_relationalopEps[1] = { 0 };

  static const int32_T c12_bc_relationalopType[1] = { 0 };

  static const int32_T c12_bc_relopTxtEndIdx[1] = { 33 };

  static const int32_T c12_bc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_bd_relationalopEps[1] = { 0 };

  static const int32_T c12_bd_relationalopType[1] = { 0 };

  static const int32_T c12_bd_relopTxtEndIdx[1] = { 32 };

  static const int32_T c12_bd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_bf_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_cd_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_db_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_db_relationalopEps[1] = { 0 };

  static const int32_T c12_db_relationalopType[1] = { 0 };

  static const int32_T c12_db_relopTxtEndIdx[1] = { 31 };

  static const int32_T c12_db_relopTxtStartIdx[1] = { 3 };

  static const int32_T c12_dd_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_dd_relationalopEps[1] = { 0 };

  static const int32_T c12_dd_relationalopType[1] = { 0 };

  static const int32_T c12_dd_relopTxtEndIdx[1] = { 28 };

  static const int32_T c12_dd_relopTxtStartIdx[1] = { 3 };

  static const int32_T c12_eb_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_eb_relationalopEps[1] = { 0 };

  static const int32_T c12_eb_relationalopType[1] = { 0 };

  static const int32_T c12_eb_relopTxtEndIdx[1] = { 29 };

  static const int32_T c12_eb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_ed_relationalopEps[1] = { 0 };

  static const int32_T c12_ed_relationalopType[1] = { 0 };

  static const int32_T c12_ed_relopTxtEndIdx[1] = { 26 };

  static const int32_T c12_ed_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_ef_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_f_relationalopEps[1] = { 0 };

  static const int32_T c12_f_relationalopType[1] = { 0 };

  static const int32_T c12_f_relopTxtEndIdx[1] = { 31 };

  static const int32_T c12_f_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_fb_relationalopEps[1] = { 0 };

  static const int32_T c12_fb_relationalopType[1] = { 0 };

  static const int32_T c12_fb_relopTxtEndIdx[1] = { 35 };

  static const int32_T c12_fb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_fc_relationalopEps[1] = { 0 };

  static const int32_T c12_fc_relationalopType[1] = { 0 };

  static const int32_T c12_fc_relopTxtEndIdx[1] = { 33 };

  static const int32_T c12_fc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_fd_relationalopEps[1] = { 0 };

  static const int32_T c12_fd_relationalopType[1] = { 0 };

  static const int32_T c12_fd_relopTxtEndIdx[1] = { 41 };

  static const int32_T c12_fd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_fe_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_g_relationalopEps[1] = { 0 };

  static const int32_T c12_g_relationalopType[1] = { 0 };

  static const int32_T c12_g_relopTxtEndIdx[1] = { 31 };

  static const int32_T c12_g_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_gb_relationalopEps[1] = { 0 };

  static const int32_T c12_gb_relationalopType[1] = { 0 };

  static const int32_T c12_gb_relopTxtEndIdx[1] = { 35 };

  static const int32_T c12_gb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_gc_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_gc_relationalopEps[1] = { 0 };

  static const int32_T c12_gc_relationalopType[1] = { 0 };

  static const int32_T c12_gc_relopTxtEndIdx[1] = { 33 };

  static const int32_T c12_gc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_gd_relationalopEps[1] = { 0 };

  static const int32_T c12_gd_relationalopType[1] = { 0 };

  static const int32_T c12_gd_relopTxtEndIdx[1] = { 41 };

  static const int32_T c12_gd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_ge_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_h_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_hc_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_i_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_ib_relationalopEps[1] = { 0 };

  static const int32_T c12_ib_relationalopType[1] = { 0 };

  static const int32_T c12_ib_relopTxtEndIdx[1] = { 31 };

  static const int32_T c12_ib_relopTxtStartIdx[1] = { 3 };

  static const int32_T c12_if_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_jb_relationalopEps[1] = { 0 };

  static const int32_T c12_jb_relationalopType[1] = { 0 };

  static const int32_T c12_jb_relopTxtEndIdx[1] = { 29 };

  static const int32_T c12_jb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_k_relationalopEps[1] = { 0 };

  static const int32_T c12_k_relationalopType[1] = { 0 };

  static const int32_T c12_k_relopTxtEndIdx[1] = { 31 };

  static const int32_T c12_k_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_kb_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_kb_relationalopEps[1] = { 0 };

  static const int32_T c12_kb_relationalopType[1] = { 0 };

  static const int32_T c12_kb_relopTxtEndIdx[1] = { 28 };

  static const int32_T c12_kb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_l_relationalopEps[1] = { 0 };

  static const int32_T c12_l_relationalopType[1] = { 0 };

  static const int32_T c12_l_relopTxtEndIdx[1] = { 31 };

  static const int32_T c12_l_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_lb_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_lb_relationalopEps[1] = { 0 };

  static const int32_T c12_lb_relationalopType[1] = { 0 };

  static const int32_T c12_lb_relopTxtEndIdx[1] = { 28 };

  static const int32_T c12_lb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_le_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_me_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_nc_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_ne_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_o_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_oc_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_p_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_p_relationalopEps[1] = { 0 };

  static const int32_T c12_p_relationalopType[1] = { 0 };

  static const int32_T c12_p_relopTxtEndIdx[1] = { 31 };

  static const int32_T c12_p_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_pb_relationalopEps[1] = { 0 };

  static const int32_T c12_pb_relationalopType[1] = { 0 };

  static const int32_T c12_pb_relopTxtEndIdx[1] = { 28 };

  static const int32_T c12_pb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_pd_relationalopEps[1] = { 0 };

  static const int32_T c12_pd_relationalopType[1] = { 0 };

  static const int32_T c12_pd_relopTxtEndIdx[1] = { 28 };

  static const int32_T c12_pd_relopTxtStartIdx[1] = { 2 };

  static const int32_T c12_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_q_relationalopEps[1] = { 0 };

  static const int32_T c12_q_relationalopType[1] = { 0 };

  static const int32_T c12_q_relopTxtEndIdx[1] = { 31 };

  static const int32_T c12_q_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_qb_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_qb_relationalopEps[1] = { 0 };

  static const int32_T c12_qb_relationalopType[1] = { 0 };

  static const int32_T c12_qb_relopTxtEndIdx[1] = { 28 };

  static const int32_T c12_qb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_qd_relationalopEps[1] = { 0 };

  static const int32_T c12_qd_relationalopType[1] = { 0 };

  static const int32_T c12_qd_relopTxtEndIdx[1] = { 29 };

  static const int32_T c12_qd_relopTxtStartIdx[1] = { 3 };

  static const int32_T c12_rb_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_rd_relationalopEps[1] = { 0 };

  static const int32_T c12_rd_relationalopType[1] = { 0 };

  static const int32_T c12_rd_relopTxtEndIdx[1] = { 29 };

  static const int32_T c12_rd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_relationalopEps[1] = { 0 };

  static const int32_T c12_relationalopType[1] = { 0 };

  static const int32_T c12_relopTxtEndIdx[1] = { 31 };

  static const int32_T c12_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_sb_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_sd_relationalopEps[1] = { 0 };

  static const int32_T c12_sd_relationalopType[1] = { 4 };

  static const int32_T c12_sd_relopTxtEndIdx[1] = { 17 };

  static const int32_T c12_sd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_u_relationalopEps[1] = { 0 };

  static const int32_T c12_u_relationalopType[1] = { 0 };

  static const int32_T c12_u_relopTxtEndIdx[1] = { 31 };

  static const int32_T c12_u_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_ub_relationalopEps[1] = { 0 };

  static const int32_T c12_ub_relationalopType[1] = { 0 };

  static const int32_T c12_ub_relopTxtEndIdx[1] = { 35 };

  static const int32_T c12_ub_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_uc_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_v_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_v_relationalopEps[1] = { 0 };

  static const int32_T c12_v_relationalopType[1] = { 0 };

  static const int32_T c12_v_relopTxtEndIdx[1] = { 31 };

  static const int32_T c12_v_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_vb_relationalopEps[1] = { 0 };

  static const int32_T c12_vb_relationalopType[1] = { 0 };

  static const int32_T c12_vb_relopTxtEndIdx[1] = { 35 };

  static const int32_T c12_vb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c12_vc_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_w_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_xb_postfixPredicateTree[1] = { 0 };

  static const int32_T c12_yb_postfixPredicateTree[1] = { 0 };

  static const uint32_T c12_td_transitionTxtEndIdx[9] = { 39U, 86U, 106U, 124U,
    144U, 186U, 275U, 307U, 343U };

  static const uint32_T c12_td_transitionTxtStartIdx[9] = { 1U, 46U, 92U, 110U,
    130U, 150U, 192U, 282U, 311U };

  static const uint32_T c12_fd_transitionTxtEndIdx[8] = { 39U, 86U, 106U, 124U,
    144U, 198U, 230U, 266U };

  static const uint32_T c12_fd_transitionTxtStartIdx[8] = { 1U, 46U, 92U, 110U,
    130U, 150U, 205U, 234U };

  static const uint32_T c12_vd_transitionTxtEndIdx[8] = { 44U, 64U, 82U, 102U,
    144U, 227U, 259U, 295U };

  static const uint32_T c12_vd_transitionTxtStartIdx[8] = { 4U, 50U, 68U, 88U,
    108U, 150U, 234U, 263U };

  static const uint32_T c12_be_transitionTxtEndIdx[7] = { 39U, 86U, 102U, 128U,
    148U, 190U, 273U };

  static const uint32_T c12_be_transitionTxtStartIdx[7] = { 1U, 46U, 93U, 106U,
    134U, 154U, 196U };

  static const uint32_T c12_hd_transitionTxtEndIdx[7] = { 44U, 65U, 83U, 103U,
    157U, 189U, 225U };

  static const uint32_T c12_hd_transitionTxtStartIdx[7] = { 4U, 51U, 69U, 89U,
    109U, 164U, 193U };

  static const uint32_T c12_md_transitionTxtEndIdx[7] = { 39U, 86U, 101U, 127U,
    147U, 189U, 276U };

  static const uint32_T c12_md_transitionTxtStartIdx[7] = { 1U, 46U, 92U, 105U,
    133U, 153U, 195U };

  static const uint32_T c12_de_transitionTxtEndIdx[6] = { 44U, 60U, 86U, 106U,
    148U, 231U };

  static const uint32_T c12_de_transitionTxtStartIdx[6] = { 4U, 51U, 64U, 92U,
    112U, 154U };

  static const uint32_T c12_ee_transitionTxtEndIdx[6] = { 43U, 59U, 85U, 105U,
    147U, 230U };

  static const uint32_T c12_ee_transitionTxtStartIdx[6] = { 3U, 50U, 63U, 91U,
    111U, 153U };

  static const uint32_T c12_gb_transitionTxtEndIdx[6] = { 37U, 78U, 98U, 116U,
    136U, 190U };

  static const uint32_T c12_gb_transitionTxtStartIdx[6] = { 1U, 44U, 84U, 102U,
    122U, 142U };

  static const uint32_T c12_k_transitionTxtEndIdx[6] = { 38U, 79U, 94U, 124U,
    144U, 198U };

  static const uint32_T c12_k_transitionTxtStartIdx[6] = { 1U, 45U, 85U, 98U,
    130U, 150U };

  static const uint32_T c12_od_transitionTxtEndIdx[6] = { 44U, 59U, 85U, 105U,
    147U, 230U };

  static const uint32_T c12_od_transitionTxtStartIdx[6] = { 4U, 50U, 63U, 91U,
    111U, 153U };

  static const uint32_T c12_pd_transitionTxtEndIdx[6] = { 43U, 59U, 85U, 105U,
    147U, 230U };

  static const uint32_T c12_pd_transitionTxtStartIdx[6] = { 3U, 50U, 63U, 91U,
    111U, 153U };

  static const uint32_T c12_r_transitionTxtEndIdx[6] = { 37U, 79U, 94U, 126U,
    146U, 200U };

  static const uint32_T c12_r_transitionTxtStartIdx[6] = { 1U, 45U, 85U, 98U,
    132U, 152U };

  static const uint32_T c12_wd_transitionTxtEndIdx[6] = { 43U, 64U, 82U, 102U,
    144U, 227U };

  static const uint32_T c12_wd_transitionTxtStartIdx[6] = { 3U, 50U, 68U, 88U,
    108U, 150U };

  static const uint32_T c12_xc_transitionTxtEndIdx[6] = { 37U, 84U, 99U, 129U,
    149U, 203U };

  static const uint32_T c12_xc_transitionTxtStartIdx[6] = { 1U, 44U, 90U, 103U,
    135U, 155U };

  static const uint32_T c12_y_transitionTxtEndIdx[6] = { 35U, 76U, 96U, 114U,
    134U, 188U };

  static const uint32_T c12_y_transitionTxtStartIdx[6] = { 1U, 42U, 82U, 100U,
    120U, 140U };

  static const uint32_T c12_ad_transitionTxtEndIdx[5] = { 44U, 59U, 89U, 109U,
    163U };

  static const uint32_T c12_ad_transitionTxtStartIdx[5] = { 4U, 50U, 63U, 95U,
    115U };

  static const uint32_T c12_bb_transitionTxtEndIdx[5] = { 38U, 58U, 76U, 96U,
    150U };

  static const uint32_T c12_bb_transitionTxtStartIdx[5] = { 4U, 44U, 62U, 82U,
    102U };

  static const uint32_T c12_bd_transitionTxtEndIdx[5] = { 43U, 58U, 88U, 108U,
    162U };

  static const uint32_T c12_bd_transitionTxtStartIdx[5] = { 3U, 49U, 62U, 94U,
    114U };

  static const uint32_T c12_cb_transitionTxtEndIdx[5] = { 37U, 57U, 75U, 95U,
    149U };

  static const uint32_T c12_cb_transitionTxtStartIdx[5] = { 3U, 43U, 61U, 81U,
    101U };

  static const uint32_T c12_ib_transitionTxtEndIdx[5] = { 38U, 58U, 76U, 96U,
    150U };

  static const uint32_T c12_ib_transitionTxtStartIdx[5] = { 4U, 44U, 62U, 82U,
    102U };

  static const uint32_T c12_id_transitionTxtEndIdx[5] = { 43U, 64U, 82U, 102U,
    156U };

  static const uint32_T c12_id_transitionTxtStartIdx[5] = { 3U, 50U, 68U, 88U,
    108U };

  static const uint32_T c12_jb_transitionTxtEndIdx[5] = { 37U, 57U, 75U, 95U,
    149U };

  static const uint32_T c12_jb_transitionTxtStartIdx[5] = { 3U, 43U, 61U, 81U,
    101U };

  static const uint32_T c12_m_transitionTxtEndIdx[5] = { 38U, 53U, 83U, 103U,
    157U };

  static const uint32_T c12_m_transitionTxtStartIdx[5] = { 4U, 44U, 57U, 89U,
    109U };

  static const uint32_T c12_n_transitionTxtEndIdx[5] = { 37U, 52U, 82U, 102U,
    156U };

  static const uint32_T c12_n_transitionTxtStartIdx[5] = { 3U, 43U, 56U, 88U,
    108U };

  static const uint32_T c12_t_transitionTxtEndIdx[5] = { 38U, 53U, 85U, 105U,
    159U };

  static const uint32_T c12_t_transitionTxtStartIdx[5] = { 4U, 44U, 57U, 91U,
    111U };

  static const uint32_T c12_u_transitionTxtEndIdx[5] = { 37U, 52U, 84U, 104U,
    158U };

  static const uint32_T c12_u_transitionTxtStartIdx[5] = { 3U, 43U, 56U, 90U,
    110U };

  static const uint32_T c12_cc_transitionTxtEndIdx[4] = { 34U, 79U, 123U, 154U };

  static const uint32_T c12_cc_transitionTxtStartIdx[4] = { 1U, 42U, 85U, 130U };

  static const uint32_T c12_d_transitionTxtEndIdx[4] = { 37U, 88U, 138U, 172U };

  static const uint32_T c12_d_transitionTxtStartIdx[4] = { 1U, 45U, 94U, 145U };

  static const uint32_T c12_pe_transitionTxtEndIdx[4] = { 47U, 110U, 172U, 216U
  };

  static const uint32_T c12_pe_transitionTxtStartIdx[4] = { 1U, 55U, 116U, 179U
  };

  static const uint32_T c12_qc_transitionTxtEndIdx[4] = { 41U, 96U, 150U, 186U };

  static const uint32_T c12_qc_transitionTxtStartIdx[4] = { 1U, 49U, 102U, 157U
  };

  static const uint32_T c12_we_transitionTxtEndIdx[4] = { 37U, 79U, 127U, 216U };

  static const uint32_T c12_we_transitionTxtStartIdx[4] = { 1U, 44U, 83U, 133U };

  static const uint32_T c12_af_transitionTxtEndIdx[3] = { 38U, 86U, 175U };

  static const uint32_T c12_af_transitionTxtStartIdx[3] = { 3U, 42U, 92U };

  static const uint32_T c12_ec_transitionTxtEndIdx[3] = { 42U, 86U, 117U };

  static const uint32_T c12_ec_transitionTxtStartIdx[3] = { 5U, 48U, 93U };

  static const uint32_T c12_f_transitionTxtEndIdx[3] = { 48U, 98U, 132U };

  static const uint32_T c12_f_transitionTxtStartIdx[3] = { 5U, 54U, 105U };

  static const uint32_T c12_fc_transitionTxtEndIdx[3] = { 41U, 85U, 116U };

  static const uint32_T c12_fc_transitionTxtStartIdx[3] = { 4U, 47U, 92U };

  static const uint32_T c12_g_transitionTxtEndIdx[3] = { 47U, 97U, 131U };

  static const uint32_T c12_g_transitionTxtStartIdx[3] = { 4U, 53U, 104U };

  static const uint32_T c12_jd_transitionTxtEndIdx[3] = { 34U, 66U, 108U };

  static const uint32_T c12_jd_transitionTxtStartIdx[3] = { 2U, 40U, 72U };

  static const uint32_T c12_kd_transitionTxtEndIdx[3] = { 34U, 66U, 108U };

  static const uint32_T c12_kd_transitionTxtStartIdx[3] = { 2U, 40U, 72U };

  static const uint32_T c12_lc_transitionTxtEndIdx[3] = { 35U, 59U, 107U };

  static const uint32_T c12_lc_transitionTxtStartIdx[3] = { 4U, 40U, 65U };

  static const uint32_T c12_mc_transitionTxtEndIdx[3] = { 33U, 58U, 106U };

  static const uint32_T c12_mc_transitionTxtStartIdx[3] = { 2U, 39U, 64U };

  static const uint32_T c12_qd_transitionTxtEndIdx[3] = { 34U, 66U, 108U };

  static const uint32_T c12_qd_transitionTxtStartIdx[3] = { 2U, 40U, 72U };

  static const uint32_T c12_rd_transitionTxtEndIdx[3] = { 34U, 66U, 108U };

  static const uint32_T c12_rd_transitionTxtStartIdx[3] = { 2U, 40U, 72U };

  static const uint32_T c12_re_transitionTxtEndIdx[3] = { 60U, 122U, 166U };

  static const uint32_T c12_re_transitionTxtStartIdx[3] = { 5U, 66U, 129U };

  static const uint32_T c12_sc_transitionTxtEndIdx[3] = { 52U, 106U, 142U };

  static const uint32_T c12_sc_transitionTxtStartIdx[3] = { 5U, 58U, 113U };

  static const uint32_T c12_se_transitionTxtEndIdx[3] = { 59U, 121U, 165U };

  static const uint32_T c12_se_transitionTxtStartIdx[3] = { 4U, 65U, 128U };

  static const uint32_T c12_tc_transitionTxtEndIdx[3] = { 51U, 105U, 141U };

  static const uint32_T c12_tc_transitionTxtStartIdx[3] = { 4U, 57U, 112U };

  static const uint32_T c12_xd_transitionTxtEndIdx[3] = { 34U, 66U, 108U };

  static const uint32_T c12_xd_transitionTxtStartIdx[3] = { 2U, 40U, 72U };

  static const uint32_T c12_yd_transitionTxtEndIdx[3] = { 34U, 66U, 108U };

  static const uint32_T c12_yd_transitionTxtStartIdx[3] = { 2U, 40U, 72U };

  static const uint32_T c12_ye_transitionTxtEndIdx[3] = { 39U, 87U, 176U };

  static const uint32_T c12_ye_transitionTxtStartIdx[3] = { 4U, 43U, 93U };

  static const uint32_T c12_ab_transitionTxtEndIdx[2] = { 48U, 49U };

  static const uint32_T c12_ab_transitionTxtStartIdx[2] = { 43U, 0U };

  static const uint32_T c12_ae_transitionTxtEndIdx[2] = { 23U, 24U };

  static const uint32_T c12_ae_transitionTxtStartIdx[2] = { 18U, 0U };

  static const uint32_T c12_bc_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c12_bc_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c12_c_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c12_c_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c12_ce_transitionTxtEndIdx[2] = { 67U, 68U };

  static const uint32_T c12_ce_transitionTxtStartIdx[2] = { 62U, 0U };

  static const uint32_T c12_dc_transitionTxtEndIdx[2] = { 45U, 46U };

  static const uint32_T c12_dc_transitionTxtStartIdx[2] = { 40U, 0U };

  static const uint32_T c12_df_transitionTxtEndIdx[2] = { 24U, 25U };

  static const uint32_T c12_df_transitionTxtStartIdx[2] = { 19U, 0U };

  static const uint32_T c12_e_transitionTxtEndIdx[2] = { 48U, 49U };

  static const uint32_T c12_e_transitionTxtStartIdx[2] = { 43U, 0U };

  static const uint32_T c12_ed_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c12_ed_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c12_fb_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c12_fb_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c12_ff_transitionTxtEndIdx[2] = { 19U, 37U };

  static const uint32_T c12_ff_transitionTxtStartIdx[2] = { 3U, 23U };

  static const uint32_T c12_gd_transitionTxtEndIdx[2] = { 50U, 51U };

  static const uint32_T c12_gd_transitionTxtStartIdx[2] = { 45U, 0U };

  static const uint32_T c12_gf_transitionTxtEndIdx[2] = { 18U, 36U };

  static const uint32_T c12_gf_transitionTxtStartIdx[2] = { 2U, 22U };

  static const uint32_T c12_hb_transitionTxtEndIdx[2] = { 48U, 49U };

  static const uint32_T c12_hb_transitionTxtStartIdx[2] = { 43U, 0U };

  static const uint32_T c12_he_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c12_he_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c12_hf_transitionTxtEndIdx[2] = { 69U, 70U };

  static const uint32_T c12_hf_transitionTxtStartIdx[2] = { 64U, 0U };

  static const uint32_T c12_ic_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c12_ic_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c12_ie_transitionTxtEndIdx[2] = { 38U, 69U };

  static const uint32_T c12_ie_transitionTxtStartIdx[2] = { 1U, 44U };

  static const uint32_T c12_j_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c12_j_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c12_jc_transitionTxtEndIdx[2] = { 34U, 83U };

  static const uint32_T c12_jc_transitionTxtStartIdx[2] = { 1U, 41U };

  static const uint32_T c12_je_transitionTxtEndIdx[2] = { 49U, 50U };

  static const uint32_T c12_je_transitionTxtStartIdx[2] = { 44U, 0U };

  static const uint32_T c12_jf_transitionTxtEndIdx[2] = { 23U, 24U };

  static const uint32_T c12_jf_transitionTxtStartIdx[2] = { 18U, 0U };

  static const uint32_T c12_kc_transitionTxtEndIdx[2] = { 45U, 46U };

  static const uint32_T c12_kc_transitionTxtStartIdx[2] = { 40U, 0U };

  static const uint32_T c12_l_transitionTxtEndIdx[2] = { 48U, 49U };

  static const uint32_T c12_l_transitionTxtStartIdx[2] = { 43U, 0U };

  static const uint32_T c12_ld_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c12_ld_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c12_mb_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c12_mb_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c12_nb_transitionTxtEndIdx[2] = { 41U, 75U };

  static const uint32_T c12_nb_transitionTxtStartIdx[2] = { 1U, 47U };

  static const uint32_T c12_nd_transitionTxtEndIdx[2] = { 69U, 70U };

  static const uint32_T c12_nd_transitionTxtStartIdx[2] = { 64U, 0U };

  static const uint32_T c12_ob_transitionTxtEndIdx[2] = { 52U, 53U };

  static const uint32_T c12_ob_transitionTxtStartIdx[2] = { 47U, 0U };

  static const uint32_T c12_oe_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c12_oe_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c12_pc_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c12_pc_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c12_q_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c12_q_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c12_qe_transitionTxtEndIdx[2] = { 58U, 59U };

  static const uint32_T c12_qe_transitionTxtStartIdx[2] = { 53U, 0U };

  static const uint32_T c12_rc_transitionTxtEndIdx[2] = { 52U, 53U };

  static const uint32_T c12_rc_transitionTxtStartIdx[2] = { 47U, 0U };

  static const uint32_T c12_s_transitionTxtEndIdx[2] = { 48U, 49U };

  static const uint32_T c12_s_transitionTxtStartIdx[2] = { 43U, 0U };

  static const uint32_T c12_sd_transitionTxtEndIdx[2] = { 23U, 24U };

  static const uint32_T c12_sd_transitionTxtStartIdx[2] = { 18U, 0U };

  static const uint32_T c12_tb_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c12_tb_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c12_te_transitionTxtEndIdx[2] = { 32U, 74U };

  static const uint32_T c12_te_transitionTxtStartIdx[2] = { 2U, 38U };

  static const uint32_T c12_ub_transitionTxtEndIdx[2] = { 41U, 75U };

  static const uint32_T c12_ub_transitionTxtStartIdx[2] = { 1U, 47U };

  static const uint32_T c12_ud_transitionTxtEndIdx[2] = { 50U, 51U };

  static const uint32_T c12_ud_transitionTxtStartIdx[2] = { 45U, 0U };

  static const uint32_T c12_ue_transitionTxtEndIdx[2] = { 32U, 74U };

  static const uint32_T c12_ue_transitionTxtStartIdx[2] = { 2U, 38U };

  static const uint32_T c12_vb_transitionTxtEndIdx[2] = { 52U, 53U };

  static const uint32_T c12_vb_transitionTxtStartIdx[2] = { 47U, 0U };

  static const uint32_T c12_ve_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c12_ve_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c12_wc_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c12_wc_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c12_x_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c12_x_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c12_xe_transitionTxtEndIdx[2] = { 48U, 49U };

  static const uint32_T c12_xe_transitionTxtStartIdx[2] = { 43U, 0U };

  static const uint32_T c12_yc_transitionTxtEndIdx[2] = { 50U, 51U };

  static const uint32_T c12_yc_transitionTxtStartIdx[2] = { 45U, 0U };

  static const uint32_T c12_ac_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c12_ac_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_b_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c12_b_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_bf_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c12_bf_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c12_cd_transitionTxtEndIdx[1] = { 33U };

  static const uint32_T c12_cd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_cf_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c12_cf_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c12_db_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c12_db_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_dd_transitionTxtEndIdx[1] = { 33U };

  static const uint32_T c12_dd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_eb_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c12_eb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_ef_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c12_ef_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_fe_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c12_fe_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_gc_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c12_gc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_ge_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c12_ge_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_h_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c12_h_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_hc_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c12_hc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_i_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c12_i_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_if_transitionTxtEndIdx[1] = { 17U };

  static const uint32_T c12_if_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_kb_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c12_kb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_ke_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c12_ke_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c12_lb_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c12_lb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_le_transitionTxtEndIdx[1] = { 26U };

  static const uint32_T c12_le_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_me_transitionTxtEndIdx[1] = { 41U };

  static const uint32_T c12_me_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_nc_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c12_nc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_ne_transitionTxtEndIdx[1] = { 41U };

  static const uint32_T c12_ne_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_o_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c12_o_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_oc_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c12_oc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_p_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c12_p_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_pb_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c12_pb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c12_qb_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c12_qb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_rb_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c12_rb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_sb_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c12_sb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c12_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_uc_transitionTxtEndIdx[1] = { 33U };

  static const uint32_T c12_uc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_v_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c12_v_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_vc_transitionTxtEndIdx[1] = { 33U };

  static const uint32_T c12_vc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_w_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c12_w_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_wb_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c12_wb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c12_xb_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c12_xb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_yb_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c12_yb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c12_ab_decisionTxtEndIdx = 0U;
  static const uint32_T c12_ab_decisionTxtStartIdx = 0U;
  static const uint32_T c12_ac_decisionTxtEndIdx = 0U;
  static const uint32_T c12_ac_decisionTxtStartIdx = 0U;
  static const uint32_T c12_ad_decisionTxtEndIdx = 0U;
  static const uint32_T c12_ad_decisionTxtStartIdx = 0U;
  static const uint32_T c12_ae_decisionTxtEndIdx = 0U;
  static const uint32_T c12_ae_decisionTxtStartIdx = 0U;
  static const uint32_T c12_af_decisionTxtEndIdx = 0U;
  static const uint32_T c12_af_decisionTxtStartIdx = 0U;
  static const uint32_T c12_ag_decisionTxtEndIdx = 0U;
  static const uint32_T c12_ag_decisionTxtStartIdx = 0U;
  static const uint32_T c12_b_decisionTxtEndIdx = 0U;
  static const uint32_T c12_b_decisionTxtStartIdx = 0U;
  static const uint32_T c12_bb_decisionTxtEndIdx = 0U;
  static const uint32_T c12_bb_decisionTxtStartIdx = 0U;
  static const uint32_T c12_bc_decisionTxtEndIdx = 0U;
  static const uint32_T c12_bc_decisionTxtStartIdx = 0U;
  static const uint32_T c12_bd_decisionTxtEndIdx = 0U;
  static const uint32_T c12_bd_decisionTxtStartIdx = 0U;
  static const uint32_T c12_be_decisionTxtEndIdx = 0U;
  static const uint32_T c12_be_decisionTxtStartIdx = 0U;
  static const uint32_T c12_bf_decisionTxtEndIdx = 0U;
  static const uint32_T c12_bf_decisionTxtStartIdx = 0U;
  static const uint32_T c12_bg_decisionTxtEndIdx = 0U;
  static const uint32_T c12_bg_decisionTxtStartIdx = 0U;
  static const uint32_T c12_c_decisionTxtEndIdx = 0U;
  static const uint32_T c12_c_decisionTxtStartIdx = 0U;
  static const uint32_T c12_cb_decisionTxtEndIdx = 0U;
  static const uint32_T c12_cb_decisionTxtStartIdx = 0U;
  static const uint32_T c12_cc_decisionTxtEndIdx = 0U;
  static const uint32_T c12_cc_decisionTxtStartIdx = 0U;
  static const uint32_T c12_cd_decisionTxtEndIdx = 0U;
  static const uint32_T c12_cd_decisionTxtStartIdx = 0U;
  static const uint32_T c12_ce_decisionTxtEndIdx = 0U;
  static const uint32_T c12_ce_decisionTxtStartIdx = 0U;
  static const uint32_T c12_cf_decisionTxtEndIdx = 0U;
  static const uint32_T c12_cf_decisionTxtStartIdx = 0U;
  static const uint32_T c12_cg_decisionTxtEndIdx = 0U;
  static const uint32_T c12_cg_decisionTxtStartIdx = 0U;
  static const uint32_T c12_d_decisionTxtEndIdx = 0U;
  static const uint32_T c12_d_decisionTxtStartIdx = 0U;
  static const uint32_T c12_db_decisionTxtEndIdx = 0U;
  static const uint32_T c12_db_decisionTxtStartIdx = 0U;
  static const uint32_T c12_dc_decisionTxtEndIdx = 0U;
  static const uint32_T c12_dc_decisionTxtStartIdx = 0U;
  static const uint32_T c12_dd_decisionTxtEndIdx = 0U;
  static const uint32_T c12_dd_decisionTxtStartIdx = 0U;
  static const uint32_T c12_de_decisionTxtEndIdx = 0U;
  static const uint32_T c12_de_decisionTxtStartIdx = 0U;
  static const uint32_T c12_decisionTxtEndIdx = 0U;
  static const uint32_T c12_decisionTxtStartIdx = 0U;
  static const uint32_T c12_df_decisionTxtEndIdx = 0U;
  static const uint32_T c12_df_decisionTxtStartIdx = 0U;
  static const uint32_T c12_dg_decisionTxtEndIdx = 0U;
  static const uint32_T c12_dg_decisionTxtStartIdx = 0U;
  static const uint32_T c12_e_decisionTxtEndIdx = 0U;
  static const uint32_T c12_e_decisionTxtStartIdx = 0U;
  static const uint32_T c12_eb_decisionTxtEndIdx = 0U;
  static const uint32_T c12_eb_decisionTxtStartIdx = 0U;
  static const uint32_T c12_ec_decisionTxtEndIdx = 0U;
  static const uint32_T c12_ec_decisionTxtStartIdx = 0U;
  static const uint32_T c12_ed_decisionTxtEndIdx = 0U;
  static const uint32_T c12_ed_decisionTxtStartIdx = 0U;
  static const uint32_T c12_ee_decisionTxtEndIdx = 0U;
  static const uint32_T c12_ee_decisionTxtStartIdx = 0U;
  static const uint32_T c12_ef_decisionTxtEndIdx = 0U;
  static const uint32_T c12_ef_decisionTxtStartIdx = 0U;
  static const uint32_T c12_eg_decisionTxtEndIdx = 0U;
  static const uint32_T c12_eg_decisionTxtStartIdx = 0U;
  static const uint32_T c12_f_decisionTxtEndIdx = 0U;
  static const uint32_T c12_f_decisionTxtStartIdx = 0U;
  static const uint32_T c12_fb_decisionTxtEndIdx = 0U;
  static const uint32_T c12_fb_decisionTxtStartIdx = 0U;
  static const uint32_T c12_fc_decisionTxtEndIdx = 0U;
  static const uint32_T c12_fc_decisionTxtStartIdx = 0U;
  static const uint32_T c12_fd_decisionTxtEndIdx = 0U;
  static const uint32_T c12_fd_decisionTxtStartIdx = 0U;
  static const uint32_T c12_fe_decisionTxtEndIdx = 0U;
  static const uint32_T c12_fe_decisionTxtStartIdx = 0U;
  static const uint32_T c12_ff_decisionTxtEndIdx = 0U;
  static const uint32_T c12_ff_decisionTxtStartIdx = 0U;
  static const uint32_T c12_fg_decisionTxtEndIdx = 0U;
  static const uint32_T c12_fg_decisionTxtStartIdx = 0U;
  static const uint32_T c12_g_decisionTxtEndIdx = 0U;
  static const uint32_T c12_g_decisionTxtStartIdx = 0U;
  static const uint32_T c12_gb_decisionTxtEndIdx = 0U;
  static const uint32_T c12_gb_decisionTxtStartIdx = 0U;
  static const uint32_T c12_gc_decisionTxtEndIdx = 0U;
  static const uint32_T c12_gc_decisionTxtStartIdx = 0U;
  static const uint32_T c12_gd_decisionTxtEndIdx = 0U;
  static const uint32_T c12_gd_decisionTxtStartIdx = 0U;
  static const uint32_T c12_ge_decisionTxtEndIdx = 0U;
  static const uint32_T c12_ge_decisionTxtStartIdx = 0U;
  static const uint32_T c12_gf_decisionTxtEndIdx = 0U;
  static const uint32_T c12_gf_decisionTxtStartIdx = 0U;
  static const uint32_T c12_gg_decisionTxtEndIdx = 0U;
  static const uint32_T c12_gg_decisionTxtStartIdx = 0U;
  static const uint32_T c12_h_decisionTxtEndIdx = 0U;
  static const uint32_T c12_h_decisionTxtStartIdx = 0U;
  static const uint32_T c12_hb_decisionTxtEndIdx = 0U;
  static const uint32_T c12_hb_decisionTxtStartIdx = 0U;
  static const uint32_T c12_hc_decisionTxtEndIdx = 0U;
  static const uint32_T c12_hc_decisionTxtStartIdx = 0U;
  static const uint32_T c12_hd_decisionTxtEndIdx = 0U;
  static const uint32_T c12_hd_decisionTxtStartIdx = 0U;
  static const uint32_T c12_he_decisionTxtEndIdx = 0U;
  static const uint32_T c12_he_decisionTxtStartIdx = 0U;
  static const uint32_T c12_hf_decisionTxtEndIdx = 0U;
  static const uint32_T c12_hf_decisionTxtStartIdx = 0U;
  static const uint32_T c12_hg_decisionTxtEndIdx = 0U;
  static const uint32_T c12_hg_decisionTxtStartIdx = 0U;
  static const uint32_T c12_i_decisionTxtEndIdx = 0U;
  static const uint32_T c12_i_decisionTxtStartIdx = 0U;
  static const uint32_T c12_ib_decisionTxtEndIdx = 0U;
  static const uint32_T c12_ib_decisionTxtStartIdx = 0U;
  static const uint32_T c12_ic_decisionTxtEndIdx = 0U;
  static const uint32_T c12_ic_decisionTxtStartIdx = 0U;
  static const uint32_T c12_id_decisionTxtEndIdx = 0U;
  static const uint32_T c12_id_decisionTxtStartIdx = 0U;
  static const uint32_T c12_ie_decisionTxtEndIdx = 0U;
  static const uint32_T c12_ie_decisionTxtStartIdx = 0U;
  static const uint32_T c12_if_decisionTxtEndIdx = 0U;
  static const uint32_T c12_if_decisionTxtStartIdx = 0U;
  static const uint32_T c12_ig_decisionTxtEndIdx = 0U;
  static const uint32_T c12_ig_decisionTxtStartIdx = 0U;
  static const uint32_T c12_j_decisionTxtEndIdx = 0U;
  static const uint32_T c12_j_decisionTxtStartIdx = 0U;
  static const uint32_T c12_jb_decisionTxtEndIdx = 0U;
  static const uint32_T c12_jb_decisionTxtStartIdx = 0U;
  static const uint32_T c12_jc_decisionTxtEndIdx = 0U;
  static const uint32_T c12_jc_decisionTxtStartIdx = 0U;
  static const uint32_T c12_jd_decisionTxtEndIdx = 0U;
  static const uint32_T c12_jd_decisionTxtStartIdx = 0U;
  static const uint32_T c12_je_decisionTxtEndIdx = 0U;
  static const uint32_T c12_je_decisionTxtStartIdx = 0U;
  static const uint32_T c12_jf_decisionTxtEndIdx = 0U;
  static const uint32_T c12_jf_decisionTxtStartIdx = 0U;
  static const uint32_T c12_jg_decisionTxtEndIdx = 0U;
  static const uint32_T c12_jg_decisionTxtStartIdx = 0U;
  static const uint32_T c12_k_decisionTxtEndIdx = 0U;
  static const uint32_T c12_k_decisionTxtStartIdx = 0U;
  static const uint32_T c12_kb_decisionTxtEndIdx = 0U;
  static const uint32_T c12_kb_decisionTxtStartIdx = 0U;
  static const uint32_T c12_kc_decisionTxtEndIdx = 0U;
  static const uint32_T c12_kc_decisionTxtStartIdx = 0U;
  static const uint32_T c12_kd_decisionTxtEndIdx = 0U;
  static const uint32_T c12_kd_decisionTxtStartIdx = 0U;
  static const uint32_T c12_ke_decisionTxtEndIdx = 0U;
  static const uint32_T c12_ke_decisionTxtStartIdx = 0U;
  static const uint32_T c12_kf_decisionTxtEndIdx = 0U;
  static const uint32_T c12_kf_decisionTxtStartIdx = 0U;
  static const uint32_T c12_kg_decisionTxtEndIdx = 0U;
  static const uint32_T c12_kg_decisionTxtStartIdx = 0U;
  static const uint32_T c12_l_decisionTxtEndIdx = 0U;
  static const uint32_T c12_l_decisionTxtStartIdx = 0U;
  static const uint32_T c12_lb_decisionTxtEndIdx = 0U;
  static const uint32_T c12_lb_decisionTxtStartIdx = 0U;
  static const uint32_T c12_lc_decisionTxtEndIdx = 0U;
  static const uint32_T c12_lc_decisionTxtStartIdx = 0U;
  static const uint32_T c12_ld_decisionTxtEndIdx = 0U;
  static const uint32_T c12_ld_decisionTxtStartIdx = 0U;
  static const uint32_T c12_le_decisionTxtEndIdx = 0U;
  static const uint32_T c12_le_decisionTxtStartIdx = 0U;
  static const uint32_T c12_lf_decisionTxtEndIdx = 0U;
  static const uint32_T c12_lf_decisionTxtStartIdx = 0U;
  static const uint32_T c12_lg_decisionTxtEndIdx = 0U;
  static const uint32_T c12_lg_decisionTxtStartIdx = 0U;
  static const uint32_T c12_m_decisionTxtEndIdx = 0U;
  static const uint32_T c12_m_decisionTxtStartIdx = 0U;
  static const uint32_T c12_mb_decisionTxtEndIdx = 0U;
  static const uint32_T c12_mb_decisionTxtStartIdx = 0U;
  static const uint32_T c12_mc_decisionTxtEndIdx = 0U;
  static const uint32_T c12_mc_decisionTxtStartIdx = 0U;
  static const uint32_T c12_md_decisionTxtEndIdx = 0U;
  static const uint32_T c12_md_decisionTxtStartIdx = 0U;
  static const uint32_T c12_me_decisionTxtEndIdx = 0U;
  static const uint32_T c12_me_decisionTxtStartIdx = 0U;
  static const uint32_T c12_mf_decisionTxtEndIdx = 0U;
  static const uint32_T c12_mf_decisionTxtStartIdx = 0U;
  static const uint32_T c12_mg_decisionTxtEndIdx = 0U;
  static const uint32_T c12_mg_decisionTxtStartIdx = 0U;
  static const uint32_T c12_n_decisionTxtEndIdx = 0U;
  static const uint32_T c12_n_decisionTxtStartIdx = 0U;
  static const uint32_T c12_nb_decisionTxtEndIdx = 0U;
  static const uint32_T c12_nb_decisionTxtStartIdx = 0U;
  static const uint32_T c12_nc_decisionTxtEndIdx = 0U;
  static const uint32_T c12_nc_decisionTxtStartIdx = 0U;
  static const uint32_T c12_nd_decisionTxtEndIdx = 0U;
  static const uint32_T c12_nd_decisionTxtStartIdx = 0U;
  static const uint32_T c12_ne_decisionTxtEndIdx = 0U;
  static const uint32_T c12_ne_decisionTxtStartIdx = 0U;
  static const uint32_T c12_nf_decisionTxtEndIdx = 0U;
  static const uint32_T c12_nf_decisionTxtStartIdx = 0U;
  static const uint32_T c12_ng_decisionTxtEndIdx = 0U;
  static const uint32_T c12_ng_decisionTxtStartIdx = 0U;
  static const uint32_T c12_o_decisionTxtEndIdx = 0U;
  static const uint32_T c12_o_decisionTxtStartIdx = 0U;
  static const uint32_T c12_ob_decisionTxtEndIdx = 0U;
  static const uint32_T c12_ob_decisionTxtStartIdx = 0U;
  static const uint32_T c12_oc_decisionTxtEndIdx = 0U;
  static const uint32_T c12_oc_decisionTxtStartIdx = 0U;
  static const uint32_T c12_od_decisionTxtEndIdx = 0U;
  static const uint32_T c12_od_decisionTxtStartIdx = 0U;
  static const uint32_T c12_oe_decisionTxtEndIdx = 0U;
  static const uint32_T c12_oe_decisionTxtStartIdx = 0U;
  static const uint32_T c12_of_decisionTxtEndIdx = 0U;
  static const uint32_T c12_of_decisionTxtStartIdx = 0U;
  static const uint32_T c12_p_decisionTxtEndIdx = 0U;
  static const uint32_T c12_p_decisionTxtStartIdx = 0U;
  static const uint32_T c12_pb_decisionTxtEndIdx = 0U;
  static const uint32_T c12_pb_decisionTxtStartIdx = 0U;
  static const uint32_T c12_pc_decisionTxtEndIdx = 0U;
  static const uint32_T c12_pc_decisionTxtStartIdx = 0U;
  static const uint32_T c12_pd_decisionTxtEndIdx = 0U;
  static const uint32_T c12_pd_decisionTxtStartIdx = 0U;
  static const uint32_T c12_pe_decisionTxtEndIdx = 0U;
  static const uint32_T c12_pe_decisionTxtStartIdx = 0U;
  static const uint32_T c12_pf_decisionTxtEndIdx = 0U;
  static const uint32_T c12_pf_decisionTxtStartIdx = 0U;
  static const uint32_T c12_q_decisionTxtEndIdx = 0U;
  static const uint32_T c12_q_decisionTxtStartIdx = 0U;
  static const uint32_T c12_qb_decisionTxtEndIdx = 0U;
  static const uint32_T c12_qb_decisionTxtStartIdx = 0U;
  static const uint32_T c12_qc_decisionTxtEndIdx = 0U;
  static const uint32_T c12_qc_decisionTxtStartIdx = 0U;
  static const uint32_T c12_qd_decisionTxtEndIdx = 0U;
  static const uint32_T c12_qd_decisionTxtStartIdx = 0U;
  static const uint32_T c12_qe_decisionTxtEndIdx = 0U;
  static const uint32_T c12_qe_decisionTxtStartIdx = 0U;
  static const uint32_T c12_qf_decisionTxtEndIdx = 0U;
  static const uint32_T c12_qf_decisionTxtStartIdx = 0U;
  static const uint32_T c12_r_decisionTxtEndIdx = 0U;
  static const uint32_T c12_r_decisionTxtStartIdx = 0U;
  static const uint32_T c12_rb_decisionTxtEndIdx = 0U;
  static const uint32_T c12_rb_decisionTxtStartIdx = 0U;
  static const uint32_T c12_rc_decisionTxtEndIdx = 0U;
  static const uint32_T c12_rc_decisionTxtStartIdx = 0U;
  static const uint32_T c12_rd_decisionTxtEndIdx = 0U;
  static const uint32_T c12_rd_decisionTxtStartIdx = 0U;
  static const uint32_T c12_re_decisionTxtEndIdx = 0U;
  static const uint32_T c12_re_decisionTxtStartIdx = 0U;
  static const uint32_T c12_rf_decisionTxtEndIdx = 0U;
  static const uint32_T c12_rf_decisionTxtStartIdx = 0U;
  static const uint32_T c12_s_decisionTxtEndIdx = 0U;
  static const uint32_T c12_s_decisionTxtStartIdx = 0U;
  static const uint32_T c12_sb_decisionTxtEndIdx = 0U;
  static const uint32_T c12_sb_decisionTxtStartIdx = 0U;
  static const uint32_T c12_sc_decisionTxtEndIdx = 0U;
  static const uint32_T c12_sc_decisionTxtStartIdx = 0U;
  static const uint32_T c12_sd_decisionTxtEndIdx = 0U;
  static const uint32_T c12_sd_decisionTxtStartIdx = 0U;
  static const uint32_T c12_se_decisionTxtEndIdx = 0U;
  static const uint32_T c12_se_decisionTxtStartIdx = 0U;
  static const uint32_T c12_sf_decisionTxtEndIdx = 0U;
  static const uint32_T c12_sf_decisionTxtStartIdx = 0U;
  static const uint32_T c12_t_decisionTxtEndIdx = 0U;
  static const uint32_T c12_t_decisionTxtStartIdx = 0U;
  static const uint32_T c12_tb_decisionTxtEndIdx = 0U;
  static const uint32_T c12_tb_decisionTxtStartIdx = 0U;
  static const uint32_T c12_tc_decisionTxtEndIdx = 0U;
  static const uint32_T c12_tc_decisionTxtStartIdx = 0U;
  static const uint32_T c12_td_decisionTxtEndIdx = 0U;
  static const uint32_T c12_td_decisionTxtStartIdx = 0U;
  static const uint32_T c12_te_decisionTxtEndIdx = 0U;
  static const uint32_T c12_te_decisionTxtStartIdx = 0U;
  static const uint32_T c12_tf_decisionTxtEndIdx = 0U;
  static const uint32_T c12_tf_decisionTxtStartIdx = 0U;
  static const uint32_T c12_u_decisionTxtEndIdx = 0U;
  static const uint32_T c12_u_decisionTxtStartIdx = 0U;
  static const uint32_T c12_ub_decisionTxtEndIdx = 0U;
  static const uint32_T c12_ub_decisionTxtStartIdx = 0U;
  static const uint32_T c12_uc_decisionTxtEndIdx = 0U;
  static const uint32_T c12_uc_decisionTxtStartIdx = 0U;
  static const uint32_T c12_ud_decisionTxtEndIdx = 0U;
  static const uint32_T c12_ud_decisionTxtStartIdx = 0U;
  static const uint32_T c12_ue_decisionTxtEndIdx = 0U;
  static const uint32_T c12_ue_decisionTxtStartIdx = 0U;
  static const uint32_T c12_uf_decisionTxtEndIdx = 0U;
  static const uint32_T c12_uf_decisionTxtStartIdx = 0U;
  static const uint32_T c12_v_decisionTxtEndIdx = 0U;
  static const uint32_T c12_v_decisionTxtStartIdx = 0U;
  static const uint32_T c12_vb_decisionTxtEndIdx = 0U;
  static const uint32_T c12_vb_decisionTxtStartIdx = 0U;
  static const uint32_T c12_vc_decisionTxtEndIdx = 0U;
  static const uint32_T c12_vc_decisionTxtStartIdx = 0U;
  static const uint32_T c12_vd_decisionTxtEndIdx = 0U;
  static const uint32_T c12_vd_decisionTxtStartIdx = 0U;
  static const uint32_T c12_ve_decisionTxtEndIdx = 0U;
  static const uint32_T c12_ve_decisionTxtStartIdx = 0U;
  static const uint32_T c12_vf_decisionTxtEndIdx = 0U;
  static const uint32_T c12_vf_decisionTxtStartIdx = 0U;
  static const uint32_T c12_w_decisionTxtEndIdx = 0U;
  static const uint32_T c12_w_decisionTxtStartIdx = 0U;
  static const uint32_T c12_wb_decisionTxtEndIdx = 0U;
  static const uint32_T c12_wb_decisionTxtStartIdx = 0U;
  static const uint32_T c12_wc_decisionTxtEndIdx = 0U;
  static const uint32_T c12_wc_decisionTxtStartIdx = 0U;
  static const uint32_T c12_wd_decisionTxtEndIdx = 0U;
  static const uint32_T c12_wd_decisionTxtStartIdx = 0U;
  static const uint32_T c12_we_decisionTxtEndIdx = 0U;
  static const uint32_T c12_we_decisionTxtStartIdx = 0U;
  static const uint32_T c12_wf_decisionTxtEndIdx = 0U;
  static const uint32_T c12_wf_decisionTxtStartIdx = 0U;
  static const uint32_T c12_x_decisionTxtEndIdx = 0U;
  static const uint32_T c12_x_decisionTxtStartIdx = 0U;
  static const uint32_T c12_xb_decisionTxtEndIdx = 0U;
  static const uint32_T c12_xb_decisionTxtStartIdx = 0U;
  static const uint32_T c12_xc_decisionTxtEndIdx = 0U;
  static const uint32_T c12_xc_decisionTxtStartIdx = 0U;
  static const uint32_T c12_xd_decisionTxtEndIdx = 0U;
  static const uint32_T c12_xd_decisionTxtStartIdx = 0U;
  static const uint32_T c12_xe_decisionTxtEndIdx = 0U;
  static const uint32_T c12_xe_decisionTxtStartIdx = 0U;
  static const uint32_T c12_xf_decisionTxtEndIdx = 0U;
  static const uint32_T c12_xf_decisionTxtStartIdx = 0U;
  static const uint32_T c12_y_decisionTxtEndIdx = 0U;
  static const uint32_T c12_y_decisionTxtStartIdx = 0U;
  static const uint32_T c12_yb_decisionTxtEndIdx = 0U;
  static const uint32_T c12_yb_decisionTxtStartIdx = 0U;
  static const uint32_T c12_yc_decisionTxtEndIdx = 0U;
  static const uint32_T c12_yc_decisionTxtStartIdx = 0U;
  static const uint32_T c12_yd_decisionTxtEndIdx = 0U;
  static const uint32_T c12_yd_decisionTxtStartIdx = 0U;
  static const uint32_T c12_ye_decisionTxtEndIdx = 0U;
  static const uint32_T c12_ye_decisionTxtStartIdx = 0U;
  static const uint32_T c12_yf_decisionTxtEndIdx = 0U;
  static const uint32_T c12_yf_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c12_chart_data_browse_helper);
  chartInstance->c12_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c12_RuntimeVar,
    &chartInstance->c12_IsDebuggerActive,
    &chartInstance->c12_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c12_mlFcnLineNumber, &chartInstance->c12_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c12_covrtInstance, 164U, 1U,
    176U, 1934U);
  covrtChartInitFcn(chartInstance->c12_covrtInstance, 8U, false, false, false);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 0U, 2U, false, false,
                    false, 0U, &c12_decisionTxtStartIdx, &c12_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 1U, 3U, true, false, false,
                    0U, &c12_b_decisionTxtStartIdx, &c12_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 2U, 1U, false, false,
                    false, 0U, &c12_c_decisionTxtStartIdx,
                    &c12_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 3U, 3U, true, true, false,
                    0U, &c12_d_decisionTxtStartIdx, &c12_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c12_e_decisionTxtStartIdx,
                    &c12_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 5U, 0U, false, false,
                    false, 0U, &c12_f_decisionTxtStartIdx,
                    &c12_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 6U, 0U, false, false,
                    false, 0U, &c12_g_decisionTxtStartIdx,
                    &c12_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 7U, 0U, false, false,
                    false, 0U, &c12_h_decisionTxtStartIdx,
                    &c12_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 8U, 0U, false, false,
                    false, 0U, &c12_i_decisionTxtStartIdx,
                    &c12_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 9U, 3U, true, false, false,
                    0U, &c12_j_decisionTxtStartIdx, &c12_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 10U, 1U, false, false,
                    false, 0U, &c12_k_decisionTxtStartIdx,
                    &c12_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 11U, 3U, true, true, false,
                    0U, &c12_l_decisionTxtStartIdx, &c12_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 12U, 0U, false, false,
                    false, 0U, &c12_m_decisionTxtStartIdx,
                    &c12_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 13U, 0U, false, false,
                    false, 0U, &c12_n_decisionTxtStartIdx,
                    &c12_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 14U, 0U, false, false,
                    false, 0U, &c12_o_decisionTxtStartIdx,
                    &c12_o_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 15U, 0U, false, false,
                    false, 0U, &c12_p_decisionTxtStartIdx,
                    &c12_p_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 16U, 0U, false, false,
                    false, 0U, &c12_q_decisionTxtStartIdx,
                    &c12_q_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 17U, 2U, true, false,
                    false, 0U, &c12_r_decisionTxtStartIdx,
                    &c12_r_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 18U, 1U, false, false,
                    false, 0U, &c12_s_decisionTxtStartIdx,
                    &c12_s_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 19U, 3U, true, true, false,
                    0U, &c12_t_decisionTxtStartIdx, &c12_t_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 20U, 0U, false, false,
                    false, 0U, &c12_u_decisionTxtStartIdx,
                    &c12_u_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 21U, 0U, false, false,
                    false, 0U, &c12_v_decisionTxtStartIdx,
                    &c12_v_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 22U, 0U, false, false,
                    false, 0U, &c12_w_decisionTxtStartIdx,
                    &c12_w_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 23U, 0U, false, false,
                    false, 0U, &c12_x_decisionTxtStartIdx,
                    &c12_x_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 24U, 2U, false, false,
                    false, 0U, &c12_y_decisionTxtStartIdx,
                    &c12_y_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 25U, 3U, true, false,
                    false, 0U, &c12_ab_decisionTxtStartIdx,
                    &c12_ab_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 26U, 1U, false, false,
                    false, 0U, &c12_bb_decisionTxtStartIdx,
                    &c12_bb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 27U, 3U, true, true, false,
                    0U, &c12_cb_decisionTxtStartIdx, &c12_cb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 28U, 0U, false, false,
                    false, 0U, &c12_db_decisionTxtStartIdx,
                    &c12_db_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 29U, 0U, false, false,
                    false, 0U, &c12_eb_decisionTxtStartIdx,
                    &c12_eb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 30U, 0U, false, false,
                    false, 0U, &c12_fb_decisionTxtStartIdx,
                    &c12_fb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 31U, 0U, false, false,
                    false, 0U, &c12_gb_decisionTxtStartIdx,
                    &c12_gb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 32U, 0U, false, false,
                    false, 0U, &c12_hb_decisionTxtStartIdx,
                    &c12_hb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 33U, 3U, true, false,
                    false, 0U, &c12_ib_decisionTxtStartIdx,
                    &c12_ib_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 34U, 1U, false, false,
                    false, 0U, &c12_jb_decisionTxtStartIdx,
                    &c12_jb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 35U, 3U, true, true, false,
                    0U, &c12_kb_decisionTxtStartIdx, &c12_kb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 36U, 0U, false, false,
                    false, 0U, &c12_lb_decisionTxtStartIdx,
                    &c12_lb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 37U, 0U, false, false,
                    false, 0U, &c12_mb_decisionTxtStartIdx,
                    &c12_mb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 38U, 0U, false, false,
                    false, 0U, &c12_nb_decisionTxtStartIdx,
                    &c12_nb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 39U, 0U, false, false,
                    false, 0U, &c12_ob_decisionTxtStartIdx,
                    &c12_ob_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 40U, 0U, false, false,
                    false, 0U, &c12_pb_decisionTxtStartIdx,
                    &c12_pb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 41U, 5U, false, false,
                    false, 0U, &c12_qb_decisionTxtStartIdx,
                    &c12_qb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 42U, 3U, true, false,
                    false, 0U, &c12_rb_decisionTxtStartIdx,
                    &c12_rb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 43U, 1U, false, false,
                    false, 0U, &c12_sb_decisionTxtStartIdx,
                    &c12_sb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 44U, 3U, true, true, false,
                    0U, &c12_tb_decisionTxtStartIdx, &c12_tb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 45U, 0U, false, false,
                    false, 0U, &c12_ub_decisionTxtStartIdx,
                    &c12_ub_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 46U, 0U, false, false,
                    false, 0U, &c12_vb_decisionTxtStartIdx,
                    &c12_vb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 47U, 0U, false, false,
                    false, 0U, &c12_wb_decisionTxtStartIdx,
                    &c12_wb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 48U, 0U, false, false,
                    false, 0U, &c12_xb_decisionTxtStartIdx,
                    &c12_xb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 49U, 0U, false, false,
                    false, 0U, &c12_yb_decisionTxtStartIdx,
                    &c12_yb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 50U, 3U, true, false,
                    false, 0U, &c12_ac_decisionTxtStartIdx,
                    &c12_ac_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 51U, 1U, false, false,
                    false, 0U, &c12_bc_decisionTxtStartIdx,
                    &c12_bc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 52U, 3U, true, true, false,
                    0U, &c12_cc_decisionTxtStartIdx, &c12_cc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 53U, 0U, false, false,
                    false, 0U, &c12_dc_decisionTxtStartIdx,
                    &c12_dc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 54U, 0U, false, false,
                    false, 0U, &c12_ec_decisionTxtStartIdx,
                    &c12_ec_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 55U, 0U, false, false,
                    false, 0U, &c12_fc_decisionTxtStartIdx,
                    &c12_fc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 56U, 0U, false, false,
                    false, 0U, &c12_gc_decisionTxtStartIdx,
                    &c12_gc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 57U, 0U, false, false,
                    false, 0U, &c12_hc_decisionTxtStartIdx,
                    &c12_hc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 58U, 3U, true, false,
                    false, 0U, &c12_ic_decisionTxtStartIdx,
                    &c12_ic_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 59U, 1U, false, false,
                    false, 0U, &c12_jc_decisionTxtStartIdx,
                    &c12_jc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 60U, 3U, true, true, false,
                    0U, &c12_kc_decisionTxtStartIdx, &c12_kc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 61U, 0U, false, false,
                    false, 0U, &c12_lc_decisionTxtStartIdx,
                    &c12_lc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 62U, 0U, false, false,
                    false, 0U, &c12_mc_decisionTxtStartIdx,
                    &c12_mc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 63U, 0U, false, false,
                    false, 0U, &c12_nc_decisionTxtStartIdx,
                    &c12_nc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 64U, 0U, false, false,
                    false, 0U, &c12_oc_decisionTxtStartIdx,
                    &c12_oc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 65U, 0U, false, false,
                    false, 0U, &c12_pc_decisionTxtStartIdx,
                    &c12_pc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 66U, 3U, true, false,
                    false, 0U, &c12_qc_decisionTxtStartIdx,
                    &c12_qc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 67U, 1U, false, false,
                    false, 0U, &c12_rc_decisionTxtStartIdx,
                    &c12_rc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 68U, 3U, true, true, false,
                    0U, &c12_sc_decisionTxtStartIdx, &c12_sc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 69U, 0U, false, false,
                    false, 0U, &c12_tc_decisionTxtStartIdx,
                    &c12_tc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 70U, 0U, false, false,
                    false, 0U, &c12_uc_decisionTxtStartIdx,
                    &c12_uc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 71U, 0U, false, false,
                    false, 0U, &c12_vc_decisionTxtStartIdx,
                    &c12_vc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 72U, 0U, false, false,
                    false, 0U, &c12_wc_decisionTxtStartIdx,
                    &c12_wc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 73U, 0U, false, false,
                    false, 0U, &c12_xc_decisionTxtStartIdx,
                    &c12_xc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 74U, 3U, true, false,
                    false, 0U, &c12_yc_decisionTxtStartIdx,
                    &c12_yc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 75U, 1U, false, false,
                    false, 0U, &c12_ad_decisionTxtStartIdx,
                    &c12_ad_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 76U, 3U, true, true, false,
                    0U, &c12_bd_decisionTxtStartIdx, &c12_bd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 77U, 0U, false, false,
                    false, 0U, &c12_cd_decisionTxtStartIdx,
                    &c12_cd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 78U, 0U, false, false,
                    false, 0U, &c12_dd_decisionTxtStartIdx,
                    &c12_dd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 79U, 0U, false, false,
                    false, 0U, &c12_ed_decisionTxtStartIdx,
                    &c12_ed_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 80U, 0U, false, false,
                    false, 0U, &c12_fd_decisionTxtStartIdx,
                    &c12_fd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 81U, 0U, false, false,
                    false, 0U, &c12_gd_decisionTxtStartIdx,
                    &c12_gd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 82U, 6U, false, false,
                    false, 0U, &c12_hd_decisionTxtStartIdx,
                    &c12_hd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 83U, 3U, true, false,
                    false, 0U, &c12_id_decisionTxtStartIdx,
                    &c12_id_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 84U, 1U, false, false,
                    false, 0U, &c12_jd_decisionTxtStartIdx,
                    &c12_jd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 85U, 3U, true, true, false,
                    0U, &c12_kd_decisionTxtStartIdx, &c12_kd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 86U, 0U, false, false,
                    false, 0U, &c12_ld_decisionTxtStartIdx,
                    &c12_ld_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 87U, 0U, false, false,
                    false, 0U, &c12_md_decisionTxtStartIdx,
                    &c12_md_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 88U, 0U, false, false,
                    false, 0U, &c12_nd_decisionTxtStartIdx,
                    &c12_nd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 89U, 0U, false, false,
                    false, 0U, &c12_od_decisionTxtStartIdx,
                    &c12_od_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 90U, 0U, false, false,
                    false, 0U, &c12_pd_decisionTxtStartIdx,
                    &c12_pd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 91U, 3U, true, false,
                    false, 0U, &c12_qd_decisionTxtStartIdx,
                    &c12_qd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 92U, 1U, false, false,
                    false, 0U, &c12_rd_decisionTxtStartIdx,
                    &c12_rd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 93U, 3U, true, true, false,
                    0U, &c12_sd_decisionTxtStartIdx, &c12_sd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 94U, 0U, false, false,
                    false, 0U, &c12_td_decisionTxtStartIdx,
                    &c12_td_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 95U, 0U, false, false,
                    false, 0U, &c12_ud_decisionTxtStartIdx,
                    &c12_ud_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 96U, 0U, false, false,
                    false, 0U, &c12_vd_decisionTxtStartIdx,
                    &c12_vd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 97U, 0U, false, false,
                    false, 0U, &c12_wd_decisionTxtStartIdx,
                    &c12_wd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 98U, 0U, false, false,
                    false, 0U, &c12_xd_decisionTxtStartIdx,
                    &c12_xd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 99U, 3U, true, false,
                    false, 0U, &c12_yd_decisionTxtStartIdx,
                    &c12_yd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 100U, 1U, false, false,
                    false, 0U, &c12_ae_decisionTxtStartIdx,
                    &c12_ae_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 101U, 3U, true, true,
                    false, 0U, &c12_be_decisionTxtStartIdx,
                    &c12_be_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 102U, 0U, false, false,
                    false, 0U, &c12_ce_decisionTxtStartIdx,
                    &c12_ce_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 103U, 0U, false, false,
                    false, 0U, &c12_de_decisionTxtStartIdx,
                    &c12_de_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 104U, 0U, false, false,
                    false, 0U, &c12_ee_decisionTxtStartIdx,
                    &c12_ee_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 105U, 0U, false, false,
                    false, 0U, &c12_fe_decisionTxtStartIdx,
                    &c12_fe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 106U, 0U, false, false,
                    false, 0U, &c12_ge_decisionTxtStartIdx,
                    &c12_ge_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 107U, 3U, true, false,
                    false, 0U, &c12_he_decisionTxtStartIdx,
                    &c12_he_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 108U, 1U, false, false,
                    false, 0U, &c12_ie_decisionTxtStartIdx,
                    &c12_ie_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 109U, 3U, true, true,
                    false, 0U, &c12_je_decisionTxtStartIdx,
                    &c12_je_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 110U, 0U, false, false,
                    false, 0U, &c12_ke_decisionTxtStartIdx,
                    &c12_ke_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 111U, 0U, false, false,
                    false, 0U, &c12_le_decisionTxtStartIdx,
                    &c12_le_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 112U, 0U, false, false,
                    false, 0U, &c12_me_decisionTxtStartIdx,
                    &c12_me_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 113U, 0U, false, false,
                    false, 0U, &c12_ne_decisionTxtStartIdx,
                    &c12_ne_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 114U, 0U, false, false,
                    false, 0U, &c12_oe_decisionTxtStartIdx,
                    &c12_oe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 115U, 3U, true, false,
                    false, 0U, &c12_pe_decisionTxtStartIdx,
                    &c12_pe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 116U, 1U, false, false,
                    false, 0U, &c12_qe_decisionTxtStartIdx,
                    &c12_qe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 117U, 3U, true, true,
                    false, 0U, &c12_re_decisionTxtStartIdx,
                    &c12_re_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 118U, 0U, false, false,
                    false, 0U, &c12_se_decisionTxtStartIdx,
                    &c12_se_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 119U, 0U, false, false,
                    false, 0U, &c12_te_decisionTxtStartIdx,
                    &c12_te_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 120U, 0U, false, false,
                    false, 0U, &c12_ue_decisionTxtStartIdx,
                    &c12_ue_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 121U, 0U, false, false,
                    false, 0U, &c12_ve_decisionTxtStartIdx,
                    &c12_ve_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 122U, 0U, false, false,
                    false, 0U, &c12_we_decisionTxtStartIdx,
                    &c12_we_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 123U, 3U, true, false,
                    false, 0U, &c12_xe_decisionTxtStartIdx,
                    &c12_xe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 124U, 1U, false, false,
                    false, 0U, &c12_ye_decisionTxtStartIdx,
                    &c12_ye_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 125U, 3U, true, true,
                    false, 0U, &c12_af_decisionTxtStartIdx,
                    &c12_af_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 126U, 0U, false, false,
                    false, 0U, &c12_bf_decisionTxtStartIdx,
                    &c12_bf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 127U, 0U, false, false,
                    false, 0U, &c12_cf_decisionTxtStartIdx,
                    &c12_cf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 128U, 0U, false, false,
                    false, 0U, &c12_df_decisionTxtStartIdx,
                    &c12_df_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 129U, 0U, false, false,
                    false, 0U, &c12_ef_decisionTxtStartIdx,
                    &c12_ef_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 130U, 0U, false, false,
                    false, 0U, &c12_ff_decisionTxtStartIdx,
                    &c12_ff_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 131U, 3U, true, false,
                    false, 0U, &c12_gf_decisionTxtStartIdx,
                    &c12_gf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 132U, 1U, false, false,
                    false, 0U, &c12_hf_decisionTxtStartIdx,
                    &c12_hf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 133U, 2U, true, true,
                    false, 0U, &c12_if_decisionTxtStartIdx,
                    &c12_if_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 134U, 0U, false, false,
                    false, 0U, &c12_jf_decisionTxtStartIdx,
                    &c12_jf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 135U, 0U, false, false,
                    false, 0U, &c12_kf_decisionTxtStartIdx,
                    &c12_kf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 136U, 0U, false, false,
                    false, 0U, &c12_lf_decisionTxtStartIdx,
                    &c12_lf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 137U, 0U, false, false,
                    false, 0U, &c12_mf_decisionTxtStartIdx,
                    &c12_mf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 138U, 2U, false, false,
                    false, 0U, &c12_nf_decisionTxtStartIdx,
                    &c12_nf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 139U, 3U, true, false,
                    false, 0U, &c12_of_decisionTxtStartIdx,
                    &c12_of_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 140U, 1U, false, false,
                    false, 0U, &c12_pf_decisionTxtStartIdx,
                    &c12_pf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 141U, 3U, true, true,
                    false, 0U, &c12_qf_decisionTxtStartIdx,
                    &c12_qf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 142U, 0U, false, false,
                    false, 0U, &c12_rf_decisionTxtStartIdx,
                    &c12_rf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 143U, 0U, false, false,
                    false, 0U, &c12_sf_decisionTxtStartIdx,
                    &c12_sf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 144U, 0U, false, false,
                    false, 0U, &c12_tf_decisionTxtStartIdx,
                    &c12_tf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 145U, 0U, false, false,
                    false, 0U, &c12_uf_decisionTxtStartIdx,
                    &c12_uf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 146U, 0U, false, false,
                    false, 0U, &c12_vf_decisionTxtStartIdx,
                    &c12_vf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 147U, 3U, true, false,
                    false, 0U, &c12_wf_decisionTxtStartIdx,
                    &c12_wf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 148U, 1U, false, false,
                    false, 0U, &c12_xf_decisionTxtStartIdx,
                    &c12_xf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 149U, 3U, true, true,
                    false, 0U, &c12_yf_decisionTxtStartIdx,
                    &c12_yf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 150U, 0U, false, false,
                    false, 0U, &c12_ag_decisionTxtStartIdx,
                    &c12_ag_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 151U, 0U, false, false,
                    false, 0U, &c12_bg_decisionTxtStartIdx,
                    &c12_bg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 152U, 0U, false, false,
                    false, 0U, &c12_cg_decisionTxtStartIdx,
                    &c12_cg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 153U, 0U, false, false,
                    false, 0U, &c12_dg_decisionTxtStartIdx,
                    &c12_dg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 154U, 0U, false, false,
                    false, 0U, &c12_eg_decisionTxtStartIdx,
                    &c12_eg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 155U, 1U, false, false,
                    false, 0U, &c12_fg_decisionTxtStartIdx,
                    &c12_fg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 156U, 3U, true, false,
                    false, 0U, &c12_gg_decisionTxtStartIdx,
                    &c12_gg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 157U, 1U, false, false,
                    false, 0U, &c12_hg_decisionTxtStartIdx,
                    &c12_hg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 158U, 3U, true, true,
                    false, 0U, &c12_ig_decisionTxtStartIdx,
                    &c12_ig_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 159U, 0U, false, false,
                    false, 0U, &c12_jg_decisionTxtStartIdx,
                    &c12_jg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 160U, 0U, false, false,
                    false, 0U, &c12_kg_decisionTxtStartIdx,
                    &c12_kg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 161U, 0U, false, false,
                    false, 0U, &c12_lg_decisionTxtStartIdx,
                    &c12_lg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 162U, 0U, false, false,
                    false, 0U, &c12_mg_decisionTxtStartIdx,
                    &c12_mg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c12_covrtInstance, 163U, 0U, false, false,
                    false, 0U, &c12_ng_decisionTxtStartIdx,
                    &c12_ng_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 38U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 39U, 1,
                    c12_transitionTxtStartIdx, c12_transitionTxtEndIdx, 1U,
                    c12_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 39U, 1,
    c12_relopTxtStartIdx, c12_relopTxtEndIdx, c12_relationalopEps,
    c12_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 33U, 1,
                    c12_b_transitionTxtStartIdx, c12_b_transitionTxtEndIdx, 1U,
                    c12_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 33U, 1,
    c12_b_relopTxtStartIdx, c12_b_relopTxtEndIdx, c12_b_relationalopEps,
    c12_b_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 116U, 2,
                    c12_c_transitionTxtStartIdx, c12_c_transitionTxtEndIdx, 3U,
                    c12_c_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 40U, 4,
                    c12_d_transitionTxtStartIdx, c12_d_transitionTxtEndIdx, 8U,
                    c12_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 40U, 4,
    c12_c_relopTxtStartIdx, c12_c_relopTxtEndIdx, c12_c_relationalopEps,
    c12_c_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 34U, 2,
                    c12_e_transitionTxtStartIdx, c12_e_transitionTxtEndIdx, 3U,
                    c12_e_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 35U, 3,
                    c12_f_transitionTxtStartIdx, c12_f_transitionTxtEndIdx, 6U,
                    c12_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 35U, 3,
    c12_d_relopTxtStartIdx, c12_d_relopTxtEndIdx, c12_d_relationalopEps,
    c12_d_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 36U, 3,
                    c12_g_transitionTxtStartIdx, c12_g_transitionTxtEndIdx, 5U,
                    c12_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 36U, 3,
    c12_e_relopTxtStartIdx, c12_e_relopTxtEndIdx, c12_e_relationalopEps,
    c12_e_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 37U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 45U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 47U, 1,
                    c12_h_transitionTxtStartIdx, c12_h_transitionTxtEndIdx, 1U,
                    c12_h_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 47U, 1,
    c12_f_relopTxtStartIdx, c12_f_relopTxtEndIdx, c12_f_relationalopEps,
    c12_f_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 48U, 1,
                    c12_i_transitionTxtStartIdx, c12_i_transitionTxtEndIdx, 1U,
                    c12_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 48U, 1,
    c12_g_relopTxtStartIdx, c12_g_relopTxtEndIdx, c12_g_relationalopEps,
    c12_g_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 106U, 2,
                    c12_j_transitionTxtStartIdx, c12_j_transitionTxtEndIdx, 3U,
                    c12_j_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 43U, 6,
                    c12_k_transitionTxtStartIdx, c12_k_transitionTxtEndIdx, 12U,
                    c12_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 43U, 4,
    c12_h_relopTxtStartIdx, c12_h_relopTxtEndIdx, c12_h_relationalopEps,
    c12_h_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 42U, 2,
                    c12_l_transitionTxtStartIdx, c12_l_transitionTxtEndIdx, 3U,
                    c12_l_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 44U, 5,
                    c12_m_transitionTxtStartIdx, c12_m_transitionTxtEndIdx, 10U,
                    c12_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 44U, 3,
    c12_i_relopTxtStartIdx, c12_i_relopTxtEndIdx, c12_i_relationalopEps,
    c12_i_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 41U, 5,
                    c12_n_transitionTxtStartIdx, c12_n_transitionTxtEndIdx, 9U,
                    c12_n_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 41U, 3,
    c12_j_relopTxtStartIdx, c12_j_relopTxtEndIdx, c12_j_relationalopEps,
    c12_j_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 46U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 131U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 132U, 1,
                    c12_o_transitionTxtStartIdx, c12_o_transitionTxtEndIdx, 1U,
                    c12_o_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 132U, 1,
    c12_k_relopTxtStartIdx, c12_k_relopTxtEndIdx, c12_k_relationalopEps,
    c12_k_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 133U, 1,
                    c12_p_transitionTxtStartIdx, c12_p_transitionTxtEndIdx, 1U,
                    c12_p_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 133U, 1,
    c12_l_relopTxtStartIdx, c12_l_relopTxtEndIdx, c12_l_relationalopEps,
    c12_l_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 134U, 2,
                    c12_q_transitionTxtStartIdx, c12_q_transitionTxtEndIdx, 3U,
                    c12_q_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 135U, 6,
                    c12_r_transitionTxtStartIdx, c12_r_transitionTxtEndIdx, 12U,
                    c12_r_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 135U, 4,
    c12_m_relopTxtStartIdx, c12_m_relopTxtEndIdx, c12_m_relationalopEps,
    c12_m_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 136U, 2,
                    c12_s_transitionTxtStartIdx, c12_s_transitionTxtEndIdx, 3U,
                    c12_s_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 137U, 5,
                    c12_t_transitionTxtStartIdx, c12_t_transitionTxtEndIdx, 10U,
                    c12_t_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 137U, 3,
    c12_n_relopTxtStartIdx, c12_n_relopTxtEndIdx, c12_n_relationalopEps,
    c12_n_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 138U, 5,
                    c12_u_transitionTxtStartIdx, c12_u_transitionTxtEndIdx, 9U,
                    c12_u_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 138U, 3,
    c12_o_relopTxtStartIdx, c12_o_relopTxtEndIdx, c12_o_relationalopEps,
    c12_o_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 139U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 50U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 55U, 1,
                    c12_v_transitionTxtStartIdx, c12_v_transitionTxtEndIdx, 1U,
                    c12_v_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 55U, 1,
    c12_p_relopTxtStartIdx, c12_p_relopTxtEndIdx, c12_p_relationalopEps,
    c12_p_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 54U, 1,
                    c12_w_transitionTxtStartIdx, c12_w_transitionTxtEndIdx, 1U,
                    c12_w_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 54U, 1,
    c12_q_relopTxtStartIdx, c12_q_relopTxtEndIdx, c12_q_relationalopEps,
    c12_q_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 107U, 2,
                    c12_x_transitionTxtStartIdx, c12_x_transitionTxtEndIdx, 3U,
                    c12_x_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 56U, 6,
                    c12_y_transitionTxtStartIdx, c12_y_transitionTxtEndIdx, 12U,
                    c12_y_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 56U, 3,
    c12_r_relopTxtStartIdx, c12_r_relopTxtEndIdx, c12_r_relationalopEps,
    c12_r_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 49U, 2,
                    c12_ab_transitionTxtStartIdx, c12_ab_transitionTxtEndIdx, 3U,
                    c12_ab_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 53U, 5,
                    c12_bb_transitionTxtStartIdx, c12_bb_transitionTxtEndIdx,
                    10U, c12_bb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 53U, 2,
    c12_s_relopTxtStartIdx, c12_s_relopTxtEndIdx, c12_s_relationalopEps,
    c12_s_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 51U, 5,
                    c12_cb_transitionTxtStartIdx, c12_cb_transitionTxtEndIdx, 9U,
                    c12_cb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 51U, 2,
    c12_t_relopTxtStartIdx, c12_t_relopTxtEndIdx, c12_t_relationalopEps,
    c12_t_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 52U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 62U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 64U, 1,
                    c12_db_transitionTxtStartIdx, c12_db_transitionTxtEndIdx, 1U,
                    c12_db_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 64U, 1,
    c12_u_relopTxtStartIdx, c12_u_relopTxtEndIdx, c12_u_relationalopEps,
    c12_u_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 61U, 1,
                    c12_eb_transitionTxtStartIdx, c12_eb_transitionTxtEndIdx, 1U,
                    c12_eb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 61U, 1,
    c12_v_relopTxtStartIdx, c12_v_relopTxtEndIdx, c12_v_relationalopEps,
    c12_v_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 108U, 2,
                    c12_fb_transitionTxtStartIdx, c12_fb_transitionTxtEndIdx, 3U,
                    c12_fb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 63U, 6,
                    c12_gb_transitionTxtStartIdx, c12_gb_transitionTxtEndIdx,
                    12U, c12_gb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 63U, 3,
    c12_w_relopTxtStartIdx, c12_w_relopTxtEndIdx, c12_w_relationalopEps,
    c12_w_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 59U, 2,
                    c12_hb_transitionTxtStartIdx, c12_hb_transitionTxtEndIdx, 3U,
                    c12_hb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 57U, 5,
                    c12_ib_transitionTxtStartIdx, c12_ib_transitionTxtEndIdx,
                    10U, c12_ib_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 57U, 2,
    c12_x_relopTxtStartIdx, c12_x_relopTxtEndIdx, c12_x_relationalopEps,
    c12_x_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 58U, 5,
                    c12_jb_transitionTxtStartIdx, c12_jb_transitionTxtEndIdx, 9U,
                    c12_jb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 58U, 2,
    c12_y_relopTxtStartIdx, c12_y_relopTxtEndIdx, c12_y_relationalopEps,
    c12_y_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 60U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 83U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 86U, 1,
                    c12_kb_transitionTxtStartIdx, c12_kb_transitionTxtEndIdx, 1U,
                    c12_kb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 86U, 1,
    c12_ab_relopTxtStartIdx, c12_ab_relopTxtEndIdx, c12_ab_relationalopEps,
    c12_ab_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 82U, 1,
                    c12_lb_transitionTxtStartIdx, c12_lb_transitionTxtEndIdx, 1U,
                    c12_lb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 82U, 1,
    c12_bb_relopTxtStartIdx, c12_bb_relopTxtEndIdx, c12_bb_relationalopEps,
    c12_bb_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 111U, 2,
                    c12_mb_transitionTxtStartIdx, c12_mb_transitionTxtEndIdx, 3U,
                    c12_mb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 85U, 2,
                    c12_nb_transitionTxtStartIdx, c12_nb_transitionTxtEndIdx, 4U,
                    c12_nb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 85U, 2,
    c12_cb_relopTxtStartIdx, c12_cb_relopTxtEndIdx, c12_cb_relationalopEps,
    c12_cb_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 84U, 2,
                    c12_ob_transitionTxtStartIdx, c12_ob_transitionTxtEndIdx, 3U,
                    c12_ob_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 81U, 1,
                    c12_pb_transitionTxtStartIdx, c12_pb_transitionTxtEndIdx, 2U,
                    c12_pb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 81U, 1,
    c12_db_relopTxtStartIdx, c12_db_relopTxtEndIdx, c12_db_relationalopEps,
    c12_db_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 87U, 1,
                    c12_qb_transitionTxtStartIdx, c12_qb_transitionTxtEndIdx, 1U,
                    c12_qb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 87U, 1,
    c12_eb_relopTxtStartIdx, c12_eb_relopTxtEndIdx, c12_eb_relationalopEps,
    c12_eb_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 88U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 77U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 80U, 1,
                    c12_rb_transitionTxtStartIdx, c12_rb_transitionTxtEndIdx, 1U,
                    c12_rb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 80U, 1,
    c12_fb_relopTxtStartIdx, c12_fb_relopTxtEndIdx, c12_fb_relationalopEps,
    c12_fb_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 76U, 1,
                    c12_sb_transitionTxtStartIdx, c12_sb_transitionTxtEndIdx, 1U,
                    c12_sb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 76U, 1,
    c12_gb_relopTxtStartIdx, c12_gb_relopTxtEndIdx, c12_gb_relationalopEps,
    c12_gb_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 112U, 2,
                    c12_tb_transitionTxtStartIdx, c12_tb_transitionTxtEndIdx, 3U,
                    c12_tb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 78U, 2,
                    c12_ub_transitionTxtStartIdx, c12_ub_transitionTxtEndIdx, 4U,
                    c12_ub_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 78U, 2,
    c12_hb_relopTxtStartIdx, c12_hb_relopTxtEndIdx, c12_hb_relationalopEps,
    c12_hb_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 79U, 2,
                    c12_vb_transitionTxtStartIdx, c12_vb_transitionTxtEndIdx, 3U,
                    c12_vb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 75U, 1,
                    c12_wb_transitionTxtStartIdx, c12_wb_transitionTxtEndIdx, 2U,
                    c12_wb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 75U, 1,
    c12_ib_relopTxtStartIdx, c12_ib_relopTxtEndIdx, c12_ib_relationalopEps,
    c12_ib_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 73U, 1,
                    c12_xb_transitionTxtStartIdx, c12_xb_transitionTxtEndIdx, 1U,
                    c12_xb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 73U, 1,
    c12_jb_relopTxtStartIdx, c12_jb_relopTxtEndIdx, c12_jb_relationalopEps,
    c12_jb_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 74U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 89U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 90U, 1,
                    c12_yb_transitionTxtStartIdx, c12_yb_transitionTxtEndIdx, 1U,
                    c12_yb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 90U, 1,
    c12_kb_relopTxtStartIdx, c12_kb_relopTxtEndIdx, c12_kb_relationalopEps,
    c12_kb_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 91U, 1,
                    c12_ac_transitionTxtStartIdx, c12_ac_transitionTxtEndIdx, 1U,
                    c12_ac_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 91U, 1,
    c12_lb_relopTxtStartIdx, c12_lb_relopTxtEndIdx, c12_lb_relationalopEps,
    c12_lb_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 113U, 2,
                    c12_bc_transitionTxtStartIdx, c12_bc_transitionTxtEndIdx, 3U,
                    c12_bc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 92U, 4,
                    c12_cc_transitionTxtStartIdx, c12_cc_transitionTxtEndIdx, 8U,
                    c12_cc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 92U, 4,
    c12_mb_relopTxtStartIdx, c12_mb_relopTxtEndIdx, c12_mb_relationalopEps,
    c12_mb_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 93U, 2,
                    c12_dc_transitionTxtStartIdx, c12_dc_transitionTxtEndIdx, 3U,
                    c12_dc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 94U, 3,
                    c12_ec_transitionTxtStartIdx, c12_ec_transitionTxtEndIdx, 6U,
                    c12_ec_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 94U, 3,
    c12_nb_relopTxtStartIdx, c12_nb_relopTxtEndIdx, c12_nb_relationalopEps,
    c12_nb_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 95U, 3,
                    c12_fc_transitionTxtStartIdx, c12_fc_transitionTxtEndIdx, 5U,
                    c12_fc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 95U, 3,
    c12_ob_relopTxtStartIdx, c12_ob_relopTxtEndIdx, c12_ob_relationalopEps,
    c12_ob_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 96U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 103U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 97U, 1,
                    c12_gc_transitionTxtStartIdx, c12_gc_transitionTxtEndIdx, 1U,
                    c12_gc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 97U, 1,
    c12_pb_relopTxtStartIdx, c12_pb_relopTxtEndIdx, c12_pb_relationalopEps,
    c12_pb_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 104U, 1,
                    c12_hc_transitionTxtStartIdx, c12_hc_transitionTxtEndIdx, 1U,
                    c12_hc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 104U, 1,
    c12_qb_relopTxtStartIdx, c12_qb_relopTxtEndIdx, c12_qb_relationalopEps,
    c12_qb_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 114U, 2,
                    c12_ic_transitionTxtStartIdx, c12_ic_transitionTxtEndIdx, 3U,
                    c12_ic_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 99U, 2,
                    c12_jc_transitionTxtStartIdx, c12_jc_transitionTxtEndIdx, 4U,
                    c12_jc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 99U, 2,
    c12_rb_relopTxtStartIdx, c12_rb_relopTxtEndIdx, c12_rb_relationalopEps,
    c12_rb_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 98U, 2,
                    c12_kc_transitionTxtStartIdx, c12_kc_transitionTxtEndIdx, 3U,
                    c12_kc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 100U, 3,
                    c12_lc_transitionTxtStartIdx, c12_lc_transitionTxtEndIdx, 6U,
                    c12_lc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 100U, 3,
    c12_sb_relopTxtStartIdx, c12_sb_relopTxtEndIdx, c12_sb_relationalopEps,
    c12_sb_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 101U, 3,
                    c12_mc_transitionTxtStartIdx, c12_mc_transitionTxtEndIdx, 5U,
                    c12_mc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 101U, 3,
    c12_tb_relopTxtStartIdx, c12_tb_relopTxtEndIdx, c12_tb_relationalopEps,
    c12_tb_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 102U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 11U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 12U, 1,
                    c12_nc_transitionTxtStartIdx, c12_nc_transitionTxtEndIdx, 1U,
                    c12_nc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 12U, 1,
    c12_ub_relopTxtStartIdx, c12_ub_relopTxtEndIdx, c12_ub_relationalopEps,
    c12_ub_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 13U, 1,
                    c12_oc_transitionTxtStartIdx, c12_oc_transitionTxtEndIdx, 1U,
                    c12_oc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 13U, 1,
    c12_vb_relopTxtStartIdx, c12_vb_relopTxtEndIdx, c12_vb_relationalopEps,
    c12_vb_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 115U, 2,
                    c12_pc_transitionTxtStartIdx, c12_pc_transitionTxtEndIdx, 3U,
                    c12_pc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 14U, 4,
                    c12_qc_transitionTxtStartIdx, c12_qc_transitionTxtEndIdx, 8U,
                    c12_qc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 14U, 4,
    c12_wb_relopTxtStartIdx, c12_wb_relopTxtEndIdx, c12_wb_relationalopEps,
    c12_wb_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 8U, 2,
                    c12_rc_transitionTxtStartIdx, c12_rc_transitionTxtEndIdx, 3U,
                    c12_rc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 9U, 3,
                    c12_sc_transitionTxtStartIdx, c12_sc_transitionTxtEndIdx, 6U,
                    c12_sc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 9U, 3,
    c12_xb_relopTxtStartIdx, c12_xb_relopTxtEndIdx, c12_xb_relationalopEps,
    c12_xb_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 10U, 3,
                    c12_tc_transitionTxtStartIdx, c12_tc_transitionTxtEndIdx, 5U,
                    c12_tc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 10U, 3,
    c12_yb_relopTxtStartIdx, c12_yb_relopTxtEndIdx, c12_yb_relationalopEps,
    c12_yb_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 15U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 23U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 24U, 1,
                    c12_uc_transitionTxtStartIdx, c12_uc_transitionTxtEndIdx, 1U,
                    c12_uc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 24U, 1,
    c12_ac_relopTxtStartIdx, c12_ac_relopTxtEndIdx, c12_ac_relationalopEps,
    c12_ac_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 20U, 1,
                    c12_vc_transitionTxtStartIdx, c12_vc_transitionTxtEndIdx, 1U,
                    c12_vc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 20U, 1,
    c12_bc_relopTxtStartIdx, c12_bc_relopTxtEndIdx, c12_bc_relationalopEps,
    c12_bc_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 21U, 2,
                    c12_wc_transitionTxtStartIdx, c12_wc_transitionTxtEndIdx, 3U,
                    c12_wc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 22U, 6,
                    c12_xc_transitionTxtStartIdx, c12_xc_transitionTxtEndIdx,
                    12U, c12_xc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 22U, 4,
    c12_cc_relopTxtStartIdx, c12_cc_relopTxtEndIdx, c12_cc_relationalopEps,
    c12_cc_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 16U, 2,
                    c12_yc_transitionTxtStartIdx, c12_yc_transitionTxtEndIdx, 3U,
                    c12_yc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 19U, 5,
                    c12_ad_transitionTxtStartIdx, c12_ad_transitionTxtEndIdx,
                    10U, c12_ad_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 19U, 3,
    c12_dc_relopTxtStartIdx, c12_dc_relopTxtEndIdx, c12_dc_relationalopEps,
    c12_dc_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 17U, 5,
                    c12_bd_transitionTxtStartIdx, c12_bd_transitionTxtEndIdx, 9U,
                    c12_bd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 17U, 3,
    c12_ec_relopTxtStartIdx, c12_ec_relopTxtEndIdx, c12_ec_relationalopEps,
    c12_ec_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 18U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 28U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 27U, 1,
                    c12_cd_transitionTxtStartIdx, c12_cd_transitionTxtEndIdx, 1U,
                    c12_cd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 27U, 1,
    c12_fc_relopTxtStartIdx, c12_fc_relopTxtEndIdx, c12_fc_relationalopEps,
    c12_fc_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 25U, 1,
                    c12_dd_transitionTxtStartIdx, c12_dd_transitionTxtEndIdx, 1U,
                    c12_dd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 25U, 1,
    c12_gc_relopTxtStartIdx, c12_gc_relopTxtEndIdx, c12_gc_relationalopEps,
    c12_gc_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 29U, 2,
                    c12_ed_transitionTxtStartIdx, c12_ed_transitionTxtEndIdx, 3U,
                    c12_ed_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 32U, 8,
                    c12_fd_transitionTxtStartIdx, c12_fd_transitionTxtEndIdx,
                    16U, c12_fd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 32U, 5,
    c12_hc_relopTxtStartIdx, c12_hc_relopTxtEndIdx, c12_hc_relationalopEps,
    c12_hc_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 31U, 2,
                    c12_gd_transitionTxtStartIdx, c12_gd_transitionTxtEndIdx, 3U,
                    c12_gd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 30U, 7,
                    c12_hd_transitionTxtStartIdx, c12_hd_transitionTxtEndIdx,
                    14U, c12_hd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 30U, 4,
    c12_ic_relopTxtStartIdx, c12_ic_relopTxtEndIdx, c12_ic_relationalopEps,
    c12_ic_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 105U, 5,
                    c12_id_transitionTxtStartIdx, c12_id_transitionTxtEndIdx, 9U,
                    c12_id_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 105U, 2,
    c12_jc_relopTxtStartIdx, c12_jc_relopTxtEndIdx, c12_jc_relationalopEps,
    c12_jc_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 26U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 140U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 141U, 3,
                    c12_jd_transitionTxtStartIdx, c12_jd_transitionTxtEndIdx, 5U,
                    c12_jd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 141U, 3,
    c12_kc_relopTxtStartIdx, c12_kc_relopTxtEndIdx, c12_kc_relationalopEps,
    c12_kc_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 146U, 3,
                    c12_kd_transitionTxtStartIdx, c12_kd_transitionTxtEndIdx, 5U,
                    c12_kd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 146U, 3,
    c12_lc_relopTxtStartIdx, c12_lc_relopTxtEndIdx, c12_lc_relationalopEps,
    c12_lc_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 147U, 2,
                    c12_ld_transitionTxtStartIdx, c12_ld_transitionTxtEndIdx, 3U,
                    c12_ld_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 148U, 7,
                    c12_md_transitionTxtStartIdx, c12_md_transitionTxtEndIdx,
                    14U, c12_md_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 148U, 5,
    c12_mc_relopTxtStartIdx, c12_mc_relopTxtEndIdx, c12_mc_relationalopEps,
    c12_mc_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 142U, 2,
                    c12_nd_transitionTxtStartIdx, c12_nd_transitionTxtEndIdx, 3U,
                    c12_nd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 143U, 6,
                    c12_od_transitionTxtStartIdx, c12_od_transitionTxtEndIdx,
                    12U, c12_od_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 143U, 4,
    c12_nc_relopTxtStartIdx, c12_nc_relopTxtEndIdx, c12_nc_relationalopEps,
    c12_nc_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 144U, 6,
                    c12_pd_transitionTxtStartIdx, c12_pd_transitionTxtEndIdx,
                    11U, c12_pd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 144U, 4,
    c12_oc_relopTxtStartIdx, c12_oc_relopTxtEndIdx, c12_oc_relationalopEps,
    c12_oc_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 145U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 149U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 150U, 3,
                    c12_qd_transitionTxtStartIdx, c12_qd_transitionTxtEndIdx, 5U,
                    c12_qd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 150U, 3,
    c12_pc_relopTxtStartIdx, c12_pc_relopTxtEndIdx, c12_pc_relationalopEps,
    c12_pc_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 155U, 3,
                    c12_rd_transitionTxtStartIdx, c12_rd_transitionTxtEndIdx, 5U,
                    c12_rd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 155U, 3,
    c12_qc_relopTxtStartIdx, c12_qc_relopTxtEndIdx, c12_qc_relationalopEps,
    c12_qc_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 156U, 2,
                    c12_sd_transitionTxtStartIdx, c12_sd_transitionTxtEndIdx, 3U,
                    c12_sd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 157U, 9,
                    c12_td_transitionTxtStartIdx, c12_td_transitionTxtEndIdx,
                    18U, c12_td_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 157U, 6,
    c12_rc_relopTxtStartIdx, c12_rc_relopTxtEndIdx, c12_rc_relationalopEps,
    c12_rc_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 151U, 2,
                    c12_ud_transitionTxtStartIdx, c12_ud_transitionTxtEndIdx, 3U,
                    c12_ud_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 152U, 8,
                    c12_vd_transitionTxtStartIdx, c12_vd_transitionTxtEndIdx,
                    16U, c12_vd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 152U, 5,
    c12_sc_relopTxtStartIdx, c12_sc_relopTxtEndIdx, c12_sc_relationalopEps,
    c12_sc_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 153U, 6,
                    c12_wd_transitionTxtStartIdx, c12_wd_transitionTxtEndIdx,
                    11U, c12_wd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 153U, 3,
    c12_tc_relopTxtStartIdx, c12_tc_relopTxtEndIdx, c12_tc_relationalopEps,
    c12_tc_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 154U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 158U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 159U, 3,
                    c12_xd_transitionTxtStartIdx, c12_xd_transitionTxtEndIdx, 5U,
                    c12_xd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 159U, 3,
    c12_uc_relopTxtStartIdx, c12_uc_relopTxtEndIdx, c12_uc_relationalopEps,
    c12_uc_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 164U, 3,
                    c12_yd_transitionTxtStartIdx, c12_yd_transitionTxtEndIdx, 5U,
                    c12_yd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 164U, 3,
    c12_vc_relopTxtStartIdx, c12_vc_relopTxtEndIdx, c12_vc_relationalopEps,
    c12_vc_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 165U, 2,
                    c12_ae_transitionTxtStartIdx, c12_ae_transitionTxtEndIdx, 3U,
                    c12_ae_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 166U, 7,
                    c12_be_transitionTxtStartIdx, c12_be_transitionTxtEndIdx,
                    14U, c12_be_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 166U, 5,
    c12_wc_relopTxtStartIdx, c12_wc_relopTxtEndIdx, c12_wc_relationalopEps,
    c12_wc_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 160U, 2,
                    c12_ce_transitionTxtStartIdx, c12_ce_transitionTxtEndIdx, 3U,
                    c12_ce_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 161U, 6,
                    c12_de_transitionTxtStartIdx, c12_de_transitionTxtEndIdx,
                    12U, c12_de_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 161U, 4,
    c12_xc_relopTxtStartIdx, c12_xc_relopTxtEndIdx, c12_xc_relationalopEps,
    c12_xc_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 162U, 6,
                    c12_ee_transitionTxtStartIdx, c12_ee_transitionTxtEndIdx,
                    11U, c12_ee_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 162U, 4,
    c12_yc_relopTxtStartIdx, c12_yc_relopTxtEndIdx, c12_yc_relationalopEps,
    c12_yc_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 163U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 65U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 66U, 1,
                    c12_fe_transitionTxtStartIdx, c12_fe_transitionTxtEndIdx, 1U,
                    c12_fe_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 66U, 1,
    c12_ad_relopTxtStartIdx, c12_ad_relopTxtEndIdx, c12_ad_relationalopEps,
    c12_ad_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 67U, 1,
                    c12_ge_transitionTxtStartIdx, c12_ge_transitionTxtEndIdx, 1U,
                    c12_ge_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 67U, 1,
    c12_bd_relopTxtStartIdx, c12_bd_relopTxtEndIdx, c12_bd_relationalopEps,
    c12_bd_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 109U, 2,
                    c12_he_transitionTxtStartIdx, c12_he_transitionTxtEndIdx, 3U,
                    c12_he_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 68U, 2,
                    c12_ie_transitionTxtStartIdx, c12_ie_transitionTxtEndIdx, 4U,
                    c12_ie_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 68U, 2,
    c12_cd_relopTxtStartIdx, c12_cd_relopTxtEndIdx, c12_cd_relationalopEps,
    c12_cd_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 69U, 2,
                    c12_je_transitionTxtStartIdx, c12_je_transitionTxtEndIdx, 3U,
                    c12_je_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 70U, 1,
                    c12_ke_transitionTxtStartIdx, c12_ke_transitionTxtEndIdx, 2U,
                    c12_ke_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 70U, 1,
    c12_dd_relopTxtStartIdx, c12_dd_relopTxtEndIdx, c12_dd_relationalopEps,
    c12_dd_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 71U, 1,
                    c12_le_transitionTxtStartIdx, c12_le_transitionTxtEndIdx, 1U,
                    c12_le_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 71U, 1,
    c12_ed_relopTxtStartIdx, c12_ed_relopTxtEndIdx, c12_ed_relationalopEps,
    c12_ed_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 72U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 3U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 4U, 1,
                    c12_me_transitionTxtStartIdx, c12_me_transitionTxtEndIdx, 1U,
                    c12_me_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 4U, 1,
    c12_fd_relopTxtStartIdx, c12_fd_relopTxtEndIdx, c12_fd_relationalopEps,
    c12_fd_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 5U, 1,
                    c12_ne_transitionTxtStartIdx, c12_ne_transitionTxtEndIdx, 1U,
                    c12_ne_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 5U, 1,
    c12_gd_relopTxtStartIdx, c12_gd_relopTxtEndIdx, c12_gd_relationalopEps,
    c12_gd_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 110U, 2,
                    c12_oe_transitionTxtStartIdx, c12_oe_transitionTxtEndIdx, 3U,
                    c12_oe_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 6U, 4,
                    c12_pe_transitionTxtStartIdx, c12_pe_transitionTxtEndIdx, 8U,
                    c12_pe_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 6U, 4,
    c12_hd_relopTxtStartIdx, c12_hd_relopTxtEndIdx, c12_hd_relationalopEps,
    c12_hd_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 7U, 2,
                    c12_qe_transitionTxtStartIdx, c12_qe_transitionTxtEndIdx, 3U,
                    c12_qe_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 0U, 3,
                    c12_re_transitionTxtStartIdx, c12_re_transitionTxtEndIdx, 6U,
                    c12_re_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 0U, 3,
    c12_id_relopTxtStartIdx, c12_id_relopTxtEndIdx, c12_id_relationalopEps,
    c12_id_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 2U, 3,
                    c12_se_transitionTxtStartIdx, c12_se_transitionTxtEndIdx, 5U,
                    c12_se_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 2U, 3,
    c12_jd_relopTxtStartIdx, c12_jd_relopTxtEndIdx, c12_jd_relationalopEps,
    c12_jd_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 167U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 175U, 2,
                    c12_te_transitionTxtStartIdx, c12_te_transitionTxtEndIdx, 3U,
                    c12_te_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 175U, 2,
    c12_kd_relopTxtStartIdx, c12_kd_relopTxtEndIdx, c12_kd_relationalopEps,
    c12_kd_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 168U, 2,
                    c12_ue_transitionTxtStartIdx, c12_ue_transitionTxtEndIdx, 3U,
                    c12_ue_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 168U, 2,
    c12_ld_relopTxtStartIdx, c12_ld_relopTxtEndIdx, c12_ld_relationalopEps,
    c12_ld_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 169U, 2,
                    c12_ve_transitionTxtStartIdx, c12_ve_transitionTxtEndIdx, 3U,
                    c12_ve_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 170U, 4,
                    c12_we_transitionTxtStartIdx, c12_we_transitionTxtEndIdx, 8U,
                    c12_we_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 170U, 4,
    c12_md_relopTxtStartIdx, c12_md_relopTxtEndIdx, c12_md_relationalopEps,
    c12_md_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 171U, 2,
                    c12_xe_transitionTxtStartIdx, c12_xe_transitionTxtEndIdx, 3U,
                    c12_xe_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 172U, 3,
                    c12_ye_transitionTxtStartIdx, c12_ye_transitionTxtEndIdx, 6U,
                    c12_ye_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 172U, 3,
    c12_nd_relopTxtStartIdx, c12_nd_relopTxtEndIdx, c12_nd_relationalopEps,
    c12_nd_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 173U, 3,
                    c12_af_transitionTxtStartIdx, c12_af_transitionTxtEndIdx, 5U,
                    c12_af_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 173U, 3,
    c12_od_relopTxtStartIdx, c12_od_relopTxtEndIdx, c12_od_relationalopEps,
    c12_od_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 174U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 117U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 118U, 1,
                    c12_bf_transitionTxtStartIdx, c12_bf_transitionTxtEndIdx, 1U,
                    c12_bf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 118U, 1,
    c12_pd_relopTxtStartIdx, c12_pd_relopTxtEndIdx, c12_pd_relationalopEps,
    c12_pd_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 122U, 1,
                    c12_cf_transitionTxtStartIdx, c12_cf_transitionTxtEndIdx, 2U,
                    c12_cf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 122U, 1,
    c12_qd_relopTxtStartIdx, c12_qd_relopTxtEndIdx, c12_qd_relationalopEps,
    c12_qd_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 119U, 2,
                    c12_df_transitionTxtStartIdx, c12_df_transitionTxtEndIdx, 3U,
                    c12_df_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 120U, 1,
                    c12_ef_transitionTxtStartIdx, c12_ef_transitionTxtEndIdx, 1U,
                    c12_ef_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 120U, 1,
    c12_rd_relopTxtStartIdx, c12_rd_relopTxtEndIdx, c12_rd_relationalopEps,
    c12_rd_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 121U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 123U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 124U, 2,
                    c12_ff_transitionTxtStartIdx, c12_ff_transitionTxtEndIdx, 4U,
                    c12_ff_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 128U, 2,
                    c12_gf_transitionTxtStartIdx, c12_gf_transitionTxtEndIdx, 3U,
                    c12_gf_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 129U, 2,
                    c12_hf_transitionTxtStartIdx, c12_hf_transitionTxtEndIdx, 3U,
                    c12_hf_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 130U, 1,
                    c12_if_transitionTxtStartIdx, c12_if_transitionTxtEndIdx, 1U,
                    c12_if_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c12_covrtInstance, 130U, 1,
    c12_sd_relopTxtStartIdx, c12_sd_relopTxtEndIdx, c12_sd_relationalopEps,
    c12_sd_relationalopType);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 125U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 126U, 2,
                    c12_jf_transitionTxtStartIdx, c12_jf_transitionTxtEndIdx, 3U,
                    c12_jf_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c12_covrtInstance, 127U, 0, NULL, NULL, 0U,
                    NULL);
}

static void mdl_cleanup_runtime_resources_c12_ECU_baseline_S
  (SFc12_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c12_RuntimeVar);
  sf_mex_destroy(&chartInstance->c12_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c12_covrtInstance);
}

static void enable_c12_ECU_baseline_S(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c12_ECU_baseline_S(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c12_set_sim_state_side_effects_c12_ECU_baseline_S
  (SFc12_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c12_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c12_is_PRO == c12_IN_DELAY) && (sf_mex_sub
         (chartInstance->c12_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 7) == 0.0)) {
      chartInstance->c12_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c12_is_CA_TEMP_ENG_SF == c12_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c12_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 9) == 0.0)) {
      chartInstance->c12_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c12_b_is_PRO == c12_IN_DELAY) && (sf_mex_sub
         (chartInstance->c12_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 15) == 0.0)) {
      chartInstance->c12_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c12_is_CA_TEMP_ENG_H1 == c12_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c12_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 17) == 0.0)) {
      chartInstance->c12_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c12_c_is_PRO == c12_IN_DELAY) && (sf_mex_sub
         (chartInstance->c12_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 23) == 0.0)) {
      chartInstance->c12_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c12_is_CA_TEMP_ENG_H2 == c12_IN_DELAY_SET1) &&
        (sf_mex_sub(chartInstance->c12_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 25) == 0.0)) {
      chartInstance->c12_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c12_d_is_PRO == c12_IN_DELAY) && (sf_mex_sub
         (chartInstance->c12_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 31) == 0.0)) {
      chartInstance->c12_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c12_is_CA_TEMP_ENG_H3 == c12_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c12_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 33) == 0.0)) {
      chartInstance->c12_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c12_e_is_PRO == c12_IN_DELAY) && (sf_mex_sub
         (chartInstance->c12_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 39) == 0.0)) {
      chartInstance->c12_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c12_is_CA_TEMP_ENG_H4 == c12_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c12_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 41) == 0.0)) {
      chartInstance->c12_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c12_q_is_PRO == c12_IN_DELAY) && (sf_mex_sub
         (chartInstance->c12_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 48) == 0.0)) {
      chartInstance->c12_temporalCounter_i17 = 0U;
    }

    if ((chartInstance->c12_is_EXH_WG_VALVE_POSITION_SF == c12_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c12_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 50) == 0.0)) {
      chartInstance->c12_temporalCounter_i17 = 0U;
    }

    if ((chartInstance->c12_r_is_PRO == c12_IN_DELAY) && (sf_mex_sub
         (chartInstance->c12_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 56) == 0.0)) {
      chartInstance->c12_temporalCounter_i18 = 0U;
    }

    if ((chartInstance->c12_is_WG_VALVE_SET_D1 == c12_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c12_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 58) == 0.0)) {
      chartInstance->c12_temporalCounter_i18 = 0U;
    }

    if ((chartInstance->c12_j_is_PRO == c12_IN_DELAY) && (sf_mex_sub
         (chartInstance->c12_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 65) == 0.0)) {
      chartInstance->c12_temporalCounter_i10 = 0U;
    }

    if ((chartInstance->c12_is_CHARGE_AIR_PR_1_SF == c12_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c12_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 67) == 0.0)) {
      chartInstance->c12_temporalCounter_i10 = 0U;
    }

    if ((chartInstance->c12_k_is_PRO == c12_IN_DELAY) && (sf_mex_sub
         (chartInstance->c12_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 73) == 0.0)) {
      chartInstance->c12_temporalCounter_i11 = 0U;
    }

    if ((chartInstance->c12_is_CHARGE_AIR_PR_H1 == c12_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c12_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 75) == 0.0)) {
      chartInstance->c12_temporalCounter_i11 = 0U;
    }

    if ((chartInstance->c12_l_is_PRO == c12_IN_DELAY) && (sf_mex_sub
         (chartInstance->c12_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 81) == 0.0)) {
      chartInstance->c12_temporalCounter_i12 = 0U;
    }

    if ((chartInstance->c12_is_CHARGE_AIR_PR_H2 == c12_IN_DELAY_SET1) &&
        (sf_mex_sub(chartInstance->c12_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 83) == 0.0)) {
      chartInstance->c12_temporalCounter_i12 = 0U;
    }

    if ((chartInstance->c12_m_is_PRO == c12_IN_DELAY) && (sf_mex_sub
         (chartInstance->c12_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 89) == 0.0)) {
      chartInstance->c12_temporalCounter_i13 = 0U;
    }

    if ((chartInstance->c12_is_CHARGE_AIR_PR_D1 == c12_IN_DELAY_SET1) &&
        (sf_mex_sub(chartInstance->c12_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 91) == 0.0)) {
      chartInstance->c12_temporalCounter_i13 = 0U;
    }

    if ((chartInstance->c12_n_is_PRO == c12_IN_DELAY) && (sf_mex_sub
         (chartInstance->c12_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 97) == 0.0)) {
      chartInstance->c12_temporalCounter_i14 = 0U;
    }

    if ((chartInstance->c12_is_CHARGE_AIR_PR_D2 == c12_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c12_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 99) == 0.0)) {
      chartInstance->c12_temporalCounter_i14 = 0U;
    }

    if ((chartInstance->c12_o_is_PRO == c12_IN_DELAY) && (sf_mex_sub
         (chartInstance->c12_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 105) == 0.0)) {
      chartInstance->c12_temporalCounter_i15 = 0U;
    }

    if ((chartInstance->c12_is_CHARGE_AIR_PR_D3 == c12_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c12_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 107) == 0.0)) {
      chartInstance->c12_temporalCounter_i15 = 0U;
    }

    if ((chartInstance->c12_p_is_PRO == c12_IN_DELAY) && (sf_mex_sub
         (chartInstance->c12_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 114) == 0.0)) {
      chartInstance->c12_temporalCounter_i16 = 0U;
    }

    if ((chartInstance->c12_is_WG_VALVE_SET_SF == c12_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c12_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 116) == 0.0)) {
      chartInstance->c12_temporalCounter_i16 = 0U;
    }

    if ((chartInstance->c12_g_is_PRO == c12_IN_DELAY) && (sf_mex_sub
         (chartInstance->c12_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 123) == 0.0)) {
      chartInstance->c12_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c12_is_WG_VALVE_SET_B_SF == c12_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c12_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 125) == 0.0)) {
      chartInstance->c12_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c12_f_is_PRO == c12_IN_DELAY) && (sf_mex_sub
         (chartInstance->c12_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 131) == 0.0)) {
      chartInstance->c12_temporalCounter_i6 = 0U;
    }

    if ((chartInstance->c12_is_WG_VALVE_SET_A_SF == c12_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c12_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 133) == 0.0)) {
      chartInstance->c12_temporalCounter_i6 = 0U;
    }

    if ((chartInstance->c12_h_is_PRO == c12_IN_DELAY) && (sf_mex_sub
         (chartInstance->c12_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 140) == 0.0)) {
      chartInstance->c12_temporalCounter_i8 = 0U;
    }

    if ((chartInstance->c12_is_AIR_TEMP_SF == c12_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c12_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 142) == 0.0)) {
      chartInstance->c12_temporalCounter_i8 = 0U;
    }

    if ((chartInstance->c12_i_is_PRO == c12_IN_DELAY) && (sf_mex_sub
         (chartInstance->c12_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 148) == 0.0)) {
      chartInstance->c12_temporalCounter_i9 = 0U;
    }

    if ((chartInstance->c12_is_AIR_TEMP_H1 == c12_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c12_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 150) == 0.0)) {
      chartInstance->c12_temporalCounter_i9 = 0U;
    }

    if ((chartInstance->c12_t_is_PRO == c12_b_IN_READY) && (sf_mex_sub
         (chartInstance->c12_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 156) == 0.0)) {
      chartInstance->c12_temporalCounter_i20 = 0U;
    }

    if ((chartInstance->c12_is_DEAY_PT87_PT21_PRO == c12_IN_DLEAY) &&
        (sf_mex_sub(chartInstance->c12_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 157) == 0.0)) {
      chartInstance->c12_temporalCounter_i20 = 0U;
    }

    if ((chartInstance->c12_s_is_PRO == c12_IN_DELAY) && (sf_mex_sub
         (chartInstance->c12_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 163) == 0.0)) {
      chartInstance->c12_temporalCounter_i19 = 0U;
    }

    chartInstance->c12_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c12_ECU_baseline_S(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  c12_set_sim_state_side_effects_c12_ECU_baseline_S(chartInstance);
  chartInstance->c12_JITTransitionAnimation[0] = 0U;
  chartInstance->c12_JITTransitionAnimation[1] = 0U;
  chartInstance->c12_JITTransitionAnimation[2] = 0U;
  chartInstance->c12_JITTransitionAnimation[3] = 0U;
  chartInstance->c12_JITTransitionAnimation[4] = 0U;
  chartInstance->c12_JITTransitionAnimation[5] = 0U;
  chartInstance->c12_JITTransitionAnimation[6] = 0U;
  chartInstance->c12_JITTransitionAnimation[7] = 0U;
  chartInstance->c12_JITTransitionAnimation[8] = 0U;
  chartInstance->c12_JITTransitionAnimation[9] = 0U;
  chartInstance->c12_JITTransitionAnimation[10] = 0U;
  chartInstance->c12_JITTransitionAnimation[11] = 0U;
  chartInstance->c12_JITTransitionAnimation[12] = 0U;
  chartInstance->c12_JITTransitionAnimation[13] = 0U;
  chartInstance->c12_JITTransitionAnimation[14] = 0U;
  chartInstance->c12_JITTransitionAnimation[15] = 0U;
  chartInstance->c12_JITTransitionAnimation[16] = 0U;
  chartInstance->c12_JITTransitionAnimation[17] = 0U;
  chartInstance->c12_JITTransitionAnimation[18] = 0U;
  chartInstance->c12_JITTransitionAnimation[19] = 0U;
  chartInstance->c12_JITTransitionAnimation[20] = 0U;
  chartInstance->c12_JITTransitionAnimation[21] = 0U;
  chartInstance->c12_JITTransitionAnimation[22] = 0U;
  chartInstance->c12_JITTransitionAnimation[23] = 0U;
  chartInstance->c12_JITTransitionAnimation[24] = 0U;
  chartInstance->c12_JITTransitionAnimation[25] = 0U;
  chartInstance->c12_JITTransitionAnimation[26] = 0U;
  chartInstance->c12_JITTransitionAnimation[27] = 0U;
  chartInstance->c12_JITTransitionAnimation[28] = 0U;
  chartInstance->c12_JITTransitionAnimation[29] = 0U;
  chartInstance->c12_JITTransitionAnimation[30] = 0U;
  chartInstance->c12_JITTransitionAnimation[31] = 0U;
  chartInstance->c12_JITTransitionAnimation[32] = 0U;
  chartInstance->c12_JITTransitionAnimation[33] = 0U;
  chartInstance->c12_JITTransitionAnimation[34] = 0U;
  chartInstance->c12_JITTransitionAnimation[35] = 0U;
  chartInstance->c12_JITTransitionAnimation[36] = 0U;
  chartInstance->c12_JITTransitionAnimation[37] = 0U;
  chartInstance->c12_JITTransitionAnimation[38] = 0U;
  chartInstance->c12_JITTransitionAnimation[39] = 0U;
  chartInstance->c12_JITTransitionAnimation[40] = 0U;
  chartInstance->c12_JITTransitionAnimation[41] = 0U;
  chartInstance->c12_JITTransitionAnimation[42] = 0U;
  chartInstance->c12_JITTransitionAnimation[43] = 0U;
  chartInstance->c12_JITTransitionAnimation[44] = 0U;
  chartInstance->c12_JITTransitionAnimation[45] = 0U;
  chartInstance->c12_JITTransitionAnimation[46] = 0U;
  chartInstance->c12_JITTransitionAnimation[47] = 0U;
  chartInstance->c12_JITTransitionAnimation[48] = 0U;
  chartInstance->c12_JITTransitionAnimation[49] = 0U;
  chartInstance->c12_JITTransitionAnimation[50] = 0U;
  chartInstance->c12_JITTransitionAnimation[51] = 0U;
  chartInstance->c12_JITTransitionAnimation[52] = 0U;
  chartInstance->c12_JITTransitionAnimation[53] = 0U;
  chartInstance->c12_JITTransitionAnimation[54] = 0U;
  chartInstance->c12_JITTransitionAnimation[55] = 0U;
  chartInstance->c12_JITTransitionAnimation[56] = 0U;
  chartInstance->c12_JITTransitionAnimation[57] = 0U;
  chartInstance->c12_JITTransitionAnimation[58] = 0U;
  chartInstance->c12_JITTransitionAnimation[59] = 0U;
  chartInstance->c12_JITTransitionAnimation[60] = 0U;
  chartInstance->c12_JITTransitionAnimation[61] = 0U;
  chartInstance->c12_JITTransitionAnimation[62] = 0U;
  chartInstance->c12_JITTransitionAnimation[63] = 0U;
  chartInstance->c12_JITTransitionAnimation[64] = 0U;
  chartInstance->c12_JITTransitionAnimation[65] = 0U;
  chartInstance->c12_JITTransitionAnimation[66] = 0U;
  chartInstance->c12_JITTransitionAnimation[67] = 0U;
  chartInstance->c12_JITTransitionAnimation[68] = 0U;
  chartInstance->c12_JITTransitionAnimation[69] = 0U;
  chartInstance->c12_JITTransitionAnimation[70] = 0U;
  chartInstance->c12_JITTransitionAnimation[71] = 0U;
  chartInstance->c12_JITTransitionAnimation[72] = 0U;
  chartInstance->c12_JITTransitionAnimation[73] = 0U;
  chartInstance->c12_JITTransitionAnimation[74] = 0U;
  chartInstance->c12_JITTransitionAnimation[75] = 0U;
  chartInstance->c12_JITTransitionAnimation[76] = 0U;
  chartInstance->c12_JITTransitionAnimation[77] = 0U;
  chartInstance->c12_JITTransitionAnimation[78] = 0U;
  chartInstance->c12_JITTransitionAnimation[79] = 0U;
  chartInstance->c12_JITTransitionAnimation[80] = 0U;
  chartInstance->c12_JITTransitionAnimation[81] = 0U;
  chartInstance->c12_JITTransitionAnimation[82] = 0U;
  chartInstance->c12_JITTransitionAnimation[83] = 0U;
  chartInstance->c12_JITTransitionAnimation[84] = 0U;
  chartInstance->c12_JITTransitionAnimation[85] = 0U;
  chartInstance->c12_JITTransitionAnimation[86] = 0U;
  chartInstance->c12_JITTransitionAnimation[87] = 0U;
  chartInstance->c12_JITTransitionAnimation[88] = 0U;
  chartInstance->c12_JITTransitionAnimation[89] = 0U;
  chartInstance->c12_JITTransitionAnimation[90] = 0U;
  chartInstance->c12_JITTransitionAnimation[91] = 0U;
  chartInstance->c12_JITTransitionAnimation[92] = 0U;
  chartInstance->c12_JITTransitionAnimation[93] = 0U;
  chartInstance->c12_JITTransitionAnimation[94] = 0U;
  chartInstance->c12_JITTransitionAnimation[95] = 0U;
  chartInstance->c12_JITTransitionAnimation[96] = 0U;
  chartInstance->c12_JITTransitionAnimation[97] = 0U;
  chartInstance->c12_JITTransitionAnimation[98] = 0U;
  chartInstance->c12_JITTransitionAnimation[99] = 0U;
  chartInstance->c12_JITTransitionAnimation[100] = 0U;
  chartInstance->c12_JITTransitionAnimation[101] = 0U;
  chartInstance->c12_JITTransitionAnimation[102] = 0U;
  chartInstance->c12_JITTransitionAnimation[103] = 0U;
  chartInstance->c12_JITTransitionAnimation[104] = 0U;
  chartInstance->c12_JITTransitionAnimation[105] = 0U;
  chartInstance->c12_JITTransitionAnimation[106] = 0U;
  chartInstance->c12_JITTransitionAnimation[107] = 0U;
  chartInstance->c12_JITTransitionAnimation[108] = 0U;
  chartInstance->c12_JITTransitionAnimation[109] = 0U;
  chartInstance->c12_JITTransitionAnimation[110] = 0U;
  chartInstance->c12_JITTransitionAnimation[111] = 0U;
  chartInstance->c12_JITTransitionAnimation[112] = 0U;
  chartInstance->c12_JITTransitionAnimation[113] = 0U;
  chartInstance->c12_JITTransitionAnimation[114] = 0U;
  chartInstance->c12_JITTransitionAnimation[115] = 0U;
  chartInstance->c12_JITTransitionAnimation[116] = 0U;
  chartInstance->c12_JITTransitionAnimation[117] = 0U;
  chartInstance->c12_JITTransitionAnimation[118] = 0U;
  chartInstance->c12_JITTransitionAnimation[119] = 0U;
  chartInstance->c12_JITTransitionAnimation[120] = 0U;
  chartInstance->c12_JITTransitionAnimation[121] = 0U;
  chartInstance->c12_JITTransitionAnimation[122] = 0U;
  chartInstance->c12_JITTransitionAnimation[123] = 0U;
  chartInstance->c12_JITTransitionAnimation[124] = 0U;
  chartInstance->c12_JITTransitionAnimation[125] = 0U;
  chartInstance->c12_JITTransitionAnimation[126] = 0U;
  chartInstance->c12_JITTransitionAnimation[127] = 0U;
  chartInstance->c12_JITTransitionAnimation[128] = 0U;
  chartInstance->c12_JITTransitionAnimation[129] = 0U;
  chartInstance->c12_JITTransitionAnimation[130] = 0U;
  chartInstance->c12_JITTransitionAnimation[131] = 0U;
  chartInstance->c12_JITTransitionAnimation[132] = 0U;
  chartInstance->c12_JITTransitionAnimation[133] = 0U;
  chartInstance->c12_JITTransitionAnimation[134] = 0U;
  chartInstance->c12_JITTransitionAnimation[135] = 0U;
  chartInstance->c12_JITTransitionAnimation[136] = 0U;
  chartInstance->c12_JITTransitionAnimation[137] = 0U;
  chartInstance->c12_JITTransitionAnimation[138] = 0U;
  chartInstance->c12_JITTransitionAnimation[139] = 0U;
  chartInstance->c12_JITTransitionAnimation[140] = 0U;
  chartInstance->c12_JITTransitionAnimation[141] = 0U;
  chartInstance->c12_JITTransitionAnimation[142] = 0U;
  chartInstance->c12_JITTransitionAnimation[143] = 0U;
  chartInstance->c12_JITTransitionAnimation[144] = 0U;
  chartInstance->c12_JITTransitionAnimation[145] = 0U;
  chartInstance->c12_JITTransitionAnimation[146] = 0U;
  chartInstance->c12_JITTransitionAnimation[147] = 0U;
  chartInstance->c12_JITTransitionAnimation[148] = 0U;
  chartInstance->c12_JITTransitionAnimation[149] = 0U;
  chartInstance->c12_JITTransitionAnimation[150] = 0U;
  chartInstance->c12_JITTransitionAnimation[151] = 0U;
  chartInstance->c12_JITTransitionAnimation[152] = 0U;
  chartInstance->c12_JITTransitionAnimation[153] = 0U;
  chartInstance->c12_JITTransitionAnimation[154] = 0U;
  chartInstance->c12_JITTransitionAnimation[155] = 0U;
  chartInstance->c12_JITTransitionAnimation[156] = 0U;
  chartInstance->c12_JITTransitionAnimation[157] = 0U;
  chartInstance->c12_JITTransitionAnimation[158] = 0U;
  chartInstance->c12_JITTransitionAnimation[159] = 0U;
  chartInstance->c12_JITTransitionAnimation[160] = 0U;
  chartInstance->c12_JITTransitionAnimation[161] = 0U;
  chartInstance->c12_JITTransitionAnimation[162] = 0U;
  chartInstance->c12_JITTransitionAnimation[163] = 0U;
  chartInstance->c12_JITTransitionAnimation[164] = 0U;
  chartInstance->c12_JITTransitionAnimation[165] = 0U;
  chartInstance->c12_JITTransitionAnimation[166] = 0U;
  chartInstance->c12_JITTransitionAnimation[167] = 0U;
  chartInstance->c12_JITTransitionAnimation[168] = 0U;
  chartInstance->c12_JITTransitionAnimation[169] = 0U;
  chartInstance->c12_JITTransitionAnimation[170] = 0U;
  chartInstance->c12_JITTransitionAnimation[171] = 0U;
  chartInstance->c12_JITTransitionAnimation[172] = 0U;
  chartInstance->c12_JITTransitionAnimation[173] = 0U;
  chartInstance->c12_JITTransitionAnimation[174] = 0U;
  chartInstance->c12_JITTransitionAnimation[175] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c12_covrtInstance, 653U,
                    *chartInstance->c12_IN_AO_WG_VALVE_SET);
  if (chartInstance->c12_temporalCounter_i1 < MAX_uint32_T) {
    chartInstance->c12_temporalCounter_i1++;
  }

  if (chartInstance->c12_temporalCounter_i2 < MAX_uint32_T) {
    chartInstance->c12_temporalCounter_i2++;
  }

  if (chartInstance->c12_temporalCounter_i3 < MAX_uint32_T) {
    chartInstance->c12_temporalCounter_i3++;
  }

  if (chartInstance->c12_temporalCounter_i4 < MAX_uint32_T) {
    chartInstance->c12_temporalCounter_i4++;
  }

  if (chartInstance->c12_temporalCounter_i5 < MAX_uint32_T) {
    chartInstance->c12_temporalCounter_i5++;
  }

  if (chartInstance->c12_temporalCounter_i6 < MAX_uint32_T) {
    chartInstance->c12_temporalCounter_i6++;
  }

  if (chartInstance->c12_temporalCounter_i7 < MAX_uint32_T) {
    chartInstance->c12_temporalCounter_i7++;
  }

  if (chartInstance->c12_temporalCounter_i8 < MAX_uint32_T) {
    chartInstance->c12_temporalCounter_i8++;
  }

  if (chartInstance->c12_temporalCounter_i9 < MAX_uint32_T) {
    chartInstance->c12_temporalCounter_i9++;
  }

  if (chartInstance->c12_temporalCounter_i10 < MAX_uint32_T) {
    chartInstance->c12_temporalCounter_i10++;
  }

  if (chartInstance->c12_temporalCounter_i11 < MAX_uint32_T) {
    chartInstance->c12_temporalCounter_i11++;
  }

  if (chartInstance->c12_temporalCounter_i12 < MAX_uint32_T) {
    chartInstance->c12_temporalCounter_i12++;
  }

  if (chartInstance->c12_temporalCounter_i13 < MAX_uint32_T) {
    chartInstance->c12_temporalCounter_i13++;
  }

  if (chartInstance->c12_temporalCounter_i14 < MAX_uint32_T) {
    chartInstance->c12_temporalCounter_i14++;
  }

  if (chartInstance->c12_temporalCounter_i15 < MAX_uint32_T) {
    chartInstance->c12_temporalCounter_i15++;
  }

  if (chartInstance->c12_temporalCounter_i16 < MAX_uint32_T) {
    chartInstance->c12_temporalCounter_i16++;
  }

  if (chartInstance->c12_temporalCounter_i17 < MAX_uint32_T) {
    chartInstance->c12_temporalCounter_i17++;
  }

  if (chartInstance->c12_temporalCounter_i18 < MAX_uint32_T) {
    chartInstance->c12_temporalCounter_i18++;
  }

  if (chartInstance->c12_temporalCounter_i19 < MAX_uint32_T) {
    chartInstance->c12_temporalCounter_i19++;
  }

  if (chartInstance->c12_temporalCounter_i20 < MAX_uint32_T) {
    chartInstance->c12_temporalCounter_i20++;
  }

  c12_broadcast_Timer_c12_ECU_baseline_S(chartInstance);
  c12_update_jit_animation_c12_ECU_baseline_S(chartInstance);
  c12_do_animation_call_c12_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c12_ECU_baseline_S(SFc12_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c12_update_jit_animation_c12_ECU_baseline_S
  (SFc12_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c12_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c12_is_active_WG_VALVE_POSITION_GRU == 1U);
  chartInstance->c12_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c12_is_active_EXH_WG_VALVE_POSITION_SF == 1U);
  chartInstance->c12_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c12_is_EXH_WG_VALVE_POSITION_SF == c12_IN_CKECK);
  chartInstance->c12_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c12_is_EXH_WG_VALVE_POSITION_SF == c12_IN_INIT);
  chartInstance->c12_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c12_f_is_active_PRO == 1U);
  chartInstance->c12_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c12_q_is_PRO == c12_IN_ACTION_1);
  chartInstance->c12_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c12_q_is_PRO == c12_IN_DELAY);
  chartInstance->c12_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c12_q_is_PRO == c12_IN_READY);
  chartInstance->c12_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c12_is_CHARGE_AIR_PR_1_SF == c12_IN_CKECK);
  chartInstance->c12_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c12_h_is_active_PRO == 1U);
  chartInstance->c12_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c12_is_CHARGE_AIR_PR_1_SF == c12_IN_INIT);
  chartInstance->c12_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c12_is_active_CHARGE_AIR_PR_GRU == 1U);
  chartInstance->c12_JITStateAnimation[12U] = (uint8_T)
    (chartInstance->c12_is_active_CHARGE_AIR_PR_1_SF == 1U);
  chartInstance->c12_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c12_j_is_PRO == c12_IN_ACTION_1);
  chartInstance->c12_JITStateAnimation[14U] = (uint8_T)
    (chartInstance->c12_j_is_PRO == c12_IN_DELAY);
  chartInstance->c12_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c12_j_is_PRO == c12_IN_READY);
  chartInstance->c12_JITStateAnimation[16U] = (uint8_T)
    (chartInstance->c12_is_active_CHARGE_AIR_PR_H1 == 1U);
  chartInstance->c12_JITStateAnimation[17U] = (uint8_T)
    (chartInstance->c12_is_CHARGE_AIR_PR_H1 == c12_IN_DELAY_SET);
  chartInstance->c12_JITStateAnimation[18U] = (uint8_T)
    (chartInstance->c12_k_is_PRO == c12_IN_READY);
  chartInstance->c12_JITStateAnimation[19U] = (uint8_T)
    (chartInstance->c12_k_is_PRO == c12_IN_ACTION_1);
  chartInstance->c12_JITStateAnimation[20U] = (uint8_T)
    (chartInstance->c12_k_is_PRO == c12_IN_DELAY);
  chartInstance->c12_JITStateAnimation[21U] = (uint8_T)
    (chartInstance->c12_is_CHARGE_AIR_PR_H1 == c12_IN_INIT);
  chartInstance->c12_JITStateAnimation[22U] = (uint8_T)
    (chartInstance->c12_is_CHARGE_AIR_PR_H1 == c12_IN_CKECK);
  chartInstance->c12_JITStateAnimation[23U] = (uint8_T)
    (chartInstance->c12_i_is_active_PRO == 1U);
  chartInstance->c12_JITStateAnimation[24U] = (uint8_T)
    (chartInstance->c12_is_active_CHARGE_AIR_PR_H2 == 1U);
  chartInstance->c12_JITStateAnimation[25U] = (uint8_T)
    (chartInstance->c12_l_is_PRO == c12_IN_DELAY);
  chartInstance->c12_JITStateAnimation[26U] = (uint8_T)
    (chartInstance->c12_is_CHARGE_AIR_PR_H2 == c12_IN_DELAY_SET1);
  chartInstance->c12_JITStateAnimation[27U] = (uint8_T)
    (chartInstance->c12_is_CHARGE_AIR_PR_H2 == c12_IN_CKECK);
  chartInstance->c12_JITStateAnimation[28U] = (uint8_T)
    (chartInstance->c12_l_is_PRO == c12_IN_READY);
  chartInstance->c12_JITStateAnimation[29U] = (uint8_T)
    (chartInstance->c12_is_CHARGE_AIR_PR_H2 == c12_IN_INIT);
  chartInstance->c12_JITStateAnimation[30U] = (uint8_T)
    (chartInstance->c12_j_is_active_PRO == 1U);
  chartInstance->c12_JITStateAnimation[31U] = (uint8_T)
    (chartInstance->c12_l_is_PRO == c12_IN_ACTION_1);
  chartInstance->c12_JITStateAnimation[32U] = (uint8_T)
    (chartInstance->c12_is_active_CA_TEMP_ENG_SF == 1U);
  chartInstance->c12_JITStateAnimation[33U] = (uint8_T)
    (chartInstance->c12_is_CA_TEMP_ENG_SF == c12_IN_INIT);
  chartInstance->c12_JITStateAnimation[34U] = (uint8_T)
    (chartInstance->c12_is_PRO == c12_IN_READY);
  chartInstance->c12_JITStateAnimation[35U] = (uint8_T)
    (chartInstance->c12_is_active_CA_TEMP_ENG_H1 == 1U);
  chartInstance->c12_JITStateAnimation[36U] = (uint8_T)
    (chartInstance->c12_is_CA_TEMP_ENG_H1 == c12_IN_INIT);
  chartInstance->c12_JITStateAnimation[37U] = (uint8_T)
    (chartInstance->c12_is_CA_TEMP_ENG_H1 == c12_IN_CKECK);
  chartInstance->c12_JITStateAnimation[38U] = (uint8_T)
    (chartInstance->c12_is_CA_TEMP_ENG_SF == c12_IN_CKECK);
  chartInstance->c12_JITStateAnimation[39U] = (uint8_T)
    (chartInstance->c12_is_active_PRO == 1U);
  chartInstance->c12_JITStateAnimation[40U] = (uint8_T)
    (chartInstance->c12_is_PRO == c12_IN_ACTION_1);
  chartInstance->c12_JITStateAnimation[41U] = (uint8_T)
    (chartInstance->c12_is_active_CA_TEMP_ENG_GRU == 1U);
  chartInstance->c12_JITStateAnimation[42U] = (uint8_T)
    (chartInstance->c12_is_PRO == c12_IN_DELAY);
  chartInstance->c12_JITStateAnimation[43U] = (uint8_T)
    (chartInstance->c12_b_is_active_PRO == 1U);
  chartInstance->c12_JITStateAnimation[44U] = (uint8_T)
    (chartInstance->c12_b_is_PRO == c12_IN_DELAY);
  chartInstance->c12_JITStateAnimation[45U] = (uint8_T)
    (chartInstance->c12_b_is_PRO == c12_IN_ACTION_1);
  chartInstance->c12_JITStateAnimation[46U] = (uint8_T)
    (chartInstance->c12_b_is_PRO == c12_IN_READY);
  chartInstance->c12_JITStateAnimation[47U] = (uint8_T)
    (chartInstance->c12_d_is_PRO == c12_IN_READY);
  chartInstance->c12_JITStateAnimation[48U] = (uint8_T)
    (chartInstance->c12_is_CA_TEMP_ENG_H3 == c12_IN_CKECK);
  chartInstance->c12_JITStateAnimation[49U] = (uint8_T)
    (chartInstance->c12_d_is_PRO == c12_IN_DELAY);
  chartInstance->c12_JITStateAnimation[50U] = (uint8_T)
    (chartInstance->c12_is_active_CA_TEMP_ENG_H4 == 1U);
  chartInstance->c12_JITStateAnimation[51U] = (uint8_T)
    (chartInstance->c12_d_is_active_PRO == 1U);
  chartInstance->c12_JITStateAnimation[52U] = (uint8_T)
    (chartInstance->c12_e_is_PRO == c12_IN_ACTION_1);
  chartInstance->c12_JITStateAnimation[53U] = (uint8_T)
    (chartInstance->c12_e_is_PRO == c12_IN_DELAY);
  chartInstance->c12_JITStateAnimation[54U] = (uint8_T)
    (chartInstance->c12_d_is_PRO == c12_IN_ACTION_1);
  chartInstance->c12_JITStateAnimation[55U] = (uint8_T)
    (chartInstance->c12_is_active_CA_TEMP_ENG_H3 == 1U);
  chartInstance->c12_JITStateAnimation[56U] = (uint8_T)
    (chartInstance->c12_is_CA_TEMP_ENG_H3 == c12_IN_INIT);
  chartInstance->c12_JITStateAnimation[57U] = (uint8_T)
    (chartInstance->c12_is_CA_TEMP_ENG_H4 == c12_IN_INIT);
  chartInstance->c12_JITStateAnimation[58U] = (uint8_T)
    (chartInstance->c12_is_CA_TEMP_ENG_H4 == c12_IN_CKECK);
  chartInstance->c12_JITStateAnimation[59U] = (uint8_T)
    (chartInstance->c12_e_is_active_PRO == 1U);
  chartInstance->c12_JITStateAnimation[60U] = (uint8_T)
    (chartInstance->c12_e_is_PRO == c12_IN_READY);
  chartInstance->c12_JITStateAnimation[61U] = (uint8_T)
    (chartInstance->c12_is_active_WG_VALVE_SET_SF == 1U);
  chartInstance->c12_JITStateAnimation[62U] = (uint8_T)
    (chartInstance->c12_is_WG_VALVE_SET_SF == c12_IN_INIT);
  chartInstance->c12_JITStateAnimation[63U] = (uint8_T)
    (chartInstance->c12_is_WG_VALVE_SET_SF == c12_IN_CKECK);
  chartInstance->c12_JITStateAnimation[64U] = (uint8_T)
    (chartInstance->c12_n_is_active_PRO == 1U);
  chartInstance->c12_JITStateAnimation[65U] = (uint8_T)
    (chartInstance->c12_p_is_PRO == c12_IN_ACTION_1);
  chartInstance->c12_JITStateAnimation[66U] = (uint8_T)
    (chartInstance->c12_p_is_PRO == c12_IN_DELAY);
  chartInstance->c12_JITStateAnimation[67U] = (uint8_T)
    (chartInstance->c12_p_is_PRO == c12_IN_READY);
  chartInstance->c12_JITStateAnimation[68U] = (uint8_T)
    (chartInstance->c12_is_active_WG_VALVE_SET_GRU == 1U);
  chartInstance->c12_JITStateAnimation[69U] = (uint8_T)
    (chartInstance->c12_is_active_ABP_VALVE_SET_GRU == 1U);
  chartInstance->c12_JITStateAnimation[70U] = (uint8_T)
    (chartInstance->c12_g_is_PRO == c12_IN_READY);
  chartInstance->c12_JITStateAnimation[71U] = (uint8_T)
    (chartInstance->c12_g_is_PRO == c12_IN_ACTION_1);
  chartInstance->c12_JITStateAnimation[72U] = (uint8_T)
    (chartInstance->c12_g_is_PRO == c12_IN_DELAY);
  chartInstance->c12_JITStateAnimation[73U] = (uint8_T)
    (chartInstance->c12_is_active_WG_VALVE_SET_B_SF == 1U);
  chartInstance->c12_JITStateAnimation[74U] = (uint8_T)
    (chartInstance->c12_is_WG_VALVE_SET_B_SF == c12_IN_CKECK);
  chartInstance->c12_JITStateAnimation[75U] = (uint8_T)
    (chartInstance->c12_is_WG_VALVE_SET_B_SF == c12_IN_INIT);
  chartInstance->c12_JITStateAnimation[76U] = (uint8_T)
    (chartInstance->c12_o_is_active_PRO == 1U);
  chartInstance->c12_JITStateAnimation[77U] = (uint8_T)
    (chartInstance->c12_is_WG_VALVE_SET_A_SF == c12_IN_CKECK);
  chartInstance->c12_JITStateAnimation[78U] = (uint8_T)
    (chartInstance->c12_is_active_WG_VALVE_SET_A_SF == 1U);
  chartInstance->c12_JITStateAnimation[79U] = (uint8_T)
    (chartInstance->c12_is_WG_VALVE_SET_A_SF == c12_IN_INIT);
  chartInstance->c12_JITStateAnimation[80U] = (uint8_T)
    (chartInstance->c12_p_is_active_PRO == 1U);
  chartInstance->c12_JITStateAnimation[81U] = (uint8_T)
    (chartInstance->c12_f_is_PRO == c12_IN_ACTION_1);
  chartInstance->c12_JITStateAnimation[82U] = (uint8_T)
    (chartInstance->c12_f_is_PRO == c12_IN_DELAY);
  chartInstance->c12_JITStateAnimation[83U] = (uint8_T)
    (chartInstance->c12_f_is_PRO == c12_IN_READY);
  chartInstance->c12_JITStateAnimation[84U] = (uint8_T)
    (chartInstance->c12_is_active_AIR_TEMP_SF == 1U);
  chartInstance->c12_JITStateAnimation[85U] = (uint8_T)
    (chartInstance->c12_is_active_AIR_TEMP_GRU1 == 1U);
  chartInstance->c12_JITStateAnimation[86U] = (uint8_T)
    (chartInstance->c12_is_AIR_TEMP_SF == c12_IN_INIT);
  chartInstance->c12_JITStateAnimation[87U] = (uint8_T)
    (chartInstance->c12_is_AIR_TEMP_SF == c12_IN_CKECK);
  chartInstance->c12_JITStateAnimation[88U] = (uint8_T)
    (chartInstance->c12_q_is_active_PRO == 1U);
  chartInstance->c12_JITStateAnimation[89U] = (uint8_T)
    (chartInstance->c12_h_is_PRO == c12_IN_DELAY);
  chartInstance->c12_JITStateAnimation[90U] = (uint8_T)
    (chartInstance->c12_is_AIR_TEMP_H1 == c12_IN_INIT);
  chartInstance->c12_JITStateAnimation[91U] = (uint8_T)
    (chartInstance->c12_is_AIR_TEMP_H1 == c12_IN_CKECK);
  chartInstance->c12_JITStateAnimation[92U] = (uint8_T)
    (chartInstance->c12_is_active_AIR_TEMP_H1 == 1U);
  chartInstance->c12_JITStateAnimation[93U] = (uint8_T)
    (chartInstance->c12_h_is_PRO == c12_IN_ACTION_1);
  chartInstance->c12_JITStateAnimation[94U] = (uint8_T)
    (chartInstance->c12_h_is_PRO == c12_IN_READY);
  chartInstance->c12_JITStateAnimation[95U] = (uint8_T)
    (chartInstance->c12_r_is_active_PRO == 1U);
  chartInstance->c12_JITStateAnimation[96U] = (uint8_T)
    (chartInstance->c12_i_is_PRO == c12_IN_DELAY);
  chartInstance->c12_JITStateAnimation[97U] = (uint8_T)
    (chartInstance->c12_i_is_PRO == c12_IN_ACTION_1);
  chartInstance->c12_JITStateAnimation[98U] = (uint8_T)
    (chartInstance->c12_i_is_PRO == c12_IN_READY);
  chartInstance->c12_JITStateAnimation[99U] = (uint8_T)
    (chartInstance->c12_is_CA_TEMP_ENG_H1 == c12_IN_DELAY_SET);
  chartInstance->c12_JITStateAnimation[100U] = (uint8_T)
    (chartInstance->c12_is_CA_TEMP_ENG_H3 == c12_IN_DELAY_SET);
  chartInstance->c12_JITStateAnimation[101U] = (uint8_T)
    (chartInstance->c12_is_CA_TEMP_ENG_H4 == c12_IN_DELAY_SET);
  chartInstance->c12_JITStateAnimation[102U] = (uint8_T)
    (chartInstance->c12_is_WG_VALVE_SET_SF == c12_IN_DELAY_SET);
  chartInstance->c12_JITStateAnimation[103U] = (uint8_T)
    (chartInstance->c12_is_EXH_WG_VALVE_POSITION_SF == c12_IN_DELAY_SET);
  chartInstance->c12_JITStateAnimation[104U] = (uint8_T)
    (chartInstance->c12_is_WG_VALVE_SET_A_SF == c12_IN_DELAY_SET);
  chartInstance->c12_JITStateAnimation[105U] = (uint8_T)
    (chartInstance->c12_is_WG_VALVE_SET_B_SF == c12_IN_DELAY_SET);
  chartInstance->c12_JITStateAnimation[106U] = (uint8_T)
    (chartInstance->c12_is_AIR_TEMP_SF == c12_IN_DELAY_SET);
  chartInstance->c12_JITStateAnimation[107U] = (uint8_T)
    (chartInstance->c12_is_AIR_TEMP_H1 == c12_IN_DELAY_SET);
  chartInstance->c12_JITStateAnimation[108U] = (uint8_T)
    (chartInstance->c12_is_CHARGE_AIR_PR_1_SF == c12_IN_DELAY_SET);
  chartInstance->c12_JITStateAnimation[109U] = (uint8_T)
    (chartInstance->c12_is_CA_TEMP_ENG_SF == c12_IN_DELAY_SET);
  chartInstance->c12_JITStateAnimation[110U] = (uint8_T)
    (chartInstance->c12_is_active_AFTER_GAS_INJECTION_PRO == 1U);
  chartInstance->c12_JITStateAnimation[111U] = (uint8_T)
    (chartInstance->c12_is_AFTER_GAS_INJECTION_PRO == c12_b_IN_INIT);
  chartInstance->c12_JITStateAnimation[112U] = (uint8_T)
    (chartInstance->c12_is_AFTER_GAS_INJECTION_PRO == c12_IN_CKECK);
  chartInstance->c12_JITStateAnimation[113U] = (uint8_T)
    (chartInstance->c12_t_is_active_PRO == 1U);
  chartInstance->c12_JITStateAnimation[114U] = (uint8_T)
    (chartInstance->c12_s_is_PRO == c12_IN_ACTION_1);
  chartInstance->c12_JITStateAnimation[115U] = (uint8_T)
    (chartInstance->c12_s_is_PRO == c12_IN_DELAY);
  chartInstance->c12_JITStateAnimation[116U] = (uint8_T)
    (chartInstance->c12_s_is_PRO == c12_IN_READY);
  chartInstance->c12_JITStateAnimation[117U] = (uint8_T)
    (chartInstance->c12_is_active_DEAY_PT87_PT21_PRO == 1U);
  chartInstance->c12_JITStateAnimation[118U] = (uint8_T)
    (chartInstance->c12_is_DEAY_PT87_PT21_PRO == c12_IN_INIT);
  chartInstance->c12_JITStateAnimation[119U] = (uint8_T)
    (chartInstance->c12_is_DEAY_PT87_PT21_PRO == c12_IN_DLEAY);
  chartInstance->c12_JITStateAnimation[120U] = (uint8_T)
    (chartInstance->c12_is_DEAY_PT87_PT21_PRO == c12_IN_CKECK);
  chartInstance->c12_JITStateAnimation[121U] = (uint8_T)
    (chartInstance->c12_s_is_active_PRO == 1U);
  chartInstance->c12_JITStateAnimation[122U] = (uint8_T)
    (chartInstance->c12_t_is_PRO == c12_b_IN_DELAY);
  chartInstance->c12_JITStateAnimation[123U] = (uint8_T)
    (chartInstance->c12_t_is_PRO == c12_b_IN_READY);
  chartInstance->c12_JITStateAnimation[124U] = (uint8_T)
    (chartInstance->c12_is_active_CA_TEMP_ENG_H2 == 1U);
  chartInstance->c12_JITStateAnimation[125U] = (uint8_T)
    (chartInstance->c12_is_CA_TEMP_ENG_H2 == c12_IN_INIT);
  chartInstance->c12_JITStateAnimation[126U] = (uint8_T)
    (chartInstance->c12_is_CA_TEMP_ENG_H2 == c12_IN_DELAY_SET1);
  chartInstance->c12_JITStateAnimation[127U] = (uint8_T)
    (chartInstance->c12_is_CA_TEMP_ENG_H2 == c12_IN_CKECK);
  chartInstance->c12_JITStateAnimation[128U] = (uint8_T)
    (chartInstance->c12_c_is_active_PRO == 1U);
  chartInstance->c12_JITStateAnimation[129U] = (uint8_T)
    (chartInstance->c12_c_is_PRO == c12_IN_ACTION_1);
  chartInstance->c12_JITStateAnimation[130U] = (uint8_T)
    (chartInstance->c12_c_is_PRO == c12_IN_DELAY);
  chartInstance->c12_JITStateAnimation[131U] = (uint8_T)
    (chartInstance->c12_c_is_PRO == c12_IN_READY);
  chartInstance->c12_JITStateAnimation[132U] = (uint8_T)
    (chartInstance->c12_is_active_CHARGE_AIR_PR_D1 == 1U);
  chartInstance->c12_JITStateAnimation[133U] = (uint8_T)
    (chartInstance->c12_is_CHARGE_AIR_PR_D1 == c12_IN_INIT);
  chartInstance->c12_JITStateAnimation[134U] = (uint8_T)
    (chartInstance->c12_is_CHARGE_AIR_PR_D1 == c12_IN_DELAY_SET1);
  chartInstance->c12_JITStateAnimation[135U] = (uint8_T)
    (chartInstance->c12_is_CHARGE_AIR_PR_D1 == c12_IN_CKECK);
  chartInstance->c12_JITStateAnimation[136U] = (uint8_T)
    (chartInstance->c12_k_is_active_PRO == 1U);
  chartInstance->c12_JITStateAnimation[137U] = (uint8_T)
    (chartInstance->c12_m_is_PRO == c12_IN_ACTION_1);
  chartInstance->c12_JITStateAnimation[138U] = (uint8_T)
    (chartInstance->c12_m_is_PRO == c12_IN_DELAY);
  chartInstance->c12_JITStateAnimation[139U] = (uint8_T)
    (chartInstance->c12_m_is_PRO == c12_IN_READY);
  chartInstance->c12_JITStateAnimation[140U] = (uint8_T)
    (chartInstance->c12_is_CHARGE_AIR_PR_D2 == c12_IN_INIT);
  chartInstance->c12_JITStateAnimation[141U] = (uint8_T)
    (chartInstance->c12_is_CHARGE_AIR_PR_D2 == c12_IN_DELAY_SET);
  chartInstance->c12_JITStateAnimation[142U] = (uint8_T)
    (chartInstance->c12_is_active_CHARGE_AIR_PR_D2 == 1U);
  chartInstance->c12_JITStateAnimation[143U] = (uint8_T)
    (chartInstance->c12_is_CHARGE_AIR_PR_D2 == c12_IN_CKECK);
  chartInstance->c12_JITStateAnimation[144U] = (uint8_T)
    (chartInstance->c12_is_active_CHARGE_AIR_PR_D3 == 1U);
  chartInstance->c12_JITStateAnimation[145U] = (uint8_T)
    (chartInstance->c12_l_is_active_PRO == 1U);
  chartInstance->c12_JITStateAnimation[146U] = (uint8_T)
    (chartInstance->c12_n_is_PRO == c12_IN_ACTION_1);
  chartInstance->c12_JITStateAnimation[147U] = (uint8_T)
    (chartInstance->c12_n_is_PRO == c12_IN_DELAY);
  chartInstance->c12_JITStateAnimation[148U] = (uint8_T)
    (chartInstance->c12_n_is_PRO == c12_IN_READY);
  chartInstance->c12_JITStateAnimation[149U] = (uint8_T)
    (chartInstance->c12_is_CHARGE_AIR_PR_D3 == c12_IN_INIT);
  chartInstance->c12_JITStateAnimation[150U] = (uint8_T)
    (chartInstance->c12_is_CHARGE_AIR_PR_D3 == c12_IN_DELAY_SET);
  chartInstance->c12_JITStateAnimation[151U] = (uint8_T)
    (chartInstance->c12_is_CHARGE_AIR_PR_D3 == c12_IN_CKECK);
  chartInstance->c12_JITStateAnimation[152U] = (uint8_T)
    (chartInstance->c12_m_is_active_PRO == 1U);
  chartInstance->c12_JITStateAnimation[153U] = (uint8_T)
    (chartInstance->c12_o_is_PRO == c12_IN_ACTION_1);
  chartInstance->c12_JITStateAnimation[154U] = (uint8_T)
    (chartInstance->c12_o_is_PRO == c12_IN_DELAY);
  chartInstance->c12_JITStateAnimation[155U] = (uint8_T)
    (chartInstance->c12_o_is_PRO == c12_IN_READY);
  chartInstance->c12_JITStateAnimation[156U] = (uint8_T)
    (chartInstance->c12_is_active_WG_VALVE_SET_D1 == 1U);
  chartInstance->c12_JITStateAnimation[157U] = (uint8_T)
    (chartInstance->c12_is_WG_VALVE_SET_D1 == c12_IN_INIT);
  chartInstance->c12_JITStateAnimation[158U] = (uint8_T)
    (chartInstance->c12_is_WG_VALVE_SET_D1 == c12_IN_DELAY_SET);
  chartInstance->c12_JITStateAnimation[159U] = (uint8_T)
    (chartInstance->c12_is_WG_VALVE_SET_D1 == c12_IN_CKECK);
  chartInstance->c12_JITStateAnimation[160U] = (uint8_T)
    (chartInstance->c12_g_is_active_PRO == 1U);
  chartInstance->c12_JITStateAnimation[161U] = (uint8_T)
    (chartInstance->c12_r_is_PRO == c12_IN_ACTION_1);
  chartInstance->c12_JITStateAnimation[162U] = (uint8_T)
    (chartInstance->c12_r_is_PRO == c12_IN_DELAY);
  chartInstance->c12_JITStateAnimation[163U] = (uint8_T)
    (chartInstance->c12_r_is_PRO == c12_IN_READY);
}

static void c12_do_animation_call_c12_ECU_baseline_S
  (SFc12_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c12_ECU_baseline_S
  (SFc12_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c12_ab_y = NULL;
  const mxArray *c12_ac_y = NULL;
  const mxArray *c12_b_y = NULL;
  const mxArray *c12_bb_y = NULL;
  const mxArray *c12_c_y = NULL;
  const mxArray *c12_cb_y = NULL;
  const mxArray *c12_d_y = NULL;
  const mxArray *c12_db_y = NULL;
  const mxArray *c12_e_y = NULL;
  const mxArray *c12_eb_y = NULL;
  const mxArray *c12_f_y = NULL;
  const mxArray *c12_fb_y = NULL;
  const mxArray *c12_g_y = NULL;
  const mxArray *c12_gb_y = NULL;
  const mxArray *c12_h_y = NULL;
  const mxArray *c12_hb_y = NULL;
  const mxArray *c12_i_y = NULL;
  const mxArray *c12_ib_y = NULL;
  const mxArray *c12_j_y = NULL;
  const mxArray *c12_jb_y = NULL;
  const mxArray *c12_k_y = NULL;
  const mxArray *c12_kb_y = NULL;
  const mxArray *c12_l_y = NULL;
  const mxArray *c12_lb_y = NULL;
  const mxArray *c12_m_y = NULL;
  const mxArray *c12_mb_y = NULL;
  const mxArray *c12_n_y = NULL;
  const mxArray *c12_nb_y = NULL;
  const mxArray *c12_o_y = NULL;
  const mxArray *c12_ob_y = NULL;
  const mxArray *c12_p_y = NULL;
  const mxArray *c12_pb_y = NULL;
  const mxArray *c12_q_y = NULL;
  const mxArray *c12_qb_y = NULL;
  const mxArray *c12_r_y = NULL;
  const mxArray *c12_rb_y = NULL;
  const mxArray *c12_s_y = NULL;
  const mxArray *c12_sb_y = NULL;
  const mxArray *c12_st;
  const mxArray *c12_t_y = NULL;
  const mxArray *c12_tb_y = NULL;
  const mxArray *c12_u_y = NULL;
  const mxArray *c12_ub_y = NULL;
  const mxArray *c12_v_y = NULL;
  const mxArray *c12_vb_y = NULL;
  const mxArray *c12_w_y = NULL;
  const mxArray *c12_wb_y = NULL;
  const mxArray *c12_x_y = NULL;
  const mxArray *c12_xb_y = NULL;
  const mxArray *c12_y = NULL;
  const mxArray *c12_y_y = NULL;
  const mxArray *c12_yb_y = NULL;
  c12_st = NULL;
  c12_st = NULL;
  c12_y = NULL;
  sf_mex_assign(&c12_y, sf_mex_createcellmatrix(110, 1), false);
  c12_b_y = NULL;
  sf_mex_assign(&c12_b_y, sf_mex_create("y",
    &chartInstance->c12_MAX_AI_WG_POSITION_SET, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 0, c12_b_y);
  c12_c_y = NULL;
  sf_mex_assign(&c12_c_y, sf_mex_create("y",
    &chartInstance->c12_MIN_AI_WG_POSITION_SET, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 1, c12_c_y);
  c12_d_y = NULL;
  sf_mex_assign(&c12_d_y, sf_mex_create("y", &chartInstance->c12_PAST_LOAD, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 2, c12_d_y);
  c12_e_y = NULL;
  sf_mex_assign(&c12_e_y, sf_mex_create("y",
    &chartInstance->c12_is_active_c12_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 3, c12_e_y);
  c12_f_y = NULL;
  sf_mex_assign(&c12_f_y, sf_mex_create("y",
    &chartInstance->c12_is_active_WG_VALVE_POSITION_GRU, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c12_y, 4, c12_f_y);
  c12_g_y = NULL;
  sf_mex_assign(&c12_g_y, sf_mex_create("y",
    &chartInstance->c12_is_active_EXH_WG_VALVE_POSITION_SF, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c12_y, 5, c12_g_y);
  c12_h_y = NULL;
  sf_mex_assign(&c12_h_y, sf_mex_create("y", &chartInstance->c12_f_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 6, c12_h_y);
  c12_i_y = NULL;
  sf_mex_assign(&c12_i_y, sf_mex_create("y", &chartInstance->c12_h_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 7, c12_i_y);
  c12_j_y = NULL;
  sf_mex_assign(&c12_j_y, sf_mex_create("y",
    &chartInstance->c12_is_active_CHARGE_AIR_PR_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 8, c12_j_y);
  c12_k_y = NULL;
  sf_mex_assign(&c12_k_y, sf_mex_create("y",
    &chartInstance->c12_is_active_CHARGE_AIR_PR_1_SF, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 9, c12_k_y);
  c12_l_y = NULL;
  sf_mex_assign(&c12_l_y, sf_mex_create("y",
    &chartInstance->c12_is_active_CHARGE_AIR_PR_H1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 10, c12_l_y);
  c12_m_y = NULL;
  sf_mex_assign(&c12_m_y, sf_mex_create("y", &chartInstance->c12_i_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 11, c12_m_y);
  c12_n_y = NULL;
  sf_mex_assign(&c12_n_y, sf_mex_create("y",
    &chartInstance->c12_is_active_CHARGE_AIR_PR_H2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 12, c12_n_y);
  c12_o_y = NULL;
  sf_mex_assign(&c12_o_y, sf_mex_create("y", &chartInstance->c12_j_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 13, c12_o_y);
  c12_p_y = NULL;
  sf_mex_assign(&c12_p_y, sf_mex_create("y",
    &chartInstance->c12_is_active_CA_TEMP_ENG_SF, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 14, c12_p_y);
  c12_q_y = NULL;
  sf_mex_assign(&c12_q_y, sf_mex_create("y",
    &chartInstance->c12_is_active_CA_TEMP_ENG_H1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 15, c12_q_y);
  c12_r_y = NULL;
  sf_mex_assign(&c12_r_y, sf_mex_create("y", &chartInstance->c12_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 16, c12_r_y);
  c12_s_y = NULL;
  sf_mex_assign(&c12_s_y, sf_mex_create("y",
    &chartInstance->c12_is_active_CA_TEMP_ENG_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 17, c12_s_y);
  c12_t_y = NULL;
  sf_mex_assign(&c12_t_y, sf_mex_create("y", &chartInstance->c12_b_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 18, c12_t_y);
  c12_u_y = NULL;
  sf_mex_assign(&c12_u_y, sf_mex_create("y",
    &chartInstance->c12_is_active_CA_TEMP_ENG_H4, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 19, c12_u_y);
  c12_v_y = NULL;
  sf_mex_assign(&c12_v_y, sf_mex_create("y", &chartInstance->c12_d_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 20, c12_v_y);
  c12_w_y = NULL;
  sf_mex_assign(&c12_w_y, sf_mex_create("y",
    &chartInstance->c12_is_active_CA_TEMP_ENG_H3, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 21, c12_w_y);
  c12_x_y = NULL;
  sf_mex_assign(&c12_x_y, sf_mex_create("y", &chartInstance->c12_e_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 22, c12_x_y);
  c12_y_y = NULL;
  sf_mex_assign(&c12_y_y, sf_mex_create("y",
    &chartInstance->c12_is_active_WG_VALVE_SET_SF, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 23, c12_y_y);
  c12_ab_y = NULL;
  sf_mex_assign(&c12_ab_y, sf_mex_create("y",
    &chartInstance->c12_n_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 24, c12_ab_y);
  c12_bb_y = NULL;
  sf_mex_assign(&c12_bb_y, sf_mex_create("y",
    &chartInstance->c12_is_active_WG_VALVE_SET_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 25, c12_bb_y);
  c12_cb_y = NULL;
  sf_mex_assign(&c12_cb_y, sf_mex_create("y",
    &chartInstance->c12_is_active_ABP_VALVE_SET_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 26, c12_cb_y);
  c12_db_y = NULL;
  sf_mex_assign(&c12_db_y, sf_mex_create("y",
    &chartInstance->c12_is_active_WG_VALVE_SET_B_SF, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 27, c12_db_y);
  c12_eb_y = NULL;
  sf_mex_assign(&c12_eb_y, sf_mex_create("y",
    &chartInstance->c12_o_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 28, c12_eb_y);
  c12_fb_y = NULL;
  sf_mex_assign(&c12_fb_y, sf_mex_create("y",
    &chartInstance->c12_is_active_WG_VALVE_SET_A_SF, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 29, c12_fb_y);
  c12_gb_y = NULL;
  sf_mex_assign(&c12_gb_y, sf_mex_create("y",
    &chartInstance->c12_p_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 30, c12_gb_y);
  c12_hb_y = NULL;
  sf_mex_assign(&c12_hb_y, sf_mex_create("y",
    &chartInstance->c12_is_active_AIR_TEMP_SF, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 31, c12_hb_y);
  c12_ib_y = NULL;
  sf_mex_assign(&c12_ib_y, sf_mex_create("y",
    &chartInstance->c12_is_active_AIR_TEMP_GRU1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 32, c12_ib_y);
  c12_jb_y = NULL;
  sf_mex_assign(&c12_jb_y, sf_mex_create("y",
    &chartInstance->c12_q_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 33, c12_jb_y);
  c12_kb_y = NULL;
  sf_mex_assign(&c12_kb_y, sf_mex_create("y",
    &chartInstance->c12_is_active_AIR_TEMP_H1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 34, c12_kb_y);
  c12_lb_y = NULL;
  sf_mex_assign(&c12_lb_y, sf_mex_create("y",
    &chartInstance->c12_r_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 35, c12_lb_y);
  c12_mb_y = NULL;
  sf_mex_assign(&c12_mb_y, sf_mex_create("y",
    &chartInstance->c12_is_active_AFTER_GAS_INJECTION_PRO, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c12_y, 36, c12_mb_y);
  c12_nb_y = NULL;
  sf_mex_assign(&c12_nb_y, sf_mex_create("y",
    &chartInstance->c12_t_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 37, c12_nb_y);
  c12_ob_y = NULL;
  sf_mex_assign(&c12_ob_y, sf_mex_create("y",
    &chartInstance->c12_is_active_DEAY_PT87_PT21_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 38, c12_ob_y);
  c12_pb_y = NULL;
  sf_mex_assign(&c12_pb_y, sf_mex_create("y",
    &chartInstance->c12_s_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 39, c12_pb_y);
  c12_qb_y = NULL;
  sf_mex_assign(&c12_qb_y, sf_mex_create("y",
    &chartInstance->c12_is_active_CA_TEMP_ENG_H2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 40, c12_qb_y);
  c12_rb_y = NULL;
  sf_mex_assign(&c12_rb_y, sf_mex_create("y",
    &chartInstance->c12_c_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 41, c12_rb_y);
  c12_sb_y = NULL;
  sf_mex_assign(&c12_sb_y, sf_mex_create("y",
    &chartInstance->c12_is_active_CHARGE_AIR_PR_D1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 42, c12_sb_y);
  c12_tb_y = NULL;
  sf_mex_assign(&c12_tb_y, sf_mex_create("y",
    &chartInstance->c12_k_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 43, c12_tb_y);
  c12_ub_y = NULL;
  sf_mex_assign(&c12_ub_y, sf_mex_create("y",
    &chartInstance->c12_is_active_CHARGE_AIR_PR_D2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 44, c12_ub_y);
  c12_vb_y = NULL;
  sf_mex_assign(&c12_vb_y, sf_mex_create("y",
    &chartInstance->c12_is_active_CHARGE_AIR_PR_D3, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 45, c12_vb_y);
  c12_wb_y = NULL;
  sf_mex_assign(&c12_wb_y, sf_mex_create("y",
    &chartInstance->c12_l_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 46, c12_wb_y);
  c12_xb_y = NULL;
  sf_mex_assign(&c12_xb_y, sf_mex_create("y",
    &chartInstance->c12_m_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 47, c12_xb_y);
  c12_yb_y = NULL;
  sf_mex_assign(&c12_yb_y, sf_mex_create("y",
    &chartInstance->c12_is_active_WG_VALVE_SET_D1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 48, c12_yb_y);
  c12_ac_y = NULL;
  sf_mex_assign(&c12_ac_y, sf_mex_create("y",
    &chartInstance->c12_g_is_active_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c12_y, 49, c12_ac_y);
  sf_mex_setcell(c12_y, 50, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_is_EXH_WG_VALVE_POSITION_SF));
  sf_mex_setcell(c12_y, 51, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_q_is_PRO));
  sf_mex_setcell(c12_y, 52, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_j_is_PRO));
  sf_mex_setcell(c12_y, 53, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_is_CHARGE_AIR_PR_1_SF));
  sf_mex_setcell(c12_y, 54, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_is_CHARGE_AIR_PR_H1));
  sf_mex_setcell(c12_y, 55, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_k_is_PRO));
  sf_mex_setcell(c12_y, 56, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_is_CHARGE_AIR_PR_H2));
  sf_mex_setcell(c12_y, 57, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_l_is_PRO));
  sf_mex_setcell(c12_y, 58, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_is_CA_TEMP_ENG_SF));
  sf_mex_setcell(c12_y, 59, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_is_CA_TEMP_ENG_H1));
  sf_mex_setcell(c12_y, 60, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_is_PRO));
  sf_mex_setcell(c12_y, 61, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_b_is_PRO));
  sf_mex_setcell(c12_y, 62, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_is_CA_TEMP_ENG_H4));
  sf_mex_setcell(c12_y, 63, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_d_is_PRO));
  sf_mex_setcell(c12_y, 64, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_is_CA_TEMP_ENG_H3));
  sf_mex_setcell(c12_y, 65, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_e_is_PRO));
  sf_mex_setcell(c12_y, 66, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_is_WG_VALVE_SET_SF));
  sf_mex_setcell(c12_y, 67, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_p_is_PRO));
  sf_mex_setcell(c12_y, 68, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_is_WG_VALVE_SET_B_SF));
  sf_mex_setcell(c12_y, 69, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_g_is_PRO));
  sf_mex_setcell(c12_y, 70, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_is_WG_VALVE_SET_A_SF));
  sf_mex_setcell(c12_y, 71, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_f_is_PRO));
  sf_mex_setcell(c12_y, 72, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_is_AIR_TEMP_SF));
  sf_mex_setcell(c12_y, 73, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_h_is_PRO));
  sf_mex_setcell(c12_y, 74, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_is_AIR_TEMP_H1));
  sf_mex_setcell(c12_y, 75, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_i_is_PRO));
  sf_mex_setcell(c12_y, 76, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_is_AFTER_GAS_INJECTION_PRO));
  sf_mex_setcell(c12_y, 77, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_s_is_PRO));
  sf_mex_setcell(c12_y, 78, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_is_DEAY_PT87_PT21_PRO));
  sf_mex_setcell(c12_y, 79, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_t_is_PRO));
  sf_mex_setcell(c12_y, 80, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_is_CA_TEMP_ENG_H2));
  sf_mex_setcell(c12_y, 81, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_c_is_PRO));
  sf_mex_setcell(c12_y, 82, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_is_CHARGE_AIR_PR_D1));
  sf_mex_setcell(c12_y, 83, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_m_is_PRO));
  sf_mex_setcell(c12_y, 84, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_is_CHARGE_AIR_PR_D2));
  sf_mex_setcell(c12_y, 85, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_is_CHARGE_AIR_PR_D3));
  sf_mex_setcell(c12_y, 86, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_n_is_PRO));
  sf_mex_setcell(c12_y, 87, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_o_is_PRO));
  sf_mex_setcell(c12_y, 88, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_is_WG_VALVE_SET_D1));
  sf_mex_setcell(c12_y, 89, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_r_is_PRO));
  sf_mex_setcell(c12_y, 90, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_temporalCounter_i19));
  sf_mex_setcell(c12_y, 91, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_temporalCounter_i17));
  sf_mex_setcell(c12_y, 92, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_temporalCounter_i10));
  sf_mex_setcell(c12_y, 93, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_temporalCounter_i11));
  sf_mex_setcell(c12_y, 94, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_temporalCounter_i12));
  sf_mex_setcell(c12_y, 95, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_temporalCounter_i1));
  sf_mex_setcell(c12_y, 96, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_temporalCounter_i2));
  sf_mex_setcell(c12_y, 97, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_temporalCounter_i4));
  sf_mex_setcell(c12_y, 98, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_temporalCounter_i5));
  sf_mex_setcell(c12_y, 99, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_temporalCounter_i16));
  sf_mex_setcell(c12_y, 100, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_temporalCounter_i7));
  sf_mex_setcell(c12_y, 101, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_temporalCounter_i6));
  sf_mex_setcell(c12_y, 102, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_temporalCounter_i8));
  sf_mex_setcell(c12_y, 103, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_temporalCounter_i9));
  sf_mex_setcell(c12_y, 104, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_temporalCounter_i20));
  sf_mex_setcell(c12_y, 105, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_temporalCounter_i3));
  sf_mex_setcell(c12_y, 106, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_temporalCounter_i13));
  sf_mex_setcell(c12_y, 107, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_temporalCounter_i14));
  sf_mex_setcell(c12_y, 108, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_temporalCounter_i15));
  sf_mex_setcell(c12_y, 109, c12_emlrt_marshallOut(chartInstance,
    chartInstance->c12_temporalCounter_i18));
  sf_mex_assign(&c12_st, c12_y, false);
  return c12_st;
}

static void set_sim_state_c12_ECU_baseline_S(SFc12_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c12_st)
{
  chartInstance->c12_doneDoubleBufferReInit = true;
  c12_emlrt_marshallIn(chartInstance, sf_mex_dup(c12_st));
  chartInstance->c12_doSetSimStateSideEffects = 1U;
  c12_update_jit_animation_c12_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c12_st);
}

static void c12_initialize_debuginfo_c12_ECU_baseline_S
  (SFc12_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c12_sv[7] = { "CMIN", "CMAX", "CSF_EN", "CSF_T", "CREF",
    "CPARA", "CMEM_REF_CHARGE_AIR_PR" };

  int32_T c12_i;
  int32_T c12_i1;
  uint32_T c12_uv[7];
  uint32_T c12_uv1[7];
  void *c12_rv[7];
  void *c12_rv1[7];
  void *c12_rv2[7];
  c12_rv[0] = (void *)&c12_sf_marshallIn_matrix100_real_T;
  c12_rv[1] = (void *)&c12_sf_marshallIn_matrix100_real_T;
  c12_rv[2] = (void *)&c12_sf_marshallIn_matrix600_boolean_T;
  c12_rv[3] = (void *)&c12_sf_marshallIn_matrix600_real_T;
  c12_rv[4] = (void *)&c12_sf_marshallIn_matrix600_real_T;
  c12_rv[5] = (void *)&c12_sf_marshallIn_matrix5000_real_T;
  c12_rv[6] = (void *)&c12_sf_marshallIn_real_T;
  c12_rv1[0] = (void *)&c12_sf_marshallOut_matrix100_real_T;
  c12_rv1[1] = (void *)&c12_sf_marshallOut_matrix100_real_T;
  c12_rv1[2] = (void *)&c12_sf_marshallOut_matrix600_boolean_T;
  c12_rv1[3] = (void *)&c12_sf_marshallOut_matrix600_real_T;
  c12_rv1[4] = (void *)&c12_sf_marshallOut_matrix600_real_T;
  c12_rv1[5] = (void *)&c12_sf_marshallOut_matrix5000_real_T;
  c12_rv1[6] = (void *)&c12_sf_marshallOut_real_T;
  c12_rv2[0] = (void *)chartInstance->c12_CMIN;
  c12_rv2[1] = (void *)chartInstance->c12_CMAX;
  c12_rv2[2] = (void *)chartInstance->c12_CSF_EN;
  c12_rv2[3] = (void *)chartInstance->c12_CSF_T;
  c12_rv2[4] = (void *)chartInstance->c12_CREF;
  c12_rv2[5] = (void *)chartInstance->c12_CPARA;
  c12_rv2[6] = (void *)chartInstance->c12_CMEM_REF_CHARGE_AIR_PR;
  for (c12_i = 0; c12_i < 7; c12_i++) {
    c12_uv[c12_i] = 0U;
  }

  for (c12_i1 = 0; c12_i1 < 7; c12_i1++) {
    c12_uv1[c12_i1] = 0U;
  }

  sfListenerPushScopeForChartJitOff(chartInstance->c12_RuntimeVar, 0U, 7U,
    c12_sv, c12_uv, &c12_rv2[0U], &c12_rv1[0U], &c12_rv[0U], c12_uv1);
}

static void initSimStructsc12_ECU_baseline_S(SFc12_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c12_enter_internal_c12_ECU_baseline_S
  (SFc12_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c12_is_active_CA_TEMP_ENG_GRU = 1U;
  chartInstance->c12_is_active_CA_TEMP_ENG_SF = 1U;
  chartInstance->c12_JITTransitionAnimation[38U] = 1U;
  chartInstance->c12_is_CA_TEMP_ENG_SF = c12_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
    (chartInstance->S, 699U, 10, 12, 308U, (int32_T)GT_CA_TEMP_ENG_SF, 0, 499)] =
    false;
  (*chartInstance->c12_CMIN)[sf_eml_array_bounds_check(chartInstance->S, 699U,
    45, 4, 0U, (int32_T)AI_CA_TEMP_ENG, 0, 99)] = -25.0;
  (*chartInstance->c12_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 699U,
    73, 4, 0U, (int32_T)AI_CA_TEMP_ENG, 0, 99)] = 225.0;
  chartInstance->c12_is_active_CA_TEMP_ENG_H1 = 1U;
  chartInstance->c12_JITTransitionAnimation[45U] = 1U;
  chartInstance->c12_is_CA_TEMP_ENG_H1 = c12_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 702U, 10, 12, 284U, (int32_T)AL_CA_TEMP_ENG_H1, 0, 699)] =
    false;
  chartInstance->c12_is_active_CA_TEMP_ENG_H2 = 1U;
  chartInstance->c12_JITTransitionAnimation[131U] = 1U;
  chartInstance->c12_is_CA_TEMP_ENG_H2 = c12_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
    (chartInstance->S, 973U, 10, 12, 308U, (int32_T)GT_CA_TEMP_ENG_H2, 0, 499)] =
    false;
  chartInstance->c12_is_active_CA_TEMP_ENG_H3 = 1U;
  chartInstance->c12_JITTransitionAnimation[50U] = 1U;
  chartInstance->c12_is_CA_TEMP_ENG_H3 = c12_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 777U, 10, 12, 284U, (int32_T)AL_CA_TEMP_ENG_H3, 0, 699)] =
    false;
  chartInstance->c12_is_active_CA_TEMP_ENG_H4 = 1U;
  chartInstance->c12_JITTransitionAnimation[62U] = 1U;
  chartInstance->c12_is_CA_TEMP_ENG_H4 = c12_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
    (chartInstance->S, 779U, 10, 12, 328U, (int32_T)LR_CA_TEMP_ENG_H4, 0, 199)] =
    false;
  chartInstance->c12_is_active_WG_VALVE_POSITION_GRU = 1U;
  chartInstance->c12_is_active_EXH_WG_VALVE_POSITION_SF = 1U;
  chartInstance->c12_JITTransitionAnimation[3U] = 1U;
  chartInstance->c12_is_EXH_WG_VALVE_POSITION_SF = c12_IN_INIT;
  c12_enter_atomic_INIT(chartInstance);
  chartInstance->c12_is_active_WG_VALVE_SET_D1 = 1U;
  chartInstance->c12_JITTransitionAnimation[167U] = 1U;
  chartInstance->c12_is_WG_VALVE_SET_D1 = c12_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 1040U, 10, 12, 284U, (int32_T)AL_WG_VALVE_SET_D, 0, 699)]
    = false;
  chartInstance->c12_is_active_CHARGE_AIR_PR_GRU = 1U;
  chartInstance->c12_is_active_CHARGE_AIR_PR_1_SF = 1U;
  chartInstance->c12_JITTransitionAnimation[11U] = 1U;
  chartInstance->c12_is_CHARGE_AIR_PR_1_SF = c12_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
    (chartInstance->S, 590U, 10, 12, 308U, (int32_T)GT_CHARGE_AIR_PR_1_SF, 0,
     499)] = false;
  (*chartInstance->c12_CMIN)[sf_eml_array_bounds_check(chartInstance->S, 590U,
    49, 4, 0U, (int32_T)AI_CHARGE_AIR_PR, 0, 99)] = -1.25;
  (*chartInstance->c12_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 590U,
    81, 4, 0U, (int32_T)AI_CHARGE_AIR_PR, 0, 99)] = 11.25;
  chartInstance->c12_is_active_CHARGE_AIR_PR_H1 = 1U;
  chartInstance->c12_JITTransitionAnimation[23U] = 1U;
  chartInstance->c12_is_CHARGE_AIR_PR_H1 = c12_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
    (chartInstance->S, 658U, 10, 12, 308U, (int32_T)GT_CHARGE_AIR_PR_H1, 0, 499)]
    = false;
  chartInstance->c12_is_active_CHARGE_AIR_PR_H2 = 1U;
  chartInstance->c12_JITTransitionAnimation[28U] = 1U;
  chartInstance->c12_is_CHARGE_AIR_PR_H2 = c12_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 690U, 10, 12, 284U, (int32_T)AL_CHARGE_AIR_PR_H2, 0, 699)]
    = false;
  chartInstance->c12_is_active_CHARGE_AIR_PR_D1 = 1U;
  chartInstance->c12_JITTransitionAnimation[140U] = 1U;
  chartInstance->c12_is_CHARGE_AIR_PR_D1 = c12_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
    (chartInstance->S, 985U, 10, 12, 308U, (int32_T)GT_CHARGE_AIR_PR_D1, 0, 499)]
    = false;
  chartInstance->c12_is_active_CHARGE_AIR_PR_D2 = 1U;
  chartInstance->c12_JITTransitionAnimation[149U] = 1U;
  chartInstance->c12_is_CHARGE_AIR_PR_D2 = c12_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 1001U, 10, 12, 284U, (int32_T)AL_CHARGE_AIR_PR_D2, 0, 699)]
    = false;
  chartInstance->c12_is_active_CHARGE_AIR_PR_D3 = 1U;
  chartInstance->c12_JITTransitionAnimation[158U] = 1U;
  chartInstance->c12_is_CHARGE_AIR_PR_D3 = c12_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 1019U, 10, 12, 284U, (int32_T)AL_CHARGE_AIR_PR_D3, 0, 699)]
    = false;
  chartInstance->c12_is_active_WG_VALVE_SET_GRU = 1U;
  chartInstance->c12_is_active_WG_VALVE_SET_SF = 1U;
  chartInstance->c12_JITTransitionAnimation[65U] = 1U;
  chartInstance->c12_is_WG_VALVE_SET_SF = c12_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 811U, 10, 12, 284U, (int32_T)AL_WG_VALVE_SET_SF, 0, 699)]
    = false;
  chartInstance->c12_is_active_ABP_VALVE_SET_GRU = 1U;
  chartInstance->c12_is_active_WG_VALVE_SET_B_SF = 1U;
  chartInstance->c12_JITTransitionAnimation[77U] = 1U;
  chartInstance->c12_is_WG_VALVE_SET_B_SF = c12_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 838U, 10, 12, 284U, (int32_T)AL_ABP_VALVE_SET_B_SF, 0,
     699)] = false;
  chartInstance->c12_is_active_WG_VALVE_SET_A_SF = 1U;
  chartInstance->c12_JITTransitionAnimation[83U] = 1U;
  chartInstance->c12_is_WG_VALVE_SET_A_SF = c12_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 846U, 10, 12, 284U, (int32_T)AL_ABP_VALVE_SET_A_SF, 0,
     699)] = false;
  chartInstance->c12_is_active_AIR_TEMP_GRU1 = 1U;
  chartInstance->c12_is_active_AIR_TEMP_SF = 1U;
  chartInstance->c12_JITTransitionAnimation[89U] = 1U;
  chartInstance->c12_is_AIR_TEMP_SF = c12_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 863U, 10, 12, 284U, (int32_T)AL_AIR_TEMP_SF, 0, 699)] =
    false;
  (*chartInstance->c12_CMIN)[sf_eml_array_bounds_check(chartInstance->S, 863U,
    42, 4, 0U, (int32_T)AI_AIR_TEMP, 0, 99)] = -25.0;
  (*chartInstance->c12_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 863U,
    67, 4, 0U, (int32_T)AI_AIR_TEMP, 0, 99)] = 225.0;
  chartInstance->c12_is_active_AIR_TEMP_H1 = 1U;
  chartInstance->c12_JITTransitionAnimation[103U] = 1U;
  chartInstance->c12_is_AIR_TEMP_H1 = c12_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 872U, 10, 12, 284U, (int32_T)AL_AIR_TEMP_H1, 0, 699)] =
    false;
  chartInstance->c12_is_active_DEAY_PT87_PT21_PRO = 1U;
  chartInstance->c12_JITTransitionAnimation[123U] = 1U;
  chartInstance->c12_is_DEAY_PT87_PT21_PRO = c12_IN_INIT;
  sECU_baseline_SLocalData.m_m_DEAY_PT87_PT21 = 0U;
  chartInstance->c12_is_active_AFTER_GAS_INJECTION_PRO = 1U;
  chartInstance->c12_JITTransitionAnimation[117U] = 1U;
  chartInstance->c12_is_AFTER_GAS_INJECTION_PRO = c12_b_IN_INIT;
  sECU_baseline_SLocalData.m_m_AFTER_GAS_INJECTION = false;
}

static void c12_CA_TEMP_ENG_GRU(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c12_d;
  real_T c12_d1;
  real_T c12_d10;
  real_T c12_d11;
  real_T c12_d2;
  real_T c12_d3;
  real_T c12_d4;
  real_T c12_d5;
  real_T c12_d6;
  real_T c12_d7;
  real_T c12_d8;
  real_T c12_d9;
  uint32_T c12_u;
  int16_T c12_i;
  int16_T c12_i1;
  int16_T c12_i2;
  int16_T c12_i3;
  int16_T c12_i4;
  int16_T c12_i5;
  boolean_T c12_b_out;
  boolean_T c12_b_temp;
  boolean_T c12_c_out;
  boolean_T c12_c_temp;
  boolean_T c12_d_out;
  boolean_T c12_d_temp;
  boolean_T c12_e_out;
  boolean_T c12_e_temp;
  boolean_T c12_f_out;
  boolean_T c12_f_temp;
  boolean_T c12_g_out;
  boolean_T c12_g_temp;
  boolean_T c12_h_temp;
  boolean_T c12_i_temp;
  boolean_T c12_out;
  boolean_T c12_temp;
  switch (chartInstance->c12_is_CA_TEMP_ENG_SF) {
   case c12_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 74, 0, c12_IN_CKECK);
    c12_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 731U, 1, 12, 308U, (int32_T)GT_CA_TEMP_ENG_SF, 0, 499)];
    c12_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 40U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      40U, 0U, (real_T)c12_i, 1.0, 0, 0U, c12_i == 1) != 0U);
    if (c12_temp) {
      c12_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
        (chartInstance->S, 731U, 45, 3, 64U, (int32_T)AI_CA_TEMP_ENG, 0, 119)];
      c12_d1 = (*chartInstance->c12_CMAX)[sf_eml_array_bounds_check
        (chartInstance->S, 731U, 68, 4, 0U, (int32_T)AI_CA_TEMP_ENG, 0, 99)];
      c12_c_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 40U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 40U, 1U, c12_d, c12_d1, -1, 5U,
         c12_d >= c12_d1) != 0U);
      if (!c12_c_temp) {
        c12_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 731U, 94, 3, 64U, (int32_T)AI_CA_TEMP_ENG, 0, 119)];
        c12_d3 = (*chartInstance->c12_CMIN)[sf_eml_array_bounds_check
          (chartInstance->S, 731U, 118, 4, 0U, (int32_T)AI_CA_TEMP_ENG, 0, 99)];
        c12_c_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          40U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 40U, 2U, c12_d2, c12_d3, -1, 3U,
           c12_d2 <= c12_d3) != 0U);
      }

      c12_d_temp = c12_c_temp;
      if (!c12_d_temp) {
        c12_i3 = (int16_T)
          sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
          (chartInstance->S, 731U, 145, 6, 76U, (int32_T)AI_CA_TEMP_ENG, 0, 119)];
        c12_d_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          40U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 40U, 3U, (real_T)c12_i3, 1.0, 0,
           0U, c12_i3 == 1) != 0U);
      }

      c12_temp = !c12_d_temp;
    }

    c12_b_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      40U, 0U, c12_temp != 0U);
    if (c12_b_out) {
      chartInstance->c12_JITTransitionAnimation[40U] = 1U;
      switch (chartInstance->c12_is_PRO) {
       case c12_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 76, 1,
                          c12_IN_ACTION_1);
        chartInstance->c12_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 76, 1,
                          c12_IN_DELAY);
        chartInstance->c12_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_READY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 76, 1,
                          c12_IN_READY);
        chartInstance->c12_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 76, 1, 0);
        chartInstance->c12_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c12_is_active_PRO = 0U;
      chartInstance->c12_is_CA_TEMP_ENG_SF = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CA_TEMP_ENG_SF = c12_IN_DELAY_SET;
      chartInstance->c12_temporalCounter_i1 = 0U;
    } else {
      c12_i2 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 697U, 1, 6, 0U, (int32_T)P_GT_CA_TEMP_ENG_SF, 0, 599)];
      c12_d_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance,
        5U, 33U, 0U, covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
        33U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 33U, 0U, (real_T)c12_i2, 0.0, 0,
         0U, c12_i2 == 0) != 0U) != 0U);
      if (c12_d_out) {
        chartInstance->c12_JITTransitionAnimation[33U] = 1U;
        switch (chartInstance->c12_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 76, 1,
                            c12_IN_ACTION_1);
          chartInstance->c12_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 76, 1,
                            c12_IN_DELAY);
          chartInstance->c12_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 76, 1,
                            c12_IN_READY);
          chartInstance->c12_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 76, 1, 0);
          chartInstance->c12_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c12_is_active_PRO = 0U;
        chartInstance->c12_is_CA_TEMP_ENG_SF = c12_IN_NO_ACTIVE_CHILD;
        chartInstance->c12_is_CA_TEMP_ENG_SF = c12_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 699U, 10, 12, 308U, (int32_T)GT_CA_TEMP_ENG_SF, 0,
           499)] = false;
        (*chartInstance->c12_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
          699U, 45, 4, 0U, (int32_T)AI_CA_TEMP_ENG, 0, 99)] = -25.0;
        (*chartInstance->c12_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
          699U, 73, 4, 0U, (int32_T)AI_CA_TEMP_ENG, 0, 99)] = 225.0;
      } else {
        switch (chartInstance->c12_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 76, 0,
                            c12_IN_ACTION_1);
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 76, 0,
                            c12_IN_DELAY);
          c12_d4 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 720U, 5, 3, 64U, (int32_T)AI_CA_TEMP_ENG, 0, 119)];
          c12_d6 = (*chartInstance->c12_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 720U, 28, 4, 0U, (int32_T)AI_CA_TEMP_ENG, 0, 99)];
          c12_e_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            35U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 35U, 0U, c12_d4, c12_d6, -1,
             5U, c12_d4 >= c12_d6) != 0U);
          if (!c12_e_temp) {
            c12_d8 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 720U, 54, 3, 64U, (int32_T)AI_CA_TEMP_ENG, 0,
               119)];
            c12_d10 = (*chartInstance->c12_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 720U, 78, 4, 0U, (int32_T)AI_CA_TEMP_ENG, 0, 99)];
            c12_e_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              35U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 35U, 1U, c12_d8, c12_d10,
               -1, 3U, c12_d8 <= c12_d10) != 0U);
          }

          c12_g_temp = c12_e_temp;
          if (!c12_g_temp) {
            c12_i4 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 720U, 105, 6, 76U, (int32_T)AI_CA_TEMP_ENG, 0,
               119)];
            c12_g_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              35U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 35U, 2U, (real_T)c12_i4,
               1.0, 0, 0U, c12_i4 == 1) != 0U);
          }

          c12_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 35U, 0U, (!c12_g_temp) != 0U);
          if (c12_e_out) {
            chartInstance->c12_JITTransitionAnimation[35U] = 1U;
            chartInstance->c12_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_is_PRO = c12_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 719U, (real_T)
              (uint32_T)((*chartInstance->c12_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 719U, 0, 5, 0U, (int32_T)
                          P_GT_CA_TEMP_ENG_SF, 0, 599)] * TICK_100), 0.0);
            c12_i_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              34U, 0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
            if (c12_i_temp) {
              c12_u = (uint32_T)((*chartInstance->c12_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                719U, 6, 5, 0U, (int32_T)P_GT_CA_TEMP_ENG_SF, 0, 599)] *
                                 TICK_100);
              c12_i_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 34U, 1, (chartInstance->c12_temporalCounter_i1 >= c12_u) !=
                0U);
            }

            c12_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 34U, 0U, c12_i_temp != 0U);
            if (c12_g_out) {
              chartInstance->c12_JITTransitionAnimation[34U] = 1U;
              chartInstance->c12_is_PRO = c12_IN_NO_ACTIVE_CHILD;
              chartInstance->c12_is_PRO = c12_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                (chartInstance->S, 718U, 14, 12, 308U, (int32_T)
                 GT_CA_TEMP_ENG_SF, 0, 499)] = true;
            }
          }
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 76, 0,
                            c12_IN_READY);
          c12_d5 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 724U, 4, 3, 64U, (int32_T)AI_CA_TEMP_ENG, 0, 119)];
          c12_d7 = (*chartInstance->c12_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 724U, 27, 4, 0U, (int32_T)AI_CA_TEMP_ENG, 0, 99)];
          c12_f_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            36U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 36U, 0U, c12_d5, c12_d7, -1,
             5U, c12_d5 >= c12_d7) != 0U);
          if (!c12_f_temp) {
            c12_d9 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 724U, 53, 3, 64U, (int32_T)AI_CA_TEMP_ENG, 0,
               119)];
            c12_d11 = (*chartInstance->c12_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 724U, 77, 4, 0U, (int32_T)AI_CA_TEMP_ENG, 0, 99)];
            c12_f_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              36U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 36U, 1U, c12_d9, c12_d11,
               -1, 3U, c12_d9 <= c12_d11) != 0U);
          }

          c12_h_temp = c12_f_temp;
          if (!c12_h_temp) {
            c12_i5 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 724U, 104, 6, 76U, (int32_T)AI_CA_TEMP_ENG, 0,
               119)];
            c12_h_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              36U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 36U, 2U, (real_T)c12_i5,
               1.0, 0, 0U, c12_i5 == 1) != 0U);
          }

          c12_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 36U, 0U, c12_h_temp != 0U);
          if (c12_f_out) {
            chartInstance->c12_JITTransitionAnimation[36U] = 1U;
            chartInstance->c12_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_is_PRO = c12_IN_DELAY;
            chartInstance->c12_temporalCounter_i1 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 76, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c12_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c12_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 74, 0,
                      c12_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 936U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 116U,
      0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
    if (c12_b_temp) {
      c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 116U,
        1, (chartInstance->c12_temporalCounter_i1 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c12_c_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      116U, 0U, c12_b_temp != 0U);
    if (c12_c_out) {
      chartInstance->c12_JITTransitionAnimation[116U] = 1U;
      chartInstance->c12_is_CA_TEMP_ENG_SF = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CA_TEMP_ENG_SF = c12_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 699U, 10, 12, 308U, (int32_T)GT_CA_TEMP_ENG_SF, 0,
         499)] = false;
      (*chartInstance->c12_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
        699U, 45, 4, 0U, (int32_T)AI_CA_TEMP_ENG, 0, 99)] = -25.0;
      (*chartInstance->c12_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
        699U, 73, 4, 0U, (int32_T)AI_CA_TEMP_ENG, 0, 99)] = 225.0;
    }
    break;

   case c12_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 74, 0, c12_IN_INIT);
    c12_i1 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 729U, 1, 6, 0U, (int32_T)P_GT_CA_TEMP_ENG_SF, 0, 599)];
    c12_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      39U, 0U, covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 39U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      39U, 0U, (real_T)c12_i1, 1.0, 0, 0U, c12_i1 == 1) != 0U) != 0U);
    if (c12_out) {
      chartInstance->c12_JITTransitionAnimation[39U] = 1U;
      chartInstance->c12_is_CA_TEMP_ENG_SF = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CA_TEMP_ENG_SF = c12_IN_CKECK;
      chartInstance->c12_is_active_PRO = 1U;
      chartInstance->c12_JITTransitionAnimation[37U] = 1U;
      chartInstance->c12_is_PRO = c12_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 74, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c12_is_CA_TEMP_ENG_SF = c12_IN_NO_ACTIVE_CHILD;
    break;
  }

  c12_CA_TEMP_ENG_H1(chartInstance);
  c12_CA_TEMP_ENG_H2(chartInstance);
  c12_CA_TEMP_ENG_H3(chartInstance);
  c12_CA_TEMP_ENG_H4(chartInstance);
}

static void c12_CA_TEMP_ENG_H1(SFc12_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c12_d;
  real_T c12_d1;
  real_T c12_d2;
  real_T c12_d3;
  real_T c12_d4;
  real_T c12_d5;
  uint32_T c12_u;
  int16_T c12_i;
  int16_T c12_i1;
  int16_T c12_i2;
  int16_T c12_i3;
  int16_T c12_i4;
  int16_T c12_i5;
  boolean_T c12_b_out;
  boolean_T c12_b_temp;
  boolean_T c12_c_out;
  boolean_T c12_c_temp;
  boolean_T c12_d_out;
  boolean_T c12_d_temp;
  boolean_T c12_e_out;
  boolean_T c12_e_temp;
  boolean_T c12_f_out;
  boolean_T c12_f_temp;
  boolean_T c12_g_out;
  boolean_T c12_g_temp;
  boolean_T c12_h_temp;
  boolean_T c12_i_temp;
  boolean_T c12_j_temp;
  boolean_T c12_k_temp;
  boolean_T c12_l_temp;
  boolean_T c12_m_temp;
  boolean_T c12_n_temp;
  boolean_T c12_o_temp;
  boolean_T c12_out;
  boolean_T c12_temp;
  switch (chartInstance->c12_is_CA_TEMP_ENG_H1) {
   case c12_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 42, 0, c12_IN_CKECK);
    c12_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 743U, 1, 12, 284U, (int32_T)AL_CA_TEMP_ENG_H1, 0, 699)];
    c12_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 43U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      43U, 0U, (real_T)c12_i, 1.0, 0, 0U, c12_i == 1) != 0U);
    if (c12_temp) {
      c12_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 743U, 45, 12, 308U, (int32_T)GT_CA_TEMP_ENG_SF, 0,
         499)];
      c12_c_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 43U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 43U, 1U, (real_T)c12_i2, 0.0, 0,
         0U, c12_i2 == 0) != 0U);
      if (c12_c_temp) {
        c12_d_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          43U, 2, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
        if (!c12_d_temp) {
          c12_d_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            43U, 3, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 43U, 2U, (real_T)
             sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0, 0U,
             (int32_T)sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) !=
            0U);
        }

        c12_c_temp = c12_d_temp;
      }

      c12_e_temp = c12_c_temp;
      if (c12_e_temp) {
        c12_e_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          43U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c12_f_temp = c12_e_temp;
      if (c12_f_temp) {
        c12_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 743U, 150, 3, 64U, (int32_T)AI_CA_TEMP_ENG, 0, 119)];
        c12_d1 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 743U, 173, 4, 0U, (int32_T)P_AL_CA_TEMP_ENG_H1, 0,
           599)];
        c12_f_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          43U, 5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 43U, 3U, c12_d, c12_d1, -1, 5U,
           c12_d >= c12_d1) != 0U);
      }

      c12_temp = !c12_f_temp;
    }

    c12_b_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      43U, 0U, c12_temp != 0U);
    if (c12_b_out) {
      chartInstance->c12_JITTransitionAnimation[43U] = 1U;
      switch (chartInstance->c12_b_is_PRO) {
       case c12_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 44, 1,
                          c12_IN_ACTION_1);
        chartInstance->c12_b_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 44, 1,
                          c12_IN_DELAY);
        chartInstance->c12_b_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_READY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 44, 1,
                          c12_IN_READY);
        chartInstance->c12_b_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 44, 1, 0);
        chartInstance->c12_b_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c12_b_is_active_PRO = 0U;
      chartInstance->c12_is_CA_TEMP_ENG_H1 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CA_TEMP_ENG_H1 = c12_IN_DELAY_SET;
      chartInstance->c12_temporalCounter_i2 = 0U;
    } else {
      c12_i3 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 755U, 1, 6, 0U, (int32_T)P_AL_CA_TEMP_ENG_H1, 0, 599)];
      c12_d_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance,
        5U, 48U, 0U, covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
        48U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 48U, 0U, (real_T)c12_i3, 0.0, 0,
         0U, c12_i3 == 0) != 0U) != 0U);
      if (c12_d_out) {
        chartInstance->c12_JITTransitionAnimation[48U] = 1U;
        switch (chartInstance->c12_b_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 44, 1,
                            c12_IN_ACTION_1);
          chartInstance->c12_b_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 44, 1,
                            c12_IN_DELAY);
          chartInstance->c12_b_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 44, 1,
                            c12_IN_READY);
          chartInstance->c12_b_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 44, 1, 0);
          chartInstance->c12_b_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c12_b_is_active_PRO = 0U;
        chartInstance->c12_is_CA_TEMP_ENG_H1 = c12_IN_NO_ACTIVE_CHILD;
        chartInstance->c12_is_CA_TEMP_ENG_H1 = c12_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 702U, 10, 12, 284U, (int32_T)AL_CA_TEMP_ENG_H1, 0,
           699)] = false;
      } else {
        switch (chartInstance->c12_b_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 44, 0,
                            c12_IN_ACTION_1);
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 44, 0,
                            c12_IN_DELAY);
          c12_i4 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
            (chartInstance->S, 747U, 4, 12, 308U, (int32_T)GT_CA_TEMP_ENG_SF, 0,
             499)];
          c12_g_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            44U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 44U, 0U, (real_T)c12_i4, 0.0,
             0, 0U, c12_i4 == 0) != 0U);
          if (c12_g_temp) {
            c12_i_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              44U, 1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
            if (!c12_i_temp) {
              c12_i_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 44U, 2, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c12_covrtInstance, 5U, 44U, 1U, (real_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) != 0U);
            }

            c12_g_temp = c12_i_temp;
          }

          c12_k_temp = c12_g_temp;
          if (c12_k_temp) {
            c12_k_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              44U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c12_m_temp = c12_k_temp;
          if (c12_m_temp) {
            c12_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 747U, 109, 3, 64U, (int32_T)AI_CA_TEMP_ENG, 0,
               119)];
            c12_d4 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 747U, 132, 4, 0U, (int32_T)P_AL_CA_TEMP_ENG_H1,
               0, 599)];
            c12_m_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              44U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 44U, 2U, c12_d2, c12_d4, -1,
               5U, c12_d2 >= c12_d4) != 0U);
          }

          c12_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 44U, 0U, (!c12_m_temp) != 0U);
          if (c12_e_out) {
            chartInstance->c12_JITTransitionAnimation[44U] = 1U;
            chartInstance->c12_b_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_b_is_PRO = c12_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 740U, (real_T)
              (uint32_T)((*chartInstance->c12_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 740U, 0, 5, 0U, (int32_T)
                          P_AL_CA_TEMP_ENG_H1, 0, 599)] * TICK_100), 0.0);
            c12_o_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              42U, 0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
            if (c12_o_temp) {
              c12_u = (uint32_T)((*chartInstance->c12_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                740U, 6, 5, 0U, (int32_T)P_AL_CA_TEMP_ENG_H1, 0, 599)] *
                                 TICK_100);
              c12_o_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 42U, 1, (chartInstance->c12_temporalCounter_i2 >= c12_u) !=
                0U);
            }

            c12_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 42U, 0U, c12_o_temp != 0U);
            if (c12_g_out) {
              chartInstance->c12_JITTransitionAnimation[42U] = 1U;
              chartInstance->c12_b_is_PRO = c12_IN_NO_ACTIVE_CHILD;
              chartInstance->c12_b_is_PRO = c12_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 751U, 14, 12, 284U, (int32_T)
                 AL_CA_TEMP_ENG_H1, 0, 699)] = true;
            }
          }
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 44, 0,
                            c12_IN_READY);
          c12_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
            (chartInstance->S, 735U, 3, 12, 308U, (int32_T)GT_CA_TEMP_ENG_SF, 0,
             499)];
          c12_h_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            41U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 41U, 0U, (real_T)c12_i5, 0.0,
             0, 0U, c12_i5 == 0) != 0U);
          if (c12_h_temp) {
            c12_j_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              41U, 1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
            if (!c12_j_temp) {
              c12_j_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 41U, 2, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c12_covrtInstance, 5U, 41U, 1U, (real_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) != 0U);
            }

            c12_h_temp = c12_j_temp;
          }

          c12_l_temp = c12_h_temp;
          if (c12_l_temp) {
            c12_l_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              41U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c12_n_temp = c12_l_temp;
          if (c12_n_temp) {
            c12_d3 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 735U, 108, 3, 64U, (int32_T)AI_CA_TEMP_ENG, 0,
               119)];
            c12_d5 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 735U, 131, 4, 0U, (int32_T)P_AL_CA_TEMP_ENG_H1,
               0, 599)];
            c12_n_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              41U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 41U, 2U, c12_d3, c12_d5, -1,
               5U, c12_d3 >= c12_d5) != 0U);
          }

          c12_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 41U, 0U, c12_n_temp != 0U);
          if (c12_f_out) {
            chartInstance->c12_JITTransitionAnimation[41U] = 1U;
            chartInstance->c12_b_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_b_is_PRO = c12_IN_DELAY;
            chartInstance->c12_temporalCounter_i2 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 44, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c12_b_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c12_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 42, 0,
                      c12_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 911U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 106U,
      0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
    if (c12_b_temp) {
      c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 106U,
        1, (chartInstance->c12_temporalCounter_i2 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c12_c_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      106U, 0U, c12_b_temp != 0U);
    if (c12_c_out) {
      chartInstance->c12_JITTransitionAnimation[106U] = 1U;
      chartInstance->c12_is_CA_TEMP_ENG_H1 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CA_TEMP_ENG_H1 = c12_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 702U, 10, 12, 284U, (int32_T)AL_CA_TEMP_ENG_H1, 0,
         699)] = false;
    }
    break;

   case c12_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 42, 0, c12_IN_INIT);
    c12_i1 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 754U, 1, 6, 0U, (int32_T)P_AL_CA_TEMP_ENG_H1, 0, 599)];
    c12_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      47U, 0U, covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 47U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      47U, 0U, (real_T)c12_i1, 1.0, 0, 0U, c12_i1 == 1) != 0U) != 0U);
    if (c12_out) {
      chartInstance->c12_JITTransitionAnimation[47U] = 1U;
      chartInstance->c12_is_CA_TEMP_ENG_H1 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CA_TEMP_ENG_H1 = c12_IN_CKECK;
      chartInstance->c12_b_is_active_PRO = 1U;
      chartInstance->c12_JITTransitionAnimation[46U] = 1U;
      chartInstance->c12_b_is_PRO = c12_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 42, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c12_is_CA_TEMP_ENG_H1 = c12_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c12_CA_TEMP_ENG_H2(SFc12_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c12_d;
  real_T c12_d1;
  real_T c12_d2;
  real_T c12_d3;
  real_T c12_d4;
  real_T c12_d5;
  uint32_T c12_u;
  int16_T c12_i;
  int16_T c12_i1;
  int16_T c12_i2;
  int16_T c12_i3;
  int16_T c12_i4;
  int16_T c12_i5;
  boolean_T c12_b_out;
  boolean_T c12_b_temp;
  boolean_T c12_c_out;
  boolean_T c12_c_temp;
  boolean_T c12_d_out;
  boolean_T c12_d_temp;
  boolean_T c12_e_out;
  boolean_T c12_e_temp;
  boolean_T c12_f_out;
  boolean_T c12_f_temp;
  boolean_T c12_g_out;
  boolean_T c12_g_temp;
  boolean_T c12_h_temp;
  boolean_T c12_i_temp;
  boolean_T c12_j_temp;
  boolean_T c12_k_temp;
  boolean_T c12_l_temp;
  boolean_T c12_m_temp;
  boolean_T c12_n_temp;
  boolean_T c12_o_temp;
  boolean_T c12_out;
  boolean_T c12_temp;
  switch (chartInstance->c12_is_CA_TEMP_ENG_H2) {
   case c12_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 50, 0, c12_IN_CKECK);
    c12_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 972U, 1, 12, 308U, (int32_T)GT_CA_TEMP_ENG_H2, 0, 499)];
    c12_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 135U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      135U, 0U, (real_T)c12_i, 1.0, 0, 0U, c12_i == 1) != 0U);
    if (c12_temp) {
      c12_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 972U, 45, 12, 308U, (int32_T)GT_CA_TEMP_ENG_SF, 0,
         499)];
      c12_c_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 135U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 135U, 1U, (real_T)c12_i2, 0.0, 0,
         0U, c12_i2 == 0) != 0U);
      if (c12_c_temp) {
        c12_d_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          135U, 2, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
        if (!c12_d_temp) {
          c12_d_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            135U, 3, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 135U, 2U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0, 0U,
             (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) !=
            0U);
        }

        c12_c_temp = c12_d_temp;
      }

      c12_e_temp = c12_c_temp;
      if (c12_e_temp) {
        c12_e_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          135U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c12_f_temp = c12_e_temp;
      if (c12_f_temp) {
        c12_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 972U, 152, 3, 64U, (int32_T)AI_CA_TEMP_ENG, 0, 119)];
        c12_d1 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 972U, 175, 4, 0U, (int32_T)P_GT_CA_TEMP_ENG_H2, 0,
           599)];
        c12_f_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          135U, 5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 135U, 3U, c12_d, c12_d1, -1, 5U,
           c12_d >= c12_d1) != 0U);
      }

      c12_temp = !c12_f_temp;
    }

    c12_b_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      135U, 0U, c12_temp != 0U);
    if (c12_b_out) {
      chartInstance->c12_JITTransitionAnimation[135U] = 1U;
      switch (chartInstance->c12_c_is_PRO) {
       case c12_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 52, 1,
                          c12_IN_ACTION_1);
        chartInstance->c12_c_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 52, 1,
                          c12_IN_DELAY);
        chartInstance->c12_c_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_READY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 52, 1,
                          c12_IN_READY);
        chartInstance->c12_c_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 52, 1, 0);
        chartInstance->c12_c_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c12_c_is_active_PRO = 0U;
      chartInstance->c12_is_CA_TEMP_ENG_H2 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CA_TEMP_ENG_H2 = c12_IN_DELAY_SET1;
      chartInstance->c12_temporalCounter_i3 = 0U;
    } else {
      c12_i3 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 970U, 1, 6, 0U, (int32_T)P_GT_CA_TEMP_ENG_H2, 0, 599)];
      c12_d_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance,
        5U, 133U, 0U, covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
        133U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 133U, 0U, (real_T)c12_i3, 0.0, 0,
         0U, c12_i3 == 0) != 0U) != 0U);
      if (c12_d_out) {
        chartInstance->c12_JITTransitionAnimation[133U] = 1U;
        switch (chartInstance->c12_c_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 52, 1,
                            c12_IN_ACTION_1);
          chartInstance->c12_c_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 52, 1,
                            c12_IN_DELAY);
          chartInstance->c12_c_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 52, 1,
                            c12_IN_READY);
          chartInstance->c12_c_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 52, 1, 0);
          chartInstance->c12_c_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c12_c_is_active_PRO = 0U;
        chartInstance->c12_is_CA_TEMP_ENG_H2 = c12_IN_NO_ACTIVE_CHILD;
        chartInstance->c12_is_CA_TEMP_ENG_H2 = c12_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 973U, 10, 12, 308U, (int32_T)GT_CA_TEMP_ENG_H2, 0,
           499)] = false;
      } else {
        switch (chartInstance->c12_c_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 52, 0,
                            c12_IN_ACTION_1);
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 52, 0,
                            c12_IN_DELAY);
          c12_i4 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
            (chartInstance->S, 978U, 4, 12, 308U, (int32_T)GT_CA_TEMP_ENG_SF, 0,
             499)];
          c12_g_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            137U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 137U, 0U, (real_T)c12_i4, 0.0,
             0, 0U, c12_i4 == 0) != 0U);
          if (c12_g_temp) {
            c12_i_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              137U, 1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
            if (!c12_i_temp) {
              c12_i_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 137U, 2, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c12_covrtInstance, 5U, 137U, 1U, (real_T)
                 sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) != 0U);
            }

            c12_g_temp = c12_i_temp;
          }

          c12_k_temp = c12_g_temp;
          if (c12_k_temp) {
            c12_k_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              137U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c12_m_temp = c12_k_temp;
          if (c12_m_temp) {
            c12_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 978U, 111, 3, 64U, (int32_T)AI_CA_TEMP_ENG, 0,
               119)];
            c12_d4 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 978U, 134, 4, 0U, (int32_T)P_GT_CA_TEMP_ENG_H2,
               0, 599)];
            c12_m_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              137U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 137U, 2U, c12_d2, c12_d4,
               -1, 5U, c12_d2 >= c12_d4) != 0U);
          }

          c12_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 137U, 0U, (!c12_m_temp) != 0U);
          if (c12_e_out) {
            chartInstance->c12_JITTransitionAnimation[137U] = 1U;
            chartInstance->c12_c_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_c_is_PRO = c12_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 977U, (real_T)
              (uint32_T)((*chartInstance->c12_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 977U, 0, 5, 0U, (int32_T)
                          P_GT_CA_TEMP_ENG_H2, 0, 599)] * TICK_100), 0.0);
            c12_o_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              136U, 0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
            if (c12_o_temp) {
              c12_u = (uint32_T)((*chartInstance->c12_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                977U, 6, 5, 0U, (int32_T)P_GT_CA_TEMP_ENG_H2, 0, 599)] *
                                 TICK_100);
              c12_o_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 136U, 1, (chartInstance->c12_temporalCounter_i3 >= c12_u) !=
                0U);
            }

            c12_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 136U, 0U, c12_o_temp != 0U);
            if (c12_g_out) {
              chartInstance->c12_JITTransitionAnimation[136U] = 1U;
              chartInstance->c12_c_is_PRO = c12_IN_NO_ACTIVE_CHILD;
              chartInstance->c12_c_is_PRO = c12_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                (chartInstance->S, 981U, 14, 12, 308U, (int32_T)
                 GT_CA_TEMP_ENG_H2, 0, 499)] = true;
            }
          }
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 52, 0,
                            c12_IN_READY);
          c12_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
            (chartInstance->S, 979U, 3, 12, 308U, (int32_T)GT_CA_TEMP_ENG_SF, 0,
             499)];
          c12_h_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            138U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 138U, 0U, (real_T)c12_i5, 0.0,
             0, 0U, c12_i5 == 0) != 0U);
          if (c12_h_temp) {
            c12_j_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              138U, 1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
            if (!c12_j_temp) {
              c12_j_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 138U, 2, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c12_covrtInstance, 5U, 138U, 1U, (real_T)
                 sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) != 0U);
            }

            c12_h_temp = c12_j_temp;
          }

          c12_l_temp = c12_h_temp;
          if (c12_l_temp) {
            c12_l_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              138U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c12_n_temp = c12_l_temp;
          if (c12_n_temp) {
            c12_d3 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 979U, 110, 3, 64U, (int32_T)AI_CA_TEMP_ENG, 0,
               119)];
            c12_d5 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 979U, 133, 4, 0U, (int32_T)P_GT_CA_TEMP_ENG_H2,
               0, 599)];
            c12_n_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              138U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 138U, 2U, c12_d3, c12_d5,
               -1, 5U, c12_d3 >= c12_d5) != 0U);
          }

          c12_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 138U, 0U, c12_n_temp != 0U);
          if (c12_f_out) {
            chartInstance->c12_JITTransitionAnimation[138U] = 1U;
            chartInstance->c12_c_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_c_is_PRO = c12_IN_DELAY;
            chartInstance->c12_temporalCounter_i3 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 52, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c12_c_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c12_IN_DELAY_SET1:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 50, 0,
                      c12_IN_DELAY_SET1);
    sf_temporal_value_range_check_min(chartInstance->S, 971U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 134U,
      0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
    if (c12_b_temp) {
      c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 134U,
        1, (chartInstance->c12_temporalCounter_i3 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c12_c_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      134U, 0U, c12_b_temp != 0U);
    if (c12_c_out) {
      chartInstance->c12_JITTransitionAnimation[134U] = 1U;
      chartInstance->c12_is_CA_TEMP_ENG_H2 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CA_TEMP_ENG_H2 = c12_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 973U, 10, 12, 308U, (int32_T)GT_CA_TEMP_ENG_H2, 0,
         499)] = false;
    }
    break;

   case c12_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 50, 0, c12_IN_INIT);
    c12_i1 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 969U, 1, 6, 0U, (int32_T)P_GT_CA_TEMP_ENG_H2, 0, 599)];
    c12_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      132U, 0U, covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 132U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      132U, 0U, (real_T)c12_i1, 1.0, 0, 0U, c12_i1 == 1) != 0U) != 0U);
    if (c12_out) {
      chartInstance->c12_JITTransitionAnimation[132U] = 1U;
      chartInstance->c12_is_CA_TEMP_ENG_H2 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CA_TEMP_ENG_H2 = c12_IN_CKECK;
      chartInstance->c12_c_is_active_PRO = 1U;
      chartInstance->c12_JITTransitionAnimation[139U] = 1U;
      chartInstance->c12_c_is_PRO = c12_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 50, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c12_is_CA_TEMP_ENG_H2 = c12_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c12_CA_TEMP_ENG_H3(SFc12_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c12_d;
  real_T c12_d1;
  real_T c12_d2;
  real_T c12_d3;
  real_T c12_d4;
  real_T c12_d5;
  uint32_T c12_u;
  int16_T c12_i;
  int16_T c12_i1;
  int16_T c12_i2;
  int16_T c12_i3;
  int16_T c12_i4;
  int16_T c12_i5;
  boolean_T c12_b_out;
  boolean_T c12_b_temp;
  boolean_T c12_c_out;
  boolean_T c12_c_temp;
  boolean_T c12_d_out;
  boolean_T c12_d_temp;
  boolean_T c12_e_out;
  boolean_T c12_e_temp;
  boolean_T c12_f_out;
  boolean_T c12_f_temp;
  boolean_T c12_g_out;
  boolean_T c12_g_temp;
  boolean_T c12_h_temp;
  boolean_T c12_i_temp;
  boolean_T c12_j_temp;
  boolean_T c12_k_temp;
  boolean_T c12_l_temp;
  boolean_T c12_m_temp;
  boolean_T c12_n_temp;
  boolean_T c12_o_temp;
  boolean_T c12_out;
  boolean_T c12_temp;
  switch (chartInstance->c12_is_CA_TEMP_ENG_H3) {
   case c12_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 58, 0, c12_IN_CKECK);
    c12_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 778U, 1, 12, 284U, (int32_T)AL_CA_TEMP_ENG_H3, 0, 699)];
    c12_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 56U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      56U, 0U, (real_T)c12_i, 1.0, 0, 0U, c12_i == 1) != 0U);
    if (c12_temp) {
      c12_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 778U, 42, 12, 308U, (int32_T)GT_CA_TEMP_ENG_SF, 0,
         499)];
      c12_c_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 56U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 56U, 1U, (real_T)c12_i2, 0.0, 0,
         0U, c12_i2 == 0) != 0U);
      if (c12_c_temp) {
        c12_d_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          56U, 2, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
        if (!c12_d_temp) {
          c12_d_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            56U, 3, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
        }

        c12_c_temp = c12_d_temp;
      }

      c12_e_temp = c12_c_temp;
      if (c12_e_temp) {
        c12_e_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          56U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c12_f_temp = c12_e_temp;
      if (c12_f_temp) {
        c12_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 778U, 140, 3, 64U, (int32_T)AI_CA_TEMP_ENG, 0, 119)];
        c12_d1 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 778U, 163, 4, 0U, (int32_T)P_AL_CA_TEMP_ENG_H3, 0,
           599)];
        c12_f_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          56U, 5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 56U, 2U, c12_d, c12_d1, -1, 5U,
           c12_d >= c12_d1) != 0U);
      }

      c12_temp = !c12_f_temp;
    }

    c12_b_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      56U, 0U, c12_temp != 0U);
    if (c12_b_out) {
      chartInstance->c12_JITTransitionAnimation[56U] = 1U;
      switch (chartInstance->c12_d_is_PRO) {
       case c12_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 60, 1,
                          c12_IN_ACTION_1);
        chartInstance->c12_d_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 60, 1,
                          c12_IN_DELAY);
        chartInstance->c12_d_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_READY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 60, 1,
                          c12_IN_READY);
        chartInstance->c12_d_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 60, 1, 0);
        chartInstance->c12_d_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c12_d_is_active_PRO = 0U;
      chartInstance->c12_is_CA_TEMP_ENG_H3 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CA_TEMP_ENG_H3 = c12_IN_DELAY_SET;
      chartInstance->c12_temporalCounter_i4 = 0U;
    } else {
      c12_i3 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 773U, 1, 6, 0U, (int32_T)P_AL_CA_TEMP_ENG_H3, 0, 599)];
      c12_d_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance,
        5U, 54U, 0U, covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
        54U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 54U, 0U, (real_T)c12_i3, 0.0, 0,
         0U, c12_i3 == 0) != 0U) != 0U);
      if (c12_d_out) {
        chartInstance->c12_JITTransitionAnimation[54U] = 1U;
        switch (chartInstance->c12_d_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 60, 1,
                            c12_IN_ACTION_1);
          chartInstance->c12_d_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 60, 1,
                            c12_IN_DELAY);
          chartInstance->c12_d_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 60, 1,
                            c12_IN_READY);
          chartInstance->c12_d_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 60, 1, 0);
          chartInstance->c12_d_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c12_d_is_active_PRO = 0U;
        chartInstance->c12_is_CA_TEMP_ENG_H3 = c12_IN_NO_ACTIVE_CHILD;
        chartInstance->c12_is_CA_TEMP_ENG_H3 = c12_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 777U, 10, 12, 284U, (int32_T)AL_CA_TEMP_ENG_H3, 0,
           699)] = false;
      } else {
        switch (chartInstance->c12_d_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 60, 0,
                            c12_IN_ACTION_1);
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 60, 0,
                            c12_IN_DELAY);
          c12_i4 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
            (chartInstance->S, 772U, 4, 12, 308U, (int32_T)GT_CA_TEMP_ENG_SF, 0,
             499)];
          c12_g_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            53U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 53U, 0U, (real_T)c12_i4, 0.0,
             0, 0U, c12_i4 == 0) != 0U);
          if (c12_g_temp) {
            c12_i_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              53U, 1, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
            if (!c12_i_temp) {
              c12_i_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 53U, 2, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
            }

            c12_g_temp = c12_i_temp;
          }

          c12_k_temp = c12_g_temp;
          if (c12_k_temp) {
            c12_k_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              53U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c12_m_temp = c12_k_temp;
          if (c12_m_temp) {
            c12_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 772U, 102, 3, 64U, (int32_T)AI_CA_TEMP_ENG, 0,
               119)];
            c12_d4 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 772U, 125, 4, 0U, (int32_T)P_AL_CA_TEMP_ENG_H3,
               0, 599)];
            c12_m_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              53U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 53U, 1U, c12_d2, c12_d4, -1,
               5U, c12_d2 >= c12_d4) != 0U);
          }

          c12_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 53U, 0U, (!c12_m_temp) != 0U);
          if (c12_e_out) {
            chartInstance->c12_JITTransitionAnimation[53U] = 1U;
            chartInstance->c12_d_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_d_is_PRO = c12_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 762U, (real_T)
              (uint32_T)((*chartInstance->c12_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 762U, 0, 5, 0U, (int32_T)
                          P_AL_CA_TEMP_ENG_H3, 0, 599)] * TICK_100), 0.0);
            c12_o_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              49U, 0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
            if (c12_o_temp) {
              c12_u = (uint32_T)((*chartInstance->c12_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                762U, 6, 5, 0U, (int32_T)P_AL_CA_TEMP_ENG_H3, 0, 599)] *
                                 TICK_100);
              c12_o_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 49U, 1, (chartInstance->c12_temporalCounter_i4 >= c12_u) !=
                0U);
            }

            c12_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 49U, 0U, c12_o_temp != 0U);
            if (c12_g_out) {
              chartInstance->c12_JITTransitionAnimation[49U] = 1U;
              chartInstance->c12_d_is_PRO = c12_IN_NO_ACTIVE_CHILD;
              chartInstance->c12_d_is_PRO = c12_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 774U, 14, 12, 284U, (int32_T)
                 AL_CA_TEMP_ENG_H3, 0, 699)] = true;
            }
          }
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 60, 0,
                            c12_IN_READY);
          c12_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
            (chartInstance->S, 766U, 3, 12, 308U, (int32_T)GT_CA_TEMP_ENG_SF, 0,
             499)];
          c12_h_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            51U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 51U, 0U, (real_T)c12_i5, 0.0,
             0, 0U, c12_i5 == 0) != 0U);
          if (c12_h_temp) {
            c12_j_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              51U, 1, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
            if (!c12_j_temp) {
              c12_j_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 51U, 2, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
            }

            c12_h_temp = c12_j_temp;
          }

          c12_l_temp = c12_h_temp;
          if (c12_l_temp) {
            c12_l_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              51U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c12_n_temp = c12_l_temp;
          if (c12_n_temp) {
            c12_d3 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 766U, 101, 3, 64U, (int32_T)AI_CA_TEMP_ENG, 0,
               119)];
            c12_d5 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 766U, 124, 4, 0U, (int32_T)P_AL_CA_TEMP_ENG_H3,
               0, 599)];
            c12_n_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              51U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 51U, 1U, c12_d3, c12_d5, -1,
               5U, c12_d3 >= c12_d5) != 0U);
          }

          c12_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 51U, 0U, c12_n_temp != 0U);
          if (c12_f_out) {
            chartInstance->c12_JITTransitionAnimation[51U] = 1U;
            chartInstance->c12_d_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_d_is_PRO = c12_IN_DELAY;
            chartInstance->c12_temporalCounter_i4 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 60, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c12_d_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c12_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 58, 0,
                      c12_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 912U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 107U,
      0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
    if (c12_b_temp) {
      c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 107U,
        1, (chartInstance->c12_temporalCounter_i4 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c12_c_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      107U, 0U, c12_b_temp != 0U);
    if (c12_c_out) {
      chartInstance->c12_JITTransitionAnimation[107U] = 1U;
      chartInstance->c12_is_CA_TEMP_ENG_H3 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CA_TEMP_ENG_H3 = c12_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 777U, 10, 12, 284U, (int32_T)AL_CA_TEMP_ENG_H3, 0,
         699)] = false;
    }
    break;

   case c12_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 58, 0, c12_IN_INIT);
    c12_i1 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 775U, 1, 6, 0U, (int32_T)P_AL_CA_TEMP_ENG_H3, 0, 599)];
    c12_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      55U, 0U, covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 55U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      55U, 0U, (real_T)c12_i1, 1.0, 0, 0U, c12_i1 == 1) != 0U) != 0U);
    if (c12_out) {
      chartInstance->c12_JITTransitionAnimation[55U] = 1U;
      chartInstance->c12_is_CA_TEMP_ENG_H3 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CA_TEMP_ENG_H3 = c12_IN_CKECK;
      chartInstance->c12_d_is_active_PRO = 1U;
      chartInstance->c12_JITTransitionAnimation[52U] = 1U;
      chartInstance->c12_d_is_PRO = c12_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 58, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c12_is_CA_TEMP_ENG_H3 = c12_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c12_CA_TEMP_ENG_H4(SFc12_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c12_d;
  real_T c12_d1;
  real_T c12_d2;
  real_T c12_d3;
  real_T c12_d4;
  real_T c12_d5;
  uint32_T c12_u;
  int16_T c12_i;
  int16_T c12_i1;
  int16_T c12_i2;
  int16_T c12_i3;
  int16_T c12_i4;
  int16_T c12_i5;
  boolean_T c12_b_out;
  boolean_T c12_b_temp;
  boolean_T c12_c_out;
  boolean_T c12_c_temp;
  boolean_T c12_d_out;
  boolean_T c12_d_temp;
  boolean_T c12_e_out;
  boolean_T c12_e_temp;
  boolean_T c12_f_out;
  boolean_T c12_f_temp;
  boolean_T c12_g_out;
  boolean_T c12_g_temp;
  boolean_T c12_h_temp;
  boolean_T c12_i_temp;
  boolean_T c12_j_temp;
  boolean_T c12_k_temp;
  boolean_T c12_l_temp;
  boolean_T c12_m_temp;
  boolean_T c12_n_temp;
  boolean_T c12_o_temp;
  boolean_T c12_out;
  boolean_T c12_temp;
  switch (chartInstance->c12_is_CA_TEMP_ENG_H4) {
   case c12_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 66, 0, c12_IN_CKECK);
    c12_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
      (chartInstance->S, 796U, 1, 12, 328U, (int32_T)LR_CA_TEMP_ENG_H4, 0, 199)];
    c12_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 63U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      63U, 0U, (real_T)c12_i, 1.0, 0, 0U, c12_i == 1) != 0U);
    if (c12_temp) {
      c12_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 796U, 44, 12, 308U, (int32_T)GT_CA_TEMP_ENG_SF, 0,
         499)];
      c12_c_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 63U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 63U, 1U, (real_T)c12_i2, 0.0, 0,
         0U, c12_i2 == 0) != 0U);
      if (c12_c_temp) {
        c12_d_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          63U, 2, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
        if (!c12_d_temp) {
          c12_d_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            63U, 3, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
        }

        c12_c_temp = c12_d_temp;
      }

      c12_e_temp = c12_c_temp;
      if (c12_e_temp) {
        c12_e_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          63U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c12_f_temp = c12_e_temp;
      if (c12_f_temp) {
        c12_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 796U, 142, 3, 64U, (int32_T)AI_CA_TEMP_ENG, 0, 119)];
        c12_d1 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 796U, 165, 4, 0U, (int32_T)P_LR_CA_TEMP_ENG_H4, 0,
           599)];
        c12_f_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          63U, 5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 63U, 2U, c12_d, c12_d1, -1, 5U,
           c12_d >= c12_d1) != 0U);
      }

      c12_temp = !c12_f_temp;
    }

    c12_b_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      63U, 0U, c12_temp != 0U);
    if (c12_b_out) {
      chartInstance->c12_JITTransitionAnimation[63U] = 1U;
      switch (chartInstance->c12_e_is_PRO) {
       case c12_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 68, 1,
                          c12_IN_ACTION_1);
        chartInstance->c12_e_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 68, 1,
                          c12_IN_DELAY);
        chartInstance->c12_e_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_READY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 68, 1,
                          c12_IN_READY);
        chartInstance->c12_e_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 68, 1, 0);
        chartInstance->c12_e_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c12_e_is_active_PRO = 0U;
      chartInstance->c12_is_CA_TEMP_ENG_H4 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CA_TEMP_ENG_H4 = c12_IN_DELAY_SET;
      chartInstance->c12_temporalCounter_i5 = 0U;
    } else {
      c12_i3 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 788U, 1, 6, 0U, (int32_T)P_LR_CA_TEMP_ENG_H4, 0, 599)];
      c12_d_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance,
        5U, 61U, 0U, covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
        61U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 61U, 0U, (real_T)c12_i3, 0.0, 0,
         0U, c12_i3 == 0) != 0U) != 0U);
      if (c12_d_out) {
        chartInstance->c12_JITTransitionAnimation[61U] = 1U;
        switch (chartInstance->c12_e_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 68, 1,
                            c12_IN_ACTION_1);
          chartInstance->c12_e_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 68, 1,
                            c12_IN_DELAY);
          chartInstance->c12_e_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 68, 1,
                            c12_IN_READY);
          chartInstance->c12_e_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 68, 1, 0);
          chartInstance->c12_e_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c12_e_is_active_PRO = 0U;
        chartInstance->c12_is_CA_TEMP_ENG_H4 = c12_IN_NO_ACTIVE_CHILD;
        chartInstance->c12_is_CA_TEMP_ENG_H4 = c12_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 779U, 10, 12, 328U, (int32_T)LR_CA_TEMP_ENG_H4, 0,
           199)] = false;
      } else {
        switch (chartInstance->c12_e_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 68, 0,
                            c12_IN_ACTION_1);
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 68, 0,
                            c12_IN_DELAY);
          c12_i4 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
            (chartInstance->S, 784U, 4, 12, 308U, (int32_T)GT_CA_TEMP_ENG_SF, 0,
             499)];
          c12_g_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            57U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 57U, 0U, (real_T)c12_i4, 0.0,
             0, 0U, c12_i4 == 0) != 0U);
          if (c12_g_temp) {
            c12_i_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              57U, 1, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
            if (!c12_i_temp) {
              c12_i_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 57U, 2, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
            }

            c12_g_temp = c12_i_temp;
          }

          c12_k_temp = c12_g_temp;
          if (c12_k_temp) {
            c12_k_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              57U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c12_m_temp = c12_k_temp;
          if (c12_m_temp) {
            c12_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 784U, 102, 3, 64U, (int32_T)AI_CA_TEMP_ENG, 0,
               119)];
            c12_d4 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 784U, 125, 4, 0U, (int32_T)P_LR_CA_TEMP_ENG_H4,
               0, 599)];
            c12_m_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              57U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 57U, 1U, c12_d2, c12_d4, -1,
               5U, c12_d2 >= c12_d4) != 0U);
          }

          c12_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 57U, 0U, (!c12_m_temp) != 0U);
          if (c12_e_out) {
            chartInstance->c12_JITTransitionAnimation[57U] = 1U;
            chartInstance->c12_e_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_e_is_PRO = c12_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 786U, (real_T)
              (uint32_T)((*chartInstance->c12_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 786U, 0, 5, 0U, (int32_T)
                          P_LR_CA_TEMP_ENG_H4, 0, 599)] * TICK_100), 0.0);
            c12_o_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              59U, 0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
            if (c12_o_temp) {
              c12_u = (uint32_T)((*chartInstance->c12_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                786U, 6, 5, 0U, (int32_T)P_LR_CA_TEMP_ENG_H4, 0, 599)] *
                                 TICK_100);
              c12_o_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 59U, 1, (chartInstance->c12_temporalCounter_i5 >= c12_u) !=
                0U);
            }

            c12_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 59U, 0U, c12_o_temp != 0U);
            if (c12_g_out) {
              chartInstance->c12_JITTransitionAnimation[59U] = 1U;
              chartInstance->c12_e_is_PRO = c12_IN_NO_ACTIVE_CHILD;
              chartInstance->c12_e_is_PRO = c12_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
                (chartInstance->S, 770U, 14, 12, 328U, (int32_T)
                 LR_CA_TEMP_ENG_H4, 0, 199)] = true;
            }
          }
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 68, 0,
                            c12_IN_READY);
          c12_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
            (chartInstance->S, 785U, 3, 12, 308U, (int32_T)GT_CA_TEMP_ENG_SF, 0,
             499)];
          c12_h_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            58U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 58U, 0U, (real_T)c12_i5, 0.0,
             0, 0U, c12_i5 == 0) != 0U);
          if (c12_h_temp) {
            c12_j_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              58U, 1, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
            if (!c12_j_temp) {
              c12_j_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 58U, 2, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
            }

            c12_h_temp = c12_j_temp;
          }

          c12_l_temp = c12_h_temp;
          if (c12_l_temp) {
            c12_l_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              58U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c12_n_temp = c12_l_temp;
          if (c12_n_temp) {
            c12_d3 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 785U, 101, 3, 64U, (int32_T)AI_CA_TEMP_ENG, 0,
               119)];
            c12_d5 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 785U, 124, 4, 0U, (int32_T)P_LR_CA_TEMP_ENG_H4,
               0, 599)];
            c12_n_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              58U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 58U, 1U, c12_d3, c12_d5, -1,
               5U, c12_d3 >= c12_d5) != 0U);
          }

          c12_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 58U, 0U, c12_n_temp != 0U);
          if (c12_f_out) {
            chartInstance->c12_JITTransitionAnimation[58U] = 1U;
            chartInstance->c12_e_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_e_is_PRO = c12_IN_DELAY;
            chartInstance->c12_temporalCounter_i5 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 68, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c12_e_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c12_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 66, 0,
                      c12_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 918U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 108U,
      0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
    if (c12_b_temp) {
      c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 108U,
        1, (chartInstance->c12_temporalCounter_i5 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c12_c_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      108U, 0U, c12_b_temp != 0U);
    if (c12_c_out) {
      chartInstance->c12_JITTransitionAnimation[108U] = 1U;
      chartInstance->c12_is_CA_TEMP_ENG_H4 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CA_TEMP_ENG_H4 = c12_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
        (chartInstance->S, 779U, 10, 12, 328U, (int32_T)LR_CA_TEMP_ENG_H4, 0,
         199)] = false;
    }
    break;

   case c12_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 66, 0, c12_IN_INIT);
    c12_i1 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 802U, 1, 6, 0U, (int32_T)P_LR_CA_TEMP_ENG_H4, 0, 599)];
    c12_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      64U, 0U, covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 64U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      64U, 0U, (real_T)c12_i1, 1.0, 0, 0U, c12_i1 == 1) != 0U) != 0U);
    if (c12_out) {
      chartInstance->c12_JITTransitionAnimation[64U] = 1U;
      chartInstance->c12_is_CA_TEMP_ENG_H4 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CA_TEMP_ENG_H4 = c12_IN_CKECK;
      chartInstance->c12_e_is_active_PRO = 1U;
      chartInstance->c12_JITTransitionAnimation[60U] = 1U;
      chartInstance->c12_e_is_PRO = c12_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 66, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c12_is_CA_TEMP_ENG_H4 = c12_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c12_WG_VALVE_POSITION_GRU(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c12_d;
  real_T c12_d1;
  real_T c12_d2;
  real_T c12_d3;
  real_T c12_d4;
  real_T c12_d5;
  uint32_T c12_u;
  int16_T c12_i;
  int16_T c12_i1;
  int16_T c12_i2;
  int16_T c12_i3;
  int16_T c12_i4;
  int16_T c12_i5;
  boolean_T c12_b_out;
  boolean_T c12_b_temp;
  boolean_T c12_c_out;
  boolean_T c12_c_temp;
  boolean_T c12_d_out;
  boolean_T c12_d_temp;
  boolean_T c12_e_out;
  boolean_T c12_e_temp;
  boolean_T c12_f_out;
  boolean_T c12_f_temp;
  boolean_T c12_g_out;
  boolean_T c12_g_temp;
  boolean_T c12_h_temp;
  boolean_T c12_i_temp;
  boolean_T c12_out;
  boolean_T c12_temp;
  switch (chartInstance->c12_is_EXH_WG_VALVE_POSITION_SF) {
   case c12_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 139, 0, c12_IN_CKECK);
    c12_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 569U, 1, 12, 284U, (int32_T)AL_EXH_WG_VALVE_POSITION_SF,
       0, 699)];
    c12_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 6U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      6U, 0U, (real_T)c12_i, 1.0, 0, 0U, c12_i == 1) != 0U);
    if (c12_temp) {
      c12_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
        (chartInstance->S, 569U, 55, 3, 64U, (int32_T)AI_EXH_WG_VALVE_POSITION,
         0, 119)];
      c12_c_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 6U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 6U, 1U, c12_d,
         chartInstance->c12_MAX_AI_WG_POSITION_SET, -1, 5U, c12_d >=
         chartInstance->c12_MAX_AI_WG_POSITION_SET) != 0U);
      if (!c12_c_temp) {
        c12_d1 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 569U, 116, 3, 64U, (int32_T)
           AI_EXH_WG_VALVE_POSITION, 0, 119)];
        c12_c_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 6U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 6U, 2U, c12_d1,
           chartInstance->c12_MIN_AI_WG_POSITION_SET, -1, 3U, c12_d1 <=
           chartInstance->c12_MIN_AI_WG_POSITION_SET) != 0U);
      }

      c12_d_temp = c12_c_temp;
      if (!c12_d_temp) {
        c12_i3 = (int16_T)
          sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
          (chartInstance->S, 569U, 179, 6, 76U, (int32_T)
           AI_EXH_WG_VALVE_POSITION, 0, 119)];
        c12_d_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 6U,
          3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 6U, 3U, (real_T)c12_i3, 1.0, 0,
           0U, c12_i3 == 1) != 0U);
      }

      c12_temp = !c12_d_temp;
    }

    c12_b_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      6U, 0U, c12_temp != 0U);
    if (c12_b_out) {
      chartInstance->c12_JITTransitionAnimation[6U] = 1U;
      switch (chartInstance->c12_q_is_PRO) {
       case c12_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 141, 1,
                          c12_IN_ACTION_1);
        chartInstance->c12_q_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 141, 1,
                          c12_IN_DELAY);
        chartInstance->c12_q_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_READY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 141, 1,
                          c12_IN_READY);
        chartInstance->c12_q_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 141, 1, 0);
        chartInstance->c12_q_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c12_f_is_active_PRO = 0U;
      chartInstance->c12_is_EXH_WG_VALVE_POSITION_SF = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_EXH_WG_VALVE_POSITION_SF = c12_IN_DELAY_SET;
      chartInstance->c12_temporalCounter_i17 = 0U;
    } else {
      c12_i2 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 568U, 1, 6, 0U, (int32_T)
         P_AL_EXH_WG_VALVE_POSITION_SF, 0, 599)];
      c12_d_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance,
        5U, 5U, 0U, covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 5U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 5U, 0U, (real_T)c12_i2, 0.0, 0,
         0U, c12_i2 == 0) != 0U) != 0U);
      if (c12_d_out) {
        chartInstance->c12_JITTransitionAnimation[5U] = 1U;
        switch (chartInstance->c12_q_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 141, 1,
                            c12_IN_ACTION_1);
          chartInstance->c12_q_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 141, 1,
                            c12_IN_DELAY);
          chartInstance->c12_q_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 141, 1,
                            c12_IN_READY);
          chartInstance->c12_q_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 141, 1, 0);
          chartInstance->c12_q_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c12_f_is_active_PRO = 0U;
        chartInstance->c12_is_EXH_WG_VALVE_POSITION_SF = c12_IN_NO_ACTIVE_CHILD;
        chartInstance->c12_is_EXH_WG_VALVE_POSITION_SF = c12_IN_INIT;
        c12_enter_atomic_INIT(chartInstance);
      } else {
        switch (chartInstance->c12_q_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 141, 0,
                            c12_IN_ACTION_1);
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 141, 0,
                            c12_IN_DELAY);
          c12_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 562U, 5, 3, 64U, (int32_T)
             AI_EXH_WG_VALVE_POSITION, 0, 119)];
          c12_e_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            0U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 0U, 0U, c12_d2,
             chartInstance->c12_MAX_AI_WG_POSITION_SET, -1, 5U, c12_d2 >=
             chartInstance->c12_MAX_AI_WG_POSITION_SET) != 0U);
          if (!c12_e_temp) {
            c12_d4 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 562U, 66, 3, 64U, (int32_T)
               AI_EXH_WG_VALVE_POSITION, 0, 119)];
            c12_e_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              0U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 0U, 1U, c12_d4,
               chartInstance->c12_MIN_AI_WG_POSITION_SET, -1, 3U, c12_d4 <=
               chartInstance->c12_MIN_AI_WG_POSITION_SET) != 0U);
          }

          c12_g_temp = c12_e_temp;
          if (!c12_g_temp) {
            c12_i4 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 562U, 129, 6, 76U, (int32_T)
               AI_EXH_WG_VALVE_POSITION, 0, 119)];
            c12_g_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              0U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 0U, 2U, (real_T)c12_i4, 1.0,
               0, 0U, c12_i4 == 1) != 0U);
          }

          c12_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 0U, 0U, (!c12_g_temp) != 0U);
          if (c12_e_out) {
            chartInstance->c12_JITTransitionAnimation[0U] = 1U;
            chartInstance->c12_q_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_q_is_PRO = c12_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 570U, (real_T)
              (uint32_T)((*chartInstance->c12_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 570U, 0, 5, 0U, (int32_T)
                          P_AL_EXH_WG_VALVE_POSITION_SF, 0, 599)] * TICK_100),
              0.0);
            c12_i_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              7U, 0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
            if (c12_i_temp) {
              c12_u = (uint32_T)((*chartInstance->c12_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                570U, 6, 5, 0U, (int32_T)P_AL_EXH_WG_VALVE_POSITION_SF, 0, 599)]
                                 * TICK_100);
              c12_i_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 7U, 1, (chartInstance->c12_temporalCounter_i17 >= c12_u) !=
                0U);
            }

            c12_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 7U, 0U, c12_i_temp != 0U);
            if (c12_g_out) {
              chartInstance->c12_JITTransitionAnimation[7U] = 1U;
              chartInstance->c12_q_is_PRO = c12_IN_NO_ACTIVE_CHILD;
              chartInstance->c12_q_is_PRO = c12_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 553U, 14, 12, 284U, (int32_T)
                 AL_EXH_WG_VALVE_POSITION_SF, 0, 699)] = true;
            }
          }
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 141, 0,
                            c12_IN_READY);
          c12_d3 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 564U, 4, 3, 64U, (int32_T)
             AI_EXH_WG_VALVE_POSITION, 0, 119)];
          c12_f_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            2U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 2U, 0U, c12_d3,
             chartInstance->c12_MAX_AI_WG_POSITION_SET, -1, 5U, c12_d3 >=
             chartInstance->c12_MAX_AI_WG_POSITION_SET) != 0U);
          if (!c12_f_temp) {
            c12_d5 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 564U, 65, 3, 64U, (int32_T)
               AI_EXH_WG_VALVE_POSITION, 0, 119)];
            c12_f_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              2U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 2U, 1U, c12_d5,
               chartInstance->c12_MIN_AI_WG_POSITION_SET, -1, 3U, c12_d5 <=
               chartInstance->c12_MIN_AI_WG_POSITION_SET) != 0U);
          }

          c12_h_temp = c12_f_temp;
          if (!c12_h_temp) {
            c12_i5 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 564U, 128, 6, 76U, (int32_T)
               AI_EXH_WG_VALVE_POSITION, 0, 119)];
            c12_h_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              2U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 2U, 2U, (real_T)c12_i5, 1.0,
               0, 0U, c12_i5 == 1) != 0U);
          }

          c12_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 2U, 0U, c12_h_temp != 0U);
          if (c12_f_out) {
            chartInstance->c12_JITTransitionAnimation[2U] = 1U;
            chartInstance->c12_q_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_q_is_PRO = c12_IN_DELAY;
            chartInstance->c12_temporalCounter_i17 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 141, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c12_q_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c12_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 139, 0,
                      c12_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 923U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 110U,
      0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
    if (c12_b_temp) {
      c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 110U,
        1, (chartInstance->c12_temporalCounter_i17 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c12_c_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      110U, 0U, c12_b_temp != 0U);
    if (c12_c_out) {
      chartInstance->c12_JITTransitionAnimation[110U] = 1U;
      chartInstance->c12_is_EXH_WG_VALVE_POSITION_SF = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_EXH_WG_VALVE_POSITION_SF = c12_IN_INIT;
      c12_enter_atomic_INIT(chartInstance);
    }
    break;

   case c12_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 139, 0, c12_IN_INIT);
    c12_i1 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 567U, 1, 6, 0U, (int32_T)P_AL_EXH_WG_VALVE_POSITION_SF,
       0, 599)];
    c12_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      4U, 0U, covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 4U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      4U, 0U, (real_T)c12_i1, 1.0, 0, 0U, c12_i1 == 1) != 0U) != 0U);
    if (c12_out) {
      chartInstance->c12_JITTransitionAnimation[4U] = 1U;
      chartInstance->c12_is_EXH_WG_VALVE_POSITION_SF = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_EXH_WG_VALVE_POSITION_SF = c12_IN_CKECK;
      chartInstance->c12_f_is_active_PRO = 1U;
      chartInstance->c12_JITTransitionAnimation[1U] = 1U;
      chartInstance->c12_q_is_PRO = c12_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 139, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c12_is_EXH_WG_VALVE_POSITION_SF = c12_IN_NO_ACTIVE_CHILD;
    break;
  }

  c12_WG_VALVE_SET_D1(chartInstance);
}

static void c12_enter_atomic_INIT(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 548U, 10, 12, 284U, (int32_T)AL_EXH_WG_VALVE_POSITION_SF,
     0, 699)] = false;
  chartInstance->c12_MIN_AI_WG_POSITION_SET = -12.5;
  covrtSigUpdateFcn(chartInstance->c12_covrtInstance, 651U,
                    chartInstance->c12_MIN_AI_WG_POSITION_SET);
  chartInstance->c12_MAX_AI_WG_POSITION_SET = 112.5;
  covrtSigUpdateFcn(chartInstance->c12_covrtInstance, 650U,
                    chartInstance->c12_MAX_AI_WG_POSITION_SET);
}

static void c12_WG_VALVE_SET_D1(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c12_d;
  real_T c12_d1;
  real_T c12_d2;
  real_T c12_d3;
  real_T c12_d4;
  real_T c12_d5;
  uint32_T c12_u;
  int16_T c12_i;
  int16_T c12_i1;
  int16_T c12_i10;
  int16_T c12_i2;
  int16_T c12_i3;
  int16_T c12_i4;
  int16_T c12_i5;
  int16_T c12_i6;
  int16_T c12_i7;
  int16_T c12_i8;
  int16_T c12_i9;
  boolean_T c12_b_out;
  boolean_T c12_b_temp;
  boolean_T c12_c_out;
  boolean_T c12_c_temp;
  boolean_T c12_d_out;
  boolean_T c12_d_temp;
  boolean_T c12_e_out;
  boolean_T c12_e_temp;
  boolean_T c12_f_out;
  boolean_T c12_f_temp;
  boolean_T c12_g_out;
  boolean_T c12_g_temp;
  boolean_T c12_h_temp;
  boolean_T c12_i_temp;
  boolean_T c12_j_temp;
  boolean_T c12_k_temp;
  boolean_T c12_out;
  boolean_T c12_temp;
  switch (chartInstance->c12_is_WG_VALVE_SET_D1) {
   case c12_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 147, 0, c12_IN_CKECK);
    c12_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 1039U, 1, 12, 284U, (int32_T)AL_WG_VALVE_SET_D, 0, 699)];
    c12_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 170U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      170U, 0U, (real_T)c12_i, 1.0, 0, 0U, c12_i == 1) != 0U);
    if (c12_temp) {
      c12_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 1039U, 44, 12, 284U, (int32_T)AL_WG_VALVE_SET_SF, 0,
         699)];
      c12_d_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 170U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 170U, 1U, (real_T)c12_i2, 0.0, 0,
         0U, c12_i2 == 0) != 0U);
      if (c12_d_temp) {
        c12_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 1039U, 83, 12, 284U, (int32_T)
           AL_EXH_WG_VALVE_POSITION_SF, 0, 699)];
        c12_d_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          170U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 170U, 2U, (real_T)c12_i5, 0.0,
           0, 0U, c12_i5 == 0) != 0U);
      }

      c12_f_temp = c12_d_temp;
      if (c12_f_temp) {
        c12_d = muDoubleScalarAbs(*chartInstance->c12_IN_AO_WG_VALVE_SET -
          sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1039U, 157, 3, 64U, (int32_T)
           AI_EXH_WG_VALVE_POSITION, 0, 119)]);
        c12_d1 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 1039U, 191, 4, 0U, (int32_T)P_AL_WG_VALVE_SET_D, 0,
           599)];
        c12_f_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          170U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 170U, 3U, c12_d, c12_d1, -1, 5U,
           c12_d >= c12_d1) != 0U);
      }

      c12_temp = !c12_f_temp;
    }

    c12_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      170U, 0U, c12_temp != 0U);
    if (c12_out) {
      chartInstance->c12_JITTransitionAnimation[170U] = 1U;
      switch (chartInstance->c12_r_is_PRO) {
       case c12_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 149, 1,
                          c12_IN_ACTION_1);
        chartInstance->c12_r_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 149, 1,
                          c12_IN_DELAY);
        chartInstance->c12_r_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_READY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 149, 1,
                          c12_IN_READY);
        chartInstance->c12_r_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 149, 1, 0);
        chartInstance->c12_r_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c12_g_is_active_PRO = 0U;
      chartInstance->c12_is_WG_VALVE_SET_D1 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_WG_VALVE_SET_D1 = c12_IN_DELAY_SET;
      chartInstance->c12_temporalCounter_i18 = 0U;
    } else {
      c12_i4 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 1037U, 2, 6, 0U, (int32_T)P_AL_WG_VALVE_SET_D, 0, 599)];
      c12_e_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 168U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 168U, 0U, (real_T)c12_i4, 0.0, 0,
         0U, c12_i4 == 0) != 0U);
      if (!c12_e_temp) {
        c12_i6 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
          (chartInstance->S, 1037U, 38, 12, 341U, (int32_T)PT_MCP_2KA10_AI01, 0,
           129)];
        c12_e_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          168U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 168U, 1U, (real_T)c12_i6, 1.0,
           0, 0U, c12_i6 == 1) != 0U);
      }

      c12_d_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance,
        5U, 168U, 0U, c12_e_temp != 0U);
      if (c12_d_out) {
        chartInstance->c12_JITTransitionAnimation[168U] = 1U;
        switch (chartInstance->c12_r_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 149, 1,
                            c12_IN_ACTION_1);
          chartInstance->c12_r_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 149, 1,
                            c12_IN_DELAY);
          chartInstance->c12_r_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 149, 1,
                            c12_IN_READY);
          chartInstance->c12_r_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 149, 1, 0);
          chartInstance->c12_r_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c12_g_is_active_PRO = 0U;
        chartInstance->c12_is_WG_VALVE_SET_D1 = c12_IN_NO_ACTIVE_CHILD;
        chartInstance->c12_is_WG_VALVE_SET_D1 = c12_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 1040U, 10, 12, 284U, (int32_T)AL_WG_VALVE_SET_D, 0,
           699)] = false;
      } else {
        switch (chartInstance->c12_r_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 149, 0,
                            c12_IN_ACTION_1);
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 149, 0,
                            c12_IN_DELAY);
          c12_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 1045U, 4, 12, 284U, (int32_T)AL_WG_VALVE_SET_SF,
             0, 699)];
          c12_g_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            172U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 172U, 0U, (real_T)c12_i7, 0.0,
             0, 0U, c12_i7 == 0) != 0U);
          if (c12_g_temp) {
            c12_i9 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
              (chartInstance->S, 1045U, 43, 12, 284U, (int32_T)
               AL_EXH_WG_VALVE_POSITION_SF, 0, 699)];
            c12_g_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              172U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 172U, 1U, (real_T)c12_i9,
               0.0, 0, 0U, c12_i9 == 0) != 0U);
          }

          c12_i_temp = c12_g_temp;
          if (c12_i_temp) {
            c12_d2 = muDoubleScalarAbs(*chartInstance->c12_IN_AO_WG_VALVE_SET -
              sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 1045U, 117, 3, 64U, (int32_T)
               AI_EXH_WG_VALVE_POSITION, 0, 119)]);
            c12_d4 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 1045U, 151, 4, 0U, (int32_T)P_AL_WG_VALVE_SET_D,
               0, 599)];
            c12_i_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              172U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 172U, 2U, c12_d2, c12_d4,
               -1, 5U, c12_d2 >= c12_d4) != 0U);
          }

          c12_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 172U, 0U, (!c12_i_temp) != 0U);
          if (c12_e_out) {
            chartInstance->c12_JITTransitionAnimation[172U] = 1U;
            chartInstance->c12_r_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_r_is_PRO = c12_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 1044U, (real_T)
              (uint32_T)((*chartInstance->c12_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 1044U, 0, 5, 0U, (int32_T)
                          P_AL_WG_VALVE_SET_D, 0, 599)] * TICK_100), 0.0);
            c12_k_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              171U, 0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
            if (c12_k_temp) {
              c12_u = (uint32_T)((*chartInstance->c12_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                1044U, 6, 5, 0U, (int32_T)P_AL_WG_VALVE_SET_D, 0, 599)] *
                                 TICK_100);
              c12_k_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 171U, 1, (chartInstance->c12_temporalCounter_i18 >= c12_u)
                != 0U);
            }

            c12_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 171U, 0U, c12_k_temp != 0U);
            if (c12_g_out) {
              chartInstance->c12_JITTransitionAnimation[171U] = 1U;
              chartInstance->c12_r_is_PRO = c12_IN_NO_ACTIVE_CHILD;
              chartInstance->c12_r_is_PRO = c12_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 1048U, 14, 12, 284U, (int32_T)
                 AL_WG_VALVE_SET_D, 0, 699)] = true;
            }
          }
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 149, 0,
                            c12_IN_READY);
          c12_i8 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 1046U, 3, 12, 284U, (int32_T)AL_WG_VALVE_SET_SF,
             0, 699)];
          c12_h_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            173U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 173U, 0U, (real_T)c12_i8, 0.0,
             0, 0U, c12_i8 == 0) != 0U);
          if (c12_h_temp) {
            c12_i10 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
              (chartInstance->S, 1046U, 42, 12, 284U, (int32_T)
               AL_EXH_WG_VALVE_POSITION_SF, 0, 699)];
            c12_h_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              173U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 173U, 1U, (real_T)c12_i10,
               0.0, 0, 0U, c12_i10 == 0) != 0U);
          }

          c12_j_temp = c12_h_temp;
          if (c12_j_temp) {
            c12_d3 = muDoubleScalarAbs(*chartInstance->c12_IN_AO_WG_VALVE_SET -
              sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 1046U, 116, 3, 64U, (int32_T)
               AI_EXH_WG_VALVE_POSITION, 0, 119)]);
            c12_d5 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 1046U, 150, 4, 0U, (int32_T)P_AL_WG_VALVE_SET_D,
               0, 599)];
            c12_j_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              173U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 173U, 2U, c12_d3, c12_d5,
               -1, 5U, c12_d3 >= c12_d5) != 0U);
          }

          c12_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 173U, 0U, c12_j_temp != 0U);
          if (c12_f_out) {
            chartInstance->c12_JITTransitionAnimation[173U] = 1U;
            chartInstance->c12_r_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_r_is_PRO = c12_IN_DELAY;
            chartInstance->c12_temporalCounter_i18 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 149, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c12_r_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c12_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 147, 0,
                      c12_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 1038U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 169U,
      0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
    if (c12_b_temp) {
      c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 169U,
        1, (chartInstance->c12_temporalCounter_i18 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c12_b_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      169U, 0U, c12_b_temp != 0U);
    if (c12_b_out) {
      chartInstance->c12_JITTransitionAnimation[169U] = 1U;
      chartInstance->c12_is_WG_VALVE_SET_D1 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_WG_VALVE_SET_D1 = c12_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 1040U, 10, 12, 284U, (int32_T)AL_WG_VALVE_SET_D, 0,
         699)] = false;
    }
    break;

   case c12_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 147, 0, c12_IN_INIT);
    c12_i1 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 1052U, 2, 6, 0U, (int32_T)P_AL_WG_VALVE_SET_D, 0, 599)];
    c12_c_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 175U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance,
      5U, 175U, 0U, (real_T)c12_i1, 1.0, 0, 0U, c12_i1 == 1) != 0U);
    if (c12_c_temp) {
      c12_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
        (chartInstance->S, 1052U, 38, 12, 341U, (int32_T)PT_MCP_2KA10_AI01, 0,
         129)];
      c12_c_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 175U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 175U, 1U, (real_T)c12_i3, 0.0, 0,
         0U, c12_i3 == 0) != 0U);
    }

    c12_c_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      175U, 0U, c12_c_temp != 0U);
    if (c12_c_out) {
      chartInstance->c12_JITTransitionAnimation[175U] = 1U;
      chartInstance->c12_is_WG_VALVE_SET_D1 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_WG_VALVE_SET_D1 = c12_IN_CKECK;
      chartInstance->c12_g_is_active_PRO = 1U;
      chartInstance->c12_JITTransitionAnimation[174U] = 1U;
      chartInstance->c12_r_is_PRO = c12_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 147, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c12_is_WG_VALVE_SET_D1 = c12_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c12_CHARGE_AIR_PR_GRU(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c12_d;
  real_T c12_d1;
  real_T c12_d10;
  real_T c12_d11;
  real_T c12_d2;
  real_T c12_d3;
  real_T c12_d4;
  real_T c12_d5;
  real_T c12_d6;
  real_T c12_d7;
  real_T c12_d8;
  real_T c12_d9;
  uint32_T c12_u;
  int16_T c12_i;
  int16_T c12_i1;
  int16_T c12_i2;
  int16_T c12_i3;
  int16_T c12_i4;
  int16_T c12_i5;
  boolean_T c12_b_out;
  boolean_T c12_b_temp;
  boolean_T c12_c_out;
  boolean_T c12_c_temp;
  boolean_T c12_d_out;
  boolean_T c12_d_temp;
  boolean_T c12_e_out;
  boolean_T c12_e_temp;
  boolean_T c12_f_out;
  boolean_T c12_f_temp;
  boolean_T c12_g_out;
  boolean_T c12_g_temp;
  boolean_T c12_h_temp;
  boolean_T c12_i_temp;
  boolean_T c12_out;
  boolean_T c12_temp;
  switch (chartInstance->c12_is_CHARGE_AIR_PR_1_SF) {
   case c12_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 83, 0, c12_IN_CKECK);
    c12_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 601U, 1, 12, 308U, (int32_T)GT_CHARGE_AIR_PR_1_SF, 0,
       499)];
    c12_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 14U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      14U, 0U, (real_T)c12_i, 1.0, 0, 0U, c12_i == 1) != 0U);
    if (c12_temp) {
      c12_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
        (chartInstance->S, 601U, 49, 3, 64U, (int32_T)AI_CHARGE_AIR_PR, 0, 119)];
      c12_d1 = (*chartInstance->c12_CMAX)[sf_eml_array_bounds_check
        (chartInstance->S, 601U, 74, 4, 0U, (int32_T)AI_CHARGE_AIR_PR, 0, 99)];
      c12_c_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 14U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 14U, 1U, c12_d, c12_d1, -1, 5U,
         c12_d >= c12_d1) != 0U);
      if (!c12_c_temp) {
        c12_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 601U, 102, 3, 64U, (int32_T)AI_CHARGE_AIR_PR, 0,
           119)];
        c12_d3 = (*chartInstance->c12_CMIN)[sf_eml_array_bounds_check
          (chartInstance->S, 601U, 128, 4, 0U, (int32_T)AI_CHARGE_AIR_PR, 0, 99)];
        c12_c_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          14U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 14U, 2U, c12_d2, c12_d3, -1, 3U,
           c12_d2 <= c12_d3) != 0U);
      }

      c12_d_temp = c12_c_temp;
      if (!c12_d_temp) {
        c12_i3 = (int16_T)
          sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
          (chartInstance->S, 601U, 157, 6, 76U, (int32_T)AI_CHARGE_AIR_PR, 0,
           119)];
        c12_d_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          14U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 14U, 3U, (real_T)c12_i3, 1.0, 0,
           0U, c12_i3 == 1) != 0U);
      }

      c12_temp = !c12_d_temp;
    }

    c12_b_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      14U, 0U, c12_temp != 0U);
    if (c12_b_out) {
      chartInstance->c12_JITTransitionAnimation[14U] = 1U;
      switch (chartInstance->c12_j_is_PRO) {
       case c12_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 85, 1,
                          c12_IN_ACTION_1);
        chartInstance->c12_j_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 85, 1,
                          c12_IN_DELAY);
        chartInstance->c12_j_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_READY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 85, 1,
                          c12_IN_READY);
        chartInstance->c12_j_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 85, 1, 0);
        chartInstance->c12_j_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c12_h_is_active_PRO = 0U;
      chartInstance->c12_is_CHARGE_AIR_PR_1_SF = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CHARGE_AIR_PR_1_SF = c12_IN_DELAY_SET;
      chartInstance->c12_temporalCounter_i10 = 0U;
    } else {
      c12_i2 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 600U, 1, 6, 0U, (int32_T)P_GT_CHARGE_AIR_PR_1_SF, 0,
         599)];
      c12_d_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance,
        5U, 13U, 0U, covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
        13U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 13U, 0U, (real_T)c12_i2, 0.0, 0,
         0U, c12_i2 == 0) != 0U) != 0U);
      if (c12_d_out) {
        chartInstance->c12_JITTransitionAnimation[13U] = 1U;
        switch (chartInstance->c12_j_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 85, 1,
                            c12_IN_ACTION_1);
          chartInstance->c12_j_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 85, 1,
                            c12_IN_DELAY);
          chartInstance->c12_j_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 85, 1,
                            c12_IN_READY);
          chartInstance->c12_j_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 85, 1, 0);
          chartInstance->c12_j_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c12_h_is_active_PRO = 0U;
        chartInstance->c12_is_CHARGE_AIR_PR_1_SF = c12_IN_NO_ACTIVE_CHILD;
        chartInstance->c12_is_CHARGE_AIR_PR_1_SF = c12_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 590U, 10, 12, 308U, (int32_T)GT_CHARGE_AIR_PR_1_SF,
           0, 499)] = false;
        (*chartInstance->c12_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
          590U, 49, 4, 0U, (int32_T)AI_CHARGE_AIR_PR, 0, 99)] = -1.25;
        (*chartInstance->c12_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
          590U, 81, 4, 0U, (int32_T)AI_CHARGE_AIR_PR, 0, 99)] = 11.25;
      } else {
        switch (chartInstance->c12_j_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 85, 0,
                            c12_IN_ACTION_1);
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 85, 0,
                            c12_IN_DELAY);
          c12_d4 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 596U, 5, 3, 64U, (int32_T)AI_CHARGE_AIR_PR, 0,
             119)];
          c12_d6 = (*chartInstance->c12_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 596U, 30, 4, 0U, (int32_T)AI_CHARGE_AIR_PR, 0, 99)];
          c12_e_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            9U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 9U, 0U, c12_d4, c12_d6, -1,
             5U, c12_d4 >= c12_d6) != 0U);
          if (!c12_e_temp) {
            c12_d8 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 596U, 58, 3, 64U, (int32_T)AI_CHARGE_AIR_PR, 0,
               119)];
            c12_d10 = (*chartInstance->c12_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 596U, 84, 4, 0U, (int32_T)AI_CHARGE_AIR_PR, 0,
               99)];
            c12_e_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              9U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 9U, 1U, c12_d8, c12_d10, -1,
               3U, c12_d8 <= c12_d10) != 0U);
          }

          c12_g_temp = c12_e_temp;
          if (!c12_g_temp) {
            c12_i4 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 596U, 113, 6, 76U, (int32_T)AI_CHARGE_AIR_PR, 0,
               119)];
            c12_g_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              9U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 9U, 2U, (real_T)c12_i4, 1.0,
               0, 0U, c12_i4 == 1) != 0U);
          }

          c12_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 9U, 0U, (!c12_g_temp) != 0U);
          if (c12_e_out) {
            chartInstance->c12_JITTransitionAnimation[9U] = 1U;
            chartInstance->c12_j_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_j_is_PRO = c12_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 587U, (real_T)
              (uint32_T)((*chartInstance->c12_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 587U, 0, 5, 0U, (int32_T)
                          P_GT_CHARGE_AIR_PR_1_SF, 0, 599)] * TICK_100), 0.0);
            c12_i_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              8U, 0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
            if (c12_i_temp) {
              c12_u = (uint32_T)((*chartInstance->c12_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                587U, 6, 5, 0U, (int32_T)P_GT_CHARGE_AIR_PR_1_SF, 0, 599)] *
                                 TICK_100);
              c12_i_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 8U, 1, (chartInstance->c12_temporalCounter_i10 >= c12_u) !=
                0U);
            }

            c12_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 8U, 0U, c12_i_temp != 0U);
            if (c12_g_out) {
              chartInstance->c12_JITTransitionAnimation[8U] = 1U;
              chartInstance->c12_j_is_PRO = c12_IN_NO_ACTIVE_CHILD;
              chartInstance->c12_j_is_PRO = c12_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                (chartInstance->S, 593U, 14, 12, 308U, (int32_T)
                 GT_CHARGE_AIR_PR_1_SF, 0, 499)] = true;
            }
          }
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 85, 0,
                            c12_IN_READY);
          c12_d5 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 597U, 4, 3, 64U, (int32_T)AI_CHARGE_AIR_PR, 0,
             119)];
          c12_d7 = (*chartInstance->c12_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 597U, 29, 4, 0U, (int32_T)AI_CHARGE_AIR_PR, 0, 99)];
          c12_f_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            10U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 10U, 0U, c12_d5, c12_d7, -1,
             5U, c12_d5 >= c12_d7) != 0U);
          if (!c12_f_temp) {
            c12_d9 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 597U, 57, 3, 64U, (int32_T)AI_CHARGE_AIR_PR, 0,
               119)];
            c12_d11 = (*chartInstance->c12_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 597U, 83, 4, 0U, (int32_T)AI_CHARGE_AIR_PR, 0,
               99)];
            c12_f_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              10U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 10U, 1U, c12_d9, c12_d11,
               -1, 3U, c12_d9 <= c12_d11) != 0U);
          }

          c12_h_temp = c12_f_temp;
          if (!c12_h_temp) {
            c12_i5 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 597U, 112, 6, 76U, (int32_T)AI_CHARGE_AIR_PR, 0,
               119)];
            c12_h_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              10U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 10U, 2U, (real_T)c12_i5,
               1.0, 0, 0U, c12_i5 == 1) != 0U);
          }

          c12_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 10U, 0U, c12_h_temp != 0U);
          if (c12_f_out) {
            chartInstance->c12_JITTransitionAnimation[10U] = 1U;
            chartInstance->c12_j_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_j_is_PRO = c12_IN_DELAY;
            chartInstance->c12_temporalCounter_i10 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 85, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c12_j_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c12_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 83, 0,
                      c12_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 935U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 115U,
      0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
    if (c12_b_temp) {
      c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 115U,
        1, (chartInstance->c12_temporalCounter_i10 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c12_c_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      115U, 0U, c12_b_temp != 0U);
    if (c12_c_out) {
      chartInstance->c12_JITTransitionAnimation[115U] = 1U;
      chartInstance->c12_is_CHARGE_AIR_PR_1_SF = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CHARGE_AIR_PR_1_SF = c12_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 590U, 10, 12, 308U, (int32_T)GT_CHARGE_AIR_PR_1_SF, 0,
         499)] = false;
      (*chartInstance->c12_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
        590U, 49, 4, 0U, (int32_T)AI_CHARGE_AIR_PR, 0, 99)] = -1.25;
      (*chartInstance->c12_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
        590U, 81, 4, 0U, (int32_T)AI_CHARGE_AIR_PR, 0, 99)] = 11.25;
    }
    break;

   case c12_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 83, 0, c12_IN_INIT);
    c12_i1 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 599U, 1, 6, 0U, (int32_T)P_GT_CHARGE_AIR_PR_1_SF, 0,
       599)];
    c12_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      12U, 0U, covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 12U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      12U, 0U, (real_T)c12_i1, 1.0, 0, 0U, c12_i1 == 1) != 0U) != 0U);
    if (c12_out) {
      chartInstance->c12_JITTransitionAnimation[12U] = 1U;
      chartInstance->c12_is_CHARGE_AIR_PR_1_SF = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CHARGE_AIR_PR_1_SF = c12_IN_CKECK;
      chartInstance->c12_h_is_active_PRO = 1U;
      chartInstance->c12_JITTransitionAnimation[15U] = 1U;
      chartInstance->c12_j_is_PRO = c12_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 83, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c12_is_CHARGE_AIR_PR_1_SF = c12_IN_NO_ACTIVE_CHILD;
    break;
  }

  c12_CHARGE_AIR_PR_H1(chartInstance);
  c12_CHARGE_AIR_PR_H2(chartInstance);
  c12_CHARGE_AIR_PR_D1(chartInstance);
  c12_CHARGE_AIR_PR_D2(chartInstance);
  c12_CHARGE_AIR_PR_D3(chartInstance);
}

static void c12_CHARGE_AIR_PR_H1(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c12_d;
  real_T c12_d1;
  real_T c12_d2;
  uint32_T c12_u;
  int16_T c12_i;
  int16_T c12_i1;
  int16_T c12_i2;
  int16_T c12_i3;
  int16_T c12_i4;
  int16_T c12_i5;
  boolean_T c12_b_out;
  boolean_T c12_b_temp;
  boolean_T c12_c_out;
  boolean_T c12_c_temp;
  boolean_T c12_d_out;
  boolean_T c12_d_temp;
  boolean_T c12_e_out;
  boolean_T c12_e_temp;
  boolean_T c12_f_out;
  boolean_T c12_f_temp;
  boolean_T c12_g_out;
  boolean_T c12_g_temp;
  boolean_T c12_h_temp;
  boolean_T c12_i_temp;
  boolean_T c12_j_temp;
  boolean_T c12_k_temp;
  boolean_T c12_l_temp;
  boolean_T c12_m_temp;
  boolean_T c12_n_temp;
  boolean_T c12_o_temp;
  boolean_T c12_out;
  boolean_T c12_temp;
  switch (chartInstance->c12_is_CHARGE_AIR_PR_H1) {
   case c12_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 115, 0, c12_IN_CKECK);
    c12_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 654U, 1, 12, 308U, (int32_T)GT_CHARGE_AIR_PR_H1, 0, 499)];
    c12_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 22U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      22U, 0U, (real_T)c12_i, 1.0, 0, 0U, c12_i == 1) != 0U);
    if (c12_temp) {
      c12_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 654U, 44, 12, 308U, (int32_T)GT_CHARGE_AIR_PR_1_SF, 0,
         499)];
      c12_c_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 22U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 22U, 1U, (real_T)c12_i2, 0.0, 0,
         0U, c12_i2 == 0) != 0U);
      if (c12_c_temp) {
        c12_d_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          22U, 2, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
        if (!c12_d_temp) {
          c12_d_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            22U, 3, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 22U, 2U, (real_T)
             sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0, 0U,
             (int32_T)sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) !=
            0U);
        }

        c12_c_temp = c12_d_temp;
      }

      c12_e_temp = c12_c_temp;
      if (c12_e_temp) {
        c12_e_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          22U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c12_f_temp = c12_e_temp;
      if (c12_f_temp) {
        c12_d = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 654U, 176, 4, 0U, (int32_T)P_GT_CHARGE_AIR_PR_H1, 0,
           599)];
        c12_f_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          22U, 5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 22U, 3U,
           sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR, c12_d, -1, 5U,
           sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR >= c12_d) != 0U);
      }

      c12_temp = !c12_f_temp;
    }

    c12_b_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      22U, 0U, c12_temp != 0U);
    if (c12_b_out) {
      chartInstance->c12_JITTransitionAnimation[22U] = 1U;
      switch (chartInstance->c12_k_is_PRO) {
       case c12_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 117, 1,
                          c12_IN_ACTION_1);
        chartInstance->c12_k_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 117, 1,
                          c12_IN_DELAY);
        chartInstance->c12_k_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_READY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 117, 1,
                          c12_IN_READY);
        chartInstance->c12_k_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 117, 1, 0);
        chartInstance->c12_k_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c12_i_is_active_PRO = 0U;
      chartInstance->c12_is_CHARGE_AIR_PR_H1 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CHARGE_AIR_PR_H1 = c12_IN_DELAY_SET;
      chartInstance->c12_temporalCounter_i11 = 0U;
    } else {
      c12_i3 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 651U, 1, 6, 0U, (int32_T)P_GT_CHARGE_AIR_PR_H1, 0,
         599)];
      c12_d_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance,
        5U, 20U, 0U, covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
        20U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 20U, 0U, (real_T)c12_i3, 0.0, 0,
         0U, c12_i3 == 0) != 0U) != 0U);
      if (c12_d_out) {
        chartInstance->c12_JITTransitionAnimation[20U] = 1U;
        switch (chartInstance->c12_k_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 117, 1,
                            c12_IN_ACTION_1);
          chartInstance->c12_k_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 117, 1,
                            c12_IN_DELAY);
          chartInstance->c12_k_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 117, 1,
                            c12_IN_READY);
          chartInstance->c12_k_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 117, 1, 0);
          chartInstance->c12_k_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c12_i_is_active_PRO = 0U;
        chartInstance->c12_is_CHARGE_AIR_PR_H1 = c12_IN_NO_ACTIVE_CHILD;
        chartInstance->c12_is_CHARGE_AIR_PR_H1 = c12_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 658U, 10, 12, 308U, (int32_T)GT_CHARGE_AIR_PR_H1, 0,
           499)] = false;
      } else {
        switch (chartInstance->c12_k_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 117, 0,
                            c12_IN_ACTION_1);
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 117, 0,
                            c12_IN_DELAY);
          c12_i4 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
            (chartInstance->S, 650U, 4, 12, 308U, (int32_T)GT_CHARGE_AIR_PR_1_SF,
             0, 499)];
          c12_g_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            19U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 19U, 0U, (real_T)c12_i4, 0.0,
             0, 0U, c12_i4 == 0) != 0U);
          if (c12_g_temp) {
            c12_i_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              19U, 1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
            if (!c12_i_temp) {
              c12_i_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 19U, 2, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c12_covrtInstance, 5U, 19U, 1U, (real_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) != 0U);
            }

            c12_g_temp = c12_i_temp;
          }

          c12_k_temp = c12_g_temp;
          if (c12_k_temp) {
            c12_k_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              19U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c12_m_temp = c12_k_temp;
          if (c12_m_temp) {
            c12_d1 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 650U, 136, 4, 0U, (int32_T)
               P_GT_CHARGE_AIR_PR_H1, 0, 599)];
            c12_m_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              19U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 19U, 2U,
               sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR, c12_d1, -1, 5U,
               sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR >= c12_d1) != 0U);
          }

          c12_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 19U, 0U, (!c12_m_temp) != 0U);
          if (c12_e_out) {
            chartInstance->c12_JITTransitionAnimation[19U] = 1U;
            chartInstance->c12_k_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_k_is_PRO = c12_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 639U, (real_T)
              (uint32_T)((*chartInstance->c12_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 639U, 0, 5, 0U, (int32_T)
                          P_GT_CHARGE_AIR_PR_H1, 0, 599)] * TICK_100), 0.0);
            c12_o_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              16U, 0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
            if (c12_o_temp) {
              c12_u = (uint32_T)((*chartInstance->c12_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                639U, 6, 5, 0U, (int32_T)P_GT_CHARGE_AIR_PR_H1, 0, 599)] *
                                 TICK_100);
              c12_o_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 16U, 1, (chartInstance->c12_temporalCounter_i11 >= c12_u) !=
                0U);
            }

            c12_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 16U, 0U, c12_o_temp != 0U);
            if (c12_g_out) {
              chartInstance->c12_JITTransitionAnimation[16U] = 1U;
              chartInstance->c12_k_is_PRO = c12_IN_NO_ACTIVE_CHILD;
              chartInstance->c12_k_is_PRO = c12_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                (chartInstance->S, 646U, 14, 12, 308U, (int32_T)
                 GT_CHARGE_AIR_PR_H1, 0, 499)] = true;
            }
          }
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 117, 0,
                            c12_IN_READY);
          c12_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
            (chartInstance->S, 640U, 3, 12, 308U, (int32_T)GT_CHARGE_AIR_PR_1_SF,
             0, 499)];
          c12_h_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            17U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 17U, 0U, (real_T)c12_i5, 0.0,
             0, 0U, c12_i5 == 0) != 0U);
          if (c12_h_temp) {
            c12_j_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              17U, 1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
            if (!c12_j_temp) {
              c12_j_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 17U, 2, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c12_covrtInstance, 5U, 17U, 1U, (real_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) != 0U);
            }

            c12_h_temp = c12_j_temp;
          }

          c12_l_temp = c12_h_temp;
          if (c12_l_temp) {
            c12_l_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              17U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c12_n_temp = c12_l_temp;
          if (c12_n_temp) {
            c12_d2 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 640U, 135, 4, 0U, (int32_T)
               P_GT_CHARGE_AIR_PR_H1, 0, 599)];
            c12_n_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              17U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 17U, 2U,
               sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR, c12_d2, -1, 5U,
               sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR >= c12_d2) != 0U);
          }

          c12_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 17U, 0U, c12_n_temp != 0U);
          if (c12_f_out) {
            chartInstance->c12_JITTransitionAnimation[17U] = 1U;
            chartInstance->c12_k_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_k_is_PRO = c12_IN_DELAY;
            chartInstance->c12_temporalCounter_i11 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 117, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c12_k_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c12_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 115, 0,
                      c12_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 652U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 21U, 0,
      (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
    if (c12_b_temp) {
      c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 21U,
        1, (chartInstance->c12_temporalCounter_i11 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c12_c_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      21U, 0U, c12_b_temp != 0U);
    if (c12_c_out) {
      chartInstance->c12_JITTransitionAnimation[21U] = 1U;
      chartInstance->c12_is_CHARGE_AIR_PR_H1 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CHARGE_AIR_PR_H1 = c12_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 658U, 10, 12, 308U, (int32_T)GT_CHARGE_AIR_PR_H1, 0,
         499)] = false;
    }
    break;

   case c12_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 115, 0, c12_IN_INIT);
    c12_i1 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 664U, 1, 6, 0U, (int32_T)P_GT_CHARGE_AIR_PR_H1, 0, 599)];
    c12_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      24U, 0U, covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 24U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      24U, 0U, (real_T)c12_i1, 1.0, 0, 0U, c12_i1 == 1) != 0U) != 0U);
    if (c12_out) {
      chartInstance->c12_JITTransitionAnimation[24U] = 1U;
      chartInstance->c12_is_CHARGE_AIR_PR_H1 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CHARGE_AIR_PR_H1 = c12_IN_CKECK;
      chartInstance->c12_i_is_active_PRO = 1U;
      chartInstance->c12_JITTransitionAnimation[18U] = 1U;
      chartInstance->c12_k_is_PRO = c12_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 115, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c12_is_CHARGE_AIR_PR_H1 = c12_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c12_CHARGE_AIR_PR_H2(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c12_d;
  real_T c12_d1;
  real_T c12_d2;
  real_T c12_d3;
  real_T c12_d4;
  uint32_T c12_u;
  int16_T c12_i;
  int16_T c12_i1;
  int16_T c12_i2;
  int16_T c12_i3;
  int16_T c12_i4;
  int16_T c12_i5;
  int16_T c12_i6;
  int16_T c12_i7;
  boolean_T c12_b_out;
  boolean_T c12_b_temp;
  boolean_T c12_c_out;
  boolean_T c12_c_temp;
  boolean_T c12_d_out;
  boolean_T c12_d_temp;
  boolean_T c12_e_out;
  boolean_T c12_e_temp;
  boolean_T c12_f_out;
  boolean_T c12_f_temp;
  boolean_T c12_g_out;
  boolean_T c12_g_temp;
  boolean_T c12_h_temp;
  boolean_T c12_i_temp;
  boolean_T c12_j_temp;
  boolean_T c12_k_temp;
  boolean_T c12_l_temp;
  boolean_T c12_m_temp;
  boolean_T c12_n_temp;
  boolean_T c12_o_temp;
  boolean_T c12_out;
  boolean_T c12_p_temp;
  boolean_T c12_q_temp;
  boolean_T c12_r_temp;
  boolean_T c12_s_temp;
  boolean_T c12_temp;
  switch (chartInstance->c12_is_CHARGE_AIR_PR_H2) {
   case c12_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 123, 0, c12_IN_CKECK);
    c12_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 689U, 1, 12, 284U, (int32_T)AL_CHARGE_AIR_PR_H2, 0, 699)];
    c12_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 32U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      32U, 0U, (real_T)c12_i, 1.0, 0, 0U, c12_i == 1) != 0U);
    if (c12_temp) {
      c12_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 689U, 46, 12, 308U, (int32_T)GT_CHARGE_AIR_PR_1_SF, 0,
         499)];
      c12_d_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 32U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 32U, 1U, (real_T)c12_i2, 0.0, 0,
         0U, c12_i2 == 0) != 0U);
      if (c12_d_temp) {
        c12_e_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          32U, 2, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
        if (!c12_e_temp) {
          c12_e_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            32U, 3, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
        }

        c12_d_temp = c12_e_temp;
      }

      c12_g_temp = c12_d_temp;
      if (c12_g_temp) {
        c12_g_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          32U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c12_h_temp = c12_g_temp;
      if (c12_h_temp) {
        c12_d1 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 689U, 171, 4, 0U, (int32_T)P_AL_CHARGE_AIR_PR_H2, 0,
           599)];
        c12_h_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          32U, 5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 32U, 2U,
           sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR, c12_d1, -1, 5U,
           sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR >= c12_d1) != 0U);
      }

      c12_temp = !c12_h_temp;
    }

    c12_c_temp = c12_temp;
    if (!c12_c_temp) {
      c12_d = (*chartInstance->c12_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 689U, 205, 5, 0U, (int32_T)DEF_WG_SOURCE, 0, 4999)];
      c12_f_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 32U,
        6, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 32U, 3U, c12_d, 1.0, -1, 0U,
         c12_d == 1.0) != 0U);
      if (c12_f_temp) {
        c12_i4 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 689U, 234, 3, 137U, (int32_T)
           DI_SCR_OPERATION_ACTIVE, 0, 139)];
        c12_f_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          32U, 7, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 32U, 4U, (real_T)c12_i4, 1.0, 0,
           0U, c12_i4 == 1) != 0U);
      }

      c12_c_temp = c12_f_temp;
    }

    c12_c_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      32U, 0U, c12_c_temp != 0U);
    if (c12_c_out) {
      chartInstance->c12_JITTransitionAnimation[32U] = 1U;
      switch (chartInstance->c12_l_is_PRO) {
       case c12_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 125, 1,
                          c12_IN_ACTION_1);
        chartInstance->c12_l_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 125, 1,
                          c12_IN_DELAY);
        chartInstance->c12_l_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_READY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 125, 1,
                          c12_IN_READY);
        chartInstance->c12_l_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 125, 1, 0);
        chartInstance->c12_l_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c12_j_is_active_PRO = 0U;
      chartInstance->c12_is_CHARGE_AIR_PR_H2 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CHARGE_AIR_PR_H2 = c12_IN_DELAY_SET1;
      chartInstance->c12_temporalCounter_i12 = 0U;
    } else {
      c12_i3 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 672U, 1, 6, 0U, (int32_T)P_AL_CHARGE_AIR_PR_H2, 0,
         599)];
      c12_d_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance,
        5U, 25U, 0U, covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
        25U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 25U, 0U, (real_T)c12_i3, 0.0, 0,
         0U, c12_i3 == 0) != 0U) != 0U);
      if (c12_d_out) {
        chartInstance->c12_JITTransitionAnimation[25U] = 1U;
        switch (chartInstance->c12_l_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 125, 1,
                            c12_IN_ACTION_1);
          chartInstance->c12_l_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 125, 1,
                            c12_IN_DELAY);
          chartInstance->c12_l_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 125, 1,
                            c12_IN_READY);
          chartInstance->c12_l_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 125, 1, 0);
          chartInstance->c12_l_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c12_j_is_active_PRO = 0U;
        chartInstance->c12_is_CHARGE_AIR_PR_H2 = c12_IN_NO_ACTIVE_CHILD;
        chartInstance->c12_is_CHARGE_AIR_PR_H2 = c12_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 690U, 10, 12, 284U, (int32_T)AL_CHARGE_AIR_PR_H2, 0,
           699)] = false;
      } else {
        switch (chartInstance->c12_l_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 125, 0,
                            c12_IN_ACTION_1);
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 125, 0,
                            c12_IN_DELAY);
          c12_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
            (chartInstance->S, 686U, 4, 12, 308U, (int32_T)GT_CHARGE_AIR_PR_1_SF,
             0, 499)];
          c12_i_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            30U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 30U, 0U, (real_T)c12_i5, 0.0,
             0, 0U, c12_i5 == 0) != 0U);
          if (c12_i_temp) {
            c12_k_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              30U, 1, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
            if (!c12_k_temp) {
              c12_k_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 30U, 2, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
            }

            c12_i_temp = c12_k_temp;
          }

          c12_m_temp = c12_i_temp;
          if (c12_m_temp) {
            c12_m_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              30U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c12_o_temp = c12_m_temp;
          if (c12_o_temp) {
            c12_d2 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 686U, 130, 4, 0U, (int32_T)
               P_AL_CHARGE_AIR_PR_H2, 0, 599)];
            c12_o_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              30U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 30U, 1U,
               sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR, c12_d2, -1, 5U,
               sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR >= c12_d2) != 0U);
          }

          c12_q_temp = !c12_o_temp;
          if (!c12_q_temp) {
            c12_d4 = (*chartInstance->c12_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 686U, 164, 5, 0U, (int32_T)DEF_WG_SOURCE, 0,
               4999)];
            c12_r_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              30U, 5, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 30U, 2U, c12_d4, 1.0, -1,
               0U, c12_d4 == 1.0) != 0U);
            if (c12_r_temp) {
              c12_i7 = (int16_T)
                sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
                (chartInstance->S, 686U, 193, 3, 137U, (int32_T)
                 DI_SCR_OPERATION_ACTIVE, 0, 139)];
              c12_r_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 30U, 6, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c12_covrtInstance, 5U, 30U, 3U, (real_T)c12_i7,
                 1.0, 0, 0U, c12_i7 == 1) != 0U);
            }

            c12_q_temp = c12_r_temp;
          }

          c12_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 30U, 0U, c12_q_temp != 0U);
          if (c12_f_out) {
            chartInstance->c12_JITTransitionAnimation[30U] = 1U;
            chartInstance->c12_l_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_l_is_PRO = c12_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 688U, (real_T)
              (uint32_T)((*chartInstance->c12_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 688U, 0, 5, 0U, (int32_T)
                          P_AL_CHARGE_AIR_PR_H2, 0, 599)] * TICK_100), 0.0);
            c12_s_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              31U, 0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
            if (c12_s_temp) {
              c12_u = (uint32_T)((*chartInstance->c12_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                688U, 6, 5, 0U, (int32_T)P_AL_CHARGE_AIR_PR_H2, 0, 599)] *
                                 TICK_100);
              c12_s_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 31U, 1, (chartInstance->c12_temporalCounter_i12 >= c12_u) !=
                0U);
            }

            c12_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 31U, 0U, c12_s_temp != 0U);
            if (c12_g_out) {
              chartInstance->c12_JITTransitionAnimation[31U] = 1U;
              chartInstance->c12_l_is_PRO = c12_IN_NO_ACTIVE_CHILD;
              chartInstance->c12_l_is_PRO = c12_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 696U, 14, 12, 284U, (int32_T)
                 AL_CHARGE_AIR_PR_H2, 0, 699)] = true;
            }
          }
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 125, 0,
                            c12_IN_READY);
          c12_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
            (chartInstance->S, 892U, 3, 12, 308U, (int32_T)GT_CHARGE_AIR_PR_1_SF,
             0, 499)];
          c12_j_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            105U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 105U, 0U, (real_T)c12_i6, 0.0,
             0, 0U, c12_i6 == 0) != 0U);
          if (c12_j_temp) {
            c12_l_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              105U, 1, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
            if (!c12_l_temp) {
              c12_l_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 105U, 2, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
            }

            c12_j_temp = c12_l_temp;
          }

          c12_n_temp = c12_j_temp;
          if (c12_n_temp) {
            c12_n_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              105U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c12_p_temp = c12_n_temp;
          if (c12_p_temp) {
            c12_d3 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 892U, 129, 4, 0U, (int32_T)
               P_AL_CHARGE_AIR_PR_H2, 0, 599)];
            c12_p_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              105U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 105U, 1U,
               sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR, c12_d3, -1, 5U,
               sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR >= c12_d3) != 0U);
          }

          c12_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 105U, 0U, c12_p_temp != 0U);
          if (c12_e_out) {
            chartInstance->c12_JITTransitionAnimation[105U] = 1U;
            chartInstance->c12_l_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_l_is_PRO = c12_IN_DELAY;
            chartInstance->c12_temporalCounter_i12 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 125, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c12_l_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c12_IN_DELAY_SET1:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 123, 0,
                      c12_IN_DELAY_SET1);
    sf_temporal_value_range_check_min(chartInstance->S, 684U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 29U, 0,
      (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
    if (c12_b_temp) {
      c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 29U,
        1, (chartInstance->c12_temporalCounter_i12 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c12_b_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      29U, 0U, c12_b_temp != 0U);
    if (c12_b_out) {
      chartInstance->c12_JITTransitionAnimation[29U] = 1U;
      chartInstance->c12_is_CHARGE_AIR_PR_H2 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CHARGE_AIR_PR_H2 = c12_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 690U, 10, 12, 284U, (int32_T)AL_CHARGE_AIR_PR_H2, 0,
         699)] = false;
    }
    break;

   case c12_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 123, 0, c12_IN_INIT);
    c12_i1 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 675U, 1, 6, 0U, (int32_T)P_AL_CHARGE_AIR_PR_H2, 0, 599)];
    c12_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      27U, 0U, covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 27U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      27U, 0U, (real_T)c12_i1, 1.0, 0, 0U, c12_i1 == 1) != 0U) != 0U);
    if (c12_out) {
      chartInstance->c12_JITTransitionAnimation[27U] = 1U;
      chartInstance->c12_is_CHARGE_AIR_PR_H2 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CHARGE_AIR_PR_H2 = c12_IN_CKECK;
      chartInstance->c12_j_is_active_PRO = 1U;
      chartInstance->c12_JITTransitionAnimation[26U] = 1U;
      chartInstance->c12_l_is_PRO = c12_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 123, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c12_is_CHARGE_AIR_PR_H2 = c12_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c12_CHARGE_AIR_PR_D1(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c12_d;
  real_T c12_d1;
  real_T c12_d2;
  real_T c12_d3;
  real_T c12_d4;
  real_T c12_d5;
  uint32_T c12_u;
  int16_T c12_i;
  int16_T c12_i1;
  int16_T c12_i2;
  int16_T c12_i3;
  int16_T c12_i4;
  int16_T c12_i5;
  int16_T c12_i6;
  int16_T c12_i7;
  boolean_T c12_b_out;
  boolean_T c12_b_temp;
  boolean_T c12_c_out;
  boolean_T c12_c_temp;
  boolean_T c12_d_out;
  boolean_T c12_d_temp;
  boolean_T c12_e_out;
  boolean_T c12_e_temp;
  boolean_T c12_f_out;
  boolean_T c12_f_temp;
  boolean_T c12_g_out;
  boolean_T c12_g_temp;
  boolean_T c12_h_temp;
  boolean_T c12_i_temp;
  boolean_T c12_j_temp;
  boolean_T c12_k_temp;
  boolean_T c12_l_temp;
  boolean_T c12_m_temp;
  boolean_T c12_n_temp;
  boolean_T c12_o_temp;
  boolean_T c12_out;
  boolean_T c12_p_temp;
  boolean_T c12_q_temp;
  boolean_T c12_r_temp;
  boolean_T c12_s_temp;
  boolean_T c12_t_temp;
  boolean_T c12_temp;
  boolean_T c12_u_temp;
  boolean_T c12_v_temp;
  switch (chartInstance->c12_is_CHARGE_AIR_PR_D1) {
   case c12_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 91, 0, c12_IN_CKECK);
    c12_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
      (chartInstance->S, 1000U, 1, 12, 308U, (int32_T)GT_CHARGE_AIR_PR_D1, 0,
       499)];
    c12_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 148U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      148U, 0U, (real_T)c12_i, 1.0, 0, 0U, c12_i == 1) != 0U);
    if (c12_temp) {
      c12_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 1000U, 46, 12, 308U, (int32_T)GT_CHARGE_AIR_PR_1_SF,
         0, 499)];
      c12_d_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 148U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 148U, 1U, (real_T)c12_i2, 0.0, 0,
         0U, c12_i2 == 0) != 0U);
      if (c12_d_temp) {
        c12_f_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          148U, 2, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
        if (!c12_f_temp) {
          c12_f_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            148U, 3, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 148U, 2U, (real_T)
             sECU_baseline_SLocalData.m_m_AFTER_GAS_INJECTION, 1.0, 0, 0U,
             (int32_T)sECU_baseline_SLocalData.m_m_AFTER_GAS_INJECTION) != 0U);
        }

        c12_d_temp = c12_f_temp;
      }

      c12_h_temp = c12_d_temp;
      if (c12_h_temp) {
        c12_h_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          148U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c12_j_temp = c12_h_temp;
      if (c12_j_temp) {
        c12_d = (*chartInstance->c12_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1000U, 153, 5, 0U, (int32_T)
           DEF_SELECT_AFR_CTRL_MANUAL, 0, 4999)];
        c12_j_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          148U, 5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 148U, 3U, c12_d, 0.0, -1, 0U,
           c12_d == 0.0) != 0U);
      }

      c12_k_temp = c12_j_temp;
      if (c12_k_temp) {
        c12_d1 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 1000U, 245, 4, 0U, (int32_T)P_GT_CHARGE_AIR_PR_D1,
           0, 599)] - 0.1;
        c12_k_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          148U, 6, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 148U, 4U, muDoubleScalarAbs
           (sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR -
            *chartInstance->c12_CMEM_REF_CHARGE_AIR_PR), c12_d1, -1, 5U,
           muDoubleScalarAbs(sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR -
                             *chartInstance->c12_CMEM_REF_CHARGE_AIR_PR) >=
           c12_d1) != 0U);
      }

      c12_temp = !c12_k_temp;
    }

    c12_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      148U, 0U, c12_temp != 0U);
    if (c12_out) {
      chartInstance->c12_JITTransitionAnimation[148U] = 1U;
      switch (chartInstance->c12_m_is_PRO) {
       case c12_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 93, 1,
                          c12_IN_ACTION_1);
        chartInstance->c12_m_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 93, 1,
                          c12_IN_DELAY);
        chartInstance->c12_m_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_READY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 93, 1,
                          c12_IN_READY);
        chartInstance->c12_m_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 93, 1, 0);
        chartInstance->c12_m_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c12_k_is_active_PRO = 0U;
      chartInstance->c12_is_CHARGE_AIR_PR_D1 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CHARGE_AIR_PR_D1 = c12_IN_DELAY_SET1;
      chartInstance->c12_temporalCounter_i13 = 0U;
    } else {
      c12_i3 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 998U, 2, 6, 0U, (int32_T)P_GT_CHARGE_AIR_PR_D1, 0,
         599)];
      c12_g_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 146U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 146U, 0U, (real_T)c12_i3, 0.0, 0,
         0U, c12_i3 == 0) != 0U);
      if (!c12_g_temp) {
        c12_g_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          146U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 146U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON) != 0U);
      }

      c12_i_temp = c12_g_temp;
      if (!c12_i_temp) {
        c12_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
          (chartInstance->S, 998U, 72, 12, 341U, (int32_T)PT_MCP_2KA10_AI01, 0,
           129)];
        c12_i_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          146U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 146U, 2U, (real_T)c12_i5, 1.0,
           0, 0U, c12_i5 == 1) != 0U);
      }

      c12_d_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance,
        5U, 146U, 0U, c12_i_temp != 0U);
      if (c12_d_out) {
        chartInstance->c12_JITTransitionAnimation[146U] = 1U;
        switch (chartInstance->c12_m_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 93, 1,
                            c12_IN_ACTION_1);
          chartInstance->c12_m_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 93, 1,
                            c12_IN_DELAY);
          chartInstance->c12_m_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 93, 1,
                            c12_IN_READY);
          chartInstance->c12_m_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 93, 1, 0);
          chartInstance->c12_m_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c12_k_is_active_PRO = 0U;
        chartInstance->c12_is_CHARGE_AIR_PR_D1 = c12_IN_NO_ACTIVE_CHILD;
        chartInstance->c12_is_CHARGE_AIR_PR_D1 = c12_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 985U, 10, 12, 308U, (int32_T)GT_CHARGE_AIR_PR_D1, 0,
           499)] = false;
      } else {
        switch (chartInstance->c12_m_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 93, 0,
                            c12_IN_ACTION_1);
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 93, 0,
                            c12_IN_DELAY);
          c12_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
            (chartInstance->S, 995U, 4, 12, 308U, (int32_T)GT_CHARGE_AIR_PR_1_SF,
             0, 499)];
          c12_l_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            143U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 143U, 0U, (real_T)c12_i6, 0.0,
             0, 0U, c12_i6 == 0) != 0U);
          if (c12_l_temp) {
            c12_n_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              143U, 1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
            if (!c12_n_temp) {
              c12_n_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 143U, 2, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c12_covrtInstance, 5U, 143U, 1U, (real_T)
                 sECU_baseline_SLocalData.m_m_AFTER_GAS_INJECTION, 1.0, 0, 0U,
                 (int32_T)sECU_baseline_SLocalData.m_m_AFTER_GAS_INJECTION) !=
                0U);
            }

            c12_l_temp = c12_n_temp;
          }

          c12_p_temp = c12_l_temp;
          if (c12_p_temp) {
            c12_p_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              143U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c12_r_temp = c12_p_temp;
          if (c12_r_temp) {
            c12_d2 = (*chartInstance->c12_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 995U, 111, 5, 0U, (int32_T)
               DEF_SELECT_AFR_CTRL_MANUAL, 0, 4999)];
            c12_r_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              143U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 143U, 2U, c12_d2, 0.0, -1,
               0U, c12_d2 == 0.0) != 0U);
          }

          c12_t_temp = c12_r_temp;
          if (c12_t_temp) {
            c12_d4 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 995U, 203, 4, 0U, (int32_T)
               P_GT_CHARGE_AIR_PR_D1, 0, 599)];
            c12_t_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              143U, 5, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 143U, 3U, muDoubleScalarAbs
               (sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR -
                *chartInstance->c12_CMEM_REF_CHARGE_AIR_PR), c12_d4, -1, 5U,
               muDoubleScalarAbs(sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR
                                 - *chartInstance->c12_CMEM_REF_CHARGE_AIR_PR) >=
               c12_d4) != 0U);
          }

          c12_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 143U, 0U, (!c12_t_temp) != 0U);
          if (c12_e_out) {
            chartInstance->c12_JITTransitionAnimation[143U] = 1U;
            chartInstance->c12_m_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_m_is_PRO = c12_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 994U, (real_T)
              (uint32_T)(((*chartInstance->c12_CSF_T)[sf_eml_array_bounds_check
                          (chartInstance->S, 994U, 0, 5, 0U, (int32_T)
                           P_GT_CHARGE_AIR_PR_D1, 0, 599)] + (real_T)
                          sECU_baseline_SLocalData.m_m_DEAY_PT87_PT21) *
                         TICK_100), 0.0);
            c12_v_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              142U, 0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
            if (c12_v_temp) {
              c12_u = (uint32_T)(((*chartInstance->c12_CSF_T)
                                  [sf_eml_array_bounds_check(chartInstance->S,
                994U, 7, 5, 0U, (int32_T)P_GT_CHARGE_AIR_PR_D1, 0, 599)] +
                                  (real_T)
                                  sECU_baseline_SLocalData.m_m_DEAY_PT87_PT21) *
                                 TICK_100);
              c12_v_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 142U, 1, (chartInstance->c12_temporalCounter_i13 >= c12_u)
                != 0U);
            }

            c12_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 142U, 0U, c12_v_temp != 0U);
            if (c12_g_out) {
              chartInstance->c12_JITTransitionAnimation[142U] = 1U;
              chartInstance->c12_m_is_PRO = c12_IN_NO_ACTIVE_CHILD;
              chartInstance->c12_m_is_PRO = c12_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
                (chartInstance->S, 991U, 14, 12, 308U, (int32_T)
                 GT_CHARGE_AIR_PR_D1, 0, 499)] = true;
            }
          }
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 93, 0,
                            c12_IN_READY);
          c12_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
            (chartInstance->S, 996U, 3, 12, 308U, (int32_T)GT_CHARGE_AIR_PR_1_SF,
             0, 499)];
          c12_m_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            144U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 144U, 0U, (real_T)c12_i7, 0.0,
             0, 0U, c12_i7 == 0) != 0U);
          if (c12_m_temp) {
            c12_o_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              144U, 1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
            if (!c12_o_temp) {
              c12_o_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 144U, 2, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c12_covrtInstance, 5U, 144U, 1U, (real_T)
                 sECU_baseline_SLocalData.m_m_AFTER_GAS_INJECTION, 1.0, 0, 0U,
                 (int32_T)sECU_baseline_SLocalData.m_m_AFTER_GAS_INJECTION) !=
                0U);
            }

            c12_m_temp = c12_o_temp;
          }

          c12_q_temp = c12_m_temp;
          if (c12_q_temp) {
            c12_q_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              144U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c12_s_temp = c12_q_temp;
          if (c12_s_temp) {
            c12_d3 = (*chartInstance->c12_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 996U, 111, 5, 0U, (int32_T)
               DEF_SELECT_AFR_CTRL_MANUAL, 0, 4999)];
            c12_s_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              144U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 144U, 2U, c12_d3, 0.0, -1,
               0U, c12_d3 == 0.0) != 0U);
          }

          c12_u_temp = c12_s_temp;
          if (c12_u_temp) {
            c12_d5 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 996U, 203, 4, 0U, (int32_T)
               P_GT_CHARGE_AIR_PR_D1, 0, 599)];
            c12_u_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              144U, 5, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 144U, 3U, muDoubleScalarAbs
               (sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR -
                *chartInstance->c12_CMEM_REF_CHARGE_AIR_PR), c12_d5, -1, 5U,
               muDoubleScalarAbs(sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR
                                 - *chartInstance->c12_CMEM_REF_CHARGE_AIR_PR) >=
               c12_d5) != 0U);
          }

          c12_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 144U, 0U, c12_u_temp != 0U);
          if (c12_f_out) {
            chartInstance->c12_JITTransitionAnimation[144U] = 1U;
            chartInstance->c12_m_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_m_is_PRO = c12_IN_DELAY;
            chartInstance->c12_temporalCounter_i13 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 93, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c12_m_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c12_IN_DELAY_SET1:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 91, 0,
                      c12_IN_DELAY_SET1);
    sf_temporal_value_range_check_min(chartInstance->S, 999U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 147U,
      0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
    if (c12_b_temp) {
      c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 147U,
        1, (chartInstance->c12_temporalCounter_i13 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c12_b_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      147U, 0U, c12_b_temp != 0U);
    if (c12_b_out) {
      chartInstance->c12_JITTransitionAnimation[147U] = 1U;
      chartInstance->c12_is_CHARGE_AIR_PR_D1 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CHARGE_AIR_PR_D1 = c12_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 985U, 10, 12, 308U, (int32_T)GT_CHARGE_AIR_PR_D1, 0,
         499)] = false;
    }
    break;

   case c12_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 91, 0, c12_IN_INIT);
    c12_i1 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 990U, 2, 6, 0U, (int32_T)P_GT_CHARGE_AIR_PR_D1, 0, 599)];
    c12_c_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 141U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance,
      5U, 141U, 0U, (real_T)c12_i1, 1.0, 0, 0U, c12_i1 == 1) != 0U);
    if (c12_c_temp) {
      c12_c_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 141U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 141U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON) != 0U);
    }

    c12_e_temp = c12_c_temp;
    if (c12_e_temp) {
      c12_i4 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
        (chartInstance->S, 990U, 72, 12, 341U, (int32_T)PT_MCP_2KA10_AI01, 0,
         129)];
      c12_e_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 141U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 141U, 2U, (real_T)c12_i4, 0.0, 0,
         0U, c12_i4 == 0) != 0U);
    }

    c12_c_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      141U, 0U, c12_e_temp != 0U);
    if (c12_c_out) {
      chartInstance->c12_JITTransitionAnimation[141U] = 1U;
      chartInstance->c12_is_CHARGE_AIR_PR_D1 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CHARGE_AIR_PR_D1 = c12_IN_CKECK;
      chartInstance->c12_k_is_active_PRO = 1U;
      chartInstance->c12_JITTransitionAnimation[145U] = 1U;
      chartInstance->c12_m_is_PRO = c12_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 91, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c12_is_CHARGE_AIR_PR_D1 = c12_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c12_CHARGE_AIR_PR_D2(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c12_d;
  real_T c12_d1;
  real_T c12_d2;
  real_T c12_d3;
  real_T c12_d4;
  real_T c12_d5;
  real_T c12_d6;
  real_T c12_d7;
  uint32_T c12_u;
  int16_T c12_i;
  int16_T c12_i1;
  int16_T c12_i2;
  int16_T c12_i3;
  int16_T c12_i4;
  int16_T c12_i5;
  int16_T c12_i6;
  int16_T c12_i7;
  int16_T c12_i8;
  int16_T c12_i9;
  boolean_T c12_ab_temp;
  boolean_T c12_b_out;
  boolean_T c12_b_temp;
  boolean_T c12_c_out;
  boolean_T c12_c_temp;
  boolean_T c12_d_out;
  boolean_T c12_d_temp;
  boolean_T c12_e_out;
  boolean_T c12_e_temp;
  boolean_T c12_f_out;
  boolean_T c12_f_temp;
  boolean_T c12_g_out;
  boolean_T c12_g_temp;
  boolean_T c12_h_temp;
  boolean_T c12_i_temp;
  boolean_T c12_j_temp;
  boolean_T c12_k_temp;
  boolean_T c12_l_temp;
  boolean_T c12_m_temp;
  boolean_T c12_n_temp;
  boolean_T c12_o_temp;
  boolean_T c12_out;
  boolean_T c12_p_temp;
  boolean_T c12_q_temp;
  boolean_T c12_r_temp;
  boolean_T c12_s_temp;
  boolean_T c12_t_temp;
  boolean_T c12_temp;
  boolean_T c12_u_temp;
  boolean_T c12_v_temp;
  boolean_T c12_w_temp;
  boolean_T c12_x_temp;
  boolean_T c12_y_temp;
  switch (chartInstance->c12_is_CHARGE_AIR_PR_D2) {
   case c12_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 99, 0, c12_IN_CKECK);
    c12_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 1018U, 1, 12, 284U, (int32_T)AL_CHARGE_AIR_PR_D2, 0,
       699)];
    c12_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 157U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      157U, 0U, (real_T)c12_i, 1.0, 0, 0U, c12_i == 1) != 0U);
    if (c12_temp) {
      c12_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 1018U, 46, 12, 308U, (int32_T)GT_CHARGE_AIR_PR_1_SF,
         0, 499)];
      c12_e_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 157U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 157U, 1U, (real_T)c12_i2, 0.0, 0,
         0U, c12_i2 == 0) != 0U);
      if (c12_e_temp) {
        c12_g_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          157U, 2, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
        if (!c12_g_temp) {
          c12_g_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            157U, 3, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
        }

        c12_e_temp = c12_g_temp;
      }

      c12_i_temp = c12_e_temp;
      if (c12_i_temp) {
        c12_i_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          157U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c12_k_temp = c12_i_temp;
      if (c12_k_temp) {
        c12_d1 = (*chartInstance->c12_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1018U, 150, 5, 0U, (int32_T)
           DEF_SELECT_AFR_CTRL_MANUAL, 0, 4999)];
        c12_k_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          157U, 5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 157U, 2U, c12_d1, 0.0, -1, 0U,
           c12_d1 == 0.0) != 0U);
      }

      c12_m_temp = c12_k_temp;
      if (c12_m_temp) {
        c12_d2 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 1018U, 242, 4, 0U, (int32_T)P_AL_CHARGE_AIR_PR_D2,
           0, 599)] - 0.1;
        c12_m_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          157U, 6, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 157U, 3U, muDoubleScalarAbs
           (sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR -
            *chartInstance->c12_CMEM_REF_CHARGE_AIR_PR), c12_d2, -1, 5U,
           muDoubleScalarAbs(sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR -
                             *chartInstance->c12_CMEM_REF_CHARGE_AIR_PR) >=
           c12_d2) != 0U);
      }

      c12_temp = !c12_m_temp;
    }

    c12_d_temp = c12_temp;
    if (!c12_d_temp) {
      c12_d = (*chartInstance->c12_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1018U, 282, 5, 0U, (int32_T)DEF_WG_SOURCE, 0, 4999)];
      c12_h_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 157U,
        7, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 157U, 4U, c12_d, 1.0, -1, 0U,
         c12_d == 1.0) != 0U);
      if (c12_h_temp) {
        c12_i5 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 1018U, 311, 3, 137U, (int32_T)
           DI_SCR_OPERATION_ACTIVE, 0, 139)];
        c12_h_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          157U, 8, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 157U, 5U, (real_T)c12_i5, 1.0,
           0, 0U, c12_i5 == 1) != 0U);
      }

      c12_d_temp = c12_h_temp;
    }

    c12_b_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      157U, 0U, c12_d_temp != 0U);
    if (c12_b_out) {
      chartInstance->c12_JITTransitionAnimation[157U] = 1U;
      switch (chartInstance->c12_n_is_PRO) {
       case c12_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 101, 1,
                          c12_IN_ACTION_1);
        chartInstance->c12_n_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 101, 1,
                          c12_IN_DELAY);
        chartInstance->c12_n_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_READY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 101, 1,
                          c12_IN_READY);
        chartInstance->c12_n_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 101, 1, 0);
        chartInstance->c12_n_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c12_l_is_active_PRO = 0U;
      chartInstance->c12_is_CHARGE_AIR_PR_D2 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CHARGE_AIR_PR_D2 = c12_IN_DELAY_SET;
      chartInstance->c12_temporalCounter_i14 = 0U;
    } else {
      c12_i4 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 1016U, 2, 6, 0U, (int32_T)P_AL_CHARGE_AIR_PR_D2, 0,
         599)];
      c12_j_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 155U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 155U, 0U, (real_T)c12_i4, 0.0, 0,
         0U, c12_i4 == 0) != 0U);
      if (!c12_j_temp) {
        c12_j_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          155U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 155U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON) != 0U);
      }

      c12_l_temp = c12_j_temp;
      if (!c12_l_temp) {
        c12_i6 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
          (chartInstance->S, 1016U, 72, 12, 341U, (int32_T)PT_MCP_2KA10_AI01, 0,
           129)];
        c12_l_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          155U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 155U, 2U, (real_T)c12_i6, 1.0,
           0, 0U, c12_i6 == 1) != 0U);
      }

      c12_d_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance,
        5U, 155U, 0U, c12_l_temp != 0U);
      if (c12_d_out) {
        chartInstance->c12_JITTransitionAnimation[155U] = 1U;
        switch (chartInstance->c12_n_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 101, 1,
                            c12_IN_ACTION_1);
          chartInstance->c12_n_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 101, 1,
                            c12_IN_DELAY);
          chartInstance->c12_n_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 101, 1,
                            c12_IN_READY);
          chartInstance->c12_n_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 101, 1, 0);
          chartInstance->c12_n_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c12_l_is_active_PRO = 0U;
        chartInstance->c12_is_CHARGE_AIR_PR_D2 = c12_IN_NO_ACTIVE_CHILD;
        chartInstance->c12_is_CHARGE_AIR_PR_D2 = c12_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 1001U, 10, 12, 284U, (int32_T)AL_CHARGE_AIR_PR_D2,
           0, 699)] = false;
      } else {
        switch (chartInstance->c12_n_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 101, 0,
                            c12_IN_ACTION_1);
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 101, 0,
                            c12_IN_DELAY);
          c12_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
            (chartInstance->S, 1013U, 4, 12, 308U, (int32_T)
             GT_CHARGE_AIR_PR_1_SF, 0, 499)];
          c12_n_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            152U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 152U, 0U, (real_T)c12_i7, 0.0,
             0, 0U, c12_i7 == 0) != 0U);
          if (c12_n_temp) {
            c12_p_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              152U, 1, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
            if (!c12_p_temp) {
              c12_p_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 152U, 2, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
            }

            c12_n_temp = c12_p_temp;
          }

          c12_r_temp = c12_n_temp;
          if (c12_r_temp) {
            c12_r_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              152U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c12_t_temp = c12_r_temp;
          if (c12_t_temp) {
            c12_d3 = (*chartInstance->c12_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 1013U, 108, 5, 0U, (int32_T)
               DEF_SELECT_AFR_CTRL_MANUAL, 0, 4999)];
            c12_t_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              152U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 152U, 1U, c12_d3, 0.0, -1,
               0U, c12_d3 == 0.0) != 0U);
          }

          c12_v_temp = c12_t_temp;
          if (c12_v_temp) {
            c12_d5 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 1013U, 200, 4, 0U, (int32_T)
               P_AL_CHARGE_AIR_PR_D2, 0, 599)];
            c12_v_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              152U, 5, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 152U, 2U, muDoubleScalarAbs
               (sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR -
                *chartInstance->c12_CMEM_REF_CHARGE_AIR_PR), c12_d5, -1, 5U,
               muDoubleScalarAbs(sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR
                                 - *chartInstance->c12_CMEM_REF_CHARGE_AIR_PR) >=
               c12_d5) != 0U);
          }

          c12_x_temp = !c12_v_temp;
          if (!c12_x_temp) {
            c12_d7 = (*chartInstance->c12_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 1013U, 234, 5, 0U, (int32_T)DEF_WG_SOURCE, 0,
               4999)];
            c12_y_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              152U, 6, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 152U, 3U, c12_d7, 1.0, -1,
               0U, c12_d7 == 1.0) != 0U);
            if (c12_y_temp) {
              c12_i9 = (int16_T)
                sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
                (chartInstance->S, 1013U, 263, 3, 137U, (int32_T)
                 DI_SCR_OPERATION_ACTIVE, 0, 139)];
              c12_y_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 152U, 7, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c12_covrtInstance, 5U, 152U, 4U, (real_T)c12_i9,
                 1.0, 0, 0U, c12_i9 == 1) != 0U);
            }

            c12_x_temp = c12_y_temp;
          }

          c12_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 152U, 0U, c12_x_temp != 0U);
          if (c12_f_out) {
            chartInstance->c12_JITTransitionAnimation[152U] = 1U;
            chartInstance->c12_n_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_n_is_PRO = c12_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 1012U, (real_T)
              (uint32_T)((*chartInstance->c12_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 1012U, 0, 5, 0U, (int32_T)
                          P_AL_CHARGE_AIR_PR_D2, 0, 599)] * TICK_100), 0.0);
            c12_ab_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
              5U, 151U, 0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
            if (c12_ab_temp) {
              c12_u = (uint32_T)((*chartInstance->c12_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                1012U, 6, 5, 0U, (int32_T)P_AL_CHARGE_AIR_PR_D2, 0, 599)] *
                                 TICK_100);
              c12_ab_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 151U, 1, (chartInstance->c12_temporalCounter_i14 >= c12_u)
                != 0U);
            }

            c12_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 151U, 0U, c12_ab_temp != 0U);
            if (c12_g_out) {
              chartInstance->c12_JITTransitionAnimation[151U] = 1U;
              chartInstance->c12_n_is_PRO = c12_IN_NO_ACTIVE_CHILD;
              chartInstance->c12_n_is_PRO = c12_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 1009U, 14, 12, 284U, (int32_T)
                 AL_CHARGE_AIR_PR_D2, 0, 699)] = true;
            }
          }
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 101, 0,
                            c12_IN_READY);
          c12_i8 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
            (chartInstance->S, 1014U, 3, 12, 308U, (int32_T)
             GT_CHARGE_AIR_PR_1_SF, 0, 499)];
          c12_o_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            153U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 153U, 0U, (real_T)c12_i8, 0.0,
             0, 0U, c12_i8 == 0) != 0U);
          if (c12_o_temp) {
            c12_q_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              153U, 1, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
            if (!c12_q_temp) {
              c12_q_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 153U, 2, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
            }

            c12_o_temp = c12_q_temp;
          }

          c12_s_temp = c12_o_temp;
          if (c12_s_temp) {
            c12_s_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              153U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c12_u_temp = c12_s_temp;
          if (c12_u_temp) {
            c12_d4 = (*chartInstance->c12_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 1014U, 108, 5, 0U, (int32_T)
               DEF_SELECT_AFR_CTRL_MANUAL, 0, 4999)];
            c12_u_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              153U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 153U, 1U, c12_d4, 0.0, -1,
               0U, c12_d4 == 0.0) != 0U);
          }

          c12_w_temp = c12_u_temp;
          if (c12_w_temp) {
            c12_d6 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 1014U, 200, 4, 0U, (int32_T)
               P_AL_CHARGE_AIR_PR_D2, 0, 599)];
            c12_w_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              153U, 5, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 153U, 2U, muDoubleScalarAbs
               (sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR -
                *chartInstance->c12_CMEM_REF_CHARGE_AIR_PR), c12_d6, -1, 5U,
               muDoubleScalarAbs(sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR
                                 - *chartInstance->c12_CMEM_REF_CHARGE_AIR_PR) >=
               c12_d6) != 0U);
          }

          c12_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 153U, 0U, c12_w_temp != 0U);
          if (c12_e_out) {
            chartInstance->c12_JITTransitionAnimation[153U] = 1U;
            chartInstance->c12_n_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_n_is_PRO = c12_IN_DELAY;
            chartInstance->c12_temporalCounter_i14 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 101, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c12_n_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c12_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 99, 0,
                      c12_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 1017U, (real_T)
      c12__u32_d_(chartInstance, sECU_baseline_SLocalData.m_m_LDELAY_SET, 0,
                  1017U, 0, 5), 0.0);
    c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 156U,
      0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
    if (c12_b_temp) {
      c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 156U,
        1, (chartInstance->c12_temporalCounter_i14 >= c12__u32_d_(chartInstance,
        sECU_baseline_SLocalData.m_m_LDELAY_SET, 0, 1017U, 0, 5)) != 0U);
    }

    c12_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      156U, 0U, c12_b_temp != 0U);
    if (c12_out) {
      chartInstance->c12_JITTransitionAnimation[156U] = 1U;
      chartInstance->c12_is_CHARGE_AIR_PR_D2 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CHARGE_AIR_PR_D2 = c12_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 1001U, 10, 12, 284U, (int32_T)AL_CHARGE_AIR_PR_D2, 0,
         699)] = false;
    }
    break;

   case c12_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 99, 0, c12_IN_INIT);
    c12_i1 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 1008U, 2, 6, 0U, (int32_T)P_AL_CHARGE_AIR_PR_D2, 0, 599)];
    c12_c_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 150U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance,
      5U, 150U, 0U, (real_T)c12_i1, 1.0, 0, 0U, c12_i1 == 1) != 0U);
    if (c12_c_temp) {
      c12_c_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 150U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 150U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON) != 0U);
    }

    c12_f_temp = c12_c_temp;
    if (c12_f_temp) {
      c12_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
        (chartInstance->S, 1008U, 72, 12, 341U, (int32_T)PT_MCP_2KA10_AI01, 0,
         129)];
      c12_f_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 150U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 150U, 2U, (real_T)c12_i3, 0.0, 0,
         0U, c12_i3 == 0) != 0U);
    }

    c12_c_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      150U, 0U, c12_f_temp != 0U);
    if (c12_c_out) {
      chartInstance->c12_JITTransitionAnimation[150U] = 1U;
      chartInstance->c12_is_CHARGE_AIR_PR_D2 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CHARGE_AIR_PR_D2 = c12_IN_CKECK;
      chartInstance->c12_l_is_active_PRO = 1U;
      chartInstance->c12_JITTransitionAnimation[154U] = 1U;
      chartInstance->c12_n_is_PRO = c12_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 99, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c12_is_CHARGE_AIR_PR_D2 = c12_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c12_CHARGE_AIR_PR_D3(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c12_d;
  real_T c12_d1;
  real_T c12_d2;
  real_T c12_d3;
  real_T c12_d4;
  real_T c12_d5;
  uint32_T c12_u;
  int16_T c12_i;
  int16_T c12_i1;
  int16_T c12_i2;
  int16_T c12_i3;
  int16_T c12_i4;
  int16_T c12_i5;
  int16_T c12_i6;
  int16_T c12_i7;
  boolean_T c12_b_out;
  boolean_T c12_b_temp;
  boolean_T c12_c_out;
  boolean_T c12_c_temp;
  boolean_T c12_d_out;
  boolean_T c12_d_temp;
  boolean_T c12_e_out;
  boolean_T c12_e_temp;
  boolean_T c12_f_out;
  boolean_T c12_f_temp;
  boolean_T c12_g_out;
  boolean_T c12_g_temp;
  boolean_T c12_h_temp;
  boolean_T c12_i_temp;
  boolean_T c12_j_temp;
  boolean_T c12_k_temp;
  boolean_T c12_l_temp;
  boolean_T c12_m_temp;
  boolean_T c12_n_temp;
  boolean_T c12_o_temp;
  boolean_T c12_out;
  boolean_T c12_p_temp;
  boolean_T c12_q_temp;
  boolean_T c12_r_temp;
  boolean_T c12_s_temp;
  boolean_T c12_t_temp;
  boolean_T c12_temp;
  boolean_T c12_u_temp;
  boolean_T c12_v_temp;
  switch (chartInstance->c12_is_CHARGE_AIR_PR_D3) {
   case c12_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 107, 0, c12_IN_CKECK);
    c12_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 1034U, 1, 12, 284U, (int32_T)AL_CHARGE_AIR_PR_D3, 0,
       699)];
    c12_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 166U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      166U, 0U, (real_T)c12_i, 1.0, 0, 0U, c12_i == 1) != 0U);
    if (c12_temp) {
      c12_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 1034U, 46, 12, 308U, (int32_T)GT_CHARGE_AIR_PR_1_SF,
         0, 499)];
      c12_d_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 166U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 166U, 1U, (real_T)c12_i2, 0.0, 0,
         0U, c12_i2 == 0) != 0U);
      if (c12_d_temp) {
        c12_f_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          166U, 2, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
        if (!c12_f_temp) {
          c12_f_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            166U, 3, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 166U, 2U, (real_T)
             sECU_baseline_SLocalData.m_m_AFTER_GAS_INJECTION, 1.0, 0, 0U,
             (int32_T)sECU_baseline_SLocalData.m_m_AFTER_GAS_INJECTION) != 0U);
        }

        c12_d_temp = c12_f_temp;
      }

      c12_h_temp = c12_d_temp;
      if (c12_h_temp) {
        c12_h_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          166U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c12_j_temp = c12_h_temp;
      if (c12_j_temp) {
        c12_d = (*chartInstance->c12_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1034U, 154, 5, 0U, (int32_T)
           DEF_SELECT_AFR_CTRL_MANUAL, 0, 4999)];
        c12_j_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          166U, 5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 166U, 3U, c12_d, 0.0, -1, 0U,
           c12_d == 0.0) != 0U);
      }

      c12_k_temp = c12_j_temp;
      if (c12_k_temp) {
        c12_d1 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 1034U, 246, 4, 0U, (int32_T)P_AL_CHARGE_AIR_PR_D3,
           0, 599)];
        c12_k_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          166U, 6, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 166U, 4U, muDoubleScalarAbs
           (sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR -
            *chartInstance->c12_CMEM_REF_CHARGE_AIR_PR), c12_d1, -1, 5U,
           muDoubleScalarAbs(sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR -
                             *chartInstance->c12_CMEM_REF_CHARGE_AIR_PR) >=
           c12_d1) != 0U);
      }

      c12_temp = !c12_k_temp;
    }

    c12_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      166U, 0U, c12_temp != 0U);
    if (c12_out) {
      chartInstance->c12_JITTransitionAnimation[166U] = 1U;
      switch (chartInstance->c12_o_is_PRO) {
       case c12_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 109, 1,
                          c12_IN_ACTION_1);
        chartInstance->c12_o_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 109, 1,
                          c12_IN_DELAY);
        chartInstance->c12_o_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_READY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 109, 1,
                          c12_IN_READY);
        chartInstance->c12_o_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 109, 1, 0);
        chartInstance->c12_o_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c12_m_is_active_PRO = 0U;
      chartInstance->c12_is_CHARGE_AIR_PR_D3 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CHARGE_AIR_PR_D3 = c12_IN_DELAY_SET;
      chartInstance->c12_temporalCounter_i15 = 0U;
    } else {
      c12_i3 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 1032U, 2, 6, 0U, (int32_T)P_AL_CHARGE_AIR_PR_D3, 0,
         599)];
      c12_g_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 164U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 164U, 0U, (real_T)c12_i3, 0.0, 0,
         0U, c12_i3 == 0) != 0U);
      if (!c12_g_temp) {
        c12_g_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          164U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 164U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON) != 0U);
      }

      c12_i_temp = c12_g_temp;
      if (!c12_i_temp) {
        c12_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
          (chartInstance->S, 1032U, 72, 12, 341U, (int32_T)PT_MCP_2KA10_AI01, 0,
           129)];
        c12_i_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          164U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 164U, 2U, (real_T)c12_i5, 1.0,
           0, 0U, c12_i5 == 1) != 0U);
      }

      c12_d_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance,
        5U, 164U, 0U, c12_i_temp != 0U);
      if (c12_d_out) {
        chartInstance->c12_JITTransitionAnimation[164U] = 1U;
        switch (chartInstance->c12_o_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 109, 1,
                            c12_IN_ACTION_1);
          chartInstance->c12_o_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 109, 1,
                            c12_IN_DELAY);
          chartInstance->c12_o_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 109, 1,
                            c12_IN_READY);
          chartInstance->c12_o_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 109, 1, 0);
          chartInstance->c12_o_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c12_m_is_active_PRO = 0U;
        chartInstance->c12_is_CHARGE_AIR_PR_D3 = c12_IN_NO_ACTIVE_CHILD;
        chartInstance->c12_is_CHARGE_AIR_PR_D3 = c12_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 1019U, 10, 12, 284U, (int32_T)AL_CHARGE_AIR_PR_D3,
           0, 699)] = false;
      } else {
        switch (chartInstance->c12_o_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 109, 0,
                            c12_IN_ACTION_1);
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 109, 0,
                            c12_IN_DELAY);
          c12_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
            (chartInstance->S, 1029U, 4, 12, 308U, (int32_T)
             GT_CHARGE_AIR_PR_1_SF, 0, 499)];
          c12_l_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            161U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 161U, 0U, (real_T)c12_i6, 0.0,
             0, 0U, c12_i6 == 0) != 0U);
          if (c12_l_temp) {
            c12_n_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              161U, 1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
            if (!c12_n_temp) {
              c12_n_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 161U, 2, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c12_covrtInstance, 5U, 161U, 1U, (real_T)
                 sECU_baseline_SLocalData.m_m_AFTER_GAS_INJECTION, 1.0, 0, 0U,
                 (int32_T)sECU_baseline_SLocalData.m_m_AFTER_GAS_INJECTION) !=
                0U);
            }

            c12_l_temp = c12_n_temp;
          }

          c12_p_temp = c12_l_temp;
          if (c12_p_temp) {
            c12_p_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              161U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c12_r_temp = c12_p_temp;
          if (c12_r_temp) {
            c12_d2 = (*chartInstance->c12_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 1029U, 112, 5, 0U, (int32_T)
               DEF_SELECT_AFR_CTRL_MANUAL, 0, 4999)];
            c12_r_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              161U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 161U, 2U, c12_d2, 0.0, -1,
               0U, c12_d2 == 0.0) != 0U);
          }

          c12_t_temp = c12_r_temp;
          if (c12_t_temp) {
            c12_d4 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 1029U, 204, 4, 0U, (int32_T)
               P_AL_CHARGE_AIR_PR_D3, 0, 599)];
            c12_t_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              161U, 5, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 161U, 3U, muDoubleScalarAbs
               (sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR -
                *chartInstance->c12_CMEM_REF_CHARGE_AIR_PR), c12_d4, -1, 5U,
               muDoubleScalarAbs(sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR
                                 - *chartInstance->c12_CMEM_REF_CHARGE_AIR_PR) >=
               c12_d4) != 0U);
          }

          c12_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 161U, 0U, (!c12_t_temp) != 0U);
          if (c12_e_out) {
            chartInstance->c12_JITTransitionAnimation[161U] = 1U;
            chartInstance->c12_o_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_o_is_PRO = c12_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 1028U, (real_T)
              (uint32_T)(((*chartInstance->c12_CSF_T)[sf_eml_array_bounds_check
                          (chartInstance->S, 1028U, 0, 5, 0U, (int32_T)
                           P_AL_CHARGE_AIR_PR_D3, 0, 599)] + (real_T)
                          sECU_baseline_SLocalData.m_m_DEAY_PT87_PT21) *
                         TICK_100), 0.0);
            c12_v_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              160U, 0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
            if (c12_v_temp) {
              c12_u = (uint32_T)(((*chartInstance->c12_CSF_T)
                                  [sf_eml_array_bounds_check(chartInstance->S,
                1028U, 7, 5, 0U, (int32_T)P_AL_CHARGE_AIR_PR_D3, 0, 599)] +
                                  (real_T)
                                  sECU_baseline_SLocalData.m_m_DEAY_PT87_PT21) *
                                 TICK_100);
              c12_v_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 160U, 1, (chartInstance->c12_temporalCounter_i15 >= c12_u)
                != 0U);
            }

            c12_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 160U, 0U, c12_v_temp != 0U);
            if (c12_g_out) {
              chartInstance->c12_JITTransitionAnimation[160U] = 1U;
              chartInstance->c12_o_is_PRO = c12_IN_NO_ACTIVE_CHILD;
              chartInstance->c12_o_is_PRO = c12_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 1025U, 14, 12, 284U, (int32_T)
                 AL_CHARGE_AIR_PR_D3, 0, 699)] = true;
            }
          }
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 109, 0,
                            c12_IN_READY);
          c12_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
            (chartInstance->S, 1030U, 3, 12, 308U, (int32_T)
             GT_CHARGE_AIR_PR_1_SF, 0, 499)];
          c12_m_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            162U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 162U, 0U, (real_T)c12_i7, 0.0,
             0, 0U, c12_i7 == 0) != 0U);
          if (c12_m_temp) {
            c12_o_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              162U, 1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
            if (!c12_o_temp) {
              c12_o_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 162U, 2, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c12_covrtInstance, 5U, 162U, 1U, (real_T)
                 sECU_baseline_SLocalData.m_m_AFTER_GAS_INJECTION, 1.0, 0, 0U,
                 (int32_T)sECU_baseline_SLocalData.m_m_AFTER_GAS_INJECTION) !=
                0U);
            }

            c12_m_temp = c12_o_temp;
          }

          c12_q_temp = c12_m_temp;
          if (c12_q_temp) {
            c12_q_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              162U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c12_s_temp = c12_q_temp;
          if (c12_s_temp) {
            c12_d3 = (*chartInstance->c12_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 1030U, 111, 5, 0U, (int32_T)
               DEF_SELECT_AFR_CTRL_MANUAL, 0, 4999)];
            c12_s_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              162U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 162U, 2U, c12_d3, 0.0, -1,
               0U, c12_d3 == 0.0) != 0U);
          }

          c12_u_temp = c12_s_temp;
          if (c12_u_temp) {
            c12_d5 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 1030U, 203, 4, 0U, (int32_T)
               P_AL_CHARGE_AIR_PR_D3, 0, 599)];
            c12_u_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              162U, 5, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 162U, 3U, muDoubleScalarAbs
               (sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR -
                *chartInstance->c12_CMEM_REF_CHARGE_AIR_PR), c12_d5, -1, 5U,
               muDoubleScalarAbs(sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR
                                 - *chartInstance->c12_CMEM_REF_CHARGE_AIR_PR) >=
               c12_d5) != 0U);
          }

          c12_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 162U, 0U, c12_u_temp != 0U);
          if (c12_f_out) {
            chartInstance->c12_JITTransitionAnimation[162U] = 1U;
            chartInstance->c12_o_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_o_is_PRO = c12_IN_DELAY;
            chartInstance->c12_temporalCounter_i15 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 109, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c12_o_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c12_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 107, 0,
                      c12_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 1033U, (real_T)
      c12__u32_d_(chartInstance, sECU_baseline_SLocalData.m_m_LDELAY_SET, 0,
                  1033U, 0, 5), 0.0);
    c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 165U,
      0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
    if (c12_b_temp) {
      c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 165U,
        1, (chartInstance->c12_temporalCounter_i15 >= c12__u32_d_(chartInstance,
        sECU_baseline_SLocalData.m_m_LDELAY_SET, 0, 1033U, 0, 5)) != 0U);
    }

    c12_b_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      165U, 0U, c12_b_temp != 0U);
    if (c12_b_out) {
      chartInstance->c12_JITTransitionAnimation[165U] = 1U;
      chartInstance->c12_is_CHARGE_AIR_PR_D3 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CHARGE_AIR_PR_D3 = c12_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 1019U, 10, 12, 284U, (int32_T)AL_CHARGE_AIR_PR_D3, 0,
         699)] = false;
    }
    break;

   case c12_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 107, 0, c12_IN_INIT);
    c12_i1 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 1024U, 2, 6, 0U, (int32_T)P_AL_CHARGE_AIR_PR_D3, 0, 599)];
    c12_c_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 159U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance,
      5U, 159U, 0U, (real_T)c12_i1, 1.0, 0, 0U, c12_i1 == 1) != 0U);
    if (c12_c_temp) {
      c12_c_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 159U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 159U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON) != 0U);
    }

    c12_e_temp = c12_c_temp;
    if (c12_e_temp) {
      c12_i4 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
        (chartInstance->S, 1024U, 72, 12, 341U, (int32_T)PT_MCP_2KA10_AI01, 0,
         129)];
      c12_e_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 159U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 159U, 2U, (real_T)c12_i4, 0.0, 0,
         0U, c12_i4 == 0) != 0U);
    }

    c12_c_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      159U, 0U, c12_e_temp != 0U);
    if (c12_c_out) {
      chartInstance->c12_JITTransitionAnimation[159U] = 1U;
      chartInstance->c12_is_CHARGE_AIR_PR_D3 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_CHARGE_AIR_PR_D3 = c12_IN_CKECK;
      chartInstance->c12_m_is_active_PRO = 1U;
      chartInstance->c12_JITTransitionAnimation[163U] = 1U;
      chartInstance->c12_o_is_PRO = c12_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 107, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c12_is_CHARGE_AIR_PR_D3 = c12_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c12_WG_VALVE_SET_GRU(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c12_u;
  int16_T c12_i;
  int16_T c12_i1;
  int16_T c12_i2;
  int16_T c12_i3;
  int16_T c12_i4;
  int16_T c12_i5;
  boolean_T c12_b_out;
  boolean_T c12_b_temp;
  boolean_T c12_c_out;
  boolean_T c12_c_temp;
  boolean_T c12_d_out;
  boolean_T c12_e_out;
  boolean_T c12_f_out;
  boolean_T c12_g_out;
  boolean_T c12_out;
  boolean_T c12_temp;
  switch (chartInstance->c12_is_WG_VALVE_SET_SF) {
   case c12_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 156, 0, c12_IN_CKECK);
    c12_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 810U, 1, 12, 284U, (int32_T)AL_WG_VALVE_SET_SF, 0, 699)];
    c12_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 68U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      68U, 0U, (real_T)c12_i, 1.0, 0, 0U, c12_i == 1) != 0U);
    if (c12_temp) {
      c12_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDF_1[sf_array_bounds_check
        (chartInstance->S, 810U, 44, 5, 136U, (int32_T)AO_WG_VALVE_SET, 0, 19)];
      c12_temp = !covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 68U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 68U, 1U, (real_T)c12_i2, 1.0, 0,
         0U, c12_i2 == 1) != 0U);
    }

    c12_b_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      68U, 0U, c12_temp != 0U);
    if (c12_b_out) {
      chartInstance->c12_JITTransitionAnimation[68U] = 1U;
      switch (chartInstance->c12_p_is_PRO) {
       case c12_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 158, 1,
                          c12_IN_ACTION_1);
        chartInstance->c12_p_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 158, 1,
                          c12_IN_DELAY);
        chartInstance->c12_p_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_READY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 158, 1,
                          c12_IN_READY);
        chartInstance->c12_p_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 158, 1, 0);
        chartInstance->c12_p_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c12_n_is_active_PRO = 0U;
      chartInstance->c12_is_WG_VALVE_SET_SF = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_WG_VALVE_SET_SF = c12_IN_DELAY_SET;
      chartInstance->c12_temporalCounter_i16 = 0U;
    } else {
      c12_i3 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 809U, 1, 6, 0U, (int32_T)P_AL_WG_VALVE_SET_SF, 0, 599)];
      c12_d_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance,
        5U, 67U, 0U, covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
        67U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 67U, 0U, (real_T)c12_i3, 0.0, 0,
         0U, c12_i3 == 0) != 0U) != 0U);
      if (c12_d_out) {
        chartInstance->c12_JITTransitionAnimation[67U] = 1U;
        switch (chartInstance->c12_p_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 158, 1,
                            c12_IN_ACTION_1);
          chartInstance->c12_p_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 158, 1,
                            c12_IN_DELAY);
          chartInstance->c12_p_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 158, 1,
                            c12_IN_READY);
          chartInstance->c12_p_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 158, 1, 0);
          chartInstance->c12_p_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c12_n_is_active_PRO = 0U;
        chartInstance->c12_is_WG_VALVE_SET_SF = c12_IN_NO_ACTIVE_CHILD;
        chartInstance->c12_is_WG_VALVE_SET_SF = c12_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 811U, 10, 12, 284U, (int32_T)AL_WG_VALVE_SET_SF, 0,
           699)] = false;
      } else {
        switch (chartInstance->c12_p_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 158, 0,
                            c12_IN_ACTION_1);
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 158, 0,
                            c12_IN_DELAY);
          c12_i4 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDF_1[sf_array_bounds_check
            (chartInstance->S, 815U, 3, 5, 136U, (int32_T)AO_WG_VALVE_SET, 0, 19)];
          c12_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 70U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 70U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
                70U, 0U, (real_T)c12_i4, 1.0, 0, 0U, c12_i4 == 1) != 0U)) != 0U);
          if (c12_e_out) {
            chartInstance->c12_JITTransitionAnimation[70U] = 1U;
            chartInstance->c12_p_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_p_is_PRO = c12_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 814U, (real_T)
              (uint32_T)((*chartInstance->c12_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 814U, 0, 5, 0U, (int32_T)
                          P_AL_WG_VALVE_SET_SF, 0, 599)] * TICK_100), 0.0);
            c12_c_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              69U, 0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
            if (c12_c_temp) {
              c12_u = (uint32_T)((*chartInstance->c12_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                814U, 6, 5, 0U, (int32_T)P_AL_WG_VALVE_SET_SF, 0, 599)] *
                                 TICK_100);
              c12_c_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 69U, 1, (chartInstance->c12_temporalCounter_i16 >= c12_u) !=
                0U);
            }

            c12_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 69U, 0U, c12_c_temp != 0U);
            if (c12_g_out) {
              chartInstance->c12_JITTransitionAnimation[69U] = 1U;
              chartInstance->c12_p_is_PRO = c12_IN_NO_ACTIVE_CHILD;
              chartInstance->c12_p_is_PRO = c12_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 818U, 14, 12, 284U, (int32_T)
                 AL_WG_VALVE_SET_SF, 0, 699)] = true;
            }
          }
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 158, 0,
                            c12_IN_READY);
          c12_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDF_1[sf_array_bounds_check
            (chartInstance->S, 816U, 1, 5, 136U, (int32_T)AO_WG_VALVE_SET, 0, 19)];
          c12_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 71U, 0U, covrtCondUpdateFcn
             (chartInstance->c12_covrtInstance, 5U, 71U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
               71U, 0U, (real_T)c12_i5, 1.0, 0, 0U, c12_i5 == 1) != 0U) != 0U);
          if (c12_f_out) {
            chartInstance->c12_JITTransitionAnimation[71U] = 1U;
            chartInstance->c12_p_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_p_is_PRO = c12_IN_DELAY;
            chartInstance->c12_temporalCounter_i16 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 158, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c12_p_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c12_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 156, 0,
                      c12_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 921U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 109U,
      0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
    if (c12_b_temp) {
      c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 109U,
        1, (chartInstance->c12_temporalCounter_i16 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c12_c_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      109U, 0U, c12_b_temp != 0U);
    if (c12_c_out) {
      chartInstance->c12_JITTransitionAnimation[109U] = 1U;
      chartInstance->c12_is_WG_VALVE_SET_SF = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_WG_VALVE_SET_SF = c12_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 811U, 10, 12, 284U, (int32_T)AL_WG_VALVE_SET_SF, 0,
         699)] = false;
    }
    break;

   case c12_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 156, 0, c12_IN_INIT);
    c12_i1 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 808U, 1, 6, 0U, (int32_T)P_AL_WG_VALVE_SET_SF, 0, 599)];
    c12_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      66U, 0U, covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 66U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      66U, 0U, (real_T)c12_i1, 1.0, 0, 0U, c12_i1 == 1) != 0U) != 0U);
    if (c12_out) {
      chartInstance->c12_JITTransitionAnimation[66U] = 1U;
      chartInstance->c12_is_WG_VALVE_SET_SF = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_WG_VALVE_SET_SF = c12_IN_CKECK;
      chartInstance->c12_n_is_active_PRO = 1U;
      chartInstance->c12_JITTransitionAnimation[72U] = 1U;
      chartInstance->c12_p_is_PRO = c12_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 156, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c12_is_WG_VALVE_SET_SF = c12_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c12_ABP_VALVE_SET_GRU(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c12_u;
  uint32_T c12_u1;
  int16_T c12_i;
  int16_T c12_i1;
  int16_T c12_i10;
  int16_T c12_i11;
  int16_T c12_i2;
  int16_T c12_i3;
  int16_T c12_i4;
  int16_T c12_i5;
  int16_T c12_i6;
  int16_T c12_i7;
  int16_T c12_i8;
  int16_T c12_i9;
  boolean_T c12_b_out;
  boolean_T c12_b_temp;
  boolean_T c12_c_out;
  boolean_T c12_c_temp;
  boolean_T c12_d_out;
  boolean_T c12_d_temp;
  boolean_T c12_e_out;
  boolean_T c12_e_temp;
  boolean_T c12_f_out;
  boolean_T c12_f_temp;
  boolean_T c12_g_out;
  boolean_T c12_h_out;
  boolean_T c12_i_out;
  boolean_T c12_j_out;
  boolean_T c12_k_out;
  boolean_T c12_l_out;
  boolean_T c12_m_out;
  boolean_T c12_n_out;
  boolean_T c12_out;
  boolean_T c12_temp;
  switch (chartInstance->c12_is_WG_VALVE_SET_B_SF) {
   case c12_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 9, 0, c12_IN_CKECK);
    c12_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 835U, 1, 12, 284U, (int32_T)AL_ABP_VALVE_SET_B_SF, 0,
       699)];
    c12_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 78U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      78U, 0U, (real_T)c12_i, 1.0, 0, 0U, c12_i == 1) != 0U);
    if (c12_temp) {
      c12_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDF_1[sf_array_bounds_check
        (chartInstance->S, 835U, 47, 5, 136U, (int32_T)AO_ABP_VALVE_SET_B, 0, 19)];
      c12_temp = !covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 78U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 78U, 1U, (real_T)c12_i2, 1.0, 0,
         0U, c12_i2 == 1) != 0U);
    }

    c12_b_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      78U, 0U, c12_temp != 0U);
    if (c12_b_out) {
      chartInstance->c12_JITTransitionAnimation[78U] = 1U;
      switch (chartInstance->c12_g_is_PRO) {
       case c12_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 11, 1,
                          c12_IN_ACTION_1);
        chartInstance->c12_g_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 11, 1,
                          c12_IN_DELAY);
        chartInstance->c12_g_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_READY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 11, 1,
                          c12_IN_READY);
        chartInstance->c12_g_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 11, 1, 0);
        chartInstance->c12_g_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c12_o_is_active_PRO = 0U;
      chartInstance->c12_is_WG_VALVE_SET_B_SF = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_WG_VALVE_SET_B_SF = c12_IN_DELAY_SET;
      chartInstance->c12_temporalCounter_i7 = 0U;
    } else {
      c12_i5 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 833U, 1, 6, 0U, (int32_T)P_AL_ABP_VALVE_SET_B_SF, 0,
         599)];
      c12_e_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance,
        5U, 76U, 0U, covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
        76U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 76U, 0U, (real_T)c12_i5, 0.0, 0,
         0U, c12_i5 == 0) != 0U) != 0U);
      if (c12_e_out) {
        chartInstance->c12_JITTransitionAnimation[76U] = 1U;
        switch (chartInstance->c12_g_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 11, 1,
                            c12_IN_ACTION_1);
          chartInstance->c12_g_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 11, 1,
                            c12_IN_DELAY);
          chartInstance->c12_g_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 11, 1,
                            c12_IN_READY);
          chartInstance->c12_g_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 11, 1, 0);
          chartInstance->c12_g_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c12_o_is_active_PRO = 0U;
        chartInstance->c12_is_WG_VALVE_SET_B_SF = c12_IN_NO_ACTIVE_CHILD;
        chartInstance->c12_is_WG_VALVE_SET_B_SF = c12_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 838U, 10, 12, 284U, (int32_T)AL_ABP_VALVE_SET_B_SF,
           0, 699)] = false;
      } else {
        switch (chartInstance->c12_g_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 11, 0,
                            c12_IN_ACTION_1);
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 11, 0,
                            c12_IN_DELAY);
          c12_i8 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDF_1[sf_array_bounds_check
            (chartInstance->S, 831U, 3, 5, 136U, (int32_T)AO_ABP_VALVE_SET_B, 0,
             19)];
          c12_i_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 75U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 75U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
                75U, 0U, (real_T)c12_i8, 1.0, 0, 0U, c12_i8 == 1) != 0U)) != 0U);
          if (c12_i_out) {
            chartInstance->c12_JITTransitionAnimation[75U] = 1U;
            chartInstance->c12_g_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_g_is_PRO = c12_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 837U, (real_T)
              (uint32_T)((*chartInstance->c12_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 837U, 0, 5, 0U, (int32_T)
                          P_AL_ABP_VALVE_SET_B_SF, 0, 599)] * TICK_100), 0.0);
            c12_e_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              79U, 0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
            if (c12_e_temp) {
              c12_u = (uint32_T)((*chartInstance->c12_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                837U, 6, 5, 0U, (int32_T)P_AL_ABP_VALVE_SET_B_SF, 0, 599)] *
                                 TICK_100);
              c12_e_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 79U, 1, (chartInstance->c12_temporalCounter_i7 >= c12_u) !=
                0U);
            }

            c12_m_out = covrtTransitionDecUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 79U, 0U, c12_e_temp != 0U);
            if (c12_m_out) {
              chartInstance->c12_JITTransitionAnimation[79U] = 1U;
              chartInstance->c12_g_is_PRO = c12_IN_NO_ACTIVE_CHILD;
              chartInstance->c12_g_is_PRO = c12_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 829U, 14, 12, 284U, (int32_T)
                 AL_ABP_VALVE_SET_B_SF, 0, 699)] = true;
            }
          }
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 11, 0,
                            c12_IN_READY);
          c12_i9 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDF_1[sf_array_bounds_check
            (chartInstance->S, 826U, 1, 5, 136U, (int32_T)AO_ABP_VALVE_SET_B, 0,
             19)];
          c12_j_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 73U, 0U, covrtCondUpdateFcn
             (chartInstance->c12_covrtInstance, 5U, 73U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
               73U, 0U, (real_T)c12_i9, 1.0, 0, 0U, c12_i9 == 1) != 0U) != 0U);
          if (c12_j_out) {
            chartInstance->c12_JITTransitionAnimation[73U] = 1U;
            chartInstance->c12_g_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_g_is_PRO = c12_IN_DELAY;
            chartInstance->c12_temporalCounter_i7 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 11, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c12_g_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c12_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 9, 0,
                      c12_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 929U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 112U,
      0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
    if (c12_b_temp) {
      c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 112U,
        1, (chartInstance->c12_temporalCounter_i7 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c12_c_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      112U, 0U, c12_b_temp != 0U);
    if (c12_c_out) {
      chartInstance->c12_JITTransitionAnimation[112U] = 1U;
      chartInstance->c12_is_WG_VALVE_SET_B_SF = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_WG_VALVE_SET_B_SF = c12_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 838U, 10, 12, 284U, (int32_T)AL_ABP_VALVE_SET_B_SF, 0,
         699)] = false;
    }
    break;

   case c12_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 9, 0, c12_IN_INIT);
    c12_i1 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 839U, 1, 6, 0U, (int32_T)P_AL_ABP_VALVE_SET_B_SF, 0,
       599)];
    c12_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      80U, 0U, covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 80U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      80U, 0U, (real_T)c12_i1, 1.0, 0, 0U, c12_i1 == 1) != 0U) != 0U);
    if (c12_out) {
      chartInstance->c12_JITTransitionAnimation[80U] = 1U;
      chartInstance->c12_is_WG_VALVE_SET_B_SF = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_WG_VALVE_SET_B_SF = c12_IN_CKECK;
      chartInstance->c12_o_is_active_PRO = 1U;
      chartInstance->c12_JITTransitionAnimation[74U] = 1U;
      chartInstance->c12_g_is_PRO = c12_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 9, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c12_is_WG_VALVE_SET_B_SF = c12_IN_NO_ACTIVE_CHILD;
    break;
  }

  switch (chartInstance->c12_is_WG_VALVE_SET_A_SF) {
   case c12_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 1, 0, c12_IN_CKECK);
    c12_i3 = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 849U, 1, 12, 284U, (int32_T)AL_ABP_VALVE_SET_A_SF, 0,
       699)];
    c12_c_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 85U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      85U, 0U, (real_T)c12_i3, 1.0, 0, 0U, c12_i3 == 1) != 0U);
    if (c12_c_temp) {
      c12_i6 = (int16_T)sECU_baseline_SLocalData.m_m_LDF_1[sf_array_bounds_check
        (chartInstance->S, 849U, 47, 5, 136U, (int32_T)AO_ABP_VALVE_SET_A, 0, 19)];
      c12_c_temp = !covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 85U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 85U, 1U, (real_T)c12_i6, 1.0, 0,
         0U, c12_i6 == 1) != 0U);
    }

    c12_f_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      85U, 0U, c12_c_temp != 0U);
    if (c12_f_out) {
      chartInstance->c12_JITTransitionAnimation[85U] = 1U;
      switch (chartInstance->c12_f_is_PRO) {
       case c12_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 3, 1,
                          c12_IN_ACTION_1);
        chartInstance->c12_f_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 3, 1,
                          c12_IN_DELAY);
        chartInstance->c12_f_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_READY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 3, 1,
                          c12_IN_READY);
        chartInstance->c12_f_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 3, 1, 0);
        chartInstance->c12_f_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c12_p_is_active_PRO = 0U;
      chartInstance->c12_is_WG_VALVE_SET_A_SF = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_WG_VALVE_SET_A_SF = c12_IN_DELAY_SET;
      chartInstance->c12_temporalCounter_i6 = 0U;
    } else {
      c12_i7 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 842U, 1, 6, 0U, (int32_T)P_AL_ABP_VALVE_SET_A_SF, 0,
         599)];
      c12_h_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance,
        5U, 82U, 0U, covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
        82U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 82U, 0U, (real_T)c12_i7, 0.0, 0,
         0U, c12_i7 == 0) != 0U) != 0U);
      if (c12_h_out) {
        chartInstance->c12_JITTransitionAnimation[82U] = 1U;
        switch (chartInstance->c12_f_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 3, 1,
                            c12_IN_ACTION_1);
          chartInstance->c12_f_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 3, 1,
                            c12_IN_DELAY);
          chartInstance->c12_f_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 3, 1,
                            c12_IN_READY);
          chartInstance->c12_f_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 3, 1, 0);
          chartInstance->c12_f_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c12_p_is_active_PRO = 0U;
        chartInstance->c12_is_WG_VALVE_SET_A_SF = c12_IN_NO_ACTIVE_CHILD;
        chartInstance->c12_is_WG_VALVE_SET_A_SF = c12_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 846U, 10, 12, 284U, (int32_T)AL_ABP_VALVE_SET_A_SF,
           0, 699)] = false;
      } else {
        switch (chartInstance->c12_f_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 3, 0,
                            c12_IN_ACTION_1);
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 3, 0,
                            c12_IN_DELAY);
          c12_i10 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDF_1[sf_array_bounds_check
            (chartInstance->S, 841U, 3, 5, 136U, (int32_T)AO_ABP_VALVE_SET_A, 0,
             19)];
          c12_k_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 81U, 0U, (!covrtCondUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 81U, 0, (boolean_T)
               covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
                81U, 0U, (real_T)c12_i10, 1.0, 0, 0U, c12_i10 == 1) != 0U)) !=
             0U);
          if (c12_k_out) {
            chartInstance->c12_JITTransitionAnimation[81U] = 1U;
            chartInstance->c12_f_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_f_is_PRO = c12_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 847U, (real_T)
              (uint32_T)((*chartInstance->c12_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 847U, 0, 5, 0U, (int32_T)
                          P_AL_ABP_VALVE_SET_A_SF, 0, 599)] * TICK_100), 0.0);
            c12_f_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              84U, 0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
            if (c12_f_temp) {
              c12_u1 = (uint32_T)((*chartInstance->c12_CSF_T)
                                  [sf_eml_array_bounds_check(chartInstance->S,
                847U, 6, 5, 0U, (int32_T)P_AL_ABP_VALVE_SET_A_SF, 0, 599)] *
                                  TICK_100);
              c12_f_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 84U, 1, (chartInstance->c12_temporalCounter_i6 >= c12_u1) !=
                0U);
            }

            c12_n_out = covrtTransitionDecUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 84U, 0U, c12_f_temp != 0U);
            if (c12_n_out) {
              chartInstance->c12_JITTransitionAnimation[84U] = 1U;
              chartInstance->c12_f_is_PRO = c12_IN_NO_ACTIVE_CHILD;
              chartInstance->c12_f_is_PRO = c12_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 851U, 14, 12, 284U, (int32_T)
                 AL_ABP_VALVE_SET_A_SF, 0, 699)] = true;
            }
          }
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 3, 0,
                            c12_IN_READY);
          c12_i11 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDF_1[sf_array_bounds_check
            (chartInstance->S, 852U, 1, 5, 136U, (int32_T)AO_ABP_VALVE_SET_A, 0,
             19)];
          c12_l_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 87U, 0U, covrtCondUpdateFcn
             (chartInstance->c12_covrtInstance, 5U, 87U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
               87U, 0U, (real_T)c12_i11, 1.0, 0, 0U, c12_i11 == 1) != 0U) != 0U);
          if (c12_l_out) {
            chartInstance->c12_JITTransitionAnimation[87U] = 1U;
            chartInstance->c12_f_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_f_is_PRO = c12_IN_DELAY;
            chartInstance->c12_temporalCounter_i6 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 3, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c12_f_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c12_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 1, 0,
                      c12_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 927U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c12_d_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 111U,
      0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
    if (c12_d_temp) {
      c12_d_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 111U,
        1, (chartInstance->c12_temporalCounter_i6 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c12_g_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      111U, 0U, c12_d_temp != 0U);
    if (c12_g_out) {
      chartInstance->c12_JITTransitionAnimation[111U] = 1U;
      chartInstance->c12_is_WG_VALVE_SET_A_SF = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_WG_VALVE_SET_A_SF = c12_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 846U, 10, 12, 284U, (int32_T)AL_ABP_VALVE_SET_A_SF, 0,
         699)] = false;
    }
    break;

   case c12_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 1, 0, c12_IN_INIT);
    c12_i4 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 850U, 1, 6, 0U, (int32_T)P_AL_ABP_VALVE_SET_A_SF, 0,
       599)];
    c12_d_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      86U, 0U, covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 86U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      86U, 0U, (real_T)c12_i4, 1.0, 0, 0U, c12_i4 == 1) != 0U) != 0U);
    if (c12_d_out) {
      chartInstance->c12_JITTransitionAnimation[86U] = 1U;
      chartInstance->c12_is_WG_VALVE_SET_A_SF = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_WG_VALVE_SET_A_SF = c12_IN_CKECK;
      chartInstance->c12_p_is_active_PRO = 1U;
      chartInstance->c12_JITTransitionAnimation[88U] = 1U;
      chartInstance->c12_f_is_PRO = c12_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 1, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c12_is_WG_VALVE_SET_A_SF = c12_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c12_AIR_TEMP_GRU1(SFc12_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c12_d;
  real_T c12_d1;
  real_T c12_d2;
  real_T c12_d3;
  real_T c12_d4;
  real_T c12_d5;
  uint32_T c12_u;
  int16_T c12_i;
  int16_T c12_i1;
  int16_T c12_i2;
  int16_T c12_i3;
  int16_T c12_i4;
  boolean_T c12_b_out;
  boolean_T c12_b_temp;
  boolean_T c12_c_out;
  boolean_T c12_c_temp;
  boolean_T c12_d_out;
  boolean_T c12_d_temp;
  boolean_T c12_e_out;
  boolean_T c12_e_temp;
  boolean_T c12_f_out;
  boolean_T c12_f_temp;
  boolean_T c12_g_out;
  boolean_T c12_g_temp;
  boolean_T c12_out;
  boolean_T c12_temp;
  c12_AIR_TEMP_SF(chartInstance);
  switch (chartInstance->c12_is_AIR_TEMP_H1) {
   case c12_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 25, 0, c12_IN_CKECK);
    c12_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 874U, 1, 12, 284U, (int32_T)AL_AIR_TEMP_H1, 0, 699)];
    c12_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 99U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      99U, 0U, (real_T)c12_i, 1.0, 0, 0U, c12_i == 1) != 0U);
    if (c12_temp) {
      c12_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
        (chartInstance->S, 874U, 41, 3, 64U, (int32_T)AI_AIR_TEMP, 0, 119)];
      c12_d1 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
        (chartInstance->S, 874U, 61, 4, 0U, (int32_T)P_AL_AIR_TEMP_H1, 0, 599)];
      c12_temp = !covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 99U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 99U, 1U, c12_d, c12_d1, -1, 5U,
         c12_d >= c12_d1) != 0U);
    }

    c12_b_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      99U, 0U, c12_temp != 0U);
    if (c12_b_out) {
      chartInstance->c12_JITTransitionAnimation[99U] = 1U;
      switch (chartInstance->c12_i_is_PRO) {
       case c12_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 27, 1,
                          c12_IN_ACTION_1);
        chartInstance->c12_i_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 27, 1,
                          c12_IN_DELAY);
        chartInstance->c12_i_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_READY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 27, 1,
                          c12_IN_READY);
        chartInstance->c12_i_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 27, 1, 0);
        chartInstance->c12_i_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c12_r_is_active_PRO = 0U;
      chartInstance->c12_is_AIR_TEMP_H1 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_AIR_TEMP_H1 = c12_IN_DELAY_SET;
      chartInstance->c12_temporalCounter_i9 = 0U;
    } else {
      c12_i2 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 884U, 1, 6, 0U, (int32_T)P_AL_AIR_TEMP_H1, 0, 599)];
      c12_d_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance,
        5U, 104U, 0U, covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
        104U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 104U, 0U, (real_T)c12_i2, 0.0, 0,
         0U, c12_i2 == 0) != 0U) != 0U);
      if (c12_d_out) {
        chartInstance->c12_JITTransitionAnimation[104U] = 1U;
        switch (chartInstance->c12_i_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 27, 1,
                            c12_IN_ACTION_1);
          chartInstance->c12_i_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 27, 1,
                            c12_IN_DELAY);
          chartInstance->c12_i_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 27, 1,
                            c12_IN_READY);
          chartInstance->c12_i_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 27, 1, 0);
          chartInstance->c12_i_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c12_r_is_active_PRO = 0U;
        chartInstance->c12_is_AIR_TEMP_H1 = c12_IN_NO_ACTIVE_CHILD;
        chartInstance->c12_is_AIR_TEMP_H1 = c12_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 872U, 10, 12, 284U, (int32_T)AL_AIR_TEMP_H1, 0, 699)]
          = false;
      } else {
        switch (chartInstance->c12_i_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 27, 0,
                            c12_IN_ACTION_1);
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 27, 0,
                            c12_IN_DELAY);
          c12_i3 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 878U, 4, 12, 284U, (int32_T)AL_AIR_TEMP_SF, 0,
             699)];
          c12_c_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            100U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 100U, 0U, (real_T)c12_i3, 0.0,
             0, 0U, c12_i3 == 0) != 0U);
          if (c12_c_temp) {
            c12_c_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              100U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 100U, 1U, (real_T)
               sECU_baseline_SLocalData.m_m_AFTER_30S_RATED, 1.0, 0, 0U,
               (int32_T)sECU_baseline_SLocalData.m_m_AFTER_30S_RATED) != 0U);
          }

          c12_e_temp = c12_c_temp;
          if (c12_e_temp) {
            c12_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 878U, 65, 3, 64U, (int32_T)AI_AIR_TEMP, 0, 119)];
            c12_d4 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 878U, 85, 4, 0U, (int32_T)P_AL_AIR_TEMP_H1, 0,
               599)];
            c12_e_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              100U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 100U, 2U, c12_d2, c12_d4,
               -1, 5U, c12_d2 >= c12_d4) != 0U);
          }

          c12_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 100U, 0U, (!c12_e_temp) != 0U);
          if (c12_e_out) {
            chartInstance->c12_JITTransitionAnimation[100U] = 1U;
            chartInstance->c12_i_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_i_is_PRO = c12_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 873U, (real_T)
              (uint32_T)((*chartInstance->c12_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 873U, 0, 5, 0U, (int32_T)
                          P_AL_AIR_TEMP_H1, 0, 599)] * TICK_100), 0.0);
            c12_g_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              98U, 0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
            if (c12_g_temp) {
              c12_u = (uint32_T)((*chartInstance->c12_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                873U, 6, 5, 0U, (int32_T)P_AL_AIR_TEMP_H1, 0, 599)] * TICK_100);
              c12_g_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 98U, 1, (chartInstance->c12_temporalCounter_i9 >= c12_u) !=
                0U);
            }

            c12_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 98U, 0U, c12_g_temp != 0U);
            if (c12_g_out) {
              chartInstance->c12_JITTransitionAnimation[98U] = 1U;
              chartInstance->c12_i_is_PRO = c12_IN_NO_ACTIVE_CHILD;
              chartInstance->c12_i_is_PRO = c12_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 886U, 14, 12, 284U, (int32_T)AL_AIR_TEMP_H1,
                 0, 699)] = true;
            }
          }
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 27, 0,
                            c12_IN_READY);
          c12_i4 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 880U, 2, 12, 284U, (int32_T)AL_AIR_TEMP_SF, 0,
             699)];
          c12_d_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            101U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 101U, 0U, (real_T)c12_i4, 0.0,
             0, 0U, c12_i4 == 0) != 0U);
          if (c12_d_temp) {
            c12_d_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              101U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 101U, 1U, (real_T)
               sECU_baseline_SLocalData.m_m_AFTER_30S_RATED, 1.0, 0, 0U,
               (int32_T)sECU_baseline_SLocalData.m_m_AFTER_30S_RATED) != 0U);
          }

          c12_f_temp = c12_d_temp;
          if (c12_f_temp) {
            c12_d3 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 880U, 64, 3, 64U, (int32_T)AI_AIR_TEMP, 0, 119)];
            c12_d5 = (*chartInstance->c12_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 880U, 84, 4, 0U, (int32_T)P_AL_AIR_TEMP_H1, 0,
               599)];
            c12_f_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              101U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 101U, 2U, c12_d3, c12_d5,
               -1, 5U, c12_d3 >= c12_d5) != 0U);
          }

          c12_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 101U, 0U, c12_f_temp != 0U);
          if (c12_f_out) {
            chartInstance->c12_JITTransitionAnimation[101U] = 1U;
            chartInstance->c12_i_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_i_is_PRO = c12_IN_DELAY;
            chartInstance->c12_temporalCounter_i9 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 27, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c12_i_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c12_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 25, 0,
                      c12_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 933U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 114U,
      0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
    if (c12_b_temp) {
      c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 114U,
        1, (chartInstance->c12_temporalCounter_i9 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c12_c_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      114U, 0U, c12_b_temp != 0U);
    if (c12_c_out) {
      chartInstance->c12_JITTransitionAnimation[114U] = 1U;
      chartInstance->c12_is_AIR_TEMP_H1 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_AIR_TEMP_H1 = c12_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 872U, 10, 12, 284U, (int32_T)AL_AIR_TEMP_H1, 0, 699)]
        = false;
    }
    break;

   case c12_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 25, 0, c12_IN_INIT);
    c12_i1 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 871U, 1, 6, 0U, (int32_T)P_AL_AIR_TEMP_H1, 0, 599)];
    c12_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      97U, 0U, covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 97U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      97U, 0U, (real_T)c12_i1, 1.0, 0, 0U, c12_i1 == 1) != 0U) != 0U);
    if (c12_out) {
      chartInstance->c12_JITTransitionAnimation[97U] = 1U;
      chartInstance->c12_is_AIR_TEMP_H1 = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_AIR_TEMP_H1 = c12_IN_CKECK;
      chartInstance->c12_r_is_active_PRO = 1U;
      chartInstance->c12_JITTransitionAnimation[102U] = 1U;
      chartInstance->c12_i_is_PRO = c12_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 25, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c12_is_AIR_TEMP_H1 = c12_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c12_AIR_TEMP_SF(SFc12_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c12_d;
  real_T c12_d1;
  real_T c12_d10;
  real_T c12_d11;
  real_T c12_d2;
  real_T c12_d3;
  real_T c12_d4;
  real_T c12_d5;
  real_T c12_d6;
  real_T c12_d7;
  real_T c12_d8;
  real_T c12_d9;
  uint32_T c12_u;
  int16_T c12_i;
  int16_T c12_i1;
  int16_T c12_i2;
  int16_T c12_i3;
  int16_T c12_i4;
  int16_T c12_i5;
  boolean_T c12_b_out;
  boolean_T c12_b_temp;
  boolean_T c12_c_out;
  boolean_T c12_c_temp;
  boolean_T c12_d_out;
  boolean_T c12_d_temp;
  boolean_T c12_e_out;
  boolean_T c12_e_temp;
  boolean_T c12_f_out;
  boolean_T c12_f_temp;
  boolean_T c12_g_out;
  boolean_T c12_g_temp;
  boolean_T c12_h_temp;
  boolean_T c12_i_temp;
  boolean_T c12_out;
  boolean_T c12_temp;
  switch (chartInstance->c12_is_AIR_TEMP_SF) {
   case c12_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 33, 0, c12_IN_CKECK);
    c12_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 861U, 1, 12, 284U, (int32_T)AL_AIR_TEMP_SF, 0, 699)];
    c12_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 92U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      92U, 0U, (real_T)c12_i, 1.0, 0, 0U, c12_i == 1) != 0U);
    if (c12_temp) {
      c12_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
        (chartInstance->S, 861U, 42, 3, 64U, (int32_T)AI_AIR_TEMP, 0, 119)];
      c12_d1 = (*chartInstance->c12_CMAX)[sf_eml_array_bounds_check
        (chartInstance->S, 861U, 62, 4, 0U, (int32_T)AI_AIR_TEMP, 0, 99)];
      c12_c_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 92U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 92U, 1U, c12_d, c12_d1, -1, 5U,
         c12_d >= c12_d1) != 0U);
      if (!c12_c_temp) {
        c12_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 861U, 85, 3, 64U, (int32_T)AI_AIR_TEMP, 0, 119)];
        c12_d3 = (*chartInstance->c12_CMIN)[sf_eml_array_bounds_check
          (chartInstance->S, 861U, 106, 4, 0U, (int32_T)AI_AIR_TEMP, 0, 99)];
        c12_c_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          92U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 92U, 2U, c12_d2, c12_d3, -1, 3U,
           c12_d2 <= c12_d3) != 0U);
      }

      c12_d_temp = c12_c_temp;
      if (!c12_d_temp) {
        c12_i3 = (int16_T)
          sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
          (chartInstance->S, 861U, 130, 6, 76U, (int32_T)AI_AIR_TEMP, 0, 119)];
        c12_d_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          92U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 92U, 3U, (real_T)c12_i3, 1.0, 0,
           0U, c12_i3 == 1) != 0U);
      }

      c12_temp = !c12_d_temp;
    }

    c12_b_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      92U, 0U, c12_temp != 0U);
    if (c12_b_out) {
      chartInstance->c12_JITTransitionAnimation[92U] = 1U;
      switch (chartInstance->c12_h_is_PRO) {
       case c12_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 35, 1,
                          c12_IN_ACTION_1);
        chartInstance->c12_h_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 35, 1,
                          c12_IN_DELAY);
        chartInstance->c12_h_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       case c12_IN_READY:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 35, 1,
                          c12_IN_READY);
        chartInstance->c12_h_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 35, 1, 0);
        chartInstance->c12_h_is_PRO = c12_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c12_q_is_active_PRO = 0U;
      chartInstance->c12_is_AIR_TEMP_SF = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_AIR_TEMP_SF = c12_IN_DELAY_SET;
      chartInstance->c12_temporalCounter_i8 = 0U;
    } else {
      c12_i2 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 860U, 1, 6, 0U, (int32_T)P_AL_AIR_TEMP_SF, 0, 599)];
      c12_d_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance,
        5U, 91U, 0U, covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
        91U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 91U, 0U, (real_T)c12_i2, 0.0, 0,
         0U, c12_i2 == 0) != 0U) != 0U);
      if (c12_d_out) {
        chartInstance->c12_JITTransitionAnimation[91U] = 1U;
        switch (chartInstance->c12_h_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 35, 1,
                            c12_IN_ACTION_1);
          chartInstance->c12_h_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 35, 1,
                            c12_IN_DELAY);
          chartInstance->c12_h_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 35, 1,
                            c12_IN_READY);
          chartInstance->c12_h_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 35, 1, 0);
          chartInstance->c12_h_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c12_q_is_active_PRO = 0U;
        chartInstance->c12_is_AIR_TEMP_SF = c12_IN_NO_ACTIVE_CHILD;
        chartInstance->c12_is_AIR_TEMP_SF = c12_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 863U, 10, 12, 284U, (int32_T)AL_AIR_TEMP_SF, 0, 699)]
          = false;
        (*chartInstance->c12_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
          863U, 42, 4, 0U, (int32_T)AI_AIR_TEMP, 0, 99)] = -25.0;
        (*chartInstance->c12_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
          863U, 67, 4, 0U, (int32_T)AI_AIR_TEMP, 0, 99)] = 225.0;
      } else {
        switch (chartInstance->c12_h_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 35, 0,
                            c12_IN_ACTION_1);
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 35, 0,
                            c12_IN_DELAY);
          c12_d4 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 865U, 5, 3, 64U, (int32_T)AI_AIR_TEMP, 0, 119)];
          c12_d6 = (*chartInstance->c12_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 865U, 25, 4, 0U, (int32_T)AI_AIR_TEMP, 0, 99)];
          c12_e_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            94U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 94U, 0U, c12_d4, c12_d6, -1,
             5U, c12_d4 >= c12_d6) != 0U);
          if (!c12_e_temp) {
            c12_d8 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 865U, 48, 3, 64U, (int32_T)AI_AIR_TEMP, 0, 119)];
            c12_d10 = (*chartInstance->c12_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 865U, 69, 4, 0U, (int32_T)AI_AIR_TEMP, 0, 99)];
            c12_e_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              94U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 94U, 1U, c12_d8, c12_d10,
               -1, 3U, c12_d8 <= c12_d10) != 0U);
          }

          c12_g_temp = c12_e_temp;
          if (!c12_g_temp) {
            c12_i4 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 865U, 93, 6, 76U, (int32_T)AI_AIR_TEMP, 0, 119)];
            c12_g_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              94U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 94U, 2U, (real_T)c12_i4,
               1.0, 0, 0U, c12_i4 == 1) != 0U);
          }

          c12_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 94U, 0U, (!c12_g_temp) != 0U);
          if (c12_e_out) {
            chartInstance->c12_JITTransitionAnimation[94U] = 1U;
            chartInstance->c12_h_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_h_is_PRO = c12_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 864U, (real_T)
              (uint32_T)((*chartInstance->c12_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 864U, 0, 5, 0U, (int32_T)
                          P_AL_AIR_TEMP_SF, 0, 599)] * TICK_100), 0.0);
            c12_i_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              93U, 0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
            if (c12_i_temp) {
              c12_u = (uint32_T)((*chartInstance->c12_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                864U, 6, 5, 0U, (int32_T)P_AL_AIR_TEMP_SF, 0, 599)] * TICK_100);
              c12_i_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 93U, 1, (chartInstance->c12_temporalCounter_i8 >= c12_u) !=
                0U);
            }

            c12_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 93U, 0U, c12_i_temp != 0U);
            if (c12_g_out) {
              chartInstance->c12_JITTransitionAnimation[93U] = 1U;
              chartInstance->c12_h_is_PRO = c12_IN_NO_ACTIVE_CHILD;
              chartInstance->c12_h_is_PRO = c12_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 877U, 14, 12, 284U, (int32_T)AL_AIR_TEMP_SF,
                 0, 699)] = true;
            }
          }
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 35, 0,
                            c12_IN_READY);
          c12_d5 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 866U, 4, 3, 64U, (int32_T)AI_AIR_TEMP, 0, 119)];
          c12_d7 = (*chartInstance->c12_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 866U, 24, 4, 0U, (int32_T)AI_AIR_TEMP, 0, 99)];
          c12_f_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            95U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 95U, 0U, c12_d5, c12_d7, -1,
             5U, c12_d5 >= c12_d7) != 0U);
          if (!c12_f_temp) {
            c12_d9 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 866U, 47, 3, 64U, (int32_T)AI_AIR_TEMP, 0, 119)];
            c12_d11 = (*chartInstance->c12_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 866U, 68, 4, 0U, (int32_T)AI_AIR_TEMP, 0, 99)];
            c12_f_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              95U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 95U, 1U, c12_d9, c12_d11,
               -1, 3U, c12_d9 <= c12_d11) != 0U);
          }

          c12_h_temp = c12_f_temp;
          if (!c12_h_temp) {
            c12_i5 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 866U, 92, 6, 76U, (int32_T)AI_AIR_TEMP, 0, 119)];
            c12_h_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              95U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 95U, 2U, (real_T)c12_i5,
               1.0, 0, 0U, c12_i5 == 1) != 0U);
          }

          c12_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 95U, 0U, c12_h_temp != 0U);
          if (c12_f_out) {
            chartInstance->c12_JITTransitionAnimation[95U] = 1U;
            chartInstance->c12_h_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_h_is_PRO = c12_IN_DELAY;
            chartInstance->c12_temporalCounter_i8 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 35, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c12_h_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c12_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 33, 0,
                      c12_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 931U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 113U,
      0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
    if (c12_b_temp) {
      c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 113U,
        1, (chartInstance->c12_temporalCounter_i8 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c12_c_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      113U, 0U, c12_b_temp != 0U);
    if (c12_c_out) {
      chartInstance->c12_JITTransitionAnimation[113U] = 1U;
      chartInstance->c12_is_AIR_TEMP_SF = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_AIR_TEMP_SF = c12_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 863U, 10, 12, 284U, (int32_T)AL_AIR_TEMP_SF, 0, 699)]
        = false;
      (*chartInstance->c12_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
        863U, 42, 4, 0U, (int32_T)AI_AIR_TEMP, 0, 99)] = -25.0;
      (*chartInstance->c12_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
        863U, 67, 4, 0U, (int32_T)AI_AIR_TEMP, 0, 99)] = 225.0;
    }
    break;

   case c12_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 33, 0, c12_IN_INIT);
    c12_i1 = (int16_T)(*chartInstance->c12_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 859U, 1, 6, 0U, (int32_T)P_AL_AIR_TEMP_SF, 0, 599)];
    c12_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      90U, 0U, covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 90U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
      90U, 0U, (real_T)c12_i1, 1.0, 0, 0U, c12_i1 == 1) != 0U) != 0U);
    if (c12_out) {
      chartInstance->c12_JITTransitionAnimation[90U] = 1U;
      chartInstance->c12_is_AIR_TEMP_SF = c12_IN_NO_ACTIVE_CHILD;
      chartInstance->c12_is_AIR_TEMP_SF = c12_IN_CKECK;
      chartInstance->c12_q_is_active_PRO = 1U;
      chartInstance->c12_JITTransitionAnimation[96U] = 1U;
      chartInstance->c12_h_is_PRO = c12_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 33, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c12_is_AIR_TEMP_SF = c12_IN_NO_ACTIVE_CHILD;
    break;
  }
}

const mxArray *sf_c12_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c12_nameCaptureInfo = NULL;
  c12_nameCaptureInfo = NULL;
  sf_mex_assign(&c12_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c12_nameCaptureInfo;
}

static void c12_broadcast_Timer_c12_ECU_baseline_S
  (SFc12_ECU_baseline_SInstanceStruct *chartInstance)
{
  uint32_T c12_u;
  boolean_T c12_b_out;
  boolean_T c12_b_temp;
  boolean_T c12_c_out;
  boolean_T c12_c_temp;
  boolean_T c12_d_out;
  boolean_T c12_d_temp;
  boolean_T c12_e_out;
  boolean_T c12_e_temp;
  boolean_T c12_f_out;
  boolean_T c12_g_out;
  boolean_T c12_h_out;
  boolean_T c12_i_out;
  boolean_T c12_out;
  boolean_T c12_temp;
  chartInstance->c12_sfEvent = c12_event_Timer;
  if (chartInstance->c12_is_active_c12_ECU_baseline_S == 0U) {
    chartInstance->c12_is_active_c12_ECU_baseline_S = 1U;
    c12_enter_internal_c12_ECU_baseline_S(chartInstance);
  } else {
    c12_CA_TEMP_ENG_GRU(chartInstance);
    c12_WG_VALVE_POSITION_GRU(chartInstance);
    c12_CHARGE_AIR_PR_GRU(chartInstance);
    c12_WG_VALVE_SET_GRU(chartInstance);
    c12_ABP_VALVE_SET_GRU(chartInstance);
    c12_AIR_TEMP_GRU1(chartInstance);
    switch (chartInstance->c12_is_DEAY_PT87_PT21_PRO) {
     case c12_IN_CKECK:
      covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 131, 0,
                        c12_IN_CKECK);
      c12_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 128U,
        0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
      if (!c12_temp) {
        c12_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 128U,
          1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
      }

      c12_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance, 5U,
        128U, 0U, c12_temp != 0U);
      if (c12_out) {
        chartInstance->c12_JITTransitionAnimation[128U] = 1U;
        switch (chartInstance->c12_t_is_PRO) {
         case c12_b_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 133, 1,
                            c12_b_IN_DELAY);
          chartInstance->c12_t_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_b_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 133, 1,
                            c12_b_IN_READY);
          chartInstance->c12_t_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 133, 1, 0);
          chartInstance->c12_t_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c12_s_is_active_PRO = 0U;
        chartInstance->c12_is_DEAY_PT87_PT21_PRO = c12_IN_NO_ACTIVE_CHILD;
        chartInstance->c12_is_DEAY_PT87_PT21_PRO = c12_IN_INIT;
        sECU_baseline_SLocalData.m_m_DEAY_PT87_PT21 = 0U;
      } else {
        c12_f_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance,
          5U, 130U, 0U, covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          130U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c12_covrtInstance, 5U, 130U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_DEAY_PT87_PT21, 0.0, 0, 4U,
           sECU_baseline_SLocalData.m_m_DEAY_PT87_PT21 > 0) != 0U) != 0U);
        if (c12_f_out) {
          chartInstance->c12_JITTransitionAnimation[130U] = 1U;
          switch (chartInstance->c12_t_is_PRO) {
           case c12_b_IN_DELAY:
            covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 133, 1,
                              c12_b_IN_DELAY);
            chartInstance->c12_t_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            break;

           case c12_b_IN_READY:
            covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 133, 1,
                              c12_b_IN_READY);
            chartInstance->c12_t_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 133, 1, 0);
            chartInstance->c12_t_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            break;
          }

          chartInstance->c12_s_is_active_PRO = 0U;
          chartInstance->c12_is_DEAY_PT87_PT21_PRO = c12_IN_NO_ACTIVE_CHILD;
          chartInstance->c12_is_DEAY_PT87_PT21_PRO = c12_IN_DLEAY;
          chartInstance->c12_temporalCounter_i20 = 0U;
        } else {
          switch (chartInstance->c12_t_is_PRO) {
           case c12_b_IN_DELAY:
            covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 133, 0,
                              c12_b_IN_DELAY);
            chartInstance->c12_JITTransitionAnimation[125U] = 1U;
            chartInstance->c12_t_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_t_is_PRO = c12_b_IN_READY;
            chartInstance->c12_temporalCounter_i20 = 0U;
            chartInstance->c12_PAST_LOAD =
              sECU_baseline_SLocalData.m_m_L_NOT_FILTER_AI_LOAD;
            covrtSigUpdateFcn(chartInstance->c12_covrtInstance, 652U,
                              chartInstance->c12_PAST_LOAD);
            break;

           case c12_b_IN_READY:
            covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 133, 0,
                              c12_b_IN_READY);
            sf_temporal_value_range_check_min(chartInstance->S, 962U, (real_T)
              (uint32_T)TICK_100, 0.0);
            c12_e_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              126U, 0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
            if (c12_e_temp) {
              c12_e_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance,
                5U, 126U, 1, (chartInstance->c12_temporalCounter_i20 >=
                              (uint32_T)TICK_100) != 0U);
            }

            c12_i_out = covrtTransitionDecUpdateFcn
              (chartInstance->c12_covrtInstance, 5U, 126U, 0U, c12_e_temp != 0U);
            if (c12_i_out) {
              chartInstance->c12_JITTransitionAnimation[126U] = 1U;
              chartInstance->c12_t_is_PRO = c12_IN_NO_ACTIVE_CHILD;
              chartInstance->c12_t_is_PRO = c12_b_IN_DELAY;
              sECU_baseline_SLocalData.m_m_DEAY_PT87_PT21 =
                FUNC_LOAD_PT87_PT21_DELAY_QAl7lwekdsjF7siSPUjnnC
                (sECU_baseline_SLocalData.m_m_L_NOT_FILTER_AI_LOAD,
                 chartInstance->c12_PAST_LOAD);
            }
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 133, 0, 0);

            /* Unreachable state, for coverage only */
            chartInstance->c12_t_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            break;
          }
        }
      }
      break;

     case c12_IN_DLEAY:
      covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 131, 0,
                        c12_IN_DLEAY);
      sf_temporal_value_range_check_min(chartInstance->S, 965U, (real_T)
        (uint32_T)(((*chartInstance->c12_CSF_T)[sf_eml_array_bounds_check
                    (chartInstance->S, 965U, 0, 5, 0U, (int32_T)
                     P_GT_GAS_PR_ENG_IN_D3, 0, 599)] + (real_T)
                    sECU_baseline_SLocalData.m_m_DEAY_PT87_PT21) * TICK_100),
        0.0);
      c12_c_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 129U,
        0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
      if (c12_c_temp) {
        c12_u = (uint32_T)(((*chartInstance->c12_CSF_T)
                            [sf_eml_array_bounds_check(chartInstance->S, 965U, 7,
          5, 0U, (int32_T)P_GT_GAS_PR_ENG_IN_D3, 0, 599)] + (real_T)
                            sECU_baseline_SLocalData.m_m_DEAY_PT87_PT21) *
                           TICK_100);
        c12_c_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          129U, 1, (chartInstance->c12_temporalCounter_i20 >= c12_u) != 0U);
      }

      c12_c_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance,
        5U, 129U, 0U, c12_c_temp != 0U);
      if (c12_c_out) {
        chartInstance->c12_JITTransitionAnimation[129U] = 1U;
        chartInstance->c12_is_DEAY_PT87_PT21_PRO = c12_IN_NO_ACTIVE_CHILD;
        chartInstance->c12_is_DEAY_PT87_PT21_PRO = c12_IN_INIT;
        sECU_baseline_SLocalData.m_m_DEAY_PT87_PT21 = 0U;
      }
      break;

     case c12_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 131, 0,
                        c12_IN_INIT);
      c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U, 124U,
        0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
      if (!c12_b_temp) {
        c12_b_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
          124U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
      }

      c12_b_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance,
        5U, 124U, 0U, (!c12_b_temp) != 0U);
      if (c12_b_out) {
        chartInstance->c12_JITTransitionAnimation[124U] = 1U;
        chartInstance->c12_is_DEAY_PT87_PT21_PRO = c12_IN_NO_ACTIVE_CHILD;
        chartInstance->c12_is_DEAY_PT87_PT21_PRO = c12_IN_CKECK;
        chartInstance->c12_s_is_active_PRO = 1U;
        chartInstance->c12_JITTransitionAnimation[127U] = 1U;
        chartInstance->c12_t_is_PRO = c12_b_IN_READY;
        chartInstance->c12_temporalCounter_i20 = 0U;
        chartInstance->c12_PAST_LOAD =
          sECU_baseline_SLocalData.m_m_L_NOT_FILTER_AI_LOAD;
        covrtSigUpdateFcn(chartInstance->c12_covrtInstance, 652U,
                          chartInstance->c12_PAST_LOAD);
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 131, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c12_is_DEAY_PT87_PT21_PRO = c12_IN_NO_ACTIVE_CHILD;
      break;
    }

    switch (chartInstance->c12_is_AFTER_GAS_INJECTION_PRO) {
     case c12_IN_CKECK:
      covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 17, 0,
                        c12_IN_CKECK);
      c12_d_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance,
        5U, 122U, 0U, (!covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
        122U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 122U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS, 1.0, 0, 0U,
         (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS) != 0U))
        != 0U);
      if (c12_d_out) {
        chartInstance->c12_JITTransitionAnimation[122U] = 1U;
        switch (chartInstance->c12_s_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 19, 1,
                            c12_IN_ACTION_1);
          chartInstance->c12_s_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 19, 1,
                            c12_IN_DELAY);
          chartInstance->c12_s_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 19, 1,
                            c12_IN_READY);
          chartInstance->c12_s_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 19, 1, 0);
          chartInstance->c12_s_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c12_t_is_active_PRO = 0U;
        chartInstance->c12_is_AFTER_GAS_INJECTION_PRO = c12_IN_NO_ACTIVE_CHILD;
        chartInstance->c12_is_AFTER_GAS_INJECTION_PRO = c12_b_IN_INIT;
        sECU_baseline_SLocalData.m_m_AFTER_GAS_INJECTION = false;
      } else {
        switch (chartInstance->c12_s_is_PRO) {
         case c12_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 19, 0,
                            c12_IN_ACTION_1);
          break;

         case c12_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 19, 0,
                            c12_IN_DELAY);
          sf_temporal_value_range_check_min(chartInstance->S, 948U, (real_T)
            (uint32_T)(10 * TICK_100), 0.0);
          c12_d_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
            119U, 0, (chartInstance->c12_sfEvent == c12_event_Timer) != 0U);
          if (c12_d_temp) {
            c12_d_temp = covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
              119U, 1, (chartInstance->c12_temporalCounter_i19 >= (uint32_T)(10 *
              TICK_100)) != 0U);
          }

          c12_h_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 119U, 0U, c12_d_temp != 0U);
          if (c12_h_out) {
            chartInstance->c12_JITTransitionAnimation[119U] = 1U;
            chartInstance->c12_s_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_s_is_PRO = c12_IN_ACTION_1;
            sECU_baseline_SLocalData.m_m_AFTER_GAS_INJECTION = true;
          }
          break;

         case c12_IN_READY:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 19, 0,
                            c12_IN_READY);
          c12_g_out = covrtTransitionDecUpdateFcn
            (chartInstance->c12_covrtInstance, 5U, 120U, 0U, covrtCondUpdateFcn
             (chartInstance->c12_covrtInstance, 5U, 120U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c12_covrtInstance, 5U,
               120U, 0U, (real_T)
               sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0,
               0U, (int32_T)
               sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) != 0U) !=
             0U);
          if (c12_g_out) {
            chartInstance->c12_JITTransitionAnimation[120U] = 1U;
            chartInstance->c12_s_is_PRO = c12_IN_NO_ACTIVE_CHILD;
            chartInstance->c12_s_is_PRO = c12_IN_DELAY;
            chartInstance->c12_temporalCounter_i19 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 19, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c12_s_is_PRO = c12_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
      break;

     case c12_b_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 17, 0,
                        c12_b_IN_INIT);
      c12_e_out = covrtTransitionDecUpdateFcn(chartInstance->c12_covrtInstance,
        5U, 118U, 0U, covrtCondUpdateFcn(chartInstance->c12_covrtInstance, 5U,
        118U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c12_covrtInstance, 5U, 118U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS, 1.0, 0, 0U,
         (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS) != 0U)
        != 0U);
      if (c12_e_out) {
        chartInstance->c12_JITTransitionAnimation[118U] = 1U;
        chartInstance->c12_is_AFTER_GAS_INJECTION_PRO = c12_IN_NO_ACTIVE_CHILD;
        chartInstance->c12_is_AFTER_GAS_INJECTION_PRO = c12_IN_CKECK;
        chartInstance->c12_t_is_active_PRO = 1U;
        chartInstance->c12_JITTransitionAnimation[121U] = 1U;
        chartInstance->c12_s_is_PRO = c12_IN_READY;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c12_covrtInstance, 4U, 17, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c12_is_AFTER_GAS_INJECTION_PRO = c12_IN_NO_ACTIVE_CHILD;
      break;
    }
  }
}

static const mxArray *c12_emlrt_marshallOut(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance, const uint32_T c12_u)
{
  const mxArray *c12_y = NULL;
  (void)chartInstance;
  c12_y = NULL;
  sf_mex_assign(&c12_y, sf_mex_create("y", &c12_u, 7, 0U, 0U, 0U, 0), false);
  return c12_y;
}

static void c12_emlrt_marshallIn(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c12_u)
{
  chartInstance->c12_MAX_AI_WG_POSITION_SET = c12_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 0)),
     "MAX_AI_WG_POSITION_SET");
  chartInstance->c12_MIN_AI_WG_POSITION_SET = c12_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 1)),
     "MIN_AI_WG_POSITION_SET");
  chartInstance->c12_PAST_LOAD = c12_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 2)), "PAST_LOAD");
  chartInstance->c12_is_active_c12_ECU_baseline_S = c12_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 3)),
     "is_active_c12_ECU_baseline_S");
  chartInstance->c12_is_active_WG_VALVE_POSITION_GRU = c12_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 4)),
     "is_active_WG_VALVE_POSITION_GRU");
  chartInstance->c12_is_active_EXH_WG_VALVE_POSITION_SF = c12_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 5)),
     "is_active_EXH_WG_VALVE_POSITION_SF");
  chartInstance->c12_f_is_active_PRO = c12_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 6)), "is_active_PRO");
  chartInstance->c12_h_is_active_PRO = c12_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 7)), "is_active_PRO");
  chartInstance->c12_is_active_CHARGE_AIR_PR_GRU = c12_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 8)),
     "is_active_CHARGE_AIR_PR_GRU");
  chartInstance->c12_is_active_CHARGE_AIR_PR_1_SF = c12_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 9)),
     "is_active_CHARGE_AIR_PR_1_SF");
  chartInstance->c12_is_active_CHARGE_AIR_PR_H1 = c12_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 10)),
     "is_active_CHARGE_AIR_PR_H1");
  chartInstance->c12_i_is_active_PRO = c12_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 11)), "is_active_PRO");
  chartInstance->c12_is_active_CHARGE_AIR_PR_H2 = c12_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 12)),
     "is_active_CHARGE_AIR_PR_H2");
  chartInstance->c12_j_is_active_PRO = c12_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 13)), "is_active_PRO");
  chartInstance->c12_is_active_CA_TEMP_ENG_SF = c12_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 14)),
     "is_active_CA_TEMP_ENG_SF");
  chartInstance->c12_is_active_CA_TEMP_ENG_H1 = c12_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 15)),
     "is_active_CA_TEMP_ENG_H1");
  chartInstance->c12_is_active_PRO = c12_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 16)), "is_active_PRO");
  chartInstance->c12_is_active_CA_TEMP_ENG_GRU = c12_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 17)),
     "is_active_CA_TEMP_ENG_GRU");
  chartInstance->c12_b_is_active_PRO = c12_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 18)), "is_active_PRO");
  chartInstance->c12_is_active_CA_TEMP_ENG_H4 = c12_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 19)),
     "is_active_CA_TEMP_ENG_H4");
  chartInstance->c12_d_is_active_PRO = c12_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 20)), "is_active_PRO");
  chartInstance->c12_is_active_CA_TEMP_ENG_H3 = c12_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 21)),
     "is_active_CA_TEMP_ENG_H3");
  chartInstance->c12_e_is_active_PRO = c12_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 22)), "is_active_PRO");
  chartInstance->c12_is_active_WG_VALVE_SET_SF = c12_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 23)),
     "is_active_WG_VALVE_SET_SF");
  chartInstance->c12_n_is_active_PRO = c12_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 24)), "is_active_PRO");
  chartInstance->c12_is_active_WG_VALVE_SET_GRU = c12_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 25)),
     "is_active_WG_VALVE_SET_GRU");
  chartInstance->c12_is_active_ABP_VALVE_SET_GRU = c12_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 26)),
     "is_active_ABP_VALVE_SET_GRU");
  chartInstance->c12_is_active_WG_VALVE_SET_B_SF = c12_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 27)),
     "is_active_WG_VALVE_SET_B_SF");
  chartInstance->c12_o_is_active_PRO = c12_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 28)), "is_active_PRO");
  chartInstance->c12_is_active_WG_VALVE_SET_A_SF = c12_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 29)),
     "is_active_WG_VALVE_SET_A_SF");
  chartInstance->c12_p_is_active_PRO = c12_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 30)), "is_active_PRO");
  chartInstance->c12_is_active_AIR_TEMP_SF = c12_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 31)),
     "is_active_AIR_TEMP_SF");
  chartInstance->c12_is_active_AIR_TEMP_GRU1 = c12_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 32)),
     "is_active_AIR_TEMP_GRU1");
  chartInstance->c12_q_is_active_PRO = c12_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 33)), "is_active_PRO");
  chartInstance->c12_is_active_AIR_TEMP_H1 = c12_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 34)),
     "is_active_AIR_TEMP_H1");
  chartInstance->c12_r_is_active_PRO = c12_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 35)), "is_active_PRO");
  chartInstance->c12_is_active_AFTER_GAS_INJECTION_PRO = c12_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 36)),
     "is_active_AFTER_GAS_INJECTION_PRO");
  chartInstance->c12_t_is_active_PRO = c12_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 37)), "is_active_PRO");
  chartInstance->c12_is_active_DEAY_PT87_PT21_PRO = c12_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 38)),
     "is_active_DEAY_PT87_PT21_PRO");
  chartInstance->c12_s_is_active_PRO = c12_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 39)), "is_active_PRO");
  chartInstance->c12_is_active_CA_TEMP_ENG_H2 = c12_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 40)),
     "is_active_CA_TEMP_ENG_H2");
  chartInstance->c12_c_is_active_PRO = c12_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 41)), "is_active_PRO");
  chartInstance->c12_is_active_CHARGE_AIR_PR_D1 = c12_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 42)),
     "is_active_CHARGE_AIR_PR_D1");
  chartInstance->c12_k_is_active_PRO = c12_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 43)), "is_active_PRO");
  chartInstance->c12_is_active_CHARGE_AIR_PR_D2 = c12_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 44)),
     "is_active_CHARGE_AIR_PR_D2");
  chartInstance->c12_is_active_CHARGE_AIR_PR_D3 = c12_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 45)),
     "is_active_CHARGE_AIR_PR_D3");
  chartInstance->c12_l_is_active_PRO = c12_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 46)), "is_active_PRO");
  chartInstance->c12_m_is_active_PRO = c12_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 47)), "is_active_PRO");
  chartInstance->c12_is_active_WG_VALVE_SET_D1 = c12_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 48)),
     "is_active_WG_VALVE_SET_D1");
  chartInstance->c12_g_is_active_PRO = c12_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 49)), "is_active_PRO");
  chartInstance->c12_is_EXH_WG_VALVE_POSITION_SF = c12_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 50)),
     "is_EXH_WG_VALVE_POSITION_SF");
  chartInstance->c12_q_is_PRO = c12_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c12_u, 51)), "is_PRO");
  chartInstance->c12_j_is_PRO = c12_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c12_u, 52)), "is_PRO");
  chartInstance->c12_is_CHARGE_AIR_PR_1_SF = c12_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 53)),
     "is_CHARGE_AIR_PR_1_SF");
  chartInstance->c12_is_CHARGE_AIR_PR_H1 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 54)), "is_CHARGE_AIR_PR_H1");
  chartInstance->c12_k_is_PRO = c12_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c12_u, 55)), "is_PRO");
  chartInstance->c12_is_CHARGE_AIR_PR_H2 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 56)), "is_CHARGE_AIR_PR_H2");
  chartInstance->c12_l_is_PRO = c12_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c12_u, 57)), "is_PRO");
  chartInstance->c12_is_CA_TEMP_ENG_SF = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 58)), "is_CA_TEMP_ENG_SF");
  chartInstance->c12_is_CA_TEMP_ENG_H1 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 59)), "is_CA_TEMP_ENG_H1");
  chartInstance->c12_is_PRO = c12_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c12_u, 60)), "is_PRO");
  chartInstance->c12_b_is_PRO = c12_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c12_u, 61)), "is_PRO");
  chartInstance->c12_is_CA_TEMP_ENG_H4 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 62)), "is_CA_TEMP_ENG_H4");
  chartInstance->c12_d_is_PRO = c12_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c12_u, 63)), "is_PRO");
  chartInstance->c12_is_CA_TEMP_ENG_H3 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 64)), "is_CA_TEMP_ENG_H3");
  chartInstance->c12_e_is_PRO = c12_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c12_u, 65)), "is_PRO");
  chartInstance->c12_is_WG_VALVE_SET_SF = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 66)), "is_WG_VALVE_SET_SF");
  chartInstance->c12_p_is_PRO = c12_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c12_u, 67)), "is_PRO");
  chartInstance->c12_is_WG_VALVE_SET_B_SF = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 68)), "is_WG_VALVE_SET_B_SF");
  chartInstance->c12_g_is_PRO = c12_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c12_u, 69)), "is_PRO");
  chartInstance->c12_is_WG_VALVE_SET_A_SF = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 70)), "is_WG_VALVE_SET_A_SF");
  chartInstance->c12_f_is_PRO = c12_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c12_u, 71)), "is_PRO");
  chartInstance->c12_is_AIR_TEMP_SF = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 72)), "is_AIR_TEMP_SF");
  chartInstance->c12_h_is_PRO = c12_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c12_u, 73)), "is_PRO");
  chartInstance->c12_is_AIR_TEMP_H1 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 74)), "is_AIR_TEMP_H1");
  chartInstance->c12_i_is_PRO = c12_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c12_u, 75)), "is_PRO");
  chartInstance->c12_is_AFTER_GAS_INJECTION_PRO = c12_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 76)),
     "is_AFTER_GAS_INJECTION_PRO");
  chartInstance->c12_s_is_PRO = c12_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c12_u, 77)), "is_PRO");
  chartInstance->c12_is_DEAY_PT87_PT21_PRO = c12_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c12_u, 78)),
     "is_DEAY_PT87_PT21_PRO");
  chartInstance->c12_t_is_PRO = c12_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c12_u, 79)), "is_PRO");
  chartInstance->c12_is_CA_TEMP_ENG_H2 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 80)), "is_CA_TEMP_ENG_H2");
  chartInstance->c12_c_is_PRO = c12_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c12_u, 81)), "is_PRO");
  chartInstance->c12_is_CHARGE_AIR_PR_D1 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 82)), "is_CHARGE_AIR_PR_D1");
  chartInstance->c12_m_is_PRO = c12_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c12_u, 83)), "is_PRO");
  chartInstance->c12_is_CHARGE_AIR_PR_D2 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 84)), "is_CHARGE_AIR_PR_D2");
  chartInstance->c12_is_CHARGE_AIR_PR_D3 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 85)), "is_CHARGE_AIR_PR_D3");
  chartInstance->c12_n_is_PRO = c12_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c12_u, 86)), "is_PRO");
  chartInstance->c12_o_is_PRO = c12_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c12_u, 87)), "is_PRO");
  chartInstance->c12_is_WG_VALVE_SET_D1 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 88)), "is_WG_VALVE_SET_D1");
  chartInstance->c12_r_is_PRO = c12_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c12_u, 89)), "is_PRO");
  chartInstance->c12_temporalCounter_i19 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 90)), "temporalCounter_i19");
  chartInstance->c12_temporalCounter_i17 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 91)), "temporalCounter_i17");
  chartInstance->c12_temporalCounter_i10 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 92)), "temporalCounter_i10");
  chartInstance->c12_temporalCounter_i11 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 93)), "temporalCounter_i11");
  chartInstance->c12_temporalCounter_i12 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 94)), "temporalCounter_i12");
  chartInstance->c12_temporalCounter_i1 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 95)), "temporalCounter_i1");
  chartInstance->c12_temporalCounter_i2 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 96)), "temporalCounter_i2");
  chartInstance->c12_temporalCounter_i4 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 97)), "temporalCounter_i4");
  chartInstance->c12_temporalCounter_i5 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 98)), "temporalCounter_i5");
  chartInstance->c12_temporalCounter_i16 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 99)), "temporalCounter_i16");
  chartInstance->c12_temporalCounter_i7 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 100)), "temporalCounter_i7");
  chartInstance->c12_temporalCounter_i6 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 101)), "temporalCounter_i6");
  chartInstance->c12_temporalCounter_i8 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 102)), "temporalCounter_i8");
  chartInstance->c12_temporalCounter_i9 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 103)), "temporalCounter_i9");
  chartInstance->c12_temporalCounter_i20 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 104)), "temporalCounter_i20");
  chartInstance->c12_temporalCounter_i3 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 105)), "temporalCounter_i3");
  chartInstance->c12_temporalCounter_i13 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 106)), "temporalCounter_i13");
  chartInstance->c12_temporalCounter_i14 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 107)), "temporalCounter_i14");
  chartInstance->c12_temporalCounter_i15 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 108)), "temporalCounter_i15");
  chartInstance->c12_temporalCounter_i18 = c12_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c12_u, 109)), "temporalCounter_i18");
  sf_mex_assign(&chartInstance->c12_setSimStateSideEffectsInfo,
                c12_h_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c12_u, 110)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c12_u);
}

static real_T c12_b_emlrt_marshallIn(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c12_b_MAX_AI_WG_POSITION_SET, const char_T
  *c12_identifier)
{
  emlrtMsgIdentifier c12_thisId;
  real_T c12_y;
  c12_thisId.fIdentifier = (const char_T *)c12_identifier;
  c12_thisId.fParent = NULL;
  c12_thisId.bParentIsCell = false;
  c12_y = c12_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c12_b_MAX_AI_WG_POSITION_SET), &c12_thisId);
  sf_mex_destroy(&c12_b_MAX_AI_WG_POSITION_SET);
  return c12_y;
}

static real_T c12_c_emlrt_marshallIn(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c12_u, const emlrtMsgIdentifier *c12_parentId)
{
  real_T c12_d;
  real_T c12_y;
  (void)chartInstance;
  sf_mex_import(c12_parentId, sf_mex_dup(c12_u), &c12_d, 1, 0, 0U, 0, 0U, 0);
  c12_y = c12_d;
  sf_mex_destroy(&c12_u);
  return c12_y;
}

static uint8_T c12_d_emlrt_marshallIn(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c12_b_is_active_c12_ECU_baseline_S, const
  char_T *c12_identifier)
{
  emlrtMsgIdentifier c12_thisId;
  uint8_T c12_y;
  c12_thisId.fIdentifier = (const char_T *)c12_identifier;
  c12_thisId.fParent = NULL;
  c12_thisId.bParentIsCell = false;
  c12_y = c12_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c12_b_is_active_c12_ECU_baseline_S), &c12_thisId);
  sf_mex_destroy(&c12_b_is_active_c12_ECU_baseline_S);
  return c12_y;
}

static uint8_T c12_e_emlrt_marshallIn(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c12_u, const emlrtMsgIdentifier *c12_parentId)
{
  uint8_T c12_b_u;
  uint8_T c12_y;
  (void)chartInstance;
  sf_mex_import(c12_parentId, sf_mex_dup(c12_u), &c12_b_u, 1, 3, 0U, 0, 0U, 0);
  c12_y = c12_b_u;
  sf_mex_destroy(&c12_u);
  return c12_y;
}

static uint32_T c12_f_emlrt_marshallIn(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c12_b_is_EXH_WG_VALVE_POSITION_SF, const char_T
  *c12_identifier)
{
  emlrtMsgIdentifier c12_thisId;
  uint32_T c12_y;
  c12_thisId.fIdentifier = (const char_T *)c12_identifier;
  c12_thisId.fParent = NULL;
  c12_thisId.bParentIsCell = false;
  c12_y = c12_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c12_b_is_EXH_WG_VALVE_POSITION_SF), &c12_thisId);
  sf_mex_destroy(&c12_b_is_EXH_WG_VALVE_POSITION_SF);
  return c12_y;
}

static uint32_T c12_g_emlrt_marshallIn(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c12_u, const emlrtMsgIdentifier *c12_parentId)
{
  uint32_T c12_b_u;
  uint32_T c12_y;
  (void)chartInstance;
  sf_mex_import(c12_parentId, sf_mex_dup(c12_u), &c12_b_u, 1, 7, 0U, 0, 0U, 0);
  c12_y = c12_b_u;
  sf_mex_destroy(&c12_u);
  return c12_y;
}

static const mxArray *c12_h_emlrt_marshallIn(SFc12_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c12_b_setSimStateSideEffectsInfo, const char_T
  *c12_identifier)
{
  emlrtMsgIdentifier c12_thisId;
  const mxArray *c12_y = NULL;
  c12_y = NULL;
  c12_thisId.fIdentifier = (const char_T *)c12_identifier;
  c12_thisId.fParent = NULL;
  c12_thisId.bParentIsCell = false;
  sf_mex_assign(&c12_y, c12_i_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c12_b_setSimStateSideEffectsInfo), &c12_thisId), true);
  sf_mex_destroy(&c12_b_setSimStateSideEffectsInfo);
  return c12_y;
}

static const mxArray *c12_i_emlrt_marshallIn(SFc12_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c12_u, const emlrtMsgIdentifier *c12_parentId)
{
  const mxArray *c12_y = NULL;
  (void)chartInstance;
  (void)c12_parentId;
  c12_y = NULL;
  sf_mex_assign(&c12_y, sf_mex_duplicatearraysafe(&c12_u), true);
  sf_mex_destroy(&c12_u);
  return c12_y;
}

static void c12_slStringInitializeDynamicBuffers
  (SFc12_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c12_init_sf_message_store_memory(SFc12_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c12_sf_marshallOut_matrix100_real_T(void
  *chartInstanceVoid, void *c12_inData)
{
  SFc12_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c12_mxArrayOutData;
  const mxArray *c12_y = NULL;
  real_T c12_u[100];
  int32_T c12_i;
  chartInstance = (SFc12_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c12_mxArrayOutData = NULL;
  c12_mxArrayOutData = NULL;
  for (c12_i = 0; c12_i < 100; c12_i++) {
    c12_u[c12_i] = (*(real_T (*)[100])c12_inData)[c12_i];
  }

  c12_y = NULL;
  sf_mex_assign(&c12_y, sf_mex_create("y", c12_u, 0, 0U, 1U, 0U, 1, 100), false);
  sf_mex_assign(&c12_mxArrayOutData, c12_y, false);
  return c12_mxArrayOutData;
}

static void c12_j_emlrt_marshallIn(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c12_u, const emlrtMsgIdentifier *c12_parentId,
  real_T c12_y[100])
{
  real_T c12_dv[100];
  int32_T c12_i;
  (void)chartInstance;
  sf_mex_import(c12_parentId, sf_mex_dup(c12_u), c12_dv, 1, 0, 0U, 1, 0U, 1, 100);
  for (c12_i = 0; c12_i < 100; c12_i++) {
    c12_y[c12_i] = c12_dv[c12_i];
  }

  sf_mex_destroy(&c12_u);
}

static void c12_sf_marshallIn_matrix100_real_T(void *chartInstanceVoid, const
  mxArray *c12_mxArrayInData, const char_T *c12_varName, void *c12_outData)
{
  SFc12_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c12_thisId;
  const mxArray *c12_b_CMIN;
  real_T c12_y[100];
  int32_T c12_i;
  const char_T *c12_identifier;
  chartInstance = (SFc12_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c12_b_CMIN = sf_mex_dup(c12_mxArrayInData);
  c12_identifier = c12_varName;
  c12_thisId.fIdentifier = (const char_T *)c12_identifier;
  c12_thisId.fParent = NULL;
  c12_thisId.bParentIsCell = false;
  c12_j_emlrt_marshallIn(chartInstance, sf_mex_dup(c12_b_CMIN), &c12_thisId,
    c12_y);
  sf_mex_destroy(&c12_b_CMIN);
  for (c12_i = 0; c12_i < 100; c12_i++) {
    (*(real_T (*)[100])c12_outData)[c12_i] = c12_y[c12_i];
  }

  sf_mex_destroy(&c12_mxArrayInData);
}

static const mxArray *c12_sf_marshallOut_matrix600_boolean_T(void
  *chartInstanceVoid, void *c12_inData)
{
  SFc12_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c12_mxArrayOutData;
  const mxArray *c12_y = NULL;
  int32_T c12_i;
  boolean_T c12_u[600];
  chartInstance = (SFc12_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c12_mxArrayOutData = NULL;
  c12_mxArrayOutData = NULL;
  for (c12_i = 0; c12_i < 600; c12_i++) {
    c12_u[c12_i] = (*(boolean_T (*)[600])c12_inData)[c12_i];
  }

  c12_y = NULL;
  sf_mex_assign(&c12_y, sf_mex_create("y", c12_u, 11, 0U, 1U, 0U, 1, 600), false);
  sf_mex_assign(&c12_mxArrayOutData, c12_y, false);
  return c12_mxArrayOutData;
}

static void c12_k_emlrt_marshallIn(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c12_u, const emlrtMsgIdentifier *c12_parentId,
  boolean_T c12_y[600])
{
  int32_T c12_i;
  boolean_T c12_bv[600];
  (void)chartInstance;
  sf_mex_import(c12_parentId, sf_mex_dup(c12_u), c12_bv, 1, 11, 0U, 1, 0U, 1,
                600);
  for (c12_i = 0; c12_i < 600; c12_i++) {
    c12_y[c12_i] = c12_bv[c12_i];
  }

  sf_mex_destroy(&c12_u);
}

static void c12_sf_marshallIn_matrix600_boolean_T(void *chartInstanceVoid, const
  mxArray *c12_mxArrayInData, const char_T *c12_varName, void *c12_outData)
{
  SFc12_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c12_thisId;
  const mxArray *c12_b_CSF_EN;
  int32_T c12_i;
  const char_T *c12_identifier;
  boolean_T c12_y[600];
  chartInstance = (SFc12_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c12_b_CSF_EN = sf_mex_dup(c12_mxArrayInData);
  c12_identifier = c12_varName;
  c12_thisId.fIdentifier = (const char_T *)c12_identifier;
  c12_thisId.fParent = NULL;
  c12_thisId.bParentIsCell = false;
  c12_k_emlrt_marshallIn(chartInstance, sf_mex_dup(c12_b_CSF_EN), &c12_thisId,
    c12_y);
  sf_mex_destroy(&c12_b_CSF_EN);
  for (c12_i = 0; c12_i < 600; c12_i++) {
    (*(boolean_T (*)[600])c12_outData)[c12_i] = c12_y[c12_i];
  }

  sf_mex_destroy(&c12_mxArrayInData);
}

static const mxArray *c12_sf_marshallOut_matrix600_real_T(void
  *chartInstanceVoid, void *c12_inData)
{
  SFc12_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c12_mxArrayOutData;
  const mxArray *c12_y = NULL;
  real_T c12_u[600];
  int32_T c12_i;
  chartInstance = (SFc12_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c12_mxArrayOutData = NULL;
  c12_mxArrayOutData = NULL;
  for (c12_i = 0; c12_i < 600; c12_i++) {
    c12_u[c12_i] = (*(real_T (*)[600])c12_inData)[c12_i];
  }

  c12_y = NULL;
  sf_mex_assign(&c12_y, sf_mex_create("y", c12_u, 0, 0U, 1U, 0U, 1, 600), false);
  sf_mex_assign(&c12_mxArrayOutData, c12_y, false);
  return c12_mxArrayOutData;
}

static void c12_l_emlrt_marshallIn(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c12_u, const emlrtMsgIdentifier *c12_parentId,
  real_T c12_y[600])
{
  real_T c12_dv[600];
  int32_T c12_i;
  (void)chartInstance;
  sf_mex_import(c12_parentId, sf_mex_dup(c12_u), c12_dv, 1, 0, 0U, 1, 0U, 1, 600);
  for (c12_i = 0; c12_i < 600; c12_i++) {
    c12_y[c12_i] = c12_dv[c12_i];
  }

  sf_mex_destroy(&c12_u);
}

static void c12_sf_marshallIn_matrix600_real_T(void *chartInstanceVoid, const
  mxArray *c12_mxArrayInData, const char_T *c12_varName, void *c12_outData)
{
  SFc12_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c12_thisId;
  const mxArray *c12_b_CSF_T;
  real_T c12_y[600];
  int32_T c12_i;
  const char_T *c12_identifier;
  chartInstance = (SFc12_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c12_b_CSF_T = sf_mex_dup(c12_mxArrayInData);
  c12_identifier = c12_varName;
  c12_thisId.fIdentifier = (const char_T *)c12_identifier;
  c12_thisId.fParent = NULL;
  c12_thisId.bParentIsCell = false;
  c12_l_emlrt_marshallIn(chartInstance, sf_mex_dup(c12_b_CSF_T), &c12_thisId,
    c12_y);
  sf_mex_destroy(&c12_b_CSF_T);
  for (c12_i = 0; c12_i < 600; c12_i++) {
    (*(real_T (*)[600])c12_outData)[c12_i] = c12_y[c12_i];
  }

  sf_mex_destroy(&c12_mxArrayInData);
}

static const mxArray *c12_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c12_inData)
{
  SFc12_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c12_mxArrayOutData;
  const mxArray *c12_y = NULL;
  real_T c12_u[5000];
  int32_T c12_i;
  chartInstance = (SFc12_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c12_mxArrayOutData = NULL;
  c12_mxArrayOutData = NULL;
  for (c12_i = 0; c12_i < 5000; c12_i++) {
    c12_u[c12_i] = (*(real_T (*)[5000])c12_inData)[c12_i];
  }

  c12_y = NULL;
  sf_mex_assign(&c12_y, sf_mex_create("y", c12_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c12_mxArrayOutData, c12_y, false);
  return c12_mxArrayOutData;
}

static void c12_m_emlrt_marshallIn(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c12_u, const emlrtMsgIdentifier *c12_parentId,
  real_T c12_y[5000])
{
  real_T c12_dv[5000];
  int32_T c12_i;
  (void)chartInstance;
  sf_mex_import(c12_parentId, sf_mex_dup(c12_u), c12_dv, 1, 0, 0U, 1, 0U, 1,
                5000);
  for (c12_i = 0; c12_i < 5000; c12_i++) {
    c12_y[c12_i] = c12_dv[c12_i];
  }

  sf_mex_destroy(&c12_u);
}

static void c12_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c12_mxArrayInData, const char_T *c12_varName, void *c12_outData)
{
  SFc12_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c12_thisId;
  const mxArray *c12_b_CPARA;
  real_T c12_y[5000];
  int32_T c12_i;
  const char_T *c12_identifier;
  chartInstance = (SFc12_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c12_b_CPARA = sf_mex_dup(c12_mxArrayInData);
  c12_identifier = c12_varName;
  c12_thisId.fIdentifier = (const char_T *)c12_identifier;
  c12_thisId.fParent = NULL;
  c12_thisId.bParentIsCell = false;
  c12_m_emlrt_marshallIn(chartInstance, sf_mex_dup(c12_b_CPARA), &c12_thisId,
    c12_y);
  sf_mex_destroy(&c12_b_CPARA);
  for (c12_i = 0; c12_i < 5000; c12_i++) {
    (*(real_T (*)[5000])c12_outData)[c12_i] = c12_y[c12_i];
  }

  sf_mex_destroy(&c12_mxArrayInData);
}

static const mxArray *c12_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c12_inData)
{
  SFc12_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c12_mxArrayOutData;
  const mxArray *c12_y = NULL;
  real_T c12_u;
  chartInstance = (SFc12_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c12_mxArrayOutData = NULL;
  c12_mxArrayOutData = NULL;
  c12_u = *(real_T *)c12_inData;
  c12_y = NULL;
  sf_mex_assign(&c12_y, sf_mex_create("y", &c12_u, 0, 0U, 0U, 0U, 0), false);
  sf_mex_assign(&c12_mxArrayOutData, c12_y, false);
  return c12_mxArrayOutData;
}

static void c12_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c12_mxArrayInData, const char_T *c12_varName, void *c12_outData)
{
  SFc12_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c12_thisId;
  const mxArray *c12_b_MAX_AI_WG_POSITION_SET;
  real_T c12_y;
  const char_T *c12_identifier;
  chartInstance = (SFc12_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c12_b_MAX_AI_WG_POSITION_SET = sf_mex_dup(c12_mxArrayInData);
  c12_identifier = c12_varName;
  c12_thisId.fIdentifier = (const char_T *)c12_identifier;
  c12_thisId.fParent = NULL;
  c12_thisId.bParentIsCell = false;
  c12_y = c12_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c12_b_MAX_AI_WG_POSITION_SET), &c12_thisId);
  sf_mex_destroy(&c12_b_MAX_AI_WG_POSITION_SET);
  *(real_T *)c12_outData = c12_y;
  sf_mex_destroy(&c12_mxArrayInData);
}

static void c12_chart_data_browse_helper(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c12_ssIdNumber, const mxArray **c12_mxData, uint8_T
  *c12_isValueTooBig)
{
  real_T c12_d;
  *c12_mxData = NULL;
  *c12_mxData = NULL;
  *c12_isValueTooBig = 0U;
  switch (c12_ssIdNumber) {
   case 516U:
    sf_mex_assign(c12_mxData, sf_mex_create("mxData",
      &chartInstance->c12_MIN_AI_WG_POSITION_SET, 0, 0U, 0U, 0U, 0), false);
    break;

   case 517U:
    sf_mex_assign(c12_mxData, sf_mex_create("mxData",
      &chartInstance->c12_MAX_AI_WG_POSITION_SET, 0, 0U, 0U, 0U, 0), false);
    break;

   case 938U:
    sf_mex_assign(c12_mxData, sf_mex_create("mxData",
      &chartInstance->c12_PAST_LOAD, 0, 0U, 0U, 0U, 0), false);
    break;

   case 1051U:
    c12_d = *chartInstance->c12_IN_AO_WG_VALVE_SET;
    sf_mex_assign(c12_mxData, sf_mex_create("mxData", &c12_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static uint32_T c12__u32_d_(SFc12_ECU_baseline_SInstanceStruct *chartInstance,
  real_T c12_b, int32_T c12_EMLOvCount_src_loc, uint32_T c12_ssid_src_loc,
  int32_T c12_offset_src_loc, int32_T c12_length_src_loc)
{
  uint32_T c12_a;
  (void)c12_EMLOvCount_src_loc;
  c12_a = (uint32_T)c12_b;
  if ((c12_b < 0.0) || ((real_T)c12_a != muDoubleScalarFloor(c12_b))) {
    sf_data_overflow_error(chartInstance->S, c12_ssid_src_loc,
      c12_offset_src_loc, c12_length_src_loc);
  }

  return c12_a;
}

static void init_dsm_address_info(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc12_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c12_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 1))[0U];
  chartInstance->c12_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c12_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c12_IN_AO_WG_VALVE_SET = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  get_CMIN_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c12_CMIN);
  get_CMAX_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c12_CMAX);
  get_CSF_EN_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c12_CSF_EN);
  get_CSF_T_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c12_CSF_T);
  get_CREF_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c12_CREF);
  get_CPARA_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c12_CPARA);
  get_CMEM_REF_CHARGE_AIR_PR_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c12_CMEM_REF_CHARGE_AIR_PR);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c12_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2729367709U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(3941839797U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3644469487U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(1367334111U);
}

mxArray *sf_c12_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c12_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_DEAY_PT87_PT21");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c12_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c12_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrtnD1w2mYYx2U39ZEhPuercZLexWHoZeiAwInJVGSjAD1/6ICkdFKoQw/fJTZnk5y7Ycd2wZS"
    "PMWNHjx09ZvSYsWNGRo8ZK6RHAr1VQWe9bR49FXfEJy7C/PR7n1fvx98IE5kVQXtMa89aRRCmtJ"
    "8h7TkpGI8v4XhCe27CT+P1S9brc9qz+kul1H99Z3s986L/f4uv9OPi693M5s9b+vvHhcH7Tzm8/"
    "8TQ+1+G141HKOHp/Ac1/fz00PmXHM7/auj8GThekQqqlFF/SKnKWi6Tz6ytqjk5b1wv87p9Nq45"
    "D1yZVbxcSks/PzGG6zLD1T9WpFxeXV6TkkMc3nnmvPHA71fG8HzN8PSPN3bU4np1401JXRejqrz"
    "0VP2puFN6ubFZUnNo+P402uE4vnsM3z0bn9YUn0nLz+RBg0xln+LgC+3p5xfG8IUZvrCNTy6kHR"
    "hzTxC10/ieq7q7wnBesXEq2TUsPMo+LZ7dfVd1dpfhuWvjWUpL2ZSsdf5ZDU2vMTTtr+aOb3Q/a"
    "ecTocJQ8H1864rvDsN3ZwRfWkTUf/x+QKveTg/4+4oi8nV6SMvXh0NX4+FZhmfW7ktS8/KKosqr"
    "Ka3vQMHV482VFlFwlY9otb/6kav+4jbDc/sfPZl3ZyR8PWK+hDrvuprHMV+p0/KU4O4phqP/I+Y"
    "p0uDQ/1lz5Jyct6bHOPjKDVq+Thocxrc2X9YNCwXfWYPDfFlaVBwAcdy/jjnw2fwtmhWHo98/pl"
    "VvZe6+JFS+asR8nR27GnfcZHhu2vsPbeKvDzx0Uyi4zt1x3WK4bjlzaV2iiIPrQZNW+3ve5Nn+9"
    "KVCHPNkYp4KLVf7Q/cZnvt2T0/yclZNSTk1s/q9vKTvDhmMaPr33RYtb+9bHPYbkrL0o6rk4wva"
    "P1HRVIZjvYaYr3ib9zpAFMe4qU2srtrc902SmPa5esR8FTr8fWHa5yr/C3wxTPflDq32+IkYz7d"
    "d3uuiZneIg2+5i8xXmEve64LrNCODXij4IOcVH8M3xfBNGXy6KBQckO/yPQfkni44z3cMPKHggr"
    "zTOK7rDNd1Jy4IOqHggpyT79sd5Jv4+Ini8QO5Jt/7cZlnuspwXAU/tiAT1/FC+D/JM7ngSouYu"
    "CDP5Pt21yPC4TLf46adzWNqZ5Dv8b2fBD8/MVT9ABE/kOcZ5+caw3HN4HAM8uDw0yDSv7nbx73B"
    "cNxw8LPI9e8kwlxyH773U+bnR8Lkp0bEz5m7vMo0wzFtcNiCHSh4IP/gey/Pm1y89CcHKHjqRLw"
    "UWl72UUYGHFDwQb7B954g13DB9UTHQAOOeSkRPy5zDG7mPVFM8x7IMfi/ftr81kWTiNate0T8QF"
    "6Bjx9E69ZlnlwxRPfVDo1294kIB+QReKzr8M1lhbnkED6/n2887mtXLtwPVEuvKlvbxZdLW683q"
    "6VtdUN8PPAzMfr7vYY/T//7vb4QBt+zVKoKWzvCelUYuj6RMZ9v0vb5JoXSG4/XtdvyuF52/h0d"
    "rwuWhxASr4kx12WSuS4z1j7nbwnj+uwFfi2/ETp+Iy3Db3c/8Gv5Fen47b01/MYPAr+W3ygdv6F"
    "Dw2/v/+HXadz7d78CHb9p6J/fHQV+Tb9RQn4rML6a/TXwa/qdJ+S3Dn57gV/L70NCfk/N+q0H4y"
    "vr/vuIjt/34PddI6hf0+8CofoVYHx1Hvi1/D4i5Pcc6vfkOPBr+o0T8jsD9RtpBn5Nv48J+Z0Dv"
    "yfNYHxlzX8JrT9/AL9CO6hf02+M0vpG2/D7RzuoX2t+FCNUv+BX6AR+Lb/zdPwqHdgfDPwO/D6k"
    "4/cj+A11A7+W3zgdv8mu4feFd79/ATRkwMw="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c12_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "s9cDMEgNW2T8UfWDuXhv1oD";
}

static void sf_opaque_initialize_c12_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c12_ECU_baseline_S((SFc12_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c12_ECU_baseline_S((SFc12_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c12_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c12_ECU_baseline_S((SFc12_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c12_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c12_ECU_baseline_S((SFc12_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c12_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c12_ECU_baseline_S((SFc12_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c12_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c12_ECU_baseline_S((SFc12_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c12_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c12_ECU_baseline_S((SFc12_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c12_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc12_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c12_ECU_baseline_S
      ((SFc12_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c12_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c12_ECU_baseline_S((SFc12_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c12_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c12_ECU_baseline_S((SFc12_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc12_ECU_baseline_S((SFc12_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c12_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c12_ECU_baseline_S((SFc12_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc12_ECU_baseline_S((SFc12_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c12_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [68] = {
    "eNrtXVtsG8cVHcmyIDu14bwaJTEQRogTG8hDlGRZMtxUFElZTCiJFSlbCQIwq+VI3JjcpfehR5A",
    "P5+FUsitZAQo0LVAgH/0I2qApEgdV07RxjCRygKYwUjhIgBTIRz5UtEH96b/2zu6SIlc0OUuu7d",
    "V6JFDUPmbvnDn3njuzO+SghsgQgp+d8Fr+F0LN8N4Cr0Zk/Gw1txuKXsb+JnTI3H7hFoR4KYWns",
    "BjXJieFWWTvR9SyMU7msgqy/yNyWTyKFSmjqYIkRsRJib6sIE5iGYs8XCAnyaotu4qQ1TKCeGxA",
    "E3liWTmaFvh0PC1pmVQ/XJBLjYiZuavZzWlqDCyGBBnz6gDGKTUtS9pUeiDDTVVuBVmdCaYxf0z",
    "RsrbbSsFqXMsRqMqQllGFXAaHZzEfERWVg1ZQquCNq5yKg+qsvUYmeJV4vrSUzWUETqRv6zSnxH",
    "EOvEPFY7kU/B3RVGg9qrJ8mpPVfpzmprESFY7p1iURU1kXFDh7QhA5VZIFLhPOZoLkapR4YxnAO",
    "AQhkbHLEeDtlzF3LCcJomozIOID0M5hkZvI4BCe0KZs2o3j4xqJhiMCnsGyPX4ng9I0lrkpPCLa",
    "q7POUXhWd8pCLFGWVYUsPsLJAR58V8Epe7oBQafEOXBHnIDL2CqL9SaOKAlZmAbfsKt1ERL+NWm",
    "dljW8X6mprG43PI1t+1XB7gAvBrlMRrFXNiHlongaZ3T7IU7laihr2LdRWFGEVEIC7yBqY1OxNF",
    "GASDDLBiUxJdB75bSllJ7YhiFJURQXsiQMcAqauVD1woWqxZGmqFI2CJITikYp7W0sGxFVLE9yP",
    "KbOMTInKBgqrPuVTbspQSGBBKWhlVQdJfUVjBisqShSJjUxNCPJx6CN7Saz9bYikWCvNE5NgTCr",
    "WBe5MHj3ES6jUdY5q0xB/IB7jCmgsvbsQlkSPzUV5jk+jVMkcwoZPAQ6CxegpVghKT8AaKcFdS6",
    "EFV4WcrSRpIGgQ9IlrZSYy+Ex8ZgozYgDspSNmz2vCn6FMagGJ4uCONUPKVyeG4DK09VaxscTur",
    "rb7eSQdubUDDdBfOMwFiEbEqyk18DxEFVhEbrIUKF6ysaF56ETIyqCokKinjNSvZH3SP99EK333",
    "5vK9N9vK+q/7zK3eX9HMhwcS05wCoZWxck4Klyvveh6P6AYD9CUQxvKrdvLv+8tKt9Qxi4qerfa",
    "29ZYen6jxV4j/DY0GOX6isrtsNhpspRrNtvs67f/s/snXwSHfv3Lpx/77YTyj2r2GzbYb1iv93F",
    "7462d5vbufL+poNLTG4SMxh/usvgD2VZ6+dBQeGr4aEeiZ2zyaEgbT0/7pZB+vRO5yvUVLfXN7/",
    "eRvhoEsa4JMh9JmeM2ss1pxniCXL+nqL7NVdpjW5E/wX99dZXfe6KPpr1+aGkvsj0UGE8GIsmjh",
    "5OxkXgkERkZTsbDiVJ/vmG4fHXgigy7F1dssc8av+VwbbPgItuxQDyRjI4EQmV0p3Y8vvrwmPZj",
    "VfDstuDZrY+9khzJsDhZXsldge8rww+r4bvPgu++EnzgikcC0SPhdYc8PDrmDnwtL+rlx6vga7P",
    "gayvBFx4fLIMxPuAiP+15kSrudlhw7ijBGRsdcQue2EvewjP7ElWc3WvBc28JnuBgYPRwGMR/FK",
    "DpMeYa/ztBh6+yTpbi85sR5gp8375Mhe8eC757KuAb9LtIP954xVvxtvKK83x1uIivlZPe4uviS",
    "ar+cKsFT2spX4FkIjwUS4aHD4N2uALXmtO4Bv2uwJV+1Vv+N/8qlV7cbcFz91V5ymdnl+Bb8xhf",
    "aN7puOpyx3hl3ls89TnOU6c79M9jPLUvOKB/hTFyPJwoDI/dgS+94C2+3lxwoH9bwlchYbkC34U",
    "FB8bLgf5YGYDuyF+nHMBXwl9/PuLcofunvBVvacf5CriKrxMe4+vCKap+x50WPHeW6gcM/PWOh8",
    "6UK3BdpsNV7vlhGVwgiX534Np72lv+9+xpJ/1Pv1XojnGyx3gaX6R6PnS/Bc/9pTwNJMKjycOBe",
    "DIy/EQ4qD8dMjC6Rt9nF73F27lFB543hMKBp5KxRM8B+NPhz1Pmjvs1HuOrZ8np+wAd7ug3LXks",
    "rpYcf24SctNzrjWP8TV+xnm+3PScK30N8HW6KS+f8ZY/XvEYnoeXnb4vmpdDd+CLLruMrzZH5nv",
    "VeJ+m4kQvV+Az53n1VMHXbMHXbODTiXIFDnN+16bHYc57qnGcX3bCkytwmfOdquG63YLr9nK4zI",
    "lOrsBlznPa9H5nzm9yhp8O9/Bjzmva9PxQzme61YLjVpOfkolMjvYX2q7LfCYKXIN+N+Ey5zNte",
    "r9b8wgOyvk9NH7W5SY/M+f3bHp++pzjp9NVOuARfsz5PLV87hRwlJ3I4w5+Fjyib3TPce+w4Lij",
    "DD/9jn5Oos2ReR+bnp+0c/wE3MTPCY/wc4FuvspOC46dBo6SiR2uwGPOf9j0vDx72hFeyODAFXj",
    "mPcLL+GI9z1EqTnBwBT5zfsOm58mc11Dj/cSyExrcMS71CD+U8xhoxj0dbhr3mPMYNn/8LDl3Xz",
    "TkovvWax7hx5yv4Aw/LrpvnXYSV6eL8uoZb/jdFY/gMOcjOHFfx9l5WW2OzEO48fw8WOdz7VzNO",
    "qBi8iWTXCYoaeS7HpOCv3ednwZ730e2Ba1/zxJWkaQgvvAFudbvRStXv8aS+jUiPF1nuy4v1nm/",
    "7PKPvcPrgQIPLS7hta9KuzRa2mVX4Tnnz/qM9nmR8Vvgt907/LYvGvwuv8T4LfDr9w6/ay8b/Pa",
    "8wvgt8NvhHX5bThr8rt0c/Jbr927kF3mH30FTn19/lfGb57fDQ/zmzP5V608Zv3l+uzzE77zJ7x",
    "rjt8Dvfg/xu5KP33nWvyrk327v8HvO5Pf1BRa/eX4PeCh+kdm/usz4LfDb7SF+L5vx++Ypxm+e3",
    "x4P8bvLjN/204zfPL+9HuLXZ/L75mnWvyqMfz10//miyS9aYvGb57fTS/c3lgx+/7DE4rcwPur0",
    "UPya/KIzjN8Cv13e4Td2xnw+yPhd53e/d/j91uS3ZZnxW+C3xzv8hpYNflPO8Gt3vcUGVH2dyIr",
    "rNLJyN7Rcw02Ij2a91VrLoZvEnt11ZDf7+ZV0HVnO3+ViHPn3c8328t52tP552QFN5I21pvWF1C",
    "fy6z/r+cfmdfPfS9ZVdF2y2jjSF3fHkK7JteOR0HozD2tZY8l6pQhPLd/vNjA2HNTXKy36xFUoH",
    "A08Vcx709XxbCmDZ5e5TerzpCCmitwDJcx1egtdGklWI2IKz+ZTuZAtWUi70ARxVSarW9PMr26x",
    "4CTbI2oay0BVreU1QVT93clEnf2LD53un9iJw2vdbuXmtcuYyyQT9c5nZ+22GdvtchXcH1rKke3",
    "SFYYPdh3o7twPf3vauw727u892NH7SE/39sonVTzc3V659IHKh/dXPtyBnGjvSvkMWcpX67+gDf",
    "p8/fLsG1srn2/FkdtqL2/m1xX/Fbykiecwr8bjkZJsIyhDWFG4KRwQw7IsycberLEvgWfVonPNv",
    "WOjUbRxryVtmXujEs+RZB1XOVndsDeKxSk1fRWedlTB13yVfq2dccKVxsrxxzeslyOf7f0Uzl/8",
    "yP+RDz2EWj5v/33iSx/65rwP7f3byhc+9N35hUt70cefnVzdB8fVVR8K/fWZL/0fJb5sPXv2Ex+",
    "aXz20eu7Pz6z40MnVPfBXXf3NB6TcIcQhH0ojGWE0iX6E2lAW9qgoA38n0EGkwN4cHBXQtL4fg5",
    "89pO8dgf0YifA+gZ6D/3g42o/mUBxFUArOeRhee+C/OTiHg6sKcMYeeKVhS4ZzFfgV4PgesEJ+O",
    "1A38kOZfVCHx+E9AUezcF0Z/j+EHoNSj6OLgGR8Vb3kQytfvPWn3Fu+sz4UfS/fBm7Asl7/Sucb",
    "e7F+fh6bugoR/NY+QGCw23r23Gc+9MQnIeCy9Txh8L3zF9757p1HEWmDj98d/zs52gdHv373tVV",
    "y1r4Pzn02fumBFfX96m3hu0prYL1uE3AeRkl4zeqtkdTPSMK5IrxUvUV8qBP6xL2gp50mZuJ1xE",
    "NJXQzfG7/0/flvzj/waR7jo9BL357Xkyr5p9eSf8g2hLKKJzPSzEE+JR9MyMLUFJZxKpiGCI8ow",
    "5IansW8puJUALqtgipwGeF5Pdpt9Be2WuyS7aCUwvJ1Hv/my7Uesae795nbj8NLUYRUQgqmhUwq",
    "QL5HWVDnQljhZSGnN4pxOIq5yXJHTfvpscp5IlYh39Ho6P2NRrk1m/c5byt6nskThJHUbEIiI7M",
    "hLldUn+WGyvVvrrP+DfX41ZPh4JM12m1EG+/LlrO7zWKXbOtjSPIJ3Tpwb6G8n9xUYr8JRYYjiV",
    "rsPXST+Em58UrA+D4cfz1+Uot/5u811OMftdgdDQdCtdp9gvkJ8xMKuzGWd1jeobD3AvMT5icU9",
    "n7O8g7LOxR2f8H05JrqyXaL3e3FeuLfPHryR6YnTE8o7L7P9IT1Tyjs/YX5CfMTCnufs7zD8g6F",
    "3X8yP2F+QvOcfAvLOyzvULTzFqYnTE+q221hesL0hMLeDqYnTE8o7D7I9ITpCYW9R5ieMD2hsNv",
    "H9ITpCYW9QaYnTE8o7A4xPWF6QjOfjekJ0xMKu08xPWF6QmEPMz1hekJhN8P0hOkJhb3jTE+Ynl",
    "DY/Z3pJ+lr5Ce7qvhJ0ybXk+sVz2+zeGbxTGF3xfSTb6+Rn8x7vH9Qk59Ew3X7yXWbl2r6R+4a+",
    "Ueri/W+nnhuvEHxvMr6++zzKxT2LrL+AesfUNj9iukJ0xOa+eZMT5ieUNj9N9MTdj+Swt73zE+Y",
    "n1DY+y/LOyzvUNj9H/MT5icUdm9pYnmH5Z3q9m5vYnpyM+qJ29bjuILs+d9d5nYYXoqWy0myqjz",
    "dGRC5zJwiGKtH5HfHZGkay4VDMuYUsmbHxp8bsY4PotSbWyx8ku0ZQUxJM8ojvV29NdeD/P9/59",
    "f9hA==",
    ""
  };

  static char newstr [4957] = "";
  newstr[0] = '\0';
  for (i = 0; i < 68; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c12_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c12_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(485273561U));
  ssSetChecksum1(S,(1296290385U));
  ssSetChecksum2(S,(794466717U));
  ssSetChecksum3(S,(3547554474U));
}

static void mdlRTW_c12_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c12_ECU_baseline_S(SimStruct *S)
{
  SFc12_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc12_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc12_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc12_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c12_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c12_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c12_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c12_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c12_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c12_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c12_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c12_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c12_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c12_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c12_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c12_ECU_baseline_S;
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
    chartInstance->c12_JITStateAnimation,
    chartInstance->c12_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c12_ECU_baseline_S(chartInstance);
}

void c12_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c12_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c12_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c12_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c12_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

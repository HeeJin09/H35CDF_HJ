/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c9_ECU_baseline_S.h"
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
#define c9_IN_CKECK                    (1U)
#define c9_IN_DELAY_SET                (2U)
#define c9_IN_INIT                     (3U)
#define c9_IN_ACTION_1                 (1U)
#define c9_IN_DELAY                    (2U)
#define c9_IN_READY                    (3U)
#define c9_b_IN_INIT                   (2U)
#define c9_b_IN_READY                  (2U)
#define CALL_EVENT                     (-1)
#define c9_IN_NO_ACTIVE_CHILD          ((uint8_T)0U)
#define c9_event_Timer                 (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c9_ECU_baseline_S(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c9_ECU_baseline_S
  (SFc9_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c9_ECU_baseline_S(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c9_ECU_baseline_S(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_setup_runtime_resources_c9_ECU_baseline_S
  (SFc9_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c9_ECU_baseline_S
  (SFc9_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c9_ECU_baseline_S(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c9_ECU_baseline_S(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c9_set_sim_state_side_effects_c9_ECU_baseline_S
  (SFc9_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c9_ECU_baseline_S(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c9_ECU_baseline_S(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c9_update_jit_animation_c9_ECU_baseline_S
  (SFc9_ECU_baseline_SInstanceStruct *chartInstance);
static void c9_do_animation_call_c9_ECU_baseline_S
  (SFc9_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c9_ECU_baseline_S
  (SFc9_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c9_ECU_baseline_S(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c9_st);
static void c9_initialize_debuginfo_c9_ECU_baseline_S
  (SFc9_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc9_ECU_baseline_S(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c9_enter_internal_c9_ECU_baseline_S
  (SFc9_ECU_baseline_SInstanceStruct *chartInstance);
static void c9_HT_TEMP_JACKET_OUT_GRU(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c9_HT_TEMP_JACKET_OUT_1_SF(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c9_HT_TEMP_JACKET_OUT_BOTH_SF(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c9_HT_TEMP_JACKET_OUT_DEV_H1(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c9_HT_TEMP_JACKET_OUT_1_H1(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c9_HT_TEMP_JACKET_OUT_1_H2(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c9_HT_TEMP_JACKET_OUT_1_H3(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c9_HT_TEMP_JACKET_OUT_2_H1(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c9_HT_TEMP_JACKET_OUT_2_H2(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c9_LT_TEMP_CAC_IN(SFc9_ECU_baseline_SInstanceStruct *chartInstance);
static void c9_LT_TEMP_CAC_IN_SF(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c9_LT_TEMP_CAC_OUT(SFc9_ECU_baseline_SInstanceStruct *chartInstance);
static void c9_HT_JACKET_PR_GRU(SFc9_ECU_baseline_SInstanceStruct *chartInstance);
static void c9_HT_JACKET_PR_SF(SFc9_ECU_baseline_SInstanceStruct *chartInstance);
static void c9_HT_JACKET_PR_L1(SFc9_ECU_baseline_SInstanceStruct *chartInstance);
static void c9_LT_CAC_PR_GRU(SFc9_ECU_baseline_SInstanceStruct *chartInstance);
static void c9_LT_CAC_PR_L1(SFc9_ECU_baseline_SInstanceStruct *chartInstance);
static void c9_LT_CAC_PR_2_GRU(SFc9_ECU_baseline_SInstanceStruct *chartInstance);
static void c9_HT_TEMP_JACKET_IN_GRU(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c9_HT_TEMP_JACKET_IN_L1_AL(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c9_HT_TEMP_JACKET_IN_L2_SB(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c9_HT_JACKET_PR_2_GRU(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c9_HT_CW_CTRL_FDB_GRU(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c9_HT_CW_CTRL_FDB_D(SFc9_ECU_baseline_SInstanceStruct *chartInstance);
static void c9_LT_CW_CTRL_FDB_GRU(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c9_LT_CW_CTRL_FDB_D(SFc9_ECU_baseline_SInstanceStruct *chartInstance);
static void c9_broadcast_Timer_c9_ECU_baseline_S
  (SFc9_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *c9_emlrt_marshallOut(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const uint8_T c9_u);
static const mxArray *c9_b_emlrt_marshallOut(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const uint32_T c9_u);
static void c9_emlrt_marshallIn(SFc9_ECU_baseline_SInstanceStruct *chartInstance,
  const mxArray *c9_u);
static real_T c9_b_emlrt_marshallIn(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c9_b_MAX_AI_HT_CTRL_VALVE_POSITION, const
  char_T *c9_identifier);
static real_T c9_c_emlrt_marshallIn(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c9_u, const emlrtMsgIdentifier *c9_parentId);
static boolean_T c9_d_emlrt_marshallIn(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c9_b_MEM_LT_TEMP_CAC_IN_H1, const char_T
  *c9_identifier);
static boolean_T c9_e_emlrt_marshallIn(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c9_u, const emlrtMsgIdentifier *c9_parentId);
static uint8_T c9_f_emlrt_marshallIn(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c9_b_is_active_c9_ECU_baseline_S, const char_T *
  c9_identifier);
static uint8_T c9_g_emlrt_marshallIn(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c9_u, const emlrtMsgIdentifier *c9_parentId);
static uint32_T c9_h_emlrt_marshallIn(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c9_b_is_LT_CAC_PR_2_SF, const char_T
  *c9_identifier);
static uint32_T c9_i_emlrt_marshallIn(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c9_u, const emlrtMsgIdentifier *c9_parentId);
static const mxArray *c9_j_emlrt_marshallIn(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c9_b_setSimStateSideEffectsInfo, const char_T
  *c9_identifier);
static const mxArray *c9_k_emlrt_marshallIn(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c9_u, const emlrtMsgIdentifier *c9_parentId);
static void c9_slStringInitializeDynamicBuffers
  (SFc9_ECU_baseline_SInstanceStruct *chartInstance);
static void c9_init_sf_message_store_memory(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance);
static const mxArray *c9_sf_marshallOut_matrix100_real_T(void *chartInstanceVoid,
  void *c9_inData);
static void c9_l_emlrt_marshallIn(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c9_u, const emlrtMsgIdentifier *c9_parentId,
  real_T c9_y[100]);
static void c9_sf_marshallIn_matrix100_real_T(void *chartInstanceVoid, const
  mxArray *c9_mxArrayInData, const char_T *c9_varName, void *c9_outData);
static const mxArray *c9_sf_marshallOut_matrix600_boolean_T(void
  *chartInstanceVoid, void *c9_inData);
static void c9_m_emlrt_marshallIn(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c9_u, const emlrtMsgIdentifier *c9_parentId,
  boolean_T c9_y[600]);
static void c9_sf_marshallIn_matrix600_boolean_T(void *chartInstanceVoid, const
  mxArray *c9_mxArrayInData, const char_T *c9_varName, void *c9_outData);
static const mxArray *c9_sf_marshallOut_matrix600_real_T(void *chartInstanceVoid,
  void *c9_inData);
static void c9_n_emlrt_marshallIn(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c9_u, const emlrtMsgIdentifier *c9_parentId,
  real_T c9_y[600]);
static void c9_sf_marshallIn_matrix600_real_T(void *chartInstanceVoid, const
  mxArray *c9_mxArrayInData, const char_T *c9_varName, void *c9_outData);
static const mxArray *c9_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c9_inData);
static void c9_o_emlrt_marshallIn(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c9_u, const emlrtMsgIdentifier *c9_parentId,
  real_T c9_y[5000]);
static void c9_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c9_mxArrayInData, const char_T *c9_varName, void *c9_outData);
static void c9_chart_data_browse_helper(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c9_ssIdNumber, const mxArray **c9_mxData, uint8_T
  *c9_isValueTooBig);
static void init_dsm_address_info(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c9_ECU_baseline_S(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c9_doSetSimStateSideEffects = 0U;
  chartInstance->c9_setSimStateSideEffectsInfo = NULL;
  chartInstance->c9_is_active_HT_CW_CTRL_CMD_GRU = 0U;
  chartInstance->c9_is_active_HT_CW_CTRL_CMD_DF = 0U;
  chartInstance->c9_is_HT_CW_CTRL_CMD_DF = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_y_is_active_PRO = 0U;
  chartInstance->c9_y_is_PRO = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_temporalCounter_i25 = 0U;
  chartInstance->c9_temporalCounter_i25 = 0U;
  chartInstance->c9_is_active_HT_CW_CTRL_FDB_GRU = 0U;
  chartInstance->c9_is_active_HT_CW_CTRL_FDB_D = 0U;
  chartInstance->c9_is_HT_CW_CTRL_FDB_D = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_cb_is_active_PRO = 0U;
  chartInstance->c9_eb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_temporalCounter_i30 = 0U;
  chartInstance->c9_temporalCounter_i30 = 0U;
  chartInstance->c9_is_active_HT_CW_CTRL_FDB_SF = 0U;
  chartInstance->c9_is_HT_CW_CTRL_FDB_SF = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_bb_is_active_PRO = 0U;
  chartInstance->c9_db_is_PRO = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_temporalCounter_i29 = 0U;
  chartInstance->c9_temporalCounter_i29 = 0U;
  chartInstance->c9_is_active_HT_JACKET_PR_2_GRU = 0U;
  chartInstance->c9_is_active_HT_JACKET_PR_2_SF = 0U;
  chartInstance->c9_is_HT_JACKET_PR_2_SF = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_x_is_active_PRO = 0U;
  chartInstance->c9_u_is_PRO = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_temporalCounter_i21 = 0U;
  chartInstance->c9_temporalCounter_i21 = 0U;
  chartInstance->c9_is_active_HT_JACKET_PR_GRU = 0U;
  chartInstance->c9_is_active_HT_JACKET_PR_L1 = 0U;
  chartInstance->c9_is_HT_JACKET_PR_L1 = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_p_is_active_PRO = 0U;
  chartInstance->c9_p_is_PRO = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_temporalCounter_i16 = 0U;
  chartInstance->c9_temporalCounter_i16 = 0U;
  chartInstance->c9_is_active_HT_JACKET_PR_L2 = 0U;
  chartInstance->c9_is_HT_JACKET_PR_L2 = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_q_is_active_PRO = 0U;
  chartInstance->c9_q_is_PRO = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_temporalCounter_i17 = 0U;
  chartInstance->c9_temporalCounter_i17 = 0U;
  chartInstance->c9_is_active_HT_JACKET_PR_SF = 0U;
  chartInstance->c9_is_HT_JACKET_PR_SF = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_o_is_active_PRO = 0U;
  chartInstance->c9_o_is_PRO = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_temporalCounter_i15 = 0U;
  chartInstance->c9_temporalCounter_i15 = 0U;
  chartInstance->c9_is_active_HT_TEMP_JACKET_IN_GRU = 0U;
  chartInstance->c9_is_active_HT_TEMP_JACKET_IN_L1_AL = 0U;
  chartInstance->c9_is_HT_TEMP_JACKET_IN_L1_AL = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_v_is_active_PRO = 0U;
  chartInstance->c9_s_is_PRO = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_temporalCounter_i19 = 0U;
  chartInstance->c9_temporalCounter_i19 = 0U;
  chartInstance->c9_is_active_HT_TEMP_JACKET_IN_L2_SB = 0U;
  chartInstance->c9_is_HT_TEMP_JACKET_IN_L2_SB = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_w_is_active_PRO = 0U;
  chartInstance->c9_t_is_PRO = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_temporalCounter_i20 = 0U;
  chartInstance->c9_temporalCounter_i20 = 0U;
  chartInstance->c9_is_active_HT_TEMP_JACKET_IN_SF_AL = 0U;
  chartInstance->c9_is_HT_TEMP_JACKET_IN_SF_AL = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_u_is_active_PRO = 0U;
  chartInstance->c9_r_is_PRO = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_temporalCounter_i18 = 0U;
  chartInstance->c9_temporalCounter_i18 = 0U;
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_GRU = 0U;
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_1_H1 = 0U;
  chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H1 = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_e_is_active_PRO = 0U;
  chartInstance->c9_i_is_PRO = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_temporalCounter_i9 = 0U;
  chartInstance->c9_temporalCounter_i9 = 0U;
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_1_H2 = 0U;
  chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H2 = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_f_is_active_PRO = 0U;
  chartInstance->c9_j_is_PRO = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_temporalCounter_i10 = 0U;
  chartInstance->c9_temporalCounter_i10 = 0U;
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_1_H3 = 0U;
  chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H3 = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_g_is_active_PRO = 0U;
  chartInstance->c9_k_is_PRO = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_temporalCounter_i11 = 0U;
  chartInstance->c9_temporalCounter_i11 = 0U;
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_1_SF = 0U;
  chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_SF = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_is_active_PRO = 0U;
  chartInstance->c9_e_is_PRO = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_temporalCounter_i5 = 0U;
  chartInstance->c9_temporalCounter_i5 = 0U;
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_2_H1 = 0U;
  chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H1 = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_h_is_active_PRO = 0U;
  chartInstance->c9_l_is_PRO = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_temporalCounter_i12 = 0U;
  chartInstance->c9_temporalCounter_i12 = 0U;
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_2_H2 = 0U;
  chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H2 = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_i_is_active_PRO = 0U;
  chartInstance->c9_m_is_PRO = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_temporalCounter_i13 = 0U;
  chartInstance->c9_temporalCounter_i13 = 0U;
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_2_H3 = 0U;
  chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H3 = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_j_is_active_PRO = 0U;
  chartInstance->c9_n_is_PRO = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_temporalCounter_i14 = 0U;
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_2_SF = 0U;
  chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_SF = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_b_is_active_PRO = 0U;
  chartInstance->c9_f_is_PRO = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_temporalCounter_i6 = 0U;
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_BOTH_SF = 0U;
  chartInstance->c9_is_HT_TEMP_JACKET_OUT_BOTH_SF = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_c_is_active_PRO = 0U;
  chartInstance->c9_g_is_PRO = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_temporalCounter_i7 = 0U;
  chartInstance->c9_temporalCounter_i7 = 0U;
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_DEV_H1 = 0U;
  chartInstance->c9_is_HT_TEMP_JACKET_OUT_DEV_H1 = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_d_is_active_PRO = 0U;
  chartInstance->c9_h_is_PRO = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_temporalCounter_i8 = 0U;
  chartInstance->c9_temporalCounter_i8 = 0U;
  chartInstance->c9_is_active_LT_CAC_PR_2_GRU = 0U;
  chartInstance->c9_is_active_LT_CAC_PR_2_SF = 0U;
  chartInstance->c9_is_LT_CAC_PR_2_SF = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_t_is_active_PRO = 0U;
  chartInstance->c9_x_is_PRO = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_temporalCounter_i24 = 0U;
  chartInstance->c9_temporalCounter_i24 = 0U;
  chartInstance->c9_is_active_LT_CAC_PR_GRU = 0U;
  chartInstance->c9_is_active_LT_CAC_PR_L1 = 0U;
  chartInstance->c9_is_LT_CAC_PR_L1 = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_s_is_active_PRO = 0U;
  chartInstance->c9_w_is_PRO = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_temporalCounter_i23 = 0U;
  chartInstance->c9_temporalCounter_i23 = 0U;
  chartInstance->c9_is_active_LT_CAC_PR_SF = 0U;
  chartInstance->c9_is_LT_CAC_PR_SF = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_r_is_active_PRO = 0U;
  chartInstance->c9_v_is_PRO = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_temporalCounter_i22 = 0U;
  chartInstance->c9_temporalCounter_i22 = 0U;
  chartInstance->c9_is_active_LT_CW_CTRL_CMD_GRU = 0U;
  chartInstance->c9_is_active_LT_CW_CTRL_CMD_DF = 0U;
  chartInstance->c9_is_LT_CW_CTRL_CMD_DF = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_ab_is_active_PRO = 0U;
  chartInstance->c9_ab_is_PRO = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_temporalCounter_i26 = 0U;
  chartInstance->c9_temporalCounter_i26 = 0U;
  chartInstance->c9_is_active_LT_CW_CTRL_FDB_GRU = 0U;
  chartInstance->c9_is_active_LT_CW_CTRL_FDB_D = 0U;
  chartInstance->c9_is_LT_CW_CTRL_FDB_D = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_eb_is_active_PRO = 0U;
  chartInstance->c9_cb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_temporalCounter_i28 = 0U;
  chartInstance->c9_temporalCounter_i28 = 0U;
  chartInstance->c9_is_active_LT_CW_CTRL_FDB_SF = 0U;
  chartInstance->c9_is_LT_CW_CTRL_FDB_SF = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_db_is_active_PRO = 0U;
  chartInstance->c9_bb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_temporalCounter_i27 = 0U;
  chartInstance->c9_temporalCounter_i27 = 0U;
  chartInstance->c9_is_active_LT_TEMP_CAC_IN = 0U;
  chartInstance->c9_is_active_AFTER_RATED = 0U;
  chartInstance->c9_is_AFTER_RATED = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_m_is_active_PRO = 0U;
  chartInstance->c9_c_is_PRO = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_temporalCounter_i3 = 0U;
  chartInstance->c9_is_active_LT_TEMP_CAC_IN_H1 = 0U;
  chartInstance->c9_is_LT_TEMP_CAC_IN_H1 = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_l_is_active_PRO = 0U;
  chartInstance->c9_b_is_PRO = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_temporalCounter_i2 = 0U;
  chartInstance->c9_temporalCounter_i2 = 0U;
  chartInstance->c9_is_active_LT_TEMP_CAC_IN_SF = 0U;
  chartInstance->c9_is_LT_TEMP_CAC_IN_SF = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_k_is_active_PRO = 0U;
  chartInstance->c9_is_PRO = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_temporalCounter_i1 = 0U;
  chartInstance->c9_temporalCounter_i1 = 0U;
  chartInstance->c9_is_active_LT_TEMP_CAC_OUT = 0U;
  chartInstance->c9_is_active_LT_TEMP_CAC_OUT_SF = 0U;
  chartInstance->c9_is_LT_TEMP_CAC_OUT_SF = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_n_is_active_PRO = 0U;
  chartInstance->c9_d_is_PRO = c9_IN_NO_ACTIVE_CHILD;
  chartInstance->c9_temporalCounter_i4 = 0U;
  chartInstance->c9_temporalCounter_i4 = 0U;
  chartInstance->c9_is_active_c9_ECU_baseline_S = 0U;
  chartInstance->c9_MEM_LT_TEMP_CAC_IN_H1 = false;
  chartInstance->c9_MIN_AO_HT_CTRL_VALVE_SET = 0.0;
  chartInstance->c9_MAX_AO_HT_CTRL_VALVE_SET = 0.0;
  chartInstance->c9_MAX_AI_HT_CTRL_VALVE_POSITION = 0.0;
  chartInstance->c9_MIN_AI_HT_CTRL_VALVE_POSITION = 0.0;
  chartInstance->c9_MIN_AO_LT_CTRL_VALVE_SET = 0.0;
  chartInstance->c9_MAX_AO_LT_CTRL_VALVE_SET = 0.0;
  chartInstance->c9_MAX_AI_LT_CTRL_VALVE_POSITION = 0.0;
  chartInstance->c9_MIN_AI_LT_CTRL_VALVE_POSITION = 0.0;
  covrtSigUpdateFcn(chartInstance->c9_covrtInstance, 655U, (real_T)
                    chartInstance->c9_MEM_LT_TEMP_CAC_IN_H1);
  covrtSigUpdateFcn(chartInstance->c9_covrtInstance, 658U,
                    chartInstance->c9_MIN_AO_HT_CTRL_VALVE_SET);
  covrtSigUpdateFcn(chartInstance->c9_covrtInstance, 653U,
                    chartInstance->c9_MAX_AO_HT_CTRL_VALVE_SET);
  covrtSigUpdateFcn(chartInstance->c9_covrtInstance, 651U,
                    chartInstance->c9_MAX_AI_HT_CTRL_VALVE_POSITION);
  covrtSigUpdateFcn(chartInstance->c9_covrtInstance, 656U,
                    chartInstance->c9_MIN_AI_HT_CTRL_VALVE_POSITION);
  covrtSigUpdateFcn(chartInstance->c9_covrtInstance, 659U,
                    chartInstance->c9_MIN_AO_LT_CTRL_VALVE_SET);
  covrtSigUpdateFcn(chartInstance->c9_covrtInstance, 654U,
                    chartInstance->c9_MAX_AO_LT_CTRL_VALVE_SET);
  covrtSigUpdateFcn(chartInstance->c9_covrtInstance, 652U,
                    chartInstance->c9_MAX_AI_LT_CTRL_VALVE_POSITION);
  covrtSigUpdateFcn(chartInstance->c9_covrtInstance, 657U,
                    chartInstance->c9_MIN_AI_LT_CTRL_VALVE_POSITION);
  c9_initialize_debuginfo_c9_ECU_baseline_S(chartInstance);
}

static void initialize_params_c9_ECU_baseline_S
  (SFc9_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c9_ECU_baseline_S(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c9_ECU_baseline_S(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c9_ECU_baseline_S
  (SFc9_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c9_df_postfixPredicateTree[14] = { 0, 1, 2, 3, -2, -3, 4,
    -3, 5, -3, 6, -3, -1, -3 };

  static const int32_T c9_ae_postfixPredicateTree[12] = { 0, 1, 2, 3, -2, 4, -2,
    -3, 5, -3, -1, -3 };

  static const int32_T c9_ff_postfixPredicateTree[12] = { 0, 1, 2, -2, -3, 3, -3,
    4, -3, 5, -3, -1 };

  static const int32_T c9_rc_postfixPredicateTree[12] = { 0, 1, 2, -2, -3, 3, 4,
    -3, 5, -3, -1, -3 };

  static const int32_T c9_vb_postfixPredicateTree[12] = { 0, 1, 2, -3, 3, -3, 4,
    -3, 5, -3, -1, -3 };

  static const int32_T c9_ve_postfixPredicateTree[12] = { 0, 1, 2, 3, -2, 4, -2,
    -3, 5, -3, -1, -3 };

  static const int32_T c9_yf_postfixPredicateTree[12] = { 0, 1, 2, 3, -2, 4, -2,
    -3, 5, -3, -1, -3 };

  static const int32_T c9_gf_postfixPredicateTree[11] = { 0, 1, 2, -2, -3, 3, -3,
    4, -3, 5, -3 };

  static const int32_T c9_bg_postfixPredicateTree[10] = { 0, 1, 2, -2, 3, -2, -3,
    4, -3, -1 };

  static const int32_T c9_ce_postfixPredicateTree[10] = { 0, 1, 2, -2, 3, -2, -3,
    4, -3, -1 };

  static const int32_T c9_k_postfixPredicateTree[10] = { 0, 1, 2, 3, -3, -3, 4,
    -3, -1, -3 };

  static const int32_T c9_nd_postfixPredicateTree[10] = { 0, 1, 2, -2, -3, 3, 4,
    -3, -1, -3 };

  static const int32_T c9_xb_postfixPredicateTree[10] = { 0, 1, -3, 2, -3, 3, -3,
    4, -3, -1 };

  static const int32_T c9_xe_postfixPredicateTree[10] = { 0, 1, 2, -2, 3, -2, -3,
    4, -3, -1 };

  static const int32_T c9_cg_postfixPredicateTree[9] = { 0, 1, 2, -2, 3, -2, -3,
    4, -3 };

  static const int32_T c9_de_postfixPredicateTree[9] = { 0, 1, 2, -2, 3, -2, -3,
    4, -3 };

  static const int32_T c9_yb_postfixPredicateTree[9] = { 0, 1, -3, 2, -3, 3, -3,
    4, -3 };

  static const int32_T c9_ye_postfixPredicateTree[9] = { 0, 1, 2, -2, 3, -2, -3,
    4, -3 };

  static const int32_T c9_cb_postfixPredicateTree[8] = { 0, 1, 2, -2, 3, -2, -1,
    -3 };

  static const int32_T c9_ch_postfixPredicateTree[8] = { 0, 1, 2, -2, 3, -2, -1,
    -3 };

  static const int32_T c9_d_postfixPredicateTree[8] = { 0, 1, 2, -2, 3, -2, -1,
    -3 };

  static const int32_T c9_gd_postfixPredicateTree[8] = { 0, 1, 2, -3, 3, -3, -1,
    -3 };

  static const int32_T c9_he_postfixPredicateTree[8] = { 0, 1, 2, -3, 3, -3, -1,
    -3 };

  static const int32_T c9_jh_postfixPredicateTree[8] = { 0, 1, 2, -3, 3, -3, -1,
    -3 };

  static const int32_T c9_kc_postfixPredicateTree[8] = { 0, 1, 2, -3, 3, -3, -1,
    -3 };

  static const int32_T c9_m_postfixPredicateTree[8] = { 0, 1, 2, -3, -3, 3, -3,
    -1 };

  static const int32_T c9_oe_postfixPredicateTree[8] = { 0, 1, 2, -2, 3, -2, -1,
    -3 };

  static const int32_T c9_qh_postfixPredicateTree[8] = { 0, 1, 2, -2, 3, -2, -1,
    -3 };

  static const int32_T c9_rf_postfixPredicateTree[8] = { 0, 1, 2, -2, 3, -2, -1,
    -3 };

  static const int32_T c9_sd_postfixPredicateTree[8] = { 0, 1, 2, -2, 3, -2, -1,
    -3 };

  static const int32_T c9_u_postfixPredicateTree[8] = { 0, 1, 2, -2, 3, -2, -1,
    -3 };

  static const int32_T c9_xh_postfixPredicateTree[8] = { 0, 1, 2, -3, 3, -3, -1,
    -3 };

  static const int32_T c9_n_postfixPredicateTree[7] = { 0, 1, 2, -3, -3, 3, -3 };

  static const int32_T c9_ai_postfixPredicateTree[6] = { 0, 1, -3, 2, -3, -1 };

  static const int32_T c9_dc_postfixPredicateTree[6] = { 0, 1, 2, -3, -1, -3 };

  static const int32_T c9_eb_postfixPredicateTree[6] = { 0, 1, -2, 2, -2, -1 };

  static const int32_T c9_eh_postfixPredicateTree[6] = { 0, 1, -2, 2, -2, -1 };

  static const int32_T c9_f_postfixPredicateTree[6] = { 0, 1, -2, 2, -2, -1 };

  static const int32_T c9_gg_postfixPredicateTree[6] = { 0, 1, 2, -2, -1, -3 };

  static const int32_T c9_id_postfixPredicateTree[6] = { 0, 1, -3, 2, -3, -1 };

  static const int32_T c9_je_postfixPredicateTree[6] = { 0, 1, -3, 2, -3, -1 };

  static const int32_T c9_kf_postfixPredicateTree[6] = { 0, 1, 2, -2, -1, -3 };

  static const int32_T c9_lh_postfixPredicateTree[6] = { 0, 1, -3, 2, -3, -1 };

  static const int32_T c9_mc_postfixPredicateTree[6] = { 0, 1, -3, 2, -3, -1 };

  static const int32_T c9_ob_postfixPredicateTree[6] = { 0, 1, 2, -3, -1, -3 };

  static const int32_T c9_qe_postfixPredicateTree[6] = { 0, 1, -2, 2, -2, -1 };

  static const int32_T c9_sh_postfixPredicateTree[6] = { 0, 1, -2, 2, -2, -1 };

  static const int32_T c9_tc_postfixPredicateTree[6] = { 0, 1, -3, 2, -3, -1 };

  static const int32_T c9_tf_postfixPredicateTree[6] = { 0, 1, -2, 2, -2, -1 };

  static const int32_T c9_ud_postfixPredicateTree[6] = { 0, 1, -2, 2, -2, -1 };

  static const int32_T c9_w_postfixPredicateTree[6] = { 0, 1, -2, 2, -2, -1 };

  static const int32_T c9_yc_postfixPredicateTree[6] = { 0, 1, 2, -3, -1, -3 };

  static const int32_T c9_bi_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c9_fb_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c9_fh_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c9_g_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c9_gb_relationalopEps[5] = { 0, 0, 0, 0, -1 };

  static const int32_T c9_gb_relationalopType[5] = { 0, 0, 0, 0, 5 };

  static const int32_T c9_gb_relopTxtEndIdx[5] = { 50, 102, 153, 177, 313 };

  static const int32_T c9_gb_relopTxtStartIdx[5] = { 2, 57, 108, 159, 203 };

  static const int32_T c9_jd_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c9_ke_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c9_mh_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c9_nc_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c9_re_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c9_th_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c9_uc_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c9_uf_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c9_vd_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c9_x_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c9_ae_relationalopEps[4] = { 0, -1, -1, 0 };

  static const int32_T c9_ae_relationalopType[4] = { 0, 5, 3, 0 };

  static const int32_T c9_ae_relopTxtEndIdx[4] = { 36, 83, 129, 161 };

  static const int32_T c9_ae_relopTxtStartIdx[4] = { 1, 44, 89, 136 };

  static const int32_T c9_af_relationalopEps[4] = { 0, -1, -1, 0 };

  static const int32_T c9_af_relationalopType[4] = { 0, 5, 3, 0 };

  static const int32_T c9_af_relopTxtEndIdx[4] = { 44, 117, 189, 234 };

  static const int32_T c9_af_relopTxtStartIdx[4] = { 1, 52, 123, 196 };

  static const int32_T c9_bd_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c9_c_relationalopEps[4] = { 0, -1, -1, 0 };

  static const int32_T c9_c_relationalopType[4] = { 0, 5, 3, 0 };

  static const int32_T c9_c_relopTxtEndIdx[4] = { 40, 97, 153, 190 };

  static const int32_T c9_c_relopTxtStartIdx[4] = { 1, 48, 103, 160 };

  static const int32_T c9_fc_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c9_fd_relationalopEps[4] = { 0, -1, -1, 0 };

  static const int32_T c9_fd_relationalopType[4] = { 0, 5, 3, 0 };

  static const int32_T c9_fd_relopTxtEndIdx[4] = { 44, 107, 170, 210 };

  static const int32_T c9_fd_relopTxtStartIdx[4] = { 1, 52, 114, 177 };

  static const int32_T c9_ff_relationalopEps[4] = { 0, 0, 0, -1 };

  static const int32_T c9_ff_relationalopType[4] = { 0, 0, 0, 5 };

  static const int32_T c9_ff_relopTxtEndIdx[4] = { 39, 85, 134, 234 };

  static const int32_T c9_ff_relopTxtStartIdx[4] = { 1, 46, 91, 140 };

  static const int32_T c9_h_relationalopEps[4] = { 0, 0, 0, -1 };

  static const int32_T c9_h_relationalopType[4] = { 0, 0, 0, 5 };

  static const int32_T c9_h_relopTxtEndIdx[4] = { 40, 84, 116, 192 };

  static const int32_T c9_h_relopTxtStartIdx[4] = { 1, 47, 90, 138 };

  static const int32_T c9_hb_relationalopEps[4] = { 0, 0, 0, -1 };

  static const int32_T c9_hb_relationalopType[4] = { 0, 0, 0, 5 };

  static const int32_T c9_hb_relopTxtEndIdx[4] = { 49, 100, 124, 260 };

  static const int32_T c9_hb_relopTxtStartIdx[4] = { 4, 55, 106, 150 };

  static const int32_T c9_ib_relationalopEps[4] = { 0, 0, 0, -1 };

  static const int32_T c9_ib_relationalopType[4] = { 0, 0, 0, 5 };

  static const int32_T c9_ib_relopTxtEndIdx[4] = { 48, 99, 123, 259 };

  static const int32_T c9_ib_relopTxtStartIdx[4] = { 3, 54, 105, 149 };

  static const int32_T c9_ig_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c9_jb_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c9_kf_relationalopEps[4] = { 0, -1, -1, 0 };

  static const int32_T c9_kf_relationalopType[4] = { 0, 5, 3, 0 };

  static const int32_T c9_kf_relopTxtEndIdx[4] = { 44, 117, 189, 234 };

  static const int32_T c9_kf_relopTxtStartIdx[4] = { 1, 52, 123, 196 };

  static const int32_T c9_m_relationalopEps[4] = { 0, -1, -1, 0 };

  static const int32_T c9_m_relationalopType[4] = { 0, 5, 3, 0 };

  static const int32_T c9_m_relopTxtEndIdx[4] = { 40, 99, 157, 195 };

  static const int32_T c9_m_relopTxtStartIdx[4] = { 1, 48, 105, 164 };

  static const int32_T c9_mf_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c9_ng_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c9_pc_relationalopEps[4] = { 0, -1, -1, 0 };

  static const int32_T c9_pc_relationalopType[4] = { 0, 5, 3, 0 };

  static const int32_T c9_pc_relopTxtEndIdx[4] = { 39, 92, 144, 178 };

  static const int32_T c9_pc_relopTxtStartIdx[4] = { 1, 47, 98, 150 };

  static const int32_T c9_pd_relationalopEps[4] = { 0, 0, -1, -1 };

  static const int32_T c9_pd_relationalopType[4] = { 0, 0, 0, 3 };

  static const int32_T c9_pd_relopTxtEndIdx[4] = { 43, 92, 195, 261 };

  static const int32_T c9_pd_relopTxtStartIdx[4] = { 1, 50, 167, 201 };

  static const int32_T c9_pf_relationalopEps[4] = { 0, 0, 0, -1 };

  static const int32_T c9_pf_relationalopType[4] = { 0, 0, 0, 5 };

  static const int32_T c9_pf_relopTxtEndIdx[4] = { 39, 85, 134, 234 };

  static const int32_T c9_pf_relopTxtStartIdx[4] = { 1, 46, 91, 140 };

  static const int32_T c9_qb_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c9_r_relationalopEps[4] = { 0, -1, -1, 0 };

  static const int32_T c9_r_relationalopType[4] = { 0, 5, 3, 0 };

  static const int32_T c9_r_relopTxtEndIdx[4] = { 47, 116, 184, 227 };

  static const int32_T c9_r_relopTxtStartIdx[4] = { 1, 55, 122, 191 };

  static const int32_T c9_ug_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c9_vb_relationalopEps[4] = { 0, 0, 0, -1 };

  static const int32_T c9_vb_relationalopType[4] = { 0, 0, 0, 5 };

  static const int32_T c9_vb_relopTxtEndIdx[4] = { 46, 142, 180, 256 };

  static const int32_T c9_vb_relopTxtStartIdx[4] = { 1, 97, 148, 186 };

  static const int32_T c9_ad_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_ad_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c9_ad_relationalopType[3] = { 0, 0, 3 };

  static const int32_T c9_ad_relopTxtEndIdx[3] = { 38, 83, 156 };

  static const int32_T c9_ad_relopTxtStartIdx[3] = { 1, 46, 109 };

  static const int32_T c9_af_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_ag_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_bb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_bb_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c9_bb_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c9_bb_relopTxtEndIdx[3] = { 51, 103, 154 };

  static const int32_T c9_bb_relopTxtStartIdx[3] = { 2, 58, 109 };

  static const int32_T c9_bc_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c9_bc_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c9_bc_relopTxtEndIdx[3] = { 48, 100, 184 };

  static const int32_T c9_bc_relopTxtStartIdx[3] = { 2, 55, 106 };

  static const int32_T c9_be_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_be_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c9_be_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c9_be_relopTxtEndIdx[3] = { 44, 90, 122 };

  static const int32_T c9_be_relopTxtStartIdx[3] = { 5, 50, 97 };

  static const int32_T c9_bf_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c9_bf_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c9_bf_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c9_bf_relopTxtEndIdx[3] = { 70, 142, 187 };

  static const int32_T c9_bf_relopTxtStartIdx[3] = { 5, 76, 149 };

  static const int32_T c9_bh_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_c_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_cc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_cd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_ce_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c9_ce_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c9_ce_relopTxtEndIdx[3] = { 43, 89, 121 };

  static const int32_T c9_ce_relopTxtStartIdx[3] = { 4, 49, 96 };

  static const int32_T c9_cf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_cf_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c9_cf_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c9_cf_relopTxtEndIdx[3] = { 69, 141, 186 };

  static const int32_T c9_cf_relopTxtStartIdx[3] = { 4, 75, 148 };

  static const int32_T c9_d_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c9_d_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c9_d_relopTxtEndIdx[3] = { 54, 110, 147 };

  static const int32_T c9_d_relopTxtStartIdx[3] = { 5, 60, 117 };

  static const int32_T c9_db_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_dh_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_e_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_e_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c9_e_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c9_e_relopTxtEndIdx[3] = { 53, 109, 146 };

  static const int32_T c9_e_relopTxtStartIdx[3] = { 4, 59, 116 };

  static const int32_T c9_ec_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_ee_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_ef_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_fd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_fe_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c9_fe_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c9_fe_relationalopType[3] = { 0, 0, 3 };

  static const int32_T c9_fe_relopTxtEndIdx[3] = { 37, 78, 188 };

  static const int32_T c9_fe_relopTxtStartIdx[3] = { 2, 44, 147 };

  static const int32_T c9_fg_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_gc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_gc_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c9_gc_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c9_gc_relopTxtEndIdx[3] = { 46, 99, 203 };

  static const int32_T c9_gc_relopTxtStartIdx[3] = { 1, 54, 125 };

  static const int32_T c9_gd_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c9_gd_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c9_gd_relopTxtEndIdx[3] = { 60, 123, 163 };

  static const int32_T c9_gd_relopTxtStartIdx[3] = { 5, 67, 130 };

  static const int32_T c9_ge_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_gf_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c9_gf_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c9_gf_relopTxtEndIdx[3] = { 43, 92, 192 };

  static const int32_T c9_gf_relopTxtStartIdx[3] = { 4, 49, 98 };

  static const int32_T c9_gh_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_hd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_hd_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c9_hd_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c9_hd_relopTxtEndIdx[3] = { 59, 122, 162 };

  static const int32_T c9_hd_relopTxtStartIdx[3] = { 4, 66, 129 };

  static const int32_T c9_hf_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c9_hf_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c9_hf_relopTxtEndIdx[3] = { 42, 91, 191 };

  static const int32_T c9_hf_relopTxtStartIdx[3] = { 3, 48, 97 };

  static const int32_T c9_hg_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_hh_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c9_i_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c9_i_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c9_i_relopTxtEndIdx[3] = { 41, 73, 149 };

  static const int32_T c9_i_relopTxtStartIdx[3] = { 4, 47, 95 };

  static const int32_T c9_ib_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_ie_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_ih_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_j_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_j_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c9_j_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c9_j_relopTxtEndIdx[3] = { 40, 72, 148 };

  static const int32_T c9_j_relopTxtStartIdx[3] = { 3, 46, 94 };

  static const int32_T c9_jc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_jf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_jg_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c9_kd_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c9_kd_relationalopType[3] = { 0, 0, 3 };

  static const int32_T c9_kd_relopTxtEndIdx[3] = { 43, 92, 222 };

  static const int32_T c9_kd_relopTxtStartIdx[3] = { 1, 50, 162 };

  static const int32_T c9_ke_relationalopEps[3] = { 0, -1, -1 };

  static const int32_T c9_ke_relationalopType[3] = { 0, 5, 3 };

  static const int32_T c9_ke_relopTxtEndIdx[3] = { 38, 88, 138 };

  static const int32_T c9_ke_relopTxtStartIdx[3] = { 1, 45, 94 };

  static const int32_T c9_kh_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_l_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_lb_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c9_lb_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c9_lb_relopTxtEndIdx[3] = { 48, 100, 176 };

  static const int32_T c9_lb_relopTxtStartIdx[3] = { 2, 55, 106 };

  static const int32_T c9_lc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_lc_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c9_lc_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c9_lc_relopTxtEndIdx[3] = { 46, 142, 180 };

  static const int32_T c9_lc_relopTxtStartIdx[3] = { 1, 97, 148 };

  static const int32_T c9_lf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_lf_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c9_lf_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c9_lf_relopTxtEndIdx[3] = { 70, 142, 187 };

  static const int32_T c9_lf_relopTxtStartIdx[3] = { 5, 76, 149 };

  static const int32_T c9_md_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_mf_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c9_mf_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c9_mf_relopTxtEndIdx[3] = { 69, 141, 186 };

  static const int32_T c9_mf_relopTxtStartIdx[3] = { 4, 75, 148 };

  static const int32_T c9_mg_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_n_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c9_n_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c9_n_relopTxtEndIdx[3] = { 56, 114, 152 };

  static const int32_T c9_n_relopTxtStartIdx[3] = { 5, 62, 121 };

  static const int32_T c9_nb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_ne_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_nf_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c9_o_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c9_o_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c9_o_relopTxtEndIdx[3] = { 55, 113, 151 };

  static const int32_T c9_o_relopTxtStartIdx[3] = { 4, 61, 120 };

  static const int32_T c9_od_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_og_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_pb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_pe_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_ph_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_q_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_qb_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c9_qb_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c9_qb_relopTxtEndIdx[3] = { 46, 99, 195 };

  static const int32_T c9_qb_relopTxtStartIdx[3] = { 1, 54, 125 };

  static const int32_T c9_qc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_qc_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c9_qc_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c9_qc_relopTxtEndIdx[3] = { 50, 102, 136 };

  static const int32_T c9_qc_relopTxtStartIdx[3] = { 5, 56, 108 };

  static const int32_T c9_qd_relationalopEps[3] = { 0, -1, -1 };

  static const int32_T c9_qd_relationalopType[3] = { 0, 0, 3 };

  static const int32_T c9_qd_relopTxtEndIdx[3] = { 46, 149, 215 };

  static const int32_T c9_qd_relopTxtStartIdx[3] = { 4, 121, 155 };

  static const int32_T c9_qf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_qf_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c9_qf_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c9_qf_relopTxtEndIdx[3] = { 43, 92, 192 };

  static const int32_T c9_qf_relopTxtStartIdx[3] = { 4, 49, 98 };

  static const int32_T c9_rb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_rc_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c9_rc_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c9_rc_relopTxtEndIdx[3] = { 49, 101, 135 };

  static const int32_T c9_rc_relopTxtStartIdx[3] = { 4, 55, 107 };

  static const int32_T c9_rd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_rd_relationalopEps[3] = { 0, -1, -1 };

  static const int32_T c9_rd_relationalopType[3] = { 0, 0, 3 };

  static const int32_T c9_rd_relopTxtEndIdx[3] = { 45, 148, 214 };

  static const int32_T c9_rd_relopTxtStartIdx[3] = { 3, 120, 154 };

  static const int32_T c9_rf_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c9_rf_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c9_rf_relopTxtEndIdx[3] = { 42, 91, 191 };

  static const int32_T c9_rf_relopTxtStartIdx[3] = { 3, 48, 97 };

  static const int32_T c9_rh_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_s_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c9_s_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c9_s_relopTxtEndIdx[3] = { 66, 134, 177 };

  static const int32_T c9_s_relopTxtStartIdx[3] = { 5, 72, 141 };

  static const int32_T c9_sc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_se_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_sf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_t_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_t_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c9_t_relationalopType[3] = { 5, 3, 0 };

  static const int32_T c9_t_relopTxtEndIdx[3] = { 65, 133, 176 };

  static const int32_T c9_t_relopTxtStartIdx[3] = { 4, 71, 140 };

  static const int32_T c9_td_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_te_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c9_tg_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_ub_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_uc_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c9_uc_relationalopType[3] = { 0, 0, 3 };

  static const int32_T c9_uc_relopTxtEndIdx[3] = { 40, 84, 200 };

  static const int32_T c9_uc_relopTxtStartIdx[3] = { 2, 47, 153 };

  static const int32_T c9_ud_relationalopEps[3] = { 0, -1, -1 };

  static const int32_T c9_ud_relationalopType[3] = { 0, 5, 3 };

  static const int32_T c9_ud_relopTxtEndIdx[3] = { 41, 97, 153 };

  static const int32_T c9_ud_relopTxtStartIdx[3] = { 1, 48, 103 };

  static const int32_T c9_ue_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_uh_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_v_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_vf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_vg_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_vh_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c9_wb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_wb_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c9_wb_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c9_wb_relopTxtEndIdx[3] = { 49, 87, 159 };

  static const int32_T c9_wb_relopTxtStartIdx[3] = { 4, 55, 93 };

  static const int32_T c9_wd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_we_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_wf_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c9_wh_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_xb_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c9_xb_relationalopType[3] = { 0, 0, 5 };

  static const int32_T c9_xb_relopTxtEndIdx[3] = { 48, 86, 158 };

  static const int32_T c9_xb_relopTxtStartIdx[3] = { 3, 54, 92 };

  static const int32_T c9_xc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_xd_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c9_xf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_yd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_yh_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c9_bd_relationalopEps[2] = { 0, -1 };

  static const int32_T c9_bd_relationalopType[2] = { 0, 3 };

  static const int32_T c9_bd_relopTxtEndIdx[2] = { 42, 115 };

  static const int32_T c9_bd_relopTxtStartIdx[2] = { 5, 68 };

  static const int32_T c9_cb_relationalopEps[2] = { 0, 0 };

  static const int32_T c9_cb_relationalopType[2] = { 0, 0 };

  static const int32_T c9_cb_relopTxtEndIdx[2] = { 49, 100 };

  static const int32_T c9_cb_relopTxtStartIdx[2] = { 4, 55 };

  static const int32_T c9_cc_relationalopEps[2] = { 0, -1 };

  static const int32_T c9_cc_relationalopType[2] = { 0, 5 };

  static const int32_T c9_cc_relopTxtEndIdx[2] = { 49, 129 };

  static const int32_T c9_cc_relopTxtStartIdx[2] = { 4, 55 };

  static const int32_T c9_cd_relationalopEps[2] = { 0, -1 };

  static const int32_T c9_cd_relationalopType[2] = { 0, 3 };

  static const int32_T c9_cd_relopTxtEndIdx[2] = { 40, 113 };

  static const int32_T c9_cd_relopTxtStartIdx[2] = { 3, 66 };

  static const int32_T c9_db_relationalopEps[2] = { 0, 0 };

  static const int32_T c9_db_relationalopType[2] = { 0, 0 };

  static const int32_T c9_db_relopTxtEndIdx[2] = { 48, 99 };

  static const int32_T c9_db_relopTxtStartIdx[2] = { 3, 54 };

  static const int32_T c9_dc_relationalopEps[2] = { 0, -1 };

  static const int32_T c9_dc_relationalopType[2] = { 0, 5 };

  static const int32_T c9_dc_relopTxtEndIdx[2] = { 48, 128 };

  static const int32_T c9_dc_relopTxtStartIdx[2] = { 3, 54 };

  static const int32_T c9_de_relationalopEps[2] = { 0, 0 };

  static const int32_T c9_de_relationalopType[2] = { 0, 0 };

  static const int32_T c9_de_relopTxtEndIdx[2] = { 30, 72 };

  static const int32_T c9_de_relopTxtStartIdx[2] = { 2, 36 };

  static const int32_T c9_df_relationalopEps[2] = { 0, 0 };

  static const int32_T c9_df_relationalopType[2] = { 0, 0 };

  static const int32_T c9_df_relopTxtEndIdx[2] = { 33, 73 };

  static const int32_T c9_df_relopTxtStartIdx[2] = { 1, 38 };

  static const int32_T c9_ee_relationalopEps[2] = { 0, 0 };

  static const int32_T c9_ee_relationalopType[2] = { 0, 0 };

  static const int32_T c9_ee_relopTxtEndIdx[2] = { 30, 72 };

  static const int32_T c9_ee_relopTxtStartIdx[2] = { 2, 36 };

  static const int32_T c9_ef_relationalopEps[2] = { 0, 0 };

  static const int32_T c9_ef_relationalopType[2] = { 0, 0 };

  static const int32_T c9_ef_relopTxtEndIdx[2] = { 33, 74 };

  static const int32_T c9_ef_relopTxtStartIdx[2] = { 1, 38 };

  static const int32_T c9_ge_relationalopEps[2] = { 0, -1 };

  static const int32_T c9_ge_relationalopType[2] = { 0, 3 };

  static const int32_T c9_ge_relopTxtEndIdx[2] = { 38, 148 };

  static const int32_T c9_ge_relopTxtStartIdx[2] = { 4, 107 };

  static const int32_T c9_hc_relationalopEps[2] = { 0, -1 };

  static const int32_T c9_hc_relationalopType[2] = { 0, 5 };

  static const int32_T c9_hc_relopTxtEndIdx[2] = { 49, 149 };

  static const int32_T c9_hc_relopTxtStartIdx[2] = { 4, 75 };

  static const int32_T c9_he_relationalopEps[2] = { 0, -1 };

  static const int32_T c9_he_relationalopType[2] = { 0, 3 };

  static const int32_T c9_he_relopTxtEndIdx[2] = { 37, 147 };

  static const int32_T c9_he_relopTxtStartIdx[2] = { 3, 106 };

  static const int32_T c9_ic_relationalopEps[2] = { 0, -1 };

  static const int32_T c9_ic_relationalopType[2] = { 0, 5 };

  static const int32_T c9_ic_relopTxtEndIdx[2] = { 48, 148 };

  static const int32_T c9_ic_relopTxtStartIdx[2] = { 3, 74 };

  static const int32_T c9_id_relationalopEps[2] = { 0, 0 };

  static const int32_T c9_id_relationalopType[2] = { 0, 0 };

  static const int32_T c9_id_relopTxtEndIdx[2] = { 38, 81 };

  static const int32_T c9_id_relopTxtStartIdx[2] = { 2, 44 };

  static const int32_T c9_jd_relationalopEps[2] = { 0, 0 };

  static const int32_T c9_jd_relationalopType[2] = { 0, 0 };

  static const int32_T c9_jd_relopTxtEndIdx[2] = { 38, 81 };

  static const int32_T c9_jd_relopTxtStartIdx[2] = { 2, 44 };

  static const int32_T c9_ld_relationalopEps[2] = { 0, -1 };

  static const int32_T c9_ld_relationalopType[2] = { 0, 3 };

  static const int32_T c9_ld_relopTxtEndIdx[2] = { 46, 176 };

  static const int32_T c9_ld_relopTxtStartIdx[2] = { 4, 116 };

  static const int32_T c9_le_relationalopEps[2] = { -1, -1 };

  static const int32_T c9_le_relationalopType[2] = { 5, 3 };

  static const int32_T c9_le_relopTxtEndIdx[2] = { 47, 97 };

  static const int32_T c9_le_relopTxtStartIdx[2] = { 4, 53 };

  static const int32_T c9_mb_relationalopEps[2] = { 0, -1 };

  static const int32_T c9_mb_relationalopType[2] = { 0, 5 };

  static const int32_T c9_mb_relopTxtEndIdx[2] = { 49, 121 };

  static const int32_T c9_mb_relopTxtStartIdx[2] = { 4, 55 };

  static const int32_T c9_mc_relationalopEps[2] = { 0, 0 };

  static const int32_T c9_mc_relationalopType[2] = { 0, 0 };

  static const int32_T c9_mc_relopTxtEndIdx[2] = { 48, 86 };

  static const int32_T c9_mc_relopTxtStartIdx[2] = { 3, 54 };

  static const int32_T c9_md_relationalopEps[2] = { 0, -1 };

  static const int32_T c9_md_relationalopType[2] = { 0, 3 };

  static const int32_T c9_md_relopTxtEndIdx[2] = { 45, 175 };

  static const int32_T c9_md_relopTxtStartIdx[2] = { 3, 115 };

  static const int32_T c9_me_relationalopEps[2] = { -1, -1 };

  static const int32_T c9_me_relationalopType[2] = { 5, 3 };

  static const int32_T c9_me_relopTxtEndIdx[2] = { 46, 96 };

  static const int32_T c9_me_relopTxtStartIdx[2] = { 3, 52 };

  static const int32_T c9_nb_relationalopEps[2] = { 0, -1 };

  static const int32_T c9_nb_relationalopType[2] = { 0, 5 };

  static const int32_T c9_nb_relopTxtEndIdx[2] = { 48, 120 };

  static const int32_T c9_nb_relopTxtStartIdx[2] = { 3, 54 };

  static const int32_T c9_nd_relationalopEps[2] = { 0, 0 };

  static const int32_T c9_nd_relationalopType[2] = { 0, 0 };

  static const int32_T c9_nd_relopTxtEndIdx[2] = { 38, 81 };

  static const int32_T c9_nd_relopTxtStartIdx[2] = { 2, 44 };

  static const int32_T c9_nf_relationalopEps[2] = { 0, 0 };

  static const int32_T c9_nf_relationalopType[2] = { 0, 0 };

  static const int32_T c9_nf_relopTxtEndIdx[2] = { 33, 72 };

  static const int32_T c9_nf_relopTxtStartIdx[2] = { 1, 37 };

  static const int32_T c9_od_relationalopEps[2] = { 0, 0 };

  static const int32_T c9_od_relationalopType[2] = { 0, 0 };

  static const int32_T c9_od_relopTxtEndIdx[2] = { 38, 81 };

  static const int32_T c9_od_relopTxtStartIdx[2] = { 2, 44 };

  static const int32_T c9_of_relationalopEps[2] = { 0, 0 };

  static const int32_T c9_of_relationalopType[2] = { 0, 0 };

  static const int32_T c9_of_relopTxtEndIdx[2] = { 33, 73 };

  static const int32_T c9_of_relopTxtStartIdx[2] = { 1, 37 };

  static const int32_T c9_p_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c9_pe_relationalopEps[2] = { 0, 0 };

  static const int32_T c9_pe_relationalopType[2] = { 0, 0 };

  static const int32_T c9_pe_relopTxtEndIdx[2] = { 40, 76 };

  static const int32_T c9_pe_relopTxtStartIdx[2] = { 1, 46 };

  static const int32_T c9_pg_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c9_rb_relationalopEps[2] = { 0, -1 };

  static const int32_T c9_rb_relationalopType[2] = { 0, 5 };

  static const int32_T c9_rb_relopTxtEndIdx[2] = { 49, 141 };

  static const int32_T c9_rb_relopTxtStartIdx[2] = { 4, 75 };

  static const int32_T c9_sb_relationalopEps[2] = { 0, -1 };

  static const int32_T c9_sb_relationalopType[2] = { 0, 5 };

  static const int32_T c9_sb_relopTxtEndIdx[2] = { 48, 140 };

  static const int32_T c9_sb_relopTxtStartIdx[2] = { 3, 74 };

  static const int32_T c9_sc_relationalopEps[2] = { 0, 0 };

  static const int32_T c9_sc_relationalopType[2] = { 0, 0 };

  static const int32_T c9_sc_relopTxtEndIdx[2] = { 33, 75 };

  static const int32_T c9_sc_relopTxtStartIdx[2] = { 2, 39 };

  static const int32_T c9_tc_relationalopEps[2] = { 0, 0 };

  static const int32_T c9_tc_relationalopType[2] = { 0, 0 };

  static const int32_T c9_tc_relopTxtEndIdx[2] = { 33, 75 };

  static const int32_T c9_tc_relopTxtStartIdx[2] = { 2, 39 };

  static const int32_T c9_ue_relationalopEps[2] = { 0, 0 };

  static const int32_T c9_ue_relationalopType[2] = { 0, 0 };

  static const int32_T c9_ue_relopTxtEndIdx[2] = { 40, 76 };

  static const int32_T c9_ue_relopTxtStartIdx[2] = { 1, 46 };

  static const int32_T c9_vc_relationalopEps[2] = { 0, -1 };

  static const int32_T c9_vc_relationalopType[2] = { 0, 3 };

  static const int32_T c9_vc_relopTxtEndIdx[2] = { 41, 157 };

  static const int32_T c9_vc_relopTxtStartIdx[2] = { 4, 110 };

  static const int32_T c9_vd_relationalopEps[2] = { -1, -1 };

  static const int32_T c9_vd_relationalopType[2] = { 5, 3 };

  static const int32_T c9_vd_relopTxtEndIdx[2] = { 53, 109 };

  static const int32_T c9_vd_relopTxtStartIdx[2] = { 4, 59 };

  static const int32_T c9_w_relationalopEps[2] = { 0, 0 };

  static const int32_T c9_w_relationalopType[2] = { 0, 0 };

  static const int32_T c9_w_relopTxtEndIdx[2] = { 47, 85 };

  static const int32_T c9_w_relopTxtStartIdx[2] = { 1, 53 };

  static const int32_T c9_wc_relationalopEps[2] = { 0, -1 };

  static const int32_T c9_wc_relationalopType[2] = { 0, 3 };

  static const int32_T c9_wc_relopTxtEndIdx[2] = { 40, 156 };

  static const int32_T c9_wc_relopTxtStartIdx[2] = { 3, 109 };

  static const int32_T c9_wd_relationalopEps[2] = { -1, -1 };

  static const int32_T c9_wd_relationalopType[2] = { 5, 3 };

  static const int32_T c9_wd_relopTxtEndIdx[2] = { 51, 107 };

  static const int32_T c9_wd_relopTxtStartIdx[2] = { 2, 57 };

  static const int32_T c9_wg_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c9_xc_relationalopEps[2] = { 0, 0 };

  static const int32_T c9_xc_relationalopType[2] = { 0, 0 };

  static const int32_T c9_xc_relopTxtEndIdx[2] = { 33, 75 };

  static const int32_T c9_xc_relopTxtStartIdx[2] = { 2, 39 };

  static const int32_T c9_yc_relationalopEps[2] = { 0, 0 };

  static const int32_T c9_yc_relationalopType[2] = { 0, 0 };

  static const int32_T c9_yc_relopTxtEndIdx[2] = { 33, 75 };

  static const int32_T c9_yc_relopTxtStartIdx[2] = { 2, 39 };

  static const int32_T c9_ab_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_ab_relationalopEps[1] = { 0 };

  static const int32_T c9_ab_relationalopType[1] = { 0 };

  static const int32_T c9_ab_relopTxtEndIdx[1] = { 43 };

  static const int32_T c9_ab_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_ac_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_ac_relationalopEps[1] = { 0 };

  static const int32_T c9_ac_relationalopType[1] = { 0 };

  static const int32_T c9_ac_relopTxtEndIdx[1] = { 40 };

  static const int32_T c9_ac_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_ah_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_b_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_b_relationalopEps[1] = { 0 };

  static const int32_T c9_b_relationalopType[1] = { 0 };

  static const int32_T c9_b_relopTxtEndIdx[1] = { 34 };

  static const int32_T c9_b_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_bc_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_dd_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_dd_relationalopEps[1] = { 0 };

  static const int32_T c9_dd_relationalopType[1] = { 0 };

  static const int32_T c9_dd_relopTxtEndIdx[1] = { 37 };

  static const int32_T c9_dd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_dg_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_eb_relationalopEps[1] = { 0 };

  static const int32_T c9_eb_relationalopType[1] = { 0 };

  static const int32_T c9_eb_relopTxtEndIdx[1] = { 39 };

  static const int32_T c9_eb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_ec_relationalopEps[1] = { 0 };

  static const int32_T c9_ec_relationalopType[1] = { 0 };

  static const int32_T c9_ec_relopTxtEndIdx[1] = { 40 };

  static const int32_T c9_ec_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_ed_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_ed_relationalopEps[1] = { 0 };

  static const int32_T c9_ed_relationalopType[1] = { 0 };

  static const int32_T c9_ed_relopTxtEndIdx[1] = { 37 };

  static const int32_T c9_ed_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_eg_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_f_relationalopEps[1] = { 0 };

  static const int32_T c9_f_relationalopType[1] = { 0 };

  static const int32_T c9_f_relopTxtEndIdx[1] = { 34 };

  static const int32_T c9_f_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_fb_relationalopEps[1] = { 0 };

  static const int32_T c9_fb_relationalopType[1] = { 0 };

  static const int32_T c9_fb_relopTxtEndIdx[1] = { 39 };

  static const int32_T c9_fb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_fc_relationalopEps[1] = { 0 };

  static const int32_T c9_fc_relationalopType[1] = { 0 };

  static const int32_T c9_fc_relopTxtEndIdx[1] = { 40 };

  static const int32_T c9_fc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_g_relationalopEps[1] = { 0 };

  static const int32_T c9_g_relationalopType[1] = { 0 };

  static const int32_T c9_g_relopTxtEndIdx[1] = { 34 };

  static const int32_T c9_g_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_gb_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_h_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_hb_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_hc_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_hf_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_i_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_ic_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_ie_relationalopEps[1] = { 0 };

  static const int32_T c9_ie_relationalopType[1] = { 0 };

  static const int32_T c9_ie_relopTxtEndIdx[1] = { 31 };

  static const int32_T c9_ie_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_if_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_if_relationalopEps[1] = { 0 };

  static const int32_T c9_if_relationalopType[1] = { 0 };

  static const int32_T c9_if_relopTxtEndIdx[1] = { 38 };

  static const int32_T c9_if_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_jb_relationalopEps[1] = { 0 };

  static const int32_T c9_jb_relationalopType[1] = { 0 };

  static const int32_T c9_jb_relopTxtEndIdx[1] = { 40 };

  static const int32_T c9_jb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_jc_relationalopEps[1] = { 0 };

  static const int32_T c9_jc_relationalopType[1] = { 0 };

  static const int32_T c9_jc_relopTxtEndIdx[1] = { 40 };

  static const int32_T c9_jc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_je_relationalopEps[1] = { 0 };

  static const int32_T c9_je_relationalopType[1] = { 0 };

  static const int32_T c9_je_relopTxtEndIdx[1] = { 31 };

  static const int32_T c9_je_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_jf_relationalopEps[1] = { 0 };

  static const int32_T c9_jf_relationalopType[1] = { 0 };

  static const int32_T c9_jf_relopTxtEndIdx[1] = { 38 };

  static const int32_T c9_jf_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_k_relationalopEps[1] = { 0 };

  static const int32_T c9_k_relationalopType[1] = { 0 };

  static const int32_T c9_k_relopTxtEndIdx[1] = { 35 };

  static const int32_T c9_k_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_kb_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_kb_relationalopEps[1] = { 0 };

  static const int32_T c9_kb_relationalopType[1] = { 0 };

  static const int32_T c9_kb_relopTxtEndIdx[1] = { 40 };

  static const int32_T c9_kb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_kc_relationalopEps[1] = { 0 };

  static const int32_T c9_kc_relationalopType[1] = { 0 };

  static const int32_T c9_kc_relopTxtEndIdx[1] = { 40 };

  static const int32_T c9_kc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_kd_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_kg_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_l_relationalopEps[1] = { 0 };

  static const int32_T c9_l_relationalopType[1] = { 0 };

  static const int32_T c9_l_relopTxtEndIdx[1] = { 35 };

  static const int32_T c9_l_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_lb_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_ld_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_le_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_lg_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_mb_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_me_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_nc_relationalopEps[1] = { 0 };

  static const int32_T c9_nc_relationalopType[1] = { 0 };

  static const int32_T c9_nc_relopTxtEndIdx[1] = { 32 };

  static const int32_T c9_nc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_ne_relationalopEps[1] = { 0 };

  static const int32_T c9_ne_relationalopType[1] = { 0 };

  static const int32_T c9_ne_relopTxtEndIdx[1] = { 34 };

  static const int32_T c9_ne_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_nh_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_o_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_ob_relationalopEps[1] = { 0 };

  static const int32_T c9_ob_relationalopType[1] = { 0 };

  static const int32_T c9_ob_relopTxtEndIdx[1] = { 40 };

  static const int32_T c9_ob_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_oc_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_oc_relationalopEps[1] = { 0 };

  static const int32_T c9_oc_relationalopType[1] = { 0 };

  static const int32_T c9_oc_relopTxtEndIdx[1] = { 32 };

  static const int32_T c9_oc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_oe_relationalopEps[1] = { 0 };

  static const int32_T c9_oe_relationalopType[1] = { 0 };

  static const int32_T c9_oe_relopTxtEndIdx[1] = { 34 };

  static const int32_T c9_oe_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_of_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_oh_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_p_relationalopEps[1] = { 0 };

  static const int32_T c9_p_relationalopType[1] = { 0 };

  static const int32_T c9_p_relopTxtEndIdx[1] = { 40 };

  static const int32_T c9_p_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_pb_relationalopEps[1] = { 0 };

  static const int32_T c9_pb_relationalopType[1] = { 0 };

  static const int32_T c9_pb_relopTxtEndIdx[1] = { 40 };

  static const int32_T c9_pb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_pc_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_pd_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_pf_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_q_relationalopEps[1] = { 0 };

  static const int32_T c9_q_relationalopType[1] = { 0 };

  static const int32_T c9_q_relopTxtEndIdx[1] = { 40 };

  static const int32_T c9_q_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_qd_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_qe_relationalopEps[1] = { 0 };

  static const int32_T c9_qe_relationalopType[1] = { 0 };

  static const int32_T c9_qe_relopTxtEndIdx[1] = { 33 };

  static const int32_T c9_qe_relopTxtStartIdx[1] = { 3 };

  static const int32_T c9_qg_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_r_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_re_relationalopEps[1] = { 0 };

  static const int32_T c9_re_relationalopType[1] = { 0 };

  static const int32_T c9_re_relopTxtEndIdx[1] = { 31 };

  static const int32_T c9_re_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_relationalopEps[1] = { 0 };

  static const int32_T c9_relationalopType[1] = { 0 };

  static const int32_T c9_relopTxtEndIdx[1] = { 34 };

  static const int32_T c9_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_rg_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_s_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_sb_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_sd_relationalopEps[1] = { 0 };

  static const int32_T c9_sd_relationalopType[1] = { 0 };

  static const int32_T c9_sd_relopTxtEndIdx[1] = { 34 };

  static const int32_T c9_sd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_se_relationalopEps[1] = { 0 };

  static const int32_T c9_se_relationalopType[1] = { 0 };

  static const int32_T c9_se_relopTxtEndIdx[1] = { 34 };

  static const int32_T c9_se_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_sg_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_tb_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_tb_relationalopEps[1] = { 0 };

  static const int32_T c9_tb_relationalopType[1] = { 0 };

  static const int32_T c9_tb_relopTxtEndIdx[1] = { 40 };

  static const int32_T c9_tb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_td_relationalopEps[1] = { 0 };

  static const int32_T c9_td_relationalopType[1] = { 0 };

  static const int32_T c9_td_relopTxtEndIdx[1] = { 34 };

  static const int32_T c9_td_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_te_relationalopEps[1] = { 0 };

  static const int32_T c9_te_relationalopType[1] = { 0 };

  static const int32_T c9_te_relopTxtEndIdx[1] = { 34 };

  static const int32_T c9_te_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_u_relationalopEps[1] = { 0 };

  static const int32_T c9_u_relationalopType[1] = { 0 };

  static const int32_T c9_u_relopTxtEndIdx[1] = { 40 };

  static const int32_T c9_u_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_ub_relationalopEps[1] = { 0 };

  static const int32_T c9_ub_relationalopType[1] = { 0 };

  static const int32_T c9_ub_relopTxtEndIdx[1] = { 40 };

  static const int32_T c9_ub_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_v_relationalopEps[1] = { 0 };

  static const int32_T c9_v_relationalopType[1] = { 0 };

  static const int32_T c9_v_relopTxtEndIdx[1] = { 40 };

  static const int32_T c9_v_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_vc_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_ve_relationalopEps[1] = { 0 };

  static const int32_T c9_ve_relationalopType[1] = { 0 };

  static const int32_T c9_ve_relopTxtEndIdx[1] = { 33 };

  static const int32_T c9_ve_relopTxtStartIdx[1] = { 3 };

  static const int32_T c9_wc_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_we_relationalopEps[1] = { 0 };

  static const int32_T c9_we_relationalopType[1] = { 0 };

  static const int32_T c9_we_relopTxtEndIdx[1] = { 31 };

  static const int32_T c9_we_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_x_relationalopEps[1] = { 0 };

  static const int32_T c9_x_relationalopType[1] = { 0 };

  static const int32_T c9_x_relopTxtEndIdx[1] = { 34 };

  static const int32_T c9_x_relopTxtStartIdx[1] = { 2 };

  static const int32_T c9_xd_relationalopEps[1] = { 0 };

  static const int32_T c9_xd_relationalopType[1] = { 0 };

  static const int32_T c9_xd_relopTxtEndIdx[1] = { 29 };

  static const int32_T c9_xd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_xe_relationalopEps[1] = { 0 };

  static const int32_T c9_xe_relationalopType[1] = { 0 };

  static const int32_T c9_xe_relopTxtEndIdx[1] = { 38 };

  static const int32_T c9_xe_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_xg_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_y_postfixPredicateTree[1] = { 0 };

  static const int32_T c9_y_relationalopEps[1] = { 0 };

  static const int32_T c9_y_relationalopType[1] = { 0 };

  static const int32_T c9_y_relopTxtEndIdx[1] = { 43 };

  static const int32_T c9_y_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_yb_relationalopEps[1] = { 0 };

  static const int32_T c9_yb_relationalopType[1] = { 0 };

  static const int32_T c9_yb_relopTxtEndIdx[1] = { 40 };

  static const int32_T c9_yb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_yd_relationalopEps[1] = { 0 };

  static const int32_T c9_yd_relationalopType[1] = { 0 };

  static const int32_T c9_yd_relopTxtEndIdx[1] = { 29 };

  static const int32_T c9_yd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_ye_relationalopEps[1] = { 0 };

  static const int32_T c9_ye_relationalopType[1] = { 0 };

  static const int32_T c9_ye_relopTxtEndIdx[1] = { 38 };

  static const int32_T c9_ye_relopTxtStartIdx[1] = { 1 };

  static const int32_T c9_yg_postfixPredicateTree[1] = { 0 };

  static const uint32_T c9_df_transitionTxtEndIdx[7] = { 43U, 92U, 117U, 139U,
    161U, 195U, 261U };

  static const uint32_T c9_df_transitionTxtStartIdx[7] = { 1U, 50U, 98U, 121U,
    145U, 167U, 201U };

  static const uint32_T c9_ae_transitionTxtEndIdx[6] = { 40U, 84U, 106U, 124U,
    147U, 200U };

  static const uint32_T c9_ae_transitionTxtStartIdx[6] = { 2U, 47U, 90U, 110U,
    128U, 153U };

  static const uint32_T c9_ff_transitionTxtEndIdx[6] = { 46U, 71U, 93U, 115U,
    149U, 215U };

  static const uint32_T c9_ff_transitionTxtStartIdx[6] = { 4U, 52U, 75U, 99U,
    121U, 155U };

  static const uint32_T c9_gf_transitionTxtEndIdx[6] = { 45U, 70U, 92U, 114U,
    148U, 214U };

  static const uint32_T c9_gf_transitionTxtStartIdx[6] = { 3U, 51U, 74U, 98U,
    120U, 154U };

  static const uint32_T c9_rc_transitionTxtEndIdx[6] = { 46U, 69U, 89U, 142U,
    180U, 256U };

  static const uint32_T c9_rc_transitionTxtStartIdx[6] = { 1U, 51U, 73U, 97U,
    148U, 186U };

  static const uint32_T c9_vb_transitionTxtEndIdx[6] = { 50U, 102U, 153U, 177U,
    197U, 313U };

  static const uint32_T c9_vb_transitionTxtStartIdx[6] = { 2U, 57U, 108U, 159U,
    183U, 203U };

  static const uint32_T c9_ve_transitionTxtEndIdx[6] = { 43U, 92U, 116U, 133U,
    156U, 222U };

  static const uint32_T c9_ve_transitionTxtStartIdx[6] = { 1U, 50U, 99U, 120U,
    137U, 162U };

  static const uint32_T c9_yf_transitionTxtEndIdx[6] = { 37U, 78U, 100U, 118U,
    141U, 188U };

  static const uint32_T c9_yf_transitionTxtStartIdx[6] = { 2U, 44U, 84U, 104U,
    122U, 147U };

  static const uint32_T c9_bg_transitionTxtEndIdx[5] = { 38U, 60U, 78U, 101U,
    148U };

  static const uint32_T c9_bg_transitionTxtStartIdx[5] = { 4U, 44U, 64U, 82U,
    107U };

  static const uint32_T c9_ce_transitionTxtEndIdx[5] = { 41U, 63U, 81U, 104U,
    157U };

  static const uint32_T c9_ce_transitionTxtStartIdx[5] = { 4U, 47U, 67U, 85U,
    110U };

  static const uint32_T c9_cg_transitionTxtEndIdx[5] = { 37U, 59U, 77U, 100U,
    147U };

  static const uint32_T c9_cg_transitionTxtStartIdx[5] = { 3U, 43U, 63U, 81U,
    106U };

  static const uint32_T c9_de_transitionTxtEndIdx[5] = { 40U, 62U, 80U, 103U,
    156U };

  static const uint32_T c9_de_transitionTxtStartIdx[5] = { 3U, 46U, 66U, 84U,
    109U };

  static const uint32_T c9_k_transitionTxtEndIdx[5] = { 40U, 84U, 116U, 132U,
    192U };

  static const uint32_T c9_k_transitionTxtStartIdx[5] = { 1U, 47U, 90U, 120U,
    138U };

  static const uint32_T c9_nd_transitionTxtEndIdx[5] = { 46U, 69U, 89U, 142U,
    180U };

  static const uint32_T c9_nd_transitionTxtStartIdx[5] = { 1U, 51U, 73U, 97U,
    148U };

  static const uint32_T c9_xb_transitionTxtEndIdx[5] = { 49U, 100U, 124U, 144U,
    260U };

  static const uint32_T c9_xb_transitionTxtStartIdx[5] = { 4U, 55U, 106U, 130U,
    150U };

  static const uint32_T c9_xe_transitionTxtEndIdx[5] = { 46U, 70U, 87U, 110U,
    176U };

  static const uint32_T c9_xe_transitionTxtStartIdx[5] = { 4U, 53U, 74U, 91U,
    116U };

  static const uint32_T c9_yb_transitionTxtEndIdx[5] = { 48U, 99U, 123U, 143U,
    259U };

  static const uint32_T c9_yb_transitionTxtStartIdx[5] = { 3U, 54U, 105U, 129U,
    149U };

  static const uint32_T c9_ye_transitionTxtEndIdx[5] = { 45U, 69U, 86U, 109U,
    175U };

  static const uint32_T c9_ye_transitionTxtStartIdx[5] = { 3U, 52U, 73U, 90U,
    115U };

  static const uint32_T c9_cb_transitionTxtEndIdx[4] = { 47U, 116U, 184U, 227U };

  static const uint32_T c9_cb_transitionTxtStartIdx[4] = { 1U, 55U, 122U, 191U };

  static const uint32_T c9_ch_transitionTxtEndIdx[4] = { 44U, 117U, 189U, 234U };

  static const uint32_T c9_ch_transitionTxtStartIdx[4] = { 1U, 52U, 123U, 196U };

  static const uint32_T c9_d_transitionTxtEndIdx[4] = { 40U, 97U, 153U, 190U };

  static const uint32_T c9_d_transitionTxtStartIdx[4] = { 1U, 48U, 103U, 160U };

  static const uint32_T c9_gd_transitionTxtEndIdx[4] = { 46U, 99U, 119U, 203U };

  static const uint32_T c9_gd_transitionTxtStartIdx[4] = { 1U, 54U, 105U, 125U };

  static const uint32_T c9_he_transitionTxtEndIdx[4] = { 38U, 83U, 103U, 156U };

  static const uint32_T c9_he_transitionTxtStartIdx[4] = { 1U, 46U, 89U, 109U };

  static const uint32_T c9_jh_transitionTxtEndIdx[4] = { 39U, 85U, 134U, 234U };

  static const uint32_T c9_jh_transitionTxtStartIdx[4] = { 1U, 46U, 91U, 140U };

  static const uint32_T c9_kc_transitionTxtEndIdx[4] = { 46U, 99U, 119U, 195U };

  static const uint32_T c9_kc_transitionTxtStartIdx[4] = { 1U, 54U, 105U, 125U };

  static const uint32_T c9_m_transitionTxtEndIdx[4] = { 41U, 73U, 89U, 149U };

  static const uint32_T c9_m_transitionTxtStartIdx[4] = { 4U, 47U, 77U, 95U };

  static const uint32_T c9_n_transitionTxtEndIdx[4] = { 40U, 72U, 88U, 148U };

  static const uint32_T c9_n_transitionTxtStartIdx[4] = { 3U, 46U, 76U, 94U };

  static const uint32_T c9_oe_transitionTxtEndIdx[4] = { 44U, 107U, 170U, 210U };

  static const uint32_T c9_oe_transitionTxtStartIdx[4] = { 1U, 52U, 114U, 177U };

  static const uint32_T c9_qh_transitionTxtEndIdx[4] = { 44U, 117U, 189U, 234U };

  static const uint32_T c9_qh_transitionTxtStartIdx[4] = { 1U, 52U, 123U, 196U };

  static const uint32_T c9_rf_transitionTxtEndIdx[4] = { 36U, 83U, 129U, 161U };

  static const uint32_T c9_rf_transitionTxtStartIdx[4] = { 1U, 44U, 89U, 136U };

  static const uint32_T c9_sd_transitionTxtEndIdx[4] = { 39U, 92U, 144U, 178U };

  static const uint32_T c9_sd_transitionTxtStartIdx[4] = { 1U, 47U, 98U, 150U };

  static const uint32_T c9_u_transitionTxtEndIdx[4] = { 40U, 99U, 157U, 195U };

  static const uint32_T c9_u_transitionTxtStartIdx[4] = { 1U, 48U, 105U, 164U };

  static const uint32_T c9_xh_transitionTxtEndIdx[4] = { 39U, 85U, 134U, 234U };

  static const uint32_T c9_xh_transitionTxtStartIdx[4] = { 1U, 46U, 91U, 140U };

  static const uint32_T c9_ai_transitionTxtEndIdx[3] = { 43U, 92U, 192U };

  static const uint32_T c9_ai_transitionTxtStartIdx[3] = { 4U, 49U, 98U };

  static const uint32_T c9_bi_transitionTxtEndIdx[3] = { 42U, 91U, 191U };

  static const uint32_T c9_bi_transitionTxtStartIdx[3] = { 3U, 48U, 97U };

  static const uint32_T c9_dc_transitionTxtEndIdx[3] = { 48U, 100U, 176U };

  static const uint32_T c9_dc_transitionTxtStartIdx[3] = { 2U, 55U, 106U };

  static const uint32_T c9_eb_transitionTxtEndIdx[3] = { 66U, 134U, 177U };

  static const uint32_T c9_eb_transitionTxtStartIdx[3] = { 5U, 72U, 141U };

  static const uint32_T c9_eh_transitionTxtEndIdx[3] = { 70U, 142U, 187U };

  static const uint32_T c9_eh_transitionTxtStartIdx[3] = { 5U, 76U, 149U };

  static const uint32_T c9_f_transitionTxtEndIdx[3] = { 54U, 110U, 147U };

  static const uint32_T c9_f_transitionTxtStartIdx[3] = { 5U, 60U, 117U };

  static const uint32_T c9_fb_transitionTxtEndIdx[3] = { 65U, 133U, 176U };

  static const uint32_T c9_fb_transitionTxtStartIdx[3] = { 4U, 71U, 140U };

  static const uint32_T c9_fh_transitionTxtEndIdx[3] = { 69U, 141U, 186U };

  static const uint32_T c9_fh_transitionTxtStartIdx[3] = { 4U, 75U, 148U };

  static const uint32_T c9_g_transitionTxtEndIdx[3] = { 53U, 109U, 146U };

  static const uint32_T c9_g_transitionTxtStartIdx[3] = { 4U, 59U, 116U };

  static const uint32_T c9_gg_transitionTxtEndIdx[3] = { 38U, 88U, 138U };

  static const uint32_T c9_gg_transitionTxtStartIdx[3] = { 1U, 45U, 94U };

  static const uint32_T c9_id_transitionTxtEndIdx[3] = { 49U, 69U, 149U };

  static const uint32_T c9_id_transitionTxtStartIdx[3] = { 4U, 55U, 75U };

  static const uint32_T c9_jd_transitionTxtEndIdx[3] = { 48U, 68U, 148U };

  static const uint32_T c9_jd_transitionTxtStartIdx[3] = { 3U, 54U, 74U };

  static const uint32_T c9_je_transitionTxtEndIdx[3] = { 42U, 62U, 115U };

  static const uint32_T c9_je_transitionTxtStartIdx[3] = { 5U, 48U, 68U };

  static const uint32_T c9_ke_transitionTxtEndIdx[3] = { 40U, 60U, 113U };

  static const uint32_T c9_ke_transitionTxtStartIdx[3] = { 3U, 46U, 66U };

  static const uint32_T c9_kf_transitionTxtEndIdx[3] = { 41U, 97U, 153U };

  static const uint32_T c9_kf_transitionTxtStartIdx[3] = { 1U, 48U, 103U };

  static const uint32_T c9_lh_transitionTxtEndIdx[3] = { 43U, 92U, 192U };

  static const uint32_T c9_lh_transitionTxtStartIdx[3] = { 4U, 49U, 98U };

  static const uint32_T c9_mc_transitionTxtEndIdx[3] = { 49U, 69U, 141U };

  static const uint32_T c9_mc_transitionTxtStartIdx[3] = { 4U, 55U, 75U };

  static const uint32_T c9_mh_transitionTxtEndIdx[3] = { 42U, 91U, 191U };

  static const uint32_T c9_mh_transitionTxtStartIdx[3] = { 3U, 48U, 97U };

  static const uint32_T c9_nc_transitionTxtEndIdx[3] = { 48U, 68U, 140U };

  static const uint32_T c9_nc_transitionTxtStartIdx[3] = { 3U, 54U, 74U };

  static const uint32_T c9_ob_transitionTxtEndIdx[3] = { 51U, 103U, 154U };

  static const uint32_T c9_ob_transitionTxtStartIdx[3] = { 2U, 58U, 109U };

  static const uint32_T c9_qe_transitionTxtEndIdx[3] = { 60U, 123U, 163U };

  static const uint32_T c9_qe_transitionTxtStartIdx[3] = { 5U, 67U, 130U };

  static const uint32_T c9_re_transitionTxtEndIdx[3] = { 59U, 122U, 162U };

  static const uint32_T c9_re_transitionTxtStartIdx[3] = { 4U, 66U, 129U };

  static const uint32_T c9_sh_transitionTxtEndIdx[3] = { 70U, 142U, 187U };

  static const uint32_T c9_sh_transitionTxtStartIdx[3] = { 5U, 76U, 149U };

  static const uint32_T c9_tc_transitionTxtEndIdx[3] = { 49U, 87U, 159U };

  static const uint32_T c9_tc_transitionTxtStartIdx[3] = { 4U, 55U, 93U };

  static const uint32_T c9_tf_transitionTxtEndIdx[3] = { 44U, 90U, 122U };

  static const uint32_T c9_tf_transitionTxtStartIdx[3] = { 5U, 50U, 97U };

  static const uint32_T c9_th_transitionTxtEndIdx[3] = { 69U, 141U, 186U };

  static const uint32_T c9_th_transitionTxtStartIdx[3] = { 4U, 75U, 148U };

  static const uint32_T c9_uc_transitionTxtEndIdx[3] = { 48U, 86U, 158U };

  static const uint32_T c9_uc_transitionTxtStartIdx[3] = { 3U, 54U, 92U };

  static const uint32_T c9_ud_transitionTxtEndIdx[3] = { 50U, 102U, 136U };

  static const uint32_T c9_ud_transitionTxtStartIdx[3] = { 5U, 56U, 108U };

  static const uint32_T c9_uf_transitionTxtEndIdx[3] = { 43U, 89U, 121U };

  static const uint32_T c9_uf_transitionTxtStartIdx[3] = { 4U, 49U, 96U };

  static const uint32_T c9_vd_transitionTxtEndIdx[3] = { 49U, 101U, 135U };

  static const uint32_T c9_vd_transitionTxtStartIdx[3] = { 4U, 55U, 107U };

  static const uint32_T c9_w_transitionTxtEndIdx[3] = { 56U, 114U, 152U };

  static const uint32_T c9_w_transitionTxtStartIdx[3] = { 5U, 62U, 121U };

  static const uint32_T c9_x_transitionTxtEndIdx[3] = { 55U, 113U, 151U };

  static const uint32_T c9_x_transitionTxtStartIdx[3] = { 4U, 61U, 120U };

  static const uint32_T c9_yc_transitionTxtEndIdx[3] = { 48U, 100U, 184U };

  static const uint32_T c9_yc_transitionTxtStartIdx[3] = { 2U, 55U, 106U };

  static const uint32_T c9_ad_transitionTxtEndIdx[2] = { 57U, 58U };

  static const uint32_T c9_ad_transitionTxtStartIdx[2] = { 52U, 0U };

  static const uint32_T c9_af_transitionTxtEndIdx[2] = { 38U, 81U };

  static const uint32_T c9_af_transitionTxtStartIdx[2] = { 2U, 44U };

  static const uint32_T c9_ag_transitionTxtEndIdx[2] = { 46U, 47U };

  static const uint32_T c9_ag_transitionTxtStartIdx[2] = { 41U, 0U };

  static const uint32_T c9_bb_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c9_bb_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c9_bd_transitionTxtEndIdx[2] = { 49U, 129U };

  static const uint32_T c9_bd_transitionTxtStartIdx[2] = { 4U, 55U };

  static const uint32_T c9_be_transitionTxtEndIdx[2] = { 49U, 50U };

  static const uint32_T c9_be_transitionTxtStartIdx[2] = { 44U, 0U };

  static const uint32_T c9_bf_transitionTxtEndIdx[2] = { 38U, 81U };

  static const uint32_T c9_bf_transitionTxtStartIdx[2] = { 2U, 44U };

  static const uint32_T c9_bh_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c9_bh_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c9_c_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c9_c_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c9_cc_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c9_cc_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c9_cd_transitionTxtEndIdx[2] = { 48U, 128U };

  static const uint32_T c9_cd_transitionTxtStartIdx[2] = { 3U, 54U };

  static const uint32_T c9_cf_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c9_cf_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c9_db_transitionTxtEndIdx[2] = { 57U, 58U };

  static const uint32_T c9_db_transitionTxtStartIdx[2] = { 52U, 0U };

  static const uint32_T c9_dh_transitionTxtEndIdx[2] = { 55U, 56U };

  static const uint32_T c9_dh_transitionTxtStartIdx[2] = { 50U, 0U };

  static const uint32_T c9_e_transitionTxtEndIdx[2] = { 51U, 52U };

  static const uint32_T c9_e_transitionTxtStartIdx[2] = { 46U, 0U };

  static const uint32_T c9_ec_transitionTxtEndIdx[2] = { 57U, 58U };

  static const uint32_T c9_ec_transitionTxtStartIdx[2] = { 52U, 0U };

  static const uint32_T c9_ee_transitionTxtEndIdx[2] = { 33U, 75U };

  static const uint32_T c9_ee_transitionTxtStartIdx[2] = { 2U, 39U };

  static const uint32_T c9_ef_transitionTxtEndIdx[2] = { 54U, 55U };

  static const uint32_T c9_ef_transitionTxtStartIdx[2] = { 49U, 0U };

  static const uint32_T c9_fc_transitionTxtEndIdx[2] = { 49U, 121U };

  static const uint32_T c9_fc_transitionTxtStartIdx[2] = { 4U, 55U };

  static const uint32_T c9_fd_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c9_fd_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c9_fe_transitionTxtEndIdx[2] = { 33U, 75U };

  static const uint32_T c9_fe_transitionTxtStartIdx[2] = { 2U, 39U };

  static const uint32_T c9_fg_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c9_fg_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c9_gc_transitionTxtEndIdx[2] = { 48U, 120U };

  static const uint32_T c9_gc_transitionTxtStartIdx[2] = { 3U, 54U };

  static const uint32_T c9_ge_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c9_ge_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c9_gh_transitionTxtEndIdx[2] = { 33U, 73U };

  static const uint32_T c9_gh_transitionTxtStartIdx[2] = { 1U, 38U };

  static const uint32_T c9_hd_transitionTxtEndIdx[2] = { 57U, 58U };

  static const uint32_T c9_hd_transitionTxtStartIdx[2] = { 52U, 0U };

  static const uint32_T c9_hg_transitionTxtEndIdx[2] = { 48U, 49U };

  static const uint32_T c9_hg_transitionTxtStartIdx[2] = { 43U, 0U };

  static const uint32_T c9_hh_transitionTxtEndIdx[2] = { 33U, 74U };

  static const uint32_T c9_hh_transitionTxtStartIdx[2] = { 1U, 38U };

  static const uint32_T c9_ib_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c9_ib_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c9_ie_transitionTxtEndIdx[2] = { 49U, 50U };

  static const uint32_T c9_ie_transitionTxtStartIdx[2] = { 44U, 0U };

  static const uint32_T c9_ig_transitionTxtEndIdx[2] = { 47U, 97U };

  static const uint32_T c9_ig_transitionTxtStartIdx[2] = { 4U, 53U };

  static const uint32_T c9_ih_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c9_ih_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c9_j_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c9_j_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c9_jb_transitionTxtEndIdx[2] = { 47U, 85U };

  static const uint32_T c9_jb_transitionTxtStartIdx[2] = { 1U, 53U };

  static const uint32_T c9_jc_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c9_jc_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c9_jf_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c9_jf_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c9_jg_transitionTxtEndIdx[2] = { 46U, 96U };

  static const uint32_T c9_jg_transitionTxtStartIdx[2] = { 3U, 52U };

  static const uint32_T c9_kh_transitionTxtEndIdx[2] = { 50U, 51U };

  static const uint32_T c9_kh_transitionTxtStartIdx[2] = { 45U, 0U };

  static const uint32_T c9_l_transitionTxtEndIdx[2] = { 51U, 52U };

  static const uint32_T c9_l_transitionTxtStartIdx[2] = { 46U, 0U };

  static const uint32_T c9_lc_transitionTxtEndIdx[2] = { 57U, 58U };

  static const uint32_T c9_lc_transitionTxtStartIdx[2] = { 52U, 0U };

  static const uint32_T c9_lf_transitionTxtEndIdx[2] = { 51U, 52U };

  static const uint32_T c9_lf_transitionTxtStartIdx[2] = { 46U, 0U };

  static const uint32_T c9_md_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c9_md_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c9_mf_transitionTxtEndIdx[2] = { 53U, 109U };

  static const uint32_T c9_mf_transitionTxtStartIdx[2] = { 4U, 59U };

  static const uint32_T c9_mg_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c9_mg_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c9_nb_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c9_nb_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c9_ne_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c9_ne_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c9_nf_transitionTxtEndIdx[2] = { 51U, 107U };

  static const uint32_T c9_nf_transitionTxtStartIdx[2] = { 2U, 57U };

  static const uint32_T c9_ng_transitionTxtEndIdx[2] = { 40U, 76U };

  static const uint32_T c9_ng_transitionTxtStartIdx[2] = { 1U, 46U };

  static const uint32_T c9_od_transitionTxtEndIdx[2] = { 48U, 86U };

  static const uint32_T c9_od_transitionTxtStartIdx[2] = { 3U, 54U };

  static const uint32_T c9_og_transitionTxtEndIdx[2] = { 51U, 52U };

  static const uint32_T c9_og_transitionTxtStartIdx[2] = { 46U, 0U };

  static const uint32_T c9_pb_transitionTxtEndIdx[2] = { 60U, 61U };

  static const uint32_T c9_pb_transitionTxtStartIdx[2] = { 55U, 0U };

  static const uint32_T c9_pe_transitionTxtEndIdx[2] = { 54U, 55U };

  static const uint32_T c9_pe_transitionTxtStartIdx[2] = { 49U, 0U };

  static const uint32_T c9_ph_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c9_ph_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c9_q_transitionTxtEndIdx[2] = { 55U, 56U };

  static const uint32_T c9_q_transitionTxtStartIdx[2] = { 50U, 0U };

  static const uint32_T c9_qb_transitionTxtEndIdx[2] = { 49U, 100U };

  static const uint32_T c9_qb_transitionTxtStartIdx[2] = { 4U, 55U };

  static const uint32_T c9_qc_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c9_qc_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c9_qf_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c9_qf_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c9_rb_transitionTxtEndIdx[2] = { 48U, 99U };

  static const uint32_T c9_rb_transitionTxtStartIdx[2] = { 3U, 54U };

  static const uint32_T c9_rd_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c9_rd_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c9_rh_transitionTxtEndIdx[2] = { 55U, 56U };

  static const uint32_T c9_rh_transitionTxtStartIdx[2] = { 50U, 0U };

  static const uint32_T c9_sc_transitionTxtEndIdx[2] = { 57U, 58U };

  static const uint32_T c9_sc_transitionTxtStartIdx[2] = { 52U, 0U };

  static const uint32_T c9_se_transitionTxtEndIdx[2] = { 38U, 81U };

  static const uint32_T c9_se_transitionTxtStartIdx[2] = { 2U, 44U };

  static const uint32_T c9_sf_transitionTxtEndIdx[2] = { 46U, 47U };

  static const uint32_T c9_sf_transitionTxtStartIdx[2] = { 41U, 0U };

  static const uint32_T c9_t_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c9_t_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c9_td_transitionTxtEndIdx[2] = { 49U, 50U };

  static const uint32_T c9_td_transitionTxtStartIdx[2] = { 44U, 0U };

  static const uint32_T c9_te_transitionTxtEndIdx[2] = { 38U, 81U };

  static const uint32_T c9_te_transitionTxtStartIdx[2] = { 2U, 44U };

  static const uint32_T c9_tg_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c9_tg_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c9_ub_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c9_ub_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c9_ue_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c9_ue_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c9_ug_transitionTxtEndIdx[2] = { 40U, 76U };

  static const uint32_T c9_ug_transitionTxtStartIdx[2] = { 1U, 46U };

  static const uint32_T c9_uh_transitionTxtEndIdx[2] = { 33U, 72U };

  static const uint32_T c9_uh_transitionTxtStartIdx[2] = { 1U, 37U };

  static const uint32_T c9_v_transitionTxtEndIdx[2] = { 52U, 53U };

  static const uint32_T c9_v_transitionTxtStartIdx[2] = { 47U, 0U };

  static const uint32_T c9_vf_transitionTxtEndIdx[2] = { 30U, 72U };

  static const uint32_T c9_vf_transitionTxtStartIdx[2] = { 2U, 36U };

  static const uint32_T c9_vg_transitionTxtEndIdx[2] = { 51U, 52U };

  static const uint32_T c9_vg_transitionTxtStartIdx[2] = { 46U, 0U };

  static const uint32_T c9_vh_transitionTxtEndIdx[2] = { 33U, 73U };

  static const uint32_T c9_vh_transitionTxtStartIdx[2] = { 1U, 37U };

  static const uint32_T c9_wb_transitionTxtEndIdx[2] = { 56U, 57U };

  static const uint32_T c9_wb_transitionTxtStartIdx[2] = { 51U, 0U };

  static const uint32_T c9_wd_transitionTxtEndIdx[2] = { 33U, 75U };

  static const uint32_T c9_wd_transitionTxtStartIdx[2] = { 2U, 39U };

  static const uint32_T c9_we_transitionTxtEndIdx[2] = { 54U, 55U };

  static const uint32_T c9_we_transitionTxtStartIdx[2] = { 49U, 0U };

  static const uint32_T c9_wf_transitionTxtEndIdx[2] = { 30U, 72U };

  static const uint32_T c9_wf_transitionTxtStartIdx[2] = { 2U, 36U };

  static const uint32_T c9_wh_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c9_wh_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c9_xc_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c9_xc_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c9_xd_transitionTxtEndIdx[2] = { 33U, 75U };

  static const uint32_T c9_xd_transitionTxtStartIdx[2] = { 2U, 39U };

  static const uint32_T c9_xf_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c9_xf_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c9_yd_transitionTxtEndIdx[2] = { 32U, 33U };

  static const uint32_T c9_yd_transitionTxtStartIdx[2] = { 27U, 0U };

  static const uint32_T c9_yh_transitionTxtEndIdx[2] = { 50U, 51U };

  static const uint32_T c9_yh_transitionTxtStartIdx[2] = { 45U, 0U };

  static const uint32_T c9_ab_transitionTxtEndIdx[1] = { 40U };

  static const uint32_T c9_ab_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_ac_transitionTxtEndIdx[1] = { 40U };

  static const uint32_T c9_ac_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_ah_transitionTxtEndIdx[1] = { 38U };

  static const uint32_T c9_ah_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_b_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c9_b_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_bc_transitionTxtEndIdx[1] = { 40U };

  static const uint32_T c9_bc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_dd_transitionTxtEndIdx[1] = { 40U };

  static const uint32_T c9_dd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_dg_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c9_dg_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_ed_transitionTxtEndIdx[1] = { 40U };

  static const uint32_T c9_ed_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_eg_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c9_eg_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_gb_transitionTxtEndIdx[1] = { 40U };

  static const uint32_T c9_gb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_h_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c9_h_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_hb_transitionTxtEndIdx[1] = { 40U };

  static const uint32_T c9_hb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_hc_transitionTxtEndIdx[1] = { 40U };

  static const uint32_T c9_hc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_hf_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c9_hf_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_i_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c9_i_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_ic_transitionTxtEndIdx[1] = { 40U };

  static const uint32_T c9_ic_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_if_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c9_if_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_kb_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c9_kb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c9_kd_transitionTxtEndIdx[1] = { 40U };

  static const uint32_T c9_kd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_kg_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c9_kg_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_lb_transitionTxtEndIdx[1] = { 43U };

  static const uint32_T c9_lb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_ld_transitionTxtEndIdx[1] = { 40U };

  static const uint32_T c9_ld_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_le_transitionTxtEndIdx[1] = { 37U };

  static const uint32_T c9_le_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_lg_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c9_lg_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_mb_transitionTxtEndIdx[1] = { 43U };

  static const uint32_T c9_mb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_me_transitionTxtEndIdx[1] = { 37U };

  static const uint32_T c9_me_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_nh_transitionTxtEndIdx[1] = { 38U };

  static const uint32_T c9_nh_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_o_transitionTxtEndIdx[1] = { 16U };

  static const uint32_T c9_o_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c9_oc_transitionTxtEndIdx[1] = { 40U };

  static const uint32_T c9_oc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_of_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c9_of_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_oh_transitionTxtEndIdx[1] = { 38U };

  static const uint32_T c9_oh_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_p_transitionTxtEndIdx[1] = { 17U };

  static const uint32_T c9_p_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c9_pc_transitionTxtEndIdx[1] = { 40U };

  static const uint32_T c9_pc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_pd_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c9_pd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_pf_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c9_pf_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_pg_transitionTxtEndIdx[1] = { 33U };

  static const uint32_T c9_pg_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c9_qd_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c9_qd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_qg_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c9_qg_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_r_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c9_r_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_rg_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c9_rg_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_s_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c9_s_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_sb_transitionTxtEndIdx[1] = { 39U };

  static const uint32_T c9_sb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_sg_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c9_sg_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_tb_transitionTxtEndIdx[1] = { 39U };

  static const uint32_T c9_tb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c9_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_vc_transitionTxtEndIdx[1] = { 40U };

  static const uint32_T c9_vc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_wc_transitionTxtEndIdx[1] = { 40U };

  static const uint32_T c9_wc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_wg_transitionTxtEndIdx[1] = { 33U };

  static const uint32_T c9_wg_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c9_xg_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c9_xg_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_y_transitionTxtEndIdx[1] = { 40U };

  static const uint32_T c9_y_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_yg_transitionTxtEndIdx[1] = { 38U };

  static const uint32_T c9_yg_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c9_ab_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ab_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ac_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ac_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ad_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ad_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ae_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ae_decisionTxtStartIdx = 0U;
  static const uint32_T c9_af_decisionTxtEndIdx = 0U;
  static const uint32_T c9_af_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ag_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ag_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ah_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ah_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ai_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ai_decisionTxtStartIdx = 0U;
  static const uint32_T c9_aj_decisionTxtEndIdx = 0U;
  static const uint32_T c9_aj_decisionTxtStartIdx = 0U;
  static const uint32_T c9_b_decisionTxtEndIdx = 0U;
  static const uint32_T c9_b_decisionTxtStartIdx = 0U;
  static const uint32_T c9_bb_decisionTxtEndIdx = 0U;
  static const uint32_T c9_bb_decisionTxtStartIdx = 0U;
  static const uint32_T c9_bc_decisionTxtEndIdx = 0U;
  static const uint32_T c9_bc_decisionTxtStartIdx = 0U;
  static const uint32_T c9_bd_decisionTxtEndIdx = 0U;
  static const uint32_T c9_bd_decisionTxtStartIdx = 0U;
  static const uint32_T c9_be_decisionTxtEndIdx = 0U;
  static const uint32_T c9_be_decisionTxtStartIdx = 0U;
  static const uint32_T c9_bf_decisionTxtEndIdx = 0U;
  static const uint32_T c9_bf_decisionTxtStartIdx = 0U;
  static const uint32_T c9_bg_decisionTxtEndIdx = 0U;
  static const uint32_T c9_bg_decisionTxtStartIdx = 0U;
  static const uint32_T c9_bh_decisionTxtEndIdx = 0U;
  static const uint32_T c9_bh_decisionTxtStartIdx = 0U;
  static const uint32_T c9_bi_decisionTxtEndIdx = 0U;
  static const uint32_T c9_bi_decisionTxtStartIdx = 0U;
  static const uint32_T c9_bj_decisionTxtEndIdx = 0U;
  static const uint32_T c9_bj_decisionTxtStartIdx = 0U;
  static const uint32_T c9_c_decisionTxtEndIdx = 0U;
  static const uint32_T c9_c_decisionTxtStartIdx = 0U;
  static const uint32_T c9_cb_decisionTxtEndIdx = 0U;
  static const uint32_T c9_cb_decisionTxtStartIdx = 0U;
  static const uint32_T c9_cc_decisionTxtEndIdx = 0U;
  static const uint32_T c9_cc_decisionTxtStartIdx = 0U;
  static const uint32_T c9_cd_decisionTxtEndIdx = 0U;
  static const uint32_T c9_cd_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ce_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ce_decisionTxtStartIdx = 0U;
  static const uint32_T c9_cf_decisionTxtEndIdx = 0U;
  static const uint32_T c9_cf_decisionTxtStartIdx = 0U;
  static const uint32_T c9_cg_decisionTxtEndIdx = 0U;
  static const uint32_T c9_cg_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ch_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ch_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ci_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ci_decisionTxtStartIdx = 0U;
  static const uint32_T c9_cj_decisionTxtEndIdx = 0U;
  static const uint32_T c9_cj_decisionTxtStartIdx = 0U;
  static const uint32_T c9_d_decisionTxtEndIdx = 0U;
  static const uint32_T c9_d_decisionTxtStartIdx = 0U;
  static const uint32_T c9_db_decisionTxtEndIdx = 0U;
  static const uint32_T c9_db_decisionTxtStartIdx = 0U;
  static const uint32_T c9_dc_decisionTxtEndIdx = 0U;
  static const uint32_T c9_dc_decisionTxtStartIdx = 0U;
  static const uint32_T c9_dd_decisionTxtEndIdx = 0U;
  static const uint32_T c9_dd_decisionTxtStartIdx = 0U;
  static const uint32_T c9_de_decisionTxtEndIdx = 0U;
  static const uint32_T c9_de_decisionTxtStartIdx = 0U;
  static const uint32_T c9_decisionTxtEndIdx = 0U;
  static const uint32_T c9_decisionTxtStartIdx = 0U;
  static const uint32_T c9_df_decisionTxtEndIdx = 0U;
  static const uint32_T c9_df_decisionTxtStartIdx = 0U;
  static const uint32_T c9_dg_decisionTxtEndIdx = 0U;
  static const uint32_T c9_dg_decisionTxtStartIdx = 0U;
  static const uint32_T c9_dh_decisionTxtEndIdx = 0U;
  static const uint32_T c9_dh_decisionTxtStartIdx = 0U;
  static const uint32_T c9_di_decisionTxtEndIdx = 0U;
  static const uint32_T c9_di_decisionTxtStartIdx = 0U;
  static const uint32_T c9_dj_decisionTxtEndIdx = 0U;
  static const uint32_T c9_dj_decisionTxtStartIdx = 0U;
  static const uint32_T c9_e_decisionTxtEndIdx = 0U;
  static const uint32_T c9_e_decisionTxtStartIdx = 0U;
  static const uint32_T c9_eb_decisionTxtEndIdx = 0U;
  static const uint32_T c9_eb_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ec_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ec_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ed_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ed_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ee_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ee_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ef_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ef_decisionTxtStartIdx = 0U;
  static const uint32_T c9_eg_decisionTxtEndIdx = 0U;
  static const uint32_T c9_eg_decisionTxtStartIdx = 0U;
  static const uint32_T c9_eh_decisionTxtEndIdx = 0U;
  static const uint32_T c9_eh_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ei_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ei_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ej_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ej_decisionTxtStartIdx = 0U;
  static const uint32_T c9_f_decisionTxtEndIdx = 0U;
  static const uint32_T c9_f_decisionTxtStartIdx = 0U;
  static const uint32_T c9_fb_decisionTxtEndIdx = 0U;
  static const uint32_T c9_fb_decisionTxtStartIdx = 0U;
  static const uint32_T c9_fc_decisionTxtEndIdx = 0U;
  static const uint32_T c9_fc_decisionTxtStartIdx = 0U;
  static const uint32_T c9_fd_decisionTxtEndIdx = 0U;
  static const uint32_T c9_fd_decisionTxtStartIdx = 0U;
  static const uint32_T c9_fe_decisionTxtEndIdx = 0U;
  static const uint32_T c9_fe_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ff_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ff_decisionTxtStartIdx = 0U;
  static const uint32_T c9_fg_decisionTxtEndIdx = 0U;
  static const uint32_T c9_fg_decisionTxtStartIdx = 0U;
  static const uint32_T c9_fh_decisionTxtEndIdx = 0U;
  static const uint32_T c9_fh_decisionTxtStartIdx = 0U;
  static const uint32_T c9_fi_decisionTxtEndIdx = 0U;
  static const uint32_T c9_fi_decisionTxtStartIdx = 0U;
  static const uint32_T c9_fj_decisionTxtEndIdx = 0U;
  static const uint32_T c9_fj_decisionTxtStartIdx = 0U;
  static const uint32_T c9_g_decisionTxtEndIdx = 0U;
  static const uint32_T c9_g_decisionTxtStartIdx = 0U;
  static const uint32_T c9_gb_decisionTxtEndIdx = 0U;
  static const uint32_T c9_gb_decisionTxtStartIdx = 0U;
  static const uint32_T c9_gc_decisionTxtEndIdx = 0U;
  static const uint32_T c9_gc_decisionTxtStartIdx = 0U;
  static const uint32_T c9_gd_decisionTxtEndIdx = 0U;
  static const uint32_T c9_gd_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ge_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ge_decisionTxtStartIdx = 0U;
  static const uint32_T c9_gf_decisionTxtEndIdx = 0U;
  static const uint32_T c9_gf_decisionTxtStartIdx = 0U;
  static const uint32_T c9_gg_decisionTxtEndIdx = 0U;
  static const uint32_T c9_gg_decisionTxtStartIdx = 0U;
  static const uint32_T c9_gh_decisionTxtEndIdx = 0U;
  static const uint32_T c9_gh_decisionTxtStartIdx = 0U;
  static const uint32_T c9_gi_decisionTxtEndIdx = 0U;
  static const uint32_T c9_gi_decisionTxtStartIdx = 0U;
  static const uint32_T c9_gj_decisionTxtEndIdx = 0U;
  static const uint32_T c9_gj_decisionTxtStartIdx = 0U;
  static const uint32_T c9_h_decisionTxtEndIdx = 0U;
  static const uint32_T c9_h_decisionTxtStartIdx = 0U;
  static const uint32_T c9_hb_decisionTxtEndIdx = 0U;
  static const uint32_T c9_hb_decisionTxtStartIdx = 0U;
  static const uint32_T c9_hc_decisionTxtEndIdx = 0U;
  static const uint32_T c9_hc_decisionTxtStartIdx = 0U;
  static const uint32_T c9_hd_decisionTxtEndIdx = 0U;
  static const uint32_T c9_hd_decisionTxtStartIdx = 0U;
  static const uint32_T c9_he_decisionTxtEndIdx = 0U;
  static const uint32_T c9_he_decisionTxtStartIdx = 0U;
  static const uint32_T c9_hf_decisionTxtEndIdx = 0U;
  static const uint32_T c9_hf_decisionTxtStartIdx = 0U;
  static const uint32_T c9_hg_decisionTxtEndIdx = 0U;
  static const uint32_T c9_hg_decisionTxtStartIdx = 0U;
  static const uint32_T c9_hh_decisionTxtEndIdx = 0U;
  static const uint32_T c9_hh_decisionTxtStartIdx = 0U;
  static const uint32_T c9_hi_decisionTxtEndIdx = 0U;
  static const uint32_T c9_hi_decisionTxtStartIdx = 0U;
  static const uint32_T c9_hj_decisionTxtEndIdx = 0U;
  static const uint32_T c9_hj_decisionTxtStartIdx = 0U;
  static const uint32_T c9_i_decisionTxtEndIdx = 0U;
  static const uint32_T c9_i_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ib_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ib_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ic_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ic_decisionTxtStartIdx = 0U;
  static const uint32_T c9_id_decisionTxtEndIdx = 0U;
  static const uint32_T c9_id_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ie_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ie_decisionTxtStartIdx = 0U;
  static const uint32_T c9_if_decisionTxtEndIdx = 0U;
  static const uint32_T c9_if_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ig_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ig_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ih_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ih_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ii_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ii_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ij_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ij_decisionTxtStartIdx = 0U;
  static const uint32_T c9_j_decisionTxtEndIdx = 0U;
  static const uint32_T c9_j_decisionTxtStartIdx = 0U;
  static const uint32_T c9_jb_decisionTxtEndIdx = 0U;
  static const uint32_T c9_jb_decisionTxtStartIdx = 0U;
  static const uint32_T c9_jc_decisionTxtEndIdx = 0U;
  static const uint32_T c9_jc_decisionTxtStartIdx = 0U;
  static const uint32_T c9_jd_decisionTxtEndIdx = 0U;
  static const uint32_T c9_jd_decisionTxtStartIdx = 0U;
  static const uint32_T c9_je_decisionTxtEndIdx = 0U;
  static const uint32_T c9_je_decisionTxtStartIdx = 0U;
  static const uint32_T c9_jf_decisionTxtEndIdx = 0U;
  static const uint32_T c9_jf_decisionTxtStartIdx = 0U;
  static const uint32_T c9_jg_decisionTxtEndIdx = 0U;
  static const uint32_T c9_jg_decisionTxtStartIdx = 0U;
  static const uint32_T c9_jh_decisionTxtEndIdx = 0U;
  static const uint32_T c9_jh_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ji_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ji_decisionTxtStartIdx = 0U;
  static const uint32_T c9_jj_decisionTxtEndIdx = 0U;
  static const uint32_T c9_jj_decisionTxtStartIdx = 0U;
  static const uint32_T c9_k_decisionTxtEndIdx = 0U;
  static const uint32_T c9_k_decisionTxtStartIdx = 0U;
  static const uint32_T c9_kb_decisionTxtEndIdx = 0U;
  static const uint32_T c9_kb_decisionTxtStartIdx = 0U;
  static const uint32_T c9_kc_decisionTxtEndIdx = 0U;
  static const uint32_T c9_kc_decisionTxtStartIdx = 0U;
  static const uint32_T c9_kd_decisionTxtEndIdx = 0U;
  static const uint32_T c9_kd_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ke_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ke_decisionTxtStartIdx = 0U;
  static const uint32_T c9_kf_decisionTxtEndIdx = 0U;
  static const uint32_T c9_kf_decisionTxtStartIdx = 0U;
  static const uint32_T c9_kg_decisionTxtEndIdx = 0U;
  static const uint32_T c9_kg_decisionTxtStartIdx = 0U;
  static const uint32_T c9_kh_decisionTxtEndIdx = 0U;
  static const uint32_T c9_kh_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ki_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ki_decisionTxtStartIdx = 0U;
  static const uint32_T c9_kj_decisionTxtEndIdx = 0U;
  static const uint32_T c9_kj_decisionTxtStartIdx = 0U;
  static const uint32_T c9_l_decisionTxtEndIdx = 0U;
  static const uint32_T c9_l_decisionTxtStartIdx = 0U;
  static const uint32_T c9_lb_decisionTxtEndIdx = 0U;
  static const uint32_T c9_lb_decisionTxtStartIdx = 0U;
  static const uint32_T c9_lc_decisionTxtEndIdx = 0U;
  static const uint32_T c9_lc_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ld_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ld_decisionTxtStartIdx = 0U;
  static const uint32_T c9_le_decisionTxtEndIdx = 0U;
  static const uint32_T c9_le_decisionTxtStartIdx = 0U;
  static const uint32_T c9_lf_decisionTxtEndIdx = 0U;
  static const uint32_T c9_lf_decisionTxtStartIdx = 0U;
  static const uint32_T c9_lg_decisionTxtEndIdx = 0U;
  static const uint32_T c9_lg_decisionTxtStartIdx = 0U;
  static const uint32_T c9_lh_decisionTxtEndIdx = 0U;
  static const uint32_T c9_lh_decisionTxtStartIdx = 0U;
  static const uint32_T c9_li_decisionTxtEndIdx = 0U;
  static const uint32_T c9_li_decisionTxtStartIdx = 0U;
  static const uint32_T c9_lj_decisionTxtEndIdx = 0U;
  static const uint32_T c9_lj_decisionTxtStartIdx = 0U;
  static const uint32_T c9_m_decisionTxtEndIdx = 0U;
  static const uint32_T c9_m_decisionTxtStartIdx = 0U;
  static const uint32_T c9_mb_decisionTxtEndIdx = 0U;
  static const uint32_T c9_mb_decisionTxtStartIdx = 0U;
  static const uint32_T c9_mc_decisionTxtEndIdx = 0U;
  static const uint32_T c9_mc_decisionTxtStartIdx = 0U;
  static const uint32_T c9_md_decisionTxtEndIdx = 0U;
  static const uint32_T c9_md_decisionTxtStartIdx = 0U;
  static const uint32_T c9_me_decisionTxtEndIdx = 0U;
  static const uint32_T c9_me_decisionTxtStartIdx = 0U;
  static const uint32_T c9_mf_decisionTxtEndIdx = 0U;
  static const uint32_T c9_mf_decisionTxtStartIdx = 0U;
  static const uint32_T c9_mg_decisionTxtEndIdx = 0U;
  static const uint32_T c9_mg_decisionTxtStartIdx = 0U;
  static const uint32_T c9_mh_decisionTxtEndIdx = 0U;
  static const uint32_T c9_mh_decisionTxtStartIdx = 0U;
  static const uint32_T c9_mi_decisionTxtEndIdx = 0U;
  static const uint32_T c9_mi_decisionTxtStartIdx = 0U;
  static const uint32_T c9_mj_decisionTxtEndIdx = 0U;
  static const uint32_T c9_mj_decisionTxtStartIdx = 0U;
  static const uint32_T c9_n_decisionTxtEndIdx = 0U;
  static const uint32_T c9_n_decisionTxtStartIdx = 0U;
  static const uint32_T c9_nb_decisionTxtEndIdx = 0U;
  static const uint32_T c9_nb_decisionTxtStartIdx = 0U;
  static const uint32_T c9_nc_decisionTxtEndIdx = 0U;
  static const uint32_T c9_nc_decisionTxtStartIdx = 0U;
  static const uint32_T c9_nd_decisionTxtEndIdx = 0U;
  static const uint32_T c9_nd_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ne_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ne_decisionTxtStartIdx = 0U;
  static const uint32_T c9_nf_decisionTxtEndIdx = 0U;
  static const uint32_T c9_nf_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ng_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ng_decisionTxtStartIdx = 0U;
  static const uint32_T c9_nh_decisionTxtEndIdx = 0U;
  static const uint32_T c9_nh_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ni_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ni_decisionTxtStartIdx = 0U;
  static const uint32_T c9_nj_decisionTxtEndIdx = 0U;
  static const uint32_T c9_nj_decisionTxtStartIdx = 0U;
  static const uint32_T c9_o_decisionTxtEndIdx = 0U;
  static const uint32_T c9_o_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ob_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ob_decisionTxtStartIdx = 0U;
  static const uint32_T c9_oc_decisionTxtEndIdx = 0U;
  static const uint32_T c9_oc_decisionTxtStartIdx = 0U;
  static const uint32_T c9_od_decisionTxtEndIdx = 0U;
  static const uint32_T c9_od_decisionTxtStartIdx = 0U;
  static const uint32_T c9_oe_decisionTxtEndIdx = 0U;
  static const uint32_T c9_oe_decisionTxtStartIdx = 0U;
  static const uint32_T c9_of_decisionTxtEndIdx = 0U;
  static const uint32_T c9_of_decisionTxtStartIdx = 0U;
  static const uint32_T c9_og_decisionTxtEndIdx = 0U;
  static const uint32_T c9_og_decisionTxtStartIdx = 0U;
  static const uint32_T c9_oh_decisionTxtEndIdx = 0U;
  static const uint32_T c9_oh_decisionTxtStartIdx = 0U;
  static const uint32_T c9_oi_decisionTxtEndIdx = 0U;
  static const uint32_T c9_oi_decisionTxtStartIdx = 0U;
  static const uint32_T c9_oj_decisionTxtEndIdx = 0U;
  static const uint32_T c9_oj_decisionTxtStartIdx = 0U;
  static const uint32_T c9_p_decisionTxtEndIdx = 0U;
  static const uint32_T c9_p_decisionTxtStartIdx = 0U;
  static const uint32_T c9_pb_decisionTxtEndIdx = 0U;
  static const uint32_T c9_pb_decisionTxtStartIdx = 0U;
  static const uint32_T c9_pc_decisionTxtEndIdx = 0U;
  static const uint32_T c9_pc_decisionTxtStartIdx = 0U;
  static const uint32_T c9_pd_decisionTxtEndIdx = 0U;
  static const uint32_T c9_pd_decisionTxtStartIdx = 0U;
  static const uint32_T c9_pe_decisionTxtEndIdx = 0U;
  static const uint32_T c9_pe_decisionTxtStartIdx = 0U;
  static const uint32_T c9_pf_decisionTxtEndIdx = 0U;
  static const uint32_T c9_pf_decisionTxtStartIdx = 0U;
  static const uint32_T c9_pg_decisionTxtEndIdx = 0U;
  static const uint32_T c9_pg_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ph_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ph_decisionTxtStartIdx = 0U;
  static const uint32_T c9_pi_decisionTxtEndIdx = 0U;
  static const uint32_T c9_pi_decisionTxtStartIdx = 0U;
  static const uint32_T c9_pj_decisionTxtEndIdx = 0U;
  static const uint32_T c9_pj_decisionTxtStartIdx = 0U;
  static const uint32_T c9_q_decisionTxtEndIdx = 0U;
  static const uint32_T c9_q_decisionTxtStartIdx = 0U;
  static const uint32_T c9_qb_decisionTxtEndIdx = 0U;
  static const uint32_T c9_qb_decisionTxtStartIdx = 0U;
  static const uint32_T c9_qc_decisionTxtEndIdx = 0U;
  static const uint32_T c9_qc_decisionTxtStartIdx = 0U;
  static const uint32_T c9_qd_decisionTxtEndIdx = 0U;
  static const uint32_T c9_qd_decisionTxtStartIdx = 0U;
  static const uint32_T c9_qe_decisionTxtEndIdx = 0U;
  static const uint32_T c9_qe_decisionTxtStartIdx = 0U;
  static const uint32_T c9_qf_decisionTxtEndIdx = 0U;
  static const uint32_T c9_qf_decisionTxtStartIdx = 0U;
  static const uint32_T c9_qg_decisionTxtEndIdx = 0U;
  static const uint32_T c9_qg_decisionTxtStartIdx = 0U;
  static const uint32_T c9_qh_decisionTxtEndIdx = 0U;
  static const uint32_T c9_qh_decisionTxtStartIdx = 0U;
  static const uint32_T c9_qi_decisionTxtEndIdx = 0U;
  static const uint32_T c9_qi_decisionTxtStartIdx = 0U;
  static const uint32_T c9_qj_decisionTxtEndIdx = 0U;
  static const uint32_T c9_qj_decisionTxtStartIdx = 0U;
  static const uint32_T c9_r_decisionTxtEndIdx = 0U;
  static const uint32_T c9_r_decisionTxtStartIdx = 0U;
  static const uint32_T c9_rb_decisionTxtEndIdx = 0U;
  static const uint32_T c9_rb_decisionTxtStartIdx = 0U;
  static const uint32_T c9_rc_decisionTxtEndIdx = 0U;
  static const uint32_T c9_rc_decisionTxtStartIdx = 0U;
  static const uint32_T c9_rd_decisionTxtEndIdx = 0U;
  static const uint32_T c9_rd_decisionTxtStartIdx = 0U;
  static const uint32_T c9_re_decisionTxtEndIdx = 0U;
  static const uint32_T c9_re_decisionTxtStartIdx = 0U;
  static const uint32_T c9_rf_decisionTxtEndIdx = 0U;
  static const uint32_T c9_rf_decisionTxtStartIdx = 0U;
  static const uint32_T c9_rg_decisionTxtEndIdx = 0U;
  static const uint32_T c9_rg_decisionTxtStartIdx = 0U;
  static const uint32_T c9_rh_decisionTxtEndIdx = 0U;
  static const uint32_T c9_rh_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ri_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ri_decisionTxtStartIdx = 0U;
  static const uint32_T c9_rj_decisionTxtEndIdx = 0U;
  static const uint32_T c9_rj_decisionTxtStartIdx = 0U;
  static const uint32_T c9_s_decisionTxtEndIdx = 0U;
  static const uint32_T c9_s_decisionTxtStartIdx = 0U;
  static const uint32_T c9_sb_decisionTxtEndIdx = 0U;
  static const uint32_T c9_sb_decisionTxtStartIdx = 0U;
  static const uint32_T c9_sc_decisionTxtEndIdx = 0U;
  static const uint32_T c9_sc_decisionTxtStartIdx = 0U;
  static const uint32_T c9_sd_decisionTxtEndIdx = 0U;
  static const uint32_T c9_sd_decisionTxtStartIdx = 0U;
  static const uint32_T c9_se_decisionTxtEndIdx = 0U;
  static const uint32_T c9_se_decisionTxtStartIdx = 0U;
  static const uint32_T c9_sf_decisionTxtEndIdx = 0U;
  static const uint32_T c9_sf_decisionTxtStartIdx = 0U;
  static const uint32_T c9_sg_decisionTxtEndIdx = 0U;
  static const uint32_T c9_sg_decisionTxtStartIdx = 0U;
  static const uint32_T c9_sh_decisionTxtEndIdx = 0U;
  static const uint32_T c9_sh_decisionTxtStartIdx = 0U;
  static const uint32_T c9_si_decisionTxtEndIdx = 0U;
  static const uint32_T c9_si_decisionTxtStartIdx = 0U;
  static const uint32_T c9_sj_decisionTxtEndIdx = 0U;
  static const uint32_T c9_sj_decisionTxtStartIdx = 0U;
  static const uint32_T c9_t_decisionTxtEndIdx = 0U;
  static const uint32_T c9_t_decisionTxtStartIdx = 0U;
  static const uint32_T c9_tb_decisionTxtEndIdx = 0U;
  static const uint32_T c9_tb_decisionTxtStartIdx = 0U;
  static const uint32_T c9_tc_decisionTxtEndIdx = 0U;
  static const uint32_T c9_tc_decisionTxtStartIdx = 0U;
  static const uint32_T c9_td_decisionTxtEndIdx = 0U;
  static const uint32_T c9_td_decisionTxtStartIdx = 0U;
  static const uint32_T c9_te_decisionTxtEndIdx = 0U;
  static const uint32_T c9_te_decisionTxtStartIdx = 0U;
  static const uint32_T c9_tf_decisionTxtEndIdx = 0U;
  static const uint32_T c9_tf_decisionTxtStartIdx = 0U;
  static const uint32_T c9_tg_decisionTxtEndIdx = 0U;
  static const uint32_T c9_tg_decisionTxtStartIdx = 0U;
  static const uint32_T c9_th_decisionTxtEndIdx = 0U;
  static const uint32_T c9_th_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ti_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ti_decisionTxtStartIdx = 0U;
  static const uint32_T c9_tj_decisionTxtEndIdx = 0U;
  static const uint32_T c9_tj_decisionTxtStartIdx = 0U;
  static const uint32_T c9_u_decisionTxtEndIdx = 0U;
  static const uint32_T c9_u_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ub_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ub_decisionTxtStartIdx = 0U;
  static const uint32_T c9_uc_decisionTxtEndIdx = 0U;
  static const uint32_T c9_uc_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ud_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ud_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ue_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ue_decisionTxtStartIdx = 0U;
  static const uint32_T c9_uf_decisionTxtEndIdx = 0U;
  static const uint32_T c9_uf_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ug_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ug_decisionTxtStartIdx = 0U;
  static const uint32_T c9_uh_decisionTxtEndIdx = 0U;
  static const uint32_T c9_uh_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ui_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ui_decisionTxtStartIdx = 0U;
  static const uint32_T c9_uj_decisionTxtEndIdx = 0U;
  static const uint32_T c9_uj_decisionTxtStartIdx = 0U;
  static const uint32_T c9_v_decisionTxtEndIdx = 0U;
  static const uint32_T c9_v_decisionTxtStartIdx = 0U;
  static const uint32_T c9_vb_decisionTxtEndIdx = 0U;
  static const uint32_T c9_vb_decisionTxtStartIdx = 0U;
  static const uint32_T c9_vc_decisionTxtEndIdx = 0U;
  static const uint32_T c9_vc_decisionTxtStartIdx = 0U;
  static const uint32_T c9_vd_decisionTxtEndIdx = 0U;
  static const uint32_T c9_vd_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ve_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ve_decisionTxtStartIdx = 0U;
  static const uint32_T c9_vf_decisionTxtEndIdx = 0U;
  static const uint32_T c9_vf_decisionTxtStartIdx = 0U;
  static const uint32_T c9_vg_decisionTxtEndIdx = 0U;
  static const uint32_T c9_vg_decisionTxtStartIdx = 0U;
  static const uint32_T c9_vh_decisionTxtEndIdx = 0U;
  static const uint32_T c9_vh_decisionTxtStartIdx = 0U;
  static const uint32_T c9_vi_decisionTxtEndIdx = 0U;
  static const uint32_T c9_vi_decisionTxtStartIdx = 0U;
  static const uint32_T c9_vj_decisionTxtEndIdx = 0U;
  static const uint32_T c9_vj_decisionTxtStartIdx = 0U;
  static const uint32_T c9_w_decisionTxtEndIdx = 0U;
  static const uint32_T c9_w_decisionTxtStartIdx = 0U;
  static const uint32_T c9_wb_decisionTxtEndIdx = 0U;
  static const uint32_T c9_wb_decisionTxtStartIdx = 0U;
  static const uint32_T c9_wc_decisionTxtEndIdx = 0U;
  static const uint32_T c9_wc_decisionTxtStartIdx = 0U;
  static const uint32_T c9_wd_decisionTxtEndIdx = 0U;
  static const uint32_T c9_wd_decisionTxtStartIdx = 0U;
  static const uint32_T c9_we_decisionTxtEndIdx = 0U;
  static const uint32_T c9_we_decisionTxtStartIdx = 0U;
  static const uint32_T c9_wf_decisionTxtEndIdx = 0U;
  static const uint32_T c9_wf_decisionTxtStartIdx = 0U;
  static const uint32_T c9_wg_decisionTxtEndIdx = 0U;
  static const uint32_T c9_wg_decisionTxtStartIdx = 0U;
  static const uint32_T c9_wh_decisionTxtEndIdx = 0U;
  static const uint32_T c9_wh_decisionTxtStartIdx = 0U;
  static const uint32_T c9_wi_decisionTxtEndIdx = 0U;
  static const uint32_T c9_wi_decisionTxtStartIdx = 0U;
  static const uint32_T c9_wj_decisionTxtEndIdx = 0U;
  static const uint32_T c9_wj_decisionTxtStartIdx = 0U;
  static const uint32_T c9_x_decisionTxtEndIdx = 0U;
  static const uint32_T c9_x_decisionTxtStartIdx = 0U;
  static const uint32_T c9_xb_decisionTxtEndIdx = 0U;
  static const uint32_T c9_xb_decisionTxtStartIdx = 0U;
  static const uint32_T c9_xc_decisionTxtEndIdx = 0U;
  static const uint32_T c9_xc_decisionTxtStartIdx = 0U;
  static const uint32_T c9_xd_decisionTxtEndIdx = 0U;
  static const uint32_T c9_xd_decisionTxtStartIdx = 0U;
  static const uint32_T c9_xe_decisionTxtEndIdx = 0U;
  static const uint32_T c9_xe_decisionTxtStartIdx = 0U;
  static const uint32_T c9_xf_decisionTxtEndIdx = 0U;
  static const uint32_T c9_xf_decisionTxtStartIdx = 0U;
  static const uint32_T c9_xg_decisionTxtEndIdx = 0U;
  static const uint32_T c9_xg_decisionTxtStartIdx = 0U;
  static const uint32_T c9_xh_decisionTxtEndIdx = 0U;
  static const uint32_T c9_xh_decisionTxtStartIdx = 0U;
  static const uint32_T c9_xi_decisionTxtEndIdx = 0U;
  static const uint32_T c9_xi_decisionTxtStartIdx = 0U;
  static const uint32_T c9_y_decisionTxtEndIdx = 0U;
  static const uint32_T c9_y_decisionTxtStartIdx = 0U;
  static const uint32_T c9_yb_decisionTxtEndIdx = 0U;
  static const uint32_T c9_yb_decisionTxtStartIdx = 0U;
  static const uint32_T c9_yc_decisionTxtEndIdx = 0U;
  static const uint32_T c9_yc_decisionTxtStartIdx = 0U;
  static const uint32_T c9_yd_decisionTxtEndIdx = 0U;
  static const uint32_T c9_yd_decisionTxtStartIdx = 0U;
  static const uint32_T c9_ye_decisionTxtEndIdx = 0U;
  static const uint32_T c9_ye_decisionTxtStartIdx = 0U;
  static const uint32_T c9_yf_decisionTxtEndIdx = 0U;
  static const uint32_T c9_yf_decisionTxtStartIdx = 0U;
  static const uint32_T c9_yg_decisionTxtEndIdx = 0U;
  static const uint32_T c9_yg_decisionTxtStartIdx = 0U;
  static const uint32_T c9_yh_decisionTxtEndIdx = 0U;
  static const uint32_T c9_yh_decisionTxtStartIdx = 0U;
  static const uint32_T c9_yi_decisionTxtEndIdx = 0U;
  static const uint32_T c9_yi_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c9_chart_data_browse_helper);
  chartInstance->c9_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c9_RuntimeVar,
    &chartInstance->c9_IsDebuggerActive,
    &chartInstance->c9_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c9_mlFcnLineNumber, &chartInstance->c9_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c9_covrtInstance, 248U, 1U,
    264U, 1943U);
  covrtChartInitFcn(chartInstance->c9_covrtInstance, 12U, false, false, false);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 0U, 1U, false, false, false,
                    0U, &c9_decisionTxtStartIdx, &c9_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 1U, 3U, true, false, false,
                    0U, &c9_b_decisionTxtStartIdx, &c9_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 2U, 1U, false, false, false,
                    0U, &c9_c_decisionTxtStartIdx, &c9_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 3U, 3U, true, true, false,
                    0U, &c9_d_decisionTxtStartIdx, &c9_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 4U, 0U, false, false, false,
                    0U, &c9_e_decisionTxtStartIdx, &c9_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 5U, 0U, false, false, false,
                    0U, &c9_f_decisionTxtStartIdx, &c9_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 6U, 0U, false, false, false,
                    0U, &c9_g_decisionTxtStartIdx, &c9_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 7U, 0U, false, false, false,
                    0U, &c9_h_decisionTxtStartIdx, &c9_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 8U, 0U, false, false, false,
                    0U, &c9_i_decisionTxtStartIdx, &c9_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 9U, 2U, false, false, false,
                    0U, &c9_j_decisionTxtStartIdx, &c9_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 10U, 3U, true, false, false,
                    0U, &c9_k_decisionTxtStartIdx, &c9_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 11U, 1U, false, false,
                    false, 0U, &c9_l_decisionTxtStartIdx,
                    &c9_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 12U, 3U, true, true, false,
                    0U, &c9_m_decisionTxtStartIdx, &c9_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 13U, 0U, false, false,
                    false, 0U, &c9_n_decisionTxtStartIdx,
                    &c9_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 14U, 0U, false, false,
                    false, 0U, &c9_o_decisionTxtStartIdx,
                    &c9_o_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 15U, 0U, false, false,
                    false, 0U, &c9_p_decisionTxtStartIdx,
                    &c9_p_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 16U, 0U, false, false,
                    false, 0U, &c9_q_decisionTxtStartIdx,
                    &c9_q_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 17U, 0U, false, false,
                    false, 0U, &c9_r_decisionTxtStartIdx,
                    &c9_r_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 18U, 3U, true, false, false,
                    0U, &c9_s_decisionTxtStartIdx, &c9_s_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 19U, 1U, false, false,
                    false, 0U, &c9_t_decisionTxtStartIdx,
                    &c9_t_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 20U, 3U, true, true, false,
                    0U, &c9_u_decisionTxtStartIdx, &c9_u_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 21U, 0U, false, false,
                    false, 0U, &c9_v_decisionTxtStartIdx,
                    &c9_v_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 22U, 0U, false, false,
                    false, 0U, &c9_w_decisionTxtStartIdx,
                    &c9_w_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 23U, 0U, false, false,
                    false, 0U, &c9_x_decisionTxtStartIdx,
                    &c9_x_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 24U, 0U, false, false,
                    false, 0U, &c9_y_decisionTxtStartIdx,
                    &c9_y_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 25U, 0U, false, false,
                    false, 0U, &c9_ab_decisionTxtStartIdx,
                    &c9_ab_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 26U, 1U, false, false,
                    false, 0U, &c9_bb_decisionTxtStartIdx,
                    &c9_bb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 27U, 3U, true, false, false,
                    0U, &c9_cb_decisionTxtStartIdx, &c9_cb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 28U, 1U, false, false,
                    false, 0U, &c9_db_decisionTxtStartIdx,
                    &c9_db_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 29U, 3U, true, true, false,
                    0U, &c9_eb_decisionTxtStartIdx, &c9_eb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 30U, 0U, false, false,
                    false, 0U, &c9_fb_decisionTxtStartIdx,
                    &c9_fb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 31U, 0U, false, false,
                    false, 0U, &c9_gb_decisionTxtStartIdx,
                    &c9_gb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 32U, 0U, false, false,
                    false, 0U, &c9_hb_decisionTxtStartIdx,
                    &c9_hb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 33U, 0U, false, false,
                    false, 0U, &c9_ib_decisionTxtStartIdx,
                    &c9_ib_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 34U, 0U, false, false,
                    false, 0U, &c9_jb_decisionTxtStartIdx,
                    &c9_jb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 35U, 3U, false, false,
                    false, 0U, &c9_kb_decisionTxtStartIdx,
                    &c9_kb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 36U, 3U, true, false, false,
                    0U, &c9_lb_decisionTxtStartIdx, &c9_lb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 37U, 1U, false, false,
                    false, 0U, &c9_mb_decisionTxtStartIdx,
                    &c9_mb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 38U, 3U, true, true, false,
                    0U, &c9_nb_decisionTxtStartIdx, &c9_nb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 39U, 0U, false, false,
                    false, 0U, &c9_ob_decisionTxtStartIdx,
                    &c9_ob_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 40U, 0U, false, false,
                    false, 0U, &c9_pb_decisionTxtStartIdx,
                    &c9_pb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 41U, 0U, false, false,
                    false, 0U, &c9_qb_decisionTxtStartIdx,
                    &c9_qb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 42U, 0U, false, false,
                    false, 0U, &c9_rb_decisionTxtStartIdx,
                    &c9_rb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 43U, 0U, false, false,
                    false, 0U, &c9_sb_decisionTxtStartIdx,
                    &c9_sb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 44U, 3U, true, false, false,
                    0U, &c9_tb_decisionTxtStartIdx, &c9_tb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 45U, 1U, false, false,
                    false, 0U, &c9_ub_decisionTxtStartIdx,
                    &c9_ub_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 46U, 3U, true, true, false,
                    0U, &c9_vb_decisionTxtStartIdx, &c9_vb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 47U, 0U, false, false,
                    false, 0U, &c9_wb_decisionTxtStartIdx,
                    &c9_wb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 48U, 0U, false, false,
                    false, 0U, &c9_xb_decisionTxtStartIdx,
                    &c9_xb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 49U, 0U, false, false,
                    false, 0U, &c9_yb_decisionTxtStartIdx,
                    &c9_yb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 50U, 0U, false, false,
                    false, 0U, &c9_ac_decisionTxtStartIdx,
                    &c9_ac_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 51U, 0U, false, false,
                    false, 0U, &c9_bc_decisionTxtStartIdx,
                    &c9_bc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 52U, 3U, true, false, false,
                    0U, &c9_cc_decisionTxtStartIdx, &c9_cc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 53U, 1U, false, false,
                    false, 0U, &c9_dc_decisionTxtStartIdx,
                    &c9_dc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 54U, 3U, true, true, false,
                    0U, &c9_ec_decisionTxtStartIdx, &c9_ec_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 55U, 0U, false, false,
                    false, 0U, &c9_fc_decisionTxtStartIdx,
                    &c9_fc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 56U, 0U, false, false,
                    false, 0U, &c9_gc_decisionTxtStartIdx,
                    &c9_gc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 57U, 0U, false, false,
                    false, 0U, &c9_hc_decisionTxtStartIdx,
                    &c9_hc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 58U, 0U, false, false,
                    false, 0U, &c9_ic_decisionTxtStartIdx,
                    &c9_ic_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 59U, 0U, false, false,
                    false, 0U, &c9_jc_decisionTxtStartIdx,
                    &c9_jc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 60U, 3U, false, false,
                    false, 0U, &c9_kc_decisionTxtStartIdx,
                    &c9_kc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 61U, 3U, true, false, false,
                    0U, &c9_lc_decisionTxtStartIdx, &c9_lc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 62U, 1U, false, false,
                    false, 0U, &c9_mc_decisionTxtStartIdx,
                    &c9_mc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 63U, 3U, true, true, false,
                    0U, &c9_nc_decisionTxtStartIdx, &c9_nc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 64U, 0U, false, false,
                    false, 0U, &c9_oc_decisionTxtStartIdx,
                    &c9_oc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 65U, 0U, false, false,
                    false, 0U, &c9_pc_decisionTxtStartIdx,
                    &c9_pc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 66U, 0U, false, false,
                    false, 0U, &c9_qc_decisionTxtStartIdx,
                    &c9_qc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 67U, 0U, false, false,
                    false, 0U, &c9_rc_decisionTxtStartIdx,
                    &c9_rc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 68U, 0U, false, false,
                    false, 0U, &c9_sc_decisionTxtStartIdx,
                    &c9_sc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 69U, 3U, true, false, false,
                    0U, &c9_tc_decisionTxtStartIdx, &c9_tc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 70U, 1U, false, false,
                    false, 0U, &c9_uc_decisionTxtStartIdx,
                    &c9_uc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 71U, 3U, true, true, false,
                    0U, &c9_vc_decisionTxtStartIdx, &c9_vc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 72U, 0U, false, false,
                    false, 0U, &c9_wc_decisionTxtStartIdx,
                    &c9_wc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 73U, 0U, false, false,
                    false, 0U, &c9_xc_decisionTxtStartIdx,
                    &c9_xc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 74U, 0U, false, false,
                    false, 0U, &c9_yc_decisionTxtStartIdx,
                    &c9_yc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 75U, 0U, false, false,
                    false, 0U, &c9_ad_decisionTxtStartIdx,
                    &c9_ad_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 76U, 0U, false, false,
                    false, 0U, &c9_bd_decisionTxtStartIdx,
                    &c9_bd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 77U, 3U, true, false, false,
                    0U, &c9_cd_decisionTxtStartIdx, &c9_cd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 78U, 1U, false, false,
                    false, 0U, &c9_dd_decisionTxtStartIdx,
                    &c9_dd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 79U, 3U, true, true, false,
                    0U, &c9_ed_decisionTxtStartIdx, &c9_ed_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 80U, 0U, false, false,
                    false, 0U, &c9_fd_decisionTxtStartIdx,
                    &c9_fd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 81U, 0U, false, false,
                    false, 0U, &c9_gd_decisionTxtStartIdx,
                    &c9_gd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 82U, 0U, false, false,
                    false, 0U, &c9_hd_decisionTxtStartIdx,
                    &c9_hd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 83U, 0U, false, false,
                    false, 0U, &c9_id_decisionTxtStartIdx,
                    &c9_id_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 84U, 0U, false, false,
                    false, 0U, &c9_jd_decisionTxtStartIdx,
                    &c9_jd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 85U, 10U, false, false,
                    false, 0U, &c9_kd_decisionTxtStartIdx,
                    &c9_kd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 86U, 3U, true, false, false,
                    0U, &c9_ld_decisionTxtStartIdx, &c9_ld_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 87U, 1U, false, false,
                    false, 0U, &c9_md_decisionTxtStartIdx,
                    &c9_md_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 88U, 3U, true, true, false,
                    0U, &c9_nd_decisionTxtStartIdx, &c9_nd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 89U, 0U, false, false,
                    false, 0U, &c9_od_decisionTxtStartIdx,
                    &c9_od_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 90U, 0U, false, false,
                    false, 0U, &c9_pd_decisionTxtStartIdx,
                    &c9_pd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 91U, 0U, false, false,
                    false, 0U, &c9_qd_decisionTxtStartIdx,
                    &c9_qd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 92U, 0U, false, false,
                    false, 0U, &c9_rd_decisionTxtStartIdx,
                    &c9_rd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 93U, 0U, false, false,
                    false, 0U, &c9_sd_decisionTxtStartIdx,
                    &c9_sd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 94U, 3U, true, false, false,
                    0U, &c9_td_decisionTxtStartIdx, &c9_td_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 95U, 1U, false, false,
                    false, 0U, &c9_ud_decisionTxtStartIdx,
                    &c9_ud_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 96U, 3U, true, true, false,
                    0U, &c9_vd_decisionTxtStartIdx, &c9_vd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 97U, 0U, false, false,
                    false, 0U, &c9_wd_decisionTxtStartIdx,
                    &c9_wd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 98U, 0U, false, false,
                    false, 0U, &c9_xd_decisionTxtStartIdx,
                    &c9_xd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 99U, 0U, false, false,
                    false, 0U, &c9_yd_decisionTxtStartIdx,
                    &c9_yd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 100U, 0U, false, false,
                    false, 0U, &c9_ae_decisionTxtStartIdx,
                    &c9_ae_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 101U, 0U, false, false,
                    false, 0U, &c9_be_decisionTxtStartIdx,
                    &c9_be_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 102U, 3U, true, false,
                    false, 0U, &c9_ce_decisionTxtStartIdx,
                    &c9_ce_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 103U, 1U, false, false,
                    false, 0U, &c9_de_decisionTxtStartIdx,
                    &c9_de_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 104U, 3U, true, true, false,
                    0U, &c9_ee_decisionTxtStartIdx, &c9_ee_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 105U, 0U, false, false,
                    false, 0U, &c9_fe_decisionTxtStartIdx,
                    &c9_fe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 106U, 0U, false, false,
                    false, 0U, &c9_ge_decisionTxtStartIdx,
                    &c9_ge_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 107U, 0U, false, false,
                    false, 0U, &c9_he_decisionTxtStartIdx,
                    &c9_he_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 108U, 0U, false, false,
                    false, 0U, &c9_ie_decisionTxtStartIdx,
                    &c9_ie_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 109U, 0U, false, false,
                    false, 0U, &c9_je_decisionTxtStartIdx,
                    &c9_je_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 110U, 3U, true, false,
                    false, 0U, &c9_ke_decisionTxtStartIdx,
                    &c9_ke_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 111U, 1U, false, false,
                    false, 0U, &c9_le_decisionTxtStartIdx,
                    &c9_le_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 112U, 3U, true, true, false,
                    0U, &c9_me_decisionTxtStartIdx, &c9_me_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 113U, 0U, false, false,
                    false, 0U, &c9_ne_decisionTxtStartIdx,
                    &c9_ne_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 114U, 0U, false, false,
                    false, 0U, &c9_oe_decisionTxtStartIdx,
                    &c9_oe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 115U, 0U, false, false,
                    false, 0U, &c9_pe_decisionTxtStartIdx,
                    &c9_pe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 116U, 0U, false, false,
                    false, 0U, &c9_qe_decisionTxtStartIdx,
                    &c9_qe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 117U, 0U, false, false,
                    false, 0U, &c9_re_decisionTxtStartIdx,
                    &c9_re_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 118U, 3U, true, false,
                    false, 0U, &c9_se_decisionTxtStartIdx,
                    &c9_se_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 119U, 1U, false, false,
                    false, 0U, &c9_te_decisionTxtStartIdx,
                    &c9_te_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 120U, 3U, true, true, false,
                    0U, &c9_ue_decisionTxtStartIdx, &c9_ue_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 121U, 0U, false, false,
                    false, 0U, &c9_ve_decisionTxtStartIdx,
                    &c9_ve_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 122U, 0U, false, false,
                    false, 0U, &c9_we_decisionTxtStartIdx,
                    &c9_we_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 123U, 0U, false, false,
                    false, 0U, &c9_xe_decisionTxtStartIdx,
                    &c9_xe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 124U, 0U, false, false,
                    false, 0U, &c9_ye_decisionTxtStartIdx,
                    &c9_ye_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 125U, 0U, false, false,
                    false, 0U, &c9_af_decisionTxtStartIdx,
                    &c9_af_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 126U, 3U, true, false,
                    false, 0U, &c9_bf_decisionTxtStartIdx,
                    &c9_bf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 127U, 1U, false, false,
                    false, 0U, &c9_cf_decisionTxtStartIdx,
                    &c9_cf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 128U, 3U, true, true, false,
                    0U, &c9_df_decisionTxtStartIdx, &c9_df_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 129U, 0U, false, false,
                    false, 0U, &c9_ef_decisionTxtStartIdx,
                    &c9_ef_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 130U, 0U, false, false,
                    false, 0U, &c9_ff_decisionTxtStartIdx,
                    &c9_ff_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 131U, 0U, false, false,
                    false, 0U, &c9_gf_decisionTxtStartIdx,
                    &c9_gf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 132U, 0U, false, false,
                    false, 0U, &c9_hf_decisionTxtStartIdx,
                    &c9_hf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 133U, 0U, false, false,
                    false, 0U, &c9_if_decisionTxtStartIdx,
                    &c9_if_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 134U, 3U, true, false,
                    false, 0U, &c9_jf_decisionTxtStartIdx,
                    &c9_jf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 135U, 1U, false, false,
                    false, 0U, &c9_kf_decisionTxtStartIdx,
                    &c9_kf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 136U, 2U, true, true, false,
                    0U, &c9_lf_decisionTxtStartIdx, &c9_lf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 137U, 0U, false, false,
                    false, 0U, &c9_mf_decisionTxtStartIdx,
                    &c9_mf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 138U, 0U, false, false,
                    false, 0U, &c9_nf_decisionTxtStartIdx,
                    &c9_nf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 139U, 0U, false, false,
                    false, 0U, &c9_of_decisionTxtStartIdx,
                    &c9_of_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 140U, 0U, false, false,
                    false, 0U, &c9_pf_decisionTxtStartIdx,
                    &c9_pf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 141U, 3U, true, false,
                    false, 0U, &c9_qf_decisionTxtStartIdx,
                    &c9_qf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 142U, 1U, false, false,
                    false, 0U, &c9_rf_decisionTxtStartIdx,
                    &c9_rf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 143U, 2U, true, true, false,
                    0U, &c9_sf_decisionTxtStartIdx, &c9_sf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 144U, 0U, false, false,
                    false, 0U, &c9_tf_decisionTxtStartIdx,
                    &c9_tf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 145U, 0U, false, false,
                    false, 0U, &c9_uf_decisionTxtStartIdx,
                    &c9_uf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 146U, 0U, false, false,
                    false, 0U, &c9_vf_decisionTxtStartIdx,
                    &c9_vf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 147U, 0U, false, false,
                    false, 0U, &c9_wf_decisionTxtStartIdx,
                    &c9_wf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 148U, 3U, true, false,
                    false, 0U, &c9_xf_decisionTxtStartIdx,
                    &c9_xf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 149U, 1U, false, false,
                    false, 0U, &c9_yf_decisionTxtStartIdx,
                    &c9_yf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 150U, 3U, true, true, false,
                    0U, &c9_ag_decisionTxtStartIdx, &c9_ag_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 151U, 0U, false, false,
                    false, 0U, &c9_bg_decisionTxtStartIdx,
                    &c9_bg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 152U, 0U, false, false,
                    false, 0U, &c9_cg_decisionTxtStartIdx,
                    &c9_cg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 153U, 0U, false, false,
                    false, 0U, &c9_dg_decisionTxtStartIdx,
                    &c9_dg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 154U, 0U, false, false,
                    false, 0U, &c9_eg_decisionTxtStartIdx,
                    &c9_eg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 155U, 0U, false, false,
                    false, 0U, &c9_fg_decisionTxtStartIdx,
                    &c9_fg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 156U, 3U, true, false,
                    false, 0U, &c9_gg_decisionTxtStartIdx,
                    &c9_gg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 157U, 1U, false, false,
                    false, 0U, &c9_hg_decisionTxtStartIdx,
                    &c9_hg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 158U, 3U, true, true, false,
                    0U, &c9_ig_decisionTxtStartIdx, &c9_ig_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 159U, 0U, false, false,
                    false, 0U, &c9_jg_decisionTxtStartIdx,
                    &c9_jg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 160U, 0U, false, false,
                    false, 0U, &c9_kg_decisionTxtStartIdx,
                    &c9_kg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 161U, 0U, false, false,
                    false, 0U, &c9_lg_decisionTxtStartIdx,
                    &c9_lg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 162U, 0U, false, false,
                    false, 0U, &c9_mg_decisionTxtStartIdx,
                    &c9_mg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 163U, 0U, false, false,
                    false, 0U, &c9_ng_decisionTxtStartIdx,
                    &c9_ng_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 164U, 1U, false, false,
                    false, 0U, &c9_og_decisionTxtStartIdx,
                    &c9_og_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 165U, 3U, true, false,
                    false, 0U, &c9_pg_decisionTxtStartIdx,
                    &c9_pg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 166U, 1U, false, false,
                    false, 0U, &c9_qg_decisionTxtStartIdx,
                    &c9_qg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 167U, 3U, true, true, false,
                    0U, &c9_rg_decisionTxtStartIdx, &c9_rg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 168U, 0U, false, false,
                    false, 0U, &c9_sg_decisionTxtStartIdx,
                    &c9_sg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 169U, 0U, false, false,
                    false, 0U, &c9_tg_decisionTxtStartIdx,
                    &c9_tg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 170U, 0U, false, false,
                    false, 0U, &c9_ug_decisionTxtStartIdx,
                    &c9_ug_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 171U, 0U, false, false,
                    false, 0U, &c9_vg_decisionTxtStartIdx,
                    &c9_vg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 172U, 0U, false, false,
                    false, 0U, &c9_wg_decisionTxtStartIdx,
                    &c9_wg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 173U, 2U, false, false,
                    false, 0U, &c9_xg_decisionTxtStartIdx,
                    &c9_xg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 174U, 3U, true, false,
                    false, 0U, &c9_yg_decisionTxtStartIdx,
                    &c9_yg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 175U, 1U, false, false,
                    false, 0U, &c9_ah_decisionTxtStartIdx,
                    &c9_ah_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 176U, 3U, true, true, false,
                    0U, &c9_bh_decisionTxtStartIdx, &c9_bh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 177U, 0U, false, false,
                    false, 0U, &c9_ch_decisionTxtStartIdx,
                    &c9_ch_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 178U, 0U, false, false,
                    false, 0U, &c9_dh_decisionTxtStartIdx,
                    &c9_dh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 179U, 0U, false, false,
                    false, 0U, &c9_eh_decisionTxtStartIdx,
                    &c9_eh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 180U, 0U, false, false,
                    false, 0U, &c9_fh_decisionTxtStartIdx,
                    &c9_fh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 181U, 0U, false, false,
                    false, 0U, &c9_gh_decisionTxtStartIdx,
                    &c9_gh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 182U, 3U, true, false,
                    false, 0U, &c9_hh_decisionTxtStartIdx,
                    &c9_hh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 183U, 1U, false, false,
                    false, 0U, &c9_ih_decisionTxtStartIdx,
                    &c9_ih_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 184U, 3U, true, true, false,
                    0U, &c9_jh_decisionTxtStartIdx, &c9_jh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 185U, 0U, false, false,
                    false, 0U, &c9_kh_decisionTxtStartIdx,
                    &c9_kh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 186U, 0U, false, false,
                    false, 0U, &c9_lh_decisionTxtStartIdx,
                    &c9_lh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 187U, 0U, false, false,
                    false, 0U, &c9_mh_decisionTxtStartIdx,
                    &c9_mh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 188U, 0U, false, false,
                    false, 0U, &c9_nh_decisionTxtStartIdx,
                    &c9_nh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 189U, 0U, false, false,
                    false, 0U, &c9_oh_decisionTxtStartIdx,
                    &c9_oh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 190U, 1U, false, false,
                    false, 0U, &c9_ph_decisionTxtStartIdx,
                    &c9_ph_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 191U, 3U, true, false,
                    false, 0U, &c9_qh_decisionTxtStartIdx,
                    &c9_qh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 192U, 1U, false, false,
                    false, 0U, &c9_rh_decisionTxtStartIdx,
                    &c9_rh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 193U, 3U, true, true, false,
                    0U, &c9_sh_decisionTxtStartIdx, &c9_sh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 194U, 0U, false, false,
                    false, 0U, &c9_th_decisionTxtStartIdx,
                    &c9_th_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 195U, 0U, false, false,
                    false, 0U, &c9_uh_decisionTxtStartIdx,
                    &c9_uh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 196U, 0U, false, false,
                    false, 0U, &c9_vh_decisionTxtStartIdx,
                    &c9_vh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 197U, 0U, false, false,
                    false, 0U, &c9_wh_decisionTxtStartIdx,
                    &c9_wh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 198U, 0U, false, false,
                    false, 0U, &c9_xh_decisionTxtStartIdx,
                    &c9_xh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 199U, 2U, false, false,
                    false, 0U, &c9_yh_decisionTxtStartIdx,
                    &c9_yh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 200U, 3U, true, false,
                    false, 0U, &c9_ai_decisionTxtStartIdx,
                    &c9_ai_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 201U, 1U, false, false,
                    false, 0U, &c9_bi_decisionTxtStartIdx,
                    &c9_bi_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 202U, 3U, true, true, false,
                    0U, &c9_ci_decisionTxtStartIdx, &c9_ci_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 203U, 0U, false, false,
                    false, 0U, &c9_di_decisionTxtStartIdx,
                    &c9_di_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 204U, 0U, false, false,
                    false, 0U, &c9_ei_decisionTxtStartIdx,
                    &c9_ei_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 205U, 0U, false, false,
                    false, 0U, &c9_fi_decisionTxtStartIdx,
                    &c9_fi_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 206U, 0U, false, false,
                    false, 0U, &c9_gi_decisionTxtStartIdx,
                    &c9_gi_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 207U, 0U, false, false,
                    false, 0U, &c9_hi_decisionTxtStartIdx,
                    &c9_hi_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 208U, 3U, true, false,
                    false, 0U, &c9_ii_decisionTxtStartIdx,
                    &c9_ii_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 209U, 1U, false, false,
                    false, 0U, &c9_ji_decisionTxtStartIdx,
                    &c9_ji_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 210U, 3U, true, true, false,
                    0U, &c9_ki_decisionTxtStartIdx, &c9_ki_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 211U, 0U, false, false,
                    false, 0U, &c9_li_decisionTxtStartIdx,
                    &c9_li_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 212U, 0U, false, false,
                    false, 0U, &c9_mi_decisionTxtStartIdx,
                    &c9_mi_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 213U, 0U, false, false,
                    false, 0U, &c9_ni_decisionTxtStartIdx,
                    &c9_ni_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 214U, 0U, false, false,
                    false, 0U, &c9_oi_decisionTxtStartIdx,
                    &c9_oi_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 215U, 0U, false, false,
                    false, 0U, &c9_pi_decisionTxtStartIdx,
                    &c9_pi_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 216U, 3U, false, false,
                    false, 0U, &c9_qi_decisionTxtStartIdx,
                    &c9_qi_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 217U, 2U, true, false,
                    false, 0U, &c9_ri_decisionTxtStartIdx,
                    &c9_ri_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 218U, 1U, false, false,
                    false, 0U, &c9_si_decisionTxtStartIdx,
                    &c9_si_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 219U, 2U, true, true, false,
                    0U, &c9_ti_decisionTxtStartIdx, &c9_ti_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 220U, 0U, false, false,
                    false, 0U, &c9_ui_decisionTxtStartIdx,
                    &c9_ui_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 221U, 0U, false, false,
                    false, 0U, &c9_vi_decisionTxtStartIdx,
                    &c9_vi_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 222U, 0U, false, false,
                    false, 0U, &c9_wi_decisionTxtStartIdx,
                    &c9_wi_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 223U, 3U, true, false,
                    false, 0U, &c9_xi_decisionTxtStartIdx,
                    &c9_xi_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 224U, 1U, false, false,
                    false, 0U, &c9_yi_decisionTxtStartIdx,
                    &c9_yi_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 225U, 3U, true, true, false,
                    0U, &c9_aj_decisionTxtStartIdx, &c9_aj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 226U, 0U, false, false,
                    false, 0U, &c9_bj_decisionTxtStartIdx,
                    &c9_bj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 227U, 0U, false, false,
                    false, 0U, &c9_cj_decisionTxtStartIdx,
                    &c9_cj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 228U, 0U, false, false,
                    false, 0U, &c9_dj_decisionTxtStartIdx,
                    &c9_dj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 229U, 0U, false, false,
                    false, 0U, &c9_ej_decisionTxtStartIdx,
                    &c9_ej_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 230U, 0U, false, false,
                    false, 0U, &c9_fj_decisionTxtStartIdx,
                    &c9_fj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 231U, 3U, true, false,
                    false, 0U, &c9_gj_decisionTxtStartIdx,
                    &c9_gj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 232U, 1U, false, false,
                    false, 0U, &c9_hj_decisionTxtStartIdx,
                    &c9_hj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 233U, 3U, true, true, false,
                    0U, &c9_ij_decisionTxtStartIdx, &c9_ij_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 234U, 0U, false, false,
                    false, 0U, &c9_jj_decisionTxtStartIdx,
                    &c9_jj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 235U, 0U, false, false,
                    false, 0U, &c9_kj_decisionTxtStartIdx,
                    &c9_kj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 236U, 0U, false, false,
                    false, 0U, &c9_lj_decisionTxtStartIdx,
                    &c9_lj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 237U, 0U, false, false,
                    false, 0U, &c9_mj_decisionTxtStartIdx,
                    &c9_mj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 238U, 0U, false, false,
                    false, 0U, &c9_nj_decisionTxtStartIdx,
                    &c9_nj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 239U, 1U, false, false,
                    false, 0U, &c9_oj_decisionTxtStartIdx,
                    &c9_oj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 240U, 3U, true, false,
                    false, 0U, &c9_pj_decisionTxtStartIdx,
                    &c9_pj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 241U, 1U, false, false,
                    false, 0U, &c9_qj_decisionTxtStartIdx,
                    &c9_qj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 242U, 3U, true, true, false,
                    0U, &c9_rj_decisionTxtStartIdx, &c9_rj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 243U, 0U, false, false,
                    false, 0U, &c9_sj_decisionTxtStartIdx,
                    &c9_sj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 244U, 0U, false, false,
                    false, 0U, &c9_tj_decisionTxtStartIdx,
                    &c9_tj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 245U, 0U, false, false,
                    false, 0U, &c9_uj_decisionTxtStartIdx,
                    &c9_uj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 246U, 0U, false, false,
                    false, 0U, &c9_vj_decisionTxtStartIdx,
                    &c9_vj_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c9_covrtInstance, 247U, 0U, false, false,
                    false, 0U, &c9_wj_decisionTxtStartIdx,
                    &c9_wj_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 224U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 223U, 1,
                    c9_transitionTxtStartIdx, c9_transitionTxtEndIdx, 1U,
                    c9_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 223U, 1,
    c9_relopTxtStartIdx, c9_relopTxtEndIdx, c9_relationalopEps,
    c9_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 237U, 1,
                    c9_b_transitionTxtStartIdx, c9_b_transitionTxtEndIdx, 1U,
                    c9_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 237U, 1,
    c9_b_relopTxtStartIdx, c9_b_relopTxtEndIdx, c9_b_relationalopEps,
    c9_b_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 230U, 2,
                    c9_c_transitionTxtStartIdx, c9_c_transitionTxtEndIdx, 3U,
                    c9_c_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 241U, 4,
                    c9_d_transitionTxtStartIdx, c9_d_transitionTxtEndIdx, 8U,
                    c9_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 241U, 4,
    c9_c_relopTxtStartIdx, c9_c_relopTxtEndIdx, c9_c_relationalopEps,
    c9_c_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 233U, 2,
                    c9_e_transitionTxtStartIdx, c9_e_transitionTxtEndIdx, 3U,
                    c9_e_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 236U, 3,
                    c9_f_transitionTxtStartIdx, c9_f_transitionTxtEndIdx, 6U,
                    c9_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 236U, 3,
    c9_d_relopTxtStartIdx, c9_d_relopTxtEndIdx, c9_d_relationalopEps,
    c9_d_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 227U, 3,
                    c9_g_transitionTxtStartIdx, c9_g_transitionTxtEndIdx, 5U,
                    c9_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 227U, 3,
    c9_e_relopTxtStartIdx, c9_e_relopTxtEndIdx, c9_e_relationalopEps,
    c9_e_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 225U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 232U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 234U, 1,
                    c9_h_transitionTxtStartIdx, c9_h_transitionTxtEndIdx, 1U,
                    c9_h_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 234U, 1,
    c9_f_relopTxtStartIdx, c9_f_relopTxtEndIdx, c9_f_relationalopEps,
    c9_f_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 238U, 1,
                    c9_i_transitionTxtStartIdx, c9_i_transitionTxtEndIdx, 1U,
                    c9_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 238U, 1,
    c9_g_relopTxtStartIdx, c9_g_relopTxtEndIdx, c9_g_relationalopEps,
    c9_g_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 228U, 2,
                    c9_j_transitionTxtStartIdx, c9_j_transitionTxtEndIdx, 3U,
                    c9_j_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 226U, 5,
                    c9_k_transitionTxtStartIdx, c9_k_transitionTxtEndIdx, 10U,
                    c9_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 226U, 4,
    c9_h_relopTxtStartIdx, c9_h_relopTxtEndIdx, c9_h_relationalopEps,
    c9_h_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 239U, 2,
                    c9_l_transitionTxtStartIdx, c9_l_transitionTxtEndIdx, 3U,
                    c9_l_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 240U, 4,
                    c9_m_transitionTxtStartIdx, c9_m_transitionTxtEndIdx, 8U,
                    c9_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 240U, 3,
    c9_i_relopTxtStartIdx, c9_i_relopTxtEndIdx, c9_i_relationalopEps,
    c9_i_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 231U, 4,
                    c9_n_transitionTxtStartIdx, c9_n_transitionTxtEndIdx, 7U,
                    c9_n_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 231U, 3,
    c9_j_relopTxtStartIdx, c9_j_relopTxtEndIdx, c9_j_relationalopEps,
    c9_j_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 235U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 229U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 242U, 1,
                    c9_o_transitionTxtStartIdx, c9_o_transitionTxtEndIdx, 1U,
                    c9_o_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 245U, 1,
                    c9_p_transitionTxtStartIdx, c9_p_transitionTxtEndIdx, 2U,
                    c9_p_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 243U, 2,
                    c9_q_transitionTxtStartIdx, c9_q_transitionTxtEndIdx, 3U,
                    c9_q_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 244U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 58U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 48U, 1,
                    c9_r_transitionTxtStartIdx, c9_r_transitionTxtEndIdx, 1U,
                    c9_r_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 48U, 1,
    c9_k_relopTxtStartIdx, c9_k_relopTxtEndIdx, c9_k_relationalopEps,
    c9_k_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 50U, 1,
                    c9_s_transitionTxtStartIdx, c9_s_transitionTxtEndIdx, 1U,
                    c9_s_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 50U, 1,
    c9_l_relopTxtStartIdx, c9_l_relopTxtEndIdx, c9_l_relationalopEps,
    c9_l_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 56U, 2,
                    c9_t_transitionTxtStartIdx, c9_t_transitionTxtEndIdx, 3U,
                    c9_t_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 52U, 4,
                    c9_u_transitionTxtStartIdx, c9_u_transitionTxtEndIdx, 8U,
                    c9_u_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 52U, 4,
    c9_m_relopTxtStartIdx, c9_m_relopTxtEndIdx, c9_m_relationalopEps,
    c9_m_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 47U, 2,
                    c9_v_transitionTxtStartIdx, c9_v_transitionTxtEndIdx, 3U,
                    c9_v_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 53U, 3,
                    c9_w_transitionTxtStartIdx, c9_w_transitionTxtEndIdx, 6U,
                    c9_w_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 53U, 3,
    c9_n_relopTxtStartIdx, c9_n_relopTxtEndIdx, c9_n_relationalopEps,
    c9_n_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 49U, 3,
                    c9_x_transitionTxtStartIdx, c9_x_transitionTxtEndIdx, 5U,
                    c9_x_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 49U, 3,
    c9_o_relopTxtStartIdx, c9_o_relopTxtEndIdx, c9_o_relationalopEps,
    c9_o_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 55U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 54U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 51U, 1,
                    c9_y_transitionTxtStartIdx, c9_y_transitionTxtEndIdx, 1U,
                    c9_y_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 51U, 1,
    c9_p_relopTxtStartIdx, c9_p_relopTxtEndIdx, c9_p_relationalopEps,
    c9_p_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 71U, 1,
                    c9_ab_transitionTxtStartIdx, c9_ab_transitionTxtEndIdx, 1U,
                    c9_ab_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 71U, 1,
    c9_q_relopTxtStartIdx, c9_q_relopTxtEndIdx, c9_q_relationalopEps,
    c9_q_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 70U, 2,
                    c9_bb_transitionTxtStartIdx, c9_bb_transitionTxtEndIdx, 3U,
                    c9_bb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 63U, 4,
                    c9_cb_transitionTxtStartIdx, c9_cb_transitionTxtEndIdx, 8U,
                    c9_cb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 63U, 4,
    c9_r_relopTxtStartIdx, c9_r_relopTxtEndIdx, c9_r_relationalopEps,
    c9_r_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 57U, 2,
                    c9_db_transitionTxtStartIdx, c9_db_transitionTxtEndIdx, 3U,
                    c9_db_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 62U, 3,
                    c9_eb_transitionTxtStartIdx, c9_eb_transitionTxtEndIdx, 6U,
                    c9_eb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 62U, 3,
    c9_s_relopTxtStartIdx, c9_s_relopTxtEndIdx, c9_s_relationalopEps,
    c9_s_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 68U, 3,
                    c9_fb_transitionTxtStartIdx, c9_fb_transitionTxtEndIdx, 5U,
                    c9_fb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 68U, 3,
    c9_t_relopTxtStartIdx, c9_t_relopTxtEndIdx, c9_t_relationalopEps,
    c9_t_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 61U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 74U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 65U, 1,
                    c9_gb_transitionTxtStartIdx, c9_gb_transitionTxtEndIdx, 1U,
                    c9_gb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 65U, 1,
    c9_u_relopTxtStartIdx, c9_u_relopTxtEndIdx, c9_u_relationalopEps,
    c9_u_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 60U, 1,
                    c9_hb_transitionTxtStartIdx, c9_hb_transitionTxtEndIdx, 1U,
                    c9_hb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 60U, 1,
    c9_v_relopTxtStartIdx, c9_v_relopTxtEndIdx, c9_v_relationalopEps,
    c9_v_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 64U, 2,
                    c9_ib_transitionTxtStartIdx, c9_ib_transitionTxtEndIdx, 3U,
                    c9_ib_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 67U, 2,
                    c9_jb_transitionTxtStartIdx, c9_jb_transitionTxtEndIdx, 4U,
                    c9_jb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 67U, 2,
    c9_w_relopTxtStartIdx, c9_w_relopTxtEndIdx, c9_w_relationalopEps,
    c9_w_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 59U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 66U, 1,
                    c9_kb_transitionTxtStartIdx, c9_kb_transitionTxtEndIdx, 1U,
                    c9_kb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 66U, 1,
    c9_x_relopTxtStartIdx, c9_x_relopTxtEndIdx, c9_x_relationalopEps,
    c9_x_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 72U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 69U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 73U, 1,
                    c9_lb_transitionTxtStartIdx, c9_lb_transitionTxtEndIdx, 1U,
                    c9_lb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 73U, 1,
    c9_y_relopTxtStartIdx, c9_y_relopTxtEndIdx, c9_y_relationalopEps,
    c9_y_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 82U, 1,
                    c9_mb_transitionTxtStartIdx, c9_mb_transitionTxtEndIdx, 1U,
                    c9_mb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 82U, 1,
    c9_ab_relopTxtStartIdx, c9_ab_relopTxtEndIdx, c9_ab_relationalopEps,
    c9_ab_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 79U, 2,
                    c9_nb_transitionTxtStartIdx, c9_nb_transitionTxtEndIdx, 3U,
                    c9_nb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 85U, 3,
                    c9_ob_transitionTxtStartIdx, c9_ob_transitionTxtEndIdx, 6U,
                    c9_ob_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 85U, 3,
    c9_bb_relopTxtStartIdx, c9_bb_relopTxtEndIdx, c9_bb_relationalopEps,
    c9_bb_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 75U, 2,
                    c9_pb_transitionTxtStartIdx, c9_pb_transitionTxtEndIdx, 3U,
                    c9_pb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 76U, 2,
                    c9_qb_transitionTxtStartIdx, c9_qb_transitionTxtEndIdx, 4U,
                    c9_qb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 76U, 2,
    c9_cb_relopTxtStartIdx, c9_cb_relopTxtEndIdx, c9_cb_relationalopEps,
    c9_cb_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 78U, 2,
                    c9_rb_transitionTxtStartIdx, c9_rb_transitionTxtEndIdx, 3U,
                    c9_rb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 78U, 2,
    c9_db_relopTxtStartIdx, c9_db_relopTxtEndIdx, c9_db_relationalopEps,
    c9_db_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 77U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 80U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 81U, 1,
                    c9_sb_transitionTxtStartIdx, c9_sb_transitionTxtEndIdx, 1U,
                    c9_sb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 81U, 1,
    c9_eb_relopTxtStartIdx, c9_eb_relopTxtEndIdx, c9_eb_relationalopEps,
    c9_eb_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 104U, 1,
                    c9_tb_transitionTxtStartIdx, c9_tb_transitionTxtEndIdx, 1U,
                    c9_tb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 104U, 1,
    c9_fb_relopTxtStartIdx, c9_fb_relopTxtEndIdx, c9_fb_relationalopEps,
    c9_fb_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 92U, 2,
                    c9_ub_transitionTxtStartIdx, c9_ub_transitionTxtEndIdx, 3U,
                    c9_ub_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 98U, 6,
                    c9_vb_transitionTxtStartIdx, c9_vb_transitionTxtEndIdx, 12U,
                    c9_vb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 98U, 5,
    c9_gb_relopTxtStartIdx, c9_gb_relopTxtEndIdx, c9_gb_relationalopEps,
    c9_gb_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 83U, 2,
                    c9_wb_transitionTxtStartIdx, c9_wb_transitionTxtEndIdx, 3U,
                    c9_wb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 84U, 5,
                    c9_xb_transitionTxtStartIdx, c9_xb_transitionTxtEndIdx, 10U,
                    c9_xb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 84U, 4,
    c9_hb_relopTxtStartIdx, c9_hb_relopTxtEndIdx, c9_hb_relationalopEps,
    c9_hb_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 86U, 5,
                    c9_yb_transitionTxtStartIdx, c9_yb_transitionTxtEndIdx, 9U,
                    c9_yb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 86U, 4,
    c9_ib_relopTxtStartIdx, c9_ib_relopTxtEndIdx, c9_ib_relationalopEps,
    c9_ib_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 88U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 100U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 101U, 1,
                    c9_ac_transitionTxtStartIdx, c9_ac_transitionTxtEndIdx, 1U,
                    c9_ac_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 101U, 1,
    c9_jb_relopTxtStartIdx, c9_jb_relopTxtEndIdx, c9_jb_relationalopEps,
    c9_jb_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 102U, 1,
                    c9_bc_transitionTxtStartIdx, c9_bc_transitionTxtEndIdx, 1U,
                    c9_bc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 102U, 1,
    c9_kb_relopTxtStartIdx, c9_kb_relopTxtEndIdx, c9_kb_relationalopEps,
    c9_kb_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 103U, 2,
                    c9_cc_transitionTxtStartIdx, c9_cc_transitionTxtEndIdx, 3U,
                    c9_cc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 105U, 3,
                    c9_dc_transitionTxtStartIdx, c9_dc_transitionTxtEndIdx, 6U,
                    c9_dc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 105U, 3,
    c9_lb_relopTxtStartIdx, c9_lb_relopTxtEndIdx, c9_lb_relationalopEps,
    c9_lb_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 94U, 2,
                    c9_ec_transitionTxtStartIdx, c9_ec_transitionTxtEndIdx, 3U,
                    c9_ec_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 96U, 2,
                    c9_fc_transitionTxtStartIdx, c9_fc_transitionTxtEndIdx, 4U,
                    c9_fc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 96U, 2,
    c9_mb_relopTxtStartIdx, c9_mb_relopTxtEndIdx, c9_mb_relationalopEps,
    c9_mb_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 87U, 2,
                    c9_gc_transitionTxtStartIdx, c9_gc_transitionTxtEndIdx, 3U,
                    c9_gc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 87U, 2,
    c9_nb_relopTxtStartIdx, c9_nb_relopTxtEndIdx, c9_nb_relationalopEps,
    c9_nb_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 99U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 108U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 109U, 1,
                    c9_hc_transitionTxtStartIdx, c9_hc_transitionTxtEndIdx, 1U,
                    c9_hc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 109U, 1,
    c9_ob_relopTxtStartIdx, c9_ob_relopTxtEndIdx, c9_ob_relationalopEps,
    c9_ob_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 95U, 1,
                    c9_ic_transitionTxtStartIdx, c9_ic_transitionTxtEndIdx, 1U,
                    c9_ic_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 95U, 1,
    c9_pb_relopTxtStartIdx, c9_pb_relopTxtEndIdx, c9_pb_relationalopEps,
    c9_pb_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 89U, 2,
                    c9_jc_transitionTxtStartIdx, c9_jc_transitionTxtEndIdx, 3U,
                    c9_jc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 93U, 4,
                    c9_kc_transitionTxtStartIdx, c9_kc_transitionTxtEndIdx, 8U,
                    c9_kc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 93U, 3,
    c9_qb_relopTxtStartIdx, c9_qb_relopTxtEndIdx, c9_qb_relationalopEps,
    c9_qb_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 106U, 2,
                    c9_lc_transitionTxtStartIdx, c9_lc_transitionTxtEndIdx, 3U,
                    c9_lc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 90U, 3,
                    c9_mc_transitionTxtStartIdx, c9_mc_transitionTxtEndIdx, 6U,
                    c9_mc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 90U, 2,
    c9_rb_relopTxtStartIdx, c9_rb_relopTxtEndIdx, c9_rb_relationalopEps,
    c9_rb_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 91U, 3,
                    c9_nc_transitionTxtStartIdx, c9_nc_transitionTxtEndIdx, 5U,
                    c9_nc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 91U, 2,
    c9_sb_relopTxtStartIdx, c9_sb_relopTxtEndIdx, c9_sb_relationalopEps,
    c9_sb_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 107U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 97U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 115U, 1,
                    c9_oc_transitionTxtStartIdx, c9_oc_transitionTxtEndIdx, 1U,
                    c9_oc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 115U, 1,
    c9_tb_relopTxtStartIdx, c9_tb_relopTxtEndIdx, c9_tb_relationalopEps,
    c9_tb_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 110U, 1,
                    c9_pc_transitionTxtStartIdx, c9_pc_transitionTxtEndIdx, 1U,
                    c9_pc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 110U, 1,
    c9_ub_relopTxtStartIdx, c9_ub_relopTxtEndIdx, c9_ub_relationalopEps,
    c9_ub_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 113U, 2,
                    c9_qc_transitionTxtStartIdx, c9_qc_transitionTxtEndIdx, 3U,
                    c9_qc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 123U, 6,
                    c9_rc_transitionTxtStartIdx, c9_rc_transitionTxtEndIdx, 12U,
                    c9_rc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 123U, 4,
    c9_vb_relopTxtStartIdx, c9_vb_relopTxtEndIdx, c9_vb_relationalopEps,
    c9_vb_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 112U, 2,
                    c9_sc_transitionTxtStartIdx, c9_sc_transitionTxtEndIdx, 3U,
                    c9_sc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 127U, 3,
                    c9_tc_transitionTxtStartIdx, c9_tc_transitionTxtEndIdx, 6U,
                    c9_tc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 127U, 3,
    c9_wb_relopTxtStartIdx, c9_wb_relopTxtEndIdx, c9_wb_relationalopEps,
    c9_wb_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 116U, 3,
                    c9_uc_transitionTxtStartIdx, c9_uc_transitionTxtEndIdx, 5U,
                    c9_uc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 116U, 3,
    c9_xb_relopTxtStartIdx, c9_xb_relopTxtEndIdx, c9_xb_relationalopEps,
    c9_xb_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 122U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 120U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 121U, 1,
                    c9_vc_transitionTxtStartIdx, c9_vc_transitionTxtEndIdx, 1U,
                    c9_vc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 121U, 1,
    c9_yb_relopTxtStartIdx, c9_yb_relopTxtEndIdx, c9_yb_relationalopEps,
    c9_yb_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 119U, 1,
                    c9_wc_transitionTxtStartIdx, c9_wc_transitionTxtEndIdx, 1U,
                    c9_wc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 119U, 1,
    c9_ac_relopTxtStartIdx, c9_ac_relopTxtEndIdx, c9_ac_relationalopEps,
    c9_ac_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 114U, 2,
                    c9_xc_transitionTxtStartIdx, c9_xc_transitionTxtEndIdx, 3U,
                    c9_xc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 128U, 3,
                    c9_yc_transitionTxtStartIdx, c9_yc_transitionTxtEndIdx, 6U,
                    c9_yc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 128U, 3,
    c9_bc_relopTxtStartIdx, c9_bc_relopTxtEndIdx, c9_bc_relationalopEps,
    c9_bc_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 117U, 2,
                    c9_ad_transitionTxtStartIdx, c9_ad_transitionTxtEndIdx, 3U,
                    c9_ad_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 118U, 2,
                    c9_bd_transitionTxtStartIdx, c9_bd_transitionTxtEndIdx, 4U,
                    c9_bd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 118U, 2,
    c9_cc_relopTxtStartIdx, c9_cc_relopTxtEndIdx, c9_cc_relationalopEps,
    c9_cc_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 111U, 2,
                    c9_cd_transitionTxtStartIdx, c9_cd_transitionTxtEndIdx, 3U,
                    c9_cd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 111U, 2,
    c9_dc_relopTxtStartIdx, c9_dc_relopTxtEndIdx, c9_dc_relationalopEps,
    c9_dc_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 124U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 125U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 126U, 1,
                    c9_dd_transitionTxtStartIdx, c9_dd_transitionTxtEndIdx, 1U,
                    c9_dd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 126U, 1,
    c9_ec_relopTxtStartIdx, c9_ec_relopTxtEndIdx, c9_ec_relationalopEps,
    c9_ec_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 141U, 1,
                    c9_ed_transitionTxtStartIdx, c9_ed_transitionTxtEndIdx, 1U,
                    c9_ed_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 141U, 1,
    c9_fc_relopTxtStartIdx, c9_fc_relopTxtEndIdx, c9_fc_relationalopEps,
    c9_fc_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 133U, 2,
                    c9_fd_transitionTxtStartIdx, c9_fd_transitionTxtEndIdx, 3U,
                    c9_fd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 139U, 4,
                    c9_gd_transitionTxtStartIdx, c9_gd_transitionTxtEndIdx, 8U,
                    c9_gd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 139U, 3,
    c9_gc_relopTxtStartIdx, c9_gc_relopTxtEndIdx, c9_gc_relationalopEps,
    c9_gc_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 140U, 2,
                    c9_hd_transitionTxtStartIdx, c9_hd_transitionTxtEndIdx, 3U,
                    c9_hd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 143U, 3,
                    c9_id_transitionTxtStartIdx, c9_id_transitionTxtEndIdx, 6U,
                    c9_id_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 143U, 2,
    c9_hc_relopTxtStartIdx, c9_hc_relopTxtEndIdx, c9_hc_relationalopEps,
    c9_hc_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 129U, 3,
                    c9_jd_transitionTxtStartIdx, c9_jd_transitionTxtEndIdx, 5U,
                    c9_jd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 129U, 2,
    c9_ic_relopTxtStartIdx, c9_ic_relopTxtEndIdx, c9_ic_relationalopEps,
    c9_ic_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 132U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 134U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 137U, 1,
                    c9_kd_transitionTxtStartIdx, c9_kd_transitionTxtEndIdx, 1U,
                    c9_kd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 137U, 1,
    c9_jc_relopTxtStartIdx, c9_jc_relopTxtEndIdx, c9_jc_relationalopEps,
    c9_jc_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 142U, 1,
                    c9_ld_transitionTxtStartIdx, c9_ld_transitionTxtEndIdx, 1U,
                    c9_ld_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 142U, 1,
    c9_kc_relopTxtStartIdx, c9_kc_relopTxtEndIdx, c9_kc_relationalopEps,
    c9_kc_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 146U, 2,
                    c9_md_transitionTxtStartIdx, c9_md_transitionTxtEndIdx, 3U,
                    c9_md_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 131U, 5,
                    c9_nd_transitionTxtStartIdx, c9_nd_transitionTxtEndIdx, 10U,
                    c9_nd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 131U, 3,
    c9_lc_relopTxtStartIdx, c9_lc_relopTxtEndIdx, c9_lc_relationalopEps,
    c9_lc_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 130U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 144U, 2,
                    c9_od_transitionTxtStartIdx, c9_od_transitionTxtEndIdx, 3U,
                    c9_od_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 144U, 2,
    c9_mc_relopTxtStartIdx, c9_mc_relopTxtEndIdx, c9_mc_relationalopEps,
    c9_mc_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 145U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 135U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 136U, 1,
                    c9_pd_transitionTxtStartIdx, c9_pd_transitionTxtEndIdx, 1U,
                    c9_pd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 136U, 1,
    c9_nc_relopTxtStartIdx, c9_nc_relopTxtEndIdx, c9_nc_relationalopEps,
    c9_nc_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 149U, 1,
                    c9_qd_transitionTxtStartIdx, c9_qd_transitionTxtEndIdx, 1U,
                    c9_qd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 149U, 1,
    c9_oc_relopTxtStartIdx, c9_oc_relopTxtEndIdx, c9_oc_relationalopEps,
    c9_oc_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 156U, 2,
                    c9_rd_transitionTxtStartIdx, c9_rd_transitionTxtEndIdx, 3U,
                    c9_rd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 150U, 4,
                    c9_sd_transitionTxtStartIdx, c9_sd_transitionTxtEndIdx, 8U,
                    c9_sd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 150U, 4,
    c9_pc_relopTxtStartIdx, c9_pc_relopTxtEndIdx, c9_pc_relationalopEps,
    c9_pc_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 138U, 2,
                    c9_td_transitionTxtStartIdx, c9_td_transitionTxtEndIdx, 3U,
                    c9_td_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 154U, 3,
                    c9_ud_transitionTxtStartIdx, c9_ud_transitionTxtEndIdx, 6U,
                    c9_ud_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 154U, 3,
    c9_qc_relopTxtStartIdx, c9_qc_relopTxtEndIdx, c9_qc_relationalopEps,
    c9_qc_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 155U, 3,
                    c9_vd_transitionTxtStartIdx, c9_vd_transitionTxtEndIdx, 5U,
                    c9_vd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 155U, 3,
    c9_rc_relopTxtStartIdx, c9_rc_relopTxtEndIdx, c9_rc_relationalopEps,
    c9_rc_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 162U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 169U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 158U, 2,
                    c9_wd_transitionTxtStartIdx, c9_wd_transitionTxtEndIdx, 3U,
                    c9_wd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 158U, 2,
    c9_sc_relopTxtStartIdx, c9_sc_relopTxtEndIdx, c9_sc_relationalopEps,
    c9_sc_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 148U, 2,
                    c9_xd_transitionTxtStartIdx, c9_xd_transitionTxtEndIdx, 3U,
                    c9_xd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 148U, 2,
    c9_tc_relopTxtStartIdx, c9_tc_relopTxtEndIdx, c9_tc_relationalopEps,
    c9_tc_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 153U, 2,
                    c9_yd_transitionTxtStartIdx, c9_yd_transitionTxtEndIdx, 3U,
                    c9_yd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 159U, 6,
                    c9_ae_transitionTxtStartIdx, c9_ae_transitionTxtEndIdx, 12U,
                    c9_ae_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 159U, 3,
    c9_uc_relopTxtStartIdx, c9_uc_relopTxtEndIdx, c9_uc_relationalopEps,
    c9_uc_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 152U, 2,
                    c9_be_transitionTxtStartIdx, c9_be_transitionTxtEndIdx, 3U,
                    c9_be_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 168U, 5,
                    c9_ce_transitionTxtStartIdx, c9_ce_transitionTxtEndIdx, 10U,
                    c9_ce_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 168U, 2,
    c9_vc_relopTxtStartIdx, c9_vc_relopTxtEndIdx, c9_vc_relationalopEps,
    c9_vc_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 157U, 5,
                    c9_de_transitionTxtStartIdx, c9_de_transitionTxtEndIdx, 9U,
                    c9_de_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 157U, 2,
    c9_wc_relopTxtStartIdx, c9_wc_relopTxtEndIdx, c9_wc_relationalopEps,
    c9_wc_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 164U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 163U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 170U, 2,
                    c9_ee_transitionTxtStartIdx, c9_ee_transitionTxtEndIdx, 3U,
                    c9_ee_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 170U, 2,
    c9_xc_relopTxtStartIdx, c9_xc_relopTxtEndIdx, c9_xc_relationalopEps,
    c9_xc_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 166U, 2,
                    c9_fe_transitionTxtStartIdx, c9_fe_transitionTxtEndIdx, 3U,
                    c9_fe_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 166U, 2,
    c9_yc_relopTxtStartIdx, c9_yc_relopTxtEndIdx, c9_yc_relationalopEps,
    c9_yc_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 160U, 2,
                    c9_ge_transitionTxtStartIdx, c9_ge_transitionTxtEndIdx, 3U,
                    c9_ge_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 167U, 4,
                    c9_he_transitionTxtStartIdx, c9_he_transitionTxtEndIdx, 8U,
                    c9_he_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 167U, 3,
    c9_ad_relopTxtStartIdx, c9_ad_relopTxtEndIdx, c9_ad_relationalopEps,
    c9_ad_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 147U, 2,
                    c9_ie_transitionTxtStartIdx, c9_ie_transitionTxtEndIdx, 3U,
                    c9_ie_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 151U, 3,
                    c9_je_transitionTxtStartIdx, c9_je_transitionTxtEndIdx, 6U,
                    c9_je_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 151U, 2,
    c9_bd_relopTxtStartIdx, c9_bd_relopTxtEndIdx, c9_bd_relationalopEps,
    c9_bd_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 161U, 3,
                    c9_ke_transitionTxtStartIdx, c9_ke_transitionTxtEndIdx, 5U,
                    c9_ke_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 161U, 2,
    c9_cd_relopTxtStartIdx, c9_cd_relopTxtEndIdx, c9_cd_relationalopEps,
    c9_cd_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 165U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 177U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 178U, 1,
                    c9_le_transitionTxtStartIdx, c9_le_transitionTxtEndIdx, 1U,
                    c9_le_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 178U, 1,
    c9_dd_relopTxtStartIdx, c9_dd_relopTxtEndIdx, c9_dd_relationalopEps,
    c9_dd_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 171U, 1,
                    c9_me_transitionTxtStartIdx, c9_me_transitionTxtEndIdx, 1U,
                    c9_me_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 171U, 1,
    c9_ed_relopTxtStartIdx, c9_ed_relopTxtEndIdx, c9_ed_relationalopEps,
    c9_ed_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 172U, 2,
                    c9_ne_transitionTxtStartIdx, c9_ne_transitionTxtEndIdx, 3U,
                    c9_ne_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 182U, 4,
                    c9_oe_transitionTxtStartIdx, c9_oe_transitionTxtEndIdx, 8U,
                    c9_oe_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 182U, 4,
    c9_fd_relopTxtStartIdx, c9_fd_relopTxtEndIdx, c9_fd_relationalopEps,
    c9_fd_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 173U, 2,
                    c9_pe_transitionTxtStartIdx, c9_pe_transitionTxtEndIdx, 3U,
                    c9_pe_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 174U, 3,
                    c9_qe_transitionTxtStartIdx, c9_qe_transitionTxtEndIdx, 6U,
                    c9_qe_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 174U, 3,
    c9_gd_relopTxtStartIdx, c9_gd_relopTxtEndIdx, c9_gd_relationalopEps,
    c9_gd_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 176U, 3,
                    c9_re_transitionTxtStartIdx, c9_re_transitionTxtEndIdx, 5U,
                    c9_re_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 176U, 3,
    c9_hd_relopTxtStartIdx, c9_hd_relopTxtEndIdx, c9_hd_relationalopEps,
    c9_hd_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 175U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 191U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 195U, 2,
                    c9_se_transitionTxtStartIdx, c9_se_transitionTxtEndIdx, 3U,
                    c9_se_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 195U, 2,
    c9_id_relopTxtStartIdx, c9_id_relopTxtEndIdx, c9_id_relationalopEps,
    c9_id_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 184U, 2,
                    c9_te_transitionTxtStartIdx, c9_te_transitionTxtEndIdx, 3U,
                    c9_te_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 184U, 2,
    c9_jd_relopTxtStartIdx, c9_jd_relopTxtEndIdx, c9_jd_relationalopEps,
    c9_jd_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 196U, 2,
                    c9_ue_transitionTxtStartIdx, c9_ue_transitionTxtEndIdx, 3U,
                    c9_ue_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 188U, 6,
                    c9_ve_transitionTxtStartIdx, c9_ve_transitionTxtEndIdx, 12U,
                    c9_ve_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 188U, 3,
    c9_kd_relopTxtStartIdx, c9_kd_relopTxtEndIdx, c9_kd_relationalopEps,
    c9_kd_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 197U, 2,
                    c9_we_transitionTxtStartIdx, c9_we_transitionTxtEndIdx, 3U,
                    c9_we_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 199U, 5,
                    c9_xe_transitionTxtStartIdx, c9_xe_transitionTxtEndIdx, 10U,
                    c9_xe_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 199U, 2,
    c9_ld_relopTxtStartIdx, c9_ld_relopTxtEndIdx, c9_ld_relationalopEps,
    c9_ld_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 183U, 5,
                    c9_ye_transitionTxtStartIdx, c9_ye_transitionTxtEndIdx, 9U,
                    c9_ye_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 183U, 2,
    c9_md_relopTxtStartIdx, c9_md_relopTxtEndIdx, c9_md_relationalopEps,
    c9_md_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 181U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 192U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 198U, 2,
                    c9_af_transitionTxtStartIdx, c9_af_transitionTxtEndIdx, 3U,
                    c9_af_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 198U, 2,
    c9_nd_relopTxtStartIdx, c9_nd_relopTxtEndIdx, c9_nd_relationalopEps,
    c9_nd_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 185U, 2,
                    c9_bf_transitionTxtStartIdx, c9_bf_transitionTxtEndIdx, 3U,
                    c9_bf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 185U, 2,
    c9_od_relopTxtStartIdx, c9_od_relopTxtEndIdx, c9_od_relationalopEps,
    c9_od_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 193U, 2,
                    c9_cf_transitionTxtStartIdx, c9_cf_transitionTxtEndIdx, 3U,
                    c9_cf_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 194U, 7,
                    c9_df_transitionTxtStartIdx, c9_df_transitionTxtEndIdx, 14U,
                    c9_df_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 194U, 4,
    c9_pd_relopTxtStartIdx, c9_pd_relopTxtEndIdx, c9_pd_relationalopEps,
    c9_pd_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 189U, 2,
                    c9_ef_transitionTxtStartIdx, c9_ef_transitionTxtEndIdx, 3U,
                    c9_ef_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 190U, 6,
                    c9_ff_transitionTxtStartIdx, c9_ff_transitionTxtEndIdx, 12U,
                    c9_ff_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 190U, 3,
    c9_qd_relopTxtStartIdx, c9_qd_relopTxtEndIdx, c9_qd_relationalopEps,
    c9_qd_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 180U, 6,
                    c9_gf_transitionTxtStartIdx, c9_gf_transitionTxtEndIdx, 11U,
                    c9_gf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 180U, 3,
    c9_rd_relopTxtStartIdx, c9_rd_relopTxtEndIdx, c9_rd_relationalopEps,
    c9_rd_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 179U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 186U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 187U, 1,
                    c9_hf_transitionTxtStartIdx, c9_hf_transitionTxtEndIdx, 1U,
                    c9_hf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 187U, 1,
    c9_sd_relopTxtStartIdx, c9_sd_relopTxtEndIdx, c9_sd_relationalopEps,
    c9_sd_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 205U, 1,
                    c9_if_transitionTxtStartIdx, c9_if_transitionTxtEndIdx, 1U,
                    c9_if_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 205U, 1,
    c9_td_relopTxtStartIdx, c9_td_relopTxtEndIdx, c9_td_relationalopEps,
    c9_td_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 206U, 2,
                    c9_jf_transitionTxtStartIdx, c9_jf_transitionTxtEndIdx, 3U,
                    c9_jf_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 221U, 3,
                    c9_kf_transitionTxtStartIdx, c9_kf_transitionTxtEndIdx, 6U,
                    c9_kf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 221U, 3,
    c9_ud_relopTxtStartIdx, c9_ud_relopTxtEndIdx, c9_ud_relationalopEps,
    c9_ud_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 203U, 2,
                    c9_lf_transitionTxtStartIdx, c9_lf_transitionTxtEndIdx, 3U,
                    c9_lf_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 217U, 2,
                    c9_mf_transitionTxtStartIdx, c9_mf_transitionTxtEndIdx, 4U,
                    c9_mf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 217U, 2,
    c9_vd_relopTxtStartIdx, c9_vd_relopTxtEndIdx, c9_vd_relationalopEps,
    c9_vd_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 204U, 2,
                    c9_nf_transitionTxtStartIdx, c9_nf_transitionTxtEndIdx, 3U,
                    c9_nf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 204U, 2,
    c9_wd_relopTxtStartIdx, c9_wd_relopTxtEndIdx, c9_wd_relationalopEps,
    c9_wd_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 209U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 218U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 215U, 1,
                    c9_of_transitionTxtStartIdx, c9_of_transitionTxtEndIdx, 1U,
                    c9_of_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 215U, 1,
    c9_xd_relopTxtStartIdx, c9_xd_relopTxtEndIdx, c9_xd_relationalopEps,
    c9_xd_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 208U, 1,
                    c9_pf_transitionTxtStartIdx, c9_pf_transitionTxtEndIdx, 1U,
                    c9_pf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 208U, 1,
    c9_yd_relopTxtStartIdx, c9_yd_relopTxtEndIdx, c9_yd_relationalopEps,
    c9_yd_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 210U, 2,
                    c9_qf_transitionTxtStartIdx, c9_qf_transitionTxtEndIdx, 3U,
                    c9_qf_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 216U, 4,
                    c9_rf_transitionTxtStartIdx, c9_rf_transitionTxtEndIdx, 8U,
                    c9_rf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 216U, 4,
    c9_ae_relopTxtStartIdx, c9_ae_relopTxtEndIdx, c9_ae_relationalopEps,
    c9_ae_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 213U, 2,
                    c9_sf_transitionTxtStartIdx, c9_sf_transitionTxtEndIdx, 3U,
                    c9_sf_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 207U, 3,
                    c9_tf_transitionTxtStartIdx, c9_tf_transitionTxtEndIdx, 6U,
                    c9_tf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 207U, 3,
    c9_be_relopTxtStartIdx, c9_be_relopTxtEndIdx, c9_be_relationalopEps,
    c9_be_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 211U, 3,
                    c9_uf_transitionTxtStartIdx, c9_uf_transitionTxtEndIdx, 5U,
                    c9_uf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 211U, 3,
    c9_ce_relopTxtStartIdx, c9_ce_relopTxtEndIdx, c9_ce_relationalopEps,
    c9_ce_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 214U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 212U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 219U, 2,
                    c9_vf_transitionTxtStartIdx, c9_vf_transitionTxtEndIdx, 3U,
                    c9_vf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 219U, 2,
    c9_de_relopTxtStartIdx, c9_de_relopTxtEndIdx, c9_de_relationalopEps,
    c9_de_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 222U, 2,
                    c9_wf_transitionTxtStartIdx, c9_wf_transitionTxtEndIdx, 3U,
                    c9_wf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 222U, 2,
    c9_ee_relopTxtStartIdx, c9_ee_relopTxtEndIdx, c9_ee_relationalopEps,
    c9_ee_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 1U, 2,
                    c9_xf_transitionTxtStartIdx, c9_xf_transitionTxtEndIdx, 3U,
                    c9_xf_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 0U, 6,
                    c9_yf_transitionTxtStartIdx, c9_yf_transitionTxtEndIdx, 12U,
                    c9_yf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 0U, 3,
    c9_fe_relopTxtStartIdx, c9_fe_relopTxtEndIdx, c9_fe_relationalopEps,
    c9_fe_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 220U, 2,
                    c9_ag_transitionTxtStartIdx, c9_ag_transitionTxtEndIdx, 3U,
                    c9_ag_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 200U, 5,
                    c9_bg_transitionTxtStartIdx, c9_bg_transitionTxtEndIdx, 10U,
                    c9_bg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 200U, 2,
    c9_ge_relopTxtStartIdx, c9_ge_relopTxtEndIdx, c9_ge_relationalopEps,
    c9_ge_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 201U, 5,
                    c9_cg_transitionTxtStartIdx, c9_cg_transitionTxtEndIdx, 9U,
                    c9_cg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 201U, 2,
    c9_he_relopTxtStartIdx, c9_he_relopTxtEndIdx, c9_he_relationalopEps,
    c9_he_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 202U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 4U, 0, NULL, NULL, 0U, NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 6U, 1,
                    c9_dg_transitionTxtStartIdx, c9_dg_transitionTxtEndIdx, 1U,
                    c9_dg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 6U, 1,
    c9_ie_relopTxtStartIdx, c9_ie_relopTxtEndIdx, c9_ie_relationalopEps,
    c9_ie_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 12U, 1,
                    c9_eg_transitionTxtStartIdx, c9_eg_transitionTxtEndIdx, 1U,
                    c9_eg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 12U, 1,
    c9_je_relopTxtStartIdx, c9_je_relopTxtEndIdx, c9_je_relationalopEps,
    c9_je_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 9U, 2,
                    c9_fg_transitionTxtStartIdx, c9_fg_transitionTxtEndIdx, 3U,
                    c9_fg_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 13U, 3,
                    c9_gg_transitionTxtStartIdx, c9_gg_transitionTxtEndIdx, 6U,
                    c9_gg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 13U, 3,
    c9_ke_relopTxtStartIdx, c9_ke_relopTxtEndIdx, c9_ke_relationalopEps,
    c9_ke_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 2U, 2,
                    c9_hg_transitionTxtStartIdx, c9_hg_transitionTxtEndIdx, 3U,
                    c9_hg_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 3U, 2,
                    c9_ig_transitionTxtStartIdx, c9_ig_transitionTxtEndIdx, 4U,
                    c9_ig_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 3U, 2,
    c9_le_relopTxtStartIdx, c9_le_relopTxtEndIdx, c9_le_relationalopEps,
    c9_le_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 5U, 2,
                    c9_jg_transitionTxtStartIdx, c9_jg_transitionTxtEndIdx, 3U,
                    c9_jg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 5U, 2,
    c9_me_relopTxtStartIdx, c9_me_relopTxtEndIdx, c9_me_relationalopEps,
    c9_me_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 7U, 0, NULL, NULL, 0U, NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 8U, 0, NULL, NULL, 0U, NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 19U, 1,
                    c9_kg_transitionTxtStartIdx, c9_kg_transitionTxtEndIdx, 1U,
                    c9_kg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 19U, 1,
    c9_ne_relopTxtStartIdx, c9_ne_relopTxtEndIdx, c9_ne_relationalopEps,
    c9_ne_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 11U, 1,
                    c9_lg_transitionTxtStartIdx, c9_lg_transitionTxtEndIdx, 1U,
                    c9_lg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 11U, 1,
    c9_oe_relopTxtStartIdx, c9_oe_relopTxtEndIdx, c9_oe_relationalopEps,
    c9_oe_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 14U, 2,
                    c9_mg_transitionTxtStartIdx, c9_mg_transitionTxtEndIdx, 3U,
                    c9_mg_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 18U, 2,
                    c9_ng_transitionTxtStartIdx, c9_ng_transitionTxtEndIdx, 4U,
                    c9_ng_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 18U, 2,
    c9_pe_relopTxtStartIdx, c9_pe_relopTxtEndIdx, c9_pe_relationalopEps,
    c9_pe_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 15U, 2,
                    c9_og_transitionTxtStartIdx, c9_og_transitionTxtEndIdx, 3U,
                    c9_og_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 10U, 1,
                    c9_pg_transitionTxtStartIdx, c9_pg_transitionTxtEndIdx, 2U,
                    c9_pg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 10U, 1,
    c9_qe_relopTxtStartIdx, c9_qe_relopTxtEndIdx, c9_qe_relationalopEps,
    c9_qe_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 16U, 1,
                    c9_qg_transitionTxtStartIdx, c9_qg_transitionTxtEndIdx, 1U,
                    c9_qg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 16U, 1,
    c9_re_relopTxtStartIdx, c9_re_relopTxtEndIdx, c9_re_relationalopEps,
    c9_re_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 17U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 27U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 23U, 1,
                    c9_rg_transitionTxtStartIdx, c9_rg_transitionTxtEndIdx, 1U,
                    c9_rg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 23U, 1,
    c9_se_relopTxtStartIdx, c9_se_relopTxtEndIdx, c9_se_relationalopEps,
    c9_se_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 28U, 1,
                    c9_sg_transitionTxtStartIdx, c9_sg_transitionTxtEndIdx, 1U,
                    c9_sg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 28U, 1,
    c9_te_relopTxtStartIdx, c9_te_relopTxtEndIdx, c9_te_relationalopEps,
    c9_te_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 24U, 2,
                    c9_tg_transitionTxtStartIdx, c9_tg_transitionTxtEndIdx, 3U,
                    c9_tg_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 21U, 2,
                    c9_ug_transitionTxtStartIdx, c9_ug_transitionTxtEndIdx, 4U,
                    c9_ug_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 21U, 2,
    c9_ue_relopTxtStartIdx, c9_ue_relopTxtEndIdx, c9_ue_relationalopEps,
    c9_ue_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 20U, 2,
                    c9_vg_transitionTxtStartIdx, c9_vg_transitionTxtEndIdx, 3U,
                    c9_vg_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 26U, 1,
                    c9_wg_transitionTxtStartIdx, c9_wg_transitionTxtEndIdx, 2U,
                    c9_wg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 26U, 1,
    c9_ve_relopTxtStartIdx, c9_ve_relopTxtEndIdx, c9_ve_relationalopEps,
    c9_ve_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 25U, 1,
                    c9_xg_transitionTxtStartIdx, c9_xg_transitionTxtEndIdx, 1U,
                    c9_xg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 25U, 1,
    c9_we_relopTxtStartIdx, c9_we_relopTxtEndIdx, c9_we_relationalopEps,
    c9_we_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 22U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 30U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 31U, 1,
                    c9_yg_transitionTxtStartIdx, c9_yg_transitionTxtEndIdx, 1U,
                    c9_yg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 31U, 1,
    c9_xe_relopTxtStartIdx, c9_xe_relopTxtEndIdx, c9_xe_relationalopEps,
    c9_xe_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 36U, 1,
                    c9_ah_transitionTxtStartIdx, c9_ah_transitionTxtEndIdx, 1U,
                    c9_ah_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 36U, 1,
    c9_ye_relopTxtStartIdx, c9_ye_relopTxtEndIdx, c9_ye_relationalopEps,
    c9_ye_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 29U, 2,
                    c9_bh_transitionTxtStartIdx, c9_bh_transitionTxtEndIdx, 3U,
                    c9_bh_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 37U, 4,
                    c9_ch_transitionTxtStartIdx, c9_ch_transitionTxtEndIdx, 8U,
                    c9_ch_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 37U, 4,
    c9_af_relopTxtStartIdx, c9_af_relopTxtEndIdx, c9_af_relationalopEps,
    c9_af_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 32U, 2,
                    c9_dh_transitionTxtStartIdx, c9_dh_transitionTxtEndIdx, 3U,
                    c9_dh_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 33U, 3,
                    c9_eh_transitionTxtStartIdx, c9_eh_transitionTxtEndIdx, 6U,
                    c9_eh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 33U, 3,
    c9_bf_relopTxtStartIdx, c9_bf_relopTxtEndIdx, c9_bf_relationalopEps,
    c9_bf_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 34U, 3,
                    c9_fh_transitionTxtStartIdx, c9_fh_transitionTxtEndIdx, 5U,
                    c9_fh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 34U, 3,
    c9_cf_relopTxtStartIdx, c9_cf_relopTxtEndIdx, c9_cf_relationalopEps,
    c9_cf_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 35U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 246U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 247U, 2,
                    c9_gh_transitionTxtStartIdx, c9_gh_transitionTxtEndIdx, 3U,
                    c9_gh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 247U, 2,
    c9_df_relopTxtStartIdx, c9_df_relopTxtEndIdx, c9_df_relationalopEps,
    c9_df_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 248U, 2,
                    c9_hh_transitionTxtStartIdx, c9_hh_transitionTxtEndIdx, 3U,
                    c9_hh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 248U, 2,
    c9_ef_relopTxtStartIdx, c9_ef_relopTxtEndIdx, c9_ef_relationalopEps,
    c9_ef_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 249U, 2,
                    c9_ih_transitionTxtStartIdx, c9_ih_transitionTxtEndIdx, 3U,
                    c9_ih_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 250U, 4,
                    c9_jh_transitionTxtStartIdx, c9_jh_transitionTxtEndIdx, 8U,
                    c9_jh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 250U, 4,
    c9_ff_relopTxtStartIdx, c9_ff_relopTxtEndIdx, c9_ff_relationalopEps,
    c9_ff_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 251U, 2,
                    c9_kh_transitionTxtStartIdx, c9_kh_transitionTxtEndIdx, 3U,
                    c9_kh_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 252U, 3,
                    c9_lh_transitionTxtStartIdx, c9_lh_transitionTxtEndIdx, 6U,
                    c9_lh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 252U, 3,
    c9_gf_relopTxtStartIdx, c9_gf_relopTxtEndIdx, c9_gf_relationalopEps,
    c9_gf_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 253U, 3,
                    c9_mh_transitionTxtStartIdx, c9_mh_transitionTxtEndIdx, 5U,
                    c9_mh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 253U, 3,
    c9_hf_relopTxtStartIdx, c9_hf_relopTxtEndIdx, c9_hf_relationalopEps,
    c9_hf_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 254U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 44U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 39U, 1,
                    c9_nh_transitionTxtStartIdx, c9_nh_transitionTxtEndIdx, 1U,
                    c9_nh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 39U, 1,
    c9_if_relopTxtStartIdx, c9_if_relopTxtEndIdx, c9_if_relationalopEps,
    c9_if_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 41U, 1,
                    c9_oh_transitionTxtStartIdx, c9_oh_transitionTxtEndIdx, 1U,
                    c9_oh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 41U, 1,
    c9_jf_relopTxtStartIdx, c9_jf_relopTxtEndIdx, c9_jf_relationalopEps,
    c9_jf_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 46U, 2,
                    c9_ph_transitionTxtStartIdx, c9_ph_transitionTxtEndIdx, 3U,
                    c9_ph_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 40U, 4,
                    c9_qh_transitionTxtStartIdx, c9_qh_transitionTxtEndIdx, 8U,
                    c9_qh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 40U, 4,
    c9_kf_relopTxtStartIdx, c9_kf_relopTxtEndIdx, c9_kf_relationalopEps,
    c9_kf_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 38U, 2,
                    c9_rh_transitionTxtStartIdx, c9_rh_transitionTxtEndIdx, 3U,
                    c9_rh_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 42U, 3,
                    c9_sh_transitionTxtStartIdx, c9_sh_transitionTxtEndIdx, 6U,
                    c9_sh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 42U, 3,
    c9_lf_relopTxtStartIdx, c9_lf_relopTxtEndIdx, c9_lf_relationalopEps,
    c9_lf_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 43U, 3,
                    c9_th_transitionTxtStartIdx, c9_th_transitionTxtEndIdx, 5U,
                    c9_th_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 43U, 3,
    c9_mf_relopTxtStartIdx, c9_mf_relopTxtEndIdx, c9_mf_relationalopEps,
    c9_mf_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 45U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 255U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 256U, 2,
                    c9_uh_transitionTxtStartIdx, c9_uh_transitionTxtEndIdx, 3U,
                    c9_uh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 256U, 2,
    c9_nf_relopTxtStartIdx, c9_nf_relopTxtEndIdx, c9_nf_relationalopEps,
    c9_nf_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 257U, 2,
                    c9_vh_transitionTxtStartIdx, c9_vh_transitionTxtEndIdx, 3U,
                    c9_vh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 257U, 2,
    c9_of_relopTxtStartIdx, c9_of_relopTxtEndIdx, c9_of_relationalopEps,
    c9_of_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 258U, 2,
                    c9_wh_transitionTxtStartIdx, c9_wh_transitionTxtEndIdx, 3U,
                    c9_wh_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 259U, 4,
                    c9_xh_transitionTxtStartIdx, c9_xh_transitionTxtEndIdx, 8U,
                    c9_xh_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 259U, 4,
    c9_pf_relopTxtStartIdx, c9_pf_relopTxtEndIdx, c9_pf_relationalopEps,
    c9_pf_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 260U, 2,
                    c9_yh_transitionTxtStartIdx, c9_yh_transitionTxtEndIdx, 3U,
                    c9_yh_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 261U, 3,
                    c9_ai_transitionTxtStartIdx, c9_ai_transitionTxtEndIdx, 6U,
                    c9_ai_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 261U, 3,
    c9_qf_relopTxtStartIdx, c9_qf_relopTxtEndIdx, c9_qf_relationalopEps,
    c9_qf_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 262U, 3,
                    c9_bi_transitionTxtStartIdx, c9_bi_transitionTxtEndIdx, 5U,
                    c9_bi_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c9_covrtInstance, 262U, 3,
    c9_rf_relopTxtStartIdx, c9_rf_relopTxtEndIdx, c9_rf_relationalopEps,
    c9_rf_relationalopType);
  covrtTransInitFcn(chartInstance->c9_covrtInstance, 263U, 0, NULL, NULL, 0U,
                    NULL);
}

static void mdl_cleanup_runtime_resources_c9_ECU_baseline_S
  (SFc9_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c9_RuntimeVar);
  sf_mex_destroy(&chartInstance->c9_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c9_covrtInstance);
}

static void enable_c9_ECU_baseline_S(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c9_ECU_baseline_S(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c9_set_sim_state_side_effects_c9_ECU_baseline_S
  (SFc9_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c9_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c9_e_is_PRO == c9_IN_DELAY) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 7) == 0.0)) {
      chartInstance->c9_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_SF == c9_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c9_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 9) == 0.0)) {
      chartInstance->c9_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_SF == c9_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c9_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 16) == 0.0)) {
      chartInstance->c9_temporalCounter_i6 = 0U;
    }

    if ((chartInstance->c9_g_is_PRO == c9_IN_DELAY) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 22) == 0.0)) {
      chartInstance->c9_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c9_is_HT_TEMP_JACKET_OUT_BOTH_SF == c9_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c9_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 24) == 0.0)) {
      chartInstance->c9_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c9_h_is_PRO == c9_IN_DELAY) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 30) == 0.0)) {
      chartInstance->c9_temporalCounter_i8 = 0U;
    }

    if ((chartInstance->c9_is_HT_TEMP_JACKET_OUT_DEV_H1 == c9_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c9_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 32) == 0.0)) {
      chartInstance->c9_temporalCounter_i8 = 0U;
    }

    if ((chartInstance->c9_i_is_PRO == c9_IN_DELAY) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 38) == 0.0)) {
      chartInstance->c9_temporalCounter_i9 = 0U;
    }

    if ((chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H1 == c9_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c9_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 40) == 0.0)) {
      chartInstance->c9_temporalCounter_i9 = 0U;
    }

    if ((chartInstance->c9_j_is_PRO == c9_IN_DELAY) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 46) == 0.0)) {
      chartInstance->c9_temporalCounter_i10 = 0U;
    }

    if ((chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H2 == c9_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c9_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 48) == 0.0)) {
      chartInstance->c9_temporalCounter_i10 = 0U;
    }

    if ((chartInstance->c9_k_is_PRO == c9_IN_DELAY) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 54) == 0.0)) {
      chartInstance->c9_temporalCounter_i11 = 0U;
    }

    if ((chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H3 == c9_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c9_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 56) == 0.0)) {
      chartInstance->c9_temporalCounter_i11 = 0U;
    }

    if ((chartInstance->c9_l_is_PRO == c9_IN_DELAY) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 62) == 0.0)) {
      chartInstance->c9_temporalCounter_i12 = 0U;
    }

    if ((chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H1 == c9_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c9_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 64) == 0.0)) {
      chartInstance->c9_temporalCounter_i12 = 0U;
    }

    if ((chartInstance->c9_m_is_PRO == c9_IN_DELAY) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 70) == 0.0)) {
      chartInstance->c9_temporalCounter_i13 = 0U;
    }

    if ((chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H2 == c9_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c9_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 72) == 0.0)) {
      chartInstance->c9_temporalCounter_i13 = 0U;
    }

    if ((chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H3 == c9_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c9_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 79) == 0.0)) {
      chartInstance->c9_temporalCounter_i14 = 0U;
    }

    if ((chartInstance->c9_is_PRO == c9_IN_DELAY) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 86) == 0.0)) {
      chartInstance->c9_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c9_is_LT_TEMP_CAC_IN_SF == c9_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c9_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 88) == 0.0)) {
      chartInstance->c9_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c9_b_is_PRO == c9_IN_DELAY) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 94) == 0.0)) {
      chartInstance->c9_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c9_is_LT_TEMP_CAC_IN_H1 == c9_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c9_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 96) == 0.0)) {
      chartInstance->c9_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c9_c_is_PRO == c9_b_IN_READY) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 102) == 0.0)) {
      chartInstance->c9_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c9_d_is_PRO == c9_IN_DELAY) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 109) == 0.0)) {
      chartInstance->c9_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c9_is_LT_TEMP_CAC_OUT_SF == c9_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c9_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 111) == 0.0)) {
      chartInstance->c9_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c9_o_is_PRO == c9_IN_DELAY) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 118) == 0.0)) {
      chartInstance->c9_temporalCounter_i15 = 0U;
    }

    if ((chartInstance->c9_is_HT_JACKET_PR_SF == c9_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 120) == 0.0)) {
      chartInstance->c9_temporalCounter_i15 = 0U;
    }

    if ((chartInstance->c9_p_is_PRO == c9_IN_DELAY) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 126) == 0.0)) {
      chartInstance->c9_temporalCounter_i16 = 0U;
    }

    if ((chartInstance->c9_is_HT_JACKET_PR_L1 == c9_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 128) == 0.0)) {
      chartInstance->c9_temporalCounter_i16 = 0U;
    }

    if ((chartInstance->c9_q_is_PRO == c9_IN_DELAY) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 134) == 0.0)) {
      chartInstance->c9_temporalCounter_i17 = 0U;
    }

    if ((chartInstance->c9_is_HT_JACKET_PR_L2 == c9_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 136) == 0.0)) {
      chartInstance->c9_temporalCounter_i17 = 0U;
    }

    if ((chartInstance->c9_v_is_PRO == c9_IN_DELAY) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 143) == 0.0)) {
      chartInstance->c9_temporalCounter_i22 = 0U;
    }

    if ((chartInstance->c9_is_LT_CAC_PR_SF == c9_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 145) == 0.0)) {
      chartInstance->c9_temporalCounter_i22 = 0U;
    }

    if ((chartInstance->c9_w_is_PRO == c9_IN_DELAY) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 151) == 0.0)) {
      chartInstance->c9_temporalCounter_i23 = 0U;
    }

    if ((chartInstance->c9_is_LT_CAC_PR_L1 == c9_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 153) == 0.0)) {
      chartInstance->c9_temporalCounter_i23 = 0U;
    }

    if ((chartInstance->c9_x_is_PRO == c9_IN_DELAY) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 160) == 0.0)) {
      chartInstance->c9_temporalCounter_i24 = 0U;
    }

    if ((chartInstance->c9_is_LT_CAC_PR_2_SF == c9_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 162) == 0.0)) {
      chartInstance->c9_temporalCounter_i24 = 0U;
    }

    if ((chartInstance->c9_r_is_PRO == c9_IN_DELAY) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 169) == 0.0)) {
      chartInstance->c9_temporalCounter_i18 = 0U;
    }

    if ((chartInstance->c9_is_HT_TEMP_JACKET_IN_SF_AL == c9_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c9_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 171) == 0.0)) {
      chartInstance->c9_temporalCounter_i18 = 0U;
    }

    if ((chartInstance->c9_s_is_PRO == c9_IN_DELAY) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 177) == 0.0)) {
      chartInstance->c9_temporalCounter_i19 = 0U;
    }

    if ((chartInstance->c9_is_HT_TEMP_JACKET_IN_L1_AL == c9_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c9_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 179) == 0.0)) {
      chartInstance->c9_temporalCounter_i19 = 0U;
    }

    if ((chartInstance->c9_t_is_PRO == c9_IN_DELAY) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 185) == 0.0)) {
      chartInstance->c9_temporalCounter_i20 = 0U;
    }

    if ((chartInstance->c9_is_HT_TEMP_JACKET_IN_L2_SB == c9_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c9_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 187) == 0.0)) {
      chartInstance->c9_temporalCounter_i20 = 0U;
    }

    if ((chartInstance->c9_u_is_PRO == c9_IN_DELAY) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 194) == 0.0)) {
      chartInstance->c9_temporalCounter_i21 = 0U;
    }

    if ((chartInstance->c9_is_HT_JACKET_PR_2_SF == c9_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c9_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 196) == 0.0)) {
      chartInstance->c9_temporalCounter_i21 = 0U;
    }

    if ((chartInstance->c9_y_is_PRO == c9_IN_DELAY) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 203) == 0.0)) {
      chartInstance->c9_temporalCounter_i25 = 0U;
    }

    if ((chartInstance->c9_is_HT_CW_CTRL_CMD_DF == c9_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c9_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 205) == 0.0)) {
      chartInstance->c9_temporalCounter_i25 = 0U;
    }

    if ((chartInstance->c9_ab_is_PRO == c9_IN_DELAY) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 212) == 0.0)) {
      chartInstance->c9_temporalCounter_i26 = 0U;
    }

    if ((chartInstance->c9_is_LT_CW_CTRL_CMD_DF == c9_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c9_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 214) == 0.0)) {
      chartInstance->c9_temporalCounter_i26 = 0U;
    }

    if ((chartInstance->c9_db_is_PRO == c9_IN_DELAY) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 221) == 0.0)) {
      chartInstance->c9_temporalCounter_i29 = 0U;
    }

    if ((chartInstance->c9_is_HT_CW_CTRL_FDB_SF == c9_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c9_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 223) == 0.0)) {
      chartInstance->c9_temporalCounter_i29 = 0U;
    }

    if ((chartInstance->c9_eb_is_PRO == c9_IN_DELAY) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 229) == 0.0)) {
      chartInstance->c9_temporalCounter_i30 = 0U;
    }

    if ((chartInstance->c9_is_HT_CW_CTRL_FDB_D == c9_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c9_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 231) == 0.0)) {
      chartInstance->c9_temporalCounter_i30 = 0U;
    }

    if ((chartInstance->c9_bb_is_PRO == c9_IN_DELAY) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 238) == 0.0)) {
      chartInstance->c9_temporalCounter_i27 = 0U;
    }

    if ((chartInstance->c9_is_LT_CW_CTRL_FDB_SF == c9_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c9_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 240) == 0.0)) {
      chartInstance->c9_temporalCounter_i27 = 0U;
    }

    if ((chartInstance->c9_cb_is_PRO == c9_IN_DELAY) && (sf_mex_sub
         (chartInstance->c9_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 246) == 0.0)) {
      chartInstance->c9_temporalCounter_i28 = 0U;
    }

    if ((chartInstance->c9_is_LT_CW_CTRL_FDB_D == c9_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c9_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 248) == 0.0)) {
      chartInstance->c9_temporalCounter_i28 = 0U;
    }

    chartInstance->c9_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c9_ECU_baseline_S(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  c9_set_sim_state_side_effects_c9_ECU_baseline_S(chartInstance);
  chartInstance->c9_JITTransitionAnimation[0] = 0U;
  chartInstance->c9_JITTransitionAnimation[1] = 0U;
  chartInstance->c9_JITTransitionAnimation[2] = 0U;
  chartInstance->c9_JITTransitionAnimation[3] = 0U;
  chartInstance->c9_JITTransitionAnimation[4] = 0U;
  chartInstance->c9_JITTransitionAnimation[5] = 0U;
  chartInstance->c9_JITTransitionAnimation[6] = 0U;
  chartInstance->c9_JITTransitionAnimation[7] = 0U;
  chartInstance->c9_JITTransitionAnimation[8] = 0U;
  chartInstance->c9_JITTransitionAnimation[9] = 0U;
  chartInstance->c9_JITTransitionAnimation[10] = 0U;
  chartInstance->c9_JITTransitionAnimation[11] = 0U;
  chartInstance->c9_JITTransitionAnimation[12] = 0U;
  chartInstance->c9_JITTransitionAnimation[13] = 0U;
  chartInstance->c9_JITTransitionAnimation[14] = 0U;
  chartInstance->c9_JITTransitionAnimation[15] = 0U;
  chartInstance->c9_JITTransitionAnimation[16] = 0U;
  chartInstance->c9_JITTransitionAnimation[17] = 0U;
  chartInstance->c9_JITTransitionAnimation[18] = 0U;
  chartInstance->c9_JITTransitionAnimation[19] = 0U;
  chartInstance->c9_JITTransitionAnimation[20] = 0U;
  chartInstance->c9_JITTransitionAnimation[21] = 0U;
  chartInstance->c9_JITTransitionAnimation[22] = 0U;
  chartInstance->c9_JITTransitionAnimation[23] = 0U;
  chartInstance->c9_JITTransitionAnimation[24] = 0U;
  chartInstance->c9_JITTransitionAnimation[25] = 0U;
  chartInstance->c9_JITTransitionAnimation[26] = 0U;
  chartInstance->c9_JITTransitionAnimation[27] = 0U;
  chartInstance->c9_JITTransitionAnimation[28] = 0U;
  chartInstance->c9_JITTransitionAnimation[29] = 0U;
  chartInstance->c9_JITTransitionAnimation[30] = 0U;
  chartInstance->c9_JITTransitionAnimation[31] = 0U;
  chartInstance->c9_JITTransitionAnimation[32] = 0U;
  chartInstance->c9_JITTransitionAnimation[33] = 0U;
  chartInstance->c9_JITTransitionAnimation[34] = 0U;
  chartInstance->c9_JITTransitionAnimation[35] = 0U;
  chartInstance->c9_JITTransitionAnimation[36] = 0U;
  chartInstance->c9_JITTransitionAnimation[37] = 0U;
  chartInstance->c9_JITTransitionAnimation[38] = 0U;
  chartInstance->c9_JITTransitionAnimation[39] = 0U;
  chartInstance->c9_JITTransitionAnimation[40] = 0U;
  chartInstance->c9_JITTransitionAnimation[41] = 0U;
  chartInstance->c9_JITTransitionAnimation[42] = 0U;
  chartInstance->c9_JITTransitionAnimation[43] = 0U;
  chartInstance->c9_JITTransitionAnimation[44] = 0U;
  chartInstance->c9_JITTransitionAnimation[45] = 0U;
  chartInstance->c9_JITTransitionAnimation[46] = 0U;
  chartInstance->c9_JITTransitionAnimation[47] = 0U;
  chartInstance->c9_JITTransitionAnimation[48] = 0U;
  chartInstance->c9_JITTransitionAnimation[49] = 0U;
  chartInstance->c9_JITTransitionAnimation[50] = 0U;
  chartInstance->c9_JITTransitionAnimation[51] = 0U;
  chartInstance->c9_JITTransitionAnimation[52] = 0U;
  chartInstance->c9_JITTransitionAnimation[53] = 0U;
  chartInstance->c9_JITTransitionAnimation[54] = 0U;
  chartInstance->c9_JITTransitionAnimation[55] = 0U;
  chartInstance->c9_JITTransitionAnimation[56] = 0U;
  chartInstance->c9_JITTransitionAnimation[57] = 0U;
  chartInstance->c9_JITTransitionAnimation[58] = 0U;
  chartInstance->c9_JITTransitionAnimation[59] = 0U;
  chartInstance->c9_JITTransitionAnimation[60] = 0U;
  chartInstance->c9_JITTransitionAnimation[61] = 0U;
  chartInstance->c9_JITTransitionAnimation[62] = 0U;
  chartInstance->c9_JITTransitionAnimation[63] = 0U;
  chartInstance->c9_JITTransitionAnimation[64] = 0U;
  chartInstance->c9_JITTransitionAnimation[65] = 0U;
  chartInstance->c9_JITTransitionAnimation[66] = 0U;
  chartInstance->c9_JITTransitionAnimation[67] = 0U;
  chartInstance->c9_JITTransitionAnimation[68] = 0U;
  chartInstance->c9_JITTransitionAnimation[69] = 0U;
  chartInstance->c9_JITTransitionAnimation[70] = 0U;
  chartInstance->c9_JITTransitionAnimation[71] = 0U;
  chartInstance->c9_JITTransitionAnimation[72] = 0U;
  chartInstance->c9_JITTransitionAnimation[73] = 0U;
  chartInstance->c9_JITTransitionAnimation[74] = 0U;
  chartInstance->c9_JITTransitionAnimation[75] = 0U;
  chartInstance->c9_JITTransitionAnimation[76] = 0U;
  chartInstance->c9_JITTransitionAnimation[77] = 0U;
  chartInstance->c9_JITTransitionAnimation[78] = 0U;
  chartInstance->c9_JITTransitionAnimation[79] = 0U;
  chartInstance->c9_JITTransitionAnimation[80] = 0U;
  chartInstance->c9_JITTransitionAnimation[81] = 0U;
  chartInstance->c9_JITTransitionAnimation[82] = 0U;
  chartInstance->c9_JITTransitionAnimation[83] = 0U;
  chartInstance->c9_JITTransitionAnimation[84] = 0U;
  chartInstance->c9_JITTransitionAnimation[85] = 0U;
  chartInstance->c9_JITTransitionAnimation[86] = 0U;
  chartInstance->c9_JITTransitionAnimation[87] = 0U;
  chartInstance->c9_JITTransitionAnimation[88] = 0U;
  chartInstance->c9_JITTransitionAnimation[89] = 0U;
  chartInstance->c9_JITTransitionAnimation[90] = 0U;
  chartInstance->c9_JITTransitionAnimation[91] = 0U;
  chartInstance->c9_JITTransitionAnimation[92] = 0U;
  chartInstance->c9_JITTransitionAnimation[93] = 0U;
  chartInstance->c9_JITTransitionAnimation[94] = 0U;
  chartInstance->c9_JITTransitionAnimation[95] = 0U;
  chartInstance->c9_JITTransitionAnimation[96] = 0U;
  chartInstance->c9_JITTransitionAnimation[97] = 0U;
  chartInstance->c9_JITTransitionAnimation[98] = 0U;
  chartInstance->c9_JITTransitionAnimation[99] = 0U;
  chartInstance->c9_JITTransitionAnimation[100] = 0U;
  chartInstance->c9_JITTransitionAnimation[101] = 0U;
  chartInstance->c9_JITTransitionAnimation[102] = 0U;
  chartInstance->c9_JITTransitionAnimation[103] = 0U;
  chartInstance->c9_JITTransitionAnimation[104] = 0U;
  chartInstance->c9_JITTransitionAnimation[105] = 0U;
  chartInstance->c9_JITTransitionAnimation[106] = 0U;
  chartInstance->c9_JITTransitionAnimation[107] = 0U;
  chartInstance->c9_JITTransitionAnimation[108] = 0U;
  chartInstance->c9_JITTransitionAnimation[109] = 0U;
  chartInstance->c9_JITTransitionAnimation[110] = 0U;
  chartInstance->c9_JITTransitionAnimation[111] = 0U;
  chartInstance->c9_JITTransitionAnimation[112] = 0U;
  chartInstance->c9_JITTransitionAnimation[113] = 0U;
  chartInstance->c9_JITTransitionAnimation[114] = 0U;
  chartInstance->c9_JITTransitionAnimation[115] = 0U;
  chartInstance->c9_JITTransitionAnimation[116] = 0U;
  chartInstance->c9_JITTransitionAnimation[117] = 0U;
  chartInstance->c9_JITTransitionAnimation[118] = 0U;
  chartInstance->c9_JITTransitionAnimation[119] = 0U;
  chartInstance->c9_JITTransitionAnimation[120] = 0U;
  chartInstance->c9_JITTransitionAnimation[121] = 0U;
  chartInstance->c9_JITTransitionAnimation[122] = 0U;
  chartInstance->c9_JITTransitionAnimation[123] = 0U;
  chartInstance->c9_JITTransitionAnimation[124] = 0U;
  chartInstance->c9_JITTransitionAnimation[125] = 0U;
  chartInstance->c9_JITTransitionAnimation[126] = 0U;
  chartInstance->c9_JITTransitionAnimation[127] = 0U;
  chartInstance->c9_JITTransitionAnimation[128] = 0U;
  chartInstance->c9_JITTransitionAnimation[129] = 0U;
  chartInstance->c9_JITTransitionAnimation[130] = 0U;
  chartInstance->c9_JITTransitionAnimation[131] = 0U;
  chartInstance->c9_JITTransitionAnimation[132] = 0U;
  chartInstance->c9_JITTransitionAnimation[133] = 0U;
  chartInstance->c9_JITTransitionAnimation[134] = 0U;
  chartInstance->c9_JITTransitionAnimation[135] = 0U;
  chartInstance->c9_JITTransitionAnimation[136] = 0U;
  chartInstance->c9_JITTransitionAnimation[137] = 0U;
  chartInstance->c9_JITTransitionAnimation[138] = 0U;
  chartInstance->c9_JITTransitionAnimation[139] = 0U;
  chartInstance->c9_JITTransitionAnimation[140] = 0U;
  chartInstance->c9_JITTransitionAnimation[141] = 0U;
  chartInstance->c9_JITTransitionAnimation[142] = 0U;
  chartInstance->c9_JITTransitionAnimation[143] = 0U;
  chartInstance->c9_JITTransitionAnimation[144] = 0U;
  chartInstance->c9_JITTransitionAnimation[145] = 0U;
  chartInstance->c9_JITTransitionAnimation[146] = 0U;
  chartInstance->c9_JITTransitionAnimation[147] = 0U;
  chartInstance->c9_JITTransitionAnimation[148] = 0U;
  chartInstance->c9_JITTransitionAnimation[149] = 0U;
  chartInstance->c9_JITTransitionAnimation[150] = 0U;
  chartInstance->c9_JITTransitionAnimation[151] = 0U;
  chartInstance->c9_JITTransitionAnimation[152] = 0U;
  chartInstance->c9_JITTransitionAnimation[153] = 0U;
  chartInstance->c9_JITTransitionAnimation[154] = 0U;
  chartInstance->c9_JITTransitionAnimation[155] = 0U;
  chartInstance->c9_JITTransitionAnimation[156] = 0U;
  chartInstance->c9_JITTransitionAnimation[157] = 0U;
  chartInstance->c9_JITTransitionAnimation[158] = 0U;
  chartInstance->c9_JITTransitionAnimation[159] = 0U;
  chartInstance->c9_JITTransitionAnimation[160] = 0U;
  chartInstance->c9_JITTransitionAnimation[161] = 0U;
  chartInstance->c9_JITTransitionAnimation[162] = 0U;
  chartInstance->c9_JITTransitionAnimation[163] = 0U;
  chartInstance->c9_JITTransitionAnimation[164] = 0U;
  chartInstance->c9_JITTransitionAnimation[165] = 0U;
  chartInstance->c9_JITTransitionAnimation[166] = 0U;
  chartInstance->c9_JITTransitionAnimation[167] = 0U;
  chartInstance->c9_JITTransitionAnimation[168] = 0U;
  chartInstance->c9_JITTransitionAnimation[169] = 0U;
  chartInstance->c9_JITTransitionAnimation[170] = 0U;
  chartInstance->c9_JITTransitionAnimation[171] = 0U;
  chartInstance->c9_JITTransitionAnimation[172] = 0U;
  chartInstance->c9_JITTransitionAnimation[173] = 0U;
  chartInstance->c9_JITTransitionAnimation[174] = 0U;
  chartInstance->c9_JITTransitionAnimation[175] = 0U;
  chartInstance->c9_JITTransitionAnimation[176] = 0U;
  chartInstance->c9_JITTransitionAnimation[177] = 0U;
  chartInstance->c9_JITTransitionAnimation[178] = 0U;
  chartInstance->c9_JITTransitionAnimation[179] = 0U;
  chartInstance->c9_JITTransitionAnimation[180] = 0U;
  chartInstance->c9_JITTransitionAnimation[181] = 0U;
  chartInstance->c9_JITTransitionAnimation[182] = 0U;
  chartInstance->c9_JITTransitionAnimation[183] = 0U;
  chartInstance->c9_JITTransitionAnimation[184] = 0U;
  chartInstance->c9_JITTransitionAnimation[185] = 0U;
  chartInstance->c9_JITTransitionAnimation[186] = 0U;
  chartInstance->c9_JITTransitionAnimation[187] = 0U;
  chartInstance->c9_JITTransitionAnimation[188] = 0U;
  chartInstance->c9_JITTransitionAnimation[189] = 0U;
  chartInstance->c9_JITTransitionAnimation[190] = 0U;
  chartInstance->c9_JITTransitionAnimation[191] = 0U;
  chartInstance->c9_JITTransitionAnimation[192] = 0U;
  chartInstance->c9_JITTransitionAnimation[193] = 0U;
  chartInstance->c9_JITTransitionAnimation[194] = 0U;
  chartInstance->c9_JITTransitionAnimation[195] = 0U;
  chartInstance->c9_JITTransitionAnimation[196] = 0U;
  chartInstance->c9_JITTransitionAnimation[197] = 0U;
  chartInstance->c9_JITTransitionAnimation[198] = 0U;
  chartInstance->c9_JITTransitionAnimation[199] = 0U;
  chartInstance->c9_JITTransitionAnimation[200] = 0U;
  chartInstance->c9_JITTransitionAnimation[201] = 0U;
  chartInstance->c9_JITTransitionAnimation[202] = 0U;
  chartInstance->c9_JITTransitionAnimation[203] = 0U;
  chartInstance->c9_JITTransitionAnimation[204] = 0U;
  chartInstance->c9_JITTransitionAnimation[205] = 0U;
  chartInstance->c9_JITTransitionAnimation[206] = 0U;
  chartInstance->c9_JITTransitionAnimation[207] = 0U;
  chartInstance->c9_JITTransitionAnimation[208] = 0U;
  chartInstance->c9_JITTransitionAnimation[209] = 0U;
  chartInstance->c9_JITTransitionAnimation[210] = 0U;
  chartInstance->c9_JITTransitionAnimation[211] = 0U;
  chartInstance->c9_JITTransitionAnimation[212] = 0U;
  chartInstance->c9_JITTransitionAnimation[213] = 0U;
  chartInstance->c9_JITTransitionAnimation[214] = 0U;
  chartInstance->c9_JITTransitionAnimation[215] = 0U;
  chartInstance->c9_JITTransitionAnimation[216] = 0U;
  chartInstance->c9_JITTransitionAnimation[217] = 0U;
  chartInstance->c9_JITTransitionAnimation[218] = 0U;
  chartInstance->c9_JITTransitionAnimation[219] = 0U;
  chartInstance->c9_JITTransitionAnimation[220] = 0U;
  chartInstance->c9_JITTransitionAnimation[221] = 0U;
  chartInstance->c9_JITTransitionAnimation[222] = 0U;
  chartInstance->c9_JITTransitionAnimation[223] = 0U;
  chartInstance->c9_JITTransitionAnimation[224] = 0U;
  chartInstance->c9_JITTransitionAnimation[225] = 0U;
  chartInstance->c9_JITTransitionAnimation[226] = 0U;
  chartInstance->c9_JITTransitionAnimation[227] = 0U;
  chartInstance->c9_JITTransitionAnimation[228] = 0U;
  chartInstance->c9_JITTransitionAnimation[229] = 0U;
  chartInstance->c9_JITTransitionAnimation[230] = 0U;
  chartInstance->c9_JITTransitionAnimation[231] = 0U;
  chartInstance->c9_JITTransitionAnimation[232] = 0U;
  chartInstance->c9_JITTransitionAnimation[233] = 0U;
  chartInstance->c9_JITTransitionAnimation[234] = 0U;
  chartInstance->c9_JITTransitionAnimation[235] = 0U;
  chartInstance->c9_JITTransitionAnimation[236] = 0U;
  chartInstance->c9_JITTransitionAnimation[237] = 0U;
  chartInstance->c9_JITTransitionAnimation[238] = 0U;
  chartInstance->c9_JITTransitionAnimation[239] = 0U;
  chartInstance->c9_JITTransitionAnimation[240] = 0U;
  chartInstance->c9_JITTransitionAnimation[241] = 0U;
  chartInstance->c9_JITTransitionAnimation[242] = 0U;
  chartInstance->c9_JITTransitionAnimation[243] = 0U;
  chartInstance->c9_JITTransitionAnimation[244] = 0U;
  chartInstance->c9_JITTransitionAnimation[245] = 0U;
  chartInstance->c9_JITTransitionAnimation[246] = 0U;
  chartInstance->c9_JITTransitionAnimation[247] = 0U;
  chartInstance->c9_JITTransitionAnimation[248] = 0U;
  chartInstance->c9_JITTransitionAnimation[249] = 0U;
  chartInstance->c9_JITTransitionAnimation[250] = 0U;
  chartInstance->c9_JITTransitionAnimation[251] = 0U;
  chartInstance->c9_JITTransitionAnimation[252] = 0U;
  chartInstance->c9_JITTransitionAnimation[253] = 0U;
  chartInstance->c9_JITTransitionAnimation[254] = 0U;
  chartInstance->c9_JITTransitionAnimation[255] = 0U;
  chartInstance->c9_JITTransitionAnimation[256] = 0U;
  chartInstance->c9_JITTransitionAnimation[257] = 0U;
  chartInstance->c9_JITTransitionAnimation[258] = 0U;
  chartInstance->c9_JITTransitionAnimation[259] = 0U;
  chartInstance->c9_JITTransitionAnimation[260] = 0U;
  chartInstance->c9_JITTransitionAnimation[261] = 0U;
  chartInstance->c9_JITTransitionAnimation[262] = 0U;
  chartInstance->c9_JITTransitionAnimation[263] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c9_covrtInstance, 661U,
                    *chartInstance->c9_IN_LAO_LT_CTRL_VALVE_SET);
  covrtSigUpdateFcn(chartInstance->c9_covrtInstance, 660U,
                    *chartInstance->c9_IN_LAO_HT_CTRL_VALVE_SET);
  if (chartInstance->c9_temporalCounter_i1 < MAX_uint32_T) {
    chartInstance->c9_temporalCounter_i1++;
  }

  if (chartInstance->c9_temporalCounter_i2 < MAX_uint32_T) {
    chartInstance->c9_temporalCounter_i2++;
  }

  if (chartInstance->c9_temporalCounter_i3 < MAX_uint32_T) {
    chartInstance->c9_temporalCounter_i3++;
  }

  if (chartInstance->c9_temporalCounter_i4 < MAX_uint32_T) {
    chartInstance->c9_temporalCounter_i4++;
  }

  if (chartInstance->c9_temporalCounter_i5 < MAX_uint32_T) {
    chartInstance->c9_temporalCounter_i5++;
  }

  if (chartInstance->c9_temporalCounter_i6 < MAX_uint32_T) {
    chartInstance->c9_temporalCounter_i6++;
  }

  if (chartInstance->c9_temporalCounter_i7 < MAX_uint32_T) {
    chartInstance->c9_temporalCounter_i7++;
  }

  if (chartInstance->c9_temporalCounter_i8 < MAX_uint32_T) {
    chartInstance->c9_temporalCounter_i8++;
  }

  if (chartInstance->c9_temporalCounter_i9 < MAX_uint32_T) {
    chartInstance->c9_temporalCounter_i9++;
  }

  if (chartInstance->c9_temporalCounter_i10 < MAX_uint32_T) {
    chartInstance->c9_temporalCounter_i10++;
  }

  if (chartInstance->c9_temporalCounter_i11 < MAX_uint32_T) {
    chartInstance->c9_temporalCounter_i11++;
  }

  if (chartInstance->c9_temporalCounter_i12 < MAX_uint32_T) {
    chartInstance->c9_temporalCounter_i12++;
  }

  if (chartInstance->c9_temporalCounter_i13 < MAX_uint32_T) {
    chartInstance->c9_temporalCounter_i13++;
  }

  if (chartInstance->c9_temporalCounter_i14 < MAX_uint32_T) {
    chartInstance->c9_temporalCounter_i14++;
  }

  if (chartInstance->c9_temporalCounter_i15 < MAX_uint32_T) {
    chartInstance->c9_temporalCounter_i15++;
  }

  if (chartInstance->c9_temporalCounter_i16 < MAX_uint32_T) {
    chartInstance->c9_temporalCounter_i16++;
  }

  if (chartInstance->c9_temporalCounter_i17 < MAX_uint32_T) {
    chartInstance->c9_temporalCounter_i17++;
  }

  if (chartInstance->c9_temporalCounter_i18 < MAX_uint32_T) {
    chartInstance->c9_temporalCounter_i18++;
  }

  if (chartInstance->c9_temporalCounter_i19 < MAX_uint32_T) {
    chartInstance->c9_temporalCounter_i19++;
  }

  if (chartInstance->c9_temporalCounter_i20 < MAX_uint32_T) {
    chartInstance->c9_temporalCounter_i20++;
  }

  if (chartInstance->c9_temporalCounter_i21 < MAX_uint32_T) {
    chartInstance->c9_temporalCounter_i21++;
  }

  if (chartInstance->c9_temporalCounter_i22 < MAX_uint32_T) {
    chartInstance->c9_temporalCounter_i22++;
  }

  if (chartInstance->c9_temporalCounter_i23 < MAX_uint32_T) {
    chartInstance->c9_temporalCounter_i23++;
  }

  if (chartInstance->c9_temporalCounter_i24 < MAX_uint32_T) {
    chartInstance->c9_temporalCounter_i24++;
  }

  if (chartInstance->c9_temporalCounter_i25 < MAX_uint32_T) {
    chartInstance->c9_temporalCounter_i25++;
  }

  if (chartInstance->c9_temporalCounter_i26 < MAX_uint32_T) {
    chartInstance->c9_temporalCounter_i26++;
  }

  if (chartInstance->c9_temporalCounter_i27 < MAX_uint32_T) {
    chartInstance->c9_temporalCounter_i27++;
  }

  if (chartInstance->c9_temporalCounter_i28 < MAX_uint32_T) {
    chartInstance->c9_temporalCounter_i28++;
  }

  if (chartInstance->c9_temporalCounter_i29 < MAX_uint32_T) {
    chartInstance->c9_temporalCounter_i29++;
  }

  if (chartInstance->c9_temporalCounter_i30 < MAX_uint32_T) {
    chartInstance->c9_temporalCounter_i30++;
  }

  c9_broadcast_Timer_c9_ECU_baseline_S(chartInstance);
  c9_update_jit_animation_c9_ECU_baseline_S(chartInstance);
  c9_do_animation_call_c9_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c9_ECU_baseline_S(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void c9_update_jit_animation_c9_ECU_baseline_S
  (SFc9_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c9_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c9_is_active_LT_CAC_PR_2_GRU == 1U);
  chartInstance->c9_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c9_is_active_HT_CW_CTRL_CMD_GRU == 1U);
  chartInstance->c9_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c9_is_LT_CAC_PR_2_SF == c9_IN_CKECK);
  chartInstance->c9_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c9_is_LT_CAC_PR_2_SF == c9_IN_DELAY_SET);
  chartInstance->c9_JITStateAnimation[4U] = (uint8_T)(chartInstance->c9_x_is_PRO
    == c9_IN_READY);
  chartInstance->c9_JITStateAnimation[5U] = (uint8_T)(chartInstance->c9_x_is_PRO
    == c9_IN_ACTION_1);
  chartInstance->c9_JITStateAnimation[6U] = (uint8_T)(chartInstance->c9_x_is_PRO
    == c9_IN_DELAY);
  chartInstance->c9_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c9_is_LT_CAC_PR_2_SF == c9_IN_INIT);
  chartInstance->c9_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c9_is_active_LT_CAC_PR_2_SF == 1U);
  chartInstance->c9_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c9_is_active_LT_CW_CTRL_CMD_GRU == 1U);
  chartInstance->c9_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c9_t_is_active_PRO == 1U);
  chartInstance->c9_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c9_is_HT_CW_CTRL_CMD_DF == c9_IN_DELAY_SET);
  chartInstance->c9_JITStateAnimation[12U] = (uint8_T)
    (chartInstance->c9_is_HT_CW_CTRL_CMD_DF == c9_IN_CKECK);
  chartInstance->c9_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c9_y_is_PRO == c9_IN_ACTION_1);
  chartInstance->c9_JITStateAnimation[14U] = (uint8_T)
    (chartInstance->c9_is_HT_CW_CTRL_CMD_DF == c9_IN_INIT);
  chartInstance->c9_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c9_is_active_HT_CW_CTRL_CMD_DF == 1U);
  chartInstance->c9_JITStateAnimation[16U] = (uint8_T)
    (chartInstance->c9_y_is_PRO == c9_IN_DELAY);
  chartInstance->c9_JITStateAnimation[17U] = (uint8_T)
    (chartInstance->c9_y_is_PRO == c9_IN_READY);
  chartInstance->c9_JITStateAnimation[18U] = (uint8_T)
    (chartInstance->c9_y_is_active_PRO == 1U);
  chartInstance->c9_JITStateAnimation[19U] = (uint8_T)
    (chartInstance->c9_ab_is_PRO == c9_IN_ACTION_1);
  chartInstance->c9_JITStateAnimation[20U] = (uint8_T)
    (chartInstance->c9_is_active_LT_CW_CTRL_FDB_GRU == 1U);
  chartInstance->c9_JITStateAnimation[21U] = (uint8_T)
    (chartInstance->c9_is_active_LT_CW_CTRL_FDB_SF == 1U);
  chartInstance->c9_JITStateAnimation[22U] = (uint8_T)
    (chartInstance->c9_is_active_LT_CW_CTRL_CMD_DF == 1U);
  chartInstance->c9_JITStateAnimation[23U] = (uint8_T)
    (chartInstance->c9_is_LT_CW_CTRL_CMD_DF == c9_IN_INIT);
  chartInstance->c9_JITStateAnimation[24U] = (uint8_T)
    (chartInstance->c9_is_LT_CW_CTRL_CMD_DF == c9_IN_CKECK);
  chartInstance->c9_JITStateAnimation[25U] = (uint8_T)
    (chartInstance->c9_ab_is_PRO == c9_IN_DELAY);
  chartInstance->c9_JITStateAnimation[26U] = (uint8_T)
    (chartInstance->c9_is_active_HT_CW_CTRL_FDB_GRU == 1U);
  chartInstance->c9_JITStateAnimation[27U] = (uint8_T)
    (chartInstance->c9_ab_is_PRO == c9_IN_READY);
  chartInstance->c9_JITStateAnimation[28U] = (uint8_T)
    (chartInstance->c9_is_LT_CW_CTRL_CMD_DF == c9_IN_DELAY_SET);
  chartInstance->c9_JITStateAnimation[29U] = (uint8_T)
    (chartInstance->c9_ab_is_active_PRO == 1U);
  chartInstance->c9_JITStateAnimation[30U] = (uint8_T)
    (chartInstance->c9_db_is_active_PRO == 1U);
  chartInstance->c9_JITStateAnimation[31U] = (uint8_T)
    (chartInstance->c9_bb_is_PRO == c9_IN_ACTION_1);
  chartInstance->c9_JITStateAnimation[32U] = (uint8_T)
    (chartInstance->c9_bb_is_PRO == c9_IN_READY);
  chartInstance->c9_JITStateAnimation[33U] = (uint8_T)
    (chartInstance->c9_is_LT_CW_CTRL_FDB_SF == c9_IN_INIT);
  chartInstance->c9_JITStateAnimation[34U] = (uint8_T)
    (chartInstance->c9_is_LT_CW_CTRL_FDB_SF == c9_IN_DELAY_SET);
  chartInstance->c9_JITStateAnimation[35U] = (uint8_T)
    (chartInstance->c9_bb_is_PRO == c9_IN_DELAY);
  chartInstance->c9_JITStateAnimation[36U] = (uint8_T)
    (chartInstance->c9_is_LT_CW_CTRL_FDB_SF == c9_IN_CKECK);
  chartInstance->c9_JITStateAnimation[37U] = (uint8_T)
    (chartInstance->c9_is_active_HT_CW_CTRL_FDB_SF == 1U);
  chartInstance->c9_JITStateAnimation[38U] = (uint8_T)
    (chartInstance->c9_bb_is_active_PRO == 1U);
  chartInstance->c9_JITStateAnimation[39U] = (uint8_T)
    (chartInstance->c9_db_is_PRO == c9_IN_READY);
  chartInstance->c9_JITStateAnimation[40U] = (uint8_T)
    (chartInstance->c9_db_is_PRO == c9_IN_ACTION_1);
  chartInstance->c9_JITStateAnimation[41U] = (uint8_T)
    (chartInstance->c9_is_HT_CW_CTRL_FDB_SF == c9_IN_DELAY_SET);
  chartInstance->c9_JITStateAnimation[42U] = (uint8_T)
    (chartInstance->c9_is_HT_CW_CTRL_FDB_SF == c9_IN_INIT);
  chartInstance->c9_JITStateAnimation[43U] = (uint8_T)
    (chartInstance->c9_is_HT_CW_CTRL_FDB_SF == c9_IN_CKECK);
  chartInstance->c9_JITStateAnimation[44U] = (uint8_T)
    (chartInstance->c9_db_is_PRO == c9_IN_DELAY);
  chartInstance->c9_JITStateAnimation[45U] = (uint8_T)
    (chartInstance->c9_is_LT_TEMP_CAC_OUT_SF == c9_IN_CKECK);
  chartInstance->c9_JITStateAnimation[46U] = (uint8_T)
    (chartInstance->c9_d_is_PRO == c9_IN_READY);
  chartInstance->c9_JITStateAnimation[47U] = (uint8_T)
    (chartInstance->c9_is_active_HT_JACKET_PR_GRU == 1U);
  chartInstance->c9_JITStateAnimation[48U] = (uint8_T)
    (chartInstance->c9_n_is_active_PRO == 1U);
  chartInstance->c9_JITStateAnimation[49U] = (uint8_T)
    (chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_1_SF == 1U);
  chartInstance->c9_JITStateAnimation[50U] = (uint8_T)
    (chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_GRU == 1U);
  chartInstance->c9_JITStateAnimation[51U] = (uint8_T)
    (chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_2_SF == 1U);
  chartInstance->c9_JITStateAnimation[52U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_SF == c9_IN_INIT);
  chartInstance->c9_JITStateAnimation[53U] = (uint8_T)
    (chartInstance->c9_is_active_PRO == 1U);
  chartInstance->c9_JITStateAnimation[54U] = (uint8_T)
    (chartInstance->c9_is_LT_TEMP_CAC_OUT_SF == c9_IN_INIT);
  chartInstance->c9_JITStateAnimation[55U] = (uint8_T)
    (chartInstance->c9_is_active_LT_TEMP_CAC_OUT_SF == 1U);
  chartInstance->c9_JITStateAnimation[56U] = (uint8_T)
    (chartInstance->c9_is_LT_TEMP_CAC_OUT_SF == c9_IN_DELAY_SET);
  chartInstance->c9_JITStateAnimation[57U] = (uint8_T)
    (chartInstance->c9_is_active_HT_TEMP_JACKET_IN_GRU == 1U);
  chartInstance->c9_JITStateAnimation[58U] = (uint8_T)
    (chartInstance->c9_e_is_PRO == c9_IN_ACTION_1);
  chartInstance->c9_JITStateAnimation[59U] = (uint8_T)
    (chartInstance->c9_e_is_PRO == c9_IN_DELAY);
  chartInstance->c9_JITStateAnimation[60U] = (uint8_T)
    (chartInstance->c9_e_is_PRO == c9_IN_READY);
  chartInstance->c9_JITStateAnimation[61U] = (uint8_T)
    (chartInstance->c9_d_is_PRO == c9_IN_DELAY);
  chartInstance->c9_JITStateAnimation[62U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_SF == c9_IN_DELAY_SET);
  chartInstance->c9_JITStateAnimation[63U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_SF == c9_IN_CKECK);
  chartInstance->c9_JITStateAnimation[64U] = (uint8_T)
    (chartInstance->c9_d_is_PRO == c9_IN_ACTION_1);
  chartInstance->c9_JITStateAnimation[65U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_SF == c9_IN_DELAY_SET);
  chartInstance->c9_JITStateAnimation[66U] = (uint8_T)
    (chartInstance->c9_f_is_PRO == c9_b_IN_READY);
  chartInstance->c9_JITStateAnimation[67U] = (uint8_T)
    (chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_BOTH_SF == 1U);
  chartInstance->c9_JITStateAnimation[68U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_OUT_BOTH_SF == c9_IN_INIT);
  chartInstance->c9_JITStateAnimation[69U] = (uint8_T)
    (chartInstance->c9_f_is_PRO == c9_IN_ACTION_1);
  chartInstance->c9_JITStateAnimation[70U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_OUT_BOTH_SF == c9_IN_CKECK);
  chartInstance->c9_JITStateAnimation[71U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_SF == c9_IN_INIT);
  chartInstance->c9_JITStateAnimation[72U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_SF == c9_IN_CKECK);
  chartInstance->c9_JITStateAnimation[73U] = (uint8_T)
    (chartInstance->c9_c_is_active_PRO == 1U);
  chartInstance->c9_JITStateAnimation[74U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_OUT_BOTH_SF == c9_IN_DELAY_SET);
  chartInstance->c9_JITStateAnimation[75U] = (uint8_T)
    (chartInstance->c9_g_is_PRO == c9_IN_ACTION_1);
  chartInstance->c9_JITStateAnimation[76U] = (uint8_T)
    (chartInstance->c9_g_is_PRO == c9_IN_DELAY);
  chartInstance->c9_JITStateAnimation[77U] = (uint8_T)
    (chartInstance->c9_g_is_PRO == c9_IN_READY);
  chartInstance->c9_JITStateAnimation[78U] = (uint8_T)
    (chartInstance->c9_b_is_active_PRO == 1U);
  chartInstance->c9_JITStateAnimation[79U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_OUT_DEV_H1 == c9_IN_CKECK);
  chartInstance->c9_JITStateAnimation[80U] = (uint8_T)
    (chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_DEV_H1 == 1U);
  chartInstance->c9_JITStateAnimation[81U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_OUT_DEV_H1 == c9_IN_INIT);
  chartInstance->c9_JITStateAnimation[82U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_OUT_DEV_H1 == c9_IN_DELAY_SET);
  chartInstance->c9_JITStateAnimation[83U] = (uint8_T)
    (chartInstance->c9_d_is_active_PRO == 1U);
  chartInstance->c9_JITStateAnimation[84U] = (uint8_T)
    (chartInstance->c9_h_is_PRO == c9_IN_ACTION_1);
  chartInstance->c9_JITStateAnimation[85U] = (uint8_T)
    (chartInstance->c9_h_is_PRO == c9_IN_DELAY);
  chartInstance->c9_JITStateAnimation[86U] = (uint8_T)
    (chartInstance->c9_h_is_PRO == c9_IN_READY);
  chartInstance->c9_JITStateAnimation[87U] = (uint8_T)
    (chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_1_H1 == 1U);
  chartInstance->c9_JITStateAnimation[88U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H2 == c9_IN_DELAY_SET);
  chartInstance->c9_JITStateAnimation[89U] = (uint8_T)
    (chartInstance->c9_i_is_PRO == c9_IN_ACTION_1);
  chartInstance->c9_JITStateAnimation[90U] = (uint8_T)
    (chartInstance->c9_j_is_PRO == c9_IN_DELAY);
  chartInstance->c9_JITStateAnimation[91U] = (uint8_T)
    (chartInstance->c9_i_is_PRO == c9_IN_DELAY);
  chartInstance->c9_JITStateAnimation[92U] = (uint8_T)
    (chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_2_H1 == 1U);
  chartInstance->c9_JITStateAnimation[93U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H3 == c9_IN_INIT);
  chartInstance->c9_JITStateAnimation[94U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H3 == c9_IN_DELAY_SET);
  chartInstance->c9_JITStateAnimation[95U] = (uint8_T)
    (chartInstance->c9_j_is_PRO == c9_IN_ACTION_1);
  chartInstance->c9_JITStateAnimation[96U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H3 == c9_IN_CKECK);
  chartInstance->c9_JITStateAnimation[97U] = (uint8_T)
    (chartInstance->c9_g_is_active_PRO == 1U);
  chartInstance->c9_JITStateAnimation[98U] = (uint8_T)
    (chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_1_H3 == 1U);
  chartInstance->c9_JITStateAnimation[99U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H1 == c9_IN_DELAY_SET);
  chartInstance->c9_JITStateAnimation[100U] = (uint8_T)
    (chartInstance->c9_i_is_PRO == c9_IN_READY);
  chartInstance->c9_JITStateAnimation[101U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H1 == c9_IN_INIT);
  chartInstance->c9_JITStateAnimation[102U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H1 == c9_IN_CKECK);
  chartInstance->c9_JITStateAnimation[103U] = (uint8_T)
    (chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_1_H2 == 1U);
  chartInstance->c9_JITStateAnimation[104U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H2 == c9_IN_INIT);
  chartInstance->c9_JITStateAnimation[105U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H2 == c9_IN_CKECK);
  chartInstance->c9_JITStateAnimation[106U] = (uint8_T)
    (chartInstance->c9_e_is_active_PRO == 1U);
  chartInstance->c9_JITStateAnimation[107U] = (uint8_T)
    (chartInstance->c9_f_is_active_PRO == 1U);
  chartInstance->c9_JITStateAnimation[108U] = (uint8_T)
    (chartInstance->c9_j_is_PRO == c9_IN_READY);
  chartInstance->c9_JITStateAnimation[109U] = (uint8_T)
    (chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_2_H3 == 1U);
  chartInstance->c9_JITStateAnimation[110U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H2 == c9_IN_DELAY_SET);
  chartInstance->c9_JITStateAnimation[111U] = (uint8_T)
    (chartInstance->c9_k_is_PRO == c9_IN_READY);
  chartInstance->c9_JITStateAnimation[112U] = (uint8_T)
    (chartInstance->c9_m_is_PRO == c9_IN_ACTION_1);
  chartInstance->c9_JITStateAnimation[113U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H1 == c9_IN_DELAY_SET);
  chartInstance->c9_JITStateAnimation[114U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H1 == c9_IN_INIT);
  chartInstance->c9_JITStateAnimation[115U] = (uint8_T)
    (chartInstance->c9_h_is_active_PRO == 1U);
  chartInstance->c9_JITStateAnimation[116U] = (uint8_T)
    (chartInstance->c9_l_is_PRO == c9_IN_ACTION_1);
  chartInstance->c9_JITStateAnimation[117U] = (uint8_T)
    (chartInstance->c9_l_is_PRO == c9_IN_READY);
  chartInstance->c9_JITStateAnimation[118U] = (uint8_T)
    (chartInstance->c9_l_is_PRO == c9_IN_DELAY);
  chartInstance->c9_JITStateAnimation[119U] = (uint8_T)
    (chartInstance->c9_i_is_active_PRO == 1U);
  chartInstance->c9_JITStateAnimation[120U] = (uint8_T)
    (chartInstance->c9_k_is_PRO == c9_IN_ACTION_1);
  chartInstance->c9_JITStateAnimation[121U] = (uint8_T)
    (chartInstance->c9_k_is_PRO == c9_IN_DELAY);
  chartInstance->c9_JITStateAnimation[122U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H2 == c9_IN_INIT);
  chartInstance->c9_JITStateAnimation[123U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H2 == c9_IN_CKECK);
  chartInstance->c9_JITStateAnimation[124U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H1 == c9_IN_CKECK);
  chartInstance->c9_JITStateAnimation[125U] = (uint8_T)
    (chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_2_H2 == 1U);
  chartInstance->c9_JITStateAnimation[126U] = (uint8_T)
    (chartInstance->c9_is_active_HT_JACKET_PR_L1 == 1U);
  chartInstance->c9_JITStateAnimation[127U] = (uint8_T)
    (chartInstance->c9_is_HT_JACKET_PR_SF == c9_IN_INIT);
  chartInstance->c9_JITStateAnimation[128U] = (uint8_T)
    (chartInstance->c9_is_HT_JACKET_PR_SF == c9_IN_DELAY_SET);
  chartInstance->c9_JITStateAnimation[129U] = (uint8_T)
    (chartInstance->c9_is_HT_JACKET_PR_SF == c9_IN_CKECK);
  chartInstance->c9_JITStateAnimation[130U] = (uint8_T)
    (chartInstance->c9_m_is_PRO == c9_IN_DELAY);
  chartInstance->c9_JITStateAnimation[131U] = (uint8_T)
    (chartInstance->c9_o_is_active_PRO == 1U);
  chartInstance->c9_JITStateAnimation[132U] = (uint8_T)
    (chartInstance->c9_is_active_HT_JACKET_PR_SF == 1U);
  chartInstance->c9_JITStateAnimation[133U] = (uint8_T)
    (chartInstance->c9_o_is_PRO == c9_IN_DELAY);
  chartInstance->c9_JITStateAnimation[134U] = (uint8_T)
    (chartInstance->c9_o_is_PRO == c9_IN_READY);
  chartInstance->c9_JITStateAnimation[135U] = (uint8_T)
    (chartInstance->c9_n_is_PRO == c9_IN_ACTION_1);
  chartInstance->c9_JITStateAnimation[136U] = (uint8_T)
    (chartInstance->c9_o_is_PRO == c9_IN_ACTION_1);
  chartInstance->c9_JITStateAnimation[137U] = (uint8_T)
    (chartInstance->c9_m_is_PRO == c9_IN_READY);
  chartInstance->c9_JITStateAnimation[138U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H3 == c9_IN_INIT);
  chartInstance->c9_JITStateAnimation[139U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H3 == c9_IN_DELAY_SET);
  chartInstance->c9_JITStateAnimation[140U] = (uint8_T)
    (chartInstance->c9_j_is_active_PRO == 1U);
  chartInstance->c9_JITStateAnimation[141U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H3 == c9_IN_CKECK);
  chartInstance->c9_JITStateAnimation[142U] = (uint8_T)
    (chartInstance->c9_n_is_PRO == c9_b_IN_READY);
  chartInstance->c9_JITStateAnimation[143U] = (uint8_T)
    (chartInstance->c9_is_HT_JACKET_PR_L1 == c9_IN_CKECK);
  chartInstance->c9_JITStateAnimation[144U] = (uint8_T)
    (chartInstance->c9_p_is_PRO == c9_IN_READY);
  chartInstance->c9_JITStateAnimation[145U] = (uint8_T)
    (chartInstance->c9_q_is_PRO == c9_IN_DELAY);
  chartInstance->c9_JITStateAnimation[146U] = (uint8_T)
    (chartInstance->c9_is_HT_JACKET_PR_L1 == c9_IN_INIT);
  chartInstance->c9_JITStateAnimation[147U] = (uint8_T)
    (chartInstance->c9_is_HT_JACKET_PR_L1 == c9_IN_DELAY_SET);
  chartInstance->c9_JITStateAnimation[148U] = (uint8_T)
    (chartInstance->c9_is_HT_JACKET_PR_L2 == c9_IN_CKECK);
  chartInstance->c9_JITStateAnimation[149U] = (uint8_T)
    (chartInstance->c9_q_is_active_PRO == 1U);
  chartInstance->c9_JITStateAnimation[150U] = (uint8_T)
    (chartInstance->c9_p_is_PRO == c9_IN_ACTION_1);
  chartInstance->c9_JITStateAnimation[151U] = (uint8_T)
    (chartInstance->c9_p_is_active_PRO == 1U);
  chartInstance->c9_JITStateAnimation[152U] = (uint8_T)
    (chartInstance->c9_p_is_PRO == c9_IN_DELAY);
  chartInstance->c9_JITStateAnimation[153U] = (uint8_T)
    (chartInstance->c9_q_is_PRO == c9_IN_ACTION_1);
  chartInstance->c9_JITStateAnimation[154U] = (uint8_T)
    (chartInstance->c9_is_HT_JACKET_PR_L2 == c9_IN_DELAY_SET);
  chartInstance->c9_JITStateAnimation[155U] = (uint8_T)
    (chartInstance->c9_q_is_PRO == c9_IN_READY);
  chartInstance->c9_JITStateAnimation[156U] = (uint8_T)
    (chartInstance->c9_is_active_HT_JACKET_PR_L2 == 1U);
  chartInstance->c9_JITStateAnimation[157U] = (uint8_T)
    (chartInstance->c9_is_HT_JACKET_PR_L2 == c9_IN_INIT);
  chartInstance->c9_JITStateAnimation[158U] = (uint8_T)
    (chartInstance->c9_r_is_PRO == c9_IN_DELAY);
  chartInstance->c9_JITStateAnimation[159U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_IN_SF_AL == c9_IN_INIT);
  chartInstance->c9_JITStateAnimation[160U] = (uint8_T)
    (chartInstance->c9_is_active_HT_TEMP_JACKET_IN_L1_AL == 1U);
  chartInstance->c9_JITStateAnimation[161U] = (uint8_T)
    (chartInstance->c9_r_is_PRO == c9_IN_READY);
  chartInstance->c9_JITStateAnimation[162U] = (uint8_T)
    (chartInstance->c9_is_active_HT_TEMP_JACKET_IN_SF_AL == 1U);
  chartInstance->c9_JITStateAnimation[163U] = (uint8_T)
    (chartInstance->c9_u_is_active_PRO == 1U);
  chartInstance->c9_JITStateAnimation[164U] = (uint8_T)
    (chartInstance->c9_is_active_HT_JACKET_PR_2_GRU == 1U);
  chartInstance->c9_JITStateAnimation[165U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_IN_SF_AL == c9_IN_CKECK);
  chartInstance->c9_JITStateAnimation[166U] = (uint8_T)
    (chartInstance->c9_r_is_PRO == c9_IN_ACTION_1);
  chartInstance->c9_JITStateAnimation[167U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_IN_SF_AL == c9_IN_DELAY_SET);
  chartInstance->c9_JITStateAnimation[168U] = (uint8_T)
    (chartInstance->c9_t_is_PRO == c9_IN_DELAY);
  chartInstance->c9_JITStateAnimation[169U] = (uint8_T)
    (chartInstance->c9_is_HT_JACKET_PR_2_SF == c9_IN_DELAY_SET);
  chartInstance->c9_JITStateAnimation[170U] = (uint8_T)
    (chartInstance->c9_is_HT_JACKET_PR_2_SF == c9_IN_CKECK);
  chartInstance->c9_JITStateAnimation[171U] = (uint8_T)
    (chartInstance->c9_is_active_HT_TEMP_JACKET_IN_L2_SB == 1U);
  chartInstance->c9_JITStateAnimation[172U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_IN_L2_SB == c9_IN_DELAY_SET);
  chartInstance->c9_JITStateAnimation[173U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_IN_L1_AL == c9_IN_CKECK);
  chartInstance->c9_JITStateAnimation[174U] = (uint8_T)
    (chartInstance->c9_x_is_active_PRO == 1U);
  chartInstance->c9_JITStateAnimation[175U] = (uint8_T)
    (chartInstance->c9_u_is_PRO == c9_IN_ACTION_1);
  chartInstance->c9_JITStateAnimation[176U] = (uint8_T)
    (chartInstance->c9_u_is_PRO == c9_IN_DELAY);
  chartInstance->c9_JITStateAnimation[177U] = (uint8_T)
    (chartInstance->c9_s_is_PRO == c9_IN_ACTION_1);
  chartInstance->c9_JITStateAnimation[178U] = (uint8_T)
    (chartInstance->c9_s_is_PRO == c9_IN_DELAY);
  chartInstance->c9_JITStateAnimation[179U] = (uint8_T)
    (chartInstance->c9_s_is_PRO == c9_IN_READY);
  chartInstance->c9_JITStateAnimation[180U] = (uint8_T)
    (chartInstance->c9_w_is_active_PRO == 1U);
  chartInstance->c9_JITStateAnimation[181U] = (uint8_T)
    (chartInstance->c9_t_is_PRO == c9_IN_ACTION_1);
  chartInstance->c9_JITStateAnimation[182U] = (uint8_T)
    (chartInstance->c9_t_is_PRO == c9_IN_READY);
  chartInstance->c9_JITStateAnimation[183U] = (uint8_T)
    (chartInstance->c9_v_is_active_PRO == 1U);
  chartInstance->c9_JITStateAnimation[184U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_IN_L1_AL == c9_IN_DELAY_SET);
  chartInstance->c9_JITStateAnimation[185U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_IN_L2_SB == c9_IN_INIT);
  chartInstance->c9_JITStateAnimation[186U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_IN_L2_SB == c9_IN_CKECK);
  chartInstance->c9_JITStateAnimation[187U] = (uint8_T)
    (chartInstance->c9_is_HT_JACKET_PR_2_SF == c9_IN_INIT);
  chartInstance->c9_JITStateAnimation[188U] = (uint8_T)
    (chartInstance->c9_is_HT_TEMP_JACKET_IN_L1_AL == c9_IN_INIT);
  chartInstance->c9_JITStateAnimation[189U] = (uint8_T)
    (chartInstance->c9_is_active_HT_JACKET_PR_2_SF == 1U);
  chartInstance->c9_JITStateAnimation[190U] = (uint8_T)
    (chartInstance->c9_v_is_PRO == c9_IN_DELAY);
  chartInstance->c9_JITStateAnimation[191U] = (uint8_T)
    (chartInstance->c9_is_active_LT_CAC_PR_L1 == 1U);
  chartInstance->c9_JITStateAnimation[192U] = (uint8_T)
    (chartInstance->c9_is_active_LT_CAC_PR_GRU == 1U);
  chartInstance->c9_JITStateAnimation[193U] = (uint8_T)
    (chartInstance->c9_is_LT_CAC_PR_L1 == c9_IN_DELAY_SET);
  chartInstance->c9_JITStateAnimation[194U] = (uint8_T)
    (chartInstance->c9_u_is_PRO == c9_IN_READY);
  chartInstance->c9_JITStateAnimation[195U] = (uint8_T)
    (chartInstance->c9_v_is_PRO == c9_IN_ACTION_1);
  chartInstance->c9_JITStateAnimation[196U] = (uint8_T)
    (chartInstance->c9_v_is_PRO == c9_IN_READY);
  chartInstance->c9_JITStateAnimation[197U] = (uint8_T)
    (chartInstance->c9_is_active_LT_CAC_PR_SF == 1U);
  chartInstance->c9_JITStateAnimation[198U] = (uint8_T)
    (chartInstance->c9_is_LT_CAC_PR_L1 == c9_IN_CKECK);
  chartInstance->c9_JITStateAnimation[199U] = (uint8_T)
    (chartInstance->c9_is_LT_CAC_PR_SF == c9_IN_INIT);
  chartInstance->c9_JITStateAnimation[200U] = (uint8_T)
    (chartInstance->c9_is_LT_CAC_PR_SF == c9_IN_CKECK);
  chartInstance->c9_JITStateAnimation[201U] = (uint8_T)
    (chartInstance->c9_s_is_active_PRO == 1U);
  chartInstance->c9_JITStateAnimation[202U] = (uint8_T)
    (chartInstance->c9_is_LT_CAC_PR_SF == c9_IN_DELAY_SET);
  chartInstance->c9_JITStateAnimation[203U] = (uint8_T)
    (chartInstance->c9_is_LT_CAC_PR_L1 == c9_IN_INIT);
  chartInstance->c9_JITStateAnimation[204U] = (uint8_T)
    (chartInstance->c9_r_is_active_PRO == 1U);
  chartInstance->c9_JITStateAnimation[205U] = (uint8_T)
    (chartInstance->c9_w_is_PRO == c9_IN_ACTION_1);
  chartInstance->c9_JITStateAnimation[206U] = (uint8_T)
    (chartInstance->c9_w_is_PRO == c9_IN_DELAY);
  chartInstance->c9_JITStateAnimation[207U] = (uint8_T)
    (chartInstance->c9_w_is_PRO == c9_IN_READY);
  chartInstance->c9_JITStateAnimation[208U] = (uint8_T)
    (chartInstance->c9_is_LT_TEMP_CAC_IN_SF == c9_IN_DELAY_SET);
  chartInstance->c9_JITStateAnimation[209U] = (uint8_T)
    (chartInstance->c9_is_active_LT_TEMP_CAC_IN_H1 == 1U);
  chartInstance->c9_JITStateAnimation[210U] = (uint8_T)
    (chartInstance->c9_is_LT_TEMP_CAC_IN_SF == c9_IN_CKECK);
  chartInstance->c9_JITStateAnimation[211U] = (uint8_T)
    (chartInstance->c9_is_active_LT_TEMP_CAC_IN == 1U);
  chartInstance->c9_JITStateAnimation[212U] = (uint8_T)
    (chartInstance->c9_is_active_LT_TEMP_CAC_IN_SF == 1U);
  chartInstance->c9_JITStateAnimation[213U] = (uint8_T)
    (chartInstance->c9_is_LT_TEMP_CAC_IN_SF == c9_IN_INIT);
  chartInstance->c9_JITStateAnimation[214U] = (uint8_T)
    (chartInstance->c9_k_is_active_PRO == 1U);
  chartInstance->c9_JITStateAnimation[215U] = (uint8_T)(chartInstance->c9_is_PRO
    == c9_IN_DELAY);
  chartInstance->c9_JITStateAnimation[216U] = (uint8_T)(chartInstance->c9_is_PRO
    == c9_IN_READY);
  chartInstance->c9_JITStateAnimation[217U] = (uint8_T)(chartInstance->c9_is_PRO
    == c9_IN_ACTION_1);
  chartInstance->c9_JITStateAnimation[218U] = (uint8_T)
    (chartInstance->c9_b_is_PRO == c9_IN_ACTION_1);
  chartInstance->c9_JITStateAnimation[219U] = (uint8_T)
    (chartInstance->c9_is_LT_TEMP_CAC_IN_H1 == c9_IN_CKECK);
  chartInstance->c9_JITStateAnimation[220U] = (uint8_T)
    (chartInstance->c9_l_is_active_PRO == 1U);
  chartInstance->c9_JITStateAnimation[221U] = (uint8_T)
    (chartInstance->c9_is_LT_TEMP_CAC_IN_H1 == c9_IN_INIT);
  chartInstance->c9_JITStateAnimation[222U] = (uint8_T)
    (chartInstance->c9_b_is_PRO == c9_IN_READY);
  chartInstance->c9_JITStateAnimation[223U] = (uint8_T)
    (chartInstance->c9_is_active_AFTER_RATED == 1U);
  chartInstance->c9_JITStateAnimation[224U] = (uint8_T)
    (chartInstance->c9_is_LT_TEMP_CAC_IN_H1 == c9_IN_DELAY_SET);
  chartInstance->c9_JITStateAnimation[225U] = (uint8_T)
    (chartInstance->c9_is_AFTER_RATED == c9_b_IN_INIT);
  chartInstance->c9_JITStateAnimation[226U] = (uint8_T)
    (chartInstance->c9_is_AFTER_RATED == c9_IN_CKECK);
  chartInstance->c9_JITStateAnimation[227U] = (uint8_T)
    (chartInstance->c9_b_is_PRO == c9_IN_DELAY);
  chartInstance->c9_JITStateAnimation[228U] = (uint8_T)
    (chartInstance->c9_m_is_active_PRO == 1U);
  chartInstance->c9_JITStateAnimation[229U] = (uint8_T)
    (chartInstance->c9_c_is_PRO == c9_IN_ACTION_1);
  chartInstance->c9_JITStateAnimation[230U] = (uint8_T)
    (chartInstance->c9_c_is_PRO == c9_b_IN_READY);
  chartInstance->c9_JITStateAnimation[231U] = (uint8_T)
    (chartInstance->c9_is_active_LT_TEMP_CAC_OUT == 1U);
  chartInstance->c9_JITStateAnimation[232U] = (uint8_T)
    (chartInstance->c9_is_active_LT_CW_CTRL_FDB_D == 1U);
  chartInstance->c9_JITStateAnimation[233U] = (uint8_T)
    (chartInstance->c9_is_LT_CW_CTRL_FDB_D == c9_IN_INIT);
  chartInstance->c9_JITStateAnimation[234U] = (uint8_T)
    (chartInstance->c9_is_LT_CW_CTRL_FDB_D == c9_IN_DELAY_SET);
  chartInstance->c9_JITStateAnimation[235U] = (uint8_T)
    (chartInstance->c9_is_LT_CW_CTRL_FDB_D == c9_IN_CKECK);
  chartInstance->c9_JITStateAnimation[236U] = (uint8_T)
    (chartInstance->c9_eb_is_active_PRO == 1U);
  chartInstance->c9_JITStateAnimation[237U] = (uint8_T)
    (chartInstance->c9_cb_is_PRO == c9_IN_ACTION_1);
  chartInstance->c9_JITStateAnimation[238U] = (uint8_T)
    (chartInstance->c9_cb_is_PRO == c9_IN_DELAY);
  chartInstance->c9_JITStateAnimation[239U] = (uint8_T)
    (chartInstance->c9_cb_is_PRO == c9_IN_READY);
  chartInstance->c9_JITStateAnimation[240U] = (uint8_T)
    (chartInstance->c9_is_HT_CW_CTRL_FDB_D == c9_IN_CKECK);
  chartInstance->c9_JITStateAnimation[241U] = (uint8_T)
    (chartInstance->c9_is_active_HT_CW_CTRL_FDB_D == 1U);
  chartInstance->c9_JITStateAnimation[242U] = (uint8_T)
    (chartInstance->c9_is_HT_CW_CTRL_FDB_D == c9_IN_INIT);
  chartInstance->c9_JITStateAnimation[243U] = (uint8_T)
    (chartInstance->c9_is_HT_CW_CTRL_FDB_D == c9_IN_DELAY_SET);
  chartInstance->c9_JITStateAnimation[244U] = (uint8_T)
    (chartInstance->c9_cb_is_active_PRO == 1U);
  chartInstance->c9_JITStateAnimation[245U] = (uint8_T)
    (chartInstance->c9_eb_is_PRO == c9_IN_ACTION_1);
  chartInstance->c9_JITStateAnimation[246U] = (uint8_T)
    (chartInstance->c9_eb_is_PRO == c9_IN_DELAY);
  chartInstance->c9_JITStateAnimation[247U] = (uint8_T)
    (chartInstance->c9_eb_is_PRO == c9_IN_READY);
}

static void c9_do_animation_call_c9_ECU_baseline_S
  (SFc9_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c9_ECU_baseline_S
  (SFc9_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c9_b_y = NULL;
  const mxArray *c9_c_y = NULL;
  const mxArray *c9_d_y = NULL;
  const mxArray *c9_e_y = NULL;
  const mxArray *c9_f_y = NULL;
  const mxArray *c9_g_y = NULL;
  const mxArray *c9_h_y = NULL;
  const mxArray *c9_i_y = NULL;
  const mxArray *c9_j_y = NULL;
  const mxArray *c9_st;
  const mxArray *c9_y = NULL;
  c9_st = NULL;
  c9_st = NULL;
  c9_y = NULL;
  sf_mex_assign(&c9_y, sf_mex_createcellmatrix(172, 1), false);
  c9_b_y = NULL;
  sf_mex_assign(&c9_b_y, sf_mex_create("y",
    &chartInstance->c9_MAX_AI_HT_CTRL_VALVE_POSITION, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c9_y, 0, c9_b_y);
  c9_c_y = NULL;
  sf_mex_assign(&c9_c_y, sf_mex_create("y",
    &chartInstance->c9_MAX_AI_LT_CTRL_VALVE_POSITION, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c9_y, 1, c9_c_y);
  c9_d_y = NULL;
  sf_mex_assign(&c9_d_y, sf_mex_create("y",
    &chartInstance->c9_MAX_AO_HT_CTRL_VALVE_SET, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c9_y, 2, c9_d_y);
  c9_e_y = NULL;
  sf_mex_assign(&c9_e_y, sf_mex_create("y",
    &chartInstance->c9_MAX_AO_LT_CTRL_VALVE_SET, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c9_y, 3, c9_e_y);
  c9_f_y = NULL;
  sf_mex_assign(&c9_f_y, sf_mex_create("y",
    &chartInstance->c9_MEM_LT_TEMP_CAC_IN_H1, 11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c9_y, 4, c9_f_y);
  c9_g_y = NULL;
  sf_mex_assign(&c9_g_y, sf_mex_create("y",
    &chartInstance->c9_MIN_AI_HT_CTRL_VALVE_POSITION, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c9_y, 5, c9_g_y);
  c9_h_y = NULL;
  sf_mex_assign(&c9_h_y, sf_mex_create("y",
    &chartInstance->c9_MIN_AI_LT_CTRL_VALVE_POSITION, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c9_y, 6, c9_h_y);
  c9_i_y = NULL;
  sf_mex_assign(&c9_i_y, sf_mex_create("y",
    &chartInstance->c9_MIN_AO_HT_CTRL_VALVE_SET, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c9_y, 7, c9_i_y);
  c9_j_y = NULL;
  sf_mex_assign(&c9_j_y, sf_mex_create("y",
    &chartInstance->c9_MIN_AO_LT_CTRL_VALVE_SET, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c9_y, 8, c9_j_y);
  sf_mex_setcell(c9_y, 9, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_c9_ECU_baseline_S));
  sf_mex_setcell(c9_y, 10, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_LT_CAC_PR_2_GRU));
  sf_mex_setcell(c9_y, 11, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_HT_CW_CTRL_CMD_GRU));
  sf_mex_setcell(c9_y, 12, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_LT_CAC_PR_2_SF));
  sf_mex_setcell(c9_y, 13, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_LT_CW_CTRL_CMD_GRU));
  sf_mex_setcell(c9_y, 14, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_t_is_active_PRO));
  sf_mex_setcell(c9_y, 15, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_HT_CW_CTRL_CMD_DF));
  sf_mex_setcell(c9_y, 16, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_y_is_active_PRO));
  sf_mex_setcell(c9_y, 17, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_LT_CW_CTRL_FDB_GRU));
  sf_mex_setcell(c9_y, 18, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_LT_CW_CTRL_FDB_SF));
  sf_mex_setcell(c9_y, 19, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_LT_CW_CTRL_CMD_DF));
  sf_mex_setcell(c9_y, 20, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_HT_CW_CTRL_FDB_GRU));
  sf_mex_setcell(c9_y, 21, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_ab_is_active_PRO));
  sf_mex_setcell(c9_y, 22, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_db_is_active_PRO));
  sf_mex_setcell(c9_y, 23, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_HT_CW_CTRL_FDB_SF));
  sf_mex_setcell(c9_y, 24, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_bb_is_active_PRO));
  sf_mex_setcell(c9_y, 25, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_HT_JACKET_PR_GRU));
  sf_mex_setcell(c9_y, 26, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_n_is_active_PRO));
  sf_mex_setcell(c9_y, 27, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_1_SF));
  sf_mex_setcell(c9_y, 28, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_GRU));
  sf_mex_setcell(c9_y, 29, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_2_SF));
  sf_mex_setcell(c9_y, 30, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_PRO));
  sf_mex_setcell(c9_y, 31, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_LT_TEMP_CAC_OUT_SF));
  sf_mex_setcell(c9_y, 32, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_HT_TEMP_JACKET_IN_GRU));
  sf_mex_setcell(c9_y, 33, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_BOTH_SF));
  sf_mex_setcell(c9_y, 34, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_c_is_active_PRO));
  sf_mex_setcell(c9_y, 35, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_b_is_active_PRO));
  sf_mex_setcell(c9_y, 36, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_DEV_H1));
  sf_mex_setcell(c9_y, 37, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_d_is_active_PRO));
  sf_mex_setcell(c9_y, 38, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_1_H1));
  sf_mex_setcell(c9_y, 39, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_2_H1));
  sf_mex_setcell(c9_y, 40, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_g_is_active_PRO));
  sf_mex_setcell(c9_y, 41, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_1_H3));
  sf_mex_setcell(c9_y, 42, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_1_H2));
  sf_mex_setcell(c9_y, 43, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_e_is_active_PRO));
  sf_mex_setcell(c9_y, 44, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_f_is_active_PRO));
  sf_mex_setcell(c9_y, 45, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_2_H3));
  sf_mex_setcell(c9_y, 46, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_h_is_active_PRO));
  sf_mex_setcell(c9_y, 47, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_i_is_active_PRO));
  sf_mex_setcell(c9_y, 48, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_2_H2));
  sf_mex_setcell(c9_y, 49, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_HT_JACKET_PR_L1));
  sf_mex_setcell(c9_y, 50, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_o_is_active_PRO));
  sf_mex_setcell(c9_y, 51, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_HT_JACKET_PR_SF));
  sf_mex_setcell(c9_y, 52, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_j_is_active_PRO));
  sf_mex_setcell(c9_y, 53, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_q_is_active_PRO));
  sf_mex_setcell(c9_y, 54, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_p_is_active_PRO));
  sf_mex_setcell(c9_y, 55, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_HT_JACKET_PR_L2));
  sf_mex_setcell(c9_y, 56, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_HT_TEMP_JACKET_IN_L1_AL));
  sf_mex_setcell(c9_y, 57, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_HT_TEMP_JACKET_IN_SF_AL));
  sf_mex_setcell(c9_y, 58, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_u_is_active_PRO));
  sf_mex_setcell(c9_y, 59, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_HT_JACKET_PR_2_GRU));
  sf_mex_setcell(c9_y, 60, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_HT_TEMP_JACKET_IN_L2_SB));
  sf_mex_setcell(c9_y, 61, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_x_is_active_PRO));
  sf_mex_setcell(c9_y, 62, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_w_is_active_PRO));
  sf_mex_setcell(c9_y, 63, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_v_is_active_PRO));
  sf_mex_setcell(c9_y, 64, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_HT_JACKET_PR_2_SF));
  sf_mex_setcell(c9_y, 65, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_LT_CAC_PR_L1));
  sf_mex_setcell(c9_y, 66, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_LT_CAC_PR_GRU));
  sf_mex_setcell(c9_y, 67, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_LT_CAC_PR_SF));
  sf_mex_setcell(c9_y, 68, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_s_is_active_PRO));
  sf_mex_setcell(c9_y, 69, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_r_is_active_PRO));
  sf_mex_setcell(c9_y, 70, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_LT_TEMP_CAC_IN_H1));
  sf_mex_setcell(c9_y, 71, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_LT_TEMP_CAC_IN));
  sf_mex_setcell(c9_y, 72, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_LT_TEMP_CAC_IN_SF));
  sf_mex_setcell(c9_y, 73, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_k_is_active_PRO));
  sf_mex_setcell(c9_y, 74, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_l_is_active_PRO));
  sf_mex_setcell(c9_y, 75, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_AFTER_RATED));
  sf_mex_setcell(c9_y, 76, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_m_is_active_PRO));
  sf_mex_setcell(c9_y, 77, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_LT_TEMP_CAC_OUT));
  sf_mex_setcell(c9_y, 78, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_LT_CW_CTRL_FDB_D));
  sf_mex_setcell(c9_y, 79, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_eb_is_active_PRO));
  sf_mex_setcell(c9_y, 80, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_active_HT_CW_CTRL_FDB_D));
  sf_mex_setcell(c9_y, 81, c9_emlrt_marshallOut(chartInstance,
    chartInstance->c9_cb_is_active_PRO));
  sf_mex_setcell(c9_y, 82, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_LT_CAC_PR_2_SF));
  sf_mex_setcell(c9_y, 83, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_x_is_PRO));
  sf_mex_setcell(c9_y, 84, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_HT_CW_CTRL_CMD_DF));
  sf_mex_setcell(c9_y, 85, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_y_is_PRO));
  sf_mex_setcell(c9_y, 86, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_LT_CW_CTRL_FDB_SF));
  sf_mex_setcell(c9_y, 87, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_LT_CW_CTRL_CMD_DF));
  sf_mex_setcell(c9_y, 88, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_ab_is_PRO));
  sf_mex_setcell(c9_y, 89, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_bb_is_PRO));
  sf_mex_setcell(c9_y, 90, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_HT_CW_CTRL_FDB_SF));
  sf_mex_setcell(c9_y, 91, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_db_is_PRO));
  sf_mex_setcell(c9_y, 92, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_d_is_PRO));
  sf_mex_setcell(c9_y, 93, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_SF));
  sf_mex_setcell(c9_y, 94, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_SF));
  sf_mex_setcell(c9_y, 95, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_e_is_PRO));
  sf_mex_setcell(c9_y, 96, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_LT_TEMP_CAC_OUT_SF));
  sf_mex_setcell(c9_y, 97, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_HT_TEMP_JACKET_OUT_BOTH_SF));
  sf_mex_setcell(c9_y, 98, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_g_is_PRO));
  sf_mex_setcell(c9_y, 99, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_f_is_PRO));
  sf_mex_setcell(c9_y, 100, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_HT_TEMP_JACKET_OUT_DEV_H1));
  sf_mex_setcell(c9_y, 101, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_h_is_PRO));
  sf_mex_setcell(c9_y, 102, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H1));
  sf_mex_setcell(c9_y, 103, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H1));
  sf_mex_setcell(c9_y, 104, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_k_is_PRO));
  sf_mex_setcell(c9_y, 105, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H3));
  sf_mex_setcell(c9_y, 106, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H2));
  sf_mex_setcell(c9_y, 107, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_i_is_PRO));
  sf_mex_setcell(c9_y, 108, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_j_is_PRO));
  sf_mex_setcell(c9_y, 109, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H3));
  sf_mex_setcell(c9_y, 110, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_l_is_PRO));
  sf_mex_setcell(c9_y, 111, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_m_is_PRO));
  sf_mex_setcell(c9_y, 112, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H2));
  sf_mex_setcell(c9_y, 113, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_HT_JACKET_PR_L1));
  sf_mex_setcell(c9_y, 114, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_o_is_PRO));
  sf_mex_setcell(c9_y, 115, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_HT_JACKET_PR_SF));
  sf_mex_setcell(c9_y, 116, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_n_is_PRO));
  sf_mex_setcell(c9_y, 117, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_q_is_PRO));
  sf_mex_setcell(c9_y, 118, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_p_is_PRO));
  sf_mex_setcell(c9_y, 119, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_HT_JACKET_PR_L2));
  sf_mex_setcell(c9_y, 120, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_HT_TEMP_JACKET_IN_L1_AL));
  sf_mex_setcell(c9_y, 121, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_HT_TEMP_JACKET_IN_SF_AL));
  sf_mex_setcell(c9_y, 122, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_r_is_PRO));
  sf_mex_setcell(c9_y, 123, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_HT_TEMP_JACKET_IN_L2_SB));
  sf_mex_setcell(c9_y, 124, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_u_is_PRO));
  sf_mex_setcell(c9_y, 125, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_t_is_PRO));
  sf_mex_setcell(c9_y, 126, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_s_is_PRO));
  sf_mex_setcell(c9_y, 127, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_HT_JACKET_PR_2_SF));
  sf_mex_setcell(c9_y, 128, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_LT_CAC_PR_L1));
  sf_mex_setcell(c9_y, 129, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_LT_CAC_PR_SF));
  sf_mex_setcell(c9_y, 130, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_w_is_PRO));
  sf_mex_setcell(c9_y, 131, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_v_is_PRO));
  sf_mex_setcell(c9_y, 132, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_LT_TEMP_CAC_IN_H1));
  sf_mex_setcell(c9_y, 133, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_LT_TEMP_CAC_IN_SF));
  sf_mex_setcell(c9_y, 134, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_PRO));
  sf_mex_setcell(c9_y, 135, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_b_is_PRO));
  sf_mex_setcell(c9_y, 136, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_AFTER_RATED));
  sf_mex_setcell(c9_y, 137, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_c_is_PRO));
  sf_mex_setcell(c9_y, 138, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_LT_CW_CTRL_FDB_D));
  sf_mex_setcell(c9_y, 139, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_cb_is_PRO));
  sf_mex_setcell(c9_y, 140, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_is_HT_CW_CTRL_FDB_D));
  sf_mex_setcell(c9_y, 141, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_eb_is_PRO));
  sf_mex_setcell(c9_y, 142, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_temporalCounter_i6));
  sf_mex_setcell(c9_y, 143, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_temporalCounter_i14));
  sf_mex_setcell(c9_y, 144, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_temporalCounter_i3));
  sf_mex_setcell(c9_y, 145, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_temporalCounter_i24));
  sf_mex_setcell(c9_y, 146, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_temporalCounter_i25));
  sf_mex_setcell(c9_y, 147, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_temporalCounter_i26));
  sf_mex_setcell(c9_y, 148, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_temporalCounter_i27));
  sf_mex_setcell(c9_y, 149, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_temporalCounter_i29));
  sf_mex_setcell(c9_y, 150, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_temporalCounter_i4));
  sf_mex_setcell(c9_y, 151, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_temporalCounter_i5));
  sf_mex_setcell(c9_y, 152, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_temporalCounter_i7));
  sf_mex_setcell(c9_y, 153, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_temporalCounter_i8));
  sf_mex_setcell(c9_y, 154, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_temporalCounter_i10));
  sf_mex_setcell(c9_y, 155, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_temporalCounter_i9));
  sf_mex_setcell(c9_y, 156, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_temporalCounter_i11));
  sf_mex_setcell(c9_y, 157, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_temporalCounter_i13));
  sf_mex_setcell(c9_y, 158, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_temporalCounter_i12));
  sf_mex_setcell(c9_y, 159, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_temporalCounter_i15));
  sf_mex_setcell(c9_y, 160, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_temporalCounter_i17));
  sf_mex_setcell(c9_y, 161, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_temporalCounter_i16));
  sf_mex_setcell(c9_y, 162, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_temporalCounter_i18));
  sf_mex_setcell(c9_y, 163, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_temporalCounter_i20));
  sf_mex_setcell(c9_y, 164, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_temporalCounter_i21));
  sf_mex_setcell(c9_y, 165, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_temporalCounter_i19));
  sf_mex_setcell(c9_y, 166, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_temporalCounter_i22));
  sf_mex_setcell(c9_y, 167, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_temporalCounter_i23));
  sf_mex_setcell(c9_y, 168, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_temporalCounter_i1));
  sf_mex_setcell(c9_y, 169, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_temporalCounter_i2));
  sf_mex_setcell(c9_y, 170, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_temporalCounter_i28));
  sf_mex_setcell(c9_y, 171, c9_b_emlrt_marshallOut(chartInstance,
    chartInstance->c9_temporalCounter_i30));
  sf_mex_assign(&c9_st, c9_y, false);
  return c9_st;
}

static void set_sim_state_c9_ECU_baseline_S(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c9_st)
{
  chartInstance->c9_doneDoubleBufferReInit = true;
  c9_emlrt_marshallIn(chartInstance, sf_mex_dup(c9_st));
  chartInstance->c9_doSetSimStateSideEffects = 1U;
  c9_update_jit_animation_c9_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c9_st);
}

static void c9_initialize_debuginfo_c9_ECU_baseline_S
  (SFc9_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c9_sv[6] = { "CMIN", "CMAX", "CSF_EN", "CSF_T", "CREF",
    "CPARA" };

  int32_T c9_i;
  int32_T c9_i1;
  uint32_T c9_uv[6];
  uint32_T c9_uv1[6];
  void *c9_rv[6];
  void *c9_rv1[6];
  void *c9_rv2[6];
  c9_rv[0] = (void *)&c9_sf_marshallIn_matrix100_real_T;
  c9_rv[1] = (void *)&c9_sf_marshallIn_matrix100_real_T;
  c9_rv[2] = (void *)&c9_sf_marshallIn_matrix600_boolean_T;
  c9_rv[3] = (void *)&c9_sf_marshallIn_matrix600_real_T;
  c9_rv[4] = (void *)&c9_sf_marshallIn_matrix600_real_T;
  c9_rv[5] = (void *)&c9_sf_marshallIn_matrix5000_real_T;
  c9_rv1[0] = (void *)&c9_sf_marshallOut_matrix100_real_T;
  c9_rv1[1] = (void *)&c9_sf_marshallOut_matrix100_real_T;
  c9_rv1[2] = (void *)&c9_sf_marshallOut_matrix600_boolean_T;
  c9_rv1[3] = (void *)&c9_sf_marshallOut_matrix600_real_T;
  c9_rv1[4] = (void *)&c9_sf_marshallOut_matrix600_real_T;
  c9_rv1[5] = (void *)&c9_sf_marshallOut_matrix5000_real_T;
  c9_rv2[0] = (void *)chartInstance->c9_CMIN;
  c9_rv2[1] = (void *)chartInstance->c9_CMAX;
  c9_rv2[2] = (void *)chartInstance->c9_CSF_EN;
  c9_rv2[3] = (void *)chartInstance->c9_CSF_T;
  c9_rv2[4] = (void *)chartInstance->c9_CREF;
  c9_rv2[5] = (void *)chartInstance->c9_CPARA;
  for (c9_i = 0; c9_i < 6; c9_i++) {
    c9_uv[c9_i] = 0U;
  }

  for (c9_i1 = 0; c9_i1 < 6; c9_i1++) {
    c9_uv1[c9_i1] = 0U;
  }

  sfListenerPushScopeForChartJitOff(chartInstance->c9_RuntimeVar, 0U, 6U, c9_sv,
    c9_uv, &c9_rv2[0U], &c9_rv1[0U], &c9_rv[0U], c9_uv1);
}

static void initSimStructsc9_ECU_baseline_S(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void c9_enter_internal_c9_ECU_baseline_S
  (SFc9_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_GRU = 1U;
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_1_SF = 1U;
  chartInstance->c9_JITTransitionAnimation[54U] = 1U;
  chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_SF = c9_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 4097U, 10, 12, 284U, (int32_T)AL_HT_TEMP_JACKET_OUT_1_SF,
     0, 699)] = false;
  (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check(chartInstance->S, 4097U,
    54, 4, 0U, (int32_T)AI_HT_TEMP_JACKET_OUT_1, 0, 99)] = -25.0;
  (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 4097U,
    91, 4, 0U, (int32_T)AI_HT_TEMP_JACKET_OUT_1, 0, 99)] = 225.0;
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_2_SF = 1U;
  chartInstance->c9_JITTransitionAnimation[74U] = 1U;
  chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_SF = c9_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 4134U, 10, 12, 284U, (int32_T)AL_HT_TEMP_JACKET_OUT_2_SF,
     0, 699)] = false;
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_BOTH_SF = 1U;
  chartInstance->c9_JITTransitionAnimation[69U] = 1U;
  chartInstance->c9_is_HT_TEMP_JACKET_OUT_BOTH_SF = c9_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 4127U, 10, 12, 284U, (int32_T)
     AL_HT_TEMP_JACKET_OUT_BOTH_SF, 0, 699)] = false;
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_DEV_H1 = 1U;
  chartInstance->c9_JITTransitionAnimation[80U] = 1U;
  chartInstance->c9_is_HT_TEMP_JACKET_OUT_DEV_H1 = c9_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 4169U, 10, 12, 284U, (int32_T)
     AL_HT_TEMP_JACKET_OUT_DEV_H1, 0, 699)] = false;
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_1_H1 = 1U;
  chartInstance->c9_JITTransitionAnimation[100U] = 1U;
  chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H1 = c9_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 4214U, 10, 12, 284U, (int32_T)AL_HT_TEMP_JACKET_OUT_1_H1,
     0, 699)] = false;
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_1_H2 = 1U;
  chartInstance->c9_JITTransitionAnimation[108U] = 1U;
  chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H2 = c9_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
    (chartInstance->S, 4219U, 10, 12, 328U, (int32_T)LR_HT_TEMP_JACKET_OUT_1_H2,
     0, 199)] = false;
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_1_H3 = 1U;
  chartInstance->c9_JITTransitionAnimation[97U] = 1U;
  chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H3 = c9_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
    (chartInstance->S, 4198U, 10, 12, 345U, (int32_T)SD_HT_TEMP_JACKET_OUT_1_H3,
     0, 139)] = false;
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_2_H1 = 1U;
  chartInstance->c9_JITTransitionAnimation[120U] = 1U;
  chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H1 = c9_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 4236U, 10, 12, 284U, (int32_T)AL_HT_TEMP_JACKET_OUT_2_H1,
     0, 699)] = false;
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_2_H2 = 1U;
  chartInstance->c9_JITTransitionAnimation[125U] = 1U;
  chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H2 = c9_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
    (chartInstance->S, 4256U, 10, 12, 328U, (int32_T)LR_HT_TEMP_JACKET_OUT_2_H2,
     0, 199)] = false;
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_2_H3 = 1U;
  chartInstance->c9_JITTransitionAnimation[134U] = 1U;
  chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H3 = c9_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
    (chartInstance->S, 4290U, 10, 12, 345U, (int32_T)SD_HT_TEMP_JACKET_OUT_2_H3,
     0, 139)] = false;
  chartInstance->c9_is_active_LT_TEMP_CAC_IN = 1U;
  chartInstance->c9_is_active_LT_TEMP_CAC_IN_SF = 1U;
  chartInstance->c9_JITTransitionAnimation[224U] = 1U;
  chartInstance->c9_is_LT_TEMP_CAC_IN_SF = c9_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 4489U, 10, 12, 284U, (int32_T)AL_LT_TEMP_CAC_IN_SF, 0,
     699)] = false;
  (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check(chartInstance->S, 4489U,
    48, 4, 0U, (int32_T)AI_LT_TEMP_CAC_IN, 0, 99)] = -25.0;
  (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 4489U,
    79, 4, 0U, (int32_T)AI_LT_TEMP_CAC_IN, 0, 99)] = 225.0;
  chartInstance->c9_is_active_LT_TEMP_CAC_IN_H1 = 1U;
  chartInstance->c9_JITTransitionAnimation[232U] = 1U;
  chartInstance->c9_is_LT_TEMP_CAC_IN_H1 = c9_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 4516U, 10, 12, 284U, (int32_T)AL_LT_TEMP_CAC_IN_H1, 0,
     699)] = false;
  chartInstance->c9_is_active_AFTER_RATED = 1U;
  chartInstance->c9_JITTransitionAnimation[229U] = 1U;
  chartInstance->c9_is_AFTER_RATED = c9_b_IN_INIT;
  chartInstance->c9_MEM_LT_TEMP_CAC_IN_H1 = false;
  covrtSigUpdateFcn(chartInstance->c9_covrtInstance, 655U, (real_T)
                    chartInstance->c9_MEM_LT_TEMP_CAC_IN_H1);
  chartInstance->c9_is_active_LT_TEMP_CAC_OUT = 1U;
  chartInstance->c9_is_active_LT_TEMP_CAC_OUT_SF = 1U;
  chartInstance->c9_JITTransitionAnimation[58U] = 1U;
  chartInstance->c9_is_LT_TEMP_CAC_OUT_SF = c9_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 4099U, 10, 12, 284U, (int32_T)AL_LT_TEMP_CAC_OUT_SF, 0,
     699)] = false;
  (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check(chartInstance->S, 4099U,
    49, 4, 0U, (int32_T)AI_LT_TEMP_CAC_OUT, 0, 99)] = -25.0;
  (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 4099U,
    81, 4, 0U, (int32_T)AI_LT_TEMP_CAC_OUT, 0, 99)] = 225.0;
  chartInstance->c9_is_active_HT_JACKET_PR_GRU = 1U;
  chartInstance->c9_is_active_HT_JACKET_PR_SF = 1U;
  chartInstance->c9_JITTransitionAnimation[135U] = 1U;
  chartInstance->c9_is_HT_JACKET_PR_SF = c9_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 4269U, 10, 12, 284U, (int32_T)AL_HT_JACKET_PR_SF, 0, 699)]
    = false;
  (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check(chartInstance->S, 4269U,
    46, 4, 0U, (int32_T)AI_HT_JACKET_PR, 0, 99)] = -1.25;
  (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 4269U,
    77, 4, 0U, (int32_T)AI_HT_JACKET_PR, 0, 99)] = 11.25;
  chartInstance->c9_is_active_HT_JACKET_PR_L1 = 1U;
  chartInstance->c9_JITTransitionAnimation[169U] = 1U;
  chartInstance->c9_is_HT_JACKET_PR_L1 = c9_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 4309U, 10, 12, 284U, (int32_T)AL_HT_JACKET_PR_L1, 0, 699)]
    = false;
  chartInstance->c9_is_active_HT_JACKET_PR_L2 = 1U;
  chartInstance->c9_JITTransitionAnimation[163U] = 1U;
  chartInstance->c9_is_HT_JACKET_PR_L2 = c9_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
    (chartInstance->S, 4341U, 10, 12, 328U, (int32_T)LR_HT_JACKET_PR_L2, 0, 199)]
    = false;
  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 4341U,
    46, 3, 143U, (int32_T)DO_HT_COOLING_PUMP, 0, 89)] = false;
  chartInstance->c9_is_active_LT_CAC_PR_GRU = 1U;
  chartInstance->c9_is_active_LT_CAC_PR_SF = 1U;
  chartInstance->c9_JITTransitionAnimation[218U] = 1U;
  chartInstance->c9_is_LT_CAC_PR_SF = c9_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 4458U, 10, 12, 284U, (int32_T)AL_LT_CAC_PR_SF, 0, 699)] =
    false;
  (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check(chartInstance->S, 4458U,
    43, 4, 0U, (int32_T)AI_LT_CAC_PR, 0, 99)] = -1.25;
  (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 4458U,
    71, 4, 0U, (int32_T)AI_LT_CAC_PR, 0, 99)] = 11.25;
  chartInstance->c9_is_active_LT_CAC_PR_L1 = 1U;
  chartInstance->c9_JITTransitionAnimation[212U] = 1U;
  chartInstance->c9_is_LT_CAC_PR_L1 = c9_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 4473U, 10, 12, 284U, (int32_T)AL_LT_CAC_PR_L1, 0, 699)] =
    false;
  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 4473U,
    43, 3, 143U, (int32_T)DO_LT_COOLING_PUMP, 0, 89)] = false;
  chartInstance->c9_is_active_LT_CAC_PR_2_GRU = 1U;
  chartInstance->c9_is_active_LT_CAC_PR_2_SF = 1U;
  chartInstance->c9_JITTransitionAnimation[4U] = 1U;
  chartInstance->c9_is_LT_CAC_PR_2_SF = c9_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 3961U, 10, 12, 284U, (int32_T)AL_LT_CAC_PR_2_SF, 0, 699)]
    = false;
  (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check(chartInstance->S, 3961U,
    45, 4, 0U, (int32_T)AI_LT_CAC_PR_2, 0, 99)] = -1.25;
  (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 3961U,
    75, 4, 0U, (int32_T)AI_LT_CAC_PR_2, 0, 99)] = 11.25;
  chartInstance->c9_is_active_HT_TEMP_JACKET_IN_GRU = 1U;
  chartInstance->c9_is_active_HT_TEMP_JACKET_IN_SF_AL = 1U;
  chartInstance->c9_JITTransitionAnimation[177U] = 1U;
  chartInstance->c9_is_HT_TEMP_JACKET_IN_SF_AL = c9_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 4346U, 10, 12, 284U, (int32_T)AL_HT_TEMP_JACKET_IN_SF, 0,
     699)] = false;
  (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check(chartInstance->S, 4346U,
    51, 4, 0U, (int32_T)AI_HT_TEMP_JACKET_IN, 0, 99)] = -25.0;
  (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 4346U,
    85, 4, 0U, (int32_T)AI_HT_TEMP_JACKET_IN, 0, 99)] = 225.0;
  chartInstance->c9_is_active_HT_TEMP_JACKET_IN_L1_AL = 1U;
  chartInstance->c9_JITTransitionAnimation[191U] = 1U;
  chartInstance->c9_is_HT_TEMP_JACKET_IN_L1_AL = c9_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 4434U, 10, 12, 284U, (int32_T)AL_HT_TEMP_JACKET_IN_L1, 0,
     699)] = false;
  chartInstance->c9_is_active_HT_TEMP_JACKET_IN_L2_SB = 1U;
  chartInstance->c9_JITTransitionAnimation[192U] = 1U;
  chartInstance->c9_is_HT_TEMP_JACKET_IN_L2_SB = c9_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
    (chartInstance->S, 4427U, 10, 12, 344U, (int32_T)SB_HT_TEMP_JACKET_IN_L2, 0,
     29)] = false;
  chartInstance->c9_is_active_HT_JACKET_PR_2_GRU = 1U;
  chartInstance->c9_is_active_HT_JACKET_PR_2_SF = 1U;
  chartInstance->c9_JITTransitionAnimation[186U] = 1U;
  chartInstance->c9_is_HT_JACKET_PR_2_SF = c9_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 4433U, 10, 12, 284U, (int32_T)AL_HT_JACKET_PR_2_SF, 0,
     699)] = false;
  (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check(chartInstance->S, 4433U,
    48, 4, 0U, (int32_T)AI_HT_JACKET_PR_2, 0, 99)] = -1.25;
  (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 4433U,
    81, 4, 0U, (int32_T)AI_HT_JACKET_PR_2, 0, 99)] = 11.25;
  chartInstance->c9_is_active_HT_CW_CTRL_CMD_GRU = 1U;
  chartInstance->c9_is_active_HT_CW_CTRL_CMD_DF = 1U;
  chartInstance->c9_JITTransitionAnimation[8U] = 1U;
  chartInstance->c9_is_HT_CW_CTRL_CMD_DF = c9_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 3979U, 10, 12, 284U, (int32_T)AL_HT_CW_CTRL_CMD_DF, 0,
     699)] = false;
  chartInstance->c9_is_active_LT_CW_CTRL_CMD_GRU = 1U;
  chartInstance->c9_is_active_LT_CW_CTRL_CMD_DF = 1U;
  chartInstance->c9_JITTransitionAnimation[27U] = 1U;
  chartInstance->c9_is_LT_CW_CTRL_CMD_DF = c9_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 4003U, 10, 12, 284U, (int32_T)AL_LT_CW_CTRL_CMD_DF, 0,
     699)] = false;
  chartInstance->c9_is_active_HT_CW_CTRL_FDB_GRU = 1U;
  chartInstance->c9_is_active_HT_CW_CTRL_FDB_SF = 1U;
  chartInstance->c9_JITTransitionAnimation[44U] = 1U;
  chartInstance->c9_is_HT_CW_CTRL_FDB_SF = c9_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 4064U, 10, 12, 284U, (int32_T)AL_HT_CW_CTRL_CMD_FDB_SF, 0,
     699)] = false;
  (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check(chartInstance->S, 4064U,
    52, 4, 0U, (int32_T)AI_HT_CTRL_VALVE_POSITION, 0, 99)] = -12.5;
  (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 4064U,
    93, 4, 0U, (int32_T)AI_HT_CTRL_VALVE_POSITION, 0, 99)] = 112.5;
  chartInstance->c9_is_active_HT_CW_CTRL_FDB_D = 1U;
  chartInstance->c9_JITTransitionAnimation[255U] = 1U;
  chartInstance->c9_is_HT_CW_CTRL_FDB_D = c9_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 4695U, 10, 12, 284U, (int32_T)AL_HT_CW_CTRL_CMD_D, 0, 699)]
    = false;
  chartInstance->c9_is_active_LT_CW_CTRL_FDB_GRU = 1U;
  chartInstance->c9_is_active_LT_CW_CTRL_FDB_SF = 1U;
  chartInstance->c9_JITTransitionAnimation[30U] = 1U;
  chartInstance->c9_is_LT_CW_CTRL_FDB_SF = c9_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 4018U, 10, 12, 284U, (int32_T)AL_LT_CW_CTRL_CMD_FDB_SF, 0,
     699)] = false;
  (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check(chartInstance->S, 4018U,
    52, 4, 0U, (int32_T)AI_LT_CTRL_VALVE_POSITION, 0, 99)] = -12.5;
  (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 4018U,
    93, 4, 0U, (int32_T)AI_LT_CTRL_VALVE_POSITION, 0, 99)] = 112.5;
  chartInstance->c9_is_active_LT_CW_CTRL_FDB_D = 1U;
  chartInstance->c9_JITTransitionAnimation[246U] = 1U;
  chartInstance->c9_is_LT_CW_CTRL_FDB_D = c9_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
    (chartInstance->S, 4676U, 10, 12, 284U, (int32_T)AL_LT_CW_CTRL_CMD_D, 0, 699)]
    = false;
}

static void c9_HT_TEMP_JACKET_OUT_GRU(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c9_i;
  int16_T c9_i1;
  int16_T c9_i2;
  int16_T c9_i3;
  int16_T c9_i4;
  int16_T c9_i5;
  int16_T c9_i6;
  int16_T c9_i7;
  boolean_T c9_b_out;
  boolean_T c9_b_temp;
  boolean_T c9_c_out;
  boolean_T c9_c_temp;
  boolean_T c9_d_out;
  boolean_T c9_d_temp;
  boolean_T c9_e_out;
  boolean_T c9_e_temp;
  boolean_T c9_f_out;
  boolean_T c9_f_temp;
  boolean_T c9_g_out;
  boolean_T c9_g_temp;
  boolean_T c9_h_out;
  boolean_T c9_h_temp;
  boolean_T c9_i_out;
  boolean_T c9_j_out;
  boolean_T c9_out;
  boolean_T c9_temp;
  c9_HT_TEMP_JACKET_OUT_1_SF(chartInstance);
  switch (chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_SF) {
   case c9_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 141, 0, c9_IN_CKECK);
    c9_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 4132U, 1, 12, 284U, (int32_T)AL_HT_TEMP_JACKET_OUT_2_SF,
       0, 699)];
    c9_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 67U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      67U, 0U, (real_T)c9_i, 1.0, 0, 0U, c9_i == 1) != 0U);
    if (c9_temp) {
      c9_temp = !covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 67U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 67U, 1U, (real_T)
        sECU_baseline_SLocalData.m_m_LMEM_ESM_SF_HT_CW_JCK_OUT_2, 1.0, 0, 0U,
        (int32_T)sECU_baseline_SLocalData.m_m_LMEM_ESM_SF_HT_CW_JCK_OUT_2) != 0U);
    }

    c9_b_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      67U, 0U, c9_temp != 0U);
    if (c9_b_out) {
      chartInstance->c9_JITTransitionAnimation[67U] = 1U;
      switch (chartInstance->c9_f_is_PRO) {
       case c9_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 143, 1,
                          c9_IN_ACTION_1);
        chartInstance->c9_f_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_b_IN_READY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 143, 1,
                          c9_b_IN_READY);
        chartInstance->c9_f_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 143, 1, 0);
        chartInstance->c9_f_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c9_b_is_active_PRO = 0U;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_SF = c9_IN_DELAY_SET;
      chartInstance->c9_temporalCounter_i6 = 0U;
    } else {
      c9_i2 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 4123U, 1, 6, 0U, (int32_T)
         P_AL_HT_TEMP_JACKET_OUT_2_SF, 0, 599)];
      c9_d_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        60U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 60U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 60U, 0U, (real_T)c9_i2, 0.0, 0, 0U, c9_i2 == 0) != 0U) != 0U);
      if (c9_d_out) {
        chartInstance->c9_JITTransitionAnimation[60U] = 1U;
        switch (chartInstance->c9_f_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 143, 1,
                            c9_IN_ACTION_1);
          chartInstance->c9_f_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_b_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 143, 1,
                            c9_b_IN_READY);
          chartInstance->c9_f_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 143, 1, 0);
          chartInstance->c9_f_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c9_b_is_active_PRO = 0U;
        chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_SF = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_SF = c9_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4134U, 10, 12, 284U, (int32_T)
           AL_HT_TEMP_JACKET_OUT_2_SF, 0, 699)] = false;
      } else {
        switch (chartInstance->c9_f_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 143, 0,
                            c9_IN_ACTION_1);
          break;

         case c9_b_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 143, 0,
                            c9_b_IN_READY);
          c9_e_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 66U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            66U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 66U, 0U, (real_T)
             sECU_baseline_SLocalData.m_m_LMEM_ESM_SF_HT_CW_JCK_OUT_2, 1.0, 0,
             0U, (int32_T)
             sECU_baseline_SLocalData.m_m_LMEM_ESM_SF_HT_CW_JCK_OUT_2) != 0U) !=
            0U);
          if (c9_e_out) {
            chartInstance->c9_JITTransitionAnimation[66U] = 1U;
            chartInstance->c9_JITTransitionAnimation[59U] = 1U;
            chartInstance->c9_f_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_f_is_PRO = c9_IN_ACTION_1;
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
              (chartInstance->S, 4128U, 14, 12, 284U, (int32_T)
               AL_HT_TEMP_JACKET_OUT_2_SF, 0, 699)] = true;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 143, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c9_f_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c9_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 141, 0,
                      c9_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 4129U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 64U, 0,
      (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
    if (c9_b_temp) {
      c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 64U, 1,
        (chartInstance->c9_temporalCounter_i6 >= (uint32_T)
         (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c9_c_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      64U, 0U, c9_b_temp != 0U);
    if (c9_c_out) {
      chartInstance->c9_JITTransitionAnimation[64U] = 1U;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_SF = c9_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4134U, 10, 12, 284U, (int32_T)
         AL_HT_TEMP_JACKET_OUT_2_SF, 0, 699)] = false;
    }
    break;

   case c9_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 141, 0, c9_IN_INIT);
    c9_i1 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 4130U, 1, 6, 0U, (int32_T)P_AL_HT_TEMP_JACKET_OUT_2_SF,
       0, 599)];
    c9_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      65U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 65U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      65U, 0U, (real_T)c9_i1, 1.0, 0, 0U, c9_i1 == 1) != 0U) != 0U);
    if (c9_out) {
      chartInstance->c9_JITTransitionAnimation[65U] = 1U;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_SF = c9_IN_CKECK;
      chartInstance->c9_b_is_active_PRO = 1U;
      chartInstance->c9_JITTransitionAnimation[72U] = 1U;
      chartInstance->c9_f_is_PRO = c9_b_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 141, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_SF = c9_IN_NO_ACTIVE_CHILD;
    break;
  }

  c9_HT_TEMP_JACKET_OUT_BOTH_SF(chartInstance);
  c9_HT_TEMP_JACKET_OUT_DEV_H1(chartInstance);
  c9_HT_TEMP_JACKET_OUT_1_H1(chartInstance);
  c9_HT_TEMP_JACKET_OUT_1_H2(chartInstance);
  c9_HT_TEMP_JACKET_OUT_1_H3(chartInstance);
  c9_HT_TEMP_JACKET_OUT_2_H1(chartInstance);
  c9_HT_TEMP_JACKET_OUT_2_H2(chartInstance);
  switch (chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H3) {
   case c9_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 134, 0, c9_IN_CKECK);
    c9_i3 = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
      (chartInstance->S, 4271U, 1, 12, 345U, (int32_T)SD_HT_TEMP_JACKET_OUT_2_H3,
       0, 139)];
    c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 131U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      131U, 0U, (real_T)c9_i3, 1.0, 0, 0U, c9_i3 == 1) != 0U);
    if (c9_c_temp) {
      c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 131U,
        1, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
      if (!c9_e_temp) {
        c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 131U,
          2, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
      }

      c9_c_temp = c9_e_temp;
    }

    c9_f_temp = c9_c_temp;
    if (c9_f_temp) {
      c9_i5 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4271U, 97, 12, 284U, (int32_T)
         AL_HT_TEMP_JACKET_OUT_2_SF, 0, 699)];
      c9_g_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 131U,
        3, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 131U, 1U, (real_T)c9_i5, 0.0, 0, 0U, c9_i5 == 0) != 0U);
      if (c9_g_temp) {
        c9_g_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 131U,
          4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 131U, 2U, (real_T)
           sECU_baseline_SLocalData.m_m_LMEM_ESM_SD_HT_CW_JCK_OUT_2, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_LMEM_ESM_SD_HT_CW_JCK_OUT_2) !=
          0U);
      }

      c9_f_temp = !c9_g_temp;
    }

    c9_h_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      131U, 0U, c9_f_temp != 0U);
    if (c9_h_out) {
      chartInstance->c9_JITTransitionAnimation[131U] = 1U;
      switch (chartInstance->c9_n_is_PRO) {
       case c9_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 136, 1,
                          c9_IN_ACTION_1);
        chartInstance->c9_n_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_b_IN_READY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 136, 1,
                          c9_b_IN_READY);
        chartInstance->c9_n_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 136, 1, 0);
        chartInstance->c9_n_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c9_j_is_active_PRO = 0U;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H3 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H3 = c9_IN_DELAY_SET;
      chartInstance->c9_temporalCounter_i14 = 0U;
    } else {
      c9_i6 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 4296U, 1, 6, 0U, (int32_T)
         P_SD_HT_TEMP_JACKET_OUT_2_H3, 0, 599)];
      c9_i_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        142U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 142U,
        0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 142U, 0U, (real_T)c9_i6, 0.0, 0, 0U, c9_i6 == 0) != 0U) != 0U);
      if (c9_i_out) {
        chartInstance->c9_JITTransitionAnimation[142U] = 1U;
        switch (chartInstance->c9_n_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 136, 1,
                            c9_IN_ACTION_1);
          chartInstance->c9_n_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_b_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 136, 1,
                            c9_b_IN_READY);
          chartInstance->c9_n_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 136, 1, 0);
          chartInstance->c9_n_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c9_j_is_active_PRO = 0U;
        chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H3 = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H3 = c9_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
          (chartInstance->S, 4290U, 10, 12, 345U, (int32_T)
           SD_HT_TEMP_JACKET_OUT_2_H3, 0, 139)] = false;
      } else {
        switch (chartInstance->c9_n_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 136, 0,
                            c9_IN_ACTION_1);
          break;

         case c9_b_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 136, 0,
                            c9_b_IN_READY);
          c9_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4300U, 3, 12, 284U, (int32_T)
             AL_HT_TEMP_JACKET_OUT_2_SF, 0, 699)];
          c9_h_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            144U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 144U, 0U, (real_T)c9_i7, 0.0,
             0, 0U, c9_i7 == 0) != 0U);
          if (c9_h_temp) {
            c9_h_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              144U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 144U, 1U, (real_T)
               sECU_baseline_SLocalData.m_m_LMEM_ESM_SD_HT_CW_JCK_OUT_2, 1.0, 0,
               0U, (int32_T)
               sECU_baseline_SLocalData.m_m_LMEM_ESM_SD_HT_CW_JCK_OUT_2) != 0U);
          }

          c9_j_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 144U, 0U, c9_h_temp != 0U);
          if (c9_j_out) {
            chartInstance->c9_JITTransitionAnimation[144U] = 1U;
            chartInstance->c9_JITTransitionAnimation[130U] = 1U;
            chartInstance->c9_n_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_n_is_PRO = c9_IN_ACTION_1;
            sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
              (chartInstance->S, 4285U, 14, 12, 345U, (int32_T)
               SD_HT_TEMP_JACKET_OUT_2_H3, 0, 139)] = true;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 136, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c9_n_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c9_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 134, 0,
                      c9_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 4302U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 146U, 0,
      (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
    if (c9_d_temp) {
      c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 146U,
        1, (chartInstance->c9_temporalCounter_i14 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c9_g_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      146U, 0U, c9_d_temp != 0U);
    if (c9_g_out) {
      chartInstance->c9_JITTransitionAnimation[146U] = 1U;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H3 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H3 = c9_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
        (chartInstance->S, 4290U, 10, 12, 345U, (int32_T)
         SD_HT_TEMP_JACKET_OUT_2_H3, 0, 139)] = false;
    }
    break;

   case c9_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 134, 0, c9_IN_INIT);
    c9_i4 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 4284U, 1, 6, 0U, (int32_T)P_SD_HT_TEMP_JACKET_OUT_2_H3,
       0, 599)];
    c9_f_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      137U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 137U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      137U, 0U, (real_T)c9_i4, 1.0, 0, 0U, c9_i4 == 1) != 0U) != 0U);
    if (c9_f_out) {
      chartInstance->c9_JITTransitionAnimation[137U] = 1U;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H3 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H3 = c9_IN_CKECK;
      chartInstance->c9_j_is_active_PRO = 1U;
      chartInstance->c9_JITTransitionAnimation[145U] = 1U;
      chartInstance->c9_n_is_PRO = c9_b_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 134, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H3 = c9_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c9_HT_TEMP_JACKET_OUT_1_SF(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c9_d;
  real_T c9_d1;
  real_T c9_d10;
  real_T c9_d11;
  real_T c9_d2;
  real_T c9_d3;
  real_T c9_d4;
  real_T c9_d5;
  real_T c9_d6;
  real_T c9_d7;
  real_T c9_d8;
  real_T c9_d9;
  uint32_T c9_u;
  int16_T c9_i;
  int16_T c9_i1;
  int16_T c9_i2;
  int16_T c9_i3;
  int16_T c9_i4;
  int16_T c9_i5;
  boolean_T c9_b_out;
  boolean_T c9_b_temp;
  boolean_T c9_c_out;
  boolean_T c9_c_temp;
  boolean_T c9_d_out;
  boolean_T c9_d_temp;
  boolean_T c9_e_out;
  boolean_T c9_e_temp;
  boolean_T c9_f_out;
  boolean_T c9_f_temp;
  boolean_T c9_g_out;
  boolean_T c9_g_temp;
  boolean_T c9_h_temp;
  boolean_T c9_i_temp;
  boolean_T c9_out;
  boolean_T c9_temp;
  switch (chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_SF) {
   case c9_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 110, 0, c9_IN_CKECK);
    c9_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 4126U, 1, 12, 284U, (int32_T)AL_HT_TEMP_JACKET_OUT_1_SF,
       0, 699)];
    c9_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 63U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      63U, 0U, (real_T)c9_i, 1.0, 0, 0U, c9_i == 1) != 0U);
    if (c9_temp) {
      c9_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
        (chartInstance->S, 4126U, 55, 3, 64U, (int32_T)AI_HT_TEMP_JACKET_OUT_1,
         0, 119)];
      c9_d1 = (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check
        (chartInstance->S, 4126U, 87, 4, 0U, (int32_T)AI_HT_TEMP_JACKET_OUT_1, 0,
         99)];
      c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 63U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 63U, 1U, c9_d, c9_d1, -1, 5U, c9_d >= c9_d1) != 0U);
      if (!c9_c_temp) {
        c9_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 4126U, 122, 3, 64U, (int32_T)
           AI_HT_TEMP_JACKET_OUT_1, 0, 119)];
        c9_d3 = (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check
          (chartInstance->S, 4126U, 155, 4, 0U, (int32_T)AI_HT_TEMP_JACKET_OUT_1,
           0, 99)];
        c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 63U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 63U, 2U, c9_d2, c9_d3, -1, 3U,
           c9_d2 <= c9_d3) != 0U);
      }

      c9_d_temp = c9_c_temp;
      if (!c9_d_temp) {
        c9_i3 = (int16_T)
          sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
          (chartInstance->S, 4126U, 191, 6, 76U, (int32_T)
           AI_HT_TEMP_JACKET_OUT_1, 0, 119)];
        c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 63U,
          3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 63U, 3U, (real_T)c9_i3, 1.0, 0,
           0U, c9_i3 == 1) != 0U);
      }

      c9_temp = !c9_d_temp;
    }

    c9_b_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      63U, 0U, c9_temp != 0U);
    if (c9_b_out) {
      chartInstance->c9_JITTransitionAnimation[63U] = 1U;
      switch (chartInstance->c9_e_is_PRO) {
       case c9_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 112, 1,
                          c9_IN_ACTION_1);
        chartInstance->c9_e_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 112, 1,
                          c9_IN_DELAY);
        chartInstance->c9_e_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_READY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 112, 1,
                          c9_IN_READY);
        chartInstance->c9_e_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 112, 1, 0);
        chartInstance->c9_e_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c9_is_active_PRO = 0U;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_SF = c9_IN_DELAY_SET;
      chartInstance->c9_temporalCounter_i5 = 0U;
    } else {
      c9_i2 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 4141U, 1, 6, 0U, (int32_T)
         P_AL_HT_TEMP_JACKET_OUT_1_SF, 0, 599)];
      c9_d_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        71U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 71U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 71U, 0U, (real_T)c9_i2, 0.0, 0, 0U, c9_i2 == 0) != 0U) != 0U);
      if (c9_d_out) {
        chartInstance->c9_JITTransitionAnimation[71U] = 1U;
        switch (chartInstance->c9_e_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 112, 1,
                            c9_IN_ACTION_1);
          chartInstance->c9_e_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 112, 1,
                            c9_IN_DELAY);
          chartInstance->c9_e_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 112, 1,
                            c9_IN_READY);
          chartInstance->c9_e_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 112, 1, 0);
          chartInstance->c9_e_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c9_is_active_PRO = 0U;
        chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_SF = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_SF = c9_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4097U, 10, 12, 284U, (int32_T)
           AL_HT_TEMP_JACKET_OUT_1_SF, 0, 699)] = false;
        (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
          4097U, 54, 4, 0U, (int32_T)AI_HT_TEMP_JACKET_OUT_1, 0, 99)] = -25.0;
        (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
          4097U, 91, 4, 0U, (int32_T)AI_HT_TEMP_JACKET_OUT_1, 0, 99)] = 225.0;
      } else {
        switch (chartInstance->c9_e_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 112, 0,
                            c9_IN_ACTION_1);
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 112, 0,
                            c9_IN_DELAY);
          c9_d4 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 4125U, 5, 3, 64U, (int32_T)
             AI_HT_TEMP_JACKET_OUT_1, 0, 119)];
          c9_d6 = (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 4125U, 37, 4, 0U, (int32_T)
             AI_HT_TEMP_JACKET_OUT_1, 0, 99)];
          c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            62U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 62U, 0U, c9_d4, c9_d6, -1, 5U,
             c9_d4 >= c9_d6) != 0U);
          if (!c9_e_temp) {
            c9_d8 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4125U, 72, 3, 64U, (int32_T)
               AI_HT_TEMP_JACKET_OUT_1, 0, 119)];
            c9_d10 = (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 4125U, 105, 4, 0U, (int32_T)
               AI_HT_TEMP_JACKET_OUT_1, 0, 99)];
            c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              62U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 62U, 1U, c9_d8, c9_d10, -1,
               3U, c9_d8 <= c9_d10) != 0U);
          }

          c9_g_temp = c9_e_temp;
          if (!c9_g_temp) {
            c9_i4 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 4125U, 141, 6, 76U, (int32_T)
               AI_HT_TEMP_JACKET_OUT_1, 0, 119)];
            c9_g_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              62U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 62U, 2U, (real_T)c9_i4, 1.0,
               0, 0U, c9_i4 == 1) != 0U);
          }

          c9_e_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 62U, 0U, (!c9_g_temp) != 0U);
          if (c9_e_out) {
            chartInstance->c9_JITTransitionAnimation[62U] = 1U;
            chartInstance->c9_e_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_e_is_PRO = c9_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 4113U, (real_T)
              (uint32_T)((*chartInstance->c9_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 4113U, 0, 5, 0U, (int32_T)
                          P_AL_HT_TEMP_JACKET_OUT_1_SF, 0, 599)] * TICK_100),
              0.0);
            c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              57U, 0, (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
            if (c9_i_temp) {
              c9_u = (uint32_T)((*chartInstance->c9_CSF_T)
                                [sf_eml_array_bounds_check(chartInstance->S,
                4113U, 6, 5, 0U, (int32_T)P_AL_HT_TEMP_JACKET_OUT_1_SF, 0, 599)]
                                * TICK_100);
              c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                57U, 1, (chartInstance->c9_temporalCounter_i5 >= c9_u) != 0U);
            }

            c9_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 57U, 0U, c9_i_temp != 0U);
            if (c9_g_out) {
              chartInstance->c9_JITTransitionAnimation[57U] = 1U;
              chartInstance->c9_e_is_PRO = c9_IN_NO_ACTIVE_CHILD;
              chartInstance->c9_e_is_PRO = c9_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 4107U, 14, 12, 284U, (int32_T)
                 AL_HT_TEMP_JACKET_OUT_1_SF, 0, 699)] = true;
            }
          }
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 112, 0,
                            c9_IN_READY);
          c9_d5 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 4137U, 4, 3, 64U, (int32_T)
             AI_HT_TEMP_JACKET_OUT_1, 0, 119)];
          c9_d7 = (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 4137U, 36, 4, 0U, (int32_T)
             AI_HT_TEMP_JACKET_OUT_1, 0, 99)];
          c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            68U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 68U, 0U, c9_d5, c9_d7, -1, 5U,
             c9_d5 >= c9_d7) != 0U);
          if (!c9_f_temp) {
            c9_d9 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4137U, 71, 3, 64U, (int32_T)
               AI_HT_TEMP_JACKET_OUT_1, 0, 119)];
            c9_d11 = (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 4137U, 104, 4, 0U, (int32_T)
               AI_HT_TEMP_JACKET_OUT_1, 0, 99)];
            c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              68U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 68U, 1U, c9_d9, c9_d11, -1,
               3U, c9_d9 <= c9_d11) != 0U);
          }

          c9_h_temp = c9_f_temp;
          if (!c9_h_temp) {
            c9_i5 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 4137U, 140, 6, 76U, (int32_T)
               AI_HT_TEMP_JACKET_OUT_1, 0, 119)];
            c9_h_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              68U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 68U, 2U, (real_T)c9_i5, 1.0,
               0, 0U, c9_i5 == 1) != 0U);
          }

          c9_f_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 68U, 0U, c9_h_temp != 0U);
          if (c9_f_out) {
            chartInstance->c9_JITTransitionAnimation[68U] = 1U;
            chartInstance->c9_e_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_e_is_PRO = c9_IN_DELAY;
            chartInstance->c9_temporalCounter_i5 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 112, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c9_e_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c9_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 110, 0,
                      c9_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 4139U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 70U, 0,
      (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
    if (c9_b_temp) {
      c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 70U, 1,
        (chartInstance->c9_temporalCounter_i5 >= (uint32_T)
         (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c9_c_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      70U, 0U, c9_b_temp != 0U);
    if (c9_c_out) {
      chartInstance->c9_JITTransitionAnimation[70U] = 1U;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_SF = c9_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4097U, 10, 12, 284U, (int32_T)
         AL_HT_TEMP_JACKET_OUT_1_SF, 0, 699)] = false;
      (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
        4097U, 54, 4, 0U, (int32_T)AI_HT_TEMP_JACKET_OUT_1, 0, 99)] = -25.0;
      (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
        4097U, 91, 4, 0U, (int32_T)AI_HT_TEMP_JACKET_OUT_1, 0, 99)] = 225.0;
    }
    break;

   case c9_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 110, 0, c9_IN_INIT);
    c9_i1 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 4094U, 1, 6, 0U, (int32_T)P_AL_HT_TEMP_JACKET_OUT_1_SF,
       0, 599)];
    c9_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      51U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 51U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      51U, 0U, (real_T)c9_i1, 1.0, 0, 0U, c9_i1 == 1) != 0U) != 0U);
    if (c9_out) {
      chartInstance->c9_JITTransitionAnimation[51U] = 1U;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_SF = c9_IN_CKECK;
      chartInstance->c9_is_active_PRO = 1U;
      chartInstance->c9_JITTransitionAnimation[61U] = 1U;
      chartInstance->c9_e_is_PRO = c9_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 110, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_SF = c9_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c9_HT_TEMP_JACKET_OUT_BOTH_SF(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c9_u;
  int16_T c9_i;
  int16_T c9_i1;
  int16_T c9_i2;
  int16_T c9_i3;
  int16_T c9_i4;
  int16_T c9_i5;
  int16_T c9_i6;
  int16_T c9_i7;
  int16_T c9_i8;
  boolean_T c9_b_out;
  boolean_T c9_b_temp;
  boolean_T c9_c_out;
  boolean_T c9_c_temp;
  boolean_T c9_d_out;
  boolean_T c9_d_temp;
  boolean_T c9_e_out;
  boolean_T c9_e_temp;
  boolean_T c9_f_out;
  boolean_T c9_f_temp;
  boolean_T c9_g_out;
  boolean_T c9_out;
  boolean_T c9_temp;
  switch (chartInstance->c9_is_HT_TEMP_JACKET_OUT_BOTH_SF) {
   case c9_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 148, 0, c9_IN_CKECK);
    c9_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 4183U, 2, 12, 284U, (int32_T)
       AL_HT_TEMP_JACKET_OUT_BOTH_SF, 0, 699)];
    c9_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 85U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      85U, 0U, (real_T)c9_i, 1.0, 0, 0U, c9_i == 1) != 0U);
    if (c9_temp) {
      c9_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4183U, 58, 12, 284U, (int32_T)
         AL_HT_TEMP_JACKET_OUT_1_SF, 0, 699)];
      c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 85U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 85U, 1U, (real_T)c9_i2, 1.0, 0, 0U, c9_i2 == 1) != 0U);
      if (c9_c_temp) {
        c9_i4 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4183U, 109, 12, 284U, (int32_T)
           AL_HT_TEMP_JACKET_OUT_2_SF, 0, 699)];
        c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 85U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 85U, 2U, (real_T)c9_i4, 1.0, 0,
           0U, c9_i4 == 1) != 0U);
      }

      c9_temp = !c9_c_temp;
    }

    c9_b_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      85U, 0U, c9_temp != 0U);
    if (c9_b_out) {
      chartInstance->c9_JITTransitionAnimation[85U] = 1U;
      switch (chartInstance->c9_g_is_PRO) {
       case c9_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 150, 1,
                          c9_IN_ACTION_1);
        chartInstance->c9_g_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 150, 1,
                          c9_IN_DELAY);
        chartInstance->c9_g_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_READY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 150, 1,
                          c9_IN_READY);
        chartInstance->c9_g_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 150, 1, 0);
        chartInstance->c9_g_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c9_c_is_active_PRO = 0U;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_BOTH_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_BOTH_SF = c9_IN_DELAY_SET;
      chartInstance->c9_temporalCounter_i7 = 0U;
    } else {
      c9_i3 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 4179U, 1, 6, 0U, (int32_T)
         P_AL_HT_TEMP_JACKET_OUT_BOTH_SF, 0, 599)];
      c9_d_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        82U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 82U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 82U, 0U, (real_T)c9_i3, 0.0, 0, 0U, c9_i3 == 0) != 0U) != 0U);
      if (c9_d_out) {
        chartInstance->c9_JITTransitionAnimation[82U] = 1U;
        switch (chartInstance->c9_g_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 150, 1,
                            c9_IN_ACTION_1);
          chartInstance->c9_g_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 150, 1,
                            c9_IN_DELAY);
          chartInstance->c9_g_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 150, 1,
                            c9_IN_READY);
          chartInstance->c9_g_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 150, 1, 0);
          chartInstance->c9_g_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c9_c_is_active_PRO = 0U;
        chartInstance->c9_is_HT_TEMP_JACKET_OUT_BOTH_SF = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_HT_TEMP_JACKET_OUT_BOTH_SF = c9_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4127U, 10, 12, 284U, (int32_T)
           AL_HT_TEMP_JACKET_OUT_BOTH_SF, 0, 699)] = false;
      } else {
        switch (chartInstance->c9_g_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 150, 0,
                            c9_IN_ACTION_1);
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 150, 0,
                            c9_IN_DELAY);
          c9_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4157U, 4, 12, 284U, (int32_T)
             AL_HT_TEMP_JACKET_OUT_1_SF, 0, 699)];
          c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            76U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 76U, 0U, (real_T)c9_i5, 1.0, 0,
             0U, c9_i5 == 1) != 0U);
          if (c9_d_temp) {
            c9_i7 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
              (chartInstance->S, 4157U, 55, 12, 284U, (int32_T)
               AL_HT_TEMP_JACKET_OUT_2_SF, 0, 699)];
            c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              76U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 76U, 1U, (real_T)c9_i7, 1.0,
               0, 0U, c9_i7 == 1) != 0U);
          }

          c9_e_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 76U, 0U, (!c9_d_temp) != 0U);
          if (c9_e_out) {
            chartInstance->c9_JITTransitionAnimation[76U] = 1U;
            chartInstance->c9_g_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_g_is_PRO = c9_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 4154U, (real_T)
              (uint32_T)((*chartInstance->c9_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 4154U, 0, 5, 0U, (int32_T)
                          P_AL_HT_TEMP_JACKET_OUT_BOTH_SF, 0, 599)] * TICK_100),
              0.0);
            c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              75U, 0, (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
            if (c9_f_temp) {
              c9_u = (uint32_T)((*chartInstance->c9_CSF_T)
                                [sf_eml_array_bounds_check(chartInstance->S,
                4154U, 6, 5, 0U, (int32_T)P_AL_HT_TEMP_JACKET_OUT_BOTH_SF, 0,
                599)] * TICK_100);
              c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                75U, 1, (chartInstance->c9_temporalCounter_i7 >= c9_u) != 0U);
            }

            c9_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 75U, 0U, c9_f_temp != 0U);
            if (c9_g_out) {
              chartInstance->c9_JITTransitionAnimation[75U] = 1U;
              chartInstance->c9_g_is_PRO = c9_IN_NO_ACTIVE_CHILD;
              chartInstance->c9_g_is_PRO = c9_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 4145U, 14, 12, 284U, (int32_T)
                 AL_HT_TEMP_JACKET_OUT_BOTH_SF, 0, 699)] = true;
            }
          }
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 150, 0,
                            c9_IN_READY);
          c9_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4166U, 3, 12, 284U, (int32_T)
             AL_HT_TEMP_JACKET_OUT_1_SF, 0, 699)];
          c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            78U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 78U, 0U, (real_T)c9_i6, 1.0, 0,
             0U, c9_i6 == 1) != 0U);
          if (c9_e_temp) {
            c9_i8 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
              (chartInstance->S, 4166U, 54, 12, 284U, (int32_T)
               AL_HT_TEMP_JACKET_OUT_2_SF, 0, 699)];
            c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              78U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 78U, 1U, (real_T)c9_i8, 1.0,
               0, 0U, c9_i8 == 1) != 0U);
          }

          c9_f_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 78U, 0U, c9_e_temp != 0U);
          if (c9_f_out) {
            chartInstance->c9_JITTransitionAnimation[78U] = 1U;
            chartInstance->c9_g_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_g_is_PRO = c9_IN_DELAY;
            chartInstance->c9_temporalCounter_i7 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 150, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c9_g_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c9_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 148, 0,
                      c9_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 4168U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 79U, 0,
      (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
    if (c9_b_temp) {
      c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 79U, 1,
        (chartInstance->c9_temporalCounter_i7 >= (uint32_T)
         (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c9_c_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      79U, 0U, c9_b_temp != 0U);
    if (c9_c_out) {
      chartInstance->c9_JITTransitionAnimation[79U] = 1U;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_BOTH_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_BOTH_SF = c9_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4127U, 10, 12, 284U, (int32_T)
         AL_HT_TEMP_JACKET_OUT_BOTH_SF, 0, 699)] = false;
    }
    break;

   case c9_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 148, 0, c9_IN_INIT);
    c9_i1 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 4143U, 1, 6, 0U, (int32_T)
       P_AL_HT_TEMP_JACKET_OUT_BOTH_SF, 0, 599)];
    c9_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      73U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 73U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      73U, 0U, (real_T)c9_i1, 1.0, 0, 0U, c9_i1 == 1) != 0U) != 0U);
    if (c9_out) {
      chartInstance->c9_JITTransitionAnimation[73U] = 1U;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_BOTH_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_BOTH_SF = c9_IN_CKECK;
      chartInstance->c9_c_is_active_PRO = 1U;
      chartInstance->c9_JITTransitionAnimation[77U] = 1U;
      chartInstance->c9_g_is_PRO = c9_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 148, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c9_is_HT_TEMP_JACKET_OUT_BOTH_SF = c9_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c9_HT_TEMP_JACKET_OUT_DEV_H1(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c9_d;
  real_T c9_d1;
  real_T c9_d2;
  real_T c9_d3;
  real_T c9_d4;
  real_T c9_d5;
  uint32_T c9_u;
  int16_T c9_i;
  int16_T c9_i1;
  int16_T c9_i2;
  int16_T c9_i3;
  int16_T c9_i4;
  int16_T c9_i5;
  int16_T c9_i6;
  int16_T c9_i7;
  int16_T c9_i8;
  boolean_T c9_b_out;
  boolean_T c9_b_temp;
  boolean_T c9_c_out;
  boolean_T c9_c_temp;
  boolean_T c9_d_out;
  boolean_T c9_d_temp;
  boolean_T c9_e_out;
  boolean_T c9_e_temp;
  boolean_T c9_f_out;
  boolean_T c9_f_temp;
  boolean_T c9_g_out;
  boolean_T c9_g_temp;
  boolean_T c9_h_temp;
  boolean_T c9_i_temp;
  boolean_T c9_j_temp;
  boolean_T c9_k_temp;
  boolean_T c9_l_temp;
  boolean_T c9_m_temp;
  boolean_T c9_n_temp;
  boolean_T c9_o_temp;
  boolean_T c9_out;
  boolean_T c9_temp;
  switch (chartInstance->c9_is_HT_TEMP_JACKET_OUT_DEV_H1) {
   case c9_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 156, 0, c9_IN_CKECK);
    c9_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 4206U, 2, 12, 284U, (int32_T)
       AL_HT_TEMP_JACKET_OUT_DEV_H1, 0, 699)];
    c9_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 98U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      98U, 0U, (real_T)c9_i, 1.0, 0, 0U, c9_i == 1) != 0U);
    if (c9_temp) {
      c9_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4206U, 57, 12, 284U, (int32_T)
         AL_HT_TEMP_JACKET_OUT_1_SF, 0, 699)];
      c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 98U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 98U, 1U, (real_T)c9_i2, 0.0, 0, 0U, c9_i2 == 0) != 0U);
      if (c9_c_temp) {
        c9_i4 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4206U, 108, 12, 284U, (int32_T)
           AL_HT_TEMP_JACKET_OUT_2_SF, 0, 699)];
        c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 98U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 98U, 2U, (real_T)c9_i4, 0.0, 0,
           0U, c9_i4 == 0) != 0U);
      }

      c9_d_temp = c9_c_temp;
      if (c9_d_temp) {
        c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 98U,
          3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 98U, 3U, (real_T)
           sECU_baseline_SLocalData.m_m_AFTER_30S_RATED, 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_AFTER_30S_RATED) != 0U);
      }

      c9_e_temp = c9_d_temp;
      if (c9_e_temp) {
        c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 98U,
          4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c9_h_temp = c9_e_temp;
      if (c9_h_temp) {
        c9_d = muDoubleScalarAbs
          (sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
           (chartInstance->S, 4206U, 208, 3, 64U, (int32_T)
            AI_HT_TEMP_JACKET_OUT_1, 0, 119)] -
           sECU_baseline_SLocalData.m_m_LAI_ESM[sf_array_bounds_check
           (chartInstance->S, 4206U, 239, 7, 70U, (int32_T)
            AI_ESM_HT_TEMP_JACKET_OUT_2, 0, 3)]);
        c9_d1 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 4206U, 280, 4, 0U, (int32_T)
           P_AL_HT_TEMP_JACKET_OUT_DEV, 0, 599)];
        c9_h_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 98U,
          5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 98U, 4U, c9_d, c9_d1, -1, 5U,
           c9_d >= c9_d1) != 0U);
      }

      c9_temp = !c9_h_temp;
    }

    c9_b_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      98U, 0U, c9_temp != 0U);
    if (c9_b_out) {
      chartInstance->c9_JITTransitionAnimation[98U] = 1U;
      switch (chartInstance->c9_h_is_PRO) {
       case c9_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 158, 1,
                          c9_IN_ACTION_1);
        chartInstance->c9_h_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 158, 1,
                          c9_IN_DELAY);
        chartInstance->c9_h_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_READY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 158, 1,
                          c9_IN_READY);
        chartInstance->c9_h_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 158, 1, 0);
        chartInstance->c9_h_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c9_d_is_active_PRO = 0U;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_DEV_H1 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_DEV_H1 = c9_IN_DELAY_SET;
      chartInstance->c9_temporalCounter_i8 = 0U;
    } else {
      c9_i3 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 4221U, 1, 6, 0U, (int32_T)P_AL_HT_TEMP_JACKET_OUT_DEV,
         0, 599)];
      c9_d_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        104U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 104U,
        0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 104U, 0U, (real_T)c9_i3, 0.0, 0, 0U, c9_i3 == 0) != 0U) != 0U);
      if (c9_d_out) {
        chartInstance->c9_JITTransitionAnimation[104U] = 1U;
        switch (chartInstance->c9_h_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 158, 1,
                            c9_IN_ACTION_1);
          chartInstance->c9_h_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 158, 1,
                            c9_IN_DELAY);
          chartInstance->c9_h_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 158, 1,
                            c9_IN_READY);
          chartInstance->c9_h_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 158, 1, 0);
          chartInstance->c9_h_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c9_d_is_active_PRO = 0U;
        chartInstance->c9_is_HT_TEMP_JACKET_OUT_DEV_H1 = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_HT_TEMP_JACKET_OUT_DEV_H1 = c9_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4169U, 10, 12, 284U, (int32_T)
           AL_HT_TEMP_JACKET_OUT_DEV_H1, 0, 699)] = false;
      } else {
        switch (chartInstance->c9_h_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 158, 0,
                            c9_IN_ACTION_1);
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 158, 0,
                            c9_IN_DELAY);
          c9_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4182U, 4, 12, 284U, (int32_T)
             AL_HT_TEMP_JACKET_OUT_1_SF, 0, 699)];
          c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            84U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 84U, 0U, (real_T)c9_i5, 0.0, 0,
             0U, c9_i5 == 0) != 0U);
          if (c9_f_temp) {
            c9_i7 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
              (chartInstance->S, 4182U, 55, 12, 284U, (int32_T)
               AL_HT_TEMP_JACKET_OUT_2_SF, 0, 699)];
            c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              84U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 84U, 1U, (real_T)c9_i7, 0.0,
               0, 0U, c9_i7 == 0) != 0U);
          }

          c9_i_temp = c9_f_temp;
          if (c9_i_temp) {
            c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              84U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 84U, 2U, (real_T)
               sECU_baseline_SLocalData.m_m_AFTER_30S_RATED, 1.0, 0, 0U,
               (int32_T)sECU_baseline_SLocalData.m_m_AFTER_30S_RATED) != 0U);
          }

          c9_k_temp = c9_i_temp;
          if (c9_k_temp) {
            c9_k_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              84U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c9_m_temp = c9_k_temp;
          if (c9_m_temp) {
            c9_d2 = muDoubleScalarAbs
              (sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
               (chartInstance->S, 4182U, 155, 3, 64U, (int32_T)
                AI_HT_TEMP_JACKET_OUT_1, 0, 119)] -
               sECU_baseline_SLocalData.m_m_LAI_ESM[sf_array_bounds_check
               (chartInstance->S, 4182U, 186, 7, 70U, (int32_T)
                AI_ESM_HT_TEMP_JACKET_OUT_2, 0, 3)]);
            c9_d4 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 4182U, 227, 4, 0U, (int32_T)
               P_AL_HT_TEMP_JACKET_OUT_DEV, 0, 599)];
            c9_m_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              84U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 84U, 3U, c9_d2, c9_d4, -1,
               5U, c9_d2 >= c9_d4) != 0U);
          }

          c9_e_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 84U, 0U, (!c9_m_temp) != 0U);
          if (c9_e_out) {
            chartInstance->c9_JITTransitionAnimation[84U] = 1U;
            chartInstance->c9_h_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_h_is_PRO = c9_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 4181U, (real_T)
              (uint32_T)((*chartInstance->c9_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 4181U, 0, 5, 0U, (int32_T)
                          P_AL_HT_TEMP_JACKET_OUT_DEV, 0, 599)] * TICK_100), 0.0);
            c9_o_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              83U, 0, (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
            if (c9_o_temp) {
              c9_u = (uint32_T)((*chartInstance->c9_CSF_T)
                                [sf_eml_array_bounds_check(chartInstance->S,
                4181U, 6, 5, 0U, (int32_T)P_AL_HT_TEMP_JACKET_OUT_DEV, 0, 599)] *
                                TICK_100);
              c9_o_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                83U, 1, (chartInstance->c9_temporalCounter_i8 >= c9_u) != 0U);
            }

            c9_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 83U, 0U, c9_o_temp != 0U);
            if (c9_g_out) {
              chartInstance->c9_JITTransitionAnimation[83U] = 1U;
              chartInstance->c9_h_is_PRO = c9_IN_NO_ACTIVE_CHILD;
              chartInstance->c9_h_is_PRO = c9_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 4175U, 14, 12, 284U, (int32_T)
                 AL_HT_TEMP_JACKET_OUT_DEV_H1, 0, 699)] = true;
            }
          }
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 158, 0,
                            c9_IN_READY);
          c9_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4184U, 3, 12, 284U, (int32_T)
             AL_HT_TEMP_JACKET_OUT_1_SF, 0, 699)];
          c9_g_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            86U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 86U, 0U, (real_T)c9_i6, 0.0, 0,
             0U, c9_i6 == 0) != 0U);
          if (c9_g_temp) {
            c9_i8 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
              (chartInstance->S, 4184U, 54, 12, 284U, (int32_T)
               AL_HT_TEMP_JACKET_OUT_2_SF, 0, 699)];
            c9_g_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              86U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 86U, 1U, (real_T)c9_i8, 0.0,
               0, 0U, c9_i8 == 0) != 0U);
          }

          c9_j_temp = c9_g_temp;
          if (c9_j_temp) {
            c9_j_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              86U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 86U, 2U, (real_T)
               sECU_baseline_SLocalData.m_m_AFTER_30S_RATED, 1.0, 0, 0U,
               (int32_T)sECU_baseline_SLocalData.m_m_AFTER_30S_RATED) != 0U);
          }

          c9_l_temp = c9_j_temp;
          if (c9_l_temp) {
            c9_l_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              86U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c9_n_temp = c9_l_temp;
          if (c9_n_temp) {
            c9_d3 = muDoubleScalarAbs
              (sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
               (chartInstance->S, 4184U, 154, 3, 64U, (int32_T)
                AI_HT_TEMP_JACKET_OUT_1, 0, 119)] -
               sECU_baseline_SLocalData.m_m_LAI_ESM[sf_array_bounds_check
               (chartInstance->S, 4184U, 185, 7, 70U, (int32_T)
                AI_ESM_HT_TEMP_JACKET_OUT_2, 0, 3)]);
            c9_d5 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 4184U, 226, 4, 0U, (int32_T)
               P_AL_HT_TEMP_JACKET_OUT_DEV, 0, 599)];
            c9_n_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              86U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 86U, 3U, c9_d3, c9_d5, -1,
               5U, c9_d3 >= c9_d5) != 0U);
          }

          c9_f_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 86U, 0U, c9_n_temp != 0U);
          if (c9_f_out) {
            chartInstance->c9_JITTransitionAnimation[86U] = 1U;
            chartInstance->c9_h_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_h_is_PRO = c9_IN_DELAY;
            chartInstance->c9_temporalCounter_i8 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 158, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c9_h_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c9_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 156, 0,
                      c9_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 4196U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 92U, 0,
      (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
    if (c9_b_temp) {
      c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 92U, 1,
        (chartInstance->c9_temporalCounter_i8 >= (uint32_T)
         (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c9_c_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      92U, 0U, c9_b_temp != 0U);
    if (c9_c_out) {
      chartInstance->c9_JITTransitionAnimation[92U] = 1U;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_DEV_H1 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_DEV_H1 = c9_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4169U, 10, 12, 284U, (int32_T)
         AL_HT_TEMP_JACKET_OUT_DEV_H1, 0, 699)] = false;
    }
    break;

   case c9_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 156, 0, c9_IN_INIT);
    c9_i1 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 4173U, 1, 6, 0U, (int32_T)P_AL_HT_TEMP_JACKET_OUT_DEV,
       0, 599)];
    c9_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      81U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 81U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      81U, 0U, (real_T)c9_i1, 1.0, 0, 0U, c9_i1 == 1) != 0U) != 0U);
    if (c9_out) {
      chartInstance->c9_JITTransitionAnimation[81U] = 1U;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_DEV_H1 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_DEV_H1 = c9_IN_CKECK;
      chartInstance->c9_d_is_active_PRO = 1U;
      chartInstance->c9_JITTransitionAnimation[88U] = 1U;
      chartInstance->c9_h_is_PRO = c9_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 156, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c9_is_HT_TEMP_JACKET_OUT_DEV_H1 = c9_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c9_HT_TEMP_JACKET_OUT_1_H1(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c9_d;
  real_T c9_d1;
  real_T c9_d2;
  real_T c9_d3;
  real_T c9_d4;
  real_T c9_d5;
  uint32_T c9_u;
  int16_T c9_i;
  int16_T c9_i1;
  int16_T c9_i2;
  int16_T c9_i3;
  int16_T c9_i4;
  int16_T c9_i5;
  boolean_T c9_b_out;
  boolean_T c9_b_temp;
  boolean_T c9_c_out;
  boolean_T c9_c_temp;
  boolean_T c9_d_out;
  boolean_T c9_d_temp;
  boolean_T c9_e_out;
  boolean_T c9_e_temp;
  boolean_T c9_f_out;
  boolean_T c9_f_temp;
  boolean_T c9_g_out;
  boolean_T c9_out;
  boolean_T c9_temp;
  switch (chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H1) {
   case c9_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 86, 0, c9_IN_CKECK);
    c9_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 4224U, 2, 12, 284U, (int32_T)AL_HT_TEMP_JACKET_OUT_1_H1,
       0, 699)];
    c9_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 105U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      105U, 0U, (real_T)c9_i, 1.0, 0, 0U, c9_i == 1) != 0U);
    if (c9_temp) {
      c9_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4224U, 55, 12, 284U, (int32_T)
         AL_HT_TEMP_JACKET_OUT_1_SF, 0, 699)];
      c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 105U,
        1, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 105U, 1U, (real_T)c9_i2, 0.0, 0, 0U, c9_i2 == 0) != 0U);
      if (c9_c_temp) {
        c9_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 4224U, 106, 3, 64U, (int32_T)
           AI_HT_TEMP_JACKET_OUT_1, 0, 119)];
        c9_d1 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 4224U, 138, 4, 0U, (int32_T)
           P_AL_HT_TEMP_JACKET_OUT_1_H1, 0, 599)] - 2.0;
        c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 105U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 105U, 2U, c9_d, c9_d1, -1, 5U,
           c9_d >= c9_d1) != 0U);
      }

      c9_temp = !c9_c_temp;
    }

    c9_b_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      105U, 0U, c9_temp != 0U);
    if (c9_b_out) {
      chartInstance->c9_JITTransitionAnimation[105U] = 1U;
      switch (chartInstance->c9_i_is_PRO) {
       case c9_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 88, 1,
                          c9_IN_ACTION_1);
        chartInstance->c9_i_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 88, 1,
                          c9_IN_DELAY);
        chartInstance->c9_i_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_READY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 88, 1,
                          c9_IN_READY);
        chartInstance->c9_i_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 88, 1, 0);
        chartInstance->c9_i_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c9_e_is_active_PRO = 0U;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H1 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H1 = c9_IN_DELAY_SET;
      chartInstance->c9_temporalCounter_i9 = 0U;
    } else {
      c9_i3 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 4216U, 1, 6, 0U, (int32_T)
         P_AL_HT_TEMP_JACKET_OUT_1_H1, 0, 599)];
      c9_d_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        102U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 102U,
        0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 102U, 0U, (real_T)c9_i3, 0.0, 0, 0U, c9_i3 == 0) != 0U) != 0U);
      if (c9_d_out) {
        chartInstance->c9_JITTransitionAnimation[102U] = 1U;
        switch (chartInstance->c9_i_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 88, 1,
                            c9_IN_ACTION_1);
          chartInstance->c9_i_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 88, 1,
                            c9_IN_DELAY);
          chartInstance->c9_i_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 88, 1,
                            c9_IN_READY);
          chartInstance->c9_i_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 88, 1, 0);
          chartInstance->c9_i_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c9_e_is_active_PRO = 0U;
        chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H1 = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H1 = c9_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4214U, 10, 12, 284U, (int32_T)
           AL_HT_TEMP_JACKET_OUT_1_H1, 0, 699)] = false;
      } else {
        switch (chartInstance->c9_i_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 88, 0,
                            c9_IN_ACTION_1);
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 88, 0,
                            c9_IN_DELAY);
          c9_i4 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4204U, 4, 12, 284U, (int32_T)
             AL_HT_TEMP_JACKET_OUT_1_SF, 0, 699)];
          c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            96U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 96U, 0U, (real_T)c9_i4, 0.0, 0,
             0U, c9_i4 == 0) != 0U);
          if (c9_d_temp) {
            c9_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4204U, 55, 3, 64U, (int32_T)
               AI_HT_TEMP_JACKET_OUT_1, 0, 119)];
            c9_d4 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 4204U, 87, 4, 0U, (int32_T)
               P_AL_HT_TEMP_JACKET_OUT_1_H1, 0, 599)];
            c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              96U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 96U, 1U, c9_d2, c9_d4, -1,
               5U, c9_d2 >= c9_d4) != 0U);
          }

          c9_e_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 96U, 0U, (!c9_d_temp) != 0U);
          if (c9_e_out) {
            chartInstance->c9_JITTransitionAnimation[96U] = 1U;
            chartInstance->c9_i_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_i_is_PRO = c9_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 4199U, (real_T)
              (uint32_T)((*chartInstance->c9_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 4199U, 0, 5, 0U, (int32_T)
                          P_AL_HT_TEMP_JACKET_OUT_1_H1, 0, 599)] * TICK_100),
              0.0);
            c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              94U, 0, (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
            if (c9_f_temp) {
              c9_u = (uint32_T)((*chartInstance->c9_CSF_T)
                                [sf_eml_array_bounds_check(chartInstance->S,
                4199U, 6, 5, 0U, (int32_T)P_AL_HT_TEMP_JACKET_OUT_1_H1, 0, 599)]
                                * TICK_100);
              c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                94U, 1, (chartInstance->c9_temporalCounter_i9 >= c9_u) != 0U);
            }

            c9_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 94U, 0U, c9_f_temp != 0U);
            if (c9_g_out) {
              chartInstance->c9_JITTransitionAnimation[94U] = 1U;
              chartInstance->c9_i_is_PRO = c9_IN_NO_ACTIVE_CHILD;
              chartInstance->c9_i_is_PRO = c9_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 4189U, 14, 12, 284U, (int32_T)
                 AL_HT_TEMP_JACKET_OUT_1_H1, 0, 699)] = true;
            }
          }
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 88, 0,
                            c9_IN_READY);
          c9_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4186U, 3, 12, 284U, (int32_T)
             AL_HT_TEMP_JACKET_OUT_1_SF, 0, 699)];
          c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            87U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 87U, 0U, (real_T)c9_i5, 0.0, 0,
             0U, c9_i5 == 0) != 0U);
          if (c9_e_temp) {
            c9_d3 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4186U, 54, 3, 64U, (int32_T)
               AI_HT_TEMP_JACKET_OUT_1, 0, 119)];
            c9_d5 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 4186U, 86, 4, 0U, (int32_T)
               P_AL_HT_TEMP_JACKET_OUT_1_H1, 0, 599)];
            c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              87U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 87U, 1U, c9_d3, c9_d5, -1,
               5U, c9_d3 >= c9_d5) != 0U);
          }

          c9_f_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 87U, 0U, c9_e_temp != 0U);
          if (c9_f_out) {
            chartInstance->c9_JITTransitionAnimation[87U] = 1U;
            chartInstance->c9_i_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_i_is_PRO = c9_IN_DELAY;
            chartInstance->c9_temporalCounter_i9 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 88, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c9_i_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c9_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 86, 0,
                      c9_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 4217U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 103U, 0,
      (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
    if (c9_b_temp) {
      c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 103U,
        1, (chartInstance->c9_temporalCounter_i9 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c9_c_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      103U, 0U, c9_b_temp != 0U);
    if (c9_c_out) {
      chartInstance->c9_JITTransitionAnimation[103U] = 1U;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H1 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H1 = c9_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4214U, 10, 12, 284U, (int32_T)
         AL_HT_TEMP_JACKET_OUT_1_H1, 0, 699)] = false;
    }
    break;

   case c9_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 86, 0, c9_IN_INIT);
    c9_i1 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 4213U, 1, 6, 0U, (int32_T)P_AL_HT_TEMP_JACKET_OUT_1_H1,
       0, 599)];
    c9_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      101U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 101U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      101U, 0U, (real_T)c9_i1, 1.0, 0, 0U, c9_i1 == 1) != 0U) != 0U);
    if (c9_out) {
      chartInstance->c9_JITTransitionAnimation[101U] = 1U;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H1 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H1 = c9_IN_CKECK;
      chartInstance->c9_e_is_active_PRO = 1U;
      chartInstance->c9_JITTransitionAnimation[99U] = 1U;
      chartInstance->c9_i_is_PRO = c9_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 86, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H1 = c9_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c9_HT_TEMP_JACKET_OUT_1_H2(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c9_d;
  real_T c9_d1;
  real_T c9_d2;
  real_T c9_d3;
  real_T c9_d4;
  real_T c9_d5;
  uint32_T c9_u;
  int16_T c9_i;
  int16_T c9_i1;
  int16_T c9_i2;
  int16_T c9_i3;
  int16_T c9_i4;
  int16_T c9_i5;
  boolean_T c9_b_out;
  boolean_T c9_b_temp;
  boolean_T c9_c_out;
  boolean_T c9_c_temp;
  boolean_T c9_d_out;
  boolean_T c9_d_temp;
  boolean_T c9_e_out;
  boolean_T c9_e_temp;
  boolean_T c9_f_out;
  boolean_T c9_f_temp;
  boolean_T c9_g_out;
  boolean_T c9_g_temp;
  boolean_T c9_h_temp;
  boolean_T c9_i_temp;
  boolean_T c9_out;
  boolean_T c9_temp;
  switch (chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H2) {
   case c9_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 94, 0, c9_IN_CKECK);
    c9_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
      (chartInstance->S, 4197U, 1, 12, 328U, (int32_T)LR_HT_TEMP_JACKET_OUT_1_H2,
       0, 199)];
    c9_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 93U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      93U, 0U, (real_T)c9_i, 1.0, 0, 0U, c9_i == 1) != 0U);
    if (c9_temp) {
      c9_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4197U, 54, 12, 284U, (int32_T)
         AL_HT_TEMP_JACKET_OUT_1_SF, 0, 699)];
      c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 93U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 93U, 1U, (real_T)c9_i2, 0.0, 0, 0U, c9_i2 == 0) != 0U);
      if (c9_c_temp) {
        c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 93U,
          2, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c9_d_temp = c9_c_temp;
      if (c9_d_temp) {
        c9_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 4197U, 125, 3, 64U, (int32_T)
           AI_HT_TEMP_JACKET_OUT_1, 0, 119)];
        c9_d1 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 4197U, 157, 4, 0U, (int32_T)
           P_LR_HT_TEMP_JACKET_OUT_1_H2, 0, 599)] - 2.0;
        c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 93U,
          3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 93U, 2U, c9_d, c9_d1, -1, 5U,
           c9_d >= c9_d1) != 0U);
      }

      c9_temp = !c9_d_temp;
    }

    c9_b_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      93U, 0U, c9_temp != 0U);
    if (c9_b_out) {
      chartInstance->c9_JITTransitionAnimation[93U] = 1U;
      switch (chartInstance->c9_j_is_PRO) {
       case c9_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 96, 1,
                          c9_IN_ACTION_1);
        chartInstance->c9_j_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 96, 1,
                          c9_IN_DELAY);
        chartInstance->c9_j_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_READY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 96, 1,
                          c9_IN_READY);
        chartInstance->c9_j_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 96, 1, 0);
        chartInstance->c9_j_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c9_f_is_active_PRO = 0U;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H2 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H2 = c9_IN_DELAY_SET;
      chartInstance->c9_temporalCounter_i10 = 0U;
    } else {
      c9_i3 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 4202U, 1, 6, 0U, (int32_T)
         P_LR_HT_TEMP_JACKET_OUT_1_H2, 0, 599)];
      c9_d_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        95U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 95U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 95U, 0U, (real_T)c9_i3, 0.0, 0, 0U, c9_i3 == 0) != 0U) != 0U);
      if (c9_d_out) {
        chartInstance->c9_JITTransitionAnimation[95U] = 1U;
        switch (chartInstance->c9_j_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 96, 1,
                            c9_IN_ACTION_1);
          chartInstance->c9_j_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 96, 1,
                            c9_IN_DELAY);
          chartInstance->c9_j_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 96, 1,
                            c9_IN_READY);
          chartInstance->c9_j_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 96, 1, 0);
          chartInstance->c9_j_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c9_f_is_active_PRO = 0U;
        chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H2 = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H2 = c9_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 4219U, 10, 12, 328U, (int32_T)
           LR_HT_TEMP_JACKET_OUT_1_H2, 0, 199)] = false;
      } else {
        switch (chartInstance->c9_j_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 96, 0,
                            c9_IN_ACTION_1);
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 96, 0,
                            c9_IN_DELAY);
          c9_i4 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4193U, 4, 12, 284U, (int32_T)
             AL_HT_TEMP_JACKET_OUT_1_SF, 0, 699)];
          c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            90U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 90U, 0U, (real_T)c9_i4, 0.0, 0,
             0U, c9_i4 == 0) != 0U);
          if (c9_e_temp) {
            c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              90U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c9_g_temp = c9_e_temp;
          if (c9_g_temp) {
            c9_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4193U, 75, 3, 64U, (int32_T)
               AI_HT_TEMP_JACKET_OUT_1, 0, 119)];
            c9_d4 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 4193U, 107, 4, 0U, (int32_T)
               P_LR_HT_TEMP_JACKET_OUT_1_H2, 0, 599)];
            c9_g_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              90U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 90U, 1U, c9_d2, c9_d4, -1,
               5U, c9_d2 >= c9_d4) != 0U);
          }

          c9_e_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 90U, 0U, (!c9_g_temp) != 0U);
          if (c9_e_out) {
            chartInstance->c9_JITTransitionAnimation[90U] = 1U;
            chartInstance->c9_j_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_j_is_PRO = c9_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 4226U, (real_T)
              (uint32_T)((*chartInstance->c9_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 4226U, 0, 5, 0U, (int32_T)
                          P_LR_HT_TEMP_JACKET_OUT_1_H2, 0, 599)] * TICK_100),
              0.0);
            c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              106U, 0, (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
            if (c9_i_temp) {
              c9_u = (uint32_T)((*chartInstance->c9_CSF_T)
                                [sf_eml_array_bounds_check(chartInstance->S,
                4226U, 6, 5, 0U, (int32_T)P_LR_HT_TEMP_JACKET_OUT_1_H2, 0, 599)]
                                * TICK_100);
              c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                106U, 1, (chartInstance->c9_temporalCounter_i10 >= c9_u) != 0U);
            }

            c9_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 106U, 0U, c9_i_temp != 0U);
            if (c9_g_out) {
              chartInstance->c9_JITTransitionAnimation[106U] = 1U;
              chartInstance->c9_j_is_PRO = c9_IN_NO_ACTIVE_CHILD;
              chartInstance->c9_j_is_PRO = c9_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
                (chartInstance->S, 4201U, 14, 12, 328U, (int32_T)
                 LR_HT_TEMP_JACKET_OUT_1_H2, 0, 199)] = true;
            }
          }
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 96, 0,
                            c9_IN_READY);
          c9_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4195U, 3, 12, 284U, (int32_T)
             AL_HT_TEMP_JACKET_OUT_1_SF, 0, 699)];
          c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            91U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 91U, 0U, (real_T)c9_i5, 0.0, 0,
             0U, c9_i5 == 0) != 0U);
          if (c9_f_temp) {
            c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              91U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c9_h_temp = c9_f_temp;
          if (c9_h_temp) {
            c9_d3 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4195U, 74, 3, 64U, (int32_T)
               AI_HT_TEMP_JACKET_OUT_1, 0, 119)];
            c9_d5 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 4195U, 106, 4, 0U, (int32_T)
               P_LR_HT_TEMP_JACKET_OUT_1_H2, 0, 599)];
            c9_h_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              91U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 91U, 1U, c9_d3, c9_d5, -1,
               5U, c9_d3 >= c9_d5) != 0U);
          }

          c9_f_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 91U, 0U, c9_h_temp != 0U);
          if (c9_f_out) {
            chartInstance->c9_JITTransitionAnimation[91U] = 1U;
            chartInstance->c9_j_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_j_is_PRO = c9_IN_DELAY;
            chartInstance->c9_temporalCounter_i10 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 96, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c9_j_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c9_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 94, 0,
                      c9_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 4191U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 89U, 0,
      (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
    if (c9_b_temp) {
      c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 89U, 1,
        (chartInstance->c9_temporalCounter_i10 >= (uint32_T)
         (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c9_c_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      89U, 0U, c9_b_temp != 0U);
    if (c9_c_out) {
      chartInstance->c9_JITTransitionAnimation[89U] = 1U;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H2 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H2 = c9_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
        (chartInstance->S, 4219U, 10, 12, 328U, (int32_T)
         LR_HT_TEMP_JACKET_OUT_1_H2, 0, 199)] = false;
    }
    break;

   case c9_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 94, 0, c9_IN_INIT);
    c9_i1 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 4229U, 1, 6, 0U, (int32_T)P_LR_HT_TEMP_JACKET_OUT_1_H2,
       0, 599)];
    c9_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      109U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 109U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      109U, 0U, (real_T)c9_i1, 1.0, 0, 0U, c9_i1 == 1) != 0U) != 0U);
    if (c9_out) {
      chartInstance->c9_JITTransitionAnimation[109U] = 1U;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H2 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H2 = c9_IN_CKECK;
      chartInstance->c9_f_is_active_PRO = 1U;
      chartInstance->c9_JITTransitionAnimation[107U] = 1U;
      chartInstance->c9_j_is_PRO = c9_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 94, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H2 = c9_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c9_HT_TEMP_JACKET_OUT_1_H3(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c9_d;
  real_T c9_d1;
  real_T c9_d2;
  real_T c9_d3;
  real_T c9_d4;
  real_T c9_d5;
  uint32_T c9_u;
  int16_T c9_i;
  int16_T c9_i1;
  int16_T c9_i2;
  int16_T c9_i3;
  int16_T c9_i4;
  int16_T c9_i5;
  int16_T c9_i6;
  int16_T c9_i7;
  int16_T c9_i8;
  boolean_T c9_b_out;
  boolean_T c9_b_temp;
  boolean_T c9_c_out;
  boolean_T c9_c_temp;
  boolean_T c9_d_out;
  boolean_T c9_d_temp;
  boolean_T c9_e_out;
  boolean_T c9_e_temp;
  boolean_T c9_f_out;
  boolean_T c9_f_temp;
  boolean_T c9_g_out;
  boolean_T c9_g_temp;
  boolean_T c9_h_temp;
  boolean_T c9_i_temp;
  boolean_T c9_j_temp;
  boolean_T c9_k_temp;
  boolean_T c9_out;
  boolean_T c9_temp;
  switch (chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H3) {
   case c9_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 102, 0, c9_IN_CKECK);
    c9_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
      (chartInstance->S, 4258U, 1, 12, 345U, (int32_T)SD_HT_TEMP_JACKET_OUT_1_H3,
       0, 139)];
    c9_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 123U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      123U, 0U, (real_T)c9_i, 1.0, 0, 0U, c9_i == 1) != 0U);
    if (c9_temp) {
      c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 123U,
        1, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
      if (!c9_c_temp) {
        c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 123U,
          2, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
      }

      c9_temp = c9_c_temp;
    }

    c9_d_temp = c9_temp;
    if (c9_d_temp) {
      c9_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4258U, 97, 12, 284U, (int32_T)
         AL_HT_TEMP_JACKET_OUT_1_SF, 0, 699)];
      c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 123U,
        3, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 123U, 1U, (real_T)c9_i2, 0.0, 0, 0U, c9_i2 == 0) != 0U);
      if (c9_e_temp) {
        c9_i4 = (int16_T)
          sECU_baseline_SLocalData.m_m_LDI_ESM[sf_array_bounds_check
          (chartInstance->S, 4258U, 148, 7, 141U, (int32_T)DI_ESM_SD_OVERRIDE, 0,
           5)];
        c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 123U,
          4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 123U, 2U, (real_T)c9_i4, 0.0, 0,
           0U, c9_i4 == 0) != 0U);
      }

      c9_f_temp = c9_e_temp;
      if (c9_f_temp) {
        c9_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 4258U, 186, 3, 64U, (int32_T)
           AI_HT_TEMP_JACKET_OUT_1, 0, 119)];
        c9_d1 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 4258U, 218, 4, 0U, (int32_T)
           P_SD_HT_TEMP_JACKET_OUT_1_H3, 0, 599)] - 2.0;
        c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 123U,
          5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 123U, 3U, c9_d, c9_d1, -1, 5U,
           c9_d >= c9_d1) != 0U);
      }

      c9_d_temp = !c9_f_temp;
    }

    c9_c_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      123U, 0U, c9_d_temp != 0U);
    if (c9_c_out) {
      chartInstance->c9_JITTransitionAnimation[123U] = 1U;
      switch (chartInstance->c9_k_is_PRO) {
       case c9_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 104, 1,
                          c9_IN_ACTION_1);
        chartInstance->c9_k_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 104, 1,
                          c9_IN_DELAY);
        chartInstance->c9_k_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_READY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 104, 1,
                          c9_IN_READY);
        chartInstance->c9_k_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 104, 1, 0);
        chartInstance->c9_k_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c9_g_is_active_PRO = 0U;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H3 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H3 = c9_IN_DELAY_SET;
      chartInstance->c9_temporalCounter_i11 = 0U;
    } else {
      c9_i3 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 4235U, 1, 6, 0U, (int32_T)
         P_SD_HT_TEMP_JACKET_OUT_1_H3, 0, 599)];
      c9_d_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        110U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 110U,
        0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 110U, 0U, (real_T)c9_i3, 0.0, 0, 0U, c9_i3 == 0) != 0U) != 0U);
      if (c9_d_out) {
        chartInstance->c9_JITTransitionAnimation[110U] = 1U;
        switch (chartInstance->c9_k_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 104, 1,
                            c9_IN_ACTION_1);
          chartInstance->c9_k_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 104, 1,
                            c9_IN_DELAY);
          chartInstance->c9_k_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 104, 1,
                            c9_IN_READY);
          chartInstance->c9_k_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 104, 1, 0);
          chartInstance->c9_k_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c9_g_is_active_PRO = 0U;
        chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H3 = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H3 = c9_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
          (chartInstance->S, 4198U, 10, 12, 345U, (int32_T)
           SD_HT_TEMP_JACKET_OUT_1_H3, 0, 139)] = false;
      } else {
        switch (chartInstance->c9_k_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 104, 0,
                            c9_IN_ACTION_1);
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 104, 0,
                            c9_IN_DELAY);
          c9_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4262U, 4, 12, 284U, (int32_T)
             AL_HT_TEMP_JACKET_OUT_1_SF, 0, 699)];
          c9_g_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            127U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 127U, 0U, (real_T)c9_i5, 0.0,
             0, 0U, c9_i5 == 0) != 0U);
          if (c9_g_temp) {
            c9_i7 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI_ESM[sf_array_bounds_check
              (chartInstance->S, 4262U, 55, 7, 141U, (int32_T)DI_ESM_SD_OVERRIDE,
               0, 5)];
            c9_g_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              127U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 127U, 1U, (real_T)c9_i7, 0.0,
               0, 0U, c9_i7 == 0) != 0U);
          }

          c9_i_temp = c9_g_temp;
          if (c9_i_temp) {
            c9_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4262U, 93, 3, 64U, (int32_T)
               AI_HT_TEMP_JACKET_OUT_1, 0, 119)];
            c9_d4 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 4262U, 125, 4, 0U, (int32_T)
               P_SD_HT_TEMP_JACKET_OUT_1_H3, 0, 599)];
            c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              127U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 127U, 2U, c9_d2, c9_d4, -1,
               5U, c9_d2 >= c9_d4) != 0U);
          }

          c9_e_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 127U, 0U, (!c9_i_temp) != 0U);
          if (c9_e_out) {
            chartInstance->c9_JITTransitionAnimation[127U] = 1U;
            chartInstance->c9_k_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_k_is_PRO = c9_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 4239U, (real_T)
              (uint32_T)((*chartInstance->c9_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 4239U, 0, 5, 0U, (int32_T)
                          P_SD_HT_TEMP_JACKET_OUT_1_H3, 0, 599)] * TICK_100),
              0.0);
            c9_k_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              112U, 0, (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
            if (c9_k_temp) {
              c9_u = (uint32_T)((*chartInstance->c9_CSF_T)
                                [sf_eml_array_bounds_check(chartInstance->S,
                4239U, 6, 5, 0U, (int32_T)P_SD_HT_TEMP_JACKET_OUT_1_H3, 0, 599)]
                                * TICK_100);
              c9_k_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                112U, 1, (chartInstance->c9_temporalCounter_i11 >= c9_u) != 0U);
            }

            c9_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 112U, 0U, c9_k_temp != 0U);
            if (c9_g_out) {
              chartInstance->c9_JITTransitionAnimation[112U] = 1U;
              chartInstance->c9_k_is_PRO = c9_IN_NO_ACTIVE_CHILD;
              chartInstance->c9_k_is_PRO = c9_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
                (chartInstance->S, 4249U, 14, 12, 345U, (int32_T)
                 SD_HT_TEMP_JACKET_OUT_1_H3, 0, 139)] = true;
            }
          }
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 104, 0,
                            c9_IN_READY);
          c9_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4244U, 3, 12, 284U, (int32_T)
             AL_HT_TEMP_JACKET_OUT_1_SF, 0, 699)];
          c9_h_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            116U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 116U, 0U, (real_T)c9_i6, 0.0,
             0, 0U, c9_i6 == 0) != 0U);
          if (c9_h_temp) {
            c9_i8 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI_ESM[sf_array_bounds_check
              (chartInstance->S, 4244U, 54, 7, 141U, (int32_T)DI_ESM_SD_OVERRIDE,
               0, 5)];
            c9_h_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              116U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 116U, 1U, (real_T)c9_i8, 0.0,
               0, 0U, c9_i8 == 0) != 0U);
          }

          c9_j_temp = c9_h_temp;
          if (c9_j_temp) {
            c9_d3 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4244U, 92, 3, 64U, (int32_T)
               AI_HT_TEMP_JACKET_OUT_1, 0, 119)];
            c9_d5 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 4244U, 124, 4, 0U, (int32_T)
               P_SD_HT_TEMP_JACKET_OUT_1_H3, 0, 599)];
            c9_j_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              116U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 116U, 2U, c9_d3, c9_d5, -1,
               5U, c9_d3 >= c9_d5) != 0U);
          }

          c9_f_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 116U, 0U, c9_j_temp != 0U);
          if (c9_f_out) {
            chartInstance->c9_JITTransitionAnimation[116U] = 1U;
            chartInstance->c9_k_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_k_is_PRO = c9_IN_DELAY;
            chartInstance->c9_temporalCounter_i11 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 104, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c9_k_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c9_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 102, 0,
                      c9_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 4240U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 113U, 0,
      (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
    if (c9_b_temp) {
      c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 113U,
        1, (chartInstance->c9_temporalCounter_i11 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c9_b_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      113U, 0U, c9_b_temp != 0U);
    if (c9_b_out) {
      chartInstance->c9_JITTransitionAnimation[113U] = 1U;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H3 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H3 = c9_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[sf_array_bounds_check
        (chartInstance->S, 4198U, 10, 12, 345U, (int32_T)
         SD_HT_TEMP_JACKET_OUT_1_H3, 0, 139)] = false;
    }
    break;

   case c9_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 102, 0, c9_IN_INIT);
    c9_i1 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 4243U, 1, 6, 0U, (int32_T)P_SD_HT_TEMP_JACKET_OUT_1_H3,
       0, 599)];
    c9_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      115U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 115U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      115U, 0U, (real_T)c9_i1, 1.0, 0, 0U, c9_i1 == 1) != 0U) != 0U);
    if (c9_out) {
      chartInstance->c9_JITTransitionAnimation[115U] = 1U;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H3 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H3 = c9_IN_CKECK;
      chartInstance->c9_g_is_active_PRO = 1U;
      chartInstance->c9_JITTransitionAnimation[122U] = 1U;
      chartInstance->c9_k_is_PRO = c9_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 102, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H3 = c9_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c9_HT_TEMP_JACKET_OUT_2_H1(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c9_d;
  real_T c9_d1;
  real_T c9_d2;
  real_T c9_d3;
  real_T c9_d4;
  real_T c9_d5;
  uint32_T c9_u;
  int16_T c9_i;
  int16_T c9_i1;
  int16_T c9_i2;
  int16_T c9_i3;
  int16_T c9_i4;
  int16_T c9_i5;
  boolean_T c9_b_out;
  boolean_T c9_b_temp;
  boolean_T c9_c_out;
  boolean_T c9_c_temp;
  boolean_T c9_d_out;
  boolean_T c9_d_temp;
  boolean_T c9_e_out;
  boolean_T c9_e_temp;
  boolean_T c9_f_out;
  boolean_T c9_f_temp;
  boolean_T c9_g_out;
  boolean_T c9_out;
  boolean_T c9_temp;
  switch (chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H1) {
   case c9_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 118, 0, c9_IN_CKECK);
    c9_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 4264U, 2, 12, 284U, (int32_T)AL_HT_TEMP_JACKET_OUT_2_H1,
       0, 699)];
    c9_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 128U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      128U, 0U, (real_T)c9_i, 1.0, 0, 0U, c9_i == 1) != 0U);
    if (c9_temp) {
      c9_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4264U, 55, 12, 284U, (int32_T)
         AL_HT_TEMP_JACKET_OUT_2_SF, 0, 699)];
      c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 128U,
        1, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 128U, 1U, (real_T)c9_i2, 0.0, 0, 0U, c9_i2 == 0) != 0U);
      if (c9_c_temp) {
        c9_d = sECU_baseline_SLocalData.m_m_LAI_ESM[sf_array_bounds_check
          (chartInstance->S, 4264U, 106, 7, 70U, (int32_T)
           AI_ESM_HT_TEMP_JACKET_OUT_2, 0, 3)];
        c9_d1 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 4264U, 146, 4, 0U, (int32_T)
           P_AL_HT_TEMP_JACKET_OUT_1_H1, 0, 599)] - 2.0;
        c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 128U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 128U, 2U, c9_d, c9_d1, -1, 5U,
           c9_d >= c9_d1) != 0U);
      }

      c9_temp = !c9_c_temp;
    }

    c9_b_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      128U, 0U, c9_temp != 0U);
    if (c9_b_out) {
      chartInstance->c9_JITTransitionAnimation[128U] = 1U;
      switch (chartInstance->c9_l_is_PRO) {
       case c9_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 120, 1,
                          c9_IN_ACTION_1);
        chartInstance->c9_l_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 120, 1,
                          c9_IN_DELAY);
        chartInstance->c9_l_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_READY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 120, 1,
                          c9_IN_READY);
        chartInstance->c9_l_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 120, 1, 0);
        chartInstance->c9_l_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c9_h_is_active_PRO = 0U;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H1 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H1 = c9_IN_DELAY_SET;
      chartInstance->c9_temporalCounter_i12 = 0U;
    } else {
      c9_i3 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 4251U, 1, 6, 0U, (int32_T)
         P_AL_HT_TEMP_JACKET_OUT_2_H1, 0, 599)];
      c9_d_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        119U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 119U,
        0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 119U, 0U, (real_T)c9_i3, 0.0, 0, 0U, c9_i3 == 0) != 0U) != 0U);
      if (c9_d_out) {
        chartInstance->c9_JITTransitionAnimation[119U] = 1U;
        switch (chartInstance->c9_l_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 120, 1,
                            c9_IN_ACTION_1);
          chartInstance->c9_l_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 120, 1,
                            c9_IN_DELAY);
          chartInstance->c9_l_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 120, 1,
                            c9_IN_READY);
          chartInstance->c9_l_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 120, 1, 0);
          chartInstance->c9_l_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c9_h_is_active_PRO = 0U;
        chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H1 = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H1 = c9_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4236U, 10, 12, 284U, (int32_T)
           AL_HT_TEMP_JACKET_OUT_2_H1, 0, 699)] = false;
      } else {
        switch (chartInstance->c9_l_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 120, 0,
                            c9_IN_ACTION_1);
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 120, 0,
                            c9_IN_DELAY);
          c9_i4 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4250U, 4, 12, 284U, (int32_T)
             AL_HT_TEMP_JACKET_OUT_2_SF, 0, 699)];
          c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            118U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 118U, 0U, (real_T)c9_i4, 0.0,
             0, 0U, c9_i4 == 0) != 0U);
          if (c9_d_temp) {
            c9_d2 = sECU_baseline_SLocalData.m_m_LAI_ESM[sf_array_bounds_check
              (chartInstance->S, 4250U, 55, 7, 70U, (int32_T)
               AI_ESM_HT_TEMP_JACKET_OUT_2, 0, 3)];
            c9_d4 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 4250U, 95, 4, 0U, (int32_T)
               P_AL_HT_TEMP_JACKET_OUT_1_H1, 0, 599)];
            c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              118U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 118U, 1U, c9_d2, c9_d4, -1,
               5U, c9_d2 >= c9_d4) != 0U);
          }

          c9_e_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 118U, 0U, (!c9_d_temp) != 0U);
          if (c9_e_out) {
            chartInstance->c9_JITTransitionAnimation[118U] = 1U;
            chartInstance->c9_l_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_l_is_PRO = c9_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 4247U, (real_T)
              (uint32_T)((*chartInstance->c9_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 4247U, 0, 5, 0U, (int32_T)
                          P_AL_HT_TEMP_JACKET_OUT_1_H1, 0, 599)] * TICK_100),
              0.0);
            c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              117U, 0, (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
            if (c9_f_temp) {
              c9_u = (uint32_T)((*chartInstance->c9_CSF_T)
                                [sf_eml_array_bounds_check(chartInstance->S,
                4247U, 6, 5, 0U, (int32_T)P_AL_HT_TEMP_JACKET_OUT_1_H1, 0, 599)]
                                * TICK_100);
              c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                117U, 1, (chartInstance->c9_temporalCounter_i12 >= c9_u) != 0U);
            }

            c9_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 117U, 0U, c9_f_temp != 0U);
            if (c9_g_out) {
              chartInstance->c9_JITTransitionAnimation[117U] = 1U;
              chartInstance->c9_l_is_PRO = c9_IN_NO_ACTIVE_CHILD;
              chartInstance->c9_l_is_PRO = c9_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 4242U, 14, 12, 284U, (int32_T)
                 AL_HT_TEMP_JACKET_OUT_2_H1, 0, 699)] = true;
            }
          }
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 120, 0,
                            c9_IN_READY);
          c9_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4238U, 3, 12, 284U, (int32_T)
             AL_HT_TEMP_JACKET_OUT_2_SF, 0, 699)];
          c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            111U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 111U, 0U, (real_T)c9_i5, 0.0,
             0, 0U, c9_i5 == 0) != 0U);
          if (c9_e_temp) {
            c9_d3 = sECU_baseline_SLocalData.m_m_LAI_ESM[sf_array_bounds_check
              (chartInstance->S, 4238U, 54, 7, 70U, (int32_T)
               AI_ESM_HT_TEMP_JACKET_OUT_2, 0, 3)];
            c9_d5 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 4238U, 94, 4, 0U, (int32_T)
               P_AL_HT_TEMP_JACKET_OUT_1_H1, 0, 599)];
            c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              111U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 111U, 1U, c9_d3, c9_d5, -1,
               5U, c9_d3 >= c9_d5) != 0U);
          }

          c9_f_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 111U, 0U, c9_e_temp != 0U);
          if (c9_f_out) {
            chartInstance->c9_JITTransitionAnimation[111U] = 1U;
            chartInstance->c9_l_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_l_is_PRO = c9_IN_DELAY;
            chartInstance->c9_temporalCounter_i12 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 120, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c9_l_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c9_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 118, 0,
                      c9_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 4241U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 114U, 0,
      (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
    if (c9_b_temp) {
      c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 114U,
        1, (chartInstance->c9_temporalCounter_i12 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c9_c_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      114U, 0U, c9_b_temp != 0U);
    if (c9_c_out) {
      chartInstance->c9_JITTransitionAnimation[114U] = 1U;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H1 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H1 = c9_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4236U, 10, 12, 284U, (int32_T)
         AL_HT_TEMP_JACKET_OUT_2_H1, 0, 699)] = false;
    }
    break;

   case c9_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 118, 0, c9_IN_INIT);
    c9_i1 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 4254U, 1, 6, 0U, (int32_T)P_AL_HT_TEMP_JACKET_OUT_2_H1,
       0, 599)];
    c9_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      121U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 121U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      121U, 0U, (real_T)c9_i1, 1.0, 0, 0U, c9_i1 == 1) != 0U) != 0U);
    if (c9_out) {
      chartInstance->c9_JITTransitionAnimation[121U] = 1U;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H1 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H1 = c9_IN_CKECK;
      chartInstance->c9_h_is_active_PRO = 1U;
      chartInstance->c9_JITTransitionAnimation[124U] = 1U;
      chartInstance->c9_l_is_PRO = c9_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 118, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H1 = c9_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c9_HT_TEMP_JACKET_OUT_2_H2(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c9_d;
  real_T c9_d1;
  real_T c9_d2;
  real_T c9_d3;
  real_T c9_d4;
  real_T c9_d5;
  uint32_T c9_u;
  int16_T c9_i;
  int16_T c9_i1;
  int16_T c9_i2;
  int16_T c9_i3;
  int16_T c9_i4;
  int16_T c9_i5;
  boolean_T c9_b_out;
  boolean_T c9_b_temp;
  boolean_T c9_c_out;
  boolean_T c9_c_temp;
  boolean_T c9_d_out;
  boolean_T c9_d_temp;
  boolean_T c9_e_out;
  boolean_T c9_e_temp;
  boolean_T c9_f_out;
  boolean_T c9_f_temp;
  boolean_T c9_g_out;
  boolean_T c9_g_temp;
  boolean_T c9_h_temp;
  boolean_T c9_i_temp;
  boolean_T c9_out;
  boolean_T c9_temp;
  switch (chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H2) {
   case c9_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 126, 0, c9_IN_CKECK);
    c9_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
      (chartInstance->S, 4289U, 1, 12, 328U, (int32_T)LR_HT_TEMP_JACKET_OUT_2_H2,
       0, 199)];
    c9_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 139U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      139U, 0U, (real_T)c9_i, 1.0, 0, 0U, c9_i == 1) != 0U);
    if (c9_temp) {
      c9_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4289U, 54, 12, 284U, (int32_T)
         AL_HT_TEMP_JACKET_OUT_2_SF, 0, 699)];
      c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 139U,
        1, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 139U, 1U, (real_T)c9_i2, 0.0, 0, 0U, c9_i2 == 0) != 0U);
      if (c9_c_temp) {
        c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 139U,
          2, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c9_d_temp = c9_c_temp;
      if (c9_d_temp) {
        c9_d = sECU_baseline_SLocalData.m_m_LAI_ESM[sf_array_bounds_check
          (chartInstance->S, 4289U, 125, 7, 70U, (int32_T)
           AI_ESM_HT_TEMP_JACKET_OUT_2, 0, 3)];
        c9_d1 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 4289U, 165, 4, 0U, (int32_T)
           P_LR_HT_TEMP_JACKET_OUT_1_H2, 0, 599)] - 2.0;
        c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 139U,
          3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 139U, 2U, c9_d, c9_d1, -1, 5U,
           c9_d >= c9_d1) != 0U);
      }

      c9_temp = !c9_d_temp;
    }

    c9_b_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      139U, 0U, c9_temp != 0U);
    if (c9_b_out) {
      chartInstance->c9_JITTransitionAnimation[139U] = 1U;
      switch (chartInstance->c9_m_is_PRO) {
       case c9_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 128, 1,
                          c9_IN_ACTION_1);
        chartInstance->c9_m_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 128, 1,
                          c9_IN_DELAY);
        chartInstance->c9_m_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_READY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 128, 1,
                          c9_IN_READY);
        chartInstance->c9_m_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 128, 1, 0);
        chartInstance->c9_m_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c9_i_is_active_PRO = 0U;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H2 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H2 = c9_IN_DELAY_SET;
      chartInstance->c9_temporalCounter_i13 = 0U;
    } else {
      c9_i3 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 4294U, 1, 6, 0U, (int32_T)
         P_LR_HT_TEMP_JACKET_OUT_2_H2, 0, 599)];
      c9_d_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        141U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 141U,
        0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 141U, 0U, (real_T)c9_i3, 0.0, 0, 0U, c9_i3 == 0) != 0U) != 0U);
      if (c9_d_out) {
        chartInstance->c9_JITTransitionAnimation[141U] = 1U;
        switch (chartInstance->c9_m_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 128, 1,
                            c9_IN_ACTION_1);
          chartInstance->c9_m_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 128, 1,
                            c9_IN_DELAY);
          chartInstance->c9_m_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 128, 1,
                            c9_IN_READY);
          chartInstance->c9_m_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 128, 1, 0);
          chartInstance->c9_m_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c9_i_is_active_PRO = 0U;
        chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H2 = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H2 = c9_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 4256U, 10, 12, 328U, (int32_T)
           LR_HT_TEMP_JACKET_OUT_2_H2, 0, 199)] = false;
      } else {
        switch (chartInstance->c9_m_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 128, 0,
                            c9_IN_ACTION_1);
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 128, 0,
                            c9_IN_DELAY);
          c9_i4 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4299U, 4, 12, 284U, (int32_T)
             AL_HT_TEMP_JACKET_OUT_2_SF, 0, 699)];
          c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            143U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 143U, 0U, (real_T)c9_i4, 0.0,
             0, 0U, c9_i4 == 0) != 0U);
          if (c9_e_temp) {
            c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              143U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c9_g_temp = c9_e_temp;
          if (c9_g_temp) {
            c9_d2 = sECU_baseline_SLocalData.m_m_LAI_ESM[sf_array_bounds_check
              (chartInstance->S, 4299U, 75, 7, 70U, (int32_T)
               AI_ESM_HT_TEMP_JACKET_OUT_2, 0, 3)];
            c9_d4 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 4299U, 115, 4, 0U, (int32_T)
               P_LR_HT_TEMP_JACKET_OUT_1_H2, 0, 599)];
            c9_g_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              143U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 143U, 1U, c9_d2, c9_d4, -1,
               5U, c9_d2 >= c9_d4) != 0U);
          }

          c9_e_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 143U, 0U, (!c9_g_temp) != 0U);
          if (c9_e_out) {
            chartInstance->c9_JITTransitionAnimation[143U] = 1U;
            chartInstance->c9_m_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_m_is_PRO = c9_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 4291U, (real_T)
              (uint32_T)((*chartInstance->c9_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 4291U, 0, 5, 0U, (int32_T)
                          P_LR_HT_TEMP_JACKET_OUT_2_H2, 0, 599)] * TICK_100),
              0.0);
            c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              140U, 0, (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
            if (c9_i_temp) {
              c9_u = (uint32_T)((*chartInstance->c9_CSF_T)
                                [sf_eml_array_bounds_check(chartInstance->S,
                4291U, 6, 5, 0U, (int32_T)P_LR_HT_TEMP_JACKET_OUT_2_H2, 0, 599)]
                                * TICK_100);
              c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                140U, 1, (chartInstance->c9_temporalCounter_i13 >= c9_u) != 0U);
            }

            c9_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 140U, 0U, c9_i_temp != 0U);
            if (c9_g_out) {
              chartInstance->c9_JITTransitionAnimation[140U] = 1U;
              chartInstance->c9_m_is_PRO = c9_IN_NO_ACTIVE_CHILD;
              chartInstance->c9_m_is_PRO = c9_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
                (chartInstance->S, 4233U, 14, 12, 328U, (int32_T)
                 LR_HT_TEMP_JACKET_OUT_2_H2, 0, 199)] = true;
            }
          }
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 128, 0,
                            c9_IN_READY);
          c9_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4268U, 3, 12, 284U, (int32_T)
             AL_HT_TEMP_JACKET_OUT_2_SF, 0, 699)];
          c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            129U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 129U, 0U, (real_T)c9_i5, 0.0,
             0, 0U, c9_i5 == 0) != 0U);
          if (c9_f_temp) {
            c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              129U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c9_h_temp = c9_f_temp;
          if (c9_h_temp) {
            c9_d3 = sECU_baseline_SLocalData.m_m_LAI_ESM[sf_array_bounds_check
              (chartInstance->S, 4268U, 74, 7, 70U, (int32_T)
               AI_ESM_HT_TEMP_JACKET_OUT_2, 0, 3)];
            c9_d5 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 4268U, 114, 4, 0U, (int32_T)
               P_LR_HT_TEMP_JACKET_OUT_1_H2, 0, 599)];
            c9_h_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              129U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 129U, 1U, c9_d3, c9_d5, -1,
               5U, c9_d3 >= c9_d5) != 0U);
          }

          c9_f_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 129U, 0U, c9_h_temp != 0U);
          if (c9_f_out) {
            chartInstance->c9_JITTransitionAnimation[129U] = 1U;
            chartInstance->c9_m_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_m_is_PRO = c9_IN_DELAY;
            chartInstance->c9_temporalCounter_i13 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 128, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c9_m_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c9_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 126, 0,
                      c9_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 4276U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 133U, 0,
      (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
    if (c9_b_temp) {
      c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 133U,
        1, (chartInstance->c9_temporalCounter_i13 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c9_c_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      133U, 0U, c9_b_temp != 0U);
    if (c9_c_out) {
      chartInstance->c9_JITTransitionAnimation[133U] = 1U;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H2 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H2 = c9_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
        (chartInstance->S, 4256U, 10, 12, 328U, (int32_T)
         LR_HT_TEMP_JACKET_OUT_2_H2, 0, 199)] = false;
    }
    break;

   case c9_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 126, 0, c9_IN_INIT);
    c9_i1 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 4261U, 1, 6, 0U, (int32_T)P_LR_HT_TEMP_JACKET_OUT_2_H2,
       0, 599)];
    c9_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      126U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 126U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      126U, 0U, (real_T)c9_i1, 1.0, 0, 0U, c9_i1 == 1) != 0U) != 0U);
    if (c9_out) {
      chartInstance->c9_JITTransitionAnimation[126U] = 1U;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H2 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H2 = c9_IN_CKECK;
      chartInstance->c9_i_is_active_PRO = 1U;
      chartInstance->c9_JITTransitionAnimation[132U] = 1U;
      chartInstance->c9_m_is_PRO = c9_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 126, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H2 = c9_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c9_LT_TEMP_CAC_IN(SFc9_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c9_d;
  real_T c9_d1;
  real_T c9_d2;
  real_T c9_d3;
  real_T c9_d4;
  real_T c9_d5;
  uint32_T c9_u;
  uint32_T c9_u1;
  int16_T c9_i;
  int16_T c9_i1;
  int16_T c9_i2;
  int16_T c9_i3;
  int16_T c9_i4;
  int16_T c9_i5;
  boolean_T c9_b_out;
  boolean_T c9_b_temp;
  boolean_T c9_c_out;
  boolean_T c9_c_temp;
  boolean_T c9_d_out;
  boolean_T c9_d_temp;
  boolean_T c9_e_out;
  boolean_T c9_e_temp;
  boolean_T c9_f_out;
  boolean_T c9_f_temp;
  boolean_T c9_g_out;
  boolean_T c9_g_temp;
  boolean_T c9_h_out;
  boolean_T c9_h_temp;
  boolean_T c9_i_out;
  boolean_T c9_i_temp;
  boolean_T c9_j_out;
  boolean_T c9_j_temp;
  boolean_T c9_k_temp;
  boolean_T c9_l_temp;
  boolean_T c9_m_temp;
  boolean_T c9_out;
  boolean_T c9_temp;
  c9_LT_TEMP_CAC_IN_SF(chartInstance);
  switch (chartInstance->c9_is_LT_TEMP_CAC_IN_H1) {
   case c9_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 223, 0, c9_IN_CKECK);
    c9_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 4501U, 1, 12, 284U, (int32_T)AL_LT_TEMP_CAC_IN_H1, 0,
       699)];
    c9_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 226U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      226U, 0U, (real_T)c9_i, 1.0, 0, 0U, c9_i == 1) != 0U);
    if (c9_temp) {
      c9_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4501U, 47, 12, 284U, (int32_T)AL_LT_TEMP_CAC_IN_SF, 0,
         699)];
      c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 226U,
        1, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 226U, 1U, (real_T)c9_i2, 0.0, 0, 0U, c9_i2 == 0) != 0U);
      if (c9_c_temp) {
        c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 226U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 226U, 2U, (real_T)
           chartInstance->c9_MEM_LT_TEMP_CAC_IN_H1, 1.0, 0, 0U, (int32_T)
           chartInstance->c9_MEM_LT_TEMP_CAC_IN_H1) != 0U);
        if (c9_d_temp) {
          c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            226U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
        }

        c9_c_temp = c9_d_temp;
      }

      c9_e_temp = c9_c_temp;
      if (c9_e_temp) {
        c9_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 4501U, 138, 3, 64U, (int32_T)AI_LT_TEMP_CAC_IN, 0,
           119)];
        c9_d1 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 4501U, 164, 4, 0U, (int32_T)P_AL_LT_TEMP_CAC_IN_H1,
           0, 599)];
        c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 226U,
          4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 226U, 3U, c9_d, c9_d1, -1, 5U,
           c9_d >= c9_d1) != 0U);
      }

      c9_temp = !c9_e_temp;
    }

    c9_b_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      226U, 0U, c9_temp != 0U);
    if (c9_b_out) {
      chartInstance->c9_JITTransitionAnimation[226U] = 1U;
      switch (chartInstance->c9_b_is_PRO) {
       case c9_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 225, 1,
                          c9_IN_ACTION_1);
        chartInstance->c9_b_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 225, 1,
                          c9_IN_DELAY);
        chartInstance->c9_b_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_READY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 225, 1,
                          c9_IN_READY);
        chartInstance->c9_b_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 225, 1, 0);
        chartInstance->c9_b_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c9_l_is_active_PRO = 0U;
      chartInstance->c9_is_LT_TEMP_CAC_IN_H1 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_LT_TEMP_CAC_IN_H1 = c9_IN_DELAY_SET;
      chartInstance->c9_temporalCounter_i2 = 0U;
    } else {
      c9_i3 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 4517U, 1, 6, 0U, (int32_T)P_AL_LT_TEMP_CAC_IN_H1, 0,
         599)];
      c9_f_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        238U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 238U,
        0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 238U, 0U, (real_T)c9_i3, 0.0, 0, 0U, c9_i3 == 0) != 0U) != 0U);
      if (c9_f_out) {
        chartInstance->c9_JITTransitionAnimation[238U] = 1U;
        switch (chartInstance->c9_b_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 225, 1,
                            c9_IN_ACTION_1);
          chartInstance->c9_b_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 225, 1,
                            c9_IN_DELAY);
          chartInstance->c9_b_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 225, 1,
                            c9_IN_READY);
          chartInstance->c9_b_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 225, 1, 0);
          chartInstance->c9_b_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c9_l_is_active_PRO = 0U;
        chartInstance->c9_is_LT_TEMP_CAC_IN_H1 = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_LT_TEMP_CAC_IN_H1 = c9_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4516U, 10, 12, 284U, (int32_T)AL_LT_TEMP_CAC_IN_H1,
           0, 699)] = false;
      } else {
        switch (chartInstance->c9_b_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 225, 0,
                            c9_IN_ACTION_1);
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 225, 0,
                            c9_IN_DELAY);
          c9_i4 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4522U, 4, 12, 284U, (int32_T)AL_LT_TEMP_CAC_IN_SF,
             0, 699)];
          c9_g_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            240U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 240U, 0U, (real_T)c9_i4, 0.0,
             0, 0U, c9_i4 == 0) != 0U);
          if (c9_g_temp) {
            c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              240U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 240U, 1U, (real_T)
               chartInstance->c9_MEM_LT_TEMP_CAC_IN_H1, 1.0, 0, 0U, (int32_T)
               chartInstance->c9_MEM_LT_TEMP_CAC_IN_H1) != 0U);
            if (c9_i_temp) {
              c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                240U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
            }

            c9_g_temp = c9_i_temp;
          }

          c9_k_temp = c9_g_temp;
          if (c9_k_temp) {
            c9_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4522U, 95, 3, 64U, (int32_T)AI_LT_TEMP_CAC_IN,
               0, 119)];
            c9_d4 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 4522U, 121, 4, 0U, (int32_T)
               P_AL_LT_TEMP_CAC_IN_H1, 0, 599)];
            c9_k_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              240U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 240U, 2U, c9_d2, c9_d4, -1,
               5U, c9_d2 >= c9_d4) != 0U);
          }

          c9_h_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 240U, 0U, (!c9_k_temp) != 0U);
          if (c9_h_out) {
            chartInstance->c9_JITTransitionAnimation[240U] = 1U;
            chartInstance->c9_b_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_b_is_PRO = c9_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 4521U, (real_T)
              (uint32_T)((*chartInstance->c9_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 4521U, 0, 5, 0U, (int32_T)
                          P_AL_LT_TEMP_CAC_IN_H1, 0, 599)] * TICK_100), 0.0);
            c9_m_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              239U, 0, (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
            if (c9_m_temp) {
              c9_u1 = (uint32_T)((*chartInstance->c9_CSF_T)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                4521U, 6, 5, 0U, (int32_T)P_AL_LT_TEMP_CAC_IN_H1, 0, 599)] *
                                 TICK_100);
              c9_m_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                239U, 1, (chartInstance->c9_temporalCounter_i2 >= c9_u1) != 0U);
            }

            c9_j_out = covrtTransitionDecUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 239U, 0U, c9_m_temp != 0U);
            if (c9_j_out) {
              chartInstance->c9_JITTransitionAnimation[239U] = 1U;
              chartInstance->c9_b_is_PRO = c9_IN_NO_ACTIVE_CHILD;
              chartInstance->c9_b_is_PRO = c9_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 4508U, 14, 12, 284U, (int32_T)
                 AL_LT_TEMP_CAC_IN_H1, 0, 699)] = true;
            }
          }
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 225, 0,
                            c9_IN_READY);
          c9_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4506U, 3, 12, 284U, (int32_T)AL_LT_TEMP_CAC_IN_SF,
             0, 699)];
          c9_h_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            231U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 231U, 0U, (real_T)c9_i5, 0.0,
             0, 0U, c9_i5 == 0) != 0U);
          if (c9_h_temp) {
            c9_j_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              231U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 231U, 1U, (real_T)
               chartInstance->c9_MEM_LT_TEMP_CAC_IN_H1, 1.0, 0, 0U, (int32_T)
               chartInstance->c9_MEM_LT_TEMP_CAC_IN_H1) != 0U);
            if (c9_j_temp) {
              c9_j_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                231U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
            }

            c9_h_temp = c9_j_temp;
          }

          c9_l_temp = c9_h_temp;
          if (c9_l_temp) {
            c9_d3 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4506U, 94, 3, 64U, (int32_T)AI_LT_TEMP_CAC_IN,
               0, 119)];
            c9_d5 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 4506U, 120, 4, 0U, (int32_T)
               P_AL_LT_TEMP_CAC_IN_H1, 0, 599)];
            c9_l_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              231U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 231U, 2U, c9_d3, c9_d5, -1,
               5U, c9_d3 >= c9_d5) != 0U);
          }

          c9_i_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 231U, 0U, c9_l_temp != 0U);
          if (c9_i_out) {
            chartInstance->c9_JITTransitionAnimation[231U] = 1U;
            chartInstance->c9_b_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_b_is_PRO = c9_IN_DELAY;
            chartInstance->c9_temporalCounter_i2 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 225, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c9_b_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c9_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 223, 0,
                      c9_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 4503U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 228U, 0,
      (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
    if (c9_b_temp) {
      c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 228U,
        1, (chartInstance->c9_temporalCounter_i2 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c9_c_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      228U, 0U, c9_b_temp != 0U);
    if (c9_c_out) {
      chartInstance->c9_JITTransitionAnimation[228U] = 1U;
      chartInstance->c9_is_LT_TEMP_CAC_IN_H1 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_LT_TEMP_CAC_IN_H1 = c9_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4516U, 10, 12, 284U, (int32_T)AL_LT_TEMP_CAC_IN_H1, 0,
         699)] = false;
    }
    break;

   case c9_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 223, 0, c9_IN_INIT);
    c9_i1 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 4510U, 1, 6, 0U, (int32_T)P_AL_LT_TEMP_CAC_IN_H1, 0,
       599)];
    c9_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      234U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 234U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      234U, 0U, (real_T)c9_i1, 1.0, 0, 0U, c9_i1 == 1) != 0U) != 0U);
    if (c9_out) {
      chartInstance->c9_JITTransitionAnimation[234U] = 1U;
      chartInstance->c9_is_LT_TEMP_CAC_IN_H1 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_LT_TEMP_CAC_IN_H1 = c9_IN_CKECK;
      chartInstance->c9_l_is_active_PRO = 1U;
      chartInstance->c9_JITTransitionAnimation[235U] = 1U;
      chartInstance->c9_b_is_PRO = c9_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 223, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c9_is_LT_TEMP_CAC_IN_H1 = c9_IN_NO_ACTIVE_CHILD;
    break;
  }

  switch (chartInstance->c9_is_AFTER_RATED) {
   case c9_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 217, 0, c9_IN_CKECK);
    c9_d_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      245U, 0U, (!covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 245U,
      0, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U)) != 0U);
    if (c9_d_out) {
      chartInstance->c9_JITTransitionAnimation[245U] = 1U;
      switch (chartInstance->c9_c_is_PRO) {
       case c9_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 219, 1,
                          c9_IN_ACTION_1);
        chartInstance->c9_c_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_b_IN_READY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 219, 1,
                          c9_b_IN_READY);
        chartInstance->c9_c_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 219, 1, 0);
        chartInstance->c9_c_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c9_m_is_active_PRO = 0U;
      chartInstance->c9_is_AFTER_RATED = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_AFTER_RATED = c9_b_IN_INIT;
      chartInstance->c9_MEM_LT_TEMP_CAC_IN_H1 = false;
      covrtSigUpdateFcn(chartInstance->c9_covrtInstance, 655U, (real_T)
                        chartInstance->c9_MEM_LT_TEMP_CAC_IN_H1);
    } else {
      switch (chartInstance->c9_c_is_PRO) {
       case c9_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 219, 0,
                          c9_IN_ACTION_1);
        break;

       case c9_b_IN_READY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 219, 0,
                          c9_b_IN_READY);
        sf_temporal_value_range_check_min(chartInstance->S, 4651U, (real_T)
          (uint32_T)((*chartInstance->c9_CSF_T)[sf_eml_array_bounds_check
                     (chartInstance->S, 4651U, 0, 5, 0U, (int32_T)
                      P_AL_LT_TEMP_CAC_IN_H1_ACT, 0, 599)] * TICK_100), 0.0);
        c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 243U,
          0, (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
        if (c9_f_temp) {
          c9_u = (uint32_T)((*chartInstance->c9_CSF_T)[sf_eml_array_bounds_check
                            (chartInstance->S, 4651U, 6, 5, 0U, (int32_T)
                             P_AL_LT_TEMP_CAC_IN_H1_ACT, 0, 599)] * TICK_100);
          c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            243U, 1, (chartInstance->c9_temporalCounter_i3 >= c9_u) != 0U);
        }

        c9_g_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
          5U, 243U, 0U, c9_f_temp != 0U);
        if (c9_g_out) {
          chartInstance->c9_JITTransitionAnimation[243U] = 1U;
          chartInstance->c9_c_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          chartInstance->c9_c_is_PRO = c9_IN_ACTION_1;
          chartInstance->c9_MEM_LT_TEMP_CAC_IN_H1 = true;
          covrtSigUpdateFcn(chartInstance->c9_covrtInstance, 655U, (real_T)
                            chartInstance->c9_MEM_LT_TEMP_CAC_IN_H1);
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 219, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c9_c_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   case c9_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 217, 0, c9_b_IN_INIT);
    c9_e_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      242U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 242U, 0,
      (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U) != 0U);
    if (c9_e_out) {
      chartInstance->c9_JITTransitionAnimation[242U] = 1U;
      chartInstance->c9_is_AFTER_RATED = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_AFTER_RATED = c9_IN_CKECK;
      chartInstance->c9_m_is_active_PRO = 1U;
      chartInstance->c9_JITTransitionAnimation[244U] = 1U;
      chartInstance->c9_c_is_PRO = c9_b_IN_READY;
      chartInstance->c9_temporalCounter_i3 = 0U;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 217, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c9_is_AFTER_RATED = c9_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c9_LT_TEMP_CAC_IN_SF(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c9_d;
  real_T c9_d1;
  real_T c9_d10;
  real_T c9_d11;
  real_T c9_d2;
  real_T c9_d3;
  real_T c9_d4;
  real_T c9_d5;
  real_T c9_d6;
  real_T c9_d7;
  real_T c9_d8;
  real_T c9_d9;
  uint32_T c9_u;
  int16_T c9_i;
  int16_T c9_i1;
  int16_T c9_i2;
  int16_T c9_i3;
  int16_T c9_i4;
  int16_T c9_i5;
  boolean_T c9_b_out;
  boolean_T c9_b_temp;
  boolean_T c9_c_out;
  boolean_T c9_c_temp;
  boolean_T c9_d_out;
  boolean_T c9_d_temp;
  boolean_T c9_e_out;
  boolean_T c9_e_temp;
  boolean_T c9_f_out;
  boolean_T c9_f_temp;
  boolean_T c9_g_out;
  boolean_T c9_g_temp;
  boolean_T c9_h_temp;
  boolean_T c9_i_temp;
  boolean_T c9_out;
  boolean_T c9_temp;
  switch (chartInstance->c9_is_LT_TEMP_CAC_IN_SF) {
   case c9_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 231, 0, c9_IN_CKECK);
    c9_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 4536U, 1, 12, 284U, (int32_T)AL_LT_TEMP_CAC_IN_SF, 0,
       699)];
    c9_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 241U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      241U, 0U, (real_T)c9_i, 1.0, 0, 0U, c9_i == 1) != 0U);
    if (c9_temp) {
      c9_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
        (chartInstance->S, 4536U, 48, 3, 64U, (int32_T)AI_LT_TEMP_CAC_IN, 0, 119)];
      c9_d1 = (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check
        (chartInstance->S, 4536U, 74, 4, 0U, (int32_T)AI_LT_TEMP_CAC_IN, 0, 99)];
      c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 241U,
        1, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 241U, 1U, c9_d, c9_d1, -1, 5U, c9_d >= c9_d1) != 0U);
      if (!c9_c_temp) {
        c9_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 4536U, 103, 3, 64U, (int32_T)AI_LT_TEMP_CAC_IN, 0,
           119)];
        c9_d3 = (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check
          (chartInstance->S, 4536U, 130, 4, 0U, (int32_T)AI_LT_TEMP_CAC_IN, 0,
           99)];
        c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 241U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 241U, 2U, c9_d2, c9_d3, -1, 3U,
           c9_d2 <= c9_d3) != 0U);
      }

      c9_d_temp = c9_c_temp;
      if (!c9_d_temp) {
        c9_i3 = (int16_T)
          sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
          (chartInstance->S, 4536U, 160, 6, 76U, (int32_T)AI_LT_TEMP_CAC_IN, 0,
           119)];
        c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 241U,
          3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 241U, 3U, (real_T)c9_i3, 1.0, 0,
           0U, c9_i3 == 1) != 0U);
      }

      c9_temp = !c9_d_temp;
    }

    c9_b_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      241U, 0U, c9_temp != 0U);
    if (c9_b_out) {
      chartInstance->c9_JITTransitionAnimation[241U] = 1U;
      switch (chartInstance->c9_is_PRO) {
       case c9_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 233, 1,
                          c9_IN_ACTION_1);
        chartInstance->c9_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 233, 1,
                          c9_IN_DELAY);
        chartInstance->c9_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_READY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 233, 1,
                          c9_IN_READY);
        chartInstance->c9_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 233, 1, 0);
        chartInstance->c9_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c9_k_is_active_PRO = 0U;
      chartInstance->c9_is_LT_TEMP_CAC_IN_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_LT_TEMP_CAC_IN_SF = c9_IN_DELAY_SET;
      chartInstance->c9_temporalCounter_i1 = 0U;
    } else {
      c9_i2 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 4515U, 1, 6, 0U, (int32_T)P_AL_LT_TEMP_CAC_IN_SF, 0,
         599)];
      c9_d_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        237U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 237U,
        0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 237U, 0U, (real_T)c9_i2, 0.0, 0, 0U, c9_i2 == 0) != 0U) != 0U);
      if (c9_d_out) {
        chartInstance->c9_JITTransitionAnimation[237U] = 1U;
        switch (chartInstance->c9_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 233, 1,
                            c9_IN_ACTION_1);
          chartInstance->c9_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 233, 1,
                            c9_IN_DELAY);
          chartInstance->c9_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 233, 1,
                            c9_IN_READY);
          chartInstance->c9_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 233, 1, 0);
          chartInstance->c9_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c9_k_is_active_PRO = 0U;
        chartInstance->c9_is_LT_TEMP_CAC_IN_SF = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_LT_TEMP_CAC_IN_SF = c9_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4489U, 10, 12, 284U, (int32_T)AL_LT_TEMP_CAC_IN_SF,
           0, 699)] = false;
        (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
          4489U, 48, 4, 0U, (int32_T)AI_LT_TEMP_CAC_IN, 0, 99)] = -25.0;
        (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
          4489U, 79, 4, 0U, (int32_T)AI_LT_TEMP_CAC_IN, 0, 99)] = 225.0;
      } else {
        switch (chartInstance->c9_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 233, 0,
                            c9_IN_ACTION_1);
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 233, 0,
                            c9_IN_DELAY);
          c9_d4 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 4513U, 5, 3, 64U, (int32_T)AI_LT_TEMP_CAC_IN, 0,
             119)];
          c9_d6 = (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 4513U, 31, 4, 0U, (int32_T)AI_LT_TEMP_CAC_IN, 0,
             99)];
          c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            236U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 236U, 0U, c9_d4, c9_d6, -1, 5U,
             c9_d4 >= c9_d6) != 0U);
          if (!c9_e_temp) {
            c9_d8 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4513U, 60, 3, 64U, (int32_T)AI_LT_TEMP_CAC_IN,
               0, 119)];
            c9_d10 = (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 4513U, 87, 4, 0U, (int32_T)AI_LT_TEMP_CAC_IN, 0,
               99)];
            c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              236U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 236U, 1U, c9_d8, c9_d10, -1,
               3U, c9_d8 <= c9_d10) != 0U);
          }

          c9_g_temp = c9_e_temp;
          if (!c9_g_temp) {
            c9_i4 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 4513U, 117, 6, 76U, (int32_T)AI_LT_TEMP_CAC_IN,
               0, 119)];
            c9_g_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              236U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 236U, 2U, (real_T)c9_i4, 1.0,
               0, 0U, c9_i4 == 1) != 0U);
          }

          c9_e_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 236U, 0U, (!c9_g_temp) != 0U);
          if (c9_e_out) {
            chartInstance->c9_JITTransitionAnimation[236U] = 1U;
            chartInstance->c9_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_is_PRO = c9_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 4509U, (real_T)
              (uint32_T)((*chartInstance->c9_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 4509U, 0, 5, 0U, (int32_T)
                          P_AL_LT_TEMP_CAC_IN_SF, 0, 599)] * TICK_100), 0.0);
            c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              233U, 0, (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
            if (c9_i_temp) {
              c9_u = (uint32_T)((*chartInstance->c9_CSF_T)
                                [sf_eml_array_bounds_check(chartInstance->S,
                4509U, 6, 5, 0U, (int32_T)P_AL_LT_TEMP_CAC_IN_SF, 0, 599)] *
                                TICK_100);
              c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                233U, 1, (chartInstance->c9_temporalCounter_i1 >= c9_u) != 0U);
            }

            c9_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 233U, 0U, c9_i_temp != 0U);
            if (c9_g_out) {
              chartInstance->c9_JITTransitionAnimation[233U] = 1U;
              chartInstance->c9_is_PRO = c9_IN_NO_ACTIVE_CHILD;
              chartInstance->c9_is_PRO = c9_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 4496U, 14, 12, 284U, (int32_T)
                 AL_LT_TEMP_CAC_IN_SF, 0, 699)] = true;
            }
          }
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 233, 0,
                            c9_IN_READY);
          c9_d5 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 4502U, 4, 3, 64U, (int32_T)AI_LT_TEMP_CAC_IN, 0,
             119)];
          c9_d7 = (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 4502U, 30, 4, 0U, (int32_T)AI_LT_TEMP_CAC_IN, 0,
             99)];
          c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            227U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 227U, 0U, c9_d5, c9_d7, -1, 5U,
             c9_d5 >= c9_d7) != 0U);
          if (!c9_f_temp) {
            c9_d9 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4502U, 59, 3, 64U, (int32_T)AI_LT_TEMP_CAC_IN,
               0, 119)];
            c9_d11 = (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 4502U, 86, 4, 0U, (int32_T)AI_LT_TEMP_CAC_IN, 0,
               99)];
            c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              227U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 227U, 1U, c9_d9, c9_d11, -1,
               3U, c9_d9 <= c9_d11) != 0U);
          }

          c9_h_temp = c9_f_temp;
          if (!c9_h_temp) {
            c9_i5 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 4502U, 116, 6, 76U, (int32_T)AI_LT_TEMP_CAC_IN,
               0, 119)];
            c9_h_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              227U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 227U, 2U, (real_T)c9_i5, 1.0,
               0, 0U, c9_i5 == 1) != 0U);
          }

          c9_f_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 227U, 0U, c9_h_temp != 0U);
          if (c9_f_out) {
            chartInstance->c9_JITTransitionAnimation[227U] = 1U;
            chartInstance->c9_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_is_PRO = c9_IN_DELAY;
            chartInstance->c9_temporalCounter_i1 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 233, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c9_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c9_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 231, 0,
                      c9_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 4505U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 230U, 0,
      (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
    if (c9_b_temp) {
      c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 230U,
        1, (chartInstance->c9_temporalCounter_i1 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c9_c_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      230U, 0U, c9_b_temp != 0U);
    if (c9_c_out) {
      chartInstance->c9_JITTransitionAnimation[230U] = 1U;
      chartInstance->c9_is_LT_TEMP_CAC_IN_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_LT_TEMP_CAC_IN_SF = c9_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4489U, 10, 12, 284U, (int32_T)AL_LT_TEMP_CAC_IN_SF, 0,
         699)] = false;
      (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
        4489U, 48, 4, 0U, (int32_T)AI_LT_TEMP_CAC_IN, 0, 99)] = -25.0;
      (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
        4489U, 79, 4, 0U, (int32_T)AI_LT_TEMP_CAC_IN, 0, 99)] = 225.0;
    }
    break;

   case c9_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 231, 0, c9_IN_INIT);
    c9_i1 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 4491U, 1, 6, 0U, (int32_T)P_AL_LT_TEMP_CAC_IN_SF, 0,
       599)];
    c9_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      223U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 223U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      223U, 0U, (real_T)c9_i1, 1.0, 0, 0U, c9_i1 == 1) != 0U) != 0U);
    if (c9_out) {
      chartInstance->c9_JITTransitionAnimation[223U] = 1U;
      chartInstance->c9_is_LT_TEMP_CAC_IN_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_LT_TEMP_CAC_IN_SF = c9_IN_CKECK;
      chartInstance->c9_k_is_active_PRO = 1U;
      chartInstance->c9_JITTransitionAnimation[225U] = 1U;
      chartInstance->c9_is_PRO = c9_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 231, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c9_is_LT_TEMP_CAC_IN_SF = c9_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c9_LT_TEMP_CAC_OUT(SFc9_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c9_d;
  real_T c9_d1;
  real_T c9_d10;
  real_T c9_d11;
  real_T c9_d2;
  real_T c9_d3;
  real_T c9_d4;
  real_T c9_d5;
  real_T c9_d6;
  real_T c9_d7;
  real_T c9_d8;
  real_T c9_d9;
  uint32_T c9_u;
  int16_T c9_i;
  int16_T c9_i1;
  int16_T c9_i2;
  int16_T c9_i3;
  int16_T c9_i4;
  int16_T c9_i5;
  boolean_T c9_b_out;
  boolean_T c9_b_temp;
  boolean_T c9_c_out;
  boolean_T c9_c_temp;
  boolean_T c9_d_out;
  boolean_T c9_d_temp;
  boolean_T c9_e_out;
  boolean_T c9_e_temp;
  boolean_T c9_f_out;
  boolean_T c9_f_temp;
  boolean_T c9_g_out;
  boolean_T c9_g_temp;
  boolean_T c9_h_temp;
  boolean_T c9_i_temp;
  boolean_T c9_out;
  boolean_T c9_temp;
  switch (chartInstance->c9_is_LT_TEMP_CAC_OUT_SF) {
   case c9_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 240, 0, c9_IN_CKECK);
    c9_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 4101U, 1, 12, 284U, (int32_T)AL_LT_TEMP_CAC_OUT_SF, 0,
       699)];
    c9_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 52U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      52U, 0U, (real_T)c9_i, 1.0, 0, 0U, c9_i == 1) != 0U);
    if (c9_temp) {
      c9_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
        (chartInstance->S, 4101U, 48, 3, 64U, (int32_T)AI_LT_TEMP_CAC_OUT, 0,
         119)];
      c9_d1 = (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check
        (chartInstance->S, 4101U, 75, 4, 0U, (int32_T)AI_LT_TEMP_CAC_OUT, 0, 99)];
      c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 52U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 52U, 1U, c9_d, c9_d1, -1, 5U, c9_d >= c9_d1) != 0U);
      if (!c9_c_temp) {
        c9_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 4101U, 105, 3, 64U, (int32_T)AI_LT_TEMP_CAC_OUT, 0,
           119)];
        c9_d3 = (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check
          (chartInstance->S, 4101U, 133, 4, 0U, (int32_T)AI_LT_TEMP_CAC_OUT, 0,
           99)];
        c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 52U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 52U, 2U, c9_d2, c9_d3, -1, 3U,
           c9_d2 <= c9_d3) != 0U);
      }

      c9_d_temp = c9_c_temp;
      if (!c9_d_temp) {
        c9_i3 = (int16_T)
          sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
          (chartInstance->S, 4101U, 164, 6, 76U, (int32_T)AI_LT_TEMP_CAC_OUT, 0,
           119)];
        c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 52U,
          3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 52U, 3U, (real_T)c9_i3, 1.0, 0,
           0U, c9_i3 == 1) != 0U);
      }

      c9_temp = !c9_d_temp;
    }

    c9_b_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      52U, 0U, c9_temp != 0U);
    if (c9_b_out) {
      chartInstance->c9_JITTransitionAnimation[52U] = 1U;
      switch (chartInstance->c9_d_is_PRO) {
       case c9_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 242, 1,
                          c9_IN_ACTION_1);
        chartInstance->c9_d_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 242, 1,
                          c9_IN_DELAY);
        chartInstance->c9_d_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_READY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 242, 1,
                          c9_IN_READY);
        chartInstance->c9_d_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 242, 1, 0);
        chartInstance->c9_d_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c9_n_is_active_PRO = 0U;
      chartInstance->c9_is_LT_TEMP_CAC_OUT_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_LT_TEMP_CAC_OUT_SF = c9_IN_DELAY_SET;
      chartInstance->c9_temporalCounter_i4 = 0U;
    } else {
      c9_i2 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 4089U, 1, 6, 0U, (int32_T)P_AL_LT_TEMP_CAC_OUT_SF, 0,
         599)];
      c9_d_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        50U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 50U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 50U, 0U, (real_T)c9_i2, 0.0, 0, 0U, c9_i2 == 0) != 0U) != 0U);
      if (c9_d_out) {
        chartInstance->c9_JITTransitionAnimation[50U] = 1U;
        switch (chartInstance->c9_d_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 242, 1,
                            c9_IN_ACTION_1);
          chartInstance->c9_d_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 242, 1,
                            c9_IN_DELAY);
          chartInstance->c9_d_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 242, 1,
                            c9_IN_READY);
          chartInstance->c9_d_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 242, 1, 0);
          chartInstance->c9_d_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c9_n_is_active_PRO = 0U;
        chartInstance->c9_is_LT_TEMP_CAC_OUT_SF = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_LT_TEMP_CAC_OUT_SF = c9_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4099U, 10, 12, 284U, (int32_T)AL_LT_TEMP_CAC_OUT_SF,
           0, 699)] = false;
        (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
          4099U, 49, 4, 0U, (int32_T)AI_LT_TEMP_CAC_OUT, 0, 99)] = -25.0;
        (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
          4099U, 81, 4, 0U, (int32_T)AI_LT_TEMP_CAC_OUT, 0, 99)] = 225.0;
      } else {
        switch (chartInstance->c9_d_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 242, 0,
                            c9_IN_ACTION_1);
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 242, 0,
                            c9_IN_DELAY);
          c9_d4 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 4102U, 5, 3, 64U, (int32_T)AI_LT_TEMP_CAC_OUT, 0,
             119)];
          c9_d6 = (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 4102U, 32, 4, 0U, (int32_T)AI_LT_TEMP_CAC_OUT, 0,
             99)];
          c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            53U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 53U, 0U, c9_d4, c9_d6, -1, 5U,
             c9_d4 >= c9_d6) != 0U);
          if (!c9_e_temp) {
            c9_d8 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4102U, 62, 3, 64U, (int32_T)AI_LT_TEMP_CAC_OUT,
               0, 119)];
            c9_d10 = (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 4102U, 90, 4, 0U, (int32_T)AI_LT_TEMP_CAC_OUT,
               0, 99)];
            c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              53U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 53U, 1U, c9_d8, c9_d10, -1,
               3U, c9_d8 <= c9_d10) != 0U);
          }

          c9_g_temp = c9_e_temp;
          if (!c9_g_temp) {
            c9_i4 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 4102U, 121, 6, 76U, (int32_T)AI_LT_TEMP_CAC_OUT,
               0, 119)];
            c9_g_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              53U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 53U, 2U, (real_T)c9_i4, 1.0,
               0, 0U, c9_i4 == 1) != 0U);
          }

          c9_e_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 53U, 0U, (!c9_g_temp) != 0U);
          if (c9_e_out) {
            chartInstance->c9_JITTransitionAnimation[53U] = 1U;
            chartInstance->c9_d_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_d_is_PRO = c9_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 4085U, (real_T)
              (uint32_T)((*chartInstance->c9_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 4085U, 0, 5, 0U, (int32_T)
                          P_AL_LT_TEMP_CAC_OUT_SF, 0, 599)] * TICK_100), 0.0);
            c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              47U, 0, (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
            if (c9_i_temp) {
              c9_u = (uint32_T)((*chartInstance->c9_CSF_T)
                                [sf_eml_array_bounds_check(chartInstance->S,
                4085U, 6, 5, 0U, (int32_T)P_AL_LT_TEMP_CAC_OUT_SF, 0, 599)] *
                                TICK_100);
              c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                47U, 1, (chartInstance->c9_temporalCounter_i4 >= c9_u) != 0U);
            }

            c9_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 47U, 0U, c9_i_temp != 0U);
            if (c9_g_out) {
              chartInstance->c9_JITTransitionAnimation[47U] = 1U;
              chartInstance->c9_d_is_PRO = c9_IN_NO_ACTIVE_CHILD;
              chartInstance->c9_d_is_PRO = c9_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 4118U, 14, 12, 284U, (int32_T)
                 AL_LT_TEMP_CAC_OUT_SF, 0, 699)] = true;
            }
          }
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 242, 0,
                            c9_IN_READY);
          c9_d5 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 4087U, 4, 3, 64U, (int32_T)AI_LT_TEMP_CAC_OUT, 0,
             119)];
          c9_d7 = (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 4087U, 31, 4, 0U, (int32_T)AI_LT_TEMP_CAC_OUT, 0,
             99)];
          c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            49U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 49U, 0U, c9_d5, c9_d7, -1, 5U,
             c9_d5 >= c9_d7) != 0U);
          if (!c9_f_temp) {
            c9_d9 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4087U, 61, 3, 64U, (int32_T)AI_LT_TEMP_CAC_OUT,
               0, 119)];
            c9_d11 = (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 4087U, 89, 4, 0U, (int32_T)AI_LT_TEMP_CAC_OUT,
               0, 99)];
            c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              49U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 49U, 1U, c9_d9, c9_d11, -1,
               3U, c9_d9 <= c9_d11) != 0U);
          }

          c9_h_temp = c9_f_temp;
          if (!c9_h_temp) {
            c9_i5 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 4087U, 120, 6, 76U, (int32_T)AI_LT_TEMP_CAC_OUT,
               0, 119)];
            c9_h_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              49U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 49U, 2U, (real_T)c9_i5, 1.0,
               0, 0U, c9_i5 == 1) != 0U);
          }

          c9_f_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 49U, 0U, c9_h_temp != 0U);
          if (c9_f_out) {
            chartInstance->c9_JITTransitionAnimation[49U] = 1U;
            chartInstance->c9_d_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_d_is_PRO = c9_IN_DELAY;
            chartInstance->c9_temporalCounter_i4 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 242, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c9_d_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c9_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 240, 0,
                      c9_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 4111U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 56U, 0,
      (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
    if (c9_b_temp) {
      c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 56U, 1,
        (chartInstance->c9_temporalCounter_i4 >= (uint32_T)
         (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c9_c_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      56U, 0U, c9_b_temp != 0U);
    if (c9_c_out) {
      chartInstance->c9_JITTransitionAnimation[56U] = 1U;
      chartInstance->c9_is_LT_TEMP_CAC_OUT_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_LT_TEMP_CAC_OUT_SF = c9_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4099U, 10, 12, 284U, (int32_T)AL_LT_TEMP_CAC_OUT_SF,
         0, 699)] = false;
      (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
        4099U, 49, 4, 0U, (int32_T)AI_LT_TEMP_CAC_OUT, 0, 99)] = -25.0;
      (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
        4099U, 81, 4, 0U, (int32_T)AI_LT_TEMP_CAC_OUT, 0, 99)] = 225.0;
    }
    break;

   case c9_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 240, 0, c9_IN_INIT);
    c9_i1 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 4086U, 1, 6, 0U, (int32_T)P_AL_LT_TEMP_CAC_OUT_SF, 0,
       599)];
    c9_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      48U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 48U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      48U, 0U, (real_T)c9_i1, 1.0, 0, 0U, c9_i1 == 1) != 0U) != 0U);
    if (c9_out) {
      chartInstance->c9_JITTransitionAnimation[48U] = 1U;
      chartInstance->c9_is_LT_TEMP_CAC_OUT_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_LT_TEMP_CAC_OUT_SF = c9_IN_CKECK;
      chartInstance->c9_n_is_active_PRO = 1U;
      chartInstance->c9_JITTransitionAnimation[55U] = 1U;
      chartInstance->c9_d_is_PRO = c9_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 240, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c9_is_LT_TEMP_CAC_OUT_SF = c9_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c9_HT_JACKET_PR_GRU(SFc9_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c9_d;
  real_T c9_d1;
  real_T c9_d2;
  uint32_T c9_u;
  int16_T c9_i;
  int16_T c9_i1;
  int16_T c9_i2;
  int16_T c9_i3;
  int16_T c9_i4;
  int16_T c9_i5;
  int16_T c9_i6;
  int16_T c9_i7;
  boolean_T c9_b_out;
  boolean_T c9_b_temp;
  boolean_T c9_c_out;
  boolean_T c9_c_temp;
  boolean_T c9_d_out;
  boolean_T c9_d_temp;
  boolean_T c9_e_out;
  boolean_T c9_e_temp;
  boolean_T c9_f_out;
  boolean_T c9_f_temp;
  boolean_T c9_g_out;
  boolean_T c9_g_temp;
  boolean_T c9_h_temp;
  boolean_T c9_i_temp;
  boolean_T c9_j_temp;
  boolean_T c9_k_temp;
  boolean_T c9_out;
  boolean_T c9_temp;
  c9_HT_JACKET_PR_SF(chartInstance);
  c9_HT_JACKET_PR_L1(chartInstance);
  switch (chartInstance->c9_is_HT_JACKET_PR_L2) {
   case c9_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 44, 0, c9_IN_CKECK);
    c9_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
      (chartInstance->S, 4336U, 1, 12, 328U, (int32_T)LR_HT_JACKET_PR_L2, 0, 199)];
    c9_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 167U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      167U, 0U, (real_T)c9_i, 1.0, 0, 0U, c9_i == 1) != 0U);
    if (c9_temp) {
      c9_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4336U, 46, 12, 284U, (int32_T)AL_HT_JACKET_PR_SF, 0,
         699)];
      c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 167U,
        1, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 167U, 1U, (real_T)c9_i2, 0.0, 0, 0U, c9_i2 == 0) != 0U);
      if (c9_d_temp) {
        c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 167U,
          2, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c9_f_temp = c9_d_temp;
      if (c9_f_temp) {
        c9_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 4336U, 109, 3, 64U, (int32_T)AI_HT_JACKET_PR, 0,
           119)];
        c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 167U,
          3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 167U, 2U, c9_d,
           sECU_baseline_SLocalData.m_m_LDEF_LR_HT_JACKET_PR_L2, -1, 3U, c9_d <=
           sECU_baseline_SLocalData.m_m_LDEF_LR_HT_JACKET_PR_L2) != 0U);
      }

      c9_temp = !c9_f_temp;
    }

    c9_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      167U, 0U, c9_temp != 0U);
    if (c9_out) {
      chartInstance->c9_JITTransitionAnimation[167U] = 1U;
      switch (chartInstance->c9_q_is_PRO) {
       case c9_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 46, 1,
                          c9_IN_ACTION_1);
        chartInstance->c9_q_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 46, 1,
                          c9_IN_DELAY);
        chartInstance->c9_q_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_READY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 46, 1,
                          c9_IN_READY);
        chartInstance->c9_q_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 46, 1, 0);
        chartInstance->c9_q_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c9_q_is_active_PRO = 0U;
      chartInstance->c9_is_HT_JACKET_PR_L2 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_JACKET_PR_L2 = c9_IN_DELAY_SET;
      chartInstance->c9_temporalCounter_i17 = 0U;
    } else {
      c9_i4 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 4335U, 2, 6, 0U, (int32_T)P_LR_HT_JACKET_PR_L2, 0,
         599)];
      c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 166U,
        0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 166U, 0U, (real_T)c9_i4, 0.0, 0, 0U, c9_i4 == 0) != 0U);
      if (!c9_e_temp) {
        c9_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4335U, 39, 12, 284U, (int32_T)AL_IOP_3KA03_AI01, 0,
           699)];
        c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 166U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 166U, 1U, (real_T)c9_i5, 1.0, 0,
           0U, c9_i5 == 1) != 0U);
      }

      c9_d_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        166U, 0U, c9_e_temp != 0U);
      if (c9_d_out) {
        chartInstance->c9_JITTransitionAnimation[166U] = 1U;
        switch (chartInstance->c9_q_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 46, 1,
                            c9_IN_ACTION_1);
          chartInstance->c9_q_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 46, 1,
                            c9_IN_DELAY);
          chartInstance->c9_q_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 46, 1,
                            c9_IN_READY);
          chartInstance->c9_q_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 46, 1, 0);
          chartInstance->c9_q_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c9_q_is_active_PRO = 0U;
        chartInstance->c9_is_HT_JACKET_PR_L2 = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_HT_JACKET_PR_L2 = c9_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
          (chartInstance->S, 4341U, 10, 12, 328U, (int32_T)LR_HT_JACKET_PR_L2, 0,
           199)] = false;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          4341U, 46, 3, 143U, (int32_T)DO_HT_COOLING_PUMP, 0, 89)] = false;
      } else {
        switch (chartInstance->c9_q_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 46, 0,
                            c9_IN_ACTION_1);
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 46, 0,
                            c9_IN_DELAY);
          c9_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4312U, 5, 12, 284U, (int32_T)AL_HT_JACKET_PR_SF,
             0, 699)];
          c9_g_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            151U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 151U, 0U, (real_T)c9_i6, 0.0,
             0, 0U, c9_i6 == 0) != 0U);
          if (c9_g_temp) {
            c9_g_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              151U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c9_i_temp = c9_g_temp;
          if (c9_i_temp) {
            c9_d1 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4312U, 68, 3, 64U, (int32_T)AI_HT_JACKET_PR, 0,
               119)];
            c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              151U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 151U, 1U, c9_d1,
               sECU_baseline_SLocalData.m_m_LDEF_LR_HT_JACKET_PR_L2, -1, 3U,
               c9_d1 <= sECU_baseline_SLocalData.m_m_LDEF_LR_HT_JACKET_PR_L2) !=
              0U);
          }

          c9_e_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 151U, 0U, (!c9_i_temp) != 0U);
          if (c9_e_out) {
            chartInstance->c9_JITTransitionAnimation[151U] = 1U;
            chartInstance->c9_q_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_q_is_PRO = c9_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 4306U, (real_T)
              (uint32_T)((*chartInstance->c9_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 4306U, 0, 5, 0U, (int32_T)
                          P_LR_HT_JACKET_PR_L2, 0, 599)] * TICK_100), 0.0);
            c9_k_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              147U, 0, (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
            if (c9_k_temp) {
              c9_u = (uint32_T)((*chartInstance->c9_CSF_T)
                                [sf_eml_array_bounds_check(chartInstance->S,
                4306U, 6, 5, 0U, (int32_T)P_LR_HT_JACKET_PR_L2, 0, 599)] *
                                TICK_100);
              c9_k_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                147U, 1, (chartInstance->c9_temporalCounter_i17 >= c9_u) != 0U);
            }

            c9_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 147U, 0U, c9_k_temp != 0U);
            if (c9_g_out) {
              chartInstance->c9_JITTransitionAnimation[147U] = 1U;
              chartInstance->c9_q_is_PRO = c9_IN_NO_ACTIVE_CHILD;
              chartInstance->c9_q_is_PRO = c9_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
                (chartInstance->S, 4331U, 14, 12, 328U, (int32_T)
                 LR_HT_JACKET_PR_L2, 0, 199)] = true;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 4331U, 50, 3, 143U, (int32_T)
                 DO_HT_COOLING_PUMP, 0, 89)] = true;
            }
          }
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 46, 0,
                            c9_IN_READY);
          c9_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4324U, 3, 12, 284U, (int32_T)AL_HT_JACKET_PR_SF,
             0, 699)];
          c9_h_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            161U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 161U, 0U, (real_T)c9_i7, 0.0,
             0, 0U, c9_i7 == 0) != 0U);
          if (c9_h_temp) {
            c9_h_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              161U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c9_j_temp = c9_h_temp;
          if (c9_j_temp) {
            c9_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4324U, 66, 3, 64U, (int32_T)AI_HT_JACKET_PR, 0,
               119)];
            c9_j_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              161U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 161U, 1U, c9_d2,
               sECU_baseline_SLocalData.m_m_LDEF_LR_HT_JACKET_PR_L2, -1, 3U,
               c9_d2 <= sECU_baseline_SLocalData.m_m_LDEF_LR_HT_JACKET_PR_L2) !=
              0U);
          }

          c9_f_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 161U, 0U, c9_j_temp != 0U);
          if (c9_f_out) {
            chartInstance->c9_JITTransitionAnimation[161U] = 1U;
            chartInstance->c9_q_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_q_is_PRO = c9_IN_DELAY;
            chartInstance->c9_temporalCounter_i17 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 46, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c9_q_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c9_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 44, 0,
                      c9_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 4323U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 160U, 0,
      (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
    if (c9_b_temp) {
      c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 160U,
        1, (chartInstance->c9_temporalCounter_i17 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c9_b_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      160U, 0U, c9_b_temp != 0U);
    if (c9_b_out) {
      chartInstance->c9_JITTransitionAnimation[160U] = 1U;
      chartInstance->c9_is_HT_JACKET_PR_L2 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_JACKET_PR_L2 = c9_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[sf_array_bounds_check
        (chartInstance->S, 4341U, 10, 12, 328U, (int32_T)LR_HT_JACKET_PR_L2, 0,
         199)] = false;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        4341U, 46, 3, 143U, (int32_T)DO_HT_COOLING_PUMP, 0, 89)] = false;
    }
    break;

   case c9_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 44, 0, c9_IN_INIT);
    c9_i1 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 4342U, 2, 6, 0U, (int32_T)P_LR_HT_JACKET_PR_L2, 0, 599)];
    c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 170U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      170U, 0U, (real_T)c9_i1, 1.0, 0, 0U, c9_i1 == 1) != 0U);
    if (c9_c_temp) {
      c9_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4342U, 39, 12, 284U, (int32_T)AL_IOP_3KA03_AI01, 0,
         699)];
      c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 170U,
        1, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 170U, 1U, (real_T)c9_i3, 0.0, 0, 0U, c9_i3 == 0) != 0U);
    }

    c9_c_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      170U, 0U, c9_c_temp != 0U);
    if (c9_c_out) {
      chartInstance->c9_JITTransitionAnimation[170U] = 1U;
      chartInstance->c9_is_HT_JACKET_PR_L2 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_JACKET_PR_L2 = c9_IN_CKECK;
      chartInstance->c9_q_is_active_PRO = 1U;
      chartInstance->c9_JITTransitionAnimation[165U] = 1U;
      chartInstance->c9_q_is_PRO = c9_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 44, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c9_is_HT_JACKET_PR_L2 = c9_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c9_HT_JACKET_PR_SF(SFc9_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c9_d;
  real_T c9_d1;
  real_T c9_d10;
  real_T c9_d11;
  real_T c9_d2;
  real_T c9_d3;
  real_T c9_d4;
  real_T c9_d5;
  real_T c9_d6;
  real_T c9_d7;
  real_T c9_d8;
  real_T c9_d9;
  uint32_T c9_u;
  int16_T c9_i;
  int16_T c9_i1;
  int16_T c9_i2;
  int16_T c9_i3;
  int16_T c9_i4;
  int16_T c9_i5;
  boolean_T c9_b_out;
  boolean_T c9_b_temp;
  boolean_T c9_c_out;
  boolean_T c9_c_temp;
  boolean_T c9_d_out;
  boolean_T c9_d_temp;
  boolean_T c9_e_out;
  boolean_T c9_e_temp;
  boolean_T c9_f_out;
  boolean_T c9_f_temp;
  boolean_T c9_g_out;
  boolean_T c9_g_temp;
  boolean_T c9_h_temp;
  boolean_T c9_i_temp;
  boolean_T c9_out;
  boolean_T c9_temp;
  switch (chartInstance->c9_is_HT_JACKET_PR_SF) {
   case c9_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 52, 0, c9_IN_CKECK);
    c9_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 4311U, 1, 12, 284U, (int32_T)AL_HT_JACKET_PR_SF, 0, 699)];
    c9_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 150U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      150U, 0U, (real_T)c9_i, 1.0, 0, 0U, c9_i == 1) != 0U);
    if (c9_temp) {
      c9_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
        (chartInstance->S, 4311U, 47, 3, 64U, (int32_T)AI_HT_JACKET_PR, 0, 119)];
      c9_d1 = (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check
        (chartInstance->S, 4311U, 71, 4, 0U, (int32_T)AI_HT_JACKET_PR, 0, 99)];
      c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 150U,
        1, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 150U, 1U, c9_d, c9_d1, -1, 5U, c9_d >= c9_d1) != 0U);
      if (!c9_c_temp) {
        c9_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 4311U, 98, 3, 64U, (int32_T)AI_HT_JACKET_PR, 0, 119)];
        c9_d3 = (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check
          (chartInstance->S, 4311U, 123, 4, 0U, (int32_T)AI_HT_JACKET_PR, 0, 99)];
        c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 150U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 150U, 2U, c9_d2, c9_d3, -1, 3U,
           c9_d2 <= c9_d3) != 0U);
      }

      c9_d_temp = c9_c_temp;
      if (!c9_d_temp) {
        c9_i3 = (int16_T)
          sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
          (chartInstance->S, 4311U, 150, 6, 76U, (int32_T)AI_HT_JACKET_PR, 0,
           119)];
        c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 150U,
          3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 150U, 3U, (real_T)c9_i3, 1.0, 0,
           0U, c9_i3 == 1) != 0U);
      }

      c9_temp = !c9_d_temp;
    }

    c9_b_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      150U, 0U, c9_temp != 0U);
    if (c9_b_out) {
      chartInstance->c9_JITTransitionAnimation[150U] = 1U;
      switch (chartInstance->c9_o_is_PRO) {
       case c9_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 54, 1,
                          c9_IN_ACTION_1);
        chartInstance->c9_o_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 54, 1,
                          c9_IN_DELAY);
        chartInstance->c9_o_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_READY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 54, 1,
                          c9_IN_READY);
        chartInstance->c9_o_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 54, 1, 0);
        chartInstance->c9_o_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c9_o_is_active_PRO = 0U;
      chartInstance->c9_is_HT_JACKET_PR_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_JACKET_PR_SF = c9_IN_DELAY_SET;
      chartInstance->c9_temporalCounter_i15 = 0U;
    } else {
      c9_i2 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 4308U, 1, 6, 0U, (int32_T)P_AL_HT_JACKET_PR_SF, 0,
         599)];
      c9_d_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        149U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 149U,
        0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 149U, 0U, (real_T)c9_i2, 0.0, 0, 0U, c9_i2 == 0) != 0U) != 0U);
      if (c9_d_out) {
        chartInstance->c9_JITTransitionAnimation[149U] = 1U;
        switch (chartInstance->c9_o_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 54, 1,
                            c9_IN_ACTION_1);
          chartInstance->c9_o_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 54, 1,
                            c9_IN_DELAY);
          chartInstance->c9_o_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 54, 1,
                            c9_IN_READY);
          chartInstance->c9_o_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 54, 1, 0);
          chartInstance->c9_o_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c9_o_is_active_PRO = 0U;
        chartInstance->c9_is_HT_JACKET_PR_SF = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_HT_JACKET_PR_SF = c9_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4269U, 10, 12, 284U, (int32_T)AL_HT_JACKET_PR_SF, 0,
           699)] = false;
        (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
          4269U, 46, 4, 0U, (int32_T)AI_HT_JACKET_PR, 0, 99)] = -1.25;
        (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
          4269U, 77, 4, 0U, (int32_T)AI_HT_JACKET_PR, 0, 99)] = 11.25;
      } else {
        switch (chartInstance->c9_o_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 54, 0,
                            c9_IN_ACTION_1);
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 54, 0,
                            c9_IN_DELAY);
          c9_d4 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 4315U, 5, 3, 64U, (int32_T)AI_HT_JACKET_PR, 0,
             119)];
          c9_d6 = (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 4315U, 29, 4, 0U, (int32_T)AI_HT_JACKET_PR, 0, 99)];
          c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            154U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 154U, 0U, c9_d4, c9_d6, -1, 5U,
             c9_d4 >= c9_d6) != 0U);
          if (!c9_e_temp) {
            c9_d8 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4315U, 56, 3, 64U, (int32_T)AI_HT_JACKET_PR, 0,
               119)];
            c9_d10 = (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 4315U, 81, 4, 0U, (int32_T)AI_HT_JACKET_PR, 0,
               99)];
            c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              154U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 154U, 1U, c9_d8, c9_d10, -1,
               3U, c9_d8 <= c9_d10) != 0U);
          }

          c9_g_temp = c9_e_temp;
          if (!c9_g_temp) {
            c9_i4 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 4315U, 108, 6, 76U, (int32_T)AI_HT_JACKET_PR, 0,
               119)];
            c9_g_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              154U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 154U, 2U, (real_T)c9_i4, 1.0,
               0, 0U, c9_i4 == 1) != 0U);
          }

          c9_e_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 154U, 0U, (!c9_g_temp) != 0U);
          if (c9_e_out) {
            chartInstance->c9_JITTransitionAnimation[154U] = 1U;
            chartInstance->c9_o_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_o_is_PRO = c9_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 4287U, (real_T)
              (uint32_T)((*chartInstance->c9_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 4287U, 0, 5, 0U, (int32_T)
                          P_AL_HT_JACKET_PR_SF, 0, 599)] * TICK_100), 0.0);
            c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              138U, 0, (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
            if (c9_i_temp) {
              c9_u = (uint32_T)((*chartInstance->c9_CSF_T)
                                [sf_eml_array_bounds_check(chartInstance->S,
                4287U, 6, 5, 0U, (int32_T)P_AL_HT_JACKET_PR_SF, 0, 599)] *
                                TICK_100);
              c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                138U, 1, (chartInstance->c9_temporalCounter_i15 >= c9_u) != 0U);
            }

            c9_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 138U, 0U, c9_i_temp != 0U);
            if (c9_g_out) {
              chartInstance->c9_JITTransitionAnimation[138U] = 1U;
              chartInstance->c9_o_is_PRO = c9_IN_NO_ACTIVE_CHILD;
              chartInstance->c9_o_is_PRO = c9_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 4286U, 14, 12, 284U, (int32_T)
                 AL_HT_JACKET_PR_SF, 0, 699)] = true;
            }
          }
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 54, 0,
                            c9_IN_READY);
          c9_d5 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 4316U, 4, 3, 64U, (int32_T)AI_HT_JACKET_PR, 0,
             119)];
          c9_d7 = (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 4316U, 28, 4, 0U, (int32_T)AI_HT_JACKET_PR, 0, 99)];
          c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            155U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 155U, 0U, c9_d5, c9_d7, -1, 5U,
             c9_d5 >= c9_d7) != 0U);
          if (!c9_f_temp) {
            c9_d9 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4316U, 55, 3, 64U, (int32_T)AI_HT_JACKET_PR, 0,
               119)];
            c9_d11 = (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 4316U, 80, 4, 0U, (int32_T)AI_HT_JACKET_PR, 0,
               99)];
            c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              155U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 155U, 1U, c9_d9, c9_d11, -1,
               3U, c9_d9 <= c9_d11) != 0U);
          }

          c9_h_temp = c9_f_temp;
          if (!c9_h_temp) {
            c9_i5 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 4316U, 107, 6, 76U, (int32_T)AI_HT_JACKET_PR, 0,
               119)];
            c9_h_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              155U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 155U, 2U, (real_T)c9_i5, 1.0,
               0, 0U, c9_i5 == 1) != 0U);
          }

          c9_f_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 155U, 0U, c9_h_temp != 0U);
          if (c9_f_out) {
            chartInstance->c9_JITTransitionAnimation[155U] = 1U;
            chartInstance->c9_o_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_o_is_PRO = c9_IN_DELAY;
            chartInstance->c9_temporalCounter_i15 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 54, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c9_o_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c9_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 52, 0,
                      c9_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 4317U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 156U, 0,
      (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
    if (c9_b_temp) {
      c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 156U,
        1, (chartInstance->c9_temporalCounter_i15 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c9_c_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      156U, 0U, c9_b_temp != 0U);
    if (c9_c_out) {
      chartInstance->c9_JITTransitionAnimation[156U] = 1U;
      chartInstance->c9_is_HT_JACKET_PR_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_JACKET_PR_SF = c9_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4269U, 10, 12, 284U, (int32_T)AL_HT_JACKET_PR_SF, 0,
         699)] = false;
      (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
        4269U, 46, 4, 0U, (int32_T)AI_HT_JACKET_PR, 0, 99)] = -1.25;
      (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
        4269U, 77, 4, 0U, (int32_T)AI_HT_JACKET_PR, 0, 99)] = 11.25;
    }
    break;

   case c9_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 52, 0, c9_IN_INIT);
    c9_i1 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 4281U, 1, 6, 0U, (int32_T)P_AL_HT_JACKET_PR_SF, 0, 599)];
    c9_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      136U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 136U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      136U, 0U, (real_T)c9_i1, 1.0, 0, 0U, c9_i1 == 1) != 0U) != 0U);
    if (c9_out) {
      chartInstance->c9_JITTransitionAnimation[136U] = 1U;
      chartInstance->c9_is_HT_JACKET_PR_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_JACKET_PR_SF = c9_IN_CKECK;
      chartInstance->c9_o_is_active_PRO = 1U;
      chartInstance->c9_JITTransitionAnimation[162U] = 1U;
      chartInstance->c9_o_is_PRO = c9_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 52, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c9_is_HT_JACKET_PR_SF = c9_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c9_HT_JACKET_PR_L1(SFc9_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c9_d;
  real_T c9_d1;
  real_T c9_d2;
  uint32_T c9_u;
  int16_T c9_i;
  int16_T c9_i1;
  int16_T c9_i2;
  int16_T c9_i3;
  int16_T c9_i4;
  int16_T c9_i5;
  int16_T c9_i6;
  int16_T c9_i7;
  boolean_T c9_b_out;
  boolean_T c9_b_temp;
  boolean_T c9_c_out;
  boolean_T c9_c_temp;
  boolean_T c9_d_out;
  boolean_T c9_d_temp;
  boolean_T c9_e_out;
  boolean_T c9_e_temp;
  boolean_T c9_f_out;
  boolean_T c9_f_temp;
  boolean_T c9_g_out;
  boolean_T c9_g_temp;
  boolean_T c9_h_temp;
  boolean_T c9_i_temp;
  boolean_T c9_j_temp;
  boolean_T c9_k_temp;
  boolean_T c9_l_temp;
  boolean_T c9_m_temp;
  boolean_T c9_n_temp;
  boolean_T c9_o_temp;
  boolean_T c9_out;
  boolean_T c9_p_temp;
  boolean_T c9_q_temp;
  boolean_T c9_temp;
  switch (chartInstance->c9_is_HT_JACKET_PR_L1) {
   case c9_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 36, 0, c9_IN_CKECK);
    c9_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 4320U, 2, 12, 284U, (int32_T)AL_HT_JACKET_PR_L1, 0, 699)];
    c9_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 159U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      159U, 0U, (real_T)c9_i, 1.0, 0, 0U, c9_i == 1) != 0U);
    if (c9_temp) {
      c9_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4320U, 47, 12, 284U, (int32_T)AL_HT_JACKET_PR_SF, 0,
         699)];
      c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 159U,
        1, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 159U, 1U, (real_T)c9_i2, 0.0, 0, 0U, c9_i2 == 0) != 0U);
      if (c9_d_temp) {
        c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 159U,
          2, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
        if (!c9_e_temp) {
          c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            159U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
        }

        c9_h_temp = c9_e_temp;
        if (!c9_h_temp) {
          c9_h_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            159U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPING) != 0U);
        }

        c9_d_temp = c9_h_temp;
      }

      c9_g_temp = c9_d_temp;
      if (c9_g_temp) {
        c9_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 4320U, 153, 3, 64U, (int32_T)AI_HT_JACKET_PR, 0,
           119)];
        c9_g_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 159U,
          5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 159U, 2U, c9_d,
           sECU_baseline_SLocalData.m_m_LDEF_AL_HT_JACKET_PR_L1, -1, 3U, c9_d <=
           sECU_baseline_SLocalData.m_m_LDEF_AL_HT_JACKET_PR_L1) != 0U);
      }

      c9_temp = !c9_g_temp;
    }

    c9_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      159U, 0U, c9_temp != 0U);
    if (c9_out) {
      chartInstance->c9_JITTransitionAnimation[159U] = 1U;
      switch (chartInstance->c9_p_is_PRO) {
       case c9_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 38, 1,
                          c9_IN_ACTION_1);
        chartInstance->c9_p_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 38, 1,
                          c9_IN_DELAY);
        chartInstance->c9_p_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_READY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 38, 1,
                          c9_IN_READY);
        chartInstance->c9_p_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 38, 1, 0);
        chartInstance->c9_p_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c9_p_is_active_PRO = 0U;
      chartInstance->c9_is_HT_JACKET_PR_L1 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_JACKET_PR_L1 = c9_IN_DELAY_SET;
      chartInstance->c9_temporalCounter_i16 = 0U;
    } else {
      c9_i4 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 4307U, 2, 6, 0U, (int32_T)P_AL_HT_JACKET_PR_L1, 0,
         599)];
      c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 148U,
        0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 148U, 0U, (real_T)c9_i4, 0.0, 0, 0U, c9_i4 == 0) != 0U);
      if (!c9_f_temp) {
        c9_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4307U, 39, 12, 284U, (int32_T)AL_IOP_3KA03_AI01, 0,
           699)];
        c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 148U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 148U, 1U, (real_T)c9_i5, 1.0, 0,
           0U, c9_i5 == 1) != 0U);
      }

      c9_d_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        148U, 0U, c9_f_temp != 0U);
      if (c9_d_out) {
        chartInstance->c9_JITTransitionAnimation[148U] = 1U;
        switch (chartInstance->c9_p_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 38, 1,
                            c9_IN_ACTION_1);
          chartInstance->c9_p_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 38, 1,
                            c9_IN_DELAY);
          chartInstance->c9_p_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 38, 1,
                            c9_IN_READY);
          chartInstance->c9_p_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 38, 1, 0);
          chartInstance->c9_p_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c9_p_is_active_PRO = 0U;
        chartInstance->c9_is_HT_JACKET_PR_L1 = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_HT_JACKET_PR_L1 = c9_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4309U, 10, 12, 284U, (int32_T)AL_HT_JACKET_PR_L1, 0,
           699)] = false;
      } else {
        switch (chartInstance->c9_p_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 38, 0,
                            c9_IN_ACTION_1);
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 38, 0,
                            c9_IN_DELAY);
          c9_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4338U, 4, 12, 284U, (int32_T)AL_HT_JACKET_PR_SF,
             0, 699)];
          c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            168U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 168U, 0U, (real_T)c9_i6, 0.0,
             0, 0U, c9_i6 == 0) != 0U);
          if (c9_i_temp) {
            c9_k_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              168U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
            if (!c9_k_temp) {
              c9_k_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                168U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
            }

            c9_o_temp = c9_k_temp;
            if (!c9_o_temp) {
              c9_o_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                168U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPING) !=
                0U);
            }

            c9_i_temp = c9_o_temp;
          }

          c9_m_temp = c9_i_temp;
          if (c9_m_temp) {
            c9_d1 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4338U, 110, 3, 64U, (int32_T)AI_HT_JACKET_PR, 0,
               119)];
            c9_m_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              168U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 168U, 1U, c9_d1,
               sECU_baseline_SLocalData.m_m_LDEF_AL_HT_JACKET_PR_L1, -1, 3U,
               c9_d1 <= sECU_baseline_SLocalData.m_m_LDEF_AL_HT_JACKET_PR_L1) !=
              0U);
          }

          c9_e_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 168U, 0U, (!c9_m_temp) != 0U);
          if (c9_e_out) {
            chartInstance->c9_JITTransitionAnimation[168U] = 1U;
            chartInstance->c9_p_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_p_is_PRO = c9_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 4313U, (real_T)
              (uint32_T)((*chartInstance->c9_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 4313U, 0, 5, 0U, (int32_T)
                          P_AL_HT_JACKET_PR_L1, 0, 599)] * TICK_100), 0.0);
            c9_q_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              152U, 0, (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
            if (c9_q_temp) {
              c9_u = (uint32_T)((*chartInstance->c9_CSF_T)
                                [sf_eml_array_bounds_check(chartInstance->S,
                4313U, 6, 5, 0U, (int32_T)P_AL_HT_JACKET_PR_L1, 0, 599)] *
                                TICK_100);
              c9_q_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                152U, 1, (chartInstance->c9_temporalCounter_i16 >= c9_u) != 0U);
            }

            c9_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 152U, 0U, c9_q_temp != 0U);
            if (c9_g_out) {
              chartInstance->c9_JITTransitionAnimation[152U] = 1U;
              chartInstance->c9_p_is_PRO = c9_IN_NO_ACTIVE_CHILD;
              chartInstance->c9_p_is_PRO = c9_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 4325U, 14, 12, 284U, (int32_T)
                 AL_HT_JACKET_PR_L1, 0, 699)] = true;
            }
          }
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 38, 0,
                            c9_IN_READY);
          c9_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4318U, 3, 12, 284U, (int32_T)AL_HT_JACKET_PR_SF,
             0, 699)];
          c9_j_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            157U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 157U, 0U, (real_T)c9_i7, 0.0,
             0, 0U, c9_i7 == 0) != 0U);
          if (c9_j_temp) {
            c9_l_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              157U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
            if (!c9_l_temp) {
              c9_l_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                157U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
            }

            c9_p_temp = c9_l_temp;
            if (!c9_p_temp) {
              c9_p_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                157U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPING) !=
                0U);
            }

            c9_j_temp = c9_p_temp;
          }

          c9_n_temp = c9_j_temp;
          if (c9_n_temp) {
            c9_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4318U, 109, 3, 64U, (int32_T)AI_HT_JACKET_PR, 0,
               119)];
            c9_n_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              157U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 157U, 1U, c9_d2,
               sECU_baseline_SLocalData.m_m_LDEF_AL_HT_JACKET_PR_L1, -1, 3U,
               c9_d2 <= sECU_baseline_SLocalData.m_m_LDEF_AL_HT_JACKET_PR_L1) !=
              0U);
          }

          c9_f_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 157U, 0U, c9_n_temp != 0U);
          if (c9_f_out) {
            chartInstance->c9_JITTransitionAnimation[157U] = 1U;
            chartInstance->c9_p_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_p_is_PRO = c9_IN_DELAY;
            chartInstance->c9_temporalCounter_i16 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 38, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c9_p_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c9_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 36, 0,
                      c9_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 4314U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 153U, 0,
      (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
    if (c9_b_temp) {
      c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 153U,
        1, (chartInstance->c9_temporalCounter_i16 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c9_b_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      153U, 0U, c9_b_temp != 0U);
    if (c9_b_out) {
      chartInstance->c9_JITTransitionAnimation[153U] = 1U;
      chartInstance->c9_is_HT_JACKET_PR_L1 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_JACKET_PR_L1 = c9_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4309U, 10, 12, 284U, (int32_T)AL_HT_JACKET_PR_L1, 0,
         699)] = false;
    }
    break;

   case c9_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 36, 0, c9_IN_INIT);
    c9_i1 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 4319U, 2, 6, 0U, (int32_T)P_AL_HT_JACKET_PR_L1, 0, 599)];
    c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 158U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      158U, 0U, (real_T)c9_i1, 1.0, 0, 0U, c9_i1 == 1) != 0U);
    if (c9_c_temp) {
      c9_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4319U, 39, 12, 284U, (int32_T)AL_IOP_3KA03_AI01, 0,
         699)];
      c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 158U,
        1, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 158U, 1U, (real_T)c9_i3, 0.0, 0, 0U, c9_i3 == 0) != 0U);
    }

    c9_c_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      158U, 0U, c9_c_temp != 0U);
    if (c9_c_out) {
      chartInstance->c9_JITTransitionAnimation[158U] = 1U;
      chartInstance->c9_is_HT_JACKET_PR_L1 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_JACKET_PR_L1 = c9_IN_CKECK;
      chartInstance->c9_p_is_active_PRO = 1U;
      chartInstance->c9_JITTransitionAnimation[164U] = 1U;
      chartInstance->c9_p_is_PRO = c9_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 36, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c9_is_HT_JACKET_PR_L1 = c9_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c9_LT_CAC_PR_GRU(SFc9_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c9_d;
  real_T c9_d1;
  real_T c9_d10;
  real_T c9_d11;
  real_T c9_d2;
  real_T c9_d3;
  real_T c9_d4;
  real_T c9_d5;
  real_T c9_d6;
  real_T c9_d7;
  real_T c9_d8;
  real_T c9_d9;
  uint32_T c9_u;
  int16_T c9_i;
  int16_T c9_i1;
  int16_T c9_i2;
  int16_T c9_i3;
  int16_T c9_i4;
  int16_T c9_i5;
  boolean_T c9_b_out;
  boolean_T c9_b_temp;
  boolean_T c9_c_out;
  boolean_T c9_c_temp;
  boolean_T c9_d_out;
  boolean_T c9_d_temp;
  boolean_T c9_e_out;
  boolean_T c9_e_temp;
  boolean_T c9_f_out;
  boolean_T c9_f_temp;
  boolean_T c9_g_out;
  boolean_T c9_g_temp;
  boolean_T c9_h_temp;
  boolean_T c9_i_temp;
  boolean_T c9_out;
  boolean_T c9_temp;
  switch (chartInstance->c9_is_LT_CAC_PR_SF) {
   case c9_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 182, 0, c9_IN_CKECK);
    c9_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 4469U, 1, 12, 284U, (int32_T)AL_LT_CAC_PR_SF, 0, 699)];
    c9_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 216U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      216U, 0U, (real_T)c9_i, 1.0, 0, 0U, c9_i == 1) != 0U);
    if (c9_temp) {
      c9_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
        (chartInstance->S, 4469U, 44, 3, 64U, (int32_T)AI_LT_CAC_PR, 0, 119)];
      c9_d1 = (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check
        (chartInstance->S, 4469U, 65, 4, 0U, (int32_T)AI_LT_CAC_PR, 0, 99)];
      c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 216U,
        1, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 216U, 1U, c9_d, c9_d1, -1, 5U, c9_d >= c9_d1) != 0U);
      if (!c9_c_temp) {
        c9_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 4469U, 89, 3, 64U, (int32_T)AI_LT_CAC_PR, 0, 119)];
        c9_d3 = (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check
          (chartInstance->S, 4469U, 111, 4, 0U, (int32_T)AI_LT_CAC_PR, 0, 99)];
        c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 216U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 216U, 2U, c9_d2, c9_d3, -1, 3U,
           c9_d2 <= c9_d3) != 0U);
      }

      c9_d_temp = c9_c_temp;
      if (!c9_d_temp) {
        c9_i3 = (int16_T)
          sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
          (chartInstance->S, 4469U, 136, 6, 76U, (int32_T)AI_LT_CAC_PR, 0, 119)];
        c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 216U,
          3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 216U, 3U, (real_T)c9_i3, 1.0, 0,
           0U, c9_i3 == 1) != 0U);
      }

      c9_temp = !c9_d_temp;
    }

    c9_b_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      216U, 0U, c9_temp != 0U);
    if (c9_b_out) {
      chartInstance->c9_JITTransitionAnimation[216U] = 1U;
      switch (chartInstance->c9_v_is_PRO) {
       case c9_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 184, 1,
                          c9_IN_ACTION_1);
        chartInstance->c9_v_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 184, 1,
                          c9_IN_DELAY);
        chartInstance->c9_v_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_READY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 184, 1,
                          c9_IN_READY);
        chartInstance->c9_v_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 184, 1, 0);
        chartInstance->c9_v_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c9_r_is_active_PRO = 0U;
      chartInstance->c9_is_LT_CAC_PR_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_LT_CAC_PR_SF = c9_IN_DELAY_SET;
      chartInstance->c9_temporalCounter_i22 = 0U;
    } else {
      c9_i2 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 4453U, 1, 6, 0U, (int32_T)P_AL_LT_CAC_PR_SF, 0, 599)];
      c9_d_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        208U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 208U,
        0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 208U, 0U, (real_T)c9_i2, 0.0, 0, 0U, c9_i2 == 0) != 0U) != 0U);
      if (c9_d_out) {
        chartInstance->c9_JITTransitionAnimation[208U] = 1U;
        switch (chartInstance->c9_v_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 184, 1,
                            c9_IN_ACTION_1);
          chartInstance->c9_v_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 184, 1,
                            c9_IN_DELAY);
          chartInstance->c9_v_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 184, 1,
                            c9_IN_READY);
          chartInstance->c9_v_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 184, 1, 0);
          chartInstance->c9_v_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c9_r_is_active_PRO = 0U;
        chartInstance->c9_is_LT_CAC_PR_SF = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_LT_CAC_PR_SF = c9_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4458U, 10, 12, 284U, (int32_T)AL_LT_CAC_PR_SF, 0,
           699)] = false;
        (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
          4458U, 43, 4, 0U, (int32_T)AI_LT_CAC_PR, 0, 99)] = -1.25;
        (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
          4458U, 71, 4, 0U, (int32_T)AI_LT_CAC_PR, 0, 99)] = 11.25;
      } else {
        switch (chartInstance->c9_v_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 184, 0,
                            c9_IN_ACTION_1);
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 184, 0,
                            c9_IN_DELAY);
          c9_d4 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 4451U, 5, 3, 64U, (int32_T)AI_LT_CAC_PR, 0, 119)];
          c9_d6 = (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 4451U, 26, 4, 0U, (int32_T)AI_LT_CAC_PR, 0, 99)];
          c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            207U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 207U, 0U, c9_d4, c9_d6, -1, 5U,
             c9_d4 >= c9_d6) != 0U);
          if (!c9_e_temp) {
            c9_d8 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4451U, 50, 3, 64U, (int32_T)AI_LT_CAC_PR, 0,
               119)];
            c9_d10 = (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 4451U, 72, 4, 0U, (int32_T)AI_LT_CAC_PR, 0, 99)];
            c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              207U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 207U, 1U, c9_d8, c9_d10, -1,
               3U, c9_d8 <= c9_d10) != 0U);
          }

          c9_g_temp = c9_e_temp;
          if (!c9_g_temp) {
            c9_i4 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 4451U, 97, 6, 76U, (int32_T)AI_LT_CAC_PR, 0,
               119)];
            c9_g_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              207U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 207U, 2U, (real_T)c9_i4, 1.0,
               0, 0U, c9_i4 == 1) != 0U);
          }

          c9_e_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 207U, 0U, (!c9_g_temp) != 0U);
          if (c9_e_out) {
            chartInstance->c9_JITTransitionAnimation[207U] = 1U;
            chartInstance->c9_v_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_v_is_PRO = c9_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 4464U, (real_T)
              (uint32_T)((*chartInstance->c9_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 4464U, 0, 5, 0U, (int32_T)
                          P_AL_LT_CAC_PR_SF, 0, 599)] * TICK_100), 0.0);
            c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              213U, 0, (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
            if (c9_i_temp) {
              c9_u = (uint32_T)((*chartInstance->c9_CSF_T)
                                [sf_eml_array_bounds_check(chartInstance->S,
                4464U, 6, 5, 0U, (int32_T)P_AL_LT_CAC_PR_SF, 0, 599)] * TICK_100);
              c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                213U, 1, (chartInstance->c9_temporalCounter_i22 >= c9_u) != 0U);
            }

            c9_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 213U, 0U, c9_i_temp != 0U);
            if (c9_g_out) {
              chartInstance->c9_JITTransitionAnimation[213U] = 1U;
              chartInstance->c9_v_is_PRO = c9_IN_NO_ACTIVE_CHILD;
              chartInstance->c9_v_is_PRO = c9_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 4449U, 14, 12, 284U, (int32_T)AL_LT_CAC_PR_SF,
                 0, 699)] = true;
            }
          }
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 184, 0,
                            c9_IN_READY);
          c9_d5 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 4460U, 4, 3, 64U, (int32_T)AI_LT_CAC_PR, 0, 119)];
          c9_d7 = (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 4460U, 25, 4, 0U, (int32_T)AI_LT_CAC_PR, 0, 99)];
          c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            211U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 211U, 0U, c9_d5, c9_d7, -1, 5U,
             c9_d5 >= c9_d7) != 0U);
          if (!c9_f_temp) {
            c9_d9 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4460U, 49, 3, 64U, (int32_T)AI_LT_CAC_PR, 0,
               119)];
            c9_d11 = (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 4460U, 71, 4, 0U, (int32_T)AI_LT_CAC_PR, 0, 99)];
            c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              211U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 211U, 1U, c9_d9, c9_d11, -1,
               3U, c9_d9 <= c9_d11) != 0U);
          }

          c9_h_temp = c9_f_temp;
          if (!c9_h_temp) {
            c9_i5 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 4460U, 96, 6, 76U, (int32_T)AI_LT_CAC_PR, 0,
               119)];
            c9_h_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              211U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 211U, 2U, (real_T)c9_i5, 1.0,
               0, 0U, c9_i5 == 1) != 0U);
          }

          c9_f_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 211U, 0U, c9_h_temp != 0U);
          if (c9_f_out) {
            chartInstance->c9_JITTransitionAnimation[211U] = 1U;
            chartInstance->c9_v_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_v_is_PRO = c9_IN_DELAY;
            chartInstance->c9_temporalCounter_i22 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 184, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c9_v_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c9_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 182, 0,
                      c9_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 4455U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 210U, 0,
      (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
    if (c9_b_temp) {
      c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 210U,
        1, (chartInstance->c9_temporalCounter_i22 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c9_c_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      210U, 0U, c9_b_temp != 0U);
    if (c9_c_out) {
      chartInstance->c9_JITTransitionAnimation[210U] = 1U;
      chartInstance->c9_is_LT_CAC_PR_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_LT_CAC_PR_SF = c9_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4458U, 10, 12, 284U, (int32_T)AL_LT_CAC_PR_SF, 0, 699)]
        = false;
      (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
        4458U, 43, 4, 0U, (int32_T)AI_LT_CAC_PR, 0, 99)] = -1.25;
      (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
        4458U, 71, 4, 0U, (int32_T)AI_LT_CAC_PR, 0, 99)] = 11.25;
    }
    break;

   case c9_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 182, 0, c9_IN_INIT);
    c9_i1 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 4468U, 1, 6, 0U, (int32_T)P_AL_LT_CAC_PR_SF, 0, 599)];
    c9_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      215U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 215U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      215U, 0U, (real_T)c9_i1, 1.0, 0, 0U, c9_i1 == 1) != 0U) != 0U);
    if (c9_out) {
      chartInstance->c9_JITTransitionAnimation[215U] = 1U;
      chartInstance->c9_is_LT_CAC_PR_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_LT_CAC_PR_SF = c9_IN_CKECK;
      chartInstance->c9_r_is_active_PRO = 1U;
      chartInstance->c9_JITTransitionAnimation[214U] = 1U;
      chartInstance->c9_v_is_PRO = c9_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 182, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c9_is_LT_CAC_PR_SF = c9_IN_NO_ACTIVE_CHILD;
    break;
  }

  c9_LT_CAC_PR_L1(chartInstance);
}

static void c9_LT_CAC_PR_L1(SFc9_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c9_d;
  real_T c9_d1;
  real_T c9_d2;
  uint32_T c9_u;
  int16_T c9_i;
  int16_T c9_i1;
  int16_T c9_i2;
  int16_T c9_i3;
  int16_T c9_i4;
  int16_T c9_i5;
  int16_T c9_i6;
  int16_T c9_i7;
  boolean_T c9_b_out;
  boolean_T c9_b_temp;
  boolean_T c9_c_out;
  boolean_T c9_c_temp;
  boolean_T c9_d_out;
  boolean_T c9_d_temp;
  boolean_T c9_e_out;
  boolean_T c9_e_temp;
  boolean_T c9_f_out;
  boolean_T c9_f_temp;
  boolean_T c9_g_out;
  boolean_T c9_g_temp;
  boolean_T c9_h_temp;
  boolean_T c9_i_temp;
  boolean_T c9_j_temp;
  boolean_T c9_k_temp;
  boolean_T c9_l_temp;
  boolean_T c9_m_temp;
  boolean_T c9_n_temp;
  boolean_T c9_o_temp;
  boolean_T c9_out;
  boolean_T c9_p_temp;
  boolean_T c9_q_temp;
  boolean_T c9_temp;
  switch (chartInstance->c9_is_LT_CAC_PR_L1) {
   case c9_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 174, 0, c9_IN_CKECK);
    c9_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 3945U, 2, 12, 284U, (int32_T)AL_LT_CAC_PR_L1, 0, 699)];
    c9_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 0U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      0U, 0U, (real_T)c9_i, 1.0, 0, 0U, c9_i == 1) != 0U);
    if (c9_temp) {
      c9_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 3945U, 44, 12, 284U, (int32_T)AL_LT_CAC_PR_SF, 0, 699)];
      c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 0U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 0U, 1U, (real_T)c9_i2, 0.0, 0, 0U, c9_i2 == 0) != 0U);
      if (c9_d_temp) {
        c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 0U,
          2, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
        if (!c9_e_temp) {
          c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 0U,
            3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
        }

        c9_h_temp = c9_e_temp;
        if (!c9_h_temp) {
          c9_h_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 0U,
            4, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPING) != 0U);
        }

        c9_d_temp = c9_h_temp;
      }

      c9_g_temp = c9_d_temp;
      if (c9_g_temp) {
        c9_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 3945U, 147, 3, 64U, (int32_T)AI_LT_CAC_PR, 0, 119)];
        c9_g_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 0U,
          5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 0U, 2U, c9_d,
           sECU_baseline_SLocalData.m_m_LDEF_AL_LT_CAC_PR_L1, -1, 3U, c9_d <=
           sECU_baseline_SLocalData.m_m_LDEF_AL_LT_CAC_PR_L1) != 0U);
      }

      c9_temp = !c9_g_temp;
    }

    c9_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U, 0U,
      0U, c9_temp != 0U);
    if (c9_out) {
      chartInstance->c9_JITTransitionAnimation[0U] = 1U;
      switch (chartInstance->c9_w_is_PRO) {
       case c9_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 176, 1,
                          c9_IN_ACTION_1);
        chartInstance->c9_w_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 176, 1,
                          c9_IN_DELAY);
        chartInstance->c9_w_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_READY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 176, 1,
                          c9_IN_READY);
        chartInstance->c9_w_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 176, 1, 0);
        chartInstance->c9_w_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c9_s_is_active_PRO = 0U;
      chartInstance->c9_is_LT_CAC_PR_L1 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_LT_CAC_PR_L1 = c9_IN_DELAY_SET;
      chartInstance->c9_temporalCounter_i23 = 0U;
    } else {
      c9_i4 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 4481U, 2, 6, 0U, (int32_T)P_AL_LT_CAC_PR_L1, 0, 599)];
      c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 222U,
        0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 222U, 0U, (real_T)c9_i4, 0.0, 0, 0U, c9_i4 == 0) != 0U);
      if (!c9_f_temp) {
        c9_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
          (chartInstance->S, 4481U, 36, 12, 341U, (int32_T)PT_MCP_2KA10_AI01, 0,
           129)];
        c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 222U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 222U, 1U, (real_T)c9_i5, 1.0, 0,
           0U, c9_i5 == 1) != 0U);
      }

      c9_d_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        222U, 0U, c9_f_temp != 0U);
      if (c9_d_out) {
        chartInstance->c9_JITTransitionAnimation[222U] = 1U;
        switch (chartInstance->c9_w_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 176, 1,
                            c9_IN_ACTION_1);
          chartInstance->c9_w_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 176, 1,
                            c9_IN_DELAY);
          chartInstance->c9_w_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 176, 1,
                            c9_IN_READY);
          chartInstance->c9_w_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 176, 1, 0);
          chartInstance->c9_w_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c9_s_is_active_PRO = 0U;
        chartInstance->c9_is_LT_CAC_PR_L1 = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_LT_CAC_PR_L1 = c9_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4473U, 10, 12, 284U, (int32_T)AL_LT_CAC_PR_L1, 0,
           699)] = false;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          4473U, 43, 3, 143U, (int32_T)DO_LT_COOLING_PUMP, 0, 89)] = false;
      } else {
        switch (chartInstance->c9_w_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 176, 0,
                            c9_IN_ACTION_1);
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 176, 0,
                            c9_IN_DELAY);
          c9_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4437U, 4, 12, 284U, (int32_T)AL_LT_CAC_PR_SF, 0,
             699)];
          c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            200U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 200U, 0U, (real_T)c9_i6, 0.0,
             0, 0U, c9_i6 == 0) != 0U);
          if (c9_i_temp) {
            c9_k_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              200U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
            if (!c9_k_temp) {
              c9_k_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                200U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
            }

            c9_o_temp = c9_k_temp;
            if (!c9_o_temp) {
              c9_o_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                200U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPING) !=
                0U);
            }

            c9_i_temp = c9_o_temp;
          }

          c9_m_temp = c9_i_temp;
          if (c9_m_temp) {
            c9_d1 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4437U, 107, 3, 64U, (int32_T)AI_LT_CAC_PR, 0,
               119)];
            c9_m_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              200U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 200U, 1U, c9_d1,
               sECU_baseline_SLocalData.m_m_LDEF_AL_LT_CAC_PR_L1, -1, 3U, c9_d1 <=
               sECU_baseline_SLocalData.m_m_LDEF_AL_LT_CAC_PR_L1) != 0U);
          }

          c9_e_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 200U, 0U, (!c9_m_temp) != 0U);
          if (c9_e_out) {
            chartInstance->c9_JITTransitionAnimation[200U] = 1U;
            chartInstance->c9_w_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_w_is_PRO = c9_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 4479U, (real_T)
              (uint32_T)((*chartInstance->c9_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 4479U, 0, 5, 0U, (int32_T)
                          P_AL_LT_CAC_PR_L1, 0, 599)] * TICK_100), 0.0);
            c9_q_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              220U, 0, (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
            if (c9_q_temp) {
              c9_u = (uint32_T)((*chartInstance->c9_CSF_T)
                                [sf_eml_array_bounds_check(chartInstance->S,
                4479U, 6, 5, 0U, (int32_T)P_AL_LT_CAC_PR_L1, 0, 599)] * TICK_100);
              c9_q_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                220U, 1, (chartInstance->c9_temporalCounter_i23 >= c9_u) != 0U);
            }

            c9_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 220U, 0U, c9_q_temp != 0U);
            if (c9_g_out) {
              chartInstance->c9_JITTransitionAnimation[220U] = 1U;
              chartInstance->c9_w_is_PRO = c9_IN_NO_ACTIVE_CHILD;
              chartInstance->c9_w_is_PRO = c9_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 4475U, 14, 12, 284U, (int32_T)AL_LT_CAC_PR_L1,
                 0, 699)] = true;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 4475U, 47, 3, 143U, (int32_T)
                 DO_LT_COOLING_PUMP, 0, 89)] = true;
            }
          }
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 176, 0,
                            c9_IN_READY);
          c9_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4438U, 3, 12, 284U, (int32_T)AL_LT_CAC_PR_SF, 0,
             699)];
          c9_j_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            201U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 201U, 0U, (real_T)c9_i7, 0.0,
             0, 0U, c9_i7 == 0) != 0U);
          if (c9_j_temp) {
            c9_l_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              201U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
            if (!c9_l_temp) {
              c9_l_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                201U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
            }

            c9_p_temp = c9_l_temp;
            if (!c9_p_temp) {
              c9_p_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                201U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPING) !=
                0U);
            }

            c9_j_temp = c9_p_temp;
          }

          c9_n_temp = c9_j_temp;
          if (c9_n_temp) {
            c9_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4438U, 106, 3, 64U, (int32_T)AI_LT_CAC_PR, 0,
               119)];
            c9_n_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              201U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 201U, 1U, c9_d2,
               sECU_baseline_SLocalData.m_m_LDEF_AL_LT_CAC_PR_L1, -1, 3U, c9_d2 <=
               sECU_baseline_SLocalData.m_m_LDEF_AL_LT_CAC_PR_L1) != 0U);
          }

          c9_f_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 201U, 0U, c9_n_temp != 0U);
          if (c9_f_out) {
            chartInstance->c9_JITTransitionAnimation[201U] = 1U;
            chartInstance->c9_w_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_w_is_PRO = c9_IN_DELAY;
            chartInstance->c9_temporalCounter_i23 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 176, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c9_w_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c9_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 174, 0,
                      c9_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 3947U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 1U, 0,
      (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
    if (c9_b_temp) {
      c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 1U, 1,
        (chartInstance->c9_temporalCounter_i23 >= (uint32_T)
         (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c9_b_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      1U, 0U, c9_b_temp != 0U);
    if (c9_b_out) {
      chartInstance->c9_JITTransitionAnimation[1U] = 1U;
      chartInstance->c9_is_LT_CAC_PR_L1 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_LT_CAC_PR_L1 = c9_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4473U, 10, 12, 284U, (int32_T)AL_LT_CAC_PR_L1, 0, 699)]
        = false;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        4473U, 43, 3, 143U, (int32_T)DO_LT_COOLING_PUMP, 0, 89)] = false;
    }
    break;

   case c9_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 174, 0, c9_IN_INIT);
    c9_i1 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 4472U, 2, 6, 0U, (int32_T)P_AL_LT_CAC_PR_L1, 0, 599)];
    c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 219U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      219U, 0U, (real_T)c9_i1, 1.0, 0, 0U, c9_i1 == 1) != 0U);
    if (c9_c_temp) {
      c9_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[sf_array_bounds_check
        (chartInstance->S, 4472U, 36, 12, 341U, (int32_T)PT_MCP_2KA10_AI01, 0,
         129)];
      c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 219U,
        1, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 219U, 1U, (real_T)c9_i3, 0.0, 0, 0U, c9_i3 == 0) != 0U);
    }

    c9_c_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      219U, 0U, c9_c_temp != 0U);
    if (c9_c_out) {
      chartInstance->c9_JITTransitionAnimation[219U] = 1U;
      chartInstance->c9_is_LT_CAC_PR_L1 = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_LT_CAC_PR_L1 = c9_IN_CKECK;
      chartInstance->c9_s_is_active_PRO = 1U;
      chartInstance->c9_JITTransitionAnimation[202U] = 1U;
      chartInstance->c9_w_is_PRO = c9_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 174, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c9_is_LT_CAC_PR_L1 = c9_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c9_LT_CAC_PR_2_GRU(SFc9_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c9_d;
  real_T c9_d1;
  real_T c9_d10;
  real_T c9_d11;
  real_T c9_d2;
  real_T c9_d3;
  real_T c9_d4;
  real_T c9_d5;
  real_T c9_d6;
  real_T c9_d7;
  real_T c9_d8;
  real_T c9_d9;
  uint32_T c9_u;
  int16_T c9_i;
  int16_T c9_i1;
  int16_T c9_i2;
  boolean_T c9_b_out;
  boolean_T c9_b_temp;
  boolean_T c9_c_out;
  boolean_T c9_c_temp;
  boolean_T c9_d_out;
  boolean_T c9_d_temp;
  boolean_T c9_e_out;
  boolean_T c9_e_temp;
  boolean_T c9_f_out;
  boolean_T c9_f_temp;
  boolean_T c9_g_out;
  boolean_T c9_out;
  boolean_T c9_temp;
  switch (chartInstance->c9_is_LT_CAC_PR_2_SF) {
   case c9_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 165, 0, c9_IN_CKECK);
    c9_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 3975U, 1, 12, 284U, (int32_T)AL_LT_CAC_PR_2_SF, 0, 699)];
    c9_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 13U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      13U, 0U, (real_T)c9_i, 1.0, 0, 0U, c9_i == 1) != 0U);
    if (c9_temp) {
      c9_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
        (chartInstance->S, 3975U, 45, 3, 64U, (int32_T)AI_LT_CAC_PR_2, 0, 119)];
      c9_d1 = (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check
        (chartInstance->S, 3975U, 68, 4, 0U, (int32_T)AI_LT_CAC_PR_2, 0, 99)];
      c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 13U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 13U, 1U, c9_d, c9_d1, -1, 5U, c9_d >= c9_d1) != 0U);
      if (!c9_c_temp) {
        c9_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 3975U, 94, 3, 64U, (int32_T)AI_LT_CAC_PR_2, 0, 119)];
        c9_d3 = (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check
          (chartInstance->S, 3975U, 118, 4, 0U, (int32_T)AI_LT_CAC_PR_2, 0, 99)];
        c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 13U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 13U, 2U, c9_d2, c9_d3, -1, 3U,
           c9_d2 <= c9_d3) != 0U);
      }

      c9_temp = !c9_c_temp;
    }

    c9_b_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      13U, 0U, c9_temp != 0U);
    if (c9_b_out) {
      chartInstance->c9_JITTransitionAnimation[13U] = 1U;
      switch (chartInstance->c9_x_is_PRO) {
       case c9_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 167, 1,
                          c9_IN_ACTION_1);
        chartInstance->c9_x_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 167, 1,
                          c9_IN_DELAY);
        chartInstance->c9_x_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_READY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 167, 1,
                          c9_IN_READY);
        chartInstance->c9_x_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 167, 1, 0);
        chartInstance->c9_x_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c9_t_is_active_PRO = 0U;
      chartInstance->c9_is_LT_CAC_PR_2_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_LT_CAC_PR_2_SF = c9_IN_DELAY_SET;
      chartInstance->c9_temporalCounter_i24 = 0U;
    } else {
      c9_i2 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 3973U, 1, 6, 0U, (int32_T)P_AL_LT_CAC_PR_2_SF, 0, 599)];
      c9_d_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        12U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 12U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 12U, 0U, (real_T)c9_i2, 0.0, 0, 0U, c9_i2 == 0) != 0U) != 0U);
      if (c9_d_out) {
        chartInstance->c9_JITTransitionAnimation[12U] = 1U;
        switch (chartInstance->c9_x_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 167, 1,
                            c9_IN_ACTION_1);
          chartInstance->c9_x_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 167, 1,
                            c9_IN_DELAY);
          chartInstance->c9_x_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 167, 1,
                            c9_IN_READY);
          chartInstance->c9_x_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 167, 1, 0);
          chartInstance->c9_x_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c9_t_is_active_PRO = 0U;
        chartInstance->c9_is_LT_CAC_PR_2_SF = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_LT_CAC_PR_2_SF = c9_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 3961U, 10, 12, 284U, (int32_T)AL_LT_CAC_PR_2_SF, 0,
           699)] = false;
        (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
          3961U, 45, 4, 0U, (int32_T)AI_LT_CAC_PR_2, 0, 99)] = -1.25;
        (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
          3961U, 75, 4, 0U, (int32_T)AI_LT_CAC_PR_2, 0, 99)] = 11.25;
      } else {
        switch (chartInstance->c9_x_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 167, 0,
                            c9_IN_ACTION_1);
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 167, 0,
                            c9_IN_DELAY);
          c9_d4 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 3954U, 4, 3, 64U, (int32_T)AI_LT_CAC_PR_2, 0, 119)];
          c9_d6 = (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 3954U, 27, 4, 0U, (int32_T)AI_LT_CAC_PR_2, 0, 99)];
          c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 3U,
            0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 3U, 0U, c9_d4, c9_d6, -1, 5U,
             c9_d4 >= c9_d6) != 0U);
          if (!c9_d_temp) {
            c9_d8 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 3954U, 53, 3, 64U, (int32_T)AI_LT_CAC_PR_2, 0,
               119)];
            c9_d10 = (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 3954U, 77, 4, 0U, (int32_T)AI_LT_CAC_PR_2, 0,
               99)];
            c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              3U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 3U, 1U, c9_d8, c9_d10, -1,
               3U, c9_d8 <= c9_d10) != 0U);
          }

          c9_e_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 3U, 0U, (!c9_d_temp) != 0U);
          if (c9_e_out) {
            chartInstance->c9_JITTransitionAnimation[3U] = 1U;
            chartInstance->c9_x_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_x_is_PRO = c9_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 3953U, (real_T)
              (uint32_T)((*chartInstance->c9_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 3953U, 0, 5, 0U, (int32_T)
                          P_AL_LT_CAC_PR_2_SF, 0, 599)] * TICK_100), 0.0);
            c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              2U, 0, (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
            if (c9_f_temp) {
              c9_u = (uint32_T)((*chartInstance->c9_CSF_T)
                                [sf_eml_array_bounds_check(chartInstance->S,
                3953U, 6, 5, 0U, (int32_T)P_AL_LT_CAC_PR_2_SF, 0, 599)] *
                                TICK_100);
              c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                2U, 1, (chartInstance->c9_temporalCounter_i24 >= c9_u) != 0U);
            }

            c9_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 2U, 0U, c9_f_temp != 0U);
            if (c9_g_out) {
              chartInstance->c9_JITTransitionAnimation[2U] = 1U;
              chartInstance->c9_x_is_PRO = c9_IN_NO_ACTIVE_CHILD;
              chartInstance->c9_x_is_PRO = c9_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 3959U, 14, 12, 284U, (int32_T)
                 AL_LT_CAC_PR_2_SF, 0, 699)] = true;
            }
          }
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 167, 0,
                            c9_IN_READY);
          c9_d5 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 3964U, 3, 3, 64U, (int32_T)AI_LT_CAC_PR_2, 0, 119)];
          c9_d7 = (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 3964U, 26, 4, 0U, (int32_T)AI_LT_CAC_PR_2, 0, 99)];
          c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 5U,
            0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 5U, 0U, c9_d5, c9_d7, -1, 5U,
             c9_d5 >= c9_d7) != 0U);
          if (!c9_e_temp) {
            c9_d9 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 3964U, 52, 3, 64U, (int32_T)AI_LT_CAC_PR_2, 0,
               119)];
            c9_d11 = (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 3964U, 76, 4, 0U, (int32_T)AI_LT_CAC_PR_2, 0,
               99)];
            c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              5U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 5U, 1U, c9_d9, c9_d11, -1,
               3U, c9_d9 <= c9_d11) != 0U);
          }

          c9_f_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 5U, 0U, c9_e_temp != 0U);
          if (c9_f_out) {
            chartInstance->c9_JITTransitionAnimation[5U] = 1U;
            chartInstance->c9_x_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_x_is_PRO = c9_IN_DELAY;
            chartInstance->c9_temporalCounter_i24 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 167, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c9_x_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c9_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 165, 0,
                      c9_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 3970U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 9U, 0,
      (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
    if (c9_b_temp) {
      c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 9U, 1,
        (chartInstance->c9_temporalCounter_i24 >= (uint32_T)
         (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c9_c_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      9U, 0U, c9_b_temp != 0U);
    if (c9_c_out) {
      chartInstance->c9_JITTransitionAnimation[9U] = 1U;
      chartInstance->c9_is_LT_CAC_PR_2_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_LT_CAC_PR_2_SF = c9_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 3961U, 10, 12, 284U, (int32_T)AL_LT_CAC_PR_2_SF, 0,
         699)] = false;
      (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
        3961U, 45, 4, 0U, (int32_T)AI_LT_CAC_PR_2, 0, 99)] = -1.25;
      (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
        3961U, 75, 4, 0U, (int32_T)AI_LT_CAC_PR_2, 0, 99)] = 11.25;
    }
    break;

   case c9_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 165, 0, c9_IN_INIT);
    c9_i1 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 3966U, 1, 6, 0U, (int32_T)P_AL_LT_CAC_PR_2_SF, 0, 599)];
    c9_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U, 6U,
      0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 6U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      6U, 0U, (real_T)c9_i1, 1.0, 0, 0U, c9_i1 == 1) != 0U) != 0U);
    if (c9_out) {
      chartInstance->c9_JITTransitionAnimation[6U] = 1U;
      chartInstance->c9_is_LT_CAC_PR_2_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_LT_CAC_PR_2_SF = c9_IN_CKECK;
      chartInstance->c9_t_is_active_PRO = 1U;
      chartInstance->c9_JITTransitionAnimation[7U] = 1U;
      chartInstance->c9_x_is_PRO = c9_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 165, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c9_is_LT_CAC_PR_2_SF = c9_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c9_HT_TEMP_JACKET_IN_GRU(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c9_d;
  real_T c9_d1;
  real_T c9_d10;
  real_T c9_d11;
  real_T c9_d2;
  real_T c9_d3;
  real_T c9_d4;
  real_T c9_d5;
  real_T c9_d6;
  real_T c9_d7;
  real_T c9_d8;
  real_T c9_d9;
  uint32_T c9_u;
  int16_T c9_i;
  int16_T c9_i1;
  int16_T c9_i2;
  int16_T c9_i3;
  int16_T c9_i4;
  int16_T c9_i5;
  boolean_T c9_b_out;
  boolean_T c9_b_temp;
  boolean_T c9_c_out;
  boolean_T c9_c_temp;
  boolean_T c9_d_out;
  boolean_T c9_d_temp;
  boolean_T c9_e_out;
  boolean_T c9_e_temp;
  boolean_T c9_f_out;
  boolean_T c9_f_temp;
  boolean_T c9_g_out;
  boolean_T c9_g_temp;
  boolean_T c9_h_temp;
  boolean_T c9_i_temp;
  boolean_T c9_out;
  boolean_T c9_temp;
  switch (chartInstance->c9_is_HT_TEMP_JACKET_IN_SF_AL) {
   case c9_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 77, 0, c9_IN_CKECK);
    c9_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 4397U, 1, 12, 284U, (int32_T)AL_HT_TEMP_JACKET_IN_SF, 0,
       699)];
    c9_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 182U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      182U, 0U, (real_T)c9_i, 1.0, 0, 0U, c9_i == 1) != 0U);
    if (c9_temp) {
      c9_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
        (chartInstance->S, 4397U, 52, 3, 64U, (int32_T)AI_HT_TEMP_JACKET_IN, 0,
         119)];
      c9_d1 = (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check
        (chartInstance->S, 4397U, 81, 4, 0U, (int32_T)AI_HT_TEMP_JACKET_IN, 0,
         99)];
      c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 182U,
        1, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 182U, 1U, c9_d, c9_d1, -1, 5U, c9_d >= c9_d1) != 0U);
      if (!c9_c_temp) {
        c9_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 4397U, 114, 3, 64U, (int32_T)AI_HT_TEMP_JACKET_IN,
           0, 119)];
        c9_d3 = (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check
          (chartInstance->S, 4397U, 144, 4, 0U, (int32_T)AI_HT_TEMP_JACKET_IN, 0,
           99)];
        c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 182U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 182U, 2U, c9_d2, c9_d3, -1, 3U,
           c9_d2 <= c9_d3) != 0U);
      }

      c9_d_temp = c9_c_temp;
      if (!c9_d_temp) {
        c9_i3 = (int16_T)
          sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
          (chartInstance->S, 4397U, 177, 6, 76U, (int32_T)AI_HT_TEMP_JACKET_IN,
           0, 119)];
        c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 182U,
          3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 182U, 3U, (real_T)c9_i3, 1.0, 0,
           0U, c9_i3 == 1) != 0U);
      }

      c9_temp = !c9_d_temp;
    }

    c9_b_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      182U, 0U, c9_temp != 0U);
    if (c9_b_out) {
      chartInstance->c9_JITTransitionAnimation[182U] = 1U;
      switch (chartInstance->c9_r_is_PRO) {
       case c9_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 79, 1,
                          c9_IN_ACTION_1);
        chartInstance->c9_r_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 79, 1,
                          c9_IN_DELAY);
        chartInstance->c9_r_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_READY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 79, 1,
                          c9_IN_READY);
        chartInstance->c9_r_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 79, 1, 0);
        chartInstance->c9_r_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c9_u_is_active_PRO = 0U;
      chartInstance->c9_is_HT_TEMP_JACKET_IN_SF_AL = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_IN_SF_AL = c9_IN_DELAY_SET;
      chartInstance->c9_temporalCounter_i18 = 0U;
    } else {
      c9_i2 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 4358U, 1, 6, 0U, (int32_T)P_AL_HT_TEMP_JACKET_IN_SF,
         0, 599)];
      c9_d_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        171U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 171U,
        0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 171U, 0U, (real_T)c9_i2, 0.0, 0, 0U, c9_i2 == 0) != 0U) != 0U);
      if (c9_d_out) {
        chartInstance->c9_JITTransitionAnimation[171U] = 1U;
        switch (chartInstance->c9_r_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 79, 1,
                            c9_IN_ACTION_1);
          chartInstance->c9_r_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 79, 1,
                            c9_IN_DELAY);
          chartInstance->c9_r_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 79, 1,
                            c9_IN_READY);
          chartInstance->c9_r_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 79, 1, 0);
          chartInstance->c9_r_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c9_u_is_active_PRO = 0U;
        chartInstance->c9_is_HT_TEMP_JACKET_IN_SF_AL = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_HT_TEMP_JACKET_IN_SF_AL = c9_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4346U, 10, 12, 284U, (int32_T)
           AL_HT_TEMP_JACKET_IN_SF, 0, 699)] = false;
        (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
          4346U, 51, 4, 0U, (int32_T)AI_HT_TEMP_JACKET_IN, 0, 99)] = -25.0;
        (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
          4346U, 85, 4, 0U, (int32_T)AI_HT_TEMP_JACKET_IN, 0, 99)] = 225.0;
      } else {
        switch (chartInstance->c9_r_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 79, 0,
                            c9_IN_ACTION_1);
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 79, 0,
                            c9_IN_DELAY);
          c9_d4 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 4364U, 5, 3, 64U, (int32_T)AI_HT_TEMP_JACKET_IN,
             0, 119)];
          c9_d6 = (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 4364U, 34, 4, 0U, (int32_T)AI_HT_TEMP_JACKET_IN,
             0, 99)];
          c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            174U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 174U, 0U, c9_d4, c9_d6, -1, 5U,
             c9_d4 >= c9_d6) != 0U);
          if (!c9_e_temp) {
            c9_d8 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4364U, 67, 3, 64U, (int32_T)
               AI_HT_TEMP_JACKET_IN, 0, 119)];
            c9_d10 = (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 4364U, 97, 4, 0U, (int32_T)AI_HT_TEMP_JACKET_IN,
               0, 99)];
            c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              174U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 174U, 1U, c9_d8, c9_d10, -1,
               3U, c9_d8 <= c9_d10) != 0U);
          }

          c9_g_temp = c9_e_temp;
          if (!c9_g_temp) {
            c9_i4 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 4364U, 130, 6, 76U, (int32_T)
               AI_HT_TEMP_JACKET_IN, 0, 119)];
            c9_g_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              174U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 174U, 2U, (real_T)c9_i4, 1.0,
               0, 0U, c9_i4 == 1) != 0U);
          }

          c9_e_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 174U, 0U, (!c9_g_temp) != 0U);
          if (c9_e_out) {
            chartInstance->c9_JITTransitionAnimation[174U] = 1U;
            chartInstance->c9_r_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_r_is_PRO = c9_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 4363U, (real_T)
              (uint32_T)((*chartInstance->c9_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 4363U, 0, 5, 0U, (int32_T)
                          P_AL_HT_TEMP_JACKET_IN_SF, 0, 599)] * TICK_100), 0.0);
            c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              173U, 0, (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
            if (c9_i_temp) {
              c9_u = (uint32_T)((*chartInstance->c9_CSF_T)
                                [sf_eml_array_bounds_check(chartInstance->S,
                4363U, 6, 5, 0U, (int32_T)P_AL_HT_TEMP_JACKET_IN_SF, 0, 599)] *
                                TICK_100);
              c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                173U, 1, (chartInstance->c9_temporalCounter_i18 >= c9_u) != 0U);
            }

            c9_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 173U, 0U, c9_i_temp != 0U);
            if (c9_g_out) {
              chartInstance->c9_JITTransitionAnimation[173U] = 1U;
              chartInstance->c9_r_is_PRO = c9_IN_NO_ACTIVE_CHILD;
              chartInstance->c9_r_is_PRO = c9_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 4381U, 14, 12, 284U, (int32_T)
                 AL_HT_TEMP_JACKET_IN_SF, 0, 699)] = true;
            }
          }
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 79, 0,
                            c9_IN_READY);
          c9_d5 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 4382U, 4, 3, 64U, (int32_T)AI_HT_TEMP_JACKET_IN,
             0, 119)];
          c9_d7 = (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 4382U, 33, 4, 0U, (int32_T)AI_HT_TEMP_JACKET_IN,
             0, 99)];
          c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            176U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 176U, 0U, c9_d5, c9_d7, -1, 5U,
             c9_d5 >= c9_d7) != 0U);
          if (!c9_f_temp) {
            c9_d9 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4382U, 66, 3, 64U, (int32_T)
               AI_HT_TEMP_JACKET_IN, 0, 119)];
            c9_d11 = (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 4382U, 96, 4, 0U, (int32_T)AI_HT_TEMP_JACKET_IN,
               0, 99)];
            c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              176U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 176U, 1U, c9_d9, c9_d11, -1,
               3U, c9_d9 <= c9_d11) != 0U);
          }

          c9_h_temp = c9_f_temp;
          if (!c9_h_temp) {
            c9_i5 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 4382U, 129, 6, 76U, (int32_T)
               AI_HT_TEMP_JACKET_IN, 0, 119)];
            c9_h_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              176U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 176U, 2U, (real_T)c9_i5, 1.0,
               0, 0U, c9_i5 == 1) != 0U);
          }

          c9_f_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 176U, 0U, c9_h_temp != 0U);
          if (c9_f_out) {
            chartInstance->c9_JITTransitionAnimation[176U] = 1U;
            chartInstance->c9_r_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_r_is_PRO = c9_IN_DELAY;
            chartInstance->c9_temporalCounter_i18 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 79, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c9_r_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c9_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 77, 0,
                      c9_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 4360U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 172U, 0,
      (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
    if (c9_b_temp) {
      c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 172U,
        1, (chartInstance->c9_temporalCounter_i18 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c9_c_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      172U, 0U, c9_b_temp != 0U);
    if (c9_c_out) {
      chartInstance->c9_JITTransitionAnimation[172U] = 1U;
      chartInstance->c9_is_HT_TEMP_JACKET_IN_SF_AL = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_IN_SF_AL = c9_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4346U, 10, 12, 284U, (int32_T)AL_HT_TEMP_JACKET_IN_SF,
         0, 699)] = false;
      (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
        4346U, 51, 4, 0U, (int32_T)AI_HT_TEMP_JACKET_IN, 0, 99)] = -25.0;
      (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
        4346U, 85, 4, 0U, (int32_T)AI_HT_TEMP_JACKET_IN, 0, 99)] = 225.0;
    }
    break;

   case c9_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 77, 0, c9_IN_INIT);
    c9_i1 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 4385U, 1, 6, 0U, (int32_T)P_AL_HT_TEMP_JACKET_IN_SF, 0,
       599)];
    c9_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      178U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 178U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      178U, 0U, (real_T)c9_i1, 1.0, 0, 0U, c9_i1 == 1) != 0U) != 0U);
    if (c9_out) {
      chartInstance->c9_JITTransitionAnimation[178U] = 1U;
      chartInstance->c9_is_HT_TEMP_JACKET_IN_SF_AL = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_IN_SF_AL = c9_IN_CKECK;
      chartInstance->c9_u_is_active_PRO = 1U;
      chartInstance->c9_JITTransitionAnimation[175U] = 1U;
      chartInstance->c9_r_is_PRO = c9_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 77, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c9_is_HT_TEMP_JACKET_IN_SF_AL = c9_IN_NO_ACTIVE_CHILD;
    break;
  }

  c9_HT_TEMP_JACKET_IN_L1_AL(chartInstance);
  c9_HT_TEMP_JACKET_IN_L2_SB(chartInstance);
}

static void c9_HT_TEMP_JACKET_IN_L1_AL(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c9_d;
  real_T c9_d1;
  real_T c9_d2;
  real_T c9_d3;
  real_T c9_d4;
  real_T c9_d5;
  uint32_T c9_u;
  int16_T c9_i;
  int16_T c9_i1;
  int16_T c9_i2;
  int16_T c9_i3;
  int16_T c9_i4;
  int16_T c9_i5;
  int16_T c9_i6;
  int16_T c9_i7;
  boolean_T c9_b_out;
  boolean_T c9_b_temp;
  boolean_T c9_c_out;
  boolean_T c9_c_temp;
  boolean_T c9_d_out;
  boolean_T c9_d_temp;
  boolean_T c9_e_out;
  boolean_T c9_e_temp;
  boolean_T c9_f_out;
  boolean_T c9_f_temp;
  boolean_T c9_g_out;
  boolean_T c9_g_temp;
  boolean_T c9_h_temp;
  boolean_T c9_i_temp;
  boolean_T c9_j_temp;
  boolean_T c9_k_temp;
  boolean_T c9_l_temp;
  boolean_T c9_m_temp;
  boolean_T c9_n_temp;
  boolean_T c9_o_temp;
  boolean_T c9_out;
  boolean_T c9_p_temp;
  boolean_T c9_q_temp;
  boolean_T c9_temp;
  switch (chartInstance->c9_is_HT_TEMP_JACKET_IN_L1_AL) {
   case c9_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 61, 0, c9_IN_CKECK);
    c9_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 4411U, 1, 12, 284U, (int32_T)AL_HT_TEMP_JACKET_IN_L1, 0,
       699)];
    c9_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 188U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      188U, 0U, (real_T)c9_i, 1.0, 0, 0U, c9_i == 1) != 0U);
    if (c9_temp) {
      c9_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4411U, 50, 12, 284U, (int32_T)AL_HT_TEMP_JACKET_IN_SF,
         0, 699)];
      c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 188U,
        1, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 188U, 1U, (real_T)c9_i2, 0.0, 0, 0U, c9_i2 == 0) != 0U);
      if (c9_d_temp) {
        c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 188U,
          2, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
        if (!c9_e_temp) {
          c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            188U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
        }

        c9_h_temp = c9_e_temp;
        if (!c9_h_temp) {
          c9_h_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            188U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPING) != 0U);
        }

        c9_d_temp = c9_h_temp;
      }

      c9_g_temp = c9_d_temp;
      if (c9_g_temp) {
        c9_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 4411U, 162, 3, 64U, (int32_T)AI_HT_TEMP_JACKET_IN,
           0, 119)];
        c9_d1 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 4411U, 191, 4, 0U, (int32_T)
           P_AL_HT_TEMP_JACKET_IN_L1, 0, 599)];
        c9_g_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 188U,
          5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 188U, 2U, c9_d, c9_d1, -1, 3U,
           c9_d <= c9_d1) != 0U);
      }

      c9_temp = !c9_g_temp;
    }

    c9_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      188U, 0U, c9_temp != 0U);
    if (c9_out) {
      chartInstance->c9_JITTransitionAnimation[188U] = 1U;
      switch (chartInstance->c9_s_is_PRO) {
       case c9_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 63, 1,
                          c9_IN_ACTION_1);
        chartInstance->c9_s_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 63, 1,
                          c9_IN_DELAY);
        chartInstance->c9_s_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_READY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 63, 1,
                          c9_IN_READY);
        chartInstance->c9_s_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 63, 1, 0);
        chartInstance->c9_s_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c9_v_is_active_PRO = 0U;
      chartInstance->c9_is_HT_TEMP_JACKET_IN_L1_AL = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_IN_L1_AL = c9_IN_DELAY_SET;
      chartInstance->c9_temporalCounter_i19 = 0U;
    } else {
      c9_i4 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 4401U, 2, 6, 0U, (int32_T)P_AL_HT_TEMP_JACKET_IN_L1,
         0, 599)];
      c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 184U,
        0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 184U, 0U, (real_T)c9_i4, 0.0, 0, 0U, c9_i4 == 0) != 0U);
      if (!c9_f_temp) {
        c9_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4401U, 44, 12, 284U, (int32_T)AL_IOP_3KA05_RTD01, 0,
           699)];
        c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 184U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 184U, 1U, (real_T)c9_i5, 1.0, 0,
           0U, c9_i5 == 1) != 0U);
      }

      c9_d_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        184U, 0U, c9_f_temp != 0U);
      if (c9_d_out) {
        chartInstance->c9_JITTransitionAnimation[184U] = 1U;
        switch (chartInstance->c9_s_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 63, 1,
                            c9_IN_ACTION_1);
          chartInstance->c9_s_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 63, 1,
                            c9_IN_DELAY);
          chartInstance->c9_s_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 63, 1,
                            c9_IN_READY);
          chartInstance->c9_s_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 63, 1, 0);
          chartInstance->c9_s_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c9_v_is_active_PRO = 0U;
        chartInstance->c9_is_HT_TEMP_JACKET_IN_L1_AL = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_HT_TEMP_JACKET_IN_L1_AL = c9_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4434U, 10, 12, 284U, (int32_T)
           AL_HT_TEMP_JACKET_IN_L1, 0, 699)] = false;
      } else {
        switch (chartInstance->c9_s_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 63, 0,
                            c9_IN_ACTION_1);
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 63, 0,
                            c9_IN_DELAY);
          c9_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4435U, 4, 12, 284U, (int32_T)
             AL_HT_TEMP_JACKET_IN_SF, 0, 699)];
          c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            199U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 199U, 0U, (real_T)c9_i6, 0.0,
             0, 0U, c9_i6 == 0) != 0U);
          if (c9_i_temp) {
            c9_k_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              199U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
            if (!c9_k_temp) {
              c9_k_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                199U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
            }

            c9_o_temp = c9_k_temp;
            if (!c9_o_temp) {
              c9_o_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                199U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPING) !=
                0U);
            }

            c9_i_temp = c9_o_temp;
          }

          c9_m_temp = c9_i_temp;
          if (c9_m_temp) {
            c9_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4435U, 116, 3, 64U, (int32_T)
               AI_HT_TEMP_JACKET_IN, 0, 119)];
            c9_d4 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 4435U, 145, 4, 0U, (int32_T)
               P_AL_HT_TEMP_JACKET_IN_L1, 0, 599)];
            c9_m_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              199U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 199U, 1U, c9_d2, c9_d4, -1,
               3U, c9_d2 <= c9_d4) != 0U);
          }

          c9_e_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 199U, 0U, (!c9_m_temp) != 0U);
          if (c9_e_out) {
            chartInstance->c9_JITTransitionAnimation[199U] = 1U;
            chartInstance->c9_s_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_s_is_PRO = c9_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 4430U, (real_T)
              (uint32_T)((*chartInstance->c9_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 4430U, 0, 5, 0U, (int32_T)
                          P_AL_HT_TEMP_JACKET_IN_L1, 0, 599)] * TICK_100), 0.0);
            c9_q_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              197U, 0, (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
            if (c9_q_temp) {
              c9_u = (uint32_T)((*chartInstance->c9_CSF_T)
                                [sf_eml_array_bounds_check(chartInstance->S,
                4430U, 6, 5, 0U, (int32_T)P_AL_HT_TEMP_JACKET_IN_L1, 0, 599)] *
                                TICK_100);
              c9_q_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                197U, 1, (chartInstance->c9_temporalCounter_i19 >= c9_u) != 0U);
            }

            c9_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 197U, 0U, c9_q_temp != 0U);
            if (c9_g_out) {
              chartInstance->c9_JITTransitionAnimation[197U] = 1U;
              chartInstance->c9_s_is_PRO = c9_IN_NO_ACTIVE_CHILD;
              chartInstance->c9_s_is_PRO = c9_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 4410U, 14, 12, 284U, (int32_T)
                 AL_HT_TEMP_JACKET_IN_L1, 0, 699)] = true;
            }
          }
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 63, 0,
                            c9_IN_READY);
          c9_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4398U, 3, 12, 284U, (int32_T)
             AL_HT_TEMP_JACKET_IN_SF, 0, 699)];
          c9_j_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            183U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 183U, 0U, (real_T)c9_i7, 0.0,
             0, 0U, c9_i7 == 0) != 0U);
          if (c9_j_temp) {
            c9_l_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              183U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
            if (!c9_l_temp) {
              c9_l_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                183U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
            }

            c9_p_temp = c9_l_temp;
            if (!c9_p_temp) {
              c9_p_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                183U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPING) !=
                0U);
            }

            c9_j_temp = c9_p_temp;
          }

          c9_n_temp = c9_j_temp;
          if (c9_n_temp) {
            c9_d3 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4398U, 115, 3, 64U, (int32_T)
               AI_HT_TEMP_JACKET_IN, 0, 119)];
            c9_d5 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 4398U, 144, 4, 0U, (int32_T)
               P_AL_HT_TEMP_JACKET_IN_L1, 0, 599)];
            c9_n_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              183U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 183U, 1U, c9_d3, c9_d5, -1,
               3U, c9_d3 <= c9_d5) != 0U);
          }

          c9_f_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 183U, 0U, c9_n_temp != 0U);
          if (c9_f_out) {
            chartInstance->c9_JITTransitionAnimation[183U] = 1U;
            chartInstance->c9_s_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_s_is_PRO = c9_IN_DELAY;
            chartInstance->c9_temporalCounter_i19 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 63, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c9_s_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c9_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 61, 0,
                      c9_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 4426U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 196U, 0,
      (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
    if (c9_b_temp) {
      c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 196U,
        1, (chartInstance->c9_temporalCounter_i19 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c9_b_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      196U, 0U, c9_b_temp != 0U);
    if (c9_b_out) {
      chartInstance->c9_JITTransitionAnimation[196U] = 1U;
      chartInstance->c9_is_HT_TEMP_JACKET_IN_L1_AL = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_IN_L1_AL = c9_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4434U, 10, 12, 284U, (int32_T)AL_HT_TEMP_JACKET_IN_L1,
         0, 699)] = false;
    }
    break;

   case c9_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 61, 0, c9_IN_INIT);
    c9_i1 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 4425U, 2, 6, 0U, (int32_T)P_AL_HT_TEMP_JACKET_IN_L1, 0,
       599)];
    c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 195U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      195U, 0U, (real_T)c9_i1, 1.0, 0, 0U, c9_i1 == 1) != 0U);
    if (c9_c_temp) {
      c9_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4425U, 44, 12, 284U, (int32_T)AL_IOP_3KA05_RTD01, 0,
         699)];
      c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 195U,
        1, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 195U, 1U, (real_T)c9_i3, 0.0, 0, 0U, c9_i3 == 0) != 0U);
    }

    c9_c_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      195U, 0U, c9_c_temp != 0U);
    if (c9_c_out) {
      chartInstance->c9_JITTransitionAnimation[195U] = 1U;
      chartInstance->c9_is_HT_TEMP_JACKET_IN_L1_AL = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_IN_L1_AL = c9_IN_CKECK;
      chartInstance->c9_v_is_active_PRO = 1U;
      chartInstance->c9_JITTransitionAnimation[181U] = 1U;
      chartInstance->c9_s_is_PRO = c9_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 61, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c9_is_HT_TEMP_JACKET_IN_L1_AL = c9_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c9_HT_TEMP_JACKET_IN_L2_SB(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c9_d;
  real_T c9_d1;
  real_T c9_d2;
  real_T c9_d3;
  real_T c9_d4;
  real_T c9_d5;
  real_T c9_d6;
  real_T c9_d7;
  real_T c9_d8;
  uint32_T c9_u;
  int16_T c9_i;
  int16_T c9_i1;
  int16_T c9_i2;
  int16_T c9_i3;
  int16_T c9_i4;
  int16_T c9_i5;
  int16_T c9_i6;
  int16_T c9_i7;
  boolean_T c9_b_out;
  boolean_T c9_b_temp;
  boolean_T c9_c_out;
  boolean_T c9_c_temp;
  boolean_T c9_d_out;
  boolean_T c9_d_temp;
  boolean_T c9_e_out;
  boolean_T c9_e_temp;
  boolean_T c9_f_out;
  boolean_T c9_f_temp;
  boolean_T c9_g_out;
  boolean_T c9_g_temp;
  boolean_T c9_h_temp;
  boolean_T c9_i_temp;
  boolean_T c9_j_temp;
  boolean_T c9_k_temp;
  boolean_T c9_l_temp;
  boolean_T c9_m_temp;
  boolean_T c9_n_temp;
  boolean_T c9_o_temp;
  boolean_T c9_out;
  boolean_T c9_p_temp;
  boolean_T c9_q_temp;
  boolean_T c9_r_temp;
  boolean_T c9_s_temp;
  boolean_T c9_t_temp;
  boolean_T c9_temp;
  switch (chartInstance->c9_is_HT_TEMP_JACKET_IN_L2_SB) {
   case c9_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 69, 0, c9_IN_CKECK);
    c9_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
      (chartInstance->S, 4424U, 1, 12, 344U, (int32_T)SB_HT_TEMP_JACKET_IN_L2, 0,
       29)];
    c9_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 194U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      194U, 0U, (real_T)c9_i, 1.0, 0, 0U, c9_i == 1) != 0U);
    if (c9_temp) {
      c9_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4424U, 50, 12, 284U, (int32_T)AL_HT_TEMP_JACKET_IN_SF,
         0, 699)];
      c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 194U,
        1, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 194U, 1U, (real_T)c9_i2, 0.0, 0, 0U, c9_i2 == 0) != 0U);
      if (c9_d_temp) {
        c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 194U,
          2, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
        if (!c9_e_temp) {
          c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            194U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
        }

        c9_d_temp = c9_e_temp;
      }

      c9_g_temp = c9_d_temp;
      if (c9_g_temp) {
        c9_g_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 194U,
          4, (sECU_baseline_SLocalData.m_m_MODE != BLACKOUT) != 0U);
      }

      c9_h_temp = c9_g_temp;
      if (c9_h_temp) {
        c9_d = (*chartInstance->c9_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 4424U, 167, 5, 0U, (int32_T)DEF_EN_PREHEATER, 0,
           4999)];
        c9_h_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 194U,
          5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 194U, 2U, c9_d, 1.0, -1, 0U,
           c9_d == 1.0) != 0U);
      }

      c9_i_temp = c9_h_temp;
      if (c9_i_temp) {
        c9_d1 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 4424U, 201, 3, 64U, (int32_T)AI_HT_TEMP_JACKET_IN,
           0, 119)];
        c9_d2 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 4424U, 230, 4, 0U, (int32_T)
           P_SB_HT_TEMP_JACKET_IN_L2, 0, 599)];
        c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 194U,
          6, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 194U, 3U, c9_d1, c9_d2, -1, 3U,
           c9_d1 <= c9_d2) != 0U);
      }

      c9_temp = !c9_i_temp;
    }

    c9_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      194U, 0U, c9_temp != 0U);
    if (c9_out) {
      chartInstance->c9_JITTransitionAnimation[194U] = 1U;
      switch (chartInstance->c9_t_is_PRO) {
       case c9_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 71, 1,
                          c9_IN_ACTION_1);
        chartInstance->c9_t_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 71, 1,
                          c9_IN_DELAY);
        chartInstance->c9_t_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_READY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 71, 1,
                          c9_IN_READY);
        chartInstance->c9_t_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 71, 1, 0);
        chartInstance->c9_t_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c9_w_is_active_PRO = 0U;
      chartInstance->c9_is_HT_TEMP_JACKET_IN_L2_SB = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_IN_L2_SB = c9_IN_DELAY_SET;
      chartInstance->c9_temporalCounter_i20 = 0U;
    } else {
      c9_i4 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 4403U, 2, 6, 0U, (int32_T)P_SB_HT_TEMP_JACKET_IN_L2,
         0, 599)];
      c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 185U,
        0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 185U, 0U, (real_T)c9_i4, 0.0, 0, 0U, c9_i4 == 0) != 0U);
      if (!c9_f_temp) {
        c9_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4403U, 44, 12, 284U, (int32_T)AL_IOP_3KA05_RTD01, 0,
           699)];
        c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 185U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 185U, 1U, (real_T)c9_i5, 1.0, 0,
           0U, c9_i5 == 1) != 0U);
      }

      c9_d_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        185U, 0U, c9_f_temp != 0U);
      if (c9_d_out) {
        chartInstance->c9_JITTransitionAnimation[185U] = 1U;
        switch (chartInstance->c9_t_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 71, 1,
                            c9_IN_ACTION_1);
          chartInstance->c9_t_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 71, 1,
                            c9_IN_DELAY);
          chartInstance->c9_t_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 71, 1,
                            c9_IN_READY);
          chartInstance->c9_t_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 71, 1, 0);
          chartInstance->c9_t_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c9_w_is_active_PRO = 0U;
        chartInstance->c9_is_HT_TEMP_JACKET_IN_L2_SB = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_HT_TEMP_JACKET_IN_L2_SB = c9_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
          (chartInstance->S, 4427U, 10, 12, 344U, (int32_T)
           SB_HT_TEMP_JACKET_IN_L2, 0, 29)] = false;
      } else {
        switch (chartInstance->c9_t_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 71, 0,
                            c9_IN_ACTION_1);
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 71, 0,
                            c9_IN_DELAY);
          c9_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4418U, 4, 12, 284U, (int32_T)
             AL_HT_TEMP_JACKET_IN_SF, 0, 699)];
          c9_j_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            190U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 190U, 0U, (real_T)c9_i6, 0.0,
             0, 0U, c9_i6 == 0) != 0U);
          if (c9_j_temp) {
            c9_l_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              190U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
            if (!c9_l_temp) {
              c9_l_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                190U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
            }

            c9_j_temp = c9_l_temp;
          }

          c9_n_temp = c9_j_temp;
          if (c9_n_temp) {
            c9_n_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              190U, 3, (sECU_baseline_SLocalData.m_m_MODE != BLACKOUT) != 0U);
          }

          c9_p_temp = c9_n_temp;
          if (c9_p_temp) {
            c9_d3 = (*chartInstance->c9_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 4418U, 121, 5, 0U, (int32_T)DEF_EN_PREHEATER, 0,
               4999)];
            c9_p_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              190U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 190U, 1U, c9_d3, 1.0, -1, 0U,
               c9_d3 == 1.0) != 0U);
          }

          c9_r_temp = c9_p_temp;
          if (c9_r_temp) {
            c9_d5 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4418U, 155, 3, 64U, (int32_T)
               AI_HT_TEMP_JACKET_IN, 0, 119)];
            c9_d7 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 4418U, 184, 4, 0U, (int32_T)
               P_SB_HT_TEMP_JACKET_IN_L2, 0, 599)];
            c9_r_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              190U, 5, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 190U, 2U, c9_d5, c9_d7, -1,
               3U, c9_d5 <= c9_d7) != 0U);
          }

          c9_e_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 190U, 0U, (!c9_r_temp) != 0U);
          if (c9_e_out) {
            chartInstance->c9_JITTransitionAnimation[190U] = 1U;
            chartInstance->c9_t_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_t_is_PRO = c9_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 4414U, (real_T)
              (uint32_T)((*chartInstance->c9_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 4414U, 0, 5, 0U, (int32_T)
                          P_SB_HT_TEMP_JACKET_IN_L2, 0, 599)] * TICK_100), 0.0);
            c9_t_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              189U, 0, (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
            if (c9_t_temp) {
              c9_u = (uint32_T)((*chartInstance->c9_CSF_T)
                                [sf_eml_array_bounds_check(chartInstance->S,
                4414U, 6, 5, 0U, (int32_T)P_SB_HT_TEMP_JACKET_IN_L2, 0, 599)] *
                                TICK_100);
              c9_t_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                189U, 1, (chartInstance->c9_temporalCounter_i20 >= c9_u) != 0U);
            }

            c9_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 189U, 0U, c9_t_temp != 0U);
            if (c9_g_out) {
              chartInstance->c9_JITTransitionAnimation[189U] = 1U;
              chartInstance->c9_t_is_PRO = c9_IN_NO_ACTIVE_CHILD;
              chartInstance->c9_t_is_PRO = c9_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
                (chartInstance->S, 4416U, 14, 12, 344U, (int32_T)
                 SB_HT_TEMP_JACKET_IN_L2, 0, 29)] = true;
            }
          }
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 71, 0,
                            c9_IN_READY);
          c9_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4394U, 3, 12, 284U, (int32_T)
             AL_HT_TEMP_JACKET_IN_SF, 0, 699)];
          c9_k_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            180U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 180U, 0U, (real_T)c9_i7, 0.0,
             0, 0U, c9_i7 == 0) != 0U);
          if (c9_k_temp) {
            c9_m_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              180U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
            if (!c9_m_temp) {
              c9_m_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                180U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
            }

            c9_k_temp = c9_m_temp;
          }

          c9_o_temp = c9_k_temp;
          if (c9_o_temp) {
            c9_o_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              180U, 3, (sECU_baseline_SLocalData.m_m_MODE != BLACKOUT) != 0U);
          }

          c9_q_temp = c9_o_temp;
          if (c9_q_temp) {
            c9_d4 = (*chartInstance->c9_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 4394U, 120, 5, 0U, (int32_T)DEF_EN_PREHEATER, 0,
               4999)];
            c9_q_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              180U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 180U, 1U, c9_d4, 1.0, -1, 0U,
               c9_d4 == 1.0) != 0U);
          }

          c9_s_temp = c9_q_temp;
          if (c9_s_temp) {
            c9_d6 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4394U, 154, 3, 64U, (int32_T)
               AI_HT_TEMP_JACKET_IN, 0, 119)];
            c9_d8 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 4394U, 183, 4, 0U, (int32_T)
               P_SB_HT_TEMP_JACKET_IN_L2, 0, 599)];
            c9_s_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              180U, 5, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 180U, 2U, c9_d6, c9_d8, -1,
               3U, c9_d6 <= c9_d8) != 0U);
          }

          c9_f_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 180U, 0U, c9_s_temp != 0U);
          if (c9_f_out) {
            chartInstance->c9_JITTransitionAnimation[180U] = 1U;
            chartInstance->c9_t_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_t_is_PRO = c9_IN_DELAY;
            chartInstance->c9_temporalCounter_i20 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 71, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c9_t_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c9_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 69, 0,
                      c9_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 4423U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 193U, 0,
      (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
    if (c9_b_temp) {
      c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 193U,
        1, (chartInstance->c9_temporalCounter_i20 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c9_b_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      193U, 0U, c9_b_temp != 0U);
    if (c9_b_out) {
      chartInstance->c9_JITTransitionAnimation[193U] = 1U;
      chartInstance->c9_is_HT_TEMP_JACKET_IN_L2_SB = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_IN_L2_SB = c9_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
        (chartInstance->S, 4427U, 10, 12, 344U, (int32_T)SB_HT_TEMP_JACKET_IN_L2,
         0, 29)] = false;
    }
    break;

   case c9_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 69, 0, c9_IN_INIT);
    c9_i1 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 4431U, 2, 6, 0U, (int32_T)P_SB_HT_TEMP_JACKET_IN_L2, 0,
       599)];
    c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 198U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      198U, 0U, (real_T)c9_i1, 1.0, 0, 0U, c9_i1 == 1) != 0U);
    if (c9_c_temp) {
      c9_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4431U, 44, 12, 284U, (int32_T)AL_IOP_3KA05_RTD01, 0,
         699)];
      c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 198U,
        1, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 198U, 1U, (real_T)c9_i3, 0.0, 0, 0U, c9_i3 == 0) != 0U);
    }

    c9_c_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      198U, 0U, c9_c_temp != 0U);
    if (c9_c_out) {
      chartInstance->c9_JITTransitionAnimation[198U] = 1U;
      chartInstance->c9_is_HT_TEMP_JACKET_IN_L2_SB = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_TEMP_JACKET_IN_L2_SB = c9_IN_CKECK;
      chartInstance->c9_w_is_active_PRO = 1U;
      chartInstance->c9_JITTransitionAnimation[179U] = 1U;
      chartInstance->c9_t_is_PRO = c9_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 69, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c9_is_HT_TEMP_JACKET_IN_L2_SB = c9_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c9_HT_JACKET_PR_2_GRU(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c9_d;
  real_T c9_d1;
  real_T c9_d10;
  real_T c9_d11;
  real_T c9_d2;
  real_T c9_d3;
  real_T c9_d4;
  real_T c9_d5;
  real_T c9_d6;
  real_T c9_d7;
  real_T c9_d8;
  real_T c9_d9;
  uint32_T c9_u;
  int16_T c9_i;
  int16_T c9_i1;
  int16_T c9_i2;
  boolean_T c9_b_out;
  boolean_T c9_b_temp;
  boolean_T c9_c_out;
  boolean_T c9_c_temp;
  boolean_T c9_d_out;
  boolean_T c9_d_temp;
  boolean_T c9_e_out;
  boolean_T c9_e_temp;
  boolean_T c9_f_out;
  boolean_T c9_f_temp;
  boolean_T c9_g_out;
  boolean_T c9_out;
  boolean_T c9_temp;
  switch (chartInstance->c9_is_HT_JACKET_PR_2_SF) {
   case c9_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 27, 0, c9_IN_CKECK);
    c9_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 4480U, 1, 12, 284U, (int32_T)AL_HT_JACKET_PR_2_SF, 0,
       699)];
    c9_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 221U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      221U, 0U, (real_T)c9_i, 1.0, 0, 0U, c9_i == 1) != 0U);
    if (c9_temp) {
      c9_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
        (chartInstance->S, 4480U, 48, 3, 64U, (int32_T)AI_HT_JACKET_PR_2, 0, 119)];
      c9_d1 = (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check
        (chartInstance->S, 4480U, 74, 4, 0U, (int32_T)AI_HT_JACKET_PR_2, 0, 99)];
      c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 221U,
        1, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 221U, 1U, c9_d, c9_d1, -1, 5U, c9_d >= c9_d1) != 0U);
      if (!c9_c_temp) {
        c9_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 4480U, 103, 3, 64U, (int32_T)AI_HT_JACKET_PR_2, 0,
           119)];
        c9_d3 = (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check
          (chartInstance->S, 4480U, 130, 4, 0U, (int32_T)AI_HT_JACKET_PR_2, 0,
           99)];
        c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 221U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 221U, 2U, c9_d2, c9_d3, -1, 3U,
           c9_d2 <= c9_d3) != 0U);
      }

      c9_temp = !c9_c_temp;
    }

    c9_b_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      221U, 0U, c9_temp != 0U);
    if (c9_b_out) {
      chartInstance->c9_JITTransitionAnimation[221U] = 1U;
      switch (chartInstance->c9_u_is_PRO) {
       case c9_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 29, 1,
                          c9_IN_ACTION_1);
        chartInstance->c9_u_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 29, 1,
                          c9_IN_DELAY);
        chartInstance->c9_u_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_READY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 29, 1,
                          c9_IN_READY);
        chartInstance->c9_u_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 29, 1, 0);
        chartInstance->c9_u_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c9_x_is_active_PRO = 0U;
      chartInstance->c9_is_HT_JACKET_PR_2_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_JACKET_PR_2_SF = c9_IN_DELAY_SET;
      chartInstance->c9_temporalCounter_i21 = 0U;
    } else {
      c9_i2 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 4447U, 1, 6, 0U, (int32_T)P_AL_HT_JACKET_PR_2_SF, 0,
         599)];
      c9_d_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        205U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 205U,
        0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 205U, 0U, (real_T)c9_i2, 0.0, 0, 0U, c9_i2 == 0) != 0U) != 0U);
      if (c9_d_out) {
        chartInstance->c9_JITTransitionAnimation[205U] = 1U;
        switch (chartInstance->c9_u_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 29, 1,
                            c9_IN_ACTION_1);
          chartInstance->c9_u_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 29, 1,
                            c9_IN_DELAY);
          chartInstance->c9_u_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 29, 1,
                            c9_IN_READY);
          chartInstance->c9_u_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 29, 1, 0);
          chartInstance->c9_u_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c9_x_is_active_PRO = 0U;
        chartInstance->c9_is_HT_JACKET_PR_2_SF = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_HT_JACKET_PR_2_SF = c9_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4433U, 10, 12, 284U, (int32_T)AL_HT_JACKET_PR_2_SF,
           0, 699)] = false;
        (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
          4433U, 48, 4, 0U, (int32_T)AI_HT_JACKET_PR_2, 0, 99)] = -1.25;
        (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
          4433U, 81, 4, 0U, (int32_T)AI_HT_JACKET_PR_2, 0, 99)] = 11.25;
      } else {
        switch (chartInstance->c9_u_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 29, 0,
                            c9_IN_ACTION_1);
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 29, 0,
                            c9_IN_DELAY);
          c9_d4 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 4470U, 4, 3, 64U, (int32_T)AI_HT_JACKET_PR_2, 0,
             119)];
          c9_d6 = (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 4470U, 30, 4, 0U, (int32_T)AI_HT_JACKET_PR_2, 0,
             99)];
          c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            217U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 217U, 0U, c9_d4, c9_d6, -1, 5U,
             c9_d4 >= c9_d6) != 0U);
          if (!c9_d_temp) {
            c9_d8 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4470U, 59, 3, 64U, (int32_T)AI_HT_JACKET_PR_2,
               0, 119)];
            c9_d10 = (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 4470U, 86, 4, 0U, (int32_T)AI_HT_JACKET_PR_2, 0,
               99)];
            c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              217U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 217U, 1U, c9_d8, c9_d10, -1,
               3U, c9_d8 <= c9_d10) != 0U);
          }

          c9_e_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 217U, 0U, (!c9_d_temp) != 0U);
          if (c9_e_out) {
            chartInstance->c9_JITTransitionAnimation[217U] = 1U;
            chartInstance->c9_u_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_u_is_PRO = c9_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 4442U, (real_T)
              (uint32_T)((*chartInstance->c9_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 4442U, 0, 5, 0U, (int32_T)
                          P_AL_HT_JACKET_PR_2_SF, 0, 599)] * TICK_100), 0.0);
            c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              203U, 0, (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
            if (c9_f_temp) {
              c9_u = (uint32_T)((*chartInstance->c9_CSF_T)
                                [sf_eml_array_bounds_check(chartInstance->S,
                4442U, 6, 5, 0U, (int32_T)P_AL_HT_JACKET_PR_2_SF, 0, 599)] *
                                TICK_100);
              c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                203U, 1, (chartInstance->c9_temporalCounter_i21 >= c9_u) != 0U);
            }

            c9_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 203U, 0U, c9_f_temp != 0U);
            if (c9_g_out) {
              chartInstance->c9_JITTransitionAnimation[203U] = 1U;
              chartInstance->c9_u_is_PRO = c9_IN_NO_ACTIVE_CHILD;
              chartInstance->c9_u_is_PRO = c9_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 4408U, 14, 12, 284U, (int32_T)
                 AL_HT_JACKET_PR_2_SF, 0, 699)] = true;
            }
          }
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 29, 0,
                            c9_IN_READY);
          c9_d5 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 4443U, 2, 3, 64U, (int32_T)AI_HT_JACKET_PR_2, 0,
             119)];
          c9_d7 = (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 4443U, 28, 4, 0U, (int32_T)AI_HT_JACKET_PR_2, 0,
             99)];
          c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            204U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 204U, 0U, c9_d5, c9_d7, -1, 5U,
             c9_d5 >= c9_d7) != 0U);
          if (!c9_e_temp) {
            c9_d9 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4443U, 57, 3, 64U, (int32_T)AI_HT_JACKET_PR_2,
               0, 119)];
            c9_d11 = (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 4443U, 84, 4, 0U, (int32_T)AI_HT_JACKET_PR_2, 0,
               99)];
            c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              204U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 204U, 1U, c9_d9, c9_d11, -1,
               3U, c9_d9 <= c9_d11) != 0U);
          }

          c9_f_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 204U, 0U, c9_e_temp != 0U);
          if (c9_f_out) {
            chartInstance->c9_JITTransitionAnimation[204U] = 1U;
            chartInstance->c9_u_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_u_is_PRO = c9_IN_DELAY;
            chartInstance->c9_temporalCounter_i21 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 29, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c9_u_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c9_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 27, 0,
                      c9_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 4448U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 206U, 0,
      (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
    if (c9_b_temp) {
      c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 206U,
        1, (chartInstance->c9_temporalCounter_i21 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c9_c_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      206U, 0U, c9_b_temp != 0U);
    if (c9_c_out) {
      chartInstance->c9_JITTransitionAnimation[206U] = 1U;
      chartInstance->c9_is_HT_JACKET_PR_2_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_JACKET_PR_2_SF = c9_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4433U, 10, 12, 284U, (int32_T)AL_HT_JACKET_PR_2_SF, 0,
         699)] = false;
      (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
        4433U, 48, 4, 0U, (int32_T)AI_HT_JACKET_PR_2, 0, 99)] = -1.25;
      (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
        4433U, 81, 4, 0U, (int32_T)AI_HT_JACKET_PR_2, 0, 99)] = 11.25;
    }
    break;

   case c9_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 27, 0, c9_IN_INIT);
    c9_i1 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 4407U, 1, 6, 0U, (int32_T)P_AL_HT_JACKET_PR_2_SF, 0,
       599)];
    c9_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      187U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 187U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      187U, 0U, (real_T)c9_i1, 1.0, 0, 0U, c9_i1 == 1) != 0U) != 0U);
    if (c9_out) {
      chartInstance->c9_JITTransitionAnimation[187U] = 1U;
      chartInstance->c9_is_HT_JACKET_PR_2_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_JACKET_PR_2_SF = c9_IN_CKECK;
      chartInstance->c9_x_is_active_PRO = 1U;
      chartInstance->c9_JITTransitionAnimation[209U] = 1U;
      chartInstance->c9_u_is_PRO = c9_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 27, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c9_is_HT_JACKET_PR_2_SF = c9_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c9_HT_CW_CTRL_FDB_GRU(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c9_d;
  real_T c9_d1;
  real_T c9_d10;
  real_T c9_d11;
  real_T c9_d2;
  real_T c9_d3;
  real_T c9_d4;
  real_T c9_d5;
  real_T c9_d6;
  real_T c9_d7;
  real_T c9_d8;
  real_T c9_d9;
  uint32_T c9_u;
  int16_T c9_i;
  int16_T c9_i1;
  int16_T c9_i2;
  int16_T c9_i3;
  int16_T c9_i4;
  int16_T c9_i5;
  boolean_T c9_b_out;
  boolean_T c9_b_temp;
  boolean_T c9_c_out;
  boolean_T c9_c_temp;
  boolean_T c9_d_out;
  boolean_T c9_d_temp;
  boolean_T c9_e_out;
  boolean_T c9_e_temp;
  boolean_T c9_f_out;
  boolean_T c9_f_temp;
  boolean_T c9_g_out;
  boolean_T c9_g_temp;
  boolean_T c9_h_temp;
  boolean_T c9_i_temp;
  boolean_T c9_out;
  boolean_T c9_temp;
  switch (chartInstance->c9_is_HT_CW_CTRL_FDB_SF) {
   case c9_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 18, 0, c9_IN_CKECK);
    c9_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 4052U, 1, 12, 284U, (int32_T)AL_HT_CW_CTRL_CMD_FDB_SF,
       0, 699)];
    c9_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 40U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      40U, 0U, (real_T)c9_i, 1.0, 0, 0U, c9_i == 1) != 0U);
    if (c9_temp) {
      c9_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
        (chartInstance->S, 4052U, 52, 3, 64U, (int32_T)AI_HT_CTRL_VALVE_POSITION,
         0, 119)];
      c9_d1 = (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check
        (chartInstance->S, 4052U, 86, 4, 0U, (int32_T)AI_HT_CTRL_VALVE_POSITION,
         0, 99)];
      c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 40U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 40U, 1U, c9_d, c9_d1, -1, 5U, c9_d >= c9_d1) != 0U);
      if (!c9_c_temp) {
        c9_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 4052U, 123, 3, 64U, (int32_T)
           AI_HT_CTRL_VALVE_POSITION, 0, 119)];
        c9_d3 = (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check
          (chartInstance->S, 4052U, 158, 4, 0U, (int32_T)
           AI_HT_CTRL_VALVE_POSITION, 0, 99)];
        c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 40U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 40U, 2U, c9_d2, c9_d3, -1, 3U,
           c9_d2 <= c9_d3) != 0U);
      }

      c9_d_temp = c9_c_temp;
      if (!c9_d_temp) {
        c9_i3 = (int16_T)
          sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
          (chartInstance->S, 4052U, 196, 6, 76U, (int32_T)
           AI_HT_CTRL_VALVE_POSITION, 0, 119)];
        c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 40U,
          3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 40U, 3U, (real_T)c9_i3, 1.0, 0,
           0U, c9_i3 == 1) != 0U);
      }

      c9_temp = !c9_d_temp;
    }

    c9_b_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      40U, 0U, c9_temp != 0U);
    if (c9_b_out) {
      chartInstance->c9_JITTransitionAnimation[40U] = 1U;
      switch (chartInstance->c9_db_is_PRO) {
       case c9_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 20, 1,
                          c9_IN_ACTION_1);
        chartInstance->c9_db_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 20, 1,
                          c9_IN_DELAY);
        chartInstance->c9_db_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_READY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 20, 1,
                          c9_IN_READY);
        chartInstance->c9_db_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 20, 1, 0);
        chartInstance->c9_db_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c9_bb_is_active_PRO = 0U;
      chartInstance->c9_is_HT_CW_CTRL_FDB_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_CW_CTRL_FDB_SF = c9_IN_DELAY_SET;
      chartInstance->c9_temporalCounter_i29 = 0U;
    } else {
      c9_i2 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 4054U, 1, 6, 0U, (int32_T)P_AL_HT_CW_CTRL_CMD_FDB_SF,
         0, 599)];
      c9_d_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        41U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 41U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 41U, 0U, (real_T)c9_i2, 0.0, 0, 0U, c9_i2 == 0) != 0U) != 0U);
      if (c9_d_out) {
        chartInstance->c9_JITTransitionAnimation[41U] = 1U;
        switch (chartInstance->c9_db_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 20, 1,
                            c9_IN_ACTION_1);
          chartInstance->c9_db_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 20, 1,
                            c9_IN_DELAY);
          chartInstance->c9_db_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 20, 1,
                            c9_IN_READY);
          chartInstance->c9_db_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 20, 1, 0);
          chartInstance->c9_db_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c9_bb_is_active_PRO = 0U;
        chartInstance->c9_is_HT_CW_CTRL_FDB_SF = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_HT_CW_CTRL_FDB_SF = c9_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4064U, 10, 12, 284U, (int32_T)
           AL_HT_CW_CTRL_CMD_FDB_SF, 0, 699)] = false;
        (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
          4064U, 52, 4, 0U, (int32_T)AI_HT_CTRL_VALVE_POSITION, 0, 99)] = -12.5;
        (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
          4064U, 93, 4, 0U, (int32_T)AI_HT_CTRL_VALVE_POSITION, 0, 99)] = 112.5;
      } else {
        switch (chartInstance->c9_db_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 20, 0,
                            c9_IN_ACTION_1);
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 20, 0,
                            c9_IN_DELAY);
          c9_d4 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 4056U, 5, 3, 64U, (int32_T)
             AI_HT_CTRL_VALVE_POSITION, 0, 119)];
          c9_d6 = (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 4056U, 39, 4, 0U, (int32_T)
             AI_HT_CTRL_VALVE_POSITION, 0, 99)];
          c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            42U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 42U, 0U, c9_d4, c9_d6, -1, 5U,
             c9_d4 >= c9_d6) != 0U);
          if (!c9_e_temp) {
            c9_d8 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4056U, 76, 3, 64U, (int32_T)
               AI_HT_CTRL_VALVE_POSITION, 0, 119)];
            c9_d10 = (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 4056U, 111, 4, 0U, (int32_T)
               AI_HT_CTRL_VALVE_POSITION, 0, 99)];
            c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              42U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 42U, 1U, c9_d8, c9_d10, -1,
               3U, c9_d8 <= c9_d10) != 0U);
          }

          c9_g_temp = c9_e_temp;
          if (!c9_g_temp) {
            c9_i4 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 4056U, 149, 6, 76U, (int32_T)
               AI_HT_CTRL_VALVE_POSITION, 0, 119)];
            c9_g_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              42U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 42U, 2U, (real_T)c9_i4, 1.0,
               0, 0U, c9_i4 == 1) != 0U);
          }

          c9_e_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 42U, 0U, (!c9_g_temp) != 0U);
          if (c9_e_out) {
            chartInstance->c9_JITTransitionAnimation[42U] = 1U;
            chartInstance->c9_db_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_db_is_PRO = c9_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 4048U, (real_T)
              (uint32_T)((*chartInstance->c9_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 4048U, 0, 5, 0U, (int32_T)
                          P_AL_HT_CW_CTRL_CMD_FDB_SF, 0, 599)] * TICK_100), 0.0);
            c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              38U, 0, (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
            if (c9_i_temp) {
              c9_u = (uint32_T)((*chartInstance->c9_CSF_T)
                                [sf_eml_array_bounds_check(chartInstance->S,
                4048U, 6, 5, 0U, (int32_T)P_AL_HT_CW_CTRL_CMD_FDB_SF, 0, 599)] *
                                TICK_100);
              c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                38U, 1, (chartInstance->c9_temporalCounter_i29 >= c9_u) != 0U);
            }

            c9_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 38U, 0U, c9_i_temp != 0U);
            if (c9_g_out) {
              chartInstance->c9_JITTransitionAnimation[38U] = 1U;
              chartInstance->c9_db_is_PRO = c9_IN_NO_ACTIVE_CHILD;
              chartInstance->c9_db_is_PRO = c9_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 4057U, 14, 12, 284U, (int32_T)
                 AL_HT_CW_CTRL_CMD_FDB_SF, 0, 699)] = true;
            }
          }
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 20, 0,
                            c9_IN_READY);
          c9_d5 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 4059U, 4, 3, 64U, (int32_T)
             AI_HT_CTRL_VALVE_POSITION, 0, 119)];
          c9_d7 = (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 4059U, 38, 4, 0U, (int32_T)
             AI_HT_CTRL_VALVE_POSITION, 0, 99)];
          c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            43U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 43U, 0U, c9_d5, c9_d7, -1, 5U,
             c9_d5 >= c9_d7) != 0U);
          if (!c9_f_temp) {
            c9_d9 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4059U, 75, 3, 64U, (int32_T)
               AI_HT_CTRL_VALVE_POSITION, 0, 119)];
            c9_d11 = (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 4059U, 110, 4, 0U, (int32_T)
               AI_HT_CTRL_VALVE_POSITION, 0, 99)];
            c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              43U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 43U, 1U, c9_d9, c9_d11, -1,
               3U, c9_d9 <= c9_d11) != 0U);
          }

          c9_h_temp = c9_f_temp;
          if (!c9_h_temp) {
            c9_i5 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 4059U, 148, 6, 76U, (int32_T)
               AI_HT_CTRL_VALVE_POSITION, 0, 119)];
            c9_h_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              43U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 43U, 2U, (real_T)c9_i5, 1.0,
               0, 0U, c9_i5 == 1) != 0U);
          }

          c9_f_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 43U, 0U, c9_h_temp != 0U);
          if (c9_f_out) {
            chartInstance->c9_JITTransitionAnimation[43U] = 1U;
            chartInstance->c9_db_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_db_is_PRO = c9_IN_DELAY;
            chartInstance->c9_temporalCounter_i29 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 20, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c9_db_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c9_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 18, 0,
                      c9_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 4063U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 46U, 0,
      (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
    if (c9_b_temp) {
      c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 46U, 1,
        (chartInstance->c9_temporalCounter_i29 >= (uint32_T)
         (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c9_c_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      46U, 0U, c9_b_temp != 0U);
    if (c9_c_out) {
      chartInstance->c9_JITTransitionAnimation[46U] = 1U;
      chartInstance->c9_is_HT_CW_CTRL_FDB_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_CW_CTRL_FDB_SF = c9_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4064U, 10, 12, 284U, (int32_T)
         AL_HT_CW_CTRL_CMD_FDB_SF, 0, 699)] = false;
      (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
        4064U, 52, 4, 0U, (int32_T)AI_HT_CTRL_VALVE_POSITION, 0, 99)] = -12.5;
      (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
        4064U, 93, 4, 0U, (int32_T)AI_HT_CTRL_VALVE_POSITION, 0, 99)] = 112.5;
    }
    break;

   case c9_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 18, 0, c9_IN_INIT);
    c9_i1 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 4050U, 1, 6, 0U, (int32_T)P_AL_HT_CW_CTRL_CMD_FDB_SF, 0,
       599)];
    c9_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      39U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 39U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      39U, 0U, (real_T)c9_i1, 1.0, 0, 0U, c9_i1 == 1) != 0U) != 0U);
    if (c9_out) {
      chartInstance->c9_JITTransitionAnimation[39U] = 1U;
      chartInstance->c9_is_HT_CW_CTRL_FDB_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_CW_CTRL_FDB_SF = c9_IN_CKECK;
      chartInstance->c9_bb_is_active_PRO = 1U;
      chartInstance->c9_JITTransitionAnimation[45U] = 1U;
      chartInstance->c9_db_is_PRO = c9_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 18, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c9_is_HT_CW_CTRL_FDB_SF = c9_IN_NO_ACTIVE_CHILD;
    break;
  }

  c9_HT_CW_CTRL_FDB_D(chartInstance);
}

static void c9_HT_CW_CTRL_FDB_D(SFc9_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c9_d;
  real_T c9_d1;
  real_T c9_d2;
  real_T c9_d3;
  real_T c9_d4;
  real_T c9_d5;
  uint32_T c9_u;
  int16_T c9_i;
  int16_T c9_i1;
  int16_T c9_i10;
  int16_T c9_i2;
  int16_T c9_i3;
  int16_T c9_i4;
  int16_T c9_i5;
  int16_T c9_i6;
  int16_T c9_i7;
  int16_T c9_i8;
  int16_T c9_i9;
  boolean_T c9_b_out;
  boolean_T c9_b_temp;
  boolean_T c9_c_out;
  boolean_T c9_c_temp;
  boolean_T c9_d_out;
  boolean_T c9_d_temp;
  boolean_T c9_e_out;
  boolean_T c9_e_temp;
  boolean_T c9_f_out;
  boolean_T c9_f_temp;
  boolean_T c9_g_out;
  boolean_T c9_g_temp;
  boolean_T c9_h_temp;
  boolean_T c9_i_temp;
  boolean_T c9_j_temp;
  boolean_T c9_k_temp;
  boolean_T c9_out;
  boolean_T c9_temp;
  switch (chartInstance->c9_is_HT_CW_CTRL_FDB_D) {
   case c9_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 10, 0, c9_IN_CKECK);
    c9_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 4693U, 1, 12, 284U, (int32_T)AL_HT_CW_CTRL_CMD_D, 0,
       699)];
    c9_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 259U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      259U, 0U, (real_T)c9_i, 1.0, 0, 0U, c9_i == 1) != 0U);
    if (c9_temp) {
      c9_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4693U, 46, 12, 284U, (int32_T)AL_HT_CW_CTRL_CMD_DF, 0,
         699)];
      c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 259U,
        1, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 259U, 1U, (real_T)c9_i2, 0.0, 0, 0U, c9_i2 == 0) != 0U);
      if (c9_d_temp) {
        c9_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4693U, 91, 12, 284U, (int32_T)
           AL_HT_CW_CTRL_CMD_FDB_SF, 0, 699)];
        c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 259U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 259U, 2U, (real_T)c9_i5, 0.0, 0,
           0U, c9_i5 == 0) != 0U);
      }

      c9_f_temp = c9_d_temp;
      if (c9_f_temp) {
        c9_d = muDoubleScalarAbs(*chartInstance->c9_IN_LAO_HT_CTRL_VALVE_SET -
          sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 4693U, 172, 3, 64U, (int32_T)
           AI_HT_CTRL_VALVE_POSITION, 0, 119)]);
        c9_d1 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 4693U, 207, 4, 0U, (int32_T)P_AL_HT_CW_CTRL_CMD_D,
           0, 599)];
        c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 259U,
          3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 259U, 3U, c9_d, c9_d1, -1, 5U,
           c9_d >= c9_d1) != 0U);
      }

      c9_temp = !c9_f_temp;
    }

    c9_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      259U, 0U, c9_temp != 0U);
    if (c9_out) {
      chartInstance->c9_JITTransitionAnimation[259U] = 1U;
      switch (chartInstance->c9_eb_is_PRO) {
       case c9_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 12, 1,
                          c9_IN_ACTION_1);
        chartInstance->c9_eb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 12, 1,
                          c9_IN_DELAY);
        chartInstance->c9_eb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_READY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 12, 1,
                          c9_IN_READY);
        chartInstance->c9_eb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 12, 1, 0);
        chartInstance->c9_eb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c9_cb_is_active_PRO = 0U;
      chartInstance->c9_is_HT_CW_CTRL_FDB_D = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_CW_CTRL_FDB_D = c9_IN_DELAY_SET;
      chartInstance->c9_temporalCounter_i30 = 0U;
    } else {
      c9_i4 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 4691U, 1, 6, 0U, (int32_T)P_AL_HT_CW_CTRL_CMD_D, 0,
         599)];
      c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 257U,
        0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 257U, 0U, (real_T)c9_i4, 0.0, 0, 0U, c9_i4 == 0) != 0U);
      if (!c9_e_temp) {
        c9_i6 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4691U, 37, 12, 284U, (int32_T)AL_ACP_1KA19_AI02, 0,
           699)];
        c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 257U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 257U, 1U, (real_T)c9_i6, 1.0, 0,
           0U, c9_i6 == 1) != 0U);
      }

      c9_d_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        257U, 0U, c9_e_temp != 0U);
      if (c9_d_out) {
        chartInstance->c9_JITTransitionAnimation[257U] = 1U;
        switch (chartInstance->c9_eb_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 12, 1,
                            c9_IN_ACTION_1);
          chartInstance->c9_eb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 12, 1,
                            c9_IN_DELAY);
          chartInstance->c9_eb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 12, 1,
                            c9_IN_READY);
          chartInstance->c9_eb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 12, 1, 0);
          chartInstance->c9_eb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c9_cb_is_active_PRO = 0U;
        chartInstance->c9_is_HT_CW_CTRL_FDB_D = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_HT_CW_CTRL_FDB_D = c9_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4695U, 10, 12, 284U, (int32_T)AL_HT_CW_CTRL_CMD_D,
           0, 699)] = false;
      } else {
        switch (chartInstance->c9_eb_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 12, 0,
                            c9_IN_ACTION_1);
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 12, 0,
                            c9_IN_DELAY);
          c9_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4699U, 4, 12, 284U, (int32_T)AL_HT_CW_CTRL_CMD_DF,
             0, 699)];
          c9_g_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            261U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 261U, 0U, (real_T)c9_i7, 0.0,
             0, 0U, c9_i7 == 0) != 0U);
          if (c9_g_temp) {
            c9_i9 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
              (chartInstance->S, 4699U, 49, 12, 284U, (int32_T)
               AL_HT_CW_CTRL_CMD_FDB_SF, 0, 699)];
            c9_g_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              261U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 261U, 1U, (real_T)c9_i9, 0.0,
               0, 0U, c9_i9 == 0) != 0U);
          }

          c9_i_temp = c9_g_temp;
          if (c9_i_temp) {
            c9_d2 = muDoubleScalarAbs
              (*chartInstance->c9_IN_LAO_HT_CTRL_VALVE_SET -
               sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
               (chartInstance->S, 4699U, 130, 3, 64U, (int32_T)
                AI_HT_CTRL_VALVE_POSITION, 0, 119)]);
            c9_d4 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 4699U, 165, 4, 0U, (int32_T)
               P_AL_HT_CW_CTRL_CMD_D, 0, 599)];
            c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              261U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 261U, 2U, c9_d2, c9_d4, -1,
               5U, c9_d2 >= c9_d4) != 0U);
          }

          c9_e_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 261U, 0U, (!c9_i_temp) != 0U);
          if (c9_e_out) {
            chartInstance->c9_JITTransitionAnimation[261U] = 1U;
            chartInstance->c9_eb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_eb_is_PRO = c9_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 4698U, (real_T)
              (uint32_T)((*chartInstance->c9_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 4698U, 0, 5, 0U, (int32_T)
                          P_AL_HT_CW_CTRL_CMD_D, 0, 599)] * TICK_100), 0.0);
            c9_k_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              260U, 0, (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
            if (c9_k_temp) {
              c9_u = (uint32_T)((*chartInstance->c9_CSF_T)
                                [sf_eml_array_bounds_check(chartInstance->S,
                4698U, 6, 5, 0U, (int32_T)P_AL_HT_CW_CTRL_CMD_D, 0, 599)] *
                                TICK_100);
              c9_k_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                260U, 1, (chartInstance->c9_temporalCounter_i30 >= c9_u) != 0U);
            }

            c9_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 260U, 0U, c9_k_temp != 0U);
            if (c9_g_out) {
              chartInstance->c9_JITTransitionAnimation[260U] = 1U;
              chartInstance->c9_eb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
              chartInstance->c9_eb_is_PRO = c9_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 4702U, 14, 12, 284U, (int32_T)
                 AL_HT_CW_CTRL_CMD_D, 0, 699)] = true;
            }
          }
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 12, 0,
                            c9_IN_READY);
          c9_i8 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4700U, 3, 12, 284U, (int32_T)AL_HT_CW_CTRL_CMD_DF,
             0, 699)];
          c9_h_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            262U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 262U, 0U, (real_T)c9_i8, 0.0,
             0, 0U, c9_i8 == 0) != 0U);
          if (c9_h_temp) {
            c9_i10 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
              (chartInstance->S, 4700U, 48, 12, 284U, (int32_T)
               AL_HT_CW_CTRL_CMD_FDB_SF, 0, 699)];
            c9_h_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              262U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 262U, 1U, (real_T)c9_i10,
               0.0, 0, 0U, c9_i10 == 0) != 0U);
          }

          c9_j_temp = c9_h_temp;
          if (c9_j_temp) {
            c9_d3 = muDoubleScalarAbs
              (*chartInstance->c9_IN_LAO_HT_CTRL_VALVE_SET -
               sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
               (chartInstance->S, 4700U, 129, 3, 64U, (int32_T)
                AI_HT_CTRL_VALVE_POSITION, 0, 119)]);
            c9_d5 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 4700U, 164, 4, 0U, (int32_T)
               P_AL_HT_CW_CTRL_CMD_D, 0, 599)];
            c9_j_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              262U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 262U, 2U, c9_d3, c9_d5, -1,
               5U, c9_d3 >= c9_d5) != 0U);
          }

          c9_f_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 262U, 0U, c9_j_temp != 0U);
          if (c9_f_out) {
            chartInstance->c9_JITTransitionAnimation[262U] = 1U;
            chartInstance->c9_eb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_eb_is_PRO = c9_IN_DELAY;
            chartInstance->c9_temporalCounter_i30 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 12, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c9_eb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c9_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 10, 0,
                      c9_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 4692U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 258U, 0,
      (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
    if (c9_b_temp) {
      c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 258U,
        1, (chartInstance->c9_temporalCounter_i30 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c9_b_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      258U, 0U, c9_b_temp != 0U);
    if (c9_b_out) {
      chartInstance->c9_JITTransitionAnimation[258U] = 1U;
      chartInstance->c9_is_HT_CW_CTRL_FDB_D = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_CW_CTRL_FDB_D = c9_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4695U, 10, 12, 284U, (int32_T)AL_HT_CW_CTRL_CMD_D, 0,
         699)] = false;
    }
    break;

   case c9_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 10, 0, c9_IN_INIT);
    c9_i1 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 4690U, 1, 6, 0U, (int32_T)P_AL_HT_CW_CTRL_CMD_D, 0, 599)];
    c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 256U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      256U, 0U, (real_T)c9_i1, 1.0, 0, 0U, c9_i1 == 1) != 0U);
    if (c9_c_temp) {
      c9_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4690U, 37, 12, 284U, (int32_T)AL_ACP_1KA19_AI02, 0,
         699)];
      c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 256U,
        1, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 256U, 1U, (real_T)c9_i3, 0.0, 0, 0U, c9_i3 == 0) != 0U);
    }

    c9_c_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      256U, 0U, c9_c_temp != 0U);
    if (c9_c_out) {
      chartInstance->c9_JITTransitionAnimation[256U] = 1U;
      chartInstance->c9_is_HT_CW_CTRL_FDB_D = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_HT_CW_CTRL_FDB_D = c9_IN_CKECK;
      chartInstance->c9_cb_is_active_PRO = 1U;
      chartInstance->c9_JITTransitionAnimation[263U] = 1U;
      chartInstance->c9_eb_is_PRO = c9_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 10, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c9_is_HT_CW_CTRL_FDB_D = c9_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c9_LT_CW_CTRL_FDB_GRU(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c9_d;
  real_T c9_d1;
  real_T c9_d10;
  real_T c9_d11;
  real_T c9_d2;
  real_T c9_d3;
  real_T c9_d4;
  real_T c9_d5;
  real_T c9_d6;
  real_T c9_d7;
  real_T c9_d8;
  real_T c9_d9;
  uint32_T c9_u;
  int16_T c9_i;
  int16_T c9_i1;
  int16_T c9_i2;
  int16_T c9_i3;
  int16_T c9_i4;
  int16_T c9_i5;
  boolean_T c9_b_out;
  boolean_T c9_b_temp;
  boolean_T c9_c_out;
  boolean_T c9_c_temp;
  boolean_T c9_d_out;
  boolean_T c9_d_temp;
  boolean_T c9_e_out;
  boolean_T c9_e_temp;
  boolean_T c9_f_out;
  boolean_T c9_f_temp;
  boolean_T c9_g_out;
  boolean_T c9_g_temp;
  boolean_T c9_h_temp;
  boolean_T c9_i_temp;
  boolean_T c9_out;
  boolean_T c9_temp;
  switch (chartInstance->c9_is_LT_CW_CTRL_FDB_SF) {
   case c9_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 208, 0, c9_IN_CKECK);
    c9_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 4032U, 1, 12, 284U, (int32_T)AL_LT_CW_CTRL_CMD_FDB_SF,
       0, 699)];
    c9_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 37U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      37U, 0U, (real_T)c9_i, 1.0, 0, 0U, c9_i == 1) != 0U);
    if (c9_temp) {
      c9_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
        (chartInstance->S, 4032U, 52, 3, 64U, (int32_T)AI_LT_CTRL_VALVE_POSITION,
         0, 119)];
      c9_d1 = (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check
        (chartInstance->S, 4032U, 86, 4, 0U, (int32_T)AI_LT_CTRL_VALVE_POSITION,
         0, 99)];
      c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 37U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 37U, 1U, c9_d, c9_d1, -1, 5U, c9_d >= c9_d1) != 0U);
      if (!c9_c_temp) {
        c9_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 4032U, 123, 3, 64U, (int32_T)
           AI_LT_CTRL_VALVE_POSITION, 0, 119)];
        c9_d3 = (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check
          (chartInstance->S, 4032U, 158, 4, 0U, (int32_T)
           AI_LT_CTRL_VALVE_POSITION, 0, 99)];
        c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 37U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 37U, 2U, c9_d2, c9_d3, -1, 3U,
           c9_d2 <= c9_d3) != 0U);
      }

      c9_d_temp = c9_c_temp;
      if (!c9_d_temp) {
        c9_i3 = (int16_T)
          sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
          (chartInstance->S, 4032U, 196, 6, 76U, (int32_T)
           AI_LT_CTRL_VALVE_POSITION, 0, 119)];
        c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 37U,
          3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 37U, 3U, (real_T)c9_i3, 1.0, 0,
           0U, c9_i3 == 1) != 0U);
      }

      c9_temp = !c9_d_temp;
    }

    c9_b_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      37U, 0U, c9_temp != 0U);
    if (c9_b_out) {
      chartInstance->c9_JITTransitionAnimation[37U] = 1U;
      switch (chartInstance->c9_bb_is_PRO) {
       case c9_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 210, 1,
                          c9_IN_ACTION_1);
        chartInstance->c9_bb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 210, 1,
                          c9_IN_DELAY);
        chartInstance->c9_bb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_READY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 210, 1,
                          c9_IN_READY);
        chartInstance->c9_bb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 210, 1, 0);
        chartInstance->c9_bb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c9_db_is_active_PRO = 0U;
      chartInstance->c9_is_LT_CW_CTRL_FDB_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_LT_CW_CTRL_FDB_SF = c9_IN_DELAY_SET;
      chartInstance->c9_temporalCounter_i27 = 0U;
    } else {
      c9_i2 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 4027U, 1, 6, 0U, (int32_T)P_AL_LT_CW_CTRL_CMD_FDB_SF,
         0, 599)];
      c9_d_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        36U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 36U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 36U, 0U, (real_T)c9_i2, 0.0, 0, 0U, c9_i2 == 0) != 0U) != 0U);
      if (c9_d_out) {
        chartInstance->c9_JITTransitionAnimation[36U] = 1U;
        switch (chartInstance->c9_bb_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 210, 1,
                            c9_IN_ACTION_1);
          chartInstance->c9_bb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 210, 1,
                            c9_IN_DELAY);
          chartInstance->c9_bb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 210, 1,
                            c9_IN_READY);
          chartInstance->c9_bb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 210, 1, 0);
          chartInstance->c9_bb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c9_db_is_active_PRO = 0U;
        chartInstance->c9_is_LT_CW_CTRL_FDB_SF = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_LT_CW_CTRL_FDB_SF = c9_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4018U, 10, 12, 284U, (int32_T)
           AL_LT_CW_CTRL_CMD_FDB_SF, 0, 699)] = false;
        (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
          4018U, 52, 4, 0U, (int32_T)AI_LT_CTRL_VALVE_POSITION, 0, 99)] = -12.5;
        (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
          4018U, 93, 4, 0U, (int32_T)AI_LT_CTRL_VALVE_POSITION, 0, 99)] = 112.5;
      } else {
        switch (chartInstance->c9_bb_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 210, 0,
                            c9_IN_ACTION_1);
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 210, 0,
                            c9_IN_DELAY);
          c9_d4 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 4023U, 5, 3, 64U, (int32_T)
             AI_LT_CTRL_VALVE_POSITION, 0, 119)];
          c9_d6 = (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 4023U, 39, 4, 0U, (int32_T)
             AI_LT_CTRL_VALVE_POSITION, 0, 99)];
          c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            33U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 33U, 0U, c9_d4, c9_d6, -1, 5U,
             c9_d4 >= c9_d6) != 0U);
          if (!c9_e_temp) {
            c9_d8 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4023U, 76, 3, 64U, (int32_T)
               AI_LT_CTRL_VALVE_POSITION, 0, 119)];
            c9_d10 = (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 4023U, 111, 4, 0U, (int32_T)
               AI_LT_CTRL_VALVE_POSITION, 0, 99)];
            c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              33U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 33U, 1U, c9_d8, c9_d10, -1,
               3U, c9_d8 <= c9_d10) != 0U);
          }

          c9_g_temp = c9_e_temp;
          if (!c9_g_temp) {
            c9_i4 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 4023U, 149, 6, 76U, (int32_T)
               AI_LT_CTRL_VALVE_POSITION, 0, 119)];
            c9_g_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              33U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 33U, 2U, (real_T)c9_i4, 1.0,
               0, 0U, c9_i4 == 1) != 0U);
          }

          c9_e_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 33U, 0U, (!c9_g_temp) != 0U);
          if (c9_e_out) {
            chartInstance->c9_JITTransitionAnimation[33U] = 1U;
            chartInstance->c9_bb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_bb_is_PRO = c9_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 4022U, (real_T)
              (uint32_T)((*chartInstance->c9_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 4022U, 0, 5, 0U, (int32_T)
                          P_AL_LT_CW_CTRL_CMD_FDB_SF, 0, 599)] * TICK_100), 0.0);
            c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              32U, 0, (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
            if (c9_i_temp) {
              c9_u = (uint32_T)((*chartInstance->c9_CSF_T)
                                [sf_eml_array_bounds_check(chartInstance->S,
                4022U, 6, 5, 0U, (int32_T)P_AL_LT_CW_CTRL_CMD_FDB_SF, 0, 599)] *
                                TICK_100);
              c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                32U, 1, (chartInstance->c9_temporalCounter_i27 >= c9_u) != 0U);
            }

            c9_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 32U, 0U, c9_i_temp != 0U);
            if (c9_g_out) {
              chartInstance->c9_JITTransitionAnimation[32U] = 1U;
              chartInstance->c9_bb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
              chartInstance->c9_bb_is_PRO = c9_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 4015U, 14, 12, 284U, (int32_T)
                 AL_LT_CW_CTRL_CMD_FDB_SF, 0, 699)] = true;
            }
          }
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 210, 0,
                            c9_IN_READY);
          c9_d5 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 4024U, 4, 3, 64U, (int32_T)
             AI_LT_CTRL_VALVE_POSITION, 0, 119)];
          c9_d7 = (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check
            (chartInstance->S, 4024U, 38, 4, 0U, (int32_T)
             AI_LT_CTRL_VALVE_POSITION, 0, 99)];
          c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            34U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 34U, 0U, c9_d5, c9_d7, -1, 5U,
             c9_d5 >= c9_d7) != 0U);
          if (!c9_f_temp) {
            c9_d9 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 4024U, 75, 3, 64U, (int32_T)
               AI_LT_CTRL_VALVE_POSITION, 0, 119)];
            c9_d11 = (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check
              (chartInstance->S, 4024U, 110, 4, 0U, (int32_T)
               AI_LT_CTRL_VALVE_POSITION, 0, 99)];
            c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              34U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 34U, 1U, c9_d9, c9_d11, -1,
               3U, c9_d9 <= c9_d11) != 0U);
          }

          c9_h_temp = c9_f_temp;
          if (!c9_h_temp) {
            c9_i5 = (int16_T)
              sECU_baseline_SLocalData.m_m_LAI_SF[sf_array_bounds_check
              (chartInstance->S, 4024U, 148, 6, 76U, (int32_T)
               AI_LT_CTRL_VALVE_POSITION, 0, 119)];
            c9_h_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              34U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 34U, 2U, (real_T)c9_i5, 1.0,
               0, 0U, c9_i5 == 1) != 0U);
          }

          c9_f_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 34U, 0U, c9_h_temp != 0U);
          if (c9_f_out) {
            chartInstance->c9_JITTransitionAnimation[34U] = 1U;
            chartInstance->c9_bb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_bb_is_PRO = c9_IN_DELAY;
            chartInstance->c9_temporalCounter_i27 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 210, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c9_bb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c9_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 208, 0,
                      c9_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 4012U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 29U, 0,
      (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
    if (c9_b_temp) {
      c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 29U, 1,
        (chartInstance->c9_temporalCounter_i27 >= (uint32_T)
         (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c9_c_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      29U, 0U, c9_b_temp != 0U);
    if (c9_c_out) {
      chartInstance->c9_JITTransitionAnimation[29U] = 1U;
      chartInstance->c9_is_LT_CW_CTRL_FDB_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_LT_CW_CTRL_FDB_SF = c9_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4018U, 10, 12, 284U, (int32_T)
         AL_LT_CW_CTRL_CMD_FDB_SF, 0, 699)] = false;
      (*chartInstance->c9_CMIN)[sf_eml_array_bounds_check(chartInstance->S,
        4018U, 52, 4, 0U, (int32_T)AI_LT_CTRL_VALVE_POSITION, 0, 99)] = -12.5;
      (*chartInstance->c9_CMAX)[sf_eml_array_bounds_check(chartInstance->S,
        4018U, 93, 4, 0U, (int32_T)AI_LT_CTRL_VALVE_POSITION, 0, 99)] = 112.5;
    }
    break;

   case c9_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 208, 0, c9_IN_INIT);
    c9_i1 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 4020U, 1, 6, 0U, (int32_T)P_AL_LT_CW_CTRL_CMD_FDB_SF, 0,
       599)];
    c9_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      31U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 31U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      31U, 0U, (real_T)c9_i1, 1.0, 0, 0U, c9_i1 == 1) != 0U) != 0U);
    if (c9_out) {
      chartInstance->c9_JITTransitionAnimation[31U] = 1U;
      chartInstance->c9_is_LT_CW_CTRL_FDB_SF = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_LT_CW_CTRL_FDB_SF = c9_IN_CKECK;
      chartInstance->c9_db_is_active_PRO = 1U;
      chartInstance->c9_JITTransitionAnimation[35U] = 1U;
      chartInstance->c9_bb_is_PRO = c9_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 208, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c9_is_LT_CW_CTRL_FDB_SF = c9_IN_NO_ACTIVE_CHILD;
    break;
  }

  c9_LT_CW_CTRL_FDB_D(chartInstance);
}

static void c9_LT_CW_CTRL_FDB_D(SFc9_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c9_d;
  real_T c9_d1;
  real_T c9_d2;
  real_T c9_d3;
  real_T c9_d4;
  real_T c9_d5;
  uint32_T c9_u;
  int16_T c9_i;
  int16_T c9_i1;
  int16_T c9_i10;
  int16_T c9_i2;
  int16_T c9_i3;
  int16_T c9_i4;
  int16_T c9_i5;
  int16_T c9_i6;
  int16_T c9_i7;
  int16_T c9_i8;
  int16_T c9_i9;
  boolean_T c9_b_out;
  boolean_T c9_b_temp;
  boolean_T c9_c_out;
  boolean_T c9_c_temp;
  boolean_T c9_d_out;
  boolean_T c9_d_temp;
  boolean_T c9_e_out;
  boolean_T c9_e_temp;
  boolean_T c9_f_out;
  boolean_T c9_f_temp;
  boolean_T c9_g_out;
  boolean_T c9_g_temp;
  boolean_T c9_h_temp;
  boolean_T c9_i_temp;
  boolean_T c9_j_temp;
  boolean_T c9_k_temp;
  boolean_T c9_out;
  boolean_T c9_temp;
  switch (chartInstance->c9_is_LT_CW_CTRL_FDB_D) {
   case c9_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 200, 0, c9_IN_CKECK);
    c9_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 4674U, 1, 12, 284U, (int32_T)AL_LT_CW_CTRL_CMD_D, 0,
       699)];
    c9_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 250U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      250U, 0U, (real_T)c9_i, 1.0, 0, 0U, c9_i == 1) != 0U);
    if (c9_temp) {
      c9_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4674U, 46, 12, 284U, (int32_T)AL_LT_CW_CTRL_CMD_DF, 0,
         699)];
      c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 250U,
        1, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 250U, 1U, (real_T)c9_i2, 0.0, 0, 0U, c9_i2 == 0) != 0U);
      if (c9_d_temp) {
        c9_i5 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4674U, 91, 12, 284U, (int32_T)
           AL_LT_CW_CTRL_CMD_FDB_SF, 0, 699)];
        c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 250U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 250U, 2U, (real_T)c9_i5, 0.0, 0,
           0U, c9_i5 == 0) != 0U);
      }

      c9_f_temp = c9_d_temp;
      if (c9_f_temp) {
        c9_d = muDoubleScalarAbs(*chartInstance->c9_IN_LAO_LT_CTRL_VALVE_SET -
          sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 4674U, 172, 3, 64U, (int32_T)
           AI_LT_CTRL_VALVE_POSITION, 0, 119)]);
        c9_d1 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
          (chartInstance->S, 4674U, 207, 4, 0U, (int32_T)P_AL_LT_CW_CTRL_CMD_D,
           0, 599)];
        c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 250U,
          3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 250U, 3U, c9_d, c9_d1, -1, 5U,
           c9_d >= c9_d1) != 0U);
      }

      c9_temp = !c9_f_temp;
    }

    c9_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      250U, 0U, c9_temp != 0U);
    if (c9_out) {
      chartInstance->c9_JITTransitionAnimation[250U] = 1U;
      switch (chartInstance->c9_cb_is_PRO) {
       case c9_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 202, 1,
                          c9_IN_ACTION_1);
        chartInstance->c9_cb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 202, 1,
                          c9_IN_DELAY);
        chartInstance->c9_cb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       case c9_IN_READY:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 202, 1,
                          c9_IN_READY);
        chartInstance->c9_cb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 202, 1, 0);
        chartInstance->c9_cb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c9_eb_is_active_PRO = 0U;
      chartInstance->c9_is_LT_CW_CTRL_FDB_D = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_LT_CW_CTRL_FDB_D = c9_IN_DELAY_SET;
      chartInstance->c9_temporalCounter_i28 = 0U;
    } else {
      c9_i4 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 4672U, 1, 6, 0U, (int32_T)P_AL_LT_CW_CTRL_CMD_D, 0,
         599)];
      c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 248U,
        0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 248U, 0U, (real_T)c9_i4, 0.0, 0, 0U, c9_i4 == 0) != 0U);
      if (!c9_e_temp) {
        c9_i6 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4672U, 38, 12, 284U, (int32_T)AL_ACP_1KA19_AI02, 0,
           699)];
        c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 248U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 248U, 1U, (real_T)c9_i6, 1.0, 0,
           0U, c9_i6 == 1) != 0U);
      }

      c9_d_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        248U, 0U, c9_e_temp != 0U);
      if (c9_d_out) {
        chartInstance->c9_JITTransitionAnimation[248U] = 1U;
        switch (chartInstance->c9_cb_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 202, 1,
                            c9_IN_ACTION_1);
          chartInstance->c9_cb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 202, 1,
                            c9_IN_DELAY);
          chartInstance->c9_cb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 202, 1,
                            c9_IN_READY);
          chartInstance->c9_cb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 202, 1, 0);
          chartInstance->c9_cb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c9_eb_is_active_PRO = 0U;
        chartInstance->c9_is_LT_CW_CTRL_FDB_D = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_LT_CW_CTRL_FDB_D = c9_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4676U, 10, 12, 284U, (int32_T)AL_LT_CW_CTRL_CMD_D,
           0, 699)] = false;
      } else {
        switch (chartInstance->c9_cb_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 202, 0,
                            c9_IN_ACTION_1);
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 202, 0,
                            c9_IN_DELAY);
          c9_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4681U, 4, 12, 284U, (int32_T)AL_LT_CW_CTRL_CMD_DF,
             0, 699)];
          c9_g_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            252U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 252U, 0U, (real_T)c9_i7, 0.0,
             0, 0U, c9_i7 == 0) != 0U);
          if (c9_g_temp) {
            c9_i9 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
              (chartInstance->S, 4681U, 49, 12, 284U, (int32_T)
               AL_LT_CW_CTRL_CMD_FDB_SF, 0, 699)];
            c9_g_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              252U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 252U, 1U, (real_T)c9_i9, 0.0,
               0, 0U, c9_i9 == 0) != 0U);
          }

          c9_i_temp = c9_g_temp;
          if (c9_i_temp) {
            c9_d2 = muDoubleScalarAbs
              (*chartInstance->c9_IN_LAO_LT_CTRL_VALVE_SET -
               sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
               (chartInstance->S, 4681U, 130, 3, 64U, (int32_T)
                AI_LT_CTRL_VALVE_POSITION, 0, 119)]);
            c9_d4 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 4681U, 165, 4, 0U, (int32_T)
               P_AL_LT_CW_CTRL_CMD_D, 0, 599)];
            c9_i_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              252U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 252U, 2U, c9_d2, c9_d4, -1,
               5U, c9_d2 >= c9_d4) != 0U);
          }

          c9_e_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 252U, 0U, (!c9_i_temp) != 0U);
          if (c9_e_out) {
            chartInstance->c9_JITTransitionAnimation[252U] = 1U;
            chartInstance->c9_cb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_cb_is_PRO = c9_IN_READY;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 4680U, (real_T)
              (uint32_T)((*chartInstance->c9_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 4680U, 0, 5, 0U, (int32_T)
                          P_AL_LT_CW_CTRL_CMD_D, 0, 599)] * TICK_100), 0.0);
            c9_k_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              251U, 0, (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
            if (c9_k_temp) {
              c9_u = (uint32_T)((*chartInstance->c9_CSF_T)
                                [sf_eml_array_bounds_check(chartInstance->S,
                4680U, 6, 5, 0U, (int32_T)P_AL_LT_CW_CTRL_CMD_D, 0, 599)] *
                                TICK_100);
              c9_k_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                251U, 1, (chartInstance->c9_temporalCounter_i28 >= c9_u) != 0U);
            }

            c9_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 251U, 0U, c9_k_temp != 0U);
            if (c9_g_out) {
              chartInstance->c9_JITTransitionAnimation[251U] = 1U;
              chartInstance->c9_cb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
              chartInstance->c9_cb_is_PRO = c9_IN_ACTION_1;
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 4684U, 14, 12, 284U, (int32_T)
                 AL_LT_CW_CTRL_CMD_D, 0, 699)] = true;
            }
          }
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 202, 0,
                            c9_IN_READY);
          c9_i8 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4682U, 3, 12, 284U, (int32_T)AL_LT_CW_CTRL_CMD_DF,
             0, 699)];
          c9_h_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
            253U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c9_covrtInstance, 5U, 253U, 0U, (real_T)c9_i8, 0.0,
             0, 0U, c9_i8 == 0) != 0U);
          if (c9_h_temp) {
            c9_i10 = (int16_T)
              sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
              (chartInstance->S, 4682U, 48, 12, 284U, (int32_T)
               AL_LT_CW_CTRL_CMD_FDB_SF, 0, 699)];
            c9_h_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              253U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 253U, 1U, (real_T)c9_i10,
               0.0, 0, 0U, c9_i10 == 0) != 0U);
          }

          c9_j_temp = c9_h_temp;
          if (c9_j_temp) {
            c9_d3 = muDoubleScalarAbs
              (*chartInstance->c9_IN_LAO_LT_CTRL_VALVE_SET -
               sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
               (chartInstance->S, 4682U, 129, 3, 64U, (int32_T)
                AI_LT_CTRL_VALVE_POSITION, 0, 119)]);
            c9_d5 = (*chartInstance->c9_CREF)[sf_eml_array_bounds_check
              (chartInstance->S, 4682U, 164, 4, 0U, (int32_T)
               P_AL_LT_CW_CTRL_CMD_D, 0, 599)];
            c9_j_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
              253U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 253U, 2U, c9_d3, c9_d5, -1,
               5U, c9_d3 >= c9_d5) != 0U);
          }

          c9_f_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
            5U, 253U, 0U, c9_j_temp != 0U);
          if (c9_f_out) {
            chartInstance->c9_JITTransitionAnimation[253U] = 1U;
            chartInstance->c9_cb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            chartInstance->c9_cb_is_PRO = c9_IN_DELAY;
            chartInstance->c9_temporalCounter_i28 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 202, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c9_cb_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c9_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 200, 0,
                      c9_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 4673U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
    c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 249U, 0,
      (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
    if (c9_b_temp) {
      c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 249U,
        1, (chartInstance->c9_temporalCounter_i28 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
    }

    c9_b_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      249U, 0U, c9_b_temp != 0U);
    if (c9_b_out) {
      chartInstance->c9_JITTransitionAnimation[249U] = 1U;
      chartInstance->c9_is_LT_CW_CTRL_FDB_D = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_LT_CW_CTRL_FDB_D = c9_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4676U, 10, 12, 284U, (int32_T)AL_LT_CW_CTRL_CMD_D, 0,
         699)] = false;
    }
    break;

   case c9_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 200, 0, c9_IN_INIT);
    c9_i1 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 4671U, 1, 6, 0U, (int32_T)P_AL_LT_CW_CTRL_CMD_D, 0, 599)];
    c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 247U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      247U, 0U, (real_T)c9_i1, 1.0, 0, 0U, c9_i1 == 1) != 0U);
    if (c9_c_temp) {
      c9_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 4671U, 38, 12, 284U, (int32_T)AL_ACP_1KA19_AI02, 0,
         699)];
      c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 247U,
        1, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 247U, 1U, (real_T)c9_i3, 0.0, 0, 0U, c9_i3 == 0) != 0U);
    }

    c9_c_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
      247U, 0U, c9_c_temp != 0U);
    if (c9_c_out) {
      chartInstance->c9_JITTransitionAnimation[247U] = 1U;
      chartInstance->c9_is_LT_CW_CTRL_FDB_D = c9_IN_NO_ACTIVE_CHILD;
      chartInstance->c9_is_LT_CW_CTRL_FDB_D = c9_IN_CKECK;
      chartInstance->c9_eb_is_active_PRO = 1U;
      chartInstance->c9_JITTransitionAnimation[254U] = 1U;
      chartInstance->c9_cb_is_PRO = c9_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 200, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c9_is_LT_CW_CTRL_FDB_D = c9_IN_NO_ACTIVE_CHILD;
    break;
  }
}

const mxArray *sf_c9_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c9_nameCaptureInfo = NULL;
  c9_nameCaptureInfo = NULL;
  sf_mex_assign(&c9_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c9_nameCaptureInfo;
}

static void c9_broadcast_Timer_c9_ECU_baseline_S
  (SFc9_ECU_baseline_SInstanceStruct *chartInstance)
{
  uint32_T c9_u;
  uint32_T c9_u1;
  int16_T c9_i;
  int16_T c9_i1;
  int16_T c9_i10;
  int16_T c9_i11;
  int16_T c9_i2;
  int16_T c9_i3;
  int16_T c9_i4;
  int16_T c9_i5;
  int16_T c9_i6;
  int16_T c9_i7;
  int16_T c9_i8;
  int16_T c9_i9;
  boolean_T c9_b_out;
  boolean_T c9_b_temp;
  boolean_T c9_c_out;
  boolean_T c9_c_temp;
  boolean_T c9_d_out;
  boolean_T c9_d_temp;
  boolean_T c9_e_out;
  boolean_T c9_e_temp;
  boolean_T c9_f_out;
  boolean_T c9_f_temp;
  boolean_T c9_g_out;
  boolean_T c9_h_out;
  boolean_T c9_i_out;
  boolean_T c9_j_out;
  boolean_T c9_k_out;
  boolean_T c9_l_out;
  boolean_T c9_m_out;
  boolean_T c9_n_out;
  boolean_T c9_out;
  boolean_T c9_temp;
  chartInstance->c9_sfEvent = c9_event_Timer;
  if (chartInstance->c9_is_active_c9_ECU_baseline_S == 0U) {
    chartInstance->c9_is_active_c9_ECU_baseline_S = 1U;
    c9_enter_internal_c9_ECU_baseline_S(chartInstance);
  } else {
    c9_HT_TEMP_JACKET_OUT_GRU(chartInstance);
    c9_LT_TEMP_CAC_IN(chartInstance);
    c9_LT_TEMP_CAC_OUT(chartInstance);
    c9_HT_JACKET_PR_GRU(chartInstance);
    c9_LT_CAC_PR_GRU(chartInstance);
    c9_LT_CAC_PR_2_GRU(chartInstance);
    c9_HT_TEMP_JACKET_IN_GRU(chartInstance);
    c9_HT_JACKET_PR_2_GRU(chartInstance);
    switch (chartInstance->c9_is_HT_CW_CTRL_CMD_DF) {
     case c9_IN_CKECK:
      covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 1, 0, c9_IN_CKECK);
      c9_i = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 3983U, 1, 12, 284U, (int32_T)AL_HT_CW_CTRL_CMD_DF, 0,
         699)];
      c9_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 18U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 18U, 0U, (real_T)c9_i, 1.0, 0, 0U, c9_i == 1) != 0U);
      if (c9_temp) {
        c9_i2 = (int16_T)
          sECU_baseline_SLocalData.m_m_LDF_1[sf_array_bounds_check
          (chartInstance->S, 3983U, 46, 5, 136U, (int32_T)AO_HT_CTRL_VALVE_SET,
           0, 19)];
        c9_temp = !covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 18U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 18U, 1U, (real_T)c9_i2, 1.0, 0,
           0U, c9_i2 == 1) != 0U);
      }

      c9_b_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        18U, 0U, c9_temp != 0U);
      if (c9_b_out) {
        chartInstance->c9_JITTransitionAnimation[18U] = 1U;
        switch (chartInstance->c9_y_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 3, 1,
                            c9_IN_ACTION_1);
          chartInstance->c9_y_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 3, 1,
                            c9_IN_DELAY);
          chartInstance->c9_y_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 3, 1,
                            c9_IN_READY);
          chartInstance->c9_y_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 3, 1, 0);
          chartInstance->c9_y_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c9_y_is_active_PRO = 0U;
        chartInstance->c9_is_HT_CW_CTRL_CMD_DF = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_HT_CW_CTRL_CMD_DF = c9_IN_DELAY_SET;
        chartInstance->c9_temporalCounter_i25 = 0U;
      } else {
        c9_i5 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
          (chartInstance->S, 3972U, 1, 6, 0U, (int32_T)P_AL_HT_CW_CTRL_CMD_DF, 0,
           599)];
        c9_e_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
          5U, 11U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
          11U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 11U, 0U, (real_T)c9_i5, 0.0, 0,
           0U, c9_i5 == 0) != 0U) != 0U);
        if (c9_e_out) {
          chartInstance->c9_JITTransitionAnimation[11U] = 1U;
          switch (chartInstance->c9_y_is_PRO) {
           case c9_IN_ACTION_1:
            covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 3, 1,
                              c9_IN_ACTION_1);
            chartInstance->c9_y_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            break;

           case c9_IN_DELAY:
            covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 3, 1,
                              c9_IN_DELAY);
            chartInstance->c9_y_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            break;

           case c9_IN_READY:
            covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 3, 1,
                              c9_IN_READY);
            chartInstance->c9_y_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 3, 1, 0);
            chartInstance->c9_y_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            break;
          }

          chartInstance->c9_y_is_active_PRO = 0U;
          chartInstance->c9_is_HT_CW_CTRL_CMD_DF = c9_IN_NO_ACTIVE_CHILD;
          chartInstance->c9_is_HT_CW_CTRL_CMD_DF = c9_IN_INIT;
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 3979U, 10, 12, 284U, (int32_T)
             AL_HT_CW_CTRL_CMD_DF, 0, 699)] = false;
        } else {
          switch (chartInstance->c9_y_is_PRO) {
           case c9_IN_ACTION_1:
            covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 3, 0,
                              c9_IN_ACTION_1);
            break;

           case c9_IN_DELAY:
            covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 3, 0,
                              c9_IN_DELAY);
            c9_i8 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDF_1[sf_array_bounds_check
              (chartInstance->S, 3971U, 3, 5, 136U, (int32_T)
               AO_HT_CTRL_VALVE_SET, 0, 19)];
            c9_i_out = covrtTransitionDecUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 10U, 0U,
               (!covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 10U, 0,
                 (boolean_T)covrtRelationalopUpdateFcn
                 (chartInstance->c9_covrtInstance, 5U, 10U, 0U, (real_T)c9_i8,
                  1.0, 0, 0U, c9_i8 == 1) != 0U)) != 0U);
            if (c9_i_out) {
              chartInstance->c9_JITTransitionAnimation[10U] = 1U;
              chartInstance->c9_y_is_PRO = c9_IN_NO_ACTIVE_CHILD;
              chartInstance->c9_y_is_PRO = c9_IN_READY;
            } else {
              sf_temporal_value_range_check_min(chartInstance->S, 3980U, (real_T)
                (uint32_T)((*chartInstance->c9_CSF_T)[sf_eml_array_bounds_check
                           (chartInstance->S, 3980U, 0, 5, 0U, (int32_T)
                            P_AL_HT_CW_CTRL_CMD_DF, 0, 599)] * TICK_100), 0.0);
              c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                15U, 0, (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
              if (c9_e_temp) {
                c9_u = (uint32_T)((*chartInstance->c9_CSF_T)
                                  [sf_eml_array_bounds_check(chartInstance->S,
                  3980U, 6, 5, 0U, (int32_T)P_AL_HT_CW_CTRL_CMD_DF, 0, 599)] *
                                  TICK_100);
                c9_e_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance,
                  5U, 15U, 1, (chartInstance->c9_temporalCounter_i25 >= c9_u) !=
                  0U);
              }

              c9_m_out = covrtTransitionDecUpdateFcn
                (chartInstance->c9_covrtInstance, 5U, 15U, 0U, c9_e_temp != 0U);
              if (c9_m_out) {
                chartInstance->c9_JITTransitionAnimation[15U] = 1U;
                chartInstance->c9_y_is_PRO = c9_IN_NO_ACTIVE_CHILD;
                chartInstance->c9_y_is_PRO = c9_IN_ACTION_1;
                sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                  (chartInstance->S, 3977U, 14, 12, 284U, (int32_T)
                   AL_HT_CW_CTRL_CMD_DF, 0, 699)] = true;
              }
            }
            break;

           case c9_IN_READY:
            covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 3, 0,
                              c9_IN_READY);
            c9_i9 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDF_1[sf_array_bounds_check
              (chartInstance->S, 3981U, 1, 5, 136U, (int32_T)
               AO_HT_CTRL_VALVE_SET, 0, 19)];
            c9_j_out = covrtTransitionDecUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 16U, 0U, covrtCondUpdateFcn
               (chartInstance->c9_covrtInstance, 5U, 16U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                 16U, 0U, (real_T)c9_i9, 1.0, 0, 0U, c9_i9 == 1) != 0U) != 0U);
            if (c9_j_out) {
              chartInstance->c9_JITTransitionAnimation[16U] = 1U;
              chartInstance->c9_y_is_PRO = c9_IN_NO_ACTIVE_CHILD;
              chartInstance->c9_y_is_PRO = c9_IN_DELAY;
              chartInstance->c9_temporalCounter_i25 = 0U;
            }
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 3, 0, 0);

            /* Unreachable state, for coverage only */
            chartInstance->c9_y_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            break;
          }
        }
      }
      break;

     case c9_IN_DELAY_SET:
      covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 1, 0,
                        c9_IN_DELAY_SET);
      sf_temporal_value_range_check_min(chartInstance->S, 3978U, (real_T)
        (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
      c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 14U, 0,
        (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
      if (c9_b_temp) {
        c9_b_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 14U,
          1, (chartInstance->c9_temporalCounter_i25 >= (uint32_T)
              (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
      }

      c9_c_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        14U, 0U, c9_b_temp != 0U);
      if (c9_c_out) {
        chartInstance->c9_JITTransitionAnimation[14U] = 1U;
        chartInstance->c9_is_HT_CW_CTRL_CMD_DF = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_HT_CW_CTRL_CMD_DF = c9_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 3979U, 10, 12, 284U, (int32_T)AL_HT_CW_CTRL_CMD_DF,
           0, 699)] = false;
      }
      break;

     case c9_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 1, 0, c9_IN_INIT);
      c9_i1 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 3989U, 1, 6, 0U, (int32_T)P_AL_HT_CW_CTRL_CMD_DF, 0,
         599)];
      c9_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        19U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 19U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 19U, 0U, (real_T)c9_i1, 1.0, 0, 0U, c9_i1 == 1) != 0U) != 0U);
      if (c9_out) {
        chartInstance->c9_JITTransitionAnimation[19U] = 1U;
        chartInstance->c9_is_HT_CW_CTRL_CMD_DF = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_HT_CW_CTRL_CMD_DF = c9_IN_CKECK;
        chartInstance->c9_y_is_active_PRO = 1U;
        chartInstance->c9_JITTransitionAnimation[17U] = 1U;
        chartInstance->c9_y_is_PRO = c9_IN_READY;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 1, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c9_is_HT_CW_CTRL_CMD_DF = c9_IN_NO_ACTIVE_CHILD;
      break;
    }

    switch (chartInstance->c9_is_LT_CW_CTRL_CMD_DF) {
     case c9_IN_CKECK:
      covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 191, 0, c9_IN_CKECK);
      c9_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 3991U, 1, 12, 284U, (int32_T)AL_LT_CW_CTRL_CMD_DF, 0,
         699)];
      c9_c_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 21U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 21U, 0U, (real_T)c9_i3, 1.0, 0, 0U, c9_i3 == 1) != 0U);
      if (c9_c_temp) {
        c9_i6 = (int16_T)
          sECU_baseline_SLocalData.m_m_LDF_1[sf_array_bounds_check
          (chartInstance->S, 3991U, 46, 5, 136U, (int32_T)AO_LT_CTRL_VALVE_SET,
           0, 19)];
        c9_c_temp = !covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 21U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 21U, 1U, (real_T)c9_i6, 1.0, 0,
           0U, c9_i6 == 1) != 0U);
      }

      c9_f_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        21U, 0U, c9_c_temp != 0U);
      if (c9_f_out) {
        chartInstance->c9_JITTransitionAnimation[21U] = 1U;
        switch (chartInstance->c9_ab_is_PRO) {
         case c9_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 193, 1,
                            c9_IN_ACTION_1);
          chartInstance->c9_ab_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 193, 1,
                            c9_IN_DELAY);
          chartInstance->c9_ab_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         case c9_IN_READY:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 193, 1,
                            c9_IN_READY);
          chartInstance->c9_ab_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 193, 1, 0);
          chartInstance->c9_ab_is_PRO = c9_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c9_ab_is_active_PRO = 0U;
        chartInstance->c9_is_LT_CW_CTRL_CMD_DF = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_LT_CW_CTRL_CMD_DF = c9_IN_DELAY_SET;
        chartInstance->c9_temporalCounter_i26 = 0U;
      } else {
        c9_i7 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
          (chartInstance->S, 4009U, 1, 6, 0U, (int32_T)P_AL_LT_CW_CTRL_CMD_DF, 0,
           599)];
        c9_h_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance,
          5U, 28U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
          28U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c9_covrtInstance, 5U, 28U, 0U, (real_T)c9_i7, 0.0, 0,
           0U, c9_i7 == 0) != 0U) != 0U);
        if (c9_h_out) {
          chartInstance->c9_JITTransitionAnimation[28U] = 1U;
          switch (chartInstance->c9_ab_is_PRO) {
           case c9_IN_ACTION_1:
            covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 193, 1,
                              c9_IN_ACTION_1);
            chartInstance->c9_ab_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            break;

           case c9_IN_DELAY:
            covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 193, 1,
                              c9_IN_DELAY);
            chartInstance->c9_ab_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            break;

           case c9_IN_READY:
            covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 193, 1,
                              c9_IN_READY);
            chartInstance->c9_ab_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 193, 1, 0);
            chartInstance->c9_ab_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            break;
          }

          chartInstance->c9_ab_is_active_PRO = 0U;
          chartInstance->c9_is_LT_CW_CTRL_CMD_DF = c9_IN_NO_ACTIVE_CHILD;
          chartInstance->c9_is_LT_CW_CTRL_CMD_DF = c9_IN_INIT;
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 4003U, 10, 12, 284U, (int32_T)
             AL_LT_CW_CTRL_CMD_DF, 0, 699)] = false;
        } else {
          switch (chartInstance->c9_ab_is_PRO) {
           case c9_IN_ACTION_1:
            covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 193, 0,
                              c9_IN_ACTION_1);
            break;

           case c9_IN_DELAY:
            covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 193, 0,
                              c9_IN_DELAY);
            c9_i10 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDF_1[sf_array_bounds_check
              (chartInstance->S, 4002U, 3, 5, 136U, (int32_T)
               AO_LT_CTRL_VALVE_SET, 0, 19)];
            c9_k_out = covrtTransitionDecUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 26U, 0U,
               (!covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 26U, 0,
                 (boolean_T)covrtRelationalopUpdateFcn
                 (chartInstance->c9_covrtInstance, 5U, 26U, 0U, (real_T)c9_i10,
                  1.0, 0, 0U, c9_i10 == 1) != 0U)) != 0U);
            if (c9_k_out) {
              chartInstance->c9_JITTransitionAnimation[26U] = 1U;
              chartInstance->c9_ab_is_PRO = c9_IN_NO_ACTIVE_CHILD;
              chartInstance->c9_ab_is_PRO = c9_IN_READY;
            } else {
              sf_temporal_value_range_check_min(chartInstance->S, 3990U, (real_T)
                (uint32_T)((*chartInstance->c9_CSF_T)[sf_eml_array_bounds_check
                           (chartInstance->S, 3990U, 0, 5, 0U, (int32_T)
                            P_AL_LT_CW_CTRL_CMD_DF, 0, 599)] * TICK_100), 0.0);
              c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                20U, 0, (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
              if (c9_f_temp) {
                c9_u1 = (uint32_T)((*chartInstance->c9_CSF_T)
                                   [sf_eml_array_bounds_check(chartInstance->S,
                  3990U, 6, 5, 0U, (int32_T)P_AL_LT_CW_CTRL_CMD_DF, 0, 599)] *
                                   TICK_100);
                c9_f_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance,
                  5U, 20U, 1, (chartInstance->c9_temporalCounter_i26 >= c9_u1)
                  != 0U);
              }

              c9_n_out = covrtTransitionDecUpdateFcn
                (chartInstance->c9_covrtInstance, 5U, 20U, 0U, c9_f_temp != 0U);
              if (c9_n_out) {
                chartInstance->c9_JITTransitionAnimation[20U] = 1U;
                chartInstance->c9_ab_is_PRO = c9_IN_NO_ACTIVE_CHILD;
                chartInstance->c9_ab_is_PRO = c9_IN_ACTION_1;
                sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                  (chartInstance->S, 3993U, 14, 12, 284U, (int32_T)
                   AL_LT_CW_CTRL_CMD_DF, 0, 699)] = true;
              }
            }
            break;

           case c9_IN_READY:
            covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 193, 0,
                              c9_IN_READY);
            c9_i11 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDF_1[sf_array_bounds_check
              (chartInstance->S, 4000U, 1, 5, 136U, (int32_T)
               AO_LT_CTRL_VALVE_SET, 0, 19)];
            c9_l_out = covrtTransitionDecUpdateFcn
              (chartInstance->c9_covrtInstance, 5U, 25U, 0U, covrtCondUpdateFcn
               (chartInstance->c9_covrtInstance, 5U, 25U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance, 5U,
                 25U, 0U, (real_T)c9_i11, 1.0, 0, 0U, c9_i11 == 1) != 0U) != 0U);
            if (c9_l_out) {
              chartInstance->c9_JITTransitionAnimation[25U] = 1U;
              chartInstance->c9_ab_is_PRO = c9_IN_NO_ACTIVE_CHILD;
              chartInstance->c9_ab_is_PRO = c9_IN_DELAY;
              chartInstance->c9_temporalCounter_i26 = 0U;
            }
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 193, 0, 0);

            /* Unreachable state, for coverage only */
            chartInstance->c9_ab_is_PRO = c9_IN_NO_ACTIVE_CHILD;
            break;
          }
        }
      }
      break;

     case c9_IN_DELAY_SET:
      covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 191, 0,
                        c9_IN_DELAY_SET);
      sf_temporal_value_range_check_min(chartInstance->S, 3995U, (real_T)
        (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100), 0.0);
      c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 24U, 0,
        (chartInstance->c9_sfEvent == c9_event_Timer) != 0U);
      if (c9_d_temp) {
        c9_d_temp = covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 24U,
          1, (chartInstance->c9_temporalCounter_i26 >= (uint32_T)
              (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_100)) != 0U);
      }

      c9_g_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        24U, 0U, c9_d_temp != 0U);
      if (c9_g_out) {
        chartInstance->c9_JITTransitionAnimation[24U] = 1U;
        chartInstance->c9_is_LT_CW_CTRL_CMD_DF = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_LT_CW_CTRL_CMD_DF = c9_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 4003U, 10, 12, 284U, (int32_T)AL_LT_CW_CTRL_CMD_DF,
           0, 699)] = false;
      }
      break;

     case c9_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 191, 0, c9_IN_INIT);
      c9_i4 = (int16_T)(*chartInstance->c9_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 3994U, 1, 6, 0U, (int32_T)P_AL_LT_CW_CTRL_CMD_DF, 0,
         599)];
      c9_d_out = covrtTransitionDecUpdateFcn(chartInstance->c9_covrtInstance, 5U,
        23U, 0U, covrtCondUpdateFcn(chartInstance->c9_covrtInstance, 5U, 23U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c9_covrtInstance,
        5U, 23U, 0U, (real_T)c9_i4, 1.0, 0, 0U, c9_i4 == 1) != 0U) != 0U);
      if (c9_d_out) {
        chartInstance->c9_JITTransitionAnimation[23U] = 1U;
        chartInstance->c9_is_LT_CW_CTRL_CMD_DF = c9_IN_NO_ACTIVE_CHILD;
        chartInstance->c9_is_LT_CW_CTRL_CMD_DF = c9_IN_CKECK;
        chartInstance->c9_ab_is_active_PRO = 1U;
        chartInstance->c9_JITTransitionAnimation[22U] = 1U;
        chartInstance->c9_ab_is_PRO = c9_IN_READY;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c9_covrtInstance, 4U, 191, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c9_is_LT_CW_CTRL_CMD_DF = c9_IN_NO_ACTIVE_CHILD;
      break;
    }

    c9_HT_CW_CTRL_FDB_GRU(chartInstance);
    c9_LT_CW_CTRL_FDB_GRU(chartInstance);
  }
}

static const mxArray *c9_emlrt_marshallOut(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const uint8_T c9_u)
{
  const mxArray *c9_y = NULL;
  (void)chartInstance;
  c9_y = NULL;
  sf_mex_assign(&c9_y, sf_mex_create("y", &c9_u, 3, 0U, 0U, 0U, 0), false);
  return c9_y;
}

static const mxArray *c9_b_emlrt_marshallOut(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const uint32_T c9_u)
{
  const mxArray *c9_y = NULL;
  (void)chartInstance;
  c9_y = NULL;
  sf_mex_assign(&c9_y, sf_mex_create("y", &c9_u, 7, 0U, 0U, 0U, 0), false);
  return c9_y;
}

static void c9_emlrt_marshallIn(SFc9_ECU_baseline_SInstanceStruct *chartInstance,
  const mxArray *c9_u)
{
  chartInstance->c9_MAX_AI_HT_CTRL_VALVE_POSITION = c9_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 0)),
     "MAX_AI_HT_CTRL_VALVE_POSITION");
  chartInstance->c9_MAX_AI_LT_CTRL_VALVE_POSITION = c9_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 1)),
     "MAX_AI_LT_CTRL_VALVE_POSITION");
  chartInstance->c9_MAX_AO_HT_CTRL_VALVE_SET = c9_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 2)),
     "MAX_AO_HT_CTRL_VALVE_SET");
  chartInstance->c9_MAX_AO_LT_CTRL_VALVE_SET = c9_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 3)),
     "MAX_AO_LT_CTRL_VALVE_SET");
  chartInstance->c9_MEM_LT_TEMP_CAC_IN_H1 = c9_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 4)), "MEM_LT_TEMP_CAC_IN_H1");
  chartInstance->c9_MIN_AI_HT_CTRL_VALVE_POSITION = c9_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 5)),
     "MIN_AI_HT_CTRL_VALVE_POSITION");
  chartInstance->c9_MIN_AI_LT_CTRL_VALVE_POSITION = c9_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 6)),
     "MIN_AI_LT_CTRL_VALVE_POSITION");
  chartInstance->c9_MIN_AO_HT_CTRL_VALVE_SET = c9_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 7)),
     "MIN_AO_HT_CTRL_VALVE_SET");
  chartInstance->c9_MIN_AO_LT_CTRL_VALVE_SET = c9_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 8)),
     "MIN_AO_LT_CTRL_VALVE_SET");
  chartInstance->c9_is_active_c9_ECU_baseline_S = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 9)),
     "is_active_c9_ECU_baseline_S");
  chartInstance->c9_is_active_LT_CAC_PR_2_GRU = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 10)),
     "is_active_LT_CAC_PR_2_GRU");
  chartInstance->c9_is_active_HT_CW_CTRL_CMD_GRU = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 11)),
     "is_active_HT_CW_CTRL_CMD_GRU");
  chartInstance->c9_is_active_LT_CAC_PR_2_SF = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 12)),
     "is_active_LT_CAC_PR_2_SF");
  chartInstance->c9_is_active_LT_CW_CTRL_CMD_GRU = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 13)),
     "is_active_LT_CW_CTRL_CMD_GRU");
  chartInstance->c9_t_is_active_PRO = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 14)), "is_active_PRO");
  chartInstance->c9_is_active_HT_CW_CTRL_CMD_DF = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 15)),
     "is_active_HT_CW_CTRL_CMD_DF");
  chartInstance->c9_y_is_active_PRO = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 16)), "is_active_PRO");
  chartInstance->c9_is_active_LT_CW_CTRL_FDB_GRU = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 17)),
     "is_active_LT_CW_CTRL_FDB_GRU");
  chartInstance->c9_is_active_LT_CW_CTRL_FDB_SF = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 18)),
     "is_active_LT_CW_CTRL_FDB_SF");
  chartInstance->c9_is_active_LT_CW_CTRL_CMD_DF = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 19)),
     "is_active_LT_CW_CTRL_CMD_DF");
  chartInstance->c9_is_active_HT_CW_CTRL_FDB_GRU = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 20)),
     "is_active_HT_CW_CTRL_FDB_GRU");
  chartInstance->c9_ab_is_active_PRO = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 21)), "is_active_PRO");
  chartInstance->c9_db_is_active_PRO = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 22)), "is_active_PRO");
  chartInstance->c9_is_active_HT_CW_CTRL_FDB_SF = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 23)),
     "is_active_HT_CW_CTRL_FDB_SF");
  chartInstance->c9_bb_is_active_PRO = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 24)), "is_active_PRO");
  chartInstance->c9_is_active_HT_JACKET_PR_GRU = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 25)),
     "is_active_HT_JACKET_PR_GRU");
  chartInstance->c9_n_is_active_PRO = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 26)), "is_active_PRO");
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_1_SF = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 27)),
     "is_active_HT_TEMP_JACKET_OUT_1_SF");
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_GRU = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 28)),
     "is_active_HT_TEMP_JACKET_OUT_GRU");
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_2_SF = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 29)),
     "is_active_HT_TEMP_JACKET_OUT_2_SF");
  chartInstance->c9_is_active_PRO = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 30)), "is_active_PRO");
  chartInstance->c9_is_active_LT_TEMP_CAC_OUT_SF = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 31)),
     "is_active_LT_TEMP_CAC_OUT_SF");
  chartInstance->c9_is_active_HT_TEMP_JACKET_IN_GRU = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 32)),
     "is_active_HT_TEMP_JACKET_IN_GRU");
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_BOTH_SF = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 33)),
     "is_active_HT_TEMP_JACKET_OUT_BOTH_SF");
  chartInstance->c9_c_is_active_PRO = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 34)), "is_active_PRO");
  chartInstance->c9_b_is_active_PRO = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 35)), "is_active_PRO");
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_DEV_H1 = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 36)),
     "is_active_HT_TEMP_JACKET_OUT_DEV_H1");
  chartInstance->c9_d_is_active_PRO = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 37)), "is_active_PRO");
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_1_H1 = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 38)),
     "is_active_HT_TEMP_JACKET_OUT_1_H1");
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_2_H1 = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 39)),
     "is_active_HT_TEMP_JACKET_OUT_2_H1");
  chartInstance->c9_g_is_active_PRO = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 40)), "is_active_PRO");
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_1_H3 = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 41)),
     "is_active_HT_TEMP_JACKET_OUT_1_H3");
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_1_H2 = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 42)),
     "is_active_HT_TEMP_JACKET_OUT_1_H2");
  chartInstance->c9_e_is_active_PRO = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 43)), "is_active_PRO");
  chartInstance->c9_f_is_active_PRO = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 44)), "is_active_PRO");
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_2_H3 = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 45)),
     "is_active_HT_TEMP_JACKET_OUT_2_H3");
  chartInstance->c9_h_is_active_PRO = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 46)), "is_active_PRO");
  chartInstance->c9_i_is_active_PRO = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 47)), "is_active_PRO");
  chartInstance->c9_is_active_HT_TEMP_JACKET_OUT_2_H2 = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 48)),
     "is_active_HT_TEMP_JACKET_OUT_2_H2");
  chartInstance->c9_is_active_HT_JACKET_PR_L1 = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 49)),
     "is_active_HT_JACKET_PR_L1");
  chartInstance->c9_o_is_active_PRO = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 50)), "is_active_PRO");
  chartInstance->c9_is_active_HT_JACKET_PR_SF = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 51)),
     "is_active_HT_JACKET_PR_SF");
  chartInstance->c9_j_is_active_PRO = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 52)), "is_active_PRO");
  chartInstance->c9_q_is_active_PRO = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 53)), "is_active_PRO");
  chartInstance->c9_p_is_active_PRO = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 54)), "is_active_PRO");
  chartInstance->c9_is_active_HT_JACKET_PR_L2 = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 55)),
     "is_active_HT_JACKET_PR_L2");
  chartInstance->c9_is_active_HT_TEMP_JACKET_IN_L1_AL = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 56)),
     "is_active_HT_TEMP_JACKET_IN_L1_AL");
  chartInstance->c9_is_active_HT_TEMP_JACKET_IN_SF_AL = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 57)),
     "is_active_HT_TEMP_JACKET_IN_SF_AL");
  chartInstance->c9_u_is_active_PRO = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 58)), "is_active_PRO");
  chartInstance->c9_is_active_HT_JACKET_PR_2_GRU = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 59)),
     "is_active_HT_JACKET_PR_2_GRU");
  chartInstance->c9_is_active_HT_TEMP_JACKET_IN_L2_SB = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 60)),
     "is_active_HT_TEMP_JACKET_IN_L2_SB");
  chartInstance->c9_x_is_active_PRO = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 61)), "is_active_PRO");
  chartInstance->c9_w_is_active_PRO = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 62)), "is_active_PRO");
  chartInstance->c9_v_is_active_PRO = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 63)), "is_active_PRO");
  chartInstance->c9_is_active_HT_JACKET_PR_2_SF = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 64)),
     "is_active_HT_JACKET_PR_2_SF");
  chartInstance->c9_is_active_LT_CAC_PR_L1 = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 65)), "is_active_LT_CAC_PR_L1");
  chartInstance->c9_is_active_LT_CAC_PR_GRU = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 66)),
     "is_active_LT_CAC_PR_GRU");
  chartInstance->c9_is_active_LT_CAC_PR_SF = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 67)), "is_active_LT_CAC_PR_SF");
  chartInstance->c9_s_is_active_PRO = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 68)), "is_active_PRO");
  chartInstance->c9_r_is_active_PRO = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 69)), "is_active_PRO");
  chartInstance->c9_is_active_LT_TEMP_CAC_IN_H1 = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 70)),
     "is_active_LT_TEMP_CAC_IN_H1");
  chartInstance->c9_is_active_LT_TEMP_CAC_IN = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 71)),
     "is_active_LT_TEMP_CAC_IN");
  chartInstance->c9_is_active_LT_TEMP_CAC_IN_SF = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 72)),
     "is_active_LT_TEMP_CAC_IN_SF");
  chartInstance->c9_k_is_active_PRO = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 73)), "is_active_PRO");
  chartInstance->c9_l_is_active_PRO = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 74)), "is_active_PRO");
  chartInstance->c9_is_active_AFTER_RATED = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 75)), "is_active_AFTER_RATED");
  chartInstance->c9_m_is_active_PRO = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 76)), "is_active_PRO");
  chartInstance->c9_is_active_LT_TEMP_CAC_OUT = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 77)),
     "is_active_LT_TEMP_CAC_OUT");
  chartInstance->c9_is_active_LT_CW_CTRL_FDB_D = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 78)),
     "is_active_LT_CW_CTRL_FDB_D");
  chartInstance->c9_eb_is_active_PRO = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 79)), "is_active_PRO");
  chartInstance->c9_is_active_HT_CW_CTRL_FDB_D = c9_f_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 80)),
     "is_active_HT_CW_CTRL_FDB_D");
  chartInstance->c9_cb_is_active_PRO = c9_f_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 81)), "is_active_PRO");
  chartInstance->c9_is_LT_CAC_PR_2_SF = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 82)), "is_LT_CAC_PR_2_SF");
  chartInstance->c9_x_is_PRO = c9_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c9_u, 83)), "is_PRO");
  chartInstance->c9_is_HT_CW_CTRL_CMD_DF = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 84)), "is_HT_CW_CTRL_CMD_DF");
  chartInstance->c9_y_is_PRO = c9_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c9_u, 85)), "is_PRO");
  chartInstance->c9_is_LT_CW_CTRL_FDB_SF = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 86)), "is_LT_CW_CTRL_FDB_SF");
  chartInstance->c9_is_LT_CW_CTRL_CMD_DF = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 87)), "is_LT_CW_CTRL_CMD_DF");
  chartInstance->c9_ab_is_PRO = c9_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c9_u, 88)), "is_PRO");
  chartInstance->c9_bb_is_PRO = c9_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c9_u, 89)), "is_PRO");
  chartInstance->c9_is_HT_CW_CTRL_FDB_SF = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 90)), "is_HT_CW_CTRL_FDB_SF");
  chartInstance->c9_db_is_PRO = c9_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c9_u, 91)), "is_PRO");
  chartInstance->c9_d_is_PRO = c9_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c9_u, 92)), "is_PRO");
  chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_SF = c9_h_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 93)),
     "is_HT_TEMP_JACKET_OUT_1_SF");
  chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_SF = c9_h_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 94)),
     "is_HT_TEMP_JACKET_OUT_2_SF");
  chartInstance->c9_e_is_PRO = c9_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c9_u, 95)), "is_PRO");
  chartInstance->c9_is_LT_TEMP_CAC_OUT_SF = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 96)), "is_LT_TEMP_CAC_OUT_SF");
  chartInstance->c9_is_HT_TEMP_JACKET_OUT_BOTH_SF = c9_h_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 97)),
     "is_HT_TEMP_JACKET_OUT_BOTH_SF");
  chartInstance->c9_g_is_PRO = c9_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c9_u, 98)), "is_PRO");
  chartInstance->c9_f_is_PRO = c9_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c9_u, 99)), "is_PRO");
  chartInstance->c9_is_HT_TEMP_JACKET_OUT_DEV_H1 = c9_h_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 100)),
     "is_HT_TEMP_JACKET_OUT_DEV_H1");
  chartInstance->c9_h_is_PRO = c9_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c9_u, 101)), "is_PRO");
  chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H1 = c9_h_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 102)),
     "is_HT_TEMP_JACKET_OUT_1_H1");
  chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H1 = c9_h_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 103)),
     "is_HT_TEMP_JACKET_OUT_2_H1");
  chartInstance->c9_k_is_PRO = c9_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c9_u, 104)), "is_PRO");
  chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H3 = c9_h_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 105)),
     "is_HT_TEMP_JACKET_OUT_1_H3");
  chartInstance->c9_is_HT_TEMP_JACKET_OUT_1_H2 = c9_h_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 106)),
     "is_HT_TEMP_JACKET_OUT_1_H2");
  chartInstance->c9_i_is_PRO = c9_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c9_u, 107)), "is_PRO");
  chartInstance->c9_j_is_PRO = c9_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c9_u, 108)), "is_PRO");
  chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H3 = c9_h_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 109)),
     "is_HT_TEMP_JACKET_OUT_2_H3");
  chartInstance->c9_l_is_PRO = c9_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c9_u, 110)), "is_PRO");
  chartInstance->c9_m_is_PRO = c9_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c9_u, 111)), "is_PRO");
  chartInstance->c9_is_HT_TEMP_JACKET_OUT_2_H2 = c9_h_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 112)),
     "is_HT_TEMP_JACKET_OUT_2_H2");
  chartInstance->c9_is_HT_JACKET_PR_L1 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 113)), "is_HT_JACKET_PR_L1");
  chartInstance->c9_o_is_PRO = c9_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c9_u, 114)), "is_PRO");
  chartInstance->c9_is_HT_JACKET_PR_SF = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 115)), "is_HT_JACKET_PR_SF");
  chartInstance->c9_n_is_PRO = c9_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c9_u, 116)), "is_PRO");
  chartInstance->c9_q_is_PRO = c9_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c9_u, 117)), "is_PRO");
  chartInstance->c9_p_is_PRO = c9_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c9_u, 118)), "is_PRO");
  chartInstance->c9_is_HT_JACKET_PR_L2 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 119)), "is_HT_JACKET_PR_L2");
  chartInstance->c9_is_HT_TEMP_JACKET_IN_L1_AL = c9_h_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 120)),
     "is_HT_TEMP_JACKET_IN_L1_AL");
  chartInstance->c9_is_HT_TEMP_JACKET_IN_SF_AL = c9_h_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 121)),
     "is_HT_TEMP_JACKET_IN_SF_AL");
  chartInstance->c9_r_is_PRO = c9_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c9_u, 122)), "is_PRO");
  chartInstance->c9_is_HT_TEMP_JACKET_IN_L2_SB = c9_h_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c9_u, 123)),
     "is_HT_TEMP_JACKET_IN_L2_SB");
  chartInstance->c9_u_is_PRO = c9_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c9_u, 124)), "is_PRO");
  chartInstance->c9_t_is_PRO = c9_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c9_u, 125)), "is_PRO");
  chartInstance->c9_s_is_PRO = c9_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c9_u, 126)), "is_PRO");
  chartInstance->c9_is_HT_JACKET_PR_2_SF = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 127)), "is_HT_JACKET_PR_2_SF");
  chartInstance->c9_is_LT_CAC_PR_L1 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 128)), "is_LT_CAC_PR_L1");
  chartInstance->c9_is_LT_CAC_PR_SF = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 129)), "is_LT_CAC_PR_SF");
  chartInstance->c9_w_is_PRO = c9_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c9_u, 130)), "is_PRO");
  chartInstance->c9_v_is_PRO = c9_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c9_u, 131)), "is_PRO");
  chartInstance->c9_is_LT_TEMP_CAC_IN_H1 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 132)), "is_LT_TEMP_CAC_IN_H1");
  chartInstance->c9_is_LT_TEMP_CAC_IN_SF = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 133)), "is_LT_TEMP_CAC_IN_SF");
  chartInstance->c9_is_PRO = c9_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c9_u, 134)), "is_PRO");
  chartInstance->c9_b_is_PRO = c9_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c9_u, 135)), "is_PRO");
  chartInstance->c9_is_AFTER_RATED = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 136)), "is_AFTER_RATED");
  chartInstance->c9_c_is_PRO = c9_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c9_u, 137)), "is_PRO");
  chartInstance->c9_is_LT_CW_CTRL_FDB_D = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 138)), "is_LT_CW_CTRL_FDB_D");
  chartInstance->c9_cb_is_PRO = c9_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c9_u, 139)), "is_PRO");
  chartInstance->c9_is_HT_CW_CTRL_FDB_D = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 140)), "is_HT_CW_CTRL_FDB_D");
  chartInstance->c9_eb_is_PRO = c9_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c9_u, 141)), "is_PRO");
  chartInstance->c9_temporalCounter_i6 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 142)), "temporalCounter_i6");
  chartInstance->c9_temporalCounter_i14 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 143)), "temporalCounter_i14");
  chartInstance->c9_temporalCounter_i3 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 144)), "temporalCounter_i3");
  chartInstance->c9_temporalCounter_i24 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 145)), "temporalCounter_i24");
  chartInstance->c9_temporalCounter_i25 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 146)), "temporalCounter_i25");
  chartInstance->c9_temporalCounter_i26 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 147)), "temporalCounter_i26");
  chartInstance->c9_temporalCounter_i27 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 148)), "temporalCounter_i27");
  chartInstance->c9_temporalCounter_i29 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 149)), "temporalCounter_i29");
  chartInstance->c9_temporalCounter_i4 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 150)), "temporalCounter_i4");
  chartInstance->c9_temporalCounter_i5 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 151)), "temporalCounter_i5");
  chartInstance->c9_temporalCounter_i7 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 152)), "temporalCounter_i7");
  chartInstance->c9_temporalCounter_i8 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 153)), "temporalCounter_i8");
  chartInstance->c9_temporalCounter_i10 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 154)), "temporalCounter_i10");
  chartInstance->c9_temporalCounter_i9 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 155)), "temporalCounter_i9");
  chartInstance->c9_temporalCounter_i11 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 156)), "temporalCounter_i11");
  chartInstance->c9_temporalCounter_i13 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 157)), "temporalCounter_i13");
  chartInstance->c9_temporalCounter_i12 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 158)), "temporalCounter_i12");
  chartInstance->c9_temporalCounter_i15 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 159)), "temporalCounter_i15");
  chartInstance->c9_temporalCounter_i17 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 160)), "temporalCounter_i17");
  chartInstance->c9_temporalCounter_i16 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 161)), "temporalCounter_i16");
  chartInstance->c9_temporalCounter_i18 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 162)), "temporalCounter_i18");
  chartInstance->c9_temporalCounter_i20 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 163)), "temporalCounter_i20");
  chartInstance->c9_temporalCounter_i21 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 164)), "temporalCounter_i21");
  chartInstance->c9_temporalCounter_i19 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 165)), "temporalCounter_i19");
  chartInstance->c9_temporalCounter_i22 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 166)), "temporalCounter_i22");
  chartInstance->c9_temporalCounter_i23 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 167)), "temporalCounter_i23");
  chartInstance->c9_temporalCounter_i1 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 168)), "temporalCounter_i1");
  chartInstance->c9_temporalCounter_i2 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 169)), "temporalCounter_i2");
  chartInstance->c9_temporalCounter_i28 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 170)), "temporalCounter_i28");
  chartInstance->c9_temporalCounter_i30 = c9_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c9_u, 171)), "temporalCounter_i30");
  sf_mex_assign(&chartInstance->c9_setSimStateSideEffectsInfo,
                c9_j_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c9_u, 172)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c9_u);
}

static real_T c9_b_emlrt_marshallIn(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c9_b_MAX_AI_HT_CTRL_VALVE_POSITION, const
  char_T *c9_identifier)
{
  emlrtMsgIdentifier c9_thisId;
  real_T c9_y;
  c9_thisId.fIdentifier = (const char_T *)c9_identifier;
  c9_thisId.fParent = NULL;
  c9_thisId.bParentIsCell = false;
  c9_y = c9_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c9_b_MAX_AI_HT_CTRL_VALVE_POSITION), &c9_thisId);
  sf_mex_destroy(&c9_b_MAX_AI_HT_CTRL_VALVE_POSITION);
  return c9_y;
}

static real_T c9_c_emlrt_marshallIn(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c9_u, const emlrtMsgIdentifier *c9_parentId)
{
  real_T c9_d;
  real_T c9_y;
  (void)chartInstance;
  sf_mex_import(c9_parentId, sf_mex_dup(c9_u), &c9_d, 1, 0, 0U, 0, 0U, 0);
  c9_y = c9_d;
  sf_mex_destroy(&c9_u);
  return c9_y;
}

static boolean_T c9_d_emlrt_marshallIn(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c9_b_MEM_LT_TEMP_CAC_IN_H1, const char_T
  *c9_identifier)
{
  emlrtMsgIdentifier c9_thisId;
  boolean_T c9_y;
  c9_thisId.fIdentifier = (const char_T *)c9_identifier;
  c9_thisId.fParent = NULL;
  c9_thisId.bParentIsCell = false;
  c9_y = c9_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c9_b_MEM_LT_TEMP_CAC_IN_H1), &c9_thisId);
  sf_mex_destroy(&c9_b_MEM_LT_TEMP_CAC_IN_H1);
  return c9_y;
}

static boolean_T c9_e_emlrt_marshallIn(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c9_u, const emlrtMsgIdentifier *c9_parentId)
{
  boolean_T c9_b;
  boolean_T c9_y;
  (void)chartInstance;
  sf_mex_import(c9_parentId, sf_mex_dup(c9_u), &c9_b, 1, 11, 0U, 0, 0U, 0);
  c9_y = c9_b;
  sf_mex_destroy(&c9_u);
  return c9_y;
}

static uint8_T c9_f_emlrt_marshallIn(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c9_b_is_active_c9_ECU_baseline_S, const char_T *
  c9_identifier)
{
  emlrtMsgIdentifier c9_thisId;
  uint8_T c9_y;
  c9_thisId.fIdentifier = (const char_T *)c9_identifier;
  c9_thisId.fParent = NULL;
  c9_thisId.bParentIsCell = false;
  c9_y = c9_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c9_b_is_active_c9_ECU_baseline_S), &c9_thisId);
  sf_mex_destroy(&c9_b_is_active_c9_ECU_baseline_S);
  return c9_y;
}

static uint8_T c9_g_emlrt_marshallIn(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c9_u, const emlrtMsgIdentifier *c9_parentId)
{
  uint8_T c9_b_u;
  uint8_T c9_y;
  (void)chartInstance;
  sf_mex_import(c9_parentId, sf_mex_dup(c9_u), &c9_b_u, 1, 3, 0U, 0, 0U, 0);
  c9_y = c9_b_u;
  sf_mex_destroy(&c9_u);
  return c9_y;
}

static uint32_T c9_h_emlrt_marshallIn(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c9_b_is_LT_CAC_PR_2_SF, const char_T
  *c9_identifier)
{
  emlrtMsgIdentifier c9_thisId;
  uint32_T c9_y;
  c9_thisId.fIdentifier = (const char_T *)c9_identifier;
  c9_thisId.fParent = NULL;
  c9_thisId.bParentIsCell = false;
  c9_y = c9_i_emlrt_marshallIn(chartInstance, sf_mex_dup(c9_b_is_LT_CAC_PR_2_SF),
    &c9_thisId);
  sf_mex_destroy(&c9_b_is_LT_CAC_PR_2_SF);
  return c9_y;
}

static uint32_T c9_i_emlrt_marshallIn(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c9_u, const emlrtMsgIdentifier *c9_parentId)
{
  uint32_T c9_b_u;
  uint32_T c9_y;
  (void)chartInstance;
  sf_mex_import(c9_parentId, sf_mex_dup(c9_u), &c9_b_u, 1, 7, 0U, 0, 0U, 0);
  c9_y = c9_b_u;
  sf_mex_destroy(&c9_u);
  return c9_y;
}

static const mxArray *c9_j_emlrt_marshallIn(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c9_b_setSimStateSideEffectsInfo, const char_T
  *c9_identifier)
{
  emlrtMsgIdentifier c9_thisId;
  const mxArray *c9_y = NULL;
  c9_y = NULL;
  c9_thisId.fIdentifier = (const char_T *)c9_identifier;
  c9_thisId.fParent = NULL;
  c9_thisId.bParentIsCell = false;
  sf_mex_assign(&c9_y, c9_k_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c9_b_setSimStateSideEffectsInfo), &c9_thisId), true);
  sf_mex_destroy(&c9_b_setSimStateSideEffectsInfo);
  return c9_y;
}

static const mxArray *c9_k_emlrt_marshallIn(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c9_u, const emlrtMsgIdentifier *c9_parentId)
{
  const mxArray *c9_y = NULL;
  (void)chartInstance;
  (void)c9_parentId;
  c9_y = NULL;
  sf_mex_assign(&c9_y, sf_mex_duplicatearraysafe(&c9_u), true);
  sf_mex_destroy(&c9_u);
  return c9_y;
}

static void c9_slStringInitializeDynamicBuffers
  (SFc9_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c9_init_sf_message_store_memory(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c9_sf_marshallOut_matrix100_real_T(void *chartInstanceVoid,
  void *c9_inData)
{
  SFc9_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c9_mxArrayOutData;
  const mxArray *c9_y = NULL;
  real_T c9_u[100];
  int32_T c9_i;
  chartInstance = (SFc9_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c9_mxArrayOutData = NULL;
  c9_mxArrayOutData = NULL;
  for (c9_i = 0; c9_i < 100; c9_i++) {
    c9_u[c9_i] = (*(real_T (*)[100])c9_inData)[c9_i];
  }

  c9_y = NULL;
  sf_mex_assign(&c9_y, sf_mex_create("y", c9_u, 0, 0U, 1U, 0U, 1, 100), false);
  sf_mex_assign(&c9_mxArrayOutData, c9_y, false);
  return c9_mxArrayOutData;
}

static void c9_l_emlrt_marshallIn(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c9_u, const emlrtMsgIdentifier *c9_parentId,
  real_T c9_y[100])
{
  real_T c9_dv[100];
  int32_T c9_i;
  (void)chartInstance;
  sf_mex_import(c9_parentId, sf_mex_dup(c9_u), c9_dv, 1, 0, 0U, 1, 0U, 1, 100);
  for (c9_i = 0; c9_i < 100; c9_i++) {
    c9_y[c9_i] = c9_dv[c9_i];
  }

  sf_mex_destroy(&c9_u);
}

static void c9_sf_marshallIn_matrix100_real_T(void *chartInstanceVoid, const
  mxArray *c9_mxArrayInData, const char_T *c9_varName, void *c9_outData)
{
  SFc9_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c9_thisId;
  const mxArray *c9_b_CMIN;
  real_T c9_y[100];
  int32_T c9_i;
  const char_T *c9_identifier;
  chartInstance = (SFc9_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c9_b_CMIN = sf_mex_dup(c9_mxArrayInData);
  c9_identifier = c9_varName;
  c9_thisId.fIdentifier = (const char_T *)c9_identifier;
  c9_thisId.fParent = NULL;
  c9_thisId.bParentIsCell = false;
  c9_l_emlrt_marshallIn(chartInstance, sf_mex_dup(c9_b_CMIN), &c9_thisId, c9_y);
  sf_mex_destroy(&c9_b_CMIN);
  for (c9_i = 0; c9_i < 100; c9_i++) {
    (*(real_T (*)[100])c9_outData)[c9_i] = c9_y[c9_i];
  }

  sf_mex_destroy(&c9_mxArrayInData);
}

static const mxArray *c9_sf_marshallOut_matrix600_boolean_T(void
  *chartInstanceVoid, void *c9_inData)
{
  SFc9_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c9_mxArrayOutData;
  const mxArray *c9_y = NULL;
  int32_T c9_i;
  boolean_T c9_u[600];
  chartInstance = (SFc9_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c9_mxArrayOutData = NULL;
  c9_mxArrayOutData = NULL;
  for (c9_i = 0; c9_i < 600; c9_i++) {
    c9_u[c9_i] = (*(boolean_T (*)[600])c9_inData)[c9_i];
  }

  c9_y = NULL;
  sf_mex_assign(&c9_y, sf_mex_create("y", c9_u, 11, 0U, 1U, 0U, 1, 600), false);
  sf_mex_assign(&c9_mxArrayOutData, c9_y, false);
  return c9_mxArrayOutData;
}

static void c9_m_emlrt_marshallIn(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c9_u, const emlrtMsgIdentifier *c9_parentId,
  boolean_T c9_y[600])
{
  int32_T c9_i;
  boolean_T c9_bv[600];
  (void)chartInstance;
  sf_mex_import(c9_parentId, sf_mex_dup(c9_u), c9_bv, 1, 11, 0U, 1, 0U, 1, 600);
  for (c9_i = 0; c9_i < 600; c9_i++) {
    c9_y[c9_i] = c9_bv[c9_i];
  }

  sf_mex_destroy(&c9_u);
}

static void c9_sf_marshallIn_matrix600_boolean_T(void *chartInstanceVoid, const
  mxArray *c9_mxArrayInData, const char_T *c9_varName, void *c9_outData)
{
  SFc9_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c9_thisId;
  const mxArray *c9_b_CSF_EN;
  int32_T c9_i;
  const char_T *c9_identifier;
  boolean_T c9_y[600];
  chartInstance = (SFc9_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c9_b_CSF_EN = sf_mex_dup(c9_mxArrayInData);
  c9_identifier = c9_varName;
  c9_thisId.fIdentifier = (const char_T *)c9_identifier;
  c9_thisId.fParent = NULL;
  c9_thisId.bParentIsCell = false;
  c9_m_emlrt_marshallIn(chartInstance, sf_mex_dup(c9_b_CSF_EN), &c9_thisId, c9_y);
  sf_mex_destroy(&c9_b_CSF_EN);
  for (c9_i = 0; c9_i < 600; c9_i++) {
    (*(boolean_T (*)[600])c9_outData)[c9_i] = c9_y[c9_i];
  }

  sf_mex_destroy(&c9_mxArrayInData);
}

static const mxArray *c9_sf_marshallOut_matrix600_real_T(void *chartInstanceVoid,
  void *c9_inData)
{
  SFc9_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c9_mxArrayOutData;
  const mxArray *c9_y = NULL;
  real_T c9_u[600];
  int32_T c9_i;
  chartInstance = (SFc9_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c9_mxArrayOutData = NULL;
  c9_mxArrayOutData = NULL;
  for (c9_i = 0; c9_i < 600; c9_i++) {
    c9_u[c9_i] = (*(real_T (*)[600])c9_inData)[c9_i];
  }

  c9_y = NULL;
  sf_mex_assign(&c9_y, sf_mex_create("y", c9_u, 0, 0U, 1U, 0U, 1, 600), false);
  sf_mex_assign(&c9_mxArrayOutData, c9_y, false);
  return c9_mxArrayOutData;
}

static void c9_n_emlrt_marshallIn(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c9_u, const emlrtMsgIdentifier *c9_parentId,
  real_T c9_y[600])
{
  real_T c9_dv[600];
  int32_T c9_i;
  (void)chartInstance;
  sf_mex_import(c9_parentId, sf_mex_dup(c9_u), c9_dv, 1, 0, 0U, 1, 0U, 1, 600);
  for (c9_i = 0; c9_i < 600; c9_i++) {
    c9_y[c9_i] = c9_dv[c9_i];
  }

  sf_mex_destroy(&c9_u);
}

static void c9_sf_marshallIn_matrix600_real_T(void *chartInstanceVoid, const
  mxArray *c9_mxArrayInData, const char_T *c9_varName, void *c9_outData)
{
  SFc9_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c9_thisId;
  const mxArray *c9_b_CSF_T;
  real_T c9_y[600];
  int32_T c9_i;
  const char_T *c9_identifier;
  chartInstance = (SFc9_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c9_b_CSF_T = sf_mex_dup(c9_mxArrayInData);
  c9_identifier = c9_varName;
  c9_thisId.fIdentifier = (const char_T *)c9_identifier;
  c9_thisId.fParent = NULL;
  c9_thisId.bParentIsCell = false;
  c9_n_emlrt_marshallIn(chartInstance, sf_mex_dup(c9_b_CSF_T), &c9_thisId, c9_y);
  sf_mex_destroy(&c9_b_CSF_T);
  for (c9_i = 0; c9_i < 600; c9_i++) {
    (*(real_T (*)[600])c9_outData)[c9_i] = c9_y[c9_i];
  }

  sf_mex_destroy(&c9_mxArrayInData);
}

static const mxArray *c9_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c9_inData)
{
  SFc9_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c9_mxArrayOutData;
  const mxArray *c9_y = NULL;
  real_T c9_u[5000];
  int32_T c9_i;
  chartInstance = (SFc9_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c9_mxArrayOutData = NULL;
  c9_mxArrayOutData = NULL;
  for (c9_i = 0; c9_i < 5000; c9_i++) {
    c9_u[c9_i] = (*(real_T (*)[5000])c9_inData)[c9_i];
  }

  c9_y = NULL;
  sf_mex_assign(&c9_y, sf_mex_create("y", c9_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c9_mxArrayOutData, c9_y, false);
  return c9_mxArrayOutData;
}

static void c9_o_emlrt_marshallIn(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c9_u, const emlrtMsgIdentifier *c9_parentId,
  real_T c9_y[5000])
{
  real_T c9_dv[5000];
  int32_T c9_i;
  (void)chartInstance;
  sf_mex_import(c9_parentId, sf_mex_dup(c9_u), c9_dv, 1, 0, 0U, 1, 0U, 1, 5000);
  for (c9_i = 0; c9_i < 5000; c9_i++) {
    c9_y[c9_i] = c9_dv[c9_i];
  }

  sf_mex_destroy(&c9_u);
}

static void c9_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c9_mxArrayInData, const char_T *c9_varName, void *c9_outData)
{
  SFc9_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c9_thisId;
  const mxArray *c9_b_CPARA;
  real_T c9_y[5000];
  int32_T c9_i;
  const char_T *c9_identifier;
  chartInstance = (SFc9_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c9_b_CPARA = sf_mex_dup(c9_mxArrayInData);
  c9_identifier = c9_varName;
  c9_thisId.fIdentifier = (const char_T *)c9_identifier;
  c9_thisId.fParent = NULL;
  c9_thisId.bParentIsCell = false;
  c9_o_emlrt_marshallIn(chartInstance, sf_mex_dup(c9_b_CPARA), &c9_thisId, c9_y);
  sf_mex_destroy(&c9_b_CPARA);
  for (c9_i = 0; c9_i < 5000; c9_i++) {
    (*(real_T (*)[5000])c9_outData)[c9_i] = c9_y[c9_i];
  }

  sf_mex_destroy(&c9_mxArrayInData);
}

static void c9_chart_data_browse_helper(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c9_ssIdNumber, const mxArray **c9_mxData, uint8_T
  *c9_isValueTooBig)
{
  real_T c9_d;
  real_T c9_d1;
  *c9_mxData = NULL;
  *c9_mxData = NULL;
  *c9_isValueTooBig = 0U;
  switch (c9_ssIdNumber) {
   case 388U:
    sf_mex_assign(c9_mxData, sf_mex_create("mxData",
      &chartInstance->c9_MEM_LT_TEMP_CAC_IN_H1, 11, 0U, 0U, 0U, 0), false);
    break;

   case 630U:
    sf_mex_assign(c9_mxData, sf_mex_create("mxData",
      &chartInstance->c9_MIN_AO_HT_CTRL_VALVE_SET, 0, 0U, 0U, 0U, 0), false);
    break;

   case 631U:
    sf_mex_assign(c9_mxData, sf_mex_create("mxData",
      &chartInstance->c9_MAX_AO_HT_CTRL_VALVE_SET, 0, 0U, 0U, 0U, 0), false);
    break;

   case 632U:
    sf_mex_assign(c9_mxData, sf_mex_create("mxData",
      &chartInstance->c9_MAX_AI_HT_CTRL_VALVE_POSITION, 0, 0U, 0U, 0U, 0), false);
    break;

   case 633U:
    sf_mex_assign(c9_mxData, sf_mex_create("mxData",
      &chartInstance->c9_MIN_AI_HT_CTRL_VALVE_POSITION, 0, 0U, 0U, 0U, 0), false);
    break;

   case 634U:
    sf_mex_assign(c9_mxData, sf_mex_create("mxData",
      &chartInstance->c9_MIN_AO_LT_CTRL_VALVE_SET, 0, 0U, 0U, 0U, 0), false);
    break;

   case 635U:
    sf_mex_assign(c9_mxData, sf_mex_create("mxData",
      &chartInstance->c9_MAX_AO_LT_CTRL_VALVE_SET, 0, 0U, 0U, 0U, 0), false);
    break;

   case 636U:
    sf_mex_assign(c9_mxData, sf_mex_create("mxData",
      &chartInstance->c9_MAX_AI_LT_CTRL_VALVE_POSITION, 0, 0U, 0U, 0U, 0), false);
    break;

   case 637U:
    sf_mex_assign(c9_mxData, sf_mex_create("mxData",
      &chartInstance->c9_MIN_AI_LT_CTRL_VALVE_POSITION, 0, 0U, 0U, 0U, 0), false);
    break;

   case 3927U:
    c9_d = *chartInstance->c9_IN_LAO_HT_CTRL_VALVE_SET;
    sf_mex_assign(c9_mxData, sf_mex_create("mxData", &c9_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 3928U:
    c9_d1 = *chartInstance->c9_IN_LAO_LT_CTRL_VALVE_SET;
    sf_mex_assign(c9_mxData, sf_mex_create("mxData", &c9_d1, 0, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void init_dsm_address_info(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc9_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c9_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 2))[0U];
  chartInstance->c9_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c9_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c9_IN_LAO_HT_CTRL_VALVE_SET = (real_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 0);
  chartInstance->c9_IN_LAO_LT_CTRL_VALVE_SET = (real_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 1);
  get_CMIN_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c9_CMIN);
  get_CMAX_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c9_CMAX);
  get_CSF_EN_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c9_CSF_EN);
  get_CSF_T_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c9_CSF_T);
  get_CREF_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c9_CREF);
  get_CPARA_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c9_CPARA);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c9_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(1119865033U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(238026119U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(517571830U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2752543624U);
}

mxArray *sf_c9_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c9_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("AL_HT_TEMP_JACKET_OUT_1_SF");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c9_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c9_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrtnV1IHFcUgEdrjS2NMZrGxKTEJBIsBKJrYjSkcdf90W33j93RKthO/dlQS+LKuglWSlJa8oM"
    "0ryUPffIhaUJxd5ZCpE99SKCPKZTSx5KHtPSh5EFKmgfpzM7dmdnr1h2cO/V4eheWZRZmd7/5zj"
    "kz9849KlQFw4LyqFeen2YFoVZ5rVOe1YL2eJlsVynPb8ir9n6N/n6r8sx8PJtU359LTwanlNeZ8"
    "YuF7fFL88GZ86nC5/cIxufXlvn8KtPnv0Le1x51blv7f/95Yf+Yaf+aMvu/Ydq/gWyHPSOSJygN"
    "ipJXjIekYU9o2C/FoomgGIxGyHErHr8t4/vVNl8INN+KxjdYgW8fxbevyBel/CX8IgiuX2xzhUB"
    "yuectcb1OcanbYX9YhRL94Zjk9XilYEQa7IQShz/YyDMFBHwd+d02H+w6krORbyof1Dry2DaXQ3"
    "Wk1R4X+f5K8XiA4lK3p+ek8cnM9OWkNNkr+b1D0sT4XPLC9ExSSuifu+V8j5ct5dt+im9/CZ+qT"
    "imUsbjkkgbiQyauLef7yRrfQYrvYAmfmnLvatHpDfuKiCD4Vpc3nXfl/SUCILj+YuEtBNebkC3s"
    "767At5Pi21nCF4tHofC0Zt326ySVZ74AnDrSjszXmSzb/Ar4+kHl1zkW8UjxJQDFYz9jPmj5Fsm"
    "yPW9Di89hZPVkDBnPEuPzGbT6cQeZr1Vrvloonhba19se7zt+Ub0U1gcyIPieI/P1QuMZqcBzmO"
    "I5TPsqzNIRadEhUeosZhkQzjVrcdlKcbZW4lSiE8Y4JueMRxcwj9U5XPlXk2Nz/a/PkqvSNGUg+"
    "F61xneI4ju0UVwGI4WTAgi+Fmt510bxtVXKu/6oOAjJ43FkedeNjGfAWhwepXiOVopDn39Yu+sG"
    "ZTyKzNtozqnrL2INCOeEY9cnsDhTyOJz1rn47ILkbcE5ThckzivI4vMqMp7rztVJUPl2C5m328h"
    "47jkXh6Dq4f0cg3UXJfOVIVDXIw+QxeUKc1+w5rceIfP1BBnPU2Q8q+zrH6j6vubAeSwYUYq85A"
    "lB4hRkRzgTAWCcO2Rc+XdAZrO+wsg/F6j1FSecicuQS0r0Q4rLbmRx2YeMx4eMR5TZrIsx1w1I6"
    "2JGZUvrqfdSfHuF8uup1UEZjPVZ1riaKa7mf+ECcx90iq0vNRRBcKWR1Y0FZDzXZDbrb9d1GQLh"
    "uyGz6Ssx8YHguumAN0jnr0VkebaEjOeuvOm+ZIPHExD9cSnuEf0+KFwdeVyezubZ9EWa18dBGje"
    "+lWewXprqj/EB4htAFo+xPJv17VB9jULzdeQ/6cvdTfHs1nhKG3KZ1o0jTPpWeypw1VJctRpXQR"
    "AIDtKvWsnPHopjj8ZRtlEVBFc7Ej/nbPkp27gJgqufFRewuBtGEndjSDiWWNU3YPlzB4mf50g4X"
    "tjqu9ywgQ/G9U6OMZ8LFh/pa9v2cUj62TY5r1K2kQ0EV0tu038PrXz8GQ1eIPiOI4m/biQcA7b6"
    "Qjds5ALBF0HiaTTH/LxbbGgCwTfB/rwLii+FJA5nHYjDLkCeFhzgcwHiu4IkDq8i4bjuQN2DlE+"
    "3kHi6jYTjngPxBqm+3bc2Lmyk+Bp1vvUNViC4HiCJvxV2fkDNqzxC4ucJEo6nSDhWGdYzSHV6je"
    "V5qLRRCsY8ssyWz9QgBYKP9Edt+/w6wdiTqWEIxjwlEk99SDh8SDhE2eb95vUNQTDmWa2tP95Fc"
    "e2i13EpgwcQPFOMeBRFIHjSSPJnAQnHNdnm+qb1DTEguG6y5AJU3xaRxN0SEo671upzPcVRr3GU"
    "NIaA4CF9IdveC+mXqJT/TRRHU9n1qD4444EBJH5itvwMgvUzCsXPMXscDfObnrfKJC/OptLjF7y"
    "pSzOZZFqa7jaNp6s2/n/B5t+j/r/gl8i2+tuSGSE1J0xmBNPx6ajw+6pLfl+1kLxs87g252zOKz"
    "3r2w5ey+XdOq+dJ/F4ffj/8GopX7sQ5euZPM/XoleXka91QLy6KxyXauq4NBS/9I9lt6ZnmfvV/"
    "Z7C4/e1rOa3Lcv96n678fgVid8Q92v4PY3H73ni9yPu1/Dbi8fvt8Tvwyy/bi76PSng8bsjp/lt"
    "5OMi3e8pRH6biN967lf3exqR3w7i18X96n57EPkNEb8xPh9pzEd24PE7Rvy+z/NX99uLKH/TxO8"
    "HPH+N/O3E4/dD4vcr7tfw24XH7w3iN8/9Gn5dePwuEr9fcr+GX0T3F3LE73fcr+EX0fzzn8Tvj9"
    "yv4RfR/aOfid/fuF/Dbw8ev8dkze/f3K9x/wjR/IaL+G2XuV/dL6Lx75vEby/3a9RnRPd/A8TvW"
    "e7XyF9E49854neE+zX8Ipq/eo/4/UTm9xf0+ozo/sJnxO8X3K+Rv4j8fk38PuP12fCLaPzrz2t+"
    "w7x/wehLQTT+HSF+Jft+/wGdh8tr"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c9_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sjYiGADXJc8nhelHz806n6";
}

static void sf_opaque_initialize_c9_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c9_ECU_baseline_S((SFc9_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c9_ECU_baseline_S((SFc9_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c9_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c9_ECU_baseline_S((SFc9_ECU_baseline_SInstanceStruct*) chartInstanceVar);
}

static void sf_opaque_disable_c9_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c9_ECU_baseline_S((SFc9_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c9_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c9_ECU_baseline_S((SFc9_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c9_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c9_ECU_baseline_S((SFc9_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c9_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c9_ECU_baseline_S((SFc9_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c9_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc9_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c9_ECU_baseline_S
      ((SFc9_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c9_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c9_ECU_baseline_S((SFc9_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c9_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c9_ECU_baseline_S((SFc9_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc9_ECU_baseline_S((SFc9_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c9_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c9_ECU_baseline_S((SFc9_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc9_ECU_baseline_S((SFc9_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c9_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [82] = {
    "eNrtXW1sHMd5HjKybDm2rMhJrcgKfHHkhAJcmaQkWhJkmce7I3X28QO8JUMGai/LuyFvrbvdy+4",
    "eRbKGbbSQ4xg1kAJBYARBP4Qirl1F/IgCK2kQyIJkSoAb2GlktEB+FEbgGkVb5IdQuEFr9N2P++",
    "DyeDd3t6eMhi+J+9rd2XeeeZ73mdm5HZK0RQcJ/GyHx0ezbWQrvN4Fj3bi/Nzhfm4rezjbt5Bj7",
    "udnP01IUkvRGarG89PTyhyp70fNZ0dkXc4apP4fVc7SUWpombypaGpUndbYyyrqNNWpmoQT5DTd",
    "rCuuoWTzGUU91Z9Xk1Zk46tpJZmOp7V8JtUHJ5RTw2pmfqO4ubw5AhHDik6TZj+lKTOta/mZdH9",
    "GnqneCrp5OpSmyVNGPlt3WxnUjOdzFlRjMJ8xlVyGRuZoMqoapgytYNTAGzdlk4bMufoa2cJrxA",
    "ultWwuo8gqe1unZSNOc6AOk47lUvA8nDeh9ZjKJtOybvbRtDxLjZhyyo6uqZQpumLA0VOKKpuar",
    "siZSDYTss7GiHckAxgHISUy9XIEePt0Kp/KaYpq1pkQ8X5o54gqT2VomE7lZ+qMG6ffyFvZMK7Q",
    "01Svj9/pkDZLdXmGDqv11dnmKDJni7KYS4xlTSVLx2U9mATtGjRVn29A0hlxGeRIJThNXWWp3cR",
    "RQ9KVWdBGvV4XtdK/Ia/LZx31Gw2VteNGZmnduirG7U+qITmTMeorK2m5GJ2lGTt+WDblBso68e",
    "sobBhKStJAHZbb1OlYeVWBTHDLhjQ1pbCrctZTyu7YhqCTYiiuZK00oClo5mLViyeqlUd5w9SyI",
    "bCccCzGGG992ahqUn1aTlLmPkaXFYNChW1d1Rk3pRhWIkFpaCXTRsl8BicHGypKjOm8Gj6t6aeg",
    "jevtzEptZWVCfaVpagaM2aS2yUVA3eNyJs9Y56wxA/kD8hgzwGXriwtlrfxpqHBSTqZpyuo5lQw",
    "dBJ+FE7BSbFhdfhDQzirmfJgaSV3JsWZSHgwdOl2rlaT5HB1TT6naabVf17Jxd+RVRVeUgmvIuq",
    "qoM33Qhevz/VB5tlrr9BuS7e71DnKsdpbNjDxlaWOAqtAbWlitUYOchKyKqDBEhgo1UzauLMAgR",
    "jUUw4SOet7p6p1+zxq/n4BHYfy+pcL4/TNl4/cd7ufkkUQkNJaYkg0KjUoTcXe/db7OsvPdw3A9",
    "wFKOrCtXild47Sgr31YhLil79cbb1r72+E954rXDlra2Nrtcb1m5ez1xtnjKbXXbbOy9xV9d+/r",
    "Wv4x03q33/8l/XK8Vv21d/LZSvZdIXddb293PewrjpqJLz64zMhY9/IFHD9Zn45lJZSAYnngqeV",
    "hN08yJhcOdPWqPc74XFqvX95ynvoXtAWusBklse4KejKbc6zbrs5x3ries8x8uq+/WGu2xrUxP8",
    "K63qfKX/swuP1Kjvb7gaS/r82BwIhGMJk5IiZA0GkuMB2PjkcTIcDwqRYeHPLr+veH716bxxbjG",
    "d9HBV0vvuzz4dhXwDXv4i0ckLnD9c9O4Ylzi6p1jwvU5Dy7r82Bk0AIlRQZHEqFgKBEdSpzo4kW",
    "H15rIMwDCvY981DQ+vn1kqYl8s/Dx6iPvNo2rRT4SaA6XG7+WHh/04HrQnrNKyNaVCU1UHgFzge",
    "/d80z59nkPvs+vwWdRB0Y5MproTgyMjlUYb//e8P2KDd8eD749a/BZKfdVR52hwXABIhf4bp5vO",
    "O8q8xfv5wLXf/vBW4xf3shir/f6sBK+ez347l2Db2R0mBc8gcXe5n3Sk2fhfn58pEMwvo4u+ptf",
    "/eE+rvLruB969OCLc6THPp/x8ZZvQ4v+9tu86XNcMD85KRiesz73Z7z5xw8E4+smG1+7PXh2e/l",
    "6Khh6OiJZQ+HihQwX+D4WjK/fOXgmauD5ogfPF7182bN0LmnDY1Kiq5BlnOD8hE2XAQ/OQC2coE",
    "4+rmOWWsNjN2c8ti+JlX9blvwZ/xdnyS3SHMq4wHc3G76HPPgeqqbL6JDdKXCBbzdb3u314NtbK",
    "+/6hqUTPPH4qGB51yMYngE2HX7Jg+dLtXQYjow737rxcj0qGG+TS60af7mscYJzqmXjE75waoLp",
    "M9c6fR7gibeF1uHs5gnnc4Lp83nB8LzYOp/kKt9eEYy3VwXD83rrdMiVH76x5MN9F2vmK2NcjUf",
    "eFEyXF33ni6/5rauC8fWBYHg+FAzPTf/9jyt//6QF/Vh0CEw+EYzxhJMstwRnvJ8znHcui5V/Dy",
    "77c39FKf+6ubq/4rHW6DLWnYj38aTLHsF0+aRgeMKC4ZGW/bkvptw3eLovZnK5t9F1jZXup7Yuy",
    "vi4P4sN1wMeXA9sgIub70FT/vJlSZELXLpgvrEgGJ4zy/7cf7tulSEn+L657M+6kjJ8XOB6qQW8",
    "8dR/vSxYnp0VDM9ryw2vSy7hCfZLkdHEaFCKhHnB1bkiFk/HVvxZF1l+fxxP141PrPhwv7RnfUy",
    "YI3wDgulxZMWf+9t55WuSN74eviXrciv9vSTAs3ZBrq++8bAv61YP18C11YNrq4PLJogLHO561V",
    "r8fNaD47MOjooLVbnA1SEIP8eb4qfiwk0ucPX5hYsz3Y0LoruTguA465e/cZY/PxCEn48FwfG7p",
    "tZdVl3Ax8d4Z8lnfN184XPXtd32OnTXszU4r1JxIRsXuHYvNfz30Crrr7TAiwt8jwqivx5BcAw0",
    "tS606kIuLvANCcLT5JLv/W5hQRMX+Kb873e5wqcJosNcC3R4gCOeFlqAr5sjfM8JosPnBcHxYgt",
    "8j6d8ekUQnl4VBMfrLdAbT/72Btt14U4Pvp1FfOsXWHGB601B9HfRP364mle5Kgg/HwiC40NBcN",
    "z00c948ulP/OyH1i6U4mMeedlffGULpLjA566Puu3z6zGfeSpbMMTHPKUgPD0pCI6wIDik5Sa/b",
    "16/IIiPeVa2+4/v8+C6z3sfF1w8cIEn5RMeoIgLPLog+bMgCI4zy03e37R+QQwXuF7yExdH/vay",
    "ILo7KwiO19j8ebsHx3YHx5qFIVzgcdeF3Pa8uOslauX//R4c91e8HzXMz/XAgCD8jDTFzwlu+Zn",
    "khZ8vN4djx1zD81Ymtf5pvZwJaXnrf8cnlJ6y6+m2+v6/ceF/NVt1oybRDJI0SVn7dNaoX/ua+r",
    "UTOttkuz6w1OS80m+fvB14rZR363jtOigOr1c2B69M+XpAoHw9uoL5WuC1u5Svd3HCa2+Ndmn3t",
    "MuOQtB/P9/r0HMe+S3ye0gcfu9ZdPjdu4j8FvntEYdfyeU3hvyW+H1cHH6nXX6fQX5L/B4Rh98L",
    "Lr9XFnHcXOD3IBGH3zuXHH534nVRkd9DAvF7v8vvduS3yO/jAvHb6fLbjfwW+T0sEL8xl98RnI8",
    "szUd2isPvSZffP8b8LfJ7RKD81V1+v475W8rfLnH4Tbv8fh/5LfF7QBx+v+nyu4L8lvjtFoffl1",
    "1+v4v8lvgV6PuFJZffnyK/JX4Fmn/+L5ff95DfEr8CfX/0vsvvvyG/JX4Pi8Pvl5cdfv8H+S19f",
    "yTQ/Ea3y2/HMvJb5Feg6999Lr9HkN+SPwv0/W+/y+8x5LeUvwJd/xouvxPIb4lfgeav/sjl99ll",
    "/H6h6M8Cfb/wpy6/f478lvJXIH7/zuX3t+jPJX4Fuv6NrDj8DuL6hdK6FIGufydcfhP+8Fte/23",
    "t1cu3w7u2CrhZyhEsx0W5tk2I7x6GPG9vsBxpsFzbLY7XLL6OsnJtFcqRslcRjq/m68Rz/A6OcX",
    "hfq/FP1vF/6+r5Qmf147d5js/dUV8/Xvi/4N+Dhzb1DE2a8Xg0VUYmUYxBahjyDA2qEV3XdGdr1",
    "tkm0Tmz7Fh369hojKzfKs3n6PqtMS0pm4qmxk1ZN9dtjVF1xkxvwNO9NfBt3cAX6vHZj9urj2OS",
    "baVy1v8ufBuOf+WtrrcC5Cvkrn/sPC+9HyC/vhwgHe9c/GWA/Obyt250kCvXz6zug/3maoCEf37",
    "y/a63pPd3XbhwNUBeWj22eukfTl4MkDOrj8Czufq3P7PKHSMyCZA00Qkl0+QJ8jDJwhaTZOB5ih",
    "wlBmzNwV6FzNrbKejsK/bWYdhOiQqvU+QZeJeEvX1knsRJlKTgmEfh8Qi8m4djZDirAkc8Ao80f",
    "NLhWAN+Fdj/CESxfg/AyOoQlNkHdTgOrxLszcJ5dXh/jDwGpY6TdwHJxKp5I0Au/vLcT3LnAhcC",
    "JPbjQhvwgKVU/2rHO1upfXwBm7kKGXxuHyBw2N114dL1AHnqahi43HXZYvDHl6+t/GZlP7Ha4Mq",
    "PJn5h7e2Fvf/yo79YtY7a97NL1ydu7L1o/rR2WwQ2aA1q120KjqMkAY85uzUS9hEJOFaFh2m3SA",
    "AY6wTGushBF7OlOkuhVl0c7U3c+M/Lv7689+0Cxv3kbvh1/aTGOP6Ix++tz5DKJp3OaKePJlP6U",
    "UlXZmaoTlOhNGR41BjSzMgcTeZNmgqaUVUxFTmjLNjZXpbntf7exx2euNbnkJai+i0ePxTKjaDv",
    "3lLfnfL47hU4nh+X7LGzruQyg3CeIcjMIERIwLW7BM8heB4lMXg3Dttj8ByB93F4lir6zeeuTaz",
    "uunDt6qXr7/wkAMeZLoZpwKeR08Tx13ev7oG+59yl198uOFPJj7ztE6jgN5Z3mLafW0gz4AXGuk",
    "j7Aali79XIDOzfT8bg6Dy8o7CnvA3D8Gp5lHPG/bDNiu2cbe2+jqZa2PK0L5y78M6z0DI/vLTnW",
    "qH1Jm7kzr26xIa8sjo0VxkheKfCEQogHrHrZNXSAB76AYnVGjOwX7Nby6q7YavmMOmGeh6C2jr1",
    "vHL9oxXLdzM/7HqrVEfHfQuu6/pJDf97yON/D63z3TE1b9BUWDblYT0yS1UTfRV9VQBf7Vrjq0E",
    "ygb7qs692oa8K76sT6Ku++qr1hUg1/mc8vvoL7ny1u6KvRmv46gjUwYoqwWMYxrjosPW1tUgOi/",
    "6K/or+ulHOH6g4H4D+2gp/PYD+ivMC6K+bal7g4IbzrTGcF/DFVQ/ivAD6KvrqJvPVQxvOt6Kv+",
    "uOrh9BXcT4AfXWTzQf0bDjfGsP5AJ8dtgfnA9Bf0V83lb8+vuF8K/qr3/76OPqr6PMCL9Tnr4V2",
    "OW796QNDSUlaKK1kUsGkqcwq5nyYGkldydk3/Tq7Y1SerrTXjf/Xz1dfBzFXZZ0Ki18u3OeU+6j",
    "OdZA7y9ZLJy2E0dScpA3JWToo58rq8+226vXf2mT925q5b/rpSOjpBuMW1k/11oi7zRPX+hyOxI",
    "KTiXhEagL3pxjXm25ZE38LiQ5FpUbivbBJdHKXhy/rczAkRYeHEl3N6KQRfdo6aVIfjcQdjQTDj",
    "cb9NvoJ+glDvO+gn6CfMMT9K/QT9BOGeH+DOkGdMMT7e+x3sN9hiHsedYI6YYj7HvY72O8wxPsn",
    "9BP0E4a4/4s6QZ0wxP0/7Hew32H5PnwH6gR1woB3B/Y72O/UjrsF/QT9hCHebtQJ6oQh3qPY72C",
    "/wxC3x9VJrkU62VVDJ1s2oU6a4WsA/R/9nyHeEPo/+j9D3En0E/QThnhTqBPUCUM8Dfsd7HcY4u",
    "bQT9BPGOItoE5QJwzxnsN+B/sdhrjPo05QJwxxX8R+B/sdhnivoJ+gnzDEfRV1gjphiPs69jvY7",
    "zDEewN1gjphiPcm9jvY7zDEvYh+gn7CEO8q3i90W90v9AH6P/o/Q9wPUSeoE4a4N3GcgOMEhnif",
    "oE5QJwzxrD/2izpBndSKd+dncHyC45PacR9DP0E/YYjXg36CfsIQ90nUCeqEIW4YdYI6YYgr4fg",
    "ExycM8SZRJ6gThngp1AnqhCGejuMTHJ8wxF1AnaBOGOKewX4H+x2GeC+hTlAnDPFexn4H+x2GuG",
    "dRJ6gThrivuTpJt0gnOzi5T7VV/c6t8v3OnXg/8e10P/ETO3E8h+O52vEGdmI/jf107bgj6CfoJ",
    "yzfh6GfbEo/6SDVeSEeXlp9/MekPv094H6OwMPI53KabhpfOxBU5cy8oRj2YYXNI7o2S/XiLp3K",
    "hqYaZP2Pl49t7dXr0e6+a6YcYfSbT3v4tD6fVtSUdtr4wyMHjzRcD+v9/wO9QH/+",
    ""
  };

  static char newstr [6065] = "";
  newstr[0] = '\0';
  for (i = 0; i < 82; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c9_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c9_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(3568292181U));
  ssSetChecksum1(S,(2651218120U));
  ssSetChecksum2(S,(1913270341U));
  ssSetChecksum3(S,(3387718470U));
}

static void mdlRTW_c9_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c9_ECU_baseline_S(SimStruct *S)
{
  SFc9_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc9_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc9_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc9_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c9_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c9_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c9_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c9_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c9_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c9_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c9_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c9_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c9_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c9_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c9_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths = mdlSetWorkWidths_c9_ECU_baseline_S;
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
    chartInstance->c9_JITStateAnimation,
    chartInstance->c9_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c9_ECU_baseline_S(chartInstance);
}

void c9_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c9_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c9_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c9_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c9_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

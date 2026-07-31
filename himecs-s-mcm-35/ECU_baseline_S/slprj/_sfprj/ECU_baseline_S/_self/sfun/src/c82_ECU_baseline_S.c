/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c82_ECU_baseline_S.h"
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
#define c82_IN_INIT_MSS_CTRL           (1U)
#define c82_IN_MSS_PRO                 (2U)
#define c82_IN_DELAY2                  (1U)
#define c82_IN_MSS                     (2U)
#define c82_IN_DELAY1                  (1U)
#define c82_IN_MSS_LOAD_AVAILABLE_OFF  (2U)
#define c82_IN_MSS_LOAD_AVAILABLE_ON   (3U)
#define c82_IN_CKECK                   (1U)
#define c82_IN_INIT                    (2U)
#define c82_IN_ACTION_1                (1U)
#define c82_IN_READY                   (2U)
#define c82_IN_Delay                   (1U)
#define c82_IN_MSS_SET_VALVUE_STATUS_PRO (2U)
#define c82_b_IN_MSS_SET_VALVUE_STATUS_PRO (1U)
#define c82_IN_MPI_DUR_UP_SWTICH_PRO   (1U)
#define c82_IN_MPI_DUR_DOWN_SWTICH_PRO (1U)
#define c82_IN_CCO_TRANSFER            (1U)
#define c82_IN_MSS_SETTING_BLK_OFF     (1U)
#define c82_IN_MSS_SETTING_BLK_ON      (2U)
#define c82_IN_MSS_SETTING_STEP_1      (1U)
#define c82_IN_MSS_SETTING_STEP_2      (2U)
#define c82_IN_MSS_SETTING_STEP_3      (3U)
#define c82_IN_ACTION                  (1U)
#define c82_IN_CCO_STEP_SEQUENCE_BLK   (1U)
#define c82_IN_MPI_COMMAND_INIT        (2U)
#define c82_IN_CCO_STEP_1              (1U)
#define c82_IN_CCO_STEP_2              (2U)
#define c82_IN_CCO_STEP_3              (3U)
#define c82_IN_CCO_STEP_4              (4U)
#define c82_IN_CCO_STEP_5              (5U)
#define c82_IN_CCO_STEP_6              (6U)
#define c82_b_IN_MPI_COMMAND_INIT      (1U)
#define c82_IN_MPI_COMMAND_SEQEUNCE_BLK (2U)
#define c82_IN_MPI_STEP_1              (1U)
#define c82_IN_MPI_STEP_2              (2U)
#define c82_IN_MPI_STEP_3              (3U)
#define c82_IN_MPI_STEP_4              (4U)
#define c82_IN_MPI_STEP_5              (5U)
#define c82_IN_MPI_STEP_6              (6U)
#define c82_IN_Init                    (1U)
#define c82_IN_MPI_ACTIVE_OFF          (2U)
#define c82_IN_MPI_ACTIVE_ON           (3U)
#define c82_IN_CCO_PRO                 (1U)
#define c82_IN_DELAY12                 (2U)
#define c82_IN_DELAY13                 (3U)
#define c82_b_IN_Delay                 (4U)
#define c82_IN_INIT_CCO_CTRL           (5U)
#define c82_IN_DELAY10                 (1U)
#define c82_IN_DELAY11                 (2U)
#define c82_IN_INT                     (3U)
#define c82_IN_AVR_AO_MAIN_FUEL_ACTUATOR_PRO (1U)
#define CALL_EVENT                     (-1)
#define c82_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c82_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c82_ECU_baseline_S(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c82_ECU_baseline_S
  (SFc82_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c82_ECU_baseline_S(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c82_ECU_baseline_S(SFc82_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c82_ECU_baseline_S
  (SFc82_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c82_ECU_baseline_S
  (SFc82_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c82_ECU_baseline_S(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c82_ECU_baseline_S(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c82_set_sim_state_side_effects_c82_ECU_baseline_S
  (SFc82_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c82_ECU_baseline_S(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c82_ECU_baseline_S(SFc82_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c82_update_jit_animation_c82_ECU_baseline_S
  (SFc82_ECU_baseline_SInstanceStruct *chartInstance);
static void c82_do_animation_call_c82_ECU_baseline_S
  (SFc82_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c82_ECU_baseline_S
  (SFc82_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c82_ECU_baseline_S(SFc82_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c82_st);
static void c82_initialize_debuginfo_c82_ECU_baseline_S
  (SFc82_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc82_ECU_baseline_S(SFc82_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c82_MSS_STATUE_BLK(SFc82_ECU_baseline_SInstanceStruct *chartInstance);
static void c82_STATUS_SWITCH_BLK(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c82_CCO_MIN_CAL1(SFc82_ECU_baseline_SInstanceStruct *chartInstance);
static void c82_MPI_COMMAND_SEQEUNCE_BLK(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c82_MSS_AVAILABLE_BLK(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c82_CCO_ACTIVE_BLK(SFc82_ECU_baseline_SInstanceStruct *chartInstance);
static void c82_CCO_PRO(SFc82_ECU_baseline_SInstanceStruct *chartInstance);
static void c82_MPI_ACTIVE_BLK(SFc82_ECU_baseline_SInstanceStruct *chartInstance);
static void c82_broadcast_Timer_c82_ECU_baseline_S
  (SFc82_ECU_baseline_SInstanceStruct *chartInstance);
static void c82_emlrt_marshallIn(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c82_b_OUT_MSS_CONTROL, const char_T
  *c82_identifier, real_T c82_y[6]);
static void c82_b_emlrt_marshallIn(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c82_u, const emlrtMsgIdentifier *c82_parentId,
  real_T c82_y[6]);
static real_T c82_c_emlrt_marshallIn(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c82_b_AFTER_GAS_START, const char_T
  *c82_identifier);
static real_T c82_d_emlrt_marshallIn(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c82_u, const emlrtMsgIdentifier *c82_parentId);
static boolean_T c82_e_emlrt_marshallIn(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c82_b_LOAD_STATE, const char_T *c82_identifier);
static boolean_T c82_f_emlrt_marshallIn(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c82_u, const emlrtMsgIdentifier *c82_parentId);
static void c82_g_emlrt_marshallIn(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c82_b_MEM_GAV, const char_T *c82_identifier,
  real_T c82_y[200]);
static void c82_h_emlrt_marshallIn(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c82_u, const emlrtMsgIdentifier *c82_parentId,
  real_T c82_y[200]);
static uint8_T c82_i_emlrt_marshallIn(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c82_b_is_active_c82_ECU_baseline_S, const
  char_T *c82_identifier);
static uint8_T c82_j_emlrt_marshallIn(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c82_u, const emlrtMsgIdentifier *c82_parentId);
static uint32_T c82_k_emlrt_marshallIn(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c82_b_is_MSS_LOAD_AVAILABLE, const char_T
  *c82_identifier);
static uint32_T c82_l_emlrt_marshallIn(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c82_u, const emlrtMsgIdentifier *c82_parentId);
static const mxArray *c82_m_emlrt_marshallIn(SFc82_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c82_b_setSimStateSideEffectsInfo, const char_T
  *c82_identifier);
static const mxArray *c82_n_emlrt_marshallIn(SFc82_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c82_u, const emlrtMsgIdentifier *c82_parentId);
static void c82_slStringInitializeDynamicBuffers
  (SFc82_ECU_baseline_SInstanceStruct *chartInstance);
static void c82_init_sf_message_store_memory(SFc82_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c82_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c82_inData);
static void c82_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c82_mxArrayInData, const char_T *c82_varName, void *c82_outData);
static const mxArray *c82_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c82_inData);
static void c82_o_emlrt_marshallIn(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c82_u, const emlrtMsgIdentifier *c82_parentId,
  real_T c82_y[5000]);
static void c82_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c82_mxArrayInData, const char_T *c82_varName, void *c82_outData);
static void c82_chart_data_browse_helper(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c82_ssIdNumber, const mxArray **c82_mxData, uint8_T
  *c82_isValueTooBig);
static void c82_get_AFR_LOAD_STEP_PRESET_MODIFIED
  (SFc82_ECU_baseline_SInstanceStruct *chartInstance);
static void c82_set_AFR_LOAD_STEP_PRESET_MODIFIED_legacy
  (SFc82_ECU_baseline_SInstanceStruct *chartInstance);
static void c82_set_AFR_LOAD_STEP_PRESET_MODIFIED
  (SFc82_ECU_baseline_SInstanceStruct *chartInstance);
static void c82_get_AFR_LOAD_STEP_PRESET_MODIFIED_element
  (SFc82_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c82_elementIndex);
static void c82_set_AFR_LOAD_STEP_PRESET_MODIFIED_element
  (SFc82_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c82_elementIndex);
static void init_dsm_address_info(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c82_ECU_baseline_S(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c82_i;
  int32_T c82_i1;
  int32_T c82_i2;
  int32_T c82_i3;
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c82_doSetSimStateSideEffects = 0U;
  chartInstance->c82_setSimStateSideEffectsInfo = NULL;
  chartInstance->c82_is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK = 0U;
  chartInstance->c82_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK = c82_IN_NO_ACTIVE_CHILD;
  chartInstance->c82_temporalCounter_i13 = 0U;
  chartInstance->c82_is_active_CCO_ACTIVE_BLK = 0U;
  chartInstance->c82_is_CCO_ACTIVE_BLK = c82_IN_NO_ACTIVE_CHILD;
  chartInstance->c82_is_CCO_PRO = c82_IN_NO_ACTIVE_CHILD;
  chartInstance->c82_temporalCounter_i12 = 0U;
  chartInstance->c82_temporalCounter_i12 = 0U;
  chartInstance->c82_temporalCounter_i12 = 0U;
  chartInstance->c82_is_active_CCO_MIN_CAL1 = 0U;
  chartInstance->c82_is_CCO_MIN_CAL1 = c82_IN_NO_ACTIVE_CHILD;
  chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_IN_NO_ACTIVE_CHILD;
  chartInstance->c82_is_active_MPI_ACTIVE_BLK = 0U;
  chartInstance->c82_is_MPI_ACTIVE_BLK = c82_IN_NO_ACTIVE_CHILD;
  chartInstance->c82_temporalCounter_i11 = 0U;
  chartInstance->c82_is_active_MPI_COMMAND_SEQEUNCE_BLK = 0U;
  chartInstance->c82_is_MPI_COMMAND_SEQEUNCE_BLK = c82_IN_NO_ACTIVE_CHILD;
  chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK = c82_IN_NO_ACTIVE_CHILD;
  chartInstance->c82_is_active_MSS_AVAILABLE_BLK = 0U;
  chartInstance->c82_is_MSS_AVAILABLE_BLK = c82_IN_NO_ACTIVE_CHILD;
  chartInstance->c82_is_MSS_PRO = c82_IN_NO_ACTIVE_CHILD;
  chartInstance->c82_is_active_MSS_CA_DEV_GRU = 0U;
  chartInstance->c82_is_active_MSS_CA_DEV_PRO = 0U;
  chartInstance->c82_is_MSS_CA_DEV_PRO = c82_IN_NO_ACTIVE_CHILD;
  chartInstance->c82_temporalCounter_i10 = 0U;
  chartInstance->c82_is_active_MSS_STATUE_BLK = 0U;
  chartInstance->c82_is_active_AFTER_GAS_START = 0U;
  chartInstance->c82_is_AFTER_GAS_START = c82_IN_NO_ACTIVE_CHILD;
  chartInstance->c82_is_active_PRO = 0U;
  chartInstance->c82_is_PRO = c82_IN_NO_ACTIVE_CHILD;
  chartInstance->c82_temporalCounter_i2 = 0U;
  chartInstance->c82_is_active_CCO_TRANSFER_BLK = 0U;
  chartInstance->c82_is_CCO_TRANSFER_BLK = c82_IN_NO_ACTIVE_CHILD;
  chartInstance->c82_temporalCounter_i8 = 0U;
  chartInstance->c82_is_active_MSS_LOAD_AVAILABLE = 0U;
  chartInstance->c82_is_MSS_LOAD_AVAILABLE = c82_IN_NO_ACTIVE_CHILD;
  chartInstance->c82_temporalCounter_i1 = 0U;
  chartInstance->c82_is_active_MSS_SETTING_BLK = 0U;
  chartInstance->c82_is_MSS_SETTING_BLK = c82_IN_NO_ACTIVE_CHILD;
  chartInstance->c82_is_MSS_SETTING_BLK_ON = c82_IN_NO_ACTIVE_CHILD;
  chartInstance->c82_temporalCounter_i9 = 0U;
  chartInstance->c82_temporalCounter_i9 = 0U;
  chartInstance->c82_is_active_STATUS_SWITCH_BLK = 0U;
  chartInstance->c82_is_active_LOAD_STEP_IGNORE_BLK = 0U;
  chartInstance->c82_is_LOAD_STEP_IGNORE_BLK = c82_IN_NO_ACTIVE_CHILD;
  chartInstance->c82_temporalCounter_i5 = 0U;
  chartInstance->c82_is_active_MPI_DUR_SWTICH = 0U;
  chartInstance->c82_is_active_MPI_DUR_DOWN_SWTICH = 0U;
  chartInstance->c82_is_MPI_DUR_DOWN_SWTICH = c82_IN_NO_ACTIVE_CHILD;
  chartInstance->c82_temporalCounter_i7 = 0U;
  chartInstance->c82_is_active_MPI_DUR_UP_SWTICH = 0U;
  chartInstance->c82_is_MPI_DUR_UP_SWTICH = c82_IN_NO_ACTIVE_CHILD;
  chartInstance->c82_temporalCounter_i6 = 0U;
  chartInstance->c82_is_active_MSS_SET_VALVUE_STATUS_BLK = 0U;
  chartInstance->c82_is_MSS_SET_VALVUE_STATUS_BLK = c82_IN_NO_ACTIVE_CHILD;
  chartInstance->c82_temporalCounter_i3 = 0U;
  chartInstance->c82_temporalCounter_i3 = 0U;
  chartInstance->c82_is_active_MSS_STATUS_BLK = 0U;
  chartInstance->c82_is_MSS_STATUS_BLK = c82_IN_NO_ACTIVE_CHILD;
  chartInstance->c82_temporalCounter_i4 = 0U;
  chartInstance->c82_is_active_c82_ECU_baseline_S = 0U;
  chartInstance->c82_Current_CCO_N_bf = 0.0;
  chartInstance->c82_LOAD_STATE = false;
  chartInstance->c82_CCO_LOAD_AVAILABLE = 0.0;
  chartInstance->c82_AFTER_GAS_START = 0.0;
  chartInstance->c82_step_mss = 0.0;
  chartInstance->c82_MPI_SIGNAL = 0.0;
  chartInstance->c82_CCO_RAPID_OUT_MEM = 0.0;
  for (c82_i = 0; c82_i < 200; c82_i++) {
    chartInstance->c82_MEM_GAV[c82_i] = 0.0;
  }

  chartInstance->c82_L_LOAD_STEP_ACTIVE = 0.0;
  chartInstance->c82_MPI_PRE_PILOT_DUR_RAMP_UP = 0.0;
  chartInstance->c82_MPI_PRE_PILOT_DUR_RAMP_DOWN = 0.0;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    for (c82_i1 = 0; c82_i1 < 6; c82_i1++) {
      (*chartInstance->c82_OUT_MSS_CONTROL)[c82_i1] = 0.0;
    }
  }

  covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 661U,
                    chartInstance->c82_Current_CCO_N_bf);
  covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 662U, (real_T)
                    chartInstance->c82_LOAD_STATE);
  covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 659U,
                    chartInstance->c82_CCO_LOAD_AVAILABLE);
  covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 658U,
                    chartInstance->c82_AFTER_GAS_START);
  covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 668U,
                    chartInstance->c82_step_mss);
  covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 667U,
                    chartInstance->c82_MPI_SIGNAL);
  covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 660U,
                    chartInstance->c82_CCO_RAPID_OUT_MEM);
  for (c82_i2 = 0; c82_i2 < 200; c82_i2++) {
    covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 664U,
                      chartInstance->c82_MEM_GAV[c82_i2]);
  }

  covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 663U,
                    chartInstance->c82_L_LOAD_STEP_ACTIVE);
  covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 666U,
                    chartInstance->c82_MPI_PRE_PILOT_DUR_RAMP_UP);
  covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 665U,
                    chartInstance->c82_MPI_PRE_PILOT_DUR_RAMP_DOWN);
  for (c82_i3 = 0; c82_i3 < 6; c82_i3++) {
    covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 671U,
                      (*chartInstance->c82_OUT_MSS_CONTROL)[c82_i3]);
  }

  c82_initialize_debuginfo_c82_ECU_baseline_S(chartInstance);
}

static void initialize_params_c82_ECU_baseline_S
  (SFc82_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c82_ECU_baseline_S(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c82_ECU_baseline_S(SFc82_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c82_ECU_baseline_S
  (SFc82_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c82_sc_postfixPredicateTree[14] = { 0, 1, -3, -1, 2, 3,
    -2, 4, -2, -2, 5, -2, 6, -2 };

  static const int32_T c82_vc_postfixPredicateTree[14] = { 0, 1, -3, 2, -3, 3,
    -3, 4, -3, 5, -3, -1, 6, -2 };

  static const int32_T c82_wc_postfixPredicateTree[14] = { 0, 1, -3, 2, -3, 3,
    -3, 4, -3, 5, -3, -1, 6, -2 };

  static const int32_T c82_tc_postfixPredicateTree[13] = { 0, 1, -3, 2, -3, 3,
    -3, 4, -3, 5, -3, 6, -3 };

  static const int32_T c82_ed_postfixPredicateTree[12] = { 0, 1, -3, -1, 2, 3,
    -2, 4, -2, -2, 5, -2 };

  static const int32_T c82_uc_postfixPredicateTree[11] = { 0, 1, -3, 2, -3, 3,
    -3, 4, -3, 5, -3 };

  static const int32_T c82_b_postfixPredicateTree[10] = { 0, 1, -3, -1, 2, -2, 3,
    -2, 4, -2 };

  static const int32_T c82_postfixPredicateTree[9] = { 0, 1, -3, 2, -3, 3, -3, 4,
    -3 };

  static const int32_T c82_gc_postfixPredicateTree[8] = { 0, 1, -3, 2, -3, 3, -3,
    -1 };

  static const int32_T c82_qb_postfixPredicateTree[8] = { 0, 1, -2, 2, -3, 3, -3,
    -1 };

  static const int32_T c82_cd_postfixPredicateTree[7] = { 0, 1, -3, 2, -3, 3, -3
  };

  static const int32_T c82_e_postfixPredicateTree[7] = { 0, 1, -2, 2, -2, 3, -2
  };

  static const int32_T c82_fc_postfixPredicateTree[7] = { 0, 1, -3, 2, -3, 3, -3
  };

  static const int32_T c82_i_postfixPredicateTree[7] = { 0, 1, -3, 2, -3, 3, -3
  };

  static const int32_T c82_rb_postfixPredicateTree[7] = { 0, 1, -2, 2, -3, 3, -3
  };

  static const int32_T c82_dc_relationalopEps[5] = { 0, -1, -1, -1, -1 };

  static const int32_T c82_dc_relationalopType[5] = { 0, 0, 4, 0, 0 };

  static const int32_T c82_dc_relopTxtEndIdx[5] = { 67, 82, 108, 140, 166 };

  static const int32_T c82_dc_relopTxtStartIdx[5] = { 38, 71, 86, 113, 145 };

  static const int32_T c82_dd_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c82_ec_relationalopEps[5] = { -1, -1, 0, -1, -1 };

  static const int32_T c82_ec_relationalopType[5] = { 0, 0, 0, 0, 0 };

  static const int32_T c82_ec_relopTxtEndIdx[5] = { 50, 75, 109, 125, 151 };

  static const int32_T c82_ec_relopTxtStartIdx[5] = { 34, 54, 79, 113, 129 };

  static const int32_T c82_f_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c82_gc_relationalopEps[5] = { -1, 0, -1, 0, -1 };

  static const int32_T c82_gc_relationalopType[5] = { 0, 0, 0, 0, 0 };

  static const int32_T c82_gc_relopTxtEndIdx[5] = { 52, 86, 102, 126, 148 };

  static const int32_T c82_gc_relopTxtStartIdx[5] = { 36, 56, 90, 106, 131 };

  static const int32_T c82_hc_relationalopEps[5] = { -1, 0, -1, 0, -1 };

  static const int32_T c82_hc_relationalopType[5] = { 0, 0, 0, 0, 0 };

  static const int32_T c82_hc_relopTxtEndIdx[5] = { 52, 86, 102, 126, 148 };

  static const int32_T c82_hc_relopTxtStartIdx[5] = { 36, 56, 90, 106, 131 };

  static const int32_T c82_j_postfixPredicateTree[5] = { 0, 1, 2, -2, -2 };

  static const int32_T c82_ab_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c82_e_relationalopEps[4] = { -1, -1, -1, 0 };

  static const int32_T c82_e_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c82_e_relopTxtEndIdx[4] = { 19, 32, 75, 107 };

  static const int32_T c82_e_relopTxtStartIdx[4] = { 1, 21, 34, 77 };

  static const int32_T c82_fc_relationalopEps[4] = { -1, 0, -1, 0 };

  static const int32_T c82_fc_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c82_fc_relopTxtEndIdx[4] = { 50, 84, 100, 124 };

  static const int32_T c82_fc_relopTxtStartIdx[4] = { 34, 54, 88, 104 };

  static const int32_T c82_i_relationalopEps[4] = { -1, -1, -1, 0 };

  static const int32_T c82_i_relationalopType[4] = { 2, 0, 0, 0 };

  static const int32_T c82_i_relopTxtEndIdx[4] = { 87, 114, 132, 152 };

  static const int32_T c82_i_relopTxtStartIdx[4] = { 2, 91, 117, 136 };

  static const int32_T c82_mc_relationalopEps[4] = { 0, -1, 0, -1 };

  static const int32_T c82_mc_relationalopType[4] = { 0, 0, 4, 0 };

  static const int32_T c82_mc_relopTxtEndIdx[4] = { 67, 82, 106, 138 };

  static const int32_T c82_mc_relopTxtStartIdx[4] = { 38, 71, 86, 111 };

  static const int32_T c82_qb_relationalopEps[4] = { -1, 0, -1, -1 };

  static const int32_T c82_qb_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c82_qb_relopTxtEndIdx[4] = { 23, 57, 87, 107 };

  static const int32_T c82_qb_relopTxtStartIdx[4] = { 2, 27, 61, 91 };

  static const int32_T c82_rb_relationalopEps[4] = { -1, 0, -1, -1 };

  static const int32_T c82_rb_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c82_rb_relopTxtEndIdx[4] = { 25, 59, 89, 109 };

  static const int32_T c82_rb_relopTxtStartIdx[4] = { 4, 29, 63, 93 };

  static const int32_T c82_v_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c82_b_relationalopEps[3] = { 0, -1, -1 };

  static const int32_T c82_b_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c82_b_relopTxtEndIdx[3] = { 65, 96, 111 };

  static const int32_T c82_b_relopTxtStartIdx[3] = { 37, 69, 100 };

  static const int32_T c82_bb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c82_bd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c82_d_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c82_eb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c82_f_relationalopEps[3] = { 0, -1, -1 };

  static const int32_T c82_f_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c82_f_relopTxtEndIdx[3] = { 32, 75, 90 };

  static const int32_T c82_f_relopTxtStartIdx[3] = { 2, 34, 79 };

  static const int32_T c82_h_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c82_hb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c82_hd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c82_j_relationalopEps[3] = { -1, -1, 0 };

  static const int32_T c82_j_relationalopType[3] = { 5, 0, 0 };

  static const int32_T c82_j_relopTxtEndIdx[3] = { 80, 101, 120 };

  static const int32_T c82_j_relopTxtStartIdx[3] = { 3, 86, 104 };

  static const int32_T c82_kb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c82_kd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c82_nb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c82_ob_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c82_p_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c82_pb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c82_rc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c82_relationalopEps[3] = { 0, -1, -1 };

  static const int32_T c82_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c82_relopTxtEndIdx[3] = { 62, 92, 106 };

  static const int32_T c82_relopTxtStartIdx[3] = { 34, 66, 95 };

  static const int32_T c82_s_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c82_t_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c82_u_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c82_w_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c82_x_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c82_xc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c82_y_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c82_d_relationalopEps[2] = { 0, 0 };

  static const int32_T c82_d_relationalopType[2] = { 4, 4 };

  static const int32_T c82_d_relopTxtEndIdx[2] = { 24, 50 };

  static const int32_T c82_d_relopTxtStartIdx[2] = { 2, 28 };

  static const int32_T c82_fb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c82_h_relationalopEps[2] = { 0, 0 };

  static const int32_T c82_h_relationalopType[2] = { 0, 0 };

  static const int32_T c82_h_relopTxtEndIdx[2] = { 25, 52 };

  static const int32_T c82_h_relopTxtStartIdx[2] = { 2, 29 };

  static const int32_T c82_ib_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c82_kc_relationalopEps[2] = { -1, -1 };

  static const int32_T c82_kc_relationalopType[2] = { 0, 0 };

  static const int32_T c82_kc_relopTxtEndIdx[2] = { 52, 73 };

  static const int32_T c82_kc_relopTxtStartIdx[2] = { 35, 57 };

  static const int32_T c82_p_relationalopEps[2] = { -1, -1 };

  static const int32_T c82_p_relationalopType[2] = { 0, 0 };

  static const int32_T c82_p_relopTxtEndIdx[2] = { 16, 31 };

  static const int32_T c82_p_relopTxtStartIdx[2] = { 3, 18 };

  static const int32_T c82_q_relationalopEps[2] = { -1, -1 };

  static const int32_T c82_q_relationalopType[2] = { 0, 0 };

  static const int32_T c82_q_relopTxtEndIdx[2] = { 14, 29 };

  static const int32_T c82_q_relopTxtStartIdx[2] = { 1, 16 };

  static const int32_T c82_r_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c82_r_relationalopEps[2] = { -1, -1 };

  static const int32_T c82_r_relationalopType[2] = { 0, 0 };

  static const int32_T c82_r_relopTxtEndIdx[2] = { 14, 29 };

  static const int32_T c82_r_relopTxtStartIdx[2] = { 1, 16 };

  static const int32_T c82_s_relationalopEps[2] = { -1, -1 };

  static const int32_T c82_s_relationalopType[2] = { 0, 0 };

  static const int32_T c82_s_relopTxtEndIdx[2] = { 16, 31 };

  static const int32_T c82_s_relopTxtStartIdx[2] = { 3, 18 };

  static const int32_T c82_ab_relationalopEps[1] = { 0 };

  static const int32_T c82_ab_relationalopType[1] = { 0 };

  static const int32_T c82_ab_relopTxtEndIdx[1] = { 24 };

  static const int32_T c82_ab_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_ac_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_ac_relationalopEps[1] = { -1 };

  static const int32_T c82_ac_relationalopType[1] = { 4 };

  static const int32_T c82_ac_relopTxtEndIdx[1] = { 28 };

  static const int32_T c82_ac_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_ad_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_bb_relationalopEps[1] = { 0 };

  static const int32_T c82_bb_relationalopType[1] = { 0 };

  static const int32_T c82_bb_relopTxtEndIdx[1] = { 24 };

  static const int32_T c82_bb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_bc_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_bc_relationalopEps[1] = { -1 };

  static const int32_T c82_bc_relationalopType[1] = { 3 };

  static const int32_T c82_bc_relopTxtEndIdx[1] = { 60 };

  static const int32_T c82_bc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_c_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_c_relationalopEps[1] = { -1 };

  static const int32_T c82_c_relationalopType[1] = { 0 };

  static const int32_T c82_c_relopTxtEndIdx[1] = { 19 };

  static const int32_T c82_c_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_cb_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_cb_relationalopEps[1] = { 0 };

  static const int32_T c82_cb_relationalopType[1] = { 0 };

  static const int32_T c82_cb_relopTxtEndIdx[1] = { 90 };

  static const int32_T c82_cb_relopTxtStartIdx[1] = { 69 };

  static const int32_T c82_cc_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_cc_relationalopEps[1] = { -1 };

  static const int32_T c82_cc_relationalopType[1] = { 4 };

  static const int32_T c82_cc_relopTxtEndIdx[1] = { 28 };

  static const int32_T c82_cc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_db_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_db_relationalopEps[1] = { 0 };

  static const int32_T c82_db_relationalopType[1] = { 0 };

  static const int32_T c82_db_relopTxtEndIdx[1] = { 88 };

  static const int32_T c82_db_relopTxtStartIdx[1] = { 67 };

  static const int32_T c82_dc_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_eb_relationalopEps[1] = { -1 };

  static const int32_T c82_eb_relationalopType[1] = { 0 };

  static const int32_T c82_eb_relopTxtEndIdx[1] = { 22 };

  static const int32_T c82_eb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_ec_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_fb_relationalopEps[1] = { -1 };

  static const int32_T c82_fb_relationalopType[1] = { 0 };

  static const int32_T c82_fb_relopTxtEndIdx[1] = { 22 };

  static const int32_T c82_fb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_fd_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_g_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_g_relationalopEps[1] = { 0 };

  static const int32_T c82_g_relationalopType[1] = { 0 };

  static const int32_T c82_g_relopTxtEndIdx[1] = { 31 };

  static const int32_T c82_g_relopTxtStartIdx[1] = { 2 };

  static const int32_T c82_gb_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_gb_relationalopEps[1] = { -1 };

  static const int32_T c82_gb_relationalopType[1] = { 3 };

  static const int32_T c82_gb_relopTxtEndIdx[1] = { 60 };

  static const int32_T c82_gb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_gd_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_hb_relationalopEps[1] = { -1 };

  static const int32_T c82_hb_relationalopType[1] = { 4 };

  static const int32_T c82_hb_relopTxtEndIdx[1] = { 28 };

  static const int32_T c82_hb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_hc_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_ib_relationalopEps[1] = { -1 };

  static const int32_T c82_ib_relationalopType[1] = { 3 };

  static const int32_T c82_ib_relopTxtEndIdx[1] = { 60 };

  static const int32_T c82_ib_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_ic_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_ic_relationalopEps[1] = { -1 };

  static const int32_T c82_ic_relationalopType[1] = { 0 };

  static const int32_T c82_ic_relopTxtEndIdx[1] = { 21 };

  static const int32_T c82_ic_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_id_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_jb_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_jb_relationalopEps[1] = { -1 };

  static const int32_T c82_jb_relationalopType[1] = { 4 };

  static const int32_T c82_jb_relopTxtEndIdx[1] = { 28 };

  static const int32_T c82_jb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_jc_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_jc_relationalopEps[1] = { -1 };

  static const int32_T c82_jc_relationalopType[1] = { 0 };

  static const int32_T c82_jc_relopTxtEndIdx[1] = { 21 };

  static const int32_T c82_jc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_jd_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_k_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_k_relationalopEps[1] = { -1 };

  static const int32_T c82_k_relationalopType[1] = { 0 };

  static const int32_T c82_k_relopTxtEndIdx[1] = { 23 };

  static const int32_T c82_k_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_kb_relationalopEps[1] = { -1 };

  static const int32_T c82_kb_relationalopType[1] = { 3 };

  static const int32_T c82_kb_relopTxtEndIdx[1] = { 60 };

  static const int32_T c82_kb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_kc_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_l_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_l_relationalopEps[1] = { -1 };

  static const int32_T c82_l_relationalopType[1] = { 0 };

  static const int32_T c82_l_relopTxtEndIdx[1] = { 22 };

  static const int32_T c82_l_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_lb_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_lb_relationalopEps[1] = { -1 };

  static const int32_T c82_lb_relationalopType[1] = { 4 };

  static const int32_T c82_lb_relopTxtEndIdx[1] = { 28 };

  static const int32_T c82_lb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_lc_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_lc_relationalopEps[1] = { -1 };

  static const int32_T c82_lc_relationalopType[1] = { 0 };

  static const int32_T c82_lc_relopTxtEndIdx[1] = { 51 };

  static const int32_T c82_lc_relopTxtStartIdx[1] = { 35 };

  static const int32_T c82_m_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_m_relationalopEps[1] = { -1 };

  static const int32_T c82_m_relationalopType[1] = { 3 };

  static const int32_T c82_m_relopTxtEndIdx[1] = { 70 };

  static const int32_T c82_m_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_mb_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_mb_relationalopEps[1] = { -1 };

  static const int32_T c82_mb_relationalopType[1] = { 3 };

  static const int32_T c82_mb_relopTxtEndIdx[1] = { 60 };

  static const int32_T c82_mb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_mc_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_n_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_n_relationalopEps[1] = { -1 };

  static const int32_T c82_n_relationalopType[1] = { 4 };

  static const int32_T c82_n_relopTxtEndIdx[1] = { 39 };

  static const int32_T c82_n_relopTxtStartIdx[1] = { 2 };

  static const int32_T c82_nb_relationalopEps[1] = { -1 };

  static const int32_T c82_nb_relationalopType[1] = { 4 };

  static const int32_T c82_nb_relopTxtEndIdx[1] = { 28 };

  static const int32_T c82_nb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_nc_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_nc_relationalopEps[1] = { -1 };

  static const int32_T c82_nc_relationalopType[1] = { 0 };

  static const int32_T c82_nc_relopTxtEndIdx[1] = { 22 };

  static const int32_T c82_nc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_o_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_o_relationalopEps[1] = { -1 };

  static const int32_T c82_o_relationalopType[1] = { 4 };

  static const int32_T c82_o_relopTxtEndIdx[1] = { 39 };

  static const int32_T c82_o_relopTxtStartIdx[1] = { 2 };

  static const int32_T c82_ob_relationalopEps[1] = { -1 };

  static const int32_T c82_ob_relationalopType[1] = { 3 };

  static const int32_T c82_ob_relopTxtEndIdx[1] = { 60 };

  static const int32_T c82_ob_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_oc_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_oc_relationalopEps[1] = { -1 };

  static const int32_T c82_oc_relationalopType[1] = { 2 };

  static const int32_T c82_oc_relopTxtEndIdx[1] = { 29 };

  static const int32_T c82_oc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_pb_relationalopEps[1] = { -1 };

  static const int32_T c82_pb_relationalopType[1] = { 4 };

  static const int32_T c82_pb_relopTxtEndIdx[1] = { 28 };

  static const int32_T c82_pb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_pc_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_pc_relationalopEps[1] = { -1 };

  static const int32_T c82_pc_relationalopType[1] = { 0 };

  static const int32_T c82_pc_relopTxtEndIdx[1] = { 30 };

  static const int32_T c82_pc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_q_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_qc_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_qc_relationalopEps[1] = { -1 };

  static const int32_T c82_qc_relationalopType[1] = { 4 };

  static const int32_T c82_qc_relopTxtEndIdx[1] = { 29 };

  static const int32_T c82_qc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_sb_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_sb_relationalopEps[1] = { -1 };

  static const int32_T c82_sb_relationalopType[1] = { 3 };

  static const int32_T c82_sb_relopTxtEndIdx[1] = { 60 };

  static const int32_T c82_sb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_t_relationalopEps[1] = { -1 };

  static const int32_T c82_t_relationalopType[1] = { 0 };

  static const int32_T c82_t_relopTxtEndIdx[1] = { 33 };

  static const int32_T c82_t_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_tb_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_tb_relationalopEps[1] = { -1 };

  static const int32_T c82_tb_relationalopType[1] = { 4 };

  static const int32_T c82_tb_relopTxtEndIdx[1] = { 28 };

  static const int32_T c82_tb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_u_relationalopEps[1] = { -1 };

  static const int32_T c82_u_relationalopType[1] = { 0 };

  static const int32_T c82_u_relopTxtEndIdx[1] = { 33 };

  static const int32_T c82_u_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_ub_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_ub_relationalopEps[1] = { -1 };

  static const int32_T c82_ub_relationalopType[1] = { 3 };

  static const int32_T c82_ub_relopTxtEndIdx[1] = { 60 };

  static const int32_T c82_ub_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_v_relationalopEps[1] = { -1 };

  static const int32_T c82_v_relationalopType[1] = { 0 };

  static const int32_T c82_v_relopTxtEndIdx[1] = { 42 };

  static const int32_T c82_v_relopTxtStartIdx[1] = { 3 };

  static const int32_T c82_vb_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_vb_relationalopEps[1] = { -1 };

  static const int32_T c82_vb_relationalopType[1] = { 4 };

  static const int32_T c82_vb_relopTxtEndIdx[1] = { 28 };

  static const int32_T c82_vb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_w_relationalopEps[1] = { -1 };

  static const int32_T c82_w_relationalopType[1] = { 0 };

  static const int32_T c82_w_relopTxtEndIdx[1] = { 41 };

  static const int32_T c82_w_relopTxtStartIdx[1] = { 2 };

  static const int32_T c82_wb_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_wb_relationalopEps[1] = { -1 };

  static const int32_T c82_wb_relationalopType[1] = { 3 };

  static const int32_T c82_wb_relopTxtEndIdx[1] = { 60 };

  static const int32_T c82_wb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_x_relationalopEps[1] = { -1 };

  static const int32_T c82_x_relationalopType[1] = { 0 };

  static const int32_T c82_x_relopTxtEndIdx[1] = { 44 };

  static const int32_T c82_x_relopTxtStartIdx[1] = { 3 };

  static const int32_T c82_xb_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_xb_relationalopEps[1] = { -1 };

  static const int32_T c82_xb_relationalopType[1] = { 4 };

  static const int32_T c82_xb_relopTxtEndIdx[1] = { 28 };

  static const int32_T c82_xb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_y_relationalopEps[1] = { -1 };

  static const int32_T c82_y_relationalopType[1] = { 0 };

  static const int32_T c82_y_relopTxtEndIdx[1] = { 43 };

  static const int32_T c82_y_relopTxtStartIdx[1] = { 2 };

  static const int32_T c82_yb_postfixPredicateTree[1] = { 0 };

  static const int32_T c82_yb_relationalopEps[1] = { -1 };

  static const int32_T c82_yb_relationalopType[1] = { 3 };

  static const int32_T c82_yb_relopTxtEndIdx[1] = { 60 };

  static const int32_T c82_yb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c82_yc_postfixPredicateTree[1] = { 0 };

  static const uint32_T c82_sc_transitionTxtEndIdx[7] = { 16U, 31U, 67U, 82U,
    108U, 140U, 166U };

  static const uint32_T c82_sc_transitionTxtStartIdx[7] = { 4U, 22U, 38U, 71U,
    86U, 113U, 145U };

  static const uint32_T c82_tc_transitionTxtEndIdx[7] = { 14U, 29U, 50U, 75U,
    109U, 125U, 151U };

  static const uint32_T c82_tc_transitionTxtStartIdx[7] = { 2U, 20U, 34U, 54U,
    79U, 113U, 129U };

  static const uint32_T c82_vc_transitionTxtEndIdx[7] = { 16U, 31U, 52U, 86U,
    102U, 126U, 148U };

  static const uint32_T c82_vc_transitionTxtStartIdx[7] = { 4U, 22U, 36U, 56U,
    90U, 106U, 131U };

  static const uint32_T c82_wc_transitionTxtEndIdx[7] = { 16U, 31U, 52U, 86U,
    102U, 126U, 148U };

  static const uint32_T c82_wc_transitionTxtStartIdx[7] = { 4U, 22U, 36U, 56U,
    90U, 106U, 131U };

  static const uint32_T c82_ed_transitionTxtEndIdx[6] = { 16U, 31U, 67U, 82U,
    106U, 138U };

  static const uint32_T c82_ed_transitionTxtStartIdx[6] = { 4U, 22U, 38U, 71U,
    86U, 111U };

  static const uint32_T c82_uc_transitionTxtEndIdx[6] = { 14U, 29U, 50U, 84U,
    100U, 124U };

  static const uint32_T c82_uc_transitionTxtStartIdx[6] = { 2U, 20U, 34U, 54U,
    88U, 104U };

  static const uint32_T c82_b_transitionTxtEndIdx[5] = { 16U, 31U, 65U, 96U,
    111U };

  static const uint32_T c82_b_transitionTxtStartIdx[5] = { 4U, 22U, 37U, 69U,
    100U };

  static const uint32_T c82_transitionTxtEndIdx[5] = { 14U, 29U, 62U, 92U, 106U
  };

  static const uint32_T c82_transitionTxtStartIdx[5] = { 2U, 20U, 34U, 66U, 95U
  };

  static const uint32_T c82_cd_transitionTxtEndIdx[4] = { 14U, 29U, 52U, 73U };

  static const uint32_T c82_cd_transitionTxtStartIdx[4] = { 2U, 20U, 35U, 57U };

  static const uint32_T c82_e_transitionTxtEndIdx[4] = { 19U, 32U, 75U, 107U };

  static const uint32_T c82_e_transitionTxtStartIdx[4] = { 1U, 21U, 34U, 77U };

  static const uint32_T c82_fc_transitionTxtEndIdx[4] = { 23U, 57U, 87U, 107U };

  static const uint32_T c82_fc_transitionTxtStartIdx[4] = { 2U, 27U, 61U, 91U };

  static const uint32_T c82_gc_transitionTxtEndIdx[4] = { 25U, 59U, 89U, 109U };

  static const uint32_T c82_gc_transitionTxtStartIdx[4] = { 4U, 29U, 63U, 93U };

  static const uint32_T c82_i_transitionTxtEndIdx[4] = { 87U, 114U, 132U, 152U };

  static const uint32_T c82_i_transitionTxtStartIdx[4] = { 2U, 91U, 117U, 136U };

  static const uint32_T c82_qb_transitionTxtEndIdx[4] = { 19U, 35U, 67U, 90U };

  static const uint32_T c82_qb_transitionTxtStartIdx[4] = { 4U, 23U, 38U, 69U };

  static const uint32_T c82_rb_transitionTxtEndIdx[4] = { 17U, 33U, 65U, 88U };

  static const uint32_T c82_rb_transitionTxtStartIdx[4] = { 2U, 21U, 36U, 67U };

  static const uint32_T c82_dd_transitionTxtEndIdx[3] = { 14U, 29U, 51U };

  static const uint32_T c82_dd_transitionTxtStartIdx[3] = { 2U, 20U, 35U };

  static const uint32_T c82_f_transitionTxtEndIdx[3] = { 32U, 75U, 90U };

  static const uint32_T c82_f_transitionTxtStartIdx[3] = { 2U, 34U, 79U };

  static const uint32_T c82_j_transitionTxtEndIdx[3] = { 80U, 101U, 120U };

  static const uint32_T c82_j_transitionTxtStartIdx[3] = { 3U, 86U, 104U };

  static const uint32_T c82_ab_transitionTxtEndIdx[2] = { 16U, 31U };

  static const uint32_T c82_ab_transitionTxtStartIdx[2] = { 3U, 18U };

  static const uint32_T c82_bb_transitionTxtEndIdx[2] = { 21U, 22U };

  static const uint32_T c82_bb_transitionTxtStartIdx[2] = { 16U, 0U };

  static const uint32_T c82_bd_transitionTxtEndIdx[2] = { 51U, 52U };

  static const uint32_T c82_bd_transitionTxtStartIdx[2] = { 46U, 0U };

  static const uint32_T c82_d_transitionTxtEndIdx[2] = { 24U, 50U };

  static const uint32_T c82_d_transitionTxtStartIdx[2] = { 2U, 28U };

  static const uint32_T c82_eb_transitionTxtEndIdx[2] = { 21U, 22U };

  static const uint32_T c82_eb_transitionTxtStartIdx[2] = { 16U, 0U };

  static const uint32_T c82_h_transitionTxtEndIdx[2] = { 25U, 52U };

  static const uint32_T c82_h_transitionTxtStartIdx[2] = { 2U, 29U };

  static const uint32_T c82_hb_transitionTxtEndIdx[2] = { 21U, 22U };

  static const uint32_T c82_hb_transitionTxtStartIdx[2] = { 16U, 0U };

  static const uint32_T c82_hd_transitionTxtEndIdx[2] = { 52U, 53U };

  static const uint32_T c82_hd_transitionTxtStartIdx[2] = { 47U, 0U };

  static const uint32_T c82_kb_transitionTxtEndIdx[2] = { 21U, 22U };

  static const uint32_T c82_kb_transitionTxtStartIdx[2] = { 16U, 0U };

  static const uint32_T c82_kd_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c82_kd_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c82_nb_transitionTxtEndIdx[2] = { 52U, 53U };

  static const uint32_T c82_nb_transitionTxtStartIdx[2] = { 47U, 0U };

  static const uint32_T c82_ob_transitionTxtEndIdx[2] = { 52U, 53U };

  static const uint32_T c82_ob_transitionTxtStartIdx[2] = { 47U, 0U };

  static const uint32_T c82_p_transitionTxtEndIdx[2] = { 51U, 52U };

  static const uint32_T c82_p_transitionTxtStartIdx[2] = { 46U, 0U };

  static const uint32_T c82_pb_transitionTxtEndIdx[2] = { 21U, 22U };

  static const uint32_T c82_pb_transitionTxtStartIdx[2] = { 16U, 0U };

  static const uint32_T c82_rc_transitionTxtEndIdx[2] = { 21U, 22U };

  static const uint32_T c82_rc_transitionTxtStartIdx[2] = { 16U, 0U };

  static const uint32_T c82_s_transitionTxtEndIdx[2] = { 46U, 47U };

  static const uint32_T c82_s_transitionTxtStartIdx[2] = { 41U, 0U };

  static const uint32_T c82_t_transitionTxtEndIdx[2] = { 21U, 22U };

  static const uint32_T c82_t_transitionTxtStartIdx[2] = { 16U, 0U };

  static const uint32_T c82_u_transitionTxtEndIdx[2] = { 46U, 47U };

  static const uint32_T c82_u_transitionTxtStartIdx[2] = { 41U, 0U };

  static const uint32_T c82_v_transitionTxtEndIdx[2] = { 16U, 31U };

  static const uint32_T c82_v_transitionTxtStartIdx[2] = { 3U, 18U };

  static const uint32_T c82_w_transitionTxtEndIdx[2] = { 14U, 29U };

  static const uint32_T c82_w_transitionTxtStartIdx[2] = { 1U, 16U };

  static const uint32_T c82_x_transitionTxtEndIdx[2] = { 21U, 22U };

  static const uint32_T c82_x_transitionTxtStartIdx[2] = { 16U, 0U };

  static const uint32_T c82_xc_transitionTxtEndIdx[2] = { 21U, 22U };

  static const uint32_T c82_xc_transitionTxtStartIdx[2] = { 16U, 0U };

  static const uint32_T c82_y_transitionTxtEndIdx[2] = { 14U, 29U };

  static const uint32_T c82_y_transitionTxtStartIdx[2] = { 1U, 16U };

  static const uint32_T c82_ac_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c82_ac_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_ad_transitionTxtEndIdx[1] = { 21U };

  static const uint32_T c82_ad_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_b_saturationTxtEndIdx[1] = { 51U };

  static const uint32_T c82_b_saturationTxtStartIdx[1] = { 46U };

  static const uint32_T c82_bc_transitionTxtEndIdx[1] = { 60U };

  static const uint32_T c82_bc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_c_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c82_c_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_cb_transitionTxtEndIdx[1] = { 33U };

  static const uint32_T c82_cb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_cc_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c82_cc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_db_transitionTxtEndIdx[1] = { 33U };

  static const uint32_T c82_db_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_dc_transitionTxtEndIdx[1] = { 60U };

  static const uint32_T c82_dc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_ec_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c82_ec_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_fb_transitionTxtEndIdx[1] = { 42U };

  static const uint32_T c82_fb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c82_fd_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c82_fd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_g_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c82_g_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c82_gb_transitionTxtEndIdx[1] = { 41U };

  static const uint32_T c82_gb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c82_gd_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c82_gd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_hc_transitionTxtEndIdx[1] = { 60U };

  static const uint32_T c82_hc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_ib_transitionTxtEndIdx[1] = { 44U };

  static const uint32_T c82_ib_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c82_ic_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c82_ic_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_id_transitionTxtEndIdx[1] = { 30U };

  static const uint32_T c82_id_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_jb_transitionTxtEndIdx[1] = { 43U };

  static const uint32_T c82_jb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c82_jc_transitionTxtEndIdx[1] = { 60U };

  static const uint32_T c82_jc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_jd_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c82_jd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_k_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c82_k_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_kc_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c82_kc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_l_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c82_l_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_lb_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c82_lb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_lc_transitionTxtEndIdx[1] = { 60U };

  static const uint32_T c82_lc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_m_transitionTxtEndIdx[1] = { 70U };

  static const uint32_T c82_m_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_mb_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c82_mb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_mc_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c82_mc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_n_transitionTxtEndIdx[1] = { 39U };

  static const uint32_T c82_n_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c82_nc_transitionTxtEndIdx[1] = { 60U };

  static const uint32_T c82_nc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_o_transitionTxtEndIdx[1] = { 39U };

  static const uint32_T c82_o_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c82_oc_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c82_oc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_pc_transitionTxtEndIdx[1] = { 60U };

  static const uint32_T c82_pc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_q_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c82_q_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c82_qc_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c82_qc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_r_transitionTxtEndIdx[1] = { 12U };

  static const uint32_T c82_r_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c82_saturationTxtEndIdx[1] = { 69U };

  static const uint32_T c82_saturationTxtStartIdx[1] = { 64U };

  static const uint32_T c82_sb_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c82_sb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_tb_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c82_tb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_ub_transitionTxtEndIdx[1] = { 60U };

  static const uint32_T c82_ub_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_vb_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c82_vb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_wb_transitionTxtEndIdx[1] = { 60U };

  static const uint32_T c82_wb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_xb_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c82_xb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_yb_transitionTxtEndIdx[1] = { 60U };

  static const uint32_T c82_yb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_yc_transitionTxtEndIdx[1] = { 21U };

  static const uint32_T c82_yc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c82_ab_decisionTxtEndIdx = 0U;
  static const uint32_T c82_ab_decisionTxtStartIdx = 0U;
  static const uint32_T c82_ac_decisionTxtEndIdx = 0U;
  static const uint32_T c82_ac_decisionTxtStartIdx = 0U;
  static const uint32_T c82_b_decisionTxtEndIdx = 0U;
  static const uint32_T c82_b_decisionTxtStartIdx = 0U;
  static const uint32_T c82_bb_decisionTxtEndIdx = 0U;
  static const uint32_T c82_bb_decisionTxtStartIdx = 0U;
  static const uint32_T c82_bc_decisionTxtEndIdx = 0U;
  static const uint32_T c82_bc_decisionTxtStartIdx = 0U;
  static const uint32_T c82_c_decisionTxtEndIdx = 0U;
  static const uint32_T c82_c_decisionTxtStartIdx = 0U;
  static const uint32_T c82_cb_decisionTxtEndIdx = 0U;
  static const uint32_T c82_cb_decisionTxtStartIdx = 0U;
  static const uint32_T c82_cc_decisionTxtEndIdx = 0U;
  static const uint32_T c82_cc_decisionTxtStartIdx = 0U;
  static const uint32_T c82_d_decisionTxtEndIdx = 0U;
  static const uint32_T c82_d_decisionTxtStartIdx = 0U;
  static const uint32_T c82_db_decisionTxtEndIdx = 0U;
  static const uint32_T c82_db_decisionTxtStartIdx = 0U;
  static const uint32_T c82_dc_decisionTxtEndIdx = 0U;
  static const uint32_T c82_dc_decisionTxtStartIdx = 0U;
  static const uint32_T c82_decisionTxtEndIdx = 0U;
  static const uint32_T c82_decisionTxtStartIdx = 0U;
  static const uint32_T c82_e_decisionTxtEndIdx = 0U;
  static const uint32_T c82_e_decisionTxtStartIdx = 0U;
  static const uint32_T c82_eb_decisionTxtEndIdx = 0U;
  static const uint32_T c82_eb_decisionTxtStartIdx = 0U;
  static const uint32_T c82_ec_decisionTxtEndIdx = 0U;
  static const uint32_T c82_ec_decisionTxtStartIdx = 0U;
  static const uint32_T c82_f_decisionTxtEndIdx = 0U;
  static const uint32_T c82_f_decisionTxtStartIdx = 0U;
  static const uint32_T c82_fb_decisionTxtEndIdx = 0U;
  static const uint32_T c82_fb_decisionTxtStartIdx = 0U;
  static const uint32_T c82_fc_decisionTxtEndIdx = 0U;
  static const uint32_T c82_fc_decisionTxtStartIdx = 0U;
  static const uint32_T c82_g_decisionTxtEndIdx = 0U;
  static const uint32_T c82_g_decisionTxtStartIdx = 0U;
  static const uint32_T c82_gb_decisionTxtEndIdx = 0U;
  static const uint32_T c82_gb_decisionTxtStartIdx = 0U;
  static const uint32_T c82_gc_decisionTxtEndIdx = 0U;
  static const uint32_T c82_gc_decisionTxtStartIdx = 0U;
  static const uint32_T c82_h_decisionTxtEndIdx = 0U;
  static const uint32_T c82_h_decisionTxtStartIdx = 0U;
  static const uint32_T c82_hb_decisionTxtEndIdx = 0U;
  static const uint32_T c82_hb_decisionTxtStartIdx = 0U;
  static const uint32_T c82_hc_decisionTxtEndIdx = 0U;
  static const uint32_T c82_hc_decisionTxtStartIdx = 0U;
  static const uint32_T c82_i_decisionTxtEndIdx = 0U;
  static const uint32_T c82_i_decisionTxtStartIdx = 0U;
  static const uint32_T c82_ib_decisionTxtEndIdx = 0U;
  static const uint32_T c82_ib_decisionTxtStartIdx = 0U;
  static const uint32_T c82_ic_decisionTxtEndIdx = 0U;
  static const uint32_T c82_ic_decisionTxtStartIdx = 0U;
  static const uint32_T c82_j_decisionTxtEndIdx = 0U;
  static const uint32_T c82_j_decisionTxtStartIdx = 0U;
  static const uint32_T c82_jb_decisionTxtEndIdx = 0U;
  static const uint32_T c82_jb_decisionTxtStartIdx = 0U;
  static const uint32_T c82_jc_decisionTxtEndIdx = 0U;
  static const uint32_T c82_jc_decisionTxtStartIdx = 0U;
  static const uint32_T c82_k_decisionTxtEndIdx = 0U;
  static const uint32_T c82_k_decisionTxtStartIdx = 0U;
  static const uint32_T c82_kb_decisionTxtEndIdx = 0U;
  static const uint32_T c82_kb_decisionTxtStartIdx = 0U;
  static const uint32_T c82_kc_decisionTxtEndIdx = 0U;
  static const uint32_T c82_kc_decisionTxtStartIdx = 0U;
  static const uint32_T c82_l_decisionTxtEndIdx = 0U;
  static const uint32_T c82_l_decisionTxtStartIdx = 0U;
  static const uint32_T c82_lb_decisionTxtEndIdx = 0U;
  static const uint32_T c82_lb_decisionTxtStartIdx = 0U;
  static const uint32_T c82_lc_decisionTxtEndIdx = 0U;
  static const uint32_T c82_lc_decisionTxtStartIdx = 0U;
  static const uint32_T c82_m_decisionTxtEndIdx = 0U;
  static const uint32_T c82_m_decisionTxtStartIdx = 0U;
  static const uint32_T c82_mb_decisionTxtEndIdx = 0U;
  static const uint32_T c82_mb_decisionTxtStartIdx = 0U;
  static const uint32_T c82_mc_decisionTxtEndIdx = 0U;
  static const uint32_T c82_mc_decisionTxtStartIdx = 0U;
  static const uint32_T c82_n_decisionTxtEndIdx = 0U;
  static const uint32_T c82_n_decisionTxtStartIdx = 0U;
  static const uint32_T c82_nb_decisionTxtEndIdx = 0U;
  static const uint32_T c82_nb_decisionTxtStartIdx = 0U;
  static const uint32_T c82_nc_decisionTxtEndIdx = 0U;
  static const uint32_T c82_nc_decisionTxtStartIdx = 0U;
  static const uint32_T c82_o_decisionTxtEndIdx = 0U;
  static const uint32_T c82_o_decisionTxtStartIdx = 0U;
  static const uint32_T c82_ob_decisionTxtEndIdx = 0U;
  static const uint32_T c82_ob_decisionTxtStartIdx = 0U;
  static const uint32_T c82_oc_decisionTxtEndIdx = 0U;
  static const uint32_T c82_oc_decisionTxtStartIdx = 0U;
  static const uint32_T c82_p_decisionTxtEndIdx = 0U;
  static const uint32_T c82_p_decisionTxtStartIdx = 0U;
  static const uint32_T c82_pb_decisionTxtEndIdx = 0U;
  static const uint32_T c82_pb_decisionTxtStartIdx = 0U;
  static const uint32_T c82_pc_decisionTxtEndIdx = 0U;
  static const uint32_T c82_pc_decisionTxtStartIdx = 0U;
  static const uint32_T c82_q_decisionTxtEndIdx = 0U;
  static const uint32_T c82_q_decisionTxtStartIdx = 0U;
  static const uint32_T c82_qb_decisionTxtEndIdx = 0U;
  static const uint32_T c82_qb_decisionTxtStartIdx = 0U;
  static const uint32_T c82_qc_decisionTxtEndIdx = 0U;
  static const uint32_T c82_qc_decisionTxtStartIdx = 0U;
  static const uint32_T c82_r_decisionTxtEndIdx = 0U;
  static const uint32_T c82_r_decisionTxtStartIdx = 0U;
  static const uint32_T c82_rb_decisionTxtEndIdx = 0U;
  static const uint32_T c82_rb_decisionTxtStartIdx = 0U;
  static const uint32_T c82_rc_decisionTxtEndIdx = 0U;
  static const uint32_T c82_rc_decisionTxtStartIdx = 0U;
  static const uint32_T c82_s_decisionTxtEndIdx = 0U;
  static const uint32_T c82_s_decisionTxtStartIdx = 0U;
  static const uint32_T c82_sb_decisionTxtEndIdx = 0U;
  static const uint32_T c82_sb_decisionTxtStartIdx = 0U;
  static const uint32_T c82_sc_decisionTxtEndIdx = 0U;
  static const uint32_T c82_sc_decisionTxtStartIdx = 0U;
  static const uint32_T c82_t_decisionTxtEndIdx = 0U;
  static const uint32_T c82_t_decisionTxtStartIdx = 0U;
  static const uint32_T c82_tb_decisionTxtEndIdx = 0U;
  static const uint32_T c82_tb_decisionTxtStartIdx = 0U;
  static const uint32_T c82_tc_decisionTxtEndIdx = 0U;
  static const uint32_T c82_tc_decisionTxtStartIdx = 0U;
  static const uint32_T c82_u_decisionTxtEndIdx = 0U;
  static const uint32_T c82_u_decisionTxtStartIdx = 0U;
  static const uint32_T c82_ub_decisionTxtEndIdx = 0U;
  static const uint32_T c82_ub_decisionTxtStartIdx = 0U;
  static const uint32_T c82_uc_decisionTxtEndIdx = 0U;
  static const uint32_T c82_uc_decisionTxtStartIdx = 0U;
  static const uint32_T c82_v_decisionTxtEndIdx = 0U;
  static const uint32_T c82_v_decisionTxtStartIdx = 0U;
  static const uint32_T c82_vb_decisionTxtEndIdx = 0U;
  static const uint32_T c82_vb_decisionTxtStartIdx = 0U;
  static const uint32_T c82_vc_decisionTxtEndIdx = 0U;
  static const uint32_T c82_vc_decisionTxtStartIdx = 0U;
  static const uint32_T c82_w_decisionTxtEndIdx = 0U;
  static const uint32_T c82_w_decisionTxtStartIdx = 0U;
  static const uint32_T c82_wb_decisionTxtEndIdx = 0U;
  static const uint32_T c82_wb_decisionTxtStartIdx = 0U;
  static const uint32_T c82_wc_decisionTxtEndIdx = 0U;
  static const uint32_T c82_wc_decisionTxtStartIdx = 0U;
  static const uint32_T c82_x_decisionTxtEndIdx = 0U;
  static const uint32_T c82_x_decisionTxtStartIdx = 0U;
  static const uint32_T c82_xb_decisionTxtEndIdx = 0U;
  static const uint32_T c82_xb_decisionTxtStartIdx = 0U;
  static const uint32_T c82_xc_decisionTxtEndIdx = 0U;
  static const uint32_T c82_xc_decisionTxtStartIdx = 0U;
  static const uint32_T c82_y_decisionTxtEndIdx = 0U;
  static const uint32_T c82_y_decisionTxtStartIdx = 0U;
  static const uint32_T c82_yb_decisionTxtEndIdx = 0U;
  static const uint32_T c82_yb_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c82_chart_data_browse_helper);
  chartInstance->c82_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c82_RuntimeVar,
    &chartInstance->c82_IsDebuggerActive,
    &chartInstance->c82_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c82_mlFcnLineNumber, &chartInstance->c82_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c82_covrtInstance, 74U, 1U,
    142U, 1972U);
  covrtChartInitFcn(chartInstance->c82_covrtInstance, 8U, false, false, false);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c82_decisionTxtStartIdx, &c82_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c82_b_decisionTxtStartIdx,
                    &c82_b_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c82_covrtInstance, 4U, 1U, 1U,
    c82_saturationTxtStartIdx, c82_saturationTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 2U, 5U, true, false, false,
                    0U, &c82_c_decisionTxtStartIdx, &c82_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 3U, 3U, true, true, false,
                    0U, &c82_d_decisionTxtStartIdx, &c82_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c82_e_decisionTxtStartIdx,
                    &c82_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 5U, 0U, false, false,
                    false, 0U, &c82_f_decisionTxtStartIdx,
                    &c82_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 6U, 0U, false, false,
                    false, 0U, &c82_g_decisionTxtStartIdx,
                    &c82_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 7U, 0U, false, false,
                    false, 0U, &c82_h_decisionTxtStartIdx,
                    &c82_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 8U, 0U, false, false,
                    false, 0U, &c82_i_decisionTxtStartIdx,
                    &c82_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 9U, 0U, false, false,
                    false, 0U, &c82_j_decisionTxtStartIdx,
                    &c82_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 10U, 0U, false, false,
                    false, 0U, &c82_k_decisionTxtStartIdx,
                    &c82_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 11U, 2U, true, false,
                    false, 0U, &c82_l_decisionTxtStartIdx,
                    &c82_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 12U, 6U, true, true, false,
                    0U, &c82_m_decisionTxtStartIdx, &c82_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 13U, 0U, false, false,
                    false, 0U, &c82_n_decisionTxtStartIdx,
                    &c82_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 14U, 0U, false, false,
                    false, 0U, &c82_o_decisionTxtStartIdx,
                    &c82_o_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 15U, 0U, false, false,
                    false, 0U, &c82_p_decisionTxtStartIdx,
                    &c82_p_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 16U, 0U, false, false,
                    false, 0U, &c82_q_decisionTxtStartIdx,
                    &c82_q_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 17U, 0U, false, false,
                    false, 0U, &c82_r_decisionTxtStartIdx,
                    &c82_r_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 18U, 0U, false, false,
                    false, 0U, &c82_s_decisionTxtStartIdx,
                    &c82_s_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 19U, 0U, false, false,
                    false, 0U, &c82_t_decisionTxtStartIdx,
                    &c82_t_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 20U, 3U, true, false,
                    false, 0U, &c82_u_decisionTxtStartIdx,
                    &c82_u_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 21U, 0U, false, false,
                    false, 0U, &c82_v_decisionTxtStartIdx,
                    &c82_v_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 22U, 0U, false, false,
                    false, 0U, &c82_w_decisionTxtStartIdx,
                    &c82_w_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 23U, 0U, false, false,
                    false, 0U, &c82_x_decisionTxtStartIdx,
                    &c82_x_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 24U, 2U, true, false,
                    false, 0U, &c82_y_decisionTxtStartIdx,
                    &c82_y_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 25U, 0U, false, false,
                    false, 0U, &c82_ab_decisionTxtStartIdx,
                    &c82_ab_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 26U, 6U, true, true, false,
                    0U, &c82_bb_decisionTxtStartIdx, &c82_bb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 27U, 0U, false, false,
                    false, 0U, &c82_cb_decisionTxtStartIdx,
                    &c82_cb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 28U, 0U, false, false,
                    false, 0U, &c82_db_decisionTxtStartIdx,
                    &c82_db_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 29U, 0U, false, false,
                    false, 0U, &c82_eb_decisionTxtStartIdx,
                    &c82_eb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 30U, 0U, false, false,
                    false, 0U, &c82_fb_decisionTxtStartIdx,
                    &c82_fb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 31U, 0U, false, false,
                    false, 0U, &c82_gb_decisionTxtStartIdx,
                    &c82_gb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 32U, 0U, false, false,
                    false, 0U, &c82_hb_decisionTxtStartIdx,
                    &c82_hb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 33U, 2U, true, false,
                    false, 0U, &c82_ib_decisionTxtStartIdx,
                    &c82_ib_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 34U, 0U, false, false,
                    false, 0U, &c82_jb_decisionTxtStartIdx,
                    &c82_jb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 35U, 2U, true, true, false,
                    0U, &c82_kb_decisionTxtStartIdx, &c82_kb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 36U, 0U, false, false,
                    false, 0U, &c82_lb_decisionTxtStartIdx,
                    &c82_lb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 37U, 0U, false, false,
                    false, 0U, &c82_mb_decisionTxtStartIdx,
                    &c82_mb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 38U, 1U, false, false,
                    false, 0U, &c82_nb_decisionTxtStartIdx,
                    &c82_nb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 39U, 2U, true, false,
                    false, 0U, &c82_ob_decisionTxtStartIdx,
                    &c82_ob_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 40U, 0U, false, false,
                    false, 0U, &c82_pb_decisionTxtStartIdx,
                    &c82_pb_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c82_covrtInstance, 4U, 40U, 1U,
    c82_b_saturationTxtStartIdx, c82_b_saturationTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 41U, 0U, false, false,
                    false, 0U, &c82_qb_decisionTxtStartIdx,
                    &c82_qb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 42U, 5U, false, false,
                    false, 0U, &c82_rb_decisionTxtStartIdx,
                    &c82_rb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 43U, 2U, true, false,
                    false, 0U, &c82_sb_decisionTxtStartIdx,
                    &c82_sb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 44U, 1U, false, false,
                    false, 0U, &c82_tb_decisionTxtStartIdx,
                    &c82_tb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 45U, 2U, true, true, false,
                    0U, &c82_ub_decisionTxtStartIdx, &c82_ub_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 46U, 0U, false, false,
                    false, 0U, &c82_vb_decisionTxtStartIdx,
                    &c82_vb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 47U, 0U, false, false,
                    false, 0U, &c82_wb_decisionTxtStartIdx,
                    &c82_wb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 48U, 0U, false, false,
                    false, 0U, &c82_xb_decisionTxtStartIdx,
                    &c82_xb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 49U, 1U, false, false,
                    false, 0U, &c82_yb_decisionTxtStartIdx,
                    &c82_yb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 50U, 0U, false, false,
                    false, 0U, &c82_ac_decisionTxtStartIdx,
                    &c82_ac_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 51U, 3U, true, false,
                    false, 0U, &c82_bc_decisionTxtStartIdx,
                    &c82_bc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 52U, 0U, false, false,
                    false, 0U, &c82_cc_decisionTxtStartIdx,
                    &c82_cc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 53U, 0U, false, false,
                    false, 0U, &c82_dc_decisionTxtStartIdx,
                    &c82_dc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 54U, 0U, false, false,
                    false, 0U, &c82_ec_decisionTxtStartIdx,
                    &c82_ec_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 55U, 2U, true, false,
                    false, 0U, &c82_fc_decisionTxtStartIdx,
                    &c82_fc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 56U, 0U, false, false,
                    false, 0U, &c82_gc_decisionTxtStartIdx,
                    &c82_gc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 57U, 3U, true, true, false,
                    0U, &c82_hc_decisionTxtStartIdx, &c82_hc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 58U, 0U, false, false,
                    false, 0U, &c82_ic_decisionTxtStartIdx,
                    &c82_ic_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 59U, 0U, false, false,
                    false, 0U, &c82_jc_decisionTxtStartIdx,
                    &c82_jc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 60U, 0U, false, false,
                    false, 0U, &c82_kc_decisionTxtStartIdx,
                    &c82_kc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 61U, 4U, false, false,
                    false, 0U, &c82_lc_decisionTxtStartIdx,
                    &c82_lc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 62U, 1U, false, false,
                    false, 0U, &c82_mc_decisionTxtStartIdx,
                    &c82_mc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 63U, 0U, false, false,
                    false, 0U, &c82_nc_decisionTxtStartIdx,
                    &c82_nc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 64U, 2U, false, false,
                    false, 0U, &c82_oc_decisionTxtStartIdx,
                    &c82_oc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 65U, 1U, false, false,
                    false, 0U, &c82_pc_decisionTxtStartIdx,
                    &c82_pc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 66U, 0U, false, false,
                    false, 0U, &c82_qc_decisionTxtStartIdx,
                    &c82_qc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 67U, 1U, false, false,
                    false, 0U, &c82_rc_decisionTxtStartIdx,
                    &c82_rc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 68U, 0U, false, false,
                    false, 0U, &c82_sc_decisionTxtStartIdx,
                    &c82_sc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 69U, 2U, true, false,
                    false, 0U, &c82_tc_decisionTxtStartIdx,
                    &c82_tc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 70U, 0U, false, false,
                    false, 0U, &c82_uc_decisionTxtStartIdx,
                    &c82_uc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 71U, 0U, false, false,
                    false, 0U, &c82_vc_decisionTxtStartIdx,
                    &c82_vc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 72U, 1U, false, false,
                    false, 0U, &c82_wc_decisionTxtStartIdx,
                    &c82_wc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c82_covrtInstance, 73U, 0U, false, false,
                    false, 0U, &c82_xc_decisionTxtStartIdx,
                    &c82_xc_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 8U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 21U, 5,
                    c82_transitionTxtStartIdx, c82_transitionTxtEndIdx, 9U,
                    c82_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 21U, 3,
    c82_relopTxtStartIdx, c82_relopTxtEndIdx, c82_relationalopEps,
    c82_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 24U, 5,
                    c82_b_transitionTxtStartIdx, c82_b_transitionTxtEndIdx, 10U,
                    c82_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 24U, 3,
    c82_b_relopTxtStartIdx, c82_b_relopTxtEndIdx, c82_b_relationalopEps,
    c82_b_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 15U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 9U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 10U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 16U, 1,
                    c82_c_transitionTxtStartIdx, c82_c_transitionTxtEndIdx, 1U,
                    c82_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 16U, 1,
    c82_c_relopTxtStartIdx, c82_c_relopTxtEndIdx, c82_c_relationalopEps,
    c82_c_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 11U, 2,
                    c82_d_transitionTxtStartIdx, c82_d_transitionTxtEndIdx, 3U,
                    c82_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 11U, 2,
    c82_d_relopTxtStartIdx, c82_d_relopTxtEndIdx, c82_d_relationalopEps,
    c82_d_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 17U, 4,
                    c82_e_transitionTxtStartIdx, c82_e_transitionTxtEndIdx, 7U,
                    c82_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 17U, 4,
    c82_e_relopTxtStartIdx, c82_e_relopTxtEndIdx, c82_e_relationalopEps,
    c82_e_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 18U, 3,
                    c82_f_transitionTxtStartIdx, c82_f_transitionTxtEndIdx, 5U,
                    c82_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 18U, 3,
    c82_f_relopTxtStartIdx, c82_f_relopTxtEndIdx, c82_f_relationalopEps,
    c82_f_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 12U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 13U, 1,
                    c82_g_transitionTxtStartIdx, c82_g_transitionTxtEndIdx, 1U,
                    c82_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 13U, 1,
    c82_g_relopTxtStartIdx, c82_g_relopTxtEndIdx, c82_g_relationalopEps,
    c82_g_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 19U, 2,
                    c82_h_transitionTxtStartIdx, c82_h_transitionTxtEndIdx, 3U,
                    c82_h_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 19U, 2,
    c82_h_relopTxtStartIdx, c82_h_relopTxtEndIdx, c82_h_relationalopEps,
    c82_h_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 14U, 4,
                    c82_i_transitionTxtStartIdx, c82_i_transitionTxtEndIdx, 7U,
                    c82_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 14U, 4,
    c82_i_relopTxtStartIdx, c82_i_relopTxtEndIdx, c82_i_relationalopEps,
    c82_i_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 25U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 20U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 27U, 3,
                    c82_j_transitionTxtStartIdx, c82_j_transitionTxtEndIdx, 5U,
                    c82_j_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 27U, 3,
    c82_j_relopTxtStartIdx, c82_j_relopTxtEndIdx, c82_j_relationalopEps,
    c82_j_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 26U, 1,
                    c82_k_transitionTxtStartIdx, c82_k_transitionTxtEndIdx, 1U,
                    c82_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 26U, 1,
    c82_k_relopTxtStartIdx, c82_k_relopTxtEndIdx, c82_k_relationalopEps,
    c82_k_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 23U, 1,
                    c82_l_transitionTxtStartIdx, c82_l_transitionTxtEndIdx, 1U,
                    c82_l_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 23U, 1,
    c82_l_relopTxtStartIdx, c82_l_relopTxtEndIdx, c82_l_relationalopEps,
    c82_l_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 22U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 2U, 1,
                    c82_m_transitionTxtStartIdx, c82_m_transitionTxtEndIdx, 1U,
                    c82_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 2U, 1,
    c82_m_relopTxtStartIdx, c82_m_relopTxtEndIdx, c82_m_relationalopEps,
    c82_m_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 123U, 1,
                    c82_n_transitionTxtStartIdx, c82_n_transitionTxtEndIdx, 1U,
                    c82_n_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 123U, 1,
    c82_n_relopTxtStartIdx, c82_n_relopTxtEndIdx, c82_n_relationalopEps,
    c82_n_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 0U, 1,
                    c82_o_transitionTxtStartIdx, c82_o_transitionTxtEndIdx, 1U,
                    c82_o_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 0U, 1,
    c82_o_relopTxtStartIdx, c82_o_relopTxtEndIdx, c82_o_relationalopEps,
    c82_o_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 103U, 2,
                    c82_p_transitionTxtStartIdx, c82_p_transitionTxtEndIdx, 3U,
                    c82_p_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 3U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 4U, 1,
                    c82_q_transitionTxtStartIdx, c82_q_transitionTxtEndIdx, 1U,
                    c82_q_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 7U, 1,
                    c82_r_transitionTxtStartIdx, c82_r_transitionTxtEndIdx, 2U,
                    c82_r_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 5U, 2,
                    c82_s_transitionTxtStartIdx, c82_s_transitionTxtEndIdx, 3U,
                    c82_s_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 6U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 44U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 100U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 101U, 2,
                    c82_t_transitionTxtStartIdx, c82_t_transitionTxtEndIdx, 3U,
                    c82_t_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 116U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 82U, 2,
                    c82_u_transitionTxtStartIdx, c82_u_transitionTxtEndIdx, 3U,
                    c82_u_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 102U, 2,
                    c82_v_transitionTxtStartIdx, c82_v_transitionTxtEndIdx, 4U,
                    c82_v_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 102U, 2,
    c82_p_relopTxtStartIdx, c82_p_relopTxtEndIdx, c82_p_relationalopEps,
    c82_p_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 43U, 2,
                    c82_w_transitionTxtStartIdx, c82_w_transitionTxtEndIdx, 3U,
                    c82_w_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 43U, 2,
    c82_q_relopTxtStartIdx, c82_q_relopTxtEndIdx, c82_q_relationalopEps,
    c82_q_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 121U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 120U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 118U, 2,
                    c82_x_transitionTxtStartIdx, c82_x_transitionTxtEndIdx, 3U,
                    c82_x_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 117U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 119U, 2,
                    c82_y_transitionTxtStartIdx, c82_y_transitionTxtEndIdx, 3U,
                    c82_y_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 119U, 2,
    c82_r_relopTxtStartIdx, c82_r_relopTxtEndIdx, c82_r_relationalopEps,
    c82_r_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 122U, 2,
                    c82_ab_transitionTxtStartIdx, c82_ab_transitionTxtEndIdx, 4U,
                    c82_ab_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 122U, 2,
    c82_s_relopTxtStartIdx, c82_s_relopTxtEndIdx, c82_s_relationalopEps,
    c82_s_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 124U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 125U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 126U, 2,
                    c82_bb_transitionTxtStartIdx, c82_bb_transitionTxtEndIdx, 3U,
                    c82_bb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 127U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 129U, 1,
                    c82_cb_transitionTxtStartIdx, c82_cb_transitionTxtEndIdx, 1U,
                    c82_cb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 129U, 1,
    c82_t_relopTxtStartIdx, c82_t_relopTxtEndIdx, c82_t_relationalopEps,
    c82_t_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 128U, 1,
                    c82_db_transitionTxtStartIdx, c82_db_transitionTxtEndIdx, 1U,
                    c82_db_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 128U, 1,
    c82_u_relopTxtStartIdx, c82_u_relopTxtEndIdx, c82_u_relationalopEps,
    c82_u_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 133U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 134U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 130U, 2,
                    c82_eb_transitionTxtStartIdx, c82_eb_transitionTxtEndIdx, 3U,
                    c82_eb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 131U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 132U, 1,
                    c82_fb_transitionTxtStartIdx, c82_fb_transitionTxtEndIdx, 2U,
                    c82_fb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 132U, 1,
    c82_v_relopTxtStartIdx, c82_v_relopTxtEndIdx, c82_v_relationalopEps,
    c82_v_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 135U, 1,
                    c82_gb_transitionTxtStartIdx, c82_gb_transitionTxtEndIdx, 1U,
                    c82_gb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 135U, 1,
    c82_w_relopTxtStartIdx, c82_w_relopTxtEndIdx, c82_w_relationalopEps,
    c82_w_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 136U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 140U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 137U, 2,
                    c82_hb_transitionTxtStartIdx, c82_hb_transitionTxtEndIdx, 3U,
                    c82_hb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 138U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 139U, 1,
                    c82_ib_transitionTxtStartIdx, c82_ib_transitionTxtEndIdx, 2U,
                    c82_ib_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 139U, 1,
    c82_x_relopTxtStartIdx, c82_x_relopTxtEndIdx, c82_x_relationalopEps,
    c82_x_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 141U, 1,
                    c82_jb_transitionTxtStartIdx, c82_jb_transitionTxtEndIdx, 1U,
                    c82_jb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 141U, 1,
    c82_y_relopTxtStartIdx, c82_y_relopTxtEndIdx, c82_y_relationalopEps,
    c82_y_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 45U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 51U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 50U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 52U, 2,
                    c82_kb_transitionTxtStartIdx, c82_kb_transitionTxtEndIdx, 3U,
                    c82_kb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 89U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 90U, 1,
                    c82_lb_transitionTxtStartIdx, c82_lb_transitionTxtEndIdx, 1U,
                    c82_lb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 90U, 1,
    c82_ab_relopTxtStartIdx, c82_ab_relopTxtEndIdx, c82_ab_relationalopEps,
    c82_ab_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 99U, 1,
                    c82_mb_transitionTxtStartIdx, c82_mb_transitionTxtEndIdx, 1U,
                    c82_mb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 99U, 1,
    c82_bb_relopTxtStartIdx, c82_bb_relopTxtEndIdx, c82_bb_relationalopEps,
    c82_bb_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 91U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 92U, 2,
                    c82_nb_transitionTxtStartIdx, c82_nb_transitionTxtEndIdx, 3U,
                    c82_nb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 93U, 2,
                    c82_ob_transitionTxtStartIdx, c82_ob_transitionTxtEndIdx, 3U,
                    c82_ob_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 112U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 114U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 113U, 2,
                    c82_pb_transitionTxtStartIdx, c82_pb_transitionTxtEndIdx, 3U,
                    c82_pb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 115U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 110U, 4,
                    c82_qb_transitionTxtStartIdx, c82_qb_transitionTxtEndIdx, 8U,
                    c82_qb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 110U, 1,
    c82_cb_relopTxtStartIdx, c82_cb_relopTxtEndIdx, c82_cb_relationalopEps,
    c82_cb_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 111U, 4,
                    c82_rb_transitionTxtStartIdx, c82_rb_transitionTxtEndIdx, 7U,
                    c82_rb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 111U, 1,
    c82_db_relopTxtStartIdx, c82_db_relopTxtEndIdx, c82_db_relationalopEps,
    c82_db_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 98U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 97U, 1,
                    c82_sb_transitionTxtStartIdx, c82_sb_transitionTxtEndIdx, 1U,
                    c82_sb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 97U, 1,
    c82_eb_relopTxtStartIdx, c82_eb_relopTxtEndIdx, c82_eb_relationalopEps,
    c82_eb_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 96U, 1,
                    c82_tb_transitionTxtStartIdx, c82_tb_transitionTxtEndIdx, 1U,
                    c82_tb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 96U, 1,
    c82_fb_relopTxtStartIdx, c82_fb_relopTxtEndIdx, c82_fb_relationalopEps,
    c82_fb_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 69U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 77U, 1,
                    c82_ub_transitionTxtStartIdx, c82_ub_transitionTxtEndIdx, 1U,
                    c82_ub_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 77U, 1,
    c82_gb_relopTxtStartIdx, c82_gb_relopTxtEndIdx, c82_gb_relationalopEps,
    c82_gb_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 71U, 1,
                    c82_vb_transitionTxtStartIdx, c82_vb_transitionTxtEndIdx, 1U,
                    c82_vb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 71U, 1,
    c82_hb_relopTxtStartIdx, c82_hb_relopTxtEndIdx, c82_hb_relationalopEps,
    c82_hb_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 70U, 1,
                    c82_wb_transitionTxtStartIdx, c82_wb_transitionTxtEndIdx, 1U,
                    c82_wb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 70U, 1,
    c82_ib_relopTxtStartIdx, c82_ib_relopTxtEndIdx, c82_ib_relationalopEps,
    c82_ib_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 76U, 1,
                    c82_xb_transitionTxtStartIdx, c82_xb_transitionTxtEndIdx, 1U,
                    c82_xb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 76U, 1,
    c82_jb_relopTxtStartIdx, c82_jb_relopTxtEndIdx, c82_jb_relationalopEps,
    c82_jb_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 73U, 1,
                    c82_yb_transitionTxtStartIdx, c82_yb_transitionTxtEndIdx, 1U,
                    c82_yb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 73U, 1,
    c82_kb_relopTxtStartIdx, c82_kb_relopTxtEndIdx, c82_kb_relationalopEps,
    c82_kb_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 79U, 1,
                    c82_ac_transitionTxtStartIdx, c82_ac_transitionTxtEndIdx, 1U,
                    c82_ac_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 79U, 1,
    c82_lb_relopTxtStartIdx, c82_lb_relopTxtEndIdx, c82_lb_relationalopEps,
    c82_lb_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 72U, 1,
                    c82_bc_transitionTxtStartIdx, c82_bc_transitionTxtEndIdx, 1U,
                    c82_bc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 72U, 1,
    c82_mb_relopTxtStartIdx, c82_mb_relopTxtEndIdx, c82_mb_relationalopEps,
    c82_mb_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 75U, 1,
                    c82_cc_transitionTxtStartIdx, c82_cc_transitionTxtEndIdx, 1U,
                    c82_cc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 75U, 1,
    c82_nb_relopTxtStartIdx, c82_nb_relopTxtEndIdx, c82_nb_relationalopEps,
    c82_nb_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 78U, 1,
                    c82_dc_transitionTxtStartIdx, c82_dc_transitionTxtEndIdx, 1U,
                    c82_dc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 78U, 1,
    c82_ob_relopTxtStartIdx, c82_ob_relopTxtEndIdx, c82_ob_relationalopEps,
    c82_ob_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 74U, 1,
                    c82_ec_transitionTxtStartIdx, c82_ec_transitionTxtEndIdx, 1U,
                    c82_ec_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 74U, 1,
    c82_pb_relopTxtStartIdx, c82_pb_relopTxtEndIdx, c82_pb_relationalopEps,
    c82_pb_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 85U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 86U, 4,
                    c82_fc_transitionTxtStartIdx, c82_fc_transitionTxtEndIdx, 7U,
                    c82_fc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 86U, 4,
    c82_qb_relopTxtStartIdx, c82_qb_relopTxtEndIdx, c82_qb_relationalopEps,
    c82_qb_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 87U, 4,
                    c82_gc_transitionTxtStartIdx, c82_gc_transitionTxtEndIdx, 8U,
                    c82_gc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 87U, 4,
    c82_rb_relopTxtStartIdx, c82_rb_relopTxtEndIdx, c82_rb_relationalopEps,
    c82_rb_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 88U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 60U, 1,
                    c82_hc_transitionTxtStartIdx, c82_hc_transitionTxtEndIdx, 1U,
                    c82_hc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 60U, 1,
    c82_sb_relopTxtStartIdx, c82_sb_relopTxtEndIdx, c82_sb_relationalopEps,
    c82_sb_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 59U, 1,
                    c82_ic_transitionTxtStartIdx, c82_ic_transitionTxtEndIdx, 1U,
                    c82_ic_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 59U, 1,
    c82_tb_relopTxtStartIdx, c82_tb_relopTxtEndIdx, c82_tb_relationalopEps,
    c82_tb_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 62U, 1,
                    c82_jc_transitionTxtStartIdx, c82_jc_transitionTxtEndIdx, 1U,
                    c82_jc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 62U, 1,
    c82_ub_relopTxtStartIdx, c82_ub_relopTxtEndIdx, c82_ub_relationalopEps,
    c82_ub_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 61U, 1,
                    c82_kc_transitionTxtStartIdx, c82_kc_transitionTxtEndIdx, 1U,
                    c82_kc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 61U, 1,
    c82_vb_relopTxtStartIdx, c82_vb_relopTxtEndIdx, c82_vb_relationalopEps,
    c82_vb_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 63U, 1,
                    c82_lc_transitionTxtStartIdx, c82_lc_transitionTxtEndIdx, 1U,
                    c82_lc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 63U, 1,
    c82_wb_relopTxtStartIdx, c82_wb_relopTxtEndIdx, c82_wb_relationalopEps,
    c82_wb_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 64U, 1,
                    c82_mc_transitionTxtStartIdx, c82_mc_transitionTxtEndIdx, 1U,
                    c82_mc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 64U, 1,
    c82_xb_relopTxtStartIdx, c82_xb_relopTxtEndIdx, c82_xb_relationalopEps,
    c82_xb_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 65U, 1,
                    c82_nc_transitionTxtStartIdx, c82_nc_transitionTxtEndIdx, 1U,
                    c82_nc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 65U, 1,
    c82_yb_relopTxtStartIdx, c82_yb_relopTxtEndIdx, c82_yb_relationalopEps,
    c82_yb_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 66U, 1,
                    c82_oc_transitionTxtStartIdx, c82_oc_transitionTxtEndIdx, 1U,
                    c82_oc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 66U, 1,
    c82_ac_relopTxtStartIdx, c82_ac_relopTxtEndIdx, c82_ac_relationalopEps,
    c82_ac_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 68U, 1,
                    c82_pc_transitionTxtStartIdx, c82_pc_transitionTxtEndIdx, 1U,
                    c82_pc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 68U, 1,
    c82_bc_relopTxtStartIdx, c82_bc_relopTxtEndIdx, c82_bc_relationalopEps,
    c82_bc_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 67U, 1,
                    c82_qc_transitionTxtStartIdx, c82_qc_transitionTxtEndIdx, 1U,
                    c82_qc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 67U, 1,
    c82_cc_relopTxtStartIdx, c82_cc_relopTxtEndIdx, c82_cc_relationalopEps,
    c82_cc_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 104U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 109U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 107U, 2,
                    c82_rc_transitionTxtStartIdx, c82_rc_transitionTxtEndIdx, 3U,
                    c82_rc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 108U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 106U, 7,
                    c82_sc_transitionTxtStartIdx, c82_sc_transitionTxtEndIdx,
                    14U, c82_sc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 106U, 5,
    c82_dc_relopTxtStartIdx, c82_dc_relopTxtEndIdx, c82_dc_relationalopEps,
    c82_dc_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 105U, 7,
                    c82_tc_transitionTxtStartIdx, c82_tc_transitionTxtEndIdx,
                    13U, c82_tc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 105U, 5,
    c82_ec_relopTxtStartIdx, c82_ec_relopTxtEndIdx, c82_ec_relationalopEps,
    c82_ec_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 36U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 34U, 6,
                    c82_uc_transitionTxtStartIdx, c82_uc_transitionTxtEndIdx,
                    11U, c82_uc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 34U, 4,
    c82_fc_relopTxtStartIdx, c82_fc_relopTxtEndIdx, c82_fc_relationalopEps,
    c82_fc_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 84U, 7,
                    c82_vc_transitionTxtStartIdx, c82_vc_transitionTxtEndIdx,
                    14U, c82_vc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 84U, 5,
    c82_gc_relopTxtStartIdx, c82_gc_relopTxtEndIdx, c82_gc_relationalopEps,
    c82_gc_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 58U, 7,
                    c82_wc_transitionTxtStartIdx, c82_wc_transitionTxtEndIdx,
                    14U, c82_wc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 58U, 5,
    c82_hc_relopTxtStartIdx, c82_hc_relopTxtEndIdx, c82_hc_relationalopEps,
    c82_hc_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 83U, 2,
                    c82_xc_transitionTxtStartIdx, c82_xc_transitionTxtEndIdx, 3U,
                    c82_xc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 47U, 1,
                    c82_yc_transitionTxtStartIdx, c82_yc_transitionTxtEndIdx, 1U,
                    c82_yc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 47U, 1,
    c82_ic_relopTxtStartIdx, c82_ic_relopTxtEndIdx, c82_ic_relationalopEps,
    c82_ic_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 49U, 1,
                    c82_ad_transitionTxtStartIdx, c82_ad_transitionTxtEndIdx, 1U,
                    c82_ad_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 49U, 1,
    c82_jc_relopTxtStartIdx, c82_jc_relopTxtEndIdx, c82_jc_relationalopEps,
    c82_jc_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 48U, 2,
                    c82_bd_transitionTxtStartIdx, c82_bd_transitionTxtEndIdx, 3U,
                    c82_bd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 94U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 46U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 81U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 54U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 95U, 4,
                    c82_cd_transitionTxtStartIdx, c82_cd_transitionTxtEndIdx, 7U,
                    c82_cd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 95U, 2,
    c82_kc_relopTxtStartIdx, c82_kc_relopTxtEndIdx, c82_kc_relationalopEps,
    c82_kc_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 38U, 3,
                    c82_dd_transitionTxtStartIdx, c82_dd_transitionTxtEndIdx, 5U,
                    c82_dd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 38U, 1,
    c82_lc_relopTxtStartIdx, c82_lc_relopTxtEndIdx, c82_lc_relationalopEps,
    c82_lc_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 80U, 6,
                    c82_ed_transitionTxtStartIdx, c82_ed_transitionTxtEndIdx,
                    12U, c82_ed_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 80U, 4,
    c82_mc_relopTxtStartIdx, c82_mc_relopTxtEndIdx, c82_mc_relationalopEps,
    c82_mc_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 53U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 32U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 28U, 1,
                    c82_fd_transitionTxtStartIdx, c82_fd_transitionTxtEndIdx, 1U,
                    c82_fd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 28U, 1,
    c82_nc_relopTxtStartIdx, c82_nc_relopTxtEndIdx, c82_nc_relationalopEps,
    c82_nc_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 31U, 1,
                    c82_gd_transitionTxtStartIdx, c82_gd_transitionTxtEndIdx, 1U,
                    c82_gd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 31U, 1,
    c82_oc_relopTxtStartIdx, c82_oc_relopTxtEndIdx, c82_oc_relationalopEps,
    c82_oc_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 42U, 2,
                    c82_hd_transitionTxtStartIdx, c82_hd_transitionTxtEndIdx, 3U,
                    c82_hd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 40U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 30U, 1,
                    c82_id_transitionTxtStartIdx, c82_id_transitionTxtEndIdx, 1U,
                    c82_id_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 30U, 1,
    c82_pc_relopTxtStartIdx, c82_pc_relopTxtEndIdx, c82_pc_relationalopEps,
    c82_pc_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 29U, 1,
                    c82_jd_transitionTxtStartIdx, c82_jd_transitionTxtEndIdx, 1U,
                    c82_jd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c82_covrtInstance, 29U, 1,
    c82_qc_relopTxtStartIdx, c82_qc_relopTxtEndIdx, c82_qc_relationalopEps,
    c82_qc_relationalopType);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 37U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 39U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 33U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 41U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 35U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 55U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 56U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c82_covrtInstance, 57U, 2,
                    c82_kd_transitionTxtStartIdx, c82_kd_transitionTxtEndIdx, 3U,
                    c82_kd_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c82_ECU_baseline_S
  (SFc82_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c82_RuntimeVar);
  sf_mex_destroy(&chartInstance->c82_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c82_covrtInstance);
}

static void enable_c82_ECU_baseline_S(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c82_ECU_baseline_S(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c82_set_sim_state_side_effects_c82_ECU_baseline_S
  (SFc82_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c82_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c82_is_PRO == c82_IN_READY) && (sf_mex_sub
         (chartInstance->c82_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 7) == 0.0)) {
      chartInstance->c82_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c82_is_MSS_SETTING_BLK_ON == c82_IN_MSS_SETTING_STEP_2) &&
        (sf_mex_sub(chartInstance->c82_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 13) == 0.0)) {
      chartInstance->c82_temporalCounter_i9 = 0U;
    }

    if ((chartInstance->c82_is_MSS_SETTING_BLK_ON == c82_IN_MSS_SETTING_STEP_3) &&
        (sf_mex_sub(chartInstance->c82_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 14) == 0.0)) {
      chartInstance->c82_temporalCounter_i9 = 0U;
    }

    if ((chartInstance->c82_is_CCO_TRANSFER_BLK == c82_IN_CCO_TRANSFER) &&
        (sf_mex_sub(chartInstance->c82_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 16) == 0.0)) {
      chartInstance->c82_temporalCounter_i8 = 0U;
    }

    if ((chartInstance->c82_is_MSS_SET_VALVUE_STATUS_BLK == c82_IN_Delay) &&
        (sf_mex_sub(chartInstance->c82_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 19) == 0.0)) {
      chartInstance->c82_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c82_is_MSS_SET_VALVUE_STATUS_BLK ==
         c82_IN_MSS_SET_VALVUE_STATUS_PRO) && (sf_mex_sub
         (chartInstance->c82_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 20) == 0.0)) {
      chartInstance->c82_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c82_is_MSS_STATUS_BLK ==
         c82_b_IN_MSS_SET_VALVUE_STATUS_PRO) && (sf_mex_sub
         (chartInstance->c82_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 22) == 0.0)) {
      chartInstance->c82_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c82_is_LOAD_STEP_IGNORE_BLK ==
         c82_b_IN_MSS_SET_VALVUE_STATUS_PRO) && (sf_mex_sub
         (chartInstance->c82_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 24) == 0.0)) {
      chartInstance->c82_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c82_is_MPI_DUR_UP_SWTICH == c82_IN_MPI_DUR_UP_SWTICH_PRO)
        && (sf_mex_sub(chartInstance->c82_setSimStateSideEffectsInfo,
                       "setSimStateSideEffectsInfo", 1, 27) == 0.0)) {
      chartInstance->c82_temporalCounter_i6 = 0U;
    }

    if ((chartInstance->c82_is_MPI_DUR_DOWN_SWTICH ==
         c82_IN_MPI_DUR_DOWN_SWTICH_PRO) && (sf_mex_sub
         (chartInstance->c82_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 29) == 0.0)) {
      chartInstance->c82_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c82_is_MSS_LOAD_AVAILABLE == c82_IN_DELAY1) &&
        (sf_mex_sub(chartInstance->c82_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 31) == 0.0)) {
      chartInstance->c82_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c82_is_CCO_PRO == c82_IN_DELAY11) && (sf_mex_sub
         (chartInstance->c82_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 60) == 0.0)) {
      chartInstance->c82_temporalCounter_i12 = 0U;
    }

    if ((chartInstance->c82_is_CCO_ACTIVE_BLK == c82_IN_DELAY12) && (sf_mex_sub
         (chartInstance->c82_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 62) == 0.0)) {
      chartInstance->c82_temporalCounter_i12 = 0U;
    }

    if ((chartInstance->c82_is_CCO_ACTIVE_BLK == c82_b_IN_Delay) && (sf_mex_sub
         (chartInstance->c82_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 64) == 0.0)) {
      chartInstance->c82_temporalCounter_i12 = 0U;
    }

    if ((chartInstance->c82_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK ==
         c82_IN_AVR_AO_MAIN_FUEL_ACTUATOR_PRO) && (sf_mex_sub
         (chartInstance->c82_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 67) == 0.0)) {
      chartInstance->c82_temporalCounter_i13 = 0U;
    }

    if ((chartInstance->c82_is_MPI_ACTIVE_BLK == c82_IN_Init) && (sf_mex_sub
         (chartInstance->c82_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 69) == 0.0)) {
      chartInstance->c82_temporalCounter_i11 = 0U;
    }

    if ((chartInstance->c82_is_MSS_CA_DEV_PRO == c82_IN_INIT) && (sf_mex_sub
         (chartInstance->c82_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 75) == 0.0)) {
      chartInstance->c82_temporalCounter_i10 = 0U;
    }

    chartInstance->c82_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c82_ECU_baseline_S(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  c82_set_sim_state_side_effects_c82_ECU_baseline_S(chartInstance);
  chartInstance->c82_JITTransitionAnimation[0] = 0U;
  chartInstance->c82_JITTransitionAnimation[1] = 0U;
  chartInstance->c82_JITTransitionAnimation[2] = 0U;
  chartInstance->c82_JITTransitionAnimation[3] = 0U;
  chartInstance->c82_JITTransitionAnimation[4] = 0U;
  chartInstance->c82_JITTransitionAnimation[5] = 0U;
  chartInstance->c82_JITTransitionAnimation[6] = 0U;
  chartInstance->c82_JITTransitionAnimation[7] = 0U;
  chartInstance->c82_JITTransitionAnimation[8] = 0U;
  chartInstance->c82_JITTransitionAnimation[9] = 0U;
  chartInstance->c82_JITTransitionAnimation[10] = 0U;
  chartInstance->c82_JITTransitionAnimation[11] = 0U;
  chartInstance->c82_JITTransitionAnimation[12] = 0U;
  chartInstance->c82_JITTransitionAnimation[13] = 0U;
  chartInstance->c82_JITTransitionAnimation[14] = 0U;
  chartInstance->c82_JITTransitionAnimation[15] = 0U;
  chartInstance->c82_JITTransitionAnimation[16] = 0U;
  chartInstance->c82_JITTransitionAnimation[17] = 0U;
  chartInstance->c82_JITTransitionAnimation[18] = 0U;
  chartInstance->c82_JITTransitionAnimation[19] = 0U;
  chartInstance->c82_JITTransitionAnimation[20] = 0U;
  chartInstance->c82_JITTransitionAnimation[21] = 0U;
  chartInstance->c82_JITTransitionAnimation[22] = 0U;
  chartInstance->c82_JITTransitionAnimation[23] = 0U;
  chartInstance->c82_JITTransitionAnimation[24] = 0U;
  chartInstance->c82_JITTransitionAnimation[25] = 0U;
  chartInstance->c82_JITTransitionAnimation[26] = 0U;
  chartInstance->c82_JITTransitionAnimation[27] = 0U;
  chartInstance->c82_JITTransitionAnimation[28] = 0U;
  chartInstance->c82_JITTransitionAnimation[29] = 0U;
  chartInstance->c82_JITTransitionAnimation[30] = 0U;
  chartInstance->c82_JITTransitionAnimation[31] = 0U;
  chartInstance->c82_JITTransitionAnimation[32] = 0U;
  chartInstance->c82_JITTransitionAnimation[33] = 0U;
  chartInstance->c82_JITTransitionAnimation[34] = 0U;
  chartInstance->c82_JITTransitionAnimation[35] = 0U;
  chartInstance->c82_JITTransitionAnimation[36] = 0U;
  chartInstance->c82_JITTransitionAnimation[37] = 0U;
  chartInstance->c82_JITTransitionAnimation[38] = 0U;
  chartInstance->c82_JITTransitionAnimation[39] = 0U;
  chartInstance->c82_JITTransitionAnimation[40] = 0U;
  chartInstance->c82_JITTransitionAnimation[41] = 0U;
  chartInstance->c82_JITTransitionAnimation[42] = 0U;
  chartInstance->c82_JITTransitionAnimation[43] = 0U;
  chartInstance->c82_JITTransitionAnimation[44] = 0U;
  chartInstance->c82_JITTransitionAnimation[45] = 0U;
  chartInstance->c82_JITTransitionAnimation[46] = 0U;
  chartInstance->c82_JITTransitionAnimation[47] = 0U;
  chartInstance->c82_JITTransitionAnimation[48] = 0U;
  chartInstance->c82_JITTransitionAnimation[49] = 0U;
  chartInstance->c82_JITTransitionAnimation[50] = 0U;
  chartInstance->c82_JITTransitionAnimation[51] = 0U;
  chartInstance->c82_JITTransitionAnimation[52] = 0U;
  chartInstance->c82_JITTransitionAnimation[53] = 0U;
  chartInstance->c82_JITTransitionAnimation[54] = 0U;
  chartInstance->c82_JITTransitionAnimation[55] = 0U;
  chartInstance->c82_JITTransitionAnimation[56] = 0U;
  chartInstance->c82_JITTransitionAnimation[57] = 0U;
  chartInstance->c82_JITTransitionAnimation[58] = 0U;
  chartInstance->c82_JITTransitionAnimation[59] = 0U;
  chartInstance->c82_JITTransitionAnimation[60] = 0U;
  chartInstance->c82_JITTransitionAnimation[61] = 0U;
  chartInstance->c82_JITTransitionAnimation[62] = 0U;
  chartInstance->c82_JITTransitionAnimation[63] = 0U;
  chartInstance->c82_JITTransitionAnimation[64] = 0U;
  chartInstance->c82_JITTransitionAnimation[65] = 0U;
  chartInstance->c82_JITTransitionAnimation[66] = 0U;
  chartInstance->c82_JITTransitionAnimation[67] = 0U;
  chartInstance->c82_JITTransitionAnimation[68] = 0U;
  chartInstance->c82_JITTransitionAnimation[69] = 0U;
  chartInstance->c82_JITTransitionAnimation[70] = 0U;
  chartInstance->c82_JITTransitionAnimation[71] = 0U;
  chartInstance->c82_JITTransitionAnimation[72] = 0U;
  chartInstance->c82_JITTransitionAnimation[73] = 0U;
  chartInstance->c82_JITTransitionAnimation[74] = 0U;
  chartInstance->c82_JITTransitionAnimation[75] = 0U;
  chartInstance->c82_JITTransitionAnimation[76] = 0U;
  chartInstance->c82_JITTransitionAnimation[77] = 0U;
  chartInstance->c82_JITTransitionAnimation[78] = 0U;
  chartInstance->c82_JITTransitionAnimation[79] = 0U;
  chartInstance->c82_JITTransitionAnimation[80] = 0U;
  chartInstance->c82_JITTransitionAnimation[81] = 0U;
  chartInstance->c82_JITTransitionAnimation[82] = 0U;
  chartInstance->c82_JITTransitionAnimation[83] = 0U;
  chartInstance->c82_JITTransitionAnimation[84] = 0U;
  chartInstance->c82_JITTransitionAnimation[85] = 0U;
  chartInstance->c82_JITTransitionAnimation[86] = 0U;
  chartInstance->c82_JITTransitionAnimation[87] = 0U;
  chartInstance->c82_JITTransitionAnimation[88] = 0U;
  chartInstance->c82_JITTransitionAnimation[89] = 0U;
  chartInstance->c82_JITTransitionAnimation[90] = 0U;
  chartInstance->c82_JITTransitionAnimation[91] = 0U;
  chartInstance->c82_JITTransitionAnimation[92] = 0U;
  chartInstance->c82_JITTransitionAnimation[93] = 0U;
  chartInstance->c82_JITTransitionAnimation[94] = 0U;
  chartInstance->c82_JITTransitionAnimation[95] = 0U;
  chartInstance->c82_JITTransitionAnimation[96] = 0U;
  chartInstance->c82_JITTransitionAnimation[97] = 0U;
  chartInstance->c82_JITTransitionAnimation[98] = 0U;
  chartInstance->c82_JITTransitionAnimation[99] = 0U;
  chartInstance->c82_JITTransitionAnimation[100] = 0U;
  chartInstance->c82_JITTransitionAnimation[101] = 0U;
  chartInstance->c82_JITTransitionAnimation[102] = 0U;
  chartInstance->c82_JITTransitionAnimation[103] = 0U;
  chartInstance->c82_JITTransitionAnimation[104] = 0U;
  chartInstance->c82_JITTransitionAnimation[105] = 0U;
  chartInstance->c82_JITTransitionAnimation[106] = 0U;
  chartInstance->c82_JITTransitionAnimation[107] = 0U;
  chartInstance->c82_JITTransitionAnimation[108] = 0U;
  chartInstance->c82_JITTransitionAnimation[109] = 0U;
  chartInstance->c82_JITTransitionAnimation[110] = 0U;
  chartInstance->c82_JITTransitionAnimation[111] = 0U;
  chartInstance->c82_JITTransitionAnimation[112] = 0U;
  chartInstance->c82_JITTransitionAnimation[113] = 0U;
  chartInstance->c82_JITTransitionAnimation[114] = 0U;
  chartInstance->c82_JITTransitionAnimation[115] = 0U;
  chartInstance->c82_JITTransitionAnimation[116] = 0U;
  chartInstance->c82_JITTransitionAnimation[117] = 0U;
  chartInstance->c82_JITTransitionAnimation[118] = 0U;
  chartInstance->c82_JITTransitionAnimation[119] = 0U;
  chartInstance->c82_JITTransitionAnimation[120] = 0U;
  chartInstance->c82_JITTransitionAnimation[121] = 0U;
  chartInstance->c82_JITTransitionAnimation[122] = 0U;
  chartInstance->c82_JITTransitionAnimation[123] = 0U;
  chartInstance->c82_JITTransitionAnimation[124] = 0U;
  chartInstance->c82_JITTransitionAnimation[125] = 0U;
  chartInstance->c82_JITTransitionAnimation[126] = 0U;
  chartInstance->c82_JITTransitionAnimation[127] = 0U;
  chartInstance->c82_JITTransitionAnimation[128] = 0U;
  chartInstance->c82_JITTransitionAnimation[129] = 0U;
  chartInstance->c82_JITTransitionAnimation[130] = 0U;
  chartInstance->c82_JITTransitionAnimation[131] = 0U;
  chartInstance->c82_JITTransitionAnimation[132] = 0U;
  chartInstance->c82_JITTransitionAnimation[133] = 0U;
  chartInstance->c82_JITTransitionAnimation[134] = 0U;
  chartInstance->c82_JITTransitionAnimation[135] = 0U;
  chartInstance->c82_JITTransitionAnimation[136] = 0U;
  chartInstance->c82_JITTransitionAnimation[137] = 0U;
  chartInstance->c82_JITTransitionAnimation[138] = 0U;
  chartInstance->c82_JITTransitionAnimation[139] = 0U;
  chartInstance->c82_JITTransitionAnimation[140] = 0U;
  chartInstance->c82_JITTransitionAnimation[141] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 670U, (real_T)
                    *chartInstance->c82_MPI_COMMAND);
  covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 669U,
                    *chartInstance->c82_AI_AO_GAS_DURATION);
  if (chartInstance->c82_temporalCounter_i1 < MAX_uint32_T) {
    chartInstance->c82_temporalCounter_i1++;
  }

  if (chartInstance->c82_temporalCounter_i2 < MAX_uint32_T) {
    chartInstance->c82_temporalCounter_i2++;
  }

  if (chartInstance->c82_temporalCounter_i3 < MAX_uint32_T) {
    chartInstance->c82_temporalCounter_i3++;
  }

  if (chartInstance->c82_temporalCounter_i4 < MAX_uint32_T) {
    chartInstance->c82_temporalCounter_i4++;
  }

  if (chartInstance->c82_temporalCounter_i5 < MAX_uint32_T) {
    chartInstance->c82_temporalCounter_i5++;
  }

  if (chartInstance->c82_temporalCounter_i6 < MAX_uint32_T) {
    chartInstance->c82_temporalCounter_i6++;
  }

  if (chartInstance->c82_temporalCounter_i7 < MAX_uint32_T) {
    chartInstance->c82_temporalCounter_i7++;
  }

  if (chartInstance->c82_temporalCounter_i8 < MAX_uint32_T) {
    chartInstance->c82_temporalCounter_i8++;
  }

  if (chartInstance->c82_temporalCounter_i9 < MAX_uint32_T) {
    chartInstance->c82_temporalCounter_i9++;
  }

  if (chartInstance->c82_temporalCounter_i10 < MAX_uint32_T) {
    chartInstance->c82_temporalCounter_i10++;
  }

  if (chartInstance->c82_temporalCounter_i11 < MAX_uint32_T) {
    chartInstance->c82_temporalCounter_i11++;
  }

  if (chartInstance->c82_temporalCounter_i12 < MAX_uint32_T) {
    chartInstance->c82_temporalCounter_i12++;
  }

  if (chartInstance->c82_temporalCounter_i13 < 1U) {
    chartInstance->c82_temporalCounter_i13 = (uint8_T)((uint32_T)
      chartInstance->c82_temporalCounter_i13 + 1U);
  }

  c82_broadcast_Timer_c82_ECU_baseline_S(chartInstance);
  c82_update_jit_animation_c82_ECU_baseline_S(chartInstance);
  c82_do_animation_call_c82_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c82_ECU_baseline_S(SFc82_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c82_update_jit_animation_c82_ECU_baseline_S
  (SFc82_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c82_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c82_is_active_MSS_LOAD_AVAILABLE == 1U);
  chartInstance->c82_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c82_is_MSS_LOAD_AVAILABLE == c82_IN_MSS_LOAD_AVAILABLE_ON);
  chartInstance->c82_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c82_is_MSS_LOAD_AVAILABLE == c82_IN_MSS_LOAD_AVAILABLE_OFF);
  chartInstance->c82_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c82_is_active_MSS_STATUE_BLK == 1U);
  chartInstance->c82_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c82_is_AFTER_GAS_START == c82_IN_INIT);
  chartInstance->c82_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c82_is_AFTER_GAS_START == c82_IN_CKECK);
  chartInstance->c82_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c82_is_active_AFTER_GAS_START == 1U);
  chartInstance->c82_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c82_is_active_PRO == 1U);
  chartInstance->c82_JITStateAnimation[8U] = (uint8_T)(chartInstance->c82_is_PRO
    == c82_IN_ACTION_1);
  chartInstance->c82_JITStateAnimation[9U] = (uint8_T)(chartInstance->c82_is_PRO
    == c82_IN_READY);
  chartInstance->c82_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c82_is_active_MSS_AVAILABLE_BLK == 1U);
  chartInstance->c82_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c82_is_MSS_AVAILABLE_BLK == c82_IN_INIT_MSS_CTRL);
  chartInstance->c82_JITStateAnimation[12U] = (uint8_T)
    (chartInstance->c82_is_MSS_AVAILABLE_BLK == c82_IN_MSS_PRO);
  chartInstance->c82_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c82_is_MSS_PRO == c82_IN_MSS);
  chartInstance->c82_JITStateAnimation[14U] = (uint8_T)
    (chartInstance->c82_is_active_CCO_ACTIVE_BLK == 1U);
  chartInstance->c82_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c82_is_CCO_PRO == c82_IN_INT);
  chartInstance->c82_JITStateAnimation[16U] = (uint8_T)
    (chartInstance->c82_is_CCO_ACTIVE_BLK == c82_IN_INIT_CCO_CTRL);
  chartInstance->c82_JITStateAnimation[17U] = (uint8_T)
    (chartInstance->c82_is_CCO_ACTIVE_BLK == c82_b_IN_Delay);
  chartInstance->c82_JITStateAnimation[18U] = (uint8_T)
    (chartInstance->c82_is_CCO_ACTIVE_BLK == c82_IN_CCO_PRO);
  chartInstance->c82_JITStateAnimation[19U] = (uint8_T)
    (chartInstance->c82_is_CCO_PRO == c82_IN_DELAY11);
  chartInstance->c82_JITStateAnimation[20U] = (uint8_T)
    (chartInstance->c82_is_CCO_PRO == c82_IN_DELAY10);
  chartInstance->c82_JITStateAnimation[21U] = (uint8_T)
    (chartInstance->c82_is_active_MSS_SET_VALVUE_STATUS_BLK == 1U);
  chartInstance->c82_JITStateAnimation[22U] = (uint8_T)
    (chartInstance->c82_is_MSS_SET_VALVUE_STATUS_BLK ==
     c82_IN_MSS_SET_VALVUE_STATUS_PRO);
  chartInstance->c82_JITStateAnimation[23U] = (uint8_T)
    (chartInstance->c82_is_active_CCO_TRANSFER_BLK == 1U);
  chartInstance->c82_JITStateAnimation[24U] = (uint8_T)
    (chartInstance->c82_is_CCO_TRANSFER_BLK == c82_IN_CCO_TRANSFER);
  chartInstance->c82_JITStateAnimation[25U] = (uint8_T)
    (chartInstance->c82_is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK == 1U);
  chartInstance->c82_JITStateAnimation[26U] = (uint8_T)
    (chartInstance->c82_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK ==
     c82_IN_AVR_AO_MAIN_FUEL_ACTUATOR_PRO);
  chartInstance->c82_JITStateAnimation[27U] = (uint8_T)
    (chartInstance->c82_is_CCO_ACTIVE_BLK == c82_IN_DELAY12);
  chartInstance->c82_JITStateAnimation[28U] = (uint8_T)
    (chartInstance->c82_is_active_MPI_COMMAND_SEQEUNCE_BLK == 1U);
  chartInstance->c82_JITStateAnimation[29U] = (uint8_T)
    (chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK == c82_IN_MPI_STEP_1);
  chartInstance->c82_JITStateAnimation[30U] = (uint8_T)
    (chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK == c82_IN_MPI_STEP_2);
  chartInstance->c82_JITStateAnimation[31U] = (uint8_T)
    (chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK == c82_IN_MPI_STEP_3);
  chartInstance->c82_JITStateAnimation[32U] = (uint8_T)
    (chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK == c82_IN_MPI_STEP_4);
  chartInstance->c82_JITStateAnimation[33U] = (uint8_T)
    (chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK == c82_IN_MPI_STEP_5);
  chartInstance->c82_JITStateAnimation[34U] = (uint8_T)
    (chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK == c82_IN_MPI_STEP_6);
  chartInstance->c82_JITStateAnimation[35U] = (uint8_T)
    (chartInstance->c82_is_active_CCO_MIN_CAL1 == 1U);
  chartInstance->c82_JITStateAnimation[36U] = (uint8_T)
    (chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK == c82_IN_CCO_STEP_2);
  chartInstance->c82_JITStateAnimation[37U] = (uint8_T)
    (chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK == c82_IN_CCO_STEP_6);
  chartInstance->c82_JITStateAnimation[38U] = (uint8_T)
    (chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK == c82_IN_CCO_STEP_5);
  chartInstance->c82_JITStateAnimation[39U] = (uint8_T)
    (chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK == c82_IN_CCO_STEP_1);
  chartInstance->c82_JITStateAnimation[40U] = (uint8_T)
    (chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK == c82_IN_CCO_STEP_4);
  chartInstance->c82_JITStateAnimation[41U] = (uint8_T)
    (chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK == c82_IN_CCO_STEP_3);
  chartInstance->c82_JITStateAnimation[42U] = (uint8_T)
    (chartInstance->c82_is_CCO_ACTIVE_BLK == c82_IN_DELAY13);
  chartInstance->c82_JITStateAnimation[43U] = (uint8_T)
    (chartInstance->c82_is_MPI_COMMAND_SEQEUNCE_BLK == c82_b_IN_MPI_COMMAND_INIT);
  chartInstance->c82_JITStateAnimation[44U] = (uint8_T)
    (chartInstance->c82_is_MPI_COMMAND_SEQEUNCE_BLK ==
     c82_IN_MPI_COMMAND_SEQEUNCE_BLK);
  chartInstance->c82_JITStateAnimation[45U] = (uint8_T)
    (chartInstance->c82_is_active_MSS_SETTING_BLK == 1U);
  chartInstance->c82_JITStateAnimation[46U] = (uint8_T)
    (chartInstance->c82_is_MSS_SETTING_BLK == c82_IN_MSS_SETTING_BLK_OFF);
  chartInstance->c82_JITStateAnimation[47U] = (uint8_T)
    (chartInstance->c82_is_MSS_SETTING_BLK == c82_IN_MSS_SETTING_BLK_ON);
  chartInstance->c82_JITStateAnimation[48U] = (uint8_T)
    (chartInstance->c82_is_MSS_SETTING_BLK_ON == c82_IN_MSS_SETTING_STEP_3);
  chartInstance->c82_JITStateAnimation[49U] = (uint8_T)
    (chartInstance->c82_is_MSS_SETTING_BLK_ON == c82_IN_MSS_SETTING_STEP_2);
  chartInstance->c82_JITStateAnimation[50U] = (uint8_T)
    (chartInstance->c82_is_MSS_SETTING_BLK_ON == c82_IN_MSS_SETTING_STEP_1);
  chartInstance->c82_JITStateAnimation[51U] = (uint8_T)
    (chartInstance->c82_is_CCO_MIN_CAL1 == c82_IN_CCO_STEP_SEQUENCE_BLK);
  chartInstance->c82_JITStateAnimation[52U] = (uint8_T)
    (chartInstance->c82_is_CCO_MIN_CAL1 == c82_IN_MPI_COMMAND_INIT);
  chartInstance->c82_JITStateAnimation[53U] = (uint8_T)
    (chartInstance->c82_is_MSS_PRO == c82_IN_DELAY2);
  chartInstance->c82_JITStateAnimation[54U] = (uint8_T)
    (chartInstance->c82_is_MSS_LOAD_AVAILABLE == c82_IN_DELAY1);
  chartInstance->c82_JITStateAnimation[55U] = (uint8_T)
    (chartInstance->c82_is_MPI_ACTIVE_BLK == c82_IN_MPI_ACTIVE_OFF);
  chartInstance->c82_JITStateAnimation[56U] = (uint8_T)
    (chartInstance->c82_is_MPI_ACTIVE_BLK == c82_IN_MPI_ACTIVE_ON);
  chartInstance->c82_JITStateAnimation[57U] = (uint8_T)
    (chartInstance->c82_is_active_MPI_ACTIVE_BLK == 1U);
  chartInstance->c82_JITStateAnimation[58U] = (uint8_T)
    (chartInstance->c82_is_MPI_ACTIVE_BLK == c82_IN_Init);
  chartInstance->c82_JITStateAnimation[59U] = (uint8_T)
    (chartInstance->c82_is_MSS_CA_DEV_PRO == c82_IN_INIT);
  chartInstance->c82_JITStateAnimation[60U] = (uint8_T)
    (chartInstance->c82_is_active_MSS_CA_DEV_PRO == 1U);
  chartInstance->c82_JITStateAnimation[61U] = (uint8_T)
    (chartInstance->c82_is_MSS_CA_DEV_PRO == c82_IN_ACTION);
  chartInstance->c82_JITStateAnimation[62U] = (uint8_T)
    (chartInstance->c82_is_active_MSS_CA_DEV_GRU == 1U);
  chartInstance->c82_JITStateAnimation[63U] = (uint8_T)
    (chartInstance->c82_is_MSS_SET_VALVUE_STATUS_BLK == c82_IN_Delay);
  chartInstance->c82_JITStateAnimation[64U] = (uint8_T)
    (chartInstance->c82_is_MSS_STATUS_BLK == c82_b_IN_MSS_SET_VALVUE_STATUS_PRO);
  chartInstance->c82_JITStateAnimation[65U] = (uint8_T)
    (chartInstance->c82_is_active_MSS_STATUS_BLK == 1U);
  chartInstance->c82_JITStateAnimation[66U] = (uint8_T)
    (chartInstance->c82_is_LOAD_STEP_IGNORE_BLK ==
     c82_b_IN_MSS_SET_VALVUE_STATUS_PRO);
  chartInstance->c82_JITStateAnimation[67U] = (uint8_T)
    (chartInstance->c82_is_active_LOAD_STEP_IGNORE_BLK == 1U);
  chartInstance->c82_JITStateAnimation[68U] = (uint8_T)
    (chartInstance->c82_is_active_STATUS_SWITCH_BLK == 1U);
  chartInstance->c82_JITStateAnimation[69U] = (uint8_T)
    (chartInstance->c82_is_MPI_DUR_UP_SWTICH == c82_IN_MPI_DUR_UP_SWTICH_PRO);
  chartInstance->c82_JITStateAnimation[70U] = (uint8_T)
    (chartInstance->c82_is_active_MPI_DUR_UP_SWTICH == 1U);
  chartInstance->c82_JITStateAnimation[71U] = (uint8_T)
    (chartInstance->c82_is_active_MPI_DUR_SWTICH == 1U);
  chartInstance->c82_JITStateAnimation[72U] = (uint8_T)
    (chartInstance->c82_is_MPI_DUR_DOWN_SWTICH == c82_IN_MPI_DUR_DOWN_SWTICH_PRO);
  chartInstance->c82_JITStateAnimation[73U] = (uint8_T)
    (chartInstance->c82_is_active_MPI_DUR_DOWN_SWTICH == 1U);
}

static void c82_do_animation_call_c82_ECU_baseline_S
  (SFc82_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c82_ECU_baseline_S
  (SFc82_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c82_ab_y = NULL;
  const mxArray *c82_ac_y = NULL;
  const mxArray *c82_b_y = NULL;
  const mxArray *c82_bb_y = NULL;
  const mxArray *c82_bc_y = NULL;
  const mxArray *c82_c_y = NULL;
  const mxArray *c82_cb_y = NULL;
  const mxArray *c82_cc_y = NULL;
  const mxArray *c82_d_y = NULL;
  const mxArray *c82_db_y = NULL;
  const mxArray *c82_dc_y = NULL;
  const mxArray *c82_e_y = NULL;
  const mxArray *c82_eb_y = NULL;
  const mxArray *c82_ec_y = NULL;
  const mxArray *c82_f_y = NULL;
  const mxArray *c82_fb_y = NULL;
  const mxArray *c82_fc_y = NULL;
  const mxArray *c82_g_y = NULL;
  const mxArray *c82_gb_y = NULL;
  const mxArray *c82_gc_y = NULL;
  const mxArray *c82_h_y = NULL;
  const mxArray *c82_hb_y = NULL;
  const mxArray *c82_hc_y = NULL;
  const mxArray *c82_i_y = NULL;
  const mxArray *c82_ib_y = NULL;
  const mxArray *c82_ic_y = NULL;
  const mxArray *c82_j_y = NULL;
  const mxArray *c82_jb_y = NULL;
  const mxArray *c82_jc_y = NULL;
  const mxArray *c82_k_y = NULL;
  const mxArray *c82_kb_y = NULL;
  const mxArray *c82_kc_y = NULL;
  const mxArray *c82_l_y = NULL;
  const mxArray *c82_lb_y = NULL;
  const mxArray *c82_lc_y = NULL;
  const mxArray *c82_m_y = NULL;
  const mxArray *c82_mb_y = NULL;
  const mxArray *c82_mc_y = NULL;
  const mxArray *c82_n_y = NULL;
  const mxArray *c82_nb_y = NULL;
  const mxArray *c82_nc_y = NULL;
  const mxArray *c82_o_y = NULL;
  const mxArray *c82_ob_y = NULL;
  const mxArray *c82_oc_y = NULL;
  const mxArray *c82_p_y = NULL;
  const mxArray *c82_pb_y = NULL;
  const mxArray *c82_pc_y = NULL;
  const mxArray *c82_q_y = NULL;
  const mxArray *c82_qb_y = NULL;
  const mxArray *c82_qc_y = NULL;
  const mxArray *c82_r_y = NULL;
  const mxArray *c82_rb_y = NULL;
  const mxArray *c82_rc_y = NULL;
  const mxArray *c82_s_y = NULL;
  const mxArray *c82_sb_y = NULL;
  const mxArray *c82_sc_y = NULL;
  const mxArray *c82_st;
  const mxArray *c82_t_y = NULL;
  const mxArray *c82_tb_y = NULL;
  const mxArray *c82_tc_y = NULL;
  const mxArray *c82_u_y = NULL;
  const mxArray *c82_ub_y = NULL;
  const mxArray *c82_v_y = NULL;
  const mxArray *c82_vb_y = NULL;
  const mxArray *c82_w_y = NULL;
  const mxArray *c82_wb_y = NULL;
  const mxArray *c82_x_y = NULL;
  const mxArray *c82_xb_y = NULL;
  const mxArray *c82_y = NULL;
  const mxArray *c82_y_y = NULL;
  const mxArray *c82_yb_y = NULL;
  c82_st = NULL;
  c82_st = NULL;
  c82_y = NULL;
  sf_mex_assign(&c82_y, sf_mex_createcellmatrix(69, 1), false);
  c82_b_y = NULL;
  sf_mex_assign(&c82_b_y, sf_mex_create("y", *chartInstance->c82_OUT_MSS_CONTROL,
    0, 0U, 1U, 0U, 1, 6), false);
  sf_mex_setcell(c82_y, 0, c82_b_y);
  c82_c_y = NULL;
  sf_mex_assign(&c82_c_y, sf_mex_create("y", &chartInstance->c82_AFTER_GAS_START,
    0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 1, c82_c_y);
  c82_d_y = NULL;
  sf_mex_assign(&c82_d_y, sf_mex_create("y",
    &chartInstance->c82_CCO_LOAD_AVAILABLE, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 2, c82_d_y);
  c82_e_y = NULL;
  sf_mex_assign(&c82_e_y, sf_mex_create("y",
    &chartInstance->c82_CCO_RAPID_OUT_MEM, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 3, c82_e_y);
  c82_f_y = NULL;
  sf_mex_assign(&c82_f_y, sf_mex_create("y",
    &chartInstance->c82_Current_CCO_N_bf, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 4, c82_f_y);
  c82_g_y = NULL;
  sf_mex_assign(&c82_g_y, sf_mex_create("y", &chartInstance->c82_LOAD_STATE, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 5, c82_g_y);
  c82_h_y = NULL;
  sf_mex_assign(&c82_h_y, sf_mex_create("y",
    &chartInstance->c82_L_LOAD_STEP_ACTIVE, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 6, c82_h_y);
  c82_i_y = NULL;
  sf_mex_assign(&c82_i_y, sf_mex_create("y", chartInstance->c82_MEM_GAV, 0, 0U,
    1U, 0U, 1, 200), false);
  sf_mex_setcell(c82_y, 7, c82_i_y);
  c82_j_y = NULL;
  sf_mex_assign(&c82_j_y, sf_mex_create("y",
    &chartInstance->c82_MPI_PRE_PILOT_DUR_RAMP_DOWN, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 8, c82_j_y);
  c82_k_y = NULL;
  sf_mex_assign(&c82_k_y, sf_mex_create("y",
    &chartInstance->c82_MPI_PRE_PILOT_DUR_RAMP_UP, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 9, c82_k_y);
  c82_l_y = NULL;
  sf_mex_assign(&c82_l_y, sf_mex_create("y", &chartInstance->c82_MPI_SIGNAL, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 10, c82_l_y);
  c82_m_y = NULL;
  sf_mex_assign(&c82_m_y, sf_mex_create("y", &chartInstance->c82_step_mss, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 11, c82_m_y);
  c82_n_y = NULL;
  sf_mex_assign(&c82_n_y, sf_mex_create("y",
    &chartInstance->c82_is_active_c82_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 12, c82_n_y);
  c82_o_y = NULL;
  sf_mex_assign(&c82_o_y, sf_mex_create("y",
    &chartInstance->c82_is_active_MSS_LOAD_AVAILABLE, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 13, c82_o_y);
  c82_p_y = NULL;
  sf_mex_assign(&c82_p_y, sf_mex_create("y",
    &chartInstance->c82_is_active_MSS_STATUE_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 14, c82_p_y);
  c82_q_y = NULL;
  sf_mex_assign(&c82_q_y, sf_mex_create("y",
    &chartInstance->c82_is_active_AFTER_GAS_START, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 15, c82_q_y);
  c82_r_y = NULL;
  sf_mex_assign(&c82_r_y, sf_mex_create("y", &chartInstance->c82_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 16, c82_r_y);
  c82_s_y = NULL;
  sf_mex_assign(&c82_s_y, sf_mex_create("y",
    &chartInstance->c82_is_active_MSS_AVAILABLE_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 17, c82_s_y);
  c82_t_y = NULL;
  sf_mex_assign(&c82_t_y, sf_mex_create("y",
    &chartInstance->c82_is_active_CCO_ACTIVE_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 18, c82_t_y);
  c82_u_y = NULL;
  sf_mex_assign(&c82_u_y, sf_mex_create("y",
    &chartInstance->c82_is_active_MSS_SET_VALVUE_STATUS_BLK, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c82_y, 19, c82_u_y);
  c82_v_y = NULL;
  sf_mex_assign(&c82_v_y, sf_mex_create("y",
    &chartInstance->c82_is_active_CCO_TRANSFER_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 20, c82_v_y);
  c82_w_y = NULL;
  sf_mex_assign(&c82_w_y, sf_mex_create("y",
    &chartInstance->c82_is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c82_y, 21, c82_w_y);
  c82_x_y = NULL;
  sf_mex_assign(&c82_x_y, sf_mex_create("y",
    &chartInstance->c82_is_active_MPI_COMMAND_SEQEUNCE_BLK, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c82_y, 22, c82_x_y);
  c82_y_y = NULL;
  sf_mex_assign(&c82_y_y, sf_mex_create("y",
    &chartInstance->c82_is_active_CCO_MIN_CAL1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 23, c82_y_y);
  c82_ab_y = NULL;
  sf_mex_assign(&c82_ab_y, sf_mex_create("y",
    &chartInstance->c82_is_active_MSS_SETTING_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 24, c82_ab_y);
  c82_bb_y = NULL;
  sf_mex_assign(&c82_bb_y, sf_mex_create("y",
    &chartInstance->c82_is_active_MPI_ACTIVE_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 25, c82_bb_y);
  c82_cb_y = NULL;
  sf_mex_assign(&c82_cb_y, sf_mex_create("y",
    &chartInstance->c82_is_active_MSS_CA_DEV_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 26, c82_cb_y);
  c82_db_y = NULL;
  sf_mex_assign(&c82_db_y, sf_mex_create("y",
    &chartInstance->c82_is_active_MSS_CA_DEV_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 27, c82_db_y);
  c82_eb_y = NULL;
  sf_mex_assign(&c82_eb_y, sf_mex_create("y",
    &chartInstance->c82_is_active_MSS_STATUS_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 28, c82_eb_y);
  c82_fb_y = NULL;
  sf_mex_assign(&c82_fb_y, sf_mex_create("y",
    &chartInstance->c82_is_active_LOAD_STEP_IGNORE_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 29, c82_fb_y);
  c82_gb_y = NULL;
  sf_mex_assign(&c82_gb_y, sf_mex_create("y",
    &chartInstance->c82_is_active_STATUS_SWITCH_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 30, c82_gb_y);
  c82_hb_y = NULL;
  sf_mex_assign(&c82_hb_y, sf_mex_create("y",
    &chartInstance->c82_is_active_MPI_DUR_UP_SWTICH, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 31, c82_hb_y);
  c82_ib_y = NULL;
  sf_mex_assign(&c82_ib_y, sf_mex_create("y",
    &chartInstance->c82_is_active_MPI_DUR_SWTICH, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 32, c82_ib_y);
  c82_jb_y = NULL;
  sf_mex_assign(&c82_jb_y, sf_mex_create("y",
    &chartInstance->c82_is_active_MPI_DUR_DOWN_SWTICH, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 33, c82_jb_y);
  c82_kb_y = NULL;
  sf_mex_assign(&c82_kb_y, sf_mex_create("y",
    &chartInstance->c82_is_MSS_LOAD_AVAILABLE, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 34, c82_kb_y);
  c82_lb_y = NULL;
  sf_mex_assign(&c82_lb_y, sf_mex_create("y",
    &chartInstance->c82_is_AFTER_GAS_START, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 35, c82_lb_y);
  c82_mb_y = NULL;
  sf_mex_assign(&c82_mb_y, sf_mex_create("y", &chartInstance->c82_is_PRO, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 36, c82_mb_y);
  c82_nb_y = NULL;
  sf_mex_assign(&c82_nb_y, sf_mex_create("y",
    &chartInstance->c82_is_MSS_AVAILABLE_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 37, c82_nb_y);
  c82_ob_y = NULL;
  sf_mex_assign(&c82_ob_y, sf_mex_create("y", &chartInstance->c82_is_MSS_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 38, c82_ob_y);
  c82_pb_y = NULL;
  sf_mex_assign(&c82_pb_y, sf_mex_create("y",
    &chartInstance->c82_is_CCO_ACTIVE_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 39, c82_pb_y);
  c82_qb_y = NULL;
  sf_mex_assign(&c82_qb_y, sf_mex_create("y", &chartInstance->c82_is_CCO_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 40, c82_qb_y);
  c82_rb_y = NULL;
  sf_mex_assign(&c82_rb_y, sf_mex_create("y",
    &chartInstance->c82_is_MSS_SET_VALVUE_STATUS_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 41, c82_rb_y);
  c82_sb_y = NULL;
  sf_mex_assign(&c82_sb_y, sf_mex_create("y",
    &chartInstance->c82_is_CCO_TRANSFER_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 42, c82_sb_y);
  c82_tb_y = NULL;
  sf_mex_assign(&c82_tb_y, sf_mex_create("y",
    &chartInstance->c82_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK, 7, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c82_y, 43, c82_tb_y);
  c82_ub_y = NULL;
  sf_mex_assign(&c82_ub_y, sf_mex_create("y",
    &chartInstance->c82_is_MPI_COMMAND_SEQEUNCE_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 44, c82_ub_y);
  c82_vb_y = NULL;
  sf_mex_assign(&c82_vb_y, sf_mex_create("y",
    &chartInstance->c82_is_CCO_MIN_CAL1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 45, c82_vb_y);
  c82_wb_y = NULL;
  sf_mex_assign(&c82_wb_y, sf_mex_create("y",
    &chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 46, c82_wb_y);
  c82_xb_y = NULL;
  sf_mex_assign(&c82_xb_y, sf_mex_create("y",
    &chartInstance->c82_is_MSS_SETTING_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 47, c82_xb_y);
  c82_yb_y = NULL;
  sf_mex_assign(&c82_yb_y, sf_mex_create("y",
    &chartInstance->c82_is_MSS_SETTING_BLK_ON, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 48, c82_yb_y);
  c82_ac_y = NULL;
  sf_mex_assign(&c82_ac_y, sf_mex_create("y",
    &chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 49, c82_ac_y);
  c82_bc_y = NULL;
  sf_mex_assign(&c82_bc_y, sf_mex_create("y",
    &chartInstance->c82_is_MPI_ACTIVE_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 50, c82_bc_y);
  c82_cc_y = NULL;
  sf_mex_assign(&c82_cc_y, sf_mex_create("y",
    &chartInstance->c82_is_MSS_CA_DEV_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 51, c82_cc_y);
  c82_dc_y = NULL;
  sf_mex_assign(&c82_dc_y, sf_mex_create("y",
    &chartInstance->c82_is_MSS_STATUS_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 52, c82_dc_y);
  c82_ec_y = NULL;
  sf_mex_assign(&c82_ec_y, sf_mex_create("y",
    &chartInstance->c82_is_LOAD_STEP_IGNORE_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 53, c82_ec_y);
  c82_fc_y = NULL;
  sf_mex_assign(&c82_fc_y, sf_mex_create("y",
    &chartInstance->c82_is_MPI_DUR_UP_SWTICH, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 54, c82_fc_y);
  c82_gc_y = NULL;
  sf_mex_assign(&c82_gc_y, sf_mex_create("y",
    &chartInstance->c82_is_MPI_DUR_DOWN_SWTICH, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 55, c82_gc_y);
  c82_hc_y = NULL;
  sf_mex_assign(&c82_hc_y, sf_mex_create("y",
    &chartInstance->c82_temporalCounter_i2, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 56, c82_hc_y);
  c82_ic_y = NULL;
  sf_mex_assign(&c82_ic_y, sf_mex_create("y",
    &chartInstance->c82_temporalCounter_i8, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 57, c82_ic_y);
  c82_jc_y = NULL;
  sf_mex_assign(&c82_jc_y, sf_mex_create("y",
    &chartInstance->c82_temporalCounter_i13, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 58, c82_jc_y);
  c82_kc_y = NULL;
  sf_mex_assign(&c82_kc_y, sf_mex_create("y",
    &chartInstance->c82_temporalCounter_i1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 59, c82_kc_y);
  c82_lc_y = NULL;
  sf_mex_assign(&c82_lc_y, sf_mex_create("y",
    &chartInstance->c82_temporalCounter_i11, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 60, c82_lc_y);
  c82_mc_y = NULL;
  sf_mex_assign(&c82_mc_y, sf_mex_create("y",
    &chartInstance->c82_temporalCounter_i10, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 61, c82_mc_y);
  c82_nc_y = NULL;
  sf_mex_assign(&c82_nc_y, sf_mex_create("y",
    &chartInstance->c82_temporalCounter_i4, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 62, c82_nc_y);
  c82_oc_y = NULL;
  sf_mex_assign(&c82_oc_y, sf_mex_create("y",
    &chartInstance->c82_temporalCounter_i5, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 63, c82_oc_y);
  c82_pc_y = NULL;
  sf_mex_assign(&c82_pc_y, sf_mex_create("y",
    &chartInstance->c82_temporalCounter_i6, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 64, c82_pc_y);
  c82_qc_y = NULL;
  sf_mex_assign(&c82_qc_y, sf_mex_create("y",
    &chartInstance->c82_temporalCounter_i7, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 65, c82_qc_y);
  c82_rc_y = NULL;
  sf_mex_assign(&c82_rc_y, sf_mex_create("y",
    &chartInstance->c82_temporalCounter_i3, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 66, c82_rc_y);
  c82_sc_y = NULL;
  sf_mex_assign(&c82_sc_y, sf_mex_create("y",
    &chartInstance->c82_temporalCounter_i9, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 67, c82_sc_y);
  c82_tc_y = NULL;
  sf_mex_assign(&c82_tc_y, sf_mex_create("y",
    &chartInstance->c82_temporalCounter_i12, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c82_y, 68, c82_tc_y);
  sf_mex_assign(&c82_st, c82_y, false);
  return c82_st;
}

static void set_sim_state_c82_ECU_baseline_S(SFc82_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c82_st)
{
  const mxArray *c82_u;
  real_T c82_dv1[200];
  real_T c82_dv[6];
  int32_T c82_i;
  int32_T c82_i1;
  chartInstance->c82_doneDoubleBufferReInit = true;
  c82_u = sf_mex_dup(c82_st);
  c82_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 0)),
                       "OUT_MSS_CONTROL", c82_dv);
  for (c82_i = 0; c82_i < 6; c82_i++) {
    (*chartInstance->c82_OUT_MSS_CONTROL)[c82_i] = c82_dv[c82_i];
  }

  chartInstance->c82_AFTER_GAS_START = c82_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 1)), "AFTER_GAS_START");
  chartInstance->c82_CCO_LOAD_AVAILABLE = c82_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 2)), "CCO_LOAD_AVAILABLE");
  chartInstance->c82_CCO_RAPID_OUT_MEM = c82_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 3)), "CCO_RAPID_OUT_MEM");
  chartInstance->c82_Current_CCO_N_bf = c82_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 4)), "Current_CCO_N_bf");
  chartInstance->c82_LOAD_STATE = c82_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 5)), "LOAD_STATE");
  chartInstance->c82_L_LOAD_STEP_ACTIVE = c82_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 6)), "L_LOAD_STEP_ACTIVE");
  c82_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 7)),
    "MEM_GAV", c82_dv1);
  for (c82_i1 = 0; c82_i1 < 200; c82_i1++) {
    chartInstance->c82_MEM_GAV[c82_i1] = c82_dv1[c82_i1];
  }

  chartInstance->c82_MPI_PRE_PILOT_DUR_RAMP_DOWN = c82_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 8)),
     "MPI_PRE_PILOT_DUR_RAMP_DOWN");
  chartInstance->c82_MPI_PRE_PILOT_DUR_RAMP_UP = c82_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 9)),
     "MPI_PRE_PILOT_DUR_RAMP_UP");
  chartInstance->c82_MPI_SIGNAL = c82_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 10)), "MPI_SIGNAL");
  chartInstance->c82_step_mss = c82_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c82_u, 11)), "step_mss");
  chartInstance->c82_is_active_c82_ECU_baseline_S = c82_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 12)),
     "is_active_c82_ECU_baseline_S");
  chartInstance->c82_is_active_MSS_LOAD_AVAILABLE = c82_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 13)),
     "is_active_MSS_LOAD_AVAILABLE");
  chartInstance->c82_is_active_MSS_STATUE_BLK = c82_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 14)),
     "is_active_MSS_STATUE_BLK");
  chartInstance->c82_is_active_AFTER_GAS_START = c82_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 15)),
     "is_active_AFTER_GAS_START");
  chartInstance->c82_is_active_PRO = c82_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 16)), "is_active_PRO");
  chartInstance->c82_is_active_MSS_AVAILABLE_BLK = c82_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 17)),
     "is_active_MSS_AVAILABLE_BLK");
  chartInstance->c82_is_active_CCO_ACTIVE_BLK = c82_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 18)),
     "is_active_CCO_ACTIVE_BLK");
  chartInstance->c82_is_active_MSS_SET_VALVUE_STATUS_BLK =
    c82_i_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 19)),
    "is_active_MSS_SET_VALVUE_STATUS_BLK");
  chartInstance->c82_is_active_CCO_TRANSFER_BLK = c82_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 20)),
     "is_active_CCO_TRANSFER_BLK");
  chartInstance->c82_is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK =
    c82_i_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 21)),
    "is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK");
  chartInstance->c82_is_active_MPI_COMMAND_SEQEUNCE_BLK = c82_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 22)),
     "is_active_MPI_COMMAND_SEQEUNCE_BLK");
  chartInstance->c82_is_active_CCO_MIN_CAL1 = c82_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 23)),
     "is_active_CCO_MIN_CAL1");
  chartInstance->c82_is_active_MSS_SETTING_BLK = c82_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 24)),
     "is_active_MSS_SETTING_BLK");
  chartInstance->c82_is_active_MPI_ACTIVE_BLK = c82_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 25)),
     "is_active_MPI_ACTIVE_BLK");
  chartInstance->c82_is_active_MSS_CA_DEV_PRO = c82_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 26)),
     "is_active_MSS_CA_DEV_PRO");
  chartInstance->c82_is_active_MSS_CA_DEV_GRU = c82_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 27)),
     "is_active_MSS_CA_DEV_GRU");
  chartInstance->c82_is_active_MSS_STATUS_BLK = c82_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 28)),
     "is_active_MSS_STATUS_BLK");
  chartInstance->c82_is_active_LOAD_STEP_IGNORE_BLK = c82_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 29)),
     "is_active_LOAD_STEP_IGNORE_BLK");
  chartInstance->c82_is_active_STATUS_SWITCH_BLK = c82_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 30)),
     "is_active_STATUS_SWITCH_BLK");
  chartInstance->c82_is_active_MPI_DUR_UP_SWTICH = c82_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 31)),
     "is_active_MPI_DUR_UP_SWTICH");
  chartInstance->c82_is_active_MPI_DUR_SWTICH = c82_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 32)),
     "is_active_MPI_DUR_SWTICH");
  chartInstance->c82_is_active_MPI_DUR_DOWN_SWTICH = c82_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 33)),
     "is_active_MPI_DUR_DOWN_SWTICH");
  chartInstance->c82_is_MSS_LOAD_AVAILABLE = c82_k_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 34)),
     "is_MSS_LOAD_AVAILABLE");
  chartInstance->c82_is_AFTER_GAS_START = c82_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 35)), "is_AFTER_GAS_START");
  chartInstance->c82_is_PRO = c82_k_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c82_u, 36)), "is_PRO");
  chartInstance->c82_is_MSS_AVAILABLE_BLK = c82_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 37)), "is_MSS_AVAILABLE_BLK");
  chartInstance->c82_is_MSS_PRO = c82_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 38)), "is_MSS_PRO");
  chartInstance->c82_is_CCO_ACTIVE_BLK = c82_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 39)), "is_CCO_ACTIVE_BLK");
  chartInstance->c82_is_CCO_PRO = c82_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 40)), "is_CCO_PRO");
  chartInstance->c82_is_MSS_SET_VALVUE_STATUS_BLK = c82_k_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 41)),
     "is_MSS_SET_VALVUE_STATUS_BLK");
  chartInstance->c82_is_CCO_TRANSFER_BLK = c82_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 42)), "is_CCO_TRANSFER_BLK");
  chartInstance->c82_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK = c82_k_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 43)),
     "is_AVR_AO_MAIN_FUEL_ACTUATOR_BK");
  chartInstance->c82_is_MPI_COMMAND_SEQEUNCE_BLK = c82_k_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 44)),
     "is_MPI_COMMAND_SEQEUNCE_BLK");
  chartInstance->c82_is_CCO_MIN_CAL1 = c82_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 45)), "is_CCO_MIN_CAL1");
  chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK = c82_k_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 46)),
     "is_MPI_COMMAND_SEQEUNCE_BLK");
  chartInstance->c82_is_MSS_SETTING_BLK = c82_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 47)), "is_MSS_SETTING_BLK");
  chartInstance->c82_is_MSS_SETTING_BLK_ON = c82_k_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 48)),
     "is_MSS_SETTING_BLK_ON");
  chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_k_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 49)),
     "is_CCO_STEP_SEQUENCE_BLK");
  chartInstance->c82_is_MPI_ACTIVE_BLK = c82_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 50)), "is_MPI_ACTIVE_BLK");
  chartInstance->c82_is_MSS_CA_DEV_PRO = c82_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 51)), "is_MSS_CA_DEV_PRO");
  chartInstance->c82_is_MSS_STATUS_BLK = c82_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 52)), "is_MSS_STATUS_BLK");
  chartInstance->c82_is_LOAD_STEP_IGNORE_BLK = c82_k_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 53)),
     "is_LOAD_STEP_IGNORE_BLK");
  chartInstance->c82_is_MPI_DUR_UP_SWTICH = c82_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 54)), "is_MPI_DUR_UP_SWTICH");
  chartInstance->c82_is_MPI_DUR_DOWN_SWTICH = c82_k_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c82_u, 55)),
     "is_MPI_DUR_DOWN_SWTICH");
  chartInstance->c82_temporalCounter_i2 = c82_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 56)), "temporalCounter_i2");
  chartInstance->c82_temporalCounter_i8 = c82_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 57)), "temporalCounter_i8");
  chartInstance->c82_temporalCounter_i13 = c82_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 58)), "temporalCounter_i13");
  chartInstance->c82_temporalCounter_i1 = c82_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 59)), "temporalCounter_i1");
  chartInstance->c82_temporalCounter_i11 = c82_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 60)), "temporalCounter_i11");
  chartInstance->c82_temporalCounter_i10 = c82_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 61)), "temporalCounter_i10");
  chartInstance->c82_temporalCounter_i4 = c82_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 62)), "temporalCounter_i4");
  chartInstance->c82_temporalCounter_i5 = c82_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 63)), "temporalCounter_i5");
  chartInstance->c82_temporalCounter_i6 = c82_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 64)), "temporalCounter_i6");
  chartInstance->c82_temporalCounter_i7 = c82_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 65)), "temporalCounter_i7");
  chartInstance->c82_temporalCounter_i3 = c82_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 66)), "temporalCounter_i3");
  chartInstance->c82_temporalCounter_i9 = c82_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 67)), "temporalCounter_i9");
  chartInstance->c82_temporalCounter_i12 = c82_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c82_u, 68)), "temporalCounter_i12");
  sf_mex_assign(&chartInstance->c82_setSimStateSideEffectsInfo,
                c82_m_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c82_u, 69)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c82_u);
  chartInstance->c82_doSetSimStateSideEffects = 1U;
  c82_update_jit_animation_c82_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c82_st);
}

static void c82_initialize_debuginfo_c82_ECU_baseline_S
  (SFc82_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c82_sv[7] = { "CMEM_SET_STEP", "CPARA", "CMEM_CCO_MIN_N",
    "CMEM_MSS_CURR_PAST", "CMEM_CCO_RAPID_ESCAPE", "CMEM_GAC_COR",
    "CMEM_PAST_CCO_CURR" };

  int32_T c82_i;
  int32_T c82_i1;
  uint32_T c82_uv[7];
  uint32_T c82_uv1[7];
  void *c82_rv[7];
  void *c82_rv1[7];
  void *c82_rv2[7];
  c82_rv[0] = (void *)&c82_sf_marshallIn_real_T;
  c82_rv[1] = (void *)&c82_sf_marshallIn_matrix5000_real_T;
  c82_rv[2] = (void *)&c82_sf_marshallIn_real_T;
  c82_rv[3] = (void *)&c82_sf_marshallIn_real_T;
  c82_rv[4] = (void *)&c82_sf_marshallIn_real_T;
  c82_rv[5] = (void *)&c82_sf_marshallIn_real_T;
  c82_rv[6] = (void *)&c82_sf_marshallIn_real_T;
  c82_rv1[0] = (void *)&c82_sf_marshallOut_real_T;
  c82_rv1[1] = (void *)&c82_sf_marshallOut_matrix5000_real_T;
  c82_rv1[2] = (void *)&c82_sf_marshallOut_real_T;
  c82_rv1[3] = (void *)&c82_sf_marshallOut_real_T;
  c82_rv1[4] = (void *)&c82_sf_marshallOut_real_T;
  c82_rv1[5] = (void *)&c82_sf_marshallOut_real_T;
  c82_rv1[6] = (void *)&c82_sf_marshallOut_real_T;
  c82_rv2[0] = (void *)chartInstance->c82_CMEM_SET_STEP;
  c82_rv2[1] = (void *)chartInstance->c82_CPARA;
  c82_rv2[2] = (void *)chartInstance->c82_CMEM_CCO_MIN_N;
  c82_rv2[3] = (void *)chartInstance->c82_CMEM_MSS_CURR_PAST;
  c82_rv2[4] = (void *)chartInstance->c82_CMEM_CCO_RAPID_ESCAPE;
  c82_rv2[5] = (void *)chartInstance->c82_CMEM_GAC_COR;
  c82_rv2[6] = (void *)chartInstance->c82_CMEM_PAST_CCO_CURR;
  for (c82_i = 0; c82_i < 7; c82_i++) {
    c82_uv[c82_i] = 0U;
  }

  for (c82_i1 = 0; c82_i1 < 7; c82_i1++) {
    c82_uv1[c82_i1] = 0U;
  }

  sfListenerPushScopeForChartJitOff(chartInstance->c82_RuntimeVar, 0U, 7U,
    c82_sv, c82_uv, &c82_rv2[0U], &c82_rv1[0U], &c82_rv[0U], c82_uv1);
}

static void initSimStructsc82_ECU_baseline_S(SFc82_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c82_MSS_STATUE_BLK(SFc82_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c82_d;
  real_T c82_d1;
  real_T c82_d2;
  int32_T c82_i2;
  int32_T c82_i3;
  uint32_T c82_u;
  uint32_T c82_u1;
  uint32_T c82_u2;
  uint32_T c82_u3;
  int16_T c82_i;
  int16_T c82_i1;
  boolean_T c82_b_out;
  boolean_T c82_b_temp;
  boolean_T c82_c_out;
  boolean_T c82_c_temp;
  boolean_T c82_d_out;
  boolean_T c82_d_temp;
  boolean_T c82_e_out;
  boolean_T c82_e_temp;
  boolean_T c82_f_out;
  boolean_T c82_g_out;
  boolean_T c82_h_out;
  boolean_T c82_i_out;
  boolean_T c82_j_out;
  boolean_T c82_k_out;
  boolean_T c82_l_out;
  boolean_T c82_out;
  boolean_T c82_temp;
  switch (chartInstance->c82_is_AFTER_GAS_START) {
   case c82_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 43, 0, c82_IN_CKECK);
    c82_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      7U, 0U, (!covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 7U, 0,
      (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U)) != 0U);
    if (c82_out) {
      chartInstance->c82_JITTransitionAnimation[7U] = 1U;
      switch (chartInstance->c82_is_PRO) {
       case c82_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 45, 1,
                          c82_IN_ACTION_1);
        chartInstance->c82_is_PRO = c82_IN_NO_ACTIVE_CHILD;
        break;

       case c82_IN_READY:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 45, 1,
                          c82_IN_READY);
        chartInstance->c82_is_PRO = c82_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 45, 1, 0);
        chartInstance->c82_is_PRO = c82_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c82_is_active_PRO = 0U;
      chartInstance->c82_is_AFTER_GAS_START = c82_IN_NO_ACTIVE_CHILD;
      chartInstance->c82_is_AFTER_GAS_START = c82_IN_INIT;
      chartInstance->c82_AFTER_GAS_START = 0.0;
      covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 658U,
                        chartInstance->c82_AFTER_GAS_START);
    } else {
      switch (chartInstance->c82_is_PRO) {
       case c82_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 45, 0,
                          c82_IN_ACTION_1);
        break;

       case c82_IN_READY:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 45, 0,
                          c82_IN_READY);
        sf_temporal_value_range_check_min(chartInstance->S, 1053U, (real_T)
          (uint32_T)((*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
                     (chartInstance->S, 1053U, 0, 5, 0U, (int32_T)
                      DEF_GAS_AFTER_DELAY, 0, 4999)] * TICK_50), 0.0);
        c82_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 5U,
          0, (chartInstance->c82_sfEvent == c82_event_Timer) != 0U);
        if (c82_temp) {
          c82_u = (uint32_T)((*chartInstance->c82_CPARA)
                             [sf_eml_array_bounds_check(chartInstance->S, 1053U,
            6, 5, 0U, (int32_T)DEF_GAS_AFTER_DELAY, 0, 4999)] * TICK_50);
          c82_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 5U,
            1, (chartInstance->c82_temporalCounter_i2 >= c82_u) != 0U);
        }

        c82_e_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
          5U, 5U, 0U, c82_temp != 0U);
        if (c82_e_out) {
          chartInstance->c82_JITTransitionAnimation[5U] = 1U;
          chartInstance->c82_is_PRO = c82_IN_NO_ACTIVE_CHILD;
          chartInstance->c82_is_PRO = c82_IN_ACTION_1;
          chartInstance->c82_AFTER_GAS_START = 1.0;
          covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 658U,
                            chartInstance->c82_AFTER_GAS_START);
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 45, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c82_is_PRO = c82_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   case c82_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 43, 0, c82_IN_INIT);
    c82_b_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      4U, 0U, covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 4U, 0,
      (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U) != 0U);
    if (c82_b_out) {
      chartInstance->c82_JITTransitionAnimation[4U] = 1U;
      chartInstance->c82_is_AFTER_GAS_START = c82_IN_NO_ACTIVE_CHILD;
      chartInstance->c82_is_AFTER_GAS_START = c82_IN_CKECK;
      chartInstance->c82_is_active_PRO = 1U;
      chartInstance->c82_JITTransitionAnimation[6U] = 1U;
      chartInstance->c82_is_PRO = c82_IN_READY;
      chartInstance->c82_temporalCounter_i2 = 0U;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 43, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c82_is_AFTER_GAS_START = c82_IN_NO_ACTIVE_CHILD;
    break;
  }

  switch (chartInstance->c82_is_MSS_SETTING_BLK) {
   case c82_IN_MSS_SETTING_BLK_OFF:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 55, 0,
                      c82_IN_MSS_SETTING_BLK_OFF);
    c82_i = (int16_T)sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
      (chartInstance->S, 1495U, 1, 3, 146U, (int32_T)DO_MSS_ACTIVE, 0, 89)];
    c82_c_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      90U, 0U, covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 90U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      90U, 0U, (real_T)c82_i, 1.0, 0, 0U, c82_i == 1) != 0U) != 0U);
    if (c82_c_out) {
      chartInstance->c82_JITTransitionAnimation[90U] = 1U;
      chartInstance->c82_is_MSS_SETTING_BLK = c82_IN_NO_ACTIVE_CHILD;
      chartInstance->c82_is_MSS_SETTING_BLK = c82_IN_MSS_SETTING_BLK_ON;
      chartInstance->c82_JITTransitionAnimation[91U] = 1U;
      chartInstance->c82_is_MSS_SETTING_BLK_ON = c82_IN_MSS_SETTING_STEP_3;
      chartInstance->c82_temporalCounter_i9 = 0U;
      *chartInstance->c82_CMEM_SET_STEP = 1.0;
    }
    break;

   case c82_IN_MSS_SETTING_BLK_ON:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 55, 0,
                      c82_IN_MSS_SETTING_BLK_ON);
    c82_i1 = (int16_T)sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
      (chartInstance->S, 1524U, 1, 3, 146U, (int32_T)DO_MSS_ACTIVE, 0, 89)];
    c82_d_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      99U, 0U, covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 99U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      99U, 0U, (real_T)c82_i1, 0.0, 0, 0U, c82_i1 == 0) != 0U) != 0U);
    if (c82_d_out) {
      chartInstance->c82_JITTransitionAnimation[99U] = 1U;
      switch (chartInstance->c82_is_MSS_SETTING_BLK_ON) {
       case c82_IN_MSS_SETTING_STEP_1:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 57, 1,
                          c82_IN_MSS_SETTING_STEP_1);
        chartInstance->c82_is_MSS_SETTING_BLK_ON = c82_IN_NO_ACTIVE_CHILD;
        break;

       case c82_IN_MSS_SETTING_STEP_2:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 57, 1,
                          c82_IN_MSS_SETTING_STEP_2);
        chartInstance->c82_is_MSS_SETTING_BLK_ON = c82_IN_NO_ACTIVE_CHILD;
        break;

       case c82_IN_MSS_SETTING_STEP_3:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 57, 1,
                          c82_IN_MSS_SETTING_STEP_3);
        chartInstance->c82_is_MSS_SETTING_BLK_ON = c82_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 57, 1, 0);
        chartInstance->c82_is_MSS_SETTING_BLK_ON = c82_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c82_is_MSS_SETTING_BLK = c82_IN_NO_ACTIVE_CHILD;
      chartInstance->c82_is_MSS_SETTING_BLK = c82_IN_MSS_SETTING_BLK_OFF;
      *chartInstance->c82_CMEM_SET_STEP = 1.0;
    } else {
      switch (chartInstance->c82_is_MSS_SETTING_BLK_ON) {
       case c82_IN_MSS_SETTING_STEP_1:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 57, 0,
                          c82_IN_MSS_SETTING_STEP_1);
        break;

       case c82_IN_MSS_SETTING_STEP_2:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 57, 0,
                          c82_IN_MSS_SETTING_STEP_2);
        sf_temporal_value_range_check_min(chartInstance->S, 1505U, (real_T)
          (uint32_T)((*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
                     (chartInstance->S, 1505U, 0, 5, 0U, (int32_T)
                      DEF_CCO_N_STEP_TRAN_DELAY, 0, 4999)] * TICK_50), 0.0);
        c82_c_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          93U, 0, (chartInstance->c82_sfEvent == c82_event_Timer) != 0U);
        if (c82_c_temp) {
          c82_u1 = (uint32_T)((*chartInstance->c82_CPARA)
                              [sf_eml_array_bounds_check(chartInstance->S, 1505U,
            6, 5, 0U, (int32_T)DEF_CCO_N_STEP_TRAN_DELAY, 0, 4999)] * TICK_50);
          c82_c_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
            93U, 1, (chartInstance->c82_temporalCounter_i9 >= c82_u1) != 0U);
        }

        c82_g_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
          5U, 93U, 0U, c82_c_temp != 0U);
        if (c82_g_out) {
          chartInstance->c82_JITTransitionAnimation[93U] = 1U;
          chartInstance->c82_is_MSS_SETTING_BLK_ON = c82_IN_NO_ACTIVE_CHILD;
          chartInstance->c82_is_MSS_SETTING_BLK_ON = c82_IN_MSS_SETTING_STEP_1;
          *chartInstance->c82_CMEM_SET_STEP = 3.0;
        }
        break;

       case c82_IN_MSS_SETTING_STEP_3:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 57, 0,
                          c82_IN_MSS_SETTING_STEP_3);
        sf_temporal_value_range_check_min(chartInstance->S, 1502U, (real_T)
          (uint32_T)((*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
                     (chartInstance->S, 1502U, 0, 5, 0U, (int32_T)
                      DEF_CCO_N_STEP_TRAN_DELAY, 0, 4999)] * TICK_50), 0.0);
        c82_d_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          92U, 0, (chartInstance->c82_sfEvent == c82_event_Timer) != 0U);
        if (c82_d_temp) {
          c82_u2 = (uint32_T)((*chartInstance->c82_CPARA)
                              [sf_eml_array_bounds_check(chartInstance->S, 1502U,
            6, 5, 0U, (int32_T)DEF_CCO_N_STEP_TRAN_DELAY, 0, 4999)] * TICK_50);
          c82_d_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
            92U, 1, (chartInstance->c82_temporalCounter_i9 >= c82_u2) != 0U);
        }

        c82_h_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
          5U, 92U, 0U, c82_d_temp != 0U);
        if (c82_h_out) {
          chartInstance->c82_JITTransitionAnimation[92U] = 1U;
          chartInstance->c82_is_MSS_SETTING_BLK_ON = c82_IN_NO_ACTIVE_CHILD;
          chartInstance->c82_is_MSS_SETTING_BLK_ON = c82_IN_MSS_SETTING_STEP_2;
          chartInstance->c82_temporalCounter_i9 = 0U;
          *chartInstance->c82_CMEM_SET_STEP = 2.0;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 57, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c82_is_MSS_SETTING_BLK_ON = c82_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 55, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c82_is_MSS_SETTING_BLK = c82_IN_NO_ACTIVE_CHILD;
    break;
  }

  chartInstance->c82_JITTransitionAnimation[51U] = 1U;
  sf_temporal_value_range_check_min(chartInstance->S, 1360U, (real_T)(uint32_T)
    TICK_50, 0.0);
  c82_b_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 52U, 0,
    (chartInstance->c82_sfEvent == c82_event_Timer) != 0U);
  if (c82_b_temp) {
    c82_b_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 52U, 1,
      (chartInstance->c82_temporalCounter_i8 >= (uint32_T)TICK_50) != 0U);
  }

  c82_f_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
    52U, 0U, c82_b_temp != 0U);
  if (c82_f_out) {
    chartInstance->c82_JITTransitionAnimation[52U] = 1U;
    chartInstance->c82_JITTransitionAnimation[50U] = 1U;
    chartInstance->c82_is_CCO_TRANSFER_BLK = c82_IN_NO_ACTIVE_CHILD;
    chartInstance->c82_is_CCO_TRANSFER_BLK = c82_IN_CCO_TRANSFER;
    chartInstance->c82_temporalCounter_i8 = 0U;
    (*chartInstance->c82_OUT_MSS_CONTROL)[4] =
      sECU_baseline_SLocalData.m_m_CCO_ACTIVE;
    for (c82_i2 = 0; c82_i2 < 6; c82_i2++) {
      covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 671U,
                        (*chartInstance->c82_OUT_MSS_CONTROL)[c82_i2]);
    }

    (*chartInstance->c82_OUT_MSS_CONTROL)[5] =
      sECU_baseline_SLocalData.m_m_Current_CCO_N;
    for (c82_i3 = 0; c82_i3 < 6; c82_i3++) {
      covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 671U,
                        (*chartInstance->c82_OUT_MSS_CONTROL)[c82_i3]);
    }
  }

  c82_STATUS_SWITCH_BLK(chartInstance);
  switch (chartInstance->c82_is_MSS_LOAD_AVAILABLE) {
   case c82_IN_DELAY1:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 51, 0, c82_IN_DELAY1);
    sf_temporal_value_range_check_min(chartInstance->S, 1558U, (real_T)(uint32_T)
      ((*chartInstance->c82_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
      1558U, 0, 5, 0U, (int32_T)DEF_RE_EN_MSS_MODE_DELAY, 0, 4999)] * TICK_50),
      0.0);
    c82_e_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 103U,
      0, (chartInstance->c82_sfEvent == c82_event_Timer) != 0U);
    if (c82_e_temp) {
      c82_u3 = (uint32_T)((*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
                          (chartInstance->S, 1558U, 6, 5, 0U, (int32_T)
                           DEF_RE_EN_MSS_MODE_DELAY, 0, 4999)] * TICK_50);
      c82_e_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 103U,
        1, (chartInstance->c82_temporalCounter_i1 >= c82_u3) != 0U);
    }

    c82_k_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      103U, 0U, c82_e_temp != 0U);
    if (c82_k_out) {
      chartInstance->c82_JITTransitionAnimation[103U] = 1U;
      chartInstance->c82_is_MSS_LOAD_AVAILABLE = c82_IN_NO_ACTIVE_CHILD;
      chartInstance->c82_is_MSS_LOAD_AVAILABLE = c82_IN_MSS_LOAD_AVAILABLE_ON;
      chartInstance->c82_CCO_LOAD_AVAILABLE = 1.0;
      covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 659U,
                        chartInstance->c82_CCO_LOAD_AVAILABLE);
    } else {
      c82_d2 = (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1626U, 11, 5, 0U, (int32_T)DEF_MAX_LOAD_MSS_MODE, 0,
         4999)];
      c82_l_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
        5U, 123U, 0U, covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
        123U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 123U, 0U,
         sECU_baseline_SLocalData.m_m_LAI_LOAD, c82_d2, -1, 4U,
         sECU_baseline_SLocalData.m_m_LAI_LOAD > c82_d2) != 0U) != 0U);
      if (c82_l_out) {
        chartInstance->c82_JITTransitionAnimation[123U] = 1U;
        chartInstance->c82_is_MSS_LOAD_AVAILABLE = c82_IN_NO_ACTIVE_CHILD;
        chartInstance->c82_is_MSS_LOAD_AVAILABLE = c82_IN_MSS_LOAD_AVAILABLE_OFF;
        chartInstance->c82_CCO_LOAD_AVAILABLE = 0.0;
        covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 659U,
                          chartInstance->c82_CCO_LOAD_AVAILABLE);
      }
    }
    break;

   case c82_IN_MSS_LOAD_AVAILABLE_OFF:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 51, 0,
                      c82_IN_MSS_LOAD_AVAILABLE_OFF);
    c82_d = (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1015U, 12, 5, 0U, (int32_T)DEF_MAX_LOAD_MSS_MODE, 0,
       4999)] - (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1015U, 41, 5, 0U, (int32_T)DEF_HYS_LAOD_MSS_MODE, 0,
       4999)];
    c82_i_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      2U, 0U, covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 2U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      2U, 0U, sECU_baseline_SLocalData.m_m_LAI_LOAD, c82_d, -1, 3U,
      sECU_baseline_SLocalData.m_m_LAI_LOAD <= c82_d) != 0U) != 0U);
    if (c82_i_out) {
      chartInstance->c82_JITTransitionAnimation[2U] = 1U;
      chartInstance->c82_is_MSS_LOAD_AVAILABLE = c82_IN_NO_ACTIVE_CHILD;
      chartInstance->c82_is_MSS_LOAD_AVAILABLE = c82_IN_DELAY1;
      chartInstance->c82_temporalCounter_i1 = 0U;
    }
    break;

   case c82_IN_MSS_LOAD_AVAILABLE_ON:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 51, 0,
                      c82_IN_MSS_LOAD_AVAILABLE_ON);
    c82_d1 = (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1008U, 11, 5, 0U, (int32_T)DEF_MAX_LOAD_MSS_MODE, 0,
       4999)];
    c82_j_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      0U, 0U, covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 0U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      0U, 0U, sECU_baseline_SLocalData.m_m_LAI_LOAD, c82_d1, -1, 4U,
      sECU_baseline_SLocalData.m_m_LAI_LOAD > c82_d1) != 0U) != 0U);
    if (c82_j_out) {
      chartInstance->c82_JITTransitionAnimation[0U] = 1U;
      chartInstance->c82_is_MSS_LOAD_AVAILABLE = c82_IN_NO_ACTIVE_CHILD;
      chartInstance->c82_is_MSS_LOAD_AVAILABLE = c82_IN_MSS_LOAD_AVAILABLE_OFF;
      chartInstance->c82_CCO_LOAD_AVAILABLE = 0.0;
      covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 659U,
                        chartInstance->c82_CCO_LOAD_AVAILABLE);
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 51, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c82_is_MSS_LOAD_AVAILABLE = c82_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c82_STATUS_SWITCH_BLK(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c82_d;
  real_T c82_d1;
  real_T c82_d2;
  real_T c82_d3;
  real_T c82_d4;
  real_T c82_d5;
  uint32_T c82_u;
  boolean_T c82_b_out;
  boolean_T c82_b_temp;
  boolean_T c82_c_out;
  boolean_T c82_c_temp;
  boolean_T c82_d_out;
  boolean_T c82_d_temp;
  boolean_T c82_e_out;
  boolean_T c82_e_temp;
  boolean_T c82_f_out;
  boolean_T c82_f_temp;
  boolean_T c82_g_out;
  boolean_T c82_g_temp;
  boolean_T c82_guard1;
  boolean_T c82_h_out;
  boolean_T c82_h_temp;
  boolean_T c82_i_out;
  boolean_T c82_i_temp;
  boolean_T c82_j_out;
  boolean_T c82_j_temp;
  boolean_T c82_k_out;
  boolean_T c82_l_out;
  boolean_T c82_m_out;
  boolean_T c82_n_out;
  boolean_T c82_o_out;
  boolean_T c82_out;
  boolean_T c82_p_out;
  boolean_T c82_temp;
  switch (chartInstance->c82_is_MSS_SET_VALVUE_STATUS_BLK) {
   case c82_IN_Delay:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 69, 0, c82_IN_Delay);
    sf_temporal_value_range_check_min(chartInstance->S, 1479U, (real_T)(uint32_T)
      ((*chartInstance->c82_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
      1479U, 0, 5, 0U, (int32_T)DEF_MSS_ESCAPE_TIME, 0, 4999)] * TICK_50), 0.0);
    c82_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 82U, 0,
      (chartInstance->c82_sfEvent == c82_event_Timer) != 0U);
    if (c82_temp) {
      c82_u = (uint32_T)((*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
                         (chartInstance->S, 1479U, 6, 5, 0U, (int32_T)
                          DEF_MSS_ESCAPE_TIME, 0, 4999)] * TICK_50);
      c82_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 82U, 1,
        (chartInstance->c82_temporalCounter_i3 >= c82_u) != 0U);
    }

    c82_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      82U, 0U, c82_temp != 0U);
    if (c82_out) {
      chartInstance->c82_JITTransitionAnimation[82U] = 1U;
      chartInstance->c82_JITTransitionAnimation[116U] = 1U;
      *chartInstance->c82_CMEM_MSS_CURR_PAST = 0.0;
      chartInstance->c82_is_MSS_SET_VALVUE_STATUS_BLK = c82_IN_NO_ACTIVE_CHILD;
      chartInstance->c82_is_MSS_SET_VALVUE_STATUS_BLK =
        c82_IN_MSS_SET_VALVUE_STATUS_PRO;
      chartInstance->c82_temporalCounter_i3 = 0U;
    }
    break;

   case c82_IN_MSS_SET_VALVUE_STATUS_PRO:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 69, 0,
                      c82_IN_MSS_SET_VALVUE_STATUS_PRO);
    sf_temporal_value_range_check_min(chartInstance->S, 1530U, (real_T)(uint32_T)
      TICK_50, 0.0);
    c82_b_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 101U,
      0, (chartInstance->c82_sfEvent == c82_event_Timer) != 0U);
    if (c82_b_temp) {
      c82_b_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 101U,
        1, (chartInstance->c82_temporalCounter_i3 >= (uint32_T)TICK_50) != 0U);
    }

    c82_b_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      101U, 0U, c82_b_temp != 0U);
    if (c82_b_out) {
      chartInstance->c82_JITTransitionAnimation[101U] = 1U;
      c82_d_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 102U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 102U, 0U,
         sECU_baseline_SLocalData.m_m_MPI_ACTIVE, 1.0, -1, 0U,
         sECU_baseline_SLocalData.m_m_MPI_ACTIVE == 1.0) != 0U);
      if (!c82_d_temp) {
        c82_d_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          102U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 102U, 1U,
           sECU_baseline_SLocalData.m_m_CCO_ACTIVE, 1.0, -1, 0U,
           sECU_baseline_SLocalData.m_m_CCO_ACTIVE == 1.0) != 0U);
      }

      c82_d_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
        5U, 102U, 0U, (!c82_d_temp) != 0U);
      if (c82_d_out) {
        chartInstance->c82_JITTransitionAnimation[102U] = 1U;
        chartInstance->c82_is_MSS_SET_VALVUE_STATUS_BLK = c82_IN_NO_ACTIVE_CHILD;
        chartInstance->c82_is_MSS_SET_VALVUE_STATUS_BLK = c82_IN_Delay;
        chartInstance->c82_temporalCounter_i3 = 0U;
      } else {
        c82_g_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          43U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 43U, 0U,
           sECU_baseline_SLocalData.m_m_MPI_ACTIVE, 1.0, -1, 0U,
           sECU_baseline_SLocalData.m_m_MPI_ACTIVE == 1.0) != 0U);
        if (!c82_g_temp) {
          c82_g_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
            43U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c82_covrtInstance, 5U, 43U, 1U,
             sECU_baseline_SLocalData.m_m_CCO_ACTIVE, 1.0, -1, 0U,
             sECU_baseline_SLocalData.m_m_CCO_ACTIVE == 1.0) != 0U);
        }

        c82_g_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
          5U, 43U, 0U, c82_g_temp != 0U);
        if (c82_g_out) {
          chartInstance->c82_JITTransitionAnimation[43U] = 1U;
          chartInstance->c82_JITTransitionAnimation[100U] = 1U;
          *chartInstance->c82_CMEM_MSS_CURR_PAST = 1.0;
          chartInstance->c82_is_MSS_SET_VALVUE_STATUS_BLK =
            c82_IN_NO_ACTIVE_CHILD;
          chartInstance->c82_is_MSS_SET_VALVUE_STATUS_BLK =
            c82_IN_MSS_SET_VALVUE_STATUS_PRO;
          chartInstance->c82_temporalCounter_i3 = 0U;
        }
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 69, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c82_is_MSS_SET_VALVUE_STATUS_BLK = c82_IN_NO_ACTIVE_CHILD;
    break;
  }

  sf_temporal_value_range_check_min(chartInstance->S, 1612U, (real_T)(uint32_T)
    TICK_50, 0.0);
  c82_c_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 118U, 0,
    (chartInstance->c82_sfEvent == c82_event_Timer) != 0U);
  if (c82_c_temp) {
    c82_c_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 118U,
      1, (chartInstance->c82_temporalCounter_i4 >= (uint32_T)TICK_50) != 0U);
  }

  c82_c_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
    118U, 0U, c82_c_temp != 0U);
  if (c82_c_out) {
    chartInstance->c82_JITTransitionAnimation[118U] = 1U;
    c82_e_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 119U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c82_covrtInstance,
      5U, 119U, 0U, sECU_baseline_SLocalData.m_m_MPI_ACTIVE, 1.0, -1, 0U,
      sECU_baseline_SLocalData.m_m_MPI_ACTIVE == 1.0) != 0U);
    if (!c82_e_temp) {
      c82_e_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 119U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 119U, 1U,
         sECU_baseline_SLocalData.m_m_CCO_ACTIVE, 1.0, -1, 0U,
         sECU_baseline_SLocalData.m_m_CCO_ACTIVE == 1.0) != 0U);
    }

    c82_e_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      119U, 0U, c82_e_temp != 0U);
    c82_guard1 = false;
    if (c82_e_out) {
      chartInstance->c82_JITTransitionAnimation[119U] = 1U;
      chartInstance->c82_JITTransitionAnimation[120U] = 1U;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1615U, 1, 3, 146U, (int32_T)DO_MSS_ACTIVE, 0, 89)] = true;
      c82_guard1 = true;
    } else {
      c82_h_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 122U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 122U, 0U,
         sECU_baseline_SLocalData.m_m_MPI_ACTIVE, 1.0, -1, 0U,
         sECU_baseline_SLocalData.m_m_MPI_ACTIVE == 1.0) != 0U);
      if (!c82_h_temp) {
        c82_h_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          122U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 122U, 1U,
           sECU_baseline_SLocalData.m_m_CCO_ACTIVE, 1.0, -1, 0U,
           sECU_baseline_SLocalData.m_m_CCO_ACTIVE == 1.0) != 0U);
      }

      c82_i_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
        5U, 122U, 0U, (!c82_h_temp) != 0U);
      if (c82_i_out) {
        chartInstance->c82_JITTransitionAnimation[122U] = 1U;
        chartInstance->c82_JITTransitionAnimation[117U] = 1U;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1610U, 1, 3, 146U, (int32_T)DO_MSS_ACTIVE, 0, 89)] = false;
        c82_guard1 = true;
      }
    }

    if (c82_guard1) {
      chartInstance->c82_is_MSS_STATUS_BLK = c82_IN_NO_ACTIVE_CHILD;
      chartInstance->c82_is_MSS_STATUS_BLK = c82_b_IN_MSS_SET_VALVUE_STATUS_PRO;
      chartInstance->c82_temporalCounter_i4 = 0U;
    }
  }

  sf_temporal_value_range_check_min(chartInstance->S, 1632U, (real_T)(uint32_T)
    TICK_50, 0.0);
  c82_f_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 126U, 0,
    (chartInstance->c82_sfEvent == c82_event_Timer) != 0U);
  if (c82_f_temp) {
    c82_f_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 126U,
      1, (chartInstance->c82_temporalCounter_i5 >= (uint32_T)TICK_50) != 0U);
  }

  c82_f_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
    126U, 0U, c82_f_temp != 0U);
  if (c82_f_out) {
    chartInstance->c82_JITTransitionAnimation[126U] = 1U;
    c82_d = (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1637U, 1, 5, 0U, (int32_T)DEF_EN_LOADSTEP_IGNORE, 0,
       4999)];
    c82_h_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      128U, 0U, covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 128U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      128U, 0U, c82_d, 0.0, -1, 0U, c82_d == 0.0) != 0U) != 0U);
    c82_guard1 = false;
    if (c82_h_out) {
      chartInstance->c82_JITTransitionAnimation[128U] = 1U;
      chartInstance->c82_JITTransitionAnimation[127U] = 1U;
      chartInstance->c82_L_LOAD_STEP_ACTIVE = (real_T)
        sECU_baseline_SLocalData.m_m_LOAD_STEP_ACTIVE;
      covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 663U,
                        chartInstance->c82_L_LOAD_STEP_ACTIVE);
      c82_guard1 = true;
    } else {
      c82_d1 = (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1638U, 1, 5, 0U, (int32_T)DEF_EN_LOADSTEP_IGNORE, 0,
         4999)];
      c82_k_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
        5U, 129U, 0U, covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
        129U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 129U, 0U, c82_d1, 1.0, -1, 0U,
         c82_d1 == 1.0) != 0U) != 0U);
      if (c82_k_out) {
        chartInstance->c82_JITTransitionAnimation[129U] = 1U;
        chartInstance->c82_JITTransitionAnimation[125U] = 1U;
        chartInstance->c82_L_LOAD_STEP_ACTIVE = 0.0;
        covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 663U,
                          chartInstance->c82_L_LOAD_STEP_ACTIVE);
        c82_guard1 = true;
      }
    }

    if (c82_guard1) {
      chartInstance->c82_is_LOAD_STEP_IGNORE_BLK = c82_IN_NO_ACTIVE_CHILD;
      chartInstance->c82_is_LOAD_STEP_IGNORE_BLK =
        c82_b_IN_MSS_SET_VALVUE_STATUS_PRO;
      chartInstance->c82_temporalCounter_i5 = 0U;
    }
  }

  sf_temporal_value_range_check_min(chartInstance->S, 1641U, (real_T)(uint32_T)
    TICK_50, 0.0);
  c82_i_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 130U, 0,
    (chartInstance->c82_sfEvent == c82_event_Timer) != 0U);
  if (c82_i_temp) {
    c82_i_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 130U,
      1, (chartInstance->c82_temporalCounter_i6 >= (uint32_T)TICK_50) != 0U);
  }

  c82_j_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
    130U, 0U, c82_i_temp != 0U);
  if (c82_j_out) {
    chartInstance->c82_JITTransitionAnimation[130U] = 1U;
    c82_d2 = (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1649U, 2, 5, 0U, (int32_T)DEF_MPI_PRE_PILOT_DUR_RAMP_UP,
       0, 4999)];
    c82_l_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      135U, 0U, covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 135U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      135U, 0U, c82_d2, 0.0, -1, 0U, c82_d2 == 0.0) != 0U) != 0U);
    c82_guard1 = false;
    if (c82_l_out) {
      chartInstance->c82_JITTransitionAnimation[135U] = 1U;
      chartInstance->c82_JITTransitionAnimation[131U] = 1U;
      chartInstance->c82_MPI_PRE_PILOT_DUR_RAMP_UP = (*chartInstance->c82_CPARA)
        [sf_eml_array_bounds_check(chartInstance->S, 1644U, 27, 5, 0U, (int32_T)
        DEF_PILOT_DU_RAMP_UP_MAX, 0, 4999)];
      covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 666U,
                        chartInstance->c82_MPI_PRE_PILOT_DUR_RAMP_UP);
      c82_guard1 = true;
    } else {
      c82_d3 = (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1645U, 3, 5, 0U, (int32_T)
         DEF_MPI_PRE_PILOT_DUR_RAMP_UP, 0, 4999)];
      c82_n_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
        5U, 132U, 0U, (!covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
        132U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 132U, 0U, c82_d3, 0.0, -1, 0U,
         c82_d3 == 0.0) != 0U)) != 0U);
      if (c82_n_out) {
        chartInstance->c82_JITTransitionAnimation[132U] = 1U;
        chartInstance->c82_JITTransitionAnimation[134U] = 1U;
        chartInstance->c82_MPI_PRE_PILOT_DUR_RAMP_UP =
          (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          1648U, 27, 5, 0U, (int32_T)DEF_MPI_PRE_PILOT_DUR_RAMP_UP, 0, 4999)];
        covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 666U,
                          chartInstance->c82_MPI_PRE_PILOT_DUR_RAMP_UP);
        c82_guard1 = true;
      }
    }

    if (c82_guard1) {
      chartInstance->c82_is_MPI_DUR_UP_SWTICH = c82_IN_NO_ACTIVE_CHILD;
      chartInstance->c82_is_MPI_DUR_UP_SWTICH = c82_IN_MPI_DUR_UP_SWTICH_PRO;
      chartInstance->c82_temporalCounter_i6 = 0U;
    }
  }

  sf_temporal_value_range_check_min(chartInstance->S, 1666U, (real_T)(uint32_T)
    TICK_50, 0.0);
  c82_j_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 137U, 0,
    (chartInstance->c82_sfEvent == c82_event_Timer) != 0U);
  if (c82_j_temp) {
    c82_j_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 137U,
      1, (chartInstance->c82_temporalCounter_i7 >= (uint32_T)TICK_50) != 0U);
  }

  c82_m_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
    137U, 0U, c82_j_temp != 0U);
  if (c82_m_out) {
    chartInstance->c82_JITTransitionAnimation[137U] = 1U;
    c82_d4 = (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1673U, 2, 5, 0U, (int32_T)
       DEF_MPI_PRE_PILOT_DUR_RAMP_DOWN, 0, 4999)];
    c82_o_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      141U, 0U, covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 141U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      141U, 0U, c82_d4, 0.0, -1, 0U, c82_d4 == 0.0) != 0U) != 0U);
    c82_guard1 = false;
    if (c82_o_out) {
      chartInstance->c82_JITTransitionAnimation[141U] = 1U;
      chartInstance->c82_JITTransitionAnimation[138U] = 1U;
      chartInstance->c82_MPI_PRE_PILOT_DUR_RAMP_DOWN =
        (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
        1669U, 29, 5, 0U, (int32_T)DEF_PILOT_DU_RAMP_DWON_MAX, 0, 4999)];
      covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 665U,
                        chartInstance->c82_MPI_PRE_PILOT_DUR_RAMP_DOWN);
      c82_guard1 = true;
    } else {
      c82_d5 = (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1670U, 3, 5, 0U, (int32_T)
         DEF_MPI_PRE_PILOT_DUR_RAMP_DOWN, 0, 4999)];
      c82_p_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
        5U, 139U, 0U, (!covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
        139U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 139U, 0U, c82_d5, 0.0, -1, 0U,
         c82_d5 == 0.0) != 0U)) != 0U);
      if (c82_p_out) {
        chartInstance->c82_JITTransitionAnimation[139U] = 1U;
        chartInstance->c82_JITTransitionAnimation[140U] = 1U;
        chartInstance->c82_MPI_PRE_PILOT_DUR_RAMP_DOWN =
          (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          1671U, 29, 5, 0U, (int32_T)DEF_MPI_PRE_PILOT_DUR_RAMP_DOWN, 0, 4999)];
        covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 665U,
                          chartInstance->c82_MPI_PRE_PILOT_DUR_RAMP_DOWN);
        c82_guard1 = true;
      }
    }

    if (c82_guard1) {
      chartInstance->c82_is_MPI_DUR_DOWN_SWTICH = c82_IN_NO_ACTIVE_CHILD;
      chartInstance->c82_is_MPI_DUR_DOWN_SWTICH = c82_IN_MPI_DUR_DOWN_SWTICH_PRO;
      chartInstance->c82_temporalCounter_i7 = 0U;
    }
  }
}

static void c82_CCO_MIN_CAL1(SFc82_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c82_d;
  real_T c82_d1;
  real_T c82_d2;
  real_T c82_d3;
  real_T c82_d4;
  boolean_T c82_b_out;
  boolean_T c82_c_out;
  boolean_T c82_d_out;
  boolean_T c82_e_out;
  boolean_T c82_f_out;
  boolean_T c82_g_out;
  boolean_T c82_h_out;
  boolean_T c82_i_out;
  boolean_T c82_j_out;
  boolean_T c82_k_out;
  boolean_T c82_l_out;
  boolean_T c82_out;
  switch (chartInstance->c82_is_CCO_MIN_CAL1) {
   case c82_IN_CCO_STEP_SEQUENCE_BLK:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 11, 0,
                      c82_IN_CCO_STEP_SEQUENCE_BLK);
    c82_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      96U, 0U, covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 96U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      96U, 0U, chartInstance->c82_CCO_LOAD_AVAILABLE, 0.0, -1, 0U,
      chartInstance->c82_CCO_LOAD_AVAILABLE == 0.0) != 0U) != 0U);
    if (c82_out) {
      chartInstance->c82_JITTransitionAnimation[96U] = 1U;
      switch (chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK) {
       case c82_IN_CCO_STEP_1:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 12, 1,
                          c82_IN_CCO_STEP_1);
        chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_IN_NO_ACTIVE_CHILD;
        break;

       case c82_IN_CCO_STEP_2:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 12, 1,
                          c82_IN_CCO_STEP_2);
        chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_IN_NO_ACTIVE_CHILD;
        break;

       case c82_IN_CCO_STEP_3:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 12, 1,
                          c82_IN_CCO_STEP_3);
        chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_IN_NO_ACTIVE_CHILD;
        break;

       case c82_IN_CCO_STEP_4:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 12, 1,
                          c82_IN_CCO_STEP_4);
        chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_IN_NO_ACTIVE_CHILD;
        break;

       case c82_IN_CCO_STEP_5:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 12, 1,
                          c82_IN_CCO_STEP_5);
        chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_IN_NO_ACTIVE_CHILD;
        break;

       case c82_IN_CCO_STEP_6:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 12, 1,
                          c82_IN_CCO_STEP_6);
        chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 12, 1, 0);
        chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c82_is_CCO_MIN_CAL1 = c82_IN_NO_ACTIVE_CHILD;
      chartInstance->c82_is_CCO_MIN_CAL1 = c82_IN_MPI_COMMAND_INIT;
      *chartInstance->c82_CMEM_CCO_MIN_N = 0.0;
    } else {
      switch (chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK) {
       case c82_IN_CCO_STEP_1:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 12, 0,
                          c82_IN_CCO_STEP_1);
        c82_c_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
          5U, 71U, 0U, covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          71U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 71U, 0U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD,
           sECU_baseline_SLocalData.m_m_CCO_LOAD_RANGE[0], -1, 4U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD >
           sECU_baseline_SLocalData.m_m_CCO_LOAD_RANGE[0]) != 0U) != 0U);
        if (c82_c_out) {
          chartInstance->c82_JITTransitionAnimation[71U] = 1U;
          chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_IN_NO_ACTIVE_CHILD;
          chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_IN_CCO_STEP_2;
          *chartInstance->c82_CMEM_CCO_MIN_N =
            sECU_baseline_SLocalData.m_m_CCO_MIN_SIG[1];
        } else {
          *chartInstance->c82_CMEM_CCO_MIN_N =
            sECU_baseline_SLocalData.m_m_CCO_MIN_SIG[0];
        }
        break;

       case c82_IN_CCO_STEP_2:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 12, 0,
                          c82_IN_CCO_STEP_2);
        c82_d_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
          5U, 76U, 0U, covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          76U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 76U, 0U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD,
           sECU_baseline_SLocalData.m_m_CCO_LOAD_RANGE[1], -1, 4U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD >
           sECU_baseline_SLocalData.m_m_CCO_LOAD_RANGE[1]) != 0U) != 0U);
        if (c82_d_out) {
          chartInstance->c82_JITTransitionAnimation[76U] = 1U;
          chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_IN_NO_ACTIVE_CHILD;
          chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_IN_CCO_STEP_3;
          *chartInstance->c82_CMEM_CCO_MIN_N =
            sECU_baseline_SLocalData.m_m_CCO_MIN_SIG[2];
        } else {
          c82_d2 = sECU_baseline_SLocalData.m_m_CCO_LOAD_RANGE[0] -
            (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1460U, 31, 5, 0U, (int32_T)DEF_HYS_LAOD_MSS_MODE,
             0, 4999)];
          c82_i_out = covrtTransitionDecUpdateFcn
            (chartInstance->c82_covrtInstance, 5U, 77U, 0U, covrtCondUpdateFcn
             (chartInstance->c82_covrtInstance, 5U, 77U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c82_covrtInstance, 5U,
               77U, 0U, sECU_baseline_SLocalData.m_m_LAI_LOAD, c82_d2, -1, 3U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD <= c82_d2) != 0U) != 0U);
          if (c82_i_out) {
            chartInstance->c82_JITTransitionAnimation[77U] = 1U;
            chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_IN_NO_ACTIVE_CHILD;
            chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_IN_CCO_STEP_1;
            *chartInstance->c82_CMEM_CCO_MIN_N =
              sECU_baseline_SLocalData.m_m_CCO_MIN_SIG[0];
          } else {
            *chartInstance->c82_CMEM_CCO_MIN_N =
              sECU_baseline_SLocalData.m_m_CCO_MIN_SIG[1];
          }
        }
        break;

       case c82_IN_CCO_STEP_3:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 12, 0,
                          c82_IN_CCO_STEP_3);
        c82_e_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
          5U, 79U, 0U, covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          79U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 79U, 0U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD,
           sECU_baseline_SLocalData.m_m_CCO_LOAD_RANGE[2], -1, 4U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD >
           sECU_baseline_SLocalData.m_m_CCO_LOAD_RANGE[2]) != 0U) != 0U);
        if (c82_e_out) {
          chartInstance->c82_JITTransitionAnimation[79U] = 1U;
          chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_IN_NO_ACTIVE_CHILD;
          chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_IN_CCO_STEP_4;
          *chartInstance->c82_CMEM_CCO_MIN_N =
            sECU_baseline_SLocalData.m_m_CCO_MIN_SIG[3];
        } else {
          c82_d3 = sECU_baseline_SLocalData.m_m_CCO_LOAD_RANGE[1] -
            (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1448U, 31, 5, 0U, (int32_T)DEF_HYS_LAOD_MSS_MODE,
             0, 4999)];
          c82_j_out = covrtTransitionDecUpdateFcn
            (chartInstance->c82_covrtInstance, 5U, 70U, 0U, covrtCondUpdateFcn
             (chartInstance->c82_covrtInstance, 5U, 70U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c82_covrtInstance, 5U,
               70U, 0U, sECU_baseline_SLocalData.m_m_LAI_LOAD, c82_d3, -1, 3U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD <= c82_d3) != 0U) != 0U);
          if (c82_j_out) {
            chartInstance->c82_JITTransitionAnimation[70U] = 1U;
            chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_IN_NO_ACTIVE_CHILD;
            chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_IN_CCO_STEP_2;
            *chartInstance->c82_CMEM_CCO_MIN_N =
              sECU_baseline_SLocalData.m_m_CCO_MIN_SIG[1];
          } else {
            *chartInstance->c82_CMEM_CCO_MIN_N =
              sECU_baseline_SLocalData.m_m_CCO_MIN_SIG[2];
          }
        }
        break;

       case c82_IN_CCO_STEP_4:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 12, 0,
                          c82_IN_CCO_STEP_4);
        c82_f_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
          5U, 75U, 0U, covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          75U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 75U, 0U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD,
           sECU_baseline_SLocalData.m_m_CCO_LOAD_RANGE[3], -1, 4U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD >
           sECU_baseline_SLocalData.m_m_CCO_LOAD_RANGE[3]) != 0U) != 0U);
        if (c82_f_out) {
          chartInstance->c82_JITTransitionAnimation[75U] = 1U;
          chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_IN_NO_ACTIVE_CHILD;
          chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_IN_CCO_STEP_5;
          *chartInstance->c82_CMEM_CCO_MIN_N =
            sECU_baseline_SLocalData.m_m_CCO_MIN_SIG[4];
        } else {
          c82_d4 = sECU_baseline_SLocalData.m_m_CCO_LOAD_RANGE[2] -
            (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1454U, 31, 5, 0U, (int32_T)DEF_HYS_LAOD_MSS_MODE,
             0, 4999)];
          c82_k_out = covrtTransitionDecUpdateFcn
            (chartInstance->c82_covrtInstance, 5U, 73U, 0U, covrtCondUpdateFcn
             (chartInstance->c82_covrtInstance, 5U, 73U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c82_covrtInstance, 5U,
               73U, 0U, sECU_baseline_SLocalData.m_m_LAI_LOAD, c82_d4, -1, 3U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD <= c82_d4) != 0U) != 0U);
          if (c82_k_out) {
            chartInstance->c82_JITTransitionAnimation[73U] = 1U;
            chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_IN_NO_ACTIVE_CHILD;
            chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_IN_CCO_STEP_3;
            *chartInstance->c82_CMEM_CCO_MIN_N =
              sECU_baseline_SLocalData.m_m_CCO_MIN_SIG[2];
          } else {
            *chartInstance->c82_CMEM_CCO_MIN_N =
              sECU_baseline_SLocalData.m_m_CCO_MIN_SIG[3];
          }
        }
        break;

       case c82_IN_CCO_STEP_5:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 12, 0,
                          c82_IN_CCO_STEP_5);
        c82_d = sECU_baseline_SLocalData.m_m_CCO_LOAD_RANGE[3] -
          (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          1451U, 31, 5, 0U, (int32_T)DEF_HYS_LAOD_MSS_MODE, 0, 4999)];
        c82_g_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
          5U, 72U, 0U, covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          72U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 72U, 0U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD, c82_d, -1, 3U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD <= c82_d) != 0U) != 0U);
        if (c82_g_out) {
          chartInstance->c82_JITTransitionAnimation[72U] = 1U;
          chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_IN_NO_ACTIVE_CHILD;
          chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_IN_CCO_STEP_4;
          *chartInstance->c82_CMEM_CCO_MIN_N =
            sECU_baseline_SLocalData.m_m_CCO_MIN_SIG[3];
        } else {
          c82_l_out = covrtTransitionDecUpdateFcn
            (chartInstance->c82_covrtInstance, 5U, 74U, 0U, covrtCondUpdateFcn
             (chartInstance->c82_covrtInstance, 5U, 74U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c82_covrtInstance, 5U,
               74U, 0U, sECU_baseline_SLocalData.m_m_LAI_LOAD,
               sECU_baseline_SLocalData.m_m_CCO_LOAD_RANGE[4], -1, 4U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD >
               sECU_baseline_SLocalData.m_m_CCO_LOAD_RANGE[4]) != 0U) != 0U);
          if (c82_l_out) {
            chartInstance->c82_JITTransitionAnimation[74U] = 1U;
            chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_IN_NO_ACTIVE_CHILD;
            chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_IN_CCO_STEP_6;
            *chartInstance->c82_CMEM_CCO_MIN_N =
              sECU_baseline_SLocalData.m_m_CCO_MIN_SIG[4];
          } else {
            *chartInstance->c82_CMEM_CCO_MIN_N =
              sECU_baseline_SLocalData.m_m_CCO_MIN_SIG[4];
          }
        }
        break;

       case c82_IN_CCO_STEP_6:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 12, 0,
                          c82_IN_CCO_STEP_6);
        c82_d1 = sECU_baseline_SLocalData.m_m_CCO_LOAD_RANGE[4] -
          (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          1462U, 31, 5, 0U, (int32_T)DEF_HYS_LAOD_MSS_MODE, 0, 4999)];
        c82_h_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
          5U, 78U, 0U, covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          78U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 78U, 0U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD, c82_d1, -1, 3U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD <= c82_d1) != 0U) != 0U);
        if (c82_h_out) {
          chartInstance->c82_JITTransitionAnimation[78U] = 1U;
          chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_IN_NO_ACTIVE_CHILD;
          chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_IN_CCO_STEP_5;
          *chartInstance->c82_CMEM_CCO_MIN_N =
            sECU_baseline_SLocalData.m_m_CCO_MIN_SIG[4];
        } else {
          *chartInstance->c82_CMEM_CCO_MIN_N =
            sECU_baseline_SLocalData.m_m_CCO_MIN_SIG[4];
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 12, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   case c82_IN_MPI_COMMAND_INIT:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 11, 0,
                      c82_IN_MPI_COMMAND_INIT);
    c82_b_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      97U, 0U, covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 97U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      97U, 0U, chartInstance->c82_CCO_LOAD_AVAILABLE, 1.0, -1, 0U,
      chartInstance->c82_CCO_LOAD_AVAILABLE == 1.0) != 0U) != 0U);
    if (c82_b_out) {
      chartInstance->c82_JITTransitionAnimation[97U] = 1U;
      chartInstance->c82_is_CCO_MIN_CAL1 = c82_IN_NO_ACTIVE_CHILD;
      chartInstance->c82_is_CCO_MIN_CAL1 = c82_IN_CCO_STEP_SEQUENCE_BLK;
      chartInstance->c82_JITTransitionAnimation[69U] = 1U;
      chartInstance->c82_is_CCO_STEP_SEQUENCE_BLK = c82_IN_CCO_STEP_1;
      *chartInstance->c82_CMEM_CCO_MIN_N =
        sECU_baseline_SLocalData.m_m_CCO_MIN_SIG[0];
    } else {
      *chartInstance->c82_CMEM_CCO_MIN_N = 0.0;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 11, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c82_is_CCO_MIN_CAL1 = c82_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c82_MPI_COMMAND_SEQEUNCE_BLK(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c82_d;
  real_T c82_d1;
  real_T c82_d2;
  real_T c82_d3;
  real_T c82_d4;
  real_T c82_d5;
  real_T c82_d6;
  int16_T c82_i;
  int16_T c82_i1;
  boolean_T c82_b_out;
  boolean_T c82_b_temp;
  boolean_T c82_c_out;
  boolean_T c82_c_temp;
  boolean_T c82_d_out;
  boolean_T c82_d_temp;
  boolean_T c82_e_out;
  boolean_T c82_e_temp;
  boolean_T c82_f_out;
  boolean_T c82_f_temp;
  boolean_T c82_g_out;
  boolean_T c82_h_out;
  boolean_T c82_i_out;
  boolean_T c82_j_out;
  boolean_T c82_k_out;
  boolean_T c82_l_out;
  boolean_T c82_out;
  boolean_T c82_temp;
  switch (chartInstance->c82_is_MPI_COMMAND_SEQEUNCE_BLK) {
   case c82_b_IN_MPI_COMMAND_INIT:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 24, 0,
                      c82_b_IN_MPI_COMMAND_INIT);
    c82_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 86U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      86U, 0U, chartInstance->c82_CCO_LOAD_AVAILABLE, 1.0, -1, 0U,
      chartInstance->c82_CCO_LOAD_AVAILABLE == 1.0) != 0U);
    if (c82_temp) {
      c82_i = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 1489U, 27, 3, 140U, (int32_T)DI_MSS_MODE_REQUEST, 0,
         139)];
      c82_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 86U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c82_covrtInstance,
        5U, 86U, 1U, (real_T)c82_i, 1.0, 0, 0U, c82_i == 1) != 0U);
    }

    c82_c_temp = c82_temp;
    if (c82_c_temp) {
      c82_d = (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1489U, 61, 5, 0U, (int32_T)DEF_EN_MSS_MODE, 0, 4999)];
      c82_c_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 86U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 86U, 2U, c82_d, 1.0, -1, 0U,
         c82_d == 1.0) != 0U);
    }

    c82_e_temp = c82_c_temp;
    if (c82_e_temp) {
      c82_e_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 86U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 86U, 3U,
         sECU_baseline_SLocalData.m_m_MSS_AVAILAVLE, 1.0, -1, 0U,
         sECU_baseline_SLocalData.m_m_MSS_AVAILAVLE == 1.0) != 0U);
    }

    c82_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      86U, 0U, c82_e_temp != 0U);
    if (c82_out) {
      chartInstance->c82_JITTransitionAnimation[86U] = 1U;
      chartInstance->c82_is_MPI_COMMAND_SEQEUNCE_BLK = c82_IN_NO_ACTIVE_CHILD;
      chartInstance->c82_is_MPI_COMMAND_SEQEUNCE_BLK =
        c82_IN_MPI_COMMAND_SEQEUNCE_BLK;
      chartInstance->c82_JITTransitionAnimation[88U] = 1U;
      chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK = c82_IN_MPI_STEP_1;
      sECU_baseline_SLocalData.m_m_MPI_LOAD_AVAILABLE =
        sECU_baseline_SLocalData.m_m_MPI_ACTIVE_SIG[0];
    } else {
      sECU_baseline_SLocalData.m_m_MPI_LOAD_AVAILABLE = 0.0;
    }
    break;

   case c82_IN_MPI_COMMAND_SEQEUNCE_BLK:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 24, 0,
                      c82_IN_MPI_COMMAND_SEQEUNCE_BLK);
    c82_b_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 87U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      87U, 0U, chartInstance->c82_CCO_LOAD_AVAILABLE, 1.0, -1, 0U,
      chartInstance->c82_CCO_LOAD_AVAILABLE == 1.0) != 0U);
    if (c82_b_temp) {
      c82_i1 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 1490U, 29, 3, 140U, (int32_T)DI_MSS_MODE_REQUEST, 0,
         139)];
      c82_b_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 87U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 87U, 1U, (real_T)c82_i1, 1.0, 0,
         0U, c82_i1 == 1) != 0U);
    }

    c82_d_temp = c82_b_temp;
    if (c82_d_temp) {
      c82_d1 = (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1490U, 63, 5, 0U, (int32_T)DEF_EN_MSS_MODE, 0, 4999)];
      c82_d_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 87U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 87U, 2U, c82_d1, 1.0, -1, 0U,
         c82_d1 == 1.0) != 0U);
    }

    c82_f_temp = c82_d_temp;
    if (c82_f_temp) {
      c82_f_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 87U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 87U, 3U,
         sECU_baseline_SLocalData.m_m_MSS_AVAILAVLE, 1.0, -1, 0U,
         sECU_baseline_SLocalData.m_m_MSS_AVAILAVLE == 1.0) != 0U);
    }

    c82_b_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      87U, 0U, (!c82_f_temp) != 0U);
    if (c82_b_out) {
      chartInstance->c82_JITTransitionAnimation[87U] = 1U;
      switch (chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK) {
       case c82_IN_MPI_STEP_1:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 26, 1,
                          c82_IN_MPI_STEP_1);
        chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK =
          c82_IN_NO_ACTIVE_CHILD;
        break;

       case c82_IN_MPI_STEP_2:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 26, 1,
                          c82_IN_MPI_STEP_2);
        chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK =
          c82_IN_NO_ACTIVE_CHILD;
        break;

       case c82_IN_MPI_STEP_3:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 26, 1,
                          c82_IN_MPI_STEP_3);
        chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK =
          c82_IN_NO_ACTIVE_CHILD;
        break;

       case c82_IN_MPI_STEP_4:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 26, 1,
                          c82_IN_MPI_STEP_4);
        chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK =
          c82_IN_NO_ACTIVE_CHILD;
        break;

       case c82_IN_MPI_STEP_5:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 26, 1,
                          c82_IN_MPI_STEP_5);
        chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK =
          c82_IN_NO_ACTIVE_CHILD;
        break;

       case c82_IN_MPI_STEP_6:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 26, 1,
                          c82_IN_MPI_STEP_6);
        chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK =
          c82_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 26, 1, 0);
        chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK =
          c82_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c82_is_MPI_COMMAND_SEQEUNCE_BLK = c82_IN_NO_ACTIVE_CHILD;
      chartInstance->c82_is_MPI_COMMAND_SEQEUNCE_BLK = c82_b_IN_MPI_COMMAND_INIT;
      sECU_baseline_SLocalData.m_m_MPI_LOAD_AVAILABLE = 0.0;
    } else {
      switch (chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK) {
       case c82_IN_MPI_STEP_1:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 26, 0,
                          c82_IN_MPI_STEP_1);
        c82_c_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
          5U, 59U, 0U, covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          59U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 59U, 0U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD,
           sECU_baseline_SLocalData.m_m_MPI_LOAD_RANGE[0], -1, 4U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD >
           sECU_baseline_SLocalData.m_m_MPI_LOAD_RANGE[0]) != 0U) != 0U);
        if (c82_c_out) {
          chartInstance->c82_JITTransitionAnimation[59U] = 1U;
          chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK =
            c82_IN_NO_ACTIVE_CHILD;
          chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK = c82_IN_MPI_STEP_2;
          sECU_baseline_SLocalData.m_m_MPI_LOAD_AVAILABLE =
            sECU_baseline_SLocalData.m_m_MPI_ACTIVE_SIG[1];
        } else {
          sECU_baseline_SLocalData.m_m_MPI_LOAD_AVAILABLE =
            sECU_baseline_SLocalData.m_m_MPI_ACTIVE_SIG[0];
        }
        break;

       case c82_IN_MPI_STEP_2:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 26, 0,
                          c82_IN_MPI_STEP_2);
        c82_d_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
          5U, 61U, 0U, covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          61U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 61U, 0U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD,
           sECU_baseline_SLocalData.m_m_MPI_LOAD_RANGE[1], -1, 4U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD >
           sECU_baseline_SLocalData.m_m_MPI_LOAD_RANGE[1]) != 0U) != 0U);
        if (c82_d_out) {
          chartInstance->c82_JITTransitionAnimation[61U] = 1U;
          chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK =
            c82_IN_NO_ACTIVE_CHILD;
          chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK = c82_IN_MPI_STEP_3;
          sECU_baseline_SLocalData.m_m_MPI_LOAD_AVAILABLE =
            sECU_baseline_SLocalData.m_m_MPI_ACTIVE_SIG[2];
        } else {
          c82_d4 = sECU_baseline_SLocalData.m_m_MPI_LOAD_RANGE[0] -
            (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1414U, 31, 5, 0U, (int32_T)DEF_HYS_LAOD_MSS_MODE,
             0, 4999)];
          c82_i_out = covrtTransitionDecUpdateFcn
            (chartInstance->c82_covrtInstance, 5U, 60U, 0U, covrtCondUpdateFcn
             (chartInstance->c82_covrtInstance, 5U, 60U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c82_covrtInstance, 5U,
               60U, 0U, sECU_baseline_SLocalData.m_m_LAI_LOAD, c82_d4, -1, 3U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD <= c82_d4) != 0U) != 0U);
          if (c82_i_out) {
            chartInstance->c82_JITTransitionAnimation[60U] = 1U;
            chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK =
              c82_IN_NO_ACTIVE_CHILD;
            chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK = c82_IN_MPI_STEP_1;
            sECU_baseline_SLocalData.m_m_MPI_LOAD_AVAILABLE =
              sECU_baseline_SLocalData.m_m_MPI_ACTIVE_SIG[0];
          } else {
            sECU_baseline_SLocalData.m_m_MPI_LOAD_AVAILABLE =
              sECU_baseline_SLocalData.m_m_MPI_ACTIVE_SIG[1];
          }
        }
        break;

       case c82_IN_MPI_STEP_3:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 26, 0,
                          c82_IN_MPI_STEP_3);
        c82_e_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
          5U, 64U, 0U, covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          64U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 64U, 0U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD,
           sECU_baseline_SLocalData.m_m_MPI_LOAD_RANGE[2], -1, 4U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD >
           sECU_baseline_SLocalData.m_m_MPI_LOAD_RANGE[2]) != 0U) != 0U);
        if (c82_e_out) {
          chartInstance->c82_JITTransitionAnimation[64U] = 1U;
          chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK =
            c82_IN_NO_ACTIVE_CHILD;
          chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK = c82_IN_MPI_STEP_4;
          sECU_baseline_SLocalData.m_m_MPI_LOAD_AVAILABLE =
            sECU_baseline_SLocalData.m_m_MPI_ACTIVE_SIG[3];
        } else {
          c82_d5 = sECU_baseline_SLocalData.m_m_MPI_LOAD_RANGE[1] -
            (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1416U, 31, 5, 0U, (int32_T)DEF_HYS_LAOD_MSS_MODE,
             0, 4999)];
          c82_j_out = covrtTransitionDecUpdateFcn
            (chartInstance->c82_covrtInstance, 5U, 62U, 0U, covrtCondUpdateFcn
             (chartInstance->c82_covrtInstance, 5U, 62U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c82_covrtInstance, 5U,
               62U, 0U, sECU_baseline_SLocalData.m_m_LAI_LOAD, c82_d5, -1, 3U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD <= c82_d5) != 0U) != 0U);
          if (c82_j_out) {
            chartInstance->c82_JITTransitionAnimation[62U] = 1U;
            chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK =
              c82_IN_NO_ACTIVE_CHILD;
            chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK = c82_IN_MPI_STEP_2;
            sECU_baseline_SLocalData.m_m_MPI_LOAD_AVAILABLE =
              sECU_baseline_SLocalData.m_m_MPI_ACTIVE_SIG[1];
          } else {
            sECU_baseline_SLocalData.m_m_MPI_LOAD_AVAILABLE =
              sECU_baseline_SLocalData.m_m_MPI_ACTIVE_SIG[2];
          }
        }
        break;

       case c82_IN_MPI_STEP_4:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 26, 0,
                          c82_IN_MPI_STEP_4);
        c82_f_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
          5U, 66U, 0U, covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          66U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 66U, 0U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD,
           sECU_baseline_SLocalData.m_m_MPI_LOAD_RANGE[3], -1, 4U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD >
           sECU_baseline_SLocalData.m_m_MPI_LOAD_RANGE[3]) != 0U) != 0U);
        if (c82_f_out) {
          chartInstance->c82_JITTransitionAnimation[66U] = 1U;
          chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK =
            c82_IN_NO_ACTIVE_CHILD;
          chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK = c82_IN_MPI_STEP_5;
          sECU_baseline_SLocalData.m_m_MPI_LOAD_AVAILABLE =
            sECU_baseline_SLocalData.m_m_MPI_ACTIVE_SIG[4];
        } else {
          c82_d6 = sECU_baseline_SLocalData.m_m_MPI_LOAD_RANGE[2] -
            (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1419U, 31, 5, 0U, (int32_T)DEF_HYS_LAOD_MSS_MODE,
             0, 4999)];
          c82_k_out = covrtTransitionDecUpdateFcn
            (chartInstance->c82_covrtInstance, 5U, 63U, 0U, covrtCondUpdateFcn
             (chartInstance->c82_covrtInstance, 5U, 63U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c82_covrtInstance, 5U,
               63U, 0U, sECU_baseline_SLocalData.m_m_LAI_LOAD, c82_d6, -1, 3U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD <= c82_d6) != 0U) != 0U);
          if (c82_k_out) {
            chartInstance->c82_JITTransitionAnimation[63U] = 1U;
            chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK =
              c82_IN_NO_ACTIVE_CHILD;
            chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK = c82_IN_MPI_STEP_3;
            sECU_baseline_SLocalData.m_m_MPI_LOAD_AVAILABLE =
              sECU_baseline_SLocalData.m_m_MPI_ACTIVE_SIG[2];
          } else {
            sECU_baseline_SLocalData.m_m_MPI_LOAD_AVAILABLE =
              sECU_baseline_SLocalData.m_m_MPI_ACTIVE_SIG[3];
          }
        }
        break;

       case c82_IN_MPI_STEP_5:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 26, 0,
                          c82_IN_MPI_STEP_5);
        c82_d2 = sECU_baseline_SLocalData.m_m_MPI_LOAD_RANGE[3] -
          (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          1422U, 31, 5, 0U, (int32_T)DEF_HYS_LAOD_MSS_MODE, 0, 4999)];
        c82_g_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
          5U, 65U, 0U, covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          65U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 65U, 0U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD, c82_d2, -1, 3U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD <= c82_d2) != 0U) != 0U);
        if (c82_g_out) {
          chartInstance->c82_JITTransitionAnimation[65U] = 1U;
          chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK =
            c82_IN_NO_ACTIVE_CHILD;
          chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK = c82_IN_MPI_STEP_4;
          sECU_baseline_SLocalData.m_m_MPI_LOAD_AVAILABLE =
            sECU_baseline_SLocalData.m_m_MPI_ACTIVE_SIG[3];
        } else {
          c82_l_out = covrtTransitionDecUpdateFcn
            (chartInstance->c82_covrtInstance, 5U, 67U, 0U, covrtCondUpdateFcn
             (chartInstance->c82_covrtInstance, 5U, 67U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c82_covrtInstance, 5U,
               67U, 0U, sECU_baseline_SLocalData.m_m_LAI_LOAD,
               sECU_baseline_SLocalData.m_m_MPI_LOAD_RANGE[4], -1, 4U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD >
               sECU_baseline_SLocalData.m_m_MPI_LOAD_RANGE[4]) != 0U) != 0U);
          if (c82_l_out) {
            chartInstance->c82_JITTransitionAnimation[67U] = 1U;
            chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK =
              c82_IN_NO_ACTIVE_CHILD;
            chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK = c82_IN_MPI_STEP_6;
            sECU_baseline_SLocalData.m_m_MPI_LOAD_AVAILABLE =
              sECU_baseline_SLocalData.m_m_MPI_ACTIVE_SIG[4];
          } else {
            sECU_baseline_SLocalData.m_m_MPI_LOAD_AVAILABLE =
              sECU_baseline_SLocalData.m_m_MPI_ACTIVE_SIG[4];
          }
        }
        break;

       case c82_IN_MPI_STEP_6:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 26, 0,
                          c82_IN_MPI_STEP_6);
        c82_d3 = sECU_baseline_SLocalData.m_m_MPI_LOAD_RANGE[4] -
          (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          1426U, 31, 5, 0U, (int32_T)DEF_HYS_LAOD_MSS_MODE, 0, 4999)];
        c82_h_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
          5U, 68U, 0U, covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          68U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 68U, 0U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD, c82_d3, -1, 3U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD <= c82_d3) != 0U) != 0U);
        if (c82_h_out) {
          chartInstance->c82_JITTransitionAnimation[68U] = 1U;
          chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK =
            c82_IN_NO_ACTIVE_CHILD;
          chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK = c82_IN_MPI_STEP_5;
          sECU_baseline_SLocalData.m_m_MPI_LOAD_AVAILABLE =
            sECU_baseline_SLocalData.m_m_MPI_ACTIVE_SIG[4];
        } else {
          sECU_baseline_SLocalData.m_m_MPI_LOAD_AVAILABLE =
            sECU_baseline_SLocalData.m_m_MPI_ACTIVE_SIG[4];
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 26, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c82_b_is_MPI_COMMAND_SEQEUNCE_BLK =
          c82_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 24, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c82_is_MPI_COMMAND_SEQEUNCE_BLK = c82_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c82_MSS_AVAILABLE_BLK(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c82_d;
  real_T c82_d1;
  real_T c82_d2;
  real_T c82_d3;
  real_T c82_d4;
  real_T c82_d5;
  real_T c82_d6;
  real_T c82_d7;
  real_T c82_d8;
  int16_T c82_i;
  int16_T c82_i1;
  int16_T c82_i2;
  int16_T c82_i3;
  int16_T c82_i4;
  int16_T c82_i5;
  int16_T c82_i6;
  int16_T c82_i7;
  int16_T c82_i8;
  boolean_T c82_b_out;
  boolean_T c82_b_temp;
  boolean_T c82_c_out;
  boolean_T c82_c_temp;
  boolean_T c82_d_out;
  boolean_T c82_d_temp;
  boolean_T c82_e_out;
  boolean_T c82_e_temp;
  boolean_T c82_f_out;
  boolean_T c82_f_temp;
  boolean_T c82_g_out;
  boolean_T c82_g_temp;
  boolean_T c82_guard1;
  boolean_T c82_guard2;
  boolean_T c82_guard3;
  boolean_T c82_guard4;
  boolean_T c82_guard5;
  boolean_T c82_h_out;
  boolean_T c82_h_temp;
  boolean_T c82_i_out;
  boolean_T c82_i_temp;
  boolean_T c82_j_out;
  boolean_T c82_j_temp;
  boolean_T c82_k_out;
  boolean_T c82_k_temp;
  boolean_T c82_l_out;
  boolean_T c82_l_temp;
  boolean_T c82_m_temp;
  boolean_T c82_n_temp;
  boolean_T c82_o_temp;
  boolean_T c82_out;
  boolean_T c82_p_temp;
  boolean_T c82_q_temp;
  boolean_T c82_r_temp;
  boolean_T c82_s_temp;
  boolean_T c82_t_temp;
  boolean_T c82_temp;
  c82_guard1 = false;
  c82_guard2 = false;
  c82_guard3 = false;
  c82_guard4 = false;
  c82_guard5 = false;
  switch (chartInstance->c82_is_MSS_AVAILABLE_BLK) {
   case c82_IN_INIT_MSS_CTRL:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 33, 0,
                      c82_IN_INIT_MSS_CTRL);
    c82_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 21U, 0,
      (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
    if (c82_temp) {
      c82_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 21U, 1,
        (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
    }

    c82_c_temp = c82_temp;
    if (c82_c_temp) {
      c82_i1 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 1089U, 34, 3, 140U, (int32_T)DI_LOCAL_REMOTE_SW, 0,
         139)];
      c82_c_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 21U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 21U, 0U, (real_T)c82_i1, 0.0, 0,
         0U, c82_i1 == 0) != 0U);
    }

    c82_e_temp = c82_c_temp;
    if (c82_e_temp) {
      c82_d = (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1089U, 66, 5, 0U, (int32_T)DEF_EN_MSS_MODE, 0, 4999)];
      c82_e_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 21U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 21U, 1U, c82_d, 1.0, -1, 0U,
         c82_d == 1.0) != 0U);
    }

    c82_h_temp = c82_e_temp;
    if (c82_h_temp) {
      c82_h_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 21U,
        4, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 21U, 2U,
         sECU_baseline_SLocalData.m_m_MSS_TRIP, 0.0, -1, 0U,
         sECU_baseline_SLocalData.m_m_MSS_TRIP == 0.0) != 0U);
    }

    c82_b_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      21U, 0U, c82_h_temp != 0U);
    if (c82_b_out) {
      chartInstance->c82_JITTransitionAnimation[21U] = 1U;
      chartInstance->c82_is_MSS_AVAILABLE_BLK = c82_IN_NO_ACTIVE_CHILD;
      chartInstance->c82_is_MSS_AVAILABLE_BLK = c82_IN_MSS_PRO;
      chartInstance->c82_JITTransitionAnimation[15U] = 1U;
      chartInstance->c82_is_MSS_PRO = c82_IN_MSS;
    }
    break;

   case c82_IN_MSS_PRO:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 33, 0,
                      c82_IN_MSS_PRO);
    c82_b_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 24U, 0,
      (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
    if (c82_b_temp) {
      c82_b_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 24U,
        1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
    }

    c82_d_temp = !c82_b_temp;
    if (!c82_d_temp) {
      c82_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 1092U, 37, 3, 140U, (int32_T)DI_LOCAL_REMOTE_SW, 0,
         139)];
      c82_d_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 24U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 24U, 0U, (real_T)c82_i2, 1.0, 0,
         0U, c82_i2 == 1) != 0U);
    }

    c82_f_temp = c82_d_temp;
    if (!c82_f_temp) {
      c82_d1 = (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1092U, 69, 5, 0U, (int32_T)DEF_EN_MSS_MODE, 0, 4999)];
      c82_f_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 24U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 24U, 1U, c82_d1, 0.0, -1, 0U,
         c82_d1 == 0.0) != 0U);
    }

    c82_i_temp = c82_f_temp;
    if (!c82_i_temp) {
      c82_i_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 24U,
        4, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 24U, 2U,
         sECU_baseline_SLocalData.m_m_MSS_TRIP, 1.0, -1, 0U,
         sECU_baseline_SLocalData.m_m_MSS_TRIP == 1.0) != 0U);
    }

    c82_c_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      24U, 0U, c82_i_temp != 0U);
    if (c82_c_out) {
      chartInstance->c82_JITTransitionAnimation[24U] = 1U;
      switch (chartInstance->c82_is_MSS_PRO) {
       case c82_IN_DELAY2:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 35, 1,
                          c82_IN_DELAY2);
        chartInstance->c82_is_MSS_PRO = c82_IN_NO_ACTIVE_CHILD;
        break;

       case c82_IN_MSS:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 35, 1,
                          c82_IN_MSS);
        chartInstance->c82_is_MSS_PRO = c82_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 35, 1, 0);
        chartInstance->c82_is_MSS_PRO = c82_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c82_is_MSS_AVAILABLE_BLK = c82_IN_NO_ACTIVE_CHILD;
      chartInstance->c82_is_MSS_AVAILABLE_BLK = c82_IN_INIT_MSS_CTRL;
      sECU_baseline_SLocalData.m_m_MSS_AVAILAVLE = 0.0;
      chartInstance->c82_step_mss = 0.0;
      covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 668U,
                        chartInstance->c82_step_mss);
    } else {
      switch (chartInstance->c82_is_MSS_PRO) {
       case c82_IN_DELAY2:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 35, 0,
                          c82_IN_DELAY2);
        c82_d4 = flinear_Interporation_vR35E9EUY4DoxbW6NTV10F
          (sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR, (uint16_T)
           MSS_CAMINLIM);
        c82_get_AFR_LOAD_STEP_PRESET_MODIFIED(chartInstance);
        c82_get_AFR_LOAD_STEP_PRESET_MODIFIED(chartInstance);
        c82_l_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          14U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 14U, 0U,
           *chartInstance->c82_AFR_LOAD_STEP_PRESET_MODIFIED_address, c82_d4, -1,
           2U, *chartInstance->c82_AFR_LOAD_STEP_PRESET_MODIFIED_address <
           c82_d4) != 0U);
        if (c82_l_temp) {
          c82_d5 = sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
            (chartInstance->S, 1077U, 91, 3, 97U, (int32_T)AO_WG_VALVE_SET, 0,
             14)];
          c82_l_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
            14U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c82_covrtInstance, 5U, 14U, 1U, c82_d5, 0.0, -1, 0U,
             c82_d5 == 0.0) != 0U);
        }

        c82_n_temp = c82_l_temp;
        if (c82_n_temp) {
          c82_n_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
            14U, 2, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c82_covrtInstance, 5U, 14U, 2U,
             sECU_baseline_SLocalData.m_m_CCO_ACTIVE, 0.0, -1, 0U,
             sECU_baseline_SLocalData.m_m_CCO_ACTIVE == 0.0) != 0U);
        }

        c82_p_temp = c82_n_temp;
        if (c82_p_temp) {
          c82_p_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
            14U, 3, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c82_covrtInstance, 5U, 14U, 3U, (real_T)
             *chartInstance->c82_MPI_COMMAND, 0.0, 0, 0U,
             !*chartInstance->c82_MPI_COMMAND) != 0U);
        }

        c82_g_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
          5U, 14U, 0U, c82_p_temp != 0U);
        if (c82_g_out) {
          chartInstance->c82_JITTransitionAnimation[14U] = 1U;
          c82_guard4 = true;
        } else {
          c82_d7 = flinear_Interporation_vR35E9EUY4DoxbW6NTV10F
            (sECU_baseline_SLocalData.m_m_LAI_LOAD, (uint16_T)MSS_CAMINLIM);
          c82_get_AFR_LOAD_STEP_PRESET_MODIFIED(chartInstance);
          c82_get_AFR_LOAD_STEP_PRESET_MODIFIED(chartInstance);
          c82_r_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
            27U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c82_covrtInstance, 5U, 27U, 0U,
             *chartInstance->c82_AFR_LOAD_STEP_PRESET_MODIFIED_address, c82_d7,
             -1, 5U, *chartInstance->c82_AFR_LOAD_STEP_PRESET_MODIFIED_address >=
             c82_d7) != 0U);
          if (!c82_r_temp) {
            c82_s_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
              27U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c82_covrtInstance, 5U, 27U, 1U,
               sECU_baseline_SLocalData.m_m_CCO_ACTIVE, 1.0, -1, 0U,
               sECU_baseline_SLocalData.m_m_CCO_ACTIVE == 1.0) != 0U);
            if (!c82_s_temp) {
              c82_s_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance,
                5U, 27U, 2, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c82_covrtInstance, 5U, 27U, 2U, (real_T)
                 *chartInstance->c82_MPI_COMMAND, 1.0, 0, 0U, (int32_T)
                 *chartInstance->c82_MPI_COMMAND) != 0U);
            }

            c82_r_temp = c82_s_temp;
          }

          c82_i_out = covrtTransitionDecUpdateFcn
            (chartInstance->c82_covrtInstance, 5U, 27U, 0U, c82_r_temp != 0U);
          if (c82_i_out) {
            chartInstance->c82_JITTransitionAnimation[27U] = 1U;
            c82_j_out = covrtTransitionDecUpdateFcn
              (chartInstance->c82_covrtInstance, 5U, 23U, 0U, covrtCondUpdateFcn
               (chartInstance->c82_covrtInstance, 5U, 23U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c82_covrtInstance, 5U,
                 23U, 0U, chartInstance->c82_CCO_LOAD_AVAILABLE, 1.0, -1, 0U,
                 chartInstance->c82_CCO_LOAD_AVAILABLE == 1.0) != 0U) != 0U);
            if (c82_j_out) {
              chartInstance->c82_JITTransitionAnimation[23U] = 1U;
              chartInstance->c82_JITTransitionAnimation[22U] = 1U;
              chartInstance->c82_JITTransitionAnimation[9U] = 1U;
              sECU_baseline_SLocalData.m_m_MSS_AVAILAVLE = 1.0;
              c82_guard1 = true;
            } else {
              c82_l_out = covrtTransitionDecUpdateFcn
                (chartInstance->c82_covrtInstance, 5U, 26U, 0U,
                 covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 26U, 0,
                                    (boolean_T)covrtRelationalopUpdateFcn
                                    (chartInstance->c82_covrtInstance, 5U, 26U,
                   0U, chartInstance->c82_CCO_LOAD_AVAILABLE, 0.0, -1, 0U,
                   chartInstance->c82_CCO_LOAD_AVAILABLE == 0.0) != 0U) != 0U);
              if (c82_l_out) {
                chartInstance->c82_JITTransitionAnimation[26U] = 1U;
                chartInstance->c82_JITTransitionAnimation[20U] = 1U;
                c82_guard4 = true;
              }
            }
          }
        }
        break;

       case c82_IN_MSS:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 35, 0,
                          c82_IN_MSS);
        c82_e_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
          5U, 16U, 0U, covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          16U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 16U, 0U,
           chartInstance->c82_AFTER_GAS_START, 1.0, -1, 0U,
           chartInstance->c82_AFTER_GAS_START == 1.0) != 0U) != 0U);
        if (c82_e_out) {
          chartInstance->c82_JITTransitionAnimation[16U] = 1U;
          c82_i4 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 1083U, 2, 3, 140U, (int32_T)DI_GEN_BREAKER_CLOSE,
             0, 139)];
          c82_m_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
            18U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c82_covrtInstance, 5U, 18U, 0U, (real_T)c82_i4, 0.0,
             0, 0U, c82_i4 == 0) != 0U);
          if (c82_m_temp) {
            c82_d6 = (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 1083U, 34, 5, 0U, (int32_T)
               DEF_EN_MSS_MODE_BEFORE_LOAD_RUN, 0, 4999)];
            c82_m_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
              18U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c82_covrtInstance, 5U, 18U, 1U, c82_d6, 1.0, -1,
               0U, c82_d6 == 1.0) != 0U);
          }

          c82_o_temp = c82_m_temp;
          if (c82_o_temp) {
            c82_o_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
              18U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c82_covrtInstance, 5U, 18U, 2U,
               chartInstance->c82_step_mss, 0.0, -1, 0U,
               chartInstance->c82_step_mss == 0.0) != 0U);
          }

          c82_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c82_covrtInstance, 5U, 18U, 0U, c82_o_temp != 0U);
          if (c82_f_out) {
            chartInstance->c82_JITTransitionAnimation[18U] = 1U;
            c82_i5 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
              (chartInstance->S, 1085U, 2, 3, 140U, (int32_T)DI_VEL_INC_SW, 0,
               139)];
            c82_q_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
              19U, 0, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c82_covrtInstance, 5U, 19U, 0U, (real_T)c82_i5,
               0.0, 0, 0U, c82_i5 == 0) != 0U);
            if (c82_q_temp) {
              c82_i6 = (int16_T)
                sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
                (chartInstance->S, 1085U, 29, 3, 140U, (int32_T)DI_VEL_DEC_SW, 0,
                 139)];
              c82_q_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance,
                5U, 19U, 1, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c82_covrtInstance, 5U, 19U, 1U, (real_T)c82_i6,
                 0.0, 0, 0U, c82_i6 == 0) != 0U);
            }

            c82_h_out = covrtTransitionDecUpdateFcn
              (chartInstance->c82_covrtInstance, 5U, 19U, 0U, c82_q_temp != 0U);
            if (c82_h_out) {
              chartInstance->c82_JITTransitionAnimation[19U] = 1U;
              chartInstance->c82_JITTransitionAnimation[25U] = 1U;
              c82_guard2 = true;
            } else {
              c82_i7 = (int16_T)
                sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
                (chartInstance->S, 1074U, 2, 3, 140U, (int32_T)DI_VEL_INC_SW, 0,
                 139)];
              c82_t_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance,
                5U, 11U, 0, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c82_covrtInstance, 5U, 11U, 0U, (real_T)c82_i7,
                 0.0, 0, 4U, c82_i7 > 0) != 0U);
              if (!c82_t_temp) {
                c82_i8 = (int16_T)
                  sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
                  (chartInstance->S, 1074U, 28, 3, 140U, (int32_T)DI_VEL_DEC_SW,
                   0, 139)];
                c82_t_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance,
                  5U, 11U, 1, (boolean_T)covrtRelationalopUpdateFcn
                  (chartInstance->c82_covrtInstance, 5U, 11U, 1U, (real_T)c82_i8,
                   0.0, 0, 4U, c82_i8 > 0) != 0U);
              }

              c82_k_out = covrtTransitionDecUpdateFcn
                (chartInstance->c82_covrtInstance, 5U, 11U, 0U, c82_t_temp != 0U);
              if (c82_k_out) {
                chartInstance->c82_JITTransitionAnimation[11U] = 1U;
                chartInstance->c82_step_mss = 1.0;
                covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 668U,
                                  chartInstance->c82_step_mss);
                c82_d8 = chartInstance->c82_step_mss;
                sf_mex_printf("%s =\\n", "step_mss");
                sf_mex_call(chartInstance->c82_fEmlrtCtx, NULL, "disp", 0U, 1U,
                            6, c82_d8);
                c82_guard3 = true;
              } else {
                c82_guard5 = true;
              }
            }
          } else {
            c82_guard5 = true;
          }
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 35, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c82_is_MSS_PRO = c82_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 33, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c82_is_MSS_AVAILABLE_BLK = c82_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c82_guard5) {
    c82_i = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
      (chartInstance->S, 1076U, 2, 3, 140U, (int32_T)DI_GEN_BREAKER_CLOSE, 0,
       139)];
    c82_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      13U, 0U, covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 13U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      13U, 0U, (real_T)c82_i, 1.0, 0, 0U, c82_i == 1) != 0U) != 0U);
    if (c82_out) {
      chartInstance->c82_JITTransitionAnimation[13U] = 1U;
      chartInstance->c82_step_mss = 0.0;
      covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 668U,
                        chartInstance->c82_step_mss);
      c82_d2 = chartInstance->c82_step_mss;
      sf_mex_printf("%s =\\n", "step_mss");
      sf_mex_call(chartInstance->c82_fEmlrtCtx, NULL, "disp", 0U, 1U, 6, c82_d2);
      c82_guard2 = true;
    } else {
      c82_g_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 17U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 17U, 0U,
         chartInstance->c82_AFTER_GAS_START, 0.0, -1, 0U,
         chartInstance->c82_AFTER_GAS_START == 0.0) != 0U);
      if (!c82_g_temp) {
        c82_g_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          17U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 17U, 1U,
           chartInstance->c82_step_mss, 1.0, -1, 0U, chartInstance->c82_step_mss
           == 1.0) != 0U);
      }

      c82_j_temp = c82_g_temp;
      if (!c82_j_temp) {
        c82_d3 = (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1082U, 34, 5, 0U, (int32_T)
           DEF_EN_MSS_MODE_BEFORE_LOAD_RUN, 0, 4999)];
        c82_j_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          17U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 17U, 2U, c82_d3, 0.0, -1, 0U,
           c82_d3 == 0.0) != 0U);
      }

      c82_k_temp = c82_j_temp;
      if (!c82_k_temp) {
        c82_i3 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 1082U, 77, 3, 140U, (int32_T)DI_GEN_BREAKER_CLOSE,
           0, 139)];
        c82_k_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          17U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 17U, 3U, (real_T)c82_i3, 0.0, 0,
           0U, c82_i3 == 0) != 0U);
      }

      c82_d_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
        5U, 17U, 0U, c82_k_temp != 0U);
      if (c82_d_out) {
        chartInstance->c82_JITTransitionAnimation[17U] = 1U;
        chartInstance->c82_JITTransitionAnimation[10U] = 1U;
        sECU_baseline_SLocalData.m_m_MSS_AVAILAVLE = 0.0;
        c82_guard3 = true;
      }
    }
  }

  if (c82_guard4) {
    chartInstance->c82_JITTransitionAnimation[12U] = 1U;
    chartInstance->c82_JITTransitionAnimation[10U] = 1U;
    sECU_baseline_SLocalData.m_m_MSS_AVAILAVLE = 0.0;
    c82_guard1 = true;
  }

  if (c82_guard3) {
    chartInstance->c82_is_MSS_PRO = c82_IN_NO_ACTIVE_CHILD;
    chartInstance->c82_is_MSS_PRO = c82_IN_MSS;
  }

  if (c82_guard2) {
    chartInstance->c82_is_MSS_PRO = c82_IN_NO_ACTIVE_CHILD;
    chartInstance->c82_is_MSS_PRO = c82_IN_DELAY2;
  }

  if (c82_guard1) {
    chartInstance->c82_is_MSS_PRO = c82_IN_NO_ACTIVE_CHILD;
    chartInstance->c82_is_MSS_PRO = c82_IN_MSS;
  }
}

static void c82_CCO_ACTIVE_BLK(SFc82_ECU_baseline_SInstanceStruct *chartInstance)
{
  uint32_T c82_u;
  int16_T c82_i;
  int16_T c82_i1;
  int16_T c82_i2;
  boolean_T c82_b_out;
  boolean_T c82_b_temp;
  boolean_T c82_c_out;
  boolean_T c82_c_temp;
  boolean_T c82_d_out;
  boolean_T c82_d_temp;
  boolean_T c82_e_out;
  boolean_T c82_e_temp;
  boolean_T c82_f_out;
  boolean_T c82_f_temp;
  boolean_T c82_g_out;
  boolean_T c82_g_temp;
  boolean_T c82_h_temp;
  boolean_T c82_i_temp;
  boolean_T c82_j_temp;
  boolean_T c82_k_temp;
  boolean_T c82_l_temp;
  boolean_T c82_m_temp;
  boolean_T c82_n_temp;
  boolean_T c82_o_temp;
  boolean_T c82_out;
  boolean_T c82_p_temp;
  boolean_T c82_q_temp;
  boolean_T c82_r_temp;
  boolean_T c82_s_temp;
  boolean_T c82_temp;
  switch (chartInstance->c82_is_CCO_ACTIVE_BLK) {
   case c82_IN_CCO_PRO:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 2, 0, c82_IN_CCO_PRO);
    c82_CCO_PRO(chartInstance);
    break;

   case c82_IN_DELAY12:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 2, 0, c82_IN_DELAY12);
    c82_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 58U, 0,
      (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
    if (c82_temp) {
      c82_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 58U, 1,
        (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
    }

    c82_e_temp = c82_temp;
    if (c82_e_temp) {
      c82_e_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 58U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 58U, 0U,
         sECU_baseline_SLocalData.m_m_MSS_AVAILAVLE, 1.0, -1, 0U,
         sECU_baseline_SLocalData.m_m_MSS_AVAILAVLE == 1.0) != 0U);
    }

    c82_h_temp = c82_e_temp;
    if (c82_h_temp) {
      c82_i = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 1391U, 56, 3, 140U, (int32_T)DI_MSS_MODE_REQUEST, 0,
         139)];
      c82_h_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 58U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 58U, 1U, (real_T)c82_i, 1.0, 0,
         0U, c82_i == 1) != 0U);
    }

    c82_k_temp = c82_h_temp;
    if (c82_k_temp) {
      c82_k_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 58U,
        4, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 58U, 2U,
         sECU_baseline_SLocalData.m_m_MSS_TRIP, 0.0, -1, 0U,
         sECU_baseline_SLocalData.m_m_MSS_TRIP == 0.0) != 0U);
    }

    c82_n_temp = c82_k_temp;
    if (c82_n_temp) {
      c82_n_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 58U,
        5, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 58U, 3U, (real_T)
         sECU_baseline_SLocalData.m_m_LOAD_STEP_ACTIVE, 0.0, 0, 0U,
         sECU_baseline_SLocalData.m_m_LOAD_STEP_ACTIVE == 0) != 0U);
    }

    c82_q_temp = !c82_n_temp;
    if (!c82_q_temp) {
      c82_q_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 58U,
        6, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 58U, 4U,
         *chartInstance->c82_CMEM_CCO_MIN_N, 0.0, -1, 0U,
         *chartInstance->c82_CMEM_CCO_MIN_N == 0.0) != 0U);
    }

    c82_d_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      58U, 0U, c82_q_temp != 0U);
    if (c82_d_out) {
      chartInstance->c82_JITTransitionAnimation[58U] = 1U;
      chartInstance->c82_is_CCO_ACTIVE_BLK = c82_IN_NO_ACTIVE_CHILD;
      chartInstance->c82_is_CCO_ACTIVE_BLK = c82_IN_INIT_CCO_CTRL;
      sECU_baseline_SLocalData.m_m_CCO_ACTIVE = 0.0;
    } else {
      sf_temporal_value_range_check_min(chartInstance->S, 1332U, (real_T)
        (uint32_T)((*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
                   (chartInstance->S, 1332U, 0, 5, 0U, (int32_T)
                    DEF_RE_EN_MSS_MODE_DELAY, 0, 4999)] * TICK_50), 0.0);
      c82_s_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 48U,
        0, (chartInstance->c82_sfEvent == c82_event_Timer) != 0U);
      if (c82_s_temp) {
        c82_u = (uint32_T)((*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
                           (chartInstance->S, 1332U, 6, 5, 0U, (int32_T)
                            DEF_RE_EN_MSS_MODE_DELAY, 0, 4999)] * TICK_50);
        c82_s_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          48U, 1, (chartInstance->c82_temporalCounter_i12 >= c82_u) != 0U);
      }

      c82_g_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
        5U, 48U, 0U, c82_s_temp != 0U);
      if (c82_g_out) {
        chartInstance->c82_JITTransitionAnimation[48U] = 1U;
        chartInstance->c82_JITTransitionAnimation[54U] = 1U;
        chartInstance->c82_JITTransitionAnimation[53U] = 1U;
        chartInstance->c82_CCO_RAPID_OUT_MEM = 0.0;
        covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 660U,
                          chartInstance->c82_CCO_RAPID_OUT_MEM);
        chartInstance->c82_is_CCO_ACTIVE_BLK = c82_IN_NO_ACTIVE_CHILD;
        chartInstance->c82_is_CCO_ACTIVE_BLK = c82_IN_CCO_PRO;
        chartInstance->c82_JITTransitionAnimation[32U] = 1U;
        chartInstance->c82_is_CCO_PRO = c82_IN_INT;
        sECU_baseline_SLocalData.m_m_CCO_ACTIVE = 1.0;
      }
    }
    break;

   case c82_IN_DELAY13:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 2, 0, c82_IN_DELAY13);
    c82_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      47U, 0U, covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 47U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      47U, 0U, chartInstance->c82_CCO_RAPID_OUT_MEM, 1.0, -1, 0U,
      chartInstance->c82_CCO_RAPID_OUT_MEM == 1.0) != 0U) != 0U);
    if (c82_out) {
      chartInstance->c82_JITTransitionAnimation[47U] = 1U;
      chartInstance->c82_is_CCO_ACTIVE_BLK = c82_IN_NO_ACTIVE_CHILD;
      chartInstance->c82_is_CCO_ACTIVE_BLK = c82_IN_DELAY12;
      chartInstance->c82_temporalCounter_i12 = 0U;
    } else {
      c82_d_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 84U,
        0, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      if (c82_d_temp) {
        c82_d_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          84U, 1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
      }

      c82_g_temp = c82_d_temp;
      if (c82_g_temp) {
        c82_g_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          84U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 84U, 0U,
           sECU_baseline_SLocalData.m_m_MSS_AVAILAVLE, 1.0, -1, 0U,
           sECU_baseline_SLocalData.m_m_MSS_AVAILAVLE == 1.0) != 0U);
      }

      c82_j_temp = c82_g_temp;
      if (c82_j_temp) {
        c82_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 1483U, 56, 3, 140U, (int32_T)DI_MSS_MODE_REQUEST, 0,
           139)];
        c82_j_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          84U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 84U, 1U, (real_T)c82_i2, 1.0, 0,
           0U, c82_i2 == 1) != 0U);
      }

      c82_m_temp = c82_j_temp;
      if (c82_m_temp) {
        c82_m_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          84U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 84U, 2U,
           sECU_baseline_SLocalData.m_m_MSS_TRIP, 0.0, -1, 0U,
           sECU_baseline_SLocalData.m_m_MSS_TRIP == 0.0) != 0U);
      }

      c82_p_temp = c82_m_temp;
      if (c82_p_temp) {
        c82_p_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          84U, 5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 84U, 3U, (real_T)
           sECU_baseline_SLocalData.m_m_LOAD_STEP_ACTIVE, 0.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_LOAD_STEP_ACTIVE == 0) != 0U);
      }

      c82_r_temp = !c82_p_temp;
      if (!c82_r_temp) {
        c82_r_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          84U, 6, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 84U, 4U,
           *chartInstance->c82_CMEM_CCO_MIN_N, 0.0, -1, 0U,
           *chartInstance->c82_CMEM_CCO_MIN_N == 0.0) != 0U);
      }

      c82_e_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
        5U, 84U, 0U, c82_r_temp != 0U);
      if (c82_e_out) {
        chartInstance->c82_JITTransitionAnimation[84U] = 1U;
        chartInstance->c82_is_CCO_ACTIVE_BLK = c82_IN_NO_ACTIVE_CHILD;
        chartInstance->c82_is_CCO_ACTIVE_BLK = c82_IN_INIT_CCO_CTRL;
        sECU_baseline_SLocalData.m_m_CCO_ACTIVE = 0.0;
      } else {
        c82_f_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
          5U, 49U, 0U, covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          49U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 49U, 0U,
           chartInstance->c82_CCO_RAPID_OUT_MEM, 0.0, -1, 0U,
           chartInstance->c82_CCO_RAPID_OUT_MEM == 0.0) != 0U) != 0U);
        if (c82_f_out) {
          chartInstance->c82_JITTransitionAnimation[49U] = 1U;
          chartInstance->c82_JITTransitionAnimation[53U] = 1U;
          chartInstance->c82_CCO_RAPID_OUT_MEM = 0.0;
          covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 660U,
                            chartInstance->c82_CCO_RAPID_OUT_MEM);
          chartInstance->c82_is_CCO_ACTIVE_BLK = c82_IN_NO_ACTIVE_CHILD;
          chartInstance->c82_is_CCO_ACTIVE_BLK = c82_IN_CCO_PRO;
          chartInstance->c82_JITTransitionAnimation[32U] = 1U;
          chartInstance->c82_is_CCO_PRO = c82_IN_INT;
          sECU_baseline_SLocalData.m_m_CCO_ACTIVE = 1.0;
        }
      }
    }
    break;

   case c82_b_IN_Delay:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 2, 0, c82_b_IN_Delay);
    sf_temporal_value_range_check_min(chartInstance->S, 1480U, (real_T)(uint32_T)
      TICK_50, 0.0);
    c82_c_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 83U, 0,
      (chartInstance->c82_sfEvent == c82_event_Timer) != 0U);
    if (c82_c_temp) {
      c82_c_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 83U,
        1, (chartInstance->c82_temporalCounter_i12 >= (uint32_T)TICK_50) != 0U);
    }

    c82_b_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      83U, 0U, c82_c_temp != 0U);
    if (c82_b_out) {
      chartInstance->c82_JITTransitionAnimation[83U] = 1U;
      chartInstance->c82_is_CCO_ACTIVE_BLK = c82_IN_NO_ACTIVE_CHILD;
      chartInstance->c82_is_CCO_ACTIVE_BLK = c82_IN_INIT_CCO_CTRL;
      sECU_baseline_SLocalData.m_m_CCO_ACTIVE = 0.0;
    } else {
      sECU_baseline_SLocalData.m_m_Current_CCO_N = 0.0;
      sECU_baseline_SLocalData.m_m_CCO_ACTIVE = 0.0;
    }
    break;

   case c82_IN_INIT_CCO_CTRL:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 2, 0,
                      c82_IN_INIT_CCO_CTRL);
    c82_b_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 34U, 0,
      (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
    if (c82_b_temp) {
      c82_b_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 34U,
        1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
    }

    c82_f_temp = c82_b_temp;
    if (c82_f_temp) {
      c82_f_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 34U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 34U, 0U,
         sECU_baseline_SLocalData.m_m_MSS_AVAILAVLE, 1.0, -1, 0U,
         sECU_baseline_SLocalData.m_m_MSS_AVAILAVLE == 1.0) != 0U);
    }

    c82_i_temp = c82_f_temp;
    if (c82_i_temp) {
      c82_i1 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 1124U, 54, 3, 140U, (int32_T)DI_MSS_MODE_REQUEST, 0,
         139)];
      c82_i_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 34U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 34U, 1U, (real_T)c82_i1, 1.0, 0,
         0U, c82_i1 == 1) != 0U);
    }

    c82_l_temp = c82_i_temp;
    if (c82_l_temp) {
      c82_l_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 34U,
        4, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 34U, 2U,
         sECU_baseline_SLocalData.m_m_MSS_TRIP, 0.0, -1, 0U,
         sECU_baseline_SLocalData.m_m_MSS_TRIP == 0.0) != 0U);
    }

    c82_o_temp = c82_l_temp;
    if (c82_o_temp) {
      c82_o_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 34U,
        5, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 34U, 3U, (real_T)
         sECU_baseline_SLocalData.m_m_LOAD_STEP_ACTIVE, 0.0, 0, 0U,
         sECU_baseline_SLocalData.m_m_LOAD_STEP_ACTIVE == 0) != 0U);
    }

    c82_c_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      34U, 0U, c82_o_temp != 0U);
    if (c82_c_out) {
      chartInstance->c82_JITTransitionAnimation[34U] = 1U;
      chartInstance->c82_is_CCO_ACTIVE_BLK = c82_IN_NO_ACTIVE_CHILD;
      chartInstance->c82_is_CCO_ACTIVE_BLK = c82_IN_DELAY13;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 2, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c82_is_CCO_ACTIVE_BLK = c82_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c82_CCO_PRO(SFc82_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c82_d;
  uint32_T c82_u;
  int16_T c82_i;
  boolean_T c82_b_out;
  boolean_T c82_b_temp;
  boolean_T c82_c_out;
  boolean_T c82_c_temp;
  boolean_T c82_d_out;
  boolean_T c82_d_temp;
  boolean_T c82_e_out;
  boolean_T c82_e_temp;
  boolean_T c82_f_out;
  boolean_T c82_f_temp;
  boolean_T c82_g_out;
  boolean_T c82_g_temp;
  boolean_T c82_guard1;
  boolean_T c82_guard2;
  boolean_T c82_guard3;
  boolean_T c82_h_out;
  boolean_T c82_h_temp;
  boolean_T c82_i_temp;
  boolean_T c82_j_temp;
  boolean_T c82_k_temp;
  boolean_T c82_out;
  boolean_T c82_temp;
  c82_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 80U, 0,
    (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
  if (c82_temp) {
    c82_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 80U, 1,
      (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
  }

  c82_b_temp = !c82_temp;
  if (!c82_b_temp) {
    c82_i = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
      (chartInstance->S, 1475U, 38, 3, 140U, (int32_T)DI_MSS_MODE_REQUEST, 0,
       139)];
    c82_d_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 80U, 2,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      80U, 0U, (real_T)c82_i, 0.0, 0, 0U, c82_i == 0) != 0U);
    if (!c82_d_temp) {
      c82_d_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 80U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 80U, 1U,
         sECU_baseline_SLocalData.m_m_MSS_TRIP, 1.0, -1, 0U,
         sECU_baseline_SLocalData.m_m_MSS_TRIP == 1.0) != 0U);
    }

    c82_e_temp = c82_d_temp;
    if (!c82_e_temp) {
      c82_e_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 80U,
        4, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 80U, 2U, (real_T)
         sECU_baseline_SLocalData.m_m_LOAD_STEP_ACTIVE, 0.0, 0, 4U,
         sECU_baseline_SLocalData.m_m_LOAD_STEP_ACTIVE > 0) != 0U);
    }

    c82_b_temp = c82_e_temp;
  }

  c82_c_temp = c82_b_temp;
  if (!c82_c_temp) {
    c82_d = (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1475U, 111, 5, 0U, (int32_T)DEF_EN_MSS_MODE, 0, 4999)];
    c82_c_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 80U, 5,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      80U, 3U, c82_d, 0.0, -1, 0U, c82_d == 0.0) != 0U);
  }

  c82_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
    80U, 0U, c82_c_temp != 0U);
  c82_guard1 = false;
  c82_guard2 = false;
  c82_guard3 = false;
  if (c82_out) {
    chartInstance->c82_JITTransitionAnimation[80U] = 1U;
    chartInstance->c82_JITTransitionAnimation[81U] = 1U;
    c82_guard3 = true;
  } else {
    c82_f_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 38U, 0,
      (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
    if (c82_f_temp) {
      c82_f_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 38U,
        1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
    }

    c82_g_temp = c82_f_temp;
    if (c82_g_temp) {
      c82_g_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 38U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c82_covrtInstance, 5U, 38U, 0U,
         sECU_baseline_SLocalData.m_m_MSS_AVAILAVLE, 0.0, -1, 0U,
         sECU_baseline_SLocalData.m_m_MSS_AVAILAVLE == 0.0) != 0U);
    }

    c82_b_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      38U, 0U, c82_g_temp != 0U);
    if (c82_b_out) {
      chartInstance->c82_JITTransitionAnimation[38U] = 1U;
      c82_guard3 = true;
    } else {
      c82_h_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 95U,
        0, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      if (c82_h_temp) {
        c82_h_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          95U, 1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
      }

      c82_i_temp = c82_h_temp;
      if (c82_i_temp) {
        c82_i_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          95U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 95U, 0U,
           *chartInstance->c82_CMEM_CCO_MIN_N, 0.0, -1, 0U,
           *chartInstance->c82_CMEM_CCO_MIN_N == 0.0) != 0U);
      }

      c82_j_temp = c82_i_temp;
      if (c82_j_temp) {
        c82_j_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          95U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 95U, 1U,
           sECU_baseline_SLocalData.m_m_MSS_AVAILAVLE, 1.0, -1, 0U,
           sECU_baseline_SLocalData.m_m_MSS_AVAILAVLE == 1.0) != 0U);
      }

      c82_c_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
        5U, 95U, 0U, c82_j_temp != 0U);
      if (c82_c_out) {
        chartInstance->c82_JITTransitionAnimation[95U] = 1U;
        c82_guard2 = true;
      } else {
        switch (chartInstance->c82_is_CCO_PRO) {
         case c82_IN_DELAY10:
          covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 3, 0,
                            c82_IN_DELAY10);
          c82_d_out = covrtTransitionDecUpdateFcn
            (chartInstance->c82_covrtInstance, 5U, 30U, 0U, covrtCondUpdateFcn
             (chartInstance->c82_covrtInstance, 5U, 30U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c82_covrtInstance, 5U,
               30U, 0U, sECU_baseline_SLocalData.m_m_Current_CCO_N,
               *chartInstance->c82_CMEM_CCO_MIN_N, -1, 0U,
               sECU_baseline_SLocalData.m_m_Current_CCO_N ==
               *chartInstance->c82_CMEM_CCO_MIN_N) != 0U) != 0U);
          if (c82_d_out) {
            chartInstance->c82_JITTransitionAnimation[30U] = 1U;
            chartInstance->c82_JITTransitionAnimation[33U] = 1U;
            sECU_baseline_SLocalData.m_m_Current_CCO_N =
              *chartInstance->c82_CMEM_CCO_MIN_N;
            chartInstance->c82_JITTransitionAnimation[39U] = 1U;
            c82_guard1 = true;
          } else {
            c82_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c82_covrtInstance, 5U, 29U, 0U, covrtCondUpdateFcn
               (chartInstance->c82_covrtInstance, 5U, 29U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c82_covrtInstance, 5U,
                 29U, 0U, sECU_baseline_SLocalData.m_m_Current_CCO_N,
                 *chartInstance->c82_CMEM_CCO_MIN_N, -1, 4U,
                 sECU_baseline_SLocalData.m_m_Current_CCO_N >
                 *chartInstance->c82_CMEM_CCO_MIN_N) != 0U) != 0U);
            if (c82_g_out) {
              chartInstance->c82_JITTransitionAnimation[29U] = 1U;
              chartInstance->c82_Current_CCO_N_bf =
                sECU_baseline_SLocalData.m_m_Current_CCO_N;
              covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 661U,
                                chartInstance->c82_Current_CCO_N_bf);
              chartInstance->c82_JITTransitionAnimation[37U] = 1U;
              sECU_baseline_SLocalData.m_m_Current_CCO_N =
                chartInstance->c82_Current_CCO_N_bf - 1.0;
              *chartInstance->c82_CMEM_PAST_CCO_CURR = 1.0;
              c82_guard1 = true;
            }
          }
          break;

         case c82_IN_DELAY11:
          covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 3, 0,
                            c82_IN_DELAY11);
          c82_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c82_covrtInstance, 5U, 31U, 0U, covrtCondUpdateFcn
             (chartInstance->c82_covrtInstance, 5U, 31U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c82_covrtInstance, 5U,
               31U, 0U, sECU_baseline_SLocalData.m_m_Current_CCO_N,
               *chartInstance->c82_CMEM_CCO_MIN_N, -1, 2U,
               sECU_baseline_SLocalData.m_m_Current_CCO_N <
               *chartInstance->c82_CMEM_CCO_MIN_N) != 0U) != 0U);
          if (c82_e_out) {
            chartInstance->c82_JITTransitionAnimation[31U] = 1U;
            chartInstance->c82_JITTransitionAnimation[35U] = 1U;
            sECU_baseline_SLocalData.m_m_Current_CCO_N =
              *chartInstance->c82_CMEM_CCO_MIN_N;
            chartInstance->c82_JITTransitionAnimation[41U] = 1U;
            chartInstance->c82_JITTransitionAnimation[39U] = 1U;
            chartInstance->c82_JITTransitionAnimation[40U] = 1U;
            chartInstance->c82_is_CCO_PRO = c82_IN_NO_ACTIVE_CHILD;
            chartInstance->c82_is_CCO_PRO = c82_IN_DELAY11;
            chartInstance->c82_temporalCounter_i12 = 0U;
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 1152U, (real_T)
              (uint32_T)((*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
                         (chartInstance->S, 1152U, 0, 5, 0U, (int32_T)
                          DEF_CCO_N_STEP_TRAN_DELAY, 0, 4999)] * TICK_50), 0.0);
            c82_k_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
              42U, 0, (chartInstance->c82_sfEvent == c82_event_Timer) != 0U);
            if (c82_k_temp) {
              c82_u = (uint32_T)((*chartInstance->c82_CPARA)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                1152U, 6, 5, 0U, (int32_T)DEF_CCO_N_STEP_TRAN_DELAY, 0, 4999)] *
                                 TICK_50);
              c82_k_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance,
                5U, 42U, 1, (chartInstance->c82_temporalCounter_i12 >= c82_u) !=
                0U);
            }

            c82_h_out = covrtTransitionDecUpdateFcn
              (chartInstance->c82_covrtInstance, 5U, 42U, 0U, c82_k_temp != 0U);
            if (c82_h_out) {
              chartInstance->c82_JITTransitionAnimation[42U] = 1U;
              chartInstance->c82_is_CCO_PRO = c82_IN_NO_ACTIVE_CHILD;
              chartInstance->c82_is_CCO_PRO = c82_IN_DELAY10;
            }
          }
          break;

         case c82_IN_INT:
          covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 3, 0,
                            c82_IN_INT);
          c82_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c82_covrtInstance, 5U, 28U, 0U, covrtCondUpdateFcn
             (chartInstance->c82_covrtInstance, 5U, 28U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c82_covrtInstance, 5U,
               28U, 0U, chartInstance->c82_CCO_LOAD_AVAILABLE, 1.0, -1, 0U,
               chartInstance->c82_CCO_LOAD_AVAILABLE == 1.0) != 0U) != 0U);
          if (c82_f_out) {
            chartInstance->c82_JITTransitionAnimation[28U] = 1U;
            sECU_baseline_SLocalData.m_m_Current_CCO_N =
              (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 1102U, 39, 5, 0U, (int32_T)
               DEF_MAX_CCO_N_EN_MSS_MODE, 0, 4999)];
            *chartInstance->c82_CMEM_PAST_CCO_CURR = 1.0;
            chartInstance->c82_is_CCO_PRO = c82_IN_NO_ACTIVE_CHILD;
            chartInstance->c82_is_CCO_PRO = c82_IN_DELAY11;
            chartInstance->c82_temporalCounter_i12 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 3, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c82_is_CCO_PRO = c82_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
  }

  if (c82_guard3) {
    chartInstance->c82_JITTransitionAnimation[46U] = 1U;
    chartInstance->c82_CCO_RAPID_OUT_MEM = 1.0;
    covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 660U,
                      chartInstance->c82_CCO_RAPID_OUT_MEM);
    c82_guard2 = true;
  }

  if (c82_guard2) {
    chartInstance->c82_JITTransitionAnimation[94U] = 1U;
    *chartInstance->c82_CMEM_CCO_RAPID_ESCAPE = 1.0;
    *chartInstance->c82_CMEM_GAC_COR =
      sECU_baseline_SLocalData.m_m_LAVR_AO_GAS_DURATION -
      sECU_baseline_SLocalData.m_m_LAVR_AO_GAS_DURATION *
      flinear_Interporation_vR35E9EUY4DoxbW6NTV10F
      (sECU_baseline_SLocalData.m_m_Current_CCO_N, (uint16_T)
       MSS_TRIPGACDURCORFAC);
    switch (chartInstance->c82_is_CCO_PRO) {
     case c82_IN_DELAY10:
      covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 3, 1,
                        c82_IN_DELAY10);
      chartInstance->c82_is_CCO_PRO = c82_IN_NO_ACTIVE_CHILD;
      break;

     case c82_IN_DELAY11:
      covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 3, 1,
                        c82_IN_DELAY11);
      chartInstance->c82_is_CCO_PRO = c82_IN_NO_ACTIVE_CHILD;
      break;

     case c82_IN_INT:
      covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 3, 1, c82_IN_INT);
      chartInstance->c82_is_CCO_PRO = c82_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 3, 1, 0);
      chartInstance->c82_is_CCO_PRO = c82_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c82_is_CCO_ACTIVE_BLK = c82_IN_NO_ACTIVE_CHILD;
    chartInstance->c82_is_CCO_ACTIVE_BLK = c82_b_IN_Delay;
    chartInstance->c82_temporalCounter_i12 = 0U;
    sECU_baseline_SLocalData.m_m_Current_CCO_N = 0.0;
    sECU_baseline_SLocalData.m_m_CCO_ACTIVE = 0.0;
  }

  if (c82_guard1) {
    chartInstance->c82_JITTransitionAnimation[40U] = 1U;
    chartInstance->c82_is_CCO_PRO = c82_IN_NO_ACTIVE_CHILD;
    chartInstance->c82_is_CCO_PRO = c82_IN_DELAY11;
    chartInstance->c82_temporalCounter_i12 = 0U;
  }
}

static void c82_MPI_ACTIVE_BLK(SFc82_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c82_d;
  real_T c82_d1;
  real_T c82_d2;
  int32_T c82_i2;
  int32_T c82_i3;
  int32_T c82_i4;
  int32_T c82_i5;
  int32_T c82_i6;
  int32_T c82_i7;
  int32_T c82_i8;
  int32_T c82_i9;
  int16_T c82_i;
  int16_T c82_i1;
  boolean_T c82_b_out;
  boolean_T c82_b_temp;
  boolean_T c82_c_out;
  boolean_T c82_c_temp;
  boolean_T c82_d_temp;
  boolean_T c82_e_temp;
  boolean_T c82_f_temp;
  boolean_T c82_g_temp;
  boolean_T c82_h_temp;
  boolean_T c82_i_temp;
  boolean_T c82_j_temp;
  boolean_T c82_k_temp;
  boolean_T c82_l_temp;
  boolean_T c82_m_temp;
  boolean_T c82_out;
  boolean_T c82_temp;
  switch (chartInstance->c82_is_MPI_ACTIVE_BLK) {
   case c82_IN_Init:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 20, 0, c82_IN_Init);
    sf_temporal_value_range_check_min(chartInstance->S, 1578U, (real_T)(uint32_T)
      TICK_50, 0.0);
    c82_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 107U, 0,
      (chartInstance->c82_sfEvent == c82_event_Timer) != 0U);
    if (c82_temp) {
      c82_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 107U,
        1, (chartInstance->c82_temporalCounter_i11 >= (uint32_T)TICK_50) != 0U);
    }

    c82_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      107U, 0U, c82_temp != 0U);
    if (c82_out) {
      chartInstance->c82_JITTransitionAnimation[107U] = 1U;
      c82_b_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 105U,
        0, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      if (c82_b_temp) {
        c82_b_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          105U, 1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
      }

      c82_c_temp = c82_b_temp;
      if (c82_c_temp) {
        c82_c_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          105U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 105U, 0U,
           sECU_baseline_SLocalData.m_m_MSS_AVAILAVLE, 1.0, -1, 0U,
           sECU_baseline_SLocalData.m_m_MSS_AVAILAVLE == 1.0) != 0U);
      }

      c82_d_temp = c82_c_temp;
      if (c82_d_temp) {
        c82_d_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          105U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 105U, 1U,
           sECU_baseline_SLocalData.m_m_MPI_LOAD_AVAILABLE, 1.0, -1, 0U,
           sECU_baseline_SLocalData.m_m_MPI_LOAD_AVAILABLE == 1.0) != 0U);
      }

      c82_e_temp = c82_d_temp;
      if (c82_e_temp) {
        c82_i = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 1570U, 79, 3, 140U, (int32_T)DI_MSS_MODE_REQUEST, 0,
           139)];
        c82_e_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          105U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 105U, 2U, (real_T)c82_i, 1.0, 0,
           0U, c82_i == 1) != 0U);
      }

      c82_f_temp = c82_e_temp;
      if (c82_f_temp) {
        c82_f_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          105U, 5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 105U, 3U,
           sECU_baseline_SLocalData.m_m_MSS_TRIP, 0.0, -1, 0U,
           sECU_baseline_SLocalData.m_m_MSS_TRIP == 0.0) != 0U);
      }

      c82_g_temp = c82_f_temp;
      if (c82_g_temp) {
        c82_g_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          105U, 6, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c82_covrtInstance, 5U, 105U, 4U,
           chartInstance->c82_L_LOAD_STEP_ACTIVE, 0.0, -1, 0U,
           chartInstance->c82_L_LOAD_STEP_ACTIVE == 0.0) != 0U);
      }

      c82_b_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
        5U, 105U, 0U, c82_g_temp != 0U);
      if (c82_b_out) {
        chartInstance->c82_JITTransitionAnimation[105U] = 1U;
        chartInstance->c82_is_MPI_ACTIVE_BLK = c82_IN_NO_ACTIVE_CHILD;
        chartInstance->c82_is_MPI_ACTIVE_BLK = c82_IN_MPI_ACTIVE_ON;
        sECU_baseline_SLocalData.m_m_PRE_INJ_TIME =
          flinear_Interporation_vR35E9EUY4DoxbW6NTV10F
          (sECU_baseline_SLocalData.m_m_LAI_LOAD, (uint16_T)MSS_INJTIME);
        sECU_baseline_SLocalData.m_m_PRE_INJ_DUR =
          flinear_Interporation_vR35E9EUY4DoxbW6NTV10F
          (sECU_baseline_SLocalData.m_m_LAI_LOAD, (uint16_T)MSS_INJDUR);
        (*chartInstance->c82_OUT_MSS_CONTROL)[0] =
          chartInstance->c82_MPI_PRE_PILOT_DUR_RAMP_UP;
        for (c82_i2 = 0; c82_i2 < 6; c82_i2++) {
          covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 671U,
                            (*chartInstance->c82_OUT_MSS_CONTROL)[c82_i2]);
        }

        (*chartInstance->c82_OUT_MSS_CONTROL)[1] =
          sECU_baseline_SLocalData.m_m_PRE_INJ_DUR;
        for (c82_i3 = 0; c82_i3 < 6; c82_i3++) {
          covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 671U,
                            (*chartInstance->c82_OUT_MSS_CONTROL)[c82_i3]);
        }

        (*chartInstance->c82_OUT_MSS_CONTROL)[2] =
          chartInstance->c82_MPI_PRE_PILOT_DUR_RAMP_DOWN;
        for (c82_i4 = 0; c82_i4 < 6; c82_i4++) {
          covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 671U,
                            (*chartInstance->c82_OUT_MSS_CONTROL)[c82_i4]);
        }

        (*chartInstance->c82_OUT_MSS_CONTROL)[3] =
          sECU_baseline_SLocalData.m_m_PRE_INJ_TIME;
        for (c82_i5 = 0; c82_i5 < 6; c82_i5++) {
          covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 671U,
                            (*chartInstance->c82_OUT_MSS_CONTROL)[c82_i5]);
        }

        c82_d1 = (*chartInstance->c82_OUT_MSS_CONTROL)[3];
        sf_mex_printf("%s =\\n", "OUT_MSS_CONTROL[3]");
        sf_mex_call(chartInstance->c82_fEmlrtCtx, NULL, "disp", 0U, 1U, 6,
                    c82_d1);
        sECU_baseline_SLocalData.m_m_MPI_ACTIVE = 1.0;
      } else {
        c82_h_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          106U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
        if (c82_h_temp) {
          c82_h_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
            106U, 1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
        }

        c82_i_temp = !c82_h_temp;
        if (!c82_i_temp) {
          c82_i1 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 1574U, 38, 3, 140U, (int32_T)DI_MSS_MODE_REQUEST,
             0, 139)];
          c82_k_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
            106U, 2, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c82_covrtInstance, 5U, 106U, 0U, (real_T)c82_i1, 0.0,
             0, 0U, c82_i1 == 0) != 0U);
          if (!c82_k_temp) {
            c82_k_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
              106U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c82_covrtInstance, 5U, 106U, 1U,
               sECU_baseline_SLocalData.m_m_MSS_TRIP, 1.0, -1, 0U,
               sECU_baseline_SLocalData.m_m_MSS_TRIP == 1.0) != 0U);
          }

          c82_m_temp = c82_k_temp;
          if (!c82_m_temp) {
            c82_m_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
              106U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c82_covrtInstance, 5U, 106U, 2U,
               chartInstance->c82_L_LOAD_STEP_ACTIVE, 0.0, -1, 4U,
               chartInstance->c82_L_LOAD_STEP_ACTIVE > 0.0) != 0U);
          }

          c82_i_temp = c82_m_temp;
        }

        c82_j_temp = c82_i_temp;
        if (!c82_j_temp) {
          c82_d = (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1574U, 113, 5, 0U, (int32_T)DEF_EN_MSS_MODE, 0,
             4999)];
          c82_j_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
            106U, 5, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c82_covrtInstance, 5U, 106U, 3U, c82_d, 0.0, -1, 0U,
             c82_d == 0.0) != 0U);
        }

        c82_l_temp = c82_j_temp;
        if (!c82_l_temp) {
          c82_l_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
            106U, 6, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c82_covrtInstance, 5U, 106U, 4U,
             sECU_baseline_SLocalData.m_m_MPI_LOAD_AVAILABLE, 0.0, -1, 0U,
             sECU_baseline_SLocalData.m_m_MPI_LOAD_AVAILABLE == 0.0) != 0U);
        }

        c82_c_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
          5U, 106U, 0U, c82_l_temp != 0U);
        if (c82_c_out) {
          chartInstance->c82_JITTransitionAnimation[106U] = 1U;
          chartInstance->c82_is_MPI_ACTIVE_BLK = c82_IN_NO_ACTIVE_CHILD;
          chartInstance->c82_is_MPI_ACTIVE_BLK = c82_IN_MPI_ACTIVE_OFF;
          sECU_baseline_SLocalData.m_m_PRE_INJ_DUR = 0.0;
          sECU_baseline_SLocalData.m_m_MPI_ACTIVE = 0.0;
          (*chartInstance->c82_OUT_MSS_CONTROL)[0] =
            chartInstance->c82_MPI_PRE_PILOT_DUR_RAMP_UP;
          for (c82_i6 = 0; c82_i6 < 6; c82_i6++) {
            covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 671U,
                              (*chartInstance->c82_OUT_MSS_CONTROL)[c82_i6]);
          }

          (*chartInstance->c82_OUT_MSS_CONTROL)[1] =
            sECU_baseline_SLocalData.m_m_PRE_INJ_DUR;
          for (c82_i7 = 0; c82_i7 < 6; c82_i7++) {
            covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 671U,
                              (*chartInstance->c82_OUT_MSS_CONTROL)[c82_i7]);
          }

          (*chartInstance->c82_OUT_MSS_CONTROL)[2] =
            chartInstance->c82_MPI_PRE_PILOT_DUR_RAMP_DOWN;
          for (c82_i8 = 0; c82_i8 < 6; c82_i8++) {
            covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 671U,
                              (*chartInstance->c82_OUT_MSS_CONTROL)[c82_i8]);
          }

          (*chartInstance->c82_OUT_MSS_CONTROL)[3] =
            sECU_baseline_SLocalData.m_m_PRE_INJ_TIME;
          for (c82_i9 = 0; c82_i9 < 6; c82_i9++) {
            covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 671U,
                              (*chartInstance->c82_OUT_MSS_CONTROL)[c82_i9]);
          }

          c82_d2 = (*chartInstance->c82_OUT_MSS_CONTROL)[3];
          sf_mex_printf("%s =\\n", "OUT_MSS_CONTROL[3]");
          sf_mex_call(chartInstance->c82_fEmlrtCtx, NULL, "disp", 0U, 1U, 6,
                      c82_d2);
        }
      }
    }
    break;

   case c82_IN_MPI_ACTIVE_OFF:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 20, 0,
                      c82_IN_MPI_ACTIVE_OFF);
    chartInstance->c82_JITTransitionAnimation[109U] = 1U;
    chartInstance->c82_is_MPI_ACTIVE_BLK = c82_IN_NO_ACTIVE_CHILD;
    chartInstance->c82_is_MPI_ACTIVE_BLK = c82_IN_Init;
    chartInstance->c82_temporalCounter_i11 = 0U;
    break;

   case c82_IN_MPI_ACTIVE_ON:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 20, 0,
                      c82_IN_MPI_ACTIVE_ON);
    chartInstance->c82_JITTransitionAnimation[108U] = 1U;
    chartInstance->c82_is_MPI_ACTIVE_BLK = c82_IN_NO_ACTIVE_CHILD;
    chartInstance->c82_is_MPI_ACTIVE_BLK = c82_IN_Init;
    chartInstance->c82_temporalCounter_i11 = 0U;
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 20, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c82_is_MPI_ACTIVE_BLK = c82_IN_NO_ACTIVE_CHILD;
    break;
  }
}

const mxArray *sf_c82_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c82_nameCaptureInfo = NULL;
  c82_nameCaptureInfo = NULL;
  sf_mex_assign(&c82_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c82_nameCaptureInfo;
}

static void c82_broadcast_Timer_c82_ECU_baseline_S
  (SFc82_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c82_d;
  real_T c82_d1;
  real_T c82_d2;
  real_T c82_d3;
  real_T c82_d4;
  int32_T c82_i;
  int32_T c82_i1;
  int16_T c82_i2;
  int16_T c82_i3;
  uint8_T c82_u;
  uint8_T c82_u1;
  uint8_T c82_u2;
  boolean_T c82_b_covSaturation;
  boolean_T c82_b_out;
  boolean_T c82_b_temp;
  boolean_T c82_c_out;
  boolean_T c82_c_temp;
  boolean_T c82_covSaturation;
  boolean_T c82_d_out;
  boolean_T c82_d_temp;
  boolean_T c82_e_temp;
  boolean_T c82_f_temp;
  boolean_T c82_g_temp;
  boolean_T c82_h_temp;
  boolean_T c82_out;
  boolean_T c82_temp;
  chartInstance->c82_sfEvent = c82_event_Timer;
  if (chartInstance->c82_is_active_c82_ECU_baseline_S == 0U) {
    chartInstance->c82_is_active_c82_ECU_baseline_S = 1U;
    chartInstance->c82_is_active_MSS_STATUE_BLK = 1U;
    chartInstance->c82_is_active_AFTER_GAS_START = 1U;
    chartInstance->c82_JITTransitionAnimation[3U] = 1U;
    chartInstance->c82_is_AFTER_GAS_START = c82_IN_INIT;
    chartInstance->c82_AFTER_GAS_START = 0.0;
    covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 658U,
                      chartInstance->c82_AFTER_GAS_START);
    chartInstance->c82_is_active_MSS_SETTING_BLK = 1U;
    chartInstance->c82_JITTransitionAnimation[89U] = 1U;
    chartInstance->c82_is_MSS_SETTING_BLK = c82_IN_MSS_SETTING_BLK_OFF;
    *chartInstance->c82_CMEM_SET_STEP = 1.0;
    chartInstance->c82_is_active_CCO_TRANSFER_BLK = 1U;
    chartInstance->c82_JITTransitionAnimation[45U] = 1U;
    chartInstance->c82_is_CCO_TRANSFER_BLK = c82_IN_CCO_TRANSFER;
    chartInstance->c82_temporalCounter_i8 = 0U;
    (*chartInstance->c82_OUT_MSS_CONTROL)[4] =
      sECU_baseline_SLocalData.m_m_CCO_ACTIVE;
    for (c82_i = 0; c82_i < 6; c82_i++) {
      covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 671U,
                        (*chartInstance->c82_OUT_MSS_CONTROL)[c82_i]);
    }

    (*chartInstance->c82_OUT_MSS_CONTROL)[5] =
      sECU_baseline_SLocalData.m_m_Current_CCO_N;
    for (c82_i1 = 0; c82_i1 < 6; c82_i1++) {
      covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 671U,
                        (*chartInstance->c82_OUT_MSS_CONTROL)[c82_i1]);
    }

    chartInstance->c82_is_active_STATUS_SWITCH_BLK = 1U;
    chartInstance->c82_is_active_MSS_SET_VALVUE_STATUS_BLK = 1U;
    chartInstance->c82_JITTransitionAnimation[44U] = 1U;
    chartInstance->c82_is_MSS_SET_VALVUE_STATUS_BLK =
      c82_IN_MSS_SET_VALVUE_STATUS_PRO;
    chartInstance->c82_temporalCounter_i3 = 0U;
    chartInstance->c82_is_active_MSS_STATUS_BLK = 1U;
    chartInstance->c82_JITTransitionAnimation[121U] = 1U;
    chartInstance->c82_is_MSS_STATUS_BLK = c82_b_IN_MSS_SET_VALVUE_STATUS_PRO;
    chartInstance->c82_temporalCounter_i4 = 0U;
    chartInstance->c82_is_active_LOAD_STEP_IGNORE_BLK = 1U;
    chartInstance->c82_JITTransitionAnimation[124U] = 1U;
    chartInstance->c82_is_LOAD_STEP_IGNORE_BLK =
      c82_b_IN_MSS_SET_VALVUE_STATUS_PRO;
    chartInstance->c82_temporalCounter_i5 = 0U;
    chartInstance->c82_is_active_MPI_DUR_SWTICH = 1U;
    chartInstance->c82_is_active_MPI_DUR_UP_SWTICH = 1U;
    chartInstance->c82_JITTransitionAnimation[133U] = 1U;
    chartInstance->c82_is_MPI_DUR_UP_SWTICH = c82_IN_MPI_DUR_UP_SWTICH_PRO;
    chartInstance->c82_temporalCounter_i6 = 0U;
    chartInstance->c82_is_active_MPI_DUR_DOWN_SWTICH = 1U;
    chartInstance->c82_JITTransitionAnimation[136U] = 1U;
    chartInstance->c82_is_MPI_DUR_DOWN_SWTICH = c82_IN_MPI_DUR_DOWN_SWTICH_PRO;
    chartInstance->c82_temporalCounter_i7 = 0U;
    chartInstance->c82_is_active_MSS_LOAD_AVAILABLE = 1U;
    chartInstance->c82_JITTransitionAnimation[1U] = 1U;
    chartInstance->c82_is_MSS_LOAD_AVAILABLE = c82_IN_MSS_LOAD_AVAILABLE_ON;
    chartInstance->c82_CCO_LOAD_AVAILABLE = 1.0;
    covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 659U,
                      chartInstance->c82_CCO_LOAD_AVAILABLE);
    chartInstance->c82_is_active_CCO_MIN_CAL1 = 1U;
    chartInstance->c82_JITTransitionAnimation[98U] = 1U;
    chartInstance->c82_is_CCO_MIN_CAL1 = c82_IN_MPI_COMMAND_INIT;
    *chartInstance->c82_CMEM_CCO_MIN_N = 0.0;
    chartInstance->c82_is_active_MPI_COMMAND_SEQEUNCE_BLK = 1U;
    chartInstance->c82_JITTransitionAnimation[85U] = 1U;
    chartInstance->c82_is_MPI_COMMAND_SEQEUNCE_BLK = c82_b_IN_MPI_COMMAND_INIT;
    sECU_baseline_SLocalData.m_m_MPI_LOAD_AVAILABLE = 0.0;
    chartInstance->c82_is_active_MSS_AVAILABLE_BLK = 1U;
    chartInstance->c82_JITTransitionAnimation[8U] = 1U;
    chartInstance->c82_is_MSS_AVAILABLE_BLK = c82_IN_INIT_MSS_CTRL;
    sECU_baseline_SLocalData.m_m_MSS_AVAILAVLE = 0.0;
    chartInstance->c82_step_mss = 0.0;
    covrtSigUpdateFcn(chartInstance->c82_covrtInstance, 668U,
                      chartInstance->c82_step_mss);
    chartInstance->c82_is_active_CCO_ACTIVE_BLK = 1U;
    chartInstance->c82_JITTransitionAnimation[36U] = 1U;
    chartInstance->c82_is_CCO_ACTIVE_BLK = c82_IN_INIT_CCO_CTRL;
    sECU_baseline_SLocalData.m_m_CCO_ACTIVE = 0.0;
    chartInstance->c82_is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK = 1U;
    chartInstance->c82_JITTransitionAnimation[55U] = 1U;
    chartInstance->c82_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK =
      c82_IN_AVR_AO_MAIN_FUEL_ACTUATOR_PRO;
    chartInstance->c82_temporalCounter_i13 = 0U;
    c82_d4 = trunc((*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
                   (chartInstance->S, 1387U, 64, 5, 0U, (int32_T)
                    DEF_CCO_TRIP_GAC_DUR_MAINTAIN_DELAY, 0, 4999)]);
    if (c82_d4 < 256.0) {
      if (c82_d4 >= 0.0) {
        c82_u2 = (uint8_T)c82_d4;
      } else {
        c82_u2 = 0U;
        sf_data_saturate_error(chartInstance->S, 1387U, 64, 5);
      }
    } else if (c82_d4 >= 256.0) {
      c82_u2 = MAX_uint8_T;
      sf_data_saturate_error(chartInstance->S, 1387U, 64, 5);
    } else {
      c82_u2 = 0U;
    }

    sECU_baseline_SLocalData.m_m_LAVR_AO_GAS_DURATION =
      CAVR_GAV_vR35E9EUY4DoxbW6NTV10F(c82_u2, &chartInstance->c82_MEM_GAV[0],
      *chartInstance->c82_AI_AO_GAS_DURATION);
    chartInstance->c82_is_active_MPI_ACTIVE_BLK = 1U;
    chartInstance->c82_JITTransitionAnimation[104U] = 1U;
    chartInstance->c82_is_MPI_ACTIVE_BLK = c82_IN_Init;
    chartInstance->c82_temporalCounter_i11 = 0U;
    chartInstance->c82_is_active_MSS_CA_DEV_GRU = 1U;
    chartInstance->c82_is_active_MSS_CA_DEV_PRO = 1U;
    chartInstance->c82_JITTransitionAnimation[112U] = 1U;
    chartInstance->c82_is_MSS_CA_DEV_PRO = c82_IN_INIT;
    chartInstance->c82_temporalCounter_i10 = 0U;
  } else {
    c82_MSS_STATUE_BLK(chartInstance);
    c82_CCO_MIN_CAL1(chartInstance);
    c82_MPI_COMMAND_SEQEUNCE_BLK(chartInstance);
    c82_MSS_AVAILABLE_BLK(chartInstance);
    c82_CCO_ACTIVE_BLK(chartInstance);
    sf_temporal_value_range_check_min(chartInstance->S, 1386U, 1.0, 0.0);
    c82_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 57U, 0,
      (chartInstance->c82_sfEvent == c82_event_Timer) != 0U);
    if (c82_temp) {
      c82_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 57U, 1,
        (chartInstance->c82_temporalCounter_i13 >= 1) != 0U);
    }

    c82_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance, 5U,
      57U, 0U, c82_temp != 0U);
    if (c82_out) {
      chartInstance->c82_JITTransitionAnimation[57U] = 1U;
      chartInstance->c82_JITTransitionAnimation[56U] = 1U;
      chartInstance->c82_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK =
        c82_IN_NO_ACTIVE_CHILD;
      chartInstance->c82_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK =
        c82_IN_AVR_AO_MAIN_FUEL_ACTUATOR_PRO;
      chartInstance->c82_temporalCounter_i13 = 0U;
      c82_d = trunc((*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
                    (chartInstance->S, 1387U, 64, 5, 0U, (int32_T)
                     DEF_CCO_TRIP_GAC_DUR_MAINTAIN_DELAY, 0, 4999)]);
      c82_covSaturation = false;
      if (c82_d < 256.0) {
        if (c82_d >= 0.0) {
          c82_u = (uint8_T)c82_d;
        } else {
          c82_covSaturation = true;
          c82_u = 0U;
          sf_data_saturate_error(chartInstance->S, 1387U, 64, 5);
        }
      } else if (c82_d >= 256.0) {
        c82_covSaturation = true;
        c82_u = MAX_uint8_T;
        sf_data_saturate_error(chartInstance->S, 1387U, 64, 5);
      } else {
        c82_u = 0U;
      }

      covrtSaturationUpdateFcn(chartInstance->c82_covrtInstance, 4, 1, 0, 0,
        c82_covSaturation);
      sECU_baseline_SLocalData.m_m_LAVR_AO_GAS_DURATION =
        CAVR_GAV_vR35E9EUY4DoxbW6NTV10F(c82_u, &chartInstance->c82_MEM_GAV[0],
        *chartInstance->c82_AI_AO_GAS_DURATION);
    }

    c82_MPI_ACTIVE_BLK(chartInstance);
    switch (chartInstance->c82_is_MSS_CA_DEV_PRO) {
     case c82_IN_ACTION:
      covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 39, 0,
                        c82_IN_ACTION);
      chartInstance->c82_JITTransitionAnimation[115U] = 1U;
      chartInstance->c82_is_MSS_CA_DEV_PRO = c82_IN_NO_ACTIVE_CHILD;
      chartInstance->c82_is_MSS_CA_DEV_PRO = c82_IN_INIT;
      chartInstance->c82_temporalCounter_i10 = 0U;
      break;

     case c82_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 39, 0, c82_IN_INIT);
      sf_temporal_value_range_check_min(chartInstance->S, 1596U, (real_T)
        (uint32_T)TICK_50, 0.0);
      c82_b_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U, 113U,
        0, (chartInstance->c82_sfEvent == c82_event_Timer) != 0U);
      if (c82_b_temp) {
        c82_b_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          113U, 1, (chartInstance->c82_temporalCounter_i10 >= (uint32_T)TICK_50)
          != 0U);
      }

      c82_b_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
        5U, 113U, 0U, c82_b_temp != 0U);
      if (c82_b_out) {
        chartInstance->c82_JITTransitionAnimation[113U] = 1U;
        c82_c_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
          111U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
        if (!c82_c_temp) {
          c82_c_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
            111U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
        }

        c82_d_temp = c82_c_temp;
        if (c82_d_temp) {
          c82_d1 = (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1588U, 36, 5, 0U, (int32_T)DEF_EN_CA_DEV_SURG_MAX,
             0, 4999)];
          c82_d_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
            111U, 2, (c82_d1 != 0.0) != 0U);
        }

        c82_e_temp = c82_d_temp;
        if (c82_e_temp) {
          c82_i2 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 1588U, 67, 3, 146U, (int32_T)DO_MSS_ACTIVE, 0, 89)];
          c82_e_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
            111U, 3, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c82_covrtInstance, 5U, 111U, 0U, (real_T)c82_i2, 1.0,
             0, 0U, c82_i2 == 1) != 0U);
        }

        c82_c_out = covrtTransitionDecUpdateFcn(chartInstance->c82_covrtInstance,
          5U, 111U, 0U, c82_e_temp != 0U);
        if (c82_c_out) {
          chartInstance->c82_JITTransitionAnimation[111U] = 1U;
          chartInstance->c82_is_MSS_CA_DEV_PRO = c82_IN_NO_ACTIVE_CHILD;
          chartInstance->c82_is_MSS_CA_DEV_PRO = c82_IN_ACTION;
          c82_d2 = trunc((*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
                         (chartInstance->S, 1589U, 46, 5, 0U, (int32_T)
                          DEF_CA_DEV_SURG_DETECT_TIME, 0, 4999)]);
          c82_b_covSaturation = false;
          if (c82_d2 < 256.0) {
            if (c82_d2 >= 0.0) {
              c82_u1 = (uint8_T)c82_d2;
            } else {
              c82_b_covSaturation = true;
              c82_u1 = 0U;
              sf_data_saturate_error(chartInstance->S, 1589U, 46, 5);
            }
          } else if (c82_d2 >= 256.0) {
            c82_b_covSaturation = true;
            c82_u1 = MAX_uint8_T;
            sf_data_saturate_error(chartInstance->S, 1589U, 46, 5);
          } else {
            c82_u1 = 0U;
          }

          covrtSaturationUpdateFcn(chartInstance->c82_covrtInstance, 4, 40, 0, 0,
            c82_b_covSaturation);
          sECU_baseline_SLocalData.m_m_MEM_MSS_CAPR_DEV =
            MSS_CA_DEV_vR35E9EUY4DoxbW6NTV10F(10U, c82_u1,
            sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR_2);
        } else {
          c82_f_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
            110U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
          if (!c82_f_temp) {
            c82_f_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
              110U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c82_g_temp = c82_f_temp;
          if (c82_g_temp) {
            c82_d3 = (*chartInstance->c82_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 1581U, 38, 5, 0U, (int32_T)
               DEF_EN_CA_DEV_SURG_MAX, 0, 4999)];
            c82_g_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
              110U, 2, (c82_d3 != 0.0) != 0U);
          }

          c82_h_temp = c82_g_temp;
          if (c82_h_temp) {
            c82_i3 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 1581U, 69, 3, 146U, (int32_T)DO_MSS_ACTIVE, 0,
               89)];
            c82_h_temp = covrtCondUpdateFcn(chartInstance->c82_covrtInstance, 5U,
              110U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c82_covrtInstance, 5U, 110U, 0U, (real_T)c82_i3,
               1.0, 0, 0U, c82_i3 == 1) != 0U);
          }

          c82_d_out = covrtTransitionDecUpdateFcn
            (chartInstance->c82_covrtInstance, 5U, 110U, 0U, (!c82_h_temp) != 0U);
          if (c82_d_out) {
            chartInstance->c82_JITTransitionAnimation[110U] = 1U;
            chartInstance->c82_JITTransitionAnimation[114U] = 1U;
            chartInstance->c82_is_MSS_CA_DEV_PRO = c82_IN_NO_ACTIVE_CHILD;
            chartInstance->c82_is_MSS_CA_DEV_PRO = c82_IN_INIT;
            chartInstance->c82_temporalCounter_i10 = 0U;
          }
        }
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c82_covrtInstance, 4U, 39, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c82_is_MSS_CA_DEV_PRO = c82_IN_NO_ACTIVE_CHILD;
      break;
    }
  }
}

static void c82_emlrt_marshallIn(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c82_b_OUT_MSS_CONTROL, const char_T
  *c82_identifier, real_T c82_y[6])
{
  emlrtMsgIdentifier c82_thisId;
  c82_thisId.fIdentifier = (const char_T *)c82_identifier;
  c82_thisId.fParent = NULL;
  c82_thisId.bParentIsCell = false;
  c82_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c82_b_OUT_MSS_CONTROL),
    &c82_thisId, c82_y);
  sf_mex_destroy(&c82_b_OUT_MSS_CONTROL);
}

static void c82_b_emlrt_marshallIn(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c82_u, const emlrtMsgIdentifier *c82_parentId,
  real_T c82_y[6])
{
  real_T c82_dv[6];
  int32_T c82_i;
  (void)chartInstance;
  sf_mex_import(c82_parentId, sf_mex_dup(c82_u), c82_dv, 1, 0, 0U, 1, 0U, 1, 6);
  for (c82_i = 0; c82_i < 6; c82_i++) {
    c82_y[c82_i] = c82_dv[c82_i];
  }

  sf_mex_destroy(&c82_u);
}

static real_T c82_c_emlrt_marshallIn(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c82_b_AFTER_GAS_START, const char_T
  *c82_identifier)
{
  emlrtMsgIdentifier c82_thisId;
  real_T c82_y;
  c82_thisId.fIdentifier = (const char_T *)c82_identifier;
  c82_thisId.fParent = NULL;
  c82_thisId.bParentIsCell = false;
  c82_y = c82_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c82_b_AFTER_GAS_START),
    &c82_thisId);
  sf_mex_destroy(&c82_b_AFTER_GAS_START);
  return c82_y;
}

static real_T c82_d_emlrt_marshallIn(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c82_u, const emlrtMsgIdentifier *c82_parentId)
{
  real_T c82_d;
  real_T c82_y;
  (void)chartInstance;
  sf_mex_import(c82_parentId, sf_mex_dup(c82_u), &c82_d, 1, 0, 0U, 0, 0U, 0);
  c82_y = c82_d;
  sf_mex_destroy(&c82_u);
  return c82_y;
}

static boolean_T c82_e_emlrt_marshallIn(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c82_b_LOAD_STATE, const char_T *c82_identifier)
{
  emlrtMsgIdentifier c82_thisId;
  boolean_T c82_y;
  c82_thisId.fIdentifier = (const char_T *)c82_identifier;
  c82_thisId.fParent = NULL;
  c82_thisId.bParentIsCell = false;
  c82_y = c82_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c82_b_LOAD_STATE),
    &c82_thisId);
  sf_mex_destroy(&c82_b_LOAD_STATE);
  return c82_y;
}

static boolean_T c82_f_emlrt_marshallIn(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c82_u, const emlrtMsgIdentifier *c82_parentId)
{
  boolean_T c82_b;
  boolean_T c82_y;
  (void)chartInstance;
  sf_mex_import(c82_parentId, sf_mex_dup(c82_u), &c82_b, 1, 11, 0U, 0, 0U, 0);
  c82_y = c82_b;
  sf_mex_destroy(&c82_u);
  return c82_y;
}

static void c82_g_emlrt_marshallIn(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c82_b_MEM_GAV, const char_T *c82_identifier,
  real_T c82_y[200])
{
  emlrtMsgIdentifier c82_thisId;
  c82_thisId.fIdentifier = (const char_T *)c82_identifier;
  c82_thisId.fParent = NULL;
  c82_thisId.bParentIsCell = false;
  c82_h_emlrt_marshallIn(chartInstance, sf_mex_dup(c82_b_MEM_GAV), &c82_thisId,
    c82_y);
  sf_mex_destroy(&c82_b_MEM_GAV);
}

static void c82_h_emlrt_marshallIn(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c82_u, const emlrtMsgIdentifier *c82_parentId,
  real_T c82_y[200])
{
  real_T c82_dv[200];
  int32_T c82_i;
  (void)chartInstance;
  sf_mex_import(c82_parentId, sf_mex_dup(c82_u), c82_dv, 1, 0, 0U, 1, 0U, 1, 200);
  for (c82_i = 0; c82_i < 200; c82_i++) {
    c82_y[c82_i] = c82_dv[c82_i];
  }

  sf_mex_destroy(&c82_u);
}

static uint8_T c82_i_emlrt_marshallIn(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c82_b_is_active_c82_ECU_baseline_S, const
  char_T *c82_identifier)
{
  emlrtMsgIdentifier c82_thisId;
  uint8_T c82_y;
  c82_thisId.fIdentifier = (const char_T *)c82_identifier;
  c82_thisId.fParent = NULL;
  c82_thisId.bParentIsCell = false;
  c82_y = c82_j_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c82_b_is_active_c82_ECU_baseline_S), &c82_thisId);
  sf_mex_destroy(&c82_b_is_active_c82_ECU_baseline_S);
  return c82_y;
}

static uint8_T c82_j_emlrt_marshallIn(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c82_u, const emlrtMsgIdentifier *c82_parentId)
{
  uint8_T c82_b_u;
  uint8_T c82_y;
  (void)chartInstance;
  sf_mex_import(c82_parentId, sf_mex_dup(c82_u), &c82_b_u, 1, 3, 0U, 0, 0U, 0);
  c82_y = c82_b_u;
  sf_mex_destroy(&c82_u);
  return c82_y;
}

static uint32_T c82_k_emlrt_marshallIn(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c82_b_is_MSS_LOAD_AVAILABLE, const char_T
  *c82_identifier)
{
  emlrtMsgIdentifier c82_thisId;
  uint32_T c82_y;
  c82_thisId.fIdentifier = (const char_T *)c82_identifier;
  c82_thisId.fParent = NULL;
  c82_thisId.bParentIsCell = false;
  c82_y = c82_l_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c82_b_is_MSS_LOAD_AVAILABLE), &c82_thisId);
  sf_mex_destroy(&c82_b_is_MSS_LOAD_AVAILABLE);
  return c82_y;
}

static uint32_T c82_l_emlrt_marshallIn(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c82_u, const emlrtMsgIdentifier *c82_parentId)
{
  uint32_T c82_b_u;
  uint32_T c82_y;
  (void)chartInstance;
  sf_mex_import(c82_parentId, sf_mex_dup(c82_u), &c82_b_u, 1, 7, 0U, 0, 0U, 0);
  c82_y = c82_b_u;
  sf_mex_destroy(&c82_u);
  return c82_y;
}

static const mxArray *c82_m_emlrt_marshallIn(SFc82_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c82_b_setSimStateSideEffectsInfo, const char_T
  *c82_identifier)
{
  emlrtMsgIdentifier c82_thisId;
  const mxArray *c82_y = NULL;
  c82_y = NULL;
  c82_thisId.fIdentifier = (const char_T *)c82_identifier;
  c82_thisId.fParent = NULL;
  c82_thisId.bParentIsCell = false;
  sf_mex_assign(&c82_y, c82_n_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c82_b_setSimStateSideEffectsInfo), &c82_thisId), true);
  sf_mex_destroy(&c82_b_setSimStateSideEffectsInfo);
  return c82_y;
}

static const mxArray *c82_n_emlrt_marshallIn(SFc82_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c82_u, const emlrtMsgIdentifier *c82_parentId)
{
  const mxArray *c82_y = NULL;
  (void)chartInstance;
  (void)c82_parentId;
  c82_y = NULL;
  sf_mex_assign(&c82_y, sf_mex_duplicatearraysafe(&c82_u), true);
  sf_mex_destroy(&c82_u);
  return c82_y;
}

static void c82_slStringInitializeDynamicBuffers
  (SFc82_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c82_init_sf_message_store_memory(SFc82_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c82_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c82_inData)
{
  SFc82_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c82_mxArrayOutData;
  const mxArray *c82_y = NULL;
  real_T c82_u;
  chartInstance = (SFc82_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c82_mxArrayOutData = NULL;
  c82_mxArrayOutData = NULL;
  c82_u = *(real_T *)c82_inData;
  c82_y = NULL;
  sf_mex_assign(&c82_y, sf_mex_create("y", &c82_u, 0, 0U, 0U, 0U, 0), false);
  sf_mex_assign(&c82_mxArrayOutData, c82_y, false);
  return c82_mxArrayOutData;
}

static void c82_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c82_mxArrayInData, const char_T *c82_varName, void *c82_outData)
{
  SFc82_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c82_thisId;
  const mxArray *c82_b_AFTER_GAS_START;
  real_T c82_y;
  const char_T *c82_identifier;
  chartInstance = (SFc82_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c82_b_AFTER_GAS_START = sf_mex_dup(c82_mxArrayInData);
  c82_identifier = c82_varName;
  c82_thisId.fIdentifier = (const char_T *)c82_identifier;
  c82_thisId.fParent = NULL;
  c82_thisId.bParentIsCell = false;
  c82_y = c82_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c82_b_AFTER_GAS_START),
    &c82_thisId);
  sf_mex_destroy(&c82_b_AFTER_GAS_START);
  *(real_T *)c82_outData = c82_y;
  sf_mex_destroy(&c82_mxArrayInData);
}

static const mxArray *c82_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c82_inData)
{
  SFc82_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c82_mxArrayOutData;
  const mxArray *c82_y = NULL;
  real_T c82_u[5000];
  int32_T c82_i;
  chartInstance = (SFc82_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c82_mxArrayOutData = NULL;
  c82_mxArrayOutData = NULL;
  for (c82_i = 0; c82_i < 5000; c82_i++) {
    c82_u[c82_i] = (*(real_T (*)[5000])c82_inData)[c82_i];
  }

  c82_y = NULL;
  sf_mex_assign(&c82_y, sf_mex_create("y", c82_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c82_mxArrayOutData, c82_y, false);
  return c82_mxArrayOutData;
}

static void c82_o_emlrt_marshallIn(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c82_u, const emlrtMsgIdentifier *c82_parentId,
  real_T c82_y[5000])
{
  real_T c82_dv[5000];
  int32_T c82_i;
  (void)chartInstance;
  sf_mex_import(c82_parentId, sf_mex_dup(c82_u), c82_dv, 1, 0, 0U, 1, 0U, 1,
                5000);
  for (c82_i = 0; c82_i < 5000; c82_i++) {
    c82_y[c82_i] = c82_dv[c82_i];
  }

  sf_mex_destroy(&c82_u);
}

static void c82_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c82_mxArrayInData, const char_T *c82_varName, void *c82_outData)
{
  SFc82_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c82_thisId;
  const mxArray *c82_b_CPARA;
  real_T c82_y[5000];
  int32_T c82_i;
  const char_T *c82_identifier;
  chartInstance = (SFc82_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c82_b_CPARA = sf_mex_dup(c82_mxArrayInData);
  c82_identifier = c82_varName;
  c82_thisId.fIdentifier = (const char_T *)c82_identifier;
  c82_thisId.fParent = NULL;
  c82_thisId.bParentIsCell = false;
  c82_o_emlrt_marshallIn(chartInstance, sf_mex_dup(c82_b_CPARA), &c82_thisId,
    c82_y);
  sf_mex_destroy(&c82_b_CPARA);
  for (c82_i = 0; c82_i < 5000; c82_i++) {
    (*(real_T (*)[5000])c82_outData)[c82_i] = c82_y[c82_i];
  }

  sf_mex_destroy(&c82_mxArrayInData);
}

static void c82_chart_data_browse_helper(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c82_ssIdNumber, const mxArray **c82_mxData, uint8_T
  *c82_isValueTooBig)
{
  real_T c82_d;
  boolean_T c82_b;
  *c82_mxData = NULL;
  *c82_mxData = NULL;
  *c82_isValueTooBig = 0U;
  switch (c82_ssIdNumber) {
   case 1178U:
    sf_mex_assign(c82_mxData, sf_mex_create("mxData",
      &chartInstance->c82_Current_CCO_N_bf, 0, 0U, 0U, 0U, 0), false);
    break;

   case 1235U:
    sf_mex_assign(c82_mxData, sf_mex_create("mxData",
      &chartInstance->c82_LOAD_STATE, 11, 0U, 0U, 0U, 0), false);
    break;

   case 1241U:
    sf_mex_assign(c82_mxData, sf_mex_create("mxData",
      &chartInstance->c82_CCO_LOAD_AVAILABLE, 0, 0U, 0U, 0U, 0), false);
    break;

   case 1243U:
    sf_mex_assign(c82_mxData, sf_mex_create("mxData",
      &chartInstance->c82_AFTER_GAS_START, 0, 0U, 0U, 0U, 0), false);
    break;

   case 1245U:
    sf_mex_assign(c82_mxData, sf_mex_create("mxData",
      &chartInstance->c82_step_mss, 0, 0U, 0U, 0U, 0), false);
    break;

   case 1304U:
    sf_mex_assign(c82_mxData, sf_mex_create("mxData",
      &chartInstance->c82_MPI_SIGNAL, 0, 0U, 0U, 0U, 0), false);
    break;

   case 1372U:
    sf_mex_assign(c82_mxData, sf_mex_create("mxData",
      &chartInstance->c82_CCO_RAPID_OUT_MEM, 0, 0U, 0U, 0U, 0), false);
    break;

   case 1388U:
    sf_mex_assign(c82_mxData, sf_mex_create("mxData", chartInstance->c82_MEM_GAV,
      0, 0U, 1U, 0U, 1, 200), false);
    break;

   case 1389U:
    c82_d = *chartInstance->c82_AI_AO_GAS_DURATION;
    sf_mex_assign(c82_mxData, sf_mex_create("mxData", &c82_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 1525U:
    c82_b = *chartInstance->c82_MPI_COMMAND;
    sf_mex_assign(c82_mxData, sf_mex_create("mxData", &c82_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 1547U:
    sf_mex_assign(c82_mxData, sf_mex_create("mxData",
      chartInstance->c82_AFR_LOAD_STEP_PRESET_MODIFIED_address, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 1625U:
    sf_mex_assign(c82_mxData, sf_mex_create("mxData",
      *chartInstance->c82_OUT_MSS_CONTROL, 0, 0U, 1U, 0U, 1, 6), false);
    break;

   case 1639U:
    sf_mex_assign(c82_mxData, sf_mex_create("mxData",
      &chartInstance->c82_L_LOAD_STEP_ACTIVE, 0, 0U, 0U, 0U, 0), false);
    break;

   case 1665U:
    sf_mex_assign(c82_mxData, sf_mex_create("mxData",
      &chartInstance->c82_MPI_PRE_PILOT_DUR_RAMP_UP, 0, 0U, 0U, 0U, 0), false);
    break;

   case 1674U:
    sf_mex_assign(c82_mxData, sf_mex_create("mxData",
      &chartInstance->c82_MPI_PRE_PILOT_DUR_RAMP_DOWN, 0, 0U, 0U, 0U, 0), false);
    break;
  }
}

static void c82_get_AFR_LOAD_STEP_PRESET_MODIFIED
  (SFc82_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c82_dsmdiag_AFR_LOAD_STEP_PRESET_MODIFIED) {
    ssReadFromDataStore_wrapper(chartInstance->S, 0,
      "AFR_LOAD_STEP_PRESET_MODIFIED");
  }
}

static void c82_set_AFR_LOAD_STEP_PRESET_MODIFIED_legacy
  (SFc82_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c82_dsmdiag_AFR_LOAD_STEP_PRESET_MODIFIED) {
    ssWriteToDataStore_wrapper(chartInstance->S, 0,
      "AFR_LOAD_STEP_PRESET_MODIFIED");
  }
}

static void c82_set_AFR_LOAD_STEP_PRESET_MODIFIED
  (SFc82_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c82_dsmdiag_AFR_LOAD_STEP_PRESET_MODIFIED) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 0,
      "AFR_LOAD_STEP_PRESET_MODIFIED");
  }
}

static void c82_get_AFR_LOAD_STEP_PRESET_MODIFIED_element
  (SFc82_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c82_elementIndex)
{
  if (chartInstance->c82_dsmdiag_AFR_LOAD_STEP_PRESET_MODIFIED) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 0,
      "AFR_LOAD_STEP_PRESET_MODIFIED", c82_elementIndex);
  }
}

static void c82_set_AFR_LOAD_STEP_PRESET_MODIFIED_element
  (SFc82_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c82_elementIndex)
{
  if (chartInstance->c82_dsmdiag_AFR_LOAD_STEP_PRESET_MODIFIED) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 0,
      "AFR_LOAD_STEP_PRESET_MODIFIED", c82_elementIndex);
  }
}

static void init_dsm_address_info(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "AFR_LOAD_STEP_PRESET_MODIFIED", (void **)
    &chartInstance->c82_AFR_LOAD_STEP_PRESET_MODIFIED_address);
}

static void init_simulink_io_address(SFc82_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c82_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 2))[0U];
  chartInstance->c82_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c82_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c82_AI_AO_GAS_DURATION = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c82_MPI_COMMAND = (boolean_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c82_OUT_MSS_CONTROL = (real_T (*)[6])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 1);
  chartInstance->c82_dsmdiag_AFR_LOAD_STEP_PRESET_MODIFIED = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 0,
    "AFR_LOAD_STEP_PRESET_MODIFIED");
  get_CMEM_SET_STEP_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c82_CMEM_SET_STEP);
  get_CPARA_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c82_CPARA);
  get_CMEM_CCO_MIN_N_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c82_CMEM_CCO_MIN_N);
  get_CMEM_MSS_CURR_PAST_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c82_CMEM_MSS_CURR_PAST);
  get_CMEM_CCO_RAPID_ESCAPE_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c82_CMEM_CCO_RAPID_ESCAPE);
  get_CMEM_GAC_COR_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c82_CMEM_GAC_COR);
  get_CMEM_PAST_CCO_CURR_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c82_CMEM_PAST_CCO_CURR);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c82_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(931042056U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(2798006547U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3382006449U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2750585631U);
}

mxArray *sf_c82_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c82_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_MODE");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c82_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c82_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrtmz1v21YUhmnHddUCaZ3my0mbxHAAo2Ps9MMFClQMTctEKJLlh9IhwI1iMbABWxYkOnCBDv0"
    "FhWxXkVRk6NCxQ4cO/gEeMnTI2LGjR/+ADr1XvCKlK0YiSAI5YCmAIC4BUnz4nnPuuS8lbkoqcv"
    "jzAd7OChw3i/c5vE1z7ucdOp7Cm0j37vEZ7/gC3pzvazY53qhvShW8r5Z3e+Py/oFUfbbXu/4q5"
    "19/NuD6UwPXf48edz/n38Q6v9LNk/PzA+fPBJz/4cD5c3SsWiYqGgYSVMXUVbnH0X9e0Xly+Vjn"
    "7xxH5uHXTVFHBd5AhsnrJgyeisuzMYHnI4aHjAVBRbLKryG+xEsy/0AWfZ63zlVrheK6xHBdolw"
    "6r0lrqBeBYpEDxLV1FCr+5hgusgn79bpddRDhU9DTZyB45HD59D7DQ8a92MOpZEKKu5fdyPkkI0"
    "okaogXTKkEieuP1sj5QVzvMlxkjDMIV70SDI5Pf+mdr03g+JjhIOOiJiFNF5EmyaqJ1iwdV4mih"
    "tbURwocnWbC8d1g+G68mc/SINW/Jz9HrheEz5AKCi8D4nGOQ+VVjuEh44Zj19Buo5EMx0I8Dvr9"
    "k+LuE4aDjLcbqLzpbD+30ebqChIFCz0tN+yd7aqNjOR0isn3z0/5+Hykmx3tmGDo1ww1b80zfPM"
    "jfGRCtkT0QH4IgqvSjFwPfS62c0+yfsTk22qGqocXGb6LQ3yarkLh6TQjz8/DceilGAlFOHr9eZ"
    "hAnpEO3u0QweTZK3dd8t0ErrsM193R+iGaqMTLJVxDeqXEgKVf7jhUfN5kOG+O6GfqvGKs47LSx"
    "wOSf61QOi4xfEvD9bKkI15FRV5S0LolyiRYLd5UMexDKPPdi1Cciwzn4nC84o5SUItFXsHLNvFb"
    "0VIEEZiej1+EqjfXGM5rI/FaxFoKvLwMhEtrJzCv03pjSkrBlw0G38tOEv0Yjk9g88RpJ6E+U+D"
    "RmlgirQsIrrOEuQq6BaN+dJNcFxhg4tDphqoftxmu20Ncvl8nFRRVp7UfBN+v3QT6aKqZ8UgyhQ"
    "1YfdirJPhIfSQ+l6VhRlMSNuDwve4mVP8JnwsHgus8nG63GK5bgVzEevWVS4ZvMRGfaJJuVxm+q"
    "y5foEEEgqvSjPxeA3MFGigguKh/Msl/nWW4Zl2unnECgqMTTp8rDMcVP+5GDBMQXP82I/v9lMs1"
    "t6DwhPR/gt5LY55h44cDxPX6MI5OhAuWTtTPiuj3jzWyQPDlwv3u4zLDd9nXa8TAglEHW6F0u8N"
    "w3aHz1DjjCgQf9a0i9r1jDSsQfNSvivL7KhqXnlEFgufrdrr1oj5cxL4w0IADwfWkHbePH+BCqg"
    "KF66QdZ11J8qvnd+BgtEQajCC4Qvqlb+irho1SSH3VaTyuIaMUEldIX3EMF/N2EAiXE47rOsN13"
    "eUKNBRh9MPdWOvLIKMNBNd5N877sUAjKhmupXhcBz9Gnpcde7e2Vy/vCHv7Vceuo+2VgfyaGv8/"
    "hcH7If9TuEDH5N5sh9trcJvO4O/F7k24v+mh+5vm7Ocxn+tBM/9W/w8BSdfVFOm6cPy/0DVoPT6"
    "i6/L99Oj6eyvLV0/XFOXr406Wr56uy+nR9bdMV1/Xe+nR9aST1eG+rp+lqA7nu5mufV0/T5GutU"
    "xXT9cvUqTrSaarp+uXKdL1LNPV0/W+r0MOiK75Cc9lmnkuc/0v/fso39vPZPp6+n6VIn232q6+P"
    "7SzdY+37lnx9JgDou/GhOdygXku8/0v/evQ1fe0RfP4KLbO/wEMG0q2"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c82_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sBuJeU6ycG2xjS6nXS46qMF";
}

static void sf_opaque_initialize_c82_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c82_ECU_baseline_S((SFc82_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c82_ECU_baseline_S((SFc82_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c82_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c82_ECU_baseline_S((SFc82_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c82_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c82_ECU_baseline_S((SFc82_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c82_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c82_ECU_baseline_S((SFc82_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c82_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c82_ECU_baseline_S((SFc82_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c82_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c82_ECU_baseline_S((SFc82_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c82_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc82_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c82_ECU_baseline_S
      ((SFc82_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c82_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c82_ECU_baseline_S((SFc82_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c82_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c82_ECU_baseline_S((SFc82_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc82_ECU_baseline_S((SFc82_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c82_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c82_ECU_baseline_S((SFc82_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc82_ECU_baseline_S((SFc82_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c82_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [80] = {
    "eNrtXVts29YZPr7Ec9Omc9eb0yWrkN4StEktX2LHyForkuyokSXNopx0yMDS0rHFRiJVknLsIA9",
    "9KdA9bHCapbGLDuhDHzYgHYI2BdKt2NIgiRMg64puKTqgD33oQ1825LEPe9h/eNGFoiWSom3GoR",
    "NZJnkO//P9l+8/PCTPQS2RcQQ/98Pn9g2EOuC7Ez6tSPnZpG63VHyU/e1ov7p98l6E0nwGz2AuW",
    "ZyeZueQtR+umE8wApMXkfUfjsnjCSzyuaLE8lyEm+bN12W5aSxgLg0nKPCCZEmuyOaLOZY7Nlrk",
    "0kSyeDjLprPJLF/MZQ7ACZlMnMvNryS3UJQSIDHECjgtjWKckbICX5zJjuaYmfpaEKTjwSxOHxO",
    "Lecu6ErGULBYIVHG8mJPYQg6H53A6wokSA1oQG+BNSoyEg9KcNSUTvGJSq83nCzmW4czrOsuISV",
    "wA75BwqpCB3/GiBNozVTedZQTpAM4ys1iMssdk6TyHTUlnRSg9xXKMxAsskwvnc0FyNpN4EznAO",
    "A4hkbNqI8B7QMDMsQLPcpLFgEiOgp7DHDOVwyE8VZyxKDeJXyuSaJhk8XEsWLPvdJCfxQIzg+Oc",
    "tTbLNgrPyU5ZiiWTdSU2jycZIZAG3xVxxhpvQNCJSQbcEVNwGkt1saziiEgJ7Cz4hlWui5Dwt8V",
    "1xbzi/aKturLc8Cy27FcluaNpLsjkcqK1uhRfiOJZnJPlhxiJsVFXkW+hsiiyGYoH7yBsY5Gxih",
    "wLkaDWDfJchjXvlbO6WnJii0GSMlGdzZMwwBlQc6nppRM1iqOiKPH5IFBOKBo1Ka+2boSTsDDNp",
    "LHpHCMwrIihwbJfWZSbYUUSSFAbtCTJKE2fQYlBW1WROF3kQsd54Rjo2GoyK+uKRIK12jgzA8Qs",
    "YZnkwuDdk0yuaLLNeXEG4gfcIyUCy1qTC3VJ/NiqnGbSWZwhmZPN4XHgWTiBWROLJOUHAO0sK82",
    "HsJgW2ILZSCoCoUPSJVqi5gs4xR3j+OPcqMDnk2rPq45fYQyswQgcy80cgBQuzI9C4821WsCvUT",
    "K7W+3kED0zUo6ZIr4xhjnIhgQr6TUwaYiqMAddZGhQM3WT7AnoxHAiK0qQqOeVVK/kPdJ/P4jK/",
    "fd2g/77Tyr6713qdnqolw4HU/QUI2LQKqaTqHS+norz3WfiesBMPVRTryxP+95ZUb/FQC6q+NbL",
    "u6e1unybTl4r7GlpaZHrjVTU26KT066r16HqbP+Oa7OdxVeW//nKNPP7z6ceaSS/pUZ+S6ndiwe",
    "tXW/dr25v0/pNJZaerSEyM/7wqM4fyLZ4oPgSTu2dT4/1zr2a3MsdSfbvfW18VD7f92P12xvWtV",
    "fb7yN9NQhimROEdCSjXreRbaaoXE+Q8w9VtLejgT7uqfAnuHJ9san6maURvT8Y6evHOn2R7XiKo",
    "seTSToYj1ET8WiVH9vH0znSVP3cadt4AqNUeIIeCyTpJBWYoNyBJ6PgscNvwWCcjsYDITowGYhE",
    "Awei4Vq+WTdchTOmcD2gw/WAimsikIiEaNkDw+PIRbiyb5nyvy4dLvIJFgUBepI0wRejp6ZdgSd",
    "qLp426/CQbdn3IJQoN/ndu0u24ylKq4jCCToQpCKTbsJ1/kxNfSNcP9LhItsQQcB6k+7AsfMduX",
    "6iAY6f6nCQ7fFEhE5MhOlEJBqn6FBqAlhiPEGH4odj7rFTuzl8W3X4tq6ML5VwE/+98jvbfEHwJ",
    "SNjsUDURXik06biqlOHp1O+BsQFOi+KzuDwNYdDld/I77bpcGyTxzhphlzJYtr4iskV+L797Ujz",
    "+EhvtrbH5A77LZjKW906fN01+EhCToXpA9FDrsCVWbDNh2Vc+p67k/zRJL7sgik+3KLDt6UKX2I",
    "i7hY8iwu283O1H5ZCjLiie+x14ZQDcUZ68EoP0TVxdl25LjnSANcTOlxP1PJHmKInA9FJ4BCZSp",
    "Lusl/naVP++ZgO52M19qMmArHkKNCKBs8l8XfGlB2f1uF7upovJyfoQJweD0Ri9GgqHCXOmgpQc",
    "QB7yC357m1TOHfocO6o9lfoUQbj4+OBGFy2hX8RTsWCYZfZ8+jbpvjmER3OR2r8dRxsGQxE/S7B",
    "lTjrQF5X+YaKxMbKZnMHvncXneiPgX+6LE9cWXSonxkM0KHwJOm6uALX9w7jGptIuYM/lpy8Lki",
    "6xg+lJVP88TMdrp9V4SqP10XGYvEJlftdge+9JQf60arNkocjVPCgu/ph153AR/iRjHOlEoCRig",
    "QPugffF0sO8T/Bp4BzBa7b5uy2XYdruyEuMvRatpwz+HY4Mk7UyG4P6/A9rOAzHCByBa7Mgu37G",
    "oDLcADFFbjU8ZNG468dOlwdCi554MQVOBbN2echHY6Hyn5XM2DiClz/W7A93q/iUga33ILH5PiP",
    "0X1pwFM98INchOuLU83YieByl53U8Syb4/11B7Jcga/T3HMfD+rwPVi2V80Aljt48Iwpuz2uw/W",
    "4mqfqDVy5Ap86bmWz31t3wMoV+NTxKjvPV6l+WRqocgWe/Wc3tr3UcTib/ULDAThX4HrlbLP9+A",
    "pcdDzmFlwXzzZzXUniSx7vAGdMhVVndAUuk+OlK/SrqgdK3dSvutIcrqqBUjfhMjmuWAeX7u6gS",
    "3BJ5nAZPR8OuAwHFN3RH15q6vrSaKDNFbhuLzVzf8xwIMoZXE83h2vuddt5WcLkZTkmF+SL5J01",
    "mu2tiK8Wa+9VaO+IkLZhCfEiSkuVz4v1NGhfa1X7WhGebVKvcwsj6/o+hJvsOrSB7Oo7fVfY1eh",
    "6vMau/r6NY9dzZ7x4Ldl1A8Xr0UUvXkt29W8cu77v2bVs156NY9eLix4Pa3bt30A8PLLk2VWz68",
    "AGsmvBs2vJrns3kF0venYt2XVwA9n1e8+uJbv2le3Q6RK7jjTQS6tOL12a0K/fGpG/2z37luy7b",
    "wPZN3tWse/Js951T+m6p7dkjy6X2PdgA7206fTSrQm9eUqx75Uzahy/5Yidrc5r1IIaz8dUbz4k",
    "r9761mu5C/GZmdes1Wa9ljWuh9YJn9X52u708vX4HenKd7kYh/b93vPW8t/mivvo5Tl75QlLp7R",
    "5Fsl5u+uct9PgvNr7//0V5yWzeiJ5ElUMaZucOxkJldUc00+Ja/d5qGkylQcj0PIMqKSnoM65Kt",
    "u7fWUcbQY4tHmtyPN0h1iuamJiSp0Hr/RoGi9IES6DtTnTQ2z1NOgl6ElJILNH2p2HJS5lsQAms",
    "vsegYCZHE01+7zA7b853S+xEn+e3uzprdFzrvfq6pHtFCcqU81XzE/qhN3uJL0tNNDbUV09sl09",
    "s9Bwf1/fQM+wn/wfHBzuG9g9NLh5xSIDA3UO9gwNOqDPFz1+9XjC41ePXz1+9fjV41ePXz1+3bj",
    "8ameetJXJs2doeGhot7+/H3k86fGkx5MeT3r9UCOe3LtvuK9392D/5npF6hwc9PqhHr96/Orxq8",
    "evLudXO3EUJLN/jAUmSf3sppX5tN3jU49P0crrnRRZThqiKU9vd6S/sSOe3tbe3843wH1CV+9Ev",
    "TzUNzQ4PLB3t79vYHO9MrYP9jqS97085fm/l6e8POXlKS9PuT5PNbq+NlxvrTT5VLkdXr66O8Zb",
    "7tfVI9vB0vru4bmCsHHHW/Tvk3TBlr8n5eV5L195+WqN8lW95/WRrn6j9zNQTV4q11vt9wh8XfX",
    "Lt+nKFzZZe99Am9fuHfjwU6/itJRMRqqyLCuOY1FkZnCACwsCLyh788o+Cs9JFWXVvamJKKrdq0",
    "vX6t4on5bvYyUlRpBq9kYxNyNlV7DTlgb4OlZ4b8fKe1A/tNaPn3RLuR6Zm/IalP/NZ/7PfOgZ1",
    "Pn3nj9RX/nQN5d9aOfNi1/60HeXf31rJ7py443lXXBcWvah0F+PfuX/jPqq+8KFqz705vL+5Ut/",
    "OXrRh95Yfgp+S8vvf0rq7UcM8qEsEhBG0+jnaAfKwx4J5eD3FBpGIuwtwFEWzcr7MfjZM/LeOOz",
    "HiIPvKfQq/JWGowfQPEqiCMpAmefg8xT8NQ9lGDgrCyWegk8WtgQoK8I/Fo4/BVLIvwHUiwahzi",
    "5owwvwTcHRPJxXgL/3o+eh1gvoC0ByZFm65UMXvzz3SeGc74IPRT/WdOAGLOX21yuv7MVyeQ2bt",
    "AwRfG4XIFCs233h0g0feulqCGzZfZlY8OPL1z/87sM9iOjgykdHPidHR+Dovz86tUxK7fr00o0j",
    "t568KP25sS58K2gDy22bgnIY0fCZk7VByyVoKMvBR5I14gN79SA/2geWUzATryMeStqi+N6RW/+",
    "5/M3lJ69pGPdA732zxicN8sc+Xf4g2xDKEp7O8ceH0xlhmBLYmRks4EwwCxEeEWO8FJ7D6aKEMw",
    "HorrMSy+TYE9q9bLP5fpNOLtkmPUsBre37faX2erzrKO9+24B3J3W8ew7Ku4cl/RB1fRBxZZ6Jw",
    "rkDKATRmQTODMAnbMgqD18/stx94frVSzdufuKDspLa0mlAwaPjSGHRL65ugwxz7tIfr2n8U2Yd",
    "vRZ8BqxCGEKSWZvgyUHEizWS9gAeVj7Koxk4vgeloHQR/sJwpFJTIfgmTKSccQ/sI7KVs1Uf29m",
    "kHgl3bT934eZJ0M0Hl7Zd1/R35Fbh3OJ5c9iNvYBXPSAIf3FQggXMCblVpJ0iWGIUsBB9zMBxXt",
    "YXab0oe8cg2gut7INvpZ1Xbnz/IeHX3Af+z8ptVFhWY1dz66UbrVNRza8prijiTIiRmLgQnsWc5",
    "PGnx593PH/2AfL+Cv4ch0iJyOwZQWMoBgwa9fjTsh49/tyo/Hn+WWv8qenlBfiIIpuh+GCWzWUC",
    "ZH1FVpoPYTEtsAW5U64cjmJm2uioKh89W3+c4rk64y1m+PCbNnW+qFZrOLX5qMh3miCMZOYonsx",
    "8MM4UKsfJWuq3v6PJ9reYvK4xGocMhaOBl/325Grzj9hZ36B2MUo6Pjpqrx1tyP78EUbtiNm0w9",
    "Z29T5Uy+r4UVcDP2pfIz8y5KdD4eAh1JwfNbrv0V4ltx1FYhHKjrzHVDsVVslO3S6xk9F9C7IQU",
    "TxG+5uxkx3/mAgHQi/bxPu0aq+5VbKXb43s1ei+5had3sg28XFlpSVKvoBYTbsZ3d/TFjm1I/fF",
    "u4QPV8yrvavLh/r7wGArW/Ly7bXXdU7a6c3W+nbavEZ2MvJvbXHYtY4rpd/V21R/x77cPlty25v",
    "g/xDOMfM27bupWf4kRm6CPyUtPlaJx950yfXByv7Ss07x4W8qPqzyZyRG2ZL3YXutHZ30jx4X9/",
    "ubietWk+MsW3Vyt6r9ktpFsKvXobTansvt9uZ7N2vHPzR4PqN1jfqZ9+n0eZ+aB7VFt+3Kn95kb",
    "15ms/q7uEb6a+SP23X6I9srL+6t+KSd9ry+aWPwSiN/7NLpk3wqF6e2e51vdnzKaD3ilRbHttOO",
    "sxvEjnbG1wwXdW4yX6yXP/1DtePrbatjx51t9e143xrFo+Hz9qA/2Y5++/JbnZDfa19+mxPy++z",
    "Lb3dCfr99+ZuckD9gX36HE/L32pf/LzV+F1aJh4dcwsNG62io/WUqEhsjDKzcbEGre9/HaL2Wmn",
    "bE7Ovja9We3as0bnVpja7Lm9WjU7zsSDsc4GdH2tEET//3Ls7zpf7aOuX5kvx1yvMl+euU50vy1",
    "ynPl+SvU54vyW8izz/TodS7vUp5fnGN8oLl++EcK61mvBq9d0n6ZeSe8qQDz2/YGd+vlG/3uQ1/",
    "x917n1J5HuDOeG7jcMfdMb64VuPdv/L06ag+hQ57606afo5wjfRp6zk64OFQaoJOJejkYSoSPNj",
    "EuPfJu0SPj+r0+GiFHkPxw7FKTbpxHbIfkDX7aHjD5LlgZXZM8Zd9AY7JzYusMpuGtjsh8LNYKB",
    "0SMCOStcpqf9Zj/UKE7M8LepzlMvxxcfe+/n2220H+/j/7eH0X",
    ""
  };

  static char newstr [5901] = "";
  newstr[0] = '\0';
  for (i = 0; i < 80; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c82_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c82_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(1992696380U));
  ssSetChecksum1(S,(3344987400U));
  ssSetChecksum2(S,(1634099411U));
  ssSetChecksum3(S,(375574173U));
}

static void mdlRTW_c82_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c82_ECU_baseline_S(SimStruct *S)
{
  SFc82_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc82_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc82_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc82_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c82_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c82_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c82_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c82_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c82_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c82_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c82_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c82_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c82_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c82_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c82_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c82_ECU_baseline_S;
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
    chartInstance->c82_JITStateAnimation,
    chartInstance->c82_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c82_ECU_baseline_S(chartInstance);
}

void c82_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c82_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c82_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c82_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c82_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

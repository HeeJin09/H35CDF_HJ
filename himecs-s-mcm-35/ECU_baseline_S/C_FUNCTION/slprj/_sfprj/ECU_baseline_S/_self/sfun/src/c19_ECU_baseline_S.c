/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c19_ECU_baseline_S.h"
#include <math.h>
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
#define c19_IN_AIR_FUEL_RATIO_CTRL     (1U)
#define c19_IN_INIT                    (1U)
#define c19_IN_PID_AFR_CTRL_PRO        (2U)
#define c19_IN_PID_AFR_CTRL            (1U)
#define c19_IN_EGT_TC_SPEED_INIT       (1U)
#define c19_IN_SCR_ONOFF               (2U)
#define c19_IN_EGT_TC_SPEED_LOAD_HYS_PRO (1U)
#define c19_b_IN_INIT                  (2U)
#define c19_IN_GAS                     (1U)
#define c19_IN_END                     (1U)
#define c19_IN_START                   (2U)
#define c19_IN_ACT_1                   (1U)
#define c19_IN_ACT_1_1                 (2U)
#define c19_IN_ACT_2                   (3U)
#define c19_IN_ACT_2_1                 (4U)
#define c19_IN_DELAY1                  (5U)
#define c19_IN_DELAY1_1                (6U)
#define c19_IN_DELAY2                  (7U)
#define c19_IN_DELAY2_2                (8U)
#define c19_IN_M0                      (9U)
#define c19_IN_M1                      (10U)
#define c19_IN_M2                      (11U)
#define c19_IN_TC_SPEED_LOAD_HYS_INIT  (1U)
#define c19_IN_TC_SPEED_LOAD_HYS_PRO   (2U)
#define c19_IN_ACT                     (1U)
#define c19_IN_TC_SPEED_HYS_INIT       (1U)
#define c19_IN_TC_SPEED_HYS_PRO        (2U)
#define c19_IN_INIT_CA_OFFSET_DVT      (1U)
#define c19_IN_START_CA_OFFSET_DVT     (2U)
#define c19_IN_CKECK                   (1U)
#define c19_IN_ACTION_1                (1U)
#define c19_IN_DELAY                   (2U)
#define c19_IN_READY                   (3U)
#define c19_IN_DELAY_LOAD_STEP         (1U)
#define c19_IN_INIT_LOAD_STEP          (2U)
#define c19_IN_INIT_CA_PR_OFFSET_XFER_DIESEL_TO_GAS (1U)
#define c19_IN_START_XFER_DIESEL_TO_GAS (2U)
#define c19_IN_INT                     (1U)
#define c19_IN_INIT_CA_PR_OFFSET_EGT   (1U)
#define c19_IN_START_CA_PR_OFFSET_EGT  (2U)
#define c19_b_IN_READY                 (1U)
#define c19_IN_TC_Inlet_High           (2U)
#define c19_IN_TC_OUTLET_HIGH          (3U)
#define c19_IN_ABP_CTRL                (1U)
#define c19_IN_ABP_BLK                 (1U)
#define c19_IN_ABP_BLK_INIT            (2U)
#define c19_b_IN_DELAY                 (3U)
#define c19_IN_STEP_ABP_3_PRO          (1U)
#define c19_IN_STEP_ABP_3_START        (2U)
#define c19_IN_CYCLE                   (1U)
#define c19_IN_MOVE_1                  (3U)
#define c19_IN_MOVE_2                  (4U)
#define c19_IN_STEP_ABP_1_PRO          (1U)
#define c19_IN_STEP_ABP_1_START        (2U)
#define c19_IN_FULLY_CLOSE             (2U)
#define c19_IN_FULLY_CLOSE_1           (3U)
#define c19_c_IN_INIT                  (4U)
#define c19_b_IN_MOVE_1                (5U)
#define c19_b_IN_MOVE_2                (6U)
#define c19_IN_STEP_ABP_2_PRO          (1U)
#define c19_IN_STEP_ABP_2_START        (2U)
#define CALL_EVENT                     (-1)
#define c19_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c19_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c19_ECU_baseline_S(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c19_ECU_baseline_S
  (SFc19_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c19_ECU_baseline_S(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c19_ECU_baseline_S(SFc19_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c19_ECU_baseline_S
  (SFc19_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c19_ECU_baseline_S
  (SFc19_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c19_ECU_baseline_S(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c19_ECU_baseline_S(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c19_set_sim_state_side_effects_c19_ECU_baseline_S
  (SFc19_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c19_ECU_baseline_S(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c19_ECU_baseline_S(SFc19_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c19_update_jit_animation_c19_ECU_baseline_S
  (SFc19_ECU_baseline_SInstanceStruct *chartInstance);
static void c19_do_animation_call_c19_ECU_baseline_S
  (SFc19_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c19_ECU_baseline_S
  (SFc19_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c19_ECU_baseline_S(SFc19_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c19_st);
static void c19_initialize_debuginfo_c19_ECU_baseline_S
  (SFc19_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc19_ECU_baseline_S(SFc19_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c19_enter_internal_c19_ECU_baseline_S
  (SFc19_ECU_baseline_SInstanceStruct *chartInstance);
static void c19_AIR_FUEL_RATIO_CTRL_GRU(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c19_AIR_FUEL_RATIO_CTRL_PRO(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c19_EGT_TC_SPEED_LOAD_HYS(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c19_GAS(SFc19_ECU_baseline_SInstanceStruct *chartInstance);
static void c19_TC_SPEED_HYS(SFc19_ECU_baseline_SInstanceStruct *chartInstance);
static void c19_EGT_TC_SPEED_PRO(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c19_ABP_GRU(SFc19_ECU_baseline_SInstanceStruct *chartInstance);
static void c19_exit_internal_STEP_ABP_3_PRO(SFc19_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c19_STEP_ABP_1_BLK(SFc19_ECU_baseline_SInstanceStruct *chartInstance);
static void c19_exit_internal_STEP_ABP_1_PRO(SFc19_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c19_STEP_ABP_2_BLK(SFc19_ECU_baseline_SInstanceStruct *chartInstance);
static void c19_exit_internal_STEP_ABP_2_PRO(SFc19_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c19_enter_atomic_ABP_BLK_INIT(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c19_STABLE_CA_BLK(SFc19_ECU_baseline_SInstanceStruct *chartInstance);
static void c19_CA_OFFSET_DVT_PRO(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c19_CA_PR_OFFSET_EGT_BLK(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c19_broadcast_Timer_c19_ECU_baseline_S
  (SFc19_ECU_baseline_SInstanceStruct *chartInstance);
static boolean_T c19_emlrt_marshallIn(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c19_b_LOAD_STEP_SIG, const char_T
  *c19_identifier);
static boolean_T c19_b_emlrt_marshallIn(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c19_u, const emlrtMsgIdentifier *c19_parentId);
static uint8_T c19_c_emlrt_marshallIn(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c19_b_EGT_TC_SPEED_FLAG, const char_T
  *c19_identifier);
static uint8_T c19_d_emlrt_marshallIn(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c19_u, const emlrtMsgIdentifier *c19_parentId);
static real_T c19_e_emlrt_marshallIn(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c19_b_IN_TEMP, const char_T *c19_identifier);
static real_T c19_f_emlrt_marshallIn(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c19_u, const emlrtMsgIdentifier *c19_parentId);
static void c19_g_emlrt_marshallIn(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c19_b_STEP_ABP, const char_T *c19_identifier,
  uint32_T c19_y[3]);
static void c19_h_emlrt_marshallIn(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c19_u, const emlrtMsgIdentifier *c19_parentId,
  uint32_T c19_y[3]);
static uint32_T c19_i_emlrt_marshallIn(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c19_b_STEP_ABP_CTRL, const char_T
  *c19_identifier);
static uint32_T c19_j_emlrt_marshallIn(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c19_u, const emlrtMsgIdentifier *c19_parentId);
static const mxArray *c19_k_emlrt_marshallIn(SFc19_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c19_b_setSimStateSideEffectsInfo, const char_T
  *c19_identifier);
static const mxArray *c19_l_emlrt_marshallIn(SFc19_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c19_u, const emlrtMsgIdentifier *c19_parentId);
static void c19_slStringInitializeDynamicBuffers
  (SFc19_ECU_baseline_SInstanceStruct *chartInstance);
static void c19_init_sf_message_store_memory(SFc19_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c19_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c19_inData);
static void c19_m_emlrt_marshallIn(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c19_u, const emlrtMsgIdentifier *c19_parentId,
  real_T c19_y[5000]);
static void c19_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c19_mxArrayInData, const char_T *c19_varName, void *c19_outData);
static const mxArray *c19_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c19_inData);
static void c19_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c19_mxArrayInData, const char_T *c19_varName, void *c19_outData);
static void c19_chart_data_browse_helper(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c19_ssIdNumber, const mxArray **c19_mxData, uint8_T
  *c19_isValueTooBig);
static void c19_get_ABP_SET(SFc19_ECU_baseline_SInstanceStruct *chartInstance);
static void c19_set_ABP_SET_legacy(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c19_set_ABP_SET(SFc19_ECU_baseline_SInstanceStruct *chartInstance);
static void c19_get_ABP_SET_element(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c19_elementIndex);
static void c19_set_ABP_SET_element(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c19_elementIndex);
static void init_dsm_address_info(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c19_ECU_baseline_S(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c19_i;
  int32_T c19_i1;
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c19_doSetSimStateSideEffects = 0U;
  chartInstance->c19_setSimStateSideEffectsInfo = NULL;
  chartInstance->c19_is_active_ABP_CTRL_PRO = 0U;
  chartInstance->c19_is_ABP_CTRL_PRO = c19_IN_NO_ACTIVE_CHILD;
  chartInstance->c19_temporalCounter_i8 = 0U;
  chartInstance->c19_is_active_ABP_GRU = 0U;
  chartInstance->c19_is_ABP_GRU = c19_IN_NO_ACTIVE_CHILD;
  chartInstance->c19_is_active_STEP_ABP_1_BLK = 0U;
  chartInstance->c19_is_STEP_ABP_1_BLK = c19_IN_NO_ACTIVE_CHILD;
  chartInstance->c19_is_STEP_ABP_1_PRO = c19_IN_NO_ACTIVE_CHILD;
  chartInstance->c19_temporalCounter_i10 = 0U;
  chartInstance->c19_temporalCounter_i10 = 0U;
  chartInstance->c19_is_active_STEP_ABP_2_BLK = 0U;
  chartInstance->c19_is_STEP_ABP_2_BLK = c19_IN_NO_ACTIVE_CHILD;
  chartInstance->c19_is_STEP_ABP_2_PRO = c19_IN_NO_ACTIVE_CHILD;
  chartInstance->c19_temporalCounter_i11 = 0U;
  chartInstance->c19_is_active_STEP_ABP_3_BLK = 0U;
  chartInstance->c19_is_STEP_ABP_3_BLK = c19_IN_NO_ACTIVE_CHILD;
  chartInstance->c19_is_STEP_ABP_3_PRO = c19_IN_NO_ACTIVE_CHILD;
  chartInstance->c19_temporalCounter_i9 = 0U;
  chartInstance->c19_is_active_AIR_FUEL_RATIO_CTRL_GRU = 0U;
  chartInstance->c19_is_active_AIR_FUEL_RATIO_CTRL_PRO = 0U;
  chartInstance->c19_is_AIR_FUEL_RATIO_CTRL_PRO = c19_IN_NO_ACTIVE_CHILD;
  chartInstance->c19_temporalCounter_i1 = 0U;
  chartInstance->c19_is_active_EGT_TC_SPEED_LOAD_HYS = 0U;
  chartInstance->c19_is_EGT_TC_SPEED_LOAD_HYS = c19_IN_NO_ACTIVE_CHILD;
  chartInstance->c19_is_EGT_TC_SPEED_LOAD_HYS_PRO = c19_IN_NO_ACTIVE_CHILD;
  chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
  chartInstance->c19_is_INIT = c19_IN_NO_ACTIVE_CHILD;
  chartInstance->c19_is_active_EGT_TC_SPEED_PRO = 0U;
  chartInstance->c19_is_EGT_TC_SPEED_PRO = c19_IN_NO_ACTIVE_CHILD;
  chartInstance->c19_temporalCounter_i4 = 0U;
  chartInstance->c19_is_active_PID_AFR_CTRL_BK = 0U;
  chartInstance->c19_is_PID_AFR_CTRL_BK = c19_IN_NO_ACTIVE_CHILD;
  chartInstance->c19_is_PID_AFR_CTRL_PRO = c19_IN_NO_ACTIVE_CHILD;
  chartInstance->c19_temporalCounter_i2 = 0U;
  chartInstance->c19_is_active_SET_CHARGE_AIR_PR = 0U;
  chartInstance->c19_is_SET_CHARGE_AIR_PR = c19_IN_NO_ACTIVE_CHILD;
  chartInstance->c19_temporalCounter_i3 = 0U;
  chartInstance->c19_is_active_TC_SPEED_HYS = 0U;
  chartInstance->c19_is_TC_SPEED_HYS = c19_IN_NO_ACTIVE_CHILD;
  chartInstance->c19_is_TC_SPEED_HYS_PRO = c19_IN_NO_ACTIVE_CHILD;
  chartInstance->c19_is_active_TC_SPEED_LOAD_HYS = 0U;
  chartInstance->c19_is_TC_SPEED_LOAD_HYS = c19_IN_NO_ACTIVE_CHILD;
  chartInstance->c19_is_TC_SPEED_LOAD_HYS_PRO = c19_IN_NO_ACTIVE_CHILD;
  chartInstance->c19_is_active_CA_OFFSET_DVT_PRO = 0U;
  chartInstance->c19_is_CA_OFFSET_DVT_PRO = c19_IN_NO_ACTIVE_CHILD;
  chartInstance->c19_is_START_CA_OFFSET_DVT = c19_IN_NO_ACTIVE_CHILD;
  chartInstance->c19_temporalCounter_i5 = 0U;
  chartInstance->c19_is_active_CA_PR_OFFSET_EGT_BLK = 0U;
  chartInstance->c19_is_CA_PR_OFFSET_EGT_BLK = c19_IN_NO_ACTIVE_CHILD;
  chartInstance->c19_is_START_CA_PR_OFFSET_EGT = c19_IN_NO_ACTIVE_CHILD;
  chartInstance->c19_is_active_CA_PR_OFFSET_XFER_DIESEL_TO_GAS_PRO = 0U;
  chartInstance->c19_is_CA_PR_OFFSET_XFER_DIESEL_TO_GAS_PRO =
    c19_IN_NO_ACTIVE_CHILD;
  chartInstance->c19_is_START_XFER_DIESEL_TO_GAS = c19_IN_NO_ACTIVE_CHILD;
  chartInstance->c19_temporalCounter_i7 = 0U;
  chartInstance->c19_is_active_LOAD_STEP_SAVED = 0U;
  chartInstance->c19_is_LOAD_STEP_SAVED = c19_IN_NO_ACTIVE_CHILD;
  chartInstance->c19_is_active_STABLE_CA_BLK = 0U;
  chartInstance->c19_is_STABLE_CA_BLK = c19_IN_NO_ACTIVE_CHILD;
  chartInstance->c19_is_active_PRO = 0U;
  chartInstance->c19_is_PRO = c19_IN_NO_ACTIVE_CHILD;
  chartInstance->c19_temporalCounter_i6 = 0U;
  chartInstance->c19_is_active_c19_ECU_baseline_S = 0U;
  chartInstance->c19_EGT_TC_SPEED_FLAG = 0U;
  chartInstance->c19_STEP_ABP_CTRL = 0U;
  for (c19_i = 0; c19_i < 3; c19_i++) {
    chartInstance->c19_STEP_ABP[c19_i] = 0U;
  }

  chartInstance->c19_STEP_GO_ABP_1 = 0U;
  chartInstance->c19_IN_TEMP = 0.0;
  chartInstance->c19_TC_SPEED_LOAD_HYS_FLAG = false;
  chartInstance->c19_EGT_TC_SPEED_LOAD_HYS_FLAG = 0U;
  chartInstance->c19_TC_SPEED_HYS_FLAG = 0.0;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    *chartInstance->c19_LOAD_STEP_SIG = false;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 2) == 0) {
    *chartInstance->c19_LOAD_STEP_SIG_SAVE = false;
  }

  covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 658U, (real_T)
                    chartInstance->c19_EGT_TC_SPEED_FLAG);
  covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 662U, (real_T)
                    chartInstance->c19_STEP_ABP_CTRL);
  for (c19_i1 = 0; c19_i1 < 3; c19_i1++) {
    covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 661U, (real_T)
                      chartInstance->c19_STEP_ABP[c19_i1]);
  }

  covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 663U, (real_T)
                    chartInstance->c19_STEP_GO_ABP_1);
  covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 660U,
                    chartInstance->c19_IN_TEMP);
  covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 665U, (real_T)
                    chartInstance->c19_TC_SPEED_LOAD_HYS_FLAG);
  covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 659U, (real_T)
                    chartInstance->c19_EGT_TC_SPEED_LOAD_HYS_FLAG);
  covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 664U,
                    chartInstance->c19_TC_SPEED_HYS_FLAG);
  covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 667U, (real_T)
                    *chartInstance->c19_LOAD_STEP_SIG);
  covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 668U, (real_T)
                    *chartInstance->c19_LOAD_STEP_SIG_SAVE);
  c19_initialize_debuginfo_c19_ECU_baseline_S(chartInstance);
}

static void initialize_params_c19_ECU_baseline_S
  (SFc19_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c19_ECU_baseline_S(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c19_ECU_baseline_S(SFc19_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c19_ECU_baseline_S
  (SFc19_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c19_nc_postfixPredicateTree[14] = { 0, 1, -2, 2, -3, 3, 4,
    -2, -3, 5, 6, -2, -3, -1 };

  static const int32_T c19_mc_postfixPredicateTree[13] = { 0, 1, -2, 2, -3, 3, 4,
    -2, -3, 5, 6, -2, -3 };

  static const int32_T c19_pc_postfixPredicateTree[12] = { 0, 1, -3, 2, -3, 3,
    -3, 4, -3, 5, -3, -1 };

  static const int32_T c19_bd_postfixPredicateTree[10] = { 0, 1, 2, -2, -3, 3, 4,
    -2, -3, -1 };

  static const int32_T c19_cb_postfixPredicateTree[10] = { 0, 1, -3, 2, -3, 3,
    -3, 4, -3, -1 };

  static const int32_T c19_xc_postfixPredicateTree[10] = { 0, 1, 2, -3, -3, 3, 4,
    -2, -3, -1 };

  static const int32_T c19_ad_postfixPredicateTree[9] = { 0, 1, 2, -2, -3, 3, 4,
    -2, -3 };

  static const int32_T c19_eb_postfixPredicateTree[9] = { 0, 1, -3, 2, -3, 3, -3,
    4, -3 };

  static const int32_T c19_wc_postfixPredicateTree[9] = { 0, 1, 2, -3, -3, 3, 4,
    -2, -3 };

  static const int32_T c19_ic_postfixPredicateTree[8] = { 0, 1, -2, 2, -2, 3, -2,
    -1 };

  static const int32_T c19_nb_postfixPredicateTree[8] = { 0, 1, 2, 3, -2, -3, -2,
    -1 };

  static const int32_T c19_jc_postfixPredicateTree[7] = { 0, 1, -2, 2, -2, 3, -2
  };

  static const int32_T c19_jd_postfixPredicateTree[7] = { 0, 1, -3, 2, -3, 3, -3
  };

  static const int32_T c19_mb_postfixPredicateTree[7] = { 0, 1, 2, 3, -2, -3, -2
  };

  static const int32_T c19_qc_postfixPredicateTree[7] = { 0, 1, -3, 2, -3, 3, -3
  };

  static const int32_T c19_r_relationalopEps[5] = { -1, -1, -1, -1, -1 };

  static const int32_T c19_r_relationalopType[5] = { 1, 1, 1, 2, 4 };

  static const int32_T c19_r_relopTxtEndIdx[5] = { 30, 57, 115, 209, 250 };

  static const int32_T c19_r_relopTxtStartIdx[5] = { 3, 34, 68, 126, 220 };

  static const int32_T c19_t_relationalopEps[5] = { -1, -1, -1, -1, -1 };

  static const int32_T c19_t_relationalopType[5] = { 1, 1, 1, 2, 4 };

  static const int32_T c19_t_relopTxtEndIdx[5] = { 28, 55, 107, 201, 242 };

  static const int32_T c19_t_relopTxtStartIdx[5] = { 1, 32, 60, 118, 212 };

  static const int32_T c19_ac_relationalopEps[4] = { -1, -1, -1, -1 };

  static const int32_T c19_ac_relationalopType[4] = { 0, 4, 2, 2 };

  static const int32_T c19_ac_relopTxtEndIdx[4] = { 67, 110, 162, 237 };

  static const int32_T c19_ac_relopTxtStartIdx[4] = { 37, 73, 115, 166 };

  static const int32_T c19_cb_relationalopEps[4] = { 0, 0, 0, 0 };

  static const int32_T c19_cb_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c19_cb_relopTxtEndIdx[4] = { 33, 50, 71, 88 };

  static const int32_T c19_cb_relopTxtStartIdx[4] = { 2, 39, 56, 75 };

  static const int32_T c19_db_relationalopEps[4] = { 0, 0, 0, 0 };

  static const int32_T c19_db_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c19_db_relopTxtEndIdx[4] = { 34, 51, 72, 89 };

  static const int32_T c19_db_relopTxtStartIdx[4] = { 3, 40, 57, 76 };

  static const int32_T c19_e_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c19_ec_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c19_i_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c19_m_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c19_ob_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c19_tc_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c19_xb_relationalopEps[4] = { -1, -1, -1, 0 };

  static const int32_T c19_xb_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c19_xb_relopTxtEndIdx[4] = { 23, 47, 102, 156 };

  static const int32_T c19_xb_relopTxtStartIdx[4] = { 3, 27, 57, 128 };

  static const int32_T c19_yb_relationalopEps[4] = { -1, -1, -1, 0 };

  static const int32_T c19_yb_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c19_yb_relopTxtEndIdx[4] = { 24, 48, 103, 157 };

  static const int32_T c19_yb_relopTxtStartIdx[4] = { 4, 28, 58, 129 };

  static const int32_T c19_ae_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c19_ce_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c19_d_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c19_fc_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c19_gd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c19_h_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c19_ke_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c19_l_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c19_oc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c19_pb_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c19_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c19_r_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c19_rb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c19_rc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c19_s_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c19_sc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c19_td_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c19_v_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c19_x_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c19_yc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c19_yd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c19_ac_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c19_bc_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c19_bc_relationalopEps[2] = { -1, -1 };

  static const int32_T c19_bc_relationalopType[2] = { 0, 4 };

  static const int32_T c19_bc_relopTxtEndIdx[2] = { 66, 109 };

  static const int32_T c19_bc_relopTxtStartIdx[2] = { 36, 72 };

  static const int32_T c19_cc_relationalopEps[2] = { -1, -1 };

  static const int32_T c19_cc_relationalopType[2] = { 2, 2 };

  static const int32_T c19_cc_relopTxtEndIdx[2] = { 50, 125 };

  static const int32_T c19_cc_relopTxtStartIdx[2] = { 3, 54 };

  static const int32_T c19_dc_relationalopEps[2] = { -1, -1 };

  static const int32_T c19_dc_relationalopType[2] = { 2, 2 };

  static const int32_T c19_dc_relopTxtEndIdx[2] = { 51, 126 };

  static const int32_T c19_dc_relopTxtStartIdx[2] = { 4, 55 };

  static const int32_T c19_ed_relationalopEps[2] = { -1, 0 };

  static const int32_T c19_ed_relationalopType[2] = { 4, 0 };

  static const int32_T c19_ed_relopTxtEndIdx[2] = { 31, 53 };

  static const int32_T c19_ed_relopTxtStartIdx[2] = { 2, 37 };

  static const int32_T c19_fb_relationalopEps[2] = { -1, -1 };

  static const int32_T c19_fb_relationalopType[2] = { 5, 2 };

  static const int32_T c19_fb_relopTxtEndIdx[2] = { 34, 76 };

  static const int32_T c19_fb_relopTxtStartIdx[2] = { 2, 41 };

  static const int32_T c19_g_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c19_gc_relationalopEps[2] = { -1, 0 };

  static const int32_T c19_gc_relationalopType[2] = { 0, 0 };

  static const int32_T c19_gc_relopTxtEndIdx[2] = { 52, 109 };

  static const int32_T c19_gc_relopTxtStartIdx[2] = { 3, 81 };

  static const int32_T c19_hc_relationalopEps[2] = { -1, 0 };

  static const int32_T c19_hc_relationalopType[2] = { 0, 0 };

  static const int32_T c19_hc_relopTxtEndIdx[2] = { 53, 110 };

  static const int32_T c19_hc_relopTxtStartIdx[2] = { 4, 82 };

  static const int32_T c19_ic_relationalopEps[2] = { -1, 0 };

  static const int32_T c19_ic_relationalopType[2] = { 0, 0 };

  static const int32_T c19_ic_relopTxtEndIdx[2] = { 42, 96 };

  static const int32_T c19_ic_relopTxtStartIdx[2] = { 3, 68 };

  static const int32_T c19_j_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c19_jc_relationalopEps[2] = { -1, 0 };

  static const int32_T c19_jc_relationalopType[2] = { 0, 0 };

  static const int32_T c19_jc_relopTxtEndIdx[2] = { 43, 97 };

  static const int32_T c19_jc_relopTxtStartIdx[2] = { 4, 69 };

  static const int32_T c19_lb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c19_tb_relationalopEps[2] = { 0, 0 };

  static const int32_T c19_tb_relationalopType[2] = { 0, 1 };

  static const int32_T c19_tb_relopTxtEndIdx[2] = { 72, 112 };

  static const int32_T c19_tb_relopTxtStartIdx[2] = { 50, 81 };

  static const int32_T c19_ub_relationalopEps[2] = { 0, 0 };

  static const int32_T c19_ub_relationalopType[2] = { 0, 1 };

  static const int32_T c19_ub_relopTxtEndIdx[2] = { 71, 111 };

  static const int32_T c19_ub_relopTxtStartIdx[2] = { 49, 80 };

  static const int32_T c19_vb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c19_wb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c19_y_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c19_ab_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_ab_relationalopEps[1] = { -1 };

  static const int32_T c19_ab_relationalopType[1] = { 5 };

  static const int32_T c19_ab_relopTxtEndIdx[1] = { 66 };

  static const int32_T c19_ab_relopTxtStartIdx[1] = { 2 };

  static const int32_T c19_ad_relationalopEps[1] = { -1 };

  static const int32_T c19_ad_relationalopType[1] = { 2 };

  static const int32_T c19_ad_relopTxtEndIdx[1] = { 50 };

  static const int32_T c19_ad_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_b_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_b_relationalopEps[1] = { -1 };

  static const int32_T c19_b_relationalopType[1] = { 0 };

  static const int32_T c19_b_relopTxtEndIdx[1] = { 37 };

  static const int32_T c19_b_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_bb_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_bb_relationalopEps[1] = { -1 };

  static const int32_T c19_bb_relationalopType[1] = { 5 };

  static const int32_T c19_bb_relopTxtEndIdx[1] = { 67 };

  static const int32_T c19_bb_relopTxtStartIdx[1] = { 3 };

  static const int32_T c19_bd_relationalopEps[1] = { 0 };

  static const int32_T c19_bd_relationalopType[1] = { 0 };

  static const int32_T c19_bd_relopTxtEndIdx[1] = { 15 };

  static const int32_T c19_bd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_be_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_c_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_c_relationalopEps[1] = { -1 };

  static const int32_T c19_c_relationalopType[1] = { 5 };

  static const int32_T c19_c_relopTxtEndIdx[1] = { 42 };

  static const int32_T c19_c_relopTxtStartIdx[1] = { 3 };

  static const int32_T c19_cc_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_cd_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_cd_relationalopEps[1] = { 0 };

  static const int32_T c19_cd_relationalopType[1] = { 0 };

  static const int32_T c19_cd_relopTxtEndIdx[1] = { 15 };

  static const int32_T c19_cd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_d_relationalopEps[1] = { -1 };

  static const int32_T c19_d_relationalopType[1] = { 5 };

  static const int32_T c19_d_relopTxtEndIdx[1] = { 41 };

  static const int32_T c19_d_relopTxtStartIdx[1] = { 2 };

  static const int32_T c19_db_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_dc_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_dd_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_dd_relationalopEps[1] = { 0 };

  static const int32_T c19_dd_relationalopType[1] = { 0 };

  static const int32_T c19_dd_relopTxtEndIdx[1] = { 15 };

  static const int32_T c19_dd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_de_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_e_relationalopEps[1] = { 0 };

  static const int32_T c19_e_relationalopType[1] = { 0 };

  static const int32_T c19_e_relopTxtEndIdx[1] = { 43 };

  static const int32_T c19_e_relopTxtStartIdx[1] = { 17 };

  static const int32_T c19_eb_relationalopEps[1] = { -1 };

  static const int32_T c19_eb_relationalopType[1] = { 2 };

  static const int32_T c19_eb_relopTxtEndIdx[1] = { 31 };

  static const int32_T c19_eb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_ec_relationalopEps[1] = { -1 };

  static const int32_T c19_ec_relationalopType[1] = { 0 };

  static const int32_T c19_ec_relopTxtEndIdx[1] = { 30 };

  static const int32_T c19_ec_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_ed_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_ee_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_f_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_f_relationalopEps[1] = { 0 };

  static const int32_T c19_f_relationalopType[1] = { 0 };

  static const int32_T c19_f_relopTxtEndIdx[1] = { 44 };

  static const int32_T c19_f_relopTxtStartIdx[1] = { 18 };

  static const int32_T c19_fb_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_fc_relationalopEps[1] = { -1 };

  static const int32_T c19_fc_relationalopType[1] = { 0 };

  static const int32_T c19_fc_relopTxtEndIdx[1] = { 31 };

  static const int32_T c19_fc_relopTxtStartIdx[1] = { 2 };

  static const int32_T c19_fd_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_fd_relationalopEps[1] = { -1 };

  static const int32_T c19_fd_relationalopType[1] = { 0 };

  static const int32_T c19_fd_relopTxtEndIdx[1] = { 34 };

  static const int32_T c19_fd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_fe_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_g_relationalopEps[1] = { -1 };

  static const int32_T c19_g_relationalopType[1] = { 0 };

  static const int32_T c19_g_relopTxtEndIdx[1] = { 25 };

  static const int32_T c19_g_relopTxtStartIdx[1] = { 2 };

  static const int32_T c19_gb_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_gb_relationalopEps[1] = { -1 };

  static const int32_T c19_gb_relationalopType[1] = { 5 };

  static const int32_T c19_gb_relopTxtEndIdx[1] = { 38 };

  static const int32_T c19_gb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c19_gc_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_gd_relationalopEps[1] = { -1 };

  static const int32_T c19_gd_relationalopType[1] = { 0 };

  static const int32_T c19_gd_relopTxtEndIdx[1] = { 15 };

  static const int32_T c19_gd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_ge_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_h_relationalopEps[1] = { -1 };

  static const int32_T c19_h_relationalopType[1] = { 0 };

  static const int32_T c19_h_relopTxtEndIdx[1] = { 24 };

  static const int32_T c19_h_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_hb_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_hb_relationalopEps[1] = { -1 };

  static const int32_T c19_hb_relationalopType[1] = { 5 };

  static const int32_T c19_hb_relopTxtEndIdx[1] = { 34 };

  static const int32_T c19_hb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c19_hc_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_hd_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_hd_relationalopEps[1] = { -1 };

  static const int32_T c19_hd_relationalopType[1] = { 4 };

  static const int32_T c19_hd_relopTxtEndIdx[1] = { 29 };

  static const int32_T c19_hd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_he_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_i_relationalopEps[1] = { 0 };

  static const int32_T c19_i_relationalopType[1] = { 0 };

  static const int32_T c19_i_relopTxtEndIdx[1] = { 21 };

  static const int32_T c19_i_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_ib_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_ib_relationalopEps[1] = { -1 };

  static const int32_T c19_ib_relationalopType[1] = { 5 };

  static const int32_T c19_ib_relopTxtEndIdx[1] = { 39 };

  static const int32_T c19_ib_relopTxtStartIdx[1] = { 2 };

  static const int32_T c19_id_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_id_relationalopEps[1] = { -1 };

  static const int32_T c19_id_relationalopType[1] = { 2 };

  static const int32_T c19_id_relopTxtEndIdx[1] = { 50 };

  static const int32_T c19_id_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_ie_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_j_relationalopEps[1] = { 0 };

  static const int32_T c19_j_relationalopType[1] = { 0 };

  static const int32_T c19_j_relopTxtEndIdx[1] = { 21 };

  static const int32_T c19_j_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_jb_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_jb_relationalopEps[1] = { -1 };

  static const int32_T c19_jb_relationalopType[1] = { 5 };

  static const int32_T c19_jb_relopTxtEndIdx[1] = { 35 };

  static const int32_T c19_jb_relopTxtStartIdx[1] = { 3 };

  static const int32_T c19_jd_relationalopEps[1] = { 0 };

  static const int32_T c19_jd_relationalopType[1] = { 0 };

  static const int32_T c19_jd_relopTxtEndIdx[1] = { 15 };

  static const int32_T c19_jd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_je_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_k_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_k_relationalopEps[1] = { -1 };

  static const int32_T c19_k_relationalopType[1] = { 0 };

  static const int32_T c19_k_relopTxtEndIdx[1] = { 13 };

  static const int32_T c19_k_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_kb_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_kb_relationalopEps[1] = { -1 };

  static const int32_T c19_kb_relationalopType[1] = { 2 };

  static const int32_T c19_kb_relopTxtEndIdx[1] = { 69 };

  static const int32_T c19_kb_relopTxtStartIdx[1] = { 3 };

  static const int32_T c19_kc_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_kc_relationalopEps[1] = { -1 };

  static const int32_T c19_kc_relationalopType[1] = { 4 };

  static const int32_T c19_kc_relopTxtEndIdx[1] = { 72 };

  static const int32_T c19_kc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_kd_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_kd_relationalopEps[1] = { 0 };

  static const int32_T c19_kd_relationalopType[1] = { 0 };

  static const int32_T c19_kd_relopTxtEndIdx[1] = { 15 };

  static const int32_T c19_kd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_l_relationalopEps[1] = { -1 };

  static const int32_T c19_l_relationalopType[1] = { 5 };

  static const int32_T c19_l_relopTxtEndIdx[1] = { 41 };

  static const int32_T c19_l_relopTxtStartIdx[1] = { 2 };

  static const int32_T c19_lb_relationalopEps[1] = { -1 };

  static const int32_T c19_lb_relationalopType[1] = { 2 };

  static const int32_T c19_lb_relopTxtEndIdx[1] = { 68 };

  static const int32_T c19_lb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c19_lc_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_lc_relationalopEps[1] = { -1 };

  static const int32_T c19_lc_relationalopType[1] = { 2 };

  static const int32_T c19_lc_relopTxtEndIdx[1] = { 118 };

  static const int32_T c19_lc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_ld_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_ld_relationalopEps[1] = { 0 };

  static const int32_T c19_ld_relationalopType[1] = { 0 };

  static const int32_T c19_ld_relopTxtEndIdx[1] = { 15 };

  static const int32_T c19_ld_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_le_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_m_relationalopEps[1] = { 0 };

  static const int32_T c19_m_relationalopType[1] = { 0 };

  static const int32_T c19_m_relopTxtEndIdx[1] = { 28 };

  static const int32_T c19_m_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_mb_relationalopEps[1] = { -1 };

  static const int32_T c19_mb_relationalopType[1] = { 5 };

  static const int32_T c19_mb_relopTxtEndIdx[1] = { 38 };

  static const int32_T c19_mb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_mc_relationalopEps[1] = { -1 };

  static const int32_T c19_mc_relationalopType[1] = { 4 };

  static const int32_T c19_mc_relopTxtEndIdx[1] = { 74 };

  static const int32_T c19_mc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_md_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_md_relationalopEps[1] = { -1 };

  static const int32_T c19_md_relationalopType[1] = { 0 };

  static const int32_T c19_md_relopTxtEndIdx[1] = { 34 };

  static const int32_T c19_md_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_me_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_n_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_n_relationalopEps[1] = { -1 };

  static const int32_T c19_n_relationalopType[1] = { 5 };

  static const int32_T c19_n_relopTxtEndIdx[1] = { 41 };

  static const int32_T c19_n_relopTxtStartIdx[1] = { 2 };

  static const int32_T c19_nb_relationalopEps[1] = { -1 };

  static const int32_T c19_nb_relationalopType[1] = { 5 };

  static const int32_T c19_nb_relopTxtEndIdx[1] = { 40 };

  static const int32_T c19_nb_relopTxtStartIdx[1] = { 3 };

  static const int32_T c19_nc_relationalopEps[1] = { -1 };

  static const int32_T c19_nc_relationalopType[1] = { 2 };

  static const int32_T c19_nc_relopTxtEndIdx[1] = { 120 };

  static const int32_T c19_nc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_nd_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_nd_relationalopEps[1] = { -1 };

  static const int32_T c19_nd_relationalopType[1] = { 4 };

  static const int32_T c19_nd_relopTxtEndIdx[1] = { 29 };

  static const int32_T c19_nd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_o_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_o_relationalopEps[1] = { 0 };

  static const int32_T c19_o_relationalopType[1] = { 0 };

  static const int32_T c19_o_relopTxtEndIdx[1] = { 25 };

  static const int32_T c19_o_relopTxtStartIdx[1] = { 3 };

  static const int32_T c19_ob_relationalopEps[1] = { -1 };

  static const int32_T c19_ob_relationalopType[1] = { 2 };

  static const int32_T c19_ob_relopTxtEndIdx[1] = { 74 };

  static const int32_T c19_ob_relopTxtStartIdx[1] = { 3 };

  static const int32_T c19_oc_relationalopEps[1] = { -1 };

  static const int32_T c19_oc_relationalopType[1] = { 0 };

  static const int32_T c19_oc_relopTxtEndIdx[1] = { 22 };

  static const int32_T c19_oc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_od_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_od_relationalopEps[1] = { -1 };

  static const int32_T c19_od_relationalopType[1] = { 2 };

  static const int32_T c19_od_relopTxtEndIdx[1] = { 50 };

  static const int32_T c19_od_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_p_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_p_relationalopEps[1] = { 0 };

  static const int32_T c19_p_relationalopType[1] = { 0 };

  static const int32_T c19_p_relopTxtEndIdx[1] = { 23 };

  static const int32_T c19_p_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_pb_relationalopEps[1] = { -1 };

  static const int32_T c19_pb_relationalopType[1] = { 2 };

  static const int32_T c19_pb_relopTxtEndIdx[1] = { 32 };

  static const int32_T c19_pb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c19_pc_relationalopEps[1] = { -1 };

  static const int32_T c19_pc_relationalopType[1] = { 0 };

  static const int32_T c19_pc_relopTxtEndIdx[1] = { 21 };

  static const int32_T c19_pc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_pd_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_q_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_q_relationalopEps[1] = { 0 };

  static const int32_T c19_q_relationalopType[1] = { 0 };

  static const int32_T c19_q_relopTxtEndIdx[1] = { 26 };

  static const int32_T c19_q_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_qb_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_qb_relationalopEps[1] = { -1 };

  static const int32_T c19_qb_relationalopType[1] = { 2 };

  static const int32_T c19_qb_relopTxtEndIdx[1] = { 73 };

  static const int32_T c19_qb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c19_qc_relationalopEps[1] = { -1 };

  static const int32_T c19_qc_relationalopType[1] = { 0 };

  static const int32_T c19_qc_relopTxtEndIdx[1] = { 26 };

  static const int32_T c19_qc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_qd_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_rb_relationalopEps[1] = { -1 };

  static const int32_T c19_rb_relationalopType[1] = { 5 };

  static const int32_T c19_rb_relopTxtEndIdx[1] = { 38 };

  static const int32_T c19_rb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c19_rc_relationalopEps[1] = { -1 };

  static const int32_T c19_rc_relationalopType[1] = { 0 };

  static const int32_T c19_rc_relopTxtEndIdx[1] = { 26 };

  static const int32_T c19_rc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_rd_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_relationalopEps[1] = { -1 };

  static const int32_T c19_relationalopType[1] = { 0 };

  static const int32_T c19_relopTxtEndIdx[1] = { 38 };

  static const int32_T c19_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_s_relationalopEps[1] = { 0 };

  static const int32_T c19_s_relationalopType[1] = { 0 };

  static const int32_T c19_s_relopTxtEndIdx[1] = { 26 };

  static const int32_T c19_s_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_sb_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_sb_relationalopEps[1] = { -1 };

  static const int32_T c19_sb_relationalopType[1] = { 3 };

  static const int32_T c19_sb_relopTxtEndIdx[1] = { 72 };

  static const int32_T c19_sb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_sc_relationalopEps[1] = { 0 };

  static const int32_T c19_sc_relationalopType[1] = { 0 };

  static const int32_T c19_sc_relopTxtEndIdx[1] = { 17 };

  static const int32_T c19_sc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_sd_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_t_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_tb_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_tc_relationalopEps[1] = { 0 };

  static const int32_T c19_tc_relationalopType[1] = { 0 };

  static const int32_T c19_tc_relopTxtEndIdx[1] = { 17 };

  static const int32_T c19_tc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_u_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_u_relationalopEps[1] = { 0 };

  static const int32_T c19_u_relationalopType[1] = { 0 };

  static const int32_T c19_u_relopTxtEndIdx[1] = { 30 };

  static const int32_T c19_u_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_ub_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_uc_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_uc_relationalopEps[1] = { -1 };

  static const int32_T c19_uc_relationalopType[1] = { 0 };

  static const int32_T c19_uc_relopTxtEndIdx[1] = { 17 };

  static const int32_T c19_uc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_ud_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_v_relationalopEps[1] = { 0 };

  static const int32_T c19_v_relationalopType[1] = { 0 };

  static const int32_T c19_v_relopTxtEndIdx[1] = { 30 };

  static const int32_T c19_v_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_vb_relationalopEps[1] = { -1 };

  static const int32_T c19_vb_relationalopType[1] = { 5 };

  static const int32_T c19_vb_relopTxtEndIdx[1] = { 48 };

  static const int32_T c19_vb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c19_vc_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_vc_relationalopEps[1] = { 0 };

  static const int32_T c19_vc_relationalopType[1] = { 0 };

  static const int32_T c19_vc_relopTxtEndIdx[1] = { 15 };

  static const int32_T c19_vc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_vd_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_w_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_w_relationalopEps[1] = { 0 };

  static const int32_T c19_w_relationalopType[1] = { 0 };

  static const int32_T c19_w_relopTxtEndIdx[1] = { 30 };

  static const int32_T c19_w_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_wb_relationalopEps[1] = { -1 };

  static const int32_T c19_wb_relationalopType[1] = { 3 };

  static const int32_T c19_wb_relopTxtEndIdx[1] = { 120 };

  static const int32_T c19_wb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c19_wc_relationalopEps[1] = { 0 };

  static const int32_T c19_wc_relationalopType[1] = { 0 };

  static const int32_T c19_wc_relopTxtEndIdx[1] = { 15 };

  static const int32_T c19_wc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_wd_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_x_relationalopEps[1] = { -1 };

  static const int32_T c19_x_relationalopType[1] = { 0 };

  static const int32_T c19_x_relopTxtEndIdx[1] = { 21 };

  static const int32_T c19_x_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_xb_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_xc_relationalopEps[1] = { 0 };

  static const int32_T c19_xc_relationalopType[1] = { 0 };

  static const int32_T c19_xc_relopTxtEndIdx[1] = { 15 };

  static const int32_T c19_xc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_xd_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_y_relationalopEps[1] = { -1 };

  static const int32_T c19_y_relationalopType[1] = { 0 };

  static const int32_T c19_y_relopTxtEndIdx[1] = { 21 };

  static const int32_T c19_y_relopTxtStartIdx[1] = { 1 };

  static const int32_T c19_yb_postfixPredicateTree[1] = { 0 };

  static const int32_T c19_yc_relationalopEps[1] = { -1 };

  static const int32_T c19_yc_relationalopType[1] = { 0 };

  static const int32_T c19_yc_relopTxtEndIdx[1] = { 34 };

  static const int32_T c19_yc_relopTxtStartIdx[1] = { 1 };

  static const uint32_T c19_mc_transitionTxtEndIdx[7] = { 23U, 47U, 102U, 124U,
    156U, 182U, 199U };

  static const uint32_T c19_mc_transitionTxtStartIdx[7] = { 3U, 27U, 57U, 113U,
    128U, 167U, 186U };

  static const uint32_T c19_nc_transitionTxtEndIdx[7] = { 24U, 48U, 103U, 125U,
    157U, 183U, 200U };

  static const uint32_T c19_nc_transitionTxtStartIdx[7] = { 4U, 28U, 58U, 114U,
    129U, 168U, 187U };

  static const uint32_T c19_pc_transitionTxtEndIdx[6] = { 16U, 31U, 67U, 110U,
    162U, 237U };

  static const uint32_T c19_pc_transitionTxtStartIdx[6] = { 4U, 22U, 37U, 73U,
    115U, 166U };

  static const uint32_T c19_ad_transitionTxtEndIdx[5] = { 42U, 64U, 96U, 117U,
    134U };

  static const uint32_T c19_ad_transitionTxtStartIdx[5] = { 3U, 53U, 68U, 102U,
    121U };

  static const uint32_T c19_bd_transitionTxtEndIdx[5] = { 43U, 65U, 97U, 118U,
    135U };

  static const uint32_T c19_bd_transitionTxtStartIdx[5] = { 4U, 54U, 69U, 103U,
    122U };

  static const uint32_T c19_cb_transitionTxtEndIdx[5] = { 30U, 57U, 115U, 209U,
    250U };

  static const uint32_T c19_cb_transitionTxtStartIdx[5] = { 3U, 34U, 68U, 126U,
    220U };

  static const uint32_T c19_eb_transitionTxtEndIdx[5] = { 28U, 55U, 107U, 201U,
    242U };

  static const uint32_T c19_eb_transitionTxtStartIdx[5] = { 1U, 32U, 60U, 118U,
    212U };

  static const uint32_T c19_wc_transitionTxtEndIdx[5] = { 52U, 77U, 109U, 130U,
    147U };

  static const uint32_T c19_wc_transitionTxtStartIdx[5] = { 3U, 63U, 81U, 115U,
    134U };

  static const uint32_T c19_xc_transitionTxtEndIdx[5] = { 53U, 78U, 110U, 131U,
    148U };

  static const uint32_T c19_xc_transitionTxtStartIdx[5] = { 4U, 64U, 82U, 116U,
    135U };

  static const uint32_T c19_ic_transitionTxtEndIdx[4] = { 21U, 41U, 72U, 112U };

  static const uint32_T c19_ic_transitionTxtStartIdx[4] = { 3U, 25U, 50U, 81U };

  static const uint32_T c19_jc_transitionTxtEndIdx[4] = { 20U, 40U, 71U, 111U };

  static const uint32_T c19_jc_transitionTxtStartIdx[4] = { 2U, 24U, 49U, 80U };

  static const uint32_T c19_jd_transitionTxtEndIdx[4] = { 14U, 33U, 49U, 67U };

  static const uint32_T c19_jd_transitionTxtStartIdx[4] = { 2U, 19U, 37U, 53U };

  static const uint32_T c19_mb_transitionTxtEndIdx[4] = { 33U, 50U, 71U, 88U };

  static const uint32_T c19_mb_transitionTxtStartIdx[4] = { 2U, 39U, 56U, 75U };

  static const uint32_T c19_nb_transitionTxtEndIdx[4] = { 34U, 51U, 72U, 89U };

  static const uint32_T c19_nb_transitionTxtStartIdx[4] = { 3U, 40U, 57U, 76U };

  static const uint32_T c19_qc_transitionTxtEndIdx[4] = { 15U, 30U, 66U, 109U };

  static const uint32_T c19_qc_transitionTxtStartIdx[4] = { 3U, 21U, 36U, 72U };

  static const uint32_T c19_b_saturationTxtEndIdx[3] = { 248U, 295U, 73U };

  static const uint32_T c19_b_saturationTxtStartIdx[3] = { 243U, 285U, 69U };

  static const uint32_T c19_ae_transitionTxtEndIdx[2] = { 31U, 53U };

  static const uint32_T c19_ae_transitionTxtStartIdx[2] = { 2U, 37U };

  static const uint32_T c19_ce_transitionTxtEndIdx[2] = { 44U, 45U };

  static const uint32_T c19_ce_transitionTxtStartIdx[2] = { 39U, 0U };

  static const uint32_T c19_d_transitionTxtEndIdx[2] = { 13U, 35U };

  static const uint32_T c19_d_transitionTxtStartIdx[2] = { 1U, 17U };

  static const uint32_T c19_e_transitionTxtEndIdx[2] = { 15U, 37U };

  static const uint32_T c19_e_transitionTxtStartIdx[2] = { 3U, 19U };

  static const uint32_T c19_ec_transitionTxtEndIdx[2] = { 21U, 41U };

  static const uint32_T c19_ec_transitionTxtStartIdx[2] = { 3U, 25U };

  static const uint32_T c19_fc_transitionTxtEndIdx[2] = { 20U, 40U };

  static const uint32_T c19_fc_transitionTxtStartIdx[2] = { 2U, 24U };

  static const uint32_T c19_gd_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c19_gd_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c19_h_transitionTxtEndIdx[2] = { 18U, 37U };

  static const uint32_T c19_h_transitionTxtStartIdx[2] = { 1U, 22U };

  static const uint32_T c19_i_transitionTxtEndIdx[2] = { 20U, 39U };

  static const uint32_T c19_i_transitionTxtStartIdx[2] = { 3U, 24U };

  static const uint32_T c19_ke_transitionTxtEndIdx[2] = { 44U, 45U };

  static const uint32_T c19_ke_transitionTxtStartIdx[2] = { 39U, 0U };

  static const uint32_T c19_l_transitionTxtEndIdx[2] = { 13U, 43U };

  static const uint32_T c19_l_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c19_m_transitionTxtEndIdx[2] = { 14U, 44U };

  static const uint32_T c19_m_transitionTxtStartIdx[2] = { 3U, 18U };

  static const uint32_T c19_ob_transitionTxtEndIdx[2] = { 21U, 41U };

  static const uint32_T c19_ob_transitionTxtStartIdx[2] = { 3U, 25U };

  static const uint32_T c19_oc_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c19_oc_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c19_pb_transitionTxtEndIdx[2] = { 20U, 40U };

  static const uint32_T c19_pb_transitionTxtStartIdx[2] = { 2U, 24U };

  static const uint32_T c19_r_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c19_r_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c19_rb_transitionTxtEndIdx[2] = { 34U, 76U };

  static const uint32_T c19_rb_transitionTxtStartIdx[2] = { 2U, 41U };

  static const uint32_T c19_rc_transitionTxtEndIdx[2] = { 49U, 50U };

  static const uint32_T c19_rc_transitionTxtStartIdx[2] = { 44U, 0U };

  static const uint32_T c19_s_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c19_s_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c19_sc_transitionTxtEndIdx[2] = { 50U, 125U };

  static const uint32_T c19_sc_transitionTxtStartIdx[2] = { 3U, 54U };

  static const uint32_T c19_tc_transitionTxtEndIdx[2] = { 51U, 126U };

  static const uint32_T c19_tc_transitionTxtStartIdx[2] = { 4U, 55U };

  static const uint32_T c19_td_transitionTxtEndIdx[2] = { 44U, 45U };

  static const uint32_T c19_td_transitionTxtStartIdx[2] = { 39U, 0U };

  static const uint32_T c19_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c19_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c19_v_transitionTxtEndIdx[2] = { 28U, 41U };

  static const uint32_T c19_v_transitionTxtStartIdx[2] = { 1U, 32U };

  static const uint32_T c19_x_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c19_x_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c19_yc_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c19_yc_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c19_yd_transitionTxtEndIdx[2] = { 44U, 45U };

  static const uint32_T c19_yd_transitionTxtStartIdx[2] = { 39U, 0U };

  static const uint32_T c19_ab_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c19_ab_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_ac_transitionTxtEndIdx[1] = { 40U };

  static const uint32_T c19_ac_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c19_b_transitionTxtEndIdx[1] = { 38U };

  static const uint32_T c19_b_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_bb_transitionTxtEndIdx[1] = { 26U };

  static const uint32_T c19_bb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_bc_transitionTxtEndIdx[1] = { 74U };

  static const uint32_T c19_bc_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c19_be_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c19_be_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_c_saturationTxtEndIdx[1] = { 51U };

  static const uint32_T c19_c_saturationTxtStartIdx[1] = { 46U };

  static const uint32_T c19_c_transitionTxtEndIdx[1] = { 37U };

  static const uint32_T c19_c_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_cc_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c19_cc_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c19_cd_transitionTxtEndIdx[1] = { 72U };

  static const uint32_T c19_cd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_db_transitionTxtEndIdx[1] = { 26U };

  static const uint32_T c19_db_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_dc_transitionTxtEndIdx[1] = { 73U };

  static const uint32_T c19_dc_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c19_dd_transitionTxtEndIdx[1] = { 118U };

  static const uint32_T c19_dd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_de_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c19_de_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_ed_transitionTxtEndIdx[1] = { 74U };

  static const uint32_T c19_ed_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_ee_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c19_ee_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_f_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c19_f_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_fb_transitionTxtEndIdx[1] = { 30U };

  static const uint32_T c19_fb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_fd_transitionTxtEndIdx[1] = { 120U };

  static const uint32_T c19_fd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_fe_transitionTxtEndIdx[1] = { 50U };

  static const uint32_T c19_fe_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_g_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c19_g_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c19_gb_transitionTxtEndIdx[1] = { 30U };

  static const uint32_T c19_gb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_gc_transitionTxtEndIdx[1] = { 38U };

  static const uint32_T c19_gc_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c19_ge_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c19_ge_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_hb_transitionTxtEndIdx[1] = { 30U };

  static const uint32_T c19_hb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_hc_transitionTxtEndIdx[1] = { 72U };

  static const uint32_T c19_hc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_hd_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c19_hd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_he_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c19_he_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_ib_transitionTxtEndIdx[1] = { 21U };

  static const uint32_T c19_ib_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_id_transitionTxtEndIdx[1] = { 21U };

  static const uint32_T c19_id_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_ie_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c19_ie_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_j_transitionTxtEndIdx[1] = { 42U };

  static const uint32_T c19_j_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c19_jb_transitionTxtEndIdx[1] = { 21U };

  static const uint32_T c19_jb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_je_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c19_je_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_k_transitionTxtEndIdx[1] = { 41U };

  static const uint32_T c19_k_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c19_kb_transitionTxtEndIdx[1] = { 66U };

  static const uint32_T c19_kb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c19_kc_transitionTxtEndIdx[1] = { 48U };

  static const uint32_T c19_kc_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c19_kd_transitionTxtEndIdx[1] = { 26U };

  static const uint32_T c19_kd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_lb_transitionTxtEndIdx[1] = { 67U };

  static const uint32_T c19_lb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c19_lc_transitionTxtEndIdx[1] = { 120U };

  static const uint32_T c19_lc_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c19_ld_transitionTxtEndIdx[1] = { 26U };

  static const uint32_T c19_ld_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_le_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c19_le_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_md_transitionTxtEndIdx[1] = { 17U };

  static const uint32_T c19_md_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_me_transitionTxtEndIdx[1] = { 50U };

  static const uint32_T c19_me_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_n_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c19_n_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c19_nd_transitionTxtEndIdx[1] = { 17U };

  static const uint32_T c19_nd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_o_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c19_o_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_od_transitionTxtEndIdx[1] = { 17U };

  static const uint32_T c19_od_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_p_transitionTxtEndIdx[1] = { 21U };

  static const uint32_T c19_p_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_pd_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c19_pd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_q_transitionTxtEndIdx[1] = { 21U };

  static const uint32_T c19_q_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_qb_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c19_qb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_qd_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c19_qd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_rd_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c19_rd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_saturationTxtEndIdx[1] = { 85U };

  static const uint32_T c19_saturationTxtStartIdx[1] = { 81U };

  static const uint32_T c19_sb_transitionTxtEndIdx[1] = { 38U };

  static const uint32_T c19_sb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c19_sd_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c19_sd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_t_transitionTxtEndIdx[1] = { 13U };

  static const uint32_T c19_t_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_tb_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c19_tb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c19_u_transitionTxtEndIdx[1] = { 41U };

  static const uint32_T c19_u_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c19_ub_transitionTxtEndIdx[1] = { 39U };

  static const uint32_T c19_ub_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c19_uc_transitionTxtEndIdx[1] = { 30U };

  static const uint32_T c19_uc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_ud_transitionTxtEndIdx[1] = { 50U };

  static const uint32_T c19_ud_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_vb_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c19_vb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c19_vc_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c19_vc_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c19_vd_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c19_vd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_w_transitionTxtEndIdx[1] = { 41U };

  static const uint32_T c19_w_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c19_wb_transitionTxtEndIdx[1] = { 69U };

  static const uint32_T c19_wb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c19_wd_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c19_wd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_xb_transitionTxtEndIdx[1] = { 68U };

  static const uint32_T c19_xb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c19_xd_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c19_xd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_y_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c19_y_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c19_yb_transitionTxtEndIdx[1] = { 38U };

  static const uint32_T c19_yb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c19_ab_decisionTxtEndIdx = 0U;
  static const uint32_T c19_ab_decisionTxtStartIdx = 0U;
  static const uint32_T c19_ac_decisionTxtEndIdx = 0U;
  static const uint32_T c19_ac_decisionTxtStartIdx = 0U;
  static const uint32_T c19_ad_decisionTxtEndIdx = 0U;
  static const uint32_T c19_ad_decisionTxtStartIdx = 0U;
  static const uint32_T c19_b_decisionTxtEndIdx = 0U;
  static const uint32_T c19_b_decisionTxtStartIdx = 0U;
  static const uint32_T c19_bb_decisionTxtEndIdx = 0U;
  static const uint32_T c19_bb_decisionTxtStartIdx = 0U;
  static const uint32_T c19_bc_decisionTxtEndIdx = 0U;
  static const uint32_T c19_bc_decisionTxtStartIdx = 0U;
  static const uint32_T c19_bd_decisionTxtEndIdx = 0U;
  static const uint32_T c19_bd_decisionTxtStartIdx = 0U;
  static const uint32_T c19_c_decisionTxtEndIdx = 0U;
  static const uint32_T c19_c_decisionTxtStartIdx = 0U;
  static const uint32_T c19_cb_decisionTxtEndIdx = 0U;
  static const uint32_T c19_cb_decisionTxtStartIdx = 0U;
  static const uint32_T c19_cc_decisionTxtEndIdx = 0U;
  static const uint32_T c19_cc_decisionTxtStartIdx = 0U;
  static const uint32_T c19_cd_decisionTxtEndIdx = 0U;
  static const uint32_T c19_cd_decisionTxtStartIdx = 0U;
  static const uint32_T c19_d_decisionTxtEndIdx = 0U;
  static const uint32_T c19_d_decisionTxtStartIdx = 0U;
  static const uint32_T c19_db_decisionTxtEndIdx = 0U;
  static const uint32_T c19_db_decisionTxtStartIdx = 0U;
  static const uint32_T c19_dc_decisionTxtEndIdx = 0U;
  static const uint32_T c19_dc_decisionTxtStartIdx = 0U;
  static const uint32_T c19_dd_decisionTxtEndIdx = 0U;
  static const uint32_T c19_dd_decisionTxtStartIdx = 0U;
  static const uint32_T c19_decisionTxtEndIdx = 0U;
  static const uint32_T c19_decisionTxtStartIdx = 0U;
  static const uint32_T c19_e_decisionTxtEndIdx = 0U;
  static const uint32_T c19_e_decisionTxtStartIdx = 0U;
  static const uint32_T c19_eb_decisionTxtEndIdx = 0U;
  static const uint32_T c19_eb_decisionTxtStartIdx = 0U;
  static const uint32_T c19_ec_decisionTxtEndIdx = 0U;
  static const uint32_T c19_ec_decisionTxtStartIdx = 0U;
  static const uint32_T c19_ed_decisionTxtEndIdx = 0U;
  static const uint32_T c19_ed_decisionTxtStartIdx = 0U;
  static const uint32_T c19_f_decisionTxtEndIdx = 0U;
  static const uint32_T c19_f_decisionTxtStartIdx = 0U;
  static const uint32_T c19_fb_decisionTxtEndIdx = 0U;
  static const uint32_T c19_fb_decisionTxtStartIdx = 0U;
  static const uint32_T c19_fc_decisionTxtEndIdx = 0U;
  static const uint32_T c19_fc_decisionTxtStartIdx = 0U;
  static const uint32_T c19_fd_decisionTxtEndIdx = 0U;
  static const uint32_T c19_fd_decisionTxtStartIdx = 0U;
  static const uint32_T c19_g_decisionTxtEndIdx = 0U;
  static const uint32_T c19_g_decisionTxtStartIdx = 0U;
  static const uint32_T c19_gb_decisionTxtEndIdx = 0U;
  static const uint32_T c19_gb_decisionTxtStartIdx = 0U;
  static const uint32_T c19_gc_decisionTxtEndIdx = 0U;
  static const uint32_T c19_gc_decisionTxtStartIdx = 0U;
  static const uint32_T c19_gd_decisionTxtEndIdx = 0U;
  static const uint32_T c19_gd_decisionTxtStartIdx = 0U;
  static const uint32_T c19_h_decisionTxtEndIdx = 0U;
  static const uint32_T c19_h_decisionTxtStartIdx = 0U;
  static const uint32_T c19_hb_decisionTxtEndIdx = 0U;
  static const uint32_T c19_hb_decisionTxtStartIdx = 0U;
  static const uint32_T c19_hc_decisionTxtEndIdx = 0U;
  static const uint32_T c19_hc_decisionTxtStartIdx = 0U;
  static const uint32_T c19_hd_decisionTxtEndIdx = 0U;
  static const uint32_T c19_hd_decisionTxtStartIdx = 0U;
  static const uint32_T c19_i_decisionTxtEndIdx = 0U;
  static const uint32_T c19_i_decisionTxtStartIdx = 0U;
  static const uint32_T c19_ib_decisionTxtEndIdx = 0U;
  static const uint32_T c19_ib_decisionTxtStartIdx = 0U;
  static const uint32_T c19_ic_decisionTxtEndIdx = 0U;
  static const uint32_T c19_ic_decisionTxtStartIdx = 0U;
  static const uint32_T c19_id_decisionTxtEndIdx = 0U;
  static const uint32_T c19_id_decisionTxtStartIdx = 0U;
  static const uint32_T c19_j_decisionTxtEndIdx = 0U;
  static const uint32_T c19_j_decisionTxtStartIdx = 0U;
  static const uint32_T c19_jb_decisionTxtEndIdx = 0U;
  static const uint32_T c19_jb_decisionTxtStartIdx = 0U;
  static const uint32_T c19_jc_decisionTxtEndIdx = 0U;
  static const uint32_T c19_jc_decisionTxtStartIdx = 0U;
  static const uint32_T c19_jd_decisionTxtEndIdx = 0U;
  static const uint32_T c19_jd_decisionTxtStartIdx = 0U;
  static const uint32_T c19_k_decisionTxtEndIdx = 0U;
  static const uint32_T c19_k_decisionTxtStartIdx = 0U;
  static const uint32_T c19_kb_decisionTxtEndIdx = 0U;
  static const uint32_T c19_kb_decisionTxtStartIdx = 0U;
  static const uint32_T c19_kc_decisionTxtEndIdx = 0U;
  static const uint32_T c19_kc_decisionTxtStartIdx = 0U;
  static const uint32_T c19_kd_decisionTxtEndIdx = 0U;
  static const uint32_T c19_kd_decisionTxtStartIdx = 0U;
  static const uint32_T c19_l_decisionTxtEndIdx = 0U;
  static const uint32_T c19_l_decisionTxtStartIdx = 0U;
  static const uint32_T c19_lb_decisionTxtEndIdx = 0U;
  static const uint32_T c19_lb_decisionTxtStartIdx = 0U;
  static const uint32_T c19_lc_decisionTxtEndIdx = 0U;
  static const uint32_T c19_lc_decisionTxtStartIdx = 0U;
  static const uint32_T c19_ld_decisionTxtEndIdx = 0U;
  static const uint32_T c19_ld_decisionTxtStartIdx = 0U;
  static const uint32_T c19_m_decisionTxtEndIdx = 0U;
  static const uint32_T c19_m_decisionTxtStartIdx = 0U;
  static const uint32_T c19_mb_decisionTxtEndIdx = 0U;
  static const uint32_T c19_mb_decisionTxtStartIdx = 0U;
  static const uint32_T c19_mc_decisionTxtEndIdx = 0U;
  static const uint32_T c19_mc_decisionTxtStartIdx = 0U;
  static const uint32_T c19_md_decisionTxtEndIdx = 0U;
  static const uint32_T c19_md_decisionTxtStartIdx = 0U;
  static const uint32_T c19_n_decisionTxtEndIdx = 0U;
  static const uint32_T c19_n_decisionTxtStartIdx = 0U;
  static const uint32_T c19_nb_decisionTxtEndIdx = 0U;
  static const uint32_T c19_nb_decisionTxtStartIdx = 0U;
  static const uint32_T c19_nc_decisionTxtEndIdx = 0U;
  static const uint32_T c19_nc_decisionTxtStartIdx = 0U;
  static const uint32_T c19_nd_decisionTxtEndIdx = 0U;
  static const uint32_T c19_nd_decisionTxtStartIdx = 0U;
  static const uint32_T c19_o_decisionTxtEndIdx = 0U;
  static const uint32_T c19_o_decisionTxtStartIdx = 0U;
  static const uint32_T c19_ob_decisionTxtEndIdx = 0U;
  static const uint32_T c19_ob_decisionTxtStartIdx = 0U;
  static const uint32_T c19_oc_decisionTxtEndIdx = 0U;
  static const uint32_T c19_oc_decisionTxtStartIdx = 0U;
  static const uint32_T c19_od_decisionTxtEndIdx = 0U;
  static const uint32_T c19_od_decisionTxtStartIdx = 0U;
  static const uint32_T c19_p_decisionTxtEndIdx = 0U;
  static const uint32_T c19_p_decisionTxtStartIdx = 0U;
  static const uint32_T c19_pb_decisionTxtEndIdx = 0U;
  static const uint32_T c19_pb_decisionTxtStartIdx = 0U;
  static const uint32_T c19_pc_decisionTxtEndIdx = 0U;
  static const uint32_T c19_pc_decisionTxtStartIdx = 0U;
  static const uint32_T c19_pd_decisionTxtEndIdx = 0U;
  static const uint32_T c19_pd_decisionTxtStartIdx = 0U;
  static const uint32_T c19_q_decisionTxtEndIdx = 0U;
  static const uint32_T c19_q_decisionTxtStartIdx = 0U;
  static const uint32_T c19_qb_decisionTxtEndIdx = 0U;
  static const uint32_T c19_qb_decisionTxtStartIdx = 0U;
  static const uint32_T c19_qc_decisionTxtEndIdx = 0U;
  static const uint32_T c19_qc_decisionTxtStartIdx = 0U;
  static const uint32_T c19_qd_decisionTxtEndIdx = 0U;
  static const uint32_T c19_qd_decisionTxtStartIdx = 0U;
  static const uint32_T c19_r_decisionTxtEndIdx = 0U;
  static const uint32_T c19_r_decisionTxtStartIdx = 0U;
  static const uint32_T c19_rb_decisionTxtEndIdx = 0U;
  static const uint32_T c19_rb_decisionTxtStartIdx = 0U;
  static const uint32_T c19_rc_decisionTxtEndIdx = 0U;
  static const uint32_T c19_rc_decisionTxtStartIdx = 0U;
  static const uint32_T c19_rd_decisionTxtEndIdx = 0U;
  static const uint32_T c19_rd_decisionTxtStartIdx = 0U;
  static const uint32_T c19_s_decisionTxtEndIdx = 0U;
  static const uint32_T c19_s_decisionTxtStartIdx = 0U;
  static const uint32_T c19_sb_decisionTxtEndIdx = 0U;
  static const uint32_T c19_sb_decisionTxtStartIdx = 0U;
  static const uint32_T c19_sc_decisionTxtEndIdx = 0U;
  static const uint32_T c19_sc_decisionTxtStartIdx = 0U;
  static const uint32_T c19_t_decisionTxtEndIdx = 0U;
  static const uint32_T c19_t_decisionTxtStartIdx = 0U;
  static const uint32_T c19_tb_decisionTxtEndIdx = 0U;
  static const uint32_T c19_tb_decisionTxtStartIdx = 0U;
  static const uint32_T c19_tc_decisionTxtEndIdx = 0U;
  static const uint32_T c19_tc_decisionTxtStartIdx = 0U;
  static const uint32_T c19_u_decisionTxtEndIdx = 0U;
  static const uint32_T c19_u_decisionTxtStartIdx = 0U;
  static const uint32_T c19_ub_decisionTxtEndIdx = 0U;
  static const uint32_T c19_ub_decisionTxtStartIdx = 0U;
  static const uint32_T c19_uc_decisionTxtEndIdx = 0U;
  static const uint32_T c19_uc_decisionTxtStartIdx = 0U;
  static const uint32_T c19_v_decisionTxtEndIdx = 0U;
  static const uint32_T c19_v_decisionTxtStartIdx = 0U;
  static const uint32_T c19_vb_decisionTxtEndIdx = 0U;
  static const uint32_T c19_vb_decisionTxtStartIdx = 0U;
  static const uint32_T c19_vc_decisionTxtEndIdx = 0U;
  static const uint32_T c19_vc_decisionTxtStartIdx = 0U;
  static const uint32_T c19_w_decisionTxtEndIdx = 0U;
  static const uint32_T c19_w_decisionTxtStartIdx = 0U;
  static const uint32_T c19_wb_decisionTxtEndIdx = 0U;
  static const uint32_T c19_wb_decisionTxtStartIdx = 0U;
  static const uint32_T c19_wc_decisionTxtEndIdx = 0U;
  static const uint32_T c19_wc_decisionTxtStartIdx = 0U;
  static const uint32_T c19_x_decisionTxtEndIdx = 0U;
  static const uint32_T c19_x_decisionTxtStartIdx = 0U;
  static const uint32_T c19_xb_decisionTxtEndIdx = 0U;
  static const uint32_T c19_xb_decisionTxtStartIdx = 0U;
  static const uint32_T c19_xc_decisionTxtEndIdx = 0U;
  static const uint32_T c19_xc_decisionTxtStartIdx = 0U;
  static const uint32_T c19_y_decisionTxtEndIdx = 0U;
  static const uint32_T c19_y_decisionTxtStartIdx = 0U;
  static const uint32_T c19_yb_decisionTxtEndIdx = 0U;
  static const uint32_T c19_yb_decisionTxtStartIdx = 0U;
  static const uint32_T c19_yc_decisionTxtEndIdx = 0U;
  static const uint32_T c19_yc_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c19_chart_data_browse_helper);
  chartInstance->c19_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c19_RuntimeVar,
    &chartInstance->c19_IsDebuggerActive,
    &chartInstance->c19_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c19_mlFcnLineNumber, &chartInstance->c19_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c19_covrtInstance, 93U, 1U,
    223U, 1968U);
  covrtChartInitFcn(chartInstance->c19_covrtInstance, 8U, false, false, false);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c19_decisionTxtStartIdx, &c19_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c19_b_decisionTxtStartIdx,
                    &c19_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 2U, 3U, true, false, false,
                    0U, &c19_c_decisionTxtStartIdx, &c19_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 3U, 3U, false, false,
                    false, 0U, &c19_d_decisionTxtStartIdx,
                    &c19_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 4U, 2U, true, true, false,
                    0U, &c19_e_decisionTxtStartIdx, &c19_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 5U, 6U, true, true, false,
                    0U, &c19_f_decisionTxtStartIdx, &c19_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 6U, 0U, false, false,
                    false, 0U, &c19_g_decisionTxtStartIdx,
                    &c19_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 7U, 0U, false, false,
                    false, 0U, &c19_h_decisionTxtStartIdx,
                    &c19_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 8U, 0U, false, false,
                    false, 0U, &c19_i_decisionTxtStartIdx,
                    &c19_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 9U, 0U, false, false,
                    false, 0U, &c19_j_decisionTxtStartIdx,
                    &c19_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 10U, 0U, false, false,
                    false, 0U, &c19_k_decisionTxtStartIdx,
                    &c19_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 11U, 0U, false, false,
                    false, 0U, &c19_l_decisionTxtStartIdx,
                    &c19_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 12U, 0U, false, false,
                    false, 0U, &c19_m_decisionTxtStartIdx,
                    &c19_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 13U, 2U, true, true, false,
                    0U, &c19_n_decisionTxtStartIdx, &c19_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 14U, 4U, true, true, false,
                    0U, &c19_o_decisionTxtStartIdx, &c19_o_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 15U, 0U, false, false,
                    false, 0U, &c19_p_decisionTxtStartIdx,
                    &c19_p_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 16U, 0U, false, false,
                    false, 0U, &c19_q_decisionTxtStartIdx,
                    &c19_q_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 17U, 0U, false, false,
                    false, 0U, &c19_r_decisionTxtStartIdx,
                    &c19_r_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 18U, 0U, false, false,
                    false, 0U, &c19_s_decisionTxtStartIdx,
                    &c19_s_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 19U, 0U, false, false,
                    false, 0U, &c19_t_decisionTxtStartIdx,
                    &c19_t_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 20U, 2U, true, true, false,
                    0U, &c19_u_decisionTxtStartIdx, &c19_u_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 21U, 4U, true, true, false,
                    0U, &c19_v_decisionTxtStartIdx, &c19_v_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 22U, 0U, false, false,
                    false, 0U, &c19_w_decisionTxtStartIdx,
                    &c19_w_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 23U, 0U, false, false,
                    false, 0U, &c19_x_decisionTxtStartIdx,
                    &c19_x_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 24U, 0U, false, false,
                    false, 0U, &c19_y_decisionTxtStartIdx,
                    &c19_y_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 25U, 0U, false, false,
                    false, 0U, &c19_ab_decisionTxtStartIdx,
                    &c19_ab_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 26U, 0U, false, false,
                    false, 0U, &c19_bb_decisionTxtStartIdx,
                    &c19_bb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 27U, 0U, false, false,
                    false, 0U, &c19_cb_decisionTxtStartIdx,
                    &c19_cb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 28U, 0U, false, false,
                    false, 0U, &c19_db_decisionTxtStartIdx,
                    &c19_db_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 29U, 7U, false, false,
                    false, 0U, &c19_eb_decisionTxtStartIdx,
                    &c19_eb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 30U, 1U, false, false,
                    false, 0U, &c19_fb_decisionTxtStartIdx,
                    &c19_fb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 31U, 0U, false, false,
                    false, 0U, &c19_gb_decisionTxtStartIdx,
                    &c19_gb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 32U, 2U, true, false,
                    false, 0U, &c19_hb_decisionTxtStartIdx,
                    &c19_hb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 33U, 2U, true, true, false,
                    0U, &c19_ib_decisionTxtStartIdx, &c19_ib_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 34U, 11U, true, true,
                    false, 0U, &c19_jb_decisionTxtStartIdx,
                    &c19_jb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 35U, 0U, false, false,
                    false, 0U, &c19_kb_decisionTxtStartIdx,
                    &c19_kb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 36U, 0U, false, false,
                    false, 0U, &c19_lb_decisionTxtStartIdx,
                    &c19_lb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 37U, 0U, false, false,
                    false, 0U, &c19_mb_decisionTxtStartIdx,
                    &c19_mb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 38U, 0U, false, false,
                    false, 0U, &c19_nb_decisionTxtStartIdx,
                    &c19_nb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 39U, 0U, false, false,
                    false, 0U, &c19_ob_decisionTxtStartIdx,
                    &c19_ob_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 40U, 0U, false, false,
                    false, 0U, &c19_pb_decisionTxtStartIdx,
                    &c19_pb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 41U, 0U, false, false,
                    false, 0U, &c19_qb_decisionTxtStartIdx,
                    &c19_qb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 42U, 0U, false, false,
                    false, 0U, &c19_rb_decisionTxtStartIdx,
                    &c19_rb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 43U, 0U, false, false,
                    false, 0U, &c19_sb_decisionTxtStartIdx,
                    &c19_sb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 44U, 0U, false, false,
                    false, 0U, &c19_tb_decisionTxtStartIdx,
                    &c19_tb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 45U, 0U, false, false,
                    false, 0U, &c19_ub_decisionTxtStartIdx,
                    &c19_ub_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 46U, 2U, true, true, false,
                    0U, &c19_vb_decisionTxtStartIdx, &c19_vb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 47U, 0U, false, false,
                    false, 0U, &c19_wb_decisionTxtStartIdx,
                    &c19_wb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 48U, 0U, false, false,
                    false, 0U, &c19_xb_decisionTxtStartIdx,
                    &c19_xb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 49U, 0U, false, false,
                    false, 0U, &c19_yb_decisionTxtStartIdx,
                    &c19_yb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 50U, 2U, true, false,
                    false, 0U, &c19_ac_decisionTxtStartIdx,
                    &c19_ac_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 51U, 0U, false, false,
                    false, 0U, &c19_bc_decisionTxtStartIdx,
                    &c19_bc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 52U, 0U, false, false,
                    false, 0U, &c19_cc_decisionTxtStartIdx,
                    &c19_cc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 53U, 2U, true, false,
                    false, 0U, &c19_dc_decisionTxtStartIdx,
                    &c19_dc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 54U, 0U, false, false,
                    false, 0U, &c19_ec_decisionTxtStartIdx,
                    &c19_ec_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c19_covrtInstance, 4U, 54U, 1U,
    c19_saturationTxtStartIdx, c19_saturationTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 55U, 1U, false, false,
                    false, 0U, &c19_fc_decisionTxtStartIdx,
                    &c19_fc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 56U, 0U, false, false,
                    false, 0U, &c19_gc_decisionTxtStartIdx,
                    &c19_gc_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c19_covrtInstance, 4U, 56U, 3U,
    c19_b_saturationTxtStartIdx, c19_b_saturationTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 57U, 1U, false, false,
                    false, 0U, &c19_hc_decisionTxtStartIdx,
                    &c19_hc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 58U, 0U, false, false,
                    false, 0U, &c19_ic_decisionTxtStartIdx,
                    &c19_ic_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 59U, 2U, true, false,
                    false, 0U, &c19_jc_decisionTxtStartIdx,
                    &c19_jc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 60U, 0U, false, false,
                    false, 0U, &c19_kc_decisionTxtStartIdx,
                    &c19_kc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 61U, 2U, true, true, false,
                    0U, &c19_lc_decisionTxtStartIdx, &c19_lc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 62U, 0U, false, false,
                    false, 0U, &c19_mc_decisionTxtStartIdx,
                    &c19_mc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 63U, 0U, false, false,
                    false, 0U, &c19_nc_decisionTxtStartIdx,
                    &c19_nc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 64U, 2U, true, false,
                    false, 0U, &c19_oc_decisionTxtStartIdx,
                    &c19_oc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 65U, 0U, false, false,
                    false, 0U, &c19_pc_decisionTxtStartIdx,
                    &c19_pc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 66U, 2U, true, true, false,
                    0U, &c19_qc_decisionTxtStartIdx, &c19_qc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 67U, 0U, false, false,
                    false, 0U, &c19_rc_decisionTxtStartIdx,
                    &c19_rc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 68U, 0U, false, false,
                    false, 0U, &c19_sc_decisionTxtStartIdx,
                    &c19_sc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 69U, 2U, true, false,
                    false, 0U, &c19_tc_decisionTxtStartIdx,
                    &c19_tc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 70U, 0U, false, false,
                    false, 0U, &c19_uc_decisionTxtStartIdx,
                    &c19_uc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 71U, 1U, false, false,
                    false, 0U, &c19_vc_decisionTxtStartIdx,
                    &c19_vc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 72U, 0U, false, false,
                    false, 0U, &c19_wc_decisionTxtStartIdx,
                    &c19_wc_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c19_covrtInstance, 4U, 72U, 1U,
    c19_c_saturationTxtStartIdx, c19_c_saturationTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 73U, 2U, true, false,
                    false, 0U, &c19_xc_decisionTxtStartIdx,
                    &c19_xc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 74U, 0U, false, false,
                    false, 0U, &c19_yc_decisionTxtStartIdx,
                    &c19_yc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 75U, 3U, true, true, false,
                    0U, &c19_ad_decisionTxtStartIdx, &c19_ad_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 76U, 0U, false, false,
                    false, 0U, &c19_bd_decisionTxtStartIdx,
                    &c19_bd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 77U, 0U, false, false,
                    false, 0U, &c19_cd_decisionTxtStartIdx,
                    &c19_cd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 78U, 0U, false, false,
                    false, 0U, &c19_dd_decisionTxtStartIdx,
                    &c19_dd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 79U, 2U, true, false,
                    false, 0U, &c19_ed_decisionTxtStartIdx,
                    &c19_ed_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 80U, 0U, false, false,
                    false, 0U, &c19_fd_decisionTxtStartIdx,
                    &c19_fd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 81U, 1U, false, false,
                    false, 0U, &c19_gd_decisionTxtStartIdx,
                    &c19_gd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 82U, 0U, false, false,
                    false, 0U, &c19_hd_decisionTxtStartIdx,
                    &c19_hd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 83U, 2U, true, false,
                    false, 0U, &c19_id_decisionTxtStartIdx,
                    &c19_id_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 84U, 0U, false, false,
                    false, 0U, &c19_jd_decisionTxtStartIdx,
                    &c19_jd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 85U, 0U, false, false,
                    false, 0U, &c19_kd_decisionTxtStartIdx,
                    &c19_kd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 86U, 2U, true, false,
                    false, 0U, &c19_ld_decisionTxtStartIdx,
                    &c19_ld_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 87U, 1U, false, false,
                    false, 0U, &c19_md_decisionTxtStartIdx,
                    &c19_md_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 88U, 3U, true, true, false,
                    0U, &c19_nd_decisionTxtStartIdx, &c19_nd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 89U, 0U, false, false,
                    false, 0U, &c19_od_decisionTxtStartIdx,
                    &c19_od_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 90U, 0U, false, false,
                    false, 0U, &c19_pd_decisionTxtStartIdx,
                    &c19_pd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 91U, 0U, false, false,
                    false, 0U, &c19_qd_decisionTxtStartIdx,
                    &c19_qd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c19_covrtInstance, 92U, 0U, false, false,
                    false, 0U, &c19_rd_decisionTxtStartIdx,
                    &c19_rd_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 92U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 93U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 94U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 95U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 96U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 97U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 98U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 99U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 100U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 101U, 2,
                    c19_transitionTxtStartIdx, c19_transitionTxtEndIdx, 3U,
                    c19_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 102U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 103U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 104U, 1,
                    c19_b_transitionTxtStartIdx, c19_b_transitionTxtEndIdx, 1U,
                    c19_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 104U, 1,
    c19_relopTxtStartIdx, c19_relopTxtEndIdx, c19_relationalopEps,
    c19_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 105U, 1,
                    c19_c_transitionTxtStartIdx, c19_c_transitionTxtEndIdx, 1U,
                    c19_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 105U, 1,
    c19_b_relopTxtStartIdx, c19_b_relopTxtEndIdx, c19_b_relationalopEps,
    c19_b_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 106U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 107U, 2,
                    c19_d_transitionTxtStartIdx, c19_d_transitionTxtEndIdx, 3U,
                    c19_d_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 108U, 2,
                    c19_e_transitionTxtStartIdx, c19_e_transitionTxtEndIdx, 4U,
                    c19_e_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 109U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 110U, 1,
                    c19_f_transitionTxtStartIdx, c19_f_transitionTxtEndIdx, 1U,
                    c19_f_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 111U, 1,
                    c19_g_transitionTxtStartIdx, c19_g_transitionTxtEndIdx, 2U,
                    c19_g_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 112U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 113U, 2,
                    c19_h_transitionTxtStartIdx, c19_h_transitionTxtEndIdx, 3U,
                    c19_h_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 114U, 2,
                    c19_i_transitionTxtStartIdx, c19_i_transitionTxtEndIdx, 4U,
                    c19_i_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 115U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 116U, 1,
                    c19_j_transitionTxtStartIdx, c19_j_transitionTxtEndIdx, 2U,
                    c19_j_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 116U, 1,
    c19_c_relopTxtStartIdx, c19_c_relopTxtEndIdx, c19_c_relationalopEps,
    c19_c_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 117U, 1,
                    c19_k_transitionTxtStartIdx, c19_k_transitionTxtEndIdx, 1U,
                    c19_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 117U, 1,
    c19_d_relopTxtStartIdx, c19_d_relopTxtEndIdx, c19_d_relationalopEps,
    c19_d_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 118U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 119U, 2,
                    c19_l_transitionTxtStartIdx, c19_l_transitionTxtEndIdx, 3U,
                    c19_l_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 119U, 1,
    c19_e_relopTxtStartIdx, c19_e_relopTxtEndIdx, c19_e_relationalopEps,
    c19_e_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 120U, 2,
                    c19_m_transitionTxtStartIdx, c19_m_transitionTxtEndIdx, 4U,
                    c19_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 120U, 1,
    c19_f_relopTxtStartIdx, c19_f_relopTxtEndIdx, c19_f_relationalopEps,
    c19_f_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 121U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 122U, 1,
                    c19_n_transitionTxtStartIdx, c19_n_transitionTxtEndIdx, 1U,
                    c19_n_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 122U, 1,
    c19_g_relopTxtStartIdx, c19_g_relopTxtEndIdx, c19_g_relationalopEps,
    c19_g_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 123U, 1,
                    c19_o_transitionTxtStartIdx, c19_o_transitionTxtEndIdx, 1U,
                    c19_o_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 123U, 1,
    c19_h_relopTxtStartIdx, c19_h_relopTxtEndIdx, c19_h_relationalopEps,
    c19_h_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 124U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 2U, 1,
                    c19_p_transitionTxtStartIdx, c19_p_transitionTxtEndIdx, 1U,
                    c19_p_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 2U, 1,
    c19_i_relopTxtStartIdx, c19_i_relopTxtEndIdx, c19_i_relationalopEps,
    c19_i_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 3U, 1,
                    c19_q_transitionTxtStartIdx, c19_q_transitionTxtEndIdx, 1U,
                    c19_q_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 3U, 1,
    c19_j_relopTxtStartIdx, c19_j_relopTxtEndIdx, c19_j_relationalopEps,
    c19_j_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 4U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 5U, 2,
                    c19_r_transitionTxtStartIdx, c19_r_transitionTxtEndIdx, 3U,
                    c19_r_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 69U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 79U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 82U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 71U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 70U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 72U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 73U, 2,
                    c19_s_transitionTxtStartIdx, c19_s_transitionTxtEndIdx, 3U,
                    c19_s_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 74U, 1,
                    c19_t_transitionTxtStartIdx, c19_t_transitionTxtEndIdx, 1U,
                    c19_t_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 74U, 1,
    c19_k_relopTxtStartIdx, c19_k_relopTxtEndIdx, c19_k_relationalopEps,
    c19_k_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 75U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 76U, 1,
                    c19_u_transitionTxtStartIdx, c19_u_transitionTxtEndIdx, 1U,
                    c19_u_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 76U, 1,
    c19_l_relopTxtStartIdx, c19_l_relopTxtEndIdx, c19_l_relationalopEps,
    c19_l_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 77U, 2,
                    c19_v_transitionTxtStartIdx, c19_v_transitionTxtEndIdx, 3U,
                    c19_v_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 77U, 1,
    c19_m_relopTxtStartIdx, c19_m_relopTxtEndIdx, c19_m_relationalopEps,
    c19_m_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 78U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 80U, 1,
                    c19_w_transitionTxtStartIdx, c19_w_transitionTxtEndIdx, 1U,
                    c19_w_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 80U, 1,
    c19_n_relopTxtStartIdx, c19_n_relopTxtEndIdx, c19_n_relationalopEps,
    c19_n_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 81U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 175U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 176U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 177U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 178U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 179U, 2,
                    c19_x_transitionTxtStartIdx, c19_x_transitionTxtEndIdx, 3U,
                    c19_x_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 180U, 1,
                    c19_y_transitionTxtStartIdx, c19_y_transitionTxtEndIdx, 2U,
                    c19_y_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 180U, 1,
    c19_o_relopTxtStartIdx, c19_o_relopTxtEndIdx, c19_o_relationalopEps,
    c19_o_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 181U, 1,
                    c19_ab_transitionTxtStartIdx, c19_ab_transitionTxtEndIdx, 1U,
                    c19_ab_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 181U, 1,
    c19_p_relopTxtStartIdx, c19_p_relopTxtEndIdx, c19_p_relationalopEps,
    c19_p_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 182U, 1,
                    c19_bb_transitionTxtStartIdx, c19_bb_transitionTxtEndIdx, 1U,
                    c19_bb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 182U, 1,
    c19_q_relopTxtStartIdx, c19_q_relopTxtEndIdx, c19_q_relationalopEps,
    c19_q_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 202U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 183U, 5,
                    c19_cb_transitionTxtStartIdx, c19_cb_transitionTxtEndIdx,
                    10U, c19_cb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 183U, 5,
    c19_r_relopTxtStartIdx, c19_r_relopTxtEndIdx, c19_r_relationalopEps,
    c19_r_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 184U, 1,
                    c19_db_transitionTxtStartIdx, c19_db_transitionTxtEndIdx, 1U,
                    c19_db_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 184U, 1,
    c19_s_relopTxtStartIdx, c19_s_relopTxtEndIdx, c19_s_relationalopEps,
    c19_s_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 185U, 5,
                    c19_eb_transitionTxtStartIdx, c19_eb_transitionTxtEndIdx, 9U,
                    c19_eb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 185U, 5,
    c19_t_relopTxtStartIdx, c19_t_relopTxtEndIdx, c19_t_relationalopEps,
    c19_t_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 201U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 186U, 1,
                    c19_fb_transitionTxtStartIdx, c19_fb_transitionTxtEndIdx, 1U,
                    c19_fb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 186U, 1,
    c19_u_relopTxtStartIdx, c19_u_relopTxtEndIdx, c19_u_relationalopEps,
    c19_u_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 187U, 1,
                    c19_gb_transitionTxtStartIdx, c19_gb_transitionTxtEndIdx, 1U,
                    c19_gb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 187U, 1,
    c19_v_relopTxtStartIdx, c19_v_relopTxtEndIdx, c19_v_relationalopEps,
    c19_v_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 188U, 1,
                    c19_hb_transitionTxtStartIdx, c19_hb_transitionTxtEndIdx, 1U,
                    c19_hb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 188U, 1,
    c19_w_relopTxtStartIdx, c19_w_relopTxtEndIdx, c19_w_relationalopEps,
    c19_w_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 189U, 1,
                    c19_ib_transitionTxtStartIdx, c19_ib_transitionTxtEndIdx, 1U,
                    c19_ib_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 189U, 1,
    c19_x_relopTxtStartIdx, c19_x_relopTxtEndIdx, c19_x_relationalopEps,
    c19_x_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 190U, 1,
                    c19_jb_transitionTxtStartIdx, c19_jb_transitionTxtEndIdx, 1U,
                    c19_jb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 190U, 1,
    c19_y_relopTxtStartIdx, c19_y_relopTxtEndIdx, c19_y_relationalopEps,
    c19_y_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 191U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 192U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 193U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 194U, 1,
                    c19_kb_transitionTxtStartIdx, c19_kb_transitionTxtEndIdx, 1U,
                    c19_kb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 194U, 1,
    c19_ab_relopTxtStartIdx, c19_ab_relopTxtEndIdx, c19_ab_relationalopEps,
    c19_ab_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 195U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 196U, 1,
                    c19_lb_transitionTxtStartIdx, c19_lb_transitionTxtEndIdx, 2U,
                    c19_lb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 196U, 1,
    c19_bb_relopTxtStartIdx, c19_bb_relopTxtEndIdx, c19_bb_relationalopEps,
    c19_bb_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 197U, 4,
                    c19_mb_transitionTxtStartIdx, c19_mb_transitionTxtEndIdx, 7U,
                    c19_mb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 197U, 4,
    c19_cb_relopTxtStartIdx, c19_cb_relopTxtEndIdx, c19_cb_relationalopEps,
    c19_cb_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 198U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 199U, 4,
                    c19_nb_transitionTxtStartIdx, c19_nb_transitionTxtEndIdx, 8U,
                    c19_nb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 199U, 4,
    c19_db_relopTxtStartIdx, c19_db_relopTxtEndIdx, c19_db_relationalopEps,
    c19_db_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 200U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 138U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 139U, 2,
                    c19_ob_transitionTxtStartIdx, c19_ob_transitionTxtEndIdx, 4U,
                    c19_ob_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 140U, 2,
                    c19_pb_transitionTxtStartIdx, c19_pb_transitionTxtEndIdx, 3U,
                    c19_pb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 141U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 142U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 143U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 144U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 145U, 1,
                    c19_qb_transitionTxtStartIdx, c19_qb_transitionTxtEndIdx, 1U,
                    c19_qb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 145U, 1,
    c19_eb_relopTxtStartIdx, c19_eb_relopTxtEndIdx, c19_eb_relationalopEps,
    c19_eb_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 146U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 147U, 2,
                    c19_rb_transitionTxtStartIdx, c19_rb_transitionTxtEndIdx, 3U,
                    c19_rb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 147U, 2,
    c19_fb_relopTxtStartIdx, c19_fb_relopTxtEndIdx, c19_fb_relationalopEps,
    c19_fb_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 148U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 149U, 1,
                    c19_sb_transitionTxtStartIdx, c19_sb_transitionTxtEndIdx, 1U,
                    c19_sb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 149U, 1,
    c19_gb_relopTxtStartIdx, c19_gb_relopTxtEndIdx, c19_gb_relationalopEps,
    c19_gb_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 150U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 151U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 152U, 1,
                    c19_tb_transitionTxtStartIdx, c19_tb_transitionTxtEndIdx, 1U,
                    c19_tb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 152U, 1,
    c19_hb_relopTxtStartIdx, c19_hb_relopTxtEndIdx, c19_hb_relationalopEps,
    c19_hb_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 153U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 154U, 1,
                    c19_ub_transitionTxtStartIdx, c19_ub_transitionTxtEndIdx, 1U,
                    c19_ub_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 154U, 1,
    c19_ib_relopTxtStartIdx, c19_ib_relopTxtEndIdx, c19_ib_relationalopEps,
    c19_ib_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 155U, 1,
                    c19_vb_transitionTxtStartIdx, c19_vb_transitionTxtEndIdx, 2U,
                    c19_vb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 155U, 1,
    c19_jb_relopTxtStartIdx, c19_jb_relopTxtEndIdx, c19_jb_relationalopEps,
    c19_jb_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 156U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 157U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 158U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 159U, 1,
                    c19_wb_transitionTxtStartIdx, c19_wb_transitionTxtEndIdx, 2U,
                    c19_wb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 159U, 1,
    c19_kb_relopTxtStartIdx, c19_kb_relopTxtEndIdx, c19_kb_relationalopEps,
    c19_kb_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 160U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 161U, 1,
                    c19_xb_transitionTxtStartIdx, c19_xb_transitionTxtEndIdx, 1U,
                    c19_xb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 161U, 1,
    c19_lb_relopTxtStartIdx, c19_lb_relopTxtEndIdx, c19_lb_relationalopEps,
    c19_lb_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 162U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 163U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 164U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 165U, 1,
                    c19_yb_transitionTxtStartIdx, c19_yb_transitionTxtEndIdx, 1U,
                    c19_yb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 165U, 1,
    c19_mb_relopTxtStartIdx, c19_mb_relopTxtEndIdx, c19_mb_relationalopEps,
    c19_mb_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 166U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 167U, 1,
                    c19_ac_transitionTxtStartIdx, c19_ac_transitionTxtEndIdx, 2U,
                    c19_ac_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 167U, 1,
    c19_nb_relopTxtStartIdx, c19_nb_relopTxtEndIdx, c19_nb_relationalopEps,
    c19_nb_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 168U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 169U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 170U, 1,
                    c19_bc_transitionTxtStartIdx, c19_bc_transitionTxtEndIdx, 2U,
                    c19_bc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 170U, 1,
    c19_ob_relopTxtStartIdx, c19_ob_relopTxtEndIdx, c19_ob_relationalopEps,
    c19_ob_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 171U, 1,
                    c19_cc_transitionTxtStartIdx, c19_cc_transitionTxtEndIdx, 1U,
                    c19_cc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 171U, 1,
    c19_pb_relopTxtStartIdx, c19_pb_relopTxtEndIdx, c19_pb_relationalopEps,
    c19_pb_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 172U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 173U, 1,
                    c19_dc_transitionTxtStartIdx, c19_dc_transitionTxtEndIdx, 1U,
                    c19_dc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 173U, 1,
    c19_qb_relopTxtStartIdx, c19_qb_relopTxtEndIdx, c19_qb_relationalopEps,
    c19_qb_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 174U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 86U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 87U, 2,
                    c19_ec_transitionTxtStartIdx, c19_ec_transitionTxtEndIdx, 4U,
                    c19_ec_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 88U, 2,
                    c19_fc_transitionTxtStartIdx, c19_fc_transitionTxtEndIdx, 3U,
                    c19_fc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 89U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 90U, 1,
                    c19_gc_transitionTxtStartIdx, c19_gc_transitionTxtEndIdx, 1U,
                    c19_gc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 90U, 1,
    c19_rb_relopTxtStartIdx, c19_rb_relopTxtEndIdx, c19_rb_relationalopEps,
    c19_rb_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 91U, 1,
                    c19_hc_transitionTxtStartIdx, c19_hc_transitionTxtEndIdx, 1U,
                    c19_hc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 91U, 1,
    c19_sb_relopTxtStartIdx, c19_sb_relopTxtEndIdx, c19_sb_relationalopEps,
    c19_sb_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 132U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 133U, 4,
                    c19_ic_transitionTxtStartIdx, c19_ic_transitionTxtEndIdx, 8U,
                    c19_ic_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 133U, 2,
    c19_tb_relopTxtStartIdx, c19_tb_relopTxtEndIdx, c19_tb_relationalopEps,
    c19_tb_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 134U, 4,
                    c19_jc_transitionTxtStartIdx, c19_jc_transitionTxtEndIdx, 7U,
                    c19_jc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 134U, 2,
    c19_ub_relopTxtStartIdx, c19_ub_relopTxtEndIdx, c19_ub_relationalopEps,
    c19_ub_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 135U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 136U, 1,
                    c19_kc_transitionTxtStartIdx, c19_kc_transitionTxtEndIdx, 1U,
                    c19_kc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 136U, 1,
    c19_vb_relopTxtStartIdx, c19_vb_relopTxtEndIdx, c19_vb_relationalopEps,
    c19_vb_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 137U, 1,
                    c19_lc_transitionTxtStartIdx, c19_lc_transitionTxtEndIdx, 1U,
                    c19_lc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 137U, 1,
    c19_wb_relopTxtStartIdx, c19_wb_relopTxtEndIdx, c19_wb_relationalopEps,
    c19_wb_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 203U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 204U, 7,
                    c19_mc_transitionTxtStartIdx, c19_mc_transitionTxtEndIdx,
                    13U, c19_mc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 204U, 4,
    c19_xb_relopTxtStartIdx, c19_xb_relopTxtEndIdx, c19_xb_relationalopEps,
    c19_xb_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 205U, 7,
                    c19_nc_transitionTxtStartIdx, c19_nc_transitionTxtEndIdx,
                    14U, c19_nc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 205U, 4,
    c19_yb_relopTxtStartIdx, c19_yb_relopTxtEndIdx, c19_yb_relationalopEps,
    c19_yb_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 206U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 207U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 208U, 2,
                    c19_oc_transitionTxtStartIdx, c19_oc_transitionTxtEndIdx, 3U,
                    c19_oc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 125U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 126U, 6,
                    c19_pc_transitionTxtStartIdx, c19_pc_transitionTxtEndIdx,
                    12U, c19_pc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 126U, 4,
    c19_ac_relopTxtStartIdx, c19_ac_relopTxtEndIdx, c19_ac_relationalopEps,
    c19_ac_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 130U, 4,
                    c19_qc_transitionTxtStartIdx, c19_qc_transitionTxtEndIdx, 7U,
                    c19_qc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 130U, 2,
    c19_bc_relopTxtStartIdx, c19_bc_relopTxtEndIdx, c19_bc_relationalopEps,
    c19_bc_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 128U, 2,
                    c19_rc_transitionTxtStartIdx, c19_rc_transitionTxtEndIdx, 3U,
                    c19_rc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 129U, 2,
                    c19_sc_transitionTxtStartIdx, c19_sc_transitionTxtEndIdx, 3U,
                    c19_sc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 129U, 2,
    c19_cc_relopTxtStartIdx, c19_cc_relopTxtEndIdx, c19_cc_relationalopEps,
    c19_cc_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 127U, 2,
                    c19_tc_transitionTxtStartIdx, c19_tc_transitionTxtEndIdx, 4U,
                    c19_tc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 127U, 2,
    c19_dc_relopTxtStartIdx, c19_dc_relopTxtEndIdx, c19_dc_relationalopEps,
    c19_dc_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 131U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 84U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 85U, 1,
                    c19_uc_transitionTxtStartIdx, c19_uc_transitionTxtEndIdx, 1U,
                    c19_uc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 85U, 1,
    c19_ec_relopTxtStartIdx, c19_ec_relopTxtEndIdx, c19_ec_relationalopEps,
    c19_ec_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 83U, 1,
                    c19_vc_transitionTxtStartIdx, c19_vc_transitionTxtEndIdx, 1U,
                    c19_vc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 83U, 1,
    c19_fc_relopTxtStartIdx, c19_fc_relopTxtEndIdx, c19_fc_relationalopEps,
    c19_fc_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 217U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 218U, 5,
                    c19_wc_transitionTxtStartIdx, c19_wc_transitionTxtEndIdx, 9U,
                    c19_wc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 218U, 2,
    c19_gc_relopTxtStartIdx, c19_gc_relopTxtEndIdx, c19_gc_relationalopEps,
    c19_gc_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 219U, 5,
                    c19_xc_transitionTxtStartIdx, c19_xc_transitionTxtEndIdx,
                    10U, c19_xc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 219U, 2,
    c19_hc_relopTxtStartIdx, c19_hc_relopTxtEndIdx, c19_hc_relationalopEps,
    c19_hc_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 220U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 221U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 222U, 2,
                    c19_yc_transitionTxtStartIdx, c19_yc_transitionTxtEndIdx, 3U,
                    c19_yc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 209U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 210U, 5,
                    c19_ad_transitionTxtStartIdx, c19_ad_transitionTxtEndIdx, 9U,
                    c19_ad_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 210U, 2,
    c19_ic_relopTxtStartIdx, c19_ic_relopTxtEndIdx, c19_ic_relationalopEps,
    c19_ic_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 211U, 5,
                    c19_bd_transitionTxtStartIdx, c19_bd_transitionTxtEndIdx,
                    10U, c19_bd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 211U, 2,
    c19_jc_relopTxtStartIdx, c19_jc_relopTxtEndIdx, c19_jc_relationalopEps,
    c19_jc_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 212U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 213U, 1,
                    c19_cd_transitionTxtStartIdx, c19_cd_transitionTxtEndIdx, 1U,
                    c19_cd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 213U, 1,
    c19_kc_relopTxtStartIdx, c19_kc_relopTxtEndIdx, c19_kc_relationalopEps,
    c19_kc_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 214U, 1,
                    c19_dd_transitionTxtStartIdx, c19_dd_transitionTxtEndIdx, 1U,
                    c19_dd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 214U, 1,
    c19_lc_relopTxtStartIdx, c19_lc_relopTxtEndIdx, c19_lc_relationalopEps,
    c19_lc_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 215U, 1,
                    c19_ed_transitionTxtStartIdx, c19_ed_transitionTxtEndIdx, 1U,
                    c19_ed_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 215U, 1,
    c19_mc_relopTxtStartIdx, c19_mc_relopTxtEndIdx, c19_mc_relationalopEps,
    c19_mc_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 216U, 1,
                    c19_fd_transitionTxtStartIdx, c19_fd_transitionTxtEndIdx, 1U,
                    c19_fd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 216U, 1,
    c19_nc_relopTxtStartIdx, c19_nc_relopTxtEndIdx, c19_nc_relationalopEps,
    c19_nc_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 53U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 56U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 62U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 52U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 54U, 2,
                    c19_gd_transitionTxtStartIdx, c19_gd_transitionTxtEndIdx, 3U,
                    c19_gd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 51U, 1,
                    c19_hd_transitionTxtStartIdx, c19_hd_transitionTxtEndIdx, 1U,
                    c19_hd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 51U, 1,
    c19_oc_relopTxtStartIdx, c19_oc_relopTxtEndIdx, c19_oc_relationalopEps,
    c19_oc_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 55U, 1,
                    c19_id_transitionTxtStartIdx, c19_id_transitionTxtEndIdx, 1U,
                    c19_id_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 55U, 1,
    c19_pc_relopTxtStartIdx, c19_pc_relopTxtEndIdx, c19_pc_relationalopEps,
    c19_pc_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 63U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 61U, 4,
                    c19_jd_transitionTxtStartIdx, c19_jd_transitionTxtEndIdx, 7U,
                    c19_jd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 57U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 60U, 1,
                    c19_kd_transitionTxtStartIdx, c19_kd_transitionTxtEndIdx, 1U,
                    c19_kd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 60U, 1,
    c19_qc_relopTxtStartIdx, c19_qc_relopTxtEndIdx, c19_qc_relationalopEps,
    c19_qc_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 58U, 1,
                    c19_ld_transitionTxtStartIdx, c19_ld_transitionTxtEndIdx, 1U,
                    c19_ld_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 58U, 1,
    c19_rc_relopTxtStartIdx, c19_rc_relopTxtEndIdx, c19_rc_relationalopEps,
    c19_rc_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 50U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 59U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 6U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 26U, 1,
                    c19_md_transitionTxtStartIdx, c19_md_transitionTxtEndIdx, 1U,
                    c19_md_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 26U, 1,
    c19_sc_relopTxtStartIdx, c19_sc_relopTxtEndIdx, c19_sc_relationalopEps,
    c19_sc_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 29U, 1,
                    c19_nd_transitionTxtStartIdx, c19_nd_transitionTxtEndIdx, 1U,
                    c19_nd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 29U, 1,
    c19_tc_relopTxtStartIdx, c19_tc_relopTxtEndIdx, c19_tc_relationalopEps,
    c19_tc_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 68U, 1,
                    c19_od_transitionTxtStartIdx, c19_od_transitionTxtEndIdx, 1U,
                    c19_od_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 68U, 1,
    c19_uc_relopTxtStartIdx, c19_uc_relopTxtEndIdx, c19_uc_relationalopEps,
    c19_uc_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 7U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 32U, 1,
                    c19_pd_transitionTxtStartIdx, c19_pd_transitionTxtEndIdx, 1U,
                    c19_pd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 32U, 1,
    c19_vc_relopTxtStartIdx, c19_vc_relopTxtEndIdx, c19_vc_relationalopEps,
    c19_vc_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 45U, 1,
                    c19_qd_transitionTxtStartIdx, c19_qd_transitionTxtEndIdx, 1U,
                    c19_qd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 45U, 1,
    c19_wc_relopTxtStartIdx, c19_wc_relopTxtEndIdx, c19_wc_relationalopEps,
    c19_wc_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 13U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 8U, 1,
                    c19_rd_transitionTxtStartIdx, c19_rd_transitionTxtEndIdx, 1U,
                    c19_rd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 8U, 1,
    c19_xc_relopTxtStartIdx, c19_xc_relopTxtEndIdx, c19_xc_relationalopEps,
    c19_xc_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 12U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 16U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 11U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 67U, 1,
                    c19_sd_transitionTxtStartIdx, c19_sd_transitionTxtEndIdx, 1U,
                    c19_sd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 67U, 1,
    c19_yc_relopTxtStartIdx, c19_yc_relopTxtEndIdx, c19_yc_relationalopEps,
    c19_yc_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 9U, 2,
                    c19_td_transitionTxtStartIdx, c19_td_transitionTxtEndIdx, 3U,
                    c19_td_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 14U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 15U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 10U, 1,
                    c19_ud_transitionTxtStartIdx, c19_ud_transitionTxtEndIdx, 1U,
                    c19_ud_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 10U, 1,
    c19_ad_relopTxtStartIdx, c19_ad_relopTxtEndIdx, c19_ad_relationalopEps,
    c19_ad_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 22U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 31U, 1,
                    c19_vd_transitionTxtStartIdx, c19_vd_transitionTxtEndIdx, 1U,
                    c19_vd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 31U, 1,
    c19_bd_relopTxtStartIdx, c19_bd_relopTxtEndIdx, c19_bd_relationalopEps,
    c19_bd_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 33U, 1,
                    c19_wd_transitionTxtStartIdx, c19_wd_transitionTxtEndIdx, 1U,
                    c19_wd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 33U, 1,
    c19_cd_relopTxtStartIdx, c19_cd_relopTxtEndIdx, c19_cd_relationalopEps,
    c19_cd_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 48U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 20U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 34U, 1,
                    c19_xd_transitionTxtStartIdx, c19_xd_transitionTxtEndIdx, 1U,
                    c19_xd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 34U, 1,
    c19_dd_relopTxtStartIdx, c19_dd_relopTxtEndIdx, c19_dd_relationalopEps,
    c19_dd_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 41U, 2,
                    c19_yd_transitionTxtStartIdx, c19_yd_transitionTxtEndIdx, 3U,
                    c19_yd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 42U, 2,
                    c19_ae_transitionTxtStartIdx, c19_ae_transitionTxtEndIdx, 3U,
                    c19_ae_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 42U, 2,
    c19_ed_relopTxtStartIdx, c19_ed_relopTxtEndIdx, c19_ed_relationalopEps,
    c19_ed_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 64U, 1,
                    c19_be_transitionTxtStartIdx, c19_be_transitionTxtEndIdx, 1U,
                    c19_be_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 64U, 1,
    c19_fd_relopTxtStartIdx, c19_fd_relopTxtEndIdx, c19_fd_relationalopEps,
    c19_fd_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 37U, 2,
                    c19_ce_transitionTxtStartIdx, c19_ce_transitionTxtEndIdx, 3U,
                    c19_ce_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 65U, 1,
                    c19_de_transitionTxtStartIdx, c19_de_transitionTxtEndIdx, 1U,
                    c19_de_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 65U, 1,
    c19_gd_relopTxtStartIdx, c19_gd_relopTxtEndIdx, c19_gd_relationalopEps,
    c19_gd_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 25U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 36U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 43U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 40U, 1,
                    c19_ee_transitionTxtStartIdx, c19_ee_transitionTxtEndIdx, 1U,
                    c19_ee_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 40U, 1,
    c19_hd_relopTxtStartIdx, c19_hd_relopTxtEndIdx, c19_hd_relationalopEps,
    c19_hd_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 19U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 18U, 1,
                    c19_fe_transitionTxtStartIdx, c19_fe_transitionTxtEndIdx, 1U,
                    c19_fe_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 18U, 1,
    c19_id_relopTxtStartIdx, c19_id_relopTxtEndIdx, c19_id_relationalopEps,
    c19_id_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 24U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 27U, 1,
                    c19_ge_transitionTxtStartIdx, c19_ge_transitionTxtEndIdx, 1U,
                    c19_ge_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 27U, 1,
    c19_jd_relopTxtStartIdx, c19_jd_relopTxtEndIdx, c19_jd_relationalopEps,
    c19_jd_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 35U, 1,
                    c19_he_transitionTxtStartIdx, c19_he_transitionTxtEndIdx, 1U,
                    c19_he_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 35U, 1,
    c19_kd_relopTxtStartIdx, c19_kd_relopTxtEndIdx, c19_kd_relationalopEps,
    c19_kd_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 17U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 28U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 39U, 1,
                    c19_ie_transitionTxtStartIdx, c19_ie_transitionTxtEndIdx, 1U,
                    c19_ie_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 39U, 1,
    c19_ld_relopTxtStartIdx, c19_ld_relopTxtEndIdx, c19_ld_relationalopEps,
    c19_ld_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 38U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 66U, 1,
                    c19_je_transitionTxtStartIdx, c19_je_transitionTxtEndIdx, 1U,
                    c19_je_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 66U, 1,
    c19_md_relopTxtStartIdx, c19_md_relopTxtEndIdx, c19_md_relationalopEps,
    c19_md_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 49U, 2,
                    c19_ke_transitionTxtStartIdx, c19_ke_transitionTxtEndIdx, 3U,
                    c19_ke_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 44U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 21U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 47U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 30U, 1,
                    c19_le_transitionTxtStartIdx, c19_le_transitionTxtEndIdx, 1U,
                    c19_le_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 30U, 1,
    c19_nd_relopTxtStartIdx, c19_nd_relopTxtEndIdx, c19_nd_relationalopEps,
    c19_nd_relationalopType);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 23U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c19_covrtInstance, 46U, 1,
                    c19_me_transitionTxtStartIdx, c19_me_transitionTxtEndIdx, 1U,
                    c19_me_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c19_covrtInstance, 46U, 1,
    c19_od_relopTxtStartIdx, c19_od_relopTxtEndIdx, c19_od_relationalopEps,
    c19_od_relationalopType);
}

static void mdl_cleanup_runtime_resources_c19_ECU_baseline_S
  (SFc19_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c19_RuntimeVar);
  sf_mex_destroy(&chartInstance->c19_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c19_covrtInstance);
}

static void enable_c19_ECU_baseline_S(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c19_ECU_baseline_S(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c19_set_sim_state_side_effects_c19_ECU_baseline_S
  (SFc19_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c19_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c19_is_AIR_FUEL_RATIO_CTRL_PRO ==
         c19_IN_AIR_FUEL_RATIO_CTRL) && (sf_mex_sub
         (chartInstance->c19_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 4) == 0.0)) {
      chartInstance->c19_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c19_is_EGT_TC_SPEED_PRO == c19_IN_EGT_TC_SPEED_INIT) &&
        (sf_mex_sub(chartInstance->c19_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 34) == 0.0)) {
      chartInstance->c19_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c19_is_SET_CHARGE_AIR_PR == c19_IN_INIT) && (sf_mex_sub
         (chartInstance->c19_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 37) == 0.0)) {
      chartInstance->c19_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c19_is_PID_AFR_CTRL_PRO == c19_IN_PID_AFR_CTRL) &&
        (sf_mex_sub(chartInstance->c19_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 41) == 0.0)) {
      chartInstance->c19_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c19_is_ABP_CTRL_PRO == c19_IN_ABP_CTRL) && (sf_mex_sub
         (chartInstance->c19_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 43) == 0.0)) {
      chartInstance->c19_temporalCounter_i8 = 0U;
    }

    if ((chartInstance->c19_is_STEP_ABP_3_PRO == c19_IN_MOVE_2) && (sf_mex_sub
         (chartInstance->c19_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 51) == 0.0)) {
      chartInstance->c19_temporalCounter_i9 = 0U;
    }

    if ((chartInstance->c19_is_STEP_ABP_1_PRO == c19_IN_FULLY_CLOSE_1) &&
        (sf_mex_sub(chartInstance->c19_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 57) == 0.0)) {
      chartInstance->c19_temporalCounter_i10 = 0U;
    }

    if ((chartInstance->c19_is_STEP_ABP_1_PRO == c19_b_IN_MOVE_2) && (sf_mex_sub
         (chartInstance->c19_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 60) == 0.0)) {
      chartInstance->c19_temporalCounter_i10 = 0U;
    }

    if ((chartInstance->c19_is_STEP_ABP_2_PRO == c19_IN_MOVE_2) && (sf_mex_sub
         (chartInstance->c19_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 67) == 0.0)) {
      chartInstance->c19_temporalCounter_i11 = 0U;
    }

    if ((chartInstance->c19_is_PRO == c19_IN_DELAY) && (sf_mex_sub
         (chartInstance->c19_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 78) == 0.0)) {
      chartInstance->c19_temporalCounter_i6 = 0U;
    }

    if ((chartInstance->c19_is_START_CA_OFFSET_DVT == c19_IN_INIT) &&
        (sf_mex_sub(chartInstance->c19_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 84) == 0.0)) {
      chartInstance->c19_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c19_is_START_XFER_DIESEL_TO_GAS == c19_IN_INT) &&
        (sf_mex_sub(chartInstance->c19_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 94) == 0.0)) {
      chartInstance->c19_temporalCounter_i7 = 0U;
    }

    chartInstance->c19_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c19_ECU_baseline_S(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  c19_set_sim_state_side_effects_c19_ECU_baseline_S(chartInstance);
  chartInstance->c19_JITTransitionAnimation[0] = 0U;
  chartInstance->c19_JITTransitionAnimation[1] = 0U;
  chartInstance->c19_JITTransitionAnimation[2] = 0U;
  chartInstance->c19_JITTransitionAnimation[3] = 0U;
  chartInstance->c19_JITTransitionAnimation[4] = 0U;
  chartInstance->c19_JITTransitionAnimation[5] = 0U;
  chartInstance->c19_JITTransitionAnimation[6] = 0U;
  chartInstance->c19_JITTransitionAnimation[7] = 0U;
  chartInstance->c19_JITTransitionAnimation[8] = 0U;
  chartInstance->c19_JITTransitionAnimation[9] = 0U;
  chartInstance->c19_JITTransitionAnimation[10] = 0U;
  chartInstance->c19_JITTransitionAnimation[11] = 0U;
  chartInstance->c19_JITTransitionAnimation[12] = 0U;
  chartInstance->c19_JITTransitionAnimation[13] = 0U;
  chartInstance->c19_JITTransitionAnimation[14] = 0U;
  chartInstance->c19_JITTransitionAnimation[15] = 0U;
  chartInstance->c19_JITTransitionAnimation[16] = 0U;
  chartInstance->c19_JITTransitionAnimation[17] = 0U;
  chartInstance->c19_JITTransitionAnimation[18] = 0U;
  chartInstance->c19_JITTransitionAnimation[19] = 0U;
  chartInstance->c19_JITTransitionAnimation[20] = 0U;
  chartInstance->c19_JITTransitionAnimation[21] = 0U;
  chartInstance->c19_JITTransitionAnimation[22] = 0U;
  chartInstance->c19_JITTransitionAnimation[23] = 0U;
  chartInstance->c19_JITTransitionAnimation[24] = 0U;
  chartInstance->c19_JITTransitionAnimation[25] = 0U;
  chartInstance->c19_JITTransitionAnimation[26] = 0U;
  chartInstance->c19_JITTransitionAnimation[27] = 0U;
  chartInstance->c19_JITTransitionAnimation[28] = 0U;
  chartInstance->c19_JITTransitionAnimation[29] = 0U;
  chartInstance->c19_JITTransitionAnimation[30] = 0U;
  chartInstance->c19_JITTransitionAnimation[31] = 0U;
  chartInstance->c19_JITTransitionAnimation[32] = 0U;
  chartInstance->c19_JITTransitionAnimation[33] = 0U;
  chartInstance->c19_JITTransitionAnimation[34] = 0U;
  chartInstance->c19_JITTransitionAnimation[35] = 0U;
  chartInstance->c19_JITTransitionAnimation[36] = 0U;
  chartInstance->c19_JITTransitionAnimation[37] = 0U;
  chartInstance->c19_JITTransitionAnimation[38] = 0U;
  chartInstance->c19_JITTransitionAnimation[39] = 0U;
  chartInstance->c19_JITTransitionAnimation[40] = 0U;
  chartInstance->c19_JITTransitionAnimation[41] = 0U;
  chartInstance->c19_JITTransitionAnimation[42] = 0U;
  chartInstance->c19_JITTransitionAnimation[43] = 0U;
  chartInstance->c19_JITTransitionAnimation[44] = 0U;
  chartInstance->c19_JITTransitionAnimation[45] = 0U;
  chartInstance->c19_JITTransitionAnimation[46] = 0U;
  chartInstance->c19_JITTransitionAnimation[47] = 0U;
  chartInstance->c19_JITTransitionAnimation[48] = 0U;
  chartInstance->c19_JITTransitionAnimation[49] = 0U;
  chartInstance->c19_JITTransitionAnimation[50] = 0U;
  chartInstance->c19_JITTransitionAnimation[51] = 0U;
  chartInstance->c19_JITTransitionAnimation[52] = 0U;
  chartInstance->c19_JITTransitionAnimation[53] = 0U;
  chartInstance->c19_JITTransitionAnimation[54] = 0U;
  chartInstance->c19_JITTransitionAnimation[55] = 0U;
  chartInstance->c19_JITTransitionAnimation[56] = 0U;
  chartInstance->c19_JITTransitionAnimation[57] = 0U;
  chartInstance->c19_JITTransitionAnimation[58] = 0U;
  chartInstance->c19_JITTransitionAnimation[59] = 0U;
  chartInstance->c19_JITTransitionAnimation[60] = 0U;
  chartInstance->c19_JITTransitionAnimation[61] = 0U;
  chartInstance->c19_JITTransitionAnimation[62] = 0U;
  chartInstance->c19_JITTransitionAnimation[63] = 0U;
  chartInstance->c19_JITTransitionAnimation[64] = 0U;
  chartInstance->c19_JITTransitionAnimation[65] = 0U;
  chartInstance->c19_JITTransitionAnimation[66] = 0U;
  chartInstance->c19_JITTransitionAnimation[67] = 0U;
  chartInstance->c19_JITTransitionAnimation[68] = 0U;
  chartInstance->c19_JITTransitionAnimation[69] = 0U;
  chartInstance->c19_JITTransitionAnimation[70] = 0U;
  chartInstance->c19_JITTransitionAnimation[71] = 0U;
  chartInstance->c19_JITTransitionAnimation[72] = 0U;
  chartInstance->c19_JITTransitionAnimation[73] = 0U;
  chartInstance->c19_JITTransitionAnimation[74] = 0U;
  chartInstance->c19_JITTransitionAnimation[75] = 0U;
  chartInstance->c19_JITTransitionAnimation[76] = 0U;
  chartInstance->c19_JITTransitionAnimation[77] = 0U;
  chartInstance->c19_JITTransitionAnimation[78] = 0U;
  chartInstance->c19_JITTransitionAnimation[79] = 0U;
  chartInstance->c19_JITTransitionAnimation[80] = 0U;
  chartInstance->c19_JITTransitionAnimation[81] = 0U;
  chartInstance->c19_JITTransitionAnimation[82] = 0U;
  chartInstance->c19_JITTransitionAnimation[83] = 0U;
  chartInstance->c19_JITTransitionAnimation[84] = 0U;
  chartInstance->c19_JITTransitionAnimation[85] = 0U;
  chartInstance->c19_JITTransitionAnimation[86] = 0U;
  chartInstance->c19_JITTransitionAnimation[87] = 0U;
  chartInstance->c19_JITTransitionAnimation[88] = 0U;
  chartInstance->c19_JITTransitionAnimation[89] = 0U;
  chartInstance->c19_JITTransitionAnimation[90] = 0U;
  chartInstance->c19_JITTransitionAnimation[91] = 0U;
  chartInstance->c19_JITTransitionAnimation[92] = 0U;
  chartInstance->c19_JITTransitionAnimation[93] = 0U;
  chartInstance->c19_JITTransitionAnimation[94] = 0U;
  chartInstance->c19_JITTransitionAnimation[95] = 0U;
  chartInstance->c19_JITTransitionAnimation[96] = 0U;
  chartInstance->c19_JITTransitionAnimation[97] = 0U;
  chartInstance->c19_JITTransitionAnimation[98] = 0U;
  chartInstance->c19_JITTransitionAnimation[99] = 0U;
  chartInstance->c19_JITTransitionAnimation[100] = 0U;
  chartInstance->c19_JITTransitionAnimation[101] = 0U;
  chartInstance->c19_JITTransitionAnimation[102] = 0U;
  chartInstance->c19_JITTransitionAnimation[103] = 0U;
  chartInstance->c19_JITTransitionAnimation[104] = 0U;
  chartInstance->c19_JITTransitionAnimation[105] = 0U;
  chartInstance->c19_JITTransitionAnimation[106] = 0U;
  chartInstance->c19_JITTransitionAnimation[107] = 0U;
  chartInstance->c19_JITTransitionAnimation[108] = 0U;
  chartInstance->c19_JITTransitionAnimation[109] = 0U;
  chartInstance->c19_JITTransitionAnimation[110] = 0U;
  chartInstance->c19_JITTransitionAnimation[111] = 0U;
  chartInstance->c19_JITTransitionAnimation[112] = 0U;
  chartInstance->c19_JITTransitionAnimation[113] = 0U;
  chartInstance->c19_JITTransitionAnimation[114] = 0U;
  chartInstance->c19_JITTransitionAnimation[115] = 0U;
  chartInstance->c19_JITTransitionAnimation[116] = 0U;
  chartInstance->c19_JITTransitionAnimation[117] = 0U;
  chartInstance->c19_JITTransitionAnimation[118] = 0U;
  chartInstance->c19_JITTransitionAnimation[119] = 0U;
  chartInstance->c19_JITTransitionAnimation[120] = 0U;
  chartInstance->c19_JITTransitionAnimation[121] = 0U;
  chartInstance->c19_JITTransitionAnimation[122] = 0U;
  chartInstance->c19_JITTransitionAnimation[123] = 0U;
  chartInstance->c19_JITTransitionAnimation[124] = 0U;
  chartInstance->c19_JITTransitionAnimation[125] = 0U;
  chartInstance->c19_JITTransitionAnimation[126] = 0U;
  chartInstance->c19_JITTransitionAnimation[127] = 0U;
  chartInstance->c19_JITTransitionAnimation[128] = 0U;
  chartInstance->c19_JITTransitionAnimation[129] = 0U;
  chartInstance->c19_JITTransitionAnimation[130] = 0U;
  chartInstance->c19_JITTransitionAnimation[131] = 0U;
  chartInstance->c19_JITTransitionAnimation[132] = 0U;
  chartInstance->c19_JITTransitionAnimation[133] = 0U;
  chartInstance->c19_JITTransitionAnimation[134] = 0U;
  chartInstance->c19_JITTransitionAnimation[135] = 0U;
  chartInstance->c19_JITTransitionAnimation[136] = 0U;
  chartInstance->c19_JITTransitionAnimation[137] = 0U;
  chartInstance->c19_JITTransitionAnimation[138] = 0U;
  chartInstance->c19_JITTransitionAnimation[139] = 0U;
  chartInstance->c19_JITTransitionAnimation[140] = 0U;
  chartInstance->c19_JITTransitionAnimation[141] = 0U;
  chartInstance->c19_JITTransitionAnimation[142] = 0U;
  chartInstance->c19_JITTransitionAnimation[143] = 0U;
  chartInstance->c19_JITTransitionAnimation[144] = 0U;
  chartInstance->c19_JITTransitionAnimation[145] = 0U;
  chartInstance->c19_JITTransitionAnimation[146] = 0U;
  chartInstance->c19_JITTransitionAnimation[147] = 0U;
  chartInstance->c19_JITTransitionAnimation[148] = 0U;
  chartInstance->c19_JITTransitionAnimation[149] = 0U;
  chartInstance->c19_JITTransitionAnimation[150] = 0U;
  chartInstance->c19_JITTransitionAnimation[151] = 0U;
  chartInstance->c19_JITTransitionAnimation[152] = 0U;
  chartInstance->c19_JITTransitionAnimation[153] = 0U;
  chartInstance->c19_JITTransitionAnimation[154] = 0U;
  chartInstance->c19_JITTransitionAnimation[155] = 0U;
  chartInstance->c19_JITTransitionAnimation[156] = 0U;
  chartInstance->c19_JITTransitionAnimation[157] = 0U;
  chartInstance->c19_JITTransitionAnimation[158] = 0U;
  chartInstance->c19_JITTransitionAnimation[159] = 0U;
  chartInstance->c19_JITTransitionAnimation[160] = 0U;
  chartInstance->c19_JITTransitionAnimation[161] = 0U;
  chartInstance->c19_JITTransitionAnimation[162] = 0U;
  chartInstance->c19_JITTransitionAnimation[163] = 0U;
  chartInstance->c19_JITTransitionAnimation[164] = 0U;
  chartInstance->c19_JITTransitionAnimation[165] = 0U;
  chartInstance->c19_JITTransitionAnimation[166] = 0U;
  chartInstance->c19_JITTransitionAnimation[167] = 0U;
  chartInstance->c19_JITTransitionAnimation[168] = 0U;
  chartInstance->c19_JITTransitionAnimation[169] = 0U;
  chartInstance->c19_JITTransitionAnimation[170] = 0U;
  chartInstance->c19_JITTransitionAnimation[171] = 0U;
  chartInstance->c19_JITTransitionAnimation[172] = 0U;
  chartInstance->c19_JITTransitionAnimation[173] = 0U;
  chartInstance->c19_JITTransitionAnimation[174] = 0U;
  chartInstance->c19_JITTransitionAnimation[175] = 0U;
  chartInstance->c19_JITTransitionAnimation[176] = 0U;
  chartInstance->c19_JITTransitionAnimation[177] = 0U;
  chartInstance->c19_JITTransitionAnimation[178] = 0U;
  chartInstance->c19_JITTransitionAnimation[179] = 0U;
  chartInstance->c19_JITTransitionAnimation[180] = 0U;
  chartInstance->c19_JITTransitionAnimation[181] = 0U;
  chartInstance->c19_JITTransitionAnimation[182] = 0U;
  chartInstance->c19_JITTransitionAnimation[183] = 0U;
  chartInstance->c19_JITTransitionAnimation[184] = 0U;
  chartInstance->c19_JITTransitionAnimation[185] = 0U;
  chartInstance->c19_JITTransitionAnimation[186] = 0U;
  chartInstance->c19_JITTransitionAnimation[187] = 0U;
  chartInstance->c19_JITTransitionAnimation[188] = 0U;
  chartInstance->c19_JITTransitionAnimation[189] = 0U;
  chartInstance->c19_JITTransitionAnimation[190] = 0U;
  chartInstance->c19_JITTransitionAnimation[191] = 0U;
  chartInstance->c19_JITTransitionAnimation[192] = 0U;
  chartInstance->c19_JITTransitionAnimation[193] = 0U;
  chartInstance->c19_JITTransitionAnimation[194] = 0U;
  chartInstance->c19_JITTransitionAnimation[195] = 0U;
  chartInstance->c19_JITTransitionAnimation[196] = 0U;
  chartInstance->c19_JITTransitionAnimation[197] = 0U;
  chartInstance->c19_JITTransitionAnimation[198] = 0U;
  chartInstance->c19_JITTransitionAnimation[199] = 0U;
  chartInstance->c19_JITTransitionAnimation[200] = 0U;
  chartInstance->c19_JITTransitionAnimation[201] = 0U;
  chartInstance->c19_JITTransitionAnimation[202] = 0U;
  chartInstance->c19_JITTransitionAnimation[203] = 0U;
  chartInstance->c19_JITTransitionAnimation[204] = 0U;
  chartInstance->c19_JITTransitionAnimation[205] = 0U;
  chartInstance->c19_JITTransitionAnimation[206] = 0U;
  chartInstance->c19_JITTransitionAnimation[207] = 0U;
  chartInstance->c19_JITTransitionAnimation[208] = 0U;
  chartInstance->c19_JITTransitionAnimation[209] = 0U;
  chartInstance->c19_JITTransitionAnimation[210] = 0U;
  chartInstance->c19_JITTransitionAnimation[211] = 0U;
  chartInstance->c19_JITTransitionAnimation[212] = 0U;
  chartInstance->c19_JITTransitionAnimation[213] = 0U;
  chartInstance->c19_JITTransitionAnimation[214] = 0U;
  chartInstance->c19_JITTransitionAnimation[215] = 0U;
  chartInstance->c19_JITTransitionAnimation[216] = 0U;
  chartInstance->c19_JITTransitionAnimation[217] = 0U;
  chartInstance->c19_JITTransitionAnimation[218] = 0U;
  chartInstance->c19_JITTransitionAnimation[219] = 0U;
  chartInstance->c19_JITTransitionAnimation[220] = 0U;
  chartInstance->c19_JITTransitionAnimation[221] = 0U;
  chartInstance->c19_JITTransitionAnimation[222] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 666U,
                    *chartInstance->c19_AI_ENGINE_SPEED);
  if (chartInstance->c19_temporalCounter_i1 < 1U) {
    chartInstance->c19_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c19_temporalCounter_i1 + 1U);
  }

  if (chartInstance->c19_temporalCounter_i2 < 1U) {
    chartInstance->c19_temporalCounter_i2 = (uint8_T)((uint32_T)
      chartInstance->c19_temporalCounter_i2 + 1U);
  }

  if (chartInstance->c19_temporalCounter_i3 < 1U) {
    chartInstance->c19_temporalCounter_i3 = (uint8_T)((uint32_T)
      chartInstance->c19_temporalCounter_i3 + 1U);
  }

  if (chartInstance->c19_temporalCounter_i4 < 1U) {
    chartInstance->c19_temporalCounter_i4 = (uint8_T)((uint32_T)
      chartInstance->c19_temporalCounter_i4 + 1U);
  }

  if (chartInstance->c19_temporalCounter_i5 < 1U) {
    chartInstance->c19_temporalCounter_i5 = (uint8_T)((uint32_T)
      chartInstance->c19_temporalCounter_i5 + 1U);
  }

  if (chartInstance->c19_temporalCounter_i6 < MAX_uint32_T) {
    chartInstance->c19_temporalCounter_i6++;
  }

  if (chartInstance->c19_temporalCounter_i7 < 7U) {
    chartInstance->c19_temporalCounter_i7 = (uint8_T)((uint32_T)
      chartInstance->c19_temporalCounter_i7 + 1U);
  }

  if (chartInstance->c19_temporalCounter_i8 < 1U) {
    chartInstance->c19_temporalCounter_i8 = (uint8_T)((uint32_T)
      chartInstance->c19_temporalCounter_i8 + 1U);
  }

  if (chartInstance->c19_temporalCounter_i9 < MAX_uint32_T) {
    chartInstance->c19_temporalCounter_i9++;
  }

  if (chartInstance->c19_temporalCounter_i10 < MAX_uint32_T) {
    chartInstance->c19_temporalCounter_i10++;
  }

  if (chartInstance->c19_temporalCounter_i11 < MAX_uint32_T) {
    chartInstance->c19_temporalCounter_i11++;
  }

  c19_broadcast_Timer_c19_ECU_baseline_S(chartInstance);
  c19_update_jit_animation_c19_ECU_baseline_S(chartInstance);
  c19_do_animation_call_c19_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c19_ECU_baseline_S(SFc19_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c19_update_jit_animation_c19_ECU_baseline_S
  (SFc19_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c19_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c19_is_active_AIR_FUEL_RATIO_CTRL_GRU == 1U);
  chartInstance->c19_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c19_is_PID_AFR_CTRL_BK == c19_IN_INIT);
  chartInstance->c19_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c19_is_PID_AFR_CTRL_PRO == c19_IN_PID_AFR_CTRL);
  chartInstance->c19_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c19_is_active_PID_AFR_CTRL_BK == 1U);
  chartInstance->c19_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c19_is_PID_AFR_CTRL_BK == c19_IN_PID_AFR_CTRL_PRO);
  chartInstance->c19_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c19_is_STEP_ABP_3_BLK == c19_IN_STEP_ABP_3_START);
  chartInstance->c19_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c19_is_ABP_GRU == c19_IN_ABP_BLK);
  chartInstance->c19_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c19_is_STEP_ABP_3_PRO == c19_b_IN_INIT);
  chartInstance->c19_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c19_is_active_ABP_GRU == 1U);
  chartInstance->c19_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c19_is_active_STEP_ABP_1_BLK == 1U);
  chartInstance->c19_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c19_is_STEP_ABP_3_BLK == c19_IN_STEP_ABP_3_PRO);
  chartInstance->c19_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c19_is_active_STEP_ABP_3_BLK == 1U);
  chartInstance->c19_JITStateAnimation[12U] = (uint8_T)
    (chartInstance->c19_is_STEP_ABP_3_PRO == c19_IN_MOVE_1);
  chartInstance->c19_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c19_is_STEP_ABP_3_PRO == c19_IN_CYCLE);
  chartInstance->c19_JITStateAnimation[14U] = (uint8_T)
    (chartInstance->c19_is_STEP_ABP_1_PRO == c19_c_IN_INIT);
  chartInstance->c19_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c19_is_STEP_ABP_2_BLK == c19_IN_STEP_ABP_2_START);
  chartInstance->c19_JITStateAnimation[16U] = (uint8_T)
    (chartInstance->c19_is_STEP_ABP_2_PRO == c19_IN_CYCLE);
  chartInstance->c19_JITStateAnimation[17U] = (uint8_T)
    (chartInstance->c19_is_STEP_ABP_2_BLK == c19_IN_STEP_ABP_2_PRO);
  chartInstance->c19_JITStateAnimation[18U] = (uint8_T)
    (chartInstance->c19_is_ABP_GRU == c19_IN_ABP_BLK_INIT);
  chartInstance->c19_JITStateAnimation[19U] = (uint8_T)
    (chartInstance->c19_is_STEP_ABP_2_PRO == c19_b_IN_INIT);
  chartInstance->c19_JITStateAnimation[20U] = (uint8_T)
    (chartInstance->c19_is_STEP_ABP_2_PRO == c19_IN_MOVE_1);
  chartInstance->c19_JITStateAnimation[21U] = (uint8_T)
    (chartInstance->c19_is_STEP_ABP_1_PRO == c19_IN_FULLY_CLOSE);
  chartInstance->c19_JITStateAnimation[22U] = (uint8_T)
    (chartInstance->c19_is_STEP_ABP_1_PRO == c19_b_IN_MOVE_1);
  chartInstance->c19_JITStateAnimation[23U] = (uint8_T)
    (chartInstance->c19_is_STEP_ABP_1_PRO == c19_IN_CYCLE);
  chartInstance->c19_JITStateAnimation[24U] = (uint8_T)
    (chartInstance->c19_is_STEP_ABP_1_BLK == c19_IN_STEP_ABP_1_START);
  chartInstance->c19_JITStateAnimation[25U] = (uint8_T)
    (chartInstance->c19_is_active_STEP_ABP_2_BLK == 1U);
  chartInstance->c19_JITStateAnimation[26U] = (uint8_T)
    (chartInstance->c19_is_STEP_ABP_1_BLK == c19_IN_STEP_ABP_1_PRO);
  chartInstance->c19_JITStateAnimation[27U] = (uint8_T)
    (chartInstance->c19_is_ABP_CTRL_PRO == c19_IN_ABP_CTRL);
  chartInstance->c19_JITStateAnimation[28U] = (uint8_T)
    (chartInstance->c19_is_active_ABP_CTRL_PRO == 1U);
  chartInstance->c19_JITStateAnimation[29U] = (uint8_T)
    (chartInstance->c19_is_STEP_ABP_1_PRO == c19_b_IN_MOVE_2);
  chartInstance->c19_JITStateAnimation[30U] = (uint8_T)
    (chartInstance->c19_is_STEP_ABP_1_PRO == c19_IN_FULLY_CLOSE_1);
  chartInstance->c19_JITStateAnimation[31U] = (uint8_T)
    (chartInstance->c19_is_STEP_ABP_2_PRO == c19_IN_MOVE_2);
  chartInstance->c19_JITStateAnimation[32U] = (uint8_T)
    (chartInstance->c19_is_STEP_ABP_3_PRO == c19_IN_MOVE_2);
  chartInstance->c19_JITStateAnimation[33U] = (uint8_T)
    (chartInstance->c19_is_ABP_GRU == c19_b_IN_DELAY);
  chartInstance->c19_JITStateAnimation[34U] = (uint8_T)
    (chartInstance->c19_is_active_SET_CHARGE_AIR_PR == 1U);
  chartInstance->c19_JITStateAnimation[35U] = (uint8_T)
    (chartInstance->c19_is_SET_CHARGE_AIR_PR == c19_IN_INIT);
  chartInstance->c19_JITStateAnimation[36U] = (uint8_T)
    (chartInstance->c19_is_active_LOAD_STEP_SAVED == 1U);
  chartInstance->c19_JITStateAnimation[37U] = (uint8_T)
    (chartInstance->c19_is_LOAD_STEP_SAVED == c19_IN_INIT_LOAD_STEP);
  chartInstance->c19_JITStateAnimation[38U] = (uint8_T)
    (chartInstance->c19_is_LOAD_STEP_SAVED == c19_IN_DELAY_LOAD_STEP);
  chartInstance->c19_JITStateAnimation[39U] = (uint8_T)
    (chartInstance->c19_is_active_TC_SPEED_LOAD_HYS == 1U);
  chartInstance->c19_JITStateAnimation[40U] = (uint8_T)
    (chartInstance->c19_is_TC_SPEED_LOAD_HYS == c19_IN_TC_SPEED_LOAD_HYS_INIT);
  chartInstance->c19_JITStateAnimation[41U] = (uint8_T)
    (chartInstance->c19_is_TC_SPEED_LOAD_HYS == c19_IN_TC_SPEED_LOAD_HYS_PRO);
  chartInstance->c19_JITStateAnimation[42U] = (uint8_T)
    (chartInstance->c19_is_TC_SPEED_LOAD_HYS_PRO == c19_IN_START);
  chartInstance->c19_JITStateAnimation[43U] = (uint8_T)
    (chartInstance->c19_is_TC_SPEED_LOAD_HYS_PRO == c19_IN_ACT);
  chartInstance->c19_JITStateAnimation[44U] = (uint8_T)
    (chartInstance->c19_is_active_AIR_FUEL_RATIO_CTRL_PRO == 1U);
  chartInstance->c19_JITStateAnimation[45U] = (uint8_T)
    (chartInstance->c19_is_AIR_FUEL_RATIO_CTRL_PRO == c19_IN_AIR_FUEL_RATIO_CTRL);
  chartInstance->c19_JITStateAnimation[46U] = (uint8_T)
    (chartInstance->c19_is_active_STABLE_CA_BLK == 1U);
  chartInstance->c19_JITStateAnimation[47U] = (uint8_T)
    (chartInstance->c19_is_STABLE_CA_BLK == c19_b_IN_INIT);
  chartInstance->c19_JITStateAnimation[48U] = (uint8_T)
    (chartInstance->c19_is_PRO == c19_IN_DELAY);
  chartInstance->c19_JITStateAnimation[49U] = (uint8_T)
    (chartInstance->c19_is_STABLE_CA_BLK == c19_IN_CKECK);
  chartInstance->c19_JITStateAnimation[50U] = (uint8_T)
    (chartInstance->c19_is_PRO == c19_IN_READY);
  chartInstance->c19_JITStateAnimation[51U] = (uint8_T)
    (chartInstance->c19_is_active_PRO == 1U);
  chartInstance->c19_JITStateAnimation[52U] = (uint8_T)
    (chartInstance->c19_is_PRO == c19_IN_ACTION_1);
  chartInstance->c19_JITStateAnimation[53U] = (uint8_T)
    (chartInstance->c19_is_active_TC_SPEED_HYS == 1U);
  chartInstance->c19_JITStateAnimation[54U] = (uint8_T)
    (chartInstance->c19_is_TC_SPEED_HYS == c19_IN_TC_SPEED_HYS_INIT);
  chartInstance->c19_JITStateAnimation[55U] = (uint8_T)
    (chartInstance->c19_is_TC_SPEED_HYS == c19_IN_TC_SPEED_HYS_PRO);
  chartInstance->c19_JITStateAnimation[56U] = (uint8_T)
    (chartInstance->c19_is_TC_SPEED_HYS_PRO == c19_IN_START);
  chartInstance->c19_JITStateAnimation[57U] = (uint8_T)
    (chartInstance->c19_is_TC_SPEED_HYS_PRO == c19_IN_ACT);
  chartInstance->c19_JITStateAnimation[58U] = (uint8_T)
    (chartInstance->c19_is_active_EGT_TC_SPEED_LOAD_HYS == 1U);
  chartInstance->c19_JITStateAnimation[59U] = (uint8_T)
    (chartInstance->c19_is_EGT_TC_SPEED_LOAD_HYS == c19_b_IN_INIT);
  chartInstance->c19_JITStateAnimation[60U] = (uint8_T)
    (chartInstance->c19_is_EGT_TC_SPEED_LOAD_HYS ==
     c19_IN_EGT_TC_SPEED_LOAD_HYS_PRO);
  chartInstance->c19_JITStateAnimation[61U] = (uint8_T)
    (chartInstance->c19_is_EGT_TC_SPEED_LOAD_HYS_PRO == c19_b_IN_INIT);
  chartInstance->c19_JITStateAnimation[62U] = (uint8_T)
    (chartInstance->c19_is_INIT == c19_IN_START);
  chartInstance->c19_JITStateAnimation[63U] = (uint8_T)
    (chartInstance->c19_is_INIT == c19_IN_END);
  chartInstance->c19_JITStateAnimation[64U] = (uint8_T)
    (chartInstance->c19_is_EGT_TC_SPEED_LOAD_HYS_PRO == c19_IN_GAS);
  chartInstance->c19_JITStateAnimation[65U] = (uint8_T)
    (chartInstance->c19_is_GAS == c19_IN_M0);
  chartInstance->c19_JITStateAnimation[66U] = (uint8_T)
    (chartInstance->c19_is_GAS == c19_IN_ACT_1);
  chartInstance->c19_JITStateAnimation[67U] = (uint8_T)
    (chartInstance->c19_is_GAS == c19_IN_DELAY1_1);
  chartInstance->c19_JITStateAnimation[68U] = (uint8_T)
    (chartInstance->c19_is_GAS == c19_IN_DELAY1);
  chartInstance->c19_JITStateAnimation[69U] = (uint8_T)
    (chartInstance->c19_is_GAS == c19_IN_ACT_1_1);
  chartInstance->c19_JITStateAnimation[70U] = (uint8_T)
    (chartInstance->c19_is_GAS == c19_IN_M1);
  chartInstance->c19_JITStateAnimation[71U] = (uint8_T)
    (chartInstance->c19_is_GAS == c19_IN_ACT_2);
  chartInstance->c19_JITStateAnimation[72U] = (uint8_T)
    (chartInstance->c19_is_GAS == c19_IN_DELAY2_2);
  chartInstance->c19_JITStateAnimation[73U] = (uint8_T)
    (chartInstance->c19_is_GAS == c19_IN_DELAY2);
  chartInstance->c19_JITStateAnimation[74U] = (uint8_T)
    (chartInstance->c19_is_GAS == c19_IN_ACT_2_1);
  chartInstance->c19_JITStateAnimation[75U] = (uint8_T)
    (chartInstance->c19_is_GAS == c19_IN_M2);
  chartInstance->c19_JITStateAnimation[76U] = (uint8_T)
    (chartInstance->c19_is_active_EGT_TC_SPEED_PRO == 1U);
  chartInstance->c19_JITStateAnimation[77U] = (uint8_T)
    (chartInstance->c19_is_EGT_TC_SPEED_PRO == c19_IN_EGT_TC_SPEED_INIT);
  chartInstance->c19_JITStateAnimation[78U] = (uint8_T)
    (chartInstance->c19_is_EGT_TC_SPEED_PRO == c19_IN_SCR_ONOFF);
  chartInstance->c19_JITStateAnimation[79U] = (uint8_T)
    (chartInstance->c19_is_active_CA_OFFSET_DVT_PRO == 1U);
  chartInstance->c19_JITStateAnimation[80U] = (uint8_T)
    (chartInstance->c19_is_CA_OFFSET_DVT_PRO == c19_IN_INIT_CA_OFFSET_DVT);
  chartInstance->c19_JITStateAnimation[81U] = (uint8_T)
    (chartInstance->c19_is_CA_OFFSET_DVT_PRO == c19_IN_START_CA_OFFSET_DVT);
  chartInstance->c19_JITStateAnimation[82U] = (uint8_T)
    (chartInstance->c19_is_START_CA_OFFSET_DVT == c19_IN_INIT);
  chartInstance->c19_JITStateAnimation[83U] = (uint8_T)
    (chartInstance->c19_is_active_CA_PR_OFFSET_EGT_BLK == 1U);
  chartInstance->c19_JITStateAnimation[84U] = (uint8_T)
    (chartInstance->c19_is_CA_PR_OFFSET_EGT_BLK == c19_IN_INIT_CA_PR_OFFSET_EGT);
  chartInstance->c19_JITStateAnimation[85U] = (uint8_T)
    (chartInstance->c19_is_CA_PR_OFFSET_EGT_BLK == c19_IN_START_CA_PR_OFFSET_EGT);
  chartInstance->c19_JITStateAnimation[86U] = (uint8_T)
    (chartInstance->c19_is_START_CA_PR_OFFSET_EGT == c19_b_IN_READY);
  chartInstance->c19_JITStateAnimation[87U] = (uint8_T)
    (chartInstance->c19_is_START_CA_PR_OFFSET_EGT == c19_IN_TC_Inlet_High);
  chartInstance->c19_JITStateAnimation[88U] = (uint8_T)
    (chartInstance->c19_is_START_CA_PR_OFFSET_EGT == c19_IN_TC_OUTLET_HIGH);
  chartInstance->c19_JITStateAnimation[89U] = (uint8_T)
    (chartInstance->c19_is_active_CA_PR_OFFSET_XFER_DIESEL_TO_GAS_PRO == 1U);
  chartInstance->c19_JITStateAnimation[90U] = (uint8_T)
    (chartInstance->c19_is_CA_PR_OFFSET_XFER_DIESEL_TO_GAS_PRO ==
     c19_IN_INIT_CA_PR_OFFSET_XFER_DIESEL_TO_GAS);
  chartInstance->c19_JITStateAnimation[91U] = (uint8_T)
    (chartInstance->c19_is_CA_PR_OFFSET_XFER_DIESEL_TO_GAS_PRO ==
     c19_IN_START_XFER_DIESEL_TO_GAS);
  chartInstance->c19_JITStateAnimation[92U] = (uint8_T)
    (chartInstance->c19_is_START_XFER_DIESEL_TO_GAS == c19_IN_INT);
}

static void c19_do_animation_call_c19_ECU_baseline_S
  (SFc19_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c19_ECU_baseline_S
  (SFc19_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c19_ab_y = NULL;
  const mxArray *c19_ac_y = NULL;
  const mxArray *c19_b_y = NULL;
  const mxArray *c19_bb_y = NULL;
  const mxArray *c19_bc_y = NULL;
  const mxArray *c19_c_y = NULL;
  const mxArray *c19_cb_y = NULL;
  const mxArray *c19_cc_y = NULL;
  const mxArray *c19_d_y = NULL;
  const mxArray *c19_db_y = NULL;
  const mxArray *c19_dc_y = NULL;
  const mxArray *c19_e_y = NULL;
  const mxArray *c19_eb_y = NULL;
  const mxArray *c19_ec_y = NULL;
  const mxArray *c19_f_y = NULL;
  const mxArray *c19_fb_y = NULL;
  const mxArray *c19_fc_y = NULL;
  const mxArray *c19_g_y = NULL;
  const mxArray *c19_gb_y = NULL;
  const mxArray *c19_gc_y = NULL;
  const mxArray *c19_h_y = NULL;
  const mxArray *c19_hb_y = NULL;
  const mxArray *c19_hc_y = NULL;
  const mxArray *c19_i_y = NULL;
  const mxArray *c19_ib_y = NULL;
  const mxArray *c19_ic_y = NULL;
  const mxArray *c19_j_y = NULL;
  const mxArray *c19_jb_y = NULL;
  const mxArray *c19_jc_y = NULL;
  const mxArray *c19_k_y = NULL;
  const mxArray *c19_kb_y = NULL;
  const mxArray *c19_kc_y = NULL;
  const mxArray *c19_l_y = NULL;
  const mxArray *c19_lb_y = NULL;
  const mxArray *c19_lc_y = NULL;
  const mxArray *c19_m_y = NULL;
  const mxArray *c19_mb_y = NULL;
  const mxArray *c19_mc_y = NULL;
  const mxArray *c19_n_y = NULL;
  const mxArray *c19_nb_y = NULL;
  const mxArray *c19_nc_y = NULL;
  const mxArray *c19_o_y = NULL;
  const mxArray *c19_ob_y = NULL;
  const mxArray *c19_oc_y = NULL;
  const mxArray *c19_p_y = NULL;
  const mxArray *c19_pb_y = NULL;
  const mxArray *c19_pc_y = NULL;
  const mxArray *c19_q_y = NULL;
  const mxArray *c19_qb_y = NULL;
  const mxArray *c19_qc_y = NULL;
  const mxArray *c19_r_y = NULL;
  const mxArray *c19_rb_y = NULL;
  const mxArray *c19_rc_y = NULL;
  const mxArray *c19_s_y = NULL;
  const mxArray *c19_sb_y = NULL;
  const mxArray *c19_sc_y = NULL;
  const mxArray *c19_st;
  const mxArray *c19_t_y = NULL;
  const mxArray *c19_tb_y = NULL;
  const mxArray *c19_tc_y = NULL;
  const mxArray *c19_u_y = NULL;
  const mxArray *c19_ub_y = NULL;
  const mxArray *c19_uc_y = NULL;
  const mxArray *c19_v_y = NULL;
  const mxArray *c19_vb_y = NULL;
  const mxArray *c19_vc_y = NULL;
  const mxArray *c19_w_y = NULL;
  const mxArray *c19_wb_y = NULL;
  const mxArray *c19_x_y = NULL;
  const mxArray *c19_xb_y = NULL;
  const mxArray *c19_y = NULL;
  const mxArray *c19_y_y = NULL;
  const mxArray *c19_yb_y = NULL;
  c19_st = NULL;
  c19_st = NULL;
  c19_y = NULL;
  sf_mex_assign(&c19_y, sf_mex_createcellmatrix(71, 1), false);
  c19_b_y = NULL;
  sf_mex_assign(&c19_b_y, sf_mex_create("y", chartInstance->c19_LOAD_STEP_SIG,
    11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 0, c19_b_y);
  c19_c_y = NULL;
  sf_mex_assign(&c19_c_y, sf_mex_create("y",
    chartInstance->c19_LOAD_STEP_SIG_SAVE, 11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 1, c19_c_y);
  c19_d_y = NULL;
  sf_mex_assign(&c19_d_y, sf_mex_create("y",
    &chartInstance->c19_EGT_TC_SPEED_FLAG, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 2, c19_d_y);
  c19_e_y = NULL;
  sf_mex_assign(&c19_e_y, sf_mex_create("y",
    &chartInstance->c19_EGT_TC_SPEED_LOAD_HYS_FLAG, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 3, c19_e_y);
  c19_f_y = NULL;
  sf_mex_assign(&c19_f_y, sf_mex_create("y", &chartInstance->c19_IN_TEMP, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 4, c19_f_y);
  c19_g_y = NULL;
  sf_mex_assign(&c19_g_y, sf_mex_create("y", chartInstance->c19_STEP_ABP, 7, 0U,
    1U, 0U, 1, 3), false);
  sf_mex_setcell(c19_y, 5, c19_g_y);
  c19_h_y = NULL;
  sf_mex_assign(&c19_h_y, sf_mex_create("y", &chartInstance->c19_STEP_ABP_CTRL,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 6, c19_h_y);
  c19_i_y = NULL;
  sf_mex_assign(&c19_i_y, sf_mex_create("y", &chartInstance->c19_STEP_GO_ABP_1,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 7, c19_i_y);
  c19_j_y = NULL;
  sf_mex_assign(&c19_j_y, sf_mex_create("y",
    &chartInstance->c19_TC_SPEED_HYS_FLAG, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 8, c19_j_y);
  c19_k_y = NULL;
  sf_mex_assign(&c19_k_y, sf_mex_create("y",
    &chartInstance->c19_TC_SPEED_LOAD_HYS_FLAG, 11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 9, c19_k_y);
  c19_l_y = NULL;
  sf_mex_assign(&c19_l_y, sf_mex_create("y",
    &chartInstance->c19_is_active_c19_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 10, c19_l_y);
  c19_m_y = NULL;
  sf_mex_assign(&c19_m_y, sf_mex_create("y",
    &chartInstance->c19_is_active_AIR_FUEL_RATIO_CTRL_GRU, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c19_y, 11, c19_m_y);
  c19_n_y = NULL;
  sf_mex_assign(&c19_n_y, sf_mex_create("y",
    &chartInstance->c19_is_active_PID_AFR_CTRL_BK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 12, c19_n_y);
  c19_o_y = NULL;
  sf_mex_assign(&c19_o_y, sf_mex_create("y",
    &chartInstance->c19_is_active_ABP_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 13, c19_o_y);
  c19_p_y = NULL;
  sf_mex_assign(&c19_p_y, sf_mex_create("y",
    &chartInstance->c19_is_active_STEP_ABP_1_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 14, c19_p_y);
  c19_q_y = NULL;
  sf_mex_assign(&c19_q_y, sf_mex_create("y",
    &chartInstance->c19_is_active_STEP_ABP_3_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 15, c19_q_y);
  c19_r_y = NULL;
  sf_mex_assign(&c19_r_y, sf_mex_create("y",
    &chartInstance->c19_is_active_STEP_ABP_2_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 16, c19_r_y);
  c19_s_y = NULL;
  sf_mex_assign(&c19_s_y, sf_mex_create("y",
    &chartInstance->c19_is_active_ABP_CTRL_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 17, c19_s_y);
  c19_t_y = NULL;
  sf_mex_assign(&c19_t_y, sf_mex_create("y",
    &chartInstance->c19_is_active_SET_CHARGE_AIR_PR, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 18, c19_t_y);
  c19_u_y = NULL;
  sf_mex_assign(&c19_u_y, sf_mex_create("y",
    &chartInstance->c19_is_active_LOAD_STEP_SAVED, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 19, c19_u_y);
  c19_v_y = NULL;
  sf_mex_assign(&c19_v_y, sf_mex_create("y",
    &chartInstance->c19_is_active_TC_SPEED_LOAD_HYS, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 20, c19_v_y);
  c19_w_y = NULL;
  sf_mex_assign(&c19_w_y, sf_mex_create("y",
    &chartInstance->c19_is_active_AIR_FUEL_RATIO_CTRL_PRO, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c19_y, 21, c19_w_y);
  c19_x_y = NULL;
  sf_mex_assign(&c19_x_y, sf_mex_create("y",
    &chartInstance->c19_is_active_STABLE_CA_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 22, c19_x_y);
  c19_y_y = NULL;
  sf_mex_assign(&c19_y_y, sf_mex_create("y", &chartInstance->c19_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 23, c19_y_y);
  c19_ab_y = NULL;
  sf_mex_assign(&c19_ab_y, sf_mex_create("y",
    &chartInstance->c19_is_active_TC_SPEED_HYS, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 24, c19_ab_y);
  c19_bb_y = NULL;
  sf_mex_assign(&c19_bb_y, sf_mex_create("y",
    &chartInstance->c19_is_active_EGT_TC_SPEED_LOAD_HYS, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c19_y, 25, c19_bb_y);
  c19_cb_y = NULL;
  sf_mex_assign(&c19_cb_y, sf_mex_create("y",
    &chartInstance->c19_is_active_EGT_TC_SPEED_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 26, c19_cb_y);
  c19_db_y = NULL;
  sf_mex_assign(&c19_db_y, sf_mex_create("y",
    &chartInstance->c19_is_active_CA_OFFSET_DVT_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 27, c19_db_y);
  c19_eb_y = NULL;
  sf_mex_assign(&c19_eb_y, sf_mex_create("y",
    &chartInstance->c19_is_active_CA_PR_OFFSET_EGT_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 28, c19_eb_y);
  c19_fb_y = NULL;
  sf_mex_assign(&c19_fb_y, sf_mex_create("y",
    &chartInstance->c19_is_active_CA_PR_OFFSET_XFER_DIESEL_TO_GAS_PRO, 3, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c19_y, 29, c19_fb_y);
  c19_gb_y = NULL;
  sf_mex_assign(&c19_gb_y, sf_mex_create("y",
    &chartInstance->c19_is_PID_AFR_CTRL_BK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 30, c19_gb_y);
  c19_hb_y = NULL;
  sf_mex_assign(&c19_hb_y, sf_mex_create("y",
    &chartInstance->c19_is_PID_AFR_CTRL_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 31, c19_hb_y);
  c19_ib_y = NULL;
  sf_mex_assign(&c19_ib_y, sf_mex_create("y", &chartInstance->c19_is_ABP_GRU, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 32, c19_ib_y);
  c19_jb_y = NULL;
  sf_mex_assign(&c19_jb_y, sf_mex_create("y",
    &chartInstance->c19_is_STEP_ABP_1_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 33, c19_jb_y);
  c19_kb_y = NULL;
  sf_mex_assign(&c19_kb_y, sf_mex_create("y",
    &chartInstance->c19_is_STEP_ABP_3_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 34, c19_kb_y);
  c19_lb_y = NULL;
  sf_mex_assign(&c19_lb_y, sf_mex_create("y",
    &chartInstance->c19_is_STEP_ABP_3_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 35, c19_lb_y);
  c19_mb_y = NULL;
  sf_mex_assign(&c19_mb_y, sf_mex_create("y",
    &chartInstance->c19_is_STEP_ABP_2_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 36, c19_mb_y);
  c19_nb_y = NULL;
  sf_mex_assign(&c19_nb_y, sf_mex_create("y",
    &chartInstance->c19_is_STEP_ABP_2_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 37, c19_nb_y);
  c19_ob_y = NULL;
  sf_mex_assign(&c19_ob_y, sf_mex_create("y",
    &chartInstance->c19_is_STEP_ABP_1_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 38, c19_ob_y);
  c19_pb_y = NULL;
  sf_mex_assign(&c19_pb_y, sf_mex_create("y",
    &chartInstance->c19_is_ABP_CTRL_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 39, c19_pb_y);
  c19_qb_y = NULL;
  sf_mex_assign(&c19_qb_y, sf_mex_create("y",
    &chartInstance->c19_is_SET_CHARGE_AIR_PR, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 40, c19_qb_y);
  c19_rb_y = NULL;
  sf_mex_assign(&c19_rb_y, sf_mex_create("y",
    &chartInstance->c19_is_LOAD_STEP_SAVED, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 41, c19_rb_y);
  c19_sb_y = NULL;
  sf_mex_assign(&c19_sb_y, sf_mex_create("y",
    &chartInstance->c19_is_TC_SPEED_LOAD_HYS, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 42, c19_sb_y);
  c19_tb_y = NULL;
  sf_mex_assign(&c19_tb_y, sf_mex_create("y",
    &chartInstance->c19_is_TC_SPEED_LOAD_HYS_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 43, c19_tb_y);
  c19_ub_y = NULL;
  sf_mex_assign(&c19_ub_y, sf_mex_create("y",
    &chartInstance->c19_is_AIR_FUEL_RATIO_CTRL_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 44, c19_ub_y);
  c19_vb_y = NULL;
  sf_mex_assign(&c19_vb_y, sf_mex_create("y",
    &chartInstance->c19_is_STABLE_CA_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 45, c19_vb_y);
  c19_wb_y = NULL;
  sf_mex_assign(&c19_wb_y, sf_mex_create("y", &chartInstance->c19_is_PRO, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 46, c19_wb_y);
  c19_xb_y = NULL;
  sf_mex_assign(&c19_xb_y, sf_mex_create("y",
    &chartInstance->c19_is_TC_SPEED_HYS, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 47, c19_xb_y);
  c19_yb_y = NULL;
  sf_mex_assign(&c19_yb_y, sf_mex_create("y",
    &chartInstance->c19_is_TC_SPEED_HYS_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 48, c19_yb_y);
  c19_ac_y = NULL;
  sf_mex_assign(&c19_ac_y, sf_mex_create("y",
    &chartInstance->c19_is_EGT_TC_SPEED_LOAD_HYS, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 49, c19_ac_y);
  c19_bc_y = NULL;
  sf_mex_assign(&c19_bc_y, sf_mex_create("y",
    &chartInstance->c19_is_EGT_TC_SPEED_LOAD_HYS_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 50, c19_bc_y);
  c19_cc_y = NULL;
  sf_mex_assign(&c19_cc_y, sf_mex_create("y", &chartInstance->c19_is_INIT, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 51, c19_cc_y);
  c19_dc_y = NULL;
  sf_mex_assign(&c19_dc_y, sf_mex_create("y", &chartInstance->c19_is_GAS, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 52, c19_dc_y);
  c19_ec_y = NULL;
  sf_mex_assign(&c19_ec_y, sf_mex_create("y",
    &chartInstance->c19_is_EGT_TC_SPEED_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 53, c19_ec_y);
  c19_fc_y = NULL;
  sf_mex_assign(&c19_fc_y, sf_mex_create("y",
    &chartInstance->c19_is_CA_OFFSET_DVT_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 54, c19_fc_y);
  c19_gc_y = NULL;
  sf_mex_assign(&c19_gc_y, sf_mex_create("y",
    &chartInstance->c19_is_START_CA_OFFSET_DVT, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 55, c19_gc_y);
  c19_hc_y = NULL;
  sf_mex_assign(&c19_hc_y, sf_mex_create("y",
    &chartInstance->c19_is_CA_PR_OFFSET_EGT_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 56, c19_hc_y);
  c19_ic_y = NULL;
  sf_mex_assign(&c19_ic_y, sf_mex_create("y",
    &chartInstance->c19_is_START_CA_PR_OFFSET_EGT, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 57, c19_ic_y);
  c19_jc_y = NULL;
  sf_mex_assign(&c19_jc_y, sf_mex_create("y",
    &chartInstance->c19_is_CA_PR_OFFSET_XFER_DIESEL_TO_GAS_PRO, 7, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c19_y, 58, c19_jc_y);
  c19_kc_y = NULL;
  sf_mex_assign(&c19_kc_y, sf_mex_create("y",
    &chartInstance->c19_is_START_XFER_DIESEL_TO_GAS, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 59, c19_kc_y);
  c19_lc_y = NULL;
  sf_mex_assign(&c19_lc_y, sf_mex_create("y",
    &chartInstance->c19_temporalCounter_i2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 60, c19_lc_y);
  c19_mc_y = NULL;
  sf_mex_assign(&c19_mc_y, sf_mex_create("y",
    &chartInstance->c19_temporalCounter_i8, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 61, c19_mc_y);
  c19_nc_y = NULL;
  sf_mex_assign(&c19_nc_y, sf_mex_create("y",
    &chartInstance->c19_temporalCounter_i11, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 62, c19_nc_y);
  c19_oc_y = NULL;
  sf_mex_assign(&c19_oc_y, sf_mex_create("y",
    &chartInstance->c19_temporalCounter_i9, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 63, c19_oc_y);
  c19_pc_y = NULL;
  sf_mex_assign(&c19_pc_y, sf_mex_create("y",
    &chartInstance->c19_temporalCounter_i3, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 64, c19_pc_y);
  c19_qc_y = NULL;
  sf_mex_assign(&c19_qc_y, sf_mex_create("y",
    &chartInstance->c19_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 65, c19_qc_y);
  c19_rc_y = NULL;
  sf_mex_assign(&c19_rc_y, sf_mex_create("y",
    &chartInstance->c19_temporalCounter_i6, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 66, c19_rc_y);
  c19_sc_y = NULL;
  sf_mex_assign(&c19_sc_y, sf_mex_create("y",
    &chartInstance->c19_temporalCounter_i4, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 67, c19_sc_y);
  c19_tc_y = NULL;
  sf_mex_assign(&c19_tc_y, sf_mex_create("y",
    &chartInstance->c19_temporalCounter_i5, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 68, c19_tc_y);
  c19_uc_y = NULL;
  sf_mex_assign(&c19_uc_y, sf_mex_create("y",
    &chartInstance->c19_temporalCounter_i7, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 69, c19_uc_y);
  c19_vc_y = NULL;
  sf_mex_assign(&c19_vc_y, sf_mex_create("y",
    &chartInstance->c19_temporalCounter_i10, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c19_y, 70, c19_vc_y);
  sf_mex_assign(&c19_st, c19_y, false);
  return c19_st;
}

static void set_sim_state_c19_ECU_baseline_S(SFc19_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c19_st)
{
  const mxArray *c19_u;
  int32_T c19_i;
  uint32_T c19_uv[3];
  chartInstance->c19_doneDoubleBufferReInit = true;
  c19_u = sf_mex_dup(c19_st);
  *chartInstance->c19_LOAD_STEP_SIG = c19_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 0)), "LOAD_STEP_SIG");
  *chartInstance->c19_LOAD_STEP_SIG_SAVE = c19_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 1)), "LOAD_STEP_SIG_SAVE");
  chartInstance->c19_EGT_TC_SPEED_FLAG = c19_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 2)), "EGT_TC_SPEED_FLAG");
  chartInstance->c19_EGT_TC_SPEED_LOAD_HYS_FLAG = c19_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c19_u, 3)),
     "EGT_TC_SPEED_LOAD_HYS_FLAG");
  chartInstance->c19_IN_TEMP = c19_e_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c19_u, 4)), "IN_TEMP");
  c19_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c19_u, 5)),
    "STEP_ABP", c19_uv);
  for (c19_i = 0; c19_i < 3; c19_i++) {
    chartInstance->c19_STEP_ABP[c19_i] = c19_uv[c19_i];
  }

  chartInstance->c19_STEP_ABP_CTRL = c19_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 6)), "STEP_ABP_CTRL");
  chartInstance->c19_STEP_GO_ABP_1 = c19_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 7)), "STEP_GO_ABP_1");
  chartInstance->c19_TC_SPEED_HYS_FLAG = c19_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 8)), "TC_SPEED_HYS_FLAG");
  chartInstance->c19_TC_SPEED_LOAD_HYS_FLAG = c19_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 9)), "TC_SPEED_LOAD_HYS_FLAG");
  chartInstance->c19_is_active_c19_ECU_baseline_S = c19_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c19_u, 10)),
     "is_active_c19_ECU_baseline_S");
  chartInstance->c19_is_active_AIR_FUEL_RATIO_CTRL_GRU = c19_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c19_u, 11)),
     "is_active_AIR_FUEL_RATIO_CTRL_GRU");
  chartInstance->c19_is_active_PID_AFR_CTRL_BK = c19_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c19_u, 12)),
     "is_active_PID_AFR_CTRL_BK");
  chartInstance->c19_is_active_ABP_GRU = c19_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 13)), "is_active_ABP_GRU");
  chartInstance->c19_is_active_STEP_ABP_1_BLK = c19_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c19_u, 14)),
     "is_active_STEP_ABP_1_BLK");
  chartInstance->c19_is_active_STEP_ABP_3_BLK = c19_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c19_u, 15)),
     "is_active_STEP_ABP_3_BLK");
  chartInstance->c19_is_active_STEP_ABP_2_BLK = c19_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c19_u, 16)),
     "is_active_STEP_ABP_2_BLK");
  chartInstance->c19_is_active_ABP_CTRL_PRO = c19_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c19_u, 17)),
     "is_active_ABP_CTRL_PRO");
  chartInstance->c19_is_active_SET_CHARGE_AIR_PR = c19_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c19_u, 18)),
     "is_active_SET_CHARGE_AIR_PR");
  chartInstance->c19_is_active_LOAD_STEP_SAVED = c19_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c19_u, 19)),
     "is_active_LOAD_STEP_SAVED");
  chartInstance->c19_is_active_TC_SPEED_LOAD_HYS = c19_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c19_u, 20)),
     "is_active_TC_SPEED_LOAD_HYS");
  chartInstance->c19_is_active_AIR_FUEL_RATIO_CTRL_PRO = c19_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c19_u, 21)),
     "is_active_AIR_FUEL_RATIO_CTRL_PRO");
  chartInstance->c19_is_active_STABLE_CA_BLK = c19_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c19_u, 22)),
     "is_active_STABLE_CA_BLK");
  chartInstance->c19_is_active_PRO = c19_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 23)), "is_active_PRO");
  chartInstance->c19_is_active_TC_SPEED_HYS = c19_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c19_u, 24)),
     "is_active_TC_SPEED_HYS");
  chartInstance->c19_is_active_EGT_TC_SPEED_LOAD_HYS = c19_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c19_u, 25)),
     "is_active_EGT_TC_SPEED_LOAD_HYS");
  chartInstance->c19_is_active_EGT_TC_SPEED_PRO = c19_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c19_u, 26)),
     "is_active_EGT_TC_SPEED_PRO");
  chartInstance->c19_is_active_CA_OFFSET_DVT_PRO = c19_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c19_u, 27)),
     "is_active_CA_OFFSET_DVT_PRO");
  chartInstance->c19_is_active_CA_PR_OFFSET_EGT_BLK = c19_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c19_u, 28)),
     "is_active_CA_PR_OFFSET_EGT_BLK");
  chartInstance->c19_is_active_CA_PR_OFFSET_XFER_DIESEL_TO_GAS_PRO =
    c19_c_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c19_u, 29)),
    "is_active_CA_PR_OFFSET_XFER_DIESEL_TO_GAS_PRO");
  chartInstance->c19_is_PID_AFR_CTRL_BK = c19_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 30)), "is_PID_AFR_CTRL_BK");
  chartInstance->c19_is_PID_AFR_CTRL_PRO = c19_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 31)), "is_PID_AFR_CTRL_PRO");
  chartInstance->c19_is_ABP_GRU = c19_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 32)), "is_ABP_GRU");
  chartInstance->c19_is_STEP_ABP_1_BLK = c19_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 33)), "is_STEP_ABP_1_BLK");
  chartInstance->c19_is_STEP_ABP_3_PRO = c19_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 34)), "is_STEP_ABP_3_PRO");
  chartInstance->c19_is_STEP_ABP_3_BLK = c19_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 35)), "is_STEP_ABP_3_BLK");
  chartInstance->c19_is_STEP_ABP_2_PRO = c19_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 36)), "is_STEP_ABP_2_PRO");
  chartInstance->c19_is_STEP_ABP_2_BLK = c19_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 37)), "is_STEP_ABP_2_BLK");
  chartInstance->c19_is_STEP_ABP_1_PRO = c19_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 38)), "is_STEP_ABP_1_PRO");
  chartInstance->c19_is_ABP_CTRL_PRO = c19_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 39)), "is_ABP_CTRL_PRO");
  chartInstance->c19_is_SET_CHARGE_AIR_PR = c19_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 40)), "is_SET_CHARGE_AIR_PR");
  chartInstance->c19_is_LOAD_STEP_SAVED = c19_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 41)), "is_LOAD_STEP_SAVED");
  chartInstance->c19_is_TC_SPEED_LOAD_HYS = c19_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 42)), "is_TC_SPEED_LOAD_HYS");
  chartInstance->c19_is_TC_SPEED_LOAD_HYS_PRO = c19_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c19_u, 43)),
     "is_TC_SPEED_LOAD_HYS_PRO");
  chartInstance->c19_is_AIR_FUEL_RATIO_CTRL_PRO = c19_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c19_u, 44)),
     "is_AIR_FUEL_RATIO_CTRL_PRO");
  chartInstance->c19_is_STABLE_CA_BLK = c19_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 45)), "is_STABLE_CA_BLK");
  chartInstance->c19_is_PRO = c19_i_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c19_u, 46)), "is_PRO");
  chartInstance->c19_is_TC_SPEED_HYS = c19_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 47)), "is_TC_SPEED_HYS");
  chartInstance->c19_is_TC_SPEED_HYS_PRO = c19_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 48)), "is_TC_SPEED_HYS_PRO");
  chartInstance->c19_is_EGT_TC_SPEED_LOAD_HYS = c19_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c19_u, 49)),
     "is_EGT_TC_SPEED_LOAD_HYS");
  chartInstance->c19_is_EGT_TC_SPEED_LOAD_HYS_PRO = c19_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c19_u, 50)),
     "is_EGT_TC_SPEED_LOAD_HYS_PRO");
  chartInstance->c19_is_INIT = c19_i_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c19_u, 51)), "is_INIT");
  chartInstance->c19_is_GAS = c19_i_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c19_u, 52)), "is_GAS");
  chartInstance->c19_is_EGT_TC_SPEED_PRO = c19_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 53)), "is_EGT_TC_SPEED_PRO");
  chartInstance->c19_is_CA_OFFSET_DVT_PRO = c19_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 54)), "is_CA_OFFSET_DVT_PRO");
  chartInstance->c19_is_START_CA_OFFSET_DVT = c19_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c19_u, 55)),
     "is_START_CA_OFFSET_DVT");
  chartInstance->c19_is_CA_PR_OFFSET_EGT_BLK = c19_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c19_u, 56)),
     "is_CA_PR_OFFSET_EGT_BLK");
  chartInstance->c19_is_START_CA_PR_OFFSET_EGT = c19_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c19_u, 57)),
     "is_START_CA_PR_OFFSET_EGT");
  chartInstance->c19_is_CA_PR_OFFSET_XFER_DIESEL_TO_GAS_PRO =
    c19_i_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c19_u, 58)),
    "is_CA_PR_OFFSET_XFER_DIESEL_TO_GAS_PRO");
  chartInstance->c19_is_START_XFER_DIESEL_TO_GAS = c19_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c19_u, 59)),
     "is_START_XFER_DIESEL_TO_GAS");
  chartInstance->c19_temporalCounter_i2 = c19_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 60)), "temporalCounter_i2");
  chartInstance->c19_temporalCounter_i8 = c19_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 61)), "temporalCounter_i8");
  chartInstance->c19_temporalCounter_i11 = c19_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 62)), "temporalCounter_i11");
  chartInstance->c19_temporalCounter_i9 = c19_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 63)), "temporalCounter_i9");
  chartInstance->c19_temporalCounter_i3 = c19_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 64)), "temporalCounter_i3");
  chartInstance->c19_temporalCounter_i1 = c19_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 65)), "temporalCounter_i1");
  chartInstance->c19_temporalCounter_i6 = c19_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 66)), "temporalCounter_i6");
  chartInstance->c19_temporalCounter_i4 = c19_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 67)), "temporalCounter_i4");
  chartInstance->c19_temporalCounter_i5 = c19_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 68)), "temporalCounter_i5");
  chartInstance->c19_temporalCounter_i7 = c19_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 69)), "temporalCounter_i7");
  chartInstance->c19_temporalCounter_i10 = c19_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c19_u, 70)), "temporalCounter_i10");
  sf_mex_assign(&chartInstance->c19_setSimStateSideEffectsInfo,
                c19_k_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c19_u, 71)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c19_u);
  chartInstance->c19_doSetSimStateSideEffects = 1U;
  c19_update_jit_animation_c19_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c19_st);
}

static void c19_initialize_debuginfo_c19_ECU_baseline_S
  (SFc19_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c19_sv[7] = { "CPARA", "CMEM_CCO_CURR", "CMEM_CCO_MIN_N",
    "Waste_Gate_Valve", "CMEM_REF_CHARGE_AIR_PR", "FSM_MODE", "MEM_SPEED_ERR" };

  int32_T c19_i;
  int32_T c19_i1;
  uint32_T c19_uv[7];
  uint32_T c19_uv1[7];
  void *c19_rv[7];
  void *c19_rv1[7];
  void *c19_rv2[7];
  c19_rv[0] = (void *)&c19_sf_marshallIn_matrix5000_real_T;
  c19_rv[1] = (void *)&c19_sf_marshallIn_real_T;
  c19_rv[2] = (void *)&c19_sf_marshallIn_real_T;
  c19_rv[3] = (void *)&c19_sf_marshallIn_real_T;
  c19_rv[4] = (void *)&c19_sf_marshallIn_real_T;
  c19_rv[5] = (void *)&c19_sf_marshallIn_real_T;
  c19_rv[6] = (void *)&c19_sf_marshallIn_real_T;
  c19_rv1[0] = (void *)&c19_sf_marshallOut_matrix5000_real_T;
  c19_rv1[1] = (void *)&c19_sf_marshallOut_real_T;
  c19_rv1[2] = (void *)&c19_sf_marshallOut_real_T;
  c19_rv1[3] = (void *)&c19_sf_marshallOut_real_T;
  c19_rv1[4] = (void *)&c19_sf_marshallOut_real_T;
  c19_rv1[5] = (void *)&c19_sf_marshallOut_real_T;
  c19_rv1[6] = (void *)&c19_sf_marshallOut_real_T;
  c19_rv2[0] = (void *)chartInstance->c19_CPARA;
  c19_rv2[1] = (void *)chartInstance->c19_CMEM_CCO_CURR;
  c19_rv2[2] = (void *)chartInstance->c19_CMEM_CCO_MIN_N;
  c19_rv2[3] = (void *)chartInstance->c19_Waste_Gate_Valve;
  c19_rv2[4] = (void *)chartInstance->c19_CMEM_REF_CHARGE_AIR_PR;
  c19_rv2[5] = (void *)chartInstance->c19_FSM_MODE;
  c19_rv2[6] = (void *)chartInstance->c19_MEM_SPEED_ERR;
  for (c19_i = 0; c19_i < 7; c19_i++) {
    c19_uv[c19_i] = 0U;
  }

  for (c19_i1 = 0; c19_i1 < 7; c19_i1++) {
    c19_uv1[c19_i1] = 0U;
  }

  sfListenerPushScopeForChartJitOff(chartInstance->c19_RuntimeVar, 0U, 7U,
    c19_sv, c19_uv, &c19_rv2[0U], &c19_rv1[0U], &c19_rv[0U], c19_uv1);
}

static void initSimStructsc19_ECU_baseline_S(SFc19_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c19_enter_internal_c19_ECU_baseline_S
  (SFc19_ECU_baseline_SInstanceStruct *chartInstance)
{
  uint16_T c19_u;
  boolean_T c19_covSaturation;
  chartInstance->c19_is_active_AIR_FUEL_RATIO_CTRL_GRU = 1U;
  chartInstance->c19_is_active_AIR_FUEL_RATIO_CTRL_PRO = 1U;
  chartInstance->c19_JITTransitionAnimation[92U] = 1U;
  chartInstance->c19_is_AIR_FUEL_RATIO_CTRL_PRO = c19_IN_AIR_FUEL_RATIO_CTRL;
  chartInstance->c19_temporalCounter_i1 = 0U;
  chartInstance->c19_is_active_EGT_TC_SPEED_LOAD_HYS = 1U;
  chartInstance->c19_JITTransitionAnimation[138U] = 1U;
  chartInstance->c19_is_EGT_TC_SPEED_LOAD_HYS = c19_b_IN_INIT;
  chartInstance->c19_is_active_TC_SPEED_LOAD_HYS = 1U;
  chartInstance->c19_JITTransitionAnimation[86U] = 1U;
  chartInstance->c19_is_TC_SPEED_LOAD_HYS = c19_IN_TC_SPEED_LOAD_HYS_INIT;
  chartInstance->c19_TC_SPEED_LOAD_HYS_FLAG = false;
  covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 665U, (real_T)
                    chartInstance->c19_TC_SPEED_LOAD_HYS_FLAG);
  chartInstance->c19_is_active_TC_SPEED_HYS = 1U;
  chartInstance->c19_JITTransitionAnimation[132U] = 1U;
  chartInstance->c19_is_TC_SPEED_HYS = c19_IN_TC_SPEED_HYS_INIT;
  chartInstance->c19_TC_SPEED_HYS_FLAG = 0.0;
  covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 664U,
                    chartInstance->c19_TC_SPEED_HYS_FLAG);
  chartInstance->c19_is_active_EGT_TC_SPEED_PRO = 1U;
  chartInstance->c19_JITTransitionAnimation[175U] = 1U;
  chartInstance->c19_is_EGT_TC_SPEED_PRO = c19_IN_EGT_TC_SPEED_INIT;
  chartInstance->c19_temporalCounter_i4 = 0U;
  chartInstance->c19_is_active_SET_CHARGE_AIR_PR = 1U;
  chartInstance->c19_JITTransitionAnimation[69U] = 1U;
  chartInstance->c19_is_SET_CHARGE_AIR_PR = c19_IN_INIT;
  chartInstance->c19_temporalCounter_i3 = 0U;
  chartInstance->c19_is_active_PID_AFR_CTRL_BK = 1U;
  chartInstance->c19_JITTransitionAnimation[0U] = 1U;
  chartInstance->c19_is_PID_AFR_CTRL_BK = c19_IN_INIT;
  INIT_PID_QAl7lwekdsjF7siSPUjnnC((uint8_T)AFR);
  INIT_PID_QAl7lwekdsjF7siSPUjnnC((uint8_T)AFR_TC_SPEED);
  INIT_PID_QAl7lwekdsjF7siSPUjnnC((uint8_T)AFR_EGT_TC);
  c19_u = sECU_baseline_SLocalData.m_m_MODE;
  c19_covSaturation = false;
  if (c19_u > 255) {
    c19_covSaturation = true;
    c19_u = 255U;
    sf_data_saturate_error(chartInstance->S, 775U, 81, 4);
  }

  covrtSaturationUpdateFcn(chartInstance->c19_covrtInstance, 4, 54, 0, 0,
    c19_covSaturation);
  AFR_CTRL_QAl7lwekdsjF7siSPUjnnC(0U, 0U, (uint8_T)c19_u, 0U, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0U, 0U, 0U, 0U, 0.0, 0.0, 0.0, 0.0);
  chartInstance->c19_is_active_ABP_CTRL_PRO = 1U;
  chartInstance->c19_JITTransitionAnimation[53U] = 1U;
  chartInstance->c19_is_ABP_CTRL_PRO = c19_IN_ABP_CTRL;
  chartInstance->c19_temporalCounter_i8 = 0U;
  chartInstance->c19_is_active_ABP_GRU = 1U;
  chartInstance->c19_JITTransitionAnimation[6U] = 1U;
  chartInstance->c19_is_ABP_GRU = c19_IN_ABP_BLK_INIT;
  c19_enter_atomic_ABP_BLK_INIT(chartInstance);
  chartInstance->c19_is_active_LOAD_STEP_SAVED = 1U;
  chartInstance->c19_JITTransitionAnimation[84U] = 1U;
  chartInstance->c19_is_LOAD_STEP_SAVED = c19_IN_INIT_LOAD_STEP;
  *chartInstance->c19_LOAD_STEP_SIG_SAVE = true;
  covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 668U, (real_T)
                    *chartInstance->c19_LOAD_STEP_SIG_SAVE);
  chartInstance->c19_is_active_STABLE_CA_BLK = 1U;
  chartInstance->c19_JITTransitionAnimation[125U] = 1U;
  chartInstance->c19_is_STABLE_CA_BLK = c19_b_IN_INIT;
  *chartInstance->c19_LOAD_STEP_SIG = false;
  covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 667U, (real_T)
                    *chartInstance->c19_LOAD_STEP_SIG);
  chartInstance->c19_is_active_CA_OFFSET_DVT_PRO = 1U;
  chartInstance->c19_JITTransitionAnimation[203U] = 1U;
  chartInstance->c19_is_CA_OFFSET_DVT_PRO = c19_IN_INIT_CA_OFFSET_DVT;
  sECU_baseline_SLocalData.m_m_LCA_OFFSET_DVT = 0.0;
  chartInstance->c19_is_active_CA_PR_OFFSET_EGT_BLK = 1U;
  chartInstance->c19_JITTransitionAnimation[209U] = 1U;
  chartInstance->c19_is_CA_PR_OFFSET_EGT_BLK = c19_IN_INIT_CA_PR_OFFSET_EGT;
  sECU_baseline_SLocalData.m_m_LCA_PR_OFFSET_EGT = 0.0;
  chartInstance->c19_is_active_CA_PR_OFFSET_XFER_DIESEL_TO_GAS_PRO = 1U;
  chartInstance->c19_JITTransitionAnimation[217U] = 1U;
  chartInstance->c19_is_CA_PR_OFFSET_XFER_DIESEL_TO_GAS_PRO =
    c19_IN_INIT_CA_PR_OFFSET_XFER_DIESEL_TO_GAS;
  sECU_baseline_SLocalData.m_m_LCA_PR_OFFSET_XFER_DIESEL_TO_GAS = 0.0;
}

static void c19_AIR_FUEL_RATIO_CTRL_GRU(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c19_d;
  real_T c19_d1;
  real_T c19_d2;
  real_T c19_d3;
  real_T c19_d4;
  real_T c19_d5;
  real_T c19_d6;
  real_T c19_d7;
  real_T c19_d8;
  uint16_T c19_u;
  uint16_T c19_u1;
  uint16_T c19_u2;
  uint8_T c19_u3;
  uint8_T c19_u4;
  uint8_T c19_u5;
  uint8_T c19_u6;
  boolean_T c19_b_covSaturation;
  boolean_T c19_b_out;
  boolean_T c19_b_temp;
  boolean_T c19_c_covSaturation;
  boolean_T c19_c_out;
  boolean_T c19_c_temp;
  boolean_T c19_covSaturation;
  boolean_T c19_d_covSaturation;
  boolean_T c19_d_out;
  boolean_T c19_d_temp;
  boolean_T c19_e_out;
  boolean_T c19_e_temp;
  boolean_T c19_f_out;
  boolean_T c19_g_out;
  boolean_T c19_h_out;
  boolean_T c19_i_out;
  boolean_T c19_j_out;
  boolean_T c19_k_out;
  boolean_T c19_l_out;
  boolean_T c19_out;
  boolean_T c19_temp;
  c19_AIR_FUEL_RATIO_CTRL_PRO(chartInstance);
  c19_EGT_TC_SPEED_LOAD_HYS(chartInstance);
  switch (chartInstance->c19_is_TC_SPEED_LOAD_HYS) {
   case c19_IN_TC_SPEED_LOAD_HYS_INIT:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 64, 0,
                      c19_IN_TC_SPEED_LOAD_HYS_INIT);
    c19_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 87U, 0,
      (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
    if (!c19_temp) {
      c19_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 87U, 1,
        (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
    }

    c19_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      87U, 0U, (!c19_temp) != 0U);
    if (c19_out) {
      chartInstance->c19_JITTransitionAnimation[87U] = 1U;
      chartInstance->c19_is_TC_SPEED_LOAD_HYS = c19_IN_NO_ACTIVE_CHILD;
      chartInstance->c19_is_TC_SPEED_LOAD_HYS = c19_IN_TC_SPEED_LOAD_HYS_PRO;
      chartInstance->c19_JITTransitionAnimation[89U] = 1U;
      chartInstance->c19_is_TC_SPEED_LOAD_HYS_PRO = c19_IN_START;
      chartInstance->c19_TC_SPEED_LOAD_HYS_FLAG = false;
      covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 665U, (real_T)
                        chartInstance->c19_TC_SPEED_LOAD_HYS_FLAG);
    }
    break;

   case c19_IN_TC_SPEED_LOAD_HYS_PRO:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 64, 0,
                      c19_IN_TC_SPEED_LOAD_HYS_PRO);
    c19_b_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 88U, 0,
      (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
    if (!c19_b_temp) {
      c19_b_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 88U,
        1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
    }

    c19_b_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      88U, 0U, c19_b_temp != 0U);
    if (c19_b_out) {
      chartInstance->c19_JITTransitionAnimation[88U] = 1U;
      switch (chartInstance->c19_is_TC_SPEED_LOAD_HYS_PRO) {
       case c19_IN_ACT:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 66, 1,
                          c19_IN_ACT);
        chartInstance->c19_is_TC_SPEED_LOAD_HYS_PRO = c19_IN_NO_ACTIVE_CHILD;
        break;

       case c19_IN_START:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 66, 1,
                          c19_IN_START);
        chartInstance->c19_is_TC_SPEED_LOAD_HYS_PRO = c19_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 66, 1, 0);
        chartInstance->c19_is_TC_SPEED_LOAD_HYS_PRO = c19_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c19_is_TC_SPEED_LOAD_HYS = c19_IN_NO_ACTIVE_CHILD;
      chartInstance->c19_is_TC_SPEED_LOAD_HYS = c19_IN_TC_SPEED_LOAD_HYS_INIT;
      chartInstance->c19_TC_SPEED_LOAD_HYS_FLAG = false;
      covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 665U, (real_T)
                        chartInstance->c19_TC_SPEED_LOAD_HYS_FLAG);
    } else {
      switch (chartInstance->c19_is_TC_SPEED_LOAD_HYS_PRO) {
       case c19_IN_ACT:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 66, 0,
                          c19_IN_ACT);
        c19_d = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1298U, 14, 5, 0U, (int32_T)DEF_TC_SPEED_LOAD, 0,
           4999)] - (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1298U, 39, 5, 0U, (int32_T)
           DEF_EGT_TC_SPEED_LOAD_HYS, 0, 4999)];
        c19_c_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
          5U, 91U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          91U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c19_covrtInstance, 5U, 91U, 0U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD, c19_d, -1, 3U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD <= c19_d) != 0U) != 0U);
        if (c19_c_out) {
          chartInstance->c19_JITTransitionAnimation[91U] = 1U;
          chartInstance->c19_is_TC_SPEED_LOAD_HYS_PRO = c19_IN_NO_ACTIVE_CHILD;
          chartInstance->c19_is_TC_SPEED_LOAD_HYS_PRO = c19_IN_START;
          chartInstance->c19_TC_SPEED_LOAD_HYS_FLAG = false;
          covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 665U, (real_T)
                            chartInstance->c19_TC_SPEED_LOAD_HYS_FLAG);
        } else {
          chartInstance->c19_TC_SPEED_LOAD_HYS_FLAG = true;
          covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 665U, (real_T)
                            chartInstance->c19_TC_SPEED_LOAD_HYS_FLAG);
        }
        break;

       case c19_IN_START:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 66, 0,
                          c19_IN_START);
        c19_d1 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1297U, 14, 5, 0U, (int32_T)DEF_TC_SPEED_LOAD, 0,
           4999)];
        c19_d_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
          5U, 90U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          90U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c19_covrtInstance, 5U, 90U, 0U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD, c19_d1, -1, 5U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD >= c19_d1) != 0U) != 0U);
        if (c19_d_out) {
          chartInstance->c19_JITTransitionAnimation[90U] = 1U;
          chartInstance->c19_is_TC_SPEED_LOAD_HYS_PRO = c19_IN_NO_ACTIVE_CHILD;
          chartInstance->c19_is_TC_SPEED_LOAD_HYS_PRO = c19_IN_ACT;
          chartInstance->c19_TC_SPEED_LOAD_HYS_FLAG = true;
          covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 665U, (real_T)
                            chartInstance->c19_TC_SPEED_LOAD_HYS_FLAG);
        } else {
          chartInstance->c19_TC_SPEED_LOAD_HYS_FLAG = false;
          covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 665U, (real_T)
                            chartInstance->c19_TC_SPEED_LOAD_HYS_FLAG);
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 66, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c19_is_TC_SPEED_LOAD_HYS_PRO = c19_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 64, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c19_is_TC_SPEED_LOAD_HYS = c19_IN_NO_ACTIVE_CHILD;
    break;
  }

  c19_TC_SPEED_HYS(chartInstance);
  c19_EGT_TC_SPEED_PRO(chartInstance);
  sf_temporal_value_range_check_min(chartInstance->S, 1235U, 1.0, 0.0);
  c19_c_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 73U, 0,
    (chartInstance->c19_sfEvent == c19_event_Timer) != 0U);
  if (c19_c_temp) {
    c19_c_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 73U, 1,
      (chartInstance->c19_temporalCounter_i3 >= 1) != 0U);
  }

  c19_e_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
    73U, 0U, c19_c_temp != 0U);
  if (c19_e_out) {
    chartInstance->c19_JITTransitionAnimation[73U] = 1U;
    c19_f_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      74U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 74U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      74U, 0U, *chartInstance->c19_FSM_MODE, 1.0, -1, 0U,
      *chartInstance->c19_FSM_MODE == 1.0) != 0U) != 0U);
    if (c19_f_out) {
      chartInstance->c19_JITTransitionAnimation[74U] = 1U;
      chartInstance->c19_JITTransitionAnimation[72U] = 1U;
    } else {
      chartInstance->c19_JITTransitionAnimation[75U] = 1U;
      c19_d_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 77U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 77U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 1.0, 0, 0U,
         (int32_T)sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) != 0U);
      if (!c19_d_temp) {
        c19_d_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          77U, 1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
      }

      c19_i_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
        5U, 77U, 0U, c19_d_temp != 0U);
      if (c19_i_out) {
        chartInstance->c19_JITTransitionAnimation[77U] = 1U;
        c19_d2 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1239U, 14, 5, 0U, (int32_T)DEF_AI_AFR_CTRL_LOAD, 0,
           4999)];
        c19_k_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
          5U, 76U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          76U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c19_covrtInstance, 5U, 76U, 0U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD, c19_d2, -1, 5U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD >= c19_d2) != 0U) != 0U);
        if (c19_k_out) {
          chartInstance->c19_JITTransitionAnimation[76U] = 1U;
          chartInstance->c19_JITTransitionAnimation[71U] = 1U;
        } else {
          chartInstance->c19_JITTransitionAnimation[70U] = 1U;
          *chartInstance->c19_CMEM_REF_CHARGE_AIR_PR =
            sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR;
        }
      } else {
        chartInstance->c19_JITTransitionAnimation[78U] = 1U;
        chartInstance->c19_JITTransitionAnimation[81U] = 1U;
        c19_d3 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1246U, 14, 5, 0U, (int32_T)DEF_AI_AFR_CTRL_LOAD, 0,
           4999)];
        c19_l_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
          5U, 80U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          80U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c19_covrtInstance, 5U, 80U, 0U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD, c19_d3, -1, 5U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD >= c19_d3) != 0U) != 0U);
        if (c19_l_out) {
          chartInstance->c19_JITTransitionAnimation[80U] = 1U;
          chartInstance->c19_JITTransitionAnimation[79U] = 1U;
          *chartInstance->c19_CMEM_REF_CHARGE_AIR_PR =
            fCal_PID_Gain_QAl7lwekdsjF7siSPUjnnC((uint8_T)AFR_M_DIESEL,
            *chartInstance->c19_AI_ENGINE_SPEED,
            sECU_baseline_SLocalData.m_m_LAI_LOAD, 0U);
          c19_d5 = *chartInstance->c19_CMEM_REF_CHARGE_AIR_PR;
          sf_mex_printf("%s =\\n", "CMEM_REF_CHARGE_AIR_PR");
          sf_mex_call(chartInstance->c19_fEmlrtCtx, NULL, "disp", 0U, 1U, 6,
                      c19_d5);
        } else {
          chartInstance->c19_JITTransitionAnimation[82U] = 1U;
          *chartInstance->c19_CMEM_REF_CHARGE_AIR_PR =
            sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR;
        }
      }
    }

    chartInstance->c19_is_SET_CHARGE_AIR_PR = c19_IN_NO_ACTIVE_CHILD;
    chartInstance->c19_is_SET_CHARGE_AIR_PR = c19_IN_INIT;
    chartInstance->c19_temporalCounter_i3 = 0U;
  }

  switch (chartInstance->c19_is_PID_AFR_CTRL_BK) {
   case c19_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 53, 0, c19_IN_INIT);
    c19_g_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      2U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 2U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      2U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_PID_AFR_CTRL, 1.0, 0, 0U,
      sECU_baseline_SLocalData.m_m_STEP_PID_AFR_CTRL == 1) != 0U) != 0U);
    if (c19_g_out) {
      chartInstance->c19_JITTransitionAnimation[2U] = 1U;
      chartInstance->c19_is_PID_AFR_CTRL_BK = c19_IN_NO_ACTIVE_CHILD;
      sECU_baseline_SLocalData.m_m_STEP[36] = true;
      chartInstance->c19_is_PID_AFR_CTRL_BK = c19_IN_PID_AFR_CTRL_PRO;
      chartInstance->c19_JITTransitionAnimation[4U] = 1U;
      chartInstance->c19_is_PID_AFR_CTRL_PRO = c19_IN_PID_AFR_CTRL;
      chartInstance->c19_temporalCounter_i2 = 0U;
      c19_u = sECU_baseline_SLocalData.m_m_MODE;
      if (c19_u > 255) {
        c19_u = 255U;
        sf_data_saturate_error(chartInstance->S, 779U, 69, 4);
      }

      c19_d4 = trunc((*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
                     (chartInstance->S, 779U, 243, 5, 0U, (int32_T)
                      DEF_EN_MSS_MODE, 0, 4999)]);
      c19_b_covSaturation = false;
      if (c19_d4 < 256.0) {
        if (c19_d4 >= 0.0) {
          c19_u3 = (uint8_T)c19_d4;
        } else {
          c19_b_covSaturation = true;
          c19_u3 = 0U;
          sf_data_saturate_error(chartInstance->S, 779U, 243, 5);
        }
      } else if (c19_d4 >= 256.0) {
        c19_b_covSaturation = true;
        c19_u3 = MAX_uint8_T;
        sf_data_saturate_error(chartInstance->S, 779U, 243, 5);
      } else {
        c19_u3 = 0U;
      }

      covrtSaturationUpdateFcn(chartInstance->c19_covrtInstance, 4, 56, 0, 0,
        c19_b_covSaturation);
      c19_d7 = trunc(sECU_baseline_SLocalData.m_m_MPI_ACTIVE);
      c19_d_covSaturation = false;
      if (c19_d7 < 256.0) {
        if (c19_d7 >= 0.0) {
          c19_u5 = (uint8_T)c19_d7;
        } else {
          c19_d_covSaturation = true;
          c19_u5 = 0U;
          sf_data_saturate_error(chartInstance->S, 779U, 285, 10);
        }
      } else if (c19_d7 >= 256.0) {
        c19_d_covSaturation = true;
        c19_u5 = MAX_uint8_T;
        sf_data_saturate_error(chartInstance->S, 779U, 285, 10);
      } else {
        c19_u5 = 0U;
      }

      covrtSaturationUpdateFcn(chartInstance->c19_covrtInstance, 4, 56, 1, 0,
        c19_d_covSaturation);
      AFR_CTRL_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_STEP_PID_AFR_CTRL,
         sECU_baseline_SLocalData.m_m_SELECT_PID_AFR_CTRL, (uint8_T)c19_u,
         (uint8_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
         (chartInstance->S, 779U, 75, 3, 140U, (int32_T)DI_MDO_SELECTION, 0, 139)],
         sECU_baseline_SLocalData.m_m_LAI_LOAD,
         *chartInstance->c19_AI_ENGINE_SPEED,
         sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR,
         sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
          779U, 145, 3, 67U, (int32_T)AI_CA_TEMP_ENG, 0, 119)],
         sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
          779U, 173, 3, 67U, (int32_T)AI_EXH_GAS_TC_OUT_TEMP_A, 0, 119)],
         sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
          779U, 204, 3, 67U, (int32_T)AI_TC_VEL_1, 0, 119)],
         sECU_baseline_SLocalData.m_m_LOUT_SELECT_LOAD_WG, c19_u3, (uint8_T)
         sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          779U, 266, 3, 146U, (int32_T)DO_MSS_ACTIVE, 0, 89)], c19_u5,
         *chartInstance->c19_CMEM_CCO_CURR, (*chartInstance->c19_CPARA)
         [sf_eml_array_bounds_check(chartInstance->S, 779U, 318, 5, 0U, (int32_T)
          DEF_MAX_CCO_N_EN_MSS_MODE, 0, 4999)],
         *chartInstance->c19_CMEM_CCO_MIN_N,
         (sECU_baseline_SLocalData.m_m_LCA_OFFSET_DVT +
          sECU_baseline_SLocalData.m_m_LCA_PR_OFFSET_EGT) +
         sECU_baseline_SLocalData.m_m_LCA_PR_OFFSET_XFER_DIESEL_TO_GAS);
      sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
        779U, 439, 3, 97U, (int32_T)AO_WG_VALVE_SET, 0, 14)] =
        *chartInstance->c19_Waste_Gate_Valve;
    }
    break;

   case c19_IN_PID_AFR_CTRL_PRO:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 53, 0,
                      c19_IN_PID_AFR_CTRL_PRO);
    c19_h_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      3U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 3U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      3U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_PID_AFR_CTRL, 0.0, 0, 0U,
      sECU_baseline_SLocalData.m_m_STEP_PID_AFR_CTRL == 0) != 0U) != 0U);
    if (c19_h_out) {
      chartInstance->c19_JITTransitionAnimation[3U] = 1U;
      chartInstance->c19_is_PID_AFR_CTRL_PRO = c19_IN_NO_ACTIVE_CHILD;
      chartInstance->c19_is_PID_AFR_CTRL_BK = c19_IN_NO_ACTIVE_CHILD;
      sECU_baseline_SLocalData.m_m_STEP[36] = false;
      chartInstance->c19_is_PID_AFR_CTRL_BK = c19_IN_INIT;
      INIT_PID_QAl7lwekdsjF7siSPUjnnC((uint8_T)AFR);
      INIT_PID_QAl7lwekdsjF7siSPUjnnC((uint8_T)AFR_TC_SPEED);
      INIT_PID_QAl7lwekdsjF7siSPUjnnC((uint8_T)AFR_EGT_TC);
      c19_u1 = sECU_baseline_SLocalData.m_m_MODE;
      c19_covSaturation = false;
      if (c19_u1 > 255) {
        c19_covSaturation = true;
        c19_u1 = 255U;
        sf_data_saturate_error(chartInstance->S, 775U, 81, 4);
      }

      covrtSaturationUpdateFcn(chartInstance->c19_covrtInstance, 4, 54, 0, 0,
        c19_covSaturation);
      AFR_CTRL_QAl7lwekdsjF7siSPUjnnC(0U, 0U, (uint8_T)c19_u1, 0U, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0U, 0U, 0U, 0U, 0.0, 0.0, 0.0, 0.0);
    } else {
      sf_temporal_value_range_check_min(chartInstance->S, 800U, 1.0, 0.0);
      c19_e_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 5U,
        0, (chartInstance->c19_sfEvent == c19_event_Timer) != 0U);
      if (c19_e_temp) {
        c19_e_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 5U,
          1, (chartInstance->c19_temporalCounter_i2 >= 1) != 0U);
      }

      c19_j_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
        5U, 5U, 0U, c19_e_temp != 0U);
      if (c19_j_out) {
        chartInstance->c19_JITTransitionAnimation[5U] = 1U;
        chartInstance->c19_JITTransitionAnimation[1U] = 1U;
        chartInstance->c19_is_PID_AFR_CTRL_PRO = c19_IN_NO_ACTIVE_CHILD;
        chartInstance->c19_is_PID_AFR_CTRL_PRO = c19_IN_PID_AFR_CTRL;
        chartInstance->c19_temporalCounter_i2 = 0U;
        c19_u2 = sECU_baseline_SLocalData.m_m_MODE;
        if (c19_u2 > 255) {
          c19_c_covSaturation = true;
          c19_u2 = 255U;
          sf_data_saturate_error(chartInstance->S, 779U, 69, 4);
        }

        covrtSaturationUpdateFcn(chartInstance->c19_covrtInstance, 4, 56, 2, 0,
          c19_c_covSaturation);
        c19_d6 = trunc((*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
                       (chartInstance->S, 779U, 243, 5, 0U, (int32_T)
                        DEF_EN_MSS_MODE, 0, 4999)]);
        if (c19_d6 < 256.0) {
          if (c19_d6 >= 0.0) {
            c19_u4 = (uint8_T)c19_d6;
          } else {
            c19_u4 = 0U;
            sf_data_saturate_error(chartInstance->S, 779U, 243, 5);
          }
        } else if (c19_d6 >= 256.0) {
          c19_u4 = MAX_uint8_T;
          sf_data_saturate_error(chartInstance->S, 779U, 243, 5);
        } else {
          c19_u4 = 0U;
        }

        c19_d8 = trunc(sECU_baseline_SLocalData.m_m_MPI_ACTIVE);
        if (c19_d8 < 256.0) {
          if (c19_d8 >= 0.0) {
            c19_u6 = (uint8_T)c19_d8;
          } else {
            c19_u6 = 0U;
            sf_data_saturate_error(chartInstance->S, 779U, 285, 10);
          }
        } else if (c19_d8 >= 256.0) {
          c19_u6 = MAX_uint8_T;
          sf_data_saturate_error(chartInstance->S, 779U, 285, 10);
        } else {
          c19_u6 = 0U;
        }

        AFR_CTRL_QAl7lwekdsjF7siSPUjnnC
          (sECU_baseline_SLocalData.m_m_STEP_PID_AFR_CTRL,
           sECU_baseline_SLocalData.m_m_SELECT_PID_AFR_CTRL, (uint8_T)c19_u2,
           (uint8_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
           (chartInstance->S, 779U, 75, 3, 140U, (int32_T)DI_MDO_SELECTION, 0,
            139)], sECU_baseline_SLocalData.m_m_LAI_LOAD,
           *chartInstance->c19_AI_ENGINE_SPEED,
           sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR,
           sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
           (chartInstance->S, 779U, 145, 3, 67U, (int32_T)AI_CA_TEMP_ENG, 0, 119)],
           sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
           (chartInstance->S, 779U, 173, 3, 67U, (int32_T)
            AI_EXH_GAS_TC_OUT_TEMP_A, 0, 119)],
           sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
           (chartInstance->S, 779U, 204, 3, 67U, (int32_T)AI_TC_VEL_1, 0, 119)],
           sECU_baseline_SLocalData.m_m_LOUT_SELECT_LOAD_WG, c19_u4, (uint8_T)
           sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
           (chartInstance->S, 779U, 266, 3, 146U, (int32_T)DO_MSS_ACTIVE, 0, 89)],
           c19_u6, *chartInstance->c19_CMEM_CCO_CURR, (*chartInstance->c19_CPARA)
           [sf_eml_array_bounds_check(chartInstance->S, 779U, 318, 5, 0U,
            (int32_T)DEF_MAX_CCO_N_EN_MSS_MODE, 0, 4999)],
           *chartInstance->c19_CMEM_CCO_MIN_N,
           (sECU_baseline_SLocalData.m_m_LCA_OFFSET_DVT +
            sECU_baseline_SLocalData.m_m_LCA_PR_OFFSET_EGT) +
           sECU_baseline_SLocalData.m_m_LCA_PR_OFFSET_XFER_DIESEL_TO_GAS);
        sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
          779U, 439, 3, 97U, (int32_T)AO_WG_VALVE_SET, 0, 14)] =
          *chartInstance->c19_Waste_Gate_Valve;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 53, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c19_is_PID_AFR_CTRL_BK = c19_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c19_AIR_FUEL_RATIO_CTRL_PRO(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c19_d;
  real_T c19_d1;
  real_T c19_d2;
  real_T c19_d3;
  real_T c19_d4;
  real_T c19_d5;
  boolean_T c19_b_out;
  boolean_T c19_b_temp;
  boolean_T c19_c_out;
  boolean_T c19_c_temp;
  boolean_T c19_d_out;
  boolean_T c19_d_temp;
  boolean_T c19_e_out;
  boolean_T c19_e_temp;
  boolean_T c19_f_out;
  boolean_T c19_f_temp;
  boolean_T c19_g_out;
  boolean_T c19_g_temp;
  boolean_T c19_guard1;
  boolean_T c19_guard2;
  boolean_T c19_guard3;
  boolean_T c19_h_out;
  boolean_T c19_i_out;
  boolean_T c19_j_out;
  boolean_T c19_k_out;
  boolean_T c19_l_out;
  boolean_T c19_m_out;
  boolean_T c19_n_out;
  boolean_T c19_o_out;
  boolean_T c19_out;
  boolean_T c19_temp;
  sf_temporal_value_range_check_min(chartInstance->S, 1429U, 1.0, 0.0);
  c19_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 101U, 0,
    (chartInstance->c19_sfEvent == c19_event_Timer) != 0U);
  if (c19_temp) {
    c19_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 101U, 1,
      (chartInstance->c19_temporalCounter_i1 >= 1) != 0U);
  }

  c19_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
    101U, 0U, c19_temp != 0U);
  if (c19_out) {
    chartInstance->c19_JITTransitionAnimation[101U] = 1U;
    chartInstance->c19_JITTransitionAnimation[102U] = 1U;
    c19_d = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1433U, 1, 5, 0U, (int32_T)DEF_SELECT_AFR_CTRL_MANUAL, 0,
       4999)];
    c19_b_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      105U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 105U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      105U, 0U, c19_d, 0.0, -1, 0U, c19_d == 0.0) != 0U) != 0U);
    c19_guard1 = false;
    c19_guard2 = false;
    c19_guard3 = false;
    if (c19_b_out) {
      chartInstance->c19_JITTransitionAnimation[105U] = 1U;
      c19_b_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 107U,
        0, (sECU_baseline_SLocalData.m_m_EV_MODE == ESD) != 0U);
      if (c19_b_temp) {
        c19_b_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          107U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPING) != 0U);
      }

      c19_d_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
        5U, 107U, 0U, c19_b_temp != 0U);
      if (c19_d_out) {
        chartInstance->c19_JITTransitionAnimation[107U] = 1U;
        chartInstance->c19_JITTransitionAnimation[106U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP_PID_AFR_CTRL = 0U;
        sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
          1434U, 23, 3, 97U, (int32_T)AO_WG_VALVE_SET, 0, 14)] = 0.0;
        chartInstance->c19_EGT_TC_SPEED_FLAG = 0U;
        covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 658U, (real_T)
                          chartInstance->c19_EGT_TC_SPEED_FLAG);
        chartInstance->c19_JITTransitionAnimation[99U] = 1U;
        c19_guard1 = true;
      } else {
        c19_c_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          108U, 0, (sECU_baseline_SLocalData.m_m_EV_MODE == ESD) != 0U);
        if (c19_c_temp) {
          c19_c_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
            108U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPING) != 0U);
        }

        c19_f_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
          5U, 108U, 0U, (!c19_c_temp) != 0U);
        if (c19_f_out) {
          chartInstance->c19_JITTransitionAnimation[108U] = 1U;
          c19_g_out = covrtTransitionDecUpdateFcn
            (chartInstance->c19_covrtInstance, 5U, 110U, 0U, covrtCondUpdateFcn
             (chartInstance->c19_covrtInstance, 5U, 110U, 0,
              (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPING) != 0U) != 0U);
          if (c19_g_out) {
            chartInstance->c19_JITTransitionAnimation[110U] = 1U;
            chartInstance->c19_JITTransitionAnimation[109U] = 1U;
            sECU_baseline_SLocalData.m_m_STEP_PID_AFR_CTRL = 0U;
            sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
              (chartInstance->S, 1437U, 23, 3, 97U, (int32_T)AO_WG_VALVE_SET, 0,
               14)] = 100.0;
            chartInstance->c19_EGT_TC_SPEED_FLAG = 0U;
            covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 658U, (real_T)
                              chartInstance->c19_EGT_TC_SPEED_FLAG);
            chartInstance->c19_JITTransitionAnimation[98U] = 1U;
            c19_guard1 = true;
          } else {
            c19_h_out = covrtTransitionDecUpdateFcn
              (chartInstance->c19_covrtInstance, 5U, 111U, 0U,
               (!covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 111U,
                 0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPING) != 0U))
               != 0U);
            if (c19_h_out) {
              chartInstance->c19_JITTransitionAnimation[111U] = 1U;
              c19_d_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance,
                5U, 113U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED)
                != 0U);
              if (!c19_d_temp) {
                c19_d_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance,
                  5U, 113U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY)
                  != 0U);
              }

              c19_i_out = covrtTransitionDecUpdateFcn
                (chartInstance->c19_covrtInstance, 5U, 113U, 0U, c19_d_temp !=
                 0U);
              if (c19_i_out) {
                chartInstance->c19_JITTransitionAnimation[113U] = 1U;
                chartInstance->c19_JITTransitionAnimation[112U] = 1U;
                sECU_baseline_SLocalData.m_m_STEP_PID_AFR_CTRL = 0U;
                sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
                  (chartInstance->S, 1440U, 24, 3, 97U, (int32_T)AO_WG_VALVE_SET,
                   0, 14)] = 100.0;
                chartInstance->c19_EGT_TC_SPEED_FLAG = 0U;
                covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 658U,
                                  (real_T)chartInstance->c19_EGT_TC_SPEED_FLAG);
                chartInstance->c19_JITTransitionAnimation[97U] = 1U;
                c19_guard1 = true;
              } else {
                c19_e_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance,
                  5U, 114U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED)
                  != 0U);
                if (!c19_e_temp) {
                  c19_e_temp = covrtCondUpdateFcn
                    (chartInstance->c19_covrtInstance, 5U, 114U, 1,
                     (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
                }

                c19_j_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c19_covrtInstance, 5U, 114U, 0U, (!c19_e_temp)
                   != 0U);
                if (c19_j_out) {
                  chartInstance->c19_JITTransitionAnimation[114U] = 1U;
                  c19_d3 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
                    (chartInstance->S, 1445U, 14, 5, 0U, (int32_T)
                     DEF_AI_AFR_CTRL_LOAD, 0, 4999)];
                  c19_k_out = covrtTransitionDecUpdateFcn
                    (chartInstance->c19_covrtInstance, 5U, 117U, 0U,
                     covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
                                        117U, 0, (boolean_T)
                                        covrtRelationalopUpdateFcn
                                        (chartInstance->c19_covrtInstance, 5U,
                       117U, 0U, sECU_baseline_SLocalData.m_m_LAI_LOAD, c19_d3,
                       -1, 5U, sECU_baseline_SLocalData.m_m_LAI_LOAD >= c19_d3)
                                        != 0U) != 0U);
                  if (c19_k_out) {
                    chartInstance->c19_JITTransitionAnimation[117U] = 1U;
                    c19_f_temp = covrtCondUpdateFcn
                      (chartInstance->c19_covrtInstance, 5U, 119U, 0,
                       (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
                    if (!c19_f_temp) {
                      c19_f_temp = covrtCondUpdateFcn
                        (chartInstance->c19_covrtInstance, 5U, 119U, 1,
                         (boolean_T)covrtRelationalopUpdateFcn
                         (chartInstance->c19_covrtInstance, 5U, 119U, 0U,
                          (real_T)
                          sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS,
                          1.0, 0, 0U, (int32_T)
                          sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS)
                         != 0U);
                    }

                    c19_l_out = covrtTransitionDecUpdateFcn
                      (chartInstance->c19_covrtInstance, 5U, 119U, 0U,
                       c19_f_temp != 0U);
                    if (c19_l_out) {
                      chartInstance->c19_JITTransitionAnimation[119U] = 1U;
                      chartInstance->c19_JITTransitionAnimation[118U] = 1U;
                      sECU_baseline_SLocalData.m_m_STEP_PID_AFR_CTRL = 1U;
                      sECU_baseline_SLocalData.m_m_SELECT_PID_AFR_CTRL = 4U;
                      chartInstance->c19_EGT_TC_SPEED_FLAG = 0U;
                      covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 658U,
                                        (real_T)
                                        chartInstance->c19_EGT_TC_SPEED_FLAG);
                      chartInstance->c19_JITTransitionAnimation[95U] = 1U;
                      c19_guard1 = true;
                    } else {
                      c19_g_temp = covrtCondUpdateFcn
                        (chartInstance->c19_covrtInstance, 5U, 120U, 0,
                         (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
                      if (!c19_g_temp) {
                        c19_g_temp = covrtCondUpdateFcn
                          (chartInstance->c19_covrtInstance, 5U, 120U, 1,
                           (boolean_T)covrtRelationalopUpdateFcn
                           (chartInstance->c19_covrtInstance, 5U, 120U, 0U,
                            (real_T)
                            sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS,
                            1.0, 0, 0U, (int32_T)
                            sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS)
                           != 0U);
                      }

                      c19_m_out = covrtTransitionDecUpdateFcn
                        (chartInstance->c19_covrtInstance, 5U, 120U, 0U,
                         (!c19_g_temp) != 0U);
                      if (c19_m_out) {
                        chartInstance->c19_JITTransitionAnimation[120U] = 1U;
                        c19_d4 = (*chartInstance->c19_CPARA)
                          [sf_eml_array_bounds_check(chartInstance->S, 1450U, 2,
                          5, 0U, (int32_T)DEF_WG_SOURCE, 0, 4999)];
                        c19_n_out = covrtTransitionDecUpdateFcn
                          (chartInstance->c19_covrtInstance, 5U, 122U, 0U,
                           covrtCondUpdateFcn(chartInstance->c19_covrtInstance,
                                              5U, 122U, 0, (boolean_T)
                                              covrtRelationalopUpdateFcn
                                              (chartInstance->c19_covrtInstance,
                             5U, 122U, 0U, c19_d4, 0.0, -1, 0U, c19_d4 == 0.0)
                                              != 0U) != 0U);
                        if (c19_n_out) {
                          chartInstance->c19_JITTransitionAnimation[122U] = 1U;
                          chartInstance->c19_JITTransitionAnimation[121U] = 1U;
                          sECU_baseline_SLocalData.m_m_STEP_PID_AFR_CTRL = 1U;
                          sECU_baseline_SLocalData.m_m_SELECT_PID_AFR_CTRL = 1U;
                          chartInstance->c19_EGT_TC_SPEED_FLAG = 0U;
                          covrtSigUpdateFcn(chartInstance->c19_covrtInstance,
                                            658U, (real_T)
                                            chartInstance->c19_EGT_TC_SPEED_FLAG);
                          chartInstance->c19_JITTransitionAnimation[94U] = 1U;
                          c19_guard1 = true;
                        } else {
                          c19_d5 = (*chartInstance->c19_CPARA)
                            [sf_eml_array_bounds_check(chartInstance->S, 1451U,
                            1, 5, 0U, (int32_T)DEF_WG_SOURCE, 0, 4999)];
                          c19_o_out = covrtTransitionDecUpdateFcn
                            (chartInstance->c19_covrtInstance, 5U, 123U, 0U,
                             covrtCondUpdateFcn(chartInstance->c19_covrtInstance,
                                                5U, 123U, 0, (boolean_T)
                                                covrtRelationalopUpdateFcn
                                                (chartInstance->c19_covrtInstance,
                               5U, 123U, 0U, c19_d5, 1.0, -1, 0U, c19_d5 == 1.0)
                                                != 0U) != 0U);
                          if (c19_o_out) {
                            chartInstance->c19_JITTransitionAnimation[123U] = 1U;
                            chartInstance->c19_JITTransitionAnimation[124U] = 1U;
                            chartInstance->c19_EGT_TC_SPEED_FLAG = 1U;
                            covrtSigUpdateFcn(chartInstance->c19_covrtInstance,
                                              658U, (real_T)
                                              chartInstance->c19_EGT_TC_SPEED_FLAG);
                            chartInstance->c19_JITTransitionAnimation[93U] = 1U;
                            c19_guard1 = true;
                          } else {
                            c19_guard3 = true;
                          }
                        }
                      } else {
                        c19_guard3 = true;
                      }
                    }
                  } else {
                    c19_guard3 = true;
                  }
                } else {
                  c19_guard2 = true;
                }
              }
            } else {
              c19_guard2 = true;
            }
          }
        } else {
          c19_guard2 = true;
        }
      }
    } else {
      c19_guard2 = true;
    }

    if (c19_guard3) {
      c19_d1 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1444U, 15, 5, 0U, (int32_T)DEF_AI_AFR_CTRL_LOAD, 0,
         4999)];
      c19_c_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
        5U, 116U, 0U, (!covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
        116U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 116U, 0U,
         sECU_baseline_SLocalData.m_m_LAI_LOAD, c19_d1, -1, 5U,
         sECU_baseline_SLocalData.m_m_LAI_LOAD >= c19_d1) != 0U)) != 0U);
      if (c19_c_out) {
        chartInstance->c19_JITTransitionAnimation[116U] = 1U;
        chartInstance->c19_JITTransitionAnimation[115U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP_PID_AFR_CTRL = 0U;
        sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
          1443U, 23, 3, 97U, (int32_T)AO_WG_VALVE_SET, 0, 14)] = 0.0;
        *chartInstance->c19_Waste_Gate_Valve = 0.0;
        chartInstance->c19_EGT_TC_SPEED_FLAG = 0U;
        covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 658U, (real_T)
                          chartInstance->c19_EGT_TC_SPEED_FLAG);
        chartInstance->c19_JITTransitionAnimation[96U] = 1U;
        c19_guard1 = true;
      } else {
        c19_guard2 = true;
      }
    }

    if (c19_guard2) {
      c19_d2 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1432U, 1, 5, 0U, (int32_T)DEF_SELECT_AFR_CTRL_MANUAL,
         0, 4999)];
      c19_e_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
        5U, 104U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
        104U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 104U, 0U, c19_d2, 1.0, -1, 0U,
         c19_d2 == 1.0) != 0U) != 0U);
      if (c19_e_out) {
        chartInstance->c19_JITTransitionAnimation[104U] = 1U;
        chartInstance->c19_JITTransitionAnimation[103U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP_PID_AFR_CTRL = 0U;
        sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
          1431U, 24, 3, 97U, (int32_T)AO_WG_VALVE_SET, 0, 14)] =
          (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          1431U, 47, 5, 0U, (int32_T)DEF_AO_WG_VALVE_SET, 0, 4999)];
        *chartInstance->c19_Waste_Gate_Valve = (*chartInstance->c19_CPARA)
          [sf_eml_array_bounds_check(chartInstance->S, 1431U, 93, 5, 0U,
          (int32_T)DEF_AO_WG_VALVE_SET, 0, 4999)];
        chartInstance->c19_EGT_TC_SPEED_FLAG = 0U;
        covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 658U, (real_T)
                          chartInstance->c19_EGT_TC_SPEED_FLAG);
        chartInstance->c19_JITTransitionAnimation[100U] = 1U;
        c19_guard1 = true;
      }
    }

    if (c19_guard1) {
      chartInstance->c19_is_AIR_FUEL_RATIO_CTRL_PRO = c19_IN_NO_ACTIVE_CHILD;
      chartInstance->c19_is_AIR_FUEL_RATIO_CTRL_PRO = c19_IN_AIR_FUEL_RATIO_CTRL;
      chartInstance->c19_temporalCounter_i1 = 0U;
    }
  }
}

static void c19_EGT_TC_SPEED_LOAD_HYS(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c19_d;
  real_T c19_d1;
  real_T c19_d2;
  real_T c19_d3;
  boolean_T c19_b_out;
  boolean_T c19_b_temp;
  boolean_T c19_c_out;
  boolean_T c19_c_temp;
  boolean_T c19_d_out;
  boolean_T c19_e_out;
  boolean_T c19_guard1;
  boolean_T c19_out;
  boolean_T c19_temp;
  c19_guard1 = false;
  switch (chartInstance->c19_is_EGT_TC_SPEED_LOAD_HYS) {
   case c19_IN_EGT_TC_SPEED_LOAD_HYS_PRO:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 32, 0,
                      c19_IN_EGT_TC_SPEED_LOAD_HYS_PRO);
    c19_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 140U, 0,
      (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
    if (!c19_temp) {
      c19_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 140U,
        1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
    }

    c19_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      140U, 0U, c19_temp != 0U);
    if (c19_out) {
      chartInstance->c19_JITTransitionAnimation[140U] = 1U;
      switch (chartInstance->c19_is_EGT_TC_SPEED_LOAD_HYS_PRO) {
       case c19_IN_GAS:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 33, 1,
                          c19_IN_GAS);
        switch (chartInstance->c19_is_GAS) {
         case c19_IN_ACT_1:
          covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 34, 1,
                            c19_IN_ACT_1);
          chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
          break;

         case c19_IN_ACT_1_1:
          covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 34, 1,
                            c19_IN_ACT_1_1);
          chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
          break;

         case c19_IN_ACT_2:
          covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 34, 1,
                            c19_IN_ACT_2);
          chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
          break;

         case c19_IN_ACT_2_1:
          covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 34, 1,
                            c19_IN_ACT_2_1);
          chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
          break;

         case c19_IN_DELAY1:
          covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 34, 1,
                            c19_IN_DELAY1);
          chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
          break;

         case c19_IN_DELAY1_1:
          covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 34, 1,
                            c19_IN_DELAY1_1);
          chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
          break;

         case c19_IN_DELAY2:
          covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 34, 1,
                            c19_IN_DELAY2);
          chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
          break;

         case c19_IN_DELAY2_2:
          covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 34, 1,
                            c19_IN_DELAY2_2);
          chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
          break;

         case c19_IN_M0:
          covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 34, 1,
                            c19_IN_M0);
          chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
          break;

         case c19_IN_M1:
          covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 34, 1,
                            c19_IN_M1);
          chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
          break;

         case c19_IN_M2:
          covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 34, 1,
                            c19_IN_M2);
          chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 34, 1, 0);
          chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c19_is_EGT_TC_SPEED_LOAD_HYS_PRO = c19_IN_NO_ACTIVE_CHILD;
        break;

       case c19_b_IN_INIT:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 33, 1,
                          c19_b_IN_INIT);
        switch (chartInstance->c19_is_INIT) {
         case c19_IN_END:
          covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 46, 1,
                            c19_IN_END);
          chartInstance->c19_is_INIT = c19_IN_NO_ACTIVE_CHILD;
          break;

         case c19_IN_START:
          covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 46, 1,
                            c19_IN_START);
          chartInstance->c19_is_INIT = c19_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 46, 1, 0);
          chartInstance->c19_is_INIT = c19_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c19_is_EGT_TC_SPEED_LOAD_HYS_PRO = c19_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 33, 1, 0);
        chartInstance->c19_is_EGT_TC_SPEED_LOAD_HYS_PRO = c19_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c19_is_EGT_TC_SPEED_LOAD_HYS = c19_IN_NO_ACTIVE_CHILD;
      chartInstance->c19_is_EGT_TC_SPEED_LOAD_HYS = c19_b_IN_INIT;
    } else {
      switch (chartInstance->c19_is_EGT_TC_SPEED_LOAD_HYS_PRO) {
       case c19_IN_GAS:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 33, 0,
                          c19_IN_GAS);
        c19_GAS(chartInstance);
        break;

       case c19_b_IN_INIT:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 33, 0,
                          c19_b_IN_INIT);
        switch (chartInstance->c19_is_INIT) {
         case c19_IN_END:
          covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 46, 0,
                            c19_IN_END);
          chartInstance->c19_JITTransitionAnimation[142U] = 1U;
          chartInstance->c19_is_INIT = c19_IN_NO_ACTIVE_CHILD;
          chartInstance->c19_is_EGT_TC_SPEED_LOAD_HYS_PRO =
            c19_IN_NO_ACTIVE_CHILD;
          chartInstance->c19_is_EGT_TC_SPEED_LOAD_HYS_PRO = c19_IN_GAS;
          chartInstance->c19_JITTransitionAnimation[150U] = 1U;
          chartInstance->c19_is_GAS = c19_IN_M0;
          break;

         case c19_IN_START:
          covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 46, 0,
                            c19_IN_START);
          c19_d = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1545U, 12, 5, 0U, (int32_T)DEF_EGT_LOAD, 0, 4999)];
          c19_c_out = covrtTransitionDecUpdateFcn
            (chartInstance->c19_covrtInstance, 5U, 145U, 0U, covrtCondUpdateFcn
             (chartInstance->c19_covrtInstance, 5U, 145U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance, 5U,
               145U, 0U, sECU_baseline_SLocalData.m_m_LAI_LOAD, c19_d, -1, 2U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD < c19_d) != 0U) != 0U);
          if (c19_c_out) {
            chartInstance->c19_JITTransitionAnimation[145U] = 1U;
            chartInstance->c19_JITTransitionAnimation[144U] = 1U;
            chartInstance->c19_EGT_TC_SPEED_LOAD_HYS_FLAG = 0U;
            covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 659U, (real_T)
                              chartInstance->c19_EGT_TC_SPEED_LOAD_HYS_FLAG);
            c19_guard1 = true;
          } else {
            c19_d1 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 1547U, 15, 5, 0U, (int32_T)DEF_EGT_LOAD, 0,
               4999)];
            c19_c_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
              147U, 0, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c19_covrtInstance, 5U, 147U, 0U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD, c19_d1, -1, 5U,
               sECU_baseline_SLocalData.m_m_LAI_LOAD >= c19_d1) != 0U);
            if (c19_c_temp) {
              c19_d2 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
                (chartInstance->S, 1547U, 52, 5, 0U, (int32_T)DEF_TC_SPEED_LOAD,
                 0, 4999)];
              c19_c_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance,
                5U, 147U, 1, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c19_covrtInstance, 5U, 147U, 1U,
                 sECU_baseline_SLocalData.m_m_LAI_LOAD, c19_d2, -1, 2U,
                 sECU_baseline_SLocalData.m_m_LAI_LOAD < c19_d2) != 0U);
            }

            c19_d_out = covrtTransitionDecUpdateFcn
              (chartInstance->c19_covrtInstance, 5U, 147U, 0U, c19_c_temp != 0U);
            if (c19_d_out) {
              chartInstance->c19_JITTransitionAnimation[147U] = 1U;
              chartInstance->c19_JITTransitionAnimation[146U] = 1U;
              chartInstance->c19_EGT_TC_SPEED_LOAD_HYS_FLAG = 1U;
              covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 659U, (real_T)
                                chartInstance->c19_EGT_TC_SPEED_LOAD_HYS_FLAG);
              c19_guard1 = true;
            } else {
              c19_d3 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
                (chartInstance->S, 1549U, 14, 5, 0U, (int32_T)DEF_TC_SPEED_LOAD,
                 0, 4999)];
              c19_e_out = covrtTransitionDecUpdateFcn
                (chartInstance->c19_covrtInstance, 5U, 149U, 0U,
                 covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 149U,
                                    0, (boolean_T)covrtRelationalopUpdateFcn
                                    (chartInstance->c19_covrtInstance, 5U, 149U,
                   0U, sECU_baseline_SLocalData.m_m_LAI_LOAD, c19_d3, -1, 5U,
                   sECU_baseline_SLocalData.m_m_LAI_LOAD >= c19_d3) != 0U) != 0U);
              if (c19_e_out) {
                chartInstance->c19_JITTransitionAnimation[149U] = 1U;
                chartInstance->c19_JITTransitionAnimation[148U] = 1U;
                chartInstance->c19_EGT_TC_SPEED_LOAD_HYS_FLAG = 2U;
                covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 659U,
                                  (real_T)
                                  chartInstance->c19_EGT_TC_SPEED_LOAD_HYS_FLAG);
                c19_guard1 = true;
              }
            }
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 46, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c19_is_INIT = c19_IN_NO_ACTIVE_CHILD;
          break;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 33, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c19_is_EGT_TC_SPEED_LOAD_HYS_PRO = c19_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   case c19_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 32, 0, c19_b_IN_INIT);
    c19_b_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 139U,
      0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
    if (!c19_b_temp) {
      c19_b_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 139U,
        1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
    }

    c19_b_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      139U, 0U, (!c19_b_temp) != 0U);
    if (c19_b_out) {
      chartInstance->c19_JITTransitionAnimation[139U] = 1U;
      chartInstance->c19_is_EGT_TC_SPEED_LOAD_HYS = c19_IN_NO_ACTIVE_CHILD;
      chartInstance->c19_is_EGT_TC_SPEED_LOAD_HYS =
        c19_IN_EGT_TC_SPEED_LOAD_HYS_PRO;
      chartInstance->c19_JITTransitionAnimation[141U] = 1U;
      chartInstance->c19_is_EGT_TC_SPEED_LOAD_HYS_PRO = c19_b_IN_INIT;
      chartInstance->c19_JITTransitionAnimation[143U] = 1U;
      chartInstance->c19_is_INIT = c19_IN_START;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 32, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c19_is_EGT_TC_SPEED_LOAD_HYS = c19_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c19_guard1) {
    chartInstance->c19_is_INIT = c19_IN_NO_ACTIVE_CHILD;
    chartInstance->c19_is_INIT = c19_IN_END;
  }
}

static void c19_GAS(SFc19_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c19_d;
  real_T c19_d1;
  real_T c19_d2;
  real_T c19_d3;
  real_T c19_d4;
  real_T c19_d5;
  real_T c19_d6;
  real_T c19_d7;
  real_T c19_d8;
  real_T c19_d9;
  boolean_T c19_b_out;
  boolean_T c19_c_out;
  boolean_T c19_d_out;
  boolean_T c19_e_out;
  boolean_T c19_f_out;
  boolean_T c19_g_out;
  boolean_T c19_h_out;
  boolean_T c19_i_out;
  boolean_T c19_j_out;
  boolean_T c19_out;
  switch (chartInstance->c19_is_GAS) {
   case c19_IN_ACT_1:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 34, 0, c19_IN_ACT_1);
    chartInstance->c19_JITTransitionAnimation[151U] = 1U;
    chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
    chartInstance->c19_is_GAS = c19_IN_M0;
    break;

   case c19_IN_ACT_1_1:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 34, 0,
                      c19_IN_ACT_1_1);
    chartInstance->c19_JITTransitionAnimation[162U] = 1U;
    chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
    chartInstance->c19_is_GAS = c19_IN_M1;
    break;

   case c19_IN_ACT_2:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 34, 0, c19_IN_ACT_2);
    chartInstance->c19_JITTransitionAnimation[164U] = 1U;
    chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
    chartInstance->c19_is_GAS = c19_IN_M1;
    break;

   case c19_IN_ACT_2_1:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 34, 0,
                      c19_IN_ACT_2_1);
    chartInstance->c19_JITTransitionAnimation[174U] = 1U;
    chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
    chartInstance->c19_is_GAS = c19_IN_M2;
    break;

   case c19_IN_DELAY1:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 34, 0, c19_IN_DELAY1);
    c19_d = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1568U, 16, 5, 0U, (int32_T)DEF_EGT_LOAD, 0, 4999)] -
      (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
      1568U, 36, 5, 0U, (int32_T)DEF_EGT_TC_SPEED_LOAD_HYS, 0, 4999)];
    c19_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      159U, 0U, (!covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 159U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance,
      5U, 159U, 0U, sECU_baseline_SLocalData.m_m_LAI_LOAD, c19_d, -1, 2U,
      sECU_baseline_SLocalData.m_m_LAI_LOAD < c19_d) != 0U)) != 0U);
    if (c19_out) {
      chartInstance->c19_JITTransitionAnimation[159U] = 1U;
      chartInstance->c19_JITTransitionAnimation[160U] = 1U;
      chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
      chartInstance->c19_is_GAS = c19_IN_M1;
    } else {
      chartInstance->c19_JITTransitionAnimation[157U] = 1U;
      chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
      chartInstance->c19_is_GAS = c19_IN_ACT_1;
      chartInstance->c19_EGT_TC_SPEED_LOAD_HYS_FLAG = 0U;
      covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 659U, (real_T)
                        chartInstance->c19_EGT_TC_SPEED_LOAD_HYS_FLAG);
    }
    break;

   case c19_IN_DELAY1_1:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 34, 0,
                      c19_IN_DELAY1_1);
    c19_d1 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1564U, 16, 5, 0U, (int32_T)DEF_EGT_LOAD, 0, 4999)];
    c19_b_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      155U, 0U, (!covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 155U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance,
      5U, 155U, 0U, sECU_baseline_SLocalData.m_m_LAI_LOAD, c19_d1, -1, 5U,
      sECU_baseline_SLocalData.m_m_LAI_LOAD >= c19_d1) != 0U)) != 0U);
    if (c19_b_out) {
      chartInstance->c19_JITTransitionAnimation[155U] = 1U;
      chartInstance->c19_JITTransitionAnimation[153U] = 1U;
      chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
      chartInstance->c19_is_GAS = c19_IN_M0;
    } else {
      c19_d7 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1563U, 15, 5, 0U, (int32_T)DEF_TC_SPEED_LOAD, 0, 4999)];
      c19_h_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
        5U, 154U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
        154U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 154U, 0U,
         sECU_baseline_SLocalData.m_m_LAI_LOAD, c19_d7, -1, 5U,
         sECU_baseline_SLocalData.m_m_LAI_LOAD >= c19_d7) != 0U) != 0U);
      if (c19_h_out) {
        chartInstance->c19_JITTransitionAnimation[154U] = 1U;
        chartInstance->c19_JITTransitionAnimation[156U] = 1U;
        chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
        chartInstance->c19_is_GAS = c19_IN_M1;
      } else {
        chartInstance->c19_JITTransitionAnimation[158U] = 1U;
        chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
        chartInstance->c19_is_GAS = c19_IN_ACT_1_1;
        chartInstance->c19_EGT_TC_SPEED_LOAD_HYS_FLAG = 1U;
        covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 659U, (real_T)
                          chartInstance->c19_EGT_TC_SPEED_LOAD_HYS_FLAG);
      }
    }
    break;

   case c19_IN_DELAY2:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 34, 0, c19_IN_DELAY2);
    c19_d2 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1579U, 16, 5, 0U, (int32_T)DEF_TC_SPEED_LOAD, 0, 4999)]
      - (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
      1579U, 41, 5, 0U, (int32_T)DEF_EGT_TC_SPEED_LOAD_HYS, 0, 4999)];
    c19_c_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      170U, 0U, (!covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 170U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance,
      5U, 170U, 0U, sECU_baseline_SLocalData.m_m_LAI_LOAD, c19_d2, -1, 2U,
      sECU_baseline_SLocalData.m_m_LAI_LOAD < c19_d2) != 0U)) != 0U);
    if (c19_c_out) {
      chartInstance->c19_JITTransitionAnimation[170U] = 1U;
      chartInstance->c19_JITTransitionAnimation[172U] = 1U;
      chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
      chartInstance->c19_is_GAS = c19_IN_M2;
    } else {
      c19_d8 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1580U, 13, 5, 0U, (int32_T)DEF_EGT_LOAD, 0, 4999)];
      c19_i_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
        5U, 171U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
        171U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 171U, 0U,
         sECU_baseline_SLocalData.m_m_LAI_LOAD, c19_d8, -1, 2U,
         sECU_baseline_SLocalData.m_m_LAI_LOAD < c19_d8) != 0U) != 0U);
      if (c19_i_out) {
        chartInstance->c19_JITTransitionAnimation[171U] = 1U;
        chartInstance->c19_JITTransitionAnimation[163U] = 1U;
        chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
        chartInstance->c19_is_GAS = c19_IN_M1;
      } else {
        chartInstance->c19_JITTransitionAnimation[168U] = 1U;
        chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
        chartInstance->c19_is_GAS = c19_IN_ACT_2;
        chartInstance->c19_EGT_TC_SPEED_LOAD_HYS_FLAG = 1U;
        covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 659U, (real_T)
                          chartInstance->c19_EGT_TC_SPEED_LOAD_HYS_FLAG);
      }
    }
    break;

   case c19_IN_DELAY2_2:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 34, 0,
                      c19_IN_DELAY2_2);
    c19_d3 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1576U, 16, 5, 0U, (int32_T)DEF_TC_SPEED_LOAD, 0, 4999)];
    c19_d_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      167U, 0U, (!covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 167U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance,
      5U, 167U, 0U, sECU_baseline_SLocalData.m_m_LAI_LOAD, c19_d3, -1, 5U,
      sECU_baseline_SLocalData.m_m_LAI_LOAD >= c19_d3) != 0U)) != 0U);
    if (c19_d_out) {
      chartInstance->c19_JITTransitionAnimation[167U] = 1U;
      chartInstance->c19_JITTransitionAnimation[166U] = 1U;
      chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
      chartInstance->c19_is_GAS = c19_IN_M1;
    } else {
      chartInstance->c19_JITTransitionAnimation[169U] = 1U;
      chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
      chartInstance->c19_is_GAS = c19_IN_ACT_2_1;
      chartInstance->c19_EGT_TC_SPEED_LOAD_HYS_FLAG = 2U;
      covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 659U, (real_T)
                        chartInstance->c19_EGT_TC_SPEED_LOAD_HYS_FLAG);
    }
    break;

   case c19_IN_M0:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 34, 0, c19_IN_M0);
    c19_d4 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1561U, 15, 5, 0U, (int32_T)DEF_EGT_LOAD, 0, 4999)];
    c19_e_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      152U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 152U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      152U, 0U, sECU_baseline_SLocalData.m_m_LAI_LOAD, c19_d4, -1, 5U,
      sECU_baseline_SLocalData.m_m_LAI_LOAD >= c19_d4) != 0U) != 0U);
    if (c19_e_out) {
      chartInstance->c19_JITTransitionAnimation[152U] = 1U;
      chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
      chartInstance->c19_is_GAS = c19_IN_DELAY1_1;
    }
    break;

   case c19_IN_M1:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 34, 0, c19_IN_M1);
    c19_d5 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1570U, 15, 5, 0U, (int32_T)DEF_EGT_LOAD, 0, 4999)] -
      (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
      1570U, 35, 5, 0U, (int32_T)DEF_EGT_TC_SPEED_LOAD_HYS, 0, 4999)];
    c19_f_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      161U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 161U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      161U, 0U, sECU_baseline_SLocalData.m_m_LAI_LOAD, c19_d5, -1, 2U,
      sECU_baseline_SLocalData.m_m_LAI_LOAD < c19_d5) != 0U) != 0U);
    if (c19_f_out) {
      chartInstance->c19_JITTransitionAnimation[161U] = 1U;
      chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
      chartInstance->c19_is_GAS = c19_IN_DELAY1;
    } else {
      c19_d9 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1574U, 14, 5, 0U, (int32_T)DEF_TC_SPEED_LOAD, 0, 4999)];
      c19_j_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
        5U, 165U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
        165U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 165U, 0U,
         sECU_baseline_SLocalData.m_m_LAI_LOAD, c19_d9, -1, 5U,
         sECU_baseline_SLocalData.m_m_LAI_LOAD >= c19_d9) != 0U) != 0U);
      if (c19_j_out) {
        chartInstance->c19_JITTransitionAnimation[165U] = 1U;
        chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
        chartInstance->c19_is_GAS = c19_IN_DELAY2_2;
      }
    }
    break;

   case c19_IN_M2:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 34, 0, c19_IN_M2);
    c19_d6 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1582U, 15, 5, 0U, (int32_T)DEF_TC_SPEED_LOAD, 0, 4999)]
      - (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
      1582U, 40, 5, 0U, (int32_T)DEF_EGT_TC_SPEED_LOAD_HYS, 0, 4999)];
    c19_g_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      173U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 173U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      173U, 0U, sECU_baseline_SLocalData.m_m_LAI_LOAD, c19_d6, -1, 2U,
      sECU_baseline_SLocalData.m_m_LAI_LOAD < c19_d6) != 0U) != 0U);
    if (c19_g_out) {
      chartInstance->c19_JITTransitionAnimation[173U] = 1U;
      chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
      chartInstance->c19_is_GAS = c19_IN_DELAY2;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 34, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c19_is_GAS = c19_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c19_TC_SPEED_HYS(SFc19_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c19_d;
  real_T c19_d1;
  real_T c19_d2;
  real_T c19_d3;
  boolean_T c19_b_out;
  boolean_T c19_b_temp;
  boolean_T c19_c_out;
  boolean_T c19_c_temp;
  boolean_T c19_d_out;
  boolean_T c19_d_temp;
  boolean_T c19_e_temp;
  boolean_T c19_f_temp;
  boolean_T c19_out;
  boolean_T c19_temp;
  switch (chartInstance->c19_is_TC_SPEED_HYS) {
   case c19_IN_TC_SPEED_HYS_INIT:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 59, 0,
                      c19_IN_TC_SPEED_HYS_INIT);
    c19_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 133U, 0,
      (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
    if (!c19_temp) {
      c19_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 133U,
        1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
    }

    c19_c_temp = c19_temp;
    if (!c19_c_temp) {
      c19_c_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 133U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 133U, 0U, (real_T)
         chartInstance->c19_EGT_TC_SPEED_FLAG, 0.0, 0, 0U,
         chartInstance->c19_EGT_TC_SPEED_FLAG == 0) != 0U);
    }

    c19_e_temp = c19_c_temp;
    if (!c19_e_temp) {
      c19_e_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 133U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 133U, 1U, (real_T)
         chartInstance->c19_EGT_TC_SPEED_LOAD_HYS_FLAG, 1.0, 0, 1U,
         chartInstance->c19_EGT_TC_SPEED_LOAD_HYS_FLAG != 1) != 0U);
    }

    c19_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      133U, 0U, (!c19_e_temp) != 0U);
    if (c19_out) {
      chartInstance->c19_JITTransitionAnimation[133U] = 1U;
      chartInstance->c19_is_TC_SPEED_HYS = c19_IN_NO_ACTIVE_CHILD;
      chartInstance->c19_is_TC_SPEED_HYS = c19_IN_TC_SPEED_HYS_PRO;
      chartInstance->c19_JITTransitionAnimation[135U] = 1U;
      chartInstance->c19_is_TC_SPEED_HYS_PRO = c19_IN_START;
      chartInstance->c19_TC_SPEED_HYS_FLAG = 0.0;
      covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 664U,
                        chartInstance->c19_TC_SPEED_HYS_FLAG);
    }
    break;

   case c19_IN_TC_SPEED_HYS_PRO:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 59, 0,
                      c19_IN_TC_SPEED_HYS_PRO);
    c19_b_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 134U,
      0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
    if (!c19_b_temp) {
      c19_b_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 134U,
        1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
    }

    c19_d_temp = c19_b_temp;
    if (!c19_d_temp) {
      c19_d_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 134U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 134U, 0U, (real_T)
         chartInstance->c19_EGT_TC_SPEED_FLAG, 0.0, 0, 0U,
         chartInstance->c19_EGT_TC_SPEED_FLAG == 0) != 0U);
    }

    c19_f_temp = c19_d_temp;
    if (!c19_f_temp) {
      c19_f_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 134U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 134U, 1U, (real_T)
         chartInstance->c19_EGT_TC_SPEED_LOAD_HYS_FLAG, 1.0, 0, 1U,
         chartInstance->c19_EGT_TC_SPEED_LOAD_HYS_FLAG != 1) != 0U);
    }

    c19_b_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      134U, 0U, c19_f_temp != 0U);
    if (c19_b_out) {
      chartInstance->c19_JITTransitionAnimation[134U] = 1U;
      switch (chartInstance->c19_is_TC_SPEED_HYS_PRO) {
       case c19_IN_ACT:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 61, 1,
                          c19_IN_ACT);
        chartInstance->c19_is_TC_SPEED_HYS_PRO = c19_IN_NO_ACTIVE_CHILD;
        break;

       case c19_IN_START:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 61, 1,
                          c19_IN_START);
        chartInstance->c19_is_TC_SPEED_HYS_PRO = c19_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 61, 1, 0);
        chartInstance->c19_is_TC_SPEED_HYS_PRO = c19_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c19_is_TC_SPEED_HYS = c19_IN_NO_ACTIVE_CHILD;
      chartInstance->c19_is_TC_SPEED_HYS = c19_IN_TC_SPEED_HYS_INIT;
      chartInstance->c19_TC_SPEED_HYS_FLAG = 0.0;
      covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 664U,
                        chartInstance->c19_TC_SPEED_HYS_FLAG);
    } else {
      switch (chartInstance->c19_is_TC_SPEED_HYS_PRO) {
       case c19_IN_ACT:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 61, 0,
                          c19_IN_ACT);
        c19_d = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1528U, 2, 3, 67U, (int32_T)AI_TC_VEL_1, 0, 119)];
        c19_d2 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1528U, 24, 5, 0U, (int32_T)DEF_SET_TC_SPEED, 0,
           4999)] * 1000.0 - (*chartInstance->c19_CPARA)
          [sf_eml_array_bounds_check(chartInstance->S, 1528U, 61, 5, 0U,
          (int32_T)DEF_SET_TC_SPEED, 0, 4999)] * 1000.0 *
          (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          1528U, 90, 5, 0U, (int32_T)DEF_TC_SPEED_HYS, 0, 4999)] * 0.01;
        c19_c_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
          5U, 137U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          137U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c19_covrtInstance, 5U, 137U, 0U, c19_d, c19_d2, -1, 3U,
           c19_d <= c19_d2) != 0U) != 0U);
        if (c19_c_out) {
          chartInstance->c19_JITTransitionAnimation[137U] = 1U;
          chartInstance->c19_is_TC_SPEED_HYS_PRO = c19_IN_NO_ACTIVE_CHILD;
          chartInstance->c19_is_TC_SPEED_HYS_PRO = c19_IN_START;
          chartInstance->c19_TC_SPEED_HYS_FLAG = 0.0;
          covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 664U,
                            chartInstance->c19_TC_SPEED_HYS_FLAG);
        } else {
          chartInstance->c19_TC_SPEED_HYS_FLAG = 1.0;
          covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 664U,
                            chartInstance->c19_TC_SPEED_HYS_FLAG);
        }
        break;

       case c19_IN_START:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 61, 0,
                          c19_IN_START);
        c19_d1 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1527U, 2, 3, 67U, (int32_T)AI_TC_VEL_1, 0, 119)];
        c19_d3 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1527U, 20, 5, 0U, (int32_T)DEF_SET_TC_SPEED, 0,
           4999)] * 1000.0;
        c19_d_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
          5U, 136U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          136U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c19_covrtInstance, 5U, 136U, 0U, c19_d1, c19_d3, -1,
           5U, c19_d1 >= c19_d3) != 0U) != 0U);
        if (c19_d_out) {
          chartInstance->c19_JITTransitionAnimation[136U] = 1U;
          chartInstance->c19_is_TC_SPEED_HYS_PRO = c19_IN_NO_ACTIVE_CHILD;
          chartInstance->c19_is_TC_SPEED_HYS_PRO = c19_IN_ACT;
          chartInstance->c19_TC_SPEED_HYS_FLAG = 1.0;
          covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 664U,
                            chartInstance->c19_TC_SPEED_HYS_FLAG);
        } else {
          chartInstance->c19_TC_SPEED_HYS_FLAG = 0.0;
          covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 664U,
                            chartInstance->c19_TC_SPEED_HYS_FLAG);
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 61, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c19_is_TC_SPEED_HYS_PRO = c19_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 59, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c19_is_TC_SPEED_HYS = c19_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c19_EGT_TC_SPEED_PRO(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c19_d;
  real_T c19_d1;
  real_T c19_d10;
  real_T c19_d11;
  real_T c19_d12;
  real_T c19_d13;
  real_T c19_d14;
  real_T c19_d15;
  real_T c19_d16;
  real_T c19_d17;
  real_T c19_d2;
  real_T c19_d3;
  real_T c19_d4;
  real_T c19_d5;
  real_T c19_d6;
  real_T c19_d7;
  real_T c19_d8;
  real_T c19_d9;
  int16_T c19_i;
  int16_T c19_i1;
  boolean_T c19_b_out;
  boolean_T c19_b_temp;
  boolean_T c19_c_out;
  boolean_T c19_c_temp;
  boolean_T c19_d_out;
  boolean_T c19_d_temp;
  boolean_T c19_e_out;
  boolean_T c19_e_temp;
  boolean_T c19_f_out;
  boolean_T c19_f_temp;
  boolean_T c19_g_out;
  boolean_T c19_g_temp;
  boolean_T c19_guard1;
  boolean_T c19_guard2;
  boolean_T c19_guard3;
  boolean_T c19_guard4;
  boolean_T c19_guard5;
  boolean_T c19_guard6;
  boolean_T c19_h_out;
  boolean_T c19_h_temp;
  boolean_T c19_i_out;
  boolean_T c19_i_temp;
  boolean_T c19_j_out;
  boolean_T c19_j_temp;
  boolean_T c19_k_out;
  boolean_T c19_k_temp;
  boolean_T c19_l_out;
  boolean_T c19_l_temp;
  boolean_T c19_m_out;
  boolean_T c19_m_temp;
  boolean_T c19_n_out;
  boolean_T c19_n_temp;
  boolean_T c19_o_out;
  boolean_T c19_o_temp;
  boolean_T c19_out;
  boolean_T c19_p_out;
  boolean_T c19_temp;
  c19_guard1 = false;
  c19_guard2 = false;
  c19_guard3 = false;
  c19_guard4 = false;
  c19_guard5 = false;
  c19_guard6 = false;
  switch (chartInstance->c19_is_EGT_TC_SPEED_PRO) {
   case c19_IN_EGT_TC_SPEED_INIT:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 50, 0,
                      c19_IN_EGT_TC_SPEED_INIT);
    sf_temporal_value_range_check_min(chartInstance->S, 1619U, 1.0, 0.0);
    c19_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 179U, 0,
      (chartInstance->c19_sfEvent == c19_event_Timer) != 0U);
    if (c19_temp) {
      c19_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 179U,
        1, (chartInstance->c19_temporalCounter_i4 >= 1) != 0U);
    }

    c19_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      179U, 0U, c19_temp != 0U);
    if (c19_out) {
      chartInstance->c19_JITTransitionAnimation[179U] = 1U;
      c19_b_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
        5U, 181U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
        181U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 181U, 0U, (real_T)
         chartInstance->c19_EGT_TC_SPEED_FLAG, 1.0, 0, 0U,
         chartInstance->c19_EGT_TC_SPEED_FLAG == 1) != 0U) != 0U);
      if (c19_b_out) {
        chartInstance->c19_JITTransitionAnimation[181U] = 1U;
        c19_d3 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1623U, 3, 5, 0U, (int32_T)DEF_TC_SPEED_HYS, 0, 4999)];
        c19_e_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          183U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c19_covrtInstance, 5U, 183U, 0U, c19_d3, 0.0, -1, 1U,
           c19_d3 != 0.0) != 0U);
        if (c19_e_temp) {
          c19_d6 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1623U, 34, 5, 0U, (int32_T)DEF_EGT_LOAD, 0, 4999)];
          c19_e_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
            183U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c19_covrtInstance, 5U, 183U, 1U, c19_d6, 0.0, -1, 1U,
             c19_d6 != 0.0) != 0U);
        }

        c19_g_temp = c19_e_temp;
        if (c19_g_temp) {
          c19_d9 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1623U, 68, 5, 0U, (int32_T)DEF_EGT_LOAD, 0, 4999)];
          c19_d10 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1623U, 91, 5, 0U, (int32_T)DEF_TC_SPEED_LOAD, 0,
             4999)];
          c19_g_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
            183U, 2, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c19_covrtInstance, 5U, 183U, 2U, c19_d9, c19_d10, -1,
             1U, c19_d9 != c19_d10) != 0U);
        }

        c19_i_temp = c19_g_temp;
        if (c19_i_temp) {
          c19_d11 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1623U, 127, 5, 0U, (int32_T)DEF_EGT_LOAD, 0, 4999)]
            + (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1623U, 149, 5, 0U, (int32_T)
             DEF_EGT_TC_SPEED_LOAD_HYS, 0, 4999)];
          c19_d12 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1623U, 185, 5, 0U, (int32_T)DEF_TC_SPEED_LOAD, 0,
             4999)];
          c19_i_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
            183U, 3, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c19_covrtInstance, 5U, 183U, 3U, c19_d11, c19_d12,
             -1, 2U, c19_d11 < c19_d12) != 0U);
        }

        c19_l_temp = c19_i_temp;
        if (c19_l_temp) {
          c19_d13 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1623U, 220, 5, 0U, (int32_T)DEF_TC_SPEED_LOAD, 0,
             4999)];
          c19_l_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
            183U, 4, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c19_covrtInstance, 5U, 183U, 4U, c19_d13, 100.0, -1,
             4U, c19_d13 > 100.0) != 0U);
        }

        c19_g_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
          5U, 183U, 0U, (!c19_l_temp) != 0U);
        if (c19_g_out) {
          chartInstance->c19_JITTransitionAnimation[183U] = 1U;
          chartInstance->c19_JITTransitionAnimation[202U] = 1U;
          sECU_baseline_SLocalData.m_m_LDEBUG[30] = 1.0;
          c19_k_out = covrtTransitionDecUpdateFcn
            (chartInstance->c19_covrtInstance, 5U, 184U, 0U, covrtCondUpdateFcn
             (chartInstance->c19_covrtInstance, 5U, 184U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance, 5U,
               184U, 0U, (real_T)chartInstance->c19_TC_SPEED_LOAD_HYS_FLAG, 1.0,
               0, 0U, (int32_T)chartInstance->c19_TC_SPEED_LOAD_HYS_FLAG) != 0U)
             != 0U);
          if (c19_k_out) {
            chartInstance->c19_JITTransitionAnimation[184U] = 1U;
            c19_guard4 = true;
          } else {
            c19_n_out = covrtTransitionDecUpdateFcn
              (chartInstance->c19_covrtInstance, 5U, 182U, 0U,
               covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 182U, 0,
                                  (boolean_T)covrtRelationalopUpdateFcn
                                  (chartInstance->c19_covrtInstance, 5U, 182U,
                 0U, (real_T)chartInstance->c19_TC_SPEED_LOAD_HYS_FLAG, 0.0, 0,
                 0U, !chartInstance->c19_TC_SPEED_LOAD_HYS_FLAG) != 0U) != 0U);
            if (c19_n_out) {
              chartInstance->c19_JITTransitionAnimation[182U] = 1U;
              c19_guard2 = true;
            } else {
              c19_guard6 = true;
            }
          }
        } else {
          c19_guard6 = true;
        }
      } else {
        c19_guard3 = true;
      }
    }
    break;

   case c19_IN_SCR_ONOFF:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 50, 0,
                      c19_IN_SCR_ONOFF);
    chartInstance->c19_JITTransitionAnimation[177U] = 1U;
    chartInstance->c19_is_EGT_TC_SPEED_PRO = c19_IN_NO_ACTIVE_CHILD;
    chartInstance->c19_is_EGT_TC_SPEED_PRO = c19_IN_EGT_TC_SPEED_INIT;
    chartInstance->c19_temporalCounter_i4 = 0U;
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 50, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c19_is_EGT_TC_SPEED_PRO = c19_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c19_guard6) {
    c19_d = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1625U, 1, 5, 0U, (int32_T)DEF_TC_SPEED_HYS, 0, 4999)];
    c19_b_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 185U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance,
      5U, 185U, 0U, c19_d, 0.0, -1, 1U, c19_d != 0.0) != 0U);
    if (c19_b_temp) {
      c19_d1 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1625U, 32, 5, 0U, (int32_T)DEF_EGT_LOAD, 0, 4999)];
      c19_b_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 185U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 185U, 1U, c19_d1, 0.0, -1, 1U,
         c19_d1 != 0.0) != 0U);
    }

    c19_c_temp = c19_b_temp;
    if (c19_c_temp) {
      c19_d2 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1625U, 60, 5, 0U, (int32_T)DEF_EGT_LOAD, 0, 4999)];
      c19_d4 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1625U, 83, 5, 0U, (int32_T)DEF_TC_SPEED_LOAD, 0, 4999)];
      c19_c_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 185U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 185U, 2U, c19_d2, c19_d4, -1, 1U,
         c19_d2 != c19_d4) != 0U);
    }

    c19_d_temp = c19_c_temp;
    if (c19_d_temp) {
      c19_d5 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1625U, 119, 5, 0U, (int32_T)DEF_EGT_LOAD, 0, 4999)] +
        (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
        1625U, 141, 5, 0U, (int32_T)DEF_EGT_TC_SPEED_LOAD_HYS, 0, 4999)];
      c19_d7 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1625U, 177, 5, 0U, (int32_T)DEF_TC_SPEED_LOAD, 0,
         4999)];
      c19_d_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 185U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 185U, 3U, c19_d5, c19_d7, -1, 2U,
         c19_d5 < c19_d7) != 0U);
    }

    c19_f_temp = c19_d_temp;
    if (c19_f_temp) {
      c19_d8 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1625U, 212, 5, 0U, (int32_T)DEF_TC_SPEED_LOAD, 0,
         4999)];
      c19_f_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 185U,
        4, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 185U, 4U, c19_d8, 100.0, -1, 4U,
         c19_d8 > 100.0) != 0U);
    }

    c19_d_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      185U, 0U, c19_f_temp != 0U);
    if (c19_d_out) {
      chartInstance->c19_JITTransitionAnimation[185U] = 1U;
      chartInstance->c19_JITTransitionAnimation[201U] = 1U;
      sECU_baseline_SLocalData.m_m_LDEBUG[30] = 2.0;
      c19_f_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
        5U, 188U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
        188U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 188U, 0U, (real_T)
         chartInstance->c19_EGT_TC_SPEED_LOAD_HYS_FLAG, 2.0, 0, 0U,
         chartInstance->c19_EGT_TC_SPEED_LOAD_HYS_FLAG == 2) != 0U) != 0U);
      if (c19_f_out) {
        chartInstance->c19_JITTransitionAnimation[188U] = 1U;
        c19_guard5 = true;
      } else {
        c19_h_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
          5U, 186U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          186U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c19_covrtInstance, 5U, 186U, 0U, (real_T)
           chartInstance->c19_EGT_TC_SPEED_LOAD_HYS_FLAG, 0.0, 0, 0U,
           chartInstance->c19_EGT_TC_SPEED_LOAD_HYS_FLAG == 0) != 0U) != 0U);
        if (c19_h_out) {
          chartInstance->c19_JITTransitionAnimation[186U] = 1U;
          c19_guard2 = true;
        } else {
          c19_j_out = covrtTransitionDecUpdateFcn
            (chartInstance->c19_covrtInstance, 5U, 187U, 0U, covrtCondUpdateFcn
             (chartInstance->c19_covrtInstance, 5U, 187U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance, 5U,
               187U, 0U, (real_T)chartInstance->c19_EGT_TC_SPEED_LOAD_HYS_FLAG,
               1.0, 0, 0U, chartInstance->c19_EGT_TC_SPEED_LOAD_HYS_FLAG == 1)
              != 0U) != 0U);
          if (c19_j_out) {
            chartInstance->c19_JITTransitionAnimation[187U] = 1U;
            c19_l_out = covrtTransitionDecUpdateFcn
              (chartInstance->c19_covrtInstance, 5U, 190U, 0U,
               covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 190U, 0,
                                  (boolean_T)covrtRelationalopUpdateFcn
                                  (chartInstance->c19_covrtInstance, 5U, 190U,
                 0U, chartInstance->c19_TC_SPEED_HYS_FLAG, 1.0, -1, 0U,
                 chartInstance->c19_TC_SPEED_HYS_FLAG == 1.0) != 0U) != 0U);
            if (c19_l_out) {
              chartInstance->c19_JITTransitionAnimation[190U] = 1U;
              c19_guard5 = true;
            } else {
              c19_o_out = covrtTransitionDecUpdateFcn
                (chartInstance->c19_covrtInstance, 5U, 189U, 0U,
                 covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 189U,
                                    0, (boolean_T)covrtRelationalopUpdateFcn
                                    (chartInstance->c19_covrtInstance, 5U, 189U,
                   0U, chartInstance->c19_TC_SPEED_HYS_FLAG, 0.0, -1, 0U,
                   chartInstance->c19_TC_SPEED_HYS_FLAG == 0.0) != 0U) != 0U);
              if (c19_o_out) {
                chartInstance->c19_JITTransitionAnimation[189U] = 1U;
                c19_guard2 = true;
              } else {
                c19_guard3 = true;
              }
            }
          } else {
            c19_guard3 = true;
          }
        }
      }
    } else {
      c19_guard3 = true;
    }
  }

  if (c19_guard5) {
    chartInstance->c19_JITTransitionAnimation[192U] = 1U;
    c19_guard4 = true;
  }

  if (c19_guard4) {
    chartInstance->c19_JITTransitionAnimation[191U] = 1U;
    sECU_baseline_SLocalData.m_m_STEP_PID_AFR_CTRL = 1U;
    sECU_baseline_SLocalData.m_m_SELECT_PID_AFR_CTRL = 2U;
    chartInstance->c19_JITTransitionAnimation[176U] = 1U;
    c19_guard1 = true;
  }

  if (c19_guard3) {
    c19_c_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      180U, 0U, (!covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 180U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance,
      5U, 180U, 0U, (real_T)chartInstance->c19_EGT_TC_SPEED_FLAG, 1.0, 0, 0U,
      chartInstance->c19_EGT_TC_SPEED_FLAG == 1) != 0U)) != 0U);
    if (c19_c_out) {
      chartInstance->c19_JITTransitionAnimation[180U] = 1U;
      chartInstance->c19_JITTransitionAnimation[178U] = 1U;
      c19_guard1 = true;
    }
  }

  if (c19_guard2) {
    chartInstance->c19_is_EGT_TC_SPEED_PRO = c19_IN_NO_ACTIVE_CHILD;
    chartInstance->c19_is_EGT_TC_SPEED_PRO = c19_IN_SCR_ONOFF;
    chartInstance->c19_JITTransitionAnimation[198U] = 1U;
    c19_i = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
      (chartInstance->S, 1649U, 3, 3, 140U, (int32_T)DI_SCR_OPERATION_ACTIVE, 0,
       139)];
    c19_h_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 199U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance,
      5U, 199U, 0U, (real_T)c19_i, 1.0, 0, 0U, c19_i == 1) != 0U);
    if (!c19_h_temp) {
      c19_j_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 199U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 199U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_iCommSCR, 1.0, 0, 0U,
         sECU_baseline_SLocalData.m_m_iCommSCR == 1) != 0U);
      if (c19_j_temp) {
        c19_k_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          199U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c19_covrtInstance, 5U, 199U, 2U, (real_T)
           sECU_baseline_SLocalData.m_m_iTier3ActPre, 1.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_iTier3ActPre == 1) != 0U);
        if (!c19_k_temp) {
          c19_k_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
            199U, 3, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c19_covrtInstance, 5U, 199U, 3U, (real_T)
             sECU_baseline_SLocalData.m_m_iTier3Act, 1.0, 0, 0U,
             sECU_baseline_SLocalData.m_m_iTier3Act == 1) != 0U);
        }

        c19_j_temp = c19_k_temp;
      }

      c19_h_temp = c19_j_temp;
    }

    c19_e_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      199U, 0U, (!c19_h_temp) != 0U);
    if (c19_e_out) {
      chartInstance->c19_JITTransitionAnimation[199U] = 1U;
      chartInstance->c19_JITTransitionAnimation[200U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP_PID_AFR_CTRL = 1U;
      sECU_baseline_SLocalData.m_m_SELECT_PID_AFR_CTRL = 1U;
    } else {
      c19_i1 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 1647U, 2, 3, 140U, (int32_T)DI_SCR_OPERATION_ACTIVE,
         0, 139)];
      c19_m_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 197U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 197U, 0U, (real_T)c19_i1, 1.0, 0,
         0U, c19_i1 == 1) != 0U);
      if (!c19_m_temp) {
        c19_n_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          197U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c19_covrtInstance, 5U, 197U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_iCommSCR, 1.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_iCommSCR == 1) != 0U);
        if (c19_n_temp) {
          c19_o_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
            197U, 2, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c19_covrtInstance, 5U, 197U, 2U, (real_T)
             sECU_baseline_SLocalData.m_m_iTier3ActPre, 1.0, 0, 0U,
             sECU_baseline_SLocalData.m_m_iTier3ActPre == 1) != 0U);
          if (!c19_o_temp) {
            c19_o_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
              197U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c19_covrtInstance, 5U, 197U, 3U, (real_T)
               sECU_baseline_SLocalData.m_m_iTier3Act, 1.0, 0, 0U,
               sECU_baseline_SLocalData.m_m_iTier3Act == 1) != 0U);
          }

          c19_n_temp = c19_o_temp;
        }

        c19_m_temp = c19_n_temp;
      }

      c19_i_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
        5U, 197U, 0U, c19_m_temp != 0U);
      if (c19_i_out) {
        chartInstance->c19_JITTransitionAnimation[197U] = 1U;
        c19_d14 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1644U, 2, 3, 67U, (int32_T)AI_EXH_GAS_TC_OUT_TEMP_A,
           0, 119)];
        c19_d15 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1644U, 35, 5, 0U, (int32_T)DEF_EGT_TC_TEMP_WG_CLOSE,
           0, 4999)];
        c19_m_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
          5U, 194U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          194U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c19_covrtInstance, 5U, 194U, 0U, c19_d14, c19_d15, -1,
           5U, c19_d14 >= c19_d15) != 0U) != 0U);
        if (c19_m_out) {
          chartInstance->c19_JITTransitionAnimation[194U] = 1U;
          chartInstance->c19_JITTransitionAnimation[193U] = 1U;
          sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
            (chartInstance->S, 1643U, 1, 3, 97U, (int32_T)AO_WG_VALVE_SET, 0, 14)]
            = 0.0;
          sECU_baseline_SLocalData.m_m_STEP_PID_AFR_CTRL = 0U;
        } else {
          c19_d16 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 1646U, 3, 3, 67U, (int32_T)
             AI_EXH_GAS_TC_OUT_TEMP_A, 0, 119)];
          c19_d17 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1646U, 36, 5, 0U, (int32_T)
             DEF_EGT_TC_TEMP_WG_CLOSE, 0, 4999)];
          c19_p_out = covrtTransitionDecUpdateFcn
            (chartInstance->c19_covrtInstance, 5U, 196U, 0U,
             (!covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 196U, 0,
               (boolean_T)covrtRelationalopUpdateFcn
               (chartInstance->c19_covrtInstance, 5U, 196U, 0U, c19_d16, c19_d17,
                -1, 5U, c19_d16 >= c19_d17) != 0U)) != 0U);
          if (c19_p_out) {
            chartInstance->c19_JITTransitionAnimation[196U] = 1U;
            chartInstance->c19_JITTransitionAnimation[195U] = 1U;
            sECU_baseline_SLocalData.m_m_STEP_PID_AFR_CTRL = 1U;
            sECU_baseline_SLocalData.m_m_SELECT_PID_AFR_CTRL = 3U;
          }
        }
      }
    }
  }

  if (c19_guard1) {
    chartInstance->c19_is_EGT_TC_SPEED_PRO = c19_IN_NO_ACTIVE_CHILD;
    chartInstance->c19_is_EGT_TC_SPEED_PRO = c19_IN_EGT_TC_SPEED_INIT;
    chartInstance->c19_temporalCounter_i4 = 0U;
  }
}

static void c19_ABP_GRU(SFc19_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c19_d;
  real_T c19_d1;
  int32_T c19_i;
  int32_T c19_i1;
  int32_T c19_i2;
  uint32_T c19_u;
  boolean_T c19_b_out;
  boolean_T c19_c_out;
  boolean_T c19_d_out;
  boolean_T c19_e_out;
  boolean_T c19_f_out;
  boolean_T c19_g_out;
  boolean_T c19_h_out;
  boolean_T c19_i_out;
  boolean_T c19_out;
  boolean_T c19_temp;
  switch (chartInstance->c19_is_ABP_GRU) {
   case c19_IN_ABP_BLK:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 2, 0, c19_IN_ABP_BLK);
    c19_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      29U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 29U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      29U, 0U, (real_T)chartInstance->c19_STEP_ABP_CTRL, 0.0, 0, 0U,
      chartInstance->c19_STEP_ABP_CTRL == 0U) != 0U) != 0U);
    if (c19_out) {
      chartInstance->c19_JITTransitionAnimation[29U] = 1U;
      switch (chartInstance->c19_is_STEP_ABP_2_BLK) {
       case c19_IN_STEP_ABP_2_PRO:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 13, 1,
                          c19_IN_STEP_ABP_2_PRO);
        c19_exit_internal_STEP_ABP_2_PRO(chartInstance);
        chartInstance->c19_is_STEP_ABP_2_BLK = c19_IN_NO_ACTIVE_CHILD;
        break;

       case c19_IN_STEP_ABP_2_START:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 13, 1,
                          c19_IN_STEP_ABP_2_START);
        chartInstance->c19_is_STEP_ABP_2_BLK = c19_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 13, 1, 0);
        chartInstance->c19_is_STEP_ABP_2_BLK = c19_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c19_is_active_STEP_ABP_2_BLK = 0U;
      switch (chartInstance->c19_is_STEP_ABP_1_BLK) {
       case c19_IN_STEP_ABP_1_PRO:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 4, 1,
                          c19_IN_STEP_ABP_1_PRO);
        c19_exit_internal_STEP_ABP_1_PRO(chartInstance);
        chartInstance->c19_is_STEP_ABP_1_BLK = c19_IN_NO_ACTIVE_CHILD;
        break;

       case c19_IN_STEP_ABP_1_START:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 4, 1,
                          c19_IN_STEP_ABP_1_START);
        chartInstance->c19_is_STEP_ABP_1_BLK = c19_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 4, 1, 0);
        chartInstance->c19_is_STEP_ABP_1_BLK = c19_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c19_is_active_STEP_ABP_1_BLK = 0U;
      switch (chartInstance->c19_is_STEP_ABP_3_BLK) {
       case c19_IN_STEP_ABP_3_PRO:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 20, 1,
                          c19_IN_STEP_ABP_3_PRO);
        c19_exit_internal_STEP_ABP_3_PRO(chartInstance);
        chartInstance->c19_is_STEP_ABP_3_BLK = c19_IN_NO_ACTIVE_CHILD;
        break;

       case c19_IN_STEP_ABP_3_START:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 20, 1,
                          c19_IN_STEP_ABP_3_START);
        chartInstance->c19_is_STEP_ABP_3_BLK = c19_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 20, 1, 0);
        chartInstance->c19_is_STEP_ABP_3_BLK = c19_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c19_is_active_STEP_ABP_3_BLK = 0U;
      chartInstance->c19_is_ABP_GRU = c19_IN_NO_ACTIVE_CHILD;
      chartInstance->c19_is_ABP_GRU = c19_IN_ABP_BLK_INIT;
      c19_enter_atomic_ABP_BLK_INIT(chartInstance);
    } else {
      switch (chartInstance->c19_is_STEP_ABP_3_BLK) {
       case c19_IN_STEP_ABP_3_PRO:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 20, 0,
                          c19_IN_STEP_ABP_3_PRO);
        c19_d_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
          5U, 45U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          45U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c19_covrtInstance, 5U, 45U, 0U, (real_T)
           chartInstance->c19_STEP_ABP[2], 0.0, 0, 0U,
           chartInstance->c19_STEP_ABP[2] == 0U) != 0U) != 0U);
        if (c19_d_out) {
          chartInstance->c19_JITTransitionAnimation[45U] = 1U;
          c19_exit_internal_STEP_ABP_3_PRO(chartInstance);
          chartInstance->c19_is_STEP_ABP_3_BLK = c19_IN_NO_ACTIVE_CHILD;
          chartInstance->c19_is_STEP_ABP_3_BLK = c19_IN_STEP_ABP_3_START;
        } else {
          switch (chartInstance->c19_is_STEP_ABP_3_PRO) {
           case c19_IN_CYCLE:
            covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 21, 0,
                              c19_IN_CYCLE);
            chartInstance->c19_JITTransitionAnimation[14U] = 1U;
            c19_d1 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 1089U, 11, 5, 0U, (int32_T)DEF_ABP_TEMP, 0,
               4999)] - (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 1089U, 31, 5, 0U, (int32_T)DEF_ABP_HYS, 0, 4999)];
            c19_h_out = covrtTransitionDecUpdateFcn
              (chartInstance->c19_covrtInstance, 5U, 10U, 0U, covrtCondUpdateFcn
               (chartInstance->c19_covrtInstance, 5U, 10U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance, 5U,
                 10U, 0U, chartInstance->c19_IN_TEMP, c19_d1, -1, 2U,
                 chartInstance->c19_IN_TEMP < c19_d1) != 0U) != 0U);
            if (c19_h_out) {
              chartInstance->c19_JITTransitionAnimation[10U] = 1U;
              chartInstance->c19_JITTransitionAnimation[12U] = 1U;
              chartInstance->c19_STEP_ABP[2] = 0U;
              for (c19_i1 = 0; c19_i1 < 3; c19_i1++) {
                covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 661U,
                                  (real_T)chartInstance->c19_STEP_ABP[c19_i1]);
              }

              chartInstance->c19_STEP_ABP[1] = 1U;
              for (c19_i2 = 0; c19_i2 < 3; c19_i2++) {
                covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 661U,
                                  (real_T)chartInstance->c19_STEP_ABP[c19_i2]);
              }

              chartInstance->c19_is_STEP_ABP_3_PRO = c19_IN_NO_ACTIVE_CHILD;
              chartInstance->c19_is_STEP_ABP_3_PRO = c19_b_IN_INIT;
            } else {
              chartInstance->c19_JITTransitionAnimation[15U] = 1U;
              chartInstance->c19_JITTransitionAnimation[11U] = 1U;
              chartInstance->c19_JITTransitionAnimation[16U] = 1U;
              chartInstance->c19_is_STEP_ABP_3_PRO = c19_IN_NO_ACTIVE_CHILD;
              chartInstance->c19_is_STEP_ABP_3_PRO = c19_IN_MOVE_1;
              sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
                (chartInstance->S, 1093U, 8, 3, 97U, (int32_T)AO_ABP_VALVE_SET_A,
                 0, 14)] = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
                (chartInstance->S, 1093U, 33, 5, 0U, (int32_T)DEF_ABP_POS_3, 0,
                 4999)];
            }
            break;

           case c19_b_IN_INIT:
            covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 21, 0,
                              c19_b_IN_INIT);
            c19_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c19_covrtInstance, 5U, 8U, 0U, covrtCondUpdateFcn
               (chartInstance->c19_covrtInstance, 5U, 8U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance, 5U,
                 8U, 0U, (real_T)chartInstance->c19_STEP_ABP[2], 1.0, 0, 0U,
                 chartInstance->c19_STEP_ABP[2] == 1U) != 0U) != 0U);
            if (c19_f_out) {
              chartInstance->c19_JITTransitionAnimation[8U] = 1U;
              chartInstance->c19_is_STEP_ABP_3_PRO = c19_IN_NO_ACTIVE_CHILD;
              chartInstance->c19_is_STEP_ABP_3_PRO = c19_IN_MOVE_1;
              sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
                (chartInstance->S, 1093U, 8, 3, 97U, (int32_T)AO_ABP_VALVE_SET_A,
                 0, 14)] = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
                (chartInstance->S, 1093U, 33, 5, 0U, (int32_T)DEF_ABP_POS_3, 0,
                 4999)];
            }
            break;

           case c19_IN_MOVE_1:
            covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 21, 0,
                              c19_IN_MOVE_1);
            c19_d = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 1209U, 14, 5, 0U, (int32_T)DEF_ABP_POS_3, 0,
               4999)];
            c19_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c19_covrtInstance, 5U, 67U, 0U, covrtCondUpdateFcn
               (chartInstance->c19_covrtInstance, 5U, 67U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance, 5U,
                 67U, 0U, sECU_baseline_SLocalData.m_m_LFEED_ABP_A, c19_d, -1,
                 0U, sECU_baseline_SLocalData.m_m_LFEED_ABP_A == c19_d) != 0U)
               != 0U);
            if (c19_g_out) {
              chartInstance->c19_JITTransitionAnimation[67U] = 1U;
              chartInstance->c19_is_STEP_ABP_3_PRO = c19_IN_NO_ACTIVE_CHILD;
              chartInstance->c19_is_STEP_ABP_3_PRO = c19_IN_MOVE_2;
              chartInstance->c19_temporalCounter_i9 = 0U;
              sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
                (chartInstance->S, 1208U, 8, 3, 97U, (int32_T)AO_ABP_VALVE_SET_A,
                 0, 14)] = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
                (chartInstance->S, 1208U, 33, 5, 0U, (int32_T)DEF_ABP_POS_3, 0,
                 4999)];
            } else {
              sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
                (chartInstance->S, 1093U, 8, 3, 97U, (int32_T)AO_ABP_VALVE_SET_A,
                 0, 14)] = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
                (chartInstance->S, 1093U, 33, 5, 0U, (int32_T)DEF_ABP_POS_3, 0,
                 4999)];
            }
            break;

           case c19_IN_MOVE_2:
            covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 21, 0,
                              c19_IN_MOVE_2);
            sf_temporal_value_range_check_min(chartInstance->S, 1088U, (real_T)
              (uint32_T)((*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
                         (chartInstance->S, 1088U, 0, 5, 0U, (int32_T)
                          DEF_ABP_DELAY_ACT, 0, 4999)] * TICK_50), 0.0);
            c19_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
              9U, 0, (chartInstance->c19_sfEvent == c19_event_Timer) != 0U);
            if (c19_temp) {
              c19_u = (uint32_T)((*chartInstance->c19_CPARA)
                                 [sf_eml_array_bounds_check(chartInstance->S,
                1088U, 6, 5, 0U, (int32_T)DEF_ABP_DELAY_ACT, 0, 4999)] * TICK_50);
              c19_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
                9U, 1, (chartInstance->c19_temporalCounter_i9 >= c19_u) != 0U);
            }

            c19_i_out = covrtTransitionDecUpdateFcn
              (chartInstance->c19_covrtInstance, 5U, 9U, 0U, c19_temp != 0U);
            if (c19_i_out) {
              chartInstance->c19_JITTransitionAnimation[9U] = 1U;
              chartInstance->c19_is_STEP_ABP_3_PRO = c19_IN_NO_ACTIVE_CHILD;
              chartInstance->c19_is_STEP_ABP_3_PRO = c19_IN_CYCLE;
            } else {
              sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
                (chartInstance->S, 1208U, 8, 3, 97U, (int32_T)AO_ABP_VALVE_SET_A,
                 0, 14)] = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
                (chartInstance->S, 1208U, 33, 5, 0U, (int32_T)DEF_ABP_POS_3, 0,
                 4999)];
            }
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 21, 0, 0);

            /* Unreachable state, for coverage only */
            chartInstance->c19_is_STEP_ABP_3_PRO = c19_IN_NO_ACTIVE_CHILD;
            break;
          }
        }
        break;

       case c19_IN_STEP_ABP_3_START:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 20, 0,
                          c19_IN_STEP_ABP_3_START);
        c19_e_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
          5U, 32U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          32U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c19_covrtInstance, 5U, 32U, 0U, (real_T)
           chartInstance->c19_STEP_ABP[2], 1.0, 0, 0U,
           chartInstance->c19_STEP_ABP[2] == 1U) != 0U) != 0U);
        if (c19_e_out) {
          chartInstance->c19_JITTransitionAnimation[32U] = 1U;
          chartInstance->c19_is_STEP_ABP_3_BLK = c19_IN_NO_ACTIVE_CHILD;
          chartInstance->c19_is_STEP_ABP_3_BLK = c19_IN_STEP_ABP_3_PRO;
          chartInstance->c19_JITTransitionAnimation[13U] = 1U;
          chartInstance->c19_is_STEP_ABP_3_PRO = c19_b_IN_INIT;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 20, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c19_is_STEP_ABP_3_BLK = c19_IN_NO_ACTIVE_CHILD;
        break;
      }

      c19_STEP_ABP_1_BLK(chartInstance);
      c19_STEP_ABP_2_BLK(chartInstance);
    }
    break;

   case c19_IN_ABP_BLK_INIT:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 2, 0,
                      c19_IN_ABP_BLK_INIT);
    c19_b_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      26U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 26U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      26U, 0U, (real_T)chartInstance->c19_STEP_ABP_CTRL, 1.0, 0, 0U,
      chartInstance->c19_STEP_ABP_CTRL == 1U) != 0U) != 0U);
    if (c19_b_out) {
      chartInstance->c19_JITTransitionAnimation[26U] = 1U;
      chartInstance->c19_is_ABP_GRU = c19_IN_NO_ACTIVE_CHILD;
      sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
        1121U, 20, 3, 97U, (int32_T)AO_ABP_VALVE_SET_A, 0, 14)] = 0.0;
      chartInstance->c19_is_ABP_GRU = c19_b_IN_DELAY;
    }
    break;

   case c19_b_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 2, 0, c19_b_IN_DELAY);
    c19_c_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      68U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 68U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      68U, 0U, sECU_baseline_SLocalData.m_m_LFEED_ABP_A, 0.0, -1, 0U,
      sECU_baseline_SLocalData.m_m_LFEED_ABP_A == 0.0) != 0U) != 0U);
    if (c19_c_out) {
      chartInstance->c19_JITTransitionAnimation[68U] = 1U;
      chartInstance->c19_is_ABP_GRU = c19_IN_NO_ACTIVE_CHILD;
      chartInstance->c19_STEP_ABP[0] = 1U;
      for (c19_i = 0; c19_i < 3; c19_i++) {
        covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 661U, (real_T)
                          chartInstance->c19_STEP_ABP[c19_i]);
      }

      chartInstance->c19_is_ABP_GRU = c19_IN_ABP_BLK;
      chartInstance->c19_is_active_STEP_ABP_3_BLK = 1U;
      chartInstance->c19_JITTransitionAnimation[7U] = 1U;
      chartInstance->c19_is_STEP_ABP_3_BLK = c19_IN_STEP_ABP_3_START;
      chartInstance->c19_is_active_STEP_ABP_1_BLK = 1U;
      chartInstance->c19_JITTransitionAnimation[22U] = 1U;
      chartInstance->c19_is_STEP_ABP_1_BLK = c19_IN_STEP_ABP_1_START;
      chartInstance->c19_is_active_STEP_ABP_2_BLK = 1U;
      chartInstance->c19_JITTransitionAnimation[24U] = 1U;
      chartInstance->c19_is_STEP_ABP_2_BLK = c19_IN_STEP_ABP_2_START;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 2, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c19_is_ABP_GRU = c19_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c19_exit_internal_STEP_ABP_3_PRO(SFc19_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  switch (chartInstance->c19_is_STEP_ABP_3_PRO) {
   case c19_IN_CYCLE:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 21, 1, c19_IN_CYCLE);
    chartInstance->c19_is_STEP_ABP_3_PRO = c19_IN_NO_ACTIVE_CHILD;
    break;

   case c19_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 21, 1, c19_b_IN_INIT);
    chartInstance->c19_is_STEP_ABP_3_PRO = c19_IN_NO_ACTIVE_CHILD;
    break;

   case c19_IN_MOVE_1:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 21, 1, c19_IN_MOVE_1);
    chartInstance->c19_is_STEP_ABP_3_PRO = c19_IN_NO_ACTIVE_CHILD;
    break;

   case c19_IN_MOVE_2:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 21, 1, c19_IN_MOVE_2);
    chartInstance->c19_is_STEP_ABP_3_PRO = c19_IN_NO_ACTIVE_CHILD;
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 21, 1, 0);
    chartInstance->c19_is_STEP_ABP_3_PRO = c19_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c19_STEP_ABP_1_BLK(SFc19_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c19_d;
  real_T c19_d1;
  real_T c19_d2;
  real_T c19_d3;
  int32_T c19_i;
  int32_T c19_i1;
  uint32_T c19_u;
  uint32_T c19_u1;
  boolean_T c19_b_out;
  boolean_T c19_b_temp;
  boolean_T c19_c_out;
  boolean_T c19_c_temp;
  boolean_T c19_d_out;
  boolean_T c19_e_out;
  boolean_T c19_f_out;
  boolean_T c19_g_out;
  boolean_T c19_h_out;
  boolean_T c19_i_out;
  boolean_T c19_j_out;
  boolean_T c19_out;
  boolean_T c19_temp;
  switch (chartInstance->c19_is_STEP_ABP_1_BLK) {
   case c19_IN_STEP_ABP_1_PRO:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 4, 0,
                      c19_IN_STEP_ABP_1_PRO);
    c19_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      33U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 33U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      33U, 0U, (real_T)chartInstance->c19_STEP_ABP[0], 0.0, 0, 0U,
      chartInstance->c19_STEP_ABP[0] == 0U) != 0U) != 0U);
    if (c19_out) {
      chartInstance->c19_JITTransitionAnimation[33U] = 1U;
      c19_exit_internal_STEP_ABP_1_PRO(chartInstance);
      chartInstance->c19_is_STEP_ABP_1_BLK = c19_IN_NO_ACTIVE_CHILD;
      chartInstance->c19_is_STEP_ABP_1_BLK = c19_IN_STEP_ABP_1_START;
    } else {
      switch (chartInstance->c19_is_STEP_ABP_1_PRO) {
       case c19_IN_CYCLE:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 5, 0,
                          c19_IN_CYCLE);
        chartInstance->c19_JITTransitionAnimation[43U] = 1U;
        c19_d1 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1141U, 10, 5, 0U, (int32_T)DEF_ABP_TEMP, 0, 4999)];
        c19_f_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
          5U, 40U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          40U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c19_covrtInstance, 5U, 40U, 0U,
           chartInstance->c19_IN_TEMP, c19_d1, -1, 4U,
           chartInstance->c19_IN_TEMP > c19_d1) != 0U) != 0U);
        if (c19_f_out) {
          chartInstance->c19_JITTransitionAnimation[40U] = 1U;
          chartInstance->c19_JITTransitionAnimation[20U] = 1U;
          chartInstance->c19_STEP_ABP[0] = 0U;
          for (c19_i = 0; c19_i < 3; c19_i++) {
            covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 661U, (real_T)
                              chartInstance->c19_STEP_ABP[c19_i]);
          }

          chartInstance->c19_STEP_ABP[1] = 1U;
          for (c19_i1 = 0; c19_i1 < 3; c19_i1++) {
            covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 661U, (real_T)
                              chartInstance->c19_STEP_ABP[c19_i1]);
          }

          chartInstance->c19_is_STEP_ABP_1_PRO = c19_IN_NO_ACTIVE_CHILD;
          chartInstance->c19_is_STEP_ABP_1_PRO = c19_c_IN_INIT;
        } else {
          chartInstance->c19_JITTransitionAnimation[19U] = 1U;
          c19_d3 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1106U, 11, 5, 0U, (int32_T)DEF_ABP_TEMP, 0, 4999)]
            - (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1106U, 31, 5, 0U, (int32_T)DEF_ABP_HYS, 0, 4999)];
          c19_i_out = covrtTransitionDecUpdateFcn
            (chartInstance->c19_covrtInstance, 5U, 18U, 0U, covrtCondUpdateFcn
             (chartInstance->c19_covrtInstance, 5U, 18U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance, 5U,
               18U, 0U, chartInstance->c19_IN_TEMP, c19_d3, -1, 2U,
               chartInstance->c19_IN_TEMP < c19_d3) != 0U) != 0U);
          if (c19_i_out) {
            chartInstance->c19_JITTransitionAnimation[18U] = 1U;
            chartInstance->c19_is_STEP_ABP_1_PRO = c19_IN_NO_ACTIVE_CHILD;
            chartInstance->c19_is_STEP_ABP_1_PRO = c19_IN_FULLY_CLOSE;
            sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
              (chartInstance->S, 1129U, 13, 3, 97U, (int32_T)AO_ABP_VALVE_SET_A,
               0, 14)] = 0.0;
          } else {
            chartInstance->c19_JITTransitionAnimation[36U] = 1U;
            chartInstance->c19_JITTransitionAnimation[25U] = 1U;
            chartInstance->c19_is_STEP_ABP_1_PRO = c19_IN_NO_ACTIVE_CHILD;
            chartInstance->c19_is_STEP_ABP_1_PRO = c19_IN_CYCLE;
          }
        }
        break;

       case c19_IN_FULLY_CLOSE:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 5, 0,
                          c19_IN_FULLY_CLOSE);
        c19_c_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
          5U, 65U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          65U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c19_covrtInstance, 5U, 65U, 0U,
           sECU_baseline_SLocalData.m_m_LFEED_ABP_A, 0.0, -1, 0U,
           sECU_baseline_SLocalData.m_m_LFEED_ABP_A == 0.0) != 0U) != 0U);
        if (c19_c_out) {
          chartInstance->c19_JITTransitionAnimation[65U] = 1U;
          chartInstance->c19_is_STEP_ABP_1_PRO = c19_IN_NO_ACTIVE_CHILD;
          chartInstance->c19_is_STEP_ABP_1_PRO = c19_IN_FULLY_CLOSE_1;
          chartInstance->c19_temporalCounter_i10 = 0U;
          sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
            (chartInstance->S, 1202U, 15, 3, 97U, (int32_T)AO_ABP_VALVE_SET_A, 0,
             14)] = 0.0;
        } else {
          sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
            (chartInstance->S, 1129U, 13, 3, 97U, (int32_T)AO_ABP_VALVE_SET_A, 0,
             14)] = 0.0;
        }
        break;

       case c19_IN_FULLY_CLOSE_1:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 5, 0,
                          c19_IN_FULLY_CLOSE_1);
        sf_temporal_value_range_check_min(chartInstance->S, 1144U, (real_T)
          (uint32_T)((*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
                     (chartInstance->S, 1144U, 0, 5, 0U, (int32_T)
                      DEF_ABP_DELAY_ACT, 0, 4999)] * TICK_50), 0.0);
        c19_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 41U,
          0, (chartInstance->c19_sfEvent == c19_event_Timer) != 0U);
        if (c19_temp) {
          c19_u = (uint32_T)((*chartInstance->c19_CPARA)
                             [sf_eml_array_bounds_check(chartInstance->S, 1144U,
            6, 5, 0U, (int32_T)DEF_ABP_DELAY_ACT, 0, 4999)] * TICK_50);
          c19_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
            41U, 1, (chartInstance->c19_temporalCounter_i10 >= c19_u) != 0U);
        }

        c19_g_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
          5U, 41U, 0U, c19_temp != 0U);
        if (c19_g_out) {
          chartInstance->c19_JITTransitionAnimation[41U] = 1U;
          chartInstance->c19_is_STEP_ABP_1_PRO = c19_IN_NO_ACTIVE_CHILD;
          chartInstance->c19_is_STEP_ABP_1_PRO = c19_c_IN_INIT;
        } else {
          sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
            (chartInstance->S, 1202U, 15, 3, 97U, (int32_T)AO_ABP_VALVE_SET_A, 0,
             14)] = 0.0;
        }
        break;

       case c19_c_IN_INIT:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 5, 0,
                          c19_c_IN_INIT);
        c19_d_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
          5U, 34U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          34U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c19_covrtInstance, 5U, 34U, 0U, (real_T)
           chartInstance->c19_STEP_ABP[0], 1.0, 0, 0U,
           chartInstance->c19_STEP_ABP[0] == 1U) != 0U) != 0U);
        if (c19_d_out) {
          chartInstance->c19_JITTransitionAnimation[34U] = 1U;
          c19_d2 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1146U, 12, 5, 0U, (int32_T)DEF_ABP_TEMP, 0, 4999)];
          c19_c_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
            42U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c19_covrtInstance, 5U, 42U, 0U,
             chartInstance->c19_IN_TEMP, c19_d2, -1, 4U,
             chartInstance->c19_IN_TEMP > c19_d2) != 0U);
          if (!c19_c_temp) {
            c19_c_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
              42U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c19_covrtInstance, 5U, 42U, 1U, (real_T)
               chartInstance->c19_STEP_GO_ABP_1, 1.0, 0, 0U,
               chartInstance->c19_STEP_GO_ABP_1 == 1U) != 0U);
          }

          c19_j_out = covrtTransitionDecUpdateFcn
            (chartInstance->c19_covrtInstance, 5U, 42U, 0U, c19_c_temp != 0U);
          if (c19_j_out) {
            chartInstance->c19_JITTransitionAnimation[42U] = 1U;
            chartInstance->c19_is_STEP_ABP_1_PRO = c19_IN_NO_ACTIVE_CHILD;
            chartInstance->c19_is_STEP_ABP_1_PRO = c19_b_IN_MOVE_1;
            chartInstance->c19_STEP_GO_ABP_1 = 0U;
            covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 663U, (real_T)
                              chartInstance->c19_STEP_GO_ABP_1);
            sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
              (chartInstance->S, 1130U, 25, 3, 97U, (int32_T)AO_ABP_VALVE_SET_A,
               0, 14)] = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 1130U, 50, 5, 0U, (int32_T)DEF_ABP_POS_1, 0,
               4999)];
          }
        }
        break;

       case c19_b_IN_MOVE_1:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 5, 0,
                          c19_b_IN_MOVE_1);
        c19_d = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1201U, 14, 5, 0U, (int32_T)DEF_ABP_POS_1, 0, 4999)];
        c19_e_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
          5U, 64U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          64U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c19_covrtInstance, 5U, 64U, 0U,
           sECU_baseline_SLocalData.m_m_LFEED_ABP_A, c19_d, -1, 0U,
           sECU_baseline_SLocalData.m_m_LFEED_ABP_A == c19_d) != 0U) != 0U);
        if (c19_e_out) {
          chartInstance->c19_JITTransitionAnimation[64U] = 1U;
          chartInstance->c19_is_STEP_ABP_1_PRO = c19_IN_NO_ACTIVE_CHILD;
          chartInstance->c19_is_STEP_ABP_1_PRO = c19_b_IN_MOVE_2;
          chartInstance->c19_temporalCounter_i10 = 0U;
          sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
            (chartInstance->S, 1200U, 8, 3, 97U, (int32_T)AO_ABP_VALVE_SET_A, 0,
             14)] = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1200U, 33, 5, 0U, (int32_T)DEF_ABP_POS_1, 0, 4999)];
        } else {
          chartInstance->c19_STEP_GO_ABP_1 = 0U;
          covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 663U, (real_T)
                            chartInstance->c19_STEP_GO_ABP_1);
          sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
            (chartInstance->S, 1130U, 25, 3, 97U, (int32_T)AO_ABP_VALVE_SET_A, 0,
             14)] = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1130U, 50, 5, 0U, (int32_T)DEF_ABP_POS_1, 0, 4999)];
        }
        break;

       case c19_b_IN_MOVE_2:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 5, 0,
                          c19_b_IN_MOVE_2);
        sf_temporal_value_range_check_min(chartInstance->S, 1138U, (real_T)
          (uint32_T)((*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
                     (chartInstance->S, 1138U, 0, 5, 0U, (int32_T)
                      DEF_ABP_DELAY_ACT, 0, 4999)] * TICK_50), 0.0);
        c19_b_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          37U, 0, (chartInstance->c19_sfEvent == c19_event_Timer) != 0U);
        if (c19_b_temp) {
          c19_u1 = (uint32_T)((*chartInstance->c19_CPARA)
                              [sf_eml_array_bounds_check(chartInstance->S, 1138U,
            6, 5, 0U, (int32_T)DEF_ABP_DELAY_ACT, 0, 4999)] * TICK_50);
          c19_b_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
            37U, 1, (chartInstance->c19_temporalCounter_i10 >= c19_u1) != 0U);
        }

        c19_h_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
          5U, 37U, 0U, c19_b_temp != 0U);
        if (c19_h_out) {
          chartInstance->c19_JITTransitionAnimation[37U] = 1U;
          chartInstance->c19_is_STEP_ABP_1_PRO = c19_IN_NO_ACTIVE_CHILD;
          chartInstance->c19_is_STEP_ABP_1_PRO = c19_IN_CYCLE;
        } else {
          sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
            (chartInstance->S, 1200U, 8, 3, 97U, (int32_T)AO_ABP_VALVE_SET_A, 0,
             14)] = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1200U, 33, 5, 0U, (int32_T)DEF_ABP_POS_1, 0, 4999)];
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 5, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c19_is_STEP_ABP_1_PRO = c19_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   case c19_IN_STEP_ABP_1_START:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 4, 0,
                      c19_IN_STEP_ABP_1_START);
    c19_b_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      31U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 31U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      31U, 0U, (real_T)chartInstance->c19_STEP_ABP[0], 1.0, 0, 0U,
      chartInstance->c19_STEP_ABP[0] == 1U) != 0U) != 0U);
    if (c19_b_out) {
      chartInstance->c19_JITTransitionAnimation[31U] = 1U;
      chartInstance->c19_is_STEP_ABP_1_BLK = c19_IN_NO_ACTIVE_CHILD;
      chartInstance->c19_is_STEP_ABP_1_BLK = c19_IN_STEP_ABP_1_PRO;
      chartInstance->c19_JITTransitionAnimation[48U] = 1U;
      chartInstance->c19_is_STEP_ABP_1_PRO = c19_c_IN_INIT;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 4, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c19_is_STEP_ABP_1_BLK = c19_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c19_exit_internal_STEP_ABP_1_PRO(SFc19_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  switch (chartInstance->c19_is_STEP_ABP_1_PRO) {
   case c19_IN_CYCLE:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 5, 1, c19_IN_CYCLE);
    chartInstance->c19_is_STEP_ABP_1_PRO = c19_IN_NO_ACTIVE_CHILD;
    break;

   case c19_IN_FULLY_CLOSE:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 5, 1,
                      c19_IN_FULLY_CLOSE);
    chartInstance->c19_is_STEP_ABP_1_PRO = c19_IN_NO_ACTIVE_CHILD;
    break;

   case c19_IN_FULLY_CLOSE_1:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 5, 1,
                      c19_IN_FULLY_CLOSE_1);
    chartInstance->c19_is_STEP_ABP_1_PRO = c19_IN_NO_ACTIVE_CHILD;
    break;

   case c19_c_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 5, 1, c19_c_IN_INIT);
    chartInstance->c19_is_STEP_ABP_1_PRO = c19_IN_NO_ACTIVE_CHILD;
    break;

   case c19_b_IN_MOVE_1:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 5, 1,
                      c19_b_IN_MOVE_1);
    chartInstance->c19_is_STEP_ABP_1_PRO = c19_IN_NO_ACTIVE_CHILD;
    break;

   case c19_b_IN_MOVE_2:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 5, 1,
                      c19_b_IN_MOVE_2);
    chartInstance->c19_is_STEP_ABP_1_PRO = c19_IN_NO_ACTIVE_CHILD;
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 5, 1, 0);
    chartInstance->c19_is_STEP_ABP_1_PRO = c19_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c19_STEP_ABP_2_BLK(SFc19_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c19_d;
  real_T c19_d1;
  real_T c19_d2;
  int32_T c19_i;
  int32_T c19_i1;
  int32_T c19_i2;
  int32_T c19_i3;
  uint32_T c19_u;
  boolean_T c19_b_out;
  boolean_T c19_c_out;
  boolean_T c19_d_out;
  boolean_T c19_e_out;
  boolean_T c19_f_out;
  boolean_T c19_g_out;
  boolean_T c19_guard1;
  boolean_T c19_out;
  boolean_T c19_temp;
  c19_guard1 = false;
  switch (chartInstance->c19_is_STEP_ABP_2_BLK) {
   case c19_IN_STEP_ABP_2_PRO:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 13, 0,
                      c19_IN_STEP_ABP_2_PRO);
    c19_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      35U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 35U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      35U, 0U, (real_T)chartInstance->c19_STEP_ABP[1], 0.0, 0, 0U,
      chartInstance->c19_STEP_ABP[1] == 0U) != 0U) != 0U);
    if (c19_out) {
      chartInstance->c19_JITTransitionAnimation[35U] = 1U;
      c19_exit_internal_STEP_ABP_2_PRO(chartInstance);
      chartInstance->c19_is_STEP_ABP_2_BLK = c19_IN_NO_ACTIVE_CHILD;
      chartInstance->c19_is_STEP_ABP_2_BLK = c19_IN_STEP_ABP_2_START;
    } else {
      switch (chartInstance->c19_is_STEP_ABP_2_PRO) {
       case c19_IN_CYCLE:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 14, 0,
                          c19_IN_CYCLE);
        chartInstance->c19_JITTransitionAnimation[47U] = 1U;
        c19_d1 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1125U, 10, 5, 0U, (int32_T)DEF_ABP_TEMP, 0, 4999)];
        c19_e_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
          5U, 30U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          30U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c19_covrtInstance, 5U, 30U, 0U,
           chartInstance->c19_IN_TEMP, c19_d1, -1, 4U,
           chartInstance->c19_IN_TEMP > c19_d1) != 0U) != 0U);
        if (c19_e_out) {
          chartInstance->c19_JITTransitionAnimation[30U] = 1U;
          chartInstance->c19_JITTransitionAnimation[28U] = 1U;
          chartInstance->c19_STEP_ABP[1] = 0U;
          for (c19_i = 0; c19_i < 3; c19_i++) {
            covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 661U, (real_T)
                              chartInstance->c19_STEP_ABP[c19_i]);
          }

          chartInstance->c19_STEP_ABP[2] = 1U;
          for (c19_i1 = 0; c19_i1 < 3; c19_i1++) {
            covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 661U, (real_T)
                              chartInstance->c19_STEP_ABP[c19_i1]);
          }

          c19_guard1 = true;
        } else {
          chartInstance->c19_JITTransitionAnimation[23U] = 1U;
          c19_d2 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1154U, 11, 5, 0U, (int32_T)DEF_ABP_TEMP, 0, 4999)]
            - (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1154U, 31, 5, 0U, (int32_T)DEF_ABP_HYS, 0, 4999)];
          c19_g_out = covrtTransitionDecUpdateFcn
            (chartInstance->c19_covrtInstance, 5U, 46U, 0U, covrtCondUpdateFcn
             (chartInstance->c19_covrtInstance, 5U, 46U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance, 5U,
               46U, 0U, chartInstance->c19_IN_TEMP, c19_d2, -1, 2U,
               chartInstance->c19_IN_TEMP < c19_d2) != 0U) != 0U);
          if (c19_g_out) {
            chartInstance->c19_JITTransitionAnimation[46U] = 1U;
            chartInstance->c19_JITTransitionAnimation[38U] = 1U;
            chartInstance->c19_STEP_ABP[1] = 0U;
            for (c19_i2 = 0; c19_i2 < 3; c19_i2++) {
              covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 661U, (real_T)
                                chartInstance->c19_STEP_ABP[c19_i2]);
            }

            chartInstance->c19_STEP_ABP[0] = 1U;
            for (c19_i3 = 0; c19_i3 < 3; c19_i3++) {
              covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 661U, (real_T)
                                chartInstance->c19_STEP_ABP[c19_i3]);
            }

            chartInstance->c19_STEP_GO_ABP_1 = 1U;
            covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 663U, (real_T)
                              chartInstance->c19_STEP_GO_ABP_1);
            c19_guard1 = true;
          } else {
            chartInstance->c19_JITTransitionAnimation[21U] = 1U;
            chartInstance->c19_JITTransitionAnimation[44U] = 1U;
            chartInstance->c19_is_STEP_ABP_2_PRO = c19_IN_NO_ACTIVE_CHILD;
            chartInstance->c19_is_STEP_ABP_2_PRO = c19_IN_CYCLE;
          }
        }
        break;

       case c19_b_IN_INIT:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 14, 0,
                          c19_b_IN_INIT);
        c19_c_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
          5U, 39U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          39U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c19_covrtInstance, 5U, 39U, 0U, (real_T)
           chartInstance->c19_STEP_ABP[1], 1.0, 0, 0U,
           chartInstance->c19_STEP_ABP[1] == 1U) != 0U) != 0U);
        if (c19_c_out) {
          chartInstance->c19_JITTransitionAnimation[39U] = 1U;
          chartInstance->c19_is_STEP_ABP_2_PRO = c19_IN_NO_ACTIVE_CHILD;
          chartInstance->c19_is_STEP_ABP_2_PRO = c19_IN_MOVE_1;
          sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
            (chartInstance->S, 1128U, 8, 3, 97U, (int32_T)AO_ABP_VALVE_SET_A, 0,
             14)] = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1128U, 33, 5, 0U, (int32_T)DEF_ABP_POS_2, 0, 4999)];
        }
        break;

       case c19_IN_MOVE_1:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 14, 0,
                          c19_IN_MOVE_1);
        c19_d = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1205U, 14, 5, 0U, (int32_T)DEF_ABP_POS_2, 0, 4999)];
        c19_d_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
          5U, 66U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          66U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c19_covrtInstance, 5U, 66U, 0U,
           sECU_baseline_SLocalData.m_m_LFEED_ABP_A, c19_d, -1, 0U,
           sECU_baseline_SLocalData.m_m_LFEED_ABP_A == c19_d) != 0U) != 0U);
        if (c19_d_out) {
          chartInstance->c19_JITTransitionAnimation[66U] = 1U;
          chartInstance->c19_is_STEP_ABP_2_PRO = c19_IN_NO_ACTIVE_CHILD;
          chartInstance->c19_is_STEP_ABP_2_PRO = c19_IN_MOVE_2;
          chartInstance->c19_temporalCounter_i11 = 0U;
          sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
            (chartInstance->S, 1204U, 8, 3, 97U, (int32_T)AO_ABP_VALVE_SET_A, 0,
             14)] = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1204U, 33, 5, 0U, (int32_T)DEF_ABP_POS_2, 0, 4999)];
        } else {
          sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
            (chartInstance->S, 1128U, 8, 3, 97U, (int32_T)AO_ABP_VALVE_SET_A, 0,
             14)] = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1128U, 33, 5, 0U, (int32_T)DEF_ABP_POS_2, 0, 4999)];
        }
        break;

       case c19_IN_MOVE_2:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 14, 0,
                          c19_IN_MOVE_2);
        sf_temporal_value_range_check_min(chartInstance->S, 1159U, (real_T)
          (uint32_T)((*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
                     (chartInstance->S, 1159U, 0, 5, 0U, (int32_T)
                      DEF_ABP_DELAY_ACT, 0, 4999)] * TICK_50), 0.0);
        c19_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 49U,
          0, (chartInstance->c19_sfEvent == c19_event_Timer) != 0U);
        if (c19_temp) {
          c19_u = (uint32_T)((*chartInstance->c19_CPARA)
                             [sf_eml_array_bounds_check(chartInstance->S, 1159U,
            6, 5, 0U, (int32_T)DEF_ABP_DELAY_ACT, 0, 4999)] * TICK_50);
          c19_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
            49U, 1, (chartInstance->c19_temporalCounter_i11 >= c19_u) != 0U);
        }

        c19_f_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
          5U, 49U, 0U, c19_temp != 0U);
        if (c19_f_out) {
          chartInstance->c19_JITTransitionAnimation[49U] = 1U;
          chartInstance->c19_is_STEP_ABP_2_PRO = c19_IN_NO_ACTIVE_CHILD;
          chartInstance->c19_is_STEP_ABP_2_PRO = c19_IN_CYCLE;
        } else {
          sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
            (chartInstance->S, 1204U, 8, 3, 97U, (int32_T)AO_ABP_VALVE_SET_A, 0,
             14)] = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1204U, 33, 5, 0U, (int32_T)DEF_ABP_POS_2, 0, 4999)];
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 14, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c19_is_STEP_ABP_2_PRO = c19_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   case c19_IN_STEP_ABP_2_START:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 13, 0,
                      c19_IN_STEP_ABP_2_START);
    c19_b_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      27U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 27U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      27U, 0U, (real_T)chartInstance->c19_STEP_ABP[1], 1.0, 0, 0U,
      chartInstance->c19_STEP_ABP[1] == 1U) != 0U) != 0U);
    if (c19_b_out) {
      chartInstance->c19_JITTransitionAnimation[27U] = 1U;
      chartInstance->c19_is_STEP_ABP_2_BLK = c19_IN_NO_ACTIVE_CHILD;
      chartInstance->c19_is_STEP_ABP_2_BLK = c19_IN_STEP_ABP_2_PRO;
      chartInstance->c19_JITTransitionAnimation[17U] = 1U;
      chartInstance->c19_is_STEP_ABP_2_PRO = c19_b_IN_INIT;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 13, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c19_is_STEP_ABP_2_BLK = c19_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c19_guard1) {
    chartInstance->c19_is_STEP_ABP_2_PRO = c19_IN_NO_ACTIVE_CHILD;
    chartInstance->c19_is_STEP_ABP_2_PRO = c19_b_IN_INIT;
  }
}

static void c19_exit_internal_STEP_ABP_2_PRO(SFc19_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  switch (chartInstance->c19_is_STEP_ABP_2_PRO) {
   case c19_IN_CYCLE:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 14, 1, c19_IN_CYCLE);
    chartInstance->c19_is_STEP_ABP_2_PRO = c19_IN_NO_ACTIVE_CHILD;
    break;

   case c19_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 14, 1, c19_b_IN_INIT);
    chartInstance->c19_is_STEP_ABP_2_PRO = c19_IN_NO_ACTIVE_CHILD;
    break;

   case c19_IN_MOVE_1:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 14, 1, c19_IN_MOVE_1);
    chartInstance->c19_is_STEP_ABP_2_PRO = c19_IN_NO_ACTIVE_CHILD;
    break;

   case c19_IN_MOVE_2:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 14, 1, c19_IN_MOVE_2);
    chartInstance->c19_is_STEP_ABP_2_PRO = c19_IN_NO_ACTIVE_CHILD;
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 14, 1, 0);
    chartInstance->c19_is_STEP_ABP_2_PRO = c19_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c19_enter_atomic_ABP_BLK_INIT(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c19_i;
  int32_T c19_i1;
  int32_T c19_i2;
  chartInstance->c19_STEP_ABP[0] = 0U;
  for (c19_i = 0; c19_i < 3; c19_i++) {
    covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 661U, (real_T)
                      chartInstance->c19_STEP_ABP[c19_i]);
  }

  chartInstance->c19_STEP_ABP[1] = 0U;
  for (c19_i1 = 0; c19_i1 < 3; c19_i1++) {
    covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 661U, (real_T)
                      chartInstance->c19_STEP_ABP[c19_i1]);
  }

  chartInstance->c19_STEP_ABP[2] = 0U;
  for (c19_i2 = 0; c19_i2 < 3; c19_i2++) {
    covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 661U, (real_T)
                      chartInstance->c19_STEP_ABP[c19_i2]);
  }

  chartInstance->c19_STEP_GO_ABP_1 = 0U;
  covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 663U, (real_T)
                    chartInstance->c19_STEP_GO_ABP_1);
}

static void c19_STABLE_CA_BLK(SFc19_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c19_d;
  real_T c19_d1;
  real_T c19_d2;
  real_T c19_d3;
  real_T c19_d4;
  real_T c19_d5;
  real_T c19_d6;
  real_T c19_d7;
  real_T c19_d8;
  real_T c19_d9;
  uint32_T c19_u;
  boolean_T c19_b_out;
  boolean_T c19_b_temp;
  boolean_T c19_c_out;
  boolean_T c19_c_temp;
  boolean_T c19_d_out;
  boolean_T c19_d_temp;
  boolean_T c19_e_out;
  boolean_T c19_e_temp;
  boolean_T c19_f_temp;
  boolean_T c19_g_temp;
  boolean_T c19_h_temp;
  boolean_T c19_i_temp;
  boolean_T c19_j_temp;
  boolean_T c19_k_temp;
  boolean_T c19_out;
  boolean_T c19_temp;
  switch (chartInstance->c19_is_STABLE_CA_BLK) {
   case c19_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 86, 0, c19_IN_CKECK);
    c19_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 126U, 0,
      (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
    if (c19_temp) {
      c19_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 126U,
        1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
    }

    c19_c_temp = c19_temp;
    if (c19_c_temp) {
      c19_d = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1458U, 37, 5, 0U, (int32_T)DEF_EN_WG_POI_RESET, 0,
         4999)];
      c19_c_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 126U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 126U, 0U, c19_d, 1.0, -1, 0U,
         c19_d == 1.0) != 0U);
    }

    c19_e_temp = c19_c_temp;
    if (c19_e_temp) {
      c19_d2 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1458U, 83, 5, 0U, (int32_T)DEF_AI_AFR_CTRL_LOAD, 0,
         4999)];
      c19_e_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 126U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 126U, 1U,
         sECU_baseline_SLocalData.m_m_LAI_LOAD, c19_d2, -1, 4U,
         sECU_baseline_SLocalData.m_m_LAI_LOAD > c19_d2) != 0U);
    }

    c19_g_temp = c19_e_temp;
    if (c19_g_temp) {
      c19_d4 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1458U, 135, 5, 0U, (int32_T)DEF_STABLE_LIM_SPEED, 0,
         4999)];
      c19_g_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 126U,
        4, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 126U, 2U, muDoubleScalarAbs
         (*chartInstance->c19_MEM_SPEED_ERR), c19_d4, -1, 2U, muDoubleScalarAbs(*
        chartInstance->c19_MEM_SPEED_ERR) < c19_d4) != 0U);
    }

    c19_h_temp = c19_g_temp;
    if (c19_h_temp) {
      c19_d5 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1458U, 213, 5, 0U, (int32_T)DEF_STABLE_LIM_CA, 0,
         4999)];
      c19_h_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 126U,
        5, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 126U, 3U, muDoubleScalarAbs
         (sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR -
          *chartInstance->c19_CMEM_REF_CHARGE_AIR_PR), c19_d5, -1, 2U,
         muDoubleScalarAbs(sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR -
                           *chartInstance->c19_CMEM_REF_CHARGE_AIR_PR) < c19_d5)
        != 0U);
    }

    c19_b_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      126U, 0U, (!c19_h_temp) != 0U);
    if (c19_b_out) {
      chartInstance->c19_JITTransitionAnimation[126U] = 1U;
      switch (chartInstance->c19_is_PRO) {
       case c19_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 88, 1,
                          c19_IN_ACTION_1);
        chartInstance->c19_is_PRO = c19_IN_NO_ACTIVE_CHILD;
        break;

       case c19_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 88, 1,
                          c19_IN_DELAY);
        chartInstance->c19_is_PRO = c19_IN_NO_ACTIVE_CHILD;
        break;

       case c19_IN_READY:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 88, 1,
                          c19_IN_READY);
        chartInstance->c19_is_PRO = c19_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 88, 1, 0);
        chartInstance->c19_is_PRO = c19_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c19_is_active_PRO = 0U;
      chartInstance->c19_is_STABLE_CA_BLK = c19_IN_NO_ACTIVE_CHILD;
      chartInstance->c19_is_STABLE_CA_BLK = c19_b_IN_INIT;
      *chartInstance->c19_LOAD_STEP_SIG = false;
      covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 667U, (real_T)
                        *chartInstance->c19_LOAD_STEP_SIG);
    } else {
      switch (chartInstance->c19_is_PRO) {
       case c19_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 88, 0,
                          c19_IN_ACTION_1);
        break;

       case c19_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 88, 0,
                          c19_IN_DELAY);
        c19_d6 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1461U, 24, 5, 0U, (int32_T)DEF_STABLE_LIM_SPEED, 0,
           4999)];
        c19_i_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          127U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c19_covrtInstance, 5U, 127U, 0U, muDoubleScalarAbs
           (*chartInstance->c19_MEM_SPEED_ERR), c19_d6, -1, 2U,
           muDoubleScalarAbs(*chartInstance->c19_MEM_SPEED_ERR) < c19_d6) != 0U);
        if (c19_i_temp) {
          c19_d8 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1461U, 102, 5, 0U, (int32_T)DEF_STABLE_LIM_CA, 0,
             4999)];
          c19_i_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
            127U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c19_covrtInstance, 5U, 127U, 1U, muDoubleScalarAbs
             (sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR -
              *chartInstance->c19_CMEM_REF_CHARGE_AIR_PR), c19_d8, -1, 2U,
             muDoubleScalarAbs(sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR - *
                               chartInstance->c19_CMEM_REF_CHARGE_AIR_PR) <
             c19_d8) != 0U);
        }

        c19_c_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
          5U, 127U, 0U, (!c19_i_temp) != 0U);
        if (c19_c_out) {
          chartInstance->c19_JITTransitionAnimation[127U] = 1U;
          chartInstance->c19_is_PRO = c19_IN_NO_ACTIVE_CHILD;
          chartInstance->c19_is_PRO = c19_IN_READY;
        } else {
          sf_temporal_value_range_check_min(chartInstance->S, 1464U, (real_T)
            (uint32_T)((*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
                       (chartInstance->S, 1464U, 0, 5, 0U, (int32_T)
                        DEF_STABLE_LIM_CA_TIME, 0, 4999)] * TICK_50), 0.0);
          c19_k_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
            128U, 0, (chartInstance->c19_sfEvent == c19_event_Timer) != 0U);
          if (c19_k_temp) {
            c19_u = (uint32_T)((*chartInstance->c19_CPARA)
                               [sf_eml_array_bounds_check(chartInstance->S,
              1464U, 6, 5, 0U, (int32_T)DEF_STABLE_LIM_CA_TIME, 0, 4999)] *
                               TICK_50);
            c19_k_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
              128U, 1, (chartInstance->c19_temporalCounter_i6 >= c19_u) != 0U);
          }

          c19_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c19_covrtInstance, 5U, 128U, 0U, c19_k_temp != 0U);
          if (c19_e_out) {
            chartInstance->c19_JITTransitionAnimation[128U] = 1U;
            chartInstance->c19_is_PRO = c19_IN_NO_ACTIVE_CHILD;
            chartInstance->c19_is_PRO = c19_IN_ACTION_1;
            *chartInstance->c19_LOAD_STEP_SIG = true;
            covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 667U, (real_T)
                              *chartInstance->c19_LOAD_STEP_SIG);
          }
        }
        break;

       case c19_IN_READY:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 88, 0,
                          c19_IN_READY);
        c19_d7 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1465U, 23, 5, 0U, (int32_T)DEF_STABLE_LIM_SPEED, 0,
           4999)];
        c19_j_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          129U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c19_covrtInstance, 5U, 129U, 0U, muDoubleScalarAbs
           (*chartInstance->c19_MEM_SPEED_ERR), c19_d7, -1, 2U,
           muDoubleScalarAbs(*chartInstance->c19_MEM_SPEED_ERR) < c19_d7) != 0U);
        if (c19_j_temp) {
          c19_d9 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1465U, 101, 5, 0U, (int32_T)DEF_STABLE_LIM_CA, 0,
             4999)];
          c19_j_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
            129U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c19_covrtInstance, 5U, 129U, 1U, muDoubleScalarAbs
             (sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR -
              *chartInstance->c19_CMEM_REF_CHARGE_AIR_PR), c19_d9, -1, 2U,
             muDoubleScalarAbs(sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR - *
                               chartInstance->c19_CMEM_REF_CHARGE_AIR_PR) <
             c19_d9) != 0U);
        }

        c19_d_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
          5U, 129U, 0U, c19_j_temp != 0U);
        if (c19_d_out) {
          chartInstance->c19_JITTransitionAnimation[129U] = 1U;
          chartInstance->c19_is_PRO = c19_IN_NO_ACTIVE_CHILD;
          chartInstance->c19_is_PRO = c19_IN_DELAY;
          chartInstance->c19_temporalCounter_i6 = 0U;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 88, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c19_is_PRO = c19_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   case c19_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 86, 0, c19_b_IN_INIT);
    c19_b_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 130U,
      0, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
    if (c19_b_temp) {
      c19_b_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 130U,
        1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
    }

    c19_d_temp = c19_b_temp;
    if (c19_d_temp) {
      c19_d1 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1466U, 36, 5, 0U, (int32_T)DEF_EN_WG_POI_RESET, 0,
         4999)];
      c19_d_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 130U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 130U, 0U, c19_d1, 1.0, -1, 0U,
         c19_d1 == 1.0) != 0U);
    }

    c19_f_temp = c19_d_temp;
    if (c19_f_temp) {
      c19_d3 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1466U, 82, 5, 0U, (int32_T)DEF_AI_AFR_CTRL_LOAD, 0,
         4999)];
      c19_f_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 130U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 130U, 1U,
         sECU_baseline_SLocalData.m_m_LAI_LOAD, c19_d3, -1, 4U,
         sECU_baseline_SLocalData.m_m_LAI_LOAD > c19_d3) != 0U);
    }

    c19_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      130U, 0U, c19_f_temp != 0U);
    if (c19_out) {
      chartInstance->c19_JITTransitionAnimation[130U] = 1U;
      chartInstance->c19_is_STABLE_CA_BLK = c19_IN_NO_ACTIVE_CHILD;
      chartInstance->c19_is_STABLE_CA_BLK = c19_IN_CKECK;
      chartInstance->c19_is_active_PRO = 1U;
      chartInstance->c19_JITTransitionAnimation[131U] = 1U;
      chartInstance->c19_is_PRO = c19_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 86, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c19_is_STABLE_CA_BLK = c19_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c19_CA_OFFSET_DVT_PRO(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c19_d;
  real_T c19_d1;
  real_T c19_d2;
  real_T c19_d3;
  real_T c19_d4;
  real_T c19_d5;
  real_T c19_d6;
  real_T c19_d7;
  uint8_T c19_u;
  uint8_T c19_u1;
  boolean_T c19_b_out;
  boolean_T c19_b_temp;
  boolean_T c19_c_out;
  boolean_T c19_c_temp;
  boolean_T c19_covSaturation;
  boolean_T c19_d_temp;
  boolean_T c19_e_temp;
  boolean_T c19_f_temp;
  boolean_T c19_g_temp;
  boolean_T c19_h_temp;
  boolean_T c19_i_temp;
  boolean_T c19_j_temp;
  boolean_T c19_k_temp;
  boolean_T c19_l_temp;
  boolean_T c19_m_temp;
  boolean_T c19_out;
  boolean_T c19_temp;
  switch (chartInstance->c19_is_CA_OFFSET_DVT_PRO) {
   case c19_IN_INIT_CA_OFFSET_DVT:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 69, 0,
                      c19_IN_INIT_CA_OFFSET_DVT);
    c19_d = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1665U, 3, 5, 0U, (int32_T)DEF_EN_DVT, 0, 4999)];
    c19_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 204U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      204U, 0U, c19_d, 1.0, -1, 0U, c19_d == 1.0) != 0U);
    if (!c19_temp) {
      c19_d2 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1665U, 27, 5, 0U, (int32_T)DEF_EN_TVT, 0, 4999)];
      c19_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 204U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 204U, 1U, c19_d2, 1.0, -1, 0U,
         c19_d2 == 1.0) != 0U);
    }

    c19_c_temp = c19_temp;
    if (c19_c_temp) {
      c19_d4 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1665U, 57, 5, 0U, (int32_T)
         DEF_EN_CA_PRESSURE_OFFSET_DVT_HYS, 0, 4999)];
      c19_c_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 204U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 204U, 2U, c19_d4, 1.0, -1, 0U,
         c19_d4 == 1.0) != 0U);
    }

    c19_e_temp = c19_c_temp;
    if (c19_e_temp) {
      c19_g_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 204U,
        3, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
      if (!c19_g_temp) {
        c19_g_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          204U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c19_covrtInstance, 5U, 204U, 3U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) !=
          0U);
      }

      c19_e_temp = c19_g_temp;
    }

    c19_i_temp = c19_e_temp;
    if (c19_i_temp) {
      c19_k_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 204U,
        5, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
      if (!c19_k_temp) {
        c19_k_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          204U, 6, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c19_i_temp = c19_k_temp;
    }

    c19_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      204U, 0U, c19_i_temp != 0U);
    if (c19_out) {
      chartInstance->c19_JITTransitionAnimation[204U] = 1U;
      chartInstance->c19_is_CA_OFFSET_DVT_PRO = c19_IN_NO_ACTIVE_CHILD;
      chartInstance->c19_is_CA_OFFSET_DVT_PRO = c19_IN_START_CA_OFFSET_DVT;
      chartInstance->c19_JITTransitionAnimation[206U] = 1U;
      chartInstance->c19_is_START_CA_OFFSET_DVT = c19_IN_INIT;
      chartInstance->c19_temporalCounter_i5 = 0U;
      c19_d6 = trunc((*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
                     (chartInstance->S, 1673U, 46, 5, 0U, (int32_T)DEF_EN_TVT, 0,
                      4999)]);
      c19_covSaturation = false;
      if (c19_d6 < 256.0) {
        if (c19_d6 >= 0.0) {
          c19_u = (uint8_T)c19_d6;
        } else {
          c19_covSaturation = true;
          c19_u = 0U;
          sf_data_saturate_error(chartInstance->S, 1673U, 46, 5);
        }
      } else if (c19_d6 >= 256.0) {
        c19_covSaturation = true;
        c19_u = MAX_uint8_T;
        sf_data_saturate_error(chartInstance->S, 1673U, 46, 5);
      } else {
        c19_u = 0U;
      }

      covrtSaturationUpdateFcn(chartInstance->c19_covrtInstance, 4, 72, 0, 0,
        c19_covSaturation);
      sECU_baseline_SLocalData.m_m_LCA_OFFSET_DVT =
        FUNC_DVT_OFFSET_QAl7lwekdsjF7siSPUjnnC(c19_u,
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1673U, 65, 3, 146U, (int32_T)DO_DVT_VALVE, 0, 89)],
        sECU_baseline_SLocalData.m_m_LAI_LOAD,
        (sECU_baseline_SLocalData.m_m_LLOAD_DVT_OFF - (*chartInstance->c19_CPARA)
         [sf_eml_array_bounds_check(chartInstance->S, 1673U, 121, 5, 0U,
        (int32_T)DEF_AI_DVT_HYSTERESIS, 0, 4999)]) - (*chartInstance->c19_CPARA)
        [sf_eml_array_bounds_check(chartInstance->S, 1673U, 150, 5, 0U, (int32_T)
        DEF_DVT_ACT_RANGE, 0, 4999)], sECU_baseline_SLocalData.m_m_LLOAD_DVT_OFF
        - (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
        1673U, 204, 5, 0U, (int32_T)DEF_AI_DVT_HYSTERESIS, 0, 4999)],
        sECU_baseline_SLocalData.m_m_LLOAD_DVT_OFF,
        sECU_baseline_SLocalData.m_m_LLOAD_DVT_OFF + (*chartInstance->c19_CPARA)
        [sf_eml_array_bounds_check(chartInstance->S, 1673U, 289, 5, 0U, (int32_T)
        DEF_DVT_ACT_RANGE, 0, 4999)], 0.0, (*chartInstance->c19_CPARA)
        [sf_eml_array_bounds_check(chartInstance->S, 1673U, 332, 5, 0U, (int32_T)
        DEF_CA_PRESSURE_OFFSET_DVT_HYS, 0, 4999)],
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1673U, 384, 3, 146U, (int32_T)DO_DVT_VALVE_2, 0, 89)],
        (sECU_baseline_SLocalData.m_m_LLOAD_DVT_HALF -
         (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
        1673U, 433, 5, 0U, (int32_T)DEF_AI_DVT_HYSTERESIS, 0, 4999)]) -
        (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
        1673U, 462, 5, 0U, (int32_T)DEF_DVT_ACT_RANGE, 0, 4999)],
        sECU_baseline_SLocalData.m_m_LLOAD_DVT_HALF - (*chartInstance->c19_CPARA)
        [sf_eml_array_bounds_check(chartInstance->S, 1673U, 517, 5, 0U, (int32_T)
        DEF_AI_DVT_HYSTERESIS, 0, 4999)],
        sECU_baseline_SLocalData.m_m_LLOAD_DVT_HALF,
        sECU_baseline_SLocalData.m_m_LLOAD_DVT_HALF + (*chartInstance->c19_CPARA)
        [sf_eml_array_bounds_check(chartInstance->S, 1673U, 604, 5, 0U, (int32_T)
        DEF_DVT_ACT_RANGE, 0, 4999)], (*chartInstance->c19_CPARA)
        [sf_eml_array_bounds_check(chartInstance->S, 1673U, 645, 5, 0U, (int32_T)
        DEF_CA_PRESSURE_OFFSET_TVT_HYS, 0, 4999)]);
    }
    break;

   case c19_IN_START_CA_OFFSET_DVT:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 69, 0,
                      c19_IN_START_CA_OFFSET_DVT);
    c19_d1 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1666U, 4, 5, 0U, (int32_T)DEF_EN_DVT, 0, 4999)];
    c19_b_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 205U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance,
      5U, 205U, 0U, c19_d1, 1.0, -1, 0U, c19_d1 == 1.0) != 0U);
    if (!c19_b_temp) {
      c19_d3 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1666U, 28, 5, 0U, (int32_T)DEF_EN_TVT, 0, 4999)];
      c19_b_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 205U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 205U, 1U, c19_d3, 1.0, -1, 0U,
         c19_d3 == 1.0) != 0U);
    }

    c19_d_temp = c19_b_temp;
    if (c19_d_temp) {
      c19_d5 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1666U, 58, 5, 0U, (int32_T)
         DEF_EN_CA_PRESSURE_OFFSET_DVT_HYS, 0, 4999)];
      c19_d_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 205U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 205U, 2U, c19_d5, 1.0, -1, 0U,
         c19_d5 == 1.0) != 0U);
    }

    c19_f_temp = c19_d_temp;
    if (c19_f_temp) {
      c19_h_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 205U,
        3, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
      if (!c19_h_temp) {
        c19_h_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          205U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c19_covrtInstance, 5U, 205U, 3U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) !=
          0U);
      }

      c19_f_temp = c19_h_temp;
    }

    c19_j_temp = c19_f_temp;
    if (c19_j_temp) {
      c19_l_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 205U,
        5, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
      if (!c19_l_temp) {
        c19_l_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          205U, 6, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c19_j_temp = c19_l_temp;
    }

    c19_b_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      205U, 0U, (!c19_j_temp) != 0U);
    if (c19_b_out) {
      chartInstance->c19_JITTransitionAnimation[205U] = 1U;
      chartInstance->c19_is_START_CA_OFFSET_DVT = c19_IN_NO_ACTIVE_CHILD;
      chartInstance->c19_is_CA_OFFSET_DVT_PRO = c19_IN_NO_ACTIVE_CHILD;
      chartInstance->c19_is_CA_OFFSET_DVT_PRO = c19_IN_INIT_CA_OFFSET_DVT;
      sECU_baseline_SLocalData.m_m_LCA_OFFSET_DVT = 0.0;
    } else {
      sf_temporal_value_range_check_min(chartInstance->S, 1672U, 1.0, 0.0);
      c19_m_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 208U,
        0, (chartInstance->c19_sfEvent == c19_event_Timer) != 0U);
      if (c19_m_temp) {
        c19_m_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          208U, 1, (chartInstance->c19_temporalCounter_i5 >= 1) != 0U);
      }

      c19_c_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
        5U, 208U, 0U, c19_m_temp != 0U);
      if (c19_c_out) {
        chartInstance->c19_JITTransitionAnimation[208U] = 1U;
        chartInstance->c19_JITTransitionAnimation[207U] = 1U;
        chartInstance->c19_is_START_CA_OFFSET_DVT = c19_IN_NO_ACTIVE_CHILD;
        chartInstance->c19_is_START_CA_OFFSET_DVT = c19_IN_INIT;
        chartInstance->c19_temporalCounter_i5 = 0U;
        c19_d7 = trunc((*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
                       (chartInstance->S, 1673U, 46, 5, 0U, (int32_T)DEF_EN_TVT,
                        0, 4999)]);
        if (c19_d7 < 256.0) {
          if (c19_d7 >= 0.0) {
            c19_u1 = (uint8_T)c19_d7;
          } else {
            c19_u1 = 0U;
            sf_data_saturate_error(chartInstance->S, 1673U, 46, 5);
          }
        } else if (c19_d7 >= 256.0) {
          c19_u1 = MAX_uint8_T;
          sf_data_saturate_error(chartInstance->S, 1673U, 46, 5);
        } else {
          c19_u1 = 0U;
        }

        sECU_baseline_SLocalData.m_m_LCA_OFFSET_DVT =
          FUNC_DVT_OFFSET_QAl7lwekdsjF7siSPUjnnC(c19_u1,
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
          (chartInstance->S, 1673U, 65, 3, 146U, (int32_T)DO_DVT_VALVE, 0, 89)],
          sECU_baseline_SLocalData.m_m_LAI_LOAD,
          (sECU_baseline_SLocalData.m_m_LLOAD_DVT_OFF -
           (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
           (chartInstance->S, 1673U, 121, 5, 0U, (int32_T)DEF_AI_DVT_HYSTERESIS,
            0, 4999)]) - (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1673U, 150, 5, 0U, (int32_T)DEF_DVT_ACT_RANGE, 0,
           4999)], sECU_baseline_SLocalData.m_m_LLOAD_DVT_OFF -
          (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          1673U, 204, 5, 0U, (int32_T)DEF_AI_DVT_HYSTERESIS, 0, 4999)],
          sECU_baseline_SLocalData.m_m_LLOAD_DVT_OFF,
          sECU_baseline_SLocalData.m_m_LLOAD_DVT_OFF +
          (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          1673U, 289, 5, 0U, (int32_T)DEF_DVT_ACT_RANGE, 0, 4999)], 0.0,
          (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          1673U, 332, 5, 0U, (int32_T)DEF_CA_PRESSURE_OFFSET_DVT_HYS, 0, 4999)],
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
          (chartInstance->S, 1673U, 384, 3, 146U, (int32_T)DO_DVT_VALVE_2, 0, 89)],
          (sECU_baseline_SLocalData.m_m_LLOAD_DVT_HALF -
           (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
           (chartInstance->S, 1673U, 433, 5, 0U, (int32_T)DEF_AI_DVT_HYSTERESIS,
            0, 4999)]) - (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1673U, 462, 5, 0U, (int32_T)DEF_DVT_ACT_RANGE, 0,
           4999)], sECU_baseline_SLocalData.m_m_LLOAD_DVT_HALF -
          (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          1673U, 517, 5, 0U, (int32_T)DEF_AI_DVT_HYSTERESIS, 0, 4999)],
          sECU_baseline_SLocalData.m_m_LLOAD_DVT_HALF,
          sECU_baseline_SLocalData.m_m_LLOAD_DVT_HALF +
          (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          1673U, 604, 5, 0U, (int32_T)DEF_DVT_ACT_RANGE, 0, 4999)],
          (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          1673U, 645, 5, 0U, (int32_T)DEF_CA_PRESSURE_OFFSET_TVT_HYS, 0, 4999)]);
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 69, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c19_is_CA_OFFSET_DVT_PRO = c19_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c19_CA_PR_OFFSET_EGT_BLK(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c19_d;
  real_T c19_d1;
  real_T c19_d2;
  real_T c19_d3;
  real_T c19_d4;
  real_T c19_d5;
  real_T c19_d6;
  real_T c19_d7;
  real_T c19_d8;
  real_T c19_d9;
  boolean_T c19_b_out;
  boolean_T c19_b_temp;
  boolean_T c19_c_out;
  boolean_T c19_c_temp;
  boolean_T c19_d_out;
  boolean_T c19_d_temp;
  boolean_T c19_e_out;
  boolean_T c19_e_temp;
  boolean_T c19_f_out;
  boolean_T c19_f_temp;
  boolean_T c19_g_temp;
  boolean_T c19_h_temp;
  boolean_T c19_out;
  boolean_T c19_temp;
  switch (chartInstance->c19_is_CA_PR_OFFSET_EGT_BLK) {
   case c19_IN_INIT_CA_PR_OFFSET_EGT:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 73, 0,
                      c19_IN_INIT_CA_PR_OFFSET_EGT);
    c19_d = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1676U, 3, 5, 0U, (int32_T)DEF_CA_PR_OFFSET_EGT_ENABLE,
       0, 4999)];
    c19_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 210U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      210U, 0U, c19_d, 1.0, -1, 0U, c19_d == 1.0) != 0U);
    if (c19_temp) {
      c19_c_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 210U,
        1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
      if (!c19_c_temp) {
        c19_c_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          210U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c19_covrtInstance, 5U, 210U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) !=
          0U);
      }

      c19_temp = c19_c_temp;
    }

    c19_e_temp = c19_temp;
    if (c19_e_temp) {
      c19_g_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 210U,
        3, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
      if (!c19_g_temp) {
        c19_g_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          210U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c19_e_temp = c19_g_temp;
    }

    c19_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      210U, 0U, c19_e_temp != 0U);
    if (c19_out) {
      chartInstance->c19_JITTransitionAnimation[210U] = 1U;
      chartInstance->c19_is_CA_PR_OFFSET_EGT_BLK = c19_IN_NO_ACTIVE_CHILD;
      chartInstance->c19_is_CA_PR_OFFSET_EGT_BLK = c19_IN_START_CA_PR_OFFSET_EGT;
      chartInstance->c19_JITTransitionAnimation[212U] = 1U;
      chartInstance->c19_is_START_CA_PR_OFFSET_EGT = c19_b_IN_READY;
      sECU_baseline_SLocalData.m_m_LCA_PR_OFFSET_EGT = 0.0;
    }
    break;

   case c19_IN_START_CA_PR_OFFSET_EGT:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 73, 0,
                      c19_IN_START_CA_PR_OFFSET_EGT);
    c19_d1 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1677U, 4, 5, 0U, (int32_T)DEF_CA_PR_OFFSET_EGT_ENABLE,
       0, 4999)];
    c19_b_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 211U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance,
      5U, 211U, 0U, c19_d1, 1.0, -1, 0U, c19_d1 == 1.0) != 0U);
    if (c19_b_temp) {
      c19_d_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 211U,
        1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
      if (!c19_d_temp) {
        c19_d_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          211U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c19_covrtInstance, 5U, 211U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) !=
          0U);
      }

      c19_b_temp = c19_d_temp;
    }

    c19_f_temp = c19_b_temp;
    if (c19_f_temp) {
      c19_h_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 211U,
        3, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
      if (!c19_h_temp) {
        c19_h_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          211U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c19_f_temp = c19_h_temp;
    }

    c19_b_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      211U, 0U, (!c19_f_temp) != 0U);
    if (c19_b_out) {
      chartInstance->c19_JITTransitionAnimation[211U] = 1U;
      switch (chartInstance->c19_is_START_CA_PR_OFFSET_EGT) {
       case c19_b_IN_READY:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 75, 1,
                          c19_b_IN_READY);
        chartInstance->c19_is_START_CA_PR_OFFSET_EGT = c19_IN_NO_ACTIVE_CHILD;
        break;

       case c19_IN_TC_Inlet_High:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 75, 1,
                          c19_IN_TC_Inlet_High);
        chartInstance->c19_is_START_CA_PR_OFFSET_EGT = c19_IN_NO_ACTIVE_CHILD;
        break;

       case c19_IN_TC_OUTLET_HIGH:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 75, 1,
                          c19_IN_TC_OUTLET_HIGH);
        chartInstance->c19_is_START_CA_PR_OFFSET_EGT = c19_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 75, 1, 0);
        chartInstance->c19_is_START_CA_PR_OFFSET_EGT = c19_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c19_is_CA_PR_OFFSET_EGT_BLK = c19_IN_NO_ACTIVE_CHILD;
      chartInstance->c19_is_CA_PR_OFFSET_EGT_BLK = c19_IN_INIT_CA_PR_OFFSET_EGT;
      sECU_baseline_SLocalData.m_m_LCA_PR_OFFSET_EGT = 0.0;
    } else {
      switch (chartInstance->c19_is_START_CA_PR_OFFSET_EGT) {
       case c19_b_IN_READY:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 75, 0,
                          c19_b_IN_READY);
        c19_d2 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1683U, 1, 3, 67U, (int32_T)AI_EXH_GAS_TC_OUT_TEMP_A,
           0, 119)];
        c19_d5 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1683U, 33, 5, 0U, (int32_T)
           DEF_CA_PR_OFFSET_EGT_TC_OUTLET_ACT, 0, 4999)];
        c19_c_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
          5U, 215U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          215U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c19_covrtInstance, 5U, 215U, 0U, c19_d2, c19_d5, -1,
           4U, c19_d2 > c19_d5) != 0U) != 0U);
        if (c19_c_out) {
          chartInstance->c19_JITTransitionAnimation[215U] = 1U;
          chartInstance->c19_is_START_CA_PR_OFFSET_EGT = c19_IN_NO_ACTIVE_CHILD;
          chartInstance->c19_is_START_CA_PR_OFFSET_EGT = c19_IN_TC_OUTLET_HIGH;
          sECU_baseline_SLocalData.m_m_LCA_PR_OFFSET_EGT =
            (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1687U, 39, 5, 0U, (int32_T)
             DEF_CA_PR_OFFSET_EGT_TC_OUTLET, 0, 4999)];
        } else {
          c19_d8 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 1681U, 1, 3, 67U, (int32_T)
             AI_EXH_GAS_TC_IN_TEMP_A, 0, 119)];
          c19_d9 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1681U, 32, 5, 0U, (int32_T)
             DEF_CA_PR_OFFSET_EGT_TC_INLET_ACT, 0, 4999)];
          c19_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c19_covrtInstance, 5U, 213U, 0U, covrtCondUpdateFcn
             (chartInstance->c19_covrtInstance, 5U, 213U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance, 5U,
               213U, 0U, c19_d8, c19_d9, -1, 4U, c19_d8 > c19_d9) != 0U) != 0U);
          if (c19_f_out) {
            chartInstance->c19_JITTransitionAnimation[213U] = 1U;
            chartInstance->c19_is_START_CA_PR_OFFSET_EGT =
              c19_IN_NO_ACTIVE_CHILD;
            chartInstance->c19_is_START_CA_PR_OFFSET_EGT = c19_IN_TC_Inlet_High;
            sECU_baseline_SLocalData.m_m_LCA_PR_OFFSET_EGT =
              (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 1686U, 38, 5, 0U, (int32_T)
               DEF_CA_PR_OFFSET_EGT_TC_INLET, 0, 4999)];
          }
        }
        break;

       case c19_IN_TC_Inlet_High:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 75, 0,
                          c19_IN_TC_Inlet_High);
        c19_d3 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1682U, 1, 3, 67U, (int32_T)AI_EXH_GAS_TC_IN_TEMP_A,
           0, 119)];
        c19_d6 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1682U, 33, 5, 0U, (int32_T)
           DEF_CA_PR_OFFSET_EGT_TC_INLET_ACT, 0, 4999)] -
          (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          1682U, 76, 5, 0U, (int32_T)DEF_CA_PR_OFFSET_EGT_TC_HYSTERESIS, 0, 4999)];
        c19_d_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
          5U, 214U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          214U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c19_covrtInstance, 5U, 214U, 0U, c19_d3, c19_d6, -1,
           2U, c19_d3 < c19_d6) != 0U) != 0U);
        if (c19_d_out) {
          chartInstance->c19_JITTransitionAnimation[214U] = 1U;
          chartInstance->c19_is_START_CA_PR_OFFSET_EGT = c19_IN_NO_ACTIVE_CHILD;
          chartInstance->c19_is_START_CA_PR_OFFSET_EGT = c19_b_IN_READY;
          sECU_baseline_SLocalData.m_m_LCA_PR_OFFSET_EGT = 0.0;
        }
        break;

       case c19_IN_TC_OUTLET_HIGH:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 75, 0,
                          c19_IN_TC_OUTLET_HIGH);
        c19_d4 = sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
          (chartInstance->S, 1684U, 1, 3, 67U, (int32_T)AI_EXH_GAS_TC_OUT_TEMP_A,
           0, 119)];
        c19_d7 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1684U, 34, 5, 0U, (int32_T)
           DEF_CA_PR_OFFSET_EGT_TC_OUTLET_ACT, 0, 4999)] -
          (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          1684U, 78, 5, 0U, (int32_T)DEF_CA_PR_OFFSET_EGT_TC_HYSTERESIS, 0, 4999)];
        c19_e_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
          5U, 216U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          216U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c19_covrtInstance, 5U, 216U, 0U, c19_d4, c19_d7, -1,
           2U, c19_d4 < c19_d7) != 0U) != 0U);
        if (c19_e_out) {
          chartInstance->c19_JITTransitionAnimation[216U] = 1U;
          chartInstance->c19_is_START_CA_PR_OFFSET_EGT = c19_IN_NO_ACTIVE_CHILD;
          chartInstance->c19_is_START_CA_PR_OFFSET_EGT = c19_b_IN_READY;
          sECU_baseline_SLocalData.m_m_LCA_PR_OFFSET_EGT = 0.0;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 75, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c19_is_START_CA_PR_OFFSET_EGT = c19_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 73, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c19_is_CA_PR_OFFSET_EGT_BLK = c19_IN_NO_ACTIVE_CHILD;
    break;
  }
}

const mxArray *sf_c19_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c19_nameCaptureInfo = NULL;
  c19_nameCaptureInfo = NULL;
  sf_mex_assign(&c19_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c19_nameCaptureInfo;
}

static void c19_broadcast_Timer_c19_ECU_baseline_S
  (SFc19_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c19_d;
  real_T c19_d1;
  real_T c19_d2;
  real_T c19_d3;
  real_T c19_d4;
  real_T c19_d5;
  real_T c19_d6;
  real_T c19_d7;
  boolean_T c19_b_out;
  boolean_T c19_b_temp;
  boolean_T c19_c_out;
  boolean_T c19_c_temp;
  boolean_T c19_d_out;
  boolean_T c19_d_temp;
  boolean_T c19_e_out;
  boolean_T c19_e_temp;
  boolean_T c19_f_out;
  boolean_T c19_f_temp;
  boolean_T c19_g_out;
  boolean_T c19_g_temp;
  boolean_T c19_guard1;
  boolean_T c19_guard2;
  boolean_T c19_guard3;
  boolean_T c19_h_out;
  boolean_T c19_h_temp;
  boolean_T c19_i_out;
  boolean_T c19_i_temp;
  boolean_T c19_j_out;
  boolean_T c19_j_temp;
  boolean_T c19_k_out;
  boolean_T c19_k_temp;
  boolean_T c19_l_temp;
  boolean_T c19_m_temp;
  boolean_T c19_out;
  boolean_T c19_temp;
  chartInstance->c19_sfEvent = c19_event_Timer;
  if (chartInstance->c19_is_active_c19_ECU_baseline_S == 0U) {
    chartInstance->c19_is_active_c19_ECU_baseline_S = 1U;
    c19_enter_internal_c19_ECU_baseline_S(chartInstance);
  } else {
    c19_AIR_FUEL_RATIO_CTRL_GRU(chartInstance);
    sf_temporal_value_range_check_min(chartInstance->S, 1170U, 1.0, 0.0);
    c19_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 54U, 0,
      (chartInstance->c19_sfEvent == c19_event_Timer) != 0U);
    if (c19_temp) {
      c19_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 54U, 1,
        (chartInstance->c19_temporalCounter_i8 >= 1) != 0U);
    }

    c19_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance, 5U,
      54U, 0U, c19_temp != 0U);
    if (c19_out) {
      chartInstance->c19_JITTransitionAnimation[54U] = 1U;
      c19_d = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1171U, 1, 5, 0U, (int32_T)DEF_EN_ABP, 0, 4999)];
      c19_b_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
        5U, 55U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
        55U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 55U, 0U, c19_d, 1.0, -1, 0U,
         c19_d == 1.0) != 0U) != 0U);
      c19_guard1 = false;
      c19_guard2 = false;
      c19_guard3 = false;
      if (c19_b_out) {
        chartInstance->c19_JITTransitionAnimation[55U] = 1U;
        c19_b_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          61U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
        if (c19_b_temp) {
          c19_b_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
            61U, 1, (sECU_baseline_SLocalData.m_m_EV_MODE != ESD) != 0U);
        }

        c19_c_temp = c19_b_temp;
        if (c19_c_temp) {
          c19_c_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
            61U, 2, (sECU_baseline_SLocalData.m_m_EV_MODE != SD) != 0U);
        }

        c19_f_temp = c19_c_temp;
        if (c19_f_temp) {
          c19_f_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
            61U, 3, (sECU_baseline_SLocalData.m_m_EV_MODE != STOP) != 0U);
        }

        c19_f_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
          5U, 61U, 0U, c19_f_temp != 0U);
        if (c19_f_out) {
          chartInstance->c19_JITTransitionAnimation[61U] = 1U;
          c19_d6 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1179U, 1, 5, 0U, (int32_T)DEF_ABP_SOURCE, 0, 4999)];
          c19_i_out = covrtTransitionDecUpdateFcn
            (chartInstance->c19_covrtInstance, 5U, 60U, 0U, covrtCondUpdateFcn
             (chartInstance->c19_covrtInstance, 5U, 60U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance, 5U,
               60U, 0U, c19_d6, 0.0, -1, 0U, c19_d6 == 0.0) != 0U) != 0U);
          if (c19_i_out) {
            chartInstance->c19_JITTransitionAnimation[60U] = 1U;
            chartInstance->c19_JITTransitionAnimation[57U] = 1U;
            chartInstance->c19_IN_TEMP =
              sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 1174U, 9, 3, 67U, (int32_T)
               AI_EXH_GAS_TC_IN_TEMP_A, 0, 119)];
            covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 660U,
                              chartInstance->c19_IN_TEMP);
            sECU_baseline_SLocalData.m_m_LDEBUG[20] = chartInstance->c19_IN_TEMP;
            c19_guard2 = true;
          } else {
            c19_d7 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 1175U, 1, 5, 0U, (int32_T)DEF_ABP_SOURCE, 0,
               4999)];
            c19_j_out = covrtTransitionDecUpdateFcn
              (chartInstance->c19_covrtInstance, 5U, 58U, 0U, covrtCondUpdateFcn
               (chartInstance->c19_covrtInstance, 5U, 58U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c19_covrtInstance, 5U,
                 58U, 0U, c19_d7, 1.0, -1, 0U, c19_d7 == 1.0) != 0U) != 0U);
            if (c19_j_out) {
              chartInstance->c19_JITTransitionAnimation[58U] = 1U;
              chartInstance->c19_JITTransitionAnimation[59U] = 1U;
              chartInstance->c19_IN_TEMP =
                sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
                (chartInstance->S, 1178U, 9, 3, 67U, (int32_T)
                 AI_EXH_GAS_TC_OUT_TEMP_A, 0, 119)];
              covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 660U,
                                chartInstance->c19_IN_TEMP);
              sECU_baseline_SLocalData.m_m_LDEBUG[20] =
                chartInstance->c19_IN_TEMP;
              chartInstance->c19_JITTransitionAnimation[50U] = 1U;
              c19_guard2 = true;
            } else {
              c19_guard3 = true;
            }
          }
        } else {
          c19_guard3 = true;
        }
      } else {
        c19_d3 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1167U, 1, 5, 0U, (int32_T)DEF_EN_ABP, 0, 4999)];
        c19_e_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
          5U, 51U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          51U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c19_covrtInstance, 5U, 51U, 0U, c19_d3, 0.0, -1, 0U,
           c19_d3 == 0.0) != 0U) != 0U);
        if (c19_e_out) {
          chartInstance->c19_JITTransitionAnimation[51U] = 1U;
          chartInstance->c19_JITTransitionAnimation[52U] = 1U;
          chartInstance->c19_STEP_ABP_CTRL = 0U;
          covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 662U, (real_T)
                            chartInstance->c19_STEP_ABP_CTRL);
          c19_get_ABP_SET(chartInstance);
          sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
            (chartInstance->S, 1168U, 19, 3, 97U, (int32_T)AO_ABP_VALVE_SET_A, 0,
             14)] = *chartInstance->c19_ABP_SET_address;
          c19_guard1 = true;
        }
      }

      if (c19_guard3) {
        chartInstance->c19_JITTransitionAnimation[63U] = 1U;
        chartInstance->c19_JITTransitionAnimation[62U] = 1U;
        chartInstance->c19_STEP_ABP_CTRL = 0U;
        covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 662U, (real_T)
                          chartInstance->c19_STEP_ABP_CTRL);
        sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
          1197U, 19, 3, 97U, (int32_T)AO_ABP_VALVE_SET_A, 0, 14)] = 0.0;
        c19_guard1 = true;
      }

      if (c19_guard2) {
        chartInstance->c19_JITTransitionAnimation[56U] = 1U;
        chartInstance->c19_STEP_ABP_CTRL = 1U;
        covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 662U, (real_T)
                          chartInstance->c19_STEP_ABP_CTRL);
        c19_guard1 = true;
      }

      if (c19_guard1) {
        chartInstance->c19_is_ABP_CTRL_PRO = c19_IN_NO_ACTIVE_CHILD;
        chartInstance->c19_is_ABP_CTRL_PRO = c19_IN_ABP_CTRL;
        chartInstance->c19_temporalCounter_i8 = 0U;
      }
    }

    c19_ABP_GRU(chartInstance);
    switch (chartInstance->c19_is_LOAD_STEP_SAVED) {
     case c19_IN_DELAY_LOAD_STEP:
      covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 83, 0,
                        c19_IN_DELAY_LOAD_STEP);
      c19_d1 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1280U, 2, 5, 0U, (int32_T)DEF_EN_WG_POI_RESET, 0,
         4999)];
      c19_c_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
        5U, 83U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
        83U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 83U, 0U, c19_d1, 1.0, -1, 0U,
         c19_d1 == 1.0) != 0U) != 0U);
      if (c19_c_out) {
        chartInstance->c19_JITTransitionAnimation[83U] = 1U;
        chartInstance->c19_is_LOAD_STEP_SAVED = c19_IN_NO_ACTIVE_CHILD;
        chartInstance->c19_is_LOAD_STEP_SAVED = c19_IN_INIT_LOAD_STEP;
        *chartInstance->c19_LOAD_STEP_SIG_SAVE = true;
        covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 668U, (real_T)
                          *chartInstance->c19_LOAD_STEP_SIG_SAVE);
      }
      break;

     case c19_IN_INIT_LOAD_STEP:
      covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 83, 0,
                        c19_IN_INIT_LOAD_STEP);
      c19_d2 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1288U, 1, 5, 0U, (int32_T)DEF_EN_WG_POI_RESET, 0,
         4999)];
      c19_d_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
        5U, 85U, 0U, covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
        85U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 85U, 0U, c19_d2, 0.0, -1, 0U,
         c19_d2 == 0.0) != 0U) != 0U);
      if (c19_d_out) {
        chartInstance->c19_JITTransitionAnimation[85U] = 1U;
        chartInstance->c19_is_LOAD_STEP_SAVED = c19_IN_NO_ACTIVE_CHILD;
        chartInstance->c19_is_LOAD_STEP_SAVED = c19_IN_DELAY_LOAD_STEP;
        *chartInstance->c19_LOAD_STEP_SIG_SAVE = false;
        covrtSigUpdateFcn(chartInstance->c19_covrtInstance, 668U, (real_T)
                          *chartInstance->c19_LOAD_STEP_SIG_SAVE);
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 83, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c19_is_LOAD_STEP_SAVED = c19_IN_NO_ACTIVE_CHILD;
      break;
    }

    c19_STABLE_CA_BLK(chartInstance);
    c19_CA_OFFSET_DVT_PRO(chartInstance);
    c19_CA_PR_OFFSET_EGT_BLK(chartInstance);
    switch (chartInstance->c19_is_CA_PR_OFFSET_XFER_DIESEL_TO_GAS_PRO) {
     case c19_IN_INIT_CA_PR_OFFSET_XFER_DIESEL_TO_GAS:
      covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 79, 0,
                        c19_IN_INIT_CA_PR_OFFSET_XFER_DIESEL_TO_GAS);
      c19_d4 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1701U, 3, 5, 0U, (int32_T)
         DEF_EN_CA_PR_OFFSET_XFER_DISEL_TO_GAS, 0, 4999)];
      c19_d_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 218U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 218U, 0U, c19_d4, 1.0, -1, 0U,
         c19_d4 == 1.0) != 0U);
      if (c19_d_temp) {
        c19_g_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          218U, 1, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
        if (c19_g_temp) {
          c19_g_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
            218U, 2, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c19_covrtInstance, 5U, 218U, 1U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0, 0U,
             (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) !=
            0U);
        }

        c19_d_temp = c19_g_temp;
      }

      c19_i_temp = c19_d_temp;
      if (c19_i_temp) {
        c19_k_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          218U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
        if (!c19_k_temp) {
          c19_k_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
            218U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
        }

        c19_i_temp = c19_k_temp;
      }

      c19_g_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
        5U, 218U, 0U, c19_i_temp != 0U);
      if (c19_g_out) {
        chartInstance->c19_JITTransitionAnimation[218U] = 1U;
        chartInstance->c19_is_CA_PR_OFFSET_XFER_DIESEL_TO_GAS_PRO =
          c19_IN_NO_ACTIVE_CHILD;
        chartInstance->c19_is_CA_PR_OFFSET_XFER_DIESEL_TO_GAS_PRO =
          c19_IN_START_XFER_DIESEL_TO_GAS;
        chartInstance->c19_JITTransitionAnimation[220U] = 1U;
        chartInstance->c19_is_START_XFER_DIESEL_TO_GAS = c19_IN_INT;
        chartInstance->c19_temporalCounter_i7 = 0U;
        sECU_baseline_SLocalData.m_m_LCA_PR_OFFSET_XFER_DIESEL_TO_GAS =
          (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          1709U, 51, 5, 0U, (int32_T)DEF_CA_PR_OFFSET_XFER_DISEL_TO_GAS, 0, 4999)];
      }
      break;

     case c19_IN_START_XFER_DIESEL_TO_GAS:
      covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 79, 0,
                        c19_IN_START_XFER_DIESEL_TO_GAS);
      c19_d5 = (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1702U, 4, 5, 0U, (int32_T)
         DEF_EN_CA_PR_OFFSET_XFER_DISEL_TO_GAS, 0, 4999)];
      c19_e_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U, 219U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c19_covrtInstance, 5U, 219U, 0U, c19_d5, 1.0, -1, 0U,
         c19_d5 == 1.0) != 0U);
      if (c19_e_temp) {
        c19_h_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          219U, 1, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
        if (c19_h_temp) {
          c19_h_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
            219U, 2, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c19_covrtInstance, 5U, 219U, 1U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0, 0U,
             (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) !=
            0U);
        }

        c19_e_temp = c19_h_temp;
      }

      c19_j_temp = c19_e_temp;
      if (c19_j_temp) {
        c19_l_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          219U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
        if (!c19_l_temp) {
          c19_l_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
            219U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
        }

        c19_j_temp = c19_l_temp;
      }

      c19_h_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
        5U, 219U, 0U, (!c19_j_temp) != 0U);
      if (c19_h_out) {
        chartInstance->c19_JITTransitionAnimation[219U] = 1U;
        chartInstance->c19_is_START_XFER_DIESEL_TO_GAS = c19_IN_NO_ACTIVE_CHILD;
        chartInstance->c19_is_CA_PR_OFFSET_XFER_DIESEL_TO_GAS_PRO =
          c19_IN_NO_ACTIVE_CHILD;
        chartInstance->c19_is_CA_PR_OFFSET_XFER_DIESEL_TO_GAS_PRO =
          c19_IN_INIT_CA_PR_OFFSET_XFER_DIESEL_TO_GAS;
        sECU_baseline_SLocalData.m_m_LCA_PR_OFFSET_XFER_DIESEL_TO_GAS = 0.0;
      } else {
        sf_temporal_value_range_check_min(chartInstance->S, 1708U, 4.0, 0.0);
        c19_m_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
          222U, 0, (chartInstance->c19_sfEvent == c19_event_Timer) != 0U);
        if (c19_m_temp) {
          c19_m_temp = covrtCondUpdateFcn(chartInstance->c19_covrtInstance, 5U,
            222U, 1, (chartInstance->c19_temporalCounter_i7 >= 4) != 0U);
        }

        c19_k_out = covrtTransitionDecUpdateFcn(chartInstance->c19_covrtInstance,
          5U, 222U, 0U, c19_m_temp != 0U);
        if (c19_k_out) {
          chartInstance->c19_JITTransitionAnimation[222U] = 1U;
          chartInstance->c19_JITTransitionAnimation[221U] = 1U;
          chartInstance->c19_is_START_XFER_DIESEL_TO_GAS =
            c19_IN_NO_ACTIVE_CHILD;
          chartInstance->c19_is_START_XFER_DIESEL_TO_GAS = c19_IN_INT;
          chartInstance->c19_temporalCounter_i7 = 0U;
          sECU_baseline_SLocalData.m_m_LCA_PR_OFFSET_XFER_DIESEL_TO_GAS =
            (*chartInstance->c19_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1709U, 51, 5, 0U, (int32_T)
             DEF_CA_PR_OFFSET_XFER_DISEL_TO_GAS, 0, 4999)];
        }
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c19_covrtInstance, 4U, 79, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c19_is_CA_PR_OFFSET_XFER_DIESEL_TO_GAS_PRO =
        c19_IN_NO_ACTIVE_CHILD;
      break;
    }
  }
}

static boolean_T c19_emlrt_marshallIn(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c19_b_LOAD_STEP_SIG, const char_T
  *c19_identifier)
{
  emlrtMsgIdentifier c19_thisId;
  boolean_T c19_y;
  c19_thisId.fIdentifier = (const char_T *)c19_identifier;
  c19_thisId.fParent = NULL;
  c19_thisId.bParentIsCell = false;
  c19_y = c19_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c19_b_LOAD_STEP_SIG),
    &c19_thisId);
  sf_mex_destroy(&c19_b_LOAD_STEP_SIG);
  return c19_y;
}

static boolean_T c19_b_emlrt_marshallIn(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c19_u, const emlrtMsgIdentifier *c19_parentId)
{
  boolean_T c19_b;
  boolean_T c19_y;
  (void)chartInstance;
  sf_mex_import(c19_parentId, sf_mex_dup(c19_u), &c19_b, 1, 11, 0U, 0, 0U, 0);
  c19_y = c19_b;
  sf_mex_destroy(&c19_u);
  return c19_y;
}

static uint8_T c19_c_emlrt_marshallIn(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c19_b_EGT_TC_SPEED_FLAG, const char_T
  *c19_identifier)
{
  emlrtMsgIdentifier c19_thisId;
  uint8_T c19_y;
  c19_thisId.fIdentifier = (const char_T *)c19_identifier;
  c19_thisId.fParent = NULL;
  c19_thisId.bParentIsCell = false;
  c19_y = c19_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c19_b_EGT_TC_SPEED_FLAG), &c19_thisId);
  sf_mex_destroy(&c19_b_EGT_TC_SPEED_FLAG);
  return c19_y;
}

static uint8_T c19_d_emlrt_marshallIn(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c19_u, const emlrtMsgIdentifier *c19_parentId)
{
  uint8_T c19_b_u;
  uint8_T c19_y;
  (void)chartInstance;
  sf_mex_import(c19_parentId, sf_mex_dup(c19_u), &c19_b_u, 1, 3, 0U, 0, 0U, 0);
  c19_y = c19_b_u;
  sf_mex_destroy(&c19_u);
  return c19_y;
}

static real_T c19_e_emlrt_marshallIn(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c19_b_IN_TEMP, const char_T *c19_identifier)
{
  emlrtMsgIdentifier c19_thisId;
  real_T c19_y;
  c19_thisId.fIdentifier = (const char_T *)c19_identifier;
  c19_thisId.fParent = NULL;
  c19_thisId.bParentIsCell = false;
  c19_y = c19_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c19_b_IN_TEMP),
    &c19_thisId);
  sf_mex_destroy(&c19_b_IN_TEMP);
  return c19_y;
}

static real_T c19_f_emlrt_marshallIn(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c19_u, const emlrtMsgIdentifier *c19_parentId)
{
  real_T c19_d;
  real_T c19_y;
  (void)chartInstance;
  sf_mex_import(c19_parentId, sf_mex_dup(c19_u), &c19_d, 1, 0, 0U, 0, 0U, 0);
  c19_y = c19_d;
  sf_mex_destroy(&c19_u);
  return c19_y;
}

static void c19_g_emlrt_marshallIn(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c19_b_STEP_ABP, const char_T *c19_identifier,
  uint32_T c19_y[3])
{
  emlrtMsgIdentifier c19_thisId;
  c19_thisId.fIdentifier = (const char_T *)c19_identifier;
  c19_thisId.fParent = NULL;
  c19_thisId.bParentIsCell = false;
  c19_h_emlrt_marshallIn(chartInstance, sf_mex_dup(c19_b_STEP_ABP), &c19_thisId,
    c19_y);
  sf_mex_destroy(&c19_b_STEP_ABP);
}

static void c19_h_emlrt_marshallIn(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c19_u, const emlrtMsgIdentifier *c19_parentId,
  uint32_T c19_y[3])
{
  int32_T c19_i;
  uint32_T c19_uv[3];
  (void)chartInstance;
  sf_mex_import(c19_parentId, sf_mex_dup(c19_u), c19_uv, 1, 7, 0U, 1, 0U, 1, 3);
  for (c19_i = 0; c19_i < 3; c19_i++) {
    c19_y[c19_i] = c19_uv[c19_i];
  }

  sf_mex_destroy(&c19_u);
}

static uint32_T c19_i_emlrt_marshallIn(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c19_b_STEP_ABP_CTRL, const char_T
  *c19_identifier)
{
  emlrtMsgIdentifier c19_thisId;
  uint32_T c19_y;
  c19_thisId.fIdentifier = (const char_T *)c19_identifier;
  c19_thisId.fParent = NULL;
  c19_thisId.bParentIsCell = false;
  c19_y = c19_j_emlrt_marshallIn(chartInstance, sf_mex_dup(c19_b_STEP_ABP_CTRL),
    &c19_thisId);
  sf_mex_destroy(&c19_b_STEP_ABP_CTRL);
  return c19_y;
}

static uint32_T c19_j_emlrt_marshallIn(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c19_u, const emlrtMsgIdentifier *c19_parentId)
{
  uint32_T c19_b_u;
  uint32_T c19_y;
  (void)chartInstance;
  sf_mex_import(c19_parentId, sf_mex_dup(c19_u), &c19_b_u, 1, 7, 0U, 0, 0U, 0);
  c19_y = c19_b_u;
  sf_mex_destroy(&c19_u);
  return c19_y;
}

static const mxArray *c19_k_emlrt_marshallIn(SFc19_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c19_b_setSimStateSideEffectsInfo, const char_T
  *c19_identifier)
{
  emlrtMsgIdentifier c19_thisId;
  const mxArray *c19_y = NULL;
  c19_y = NULL;
  c19_thisId.fIdentifier = (const char_T *)c19_identifier;
  c19_thisId.fParent = NULL;
  c19_thisId.bParentIsCell = false;
  sf_mex_assign(&c19_y, c19_l_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c19_b_setSimStateSideEffectsInfo), &c19_thisId), true);
  sf_mex_destroy(&c19_b_setSimStateSideEffectsInfo);
  return c19_y;
}

static const mxArray *c19_l_emlrt_marshallIn(SFc19_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c19_u, const emlrtMsgIdentifier *c19_parentId)
{
  const mxArray *c19_y = NULL;
  (void)chartInstance;
  (void)c19_parentId;
  c19_y = NULL;
  sf_mex_assign(&c19_y, sf_mex_duplicatearraysafe(&c19_u), true);
  sf_mex_destroy(&c19_u);
  return c19_y;
}

static void c19_slStringInitializeDynamicBuffers
  (SFc19_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c19_init_sf_message_store_memory(SFc19_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c19_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c19_inData)
{
  SFc19_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c19_mxArrayOutData;
  const mxArray *c19_y = NULL;
  real_T c19_u[5000];
  int32_T c19_i;
  chartInstance = (SFc19_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c19_mxArrayOutData = NULL;
  c19_mxArrayOutData = NULL;
  for (c19_i = 0; c19_i < 5000; c19_i++) {
    c19_u[c19_i] = (*(real_T (*)[5000])c19_inData)[c19_i];
  }

  c19_y = NULL;
  sf_mex_assign(&c19_y, sf_mex_create("y", c19_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c19_mxArrayOutData, c19_y, false);
  return c19_mxArrayOutData;
}

static void c19_m_emlrt_marshallIn(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c19_u, const emlrtMsgIdentifier *c19_parentId,
  real_T c19_y[5000])
{
  real_T c19_dv[5000];
  int32_T c19_i;
  (void)chartInstance;
  sf_mex_import(c19_parentId, sf_mex_dup(c19_u), c19_dv, 1, 0, 0U, 1, 0U, 1,
                5000);
  for (c19_i = 0; c19_i < 5000; c19_i++) {
    c19_y[c19_i] = c19_dv[c19_i];
  }

  sf_mex_destroy(&c19_u);
}

static void c19_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c19_mxArrayInData, const char_T *c19_varName, void *c19_outData)
{
  SFc19_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c19_thisId;
  const mxArray *c19_b_CPARA;
  real_T c19_y[5000];
  int32_T c19_i;
  const char_T *c19_identifier;
  chartInstance = (SFc19_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c19_b_CPARA = sf_mex_dup(c19_mxArrayInData);
  c19_identifier = c19_varName;
  c19_thisId.fIdentifier = (const char_T *)c19_identifier;
  c19_thisId.fParent = NULL;
  c19_thisId.bParentIsCell = false;
  c19_m_emlrt_marshallIn(chartInstance, sf_mex_dup(c19_b_CPARA), &c19_thisId,
    c19_y);
  sf_mex_destroy(&c19_b_CPARA);
  for (c19_i = 0; c19_i < 5000; c19_i++) {
    (*(real_T (*)[5000])c19_outData)[c19_i] = c19_y[c19_i];
  }

  sf_mex_destroy(&c19_mxArrayInData);
}

static const mxArray *c19_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c19_inData)
{
  SFc19_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c19_mxArrayOutData;
  const mxArray *c19_y = NULL;
  real_T c19_u;
  chartInstance = (SFc19_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c19_mxArrayOutData = NULL;
  c19_mxArrayOutData = NULL;
  c19_u = *(real_T *)c19_inData;
  c19_y = NULL;
  sf_mex_assign(&c19_y, sf_mex_create("y", &c19_u, 0, 0U, 0U, 0U, 0), false);
  sf_mex_assign(&c19_mxArrayOutData, c19_y, false);
  return c19_mxArrayOutData;
}

static void c19_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c19_mxArrayInData, const char_T *c19_varName, void *c19_outData)
{
  SFc19_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c19_thisId;
  const mxArray *c19_b_IN_TEMP;
  real_T c19_y;
  const char_T *c19_identifier;
  chartInstance = (SFc19_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c19_b_IN_TEMP = sf_mex_dup(c19_mxArrayInData);
  c19_identifier = c19_varName;
  c19_thisId.fIdentifier = (const char_T *)c19_identifier;
  c19_thisId.fParent = NULL;
  c19_thisId.bParentIsCell = false;
  c19_y = c19_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c19_b_IN_TEMP),
    &c19_thisId);
  sf_mex_destroy(&c19_b_IN_TEMP);
  *(real_T *)c19_outData = c19_y;
  sf_mex_destroy(&c19_mxArrayInData);
}

static void c19_chart_data_browse_helper(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c19_ssIdNumber, const mxArray **c19_mxData, uint8_T
  *c19_isValueTooBig)
{
  real_T c19_d;
  boolean_T c19_b;
  boolean_T c19_b1;
  *c19_mxData = NULL;
  *c19_mxData = NULL;
  *c19_isValueTooBig = 0U;
  switch (c19_ssIdNumber) {
   case 582U:
    c19_d = *chartInstance->c19_AI_ENGINE_SPEED;
    sf_mex_assign(c19_mxData, sf_mex_create("mxData", &c19_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 844U:
    sf_mex_assign(c19_mxData, sf_mex_create("mxData",
      &chartInstance->c19_EGT_TC_SPEED_FLAG, 3, 0U, 0U, 0U, 0), false);
    break;

   case 1180U:
    sf_mex_assign(c19_mxData, sf_mex_create("mxData",
      &chartInstance->c19_STEP_ABP_CTRL, 7, 0U, 0U, 0U, 0), false);
    break;

   case 1181U:
    sf_mex_assign(c19_mxData, sf_mex_create("mxData",
      chartInstance->c19_STEP_ABP, 7, 0U, 1U, 0U, 1, 3), false);
    break;

   case 1182U:
    sf_mex_assign(c19_mxData, sf_mex_create("mxData",
      &chartInstance->c19_STEP_GO_ABP_1, 7, 0U, 0U, 0U, 0), false);
    break;

   case 1183U:
    sf_mex_assign(c19_mxData, sf_mex_create("mxData",
      &chartInstance->c19_IN_TEMP, 0, 0U, 0U, 0U, 0), false);
    break;

   case 1252U:
    sf_mex_assign(c19_mxData, sf_mex_create("mxData",
      chartInstance->c19_ABP_SET_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 1253U:
    c19_b = *chartInstance->c19_LOAD_STEP_SIG;
    sf_mex_assign(c19_mxData, sf_mex_create("mxData", &c19_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 1289U:
    c19_b1 = *chartInstance->c19_LOAD_STEP_SIG_SAVE;
    sf_mex_assign(c19_mxData, sf_mex_create("mxData", &c19_b1, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 1335U:
    sf_mex_assign(c19_mxData, sf_mex_create("mxData",
      &chartInstance->c19_TC_SPEED_LOAD_HYS_FLAG, 11, 0U, 0U, 0U, 0), false);
    break;

   case 1595U:
    sf_mex_assign(c19_mxData, sf_mex_create("mxData",
      &chartInstance->c19_EGT_TC_SPEED_LOAD_HYS_FLAG, 3, 0U, 0U, 0U, 0), false);
    break;

   case 1603U:
    sf_mex_assign(c19_mxData, sf_mex_create("mxData",
      &chartInstance->c19_TC_SPEED_HYS_FLAG, 0, 0U, 0U, 0U, 0), false);
    break;
  }
}

static void c19_get_ABP_SET(SFc19_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c19_dsmdiag_ABP_SET) {
    ssReadFromDataStore_wrapper(chartInstance->S, 0, "ABP_SET");
  }
}

static void c19_set_ABP_SET_legacy(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c19_dsmdiag_ABP_SET) {
    ssWriteToDataStore_wrapper(chartInstance->S, 0, "ABP_SET");
  }
}

static void c19_set_ABP_SET(SFc19_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c19_dsmdiag_ABP_SET) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 0, "ABP_SET");
  }
}

static void c19_get_ABP_SET_element(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c19_elementIndex)
{
  if (chartInstance->c19_dsmdiag_ABP_SET) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 0, "ABP_SET",
      c19_elementIndex);
  }
}

static void c19_set_ABP_SET_element(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c19_elementIndex)
{
  if (chartInstance->c19_dsmdiag_ABP_SET) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 0, "ABP_SET",
      c19_elementIndex);
  }
}

static void init_dsm_address_info(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "ABP_SET",
    (void **)&chartInstance->c19_ABP_SET_address);
}

static void init_simulink_io_address(SFc19_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c19_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 1))[0U];
  chartInstance->c19_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c19_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c19_AI_ENGINE_SPEED = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c19_LOAD_STEP_SIG = (boolean_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c19_LOAD_STEP_SIG_SAVE = (boolean_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 2);
  chartInstance->c19_dsmdiag_ABP_SET = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 0, "ABP_SET");
  get_CPARA_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c19_CPARA);
  get_CMEM_CCO_CURR_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c19_CMEM_CCO_CURR);
  get_CMEM_CCO_MIN_N_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c19_CMEM_CCO_MIN_N);
  get_Waste_Gate_Valve_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c19_Waste_Gate_Valve);
  get_CMEM_REF_CHARGE_AIR_PR_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c19_CMEM_REF_CHARGE_AIR_PR);
  get_FSM_MODE_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c19_FSM_MODE);
  get_MEM_SPEED_ERR_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c19_MEM_SPEED_ERR);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c19_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2773505012U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(896771392U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3496415291U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(4142035851U);
}

mxArray *sf_c19_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c19_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_LCA_OFFSET_DVT");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c19_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c19_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrtm79P1GAYxwsiIkE5kSig4VcIYSHxwJ+JiVfueqXh4Jq2GJxeTjwTEgQCp8HEwcEYYhz07gT"
    "uJv8EBwdGBwcHBwcHBwdHBwYGBgcG215b2veKbfq+ypN6lzSXt8nb66ffvt/nfZ73PaZOmGTUz2"
    "n1WOYZplH9blKPeqbyOW6069SDN74r5xus873qkXu8nNXOr67MCffU78XMA72debgmLN5f0q9/n"
    "Tm4fqPL9ets1z9pnK98dm8R9S8WYlr/mK1/g0v/U7b+EaOdSrMJJCuciGSBN56T+byOjGegqPOM"
    "e/C0YTxtOA+S2dvcAQ85V1OMqP/sC19cZzAurc3xClLiSBY5LoGSKZZnAHHtbOn9RQ+uLoyrC+f"
    "SxRu/I9sAQfA9yVf1d+M7gfFpbWEKKdykCIMj54+jCePQ2vqQYsdEEBzL+cB+Z3KguCKloLxfa4"
    "Q8fFpHikLhaSkF9jnLC5w2AIPru7+4dA7jOmfnwjyODlcvGZfx+17+fRHj0trzqygzl5t/lEVz0"
    "RuIi0+ju5nV7ML8YhbJ9HQj5Ft7rvef8eDrw/j6HHysIKHkNJdCEqsIad0/EC9NU30/CTnfrfuK"
    "w50YZ6eDUxQSiE1KFcCxCUh8P18F9hWbjqpTAtNtxx9XB8bV4eCyIlsUjaUmQHDtUeUaBcMVydP"
    "kGgHDNZQPHN+c40v3DlFKAxlf7QVfvngB47rg1ItTUHyclXhODwWiBMc/9goUfN+WOatZcwKSPw"
    "4VKehXNQODw/f5zV+an+hDEA7n9oYvfzmPcZ7HfJMdS3Eozmq2CYPr20bg/M0279K1AsHzYZNCH"
    "LBnclDmWZu+fKQH4+pxcLlWrIDEuVLgOtwhfJaBgODbL1GIA6pxpJNJLZonbisWIIw4V/bF143x"
    "deN8omQiamJqNgmD72WFb9aDbxjjGz6cbybJSSghcLIa95Q04lmZqo/2U8nHg6xjqLyuiTgIrl/"
    "+uM5iXGdduOiOv34q9QWvON6McTVXuByFBRA8O0T1EmdBgQHEtUuHa5T6/Lj/n9RLvLmA6TX7mg"
    "rXCDS9fNaBvLmA6dWRp+QbwPQa8rfO1opxtR74uxWzQPAYdS0vndoxnnZDJ7eCFgwfLJDMm1wLW"
    "TDevyKJXq4FLBBcN4sk9fDqpVF1gIHgMupyAfPpPxbkQPBt+6tbRTC+iOnztkIcCB6jDue1v6UR"
    "42k08hJ66xX9VOpvAeOUo/AGgufrJkm+6NgSAipf3Nkk8T3XQiIILsbffr5D9oO4b+kzhAPB17I"
    "VeD+fyidMCQoMjtgWid/xrAxEj/YSiT+4FqxBcO2XSOZ7roVqGHlvmWR9SJ03SIqTDsr8vEyyPu"
    "laeIcxPy+T7A+w9HLQQcrrjXUFr/XzQYxv0EW3wxYUQHC+LZOsf1V0rAakqOMg4T7Np4Hz/lz2w"
    "fLSSmYhvvRwMZddQfMjtvez7s//+7Hfj/a/n2NGW7u3bI5ZWmXmcvZ9spc87q/ecX/1TPYR4XOd"
    "WY8d6f9xIOl6PUS6DuT/C13d5m1Vukaj4dH1S742Xk1db4RovP6o6WrpOhoiXRcKNV0tHw6Rru8"
    "3arqaul4Nka4fa7paul4Oka7PSjVdTV2vhCnPKdd0NXW9Fqb4Wq7lr9a86ZKlQxMQXWMez6Ueey"
    "4R80c/5WOVdWjyfOc3I0lAAQ=="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c19_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "srmxL41YPFb6N7nsxBHkmpD";
}

static void sf_opaque_initialize_c19_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c19_ECU_baseline_S((SFc19_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c19_ECU_baseline_S((SFc19_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c19_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c19_ECU_baseline_S((SFc19_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c19_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c19_ECU_baseline_S((SFc19_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c19_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c19_ECU_baseline_S((SFc19_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c19_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c19_ECU_baseline_S((SFc19_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c19_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c19_ECU_baseline_S((SFc19_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c19_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc19_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c19_ECU_baseline_S
      ((SFc19_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c19_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c19_ECU_baseline_S((SFc19_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c19_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c19_ECU_baseline_S((SFc19_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc19_ECU_baseline_S((SFc19_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c19_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c19_ECU_baseline_S((SFc19_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc19_ECU_baseline_S((SFc19_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c19_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [89] = {
    "eNrtXX9sG9d9f5IsRXbsRElc12mChjWcVEHnTJTkH9LcTBR5lFhTIkGeXLkIcD6RT+LV5B17d5S",
    "lLsBaoA2yotsS20tsY38YaP/IH14RJE7hdt3mGLaVAFmRFXOwAQHWPwoswDzAf3RAgHXA3jve0e",
    "TpxPtFSifpK4Gi7se79z6f74/3fd/3+Ig6ElOI/DxCXjdmO1APee8lr05U/enWjzvqXtXzO9Bx/",
    "fjlhxHKSXm8gMVsZX5eWELufsRKKc3LfElB7n9EvoQzWJGKFVWQxIQ4LzkvK4jzWMZijjygLMmq",
    "q3oVoVQpCuKZeEXM0ZqVbxaEXCFbkCrF/Dh5IJ9PicXlteotV9Q0qTEmyDinxjHOqwVZqiwU4kV",
    "+oTkLsno2WsC5M0ql5JorBavZSplCVaYqRVUoFzGzhHMJUVF5woJigzer8iqOqkvuSKZ4laxRWi",
    "qViwIvOue6wCtZXCbaoeKZcp78TVVUwp6jsrkCL6vjuMAvYiUpnNFql0TsqHZBIXfPCSKvSrLAF",
    "5lSMUqf5hBvukgwThGTKLqVEcE7LmP+TFkSRNWlQWTjhGdG5OeKOIbnKgsu683i71SoNZwU8Fks",
    "u5PvfFRaxDK/gFOiuzZrMmKWNKWs2ZLDsqpQwid5OZIjuqvgvDu/QYxOyfJEHTFLHuOqLNYoTii",
    "sLCwS3XDr6xLU/D35ukqpqv2Kp7Javcwidq1XtXrjOTHKF4uKu7KsVE7iRVzU6o/xKu+hbLV+F4",
    "UVRcizEtEO6m1ceqyKKBBL0MtGJTEvONfKRVMprWObJp2Ug+JCiZoBzhOaa02vPcjOjiqKKpWix",
    "OXEkkmH9a0umxBVLM/zOey4j5F5QcGkwZpeuaw3LyjUkEhpwpKqoXT8hKoNeiqKlPmKGDsryWcI",
    "x247swdcUUtwVxrnF4hjVrHm5Bii3Sf5YsVhm0vKArEfoh4zCvGy7uolZan9eCqc43MFnKc9p1D",
    "EU8TPkgc4FbFCu/wIQbsoqMsxrORkoezUkirEoZNOl7LELpfxjHhGlM6KcVkqZfXIq4leYUy8Bi",
    "+LgrgwTrpweTlOGu+s1TL+Dqt5d7dBDuWZV4v8HNWNCSyS3pBipVEDnyNWxYgkRCYN8lM2K3yXB",
    "DGiIigq6aiXq119td+j8fskeRnx+w6L+P3xuvi9Tz/OhUc4JjrDzfEKJqxiLotqzxuoe95uB+MB",
    "J+XQqnIP6jPe++vKd1jUi+rezfXt7Gy8v9NUXyf57eiolhurK7fHVM8OU7kenbM7z/1df+Y/uv7",
    "rP/8q//FDiTNRu/o7VtXfUWt3aBK5Gm89oh8/bcRNNS+9uMqROdGHL5r0gR4rcmkpORw+lY7PHZ",
    "k+KipL45NnSuWY9rzyRPP2Tpjaa5wP0ViNGLHmE+RcIq+P2+gxX6mOJ+jzj9W1t8eGj511+oTQ/",
    "T/1Vf7C+TGzPljxtcfEFz1OpiIxLssyaS6bmDDp8YbhOXhhzKs/aMDDZSMnmdX26R1X75iv8qd/",
    "5AjXYyZc9JiZYDk2ymXTDBPj4snIBAoQrnsXtfJpG1xfMuH6khmXJrzJU9k6gIHA9/K5VeWt8D1",
    "kwkePE9Mcy0ylg4FDdYaj14SDHmsmFRlPBwJH+Zxnf2fg4KJsJhkU/VryiWcipUEKBwXP7kue/V",
    "zNFzS6gWDg+tRZv7TPhGtfPS6Tj2sNrpA/XHr9dv77aROup7XcGcfTERLmrCPxQOBbekUrP2uD7",
    "ysmfF9pwBdJZLj4DJPkMhE2kdL8BzeRmWmpfvrE+farjvrhJ004n2zAmU7EuEg8UwU4fiJI+D57",
    "zbNfqZMj8ZQBk9s9Z7j2m3Dtb8BV69nC3HjyRCBw/b6luIYCg6vvXCtxDQYGV/85z/1bo31pviO",
    "dSQXEvvaed+QXnzLheqpRXgzLRScjmQlG6wrSmeD4j9+fb4Hfrxs5k1FzLEj+sf9CC+S3KgILDr",
    "6P/qZN8YlmgsHBef2NMa95vXq/GRlPMlw0Qt1mMHD92xuex291cZcmq0DgufFmC/qB+pFcUOKsN",
    "x35kWdMuJ5pwGWZsQpIP3fJcx5uDXw1BxIIfH+41IJ+gDiOVDxOe/PYSbYGMBj93GVH+L5swvdl",
    "M750xoBIhUndZDDw/biK77QNvkMmfIfWxjcbZzJcLMFkSb/HpriJSLalfvRAS8bjXuYxCF7LgXg",
    "gcH3uDNcTJlxPWOBqrf0daEl+wa4f32XCtauKqyGxEAg893zlSxoTCihAuO63BtdQy+PjA+uSL7",
    "HHFTB5nX69JbgGgyYvh3kge1wBk9f+cy3yGwGTV7+zebZHTbgefeDfa31WIPDoeS07Oe014dmry",
    "8kqoRUMP3jeT9xkmcgKhv5d8CMvywRWIHAdv+AnH756apQYWCBw6Xk5j+Pppgm5QOC77ixv1WfC",
    "12f4+bpEXCDw6Hk4u/UtPSY8Pfq4pHXzFQdakn/z2E81JN4Cgedf3/QzXmxYEhKo8eK9N/34Pct",
    "EYiBwIWfr+dZYD2K9pE8XXCDw7b7oeT0fwZeYTrDBwDF20Y+/m4hkAyKPvZf8+AfLhHUgcP3hkp",
    "94zzJRHYxx72U/80MkbsiwjeiCEp9f9jM/aZl4D0Z8ftnP+oCavBrQBWlcr88r2M2fP2fC95yF3",
    "NaaUAgEziuX/cx/VeW4GmAL5ficz3Wa3/M87lcx/fApX4xKFfoZUE4YrNPPDnefU+rSj2nbsIok",
    "BeXU+nWyAzbt62xoXyfCiz55nX11bEM/jxMkuR7bQnI9eG5byNUqblsl13B468j143Ngr4ZcR7a",
    "Qvf4W5FqT69AWkmvxPMi15oe3kFyvvQFyNeR6ZAvJ9RbItSbX4S0k1x9cArkacj28lcY5l0Guhl",
    "yPbqX+9TKMX2tx00BNDr0BkeuYDS+dJl76jEo/ODdWnYduzXjH7f5CHch+X6Rm+xJBuY0t17EN8",
    "TnZX8xruc51rg9tED63+6Zt9vub+XVkur8vwDiM989+4q7f21U3//1g71xt49A5Y79D7fNCTZ67",
    "x+K5xrnhuufS3TWRtpkpJt01fXY2EXtA87R5a1qv+yTRxSH0Ey7afuQu4wBjnR2d3zshiA0bArP",
    "6/nPGD91+OyHmsbFXeUxo3H68BjWrynTXRifryR424aHHM6JS3XK7bp9Gr3rrI474p1bHIW7afd",
    "2Gt++bytHjxp1wRoeHhoYPjw6PHBk6PHr06OHR8MChwcFdzW9qenlkoOnl8EhLeAc7ADsAOwA7A",
    "DsAO/BnB8YHfmn5pX1r28HjAbSDR0x46HG0to86s1SWt64dWOWXBmYQ8OaDNy/2k1ILWCZDI6/r",
    "1iuCqB7j2E3td0HfwE7bwVtXQ7u70MALA8Ab8Aa8AW/AG/AGvEEcArwBb8Ab8Ab9AvAGvG1y3rZ",
    "7/t5Ob6z2qZ6P8kVt584JXhD151zpWTuP370Befx251Wt9tGQMeGFRVs6rwrzgPbtBn0D3mD+I5",
    "jjmYs25bAJL27e34cHhwdHBw8fOnpsV/O7hppfHwyj1n/PKqxL2b790dbVc1h/BXoOeg56Dnq+3",
    "fUc1hHCfAPwBusIYRwNdgrzNMAb8Aa8AW/AG/AGcQjwBrwBb8Ab9AvAG/AGvLWbN8jPb678PORL",
    "g7leC3gD3oA3WFcJvAFvwBvwBrwBbxCHAG/AG/AGvEG/ALwBb8Ab8Abr5yE/D/04xD/AG/AGvEH",
    "8A7wBb8Ab8Aa8AW8QhwBvwBvwBrxBvwC8AW/AG+TnNzo/P2aD71ETPnocn5mOcrGTLJeKx7NMtf",
    "/q3bt2nr4PwT674CcgDmq1vs1JEugb2CnwBrwBb8Ab7CMOn/cFfYP4Dfwb8Aa8AW/AG/C2YbzZf",
    "X/ZK6Zyr9jkTY8cHRodCh86cqx5YpTc1vz6kWM214+25vtOIK8K9gB5VYjLod8C3oA34A14A94g",
    "rwp5VbBTiN/AvwFvwBvwBrwBb5BXdcdbf135Dgve6subed5tc393Xblm9XSY5OPl/vtPNb//IdP",
    "9V7rcfV/qPv34MnlJc9/GOTWbTTRkgwVlCisKv4AjIiPLklw9W6qeY/GSWnevfnYmk0Srz5rSyv",
    "rZpJTjVUESsyovq6vOJrG4oBbWkNMeG3w9BF90x+pyOzubl+vU/9P0sKO5HX2/rtxjtCw5uH/77",
    "at9H4TQccSjECogGWE0j76ODqASOaOiIvk7h0aRQs6WyVUBLWrnMdGOr2pnU+Q8RiJ5n0PfJv/l",
    "yNVxtIyyKIHy5J4/Iq9nyX/L5B6ePFUgdzxLXgVyJJN7FfIrkOvPklrob5jgHyF/v4qeJ6140UX",
    "pByWPoz8m119EH98Ood9du3b74J0L74TQ336krqCrIXTn9ns3P3jnd++8gHaR3wfyOm3jh75m8k",
    "P0mKiCiueL0tnRXF4e/UZFzFFVmJYSYk4qCeICK/OiItBziuN+ottUT3d13kLBDuzfym6Qz3Jgp",
    "412+mdgp5q1hdEwOurJTo2SYKdgp+2z02Ww05q1HfZsp4fBTltsp+VusNN6O7Uq58ZOP+9sLv9c",
    "R6Od3iH3/+X74fdDRLN7/3ngZ+wnIfTpzRDq/+j6b4h+3/yLu/3o1oc/XHmeXFdXQij2jy99En6",
    "f/WQ/0fwQenXl+MqNv3/pegj9cOVZ8ldd+emvaLngWPxhNNjQL7Pkaok8VzZZ8uyKejeErv/m6i",
    "/KV0PXQij5nsFBELA481fVs1i738CmrpCR69XnCYKqdPdfu/FhCH3jdozIcv9NKkHDX1EObr07+",
    "2t6dYxc/fd3X1+hdz3/qxsfzt49eF39pT0XoTXYwFrb5sh9GHHktaSxwWl3cORekbxUjZEQkdcA",
    "8bRD5G8VM9U6qqG0LVXdm7373zc/vXnwjoHR8LWaP7HxfyMm/zeyys+ysrCwgGWcjxaIhSeUaUl",
    "llnCuouJ8RE2IxN/yReG7mrW7yHdZ+V064yZvkN+9AfFRS/MNszbx0eum+OgAObh2+6fEy4RW3v",
    "rkpbvVCCKE/uHqS9df/kUIvfcv6t2n37/1bmgbZCVuvXvvndN3q/7Ia/z0gsm+Xmiwa2W+KIjq6",
    "IwoYz5X4OeK2IimYgK/IEqKKuSc2bFV3jkbT5Kngx1vhXzE9rLj1mYtwI7BjoOSr9h+dty6rAbY",
    "sfdyvx11Z8fP6McvkpeiCHlWihaEYj5CyFgU1OUYVnKyUNYGG9XLSczPW1012j3afN7xeJP5Uyd",
    "2ua9LH2d1uMNp7OVP33MUYSK/xErTfAlP8eW69uzvaN7+HT7b34Hs1zea6+kjR4npBOulvk6H6z",
    "L7THpMX+lEjDO+K4FLZ1Je6n9Glxdqk7zespkX72yRvOz4223ib7eJP6/1j+r90P028XfRRt97W",
    "sSfl88XRcbT3HjyBGqn3lvJTa+XozbnFXeXj7xMjElGTnms9090fflem/Slf538o5d15FmWSXNU",
    "eGHqrRBab39ZV3+WjWQ8+evjuvxmO9sjP9TZXH6962TvlvnIU9Ekg/zJbb36Vaf2bRUfTqVOMlz",
    "YG84dfusd9Fbv18GvpLmhDfYrQ979yiz4FfArAfQrPwC/kuYGN9ivDHr3K68YfqWrTX6lq7n8dm",
    "9yv2Int4dN9dLj+EwyeYqLJlNZxjPuLof17zHVv6exfi6M/Pmb9fKr3RvkV3s2yK/+SLfLz1F77",
    "PLKOuVdPH2/J3Fpxvd7uq33tpFvaRNvF9eJt/Wyq//bJv231X5KWp6GS6YiMY52pW3tB6ziByqz",
    "uuo91b+ru1rutTbJ79g6yW/Shr99Jv7oMRvlsmmGiVU5nDyV1TN+fuRo144vmNrxBct2aOGgp3Y",
    "8qsuz0CZ59gVkfsS8j0IkyvqSm5f4TwuaPeJUdDn1tklOb69TP2On70+YeKPHkUSGi88wSS4TYR",
    "Op2vSIp3b8bIvou6fxxwkmemKT5DV+rsvpszbJ6bWAzGNZxqNRoubTXHi9/ZOfeSQ/81cZJhLzW",
    "u99XU9ebZOeDAQkHnnMxNtj9XHAg1DEczv85IUa2uFx3v9/IA7ZFHHI/3ZvjfFb2oa3J0280WNm",
    "guXWir3RJulX6c3aerg2ya83oHY2Eclujvmcnu3pB5np2Kbyg326nF7rblMepLu5nPZt4DiC9Fm",
    "e8/hO5WW5vovWS2pe7/iU1juI2jtPuhbeQY94/cxfaOOANs9fWI17qvV6G/c85Bevx3mTXr94B7",
    "lBL/XudOhnOxvq7URTAx7zvl7r86hHD3utz6McmZ7tO45siGvXaRy509QOepyNZrjUdCoe91H/n",
    "/dsj/mJx038PW7M70Qj+td10G/u8C9HL/laLa6yaIin9T49ML/qah5/m+i/1byYof/pjKF5xLO1",
    "Wf+t5glr+m9qiJd2/LUuz8/bJM8rAcmDtzov7LQfslqvRPrChFjEKjcpLBTavF7Kap6e1J+aYZN",
    "EbSYTE5Pe6v9Jz2r5tlJvJtfJD8za8HfQxN9BSz8wG2cyXCzBZJkkx6Y4mgxqs1/Yb2rX/ppfWN",
    "0WL+14a5v0i+Y8UWKaXZf9cN3e73bd3Bf1Y7oiU6mUy5KsKt8aioh8cVkRqtujGafTsrSI5dolG",
    "fOKsYNa44+fz597LYd8rEs9K4h56axyaGR4xHM76P//DxUoL8E=",
    ""
  };

  static char newstr [6577] = "";
  newstr[0] = '\0';
  for (i = 0; i < 89; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c19_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c19_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(682436294U));
  ssSetChecksum1(S,(3942899538U));
  ssSetChecksum2(S,(3496251111U));
  ssSetChecksum3(S,(1131104519U));
}

static void mdlRTW_c19_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c19_ECU_baseline_S(SimStruct *S)
{
  SFc19_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc19_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc19_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc19_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c19_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c19_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c19_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c19_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c19_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c19_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c19_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c19_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c19_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c19_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c19_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c19_ECU_baseline_S;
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
    chartInstance->c19_JITStateAnimation,
    chartInstance->c19_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c19_ECU_baseline_S(chartInstance);
}

void c19_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c19_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c19_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c19_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c19_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}
